# Design decisions - Decision log

| Field | Value |
|---|---|
| Status | Approved |
| Owner | game-designer (records); the user decides every entry |
| Last updated | 2026-12-07 |
| Source of truth for | The list of design decisions and their status |

**Summary.** Seventeen decisions are settled (DEC-01 to DEC-09 and DEC-11 to DEC-18, DEC-17 for the vertical slice), some with parameters still open in their record. DEC-10 is settled for a first version, and no record waits for the user.

| Id | Topic | Status | Decided | Current answer |
|---|---|---|---|---|
| [DEC-01](DEC-01-temperature-states.md) | Temperature states | Decided | 2026-11-10 | Four sheet states (frozen, gelatinous, hot liquid, burning); vapor dropped |
| [DEC-02](DEC-02-size-model.md) | Size model | Decided | 2026-11-13, 2026-12-07 | Hybrid: continuous mass with a slight swell, 3 size steps for the slice made of one body scaled uniformly |
| [DEC-03](DEC-03-dirt-and-robots.md) | Dirt and robots | Decided | 2026-11-10, 2026-12-07 | Coatings as substances (mud insulates, soot dims the core), washed in water or by melting; no suction penalty; no robots in the slice; stealth set aside until the pre-production playtest |
| [DEC-04](DEC-04-digestion-output.md) | Digestion output | Decided | 2026-12-07 | Mass (toxic removes it) plus at most one bonus; slice: mass and 1 to 3 fragments (short sentence or diagram, no voice); temporary properties later |
| [DEC-05](DEC-05-tone.md) | Tone | Decided | 2026-11-10 | Unsettling and poetic world, attaching but not cute creature |
| [DEC-06](DEC-06-duration-and-cuts.md) | Duration and cut order | Decided | 2026-12-07 | Ceiling of 3 to 4 h, reviewed after the slice and once school dates are known; fixed cut order; verbs, mass, states, reactions and fragments kept |
| [DEC-07](DEC-07-no-explicit-help.md) | No explicit help | Decided | 2026-11-10 | Clues in the world only; "Look" reaction rule to confirm |
| [DEC-08](DEC-08-interface-elements.md) | Interface elements | Decided | 2026-12-07 | Nothing permanent and no gauge; reticle in aim mode; scroll belly objects; archive in pause menu; optional accessibility display |
| [DEC-09](DEC-09-body-signals.md) | Body signals | Decided | 2026-11-10, 2026-12-07 | Colour = temperature, intensity = dirt, brief flash = event, size = mass, rhythm and softness = cohesion |
| [DEC-10](DEC-10-cage-and-phases.md) | Cage and phases | Decided (first version) | 2026-11-10 | The cage is the first version of the vertical slice |
| [DEC-11](DEC-11-world-partition.md) | World Partition | Decided | 2026-11-13 | The world uses World Partition; room and data layer layout in a technical spec |
| [DEC-12](DEC-12-world-scale-and-slime-size.md) | World scale and slime size | Decided | 2026-11-14 | World at real scale (x1); slime 24 x 24 x 16 cm at the normal step, steps 12 / 24 / 36 cm; confirmed after the visual size test |
| [DEC-13](DEC-13-verb-hierarchy.md) | Verb hierarchy | Decided | 2026-12-07 | Core: aspirate, taste, digest; secondary: keep, spit, throw; spitting mass is the spit verb; aspirate, spit and throw tuned first |
| [DEC-14](DEC-14-taste-output.md) | Taste output | Decided | 2026-12-07 | Like or reject plus a property sign in the body, no text or interface |
| [DEC-15](DEC-15-slime-voice.md) | Slime voice | Decided | 2026-12-07 | Jelly noises and small vocalisations, no words |
| [DEC-16](DEC-16-drinking-water.md) | Drinking and water | Decided | 2026-12-07 | Drinking gives mass; unlimited water allowed, balanced by size and spitting |
| [DEC-17](DEC-17-belly-crafting.md) | Belly crafting | Decided | 2026-12-07 | No belly combination in the vertical slice; reactions happen in the world; reconsidered after playtest |
| [DEC-18](DEC-18-creator-presence.md) | Creator presence | Decided | 2026-12-07 | Only through traces (notes, diagrams, objects, photos); no human character to model or animate |

## How to add a decision

Copy [the template](../../templates/decision-record.md) to `DEC-NN-<topic>.md` with the next free number, add a row above, and link the decision from the documents it affects. Only the user moves a decision to Decided.
