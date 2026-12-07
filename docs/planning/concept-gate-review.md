# Concept gate - Review report

| Field | Value |
|---|---|
| Status | Approved |
| Owner | producer (the user decides the phase change) |
| Last updated | 2026-12-07 |
| Source of truth for | Whether the concept exit gate is met |
| Related | [Roadmap](roadmap.md), [bible](../PROJECT_BIBLE.md), [backlog](backlog.md) T28, [risks](risks.md) |

**Summary.** APPROVE: every concept exit criterion was met, and the user moved the project to pre-production on 2026-12-07. The finding that matters most for what comes next is that deadlines are unknown (Q6), so pre-production cannot be scheduled yet.

## Verdict
APPROVE. The gate is met. User decision, 2026-12-07: « Oui, pré-production ».

| Exit criterion | Met | Evidence |
|---|---|---|
| Pitch and pillars approved | Yes | Bible: pitch and pillars 1 to 5 confirmed |
| Audience and platform approved | Yes | Bible: 12+, Windows only, game references |
| Open design decisions settled | Yes | [Decision log](../design/decisions/README.md): no record waits for the user; DEC-10 is decided for a first version |
| Living GDD validated | Yes | [GDD](../design/gdd.md) 1.0, validated on 2026-12-07 |
| Slime sheets reviewed | Yes | [Sheets review](../design/reviews/slime-sheets-v1-review.md), confirmed on 2026-12-07 (T6) |

## Findings
None of these blocks the gate; all must be handled early in pre-production.

| Severity | Location | Issue | Suggested fix |
|---|---|---|---|
| Major | Bible Q6, risk R9 | Deadlines and capacity are unknown. | Give the school dates before planning the milestones. |
| Major | Bible Q7, ticket T2 | No minimum hardware, frame-time or asset budgets. | Run T2 first: T1, T3 and T12 depend on it. |
| Major | [Consistency review](../design/reviews/gdd-consistency-review.md) | Several review items accepted as risks have no ticket (for example controls G6 and the origin-to-story link G13). | Create the missing tickets when pre-production is planned. |
| Minor | Bible Q10, ticket T11 | Git LFS is not set up while binary assets are now committed. | Settle T11 before adding large assets. |
| Minor | Bible Q8, ticket T29 | Folder and naming conventions are not approved (level folder `Level` or `Maps`). | Settle with T11. |
| Minor | Bible Q17 | What "build" covers is not defined. | Settle before any building feature is planned. |

## Checked against
The concept exit gate of the [roadmap](roadmap.md), the acceptance criteria of T28, the bible, the decision log and the backlog.

## Not checked
- The content of each review item accepted as a risk was not re-examined.
- No build, playtest or performance measure exists yet: none is required to leave the concept phase.
