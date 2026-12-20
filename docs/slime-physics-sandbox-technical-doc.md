# Documentation technique - Sandbox physique du Slime

**Projet :** Volvacslime, GTech 4, Bloc 1 (Unreal Gameplay Architecture & Physics)
**Moteur :** Unreal Engine 5.8.2
**Auteur :** Contois Jonathan

---

## 1. Contexte et objectif du prototype

J'ai conçu une sandbox physique dans laquelle le joueur incarne un slime capable d'interagir avec des objets de l'environnement : il les aspire, les garde en lui, puis les recrache ou les projette. Il peut aussi boire de l'eau pour grandir, recracher une partie de sa masse pour rétrécir, et briser sa cage quand il est assez gros.

Mon objectif n'était pas de construire le jeu complet, mais de poser une architecture Gameplay Framework propre et un système d'interaction générique, que je pourrai réutiliser pour le craft, les compétences et les biomes.

### 1.1 La scène : un blockout

Le niveau de jeu (`Lvl_VolvacslimeMap`) est un **blockout**, aussi appelé greybox : le laboratoire et les pièces autour (bureau, cuisine, chambre froide, sas de sortie) sont faits de volumes simples, en matériaux gris, aux bonnes proportions. Je ne l'ai pas conçu pour être beau, mais pour :

- valider l'échelle du slime par rapport au décor, à ses trois tailles ;
- tester le parcours, la caméra et les passages étroits ;
- avoir un visuel de ce que le niveau donnera plus tard, quand je remplacerai ces volumes par les vrais assets.

Tout ce décor est donc provisoire. La cage, elle, est déjà un modèle abouti, avec ses pièces prédécoupées pour la destruction Chaos, et le slime utilise un modèle de prototype. Le décor du menu principal est une copie de la partie du laboratoire que sa caméra voit : si je modifie le laboratoire, cette copie ne suit pas.

### 1.2 Comment tester : les touches

Le jeu se joue au clavier et à la souris. Les touches de déplacement sont celles d'un clavier AZERTY.

| Touche | Action |
|---|---|
| Z, Q, S, D | Avancer, aller à gauche, reculer, aller à droite |
| Souris | Regarder autour de soi |
| Espace | Sauter |
| Clic gauche (maintenu) | Aspirer l'objet visé, ou boire quand on fait face à une source d'eau |
| Clic droit | Cracher le dernier objet gardé, dans la direction de la caméra |
| A | Cracher un peu de sa masse : le slime rétrécit |

Dans le menu principal, on choisit avec la souris, ou avec les flèches haut et bas puis Entrée.

Un parcours de test, à partir du menu :

1. Cliquer sur **Jouer** : un fondu au noir mène à la cage, sur la table du laboratoire.
2. Viser un objet à moins de 2.5 m environ, devant soi et sans obstacle (aucune surbrillance ne montre encore la cible choisie). Maintenir le clic gauche pour l'aspirer, puis le clic droit pour le recracher.
3. Se placer face à la bouteille, dans la cage, et maintenir le clic gauche : le slime boit, prend de la masse et grossit. Une fois grand, il brise la cage.
4. Appuyer sur **A** pour recracher de la masse et rétrécir, par exemple pour retrouver un passage étroit.

Dans l'éditeur, le bouton Play lance le niveau ouvert : j'ouvre `Lvl_MainMenu` pour passer par le menu, ou `Lvl_VolvacslimeMap` pour arriver directement dans la cage.

---

## 2. Ce qui reste à faire

Ce que je n'ai pas encore implémenté :

- le Souffle (Push) : il n'a pas encore d'input ni de Component ;
- la surbrillance de la cible : la détection envoie déjà `SetHighlighted` à l'objet visé, mais l'objet n'a pas encore d'effet visuel pour y répondre ;
- la fin de la boucle de la démo : le fusible et la console, la porte qui s'ouvre sous le poids d'une plaque, et l'écran de fin avec le temps ;
- un test du jeu en build Windows, en dehors de l'éditeur Unreal.

Tout le reste décrit dans ce document fonctionne dans l'éditeur : la détection de cible, l'aspiration, l'inventaire, le fait de cracher ou de lancer un objet, la masse et la taille, la boisson, la cage qui se brise et le menu principal.

---

## 3. Vue d'ensemble de l'architecture

