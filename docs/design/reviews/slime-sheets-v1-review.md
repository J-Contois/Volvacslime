# Slime sheets v1 - Review report

| Field | Value |
|---|---|
| Status | Approved |
| Owner | game-designer (the user decides each choice) |
| Last updated | 2026-12-07 |
| Source of truth for | What is kept and what changes in the sheets v1, and what they mean for the slime base mesh |
| Related | [Character spec](../slime-character.md), [slime sheets](../../reference/slime_sheets/), [consistency review](gdd-consistency-review.md), [DEC-02](../decisions/DEC-02-size-model.md), [DEC-05](../decisions/DEC-05-tone.md), [DEC-09](../decisions/DEC-09-body-signals.md), [backlog](../../planning/backlog.md) T6 and T21 |

**Summary.** The user confirmed on 2026-12-07 what is kept and what changes in the sheets v1 (T6, first section). The rest of this report is the mesh review done for a disposable prototype base mesh (user exception of 2026-11-14 for a school render; not a phase change). The sheets are enough to model the base mesh now with the sheet proportions; the size is 24 x 24 x 16 cm at the normal step, decided in [DEC-12](../decisions/DEC-12-world-scale-and-slime-size.md), and a uniform scale applies it. All seven choices are answered. The debris placement (choice 3) was the most important, because the sheet 1 back view contradicts the face and profile views.

## Changes to the sheets v1 (T6)

User, 2026-12-07: « Oui, je confirme ». The sheets in `docs/reference/` stay as received; where they differ from this table, this table and the decision records win.

| Topic | Kept or changed |
|---|---|
| Look, layers, eyes, fixed debris, drips | Kept |
| Mouth, objects by size, reactions, animation base | Kept |
| Size and world scale | Changed: 24 cm wide at the normal step in a real-scale world, instead of 80 cm in a x10 world ([DEC-12](../decisions/DEC-12-world-scale-and-slime-size.md)) |
| Size steps | Changed: three steps of 12, 24 and 36 cm in the slice, one body scaled uniformly ([DEC-02](../decisions/DEC-02-size-model.md)) |
| Robots and stealth | Changed: no robots in the slice and stealth set aside ([DEC-03](../decisions/DEC-03-dirt-and-robots.md)) |
| Eyes | Changed: small, without big highlights ([DEC-05](../decisions/DEC-05-tone.md)) |
| Core | Added: brief event flash ([DEC-09](../decisions/DEC-09-body-signals.md)) |
| Taste | Added: signs of the property in the body ([DEC-14](../decisions/DEC-14-taste-output.md)) |
| Debris placement | Fixed: follow the face and profile views of sheet 1 (choice 3) |
| Burning state | To redraw later (N9) |

## Mesh review

Scope: shape, size and proportions, eyes, fixed debris, floor drips. Rig, mouth morph, materials, animations and mechanics are out of scope. Figures marked "read" are measured on the sheet 1 drawings, approximate (about 1 cm), for the artist to confirm. They are in the sheet's own units, for an 80 cm wide slime: at 24 cm wide (uniform scale 0.3, [DEC-12](../decisions/DEC-12-world-scale-and-slime-size.md)) every length below is multiplied by 0.3, for example the eye spacing of 16 cm becomes 4.8 cm.

## Verdict
APPROVE for the mesh scope: the user has made every choice. No sheet redraw is needed for the base mesh.

## Findings

| Severity | Location | Issue | Suggested fix |
|---|---|---|---|
| Major | Sheet 1, back view | The screw and the label are drawn at the same image positions in the face, profile and back views, which no 3D placement can match. | Choice 3: follow the face and profile views (they agree) and treat the back view as a copy. |
| Major | Sheets 1 and 3 versus 4 | Fixed debris and kept objects both float in the jelly, so a screw can read as an item in the belly inventory. | Choice 4: debris near the skin and low, kept objects around the core. |
| Minor | Sheet 1, all views | The glass shard is not identifiable on the orthographic views (the screw and label are). | Choice 3: take the pale angular piece seen near the core on the sheet 2 render, size set by the artist. |
| Minor | Sheet 1, all views | The drip tips are drawn below the ground contact while the pivot is on the ground. | Choice 5: drip tips end at ground level. |
| Minor | Sheets 1 to 4 versus DEC-05 | Eyes carry white highlight dots, and the sheet 2 render shows large glossy spheres; DEC-05 asks small eyes without big highlights. | Choice 6: flattened lens eyes, highlight left to the outer skin. |
| Nit | Sheet 2 render versus sheet 1 | The render has no drips and larger eyes. | Choice 7: sheet 1 is the shape reference, sheet 2 the material reference only. |

