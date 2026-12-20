# DEC-25 Kept objects add their weight - Decision record

| Field | Value |
|---|---|
| Status | Decided |
| Decided by | user, 2026-12-09 and 2026-12-10 (kept weight slows) |
| Owner | game-designer (writes the record; the user decides) |
| Last updated | 2026-12-10 |
| Related | [GDD](../gdd.md) chapters 2 and 6, [mass, verbs and states brief](../briefs/mass-verbs-states-design-brief.md) rules 15, 41 and 42, [DEC-02](DEC-02-size-model.md), [DEC-04](DEC-04-digestion-output.md), [DEC-20](DEC-20-belly-contents.md), completeness review items C19 and U2; tickets T4, T32 |

**Summary.** The weight of the objects the slime keeps counts: a kept object adds its weight to the slime's, which slows it. The metal weight is lighter than the slime at the normal step; since [DEC-29](DEC-29-cage-exits.md) it has no role in the cage exits.

## Question
Do kept objects add their weight to the slime, for example on a pressure plate (completeness review C19, question U2)?

## Decision
User, 2026-12-09, answered question U2 of the review with « poids compté » (option A: kept objects add their weight; the metal weight is lighter than the normal slime; metal and glass are not digestible, which [DEC-04](DEC-04-digestion-output.md) records).

1. A kept object adds its weight to the slime's weight.
2. The total weight (slime plus kept objects) is what weighs on a mechanism such as a pedal.
3. The metal weight of the cage is lighter than the slime at the normal step.

User, 2026-12-10, to « Les objets gardés dans le ventre alourdissent le slime. Est-ce que ce poids doit aussi le ralentir et réduire son saut ? », answered « Oui, il ralentit » (shown: « Transporter un objet lourd devient un vrai choix. La taille reste réglée par la masse seule. »).

4. The total weight also slows the slime and lowers its jump.
5. The size step stays driven by the slime's mass alone ([DEC-02](DEC-02-size-model.md)).

**Note, 2026-12-10.** The user replaced the cage exits ([DEC-29](DEC-29-cage-exits.md)): the metal weight no longer opens the cage, and it is proposed to leave the cage with the feeder pedal. Rules 1 to 5 hold; rule 3 applies to the metal weight wherever it is placed.

## Still open
- How much the weight slows the slime and lowers its jump: formulas and values to prototype (T4).
- The weight of each object (TODO, data).

## Options considered

| Option | Principle | Benefits | Risks |
|---|---|---|---|
| A. Kept objects add their weight (chosen) | The slime carrying the metal weight weighs more | One simple rule; carrying becomes a choice | The slime carrying the weight reaches a pedal threshold: it is a deliberate extra solution to design for |
| B. Kept objects weigh nothing | Only the slime's mass counts | A heavy object cannot help by being carried | The pedal needs the weight pushed onto it, with a metal weight heavier than the slime |

## Recommendation
A, which the user chose; it keeps the metal weight aspirable by the normal slime.

## Parameters
`KeptObjectWeight` (per object, TODO); `MoveSpeedMinRatio` and `JumpMinRatio` (brief); the pedal threshold `FeederPedalMinMass` is in GDD chapter 6.

## Playtest question
Does the player understand that carrying a heavy object makes them heavier?

## Impact
GDD chapters 2 and 6 (cage objects, pedal rule); tickets T4 (mass) and T32 (cage objects).
