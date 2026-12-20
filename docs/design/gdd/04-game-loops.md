# 4. Game loops - GDD chapter

| Field | Value |
|---|---|
| Status | Approved (living document) |
| Owner | game-designer (the user decides every design choice) |
| Last updated | 2026-12-10 |
| Source of truth for | GDD section 4: the three nested loops (30 seconds, one room, a session) |
| Related | [GDD index](../gdd.md), previous: [3. Camera and controls](03-camera-and-controls.md), next: [5. Character](05-character.md) |

**Summary.** The game is three nested loops, each fun on its own: trying something in 30 seconds, solving a room in 5 to 15 minutes, and a session of several hours. All of them are to prototype.

Three nested loops, each fun on its own (to prototype).

**30 seconds, try something**
1. Spot an interesting object (readable: shiny metal, ice cube, puddle, glue).
2. Aspirate it. Aspirating and keeping give nothing; only digesting pays ([DEC-04](../decisions/DEC-04-digestion-output.md), decided).
3. Use it: taste, digest, spit, throw or drop it; there is no combining in the belly in the vertical slice ([DEC-17](../decisions/DEC-17-belly-crafting.md)).
4. Watch the world react (breaks, conducts, freezes, sticks, burns) and draw a conclusion.

**One room, 5 to 15 minutes**
1. Arrive and spot the obstacle (locked door, cut circuit, passage too narrow).
2. Search for resources and discover the local rules (temperature, danger).
3. Experiment until one solution works; every room has several, one evident and one inventive.
4. Reward: a new zone or shortcut, a memory fragment, and after the slice a rare temporary property ([DEC-04](../decisions/DEC-04-digestion-output.md)).

**A session, several hours**
1. Survive: mass drops slowly (hunger, damage), which pushes forward without punishing exploration; hunger stops at the normal-step minimum and never kills (decided, user 2026-12-10, C9).
2. Return to a rest point to save, digest and rebuild; after a defeat the slime rebuilds at the last one reached, without losing progress ([DEC-28](../decisions/DEC-28-defeat-and-respawn.md), decided).
3. Open new biomes with objects kept in the belly and world states changed earlier: water level, power, opened shortcuts ([DEC-27](../decisions/DEC-27-progression-keys.md)); temporary properties are tools, not keys.
4. Assemble the lore and choose an ending.
