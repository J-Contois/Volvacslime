# DEC-16 Drinking and water - Decision record

| Field | Value |
|---|---|
| Status | Decided |
| Decided by | user, 2026-12-07 |
| Owner | game-designer (writes the record; the user decides) |
| Last updated | 2026-12-07 |
| Related | [GDD](../gdd.md) section 5, [DEC-02](DEC-02-size-model.md), [DEC-03](DEC-03-dirt-and-robots.md), [DEC-04](DEC-04-digestion-output.md), [DEC-13](DEC-13-verb-hierarchy.md), review items D8 and C9; tickets T4, T5, T10, T13, T27 |

**Summary.** Drinking gives mass, and unlimited water is allowed. Its counterparts are that a bigger slime no longer fits narrow passages and that spitting lets it come back.

## Question
Is drinking water a mass source, and can the water of the flooded basement be unlimited (D8)?

## Decision
User, 2026-12-07, chose « Oui, avec contreparties »:

« Boire donne de la masse (comme "certains liquides" du GDD) ; l'eau illimitée est permise car grossir bloque les passages étroits et recracher permet de revenir. »

1. Drinking gives mass.
2. Unlimited water is allowed.
3. Growing blocks narrow passages.
4. Spitting lets the slime come back.

## Still open
- Which liquids besides water give mass.
- How the player drinks, and the mass gained per amount.
- Whether unlimited water cancels hunger, and whether hunger stays (C9).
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
