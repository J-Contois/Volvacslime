# Volvacslime - Tickets

| Field | Value |
|---|---|
| Status | Draft (nothing created on GitHub yet) |
| Owner | producer |
| Last updated | 2026-12-11 |
| Source of truth for | Tickets: context, acceptance criteria, owner, size, dependencies; the to-do by course block |
| Related | [Roadmap](roadmap.md), [risks](risks.md), [decision log](../design/decisions/README.md), [GDD completeness review](../design/reviews/gdd-completeness-review.md) |

**Summary.** The project is in pre-production; the GDD is complete enough to plan ([completeness review](../design/reviews/gdd-completeness-review.md)), so the to-do below orders every ticket by course block in the user's priority: Block 1, then 2, then 3, after a short block 0 of prerequisites. The slime is paused by the user: stage 1 (T21) waits for validation and T22 to T26 wait. Every mechanic is to prototype; prototypes are disposable and labeled. The user's answers of 2026-12-09 (DEC-04, DEC-10, DEC-16, DEC-21 to DEC-27) are applied below: water is drunk only, kept objects add their weight, and the building runs on backup power. Since [DEC-29](../design/decisions/DEC-29-cage-exits.md) (2026-12-10) the slice is the central lab room with the cage, left by breaking it through growth or by melting and passing a grille, so the hot liquid state (T45) is in Block 1. The T10 [design brief](../design/briefs/mass-verbs-states-design-brief.md) is approved by the user (2026-12-10) and T10 is done; the answers of 2026-12-10 are applied too: hunger has a floor and never kills, kept objects fall where the slime is defeated and their weight slows it, and a temperature state lasts according to the temperature reached.

Ticket format: a heading `TNN - Title`, one table row (Owner, Size, Status, Depends on, Waits for decision), then Context and Acceptance criteria. Sizes: S (days), M (one to two weeks), L (more). Gameplay tickets get test coverage in T15.

## To-do by course block

Order inside a block is the work order; each block's tickets can start as soon as their dependencies are done, so blocks overlap. Course Block 1 is presented on 2026-12-18 and the final delivery is 2027-05-07 at the earliest; the Block 2 date is unknown (Q6, B1). Days, sprints and the proposed cuts are in the [roadmap](roadmap.md); until 2026-12-18 its day-by-day plan overrides the work order below. Every block keeps its evidence for the school in `docs/` (captures and numbers) and the agent prompts in the studio log.

### Block 0 - Cross-cutting prerequisites

- [ ] T11 Repository conventions and Git LFS (unreal-engineer, S, -): naming and placeholder marker used by all blocks.
- [x] T10 Design brief: mass, verbs and states (game-designer, M, -): testable rules for Block 1.
- [ ] T2 Hardware target and budgets (producer, S, -; waits Q7): budgets for Blocks 1 and 2.
- [ ] T3 Graphics config changes (unreal-engineer, S, T11, T2): after the ray tracing A/B of T34.
- [ ] T16 Build baseline (build-engineer, M, T3): packaged runs for profiling and demos.
- [ ] T15 Test plan (qa-engineer, M per milestone, T5, T32, T13): one pass per demo.
- Paused (user, 2026-12-09, « On met en pause le slime »): T21 stage 1 is built and its validation is **pending**; T22 to T26 wait. Demos use the stage 1 slime as is.

### Block 1 - Gameplay, C++/Blueprint and advanced physics

| # | Ticket | Owner | Size | Depends on | Course requirement |
|---|---|---|---|---|---|
| 1 | T30 Spec: C++/Blueprint architecture and split | unreal-engineer | M | T10, T11 | Modular Blueprint/C++ architecture |
| 2 | T12 Spike: Chaos destruction as a means | unreal-engineer | M | T2 | Chaos |
| 3 | T4 Prototype: mass and size | unreal-engineer | L | T10, T30 | Physics mechanics |
| 4 | T31 Shared interaction pieces and world events | unreal-engineer | L | T30, T4 | Interaction systems, architecture |
| 5 | T45 Prototype: hot liquid state and the grille | unreal-engineer | M | T10, T4, T31 | Physics, architecture |
| 6 | T5 Prototype: aspirate, keep, taste, digest, spit, throw | unreal-engineer | L | T10, T4, T30 | Interaction systems |
| 7 | T13 Level: the lab room and cage greybox, rooms table | level-designer | L | T10, T5 (started) | Supports all three |
| 8 | T27 Cage and scale check | level-designer | S | T13 | Physics (fit by size) |
| 9 | T32 Cage objects and the two exits | unreal-engineer | L | T31, T45, T5, T12, T13 | Interaction, physics, Chaos |
| 10 | T14 Camera prototype | unreal-engineer | M | T4 | Supports Blocks 1 and 3 |
| 11 | T33 Block 1 demo: physics-based gameplay prototype | producer | S | T32, T14, T15, T16 | Culminating deliverable |
| 12 | T7, T8 Frozen and burning states, reactions from data (later rooms) | unreal-engineer | M, M | T45; T7 | Physics, architecture; cut first if load passes 70 percent ([DEC-10](../design/decisions/DEC-10-cage-and-phases.md)) |

- **Deliverable on 2026-12-18:** the playable loop of [DEC-30](../design/decisions/DEC-30-block-1-demo-loop.md), from the cage to the lab exit door, on a packaged build (T33). The melt-and-grille exit (T45) follows after that date.
- **Evidence:** the one-page architecture spec with its C++/Blueprint split diagram, the frame time of the cage break, a recorded run of the exit.
- **Critical path:** T10, T30, T4, T31, T45, T32, T33 (T12 runs beside T4; T5 and T13 beside T31 and T45).

### Block 2 - Real-time rendering

| # | Ticket | Owner | Size | Depends on | Course requirement |
|---|---|---|---|---|---|
| 1 | T34 Rendering experiments on the lab room and cage | technical-artist | L | T2, T13 | Materials, lighting, GPU |
| 2 | T1 Substrate test on the slime material (row of T34) | technical-artist | M | T2, T6 | Materials, shaders |
| 3 | T36 Block 2 minimum VFX set | technical-artist | L | T2, T12, T5, T13 | VFX, Niagara |
| 4 | T37 Lighting and post-process per room | technical-artist | M | T13, T34 | Lighting, post-processing |
| 5 | T35 Profiling report of the cage | technical-artist | M | T34, T36, T37, T16 | Profiling, GPU optimisation |
| 6 | T9 Dirt and core glow (V6) | game-designer, then technical-artist | M | T1, T10 | Materials; after the demo |
| 7 | T38 Block 2 demo: controlled interactive visual experience | producer | S | T35, T36, T37 | Culminating deliverable |

