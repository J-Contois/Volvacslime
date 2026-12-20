# 6. Mechanics and systems - GDD chapter

| Field | Value |
|---|---|
| Status | In review (the cage exits are decided since 2026-12-10; the other cage objects and rules are proposals) |
| Owner | game-designer (the user decides every design choice) |
| Last updated | 2026-12-10 |
| Source of truth for | GDD section 6: the systems tied to mass and temperature, properties and crafting, mutations, build, save, and the interactive objects of the cage with their rules |
| Related | [GDD index](../gdd.md), previous: [5. Character](05-character.md), next: [7. World and levels](07-world-and-levels.md) |

**Summary.** Every system (life, hunger, cohesion, temperature, inventory) plugs into mass and temperature, so the player reads the slime's state without a menu. This chapter also lists the interactive objects of the cage: the trough, heat lamp and pipe grille of the two decided exits ([DEC-29](../decisions/DEC-29-cage-exits.md)), the objects moved out of it, their rules, and the modular architecture that builds them from shared pieces.

All systems plug into mass and temperature, so the player reads the slime's state without a menu (proposed, from the original GDD).

| System | How it works | How it reads |
|---|---|---|
| Life | Falls, crushing, acid, fire and brittle frost remove mass | Body size; no health bar |
| Hunger | Mass drops slowly and stops at the normal-step minimum, never killing (decided, user 2026-12-10, C9); digestible matter such as organic matter and some liquids restores it; toxic matter reduces it ([DEC-04](../decisions/DEC-04-digestion-output.md)) | Body size ([DEC-09](../decisions/DEC-09-body-signals.md) drops the GDD's "duller and flatter") |
| Cohesion | Jumping, long aspiration, dragging a heavy object and strong throws or spits spend it (the one list; sounds link it); at zero the slime spreads, slows and jumps little; it comes back at rest | Core rhythm and softness; no gauge ([DEC-08](../decisions/DEC-08-interface-elements.md)) |
| Temperature | Each zone has an ambient temperature and each object its own; the slime exchanges heat by contact and changes state at thresholds | Core colour, body shape, frost or vapour |
| Inventory | The belly is a volume limited by mass; aspirated and kept objects float in it, visible through the body, and no other object does ([DEC-20](../decisions/DEC-20-belly-contents.md)) | The player scrolls through them; the chosen one is highlighted inside the body ([DEC-08](../decisions/DEC-08-interface-elements.md)) |

**Interface (decided, [DEC-08](../decisions/DEC-08-interface-elements.md)).** Nothing is displayed permanently. The reticle and trajectory appear only in aim mode, the fragment archive is in the pause menu, and an accessibility display is optional. A selection wheel or a cohesion fallback after playtest, and the recipe notebook, are open.

Testable rules and tunables for life, hunger, cohesion, temperature and the belly are in the [mass, verbs and states brief](../briefs/mass-verbs-states-design-brief.md) (Draft; hunger and state duration were decided on 2026-12-10, closing C9 and C10; the cage exit rules are 50 to 55).

## Properties and crafting (proposed unless a decision is cited)
Each object carries one or more properties: hot, cold, humid, conductive, sticky (user list), plus flammable, magnetic, acid, heavy, fragile (GDD). In the vertical slice there is no combination in the belly: reactions happen in the world, for example water + cable (decided, [DEC-17](../decisions/DEC-17-belly-crafting.md)). Belly crafting, reconsidered after a playtest, would combine two objects or properties. The rule matters, not the catalogue: recipes are discovered by experiment and recorded in a notebook (the notebook is open in [DEC-08](../decisions/DEC-08-interface-elements.md)).

The table below is **after the slice**: it describes belly recipes, which [DEC-17](../decisions/DEC-17-belly-crafting.md) keeps out of the slice, and in the slice water is drunk only ([DEC-16](../decisions/DEC-16-drinking-water.md)). World reactions of the slice are in the cage objects below and in [chapter 8](08-puzzles.md).

| Combination | Result | Use |
|---|---|---|
| Water + salt | Conductive liquid | Close a circuit, power a socket |
| Glue + paper | Sticky pad | Fix an object to a ceiling or a wall |
| Ice + metal | Cold, hard projectile | Break a window or a lock |
| Alcohol + spark | Flammable substance (danger) | Burn an obstacle, at the risk of losing mass |

A property can be the digestion bonus, after the vertical slice only, and it is temporary ([DEC-04](../decisions/DEC-04-digestion-output.md), decided); its duration is open.

## Mutations (proposed, cut candidate)
Permanent abilities gained by digesting a rare object (a magnet gives magnetism, a spring a super jump, a suction cup ceiling grip). Each mutation takes belly space, so the player chooses which to keep. Second in the cut order ([DEC-06](../decisions/DEC-06-duration-and-cuts.md), decided).

## Build (proposed, cut candidate)
Building by assembly: stick and freeze objects into stairs, bridges, crate towers or dams, with no build menu. First in the cut order ([DEC-06](../decisions/DEC-06-duration-and-cuts.md), decided). Proposed: if cut, sticking and freezing stay as reactions only. What "build" covers is open (Q17).

## Save (proposed)
Automatic save at each room change, manual save at rest points. Saved: the player's state (mass, inventory, mutations, recipes, memories) and the key world objects; debris positions are not kept.

## Interactive objects of the cage
On 2026-12-09 the user chose « Oui, dans le GDD »: « Liste des objets interactifs de la cage et d'un obstacle avec ses deux solutions, avant de planifier le bloc 1. » On 2026-12-10 the user decided the two cage exits and their objects ([DEC-29](../decisions/DEC-29-cage-exits.md)): the cage itself, the trough, the heat lamp and the pipe with its grille. Every other row and rule is **proposed** and every threshold is **to prototype**.

The objects are sized to the 24 cm slime in a real-scale cage ([DEC-12](../decisions/DEC-12-world-scale-and-slime-size.md)); their placement and measurements belong to the cage level document (T13, T27). The cage is a space of free experimentation with no lesson order ([DEC-21](../decisions/DEC-21-cage-and-room-discovery.md), section 7), so each row says what the player can discover, not a lesson. How the exits are used is in section 7.

| Object | Properties | Interaction | What the player can discover | Block 1 system exercised | Course Block 1 requirement |
|---|---|---|---|---|---|
| Cage (decided) | The enclosure where the slime wakes, on a table of the lab room; it gives way to a body that grows too big inside it | Grow inside it by drinking until the large step (decided) | Swelling breaks the cage from inside ([DEC-29](../decisions/DEC-29-cage-exits.md); how growth breaks it is proposed, brief rule 50) | Mass and size, Chaos breakage | Chaos |
| Trough (decided) | A fixed water trough inside the cage, unlimited water ([DEC-16](../decisions/DEC-16-drinking-water.md)) | Drink by holding aspirate on it | Drinking grows the slime and spitting mass shrinks it back | Mass and size | Physics mechanics |
| Heat lamp (decided) | A fixed lamp whose warm beam falls on the cage's sleeping spot, away from the pipe and grille; kept below the burning threshold (proposed) | Touch the light | Heat melts the body into hot liquid, and it returns to gelatinous by itself as it cools ([DEC-01](../decisions/DEC-01-temperature-states.md)) | States (hot liquid only) | Modular architecture |
| Pipe and grille (decided) | A pipe leading out of the cage, ending in a fixed grille with small holes | Enter the pipe; pass the grille in the hot liquid state only | A state opens a path the gelatinous body cannot take (N1) | States | Modular architecture |
Nothing else is in the cage: spitting and eating are met outside it (decided, [DEC-29](../decisions/DEC-29-cage-exits.md), user 2026-12-10).

**Objects out of the cage ([DEC-29](../decisions/DEC-29-cage-exits.md)).** The user replaced the metal-weight and bottle exits and put spitting and eating outside the cage on 2026-12-10, so these objects leave it.

| Object | Former role | Now |
|---|---|---|
| Glass beaker and food pellets | Trying aspirate, keep, spit, throw, taste and digest in the cage | Out of the cage (decided); where in the lab room they are met is open |
| Cracked glass panel | Evident exit: broken by the spat metal weight | Removed; the cage breaking by growth carries the Chaos requirement |
| Water bottle | Drinking, and the inventive exit by falling on the cable | Removed; the trough gives water |
| Frayed cable and electric lock | Inventive exit by short circuit, and a mass-loss hazard | Removed from the cage; a live cable may return as a reaction in a later room |
| Metal weight and feeder pedal | Evident exit, and weight acting on a mechanism ([DEC-25](../decisions/DEC-25-kept-object-weight.md)) | Removed from the cage; whether they go to the lab room is open (DEC-29) |

**Objects in later rooms (proposed).** These rows stay candidates until the rooms are scoped after the first playtest ([DEC-10](../decisions/DEC-10-cage-and-phases.md)); they reuse the same shared pieces (modular architecture below).

| Object | Properties | Interaction | What the player can discover | New room (section 7) |
|---|---|---|---|---|
| Vent grille | A fixed grid passable in one state only | Pass through it in the hot liquid state only | The cage grille's rule, reused with the Cuisine heat sources | Cuisine, as the broken vent grille toward the Chambre froide |
| Notebook page | Paper, a story object left by the creator ([DEC-18](../decisions/DEC-18-creator-presence.md)) | Taste, then digest | Digesting a story object gives a memory fragment ([DEC-04](../decisions/DEC-04-digestion-output.md)) | Bureau, among its paper |

**Object rules (proposed unless a decision is cited; thresholds to prototype).** Rules 1, 3 and 4 belonged to the old exits and are superseded ([DEC-29](../decisions/DEC-29-cage-exits.md)); their numbers stay unused.
1. Superseded: the cracked panel left the cage.
2. A feeder pedal, wherever it is placed, goes down under a total weight, the slime plus its kept objects ([DEC-25](../decisions/DEC-25-kept-object-weight.md)), of at least `FeederPedalMinMass`.
3. Superseded: the water bottle left the cage.
4. Superseded: the cage has no electric lock and no short circuit.
5. In later rooms, a vent grille lets only the hot liquid state through; in the Cuisine it is the broken grille toward the Chambre froide (section 7), with no dead end on the other side (section 8).
6. Wherever a live cable is placed (none in the cage), touching it removes a small amount of mass and never traps the slime.
7. The glass beaker and the metal weight are not digestible: tasting them gives the reject reaction and digesting them gives no mass. Only the food pellets and, in later rooms, the notebook page are digestible ([DEC-04](../decisions/DEC-04-digestion-output.md)).
8. The cage breaks when the slime grows to the large step (`GrowthBreakStep`) inside it, so the cage is small: its interior is smaller than the large step and larger than the normal step (decided, [DEC-29](../decisions/DEC-29-cage-exits.md); the growth exception to [DEC-02](../decisions/DEC-02-size-model.md) is proposed, brief rule 50); once broken it stays broken, and a defeat does not rebuild it ([DEC-28](../decisions/DEC-28-defeat-and-respawn.md)).
9. The heat lamp's beam falls on the sleeping spot, away from the pipe and grille, so the player meets the light first; contact melts the slime, which is back to normal a few seconds after leaving it (decided, DEC-29). It never burns (proposed, brief rule 51). The slime wakes and rebuilds beside the beam, not in it, and goes into the light by its own choice (decided, DEC-29, brief rule 56).
10. The pipe grille lets only the hot liquid slime through (decided, DEC-29); kept objects that do not fit its holes drop on the cage side (brief rule 54).
11. A slime melted in the beam stays liquid long enough to go from the beam through the pipe to the grille (brief rule 53).
12. The trough, the lamp, the pipe and the grille are fixed: aspiration does not move them.

Tunables of the cage objects, with values and ranges, are in the [brief](../briefs/mass-verbs-states-design-brief.md): `GrowthBreakStep`, `HeatLampZoneTemperature`, `HotLiquidHoldTime`, `LampToGrilleDistance`, `CagePipeLength`, `GrilleHoleSize` and `LiquidMoveSpeedRatio` for the cage; `FeederPedalMinMass` and `CableContactMassLoss` for objects outside it. `CagePanelBreakThreshold` is retired with the panel.

**Modular architecture (proposed).** No object has its own script: each one is assembled from shared pieces, one per property or function, with the values in data (section 10). The pieces are an aspiratable body (mass, volume, fixed or not), a breakable (Chaos threshold, triggered by an impact or, for the cage, by a growth event), a weight trigger (minimum mass), a heat source (temperature zone), a state gate (passable only in a given state), a story object (fragment id) and reaction rules in a data table (water on a live cable gives a short circuit). The lights and the staging events (section 9b) listen to world events such as "cage broken" or "grille passed" instead of being wired to one object, so a new object reuses them. The cage uses the breakable, heat source and state gate pieces; the story object and weight trigger serve later rooms. TODO(question), unreal-engineer: which pieces are C++ and which are Blueprint must be stated, because course Block 1 asks to show the C++ and Blueprint split; the technical specs in `docs/specs/` will hold it.
