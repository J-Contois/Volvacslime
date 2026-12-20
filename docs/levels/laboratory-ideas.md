# Laboratory gameplay ideas - Level document

| Field | Value |
|---|---|
| Status | Draft |
| Owner | level-designer |
| Last updated | 2026-12-11 |
| Source of truth for | Unvalidated gameplay ideas for the laboratory and the four rooms around it |
| Related | [GDD 7 world and levels](../design/gdd/07-world-and-levels.md), [DEC-03](../design/decisions/DEC-03-dirt-and-robots.md), [DEC-28](../design/decisions/DEC-28-defeat-and-respawn.md), [DEC-29](../design/decisions/DEC-29-cage-exits.md), [DEC-30](../design/decisions/DEC-30-block-1-demo-loop.md) |

**Summary.** The slime leaves its cage and reaches the exit airlock by one of three routes: restore the power, drain the cold room, or crawl through the air ducts, while two kinds of robots hunt it. Everything here is **proposed** and changes no decision; section [Points to resolve](#points-to-resolve) lists what contradicts a decision or does not hold together yet.

The Block 1 demo of 2026-12-18 stays as decided in [DEC-30](../design/decisions/DEC-30-block-1-demo-loop.md).

## Intent

- One building where every object has a use or tells something.
- Several ways to the same exit.
- Danger everywhere, and each danger can be turned into a tool.
- The player's main verb is to experiment: swallow something to see what it does.

## Zones

Layout reference: an AI image of the five rooms (Gemini, 2026-12-11), not stored in the repository.

| Zone | Position | What is there |
|---|---|---|
| Laboratory | Centre | Cage on a bench facing the exit door, benches with sinks, fridge, electrical panel, backup generator with a lever, live cable in a puddle, glass cabinet with a badge, lab coats |
| Office | Left | Wall plan, desk, bookshelf, framed picture, plant shelves, sofa, high air vent |
| Staff kitchen | Right, back | Counter with sink, hot plate still on, freezer, table and three chairs |
| Cold room | Right, front | Pool with railing, three pumps, a bent metal grate, tanks, shelves |
| Exit airlock | Back | Corridor, badge reader, final door |

Elements to add, absent from the image: doors from the laboratory to the kitchen and the cold room, a hatch at the bottom of the pool, a service gallery under the building, a weight on a bench, a paperweight in the office, both robots.

## Core loop

Observe an obstacle, act (drink, spit mass, swallow, throw), watch the world react, choose a route, reach a new zone and sometimes a memory.

| Phase | Duration | Intensity (1-5) |
|---|---|---|
| Observe a new zone | 1 min | 1 |
| Try and fail | 2 to 3 min | 3 |
| Cross the danger | 1 min | 5 |
| Digest a memory | 30 s | 1 |

A cycle lasts about 5 minutes and a full run 30 to 40 minutes (estimates).

## Starting state

| Access | State | What opens it |
|---|---|---|
| Laboratory to office | Open | Nothing |
| Laboratory to kitchen | Closed door with a gap under it | Pass under it while small |
| Kitchen to cold room | Frozen shut | Flow under it as a liquid, then push the bar from inside |
| Laboratory to airlock | Locked, reader off | Power and badge |
| Airlock to outside | Open, on its own battery | Nothing |

| Machine | State |
|---|---|
| Main power | Off, blown fuse in the panel |
| Backup generator | On, it feeds the cable in the puddle |
| Pumps | Stopped, separate circuit, fuse missing |
| Hot plate | On, on battery |

## Routes

All routes start by leaving the cage: drink and break it, or melt under the lamp and pass the pipe grille ([DEC-29](../design/decisions/DEC-29-cage-exits.md)).

### A. Power (puzzle)

| # | Action | Result | Why it is needed |
|---|---|---|---|
| 1 | Drink at a sink, grow big, pull the generator lever | The puddle is no longer live | The puddle blocks the fridge and the panel |
| 2 | Spit mass, become small, go under the fridge | Reach the fuse | A bigger body does not fit |
| 3 | Swallow the fuse and spit it into the panel | Power returns, the surveillance robot wakes | The badge reader needs power |
| 4 | Back to normal size, swallow the weight | A projectile | A small body cannot swallow it |
| 5 | Spit it at the glass cabinet | The glass breaks | The badge is inside |
| 6 | Swallow the badge and spit it on the reader | The airlock opens | |

### B. Water (exploration)

| # | Action | Result | Why it is needed |
|---|---|---|---|
| 1 | In the office, swallow the spare fuse and look at the wall plan | Fuse and pump order (1, 3, 2) | The pumps need both |
| 2 | Become small and pass under the kitchen door | In the kitchen | The door is closed |
| 3 | Get close to the hot plate | Liquid state | The cold room door is frozen |
| 4 | Flow under that door | In the cold room, the cold restores the shape | |
| 5 | Push the door bar | A permanent shortcut | To come back |
| 6 | Spit the fuse into the meter and start the pumps in order | The pool drains | A wrong order stops everything, retry |
| 7 | Grow big and push the bent grate | It falls and makes a ramp | The bottom is too low otherwise |
| 8 | Go down and turn the hatch wheel while big | The gallery opens | |
| 9 | Back to normal size, follow the gallery | Come out through a floor grate in the airlock | |

At the bottom of the pool there is also the creator's suitcase (memory 5).

### C. Air ducts (stealth)

| # | Action | Result | Why it is needed |
|---|---|---|---|
| 1 | In the office, hide under the sofa from the cleaner robot | It goes back to its base | It sucks the slime's mass away |
| 2 | Spit on its base | Short circuit, it stops | It guards the bookshelf |
| 3 | Swallow the paperweight | A projectile | |
| 4 | Become small and jump from shelf to shelf | Reach the air vent | A big body jumps too low |
| 5 | Spit the paperweight at the vent grille | The grille falls | |
| 6 | Crawl along the duct to the fan | The slime gets dusty | |
| 7 | Drop through the last grille | In the airlock | |

The slime comes out dusty: the airlock surveillance robot ignores it but the cleaner robot hears it, so the last stretch is a chase.

## Crossing cases

| If the player | Then |
|---|---|
| Restored the power, then takes the ducts | The fan spins and must be blocked with an object |
| Did not restore the power | The fan is still, the way is free |
| Did not cut the generator | Fridge and panel stay out of reach, routes B and C still work |
| Reaches the airlock door without power | The reader is off, which shows that power is missing |
| Has power but no badge | The reader is on and red |
| Puts the office fuse in the laboratory panel | It works, and the fridge fuse then serves the pumps |

## Robots and dirt

A surveillance robot never attacks: it watches and calls the cleaner robot.

| Slime | Surveillance robot | Cleaner robot |
|---|---|---|
| Clean | Sees it | Ignores it unless called |
| Dirty | Does not see it | Smells it and charges |

| | Surveillance robot | Cleaner robot |
|---|---|---|
| Look | Small, on wheels, one big eye on a stalk | Low wide disc with a suction mouth |
| Behaviour | Patrols and sweeps with a light beam | Sleeps on its base, wakes for dirt or a call |
| When it finds the slime | Eye turns blue, orange, then red: alarm | Sucks its mass away little by little |
| Escape | Leave the beam before red, or be dirty | Wash, hide under low furniture, or climb |
| Disable | Spit mud on its eye, blind for a few seconds | Spit water on its base |

While it is being sucked in, the slime shrinks and can still get away (chosen by the user, 2026-12-11). It is defeated only when a single drop is left, as in [DEC-28](../design/decisions/DEC-28-defeat-and-respawn.md).

To break free, the slime spits mass (chosen by the user, 2026-12-11): the puddle is a stain the cleaner cannot ignore, so it lets go and cleans it, which gives a few seconds to flee. Each escape makes the slime smaller, and a slime too small to spit cannot escape this way. A puddle spat in advance also lures the robot away from a door or a shelf.

- Get dirty: dust under furniture, spilled coffee, soot near the hot plate, soil of the plant shelves.
- Wash: a puddle or a tap.
- No text: the eye colour and the vacuum noise tell the player.

| Route | Robot | Situation |
|---|---|---|
| A | Surveillance, at the airlock door | Wakes when power returns, so the slime must get dirty to reach the reader |
| B | Surveillance, in the kitchen | The soot of the hot plate hides the slime |
| C | Cleaner, in the office; surveillance, in the airlock | The duct dust hides the slime from the second one |

## Never stuck

- Water in every zone to grow again.
- Spitting mass is always possible.
- A lost key object returns to its place.
- An opened door stays open.
- After a defeat, the slime comes back clean at the last rest point and the robots return to their posts ([DEC-28](../design/decisions/DEC-28-defeat-and-respawn.md)).

## Memories

Digest an object to get its memory. Key memories unlock the alternative ending.

| # | Object | Where | How to get it | Key |
|---|---|---|---|---|
| 1 | Cage label | Laboratory | Turn back to the broken cage | No |
| 2 | Mug | Laboratory | Fill it at the sink and drink from it | No |
| 3 | Evacuation list in a lab coat | Laboratory, route A | Throw an object to drop the coat, search the pocket | Yes |
| 4 | Child's drawing under the table | Kitchen, route B | Stand still on the third chair until the camera moves down | No |
| 5 | Suitcase at the bottom of the pool | Cold room, route B | Drain the pool | Yes |
| 6 | Hidden photo behind the framed picture | Office, route C | Seen as a reflection from the duct | Yes |
| 7 | Dry plant | Office, route C | Spit mass on it, three notes play | No |

> 1. Seventh attempt. I had not given the six others a lamp. I did not know you were cold.

> 2. He always drank it too hot. He blew on it while looking at me, and I thought he was talking to me.

> 3. Twelve cages, twelve crosses. You were on no line. I am the one who wrote it.

> 4. She asked if you bite. I said no. She asked if you were sad. I did not know.

> 5. I came back for you. The water was already at my waist. Forgive me for choosing to go back up.

> 6. The door was never locked to keep you in. It is locked so nothing comes to take you.

> 7. You always gave a little of yourself without being asked.

## Sound

| Zone | Sound |
|---|---|
| Cage | No music: the jelly and the buzzing lamp |
| Laboratory | Sparks, a tired distant alarm |
| Office | A clock, a rare piano note |
| Kitchen | Fridge hum, steady drip |
| Cold room | Cracking ice, long echo, the pumps make a rhythm when they restart |
| Airlock | Silence, then wind from outside |

## Secondary mechanics

- The wet trail carries electricity from one point to another.
- Tasting warns of danger through the core colour.
- Spat drops stay a few seconds and can hold a button down.

## Ending twist

The final door is open from the start, but a fine grille stands before it: to pass, the slime must become tiny by spitting its mass, and each piece spat takes one memory with it. The player chooses what to forget.

- Normal ending: it leaves, tiny and empty.
- Alternative ending, with the three key memories kept: it goes back to the cage, under the lamp, and waits.

## Points to resolve

### Conflicts with decisions

| # | Idea | Decision | Proposed fix |
|---|---|---|---|
| P1 | Robots and stealth | [DEC-03](../design/decisions/DEC-03-dirt-and-robots.md): robots out of the vertical slice, stealth waits for the pre-production playtest | Keep them for after the slice, or reopen DEC-03 |
| P3 | Long memory texts, some obtained without digesting | [DEC-04](../design/decisions/DEC-04-digestion-output.md): one short sentence, and only digesting pays | Cut each text to one sentence and make every memory a digestible object |
| P4 | Washing only to become visible or hidden | [DEC-03](../design/decisions/DEC-03-dirt-and-robots.md): washing in water adds mass | Use it as a trade-off: washing also makes the slime bigger |
| P5 | Exit needs power and badge | [DEC-30](../design/decisions/DEC-30-block-1-demo-loop.md): fuse, console and pressure plate for the demo | Treat this document as the version after the demo |

### Logic holes

| # | Problem | Question |
|---|---|---|
| P6 | In route B step 7 the slime must be big, but the pool has just been drained | Where does it drink in the cold room? |
| P7 | The surveillance robot calls a cleaner that route C may have disabled | Is there a second cleaner, or does the alarm do something else? |
| P8 | The three key memories are spread over routes A, B and C | Can the player come back from the airlock to explore the other routes? |
| P9 | In the ending twist the slime spits memories, which are not mass | How does the player see and choose what is lost? |
| P10 | Routes B and C skip both the power and the badge | Is that wanted, or must every route need something from another? |
| P11 | The generator lever stands next to the live puddle | Can it be reached without touching the water? |

### Cost

Robots with perception, water level and buoyancy, temperature states, electricity and three routes are far beyond what one person can build quickly ([DEC-06](../design/decisions/DEC-06-duration-and-cuts.md) cuts combat and robots third). TODO(question): which route is built first.