```
BP_VolvacslimeCharacter
   ├─ BPC_TargetDetectionComponent   (détecte la meilleure cible à proximité)
   ├─ BPC_AspirationComponent        (aspire un objet, le crache)
   ├─ BPC_Inventory                  (garde les objets avalés)
   ├─ SlimeMassComponent   (C++)     (masse, taille, poids)
   ├─ SlimeDrinkComponent  (C++)     (boire, cracher de la masse)
   └─ BPC_SlimeTrail                 (traînée visqueuse au sol)

BPI_Interactable  (interface commune)
   └─ BP_PhysicsObject_Base          (objet aspirable de base)

S_InteractableData  (structure de données échangée entre systèmes)
DA_SlimeMass        (Data Asset des réglages de masse et de taille)

SlimeSpitBlob       (C++, l'éclaboussure crachée par la masse)
SlimeBreakableCage  (C++, la cage qui se brise)
SlimeMainMenu       (C++, le menu principal dans son propre niveau)
```

### Comment mes systèmes communiquent entre eux

| Relation | Moyen utilisé | Pourquoi ce choix |
|---|---|---|
| Character vers ses propres Components | Appel direct de fonctions publiques | Le Character assemble simplement mes Components, il ne connaît pas leur logique interne |
| Component vers Component (Detection vers Aspiration) | `FindComponentByClass` au `BeginPlay`, puis un Event Dispatcher | Je découvre la dépendance au runtime plutôt que de la câbler en dur, et le lien reste à sens unique |
| Aspiration vers Character | Event Dispatcher `OnItemAspirated` | L'aspiration ne sait pas où l'objet est rangé : le Character l'ajoute à `BPC_Inventory` |
| Aspiration vers masse | `GetComponentByClass` sur l'Actor propriétaire, puis `AddCarriedActor` et `RemoveCarriedActor` | Le poids des objets gardés compte dans la masse, sans que l'aspiration connaisse les réglages de taille |
| Component vers un objet du monde | Blueprint Interface (`BPI_Interactable`) | Mon Component ne connaît jamais le type concret d'un objet. Je peux ajouter un nouvel objet sans jamais toucher au Component |
| Masse vers le reste du jeu | Dispatchers `OnMassChanged` et `OnSizeChanged` | Les autres systèmes lisent la masse et la taille sans dépendre de qui les change |

---

## 4. Mes classes et Components principaux

| Classe | Type | Rôle |
|---|---|---|
| `BP_VolvacslimeGameMode` | GameMode | Définit le Pawn et le PlayerController par défaut |
| `BP_VolvacslimePlayerController` | PlayerController | Ajoute le Mapping Context Enhanced Input au démarrage |
| `BP_VolvacslimeCharacter` | Character | Gère le mouvement et la caméra, assemble mes Components et relaie les inputs (déplacement, saut, regard, aspirer ou boire, cracher un objet, cracher de la masse) |
| `BPC_TargetDetectionComponent` | Actor Component | Détecte et évalue la meilleure cible interactable à proximité, via une sphère de détection créée au runtime, et vérifie qu'elle est visible |
| `BPC_AspirationComponent` | Actor Component | Gère l'aspiration (`StartAspiration`, `StopAspiration`) et le fait de cracher un objet (`SpitActor`) |
| `BPC_Inventory` | Actor Component | Garde les objets avalés dans un tableau `StoredActors`. `AddActor` en ajoute un, `TakeLastItem` rend le dernier arrivé |
| `SlimeMassComponent` | Actor Component (C++) | Porte la masse du slime, en déduit sa taille, et ralentit le slime selon son poids total |
| `SlimeDrinkComponent` | Actor Component (C++) | Permet de boire pour prendre de la masse et d'en cracher pour en perdre |
| `SlimeMassData` (`DA_SlimeMass`) | Data Asset (C++) | Tous les réglages de masse, de taille et de boisson, modifiables sans recompiler |
| `SlimeSpitBlob` | Actor (C++) | La boule de slime crachée avec la masse, qui laisse une flaque au sol |
| `BPC_SlimeTrail` | Actor Component | Dépose des marques visqueuses (decals) derrière le slime, qui s'effacent avec le temps |
| `SlimeBreakableCage` | Actor (C++) | La cage, qui se brise quand le slime est grand et se trouve à l'intérieur |
| `BPI_Interactable` | Blueprint Interface | Contrat commun entre mes Components et tout objet interactif : `CanBeAspirated`, `OnAspirated`, `OnExpelled`, `GetInteractableData`, `SetHighlighted`, `OnPullStarted`, `OnPullEnded` |
| `S_InteractableData` | Structure | Données transmises pour un objet interactif : nom, masse, volume, tag |
| `BP_PhysicsObject_Base` | Actor | Objet physique interactif de base, implémente `BPI_Interactable` |
| `SlimeMainMenu`, `SlimeMainMenuWidget`, `SlimeMenuButton` | Actor et Widgets (C++) | Le menu principal (§5.6) |

