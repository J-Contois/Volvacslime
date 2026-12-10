# Mass, verbs and states - Design brief

| Field | Value |
|---|---|
| Status | Approved |
| Owner | game-designer |
| Last updated | 2026-12-10 |
| Source of truth for | Player-facing rules and tunables of mass, size, defeat, the six verbs and the temperature states |
| Related | [Bible](../../PROJECT_BIBLE.md), GDD chapters [2](../gdd/02-core-gameplay.md), [5](../gdd/05-character.md), [6](../gdd/06-mechanics-and-systems.md) and [7](../gdd/07-world-and-levels.md), [decision log](../decisions/README.md), [DEC-29](../decisions/DEC-29-cage-exits.md), tickets T4, T5, T7, T30, T32 in the [backlog](../../planning/tickets.md) |

**Summary.** Mass is the slime's only resource: it sets the size step, what the belly holds, what the body weighs and when the slime is defeated. This brief turns the GDD into numbered, testable rules and data tunables for the cage prototypes (mass T4, verbs T5, built on the T30 architecture), the two cage exits decided on 2026-12-10 (DEC-29: swell at the trough, or melt under the heat lamp and pass the pipe grille) and the states (T7, hot liquid now needed in the cage). Only rules tagged with a decision are settled; every number is a starting point to prototype.

**Tags.** **decided** (with its DEC id), **proposed** (the user has not chosen), **GDD** (from the living GDD, behaviour to prototype). Every value is **to prototype**. Mass is in kilograms, the unit of object physics mass, so kept-object weight adds directly (proposed).

## Scope

| Part | Rules | Ticket | When |
|---|---|---|---|
| Cage slice | 1 to 43: mass, losses, defeat, the six verbs, cohesion and movement | T4, T5 (T32 uses them) | Now |
| Cage exits | 50 to 57: growth breaks the cage, heat lamp, pipe grille, waking by the beam, mass in the cage ([DEC-29](../decisions/DEC-29-cage-exits.md)) | T4, T7 (hot liquid part), T32 | Now |
| States | 44 to 49: hot liquid for the cage now; frozen and burning in later rooms | T7 | Hot liquid now, no longer cut first ([DEC-10](../decisions/DEC-10-cage-and-phases.md) rule 7); frozen and burning after the cage, still cut first above 70 percent load |

## Goal
The player reads everything from the body: drinking grows it, spitting shrinks it, carrying makes it heavier, and running out of mass turns it into a drop that rebuilds. Each verb gives a quick, predictable result the player can find without help.

## Pillars served
- 1: mass is spent and shown by size, with no gauge.
- 2: weight, digestibility and states come from per-object data, not scripts.
- 3: taste and digest are how the player learns about matter.
- 4: rules are predictable and nothing traps the slime, so trying is cheap.

## Rules

### Mass and size (T4)
1. Mass is continuous between `MinMass` and `MaxMass`; every gain or loss moves it (decided [DEC-02](../decisions/DEC-02-size-model.md); bounds proposed).
2. Inside a step, mass drives a slight swell of up to `InStepScaleVariation` (decided DEC-02).
3. Three steps, small, normal and large, 12, 24 and 36 cm wide, are one body scaled by `SizeStepScales` (decided DEC-02, [DEC-12](../decisions/DEC-12-world-scale-and-slime-size.md)).
4. The step grows when mass reaches the next `SizeStepMassThresholds` value and shrinks only below that value times (1 - `SizeStepHysteresis`) (decided DEC-02).
5. Only the step decides what fits, through a fit width and height per step set by the unreal-engineer (decided DEC-12; values open).
6. Growth without room is refused with the "too tight" reaction, and mass stops just below the threshold until there is room (decided DEC-02; the mass stop proposed); the one exception is the growth-breakable cage, rule 50.
7. The slime wakes at `StartMass`, in the normal step (proposed).

