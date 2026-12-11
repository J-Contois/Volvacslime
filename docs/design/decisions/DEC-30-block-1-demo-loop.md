# DEC-30 Gameplay loop of the Block 1 demo - Decision record

| Field | Value |
|---|---|
| Status | Decided (for the Block 1 demo of 2026-12-18) |
| Decided by | user, 2026-12-10 |
| Owner | game-designer (writes the record; the user decides) |
| Last updated | 2026-12-11 |
| Related | GDD chapters [4](../gdd/04-game-loops.md), [7](../gdd/07-world-and-levels.md); [roadmap](../../planning/roadmap.md); [DEC-02](DEC-02-size-model.md), [DEC-16](DEC-16-drinking-water.md), [DEC-25](DEC-25-kept-object-weight.md), [DEC-27](DEC-27-progression-keys.md), [DEC-29](DEC-29-cage-exits.md); tickets T31, T32, T33 |

**Summary.** The Block 1 demo is a short level of about five minutes with one goal, leaving the lab, and one tension: a big slime breaks and weighs but is slow, a small one passes narrow openings but cannot actuate anything. Four steps in a row: break the cage, fetch a fuse through a narrow opening, power the console, load the pressure plate of the exit door.

## Question
What does the player do in the Block 1 demo, so that it is a real gameplay loop and not a single action?

## Decision
The user first said of the reduced plan « Ce n'est pas assez, il me faut une vrai boucle de gameplay. » The proposal below was shown, and the user answered « Oui, on part dessus » (2026-12-10).

1. The 30-second loop is the one of GDD chapter 4: spot, aspirate, carry, spit, watch the world react.
2. Step 1, the cage: the slime drinks, grows and breaks the cage.
3. Step 2, the fuse: it sits behind an opening too narrow for the slime's size; the slime spits some of its mass to shrink, passes, and aspirates the fuse.
4. Step 3, the console: it has no power; the slime spits the fuse into its socket.
5. Step 4, the exit door: it opens only when a pressure plate carries enough weight. Two solutions: drink to grow again, or throw heavy objects onto the plate.
6. The demo ends with an end screen showing the time, with a replay button.

## Scope
- This decision covers the Block 1 demo. Whether the fuse, console and plate stay in the full game is open (it touches the open question of what opens the console reader, GDD chapter 7).
- The demo has the growth exit of the cage only. The melt-and-grille exit of [DEC-29](DEC-29-cage-exits.md) is not removed: it is built after 2026-12-18.
- Plate weight, mass values and the size of the narrow opening are to prototype.

## Consequences
- New work for the demo: spitting mass, the narrow opening, a fuse socket on the console, a pressure plate, a door and an end screen.
- It does not fit without working on 2026-12-12 and 12-13, with almost no margin. If late, the Chaos break is replaced first by a scripted opening of the cage, unless the course requires Chaos.
- As built (2026-12-11), the cage breaks by throwing its separate pieces with physics, without a Chaos fracture. TODO(question): does the course require Chaos?
