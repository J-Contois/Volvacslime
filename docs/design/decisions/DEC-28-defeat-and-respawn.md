# DEC-28 Defeat and respawn - Decision record

| Field | Value |
|---|---|
| Status | Decided |
| Decided by | user, 2026-12-10 (defeat, then kept objects) |
| Owner | game-designer (writes the record; the user decides) |
| Last updated | 2026-12-10 |
| Related | Completeness review G15 and U8, consistency review G12 and C9; [mass, verbs and states brief](../briefs/mass-verbs-states-design-brief.md) rules 16 to 20; GDD chapters [4](../gdd/04-game-loops.md), [5](../gdd/05-character.md), [7](../gdd/07-world-and-levels.md), [9b](../gdd/09b-staging.md), [9c](../gdd/09c-sound.md), [13](../gdd/13-glossary.md); [DEC-01](DEC-01-temperature-states.md), [DEC-02](DEC-02-size-model.md), [DEC-04](DEC-04-digestion-output.md), [DEC-07](DEC-07-no-explicit-help.md), [DEC-08](DEC-08-interface-elements.md), [DEC-09](DEC-09-body-signals.md), [DEC-10](DEC-10-cage-and-phases.md), [DEC-16](DEC-16-drinking-water.md); tickets T4, T7, T10, T13, T44 |

**Summary.** Minimum mass is the only defeat: the slime shrinks to a drop, then rebuilds at the last rest point reached, without losing progress. Kept objects fall where the slime lost, and a key object left out of reach returns to its start place. The other details (staging, mass after rebuilding, spit floor, "last drop" grace) are not decided.

## Question
The user, 2026-12-09, about review item G15 (question U8): « Il faudrait une condition de défaite. Pourrais-tu me proposé des idées. »

To decide: what counts as a defeat, how it is shown without interface, where the slime comes back, and what is kept or lost.

**What could make the slime lose when the question was asked (from the GDD and decisions).** Every loss already went through mass.

| Source | Effect | Can it reach minimum mass? | In the cage? |
|---|---|---|---|
| Minimum mass (ch5) | A small drop remains and rebuilds at a rest point, with no loss of progress | It is the defeat | Yes, the nest is the only rest point |
| Live cable (ch6 rule 6) | `CableContactMassLoss`, never enough from the normal step in one touch | Yes, by repeated touches or from the small step | Yes |
| Falls (ch6 Life) | Remove mass, with no rule or value yet (G14) | Unknown | Yes, the 92 cm bench on the route out |
| Hunger (ch5, C9) | Slow mass loss, offset by unlimited water ([DEC-16](DEC-16-drinking-water.md)) | Only after a long idle | Yes, with pellets and water near the nest |
| Spitting mass ([DEC-13](DEC-13-verb-hierarchy.md), DEC-16) | The player sheds mass at will | Yes, unless a floor is set | Yes |
| Toxic digestion ([DEC-04](DEC-04-digestion-output.md)) | Removes `ToxicMassLoss`, and tasting warns first | Depends on the value | No toxic object |
| Burning state ([DEC-01](DEC-01-temperature-states.md)) | Evaporates mass and returns to gelatinous by itself | Yes, if a hot zone holds it | No, later rooms |
| Crushing, acid, fire, brittle frost, deep water (ch6, G20) | Remove mass or are undefined | Unknown | No |
| Dirt ([DEC-03](DEC-03-dirt-and-robots.md)) | No threat; mud insulates and soot dims the core | No | Not a loss |
| Being trapped | Growth is refused without room (DEC-02), spitting frees the slime (DEC-16), states return to gelatinous (DEC-01) | No; a key object lost out of reach is a physics softlock, a separate case (T5, T33) | Yes |

## Decision
**Minimum mass is the only defeat: the slime shrinks to a drop, then rebuilds at the last rest point reached, without losing progress.**

1. The player loses only by falling to minimum mass, so a hazard can defeat the slime only by removing mass.
2. At minimum mass the slime shrinks until it is a drop.
3. The drop rebuilds at the last rest point reached.
4. No progress is lost.

User, 2026-12-10, answered « Oui, option A » to the question « Pour la défaite, je retiens « réapparition au dernier point de repos » ? », which came with this explanation: « L'option recommandée : on ne perd qu'en tombant à la masse minimale. Le slime rétrécit jusqu'à devenir une goutte, puis se reconstitue au dernier point de repos atteint, sans perdre sa progression. »

