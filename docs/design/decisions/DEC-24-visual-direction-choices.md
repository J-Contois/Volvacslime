# DEC-24 Visual direction choices - Decision record

| Field | Value |
|---|---|
| Status | Decided |
| Decided by | user, 2026-12-09 |
| Owner | game-designer (writes the record; the user decides) |
| Last updated | 2026-12-10 |
| Related | [Visual direction brief](../../techart/visual-direction.md) section 6 (owner technical-artist), [GDD](../gdd.md) chapter 10, [DEC-19](DEC-19-slime-drips.md), completeness review items B3 and G24 (U9); tickets T1, T2, T3 |

**Summary.** The user accepted the recommended option of each of the seven rendering choices of the visual direction brief. They are decided as starting points: every value stays to measure.

## Question
Which of the options of the seven choices of the visual direction brief (section 6) does the user keep?

## Decision
User, 2026-12-09, accepted every recommendation of the brief: « Oui, toutes ».

| # | Choice accepted |
|---|---|
| 1 | Frame target: 60 fps on the development machine for now. |
| 2 | Exposure: fixed or narrow range in the cage. |
| 3 | Block 2 VFX minimum: V1 to V3, V7, V8, V12 and V13. |
| 4 | Hardware ray tracing: measure A/B first, then decide T3. |
| 5 | Drips: keep the material method and add a Niagara variant as a cost comparison. |
| 6 | MegaLights: include it in the lighting experiment. |
| 7 | Provisional budgets of section 5 of the brief: accepted, and they stay provisional. |

The brief itself stays a Draft owned by the technical-artist; this record only holds the user's answer.

## Still open
- Target hardware (Q7) and the measured values behind every choice.
- Whether the VFX minimum must add the staging effects of the cage (completeness review C25, technical-artist). Since [DEC-29](DEC-29-cage-exits.md) (2026-12-10) the cable sparks and the alarm beacon are gone from the cage; the cage needs the hot liquid melt, the heat lamp glow and the cage breaking instead.

## Options considered
The options of each choice are listed in section 6 of the visual direction brief, recommended first.

## Recommendation
The recommended option of every choice, as the user accepted.

## Parameters
The frame target, exposure range and budgets are in the visual direction brief.

## Playtest question
Does the cage hold 60 fps on the development machine with these choices?

## Impact
Visual direction brief and rendering budget (technical-artist); GDD chapter 10; tickets T1, T2, T3.