- **Deliverable:** the cage running at the frame target with the minimum VFX, lighting and post-process, and the profiling report (T38).
- **Evidence:** the [profiling plan](../techart/visual-direction.md#4-profiling-plan) tables before and after each lever, shader complexity and overdraw captures, one capture per experiment.
- **Critical path:** T2, T13, T34, T37, T35, T38.

### Block 3 - Staging and player experience

| # | Ticket | Owner | Size | Depends on | Course requirement |
|---|---|---|---|---|---|
| 1 | T40 Authored camera rules for staging | unreal-engineer | M | T14 | Staging, camera work |
| 2 | T43 Sound placeholders and credits list | unreal-engineer | M | T11, T32 | Sound design |
| 3 | T18 External brief: final animation, sound and music | human (producer writes) | S | T6 | Sound design; animation part paused |
| 4 | T39 Wake-up cinematic in Sequencer | level-designer | M | T13, T37, T40 | Sequencer, cinematic |
| 5 | T41 Scripted events E3, E4, E5 and lighting beats | unreal-engineer | M | T32, T37, T40 | Interactive events, lighting |
| 6 | T42 Pacing curve and environmental storytelling in the cage | level-designer | S | T41, T43 | Pacing, environmental storytelling |
| 7 | T44 Block 3 demo: coherent, immersive and stable prototype | producer | S | T39, T41, T42, T15, T16 | Culminating deliverable |
| 8 | T17, T19 External playtest and pre-production gate | producer | S, S | T15, T16; T1, T12, T15, T17 | Player experience |

- **Deliverable:** the lab room from wake-up in the cage to E3 with sound and no crash, on a packaged build (T44).
- **Evidence:** the cinematic render, a capture of each event, the pacing curve against a timed playthrough, the sound credits list, the T15 pass report.
- **Critical path:** T14, T40, T41 (after T32), T42, T44.

### Decision inbox (questions, not decisions)

From the [completeness review](../design/reviews/gdd-completeness-review.md#verdict); the user answers, then the owner updates the GDD. Ids are stable.

**Answered** (on 2026-12-09, see the [answers table](../design/reviews/gdd-completeness-review.md#answers-of-2026-12-09); row 10 and the rows below it on 2026-12-10):

| # | Question | Answer | Applied in |
|---|---|---|---|
| 1 (part) | Does the Sas Sortie end the slice or the game | The Sas Sortie ends the slice, not the game; the locked door is the confinement protocol ([DEC-10](../design/decisions/DEC-10-cage-and-phases.md)); what opens the console reader stays open (below) | Roadmap, T13 |
| 3 (count) | How many fragments | 1 to 3 per room; sentence, diagram, photo, badge or access card are decided kinds ([DEC-04](../design/decisions/DEC-04-digestion-output.md), [DEC-18](../design/decisions/DEC-18-creator-presence.md)); where each one sits stays open (below) | T5, T13, T42 |
| 4 | "Teach" or "let the player discover" | "Let the player discover" ([DEC-07](../design/decisions/DEC-07-no-explicit-help.md)) | T10 |
| 6 | Greenhouse, server room, creator's lab: build or cut | The slice is one room until the first playtest, now the lab room with the cage; the other rooms are candidates, scoped after it (DEC-10, [DEC-29](../design/decisions/DEC-29-cage-exits.md)) | Roadmap, T13, T37 |
| Cage | How the slime leaves the cage, where it sits, what the first version covers | The cage is the spawn point on a table in the central lab room; two exits (trough and growth, or heat lamp, pipe and grille); spitting and eating are met outside it; the tutorial starts there and goes on ([DEC-29](../design/decisions/DEC-29-cage-exits.md), 2026-12-10) | T5, T12, T13, T27, T32, T41, T45 |
| U1 | Water in the slice | Drunk only, becomes mass; spat mass is slime ([DEC-16](../design/decisions/DEC-16-drinking-water.md)) | T4, T5, T32 |
| U2 | Kept-object weight and digestibility | Kept objects add their weight ([DEC-25](../design/decisions/DEC-25-kept-object-weight.md)); metal and glass are not digestible (DEC-04) | T4, T5, T31, T32 |
| U4 | Power state of the building | Backup power everywhere, one failing local circuit ([DEC-26](../design/decisions/DEC-26-building-power-state.md)); the cage exits no longer use that circuit (DEC-29) | T13, T37 |
| U5 | What opens the way between rooms | Kept objects and world states; properties are tools, not keys ([DEC-27](../design/decisions/DEC-27-progression-keys.md)) | T13, T31 |
| U9 | Simple cage, authored shots, no music in the cage, visual direction | [DEC-21](../design/decisions/DEC-21-cage-and-room-discovery.md), [DEC-22](../design/decisions/DEC-22-authored-shot-control.md), [DEC-23](../design/decisions/DEC-23-no-music-in-the-cage.md), [DEC-24](../design/decisions/DEC-24-visual-direction-choices.md) | T2, T13, T18, T34, T36, T40, T41, T43 |
| 10 | Defeat and respawn (G15, review U8) | Minimum mass is the only defeat: the slime shrinks to a drop, then rebuilds at the last rest point reached, without losing progress ([DEC-28](../design/decisions/DEC-28-defeat-and-respawn.md), 2026-12-10) | T4, T7, T10, T13, T44 |
| C9 | Does hunger stay, and can it kill | « Oui, avec un plancher »: mass drifts down slowly, stops at the normal-step minimum and never kills ([brief](../design/briefs/mass-verbs-states-design-brief.md) rule 12; values to prototype) | T4, T10 |
| 10 (kept objects) | What happens to kept objects at a defeat | « Ils tombent sur place »: they fall where the slime lost, and a key object out of reach returns to its start place ([DEC-28](../design/decisions/DEC-28-defeat-and-respawn.md)) | T4, T10 |
| 11 (part) | Does kept weight affect movement | « Oui, il ralentit »: kept weight slows the slime and lowers its jump, and size follows mass alone ([DEC-25](../design/decisions/DEC-25-kept-object-weight.md)); formulas stay open (below) | T4, T10 |
| C10 | How long a temperature state lasts | « Selon la température »: according to how far the temperature went past the threshold ([DEC-01](../design/decisions/DEC-01-temperature-states.md); rates to prototype) | T7, T10 |
| 14 | Where the slime wakes and rebuilds relative to the beam (brief rule 56) | « Oui, à côté »: the slime wakes and rebuilds beside the heat lamp beam, not in it, at the sleeping spot ([DEC-29](../design/decisions/DEC-29-cage-exits.md) rule 11, 2026-12-10) | T13, T39, T45 |

**Still open** (the user answers; the owner then updates the GDD):

| # | Question | Blocks | Waits until |
|---|---|---|---|
| 1 | What opens the console reader, and what powers it | T13 (Laboratoire exit only) | Before the rooms part of T13 |
| 2 | Is the fuse, meter and shortcut-door chain wanted | T13 rooms part | Before the rooms part of T13 |
| 3 | Where each fragment of the room sits (count settled) | T13 rooms part, T42 for later rooms | Before the rooms part of T13 |
| 5 | Music in the rooms after the cage (the cage has none, DEC-23) | T18 music part, T43 later rooms | Before T18 is sent |
| 7 | The C++ and Blueprint split | T30 proposes it; T4, T31, T5 wait for the user's approval of T30 | After T30 |
| 8 | Target hardware (Q7) | T2, then T3, T34, T35, T38 | Before T2 closes |
| 9 | The Block 2 school date and weekly capacity (B1, Q6); Block 1 on 2026-12-18, final delivery 2027-05-07 at the earliest | Ordering the work of Sprints 1 to 6 and confirming the proposed cuts | Before Sprint 1 |
| 11 | Movement rules: jump by step, climbing, fall damage, pushing, speed and jump formulas (G14; the owner proposes, the user validates; that kept weight slows the slime is answered above) | T4, T10 tunables, T13 route down from the table | Before T13 closes |
| 15 | The other proposed rules of DEC-29: growth breaks the cage as an exception to DEC-02, the lamp never burns, the liquid lasts the way, trough as evident exit | T32, T45 | Before T45 and T32 start |
| 16 | Where the pipe ends (on the table or lower), its length and the longest way from the beam to the grille | T13, T27 | Before T13 closes |
| 17 | Where in the lab room spitting and eating are met | T5, T13 | Before T13 closes |
| 18 | Where the opening section ends, and what else the lab room holds | T13, T42, T44 | Before T13 closes |
| 19 | Tuning of melt speed and liquid time (values to prototype) | T45 | During T45 |
| 12 | Language of written fragments and labels (G21, U10): English first or French first | T5 fragment display, T42, T18 | Before fragments are written |
| 13 | Stray as a reference: add it to the bible or drop it from GDD chapter 3 (N23, U10; awaiting the user, bible Q22) | Bible reference list only | Any time |
| - | Slime stage 1 validation and end of the pause | T22 to T26; final look of V2, V3 | When the user resumes the slime |

## Concept and pre-production tickets

Concept (closed on 2026-12-07): T6, T20 and T28 are done; T21 was done as a user-approved exception (see T21). Pre-production (now): T2, T10 and T11 first. Disposable test scene: see T29.

### T1 - Substrate test on the slime material

| Owner | Size | Status | Depends on | Waits for decision |
|---|---|---|---|---|
| technical-artist | M | Backlog | T2, T6 | - |

- **Context:** a translucent jelly with dirt may be costly or unstable in Substrate (R2). Slime materials are validated in Blender only.
- **Acceptance criteria:**
  - [ ] Slime material with a dirt layer tested in Unreal with Substrate on, and a classic-material fallback.
  - [ ] Frame cost measured against the T2 target.
  - [ ] Written go or no-go.
- **Rebuild (2026-12-08):** the tested base is now a hybrid, an unlit painted shell with opaque objects inside ([rendering budget](../techart/slime-prototype-rendering-budget.md#material-needs-of-the-full-rebuild-proposed)); the dirt and Substrate test above is still open.

### T2 - Hardware target and budgets (Windows)

| Owner | Size | Status | Depends on | Waits for decision |
|---|---|---|---|---|
| producer (with unreal-engineer input) | S | Backlog | - | Target hardware (Q7) |

- **Context:** PC with Windows as the single target is confirmed; there is no minimum spec and no budget.
- **Acceptance criteria:**
  - [ ] The bible lists the minimum spec, frame-time target, memory, texture and active-fragment budgets.
  - [ ] Provisional asset budgets per category (main character, prop, environment piece: triangles, material slots, texture resolution), validated by the user, used to compare modeling proposals.
  - [ ] Main character: the budget also covers the translucent material (number of nested shells, translucent overdraw and refraction cost at the largest size step, material slots, texture resolution), not only triangles. Review of the slime sheets, 2026-11-14: the real cost of the slime is its layered translucent shader (sheet 2: 2 to 3 nested shells, Substrate), which grows with on-screen area, up to the large step (36 cm at real scale, DEC-12).
  - [ ] Main character figures are now 24 x 24 x 14.5 cm at the normal step, resting on the ground ([DEC-12](../design/decisions/DEC-12-world-scale-and-slime-size.md), Decided; the earlier 16 cm height is superseded, and the asset sheet and rendering budget still quote it until their owners update them). A first slime prototype budget is in [slime-prototype-rendering-budget](../techart/slime-prototype-rendering-budget.md) (5000 triangles for the whole model, 512 textures): the T2 budget confirms or replaces it. Accepted starting points ([DEC-24](../design/decisions/DEC-24-visual-direction-choices.md)): 60 fps on the development machine for now and the provisional budgets of section 5 of the [visual direction](../techart/visual-direction.md), which stay provisional until Q7 is answered. For the rebuild (2026-12-08, T21) the model has 1 shell and 2 material slots instead of 3 and 3, and the shell is capped at 600 pixel shader instructions (user: "600 au maximum"), a disposable prototype value that the T2 budget confirms or replaces.

### T3 - Graphics config changes

| Owner | Size | Status | Depends on | Waits for decision |
|---|---|---|---|---|
| unreal-engineer | S | Backlog | T11, T2 | - |

- **Context:** recommendations, not applied: keep Lumen; disable hardware ray tracing; keep Substrate pending T1; disable the ChaosVehicles plugin (Chaos physics and Geometry Collection stay). This touches `Config/DefaultEngine.ini` and `Volvacslime.uproject`, which also carry the editor agent setup (Python remote execution, EngineWire): keep it.
- **Acceptance criteria:**
  - [ ] Ray tracing off and ChaosVehicles disabled; the project opens and the test map runs.
  - [ ] Chaos destruction still works.
  - [ ] The change is in its own commit.

### T4 - Prototype: mass and size

| Owner | Size | Status | Depends on | Waits for decision |
|---|---|---|---|---|
| unreal-engineer | L | In progress | T10, T30 | - (step values set by DEC-12; thresholds to prototype); movement: inbox 11 |

- **Context:** mass is the single resource (life, hunger, capacity, size, strength). The game designer supplies the brief (T10). Prototype.
- **Acceptance criteria:**
  - [x] Mass is continuous and drives a slight swell of the body inside the current size step; three steps (small, normal, large) decide what fits ([DEC-02](../design/decisions/DEC-02-size-model.md)).
  - [ ] Step changes use hysteresis; growth into a larger step is refused without room, with "too tight" feedback.
  - [ ] Step values, thresholds, hysteresis and swell amplitude are data parameters (step values 12 / 24 / 36 cm set by [DEC-12](../design/decisions/DEC-12-world-scale-and-slime-size.md); thresholds, hysteresis and swell amplitude still to prototype).
  - [ ] Belly capacity is tuned by mass; total weight (slime plus kept objects) slows the slime and lowers its jump, while size follows mass alone ([DEC-25](../design/decisions/DEC-25-kept-object-weight.md); formulas proposed, inbox 11).
  - [ ] Hunger lowers mass slowly, stops at the normal-step minimum and never defeats the slime ([brief](../design/briefs/mass-verbs-states-design-brief.md) rule 12); rate and floor live in data.
  - [ ] At a defeat, kept objects fall where the slime lost, and a key object left out of reach returns to its start place ([DEC-28](../design/decisions/DEC-28-defeat-and-respawn.md)).
  - [ ] Drinking gives mass, with no water limit ([DEC-16](../design/decisions/DEC-16-drinking-water.md)); in the slice water is only drunk (it is not stored as a liquid and spitting releases slime mass, not water), and digesting a toxic object removes mass ([DEC-04](../design/decisions/DEC-04-digestion-output.md)); amounts live in data.
  - [ ] A kept object adds its weight to the slime's weight, and the total weighs on mechanisms; the size step stays driven by mass ([DEC-25](../design/decisions/DEC-25-kept-object-weight.md)).
  - [ ] Minimum mass is the only defeat: the slime shrinks to a drop, then rebuilds at the last rest point reached, without losing progress ([DEC-28](../design/decisions/DEC-28-defeat-and-respawn.md)).
  - [ ] The prototype states whether cohesion, kept in the design (C7, D12), must be merged (user, 2026-12-07: « La garder, à prototyper »).
  - [ ] Tuning values live in a data asset; prototype code is labeled.

### T5 - Prototype: aspirate, keep, taste, digest, spit, throw

| Owner | Size | Status | Depends on | Waits for decision |
|---|---|---|---|---|
| unreal-engineer | L | In progress | T10, T4, T30 | - |

- **Context:** existing `BPC_AspirationComponent`, `BPC_TargetDetectionComponent`, `BPC_Inventory` and the Aspirable channel. The GDD asks a cone, size against free belly mass, heavy objects dragged, fixed objects resisting (C17). Verbs and their ranking: [DEC-13](../design/decisions/DEC-13-verb-hierarchy.md); digestion: [DEC-04](../design/decisions/DEC-04-digestion-output.md); taste: [DEC-14](../design/decisions/DEC-14-taste-output.md); interface: [DEC-08](../design/decisions/DEC-08-interface-elements.md). Prototype.
- **Acceptance criteria:**
  - [ ] In the greybox lab room the player can aspirate, taste and digest (core verbs) and keep, spit and throw (secondary verbs); in the cage the player drinks at the trough, and spitting and eating are met outside it ([DEC-29](../design/decisions/DEC-29-cage-exits.md); where in the room is open, inbox 17).
  - [ ] Tasting does not destroy the object and gives a like or reject reaction plus a placeholder property sign, with no text or interface (DEC-14).
  - [ ] Aspirate, spit and throw are tuned first, then taste and digest (DEC-13).
  - [ ] Aspirating and keeping give nothing; digesting gives mass, except a toxic object, which removes it and which tasting rejects beforehand (DEC-04).
  - [ ] Metal and glass are not digestible: tasting them gives the reject reaction and digesting them gives no mass (DEC-04); `Digestible` is per material or object in data.
  - [ ] The only digestion bonus is a memory fragment, 1 to 3 per room, none required in the cage: no property bonus (DEC-04) and no belly crafting ([DEC-17](../design/decisions/DEC-17-belly-crafting.md)) in the slice. Water is drunk only and substances are not stored (DEC-16).
  - [ ] The player chooses a belly object by scrolling, and the chosen one is highlighted inside the body (DEC-08).
  - [ ] The reticle and trajectory show in aim mode only.
  - [ ] Known failure cases are listed.
  - [ ] No stuck object in 10 minutes of play.

### T6 - Slime sheets v1 review

| Owner | Size | Status | Depends on | Waits for decision |
|---|---|---|---|---|
| blender-artist (asset sheet only); the user decides | S | Done | - | - |

- **Context:** the six sheets in `docs/reference/slime_sheets/` are validated as a base to modify; the character spec is in `docs/design/slime-character.md`. The status of each sheet discrepancy is in the [consistency review](../design/reviews/gdd-consistency-review.md): D1 to D11 are settled, and cohesion (D12, C7) is kept in the design, with the mass prototype (T4) deciding whether to merge it. The burning dome needs a redraw (N9). The [sheets review](../design/reviews/slime-sheets-v1-review.md) records what is kept and changed, confirmed on 2026-12-07.
- **Acceptance criteria:**
  - [x] The user reviews the remaining discrepancies and confirms what is kept.
  - [x] A short "sheets v1 review" note records the changes.
### T7 - Prototype: frozen and burning states

| Owner | Size | Status | Depends on | Waits for decision |
|---|---|---|---|---|
| unreal-engineer | M | Backlog | T45 | - |

- **Context:** the frozen and burning (mass loss) states of DEC-01, built on the temperature model of T45, which took the hot liquid part because a cage exit needs it ([DEC-29](../design/decisions/DEC-29-cage-exits.md)). No vapor and no vent flight. A state lasts after its source according to how far the temperature went past the threshold ([DEC-01](../design/decisions/DEC-01-temperature-states.md), 2026-12-10; [brief](../design/briefs/mass-verbs-states-design-brief.md) rules 44 to 49; rates to prototype). Prototype. Cut first if load passes 70 percent: the slice does not need these two states ([DEC-10](../design/decisions/DEC-10-cage-and-phases.md), roadmap, risk R16).
- **Acceptance criteria:**
  - [ ] Cold and very hot zones change the slime to frozen and burning with a few seconds of transition.
  - [ ] Frozen breaks glass and supports weight; burning loses mass.
  - [ ] The slime never stays stuck; values live in data.
  - [ ] Burning down to minimum mass triggers the defeat of [DEC-28](../design/decisions/DEC-28-defeat-and-respawn.md).

### T8 - Prototype: properties and reactions from data

| Owner | Size | Status | Depends on | Waits for decision |
|---|---|---|---|---|
| unreal-engineer | M | Backlog | T7 | - |

- **Context:** properties (hot, cold, humid, conductive, sticky) and rules in a Data Table, for example cold + humid gives gel. Prototype.
- **Acceptance criteria:**
  - [ ] At least 3 reactions defined only in data.
  - [ ] Adding a rule needs no code change.
  - [ ] Reactions happen and are visible in the world, never in the belly ([DEC-17](../design/decisions/DEC-17-belly-crafting.md)).

### T9 - Prototype: dirt and core glow

| Owner | Size | Status | Depends on | Waits for decision |
|---|---|---|---|---|
| game-designer, then technical-artist and unreal-engineer | M | Backlog | T1, T10 | - |

- **Context:** coatings, cleaning and robots are set by [DEC-03](../design/decisions/DEC-03-dirt-and-robots.md), core signals by [DEC-09](../design/decisions/DEC-09-body-signals.md). The mud heat effect and cleaning are in; robots and stealth are out (stealth is reconsidered at the pre-production playtest). Prototype.
- **Acceptance criteria:**
  - [ ] A short design note says what dirties, what cleans and what dirt carries.
  - [ ] A prototype shows dirt on the body, readable in play, with the core intensity indicator.
  - [ ] Mud insulates against heat and soot dims the core; washing in water (mass gained) or turning liquid cleans the slime; suction is unchanged.
  - [ ] Checked against the T1 results.

### T10 - Design brief: mass, verbs and states

| Owner | Size | Status | Depends on | Waits for decision |
|---|---|---|---|---|
| game-designer | M | Done | - | - |

- **Context:** the rules are written as testable rules in the [mass, verbs and states brief](../design/briefs/mass-verbs-states-design-brief.md) (approved by the user on 2026-12-10). C9 and C10 were settled by the user on 2026-12-10 (C3 is settled by [DEC-13](../design/decisions/DEC-13-verb-hierarchy.md), taste output by [DEC-14](../design/decisions/DEC-14-taste-output.md); C7 keeps cohesion, and T4 decides whether to merge it). Its proposed rules and open questions are not decisions.
- **Acceptance criteria:**
  - [x] Brief or briefs in `docs/design/briefs/` from the design-brief template, with numbered testable rules, including the rules settled on 2026-12-09: water drunk only ([DEC-16](../design/decisions/DEC-16-drinking-water.md)), kept-object weight ([DEC-25](../design/decisions/DEC-25-kept-object-weight.md)) and digestibility ([DEC-04](../design/decisions/DEC-04-digestion-output.md)).
  - [x] The living GDD (`docs/design/gdd.md`) links the briefs and reflects their rules.
  - [x] Tuning parameters: mass, thresholds, temperatures, belly capacity.
  - [x] Edge cases listed, including those of the defeat at minimum mass ([DEC-28](../design/decisions/DEC-28-defeat-and-respawn.md)); taste input, duration and risk defined (output: DEC-14).

### T11 - Repository conventions and Git LFS

| Owner | Size | Status | Depends on | Waits for decision |
|---|---|---|---|---|
| unreal-engineer with producer; the user decides | S | Ready | - | - |

- **Context:** the pending config changes (editor agent setup) were committed on 2026-11-13; conventions are only proposed; Git LFS is unverified.
- **Acceptance criteria:**
  - [ ] Git LFS status checked.
  - [ ] Conventions and branch naming approved in the bible.

### T12 - Spike: Chaos destruction as a means

| Owner | Size | Status | Depends on | Waits for decision |
|---|---|---|---|---|
| unreal-engineer | M | Backlog | T2 | - |

- **Context:** a `BP_Stone` test exists. Destruction is a means (reveal contents, open a path) and has a cost (noise, fragments). The target case is the small cage breaking from inside when the slime grows to the large step ([DEC-29](../design/decisions/DEC-29-cage-exits.md)).
- **Acceptance criteria:**
  - [ ] A test cage breaks from the growth of a body inside it, with no stuck or launched body.
  - [ ] Frame time measured with N active fragments (N from T2).
  - [ ] Fragment lifetime limit proven.
  - [ ] Go or no-go, with a fallback (pre-fractured or fake).

### T13 - Level: the lab room and cage greybox

| Owner | Size | Status | Depends on | Waits for decision |
|---|---|---|---|---|
| level-designer | L | In progress | T10, T5 (started) | Rooms part only: not in the slice before the first playtest (DEC-10); inbox 1, 2, 3 (placement) and 11 still open |

- **Context:** the central lab room with the cage on a table is the first version of the vertical slice and the whole slice until the first playtest (DEC-10, [DEC-29](../design/decisions/DEC-29-cage-exits.md)). The cage is only the spawn point and holds the sleeping spot, trough, heat lamp, pipe and grille; spitting and eating are met outside it. The tutorial starts here and goes on through the game, with clues in the world and no explicit help (DEC-07, [DEC-21](../design/decisions/DEC-21-cage-and-room-discovery.md)). The building runs on backup power ([DEC-26](../design/decisions/DEC-26-building-power-state.md)). Doors open with kept objects and world states, not properties ([DEC-27](../design/decisions/DEC-27-progression-keys.md)). Layout rules: [GDD section 7](../design/gdd/07-world-and-levels.md), [section 6](../design/gdd/06-mechanics-and-systems.md#interactive-objects-of-the-cage-proposed) and [brief](../design/briefs/mass-verbs-states-design-brief.md) rules 50 to 57. A defeated slime rebuilds at the last rest point reached ([DEC-28](../design/decisions/DEC-28-defeat-and-respawn.md)), which in the cage is the sleeping spot, beside the heat lamp beam and not in it (answered 2026-12-10, inbox 14, [DEC-29](../design/decisions/DEC-29-cage-exits.md)).
- **Acceptance criteria:**
  - [ ] Level document in `docs/levels/` from the level-doc template.
  - [ ] The greybox holds the lab room, the table and the cage with only the sleeping spot, trough, heat lamp, pipe and grille, the route out into the room and the trace places of GDD section 9b.
  - [ ] The cage interior fits the normal step (24 cm) and not the large one (under 36 cm wide or 21.75 cm high), so growing to large breaks it; the trough, the beam on the sleeping spot (away from the pipe) and the pipe fit inside.
  - [ ] The way from the beam's edge through the pipe to the grille is within about 190 cm, and the level document says where the pipe ends open, on the table or lower (proposal, inbox 16).
  - [ ] A place where spitting and eating are met is proposed in the lab room, outside the cage (inbox 17), and the end of the opening section is marked `TODO(question)` (inbox 18).
  - [ ] Rooms part, after the first playtest: the "Rooms and capabilities" table of GDD section 7 is reflected room by room in the level document as candidates, with the open questions marked `TODO(question)`, 1 to 3 fragments per room ([DEC-04](../design/decisions/DEC-04-digestion-output.md)), and the key objects and world states of each door ([DEC-27](../design/decisions/DEC-27-progression-keys.md)); the Sas Sortie ends the slice, not the game ([DEC-10](../design/decisions/DEC-10-cage-and-phases.md)).
  - [ ] Cage props resized to the 24 cm slime ([DEC-12](../design/decisions/DEC-12-world-scale-and-slime-size.md), Decided).
  - [ ] Greybox with human-scale props, built and measured at real scale x1 ([DEC-12](../design/decisions/DEC-12-world-scale-and-slime-size.md)), two ways out of the cage, one rest point.
  - [ ] Narrow passages account for growth by drinking, and spitting mass is possible wherever growth could trap the slime ([DEC-16](../design/decisions/DEC-16-drinking-water.md)).
  - [ ] Diegetic clues only; supports T5 and T45.

### T14 - Camera prototype

| Owner | Size | Status | Depends on | Waits for decision |
|---|---|---|---|---|
| unreal-engineer | M | Backlog | T4 | Camera question (step or continuous swell, DEC-02 follow-up); values open |

- **Context:** low and close camera scaled by mass (confirmed); it keeps the "tiny in a giant place" reading chosen in [DEC-12](../design/decisions/DEC-12-world-scale-and-slime-size.md) (low camera looking up, no dollhouse view); distance, height and field of view by step are values to prototype; collision under furniture, aim mode and comfort options to prototype.
- **Acceptance criteria:**
  - [ ] Camera distance follows the size step or the continuous swell: TODO(question), open after DEC-02.
  - [ ] No clipping in the cage.
  - [ ] The reticle and trajectory appear in aim mode only ([DEC-08](../design/decisions/DEC-08-interface-elements.md)); shake can be reduced.

### T15 - Test plan and test passes

| Owner | Size | Status | Depends on | Waits for decision |
|---|---|---|---|---|
| qa-engineer | M per milestone | Backlog | T5, T32, T13 | - |

- **Context:** gameplay changes need QA before a milestone closes.
- **Acceptance criteria:**
  - [ ] Test plan in `docs/qa/` covering mass, the six verbs, states and reactions, dirt, camera and destruction.
  - [ ] One test pass report per block demo from Block 2 on (M2, then M3), with bugs filed (proposed cut); the Block 1 demo of 2026-12-18 gets a smoke test only (proposed).

### T16 - Build baseline (Windows)

| Owner | Size | Status | Depends on | Waits for decision |
|---|---|---|---|---|
| build-engineer | M | Backlog | T3 | - |

- **Context:** no build pipeline is known.
- **Acceptance criteria:**
  - [ ] A packaged Windows build of the cage launches.
  - [ ] The steps are documented in `docs/knowledge/`.

### T17 - External playtest brief

| Owner | Size | Status | Depends on | Waits for decision |
|---|---|---|---|---|
| human (producer writes the brief) | S | Backlog | T15, T16 | - |

- **Context:** the GDD gate needs 2 testers outside the project (C12), more later.
- **Acceptance criteria:**
  - [ ] External brief in `docs/planning/` with build, tasks, questionnaire (did they discover the rules without help, did digestion tell a story), number of testers and deadline.
  - [ ] Results analysed by the qa-engineer in a playtest report.

### T18 - External brief: final animation, sound and music

| Owner | Size | Status | Depends on | Waits for decision |
|---|---|---|---|---|
| human (producer writes the brief) | S | Backlog | T6 | Animation part: slime pause; music part: inbox question 5 (the cage has no music, DEC-23) |

- **Context:** the solo team lacks animation and sound; slime animations are a block-out base. The slime makes sounds without words ([DEC-15](../design/decisions/DEC-15-slime-voice.md)), and memory fragments need no recorded voice ([DEC-04](../design/decisions/DEC-04-digestion-output.md)).
- **Acceptance criteria:**
  - [ ] One external brief per item with deliverables, formats, references (Little Nightmares, Inside tone), budget and deadline.
  - [ ] The animation brief takes the clip list of the [production plan](../assets/slime-specimen-asset-sheet.md#animation-list); agent block-outs are not final animation.
  - [ ] The sound brief covers jelly noises and small wordless vocalisations that accompany the reactions, attaching but not cute.
  - [ ] No music item for the cage ([DEC-23](../design/decisions/DEC-23-no-music-in-the-cage.md)); a music item for later rooms is added only once inbox question 5 is answered.

### T19 - Pre-production gate review

| Owner | Size | Status | Depends on | Waits for decision |
|---|---|---|---|---|
| producer | S | Backlog | T1, T12, T15, T17 | - |

- **Context:** gate check before the vertical slice (roadmap). The slice is the lab room with the cage until the first playtest, so the report states that frozen, burning, reactions and digestion into a fragment are not proven by it unless T7 and T8 were kept ([DEC-10](../design/decisions/DEC-10-cage-and-phases.md), [DEC-29](../design/decisions/DEC-29-cage-exits.md), risk R16).
- **Acceptance criteria:**
  - [ ] Checklist reported to the user: core loop fun, top risks resolved (T1, T12), plan approved, GDD contradictions settled. The user decides.

### T20 - Living GDD and open review items

| Owner | Size | Status | Depends on | Waits for decision |
|---|---|---|---|---|
| game-designer; the user decides | S | Done | - | - |

- **Context:** the living GDD `docs/design/gdd.md` replaces the original GDD as the current design; the original stays untouched in `docs/reference/`. Decisions and their status are in the [decision log](../design/decisions/README.md). The GDD was validated as version 1.0 on 2026-12-07; the items still open in the [consistency review](../design/reviews/gdd-consistency-review.md) are accepted risks for pre-production.
- **Acceptance criteria:**
  - [x] Each user decision recorded in a decision record and applied to the living GDD in the same run.
  - [x] Every open review item closed by a user decision or marked as accepted risk.
  - [x] Version and title of the original GDD confirmed by the user (C1, Q19).

### T28 - Concept gate review

| Owner | Size | Status | Depends on | Waits for decision |
|---|---|---|---|---|
| producer | S | Done | T6, T20 | - |

- **Context:** the project moved back to the concept phase on 2026-11-13 and moved to pre-production on 2026-12-07 (user). The concept exit gate is in the roadmap.
- **Acceptance criteria:**
  - [x] Checklist reported to the user ([concept gate review](concept-gate-review.md)): pitch, pillars and audience approved; open design decisions settled; living GDD validated; sheets reviewed.
  - [x] The user decides whether the project moves to pre-production (yes, 2026-12-07).

## Slime production tickets

On 2026-12-08 the user asked for a full rebuild of the slime from the sheets (« Re-fait moi complètement le slime en suivant le visuel des planches », scope « Tout, avec animations ») and approved stage 1 only (« Étape 1 seulement »: « Modèle au repos et matériaux (5 passages) : tu valides l'apparence avant de payer squelette et animations. »). Stages, run estimates and criteria are in the [production plan](../assets/slime-specimen-asset-sheet.md#production-plan-full-rebuild-proposed). Only T21 is open; do not start the other tickets without the user's go-ahead. **Paused on 2026-12-09** (user: « On met en pause le slime »): stage 1 is built and its final validation is pending; T22 to T26 wait for the end of the pause. Everything is a disposable prototype. Candidate milestone for production content: M1, after the T1 go or no-go.

### T21 - Slime base mesh (Blender)

| Owner | Size | Status | Depends on | Waits for decision |
|---|---|---|---|---|
| blender-artist, then unreal-engineer and technical-artist | M | In progress (stage 1 built, validation pending, slime paused) | T6 | User validation of stage 1 (paused) |

- **Context:** reopened on 2026-12-08: v1 is superseded by the full rebuild, and stage 1 (rest mesh and materials, [production plan](../assets/slime-specimen-asset-sheet.md#production-plan-full-rebuild-proposed)) is in progress. User choices: shell cost "600 au maximum" pixel instructions; eyes "Peints + point clair"; liquid (stage 5) "Os, repli en mesh séparé" (bones, with a separate mesh as fallback); dirt "Plus tard (T9)". New assets sit beside v1; nothing of v1 is overwritten.
- **Acceptance criteria (rebuild, stage 1):**
  - [ ] Stage 1 deliverables and criteria of the [production plan](../assets/slime-specimen-asset-sheet.md#production-plan-full-rebuild-proposed) met, with eyes painted with a light dot.
  - [ ] Shell at most 600 pixel shader instructions, measured in Unreal.
  - [ ] The user validates the look on a side-by-side board (sheet, Blender, Unreal) before stage 2.
- **Record of v1 (done on 2026-11-14, superseded). Context:** early modeling of the slime base mesh as a disposable prototype for a school deliverable. User, 2026-11-14: "Je décide d'avancer ce modèle maintenant pour un rendu scolaire (lundi). C'est une exception explicite de ma part, pas un changement de phase. Tout ce qui est produit est un prototype jetable, étiqueté comme tel." This was not a phase change (the project was then in concept). The mesh in `Content/_Volvacslime/Characters/Slime` is a test, not this character: model from the sheets. Asset sheet: [slime-specimen-asset-sheet](../assets/slime-specimen-asset-sheet.md); size and scale: [DEC-12](../design/decisions/DEC-12-world-scale-and-slime-size.md) (24 x 24 x 16 cm at the normal step, final size applied by a uniform scale, so a different size after the visual test needs no remodelling); rendering budget: [slime-prototype-rendering-budget](../techart/slime-prototype-rendering-budget.md). Modeling proposal chosen by the user: "Bloc unique", "À 24 cm réels", "Contour légèrement irrégulier", Unreal folder "Characters/SlimeSpecimen". Pivot ground-centred, front +X, about 5000 triangles; fixed debris (screw, shard, EXP-07 label) and two floor drips as separate or baked details.
- **Acceptance criteria (v1):**
  - [x] Modeling proposal (single block or modular, with figures) validated by the user before modeling (2026-11-14, see Context; [asset sheet](../assets/slime-specimen-asset-sheet.md)).
  - [x] Mesh within 5000 triangles (3780 measured in Blender and in Unreal), correct scale and pivot in Unreal (24.08 x 23.92 x 17.50 cm, z min 0, front +X).
  - [x] A test export imports without fixes (sanity cube of 100 uu); asset sheet with budget against actual ([asset sheet](../assets/slime-specimen-asset-sheet.md)).
  - [x] Prerequisite points answered by the user ("Oui, recommandations", recorded in [slime-prototype-rendering-budget](../techart/slime-prototype-rendering-budget.md)): triangle budget covers the whole model; shells and slots as budgeted; states by bones plus state shader; fixed debris as separate meshes (label baked); drip tips at ground level; at most 4 stored objects shown; eye reactions by bone scale.
  - Result: the mesh is a disposable prototype for the school deliverable, not production content. The final mesh follows the same sheet later if the user wants.

### T22 - Slime rig and skinning

| Owner | Size | Status | Depends on | Waits for decision |
|---|---|---|---|---|
| rigging-artist | M | Scheduled later | T21 | Slime paused; user validation of rebuild stage 1 |

- **Context:** not started; planned as stage 2 of the [production plan](../assets/slime-specimen-asset-sheet.md#production-plan-full-rebuild-proposed). root to body_low, body_mid, body_top, eye_L, eye_R, plus a core bone (new against the sheet 6 rig; no debris bones, since no fixed object or debris stays in the belly, [DEC-20](../design/decisions/DEC-20-belly-contents.md)); squash and stretch by bones; three size steps (12 / 24 / 36 cm from [DEC-12](../design/decisions/DEC-12-world-scale-and-slime-size.md)) made of one body scaled uniformly ([DEC-02](../design/decisions/DEC-02-size-model.md)), plus a slight in-step swell; different proportions per step may come later by bones.
- **Acceptance criteria:**
  - [ ] Modeling proposal for the rig and its parts validated by the user before work starts.
  - [ ] The rig deforms without tears in every pose of sheets 5 and 6.
  - [ ] Skeleton naming in the asset sheet; test pose export.

### T23 - Mouth morph target

| Owner | Size | Status | Depends on | Waits for decision |
|---|---|---|---|---|
| blender-artist | S | Scheduled later | T21, T22 | Slime paused; user validation of rebuild stage 1 |

- **Context:** not started; planned as stage 3 of the [production plan](../assets/slime-specimen-asset-sheet.md#production-plan-full-rebuild-proposed), after stage 2. No mouth at rest; the front face hollows into a funnel with ripples (aspirate, spit). Morph target "opening" driven by animation.
- **Acceptance criteria:**
  - [ ] Modeling proposal validated by the user before work starts.
  - [ ] Morph target imported in Unreal, value 0 to 1 driven from animation.
  - [ ] No artifacts at the angle used by the aspiration cone.

### T24 - Slime material: state looks and core signals

| Owner | Size | Status | Depends on | Waits for decision |
|---|---|---|---|---|
| technical-artist | L | Scheduled later | T1, T2, T21 | Slime paused |

- **Context:** the nested shells and Substrate absorption approach is replaced by the hybrid shell, whose rest look is built in rebuild stage 1 (T21). State looks come later (stage 5 of the [production plan](../assets/slime-specimen-asset-sheet.md#production-plan-full-rebuild-proposed), not approved); the dirt coatings ([DEC-03](../design/decisions/DEC-03-dirt-and-robots.md)) move to T9 (user: "Plus tard (T9)"). Core colour = temperature, intensity = dirt and brief flash = event ([DEC-09](../design/decisions/DEC-09-body-signals.md)). Extends T1.
- **Acceptance criteria:**
  - [ ] Material instance with parameters for core colour and intensity, frozen, liquid and burning states.
  - [ ] The core flash has its own parameter, separate from the dirt intensity, and the two can be told apart.
  - [ ] Frame cost measured against T2; readable in the cage lighting; result recorded in T1.

### T25 - Slime animation set (block-out)

| Owner | Size | Status | Depends on | Waits for decision |
|---|---|---|---|---|
| blender-artist (block-out); human for final | L | Scheduled later | T22, T23 | Slime paused; user validation of rebuild stage 1 |

- **Context:** not started; planned as stage 4 of the [production plan](../assets/slime-specimen-asset-sheet.md#production-plan-full-rebuild-proposed), which holds the clip list. Durations from the character spec (idle, hops, jump, aspirate, engulf, spit, digest, grow and shrink, spit mass, melt and reform, freeze and thaw) and the six reactions; indicative, tuned in game. No vapor animation. The digest animation covers the mass gain, and a toxic object removes mass ([DEC-04](../design/decisions/DEC-04-digestion-output.md)). Spit and spit mass are one verb ([DEC-13](../design/decisions/DEC-13-verb-hierarchy.md)); also: core flash ([DEC-09](../design/decisions/DEC-09-body-signals.md)), taste property signs ([DEC-14](../design/decisions/DEC-14-taste-output.md)) and reaction sounds ([DEC-15](../design/decisions/DEC-15-slime-voice.md)).
- **Acceptance criteria:**
  - [ ] Block-out animations imported and playable from a test Animation Blueprint; durations in data.
  - [ ] The sheets' spit and spit mass animations are checked against the single spit verb.
  - [ ] Taste has like and reject reactions plus placeholder property signs; "like" and "digested" carry the core flash.
  - [ ] Digesting a toxic object shows a mass loss that reads differently from a gain.
  - [ ] Each reaction has a slot for its sound (placeholder, no words).
  - [ ] Final hand-keyed animation, if wanted, goes through T18.

### T26 - Slime state and reaction integration in Unreal

| Owner | Size | Status | Depends on | Waits for decision |
|---|---|---|---|---|
| unreal-engineer | L | Scheduled later | T24, T25, T45, T7, T4 | Slime paused; fit width and height per step (DEC-12 follow-up, TODO(question)) |

- **Context:** this ticket stays the gameplay integration; stage 6 of the [production plan](../assets/slime-specimen-asset-sheet.md#production-plan-full-rebuild-proposed) is only a test in the showcase scene and does not close it. Animation Blueprint, state shader or mesh swap for liquid and frozen, core as a material parameter, reactions layered on other animations, size steps, belly objects displayed. Cohesion shown by core rhythm and softness and events by a brief core flash ([DEC-09](../design/decisions/DEC-09-body-signals.md)); taste signs ([DEC-14](../design/decisions/DEC-14-taste-output.md)), reaction sounds ([DEC-15](../design/decisions/DEC-15-slime-voice.md)) and the highlight of the chosen belly object ([DEC-08](../design/decisions/DEC-08-interface-elements.md)).
- **Acceptance criteria:**
  - [ ] A fit width and a fit height are defined per size step (12 / 24 / 36 cm, [DEC-12](../design/decisions/DEC-12-world-scale-and-slime-size.md)): an Unreal capsule cannot be wider than tall, so "what fits" cannot be the dome's own width and height.
  - [ ] Test map where temperature, size step and a reaction can be triggered by debug commands.
  - [ ] The core flash, the taste signs, the reaction sounds and the belly object highlight can be triggered in the test map.
  - [ ] No gauge or permanent display used; matches the T7 state model; covered by the T15 test plan.

### T27 - Cage and scale check for the slime

| Owner | Size | Status | Depends on | Waits for decision |
|---|---|---|---|---|
| level-designer | S | Scheduled later | T13 | - |

- **Context:** step mapping answered by [DEC-12](../design/decisions/DEC-12-world-scale-and-slime-size.md) (Decided): world at real scale x1, steps 12 / 24 / 36 cm. The check measures the real-scale cage, pipe, grille and lab room doors against these three steps; the large step must break the cage ([DEC-29](../design/decisions/DEC-29-cage-exits.md)).
- **Acceptance criteria:**
  - [ ] Cage props resized to the 24 cm slime (DEC-12, Decided) before the check.
  - [ ] Written check with the measured cage dimensions against 12, 24 and 36 cm and each narrow passage.
  - [ ] The cage interior is measured between the normal and large steps (24 cm fits, 36 cm breaks it), and the trough, the beam spot and the pipe fit in it.
  - [ ] The way from the beam's edge to the grille is measured against about 190 cm, and where the pipe ends open is checked, including the drop from there.
  - [ ] Each narrow passage outside the cage is checked against growth by drinking, with spitting as the way back ([DEC-16](../design/decisions/DEC-16-drinking-water.md)).
  - [ ] Recommendation reported to the user; no asset change.

### T29 - Disposable showcase test scene (Lvl_AssetShowcase)

| Owner | Size | Status | Depends on | Waits for decision |
|---|---|---|---|---|
| level-designer | S | In progress (disposable) | - | Map folder: `Content/_Volvacslime/Level` or `Content/Maps` (bible Q8) |

- **Context:** a disposable test scene that holds future models, described in [asset-showcase](../levels/asset-showcase.md). Concept-phase idea testing only; not a level of the slice.
- **Acceptance criteria:**
  - [ ] Scene exists, labeled disposable, and shows the slime specimen at real scale.
  - [ ] The map folder question (Q8) is answered by the user and recorded in the bible.

## Course block tickets

Created on 2026-12-09 from the [completeness review](../design/reviews/gdd-completeness-review.md); order and critical paths are in the to-do above. All prototype work is disposable and labeled.

### T30 - Spec: C++/Blueprint architecture and split

| Owner | Size | Status | Depends on | Waits for decision |
|---|---|---|---|---|
| unreal-engineer; the user approves | M | Backlog | T10, T11 | - |

- **Context:** course Block 1 asks to show a coherent modular Blueprint/C++ architecture; GDD [section 6](../design/gdd/06-mechanics-and-systems.md#interactive-objects-of-the-cage-proposed) lists the shared pieces and [section 10](../design/gdd/10-technical-direction.md) the approach; the split is open (inbox question 7). The C++ module already holds the prototype mass, drinking, spit blob and breakable cage classes ([repository](../knowledge/repository-overview.md)), written before this spec.
- **Acceptance criteria:**
  - [ ] Technical spec in `docs/specs/` from its template: each shared piece, the mass model, the verbs and the world-event bus, marked C++ or Blueprint with the reason.
  - [ ] Data assets and data tables named for tuning values and reaction rules.
  - [ ] Reviewed before code, and approved by the user.

### T31 - Shared interaction pieces and world events

| Owner | Size | Status | Depends on | Waits for decision |
|---|---|---|---|---|
| unreal-engineer | L | Backlog | T30, T4 | - |

- **Context:** the shared pieces of GDD section 6. The cage needs the breakable (broken by growth), the heat source (lamp), the state gate (grille) and world events (cage broken, grille passed) that staging listens to ([DEC-29](../design/decisions/DEC-29-cage-exits.md)); the aspiratable body, weight trigger, reaction rules in a data table and story object serve the objects outside the cage and later rooms. The weight trigger counts the slime plus its kept objects ([DEC-25](../design/decisions/DEC-25-kept-object-weight.md)), and world states (power, opened shortcut, water level) are what doors read ([DEC-27](../design/decisions/DEC-27-progression-keys.md)).
- **Acceptance criteria:**
  - [ ] Each piece built on the T30 split, with values in data; no object has its own script.
  - [ ] A test map shows one object built from two pieces and one listener reacting to a world event.
  - [ ] Prototype code labeled.

### T32 - Cage objects and the two exits

| Owner | Size | Status | Depends on | Waits for decision |
|---|---|---|---|---|
| unreal-engineer | L | In progress | T31, T45, T5, T12, T13 | Growth exception to DEC-02 (inbox 15) |

- **Context:** the small breakable cage and its trough, heat lamp, pipe and grille, with the two exits of [DEC-29](../design/decisions/DEC-29-cage-exits.md) (by size: drink, grow to the large step, break the cage; by state: melt under the lamp, cross the pipe, pass the grille). Rules: GDD section 6 and [brief](../design/briefs/mass-verbs-states-design-brief.md) rules 50 to 57. Nothing else is in the cage. The state behaviour itself is T45.
- **Acceptance criteria:**
  - [ ] The trough gives water without limit and is the only source of mass in the cage.
  - [ ] Growing to the large step (`GrowthBreakStep`, in data) breaks the cage from inside, by the method kept in T12 and within its fragment limit.
  - [ ] The lamp's beam falls on the sleeping spot, away from the pipe; the pipe ends in the grille, placed as in the T13 greybox.
  - [ ] Both exits lead out into the lab room; neither can trap the slime.
  - [ ] Trough, lamp, pipe and grille are fixed: aspiration does not move them.

### T33 - Block 1 demo: physics-based gameplay prototype

| Owner | Size | Status | Depends on | Waits for decision |
|---|---|---|---|---|
| producer with unreal-engineer | S | Backlog | T32 (growth exit only), T16 | - (presented on 2026-12-18) |

- **Context:** culminating deliverable of course Block 1, presented on 2026-12-18. Scope set by [DEC-30](../design/decisions/DEC-30-block-1-demo-loop.md).
- **Acceptance criteria:**
  - [ ] A packaged build where the player breaks the cage, fetches the fuse through the narrow opening, powers the console, opens the exit door with the pressure plate and reaches the end screen (the melt-and-grille exit follows with T45).
  - [ ] Evidence pack in `docs/` linked from the roadmap: one-page architecture spec, frame time of the cage break, a recorded run.
  - [ ] The user accepts the demo.

### T34 - Rendering experiments on the lab room and cage

| Owner | Size | Status | Depends on | Waits for decision |
|---|---|---|---|---|
| technical-artist | L | Backlog | T2, T13 | - |

- **Context:** the ten experiments of the [visual direction](../techart/visual-direction.md#3-rendering-systems-to-exercise-on-purpose), section 3; the translucency row is T1, and the ray tracing A/B feeds T3. Accepted choices ([DEC-24](../design/decisions/DEC-24-visual-direction-choices.md)): measure the A/B first, include MegaLights in the lighting experiment, and add a Niagara variant of the drips as a cost comparison.
- **Acceptance criteria:**
  - [ ] Each experiment has its measure and a capture from a saved camera, recorded in a techart report.
  - [ ] Ray tracing A/B result reported to the user for T3.
  - [ ] No project config changed outside T3.

### T35 - Profiling report of the cage

| Owner | Size | Status | Depends on | Waits for decision |
|---|---|---|---|---|
| technical-artist | M | Backlog | T34, T36, T37, T16 | - |

- **Context:** the [profiling plan](../techart/visual-direction.md#4-profiling-plan): scenes P1 to P6, method, levers, one table per lever.
- **Acceptance criteria:**
  - [ ] `docs/techart/cage-perf-report.md` with before and after numbers per lever, on a packaged run, machine written on every row.
  - [ ] The cage meets the T2 frame target at P1 to P5, or the gap and its cause are stated.

### T36 - Block 2 minimum VFX set

| Owner | Size | Status | Depends on | Waits for decision |
|---|---|---|---|---|
| technical-artist | L | Backlog | T2, T12, T5, T13 | Final look of V2 and V3: slime pause |

- **Context:** the minimum of the [VFX list](../techart/visual-direction.md#2-vfx-list-for-the-cage): V1 (built) to V3, V7, V8, V12, V13; V2 and V3 use the stage 1 slime as it is. The minimum is accepted by the user ([DEC-24](../design/decisions/DEC-24-visual-direction-choices.md)); the cable sparks and the E1 beacon went out with the old exits ([DEC-29](../design/decisions/DEC-29-cage-exits.md)), and the technical-artist checks the list against the new cage.
- **Acceptance criteria:**
  - [ ] Each effect that still has a trigger in the lab room or cage plays on it, with user parameters, fixed bounds and scalability; effects left without a trigger are listed.
  - [ ] V12 is fed by the Chaos break events of the cage breaking, within the T12 fragment limit.
  - [ ] Cost of each effect measured against its class.

### T37 - Lighting and post-process per room

| Owner | Size | Status | Depends on | Waits for decision |
|---|---|---|---|---|
| technical-artist with level-designer | M | Backlog | T13, T34 | - (rooms after the cage are candidates, not in the slice before the first playtest, DEC-10) |

- **Context:** the cage lighting concept and post-process stack of the [visual direction](../techart/visual-direction.md#12-lighting-concept-for-the-cage-proposed) and the lighting beats of GDD section 9b, including the heat lamp of [DEC-29](../design/decisions/DEC-29-cage-exits.md); other rooms only once their scope is known.
- **Acceptance criteria:**
  - [ ] Lab room and cage lit, with the emergency lights (V7) on from the first frame because the building already runs on backup power ([DEC-26](../design/decisions/DEC-26-building-power-state.md)), and the slime core light readable.
  - [ ] The heat lamp's beam is clearly visible on the sleeping spot, as the brightest warm spot of the cage (proposed, GDD 9b).
  - [ ] Cost measured within the T2 lighting share.

### T38 - Block 2 demo: controlled interactive visual experience

| Owner | Size | Status | Depends on | Waits for decision |
|---|---|---|---|---|
| producer with technical-artist | S | Backlog | T35, T36, T37 | School date (Q6) |

- **Context:** culminating deliverable of course Block 2.
- **Acceptance criteria:**
  - [ ] A packaged run of the lab room and cage with the minimum VFX, lighting and post-process at the frame target.
  - [ ] Evidence pack: the profiling report, captures of each experiment, shader complexity and overdraw captures.
  - [ ] The user accepts the demo.

### T39 - Wake-up cinematic in Sequencer

| Owner | Size | Status | Depends on | Waits for decision |
|---|---|---|---|---|
| level-designer with unreal-engineer | M | Backlog | T13, T37, T40 | Eye opening clip: slime pause (placeholder used) |

- **Context:** the six beats of the [wake-up cinematic](../design/gdd/09b-staging.md#opening-cinematic-the-wake-up); eyes open by a material parameter or placeholder until T25 resumes.
- **Acceptance criteria:**
  - [ ] Six beats in Sequencer within `WakeUpCinematicDuration`, all shots low, ending with the trough in view.
  - [ ] Control returns by a blend to the gameplay camera, no cut to black; skippable on later runs.

### T40 - Authored camera rules for staging

| Owner | Size | Status | Depends on | Waits for decision |
|---|---|---|---|---|
| unreal-engineer | M | Backlog | T14 | - |

- **Context:** [camera rules for staging](../design/gdd/09b-staging.md#camera-rules-for-staging): the player keeps control and the camera only turns toward the event ([DEC-22](../design/decisions/DEC-22-authored-shot-control.md); shot length and blend-back values to prototype).
- **Acceptance criteria:**
  - [ ] A reusable "look at event" shot with `StagingShotDuration` and `StagingBlendBackTime` in data.
  - [ ] Shots stay low; input is never blocked during a short shot.

### T41 - Scripted events E3, E4, E5 and lighting beats

| Owner | Size | Status | Depends on | Waits for decision |
|---|---|---|---|---|
| unreal-engineer | M | Backlog | T32, T37, T40 | User validation of E4 and E5 (proposed in GDD 9b) |

- **Context:** the [scripted events](../design/gdd/09b-staging.md#scripted-interactive-events) and lighting beats, driven by the T31 world events.
- **Acceptance criteria:**
  - [ ] E4 (the cage gives way) or E5 (through the grille) fires from its exit, then E3 on the first steps outside; nothing is timed.
  - [ ] E4 or E5 and E3 call a T40 shot as GDD 9b describes.

### T42 - Pacing curve and environmental storytelling in the cage

| Owner | Size | Status | Depends on | Waits for decision |
|---|---|---|---|---|
| level-designer | S | Backlog | T41, T43 | - |

- **Context:** the [pacing curve](../design/gdd/09b-staging.md#pacing-curve-of-the-cage) and the trace list of GDD section 9b, for the two exits of [DEC-29](../design/decisions/DEC-29-cage-exits.md) (drinking and swelling, melting in the beam).
- **Acceptance criteria:**
  - [ ] Every trace placed and recorded in the cage level document; the cage requires no memory fragment ([DEC-04](../design/decisions/DEC-04-digestion-output.md) rule 6), and a photo or badge trace shows no human character ([DEC-18](../design/decisions/DEC-18-creator-presence.md)).
  - [ ] Three timed playthroughs plotted against the pacing curve, with the gaps listed.

### T43 - Sound placeholders and credits list

| Owner | Size | Status | Depends on | Waits for decision |
|---|---|---|---|---|
| unreal-engineer | M | Backlog | T11, T32 | Later rooms music: inbox question 5 (cage: none, decided) |

- **Context:** the [sound list and placeholder policy](../design/gdd/09c-sound.md); no music in the cage ([DEC-23](../design/decisions/DEC-23-no-music-in-the-cage.md)): ambience and the slime's sounds carry the mood.
- **Acceptance criteria:**
  - [ ] Every sound of the current list (GDD 9c, updated for the DEC-29 exits) plays on its trigger, from a CC0 or royalty-free library or a MetaSound patch, named with the T11 placeholder marker.
  - [ ] Credits list in `docs/planning/sound-credits.md` (source, author, licence, file).
  - [ ] Each information sound is paired with a visible signal.

### T44 - Block 3 demo: coherent, immersive and stable prototype

| Owner | Size | Status | Depends on | Waits for decision |
|---|---|---|---|---|
| producer | S | Backlog | T39, T41, T42, T15, T16 | - (planned for 2027-05-07) |

- **Context:** culminating deliverable of course Block 3. Playtest question from [DEC-28](../design/decisions/DEC-28-defeat-and-respawn.md): after a defeat, does the player understand from the body why it happened, and want to try again rather than feel punished? From [DEC-29](../design/decisions/DEC-29-cage-exits.md): does a player who finds the trough first still try the lamp and pipe, and does breaking the cage after a few seconds of drinking feel found rather than stumbled on?
- **Acceptance criteria:**
  - [ ] A packaged run of the lab room from the wake-up in the cage, through either exit, to E3 with sound, at the frame target and with no crash in three runs.
  - [ ] Evidence pack: cinematic render, one capture per event, pacing plot, sound credits, T15 pass report.
  - [ ] The user accepts the demo.

### T45 - Prototype: hot liquid state and the grille

| Owner | Size | Status | Depends on | Waits for decision |
|---|---|---|---|---|
| unreal-engineer | M | Backlog | T10, T4, T31 | Proposed DEC-29 rules (inbox 15) |

- **Context:** split from T7: one cage exit needs the slime to melt under the heat lamp and pass the pipe grille ([DEC-29](../design/decisions/DEC-29-cage-exits.md), [brief](../design/briefs/mass-verbs-states-design-brief.md) rules 44 to 57), so this part cannot be cut. Hot liquid only; frozen and burning stay in T7. Prototype.
- **Acceptance criteria:**
  - [ ] In the heat beam the slime heats up and melts into hot liquid over a short transition.
  - [ ] A few seconds after leaving the beam it returns to gelatinous by itself.
  - [ ] The grille lets only the hot liquid slime through.
  - [ ] A slime that cools before passing the grille is never stuck.
  - [ ] Zone temperature, melt speed, liquid time, liquid move speed and grille hole size live in data.

## GitHub setup (to create after approval)

- **Labels:** `role:design`, `role:level`, `role:unreal`, `role:build`, `role:art`, `role:techart`, `role:qa`, `role:docs`, `role:marketing`, `owner:human`, `idea`, `bug`, `severity:blocker`, `severity:major`, `severity:minor`, `size:S`, `size:M`, `size:L`, `prio:1`, `prio:2`, `prio:3`, `blocked`, `needs-design`.
- **Milestones:** as in the [roadmap](roadmap.md) (M1 and M2 dated; M3 to M6 undated).
- Existing issues, milestones and PRs were not read: duplicates not checked.
