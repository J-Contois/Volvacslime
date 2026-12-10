# DEC-26 Power state of the building - Decision record

| Field | Value |
|---|---|
| Status | Decided (rules 2 to 4 superseded) |
| Decided by | user, 2026-12-09; rules 2 to 4 superseded by [DEC-29](DEC-29-cage-exits.md), 2026-12-10 |
| Owner | game-designer (writes the record; the user decides) |
| Last updated | 2026-12-10 |
| Related | [GDD](../gdd.md) chapters 1, 9b and 9c, [DEC-05](DEC-05-tone.md), [DEC-29](DEC-29-cage-exits.md), [visual direction](../../techart/visual-direction.md) V7 (owner technical-artist), completeness review items C21 and U4; tickets T37, T41 |

**Summary.** The whole building already runs on backup power when the game starts, so the emergency lights are on from the first frame. The failing cage circuit, its electric lock and the power-cut and alarm events belonged to the old cage exits and were superseded on 2026-12-10 by DEC-29.

## Question
What is the power state of the building: backup everywhere from the start, or main power until the power-cut event (completeness review C21, question U4)?

## Decision
User, 2026-12-09, answered question U4 of the review with option A (the user answered by the option letter):

« Already on backup everywhere; one failing local circuit feeds the cage lock and a few lab lights, and E2 kills it, leaving emergency light. » (option text as presented in the review)

1. The whole building already runs on backup power at the start; the emergency lights are on and the hum is fading.
2. One failing local circuit, the cage circuit, feeds the cage lock and a few lab ceiling lights.
3. The power-cut event (E2) kills the cage circuit: its lights go out and the lock opens; the emergency lights stay.
4. The alarm of E1 runs on the weak backup power and chokes out; it does not sound if the cage circuit is already cut.

**Superseded in part, 2026-12-10** ([DEC-29](DEC-29-cage-exits.md)). The user replaced the cage exits (breaking the glass panel and shorting the cable). Rules 2 to 4 lose their object: the cage has no electric lock, and the old power-cut and alarm events are gone. Rule 1 stands. Proposed: a weak ceiling light of the lab may still flicker as ambience, with no circuit rule behind it.

## Still open
- What powers the console reader, and what opens it ([DEC-10](DEC-10-cage-and-phases.md)): it is not on the cage circuit, since the whole building is on backup.

## Options considered

| Option | Principle | Benefits | Risks |
|---|---|---|---|
| A. Backup everywhere, one failing local circuit (chosen) | The emergency lights are always on; E2 kills the cage circuit only | One power state across the GDD and the visual direction; the cable clue stays local | E2 shows less change in the room than a full blackout |
| B. Main power until E2 | The lab is lit until the short circuit, then falls to backup | A strong light change at E2 | Contradicts the always-on emergency lights of the visual direction |

## Recommendation
A, which the user chose.

## Parameters
None in data; the light and alarm durations are in GDD chapter 9b.

## Playtest question
Does the player read the power cut as the cage lock failing, even though the building was already dim?

## Impact
GDD chapters 1, 9b and 9c; the visual direction V7 and lighting concept (technical-artist); tickets T37 and T41.
