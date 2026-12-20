# Design decisions - Decision log

| Field | Value |
|---|---|
| Status | Approved |
| Owner | game-designer (records); the user decides every entry |
| Last updated | 2026-12-10 |
| Source of truth for | The list of design decisions and their status |

**Summary.** Twenty-nine decisions are settled (DEC-01 to DEC-09 and DEC-11 to DEC-30, DEC-17 for the vertical slice), some with parameters still open in their record; DEC-10 is settled for a first version. DEC-29 (2026-12-10) replaced the cage exits and superseded rules 2 to 4 of DEC-26 and rule 7 of DEC-16; its proposals (growth breaking the cage, the lamp, the cage content) wait for the user.

| Id | Topic | Status | Decided | Current answer |
|---|---|---|---|---|
| [DEC-01](DEC-01-temperature-states.md) | Temperature states | Decided | 2026-11-10, 2026-12-10 | Four sheet states (frozen, gelatinous, hot liquid, burning); vapor dropped; a state lasts by how far the temperature went, shown by the core colour |
| [DEC-02](DEC-02-size-model.md) | Size model | Decided | 2026-11-13, 2026-12-07, 2026-12-10 | Hybrid: continuous mass and body scale, 3 size steps for gameplay rules in the slice, one body scaled uniformly |
| [DEC-03](DEC-03-dirt-and-robots.md) | Dirt and robots | Decided | 2026-11-10, 2026-12-07 | Coatings as substances (mud insulates, soot dims the core), washed in water or by melting; no suction penalty; no robots in the slice; stealth set aside until the pre-production playtest |
| [DEC-04](DEC-04-digestion-output.md) | Digestion output | Decided | 2026-12-07, 2026-12-09 | Mass (toxic removes it) plus at most one bonus; metal and glass not digestible; slice: mass and 1 to 3 fragments per room (sentence, diagram, photo, badge or access card; no voice); temporary properties later |
| [DEC-05](DEC-05-tone.md) | Tone | Decided | 2026-11-10 | Unsettling and poetic world, attaching but not cute creature |
| [DEC-06](DEC-06-duration-and-cuts.md) | Duration and cut order | Decided | 2026-12-07 | Ceiling of 3 to 4 h, reviewed after the slice and once school dates are known; fixed cut order; verbs, mass, states, reactions and fragments kept |
| [DEC-07](DEC-07-no-explicit-help.md) | No explicit help | Decided | 2026-11-10, 2026-12-09 | Clues in the world only; mechanics introduced across the whole game, through the world; "Look" reaction rule to confirm |
| [DEC-08](DEC-08-interface-elements.md) | Interface elements | Decided | 2026-12-07 | Nothing permanent and no gauge; reticle in aim mode; scroll belly objects; archive in pause menu; optional accessibility display |
| [DEC-09](DEC-09-body-signals.md) | Body signals | Decided | 2026-11-10, 2026-12-07 | Colour = temperature, intensity = dirt, brief flash = event, size = mass, rhythm and softness = cohesion |
| [DEC-10](DEC-10-cage-and-phases.md) | Cage and phases | Decided (first version) | 2026-11-10, 2026-12-09, 2026-12-10 | The slice until the first playtest is the central lab room with the cage on a table in it, the opening section; the cage needs the hot liquid state; the Sas Sortie ends the slice, not the game |
| [DEC-11](DEC-11-world-partition.md) | World Partition | Decided | 2026-11-13 | The world uses World Partition; room and data layer layout in a technical spec |
| [DEC-12](DEC-12-world-scale-and-slime-size.md) | World scale and slime size | Decided | 2026-11-14, 2026-12-08 | World at real scale (x1); slime 24 x 24 x 14.5 cm at the normal step, resting on the ground, steps 12 / 24 / 36 cm wide; confirmed after the visual size test |
| [DEC-13](DEC-13-verb-hierarchy.md) | Verb hierarchy | Decided | 2026-12-07 | Core: aspirate, taste, digest; secondary: keep, spit, throw; spitting mass is the spit verb; aspirate, spit and throw tuned first |
| [DEC-14](DEC-14-taste-output.md) | Taste output | Decided | 2026-12-07 | Like or reject plus a property sign in the body, no text or interface |
| [DEC-15](DEC-15-slime-voice.md) | Slime voice | Decided | 2026-12-07 | Jelly noises and small vocalisations, no words |
| [DEC-16](DEC-16-drinking-water.md) | Drinking and water | Decided | 2026-12-07, 2026-12-09 | Drinking gives mass; unlimited water allowed, balanced by size and spitting; in the slice water is drunk only (mass), never stored or spat as water; the bottle rule is superseded by the cage trough (DEC-29) |
| [DEC-17](DEC-17-belly-crafting.md) | Belly crafting | Decided | 2026-12-07 | No belly combination in the vertical slice; reactions happen in the world; reconsidered after playtest |
| [DEC-18](DEC-18-creator-presence.md) | Creator presence | Decided | 2026-12-07, 2026-12-09 | Through traces (notes, diagrams, objects, photos, badges); no human character chases or opposes the player |
| [DEC-19](DEC-19-slime-drips.md) | Slime drips | Decided | 2026-12-08 | Permanent animated visual effect, not fixed geometry: a drop forms, stretches, falls and disappears, with no mass change; adjustable intensity |
| [DEC-20](DEC-20-belly-contents.md) | Belly contents | Decided | 2026-12-08 | No fixed object or debris in the belly: only aspirated and kept objects are visible there; the core stays as part of the body |
| [DEC-21](DEC-21-cage-and-room-discovery.md) | Simple cage and room-by-room discovery | Decided | 2026-12-09, 2026-12-10 | The cage is a small space of free experimentation with drinking, size and the hot liquid state, with no explicit help; spitting and eating are met outside it; other capabilities are discovered in later rooms |
| [DEC-22](DEC-22-authored-shot-control.md) | Control during authored shots | Decided | 2026-12-09 | The player keeps control during a short authored shot; the camera only turns toward the event |
| [DEC-23](DEC-23-no-music-in-the-cage.md) | No music in the cage | Decided | 2026-12-09 | No music in the cage; ambience and slime sounds carry the mood; later rooms open |
| [DEC-24](DEC-24-visual-direction-choices.md) | Visual direction choices | Decided | 2026-12-09 | The seven recommended rendering choices accepted as starting points (60 fps, narrow exposure, VFX minimum, ray tracing A/B, drips, MegaLights, provisional budgets) |
| [DEC-25](DEC-25-kept-object-weight.md) | Kept objects add their weight | Decided | 2026-12-09, 2026-12-10 | A kept object adds its weight to the slime, which slows it and lowers its jump; the size step follows mass alone; the metal weight is lighter than the normal slime |
| [DEC-26](DEC-26-building-power-state.md) | Power state of the building | Decided (rules 2 to 4 superseded) | 2026-12-09, 2026-12-10 | The building already runs on backup power; the cage circuit, its lock and the old power-cut event are superseded by DEC-29 |
| [DEC-27](DEC-27-progression-keys.md) | What opens the way between rooms | Decided | 2026-12-09 | Kept objects and world states open the way; temporary properties are tools, not keys |
| [DEC-28](DEC-28-defeat-and-respawn.md) | Defeat and respawn | Decided | 2026-12-10 | Minimum mass is the only defeat: the slime shrinks to a drop, then rebuilds at the last rest point reached, without losing progress; kept objects fall where it lost |
| [DEC-29](DEC-29-cage-exits.md) | Cage exits and the lab opening section | Decided | 2026-12-10 | The cage is the spawn point on a table of the central lab room; two exits replace the old ones: swell by drinking at a trough and break the cage, or melt under a heat lamp and pass the pipe grille; the large step breaks the cage; the lamp beam falls on the sleeping spot, away from the pipe; the slime wakes and rebuilds beside the beam; spitting and eating are met outside the cage; the lab room starts a discovery that goes on in every room |
| [DEC-30](DEC-30-block-1-demo-loop.md) | Gameplay loop of the Block 1 demo | Decided | 2026-12-10 | Four steps to leave the lab, all about choosing your size: break the cage, fetch a fuse through a narrow opening, power the console, load the door's pressure plate (two ways); end screen and replay |

## How to add a decision

Copy [the template](../../agents/templates/decision-record.md) to `DEC-NN-<topic>.md` with the next free number, add a row above, and link the decision from the documents it affects. Only the user moves a decision to Decided.
