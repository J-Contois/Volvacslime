# DEC-22 Control during authored shots - Decision record

| Field | Value |
|---|---|
| Status | Decided |
| Decided by | user, 2026-12-09 |
| Owner | game-designer (writes the record; the user decides) |
| Last updated | 2026-12-09 |
| Related | [GDD](../gdd.md) chapter 9b, [DEC-12](DEC-12-world-scale-and-slime-size.md), completeness review items B2 and G24 (U9); tickets T37, T41 |

**Summary.** During a short authored camera shot toward an event, the player keeps control and the camera only turns toward the event. Play is never interrupted by these shots.

## Question
When the camera looks at a scripted event (the alarm, the power cut, the clipboard), does the player lose control?

## Decision
User, 2026-12-09, chose « Le joueur garde la main »:

« La caméra se tourne seulement vers l'événement. »

1. During a short authored shot the player keeps control.
2. The camera only turns toward the event; it does not take over the player's movement.
3. The rule covers short shots at events, not the opening cinematic, which the GDD stages separately.

## Still open
- Shot length and blend-back time: values proposed in the GDD (chapter 9b), to prototype.

## Options considered

| Option | Principle | Benefits | Risks |
|---|---|---|---|
| The player keeps control (chosen) | The camera turns toward the event while play goes on | Play is never interrupted | The player may look away and miss the event |

The other options shown to the user are not recorded.

## Recommendation
No written recommendation preceded this record.

## Parameters
`StagingShotDuration`, `StagingBlendBackTime` (initial values proposed in the GDD, chapter 9b).

## Playtest question
Does the player notice the event the camera turns toward, even while moving?

## Impact
GDD chapter 9b; tickets T37 and T41 (staging and events).