**Composants du Character :** `CapsuleComponent` (racine), `SpringArmComponent` et `CameraComponent`, puis `SlimeBody` (le corps du slime, un `StaticMeshComponent`), `CoreLight` (une `PointLight` pour son cœur lumineux), `SlimePuddle` (un `Decal` pour la flaque sous lui) et un `SceneComponent` nommé `TransferPoint`. C'est un point d'ancrage positionnable qui représente la bouche du slime, taggé `"TransferPoint"`. Mes Components d'interaction, de masse, de boisson et de traînée sont aussi attachés au Character.

---

## 5. Fonctionnement de mes systèmes

### 5.1 Détection (`BPC_TargetDetectionComponent`)

Je crée une `SphereComponent` au runtime, avec `Add Component by Class`, dans le `BeginPlay` du Component lui-même plutôt que de la poser en dur sur le Character. Ça permet au Component de rester déplaçable sur n'importe quel Actor, sans dépendance.

Cette sphère est en `Query Only` et ne répond qu'au channel de collision `Aspirable` (détaillé au §6.2). Les overlaps alimentent un tableau `CandidateActors`, filtré par `Does Implement Interface (BPI_Interactable)`. Une fonction `EvaluateBestTarget`, appelée par un Timer toutes les 0.1 secondes plutôt que dans un `Tick`, calcule un score pour chaque candidat en combinant son alignement angulaire et sa proximité, puis retient le meilleur via `SetTarget`. Cette fonction envoie `SetHighlighted` à l'objet par l'interface (l'effet visuel de surbrillance n'est pas encore fait côté objet) et diffuse un Event Dispatcher `OnTargetChanged`.

Avant de retenir un candidat, je lance un `Line Trace By Channel` du slime vers lui : je n'accepte la cible que si rien ne s'interpose, ou si le premier objet touché est la cible elle-même. Un objet derrière un mur n'est donc jamais sélectionné.

Ce Component ne connaît rien de l'aspiration : il répond uniquement à la question « quel est le meilleur candidat visible actuellement ? ».

### 5.2 Aspiration - Pull (`BPC_AspirationComponent`)

Je m'abonne à `OnTargetChanged` pour connaître la cible courante, sans effectuer ma propre recherche. Quand j'active l'input, `TryAcquirePullTarget` valide la cible via `CanBeAspirated` en comparant sa masse à ma force d'aspiration, puis désactive temporairement la réponse de collision de l'objet au channel `Pawn` (détaillé au §6.3) et réinitialise sa vélocité physique.

Le `Tick` du Component, actif uniquement pendant l'aspiration, applique une `AddForce` progressive vers `TransferPoint`, jusqu'à ce que l'objet atteigne un seuil de distance (`AbsorbThreshold`, 30 cm).

À ce moment, j'envoie `OnAspirated` à l'objet par l'interface. L'objet coupe sa physique et sa collision, se réduit pour tenir dans le ventre du slime (`BellyItemSize`) et s'attache au slime, avec un léger décalage au hasard (`BellySpread`) pour que les objets gardés ne se superposent pas. Je diffuse ensuite `OnItemAspirated` : le Character range l'objet dans `BPC_Inventory`, et la masse compte son poids.

### 5.3 Garder et cracher un objet (`BPC_Inventory`, `SpitActor`)

L'inventaire fonctionne en pile : le dernier objet avalé est le premier recraché. Quand le joueur appuie sur l'input de crachat, le Character appelle `TakeLastItem`, puis `SpitActor` s'il y a bien un objet.

`SpitActor` prend la direction de la caméra, lance un `Line Trace` sur une courte distance devant le slime (`SpitDistance`, 60 cm) pour ne pas placer l'objet dans un mur, replace l'objet à cet endroit, puis lui envoie `OnExpelled` avec une vitesse de lancement (`SpitSpeed`, 800 cm/s dans la direction visée). L'objet se détache, retrouve sa taille d'origine, réactive sa collision et sa physique, et reçoit cette vitesse. Le slime retire enfin son poids de sa masse.

