# 7. World and levels - GDD chapter

| Field | Value |
|---|---|
| Status | In review (the cage exits and the opening section are decided since 2026-12-10; the rest of the cage and rooms parts are proposals) |
| Owner | game-designer (the user decides every design choice) |
| Last updated | 2026-12-10 |
| Source of truth for | GDD section 7: the biomes, the cage as first level with its obstacle, the candidate rooms after the cage and the level design principles |
| Related | [GDD index](../gdd.md), previous: [6. Mechanics and systems](06-mechanics-and-systems.md), next: [8. Puzzles](08-puzzles.md) |

**Summary.** The building is an abandoned manor lab where each zone is a biome, travelled metroidvania-style. This chapter holds the biome table, the opening section (the lab room with the cage on a table) and the two decided cage exits ([DEC-29](../decisions/DEC-29-cage-exits.md)) with the route, the candidate rooms after the cage with the capabilities to discover in each, and the level design principles; most of it is proposed.

The building is an abandoned manor lab where each zone is a biome with its own temperature, resources, rules and dangers, travelled metroidvania-style: shortcuts and doors that open with objects kept in the belly and world states changed elsewhere, not with properties ([DEC-27](../decisions/DEC-27-progression-keys.md), decided; the structure is proposed).

| Biome | Temperature | Resources | Dangers | Role in progression |
|---|---|---|---|---|
| Hall and offices (start) | Ambient | Paper, light objects, basic food | Falls, falling objects | Discover aspirate, throw, break; the Laboratoire and the Bureau stand for it among the candidate rooms |
| Kitchen | Hot | Food, water, alcohol, utensils | Fire, steam, oil | First food; hot states; the Cuisine among the candidate rooms |
| Cold room | Very cold | Ice, meat, tubs | Slowing frost | Discover the frozen state; the Chambre froide among the candidate rooms |
| Greenhouse | Humid, warm | Plants, soil, water | Blocking vegetation, spores | Organic and toxic matter; no room yet |
| Flooded basement | Cool | Water, rust, metal | Currents, electricity in water | Conduction, floating objects; merged into the Chambre froide among the candidate rooms |
| Server room | Hot | Metal, cables, components | Discharges, overheating | Electricity, technical mutations; no room yet |
| Creator's lab | Variable | Samples, files, memories | Security systems | Heart of the lore, access to the endings; no room yet |

Reducing the biomes to 3 or 4 is fifth in the cut order ([DEC-06](../decisions/DEC-06-duration-and-cuts.md), decided); one state of matter per remaining biome is proposed.

**Opening section: the lab room and its cage** (decided, [DEC-29](../decisions/DEC-29-cage-exits.md) and [DEC-10](../decisions/DEC-10-cage-and-phases.md), user 2026-12-10). The cage is not a level: it is the spawn point, on a table in the central room of the lab, and the slime's first goal is to get out of it. The lab room around it is part of the opening section, so the vertical slice and the first playtest cover that room with the cage in it; the other rooms below are candidates, scoped after the playtest. This closes N8; the Laboratoire of the greybox, with the cage on a bench at about 92 cm, is the likely match (level-designer to confirm). Where the opening section ends (the lab exit door or another door) is open. The user called this section the "tuto" and said the tutorial starts here and goes on in every room of the game (DEC-29); no explicit help and nothing forced still apply ([DEC-07](../decisions/DEC-07-no-explicit-help.md), [DEC-21](../decisions/DEC-21-cage-and-room-discovery.md)).