## 1. D items and the base mesh

| Item | Affects the mesh | Why |
|---|---|---|
| D3 Size steps | Yes | DEC-02 scales one body between steps, so the mesh is authored once at one step (choice 2). |
| D4 Engine size and world scale | Yes | It sets the modeled size; see section 2 and choice 1. |
| D5 Dirt | No | The four coatings are material parameters (DEC-09: intensity = dirt), not geometry. |
| D6 Robots | No | Robots react to the slime; nothing on the body changes. |
| D8 Drinking grows | No | Growth uses the size steps already covered by D3. |
| D9 Digest gives mass | No | Kept and digested objects are separate actors inside the body. |
| D11 Reactions versus no UI | Yes | Reactions replace the UI and rely on the eyes, so the eye geometry must allow every reaction shape (choice 6, section 3). |
| D12 Cohesion | No | Cohesion is read by core rhythm and jelly softness (DEC-09); its closed-eye look is covered under D11. |

## 2. Do N7 and the three size steps block modeling?

No. Update of 2026-11-14: the world stays at real scale x1 (N7) and the slime is 24 x 24 x 16 cm at the normal step, decided in [DEC-12](../decisions/DEC-12-world-scale-and-slime-size.md) (confirmed after the visual size test); the user chose to model the sheet proportions now and apply the size by a uniform scale (the sheet size of 80 x 80 x 53 cm is outdated). DEC-02 only needs one body authored at the normal step and scaled per step; mass thresholds and any per-step proportions belong to the rig (T22) and the prototype (T4) after T27.

## 3. The six T21 points: design or art

| T21 point | Owner | Design answer or constraint |
|---|---|---|
| Triangle budget scope, shells, material slots | Art and rendering (blender-artist, technical-artist) | Constraint: the eyes and the core stay readable through every shell from the gameplay camera. |
| Frozen and liquid states: extra meshes or bones and shader | Art and rendering, with the unreal-engineer | Constraint: frozen must read without colour (N10), so by stiller, angular shape or surface, not by the blue core alone; liquid keeps both eyes and the core visible on top (sheet 3). |
| Fixed debris: baked or separate | Split: method is art; placement, persistence and readability are design | Choices 3 and 4; debris stay present in every state and size step (sheet 1: "permanent"). |
| Drips and floor clipping | Split: clipping check is art; count and placement are design | Choice 5. |
| Kept objects seen through the shells | Split: sorting and refraction are technical-artist; the number shown is design | The number shown equals the number kept, and belly capacity is not set (G5, T10); test with the sheet cases: two small objects (sheet 1) and one medium object (sheet 4). |
| Eye reactions with eye_L and eye_R only | Split: method is art; the shapes needed are design | The table below. |

Eye shapes the reactions need (sheets 3 to 6):

| Eye shape | Used by | Reachable by bone move, scale or roll |
|---|---|---|
| Neutral vertical oval | Rest, taste likes, frozen, liquid | Yes |
| Neutral, shifted toward a target | Look | Yes (move) |
| Widened oval | Alert | Yes (scale up) |
| Narrowed slit, inner ends tilted down | Taste rejects, burning state | Yes (scale and roll) |
| Narrowed flat slit | Effort, heavy medium object in the belly | Yes (scale) |
| Closed thin curved line | Fatigue, low cohesion | Only as a straight slit; a curve needs a bend shape on the eye mesh |

## Choices for the user (recommended option first)

