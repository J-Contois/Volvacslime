# DEC-12 World scale and slime size - Decision record

| Field | Value |
|---|---|
| Status | Decided |
| Decided by | user, 2026-11-14 (size, confirmed after the visual size test) and 2026-12-08 (the slime rests on the ground, 14.5 cm high) |
| Owner | game-designer (writes the record; the user decides) |
| Last updated | 2026-12-08 |
| Related | [GDD](../gdd.md) sections 3, 5 and 7, [DEC-02](DEC-02-size-model.md), [DEC-19](DEC-19-slime-drips.md), [character spec](../slime-character.md), review items D4 and N7, tickets T4, T13, T14, T21, T22, T26, T27 |

**Summary.** The world stays at real scale (x1), as the lab level and the first cage are built, and the slime is small in it: 24 x 24 x 14.5 cm at the normal step, resting on the ground, with steps of 12 x 12 x 7.25 and 36 x 36 x 21.75 cm. The user confirmed 24 cm after a disposable visual test of three proxy sizes (8, 24 and 80 cm) in the lab; the world scale x1 is part of the same record.

## Question
How big is the slime in engine, and at what scale is the world built? The sheets give 80 x 80 x 53 cm "story size about 8 cm, world x10", but the lab and the first cage are built at real human scale, and the x10 world appears only in the caption of sheet 1, not in the original GDD. The answer sets the camera reading (pillar 1, the body is the dashboard), what fits in openings, and the cost of every level asset.

## Decision
The user chose option 1 (2026-11-14): « Option 1 : 24 cm, monde ×1 ». It means:

1. **World scale x1.** The world stays at real scale. Nothing is built at x10 in engine; the x10 statements of the GDD review and the sheet 1 caption are outdated.
2. **Slime size.** 24 x 24 x 14.5 cm at the normal step (height about 0.60 x width), resting on the ground, pivot on the ground (centred), front = +X. The drips are an animated effect and not part of the body geometry ([DEC-19](DEC-19-slime-drips.md)), so they do not count in the size. On 2026-12-08, to the question « Sans pointes fixes, la base du dôme (relevée de 1,5 cm pour les gouttes) doit-elle redescendre au sol ? », the user chose « Posé au sol »: « Le slime repose sur le sol avec la même silhouette que sur la planche ; sa hauteur devient 14,5 cm au lieu de 16. » This replaces the 16 cm total height with drips of 2026-12-07.
3. **Size steps** (the three steps of [DEC-02](DEC-02-size-model.md), sheet factors x0.5, x1, x1.5). One body is scaled uniformly, so every step keeps the same ratios and rests on the ground:

| Step | Factor | Size (width x depth x height) |
|---|---|---|
| Small | x0.5 | 12 x 12 x 7.25 cm |
| Normal | x1 | 24 x 24 x 14.5 cm |
| Large | x1.5 | 36 x 36 x 21.75 cm |

4. **Miniature reading.** The user chose « Tout petit dans un lieu géant »: a low camera inside the world, looking up, as in Grounded, Pikmin 4 or Stray. The dollhouse or tilt-shift reading (camera above the world) is not wanted.
5. **Visual test before fixing the size.** The user answered « Oui, faire le test »: a disposable visual test (three proxy domes of 8, 24 and 80 cm in the lab, low camera) was run before the size was fixed. After seeing the screenshots the user answered: « Confirmer 24 cm ». The record is Decided.

Test summary (unreal-engineer, disposable, level not saved; screenshots `Saved/Screenshots/ScaleTest_*.png`, git-ignored): three plain proxy domes without drips (total height 0.66 x width) at three spots of the lab, low camera, FOV 90. Near the exit door, 24 cm reads as a small creature dwarfed by the door and furniture ("tiny in a giant place" works), 8 cm is nearly lost and 80 cm reads as a pet or a boulder. In the hamster cage, 24 cm is as big as the tunnel and the wheel and reads pet-sized, because the cage props were sized around the old 37.5 cm test slime: a level issue, not a size issue. At the vent grille, 24 cm is about the grille size and the fridge reads giant. Limits: near-square editor viewport, editor FOV instead of the game camera, plain domes.

6. **Base mesh now.** The user answered « Oui, modéliser maintenant »: the base mesh is modelled now with the sheet proportions, and the final size is applied by a uniform scale, so a different size after the test needs no remodelling.

