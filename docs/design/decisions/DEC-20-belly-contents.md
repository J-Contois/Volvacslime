# DEC-20 Belly contents - Decision record

| Field | Value |
|---|---|
| Status | Decided |
| Decided by | user, 2026-12-08 |
| Owner | game-designer (writes the record; the user decides) |
| Last updated | 2026-12-08 |
| Related | [GDD](../gdd.md) sections 5, 6 and 12, [DEC-08](DEC-08-interface-elements.md), [DEC-13](DEC-13-verb-hierarchy.md), [character spec](../slime-character.md), [sheets review](../reviews/slime-sheets-v1-review.md) choices 3, 4 and 7, ticket T21 |

**Summary.** The slime has no fixed object inside its belly: the only objects visible there are the ones it aspirated and kept. The permanent debris of the sheets (screw, glass shard, "EXP-07" label) are removed, and the core stays as part of the body.

## Question
Does the slime carry permanent objects inside its body, as the sheets draw them, or does its belly show only what the player put there? The answer matters for pillar 1 (the body is the resource and the dashboard), since a permanent object can read as an item of the belly inventory.

## Decision
The user, 2026-12-08: « Je n'ai pas besoin d'objet fixe à l'intérieur du ventre du slime, les seules objets visibles seront ceux que le slime aura stocker dans son ventre après les avoir aspirer. »

Rules:
1. The slime has no fixed object inside its belly: the screw, the glass shard and the "EXP-07" label of the sheets are removed.
2. The only objects visible in the belly are those the slime aspirated and kept.
3. The core stays: it is part of the body, not an object.

This replaces, for the debris, the "permanent" debris of the sheets, choices 3 (placement) and 4 (debris versus kept objects) of the [sheets review](../reviews/slime-sheets-v1-review.md), and the exception that took the glass shard shape from the sheet 2 render. The sheets in `docs/reference/` stay as received.

Observable checks:
- A slime that keeps nothing shows no object inside its body, in every state and size step.
- After the slime aspirates and keeps objects, the objects visible in the belly are exactly those.
- An object that is spat, thrown or digested is no longer visible in the belly.
- The core is visible whether the belly is empty or not.

## Still open
- Whether the name "EXP-07" survives elsewhere (story, world): TODO(question), not said by the user.
- Where kept objects float in the belly: choice 4 placed them around the core to set them apart from the debris, and whether that placement still applies is TODO(question).

## Options considered
No list of options was put to the user; the rows are the designer's summary.

| Option | Principle | Benefits | Risks |
|---|---|---|---|
| 1. No fixed object (chosen) | The belly shows only aspirated and kept objects | Every visible object is information about what the player holds; an empty belly reads as empty | The body loses a visual trace of the lab experiment that the label carried |
| 2. Permanent debris (sheets, replaced) | Screw, glass shard and label always float in the jelly | Matches the sheets and tells the creature's past | A debris can read as a kept object |

## Recommendation
The user's choice stands: it serves pillar 1 and removes the confusion between debris and kept objects. Check with the playtest question that the belly reads as intended.

## Parameters
None: the decision adds no tunable. Belly capacity stays open (consistency review G5, ticket T10).

## Playtest question
Do players understand that every object they see in the belly is one they aspirated and can use?

## Impact
- Documents: [GDD](../gdd.md), [character spec](../slime-character.md), [sheets review](../reviews/slime-sheets-v1-review.md), [decision log](README.md).
- Backlog (producer): [backlog](../../planning/backlog.md) T21 still mentions the debris.
- Art and rendering: the [asset sheet](../../assets/slime-specimen-asset-sheet.md) and the [rendering budget](../../techart/slime-prototype-rendering-budget.md) describe the debris; their owners update them and the prototype.