### Mass sources and losses (T4)
8. Holding aspirate on a water source drinks it: `DrinkMassGainPerSecond`, no water limit, body mass only, never a kept substance and no belly room (decided [DEC-16](../decisions/DEC-16-drinking-water.md); input proposed).
9. Digesting a digestible object adds its `DigestMassGain`; a toxic object removes `ToxicMassLoss` (decided [DEC-04](../decisions/DEC-04-digestion-output.md)).
10. Aspirating, keeping and tasting give no mass (decided DEC-04).
11. Spitting mass removes `SpitMassAmount` per spit; the spat slime wets nothing and is lost; spitting stops at `SpitMassMinimumRemaining` (decided [DEC-13](../decisions/DEC-13-verb-hierarchy.md), DEC-16; the loss and the floor proposed).
12. Hunger removes `HungerMassLossPerSecond` and stops at `HungerMassFloor`, the normal-step minimum, so it never shrinks the slime to the small step or defeats it (decided, user 2026-12-10, closes C9; rate and floor to prototype).
13. Each touch of a live cable removes `CableContactMassLoss`, never enough to reach `MinMass` from the normal step (GDD ch6 rule 6); there is no live cable in the cage since DEC-29 (proposed).
14. A fall higher than `FallSafeHeightCm` removes `FallMassLossPerMeter` per metre above it; the table under the cage (about 92 cm in the greybox) never defeats a normal-step slime (proposed, backlog decision inbox question 11, "inbox 11" below).
15. A kept object adds its `KeptObjectWeight` to the slime's mass; the total weighs on mechanisms such as a pedal (`FeederPedalMinMass`), and the step follows mass alone (decided [DEC-25](../decisions/DEC-25-kept-object-weight.md)).

### Defeat (T4; burning in T7)
16. Reaching `MinMass` is the only defeat; a hazard defeats only by removing mass (decided [DEC-28](../decisions/DEC-28-defeat-and-respawn.md)).
17. The slime shrinks to a drop and rebuilds at the last rest point reached, with no progress lost; in the cage this is the nest (decided DEC-28).
18. The body tells it: shrink, dimmed core, slack jelly, then a fade of `DefeatFadeDuration`, with no text; no "last drop" grace before the first playtest (`LastDropGraceTime` 0) (proposed, DEC-28).
19. The drop rebuilds over `RebuildDuration` to `RebuildMass`, gelatinous and at room temperature (proposed, open question 2).
20. Kept objects fall where the slime was defeated and must be fetched again; a key object left out of reach returns to its start place (decided DEC-28, 2026-12-10). Fragments and world states are kept (proposed).

### Verbs (T5)
Prototype order: aspirate, spit and throw first, then taste and digest (decided DEC-13).

21. **Aspirate (core):** while held, objects in a cone of `AspirateConeAngle` within `AspirateRange` are pulled toward the mouth (GDD ch2).
22. An object is absorbed only if its weight fits the free belly room and its largest side is under `AspirateMaxObjectSize` times the body width; otherwise a movable object is dragged and a fixed object resists (GDD ch2).
23. **Keep (secondary):** an absorbed object is kept, up to `BellyMaxObjects` objects and `BellyCapacityRatio` times the slime's mass in kept weight (capacity by mass: GDD ch5; ratio and count proposed).
24. Kept objects float visibly in the body; the player scrolls to choose one, highlighted in the body (decided [DEC-08](../decisions/DEC-08-interface-elements.md), [DEC-20](../decisions/DEC-20-belly-contents.md)).
25. If the slime shrinks until kept weight exceeds capacity, the last kept objects drop out until it fits (proposed).
26. **Taste (core):** a press tastes the chosen kept object for `TasteDuration` without destroying it; any other verb cancels it (decided DEC-04 for no destruction; input and duration proposed, G4).
27. Taste shows like or reject plus a property sign in the body, with no text or interface; toxic, metal and glass are rejected (decided [DEC-14](../decisions/DEC-14-taste-output.md), DEC-04).
28. Tasting costs no mass and changes no state, and the same object always gives the same verdict and sign (proposed answer to G4 "risk").
29. **Digest (core):** a press digests the chosen kept object for `DigestDuration`; it cannot be cancelled, and the slime moves slowly and uses no other verb meanwhile (decided DEC-04 for no cancel; the rest proposed).
30. At the end the object is destroyed, mass changes by rule 9 and the core flashes (decided DEC-04, [DEC-09](../decisions/DEC-09-body-signals.md)).
31. A non-digestible object (metal, glass) is rejected at the start of digestion, stays kept, and mass does not change (decided DEC-04 for no mass; the reject proposed).
32. The only digestion bonus in the slice is a memory fragment; no property bonus, no belly crafting, and the cage requires no fragment (decided DEC-04, [DEC-17](../decisions/DEC-17-belly-crafting.md)).
33. **Spit (secondary):** releases the chosen kept object in a straight jet whose speed rises over `SpitChargeTime` across `SpitSpeedRange`; the object keeps its properties (GDD ch2).
34. Spitting with the empty slot chosen in the scroll spits mass (rule 11) (decided DEC-13 one verb; the empty slot proposed, G6).
35. Impact damage grows with the object's mass, speed and material, compared with each breakable's own threshold (GDD ch2; thresholds from T12 and T32); the cage panel and `CagePanelBreakThreshold` are retired (DEC-29).
36. **Throw (secondary):** launches the chosen kept object in an arc at `ThrowSpeed`, slower and more precise than a spit (GDD ch2).
37. The reticle and trajectory appear only in aim mode (decided DEC-08).
38. Verbs are exclusive: a new verb stops aspirate or taste, and is ignored during digest (proposed).