1. **Size to model (D4, N7). Answered 2026-11-14:** « Option 1 : 24 cm, monde ×1 » (see [DEC-12](../decisions/DEC-12-world-scale-and-slime-size.md)) and « Oui, modéliser maintenant ». The slime is 24 x 24 x 16 cm at the normal step in a real-scale world, confirmed by the user (« Confirmer 24 cm ») after the visual size test; the base mesh is modelled now with the sheet proportions and the size is applied by a uniform scale. The options below (80 x 80 x 53 cm) are superseded. Original options: A: model now at 80 x 80 x 53 cm, ground-centred pivot, front +X, N7 stays open. B: wait for T27 and N7. Recommended: A (section 2).
2. **Size steps (D3, DEC-02). Answered 2026-12-07:** « Un corps, mis à l'échelle » (« Un seul modèle agrandi ou réduit uniformément. Des proportions différentes pourront venir plus tard par les os (T22). »), recorded in [DEC-02](../decisions/DEC-02-size-model.md) (A). Original options: A: one body at the normal step, uniform scale per step. B: per-step proportions now. Recommended: A.
3. **Debris placement. Answered 2026-11-14: « Oui, recommandations » (A).** A: follow the face and profile views: label on the lower front flank (read: about 20 cm off the axis, 14 cm high), screw low on the opposite flank toward the back (about 20 cm off the axis, 13 cm high), shard a small pale angular plate near the core as on the sheet 2 render. B: move the label to the back so the third-person camera sees it head-on. Recommended: A, keeping the mouth funnel zone clear (front, centred at about 20 cm high, about 30 cm wide with its ripples, sheet 4).
4. **Debris versus kept objects. Answered 2026-11-14: « Oui, recommandations » (A).** A: debris sit in the outer jelly near the skin and low on the body; kept objects float around the core. B: no rule. Recommended: A, so the belly inventory stays readable without a menu.
5. **Drips. Answered 2026-11-14: « Oui, recommandations » (A).** A: two drips on opposite diagonals (about 45 degrees from the front axis, read: 28 cm from the centre on each axis, consistent with all three side views), hanging from the slight lip at the base, tips at ground level. B: flat floor spots instead of hanging drips. Recommended: A.
6. **Eyes. Answered 2026-11-14: « Oui, recommandations » (A).** A: two separate small dark flattened lenses, read: about 6 x 8.5 cm, centres 16 cm apart, 35 cm high, about 2 cm under the skin at the front; closed reads as a straight slit in the prototype. B: same, plus a bend shape for the closed curved line. C: eyes painted on the skin by material. Recommended: A; keeping the eyes as separate pieces leaves B possible later, while C loses "floating in the jelly" (sheet 1).
7. **Silhouette reference. Answered 2026-11-14:** « Contour légèrement irrégulier » (A: a slightly irregular static outline, from sheet 1). A: sheet 1 drawings for shape and dimensions (dome with a slight base lip, round footprint, core centred at about 20 cm high), with a slight static irregularity in the contour; sheet 2 for material only. B: a perfectly smooth dome, with the wavy contour left to animation. Recommended: A.

## Out of scope, noted only
- Sheets 3 and 6 show a core flash for "taste likes" and digestion, retained as a brief flash in [DEC-09](../decisions/DEC-09-body-signals.md); the taste property signs of [DEC-14](../decisions/DEC-14-taste-output.md) are not drawn on the sheets (T10, T25).
- The burning state is drawn as a dome (N9, redraw pending).
- The liquid puddle on sheet 3 (about 90 x 6 cm) does not keep the body volume; its footprint is a gameplay value (N1, T7).
- The rig line on sheet 6 stays a proposal (T22); the mouth funnel needs edge loops on the front face (T23).

## Checked against
The six sheets, the character spec, DEC-01, DEC-02, DEC-05 and DEC-09, consistency review items D3 to D12 and N7, N9, N10, backlog tickets T6 and T21.

## Not checked
- Pixel measurements are read from the sheets, not from source files; the artist confirms them.
- Camera framing (T14) does not exist yet; the cage was measured read-only on 2026-11-14 (see [DEC-12](../decisions/DEC-12-world-scale-and-slime-size.md)), but the T27 check against the steps is still to do.
- The visual size test (three proxy domes of 8, 24 and 80 cm) used plain domes, the editor FOV and a near-square viewport, not the game camera; the camera reading is rechecked in T14.
- Triangle and material cost (T2, T24).
