# 9b. Staging (cage only) - GDD chapter

| Field | Value |
|---|---|
| Status | In review (added after the 1.0 validation; every beat and duration is a proposal) |
| Owner | game-designer (the user decides every design choice) |
| Last updated | 2026-12-10 |
| Source of truth for | GDD section 9b: the staging of the cage (wake-up cinematic, scripted events, camera rules, pacing, lighting and storytelling beats) |
| Related | [GDD index](../gdd.md), [visual direction](../../techart/visual-direction.md), previous: [9. Narrative, lore and endings](09-narrative-lore-and-endings.md), next: [9c. Sound (proposed)](09c-sound.md) |

**Summary.** The cage is staged with a short wake-up cinematic, scripted events triggered by the player's actions (E1 and E2 superseded by [DEC-29](../decisions/DEC-29-cage-exits.md), E4 and E5 proposed for the new exits, E3 kept), a defeat and rebuild beat, authored camera moments, a pacing curve and lighting and storytelling beats. Everything in this chapter is proposed unless a decision is cited, and every duration is to prototype.

The user chose « Section « Staging », cage seule »: « Une cinématique d'ouverture (le réveil), 2 ou 3 événements scriptés et une courbe de rythme : de quoi planifier le bloc 3. »

Everything in this section is **proposed** (completeness review B2, 2026-12-09) and every duration is **to prototype**, except the control rule of the short shots and the defeat rule, which are decided. It covers the cage only; staging of later rooms comes with their level documents. Look, palette, light use and post-process: see the [visual direction](../../techart/visual-direction.md).

## Opening cinematic: the wake-up
The cage starts with a short Sequencer cinematic in which the slime wakes up; it introduces the creature, the cage and the abandoned lab without a word ([DEC-15](../decisions/DEC-15-slime-voice.md), pillar 5).