### Cohesion and movement (T4)
39. Cohesion runs from 0 to `CohesionMax`, is spent by `CohesionCosts` (jump, long aspiration, drag, full-speed spit or throw) and refills at `CohesionRegenPerSecond` at rest (GDD ch6).
40. At zero cohesion the slime spreads, slows and jumps little; T4 says whether cohesion must merge with mass (C7).
41. Total weight, slime plus kept objects, slows the slime and lowers its jump; size stays driven by mass alone (decided DEC-25, 2026-12-10).
42. Move speed is `MoveSpeedAtNormal` at `StartMass` and falls with total weight down to `MoveSpeedMinRatio` of it; a jump rises `JumpHeightBodyRatio` times the current body height, lowered by total weight down to `JumpMinRatio` of it (formulas and values proposed, inbox 11).
43. Climbing and pushing: TODO(question), inbox 11.

### States (T7; hot liquid in the cage, frozen and burning in later rooms)
44. Frozen below `TempThreshold_Freeze`, gelatinous, hot liquid above `TempThreshold_Melt`, burning above `TempThreshold_Burn` (decided [DEC-01](../decisions/DEC-01-temperature-states.md)).
45. The slime's temperature moves toward a source's temperature (`ZoneTemperature` or a touched object's) at `HeatExchangeRate`, and back to room temperature at `AmbientReturnRate`; thresholds use `TempStateHysteresis` (proposed).
46. A change takes `StateTransitionTime`, and the slime returns to gelatinous by itself (decided DEC-01).
47. How long a state lasts after its source follows from how far the temperature went past the threshold and `AmbientReturnRate`; the core colour shows the drift back (decided DEC-01, 2026-12-10, closes C10; rates to prototype).
48. Frozen breaks glass, supports weight, is slow and cannot squeeze; only hot liquid passes grids (N1, to confirm); burning removes `BurnMassLossPerSecond` and can defeat by rule 16 (decided DEC-01, DEC-28).
49. A state that ends in a passage the new state cannot fit moves the slime out to the nearest side it fits (proposed; never stuck, DEC-01).

### Cage exits (T4, T7 hot liquid part, T32)
The two exits are decided ([DEC-29](../decisions/DEC-29-cage-exits.md), user 2026-12-10); how they work below is proposed.

50. **Growth breaks the cage:** a step growth blocked only by objects marked growth-breakable whose `GrowthBreakStep` is at or below the target step happens, and those objects break; any other blocked growth follows rule 6. The cage is the only growth-breakable object of the slice, its `GrowthBreakStep` is the large step, so its interior is smaller than the large step and larger than the normal step, and once broken it stays broken (DEC-29 for the exit and the large step, user 2026-12-10; the rule proposed).
51. **Heat lamp:** its beam falls on the cage's sleeping spot, away from the pipe and grille; contact with the light melts the slime, and a few seconds after leaving it the slime is back at room temperature (decided DEC-29, user 2026-12-10). Proposed: the beam zone is at `HeatLampZoneTemperature`, between `TempThreshold_Melt` and `TempThreshold_Burn`, so it never burns, and the liquid lasts `HotLiquidHoldTime` after leaving it.
52. **Pipe grille:** the grille at the end of the cage pipe lets only the hot liquid slime through, by holes of `GrilleHoleSize` (decided DEC-29; N1 applied).
53. The way from the beam's edge through the pipe to the grille, `LampToGrilleDistance`, stays below `HotLiquidHoldTime` times the liquid speed, so a slime that leaves the beam melted reaches the grille liquid; if it cools before, rule 49 moves it back to the side it fits and it tries again (proposed; the user's "a few seconds" bounds the time, so the cage and pipe stay short).
54. Kept objects that do not fit `GrilleHoleSize` drop on the cage side of the grille (proposed).
55. In hot liquid the slime moves at `LiquidMoveSpeedRatio` of its speed and does not jump; which verbs work in that state: TODO(question) (proposed).
56. **Waking and rebuilding by the beam:** the slime wakes, and rebuilds after a defeat in the cage (rule 17), beside the lamp's beam, not in it, so it goes into the light by its own choice (decided DEC-29, user 2026-12-10).
57. Only the trough gives mass in the cage: spitting and eating are met outside it (decided DEC-29, user 2026-12-10).

