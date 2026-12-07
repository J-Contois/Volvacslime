# DEC-06 Duration and cut order - Decision record

| Field | Value |
|---|---|
| Status | Decided |
| Decided by | user, 2026-12-07 |
| Owner | game-designer (writes the record); producer and user (final scope) |
| Last updated | 2026-12-07 |
| Related | [GDD](../gdd.md) section 11; open questions Q13, Q6; review items C16, G8, N5; risks R4, R13 |

**Summary.** The target duration has a ceiling of 3 to 4 hours, reviewed after the vertical slice and once the school dates are known. Features are cut in a fixed order; the verbs, mass, states, reactions and fragments are kept.

## Question
What is the target duration, and which GDD features are cut first?

## Decision
User, 2026-12-07. Question shown:

« valides-tu un plafond de 3 à 4 h et cet ordre de coupe (en premier : construction par assemblage, mutations permanentes, combat et robots, fins réduites à 1 ou 2, biomes réduits à 3 ou 4, la scission fusionnée avec "recracher de la masse") ? »

The user chose « Oui, 3 à 4 h et cet ordre »:

« Plafond revu après la tranche verticale et quand les dates scolaires seront connues. Sont gardés : verbes, masse, états, réactions, fragments. »

1. The duration has a ceiling of 3 to 4 hours.
2. The ceiling is reviewed after the vertical slice and when the school dates are known (Q6).
3. The cut order, first cut at the top:
   1. Build by assembly.
   2. Permanent mutations.
   3. Combat and robots.
   4. Endings reduced to 1 or 2.
   5. Biomes reduced to 3 or 4.
   6. Split merged with "spit mass".
4. Kept: verbs, mass, states, reactions, fragments.

## Still open
- The ceiling review itself, after the vertical slice and once the school dates are known (Q6).
- What triggers a cut, and when.
- What becomes of the split uses (weight, bait, relay) once split is merged with spitting mass.
- What "build" covers (Q17).

## Options considered

| Option | Principle | Benefits | Risks |
|---|---|---|---|
| 3 to 4 h ceiling and this cut order (chosen) | Low end of the GDD range, with an order set in advance | Scope can shrink without a new debate | The ceiling is set before deadlines and production speed are known |

The other options shown to the user are not recorded.

## Recommendation
The proposal matched the decision. It also suggested the following points, which the user was not asked about and which stay proposed:

- Sticking and freezing stay possible as reactions when build is cut (pillar 2).
- The temporary properties of [DEC-04](DEC-04-digestion-output.md) replace permanent mutations; DEC-04 places them after the vertical slice.
- The remaining biomes are for example hall, kitchen, cold room and basement, with one state of matter per biome.

## Parameters
None in data: the ceiling and the cut order are scope rules.

## Playtest question
From the measured play time of the vertical slice, is a game within 3 to 4 hours still the right ceiling?

## Impact
Bible, roadmap, backlog and risks R4 and R13 (producer); GDD sections 2, 6, 7, 9 and 11.
