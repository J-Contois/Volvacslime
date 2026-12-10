# DEC-13 Verb hierarchy - Decision record

| Field | Value |
|---|---|
| Status | Decided |
| Decided by | user, 2026-12-07 |
| Owner | game-designer (writes the record; the user decides) |
| Last updated | 2026-12-10 |
| Related | [GDD](../gdd.md) section 2, [DEC-04](DEC-04-digestion-output.md), [DEC-06](DEC-06-duration-and-cuts.md), [DEC-16](DEC-16-drinking-water.md), review items C3 and N5; tickets T5, T10, T25 |

**Summary.** Aspirate, taste and digest are the core verbs; keep, spit and throw are secondary, and spitting mass is the same verb as spitting. In production, aspirate, spit and throw are tuned first, then taste and digest.

## Question
Which of the six verbs are core (C3), is spitting mass a separate verb (N5), and does the ranking set the prototype order?

## Decision
User, 2026-12-07, chose « 3 centraux + 3 secondaires »:

« Au cœur : aspirer, goûter, digérer (le pitch). Secondaires : garder, recracher, lancer. Recracher de la masse est le même verbe que recracher. »

| Rank | Verbs |
|---|---|
| Core (the pitch) | Aspirate, taste, digest |
| Secondary | Keep, spit, throw |

Spitting mass is not a seventh verb: it is the spit verb.

**Prototype order.** User, 2026-12-07, chose « Manipulation d'abord »:

« Aspirer, recracher, lancer sont réglés en premier (tout en dépend), puis goûter et digérer. Le rang des verbes reste celui du jeu, pas de la production. »

1. Aspirate, spit and throw are tuned first.
2. Taste and digest come after.
3. The verb rank describes the game, not the production order.

## Still open
- Where "keep" falls in the prototype order.
- What the ranking changes for the cut order.
- Rules of spitting mass: amount, lower limit, and whether the spat mass can be taken back; it is the way back after growing ([DEC-16](DEC-16-drinking-water.md)).
- What becomes of the split uses once "split" is merged with spitting mass, the last item of the cut order ([DEC-06](DEC-06-duration-and-cuts.md), decided).
- ~~How the input chooses between spitting an object and spitting mass (G6).~~ Answered on 2026-12-10, see below.

## Input for spitting mass
User, 2026-12-10, after playing the prototype, did not want one button for both: with an object in the belly, the slime could not spit mass. The user chose the key « A » (AZERTY layout). The right mouse button only spits kept objects; A only spits mass. The verb ranking above does not change.

## Options considered

| Option | Principle | Benefits | Risks |
|---|---|---|---|
| Three core and three secondary (chosen) | Aspirate, taste and digest carry the pitch; keep, spit and throw support them | Matches the pitch and pillar 3; one verb fewer with spit mass merged | The core verbs taste and digest are tuned after aspirate, spit and throw |

The other options shown to the user are not recorded.

## Recommendation
No written recommendation preceded this record.

## Parameters
`SpitMassAmount` (TODO), `SpitMassMinimumRemaining` (TODO).

## Playtest question
Asked what the slime does, does the player name aspirating, tasting and digesting?

## Impact
T5 (verbs prototype: aspirate, spit and throw first), T10 (design brief), T25 (the sheets draw separate spit and spit mass animations: check them against one verb).