Cracher, lâcher et lancer sont donc un seul geste : une vitesse initiale donnée à l'objet.

### 5.4 Masse et taille (`SlimeMassComponent`, `DA_SlimeMass`)

La masse du slime va de 0.5 à 8 kg et il démarre à 3 kg. Elle règle deux choses :

- **Sa taille.** Il y a trois paliers (petit, normal, grand) qui se déclenchent à 2 et 4 kg. Un petit recul (`StepHysteresis`, 10 %) évite que le slime change de palier en boucle quand sa masse oscille autour d'un seuil. L'échelle du corps suit la masse de façon continue grâce à une courbe : x0.5 à 1 kg, x1 à 3 kg, x1.5 à 5 kg.
- **Sa vitesse.** Le poids total, c'est-à-dire le corps et les objets gardés, ralentit la marche et réduit la hauteur de saut, jusqu'à 50 % de leur valeur à la masse maximale.

Les changements sont lissés sur environ 0.8 seconde, et le Component ne tourne (`Tick`) que pendant un changement. Tous les réglages sont dans le Data Asset `DA_SlimeMass`. Un test automatique (`Volvacslime.Slime.MassSteps`) vérifie les paliers.

### 5.5 Boire et cracher de la masse (`SlimeDrinkComponent`)

Tant que le joueur maintient l'input et fait face à une source d'eau (un Actor taggé `WaterSource`, proche et devant la caméra), le slime gagne 1 kg par seconde et son corps pulse. Un autre input fait cracher 0.5 kg de masse : le corps du slime a une secousse, et une boule (`SlimeSpitBlob`) est projetée puis laisse une flaque au sol. Le slime ne peut pas descendre sous 1 kg en crachant.

La cage (`SlimeBreakableCage`) lit la taille du slime toutes les 0.1 seconde. Quand il est grand et dans sa zone intérieure, ses pièces éclatent en fragments Chaos qui sont projetés vers l'extérieur, et le Component arrête alors de tourner.

### 5.6 Menu principal

Le menu principal est dans son propre niveau, `Lvl_MainMenu`, qui est le niveau de démarrage du jeu. Il n'est donc pas mélangé à la scène de jeu. Ce niveau utilise son propre GameMode (`BP_MainMenuGameMode`), sans personnage ni HUD : le slime que l'on y voit est un simple décor sans gameplay (`BP_MenuSlime`). Un Actor (`SlimeMainMenu`) place la caméra et affiche le widget. Un bouton réutilisable (`SlimeMenuButton`, habillé par `WBP_MenuButton`) sert pour Jouer, Crédits, Retour et Quitter, et un `WidgetSwitcher` passe du menu aux crédits. Jouer fait un fondu au noir puis charge `Lvl_VolvacslimeMap`.

---

## 6. Systèmes physiques développés

### 6.1 Résumé des propriétés physiques utilisées

| Propriété | Où je la démontre |
|---|---|
| Forces continues | Aspiration, avec une `AddForce` progressive vers `TransferPoint` |
| Vitesse initiale instantanée | Cracher un objet donne une vitesse de lancement d'un coup (`SetPhysicsLinearVelocity`). Les pièces de la cage reçoivent de la même façon une vitesse vers l'extérieur et une rotation |
| Impulsions (`AddImpulse`) | Je n'en utilise pas : la vitesse initiale me donne un geste plus prévisible |
| Masse | Filtre d'aspiration via `CanBeAspirated`, et poids du slime qui le ralentit (§5.4) |
| Gravité | Chute naturelle des objets, empilements |
| Collisions | Blocage entre objets empilés, désactivation temporaire ciblée pendant l'aspiration |
| Destruction | Cage brisée en fragments Chaos (`Geometry Collection`), avec une force appliquée pour la casser |

### 6.2 Le channel de collision `Aspirable`

J'ai créé un Object Channel personnalisé nommé `Aspirable` plutôt que d'utiliser un preset générique du moteur comme `OverlapAllDynamic`. Il agit au niveau du solveur physique, avant toute exécution de Blueprint : seuls les objets déclarés `Aspirable` génèrent un overlap avec ma sphère de détection. Ça évite que des objets physiques non pertinents, comme des fragments Chaos ou d'autres Pawns, viennent polluer mon tableau de candidats.

