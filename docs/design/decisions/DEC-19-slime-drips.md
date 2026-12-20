# DEC-19 Slime drips - Decision record

| Field | Value |
|---|---|
| Status | Decided |
| Decided by | user, 2026-12-08 |
| Owner | game-designer (writes the record; the user decides) |
| Last updated | 2026-12-08 |
| Related | [GDD](../gdd.md) sections 5 and 10, [DEC-12](DEC-12-world-scale-and-slime-size.md), [DEC-09](DEC-09-body-signals.md), [character spec](../slime-character.md), [sheets review](../reviews/slime-sheets-v1-review.md) choice 5, tickets T21, T22, T24, T25, T26 |

**Summary.** The slime's drips are a permanent animated visual effect, not fixed geometry: from time to time a drop forms, stretches, falls and disappears, without changing the mass. The intensity is adjustable so that gameplay can drive it later.

## Question
What are the drips of the sheets: fixed shapes on the body, or matter that flows? When do they appear, and do they really remove mass in the game? The answer matters for pillar 1 (the body is the resource and the dashboard), since a drip looks like lost matter.

## Decision
The user, 2026-12-08: « Les gouttes ne sont pas du maillage fixe qui ne bouge pas sur le personnage mais plutôt quelque choses qui coule comme si qu'il perdait de la masse. »

Then, to the question « Les coulures du slime : quand apparaissent-elles, et lui font-elles vraiment perdre de la masse dans le jeu ? », the user chose « Visuel permanent »: « Une goutte se forme, s'étire, tombe et disparaît de temps en temps, sans changer la masse. L'intensité sera réglable pour la lier au jeu plus tard. »

Rules:
1. The drips are an animated visual effect, not fixed geometry: the body carries no static drip shape.
2. From time to time a drop forms, stretches, falls and disappears.
3. The effect is permanent: it is part of the slime's look and needs no player action or gameplay event.
4. The effect never changes the mass, so it never changes the size or the size step.
5. The intensity of the effect is adjustable, so that it can be linked to gameplay later; no such link is designed now.

The same day, the user also chose that the slime rests on the ground now that no fixed drip tips hold it up: the answer and the sizes are in [DEC-12](DEC-12-world-scale-and-slime-size.md).

Observable checks:
- A still frame of the body without the effect shows no drip shape and no gap under the slime.
- Watching the slime long enough shows a drop forming, stretching, falling and disappearing.
- Mass, size and size step are the same before and after any number of drops.
- Changing the intensity value changes the effect without changing the body mesh.

## Still open
- Initial value and range of the intensity, and what it changes (how often, how big, how many drops at once): TODO(question), to prototype.
- Where the drops form, and whether the two diagonal positions of sheet 1 ([sheets review](../reviews/slime-sheets-v1-review.md), choice 5) still apply: TODO(question).
- Whether the drips run in the frozen, hot liquid and burning states: TODO(question).
- Whether the drop size and frequency follow the size step: TODO(question).
- What the intensity is linked to later (for example hunger or damage), if anything: not decided.
- Rendering method and its cost: art and rendering (technical-artist, blender-artist).

## Options considered
The other options offered to the user are not recorded; rows 2 and 3 are the designer's summary.

| Option | Principle | Benefits | Risks |
|---|---|---|---|
| 1. Permanent visual effect (chosen) | A drop forms, stretches, falls and disappears from time to time, without changing the mass | Alive and in line with the user's intent; no new gameplay rule; adjustable later | Can be read as real mass loss while the mass does not change |
| 2. Fixed drips on the mesh (previous answer, replaced) | Two static drip shapes holding the body above the floor | Cheap and close to the sheet 1 drawing | Rejected by the user: the drips must flow |
| 3. Drips that remove mass | Each drop lowers the mass | What the player sees is what happens | Adds a permanent drain to balance, on top of the proposed hunger |

## Recommendation
The user's choice stands. To protect pillar 1, keep the drops small and occasional enough that they do not read as hunger or damage, and check it with the playtest question; if players read a real loss, either lower the intensity or link it to actual mass loss.

## Parameters

| Name | Initial value | Range | Purpose |
|---|---|---|---|
| `SlimeDripIntensity` | TODO(question) | TODO(question) | Strength of the drip effect, exposed in data so that gameplay can drive it later |

## Playtest question
Do players see the drips as part of the creature's look, or do they believe the slime is losing mass?

## Impact
- Documents: [GDD](../gdd.md), [character spec](../slime-character.md), [sheets review](../reviews/slime-sheets-v1-review.md), [decision log](README.md), [DEC-12](DEC-12-world-scale-and-slime-size.md).
- Backlog (producer): T21 still describes floor drips as mesh details with tips at ground level; the effect itself needs an owner and a ticket (T22, T24, T25 and T26 are the neighbouring ones).
- Art and rendering: the [asset sheet](../../assets/slime-specimen-asset-sheet.md) and the [rendering budget](../../techart/slime-prototype-rendering-budget.md) describe modelled drips and a raised dome; their owners update them and the prototype.