## Tuning parameters
All values are to prototype; names come from the decision records and GDD chapter 6 where they exist (new names are marked new).

| Name | Initial value | Range | Purpose |
|---|---|---|---|
| `MinMass` | 0.5 kg | 0.3 to 1 kg | Defeat mass |
| `MaxMass` (new) | 8 kg | 6 to 12 kg | Mass cap; drinking above it gives nothing |
| `StartMass` (new) | 3 kg | Normal step | Mass at wake-up |
| `SizeStepMassThresholds` | 2 kg (small to normal), 4 kg (normal to large) | +/- 50 percent | Mass at which the step grows |
| `SizeStepHysteresis` | 0.1 of the threshold | 0.05 to 0.2 | Shrink margin below a threshold |
| `SizeStepScales` | 0.5, 1, 1.5 | Fixed (DEC-12) | Body scale per step |
| `SizeStepTransitionTime` | 0.8 s | 0.4 to 1.5 s | Duration of a step change |
| `InStepScaleVariation` | +/- 8 percent | 0 to 15 percent | Swell inside a step |
| `DrinkMassGainPerSecond` | 0.25 kg/s | 0.1 to 0.5 | Mass gained while drinking |
| `DigestMassGain` | Pellet 0.2 kg | 0.05 to 0.5 kg | Mass per digested object (data per object) |
| `ToxicMassLoss` | 0.5 kg | 0.2 to 1 kg | Mass lost by digesting a toxic object |
| `SpitMassAmount` | 0.5 kg | 0.25 to 1 kg | Mass per mass spit |
| `SpitMassMinimumRemaining` | 1 kg | Above `MinMass` | Lowest mass spitting can leave |
| `HungerMassLossPerSecond` (new) | 0.001 kg/s | 0 to 0.005 | Slow hunger drift |
| `HungerMassFloor` (new) | 2 kg | `MinMass` to the normal threshold | Mass where hunger stops |
| `CableContactMassLoss` | 0.3 kg | 0.1 to 0.5 kg | Mass per live cable touch (later rooms) |
| `FallSafeHeightCm` (new) | 40 cm | 20 to 60 cm | Fall height with no loss |
| `FallMassLossPerMeter` (new) | 0.3 kg | 0.1 to 0.6 kg | Mass lost per metre above the safe height |
| `KeptObjectWeight` | Metal weight 1.5 kg, beaker 0.2 kg, pellet 0.02 kg | Data per object | Weight a kept object adds |
| `FeederPedalMinMass` | 4 kg (the normal-to-large threshold) | At or below the large step | Total weight that pushes a pedal down (none in the cage since DEC-29) |
| `GrowthBreakStep` (new) | Large (decided) | Fixed | Step whose growth breaks the cage (rule 50) |
| `HeatLampZoneTemperature` (new) | 50 degrees C | Between `_Melt` and `_Burn` | Beam zone temperature (rule 51) |
| `HotLiquidHoldTime` (new) | 4 s | 2 to 8 s ("a few seconds") | Liquid time after leaving the beam, set through `AmbientReturnRate` and the beam temperature (rules 51, 53) |
| `LampToGrilleDistance` (new) | 120 cm | Below `HotLiquidHoldTime` times the liquid speed | Way from the beam's edge through the pipe to the grille (rule 53) |
| `GrilleHoleSize` (new) | 2 cm | 1 to 4 cm | Grille hole size; only hot liquid passes (rule 52) |
| `CagePipeLength` (new) | 60 cm | 20 to 120 cm | Pipe length from the cage to the grille (rule 53) |
| `LiquidMoveSpeedRatio` (new) | 0.6 | 0.3 to 1 | Move speed in hot liquid (rule 55) |
| `RebuildMass` | 3 kg | Normal step | Mass after a defeat |
| `RebuildDuration` | 3 s | 1 to 5 s | Drop rebuild time |
| `DefeatFadeDuration` | 1 s | 0.5 to 2 s | Fade to the rest point |
| `LastDropGraceTime` | 0 (off) | 0 to 5 s | Grace before defeat, after playtest only |
| `AspirateConeAngle` (new) | 30 degrees | 15 to 45 | Aspiration cone width |
| `AspirateRange` (new) | 2.5 body widths | 1 to 5 | Aspiration reach, scaled by step |
| `AspirateMaxObjectSize` (new) | 0.6 | 0.4 to 0.8 | Largest object side, as a share of body width |
| `BellyCapacityRatio` (new) | 0.6 | 0.3 to 1 | Kept weight allowed per kg of slime |
| `BellyMaxObjects` (new) | 4 | 3 to 6 | Kept objects at once (4 shown, T21) |
| `TasteDuration` | 1 s | 0.5 to 2 s | Taste time |
| `DigestDuration` | 2 s | 1 to 4 s | Digest time (sheet 6) |
| `SpitSpeedRange` (new) | 300 to 1200 cm/s | 200 to 1600 | Spit speed, low to full charge |
| `SpitChargeTime` (new) | 0.8 s | 0.3 to 1.5 s | Hold time to full speed |
| `ThrowSpeed` (new) | 600 cm/s | 400 to 900 | Throw launch speed |
| `CohesionMax` (new) | 100 | Fixed scale | Cohesion pool |
| `CohesionCosts` (new) | Jump 15, aspirate 10/s, drag 15/s, full spit or throw 20 | 0 to 40 each | Cohesion spent per action |
| `CohesionRegenPerSecond` (new) | 25 at rest | 5 to 50 | Cohesion refill |
| `MoveSpeedAtNormal` (new) | 80 cm/s | 40 to 150 | Speed at `StartMass` |
| `MoveSpeedMinRatio` (new) | 0.5 | 0.3 to 0.8 | Slowest speed at `MaxMass` |
| `JumpHeightBodyRatio` (new) | 1 | 0.5 to 2 | Jump height in body heights |
| `JumpMinRatio` (new) | 0.5 | 0.3 to 0.8 | Lowest jump at `MaxMass` plus kept weight |
| `TempThreshold_Freeze`, `_Melt`, `_Burn` | 0, 45, 80 degrees C | -10 to 120 | State thresholds (T7) |
| `TempStateHysteresis` (new) | 3 degrees C | 1 to 10 | Stops state flicker (T7) |
| `ZoneTemperature` (new) | 20 degrees C by default | Per zone | Temperature of a zone (T7) |
| `HeatExchangeRate` (new) | 5 degrees C/s | 1 to 20 | Heating or cooling by a source (T7) |
| `AmbientReturnRate` | 2 degrees C/s | 0.5 to 5 | Return toward room temperature (T7) |
| `StateTransitionTime` | Freeze 1.2 s, melt 1.8 s | 0.5 to 3 s | State change duration (sheets, T7) |
| `BurnMassLossPerSecond` | 0.2 kg/s | 0.05 to 0.5 | Mass lost while burning (T7) |

