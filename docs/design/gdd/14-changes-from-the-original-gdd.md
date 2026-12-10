# Changes from the original GDD - GDD chapter

| Field | Value |
|---|---|
| Status | Approved (living document) |
| Owner | game-designer (the user decides every design choice) |
| Last updated | 2026-12-10 |
| Source of truth for | The list of changes from the user's original GDD v0.3, each with the decision or review item that caused it |
| Related | [GDD index](../gdd.md), [original GDD v0.3](../../reference/GDD_source_v0.3.txt), [decision log](../decisions/README.md), previous: [Glossary](13-glossary.md) |

**Summary.** One line per change from the user's original GDD v0.3, with the decision, review item or user choice that caused it. It has no section number in the GDD, and every new decision that changes the design adds a line here.

| Change | Cause |
|---|---|
| Pitch replaced by the user's pitch (tiny slime in a huge lab; aspirate, taste, digest; escape or understand origins) | Bible, confirmed (C2) |
| Six verbs instead of three: aspirate, taste and digest as core; keep, spit and throw as secondary; spitting mass is the spit verb | [DEC-13](../decisions/DEC-13-verb-hierarchy.md) |
| Pillar 1 reads "the body is the resource and the dashboard"; pillar 4 "free to experiment" added | Bible (C4), [DEC-07](../decisions/DEC-07-no-explicit-help.md) |
| Four states (frozen, gelatinous, hot liquid, burning) instead of liquid, frozen, vapor; vapor and vent flight removed; only hot liquid passes grids (to confirm in prototype, N1) | [DEC-01](../decisions/DEC-01-temperature-states.md) |
| Body signals defined, with a brief core flash for events; hunger no longer makes the body dull | [DEC-09](../decisions/DEC-09-body-signals.md) |
| Dirt added as coating substances (mud insulates, soot dims the core), without suction penalty; robots out of the vertical slice; stealth set aside until the pre-production playtest | [DEC-03](../decisions/DEC-03-dirt-and-robots.md) |
| Size follows mass in two layers: continuous swell inside a step, three size steps in the slice made of one scaled body, hysteresis, growth refused without room (the GDD assumed continuous scaling; the sheets showed five steps) | [DEC-02](../decisions/DEC-02-size-model.md) |
| World built at real scale (x1) instead of the sheets' x10; slime 24 x 24 x 14.5 cm at the normal step, resting on the ground (steps 12, 24, 36 cm wide), instead of 80 x 80 x 53 cm; low camera inside the world, "tiny in a giant place" | [DEC-12](../decisions/DEC-12-world-scale-and-slime-size.md) (decided, confirmed after the visual size test) |
| Drips are a permanent animated visual effect with adjustable intensity and no mass change, not fixed shapes on the body | [DEC-19](../decisions/DEC-19-slime-drips.md) |
| The belly shows only aspirated and kept objects: the permanent debris of the slime sheets (absent from the GDD) are removed | [DEC-20](../decisions/DEC-20-belly-contents.md) |
| Digestion gives mass (a toxic object removes it) plus at most one bonus; aspirating and keeping give nothing; properties are temporary and come after the slice | [DEC-04](../decisions/DEC-04-digestion-output.md) |
| Memory fragments are a short sentence or a diagram; the recorded voice fragment is removed | [DEC-04](../decisions/DEC-04-digestion-output.md) |
| Drinking gives mass, with unlimited water balanced by size and spitting | [DEC-16](../decisions/DEC-16-drinking-water.md) |
| No combination in the belly in the vertical slice; reactions happen in the world | [DEC-17](../decisions/DEC-17-belly-crafting.md) |
| Tasting shows like or reject plus a property sign in the body, with no text | [DEC-14](../decisions/DEC-14-taste-output.md) |
| Nothing permanent on screen and no gauge: the belly wheel and reticle gauge are replaced by scrolling and body reading | [DEC-08](../decisions/DEC-08-interface-elements.md) |
| The slime makes sounds without words | [DEC-15](../decisions/DEC-15-slime-voice.md) |
| Tone set: unsettling and poetic, not cute | [DEC-05](../decisions/DEC-05-tone.md) |
| No explicit help; clues in the world only | [DEC-07](../decisions/DEC-07-no-explicit-help.md) |
| The cage is the first level and first version of the vertical slice | [DEC-10](../decisions/DEC-10-cage-and-phases.md) |
| World Partition instead of one persistent level with per-room sublevels | [DEC-11](../decisions/DEC-11-world-partition.md) |
| GDD open questions on tone, platform and duration answered or moved to decisions | Bible, [DEC-05](../decisions/DEC-05-tone.md), [DEC-06](../decisions/DEC-06-duration-and-cuts.md) |
| Duration capped at 3 to 4 hours (the GDD left 3 to 4 or 10 and more open), with a fixed cut order | [DEC-06](../decisions/DEC-06-duration-and-cuts.md) |
| The creator appears through traces (notes, diagrams, objects, photos, badges), and no human character chases or opposes the player (open question in the GDD) | [DEC-18](../decisions/DEC-18-creator-presence.md) |
| Pillar 5 added: an abandoned place that tells a story with very few words and no recorded voice | User, 2026-12-07 (section 1) |
| Interactive objects of the cage listed with their rules, the cage as a space of free experimentation with an obstacle that has an evident and an inventive solution, its rest point and route; heat lamp, vent grille and notebook pages moved to later rooms (the cage is absent from the original GDD) | Completeness review B2/B4/B5, user 2026-12-09 (proposed; simple cage chosen by the user) |
| Candidate rooms after the cage (Laboratoire, Bureau, Cuisine, Chambre froide, Sas Sortie) mapped to biomes and capabilities to discover by experimenting; the cold room and the flooded basement merge into the Chambre froide | User 2026-12-09, greybox inventory (proposed); scope [DEC-10](../decisions/DEC-10-cage-and-phases.md) |
| Staging section for the cage: wake-up cinematic, three scripted events, camera rules with the player keeping control during short shots, pacing curve, lighting and storytelling beats | Completeness review B2/B4/B5, user 2026-12-09 (proposed; camera control chosen by the user) |
| Sound section: sound list, no music in the cage, placeholder policy and outside-help content for T18 (the original GDD has no sound section) | Completeness review B2/B4/B5, user 2026-12-09 (proposed; no music in the cage, [DEC-23](../decisions/DEC-23-no-music-in-the-cage.md)) |
| In the slice water is drunk into mass only and never stored, spat or mixed as a substance | [DEC-16](../decisions/DEC-16-drinking-water.md), user 2026-12-09 |
| Kept objects add their weight; metal and glass are not digestible | [DEC-25](../decisions/DEC-25-kept-object-weight.md), [DEC-04](../decisions/DEC-04-digestion-output.md) |
| Fragments are 1 to 3 per room; photo and badge or access card become decided kinds | [DEC-04](../decisions/DEC-04-digestion-output.md) |
| The building already runs on backup power; one failing local circuit feeds the cage lock and a few lights | [DEC-26](../decisions/DEC-26-building-power-state.md) |
| Progression is keyed on kept objects and world states, not on properties carried between biomes | [DEC-27](../decisions/DEC-27-progression-keys.md) |
| The vertical slice is the cage only until the first playtest (now the lab room with the cage, line below); the Sas Sortie ends the slice, not the game | [DEC-10](../decisions/DEC-10-cage-and-phases.md) |
| The cage is simple and capabilities are discovered room by room; mechanics are introduced across the whole game through the world | [DEC-21](../decisions/DEC-21-cage-and-room-discovery.md), [DEC-07](../decisions/DEC-07-no-explicit-help.md) |
| The player keeps control during short authored shots | [DEC-22](../decisions/DEC-22-authored-shot-control.md) |
| The seven rendering choices of the visual direction accepted as starting points | [DEC-24](../decisions/DEC-24-visual-direction-choices.md) |
| The soft game over without loss of progress is the only defeat, and the slime rebuilds at the last rest point reached (the original says "a rest point"); kept objects fall where it lost | [DEC-28](../decisions/DEC-28-defeat-and-respawn.md) |
| Hunger stops at the normal-step minimum and never kills (the original only says mass drops slowly) | User 2026-12-10 (C9), [mass, verbs and states brief](../briefs/mass-verbs-states-design-brief.md) |
| Kept objects slow the slime and lower its jump | [DEC-25](../decisions/DEC-25-kept-object-weight.md) |
| A state lasts after its source by how far the temperature went, shown by the core colour | [DEC-01](../decisions/DEC-01-temperature-states.md) (C10) |
| The cage is the spawn point on a table of the central lab room, left by swelling at a trough or by melting under a heat lamp through a pipe grille; these replace the metal-weight and bottle exits, and the hot liquid state joins the cage | [DEC-29](../decisions/DEC-29-cage-exits.md), [DEC-21](../decisions/DEC-21-cage-and-room-discovery.md) amended |
| The large step breaks the cage, the heat lamp's beam falls on the cage's sleeping spot away from the pipe, the slime wakes and rebuilds beside the beam, and spitting and eating are met outside the cage | [DEC-29](../decisions/DEC-29-cage-exits.md), user 2026-12-10 |
| The vertical slice until the first playtest is the lab room with the cage, the opening section | [DEC-10](../decisions/DEC-10-cage-and-phases.md) amended by [DEC-29](../decisions/DEC-29-cage-exits.md) |