**Capabilities are discovered room by room (decided, [DEC-21](../decisions/DEC-21-cage-and-room-discovery.md), user 2026-12-09; the user's words are in the record).** The player experiments in the different rooms of the lab and tests what the slime can do without being forced, and the cage is not a tutorial. This is the simple cage, in line with the first-version proposal of [DEC-10](../decisions/DEC-10-cage-and-phases.md): the cage holds drinking, size and the hot liquid state, and spitting and eating are met outside it (amended by [DEC-29](../decisions/DEC-29-cage-exits.md)); the frozen and burning states and digestion into a fragment come in later rooms (rooms table below). Mechanics are introduced across the whole game, always through the world, never only in the cage ([DEC-07](../decisions/DEC-07-no-explicit-help.md)).

**The cage: free experimentation (principle decided, [DEC-21](../decisions/DEC-21-cage-and-room-discovery.md); content proposed).** The cage is a small space where the player tries what the slime can do, with no lesson order, no forced step and no tutorial; the clues are in the world only ([DEC-07](../decisions/DEC-07-no-explicit-help.md)). What the player can try there:
- **Drinking and size:** drinking at the trough (aspirating water) grows the slime ([DEC-16](../decisions/DEC-16-drinking-water.md)).
- **Hot liquid:** the heat lamp's beam falls on the cage's sleeping spot; in it the body melts, and a few seconds after leaving it the body is back to normal ([DEC-01](../decisions/DEC-01-temperature-states.md), DEC-29).
- **Not in the cage:** spitting, eating and the other verbs are met outside the cage, in the lab room and the rooms after it (decided, DEC-29, user 2026-12-10; where in the lab room is open).

The player can try either exit at any moment; nothing has to be done before it.

**The two cage exits (decided, [DEC-29](../decisions/DEC-29-cage-exits.md), user 2026-12-10; they replace the earlier metal-weight and bottle proposal).** The slime wakes in the cage and must leave it; there are two ways, so the player tries some mechanics.
- **By size (evident):** drink at the trough until the body swells to the large step, 36 cm (decided, user 2026-12-10); the cage gives way from inside. The cage is therefore small, its interior under 36 cm wide or 21.75 cm high, instead of the 56 cm greybox cage. This is an exception to "growth refused without room" ([DEC-02](../decisions/DEC-02-size-model.md)), proposed in brief rule 50.
- **By state (inventive):** the lamp is deliberately away from the pipe and grille, so the player meets the heating light first and works out its use (decided, user 2026-12-10). Melt in the beam, reach the pipe before cooling and pass the small holes of the grille at its end (brief rules 51 to 56; the time against the way is proposed). The slime wakes and rebuilds beside the beam, not in it, so it goes into the light by its own choice (decided, user 2026-12-10, brief rule 56).
- **Clues in the world only** (proposed, [DEC-07](../decisions/DEC-07-no-explicit-help.md)): bars already bent or a cracked joint where a bigger specimen pushed, the lamp's warm glow and a drip of melted slime dried under the grille. Which clues are kept is for the cage level document.

**Block 1 demo loop (decided for the demo of 2026-12-18, [DEC-30](../decisions/DEC-30-block-1-demo-loop.md), user 2026-12-10).** Break the cage by growing, spit mass to shrink and fetch a fuse through a narrow opening, spit it into the console, then load the pressure plate of the exit door by growing again or by throwing heavy objects on it. Whether the fuse, console and plate stay in the full game is open.

**Rest point and fragments (proposed unless a decision is cited).** One rest point: the nest where the slime wakes, inside the cage, at its sleeping spot, beside the lamp's beam and not in it (decided, [DEC-29](../decisions/DEC-29-cage-exits.md), brief rule 56; rest zones, level design principles below). A defeated slime rebuilds at the last rest point reached (decided, [DEC-28](../decisions/DEC-28-defeat-and-respawn.md)), which in the cage is this nest. No fragment is required in the cage (decided, [DEC-04](../decisions/DEC-04-digestion-output.md)). The notebook pages move to the Bureau. Fragments are 1 to 3 per room ([DEC-04](../decisions/DEC-04-digestion-output.md); whether every room after the cage needs at least one is open) and are placed in later rooms (rooms table below); TODO(question): where exactly each fragment sits.

**Route out of the cage (proposed, read from the greybox).** The cage stands on a table of the lab room (a bench at about 92 cm in the greybox). Once out, by the broken cage or the pipe, the slime climbs down by the stool to the floor, then goes east along y about -1650 cm to the exit door of the Laboratoire, toward the Sas Sortie; that door is locked by the confinement protocol until the console reader is used (rooms table below; [DEC-10](../decisions/DEC-10-cage-and-phases.md)). Where the pipe ends (on the table or lower) is open. The first steps outside trigger the reveal event (section 9b, E3).

Layout, sizes and measurements (the cage interior against the step that breaks it, the trough, lamp, pipe and grille, and the drops of the route against the 12, 24 and 36 cm steps and the fall damage of section 6) are not designed here: they belong to the cage level document in `docs/levels/` (T13) and the scale check (T27). The broken cage lets every step through.

**Rooms after the cage: candidates (proposed).** Source: a read-only inventory, by the level-designer, of the saved state of `Lvl_VolvacslimeMap`; every room is greybox. Apart from the Laboratoire, now the opening section with the cage (DEC-29), these rooms are not slice scope: they are candidates until they are scoped after the first playtest ([DEC-10](../decisions/DEC-10-cage-and-phases.md)). Each room offers capabilities to discover by experimenting, never a lesson to follow ([DEC-21](../decisions/DEC-21-cage-and-room-discovery.md)). Every row is **proposed**; the puzzle rules of each room are not designed yet (section 8).

| Room | Bounds and links | What is physically there | Capability the player can discover by experimenting | What is missing | Course block exercised |
|---|---|---|---|---|---|
| Laboratoire | Bounds x 120 to 1520 and y -2450 to -850 cm, linked east to the Sas Sortie by a locked door that needs the console reader, north to the Bureau, south to the Cuisine and to the Chambre froide by a shortcut door. | The cage on a bench at about 92 cm, 12 physics objects, 2 BP_Stone destruction tests and the exit console. | In the cage, drinking, size and the hot liquid state with the two exits; in the room, spitting, eating and the other verbs (where is open); slice scope as the opening section (DEC-29). | The cage contents of section 6 (trough, heat lamp, pipe and grille, the cage Geometry Collection), what else the room holds and what opens the console reader (TODO(question)). | Block 1 (interaction, physics, Chaos). |
| Bureau | A dead end north of the Laboratoire. | Paper, filing cabinets, a stapler, the fuses BUR_Fusible_30A and BUR_Fusible_Secours, the meter schema BUR_Schema_Compteur_CF01, hydroponic planters and 9 light physics objects. | Digest paper for a fragment (the notebook page), and carry and deliver the fuses. | The notebook pages and the fragment content. | Blocks 1 and 3 (environmental storytelling). |
| Cuisine | South of the Laboratoire, sharing a wall with the Chambre froide. | An induction hob heat zone, a sink, an ice tub, a freezer cold zone and a fridge with a broken vent grille in the wall shared with the Chambre froide. | Hot and cold states ([DEC-01](../decisions/DEC-01-temperature-states.md)), the hot liquid state passing the grille (N1) toward the Chambre froide. | The state system (T7) and the heat and cold zone volumes. | Blocks 1 and 2 (VFX steam, frost). |
| Chambre froide | Reached from the Laboratoire by the shortcut door and from the Cuisine through the grille. | A frost zone, a flooded basin 2 m deep with 3 pumps and the electric meter CHF_Compteur_Electrique_CF01, tubs, and the creator's access card, badge and photo. | Frozen state, conduction, floating objects and pump water levels, with badge, card and photo fragments (kinds of section 9, at most 3 per room, [DEC-04](../decisions/DEC-04-digestion-output.md)). | The water level and conduction rules and buoyancy. | Blocks 1 and 2. |
| Sas Sortie | East of the Laboratoire, behind the locked door. | The level end trigger. | None: it is the end of the slice, not of the game, and not the Escape ending ([DEC-10](../decisions/DEC-10-cage-and-phases.md)). | What gives access, through the console reader (TODO(question)). | Block 3 (pacing end). |

- The Chambre froide merges two biomes of the GDD, the cold room and the flooded basement.
- The greenhouse, the server room and the creator's lab have no room yet.
- A possible chain read from the actor names (a fuse from the Bureau, then the meter of the Chambre froide, then the shortcut door) is the level-designer's reading, not a documented design: TODO(question) for the user.

**Level design principles (proposed)**
- **One biome, one idea:** each zone lets the player discover one rule of matter before combining it with others.
- **Loops and shortcuts:** in the full game, the hall is the hub the player often returns to (the slice has no hall); a shortcut opened by a hard room rewards the effort.
- **Human scale:** furniture, doors and handles are huge for the slime, which builds the mood and the secret paths (under doors, in ducts). The world is built at real scale (x1) and the slime is small in it, seen by a low camera ([DEC-12](../decisions/DEC-12-world-scale-and-slime-size.md), decided); the x10 world of the sheets is dropped (D4, N7).
- **Rest zones:** one rest point per biome, visually marked, with a little food nearby; among the candidate rooms, one in each room ([DEC-28](../decisions/DEC-28-defeat-and-respawn.md) decides that the slime rebuilds at the last one reached, not how many there are).
- **No trap by growth:** spitting mass must be possible wherever growing could trap the slime ([DEC-16](../decisions/DEC-16-drinking-water.md)).

Level documents will live in `docs/levels/` and be linked here.
