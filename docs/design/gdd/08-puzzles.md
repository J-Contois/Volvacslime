# 8. Puzzles - GDD chapter

| Field | Value |
|---|---|
| Status | Approved (living document) |
| Owner | game-designer (the user decides every design choice) |
| Last updated | 2026-12-10 |
| Source of truth for | GDD section 8: the puzzle principles, the slime-specific puzzle mechanics and the examples by biome |
| Related | [GDD index](../gdd.md), previous: [7. World and levels](07-world-and-levels.md), next: [9. Narrative, lore and endings](09-narrative-lore-and-endings.md) |

**Summary.** Puzzles are systemic: the game simulates rules instead of checking one solution, so several paths lead to the same result. This chapter gives the principles (several solutions, no explicit help, no dead end), the slime-specific mechanics and the proposals of the original GDD by biome.

Puzzles are systemic: the game simulates rules instead of checking one solution, and several paths lead to the same result (proposed, from the original GDD).

**Principles** (proposed, except where a decision or a confirmed pillar is cited)
- **Several solutions per obstacle** (confirmed, pillar 4 of the [bible](../../PROJECT_BIBLE.md#pillars), [DEC-07](../decisions/DEC-07-no-explicit-help.md)). Proposed: at least two, an evident one (found in about five minutes) and an inventive one that rewards experimentation.
- **Let the player discover before combining:** a safe room lets the player find that a frozen object breaks glass before another room makes a passage depend on it; mechanics are introduced across the whole game, through the world ([DEC-07](../decisions/DEC-07-no-explicit-help.md)).
- **No explicit help** ([DEC-07](../decisions/DEC-07-no-explicit-help.md), decided): no tutorial text, markers, help button or highlighting; clues in the world (frost traces, burnt cables, labels, the creator's diagrams).
- **No dead end:** the player can always return to a rest point or get an emergency resource.

**Slime-specific puzzle mechanics (proposed)**

| Mechanic | Principle | Example |
|---|---|---|
| Split | Leave a piece of oneself as a weight, bait or relay | A fragment holds a switch while the body goes through the open door |
| Squeeze | Pass through locks, grids, pipes and sockets, with a camera change; grids need the hot liquid state (to confirm in prototype, N1); the first case is the cage pipe grille ([DEC-29](../decisions/DEC-29-cage-exits.md)) | Go through a keyhole to work the mechanism on the other side |
| Change state | Freeze or heat to change abilities (no vapour state, [DEC-01](../decisions/DEC-01-temperature-states.md)) | Freeze to break a window, heat up to slip under the door |
| Chain reaction | Combine the world's properties | Water + electricity, fire + paper, cold + glass |
| Directed chaos | Destroy smartly to open a path | Knock a shelf over to make a bridge |

**Examples by biome.** The candidate rooms after the cage and what each lets the player discover are in the rooms table of section 7; the examples below are proposals of the original GDD for the full game and are not placed in a room yet.
- **Kitchen:** a service door has a thermal lock; heat a metal object on the stove and spit it at the lock.
- **Cold room:** an ice bridge is missing; fill a tub with water, push it into the cold room and wait for it to freeze.
- **Flooded basement:** an electrical compartment is out of reach; a conduction chain (water + salt + cable) opens a door remotely.
- **Server room:** overheating disables an alarm; opening it noisily or switching it off with cold are two different paths.
