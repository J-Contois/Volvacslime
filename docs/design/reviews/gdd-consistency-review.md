# GDD v0.3 and slime sheets v1 - Consistency review

| Field | Value |
|---|---|
| Status | In review |
| Owner | game-designer (the user decides each item) |
| Last updated | 2026-12-10 |
| Source of truth for | Contradictions (C), sheet discrepancies (D), other discrepancies (N) and gaps (G) between the GDD, the slime sheets and the user's answers |
| Related | [GDD source](../../reference/GDD_source_v0.3.txt), [slime sheets](../../reference/slime_sheets/), [decision log](../decisions/README.md), ticket T20 |

**Summary.** The GDD v0.3, the six slime sheets and the user's answers of 2026-11-10 disagree on 17 points (C), the sheets add 12 discrepancies (D) and 11 more were found on verification (N); 13 topics are missing (G). Items are closed only by a user decision, recorded in the decision log.

References: "GDD l.N" is a line of `GDD_source_v0.3.txt`; "P1" to "P6" are sheets 1 to 6. Verdicts on D items: **Confirmed** (exists as described), **Nuanced** (exists but described imprecisely), **Partly wrong** (the description contradicts the source).

## Contradictions (C)

Between the GDD and the user's answers, or inside the GDD.

| Id | Topic | Detail | Suggested handling | Status |
|---|---|---|---|---|
| C1 | GDD version | Cover says 0.1, history stops at 0.2, file is named v0.3 | User fixes version and history | Closed: user, 2026-12-07, « Volvacslime, GDD 1.0 »; title confirmed, the living GDD is version 1.0, the original stays as an archive |
| C2 | Pitch | GDD: swallow, mix, throw to find the exit; user: aspirate, taste, digest, escape or understand origins | Adopt the user pitch and update the GDD | Closed: user, 2026-12-07, « Minuscule dans le labo » (bible, Pitch) |
| C3 | Verbs | GDD names 3 base verbs but its tables add Digest, Keep and Taste | Unify as aspirate, keep, taste, digest, spit, throw; decide which are core | Closed by [DEC-13](../decisions/DEC-13-verb-hierarchy.md), prototype order included |
| C4 | Pillar 1 wording | GDD "the body is the resource"; user "the body is the dashboard" (size, state, dirt, core glow) | Keep the user wording | Closed: user, 2026-12-07, « Les deux réunies » (bible, pillar 1) |
| C5 | Pillar 4 and world clues | Clues versus "no hints" | Clues in the world, no explicit help | Closed by DEC-07 |
| C6 | "No UI" versus GDD UI | GDD has a belly wheel, reticle gauge, recipe notebook and archive | Decide which are allowed or diegetic | Closed by [DEC-08](../decisions/DEC-08-interface-elements.md), except the recipe notebook |
| C7 | One resource versus several | "One number replaces four gauges", yet cohesion is a second resource | Keep or merge cohesion in prototype | Kept in the design (user, 2026-12-07); the mass prototype decides whether to merge it (T4) |
| C8 | Chaos role | GDD gives Chaos a central role; user says it is only a means | Keep Chaos as a means; no "destroy" in the pitch | Closed: user, 2026-12-07, « Oui, un moyen »; destruction is a means, never the goal |
| C9 | Hunger versus no pressure | Mass drops "to push forward", yet exploration is not punished and there is no countdown | Tune in prototype; decide if hunger stays | Closed (user, 2026-12-10): hunger stays as a slow drift that stops at the normal-step minimum and never kills ([mass, verbs and states brief](../briefs/mass-verbs-states-design-brief.md) rule 12); rate and floor to prototype in T4 |
| C10 | Frozen state | Frozen is slow and rigid, puzzles rely on freezing, and auto-return may fight them | Prototype state timing | Closed by [DEC-01](../decisions/DEC-01-temperature-states.md) (user, 2026-12-10): a state lasts by how far the temperature went, shown by the core colour ([brief](../briefs/mass-verbs-states-design-brief.md) rule 47); rates to prototype in T7 |
| C11 | Phases | GDD roadmap: 5 phases, 4 gates; studio: 7 phases; only the first GDD phase is detailed | Map GDD phases to studio phases | Closed: user, 2026-12-07, « Phases du studio »; the first GDD phase is pre-production |
| C12 | Playtest size | GDD gate: 2 outside testers; earlier backlog assumed 5+ | 2 for the first gate, more later | Closed: user, 2026-12-07, « 2, puis davantage »; 2 outside testers at the first gate, at least 5 later |
| C13 | Team | GDD: one person without art, animation, sound; user: slime art and materials validated in Blender | Confirm who made the art and who makes the rest | Closed: user, 2026-12-07, « Moi, aidé par les agents » (bible, Team) |
| C14 | References | GDD and user references differ (Grounded, Little Nightmares, Inside added) | Merge the list | Closed: user, 2026-12-07, « Jeux seulement »; the anime of the GDD is dropped (bible) |
| C15 | Tone | Cute or unsettling | Unsettling and poetic, attaching not cute | Closed by DEC-05 |
| C16 | Scope | Seven biomes, mutations, build, split, four endings, save, combat for a solo academic project | Cage-first slice and a cut list | Closed by [DEC-06](../decisions/DEC-06-duration-and-cuts.md) (ceiling and cut order) and DEC-10 |
| C17 | Existing implementation | Repo aspiration uses a collision channel; GDD asks cone detection, belly volume by mass, six verbs | Review in the aspiration prototype | Accepted risk for pre-production (user, 2026-12-07). Open (T5) |

