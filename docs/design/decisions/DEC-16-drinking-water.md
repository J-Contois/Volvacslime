# DEC-16 Drinking and water - Decision record

| Field | Value |
|---|---|
| Status | Decided |
| Decided by | user, 2026-12-07 and 2026-12-09 |
| Owner | game-designer (writes the record; the user decides) |
| Last updated | 2026-12-10 |
| Related | [GDD](../gdd.md) section 5, [DEC-29](DEC-29-cage-exits.md) (cage trough), [DEC-02](DEC-02-size-model.md), [DEC-03](DEC-03-dirt-and-robots.md), [DEC-04](DEC-04-digestion-output.md), [DEC-13](DEC-13-verb-hierarchy.md), [DEC-17](DEC-17-belly-crafting.md), review items D8, C9, C18; tickets T4, T5, T10, T13, T27 |

**Summary.** Drinking gives mass, and unlimited water is allowed. Its counterparts are that a bigger slime no longer fits narrow passages and that spitting lets it come back. In the slice, water is drunk only: it becomes mass, and spitting mass releases slime, not water.

## Question
Is drinking water a mass source, and can the water of the flooded basement be unlimited (D8)?

## Decision
User, 2026-12-07, chose « Oui, avec contreparties »:

« Boire donne de la masse (comme "certains liquides" du GDD) ; l'eau illimitée est permise car grossir bloque les passages étroits et recracher permet de revenir. »

1. Drinking gives mass.
2. Unlimited water is allowed.
3. Growing blocks narrow passages.
4. Spitting lets the slime come back.

**Water in the slice, user, 2026-12-09** (completeness review C18, question U1, option A: drunk only). The user wrote:

« A part si tu trouve une utilité à l'eau de la recracher, c'est mieux de le garder que en masse. »

5. In the slice, water is drunk and becomes mass only: it is not stored as a substance and not spat as water.
6. Spitting mass releases slime mass, not water; spat mass does not wet anything.
7. The water bottle stays the only way to wet the frayed cable of the cage.

**Superseded in part, 2026-12-10** ([DEC-29](DEC-29-cage-exits.md)). The user replaced the cage exits: the slime now drinks at a trough in the cage, and the bottle-on-cable exit is gone. Rule 7 no longer applies; proposed, the bottle and the frayed cable leave the cage. Rules 1 to 6 hold: drinking at the trough gives mass, and swelling breaks the cage from inside (DEC-29; how this fits rule 3 and the "growth refused" rule of DEC-02 is proposed there).

## Still open
- Whether a use is found later for spitting water back (user, 2026-12-09: only if a use is found; otherwise water stays mass).
- Which liquids besides water give mass.
- How the player drinks, and the mass gained per amount.
- Whether unlimited water cancels hunger: hunger stays as a slow drift that stops at the normal-step minimum (user, 2026-12-10, C9, [brief](../briefs/mass-verbs-states-design-brief.md) rule 12); the playtest checks the balance.
- What happens when the slime drinks with no room to grow ([DEC-02](DEC-02-size-model.md): the step does not increase).
- Level rule to apply: spitting mass must be possible wherever growing could trap the slime.

## Options considered

| Option | Principle | Benefits | Risks |
|---|---|---|---|
| Drinking gives mass, with counterparts (chosen) | Water gives mass without limit; size and spitting balance it | Fits the GDD; no counter to manage | Unlimited water may cancel hunger (C9) |

The other options shown to the user are not recorded.

## Recommendation
No written recommendation preceded this record.

## Parameters
`DrinkMassGainPerSecond` (TODO), `DrinkableLiquids` (water; others TODO).

## Playtest question
Does a player who grew by drinking understand that spitting lets them fit through again?

## Impact
T4 (mass sources), T5 (spit mass), T10 (design brief), T13 and T27 (narrow passages against growth).