| Beat | Shot | What Sequencer drives | Sound cue (section 9c) |
|---|---|---|---|
| 1. Stillness | Low close shot on the litter: the slime is a still dome, read as an object | Dim lights, drips at zero | Fading lab hum, distant dripping |
| 2. First pulse | Close shot on the body: the core lights up faintly, once | Core intensity and rhythm | One soft jelly pulse |
| 3. Eyes open | Close shot on the face: the eyes open as if waking up, then blink slowly (first readable shot of the creature) | Eye opening (clip or material parameter, T25) | Wake-up vocalisation |
| 4. The giant place | Reverse low shot from the slime's height, looking up through the bars at the huge lab | A ceiling light flickers once | Light buzz, hum |
| 5. Stretch | Medium low shot: the slime shivers and stretches, and its drips start | Body animation, drip intensity rising to normal ([DEC-19](../decisions/DEC-19-slime-drips.md)) | Stretch vocalisation, first drip |
| 6. Hand-over | The camera glides behind the slime and blends into the gameplay camera, the trough in view (the slime has woken beside the lamp's beam, not in it, decided in [DEC-29](../decisions/DEC-29-cage-exits.md)) | Camera blend to the gameplay rig | Ambience continues |

- **Target duration:** `WakeUpCinematicDuration`, initial 30 s, range 20 to 40 s.
- **Return of control:** no cut to black; control returns at the end of the beat 6 blend, in the low gameplay camera of section 3.
- **Replays:** the cinematic can be skipped on later runs; nothing appears on screen to say so beyond the pause menu ([DEC-08](../decisions/DEC-08-interface-elements.md)).

## Scripted interactive events
The player's actions trigger every event; nothing is timed, water never rises by itself and there is no countdown (section 1). The old E1 (alarm burst at the broken panel) and E2 (power cut by the short circuit) belonged to the replaced exits and are **superseded** ([DEC-29](../decisions/DEC-29-cage-exits.md), 2026-12-10); their ids stay unused. Short proposal for the new exits, to develop when the user validates it: one run shows E4 or E5, then E3.

| Event | Trigger | What happens | What it shows or reveals |
|---|---|---|---|
| E4 Cage gives way (proposed) | The slime grows to the breaking step inside the cage (exit by size) | The cage creaks, then bursts open around the swollen body; a short look per [DEC-22](../decisions/DEC-22-authored-shot-control.md) | The body is strong enough to break what held it |
| E5 Through the grille (proposed) | The hot liquid slime passes the pipe grille (exit by state) | The slime drips out of the grille and gathers back into a dome as it cools | A state opens a way the body alone could not take |
| E3 Left behind | The slime's first steps outside the cage | A clipboard slides off the edge and lands face up below: the evacuation checklist of the lab's registered specimen cages, every line ticked, with no line for the slime's cage | The slime was not on the evacuation list (confirmed, section 1), told by a trace of the creator only ([DEC-18](../decisions/DEC-18-creator-presence.md)) |

`AlarmBurstDuration` is retired with E1.

## Defeat and rebuild
- **Rule (decided, [DEC-28](../decisions/DEC-28-defeat-and-respawn.md)):** at minimum mass the slime shrinks to a drop, then rebuilds at the last rest point reached, which in the cage is the nest (section 7).
- **Staging (proposed):** the core dims and the jelly goes slack as the slime shrinks, a short fade follows, and the drop rebuilds visibly at the rest point, with no text or marker ([DEC-07](../decisions/DEC-07-no-explicit-help.md), [DEC-08](../decisions/DEC-08-interface-elements.md)); the durations are in the parameters of DEC-28.

## Camera rules for staging
The gameplay camera of section 3 stays the default; staging adds only these authored moments:
- **Authored shots:** the wake-up cinematic, one short look toward E4 or E5, and one short look at the clipboard of E3, which also gives the first wide view of the lab.
- **Height:** every authored shot stays low, at the slime's height or below the furniture, looking up; never a view from above ([DEC-12](../decisions/DEC-12-world-scale-and-slime-size.md)).
- **Length:** a short shot lasts `StagingShotDuration`, initial 2 s, range 1.5 to 3 s.
- **Return:** the shot blends back to the gameplay camera behind the slime in `StagingBlendBackTime`, initial 0.75 s, range 0.5 to 1 s, with no cut to black.
- **Control during a short shot (decided, [DEC-22](../decisions/DEC-22-authored-shot-control.md), user 2026-12-09; the user's words are in the record; shot values proposed, to prototype):** the player keeps control during the shot and the camera only turns toward the event, so play is never interrupted.

## Pacing curve of the cage
The cage has no step order (section 7): discovery beats come in the order the player chooses, and the curve shows their intensity, not a sequence.

| Beat | Intensity | Tension or release |
|---|---|---|
| Wake-up cinematic | Low | Release: quiet curiosity |
| Discovery beats in any order: drinking and swelling, melting in the lamp's beam | Low to medium | Release: playful, safe discovery and small rewards |
| Attempts at an exit | Medium | Tension: searching |
| Breakthrough with E4 or E5 | High | Tension peak, then sudden release |
| Leaving the cage with E3 | Low | Release with unease: the slime was left behind |

## Lighting beats
- **Start:** dim lab already under amber emergency light ([DEC-26](../decisions/DEC-26-building-power-state.md) rule 1), and one weak ceiling light that flickers as ambience (proposed).
- **Heat lamp:** its warm glow is the brightest warm spot in the cage, so the clue is seen before it is tried (proposed).
- The cable sparks, the red beacon of E1 and the light cut of E2 are superseded with those events (DEC-29).
- **Exit:** the lab beyond is seen wide for the first time, under emergency light.

## Environmental storytelling beats (traces only, [DEC-18](../decisions/DEC-18-creator-presence.md))
- A filled trough: someone looked after the slime.
- A lab coat left on a hook and a chair knocked over: the staff left in a hurry.
- The notebook pages, with the creator's handwriting, are no longer in the cage: they move to the Bureau, where digesting one gives a fragment (section 7, section 9).
- The evacuation checklist of E3: the slime was never on the list (confirmed, section 1).

Where each trace sits is for the cage level document (T13).

## Block 3 coverage

| Element | Block 3 requirement |
|---|---|
| Authored shots and their return to play | Staging and camera work |
| Wake-up cinematic | Sequencer |
| Lighting beats | Lighting |
| Section 9c | Sound design |
| E3, E4, E5 | Interactive events |
| Pacing curve | Pacing |
| Traces and the evacuation checklist | Environmental storytelling |
