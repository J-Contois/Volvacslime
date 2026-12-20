# 5. Character - GDD chapter

| Field | Value |
|---|---|
| Status | Approved (living document) |
| Owner | game-designer (the user decides every design choice) |
| Last updated | 2026-12-10 |
| Source of truth for | GDD section 5: the slime's look cues, mass, size model, states, body signals, reactions and dirt |
| Related | [GDD index](../gdd.md), [character spec](../slime-character.md), previous: [4. Game loops](04-game-loops.md), next: [6. Mechanics and systems](06-mechanics-and-systems.md) |

**Summary.** The slime's body is its dashboard: mass, temperature, cohesion and dirt are read from its size, core and jelly, with no gauge on screen. This chapter holds the mass roles, the size model and its real-scale values, the four temperature states, the body signals, taste and voice reactions, and dirt.

Look, sizes, animations and rig: see the [character spec](../slime-character.md). Eyes (confirmed, user 2026-12-08): soft painted spots with a small light dot, within the tone of [DEC-05](../decisions/DEC-05-tone.md).

**Drips (decided, [DEC-19](../decisions/DEC-19-slime-drips.md); intensity to prototype).** The drips are a permanent animated visual effect, not fixed geometry: from time to time a drop forms, stretches, falls and disappears. It never changes the mass; its intensity is adjustable so that gameplay can drive it later.

**Belly contents (decided, [DEC-20](../decisions/DEC-20-belly-contents.md)).** The slime has no fixed object or debris inside its body: the only objects visible in the belly are those it aspirated and kept. The core stays, as part of the body.

## Mass (to prototype)

Numbered rules and tunables for mass, size steps, defeat and the states: [mass, verbs and states brief](../briefs/mass-verbs-states-design-brief.md).

| Role | Effect of mass | Trade-off |
|---|---|---|
| Life | Damage removes mass; the slime visibly shrinks | Small: fragile but goes everywhere |
| Hunger | Mass drops slowly and stops at the normal-step minimum, so hunger never kills (decided, user 2026-12-10, C9); digestible matter such as organic matter and some liquids restores it, toxic matter reduces it ([DEC-04](../decisions/DEC-04-digestion-output.md)) | Eating pushes exploration, not waiting |
| Inventory | Belly capacity depends on mass | Big: stores more but no longer fits small passages |
| Size and strength | More mass, more force to move objects | Heavier: slower and louder |

**Defeat (decided, [DEC-28](../decisions/DEC-28-defeat-and-respawn.md)).** Minimum mass is the only defeat: the slime shrinks to a drop, then rebuilds at the last rest point reached, without losing progress (a soft game over). Kept objects fall where the slime lost and must be fetched again; a key object left out of reach returns to its start place (decided, 2026-12-10). Still open: the mass after rebuilding, whether spitting can cause a defeat, a "last drop" grace, and the staging and sound (sections 9b and 9c).

**Water (decided, [DEC-16](../decisions/DEC-16-drinking-water.md)).** Drinking gives mass and unlimited water is allowed: growing blocks narrow passages, and spitting lets the slime come back. In the slice water is drunk and becomes mass only: it is not stored or spat as water, and spitting releases slime mass. Washing in water also adds mass ([DEC-03](../decisions/DEC-03-dirt-and-robots.md)). Hunger stays, as a slow drift that stops at the normal-step minimum (C9, above); the playtest checks that water does not make it pointless.

## Size model (decided, [DEC-02](../decisions/DEC-02-size-model.md); step values to prototype)
Mass is continuous; the body size follows it in two layers:
- **Swell:** mass drives a slight visible swell of the body inside the current step, so hunger and small damage stay readable.
- **Steps:** the size that decides what fits (openings, belly volume class, objects pushed) changes only when mass crosses a threshold, with hysteresis so the slime does not flip between steps near a threshold.
- **No room, no growth:** a step increase is refused when there is no space; the slime stays in its current step and the player gets "too tight" feedback.
- **Slice:** three steps (small, normal, large). The two larger sheet steps (x2 and x2.5, [character spec](../slime-character.md)) stay values to tune later.
- **One body:** the steps are one model scaled uniformly; different proportions may come later by bones (T22).

**Size and world scale (decided, [DEC-12](../decisions/DEC-12-world-scale-and-slime-size.md)).** The world is built at real scale (x1), not x10. The slime is 24 x 24 x 14.5 cm at the normal step (pivot on the ground, front +X) and rests on the ground. The three slice steps are small 12 x 12 x 7.25, normal 24 x 24 x 14.5 and large 36 x 36 x 21.75 cm (sheet factors x0.5, x1, x1.5), with the same ratios. The user confirmed 24 cm after a disposable visual test of three proxy sizes (8, 24 and 80 cm) in the lab. What fits an opening needs its own fit width and height per step, because an Unreal capsule cannot be wider than tall: TODO(question), unreal-engineer.

Mass thresholds, hysteresis and swell amplitude are to prototype on these step values, with the cage measurement (T27).

## States (decided, [DEC-01](../decisions/DEC-01-temperature-states.md); behaviour to prototype)

| State | Condition | Abilities | Weaknesses |
|---|---|---|---|
| Frozen | Fridge, cold room, ice | Hard: breaks glass, serves as a projectile, supports weight | Slow, cannot squeeze through |
| Gelatinous (normal) | Ambient temperature | Base state; objects visible in the belly | Does not pass grids (N1, to confirm) |
| Hot liquid | First hot threshold | Puddle, passes grids and under doors | Fragile |
| Burning | Second hot threshold | None: a danger state | Evaporates and loses mass |

The transition is progressive over a few seconds and the player can trigger it on purpose: freeze to break a window, then heat up to pass under a door. The slime returns to gelatinous by itself so it never stays stuck. After leaving a source, the colder (or hotter) the slime got, the longer it stays in the state, and the core colour shows the return to normal (decided, [DEC-01](../decisions/DEC-01-temperature-states.md), 2026-12-10, C10). Thresholds and times: parameters in [DEC-01](../decisions/DEC-01-temperature-states.md).

Looks (confirmed, user 2026-12-08, [character spec](../slime-character.md)): the hot liquid is the same model flattened, with a separately modelled puddle allowed if the image does not convince; burning is a dome with a red core and simple steam, which a later redraw may change (N9).

## Body signals (decided, [DEC-09](../decisions/DEC-09-body-signals.md))
No gauge on screen: the body is the dashboard. Core colour = temperature, continuous core intensity = dirt, size = mass, core rhythm and jelly softness = cohesion. A brief core flash signals an event (like, digested) and must not be confused with the intensity.

## Reactions, taste signs and voice
- **Taste** (decided, [DEC-14](../decisions/DEC-14-taste-output.md); signs to prototype): the body likes or rejects and shows a sign of the property, for example the jelly sticks or crackles.
- **Voice** (decided, [DEC-15](../decisions/DEC-15-slime-voice.md)): jelly noises and small vocalisations accompany the reactions, without words.

## Dirt (decided, [DEC-03](../decisions/DEC-03-dirt-and-robots.md); values to prototype)
Dust, soot and mud are substances that coat the body. Mud insulates against heat and soot dims the core. The slime washes in water, which adds mass, or by becoming liquid. Dirt does not reduce suction. There is no threat for now: the dimmed core is a visual signal of dirt, and stealth is set aside until the pre-production playtest. What dirties and the effect of dust are open.
