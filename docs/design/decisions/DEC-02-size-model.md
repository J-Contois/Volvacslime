# DEC-02 Size model - Decision record

| Field | Value |
|---|---|
| Status | Decided |
| Decided by | user, 2026-11-13 (size model) and 2026-12-07 (one body scaled) |
| Owner | game-designer |
| Last updated | 2026-12-10 |
| Related | [GDD](../gdd.md) sections 3, 5 and 10, [sheets review](../reviews/slime-sheets-v1-review.md) choice 2, review items D3, D4, N7; tickets T4, T14, T21, T22, T26, T27 |

**Summary.** The slime's mass stays continuous and drives a slight visible swell inside the current size step; the size that decides what fits changes only at step thresholds, with hysteresis. The vertical slice uses three steps (small, normal, large) made of one body scaled uniformly; the five sheet steps remain values to tune later.

## Question
The GDD scales the slime with its mass; the sheets show five steps (x0.5 to x2.5). The user asked: continuous scaling, only two or three steps (eating changes mass by grams), "or a better way".

## Decision
Option C, the hybrid, as proposed. The user: « Je suis pour ta proposition "Hybride, 3 paliers" » (2026-11-13).

1. Mass is continuous. Grams eaten or lost always move it.
2. Mass drives a slight visible swell of the body inside the current step, so hunger and small damage stay readable ([DEC-09](DEC-09-body-signals.md): size = mass).
3. The size step decides what fits (openings, belly volume class, objects that can be pushed). It changes only when mass crosses a threshold.
4. Thresholds use hysteresis, so mass hovering around a threshold does not make the slime flip between steps.
5. Growth into a larger step is refused when there is no room: the slime stays in its current step and the player gets "too tight" feedback.
6. The vertical slice has three steps: small, normal, large. The five sheet steps (x0.5, x1, x1.5, x2, x2.5) stay values to tune later; they are not part of the slice.

**How the steps are made.** User, 2026-12-07, chose « Un corps, mis à l'échelle »:

« Un seul modèle agrandi ou réduit uniformément. Des proportions différentes pourront venir plus tard par les os (T22). »

Content tags: the model is confirmed; step values, thresholds, hysteresis and swell amplitude are to prototype.

**Amended, 2026-12-10: the body scale follows the mass continuously.** After playing the drinking prototype, where the size barely moved and then jumped at a threshold, the user chose « En continu ». This replaces rule 2 (slight swell inside a step): the visible scale now follows the mass over the whole range, with x0.5, x1 and x1.5 reached at 1, 3 and 5 kg (to prototype). Rules 3 to 6 hold: the three steps and their thresholds still decide gameplay rules. Consequence to check when openings are built: inside a step the body is no longer a single size, so an opening has to be measured against the largest body of its step.

## Still open
- Mass thresholds, after the cage measurement (T27). The step sizes and the world scale are set by [DEC-12](DEC-12-world-scale-and-slime-size.md) (decided, 2026-11-14).
- Hysteresis width and swell amplitude: to prototype.
- Whether different proportions per step are wanted later, by bones (T22).
- Proposed exception to rule 5, needed by the cage exit by swelling ([DEC-29](DEC-29-cage-exits.md), user 2026-12-10): growth blocked only by growth-breakable objects whose `GrowthBreakStep` is at or below the target step happens and breaks them; any other blocked growth is still refused ([brief](../briefs/mass-verbs-states-design-brief.md) rule 50). To decide.
- Which of the five sheet steps the three slice steps map to: answered in [DEC-12](DEC-12-world-scale-and-slime-size.md), x0.5, x1 and x1.5 (12, 24 and 36 cm).

## Options considered

| Option | Principle | Benefits | Risks |
|---|---|---|---|
| A. Continuous | Scale follows mass continuously | GDD rules work as written (slow hunger and damage visible); simplest to code | Player cannot tell whether a gap fits; level design on a continuum is hard |
| B. Five steps (sheet 3) | x0.5, x1, x1.5, x2, x2.5; 0.8 s transition | Readable thresholds; easy progression gates; matches the sheets | Hunger and small damage invisible between steps; a step change in a pipe can trap the slime; 1-to-5 size range is hard for camera and physics |
| C. Hybrid (chosen) | Mass stays continuous and drives a slight visible swell inside the current step; the size that decides what fits changes only at step thresholds, with hysteresis; growth is refused without room ("too tight" feedback) | Readable gates and an always-visible resource; keeps the sheets and the GDD | Two tuning layers; limit bugs at step boundaries, to cover in QA |

## Recommendation
Not applicable: decided by the user, who chose the recommended option C with three steps for the vertical slice. It serves pillar 1 (mass always readable) and pillar 4 (predictable thresholds, so experimenting is not frustrating).

## Parameters
`SizeStepScales` (0.5, 1, 1.5 for the slice steps, x2 and x2.5 later; see the parameters of [DEC-12](DEC-12-world-scale-and-slime-size.md)), `SizeStepMassThresholds` (TODO), `SizeStepHysteresis` (TODO), `SizeStepTransitionTime` (0.8 s, sheet 6), `InStepScaleVariation` (TODO).

## Playtest question
Does the player know, before trying, whether the slime will fit through an opening?

## Impact
T4 (mass and size), T14 (camera), T21 and T22 (mesh and rig), T26 (integration). QA covers the step boundaries (hysteresis, growth refused in a tight spot). The step values and the world scale (x1) come from [DEC-12](DEC-12-world-scale-and-slime-size.md).
