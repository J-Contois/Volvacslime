# DEC-09 Body signals (dirt and core glow) - Decision record

| Field | Value |
|---|---|
| Status | Decided |
| Decided by | user, 2026-11-10 (signals) and 2026-12-07 (core flash) |
| Owner | game-designer |
| Last updated | 2026-12-07 |
| Related | Open question Q16 (closed); pillar 1; review items D7, N3, N10, G2; [DEC-03](DEC-03-dirt-and-robots.md), [DEC-14](DEC-14-taste-output.md); tickets T9, T24, T25, T26 |

**Summary.** Each continuous body signal carries one main piece of information: core colour is temperature, core intensity is dirt, size is mass, and cohesion is read from the core rhythm and the jelly softness. A brief core flash signals an event.

## Question
What do dirt and the core glow tell the player?

## Decision

| Signal | Information |
|---|---|
| Core colour | Temperature (four colours, sheet 1) |
| Core intensity (continuous) | Dirt only |
| Brief core flash | An event (like, digested) |
| Size of the slime | Mass |
| Core rhythm (slower as it drops) and jelly softness | Cohesion |

The core flash was not retained on 2026-11-10. User, 2026-12-07, chose « Oui, éclair bref »:

« Un flash court du noyau signale un événement (aime, digéré) ; il ne se confond pas avec l'intensité continue, qui dit la saleté. »

The flash is short and must not be confused with the continuous intensity.

## Still open
- Whether other events than "like" and "digested" flash (for example a rejection).
- Flash colour, duration and strength.
- How the flash stays readable on a core dimmed by dirt.
- An option to reduce flashes for photosensitive players.

## Proposal as submitted (for the record)
Core colour = temperature, doubled by shape and effects for colour-blind players; core intensity dimmed by the coating; core flash = event; cohesion = body shape only; hunger = size only (dropping "dull" from the GDD); one coating at a time among four types.

## Parameters
`CoreFlashDuration` (TODO), `CoreFlashStrength` (TODO), `CoreFlashEvents` (like, digested).

## Playtest question
Does the player tell a core flash (something happened) from a change of core intensity (dirt)?

## Impact
T9 and T24 (core parameters: the flash is separate from the dirt intensity), T25 and T26 (reactions and digestion).