## Still open
- Fit width and fit height per step: an Unreal capsule cannot be wider than tall, so "what fits" (openings, passages) cannot be the dome's own width and height. TODO(question) for the unreal-engineer: the fit values of each step.
- Camera distance, height and field of view by step, keeping the "tiny in a giant place" reading: values to prototype (T14).
- Mass thresholds, hysteresis and swell amplitude of [DEC-02](DEC-02-size-model.md): still to prototype, now on the step values above.
- Whether the sheet steps x2 and x2.5 (48 and 60 cm wide) stay as later values: not in the slice.

## Options considered

| Option | Principle | Benefits | Risks |
|---|---|---|---|
| 1. 24 cm, world x1 (chosen) | Real-scale world, slime 24 cm wide at the normal step | The lab and the cage already exist at real scale: no rebuild; real-size assets and the standard engine settings keep working; the slime reads as tiny against a bench of 87 to 92 cm | A small body: camera, collision capsule and fine movement must be tuned at this size (T14, T26); the visual test checks the reading |
| 2. 8 cm, real scale | The "story size" of the sheets used as the engine size, in a real-scale world | Most literal reading of the sheets | Not kept: engine risk, a body this small stresses collision, camera near plane, physics stability and shadows |
| 3. World x10, slime 80 cm | The sheet 1 setup: the world is scaled up around an 80 cm slime | Slime stays in the range where the engine is comfortable | Not kept: content cost, the lab and the cage would be rebuilt or rescaled, and x10 touches gravity, jumps, Chaos masses, Character Movement, shadows and Lumen |

Evidence behind the choice (read-only measurements of the lab level and the first cage, 2026-11-14):
- The lab and the cage are at real human scale: benches 87 to 92 cm, doors 110 to 200 wide, cage clear height 56 cm above the litter, tunnel about 37 to 40 cm across, vent grille 38.9 x 37.7, pump pipe 25.
- At the sheet size (80 x 80 x 53) the slime would be about 0.6 of a bench's height: a pet-sized animal, not a tiny creature. At 24 cm wide and 14.5 cm high it is about a sixth of the bench's height.

## Recommendation
Option 1, which the user chose and confirmed after the visual test. It serves pillar 1 (the body is read against a world whose scale is known) and the premise of the GDD (doors, handles and furniture are huge for the slime, [GDD section 1](../gdd.md)) without rebuilding the level.

## Parameters
Names to expose in data (initial values; ranges are the test and the prototype to settle):

| Name | Initial value | Range | Purpose |
|---|---|---|---|
| `WorldScale` | 1 | fixed | The world is built at real scale |
| `SlimeNormalWidthCm` | 24 | fixed by the decision; the prototype may only refine it | Width and depth of the body at the normal step |
| `SlimeNormalHeightCm` | 14.5 | fixed by the decision | Height of the body at the normal step, from the ground to the top |
| `SizeStepScales` | 0.5, 1, 1.5 | slice steps; x2 and x2.5 later | Factors of [DEC-02](DEC-02-size-model.md) applied to the normal width and height |
| `SizeStepFitWidthCm`, `SizeStepFitHeightCm` | TODO(question) | per step | What fits, separate from the visual size (capsule rule) |

## Playtest question
Does the player feel tiny in a giant place, and still read the slime's size against an opening before trying it?

## Impact
- Backlog (producer): T4 (size values), T13 (cage greybox measures), T14 (camera for the low "tiny" reading), T21 (mesh size and the modelling start), T22 (rig on the step scales), T26 (collision fit values), T27 (cage and scale check now measures the real-scale cage against these steps).
- Level: the cage props (tunnel, wheel and other props) were sized around the old 37.5 cm test slime and must be resized to the 24 cm slime, with the cage dimensions checked against the three steps (T13, T27).
- Documents: [GDD](../gdd.md), [character spec](../slime-character.md), [consistency review](../reviews/gdd-consistency-review.md) (D4 and N7), [sheets review](../reviews/slime-sheets-v1-review.md), [DEC-02](DEC-02-size-model.md). The backlog, the [asset sheet](../../assets/slime-specimen-asset-sheet.md) and the [rendering budget](../../techart/slime-prototype-rendering-budget.md) still use the 16 cm height: their owners update them.
- Sheet 1 of `docs/reference/slime_sheets/` still says "world x10": the sheets are user-owned, so the caption is outdated until the user changes it.