Un seul Profile est enregistré dans les Project Settings, `DetectionZone`, créé pendant mes essais de détection. Aucun asset ne l'utilise : la sphère règle ses réponses directement en `Custom` au runtime. Je garde cette approche, qui limite les couches de configuration à surveiller.

### 6.3 Gérer la collision pendant l'aspiration

Un objet en cours de traction physique continuerait de heurter ma capsule comme un solide normal si sa réponse au channel `Pawn` restait sur `Block`. Je la passe donc temporairement à `Ignore` pendant la traction active, puis je la restaure à `Block` dès que la cible change ou que l'aspiration s'arrête, en remettant aussi sa vélocité à zéro pour éviter une résolution de pénétration brutale par le solveur au moment de la restauration.

### 6.4 Mon choix pour `AddForce`

J'utilise volontairement une variante indépendante de la masse (`bAccelChange` à `true`) sur l'aspiration, pour garder un geste prévisible quel que soit l'objet manipulé. La masse de l'objet reste une donnée de gameplay, utilisée comme seuil d'aspiration, plutôt qu'un facteur physique. C'est un choix assumé de lisibilité plutôt que de réalisme brut.

---

## 7. Mes principaux choix techniques

- **Séparer Detection et Aspiration.** J'ai créé deux Components distincts plutôt qu'un seul, chacun avec une responsabilité unique. Le coût, un dispatcher et un binding au `BeginPlay`, me semble faible face au gain réel de modularité, puisque Detection pourrait être réutilisé un jour sur un Actor qui n'a pas besoin d'aspirer.
- **Créer la sphère de détection au runtime.** Plutôt que de la poser en dur sur le Character, j'évite qu'elle devienne un élément orphelin si je retire le Component de détection. En contrepartie, je ne peux pas régler son rayon visuellement dans le viewport de l'éditeur.
- **Utiliser un Timer plutôt qu'un Tick pour le scoring de cible.** La précision d'une frame n'apporte rien à la sélection d'une cible, donc réduire la fréquence de calcul est un gain de performance sans perte perceptible.
- **N'activer un `Tick` que quand il sert.** L'aspiration ne tourne que pendant l'aspiration, la masse que pendant un changement, la boisson que tant que le joueur boit ou que le corps bouge encore, et la cage vérifie la taille toutes les 0.1 seconde puis s'arrête une fois brisée.
- **Écrire la masse, la boisson, la cage et le menu en C++.** Ces classes sont dans le module `Volvacslime` et exposées aux Blueprints (`BlueprintCallable`, dispatchers). Leurs réglages sont dans un Data Asset, ce qui permet de les ajuster sans recompiler, et un test automatique vérifie les paliers de taille.
- **Ranger les objets avalés sur le slime plutôt que de les détruire.** Un objet aspiré est réduit et attaché au slime, ce qui permet de le recracher tel quel, avec sa taille d'origine, et de compter son poids.
- **Un niveau et un GameMode propres au menu.** Le menu ne fait pas apparaître le vrai personnage jouable : un changement dans le gameplay ne peut pas le casser, et aucun composant du slime ne tourne pour rien pendant le menu.
- **Utiliser `GetComponentLocation` plutôt que `GetActorLocation`** pour tout objet à physique simulée. Le `RootComponent` d'un Actor ne suit pas forcément le déplacement physique si le mesh simulé n'est pas lui-même la racine. Lire la position du Component physique directement m'évite ce piège.

---

## 8. Note sur l'assistance IA

J'ai utilisé l'IA à plusieurs niveaux pendant le développement de mon prototype :

- **Débogage et configuration.** Elle m'a aidé à résoudre des problèmes rencontrés pendant le développement, et à m'expliquer des configurations et des propriétés à modifier pour obtenir un résultat précis, quand je ne savais pas où les trouver.
- **Documentation.** Je m'en suis beaucoup servi comme documentation, pour retrouver facilement les informations dont j'avais besoin.
- **Côté artistique.** Je l'ai utilisée pour la partie artistique du projet, par exemple pour l'apparence du slime et de son environnement, et pour l'habillage du menu principal.
- **Rédaction de ce document.** Elle m'a fourni une trame que j'ai ensuite remplie avec mon propre contenu, puis elle l'a mis à jour d'après l'état réel du projet.
