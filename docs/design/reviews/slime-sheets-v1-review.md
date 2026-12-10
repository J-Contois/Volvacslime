# Slime sheets v1 - Review report

| Field | Value |
|---|---|
| Status | Approved |
| Owner | game-designer (the user decides each choice) |
| Last updated | 2026-12-08 |
| Source of truth for | What is kept and what changes in the sheets v1, what they mean for the slime base mesh, and the user's look answers for the slime rebuild |
| Related | [Character spec](../slime-character.md), [slime sheets](../../reference/slime_sheets/), [consistency review](gdd-consistency-review.md), [DEC-02](../decisions/DEC-02-size-model.md), [DEC-05](../decisions/DEC-05-tone.md), [DEC-09](../decisions/DEC-09-body-signals.md), [DEC-12](../decisions/DEC-12-world-scale-and-slime-size.md), [DEC-19](../decisions/DEC-19-slime-drips.md), [DEC-20](../decisions/DEC-20-belly-contents.md), [backlog](../../planning/backlog.md) T6 and T21 |

**Summary.** The user confirmed on 2026-12-07 what is kept and what changes in the sheets v1 (T6, first section). The rest of this report is the mesh review done for a disposable prototype base mesh (user exception of 2026-11-14 for a school render; not a phase change). The sheets are enough to model the base mesh now with the sheet proportions; the size is 24 x 24 x 14.5 cm at the normal step, resting on the ground, decided in [DEC-12](../decisions/DEC-12-world-scale-and-slime-size.md), and a uniform scale applies it. All seven choices are answered, since 2026-12-07 sheet 1 leads the appearance (choice 7), and on 2026-12-08 the user replaced the drip answer (choice 5) and the eye answer (choice 6) and answered the look questions of the [slime rebuild](#slime-rebuild-answers-2026-12-08). Also on 2026-12-08, the user removed the permanent debris ([DEC-20](../decisions/DEC-20-belly-contents.md)), which replaces choices 3 and 4 and the glass shard exception.

## Changes to the sheets v1 (T6)

User, 2026-12-07: « Oui, je confirme ». The "Look reference" row comes from a later answer of the same day (« Planche 1 d'abord »), the "Drips" and "Height" rows from answers of 2026-12-08 (choice 5), and the "Fixed debris" row from the change of 2026-12-08 ([DEC-20](../decisions/DEC-20-belly-contents.md)). The sheets in `docs/reference/` stay as received; where they differ from this table, this table and the decision records win.

| Topic | Kept or changed |
|---|---|
| Look, layers, eyes | Kept |
| Fixed debris | Changed: removed (screw, glass shard, "EXP-07" label); only aspirated and kept objects are visible in the belly, and the core stays ([DEC-20](../decisions/DEC-20-belly-contents.md)) |
| Drips | Changed: a permanent animated visual effect instead of fixed shapes, with no mass change ([DEC-19](../decisions/DEC-19-slime-drips.md)) |
| Mouth, objects by size, reactions, animation base | Kept |
| Size and world scale | Changed: 24 cm wide at the normal step in a real-scale world, instead of 80 cm in a x10 world ([DEC-12](../decisions/DEC-12-world-scale-and-slime-size.md)) |
| Size steps | Changed: three steps of 12, 24 and 36 cm in the slice, one body scaled uniformly ([DEC-02](../decisions/DEC-02-size-model.md)) |
| Look reference | Changed: sheet 1 for the appearance, sheet 2 only for depth, gloss and dirt (choice 7) |
| Height | Changed: 14.5 cm at the normal step, the slime resting on the ground ([DEC-12](../decisions/DEC-12-world-scale-and-slime-size.md)) |
| Robots and stealth | Changed: no robots in the slice and stealth set aside ([DEC-03](../decisions/DEC-03-dirt-and-robots.md)) |
| Eyes | Changed: small, without big highlights ([DEC-05](../decisions/DEC-05-tone.md)), painted as soft spots with the small light dot of sheet 1 (choice 6) |
| Core | Added: brief event flash ([DEC-09](../decisions/DEC-09-body-signals.md)) |
| Taste | Added: signs of the property in the body ([DEC-14](../decisions/DEC-14-taste-output.md)) |
| Burning state | Kept as drawn: a dome with a red core and simple steam, which a later redraw may change (N9) |

## Mesh review

Scope: shape, size and proportions, eyes, fixed debris, drips. Rig, mouth morph, materials, animations and mechanics are out of scope. Figures marked "read" are measured on the sheet 1 drawings, approximate (about 1 cm), for the artist to confirm. They are in the sheet's own units, for an 80 cm wide slime: at 24 cm wide (uniform scale 0.3, [DEC-12](../decisions/DEC-12-world-scale-and-slime-size.md)) every length below is multiplied by 0.3, for example the eye spacing of 16 cm becomes 4.8 cm.

## Verdict
APPROVE for the mesh scope: the user has made every choice. No sheet redraw is needed for the base mesh.

## Findings

| Severity | Location | Issue | Suggested fix |
|---|---|---|---|
| Major | Sheet 1, back view | The screw and the label are drawn at the same image positions in the face, profile and back views, which no 3D placement can match. | Closed: no debris ([DEC-20](../decisions/DEC-20-belly-contents.md)). |
| Major | Sheets 1 and 3 versus 4 | Fixed debris and kept objects both float in the jelly, so a screw can read as an item in the belly inventory. | Closed: no debris ([DEC-20](../decisions/DEC-20-belly-contents.md)). |
| Minor | Sheet 1, all views | The glass shard is not identifiable on the orthographic views (the screw and label are). | Closed: no glass shard ([DEC-20](../decisions/DEC-20-belly-contents.md)). |
| Minor | Sheet 1, all views | The drip tips are drawn below the ground contact while the pivot is on the ground. | Choice 5: no fixed drip tips; the body rests on the ground and the drips are an animated effect. |
| Minor | Sheets 1 to 4 versus DEC-05 | Eyes carry white highlight dots, and the sheet 2 render shows large glossy spheres; DEC-05 asks small eyes without big highlights. | Choice 6: painted soft spots that keep the small light dot of sheet 1. |
| Nit | Sheet 2 render versus sheet 1 | The render has no drips and larger eyes. | Choice 7: sheet 1 is the appearance reference, shape included; sheet 2 serves only for depth, gloss and dirt. |

## 1. D items and the base mesh

| Item | Affects the mesh | Why |
|---|---|---|
| D3 Size steps | Yes | DEC-02 scales one body between steps, so the mesh is authored once at one step (choice 2). |
| D4 Engine size and world scale | Yes | It sets the modeled size; see section 2 and choice 1. |
| D5 Dirt | No | The four coatings are material parameters (DEC-09: intensity = dirt), not geometry. |
| D6 Robots | No | Robots react to the slime; nothing on the body changes. |
| D8 Drinking grows | No | Growth uses the size steps already covered by D3. |
| D9 Digest gives mass | No | Kept and digested objects are separate actors inside the body. |
| D11 Reactions versus no UI | Yes | Reactions replace the UI and rely on the eyes, so the painted eyes must allow every reaction shape (choice 6, section 3). |
| D12 Cohesion | No | Cohesion is read by core rhythm and jelly softness (DEC-09); its closed-eye look is covered under D11. |

## 2. Do N7 and the three size steps block modeling?

No. Update of 2026-11-14: the world stays at real scale x1 (N7) and the slime is 24 x 24 x 14.5 cm at the normal step, resting on the ground, decided in [DEC-12](../decisions/DEC-12-world-scale-and-slime-size.md) (confirmed after the visual size test); the user chose to model the sheet proportions now and apply the size by a uniform scale (the sheet size of 80 x 80 x 53 cm is outdated). DEC-02 only needs one body authored at the normal step and scaled per step; mass thresholds and any per-step proportions belong to the rig (T22) and the prototype (T4) after T27.

## 3. The six T21 points: design or art

| T21 point | Owner | Design answer or constraint |
|---|---|---|
| Triangle budget scope, shells, material slots | Art and rendering (blender-artist, technical-artist) | Constraint: the eyes and the core stay readable through every shell from the gameplay camera. |
| Frozen and liquid states: extra meshes or bones and shader | Art and rendering, with the unreal-engineer | Constraint: frozen must read without colour (N10), so by stiller, angular shape or surface, not by the blue core alone; liquid keeps both eyes and the core visible on top (sheet 3). |
| Fixed debris: baked or separate | Design | Moot: the slime has no fixed debris ([DEC-20](../decisions/DEC-20-belly-contents.md)). |
| Drips and floor clipping | Split: the effect method is art; behaviour, count and placement are design | Choice 5 and [DEC-19](../decisions/DEC-19-slime-drips.md); count and placement are open. |
| Kept objects seen through the shells | Split: sorting and refraction are technical-artist; the number shown is design | The number shown equals the number kept, and belly capacity is not set (G5, T10); test with the sheet cases: two small objects (sheet 1) and one medium object (sheet 4). |
| Eye reactions with eye_L and eye_R only | Split: method is art; the shapes needed are design | The table below. |

Eye shapes the reactions need (sheets 3 to 6), reached since 2026-12-08 by painted eyes that bones place and the animation deforms (choice 6; the method is art):

| Eye shape | Used by |
|---|---|
| Neutral vertical oval | Rest, taste likes, frozen, liquid |
| Neutral, shifted toward a target | Look |
| Widened oval | Alert |
| Narrowed slit, inner ends tilted down | Taste rejects, burning state |
| Narrowed flat slit | Effort, heavy medium object in the belly |
| Closed thin curved line | Fatigue, low cohesion |

## Choices for the user (recommended option first)

1. **Size to model (D4, N7). Answered 2026-11-14:** « Option 1 : 24 cm, monde ×1 » (see [DEC-12](../decisions/DEC-12-world-scale-and-slime-size.md)) and « Oui, modéliser maintenant ». The slime is 24 x 24 x 14.5 cm at the normal step (height since 2026-12-08, choice 5) in a real-scale world, its width confirmed by the user (« Confirmer 24 cm ») after the visual size test; the base mesh is modelled now with the sheet proportions and the size is applied by a uniform scale. The options below (80 x 80 x 53 cm) are superseded. Original options: A: model now at 80 x 80 x 53 cm, ground-centred pivot, front +X, N7 stays open. B: wait for T27 and N7. Recommended: A (section 2).
2. **Size steps (D3, DEC-02). Answered 2026-12-07:** « Un corps, mis à l'échelle » (« Un seul modèle agrandi ou réduit uniformément. Des proportions différentes pourront venir plus tard par les os (T22). »), recorded in [DEC-02](../decisions/DEC-02-size-model.md) (A). Original options: A: one body at the normal step, uniform scale per step. B: per-step proportions now. Recommended: A.
3. **Debris placement. Replaced 2026-12-08 by [DEC-20](../decisions/DEC-20-belly-contents.md):** there is no debris to place. « Je n'ai pas besoin d'objet fixe à l'intérieur du ventre du slime, les seules objets visibles seront ceux que le slime aura stocker dans son ventre après les avoir aspirer. »
   - It replaces the answer of 2026-11-14 (« Oui, recommandations », option A below).
   - Options of 2026-11-14: A: follow the face and profile views: label on the lower front flank (read: about 20 cm off the axis, 14 cm high), screw low on the opposite flank toward the back (about 20 cm off the axis, 13 cm high), shard a small pale angular plate near the core as on the sheet 2 render. B: move the label to the back so the third-person camera sees it head-on. Recommended: A, keeping the mouth funnel zone clear (front, centred at about 20 cm high, about 30 cm wide with its ripples, sheet 4).
4. **Debris versus kept objects. Replaced 2026-12-08 by [DEC-20](../decisions/DEC-20-belly-contents.md):** only aspirated and kept objects are visible in the belly.
   - It replaces the answer of 2026-11-14 (« Oui, recommandations », option A below).
   - Where kept objects float, around the core or elsewhere, is TODO(question).
   - Options of 2026-11-14: A: debris sit in the outer jelly near the skin and low on the body; kept objects float around the core. B: no rule. Recommended: A, so the belly inventory stays readable without a menu.
5. **Drips. Answered 2026-12-08:** « Les gouttes ne sont pas du maillage fixe qui ne bouge pas sur le personnage mais plutôt quelque choses qui coule comme si qu'il perdait de la masse. »
   - Behaviour, « Visuel permanent »: « Une goutte se forme, s'étire, tombe et disparaît de temps en temps, sans changer la masse. L'intensité sera réglable pour la lier au jeu plus tard. » ([DEC-19](../decisions/DEC-19-slime-drips.md)).
   - Ground contact, « Posé au sol »: « Le slime repose sur le sol avec la même silhouette que sur la planche ; sa hauteur devient 14,5 cm au lieu de 16. » ([DEC-12](../decisions/DEC-12-world-scale-and-slime-size.md)).
   - It replaces the answer of 2026-11-14 (« Oui, recommandations », option A below) and the 16 cm total height with drips of 2026-12-07.
   - Sheet reading of 2026-11-14, in sheet units: two drips on opposite diagonals (about 45 degrees from the front axis, 28 cm from the centre on each axis). Whether the drops still form there is TODO(question).
   - Options of 2026-11-14: A: two drips hanging from the slight lip at the base, tips at ground level. B: flat floor spots instead of hanging drips. Recommended then: A.
6. **Eyes. Answered 2026-12-08:** « Peints + point clair » (« Taches douces peintes dans la coque, placées par des os et déformées par l'animation, avec le petit point clair de la planche 1 (tu avais écarté ce point auparavant). »).
   - The eyes are soft spots painted in the shell, placed by bones and deformed by the animation, with the small light dot of sheet 1.
   - This brings back the light dot in the application of [DEC-05](../decisions/DEC-05-tone.md); its decision on tone and its "small, without big highlights" consequence are unchanged.
   - It replaces the answer of 2026-11-14 (« Oui, recommandations », option A below: separate lens meshes, highlight left to the outer skin).
   - Sheet readings of 2026-11-14, in sheet units, for the artist to confirm: eyes about 6 x 8.5 cm, centres 16 cm apart, 35 cm high.
   - Options of 2026-11-14: A: two separate small dark flattened lenses about 2 cm under the skin, closed read as a straight slit in the prototype. B: same, plus a bend shape for the closed curved line. C: eyes painted on the skin by material. Recommended then: A.
7. **Look and silhouette reference. Answered 2026-11-14 (silhouette) and 2026-12-07 (look).**
   - Silhouette: « Contour légèrement irrégulier », a slightly irregular static outline from sheet 1, with sheet 1 giving shape and dimensions (dome with a slight base lip, round footprint, core centred at about 20 cm high in sheet units).
   - Look: « Planche 1 d'abord », to the question « Quelle planche fait foi pour l'apparence ? », option « Planche 1 pour l'apparence ; planche 2 seulement pour la profondeur, la brillance et la saleté. » This replaces "sheet 1 for shape, sheet 2 for material".
   - Context: the user found that the version 1 prototype did not look like the sheets, and version 2 follows the option « B, comme les planches » ([asset sheet](../../assets/slime-specimen-asset-sheet.md), [rendering budget](../../techart/slime-prototype-rendering-budget.md)).
   - Glass shard (2026-12-08): the exception « Oui, par exception » (shard shape from the sheet 2 render) no longer applies, since the shard is removed ([DEC-20](../decisions/DEC-20-belly-contents.md)).

## Slime rebuild answers (2026-12-08)

The user asked « Re-fait moi complètement le slime en suivant le visuel des planches », with the scope « Tout, avec animations ». The go-ahead for now is « Étape 1 seulement »: the rest mesh and materials, validated before the rig and the animations. The production plan belongs to the [asset sheet](../../assets/slime-specimen-asset-sheet.md).

| Topic | User's answer | What it means for the look |
|---|---|---|
| Drips | « Visuel permanent » | A permanent animated effect with adjustable intensity and no mass change, not fixed geometry (choice 5). |
| Ground contact | « Posé au sol » | The slime rests on the ground, 14.5 cm high at the normal step (choice 5). |
| Fixed debris | « Je n'ai pas besoin d'objet fixe à l'intérieur du ventre du slime, les seules objets visibles seront ceux que le slime aura stocker dans son ventre après les avoir aspirer. » | No screw, glass shard or label, which also cancels the earlier glass shard exception « Oui, par exception » ([DEC-20](../decisions/DEC-20-belly-contents.md)). |
| Eyes | « Peints + point clair » | Painted soft spots with a small light dot (choice 6). |
| Liquid | « Os, repli en mesh séparé »: « Le même modèle s'aplatit ; si l'image ne convainc pas, une flaque modélisée à part est autorisée » | The same model flattens, and a separately modelled puddle is allowed if the image does not convince. |
| Burning | « Oui, comme dessiné »: « Dôme au noyau rouge avec vapeur simple ; modifiable si tu redessines plus tard. » | A dome with a red core and simple steam, which a later redraw may change ([N9](gdd-consistency-review.md)). |
| Dirt looks | « Plus tard (T9) » | The dirt looks come later, with ticket T9. |
| Drawn effects and objects | « Versions simples »: « Des formes de remplacement suffisent pour lire les animations. » | Placeholder shapes are enough to read the animations. |

## Out of scope, noted only
- Sheets 3 and 6 show a core flash for "taste likes" and digestion, retained as a brief flash in [DEC-09](../decisions/DEC-09-body-signals.md); the taste property signs of [DEC-14](../decisions/DEC-14-taste-output.md) are not drawn on the sheets (T10, T25).
- No liquid-to-burning animation is drawn on the sheets (N9).
- The liquid puddle on sheet 3 (about 90 x 6 cm) does not keep the body volume; its footprint is a gameplay value (N1, T7).
- The rig line on sheet 6 stays a proposal (T22); the mouth funnel needs edge loops on the front face (T23).

## Checked against
The six sheets, the character spec, DEC-01, DEC-02, DEC-05 and DEC-09, consistency review items D3 to D12 and N7, N9, N10, backlog tickets T6 and T21.

## Not checked
- Pixel measurements are read from the sheets, not from source files; the artist confirms them.
- Camera framing (T14) does not exist yet; the cage was measured read-only on 2026-11-14 (see [DEC-12](../decisions/DEC-12-world-scale-and-slime-size.md)), but the T27 check against the steps is still to do.
- The visual size test (three proxy domes of 8, 24 and 80 cm) used plain domes, the editor FOV and a near-square viewport, not the game camera; the camera reading is rechecked in T14.
- Triangle and material cost (T2, T24).