How the cage numbers fit: drinking at the trough from `StartMass` reaches the large step, and so breaks the cage, in 4 s (rule 50); playtest may need a slower `DrinkMassGainPerSecond` so the break reads as found. In the beam (50 degrees C) the slime melts after about 5 s at `HeatExchangeRate`; the user expects melting on contact, so the beam may need a faster exchange. From 50 it stays liquid about 4 s (back to 42 at 2 degrees C/s), which covers about 190 cm at 0.6 of 80 cm/s, above the 120 cm `LampToGrilleDistance`.

## Edge cases
- **Defeat while keeping objects:** they drop where the slime was defeated (rule 20).
- **Defeat by a toxic digestion:** it happens at the end of the digestion; the object is consumed.
- **Defeat in a non-gelatinous state:** the drop rebuilds gelatinous (rule 19).
- **A fall from the cage table at low mass:** can defeat; this is allowed.
- **Growing in the cage:** only the trough gives mass there (rule 57).
- **Waking or rebuilding by the beam:** rule 56.
- **Defeat after the cage broke:** the slime rebuilds at the nest among the broken cage, which stays open (rule 50, DEC-28).
- **Cooling inside the pipe:** rule 53 and rule 49; never stuck.
- **Melting while keeping objects:** objects that do not fit the grille stay on the cage side (rule 54).
- **Several losses in one frame:** they add up and trigger one defeat.
- **Hunger at the floor:** never defeats (rule 12).
- **Carrying a heavy object:** the slime is slower and jumps lower until it spits or drops it (rule 41).
- **Spit at the floor:** refused; the body heaves and nothing comes out.
- **Rest point:** must stand outside every hazard so a rebuilt slime is never hurt at once (level rule for T13).
- **Pedal and hysteresis:** a large slime that shrank into the hysteresis band (3.6 to 4 kg) no longer pushes the pedal; the pedal reads weight, not the step.
- **Drinking or digesting with no room to grow:** mass stops below the threshold (rule 6); food is still consumed.
- **Belly full or object too heavy:** the object is dragged, not absorbed.
- **Shrinking with a full belly:** objects drop out (rule 25).
- **Metal weight alone on a pedal:** 1.5 kg does not push it.
- **Digest of metal or glass:** rejected, object kept, no mass (rule 31).
- **Simultaneous inputs:** rule 38.
- **First-time player:** finds drinking and growth at the trough and melting under the lamp, with no help ([DEC-07](../decisions/DEC-07-no-explicit-help.md)). **Expert:** can take either exit at once; nothing breaks if done in any order.
- **Accessibility:** taste signs and reactions also read by body shape and sound, never colour alone (N10).
- **State ending in a grid:** rule 49 (T7).