**Kept objects, user, 2026-12-10.** To « Quand le slime perd et se reconstitue au point de repos, que deviennent les objets qu'il gardait dans son ventre ? » the user answered « Ils tombent sur place » (shown: « Il faut retourner les chercher ; un objet clé devenu inaccessible revient à sa place d'origine. »).

5. At a defeat, kept objects fall where the slime lost, and the player goes back to fetch them.
6. A key object ([DEC-27](DEC-27-progression-keys.md)) that ends out of reach returns to its start place.

## Still open
None of these was part of a question put to the user; where a proposal exists, it is under "Recommendation".
- How the defeat is staged beyond the shrink to a drop, with no text ([DEC-07](DEC-07-no-explicit-help.md), [DEC-08](DEC-08-interface-elements.md)), and its sound.
- The mass the slime has after rebuilding.
- Whether spitting stops at a floor above minimum mass, or can be used as a voluntary reset.
- Whether a "last drop" grace exists.
- How many rest points there are and where they sit; one per room is proposed.
- Fall damage values (G14) and deep water (G20), which feed the defeat but are separate items.

## Options considered
A was chosen. The rows keep the text that was compared: in row A, the short fade, "one per room" and "world states kept" go beyond the words put to the user, so only the rules under "Decision" are settled.

| Option | Principle | Benefits | Risks |
|---|---|---|---|
| A. Minimum mass, last rest point reached (chosen) | Minimum mass is the only defeat: the body shrinks to a drop, a short fade, and the drop rebuilds at the last rest point it reached (one per room), with world states kept. | One rule for every hazard, since all go through mass; matches the original GDD and option A of U8; short way back. | A rest point per room is level content to place and mark; a very short way back can make a defeat feel free. |
| B. Minimum mass, always the cage nest | Same defeat, but the drop always rebuilds in the cage nest, where the creature woke. | Simplest, with one rest point; a strong unsettling image of returning to the cage. | The way back grows with each room and needs a climb to the 92 cm bench (G14); conflicts with "one rest point per biome" (ch7) and "no dead end" (ch8). |
| C. No defeat: the drop is a state | At minimum mass the slime becomes a playable drop (a step below small: slow, no jump, aspirates only tiny objects) and rebuilds by drinking or digesting; damage cannot go lower. | No break in play and no way back; the failure is a state the body tells and the player reverses, like temperature. | Few stakes, since water is unlimited (DEC-16); a drop far from water or food can be a softlock; it does not give the defeat the user asked for. |
| D. Body-based failures per hazard | Each hazard ends the run its own way, told by the body (evaporating while burning, cracking apart frozen after a fall, fizzing out on a cable in water, sinking in deep water), then rebuild at a rest point. | Varied, memorable failures that each show a rule of matter (pillar 2). | Life is no longer only mass, against pillar 1 and "size = mass" ([DEC-09](DEC-09-body-signals.md)); one animation, effect and sound per failure; cracking apart needs care for 12+ and [DEC-05](DEC-05-tone.md). |
| E. Room reset | A defeat restores the current room to its state when the slime entered (objects, breakage, world states) and the slime rebuilds at the room entrance; earlier rooms keep their progress. | Real stakes, and it also clears physics softlocks. | Erases experiments, against pillar 4 and the original "no loss of progress"; restoring Chaos breakage and replaying staging events is costly and bug-prone. |