**C7 and D12, user, 2026-12-07.** The user chose « La garder, à prototyper »: « Elle reste dans le design et le prototype de masse tranchera s'il faut la fusionner. » Cohesion stays in the design, and the mass prototype (T4) decides whether it must be merged.

## Sheet discrepancies (D)

| Id | Topic | Verdict | Finding | References | Status |
|---|---|---|---|---|---|
| D1 | Temperature states | Confirmed | GDD: liquid, frozen, vapor; sheets: frozen, gelatinous, liquid (first hot threshold), burning (second threshold) | GDD l.163, l.234-249; P1, P3 | Closed by DEC-01 |
| D2 | Vapor versus burning | Nuanced | The gap is vapor versus burning, not frozen versus mass loss: GDD and sheets agree on mass loss; the sheets just omit floating. Merged into D1 | GDD l.246-249; P3 | Closed by DEC-01 |
| D3 | Size steps | Nuanced | The GDD never says "continuous", but its rules assume it (slow mass loss, visible shrinking, object versus free belly mass); with steps, slow loss is invisible | GDD l.210, l.221, l.224, l.258, l.463, l.497; P3, P6 | Closed by [DEC-02](../decisions/DEC-02-size-model.md) (hybrid, 3 steps in the slice, one body scaled uniformly; thresholds to prototype) |
| D4 | Engine size and world scale | Nuanced | Per P1 the world is built at x10, so 200 cm in engine is 20 cm "story size", still small. The real question is technical: x10 affects gravity and jumps, Chaos masses, Character Movement, shadow distances and Lumen, and human-scale assets (Mannequin). Measured on 2026-11-14: the lab and the cage are built at real human scale, so x10 is dropped and an 80 cm slime would be pet-sized (about 0.6 of a bench's height) | GDD l.104, l.367; P1 | Closed by DEC-12 (decided): world x1, slime 24 x 24 x 14.5 cm at the normal step, confirmed after the visual size test (T27 still checks the cage against the steps) |
| D5 | Dirt | Confirmed, corrected | Absent from the GDD. The sheets give four coatings (clean, dust, soot, mud) with unordered effects, not four levels of one gauge, so the "hidden gauge" argument is weak. Real tensions: one more system, a penalty on the central verb, half the effects need robots | GDD l.185; P2 | Closed by [DEC-03](../decisions/DEC-03-dirt-and-robots.md) |
| D6 | Robots | Nuanced | Cleaner robots are not in the GDD, which keeps enemies optional. The sheet lists threats but does not make them core or part of the slice. The GDD already has an implicit detection channel, noise; no detector is defined (G12) | GDD l.231, l.274, l.403, l.506, l.512-515; P2 | Closed by [DEC-03](../decisions/DEC-03-dirt-and-robots.md) for the vertical slice (no robots) |
| D7 | Core glow | Confirmed, completed | The glow carries five pieces of information, not four: temperature (hue), dirt and stealth (intensity), digestion (flash) and cohesion (slow pulse). No conflict with the GDD on temperature | GDD l.291-292; P1, P2, P3, P6 | Closed by [DEC-09](../decisions/DEC-09-body-signals.md), brief event flash included |
| D8 | Drinking grows the slime | Partly wrong | The earlier claim that the GDD gives no mass source is wrong: "certain liquids" restore mass, so drinking fits the GDD. Still true: washing has a side effect (growth). New point: if water gives mass, the flooded basement becomes an unlimited source that cancels hunger (C9) | GDD l.118, l.160, l.224, l.285, l.348; P2, P4 | Closed by [DEC-16](../decisions/DEC-16-drinking-water.md): drinking gives mass, unlimited water allowed |
| D9 | Digest gives mass | Confirmed, nuanced | The GDD is inconsistent with itself (five outputs in four places), and l.201 says aspirating gives the property (N6). The sheet does not exclude other outputs | GDD l.157, l.187, l.201, l.267, l.297, l.315, l.406; P4, P6 | Closed by [DEC-04](../decisions/DEC-04-digestion-output.md), toxic exception and fragment format included |
| D10 | "No cute face" versus eyes | Nuanced | Not a GDD conflict (the GDD leaves tone open) but a tension inside P1: glossy eyes versus "not cute". The eyes are functional: the reactions depend on them | GDD l.519; P1, P3, P6 | Closed by DEC-05 |
| D11 | Reactions versus "no UI" | Confirmed, stronger | Two direct contradictions: the selection wheel against "no menu", the reticle cohesion gauge against "no gauge". Notebook and archive are not covered by the sheets | GDD l.289, l.295, l.313, l.425; P1, P2 | Accepted risk for pre-production (user, 2026-12-07). Closed by [DEC-08](../decisions/DEC-08-interface-elements.md) (recipe notebook open) |
| D12 | Cohesion | Nuanced | Cohesion exists in the GDD; the contradiction is inside the GDD (pillar 1 reads endurance on mass, yet cohesion is a separate resource). The real gap with the sheets is how it is read (on the body, 3 levels, versus a gauge) | GDD l.154, l.185, l.288-289; P3 | Reading closed by DEC-09; kept in the design (C7), merge decided by the mass prototype (T4) |

## Other discrepancies found on verification (N)

| Id | Topic | Finding | References | Status |
|---|---|---|---|---|
| N1 | Grid passing | GDD: the normal state passes under doors and through grids; sheets: only hot liquid passes grids. Squeezing becomes a heat puzzle, which changes level design | GDD l.240, l.386-387; P3, P6 | Accepted risk for pre-production (user, 2026-12-07). Open parameter of DEC-01 |
| N2 | Taste output | GDD: tasting reveals properties; sheets: binary like or reject, which does not say whether an object is conductive or sticky (pillar 2) | GDD l.157; P3, P6 | Closed by [DEC-14](../decisions/DEC-14-taste-output.md) (sign forms to prototype) |
| N3 | Body reading collisions | "Dull" and "flat" have five possible causes (hunger, zero cohesion, low cohesion, liquid, dust); two signals cannot carry five pieces of information | GDD l.286, l.288; P2, P3 | Accepted risk for pre-production (user, 2026-12-07). Partly closed by DEC-09 |
| N4 | "Look" reaction | An explicit clue, in tension with "no hints" | P3, P6 | Accepted risk for pre-production (user, 2026-12-07). Open rule in DEC-07 |
| N5 | Spit mass | New verb and anti-softlock absent from the GDD, close to "split"; could be one verb | GDD l.163, l.377, l.383-385; P3, P6 | Closed by [DEC-13](../decisions/DEC-13-verb-hierarchy.md): same verb as spit (merging split is the last item of the DEC-06 cut order) |
| N6 | Property from aspirating or digesting | GDD contradicts itself: aspirating gives the property (l.201) versus digesting gives it (l.297) | GDD l.201, l.297 | Closed by [DEC-04](../decisions/DEC-04-digestion-output.md): only digesting pays |
| N7 | x10 world scale | Technical choice with physics effects, to make before building the cage. The world is real scale x1, not x10 | P1 | Closed by DEC-12 (decided, world x1); the DEC-02 step values are now set by DEC-12 |
| N8 | Cage placement | The cage is not in the GDD, which starts in the hall and offices | GDD l.328-332; P2 | Closed 2026-12-10: the cage stands on a table in the central lab room (DEC-29, DEC-10) |
| N9 | Burning drawn as a dome | Hotter than liquid yet drawn as a dome; no liquid-to-burning animation | P3, P6 | Dome closed: user, 2026-12-08, « Oui, comme dessiné »: « Dôme au noyau rouge avec vapeur simple ; modifiable si tu redessines plus tard. »; the missing liquid-to-burning animation remains an accepted risk for pre-production (user, 2026-12-07) |
| N10 | Colour accessibility | Green (normal) versus red (burning) core is a classic colour-blind confusion pair; redundancy by shape and effects is needed | P1; GDD l.195 | Accepted risk for pre-production (user, 2026-12-07). Open (G7) |
| N11 | Size x2 breaks weakened things | A new way to break, by size; compatible, to account for in level design (with DEC-02, only if a slice step reaches x2) | GDD l.244, l.262; P3 | For information |

## Gaps (G)

| Id | Missing topic | Status |
|---|---|---|
| G1 | Dirt rules: what dirties, how to clean, gameplay effect | Accepted risk for pre-production (user, 2026-12-07). Partly closed by [DEC-03](../decisions/DEC-03-dirt-and-robots.md): cleaning, mud and soot decided; what dirties and the dust effect open |
| G2 | Core glow meaning | Closed by DEC-09 |
| G3 | Mouth, sizes, expressions, animations | Accepted risk for pre-production (user, 2026-12-07). Covered by the sheets; numbers, thresholds, durations and taste signs remain |
| G4 | Taste: input, duration, risk, output format | Accepted risk for pre-production (user, 2026-12-07). Output format closed by [DEC-14](../decisions/DEC-14-taste-output.md), with toxic objects rejected ([DEC-04](../decisions/DEC-04-digestion-output.md)); input, duration and risk of tasting open, proposed in the [mass, verbs and states brief](../briefs/mass-verbs-states-design-brief.md) rules 26 to 28 |
| G5 | Numbers: mass, thresholds, temperatures, belly capacity | Accepted risk for pre-production (user, 2026-12-07). Open (T10) |
| G6 | Controls and input scheme (keyboard and mouse, gamepad on PC) | Accepted risk for pre-production (user, 2026-12-07). Open |
| G7 | Audio, music, localization, accessibility | Accepted risk for pre-production (user, 2026-12-07). Open; only the slime voice ([DEC-15](../decisions/DEC-15-slime-voice.md)) and an optional accessibility display ([DEC-08](../decisions/DEC-08-interface-elements.md)) are decided |
| G8 | Duration target | Closed by [DEC-06](../decisions/DEC-06-duration-and-cuts.md) (ceiling reviewed after the vertical slice and once the school dates are known) |
| G9 | Slime communication and creator appearance | Closed by [DEC-15](../decisions/DEC-15-slime-voice.md) (slime) and [DEC-18](../decisions/DEC-18-creator-presence.md) (creator, traces only) |
| G10 | Technical budgets and hardware spec | Accepted risk for pre-production (user, 2026-12-07). Open (Q7, T2) |
| G11 | Ending conditions and an authored fragment list | Accepted risk for pre-production (user, 2026-12-07). Open (fragment format set by [DEC-04](../decisions/DEC-04-digestion-output.md)) |
| G12 | Threats and failure states outside minimum mass | Accepted risk for pre-production (user, 2026-12-07). Failure states closed by [DEC-28](../decisions/DEC-28-defeat-and-respawn.md): minimum mass is the only defeat. Threats open (no robots in the slice, no threat for now and stealth set aside, [DEC-03](../decisions/DEC-03-dirt-and-robots.md)) |
| G13 | Link between "understand where it comes from" and a concrete structure | Accepted risk for pre-production (user, 2026-12-07). Open |