## Acceptance criteria
- [ ] T4: rules 1 to 20 and 39 to 42 can be triggered in a test map, with every value in one data asset.
- [ ] In the cage, drinking at the trough from `StartMass` reaches `GrowthBreakStep` and breaks the cage; elsewhere growth without room is refused with "too tight", and spitting mass brings the normal step back.
- [ ] Under the heat lamp the slime melts and never burns; it passes the grille only in hot liquid, then returns to gelatinous.
- [ ] A fall from the cage table ends at the nest with fragments and world states, including the broken cage, kept.
- [ ] T5: the six verbs work in a greybox test map; glass is rejected by taste and gives no mass when digested; in the cage only drinking is needed.
- [ ] T7: hot liquid is reached and left by itself in the cage; later, every state is, and the slime is never stuck in 10 minutes of play.

**Playtest questions.** Those of DEC-01, DEC-02, DEC-04, DEC-14, DEC-16, DEC-25 and DEC-28, plus: does the player notice the slow shrink and choose to eat or drink without feeling hurried (C9)? Does the player find spitting mass without help? Does the player read from the core colour how long the frozen state will last (C10)?

## Out of scope
- C++ and Blueprint split and data asset layout (T30); level layout, rest point count and fit values (T13, T27, unreal-engineer).
- Defeat staging and sound (GDD 9b, 9c); art, animation and camera (T14).
- Properties and reactions (T8), dirt (T9), input mapping (G6).

## Open questions
Hunger (C9), kept objects at a defeat, kept weight and movement, and state duration (C10) were decided on 2026-12-10 (rules 12, 20, 41, 47). Still open:
- TODO(question) Defeat body staging, rebuild mass and the "last drop" grace (rules 18, 19), and the spit floor (rule 11).
- TODO(question) Taste target: the chosen kept object only (rule 26), or also an object in front of the slime?
- TODO(question) Movement rules 14 and 42, and climbing and pushing (inbox 11).
- TODO(question) Spat mass lost (rule 11) or taken back by touching it (DEC-13).
- TODO(question) Cage exits (DEC-29): the growth exception (rule 50; the large step was decided on 2026-12-10), the liquid time against the way to the grille (rule 53) and the verbs in hot liquid (rule 55).