| Option | Fit with pillars and tone | Cost for a solo prototype | What it means for the cage slice | GDD changes if chosen |
|---|---|---|---|---|
| A | Pillar 1 kept (the shrinking body is the warning, no gauge); no text, only a fade (DEC-07, DEC-08); a drop, not a splatter, fits 12+ and DEC-05. | Low: a mass-floor event, a fade, a move to a rest point actor and the rest point save already planned (ch6 Save). | Same as B in the slice: the nest is the only rest point; the route down from the bench is where a fall first costs mass. | Ch5 (minimum mass line) and ch13 (soft game over, rest point) name "last rest point reached" and what is kept; ch7 puts a rest point in each candidate room; ch4 step 2 and ch12 drop G15; ch9b and ch9c add the defeat staging and sound. |
| B | Same as A for pillar 1 and tone; a long way back punishes experimenting (pillar 4). | Lowest now, but every later room needs a route or shortcut back to the cage. | Nothing to add in the cage. | Ch5 and ch13 say "in the cage nest"; ch7 drops "one rest point per biome" or keeps rest points for saving only; ch8 "no dead end" reworded; the level documents add a climb-back route. |
| C | Best fit with pillar 1 and DEC-07 (no screen at all); weakest answer to the request for a defeat. | Low to medium: one more scaled step ([DEC-02](DEC-02-size-model.md), one body scaled) and drop movement tuning. | The bottle nozzle and the pellets must stay reachable by a drop. | DEC-02 amended with a drop step; ch5 (Life row, minimum mass line) rewritten; ch13 "soft game over" replaced; ch14 records the removed original rule; ch7 puts water or food reachable by a drop in each room. |
| D | Serves pillar 2, weakens pillar 1; tone risk on some failures. | High: per-failure animations, effects beyond the Block 2 minimum (C25), sounds and rules. | Only the cable applies, so the cage gains nothing; the cost falls on later rooms. | Ch5 gets a failure table by hazard; ch6 Life row; DEC-01 burning becomes a failure; ch9b and ch9c a staging and a sound per failure; ch13. |
| E | Pillar 1 kept; pillar 4 and the original rule weakened. | High: a room snapshot and restore of every physics and Chaos object (save is open in [DEC-11](DEC-11-world-partition.md)), and staging events that replay. | A reset rebuilds the panel and rehangs the bottle, so it re-arms the obstacle. | Ch5 and ch13 say the current room's progress is lost; ch6 Save adds a room snapshot at entry; ch14 records the change; ch8 "no dead end" relies on the reset. |

## Recommendation
**A**, which the user chose. The five details below were not shown to the user with A and stay **proposed**, except the kept-object part of detail 3, decided on 2026-12-10 (rules 5 and 6):
1. The defeat is told by the body first: the slime shrinks, the core dims, the jelly goes slack, then a short fade, with no text or marker (pillar 1, DEC-07, DEC-08).
2. The drop rebuilds visibly at the rest point, up to `RebuildMass` (the normal step).
3. World states and fragments are kept; kept objects fall where the slime lost and stay in the world, and a key object that ends out of reach returns to its start place ([DEC-27](DEC-27-progression-keys.md)).
4. Spitting cannot go below `SpitMassMinimumRemaining` ([DEC-13](DEC-13-verb-hierarchy.md)), so the spit verb never causes a defeat.
5. Optional, after the first playtest: a short "last drop" grace taken from C (`LastDropGraceTime`), during which the drop can still reach water or food to avoid the defeat.

Why A: every loss already goes through mass, so one defeat keeps pillar 1 and "size = mass" intact; it gives the user a real but soft stake and keeps the original "no loss of progress"; it is cheap; and in the slice it equals B as long as the nest is the only rest point, so the cage work of T4 and T13 is the same for A and B. In the cage a defeat is rare by design (food and water next to the nest), which suits free experimentation (pillar 4, [DEC-21](DEC-21-cage-and-room-discovery.md)).

## Parameters
All values are to prototype.

| Name | Initial value | Range | Purpose |
|---|---|---|---|
| `MinMass` | TODO | At or below the small step (proposed) | Mass at which the slime is defeated |
| `RebuildMass` (proposed) | Normal-step mass | TODO | Mass after rebuilding |
| `RebuildDuration` (proposed) | A few seconds | TODO | Time the drop takes to rebuild |
| `DefeatFadeDuration` (proposed) | About 1 s | TODO | Fade between the drop and the rest point |
| `SpitMassMinimumRemaining` (proposed as a floor, from [DEC-13](DEC-13-verb-hierarchy.md)) | TODO | Above `MinMass` | Lowest mass that spitting can leave |
| `LastDropGraceTime` (proposed, optional) | 0 (off) | TODO | Time to reach water or food before the defeat |

## Playtest question
After a defeat, does the player understand from the body why it happened, and want to try again rather than feel punished?

## Impact
T4 (the minimum mass criterion gets this rule), T7 (burning down to minimum mass), T10 (edge cases), T13 (rest points and route out), T44 (playtest question); GDD chapters 4, 5, 7, 9b, 9c, 12, 13 and the changes from the original GDD; completeness review G15 (closed) and consistency review G12 (failure states closed, threats open).
