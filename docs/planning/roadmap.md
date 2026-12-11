# Volvacslime - Roadmap

| Field | Value |
|---|---|
| Status | Draft (proposed calendar and cuts, waiting for the user) |
| Owner | producer |
| Last updated | 2026-12-11 |
| Source of truth for | Milestones, the three course-block deliveries and their calendar, the proposed cuts, the scope of the vertical slice as planned, the course-block mapping tables, the concept exit gate and the pre-production exit gate |
| Related | [Bible](../PROJECT_BIBLE.md), [backlog](tickets.md) (to-do by course block), [risks](risks.md), [DEC-06](../design/decisions/DEC-06-duration-and-cuts.md), [DEC-10](../design/decisions/DEC-10-cage-and-phases.md), [DEC-29](../design/decisions/DEC-29-cage-exits.md) |

**Summary.** The user presents three course blocks: Block 1 on 2026-12-18, Block 2 on a date still unknown between January and May 2027, Block 3 with the final delivery on 2027-05-07 at the earliest (user, 2026-12-10). Block 1 is a five-minute playable loop built in eight days from the current prototype ([DEC-30](../design/decisions/DEC-30-block-1-demo-loop.md)); the melt-and-grille exit and other items move after it. Blocks 2 and 3 fit by 2027-05-07 only with every proposed cut and no margin; Jalons 4 to 6 are undated.

## Calendar and feasibility (proposed)

- **Starting point (unreal-engineer read-only audit, 2026-12-10):** movement and jump work; aspiration pulls and absorbs but ignores walls and can take the wrong object; absorbed objects never reach the inventory; spit, throw, taste, digest, mass and size are absent; item data is empty on every placed object; Chaos exists only as a standalone stone; the cage is static meshes with no exit and the PlayerStart is outside the lab; the C++ module is empty; the only packaged build dates from 2026-09-18; all Blueprints compile; one editor crash of unknown cause; uncommitted asset changes probably hold a compile fix.
- **Block 1 (2026-12-11 to 2026-12-18):** the loop of DEC-30 takes all eight days, weekend of 12-12 and 12-13 included, with almost no buffer (see Jalon 1).
- **Sprints after Block 1:** two weeks each (proposed), from Monday 2026-12-21. Sprint 1: 2026-12-21 to 2027-01-01; Sprint 2: 01-04 to 01-15; Sprint 3: 01-18 to 01-29; Sprint 4: 02-01 to 02-12; Sprint 5: 02-15 to 02-26; Sprint 6: 03-01 to 03-12; Sprint 7: 03-15 to 03-26; Sprint 8: 03-29 to 04-09; Sprint 9: 04-12 to 04-23; Sprint 10: 04-26 to 05-07 (delivery).
- **Capacity assumption:** 10 working days per sprint, 7 planned (70 percent rule), so 70 planned days to 2027-05-07; real weekly hours and school holidays are TODO(question) (Q6).
- **Load (backlog sizes at their low end: S 1 day, M 5 days, L 10 days):** Block 1 items moved after 2026-12-18 about 38 days, Block 2 about 37, Block 3 about 26: about 101 days against 70.
- **Verdict:** Blocks 2 and 3 do not fit by 2027-05-07 as the backlog stands. With the cuts below they come to about 70 days, exactly the planned load, with no margin and the delivery in the last sprint. If the Block 2 date falls before 2027-03-12, the Block 2 work moves before the deferred Block 1 work (proposed).
- **Proposed cuts after Block 1 (the user decides; each item moves to Jalon 4, none is dropped):**
  1. Hunger, defeat and respawn (T4, T32, DEC-28) move to Jalon 4 (proposed).
  2. The T31 weight trigger, story object and reaction rules table move to Jalon 4 (proposed).
  3. T14 is reduced to tuning the low camera across the three steps (proposed).
  4. T12 stays folded into the Block 1 cage break; its standalone report moves to Jalon 4 (proposed).
  5. T1 is run as the translucency row of T34, and T34 keeps the ray tracing A/B plus five experiments (proposed).
  6. T35 becomes the profiling capture of the Block 2 demo (T38) (proposed).
  7. T40 covers the E3 shot only, and E4 and E5 of T41 move to Jalon 4 (proposed).
  8. T15 runs one pass per block demo (proposed).
- **Not cut:** the hot liquid state and grille (T45) are one of the two cage exits ([DEC-29](../design/decisions/DEC-29-cage-exits.md)): postponed after Block 1 (proposed), done in Sprint 1. T7, T8 and T9 stay first in the cut order ([DEC-06](../design/decisions/DEC-06-duration-and-cuts.md), DEC-10 rule 4).

## Milestones

| Id | Name | Playable goal | Notes |
|---|---|---|---|
| M0 | Concept: foundations lock | Pitch, pillars, audience and platform approved; living GDD validated | Done on 2026-12-07 |
| M1 | Socle technique et prototype (Block 1) | A five-minute loop to leave the lab by choosing your size (cage, fuse, console, pressure plate), on a packaged build | 2026-12-11 to 2026-12-18; presented on 2026-12-18 |
| M2 | First playable (Block 2) | Both cage exits in the lab room greybox, rendered at the frame target with the minimum VFX and lighting | Sprints 1 to 6, 2026-12-21 to 2027-03-12; Block 2 date unknown |
| M3 | Vertical slice (Block 3) | The lab room from wake-up to E3 with staging and sound, played by two outside testers; pre-production gate | Sprints 7 to 10, 2027-03-15 to 2027-05-07 |
| M4 | Alpha (feature complete) | Every system kept by the cut order playable end to end in the scoped rooms | Sprints 11 to 22, undated |
| M5 | Beta (polish and balancing) | Final content, budgets met, tuned data, wide playtest | Sprints 23 to 25, undated |
| M6 | Release and post-launch | Approved Windows release candidate | Sprints 26 to 27, undated |

## Jalon 1 : Socle Technique & Prototype (2026-12-11 to 2026-12-18)

- **Objective:** deliver a playable loop of about five minutes for course Block 1 ([DEC-30](../design/decisions/DEC-30-block-1-demo-loop.md)): leave the lab by choosing your size. Player intent: experiment with a body that is big and heavy or small and nimble.
- **The loop:** break the cage by drinking and growing; spit mass to shrink and fetch a fuse through a narrow opening; spit the fuse into the console; load the door's pressure plate, by drinking again or by throwing heavy objects on it; end screen with the time and a replay button.
- **Progress (2026-12-11):** built and tried in the editor: mass and size, drinking and spitting mass, aspiration, keeping, spitting and throwing objects, the modelled cage and its break. Still to build: narrow opening, fuse, console, pressure plate, exit door, end screen, debug text removal and a packaged build.
- **Key deliverables (day by day):**
  - 2026-12-11 (Fri): current changes committed by the user, PlayerStart moved into the cage, debug print spam removed, a test package built; C++ mass component with its data asset (12, 24 and 36 cm steps, DEC-12) (T16, T30, T4).
  - 2026-12-12 (Sat): size follows mass: drinking at the trough grows, spitting mass shrinks (DEC-16).
  - 2026-12-13 (Sun): aspiration fixed with a line-of-sight check, a working inventory, spit and throw; kept weight slows the slime (DEC-25) (T5).
  - 2026-12-14 (Mon): the cage breaks at the large step (built on 2026-12-11 with pieces thrown by physics, not Chaos fracture); frame time still to measure (T32, T12 folded in).
  - 2026-12-15 (Tue): narrow opening, fuse and console socket.
  - 2026-12-16 (Wed): pressure plate, exit door, end screen and replay; the whole loop is playable from start to end.
  - 2026-12-17 (Thu): one outside tester, fixes, one-page architecture spec, packaged build (T30, T33).
  - 2026-12-18 (Fri): recorded run as fallback, then the presentation (T33).
- **Not in this demo:** the melt-and-grille exit (T45, built after, not dropped), taste, hunger, defeat and respawn, camera work (T14), data-table reaction rules.
- **Chaos:** the cage break does not use it. TODO(question): does the course require Chaos in the Block 1 demo?
- **Definition of Done:**
  - [ ] A packaged build from 2026-12-11 starts (T16).
  - [ ] The automation test of the mass component passes, and the architecture spec is handed to the user (T30).
  - [x] Aspiration never takes an object behind a wall, and every absorbed object appears in the inventory.
  - [ ] Drinking moves the slime from 24 to 36 cm and breaks the cage; spitting mass shrinks it enough to pass the narrow opening, which refuses a bigger slime.
  - [ ] The console stays off until the fuse is in its socket.
  - [ ] The exit door opens with each of the two plate solutions, and stays closed below the weight.
  - [ ] A player who has never seen the demo finishes it, then can replay it without restarting the program.
  - [ ] A packaged build of the demo and a recorded run exist on 2026-12-18 (T33).

## Jalon 2 : First Playable (Sprints 1 to 6)

- **Objective:** complete the cage with its second exit and bring the lab room to Block 2 rendering quality for the Block 2 presentation. Player intent: choose between growing and melting to leave the cage, in a lab that reads as abandoned.
- **Key deliverables:**
  - Sprint 1: hot liquid state and the grille: melting in the lamp's beam, back to normal a few seconds after leaving it, passing the grille as liquid, melt time, hold time and liquid speed in data (T45; the distance of about 190 cm and the "never stuck" rule are proposed).
  - Sprint 1: shared pieces for the second exit, each on the T30 split with values in data and no object-specific script: a heat source with a temperature zone (the heat lamp), a state gate passable only as hot liquid (the grille), and the world events "cage broken" and "grille passed" that staging listens to (T31, DEC-29).
  - Sprint 2: greybox of the lab room with the cage on a table, lab part only, with the route down from the table (T13).
  - Sprint 2: cage objects completed with the heat lamp whose beam falls on the sleeping spot, the pipe and grille; wake-up beside the beam (T32).
  - Sprint 3: low camera tuned across the three steps (T14, reduced, proposed).
  - Sprint 3: one test pass on both exits and the step boundaries (T15).
  - Sprint 3: ray tracing A/B on the lab room, then the graphics config changes (Lumen kept, hardware ray tracing set from the A/B, ChaosVehicles plugin disabled) (T34 A/B part, T3).
  - Sprint 4: rendering experiments, each with its measure and a capture from a saved camera, in a techart report: Lumen tuning in the enclosed lab; the slime's core light against Lumen; Virtual Shadow Maps with the moving core light and a contact shadow under the 14.5 cm slime; Nanite on static opaque props, never on the slime; translucency and Substrate on the slime material with a classic-material fallback (T34, T1 folded in, proposed).
  - Sprint 4: Windows build baseline refreshed (T16).
  - Sprint 5: minimum Block 2 VFX set, each effect playing on its trigger in the lab room or cage, with user parameters, fixed bounds, scalability and a cost measured against its class: V1 slime drips (built); V2 core glow and light, coloured by temperature; V3 core flash on an event (liked, digested); V7 amber emergency lights, always on with a slow pulse; V8 ceiling drips and floor ripples at a few fixed places; V12 break dust and fragments fed by the Chaos events of the cage breaking (proposed); V13 aspiration stream toward the mouth (proposed). Every effect left without a trigger is listed (T36, DEC-24, DEC-29).
  - Sprint 6: lighting and post-process of the lab room and cage: amber emergency lights on from the first frame (DEC-26); a weak ceiling light flickering as ambience (proposed); the heat lamp's beam as the brightest warm spot of the cage, on the sleeping spot (proposed); the slime's core light readable; cost measured within the T2 lighting share (T37, DEC-29).
  - Sprint 6: Block 2 demo, a controlled interactive visual experience, with its profiling capture (T38, T35 folded in, proposed).
- **Definition of Done:**
  - [ ] From the wake-up in the cage, a tester leaves by growing and breaking the cage, and in another run by melting under the lamp and passing the grille (T32, T45).
  - [ ] The T15 pass leaves no blocker open on the two exits and the step boundaries.
  - [ ] The ray tracing A/B result is recorded and the T3 config is applied.
  - [ ] The lab room holds the 60 fps target on the development machine, measured in the Block 2 demo capture (DEC-24).
  - [ ] In the Block 2 demo build, each kept effect (V1, V2, V3, V7, V8, V12, V13) plays on its trigger and its measured cost stays within its class (T36).
  - [ ] From a saved camera, the capture shows the emergency lights on from the first frame and the lamp's beam as the brightest warm spot of the cage (T37).

## Jalon 3 : Vertical Slice (Sprints 7 to 10)

- **Objective:** stage the lab room for course Block 3, add sound, have it played by outside testers and pass the pre-production exit gate on 2027-05-07. Player intent: wake up, understand and get out without explicit help, in an unsettling and poetic mood.
- **Key deliverables:**
  - Sprint 7: authored camera rules for the E3 shot, with the player keeping control (T40, reduced, proposed; DEC-22).
  - Sprint 7: external brief for final animation, sound and music, animation part paused (T18).
  - Sprint 7: wake-up cinematic in Sequencer, with a placeholder eye-opening clip (T39).
  - Sprint 8: scripted event E3 and the lighting beats; E4 and E5 move to Jalon 4 (T41, proposed).
  - Sprints 8 to 9: sound placeholders and credits list, no music in the cage (T43, DEC-23).
  - Sprint 9: pacing curve of the cage and environmental storytelling traces, each placed and recorded in the cage level document (proposed): a filled trough, a lab coat left on a hook and a chair knocked over, the E3 evacuation checklist with no line for the slime's cage; no fragment required in the cage (DEC-04), no human character on any trace (DEC-18); three timed playthroughs plotted against the pacing curve, with the gaps listed (T42).
  - Sprint 9: cage scale check at the three steps (T27) and external playtest brief (T17).
  - Sprint 10: test pass and Block 3 demo, a coherent, immersive and stable prototype, delivered on 2027-05-07 (T15, T44).
  - Sprint 10: pre-production gate review for the user, saying what the slice does not prove: frozen and burning states, reactions and digestion into a fragment (T19, risk R16).
- **Definition of Done:**
  - [ ] The wake-up cinematic returns control without a cut, and the E3 shot never takes control away (T39, T40).
  - [ ] Every sound of the placeholder list plays on its trigger, and the credits list is complete (T43).
  - [ ] Two testers from outside the project find aspirating, spitting and throwing pleasant, and leave the cage by at least one of the two solutions without explicit help (T17).
  - [ ] The Block 3 demo runs on a packaged build on 2027-05-07 (T44).
  - [ ] The T19 report is delivered and the user decides the phase change.

## Jalon 4 : Alpha (Feature Complete) (Sprints 11 to 22)

Undated.

- **Objective:** make every system kept by the cut order (verbs, mass, states, reactions, fragments) playable end to end in the scoped rooms. Player intent: move from room to room combining the rules of matter and rebuild the story by digesting.
- **Key deliverables:**
  - Sprint 11: items moved out of Blocks 1 to 3 (proposed): hunger, defeat and respawn at the last rest point (T4, T32, DEC-28); the T31 weight trigger, story object and reaction rules table; events E4 and E5 (T41); the standalone Chaos spike report (T12); the other rendering experiments of T34 and the standalone profiling report (T35); scoping of at least one more room among the candidates (DEC-10).
  - Sprints 11 to 12: frozen and burning states, lasting by how far the temperature went, shown by the core colour (T7, DEC-01; thresholds to prototype).
  - Sprint 13: properties (hot, cold, humid, conductive, sticky) and rules in a data table, with at least three reactions defined only in data, for example cold and humid give gel, always visible in the world and never in the belly (T8, DEC-17).
  - Sprint 14: dirt and core glow: mud insulates, soot dims the core, washed in water or by melting (T9, DEC-03).
  - Sprints 15 to 18: slime production resumed, if the user decides it: base mesh, rig, mouth morph target, state material and core signals, block-out animations, state and reaction integration in Unreal (T21 to T26).
  - Sprints 19 to 21: rooms part of the greybox for the rooms scoped in Jalon 3, with one rest point per room (T13 rooms part; rules per room proposed).
  - Sprint 21: digestion into a memory fragment, 1 to 3 fragments per scoped room (sentence, diagram, photo, badge or access card) (DEC-04, T42 for later rooms).
  - Sprint 22: fragment archive in the pause menu (DEC-08) and automatic save at each room change, manual at rest points (save proposed).
  - Sprint 22: full alpha test pass (T15).
- **Definition of Done:**
  - [ ] Each state (frozen, gelatinous, hot liquid, burning) is reached in play by temperature and read by the core colour, the body shape and sound, never by colour alone, with no permanent interface (DEC-08, DEC-09).
  - [ ] A reaction rule added in data works with no code change (T8).
  - [ ] Digesting an object that carries a fragment adds it to the pause-menu archive.
  - [ ] A full run crosses every scoped room with no missing feature, and every blocker is listed.
  - [ ] Loading a save restores mass, kept objects and fragments.

## Jalon 5 : Beta (Polish & Balancing) (Sprints 23 to 25)

Undated.

- **Objective:** finish the content, meet the performance budgets and tune the data values, with no new feature. Player intent: a readable and stable experience from start to end.
- **Key deliverables:**
  - Sprint 23: external deliveries of the T18 brief (sound, and animation if restarted) integrated and checked against the brief.
  - Sprint 23: data tuning: step thresholds, hunger, melt and cooling speeds, kept-object weight (mass, verbs and states brief).
  - Sprint 24: optimization pass to meet the T2 budgets on the target hardware.
  - Sprint 24: optional accessibility display (DEC-08).
  - Sprint 25: wide playtest with at least five outside testers (T17, T15).
  - Sprint 25: review of the 3 to 4 hour ceiling and the cut order applied if load requires it (DEC-06).
- **Definition of Done:**
  - [ ] No blocker open in the beta test pass.
  - [ ] Frame time meets the T2 budget in every room on the target hardware, with a profiling report.
  - [ ] At least five outside testers finish the game without explicit help, and their feedback is recorded.
  - [ ] The measured length of a run does not exceed the decided ceiling.

## Jalon 6 : Release & Post-Launch (Sprints 26 to 27)

Undated.

- **Objective:** deliver a stable Windows release candidate for the project's final delivery. Player intent: finish the adventure on a coherent ending.
- **Key deliverables:**
  - Sprint 26: Windows release candidate, packaged by the build pipeline (T16).
  - Sprint 26: final credits list, free resources included (T43).
  - Sprint 27: full test pass on the release candidate and fixes of the blockers it reports (T15).
- **Definition of Done:**
  - [ ] The release candidate installs and starts on the minimum hardware set in T2.
  - [ ] A full run plays end to end on the release candidate with no blocker.
  - [ ] The user approves the release candidate.

## Scope of the vertical slice (DEC-10, user 2026-12-09; DEC-29, user 2026-12-10)

- **The slice is the central lab room with the cage until the first playtest.** The cage is only the spawn point, on a table in that room, and the first goal is to get out of it. The other rooms read from the greybox (Bureau, Cuisine, Chambre froide, Sas Sortie) are candidates, scoped after that playtest. The tutorial starts in the lab room and goes on through the whole game, as discovery without explicit help ([DEC-07](../design/decisions/DEC-07-no-explicit-help.md), [DEC-29](../design/decisions/DEC-29-cage-exits.md)).
- **Two ways out of the cage:** drink at a trough, grow to the large step and break the cage; or melt under a heat lamp whose beam falls on the sleeping spot, cross a pipe and pass its grille as a liquid. The cage holds only the sleeping spot, trough, lamp, pipe and grille; spitting and eating are met outside it (where in the room is open). Where the opening section ends is open.
- **What the slice leaves unproven:** it proves the hot liquid state, but not frozen, burning, reactions or digestion into a fragment (DEC-04). T7 and T8 stay cut first, so the pre-production gate may be passed without them (risk R16). At least one more room is needed before the vertical slice at final quality ([DEC-10](../design/decisions/DEC-10-cage-and-phases.md)).
- **End of the slice:** the Sas Sortie ends the slice, not the game, and is not the Escape ending; the locked door toward it is the confinement protocol (DEC-10). What opens the console reader and whether the fuse, meter and shortcut-door chain is wanted stay open (backlog inbox 1 and 2).

## Course-block mapping (moved here from the GDD)

The mapping of objects, rooms and staging elements to the course requirements belongs to this roadmap and the backlog, not to the GDD. The GDD chapters still carry these tables today; the game-designer can drop them and link here (completeness review, "Content that does not belong in the GDD"). Rows are copied from the chapters as read on 2026-12-09; the cage objects and the events were updated on 2026-12-10 (DEC-29).

**Cage objects (held today in GDD chapter 6, columns "Block 1 system exercised" and "Course Block 1 requirement"); tickets T31, T32, T45.**

| Object | Block 1 system exercised | Course Block 1 requirement |
|---|---|---|
| Trough | Mass and size | Physics mechanics |
| Breakable cage | Chaos breakage by growth | Chaos |
| Heat lamp | States (hot liquid only) | Modular architecture |
| Pipe and grille | States | Modular architecture |

**Rooms (held today in GDD chapter 7, column "Course block exercised"); the Laboratoire is in the slice, the others are candidates scoped after the first playtest.**

| Room | Course block exercised |
|---|---|
| Laboratoire (central room, with the cage on a table) | Block 1 (interaction, physics, Chaos) |
| Bureau | Blocks 1 and 3 (environmental storytelling) |
| Cuisine | Blocks 1 and 2 (VFX steam, frost) |
| Chambre froide | Blocks 1 and 2 |
| Sas Sortie | Block 3 (pacing end) |

**Staging and sound (held today in GDD chapter 9b, section "Block 3 coverage", and chapter 9c, last line); tickets T39 to T43.**

| Element | Block 3 requirement |
|---|---|
| Authored shots and their return to play | Staging and camera work |
| Wake-up cinematic | Sequencer |
| Lighting beats | Lighting |
| Sound list, placeholder policy and outside-help brief (chapter 9c) | Sound design |
| E3, and E4 and E5 (proposed) | Interactive events |
| Pacing curve | Pacing |
| Traces and the evacuation checklist | Environmental storytelling |

## Concept exit gate (passed on 2026-12-07)

- Studio rule: the user approves the pillars and the pitch (done on 2026-12-07).
- Proposed for this project: the open design decisions are settled (on 2026-12-07 no decision record waited for the user; some parameters stay open inside decided records, see the [decision log](../design/decisions/README.md)); [DEC-28](../design/decisions/DEC-28-defeat-and-respawn.md) (defeat and respawn) was opened after the gate and decided by the user on 2026-12-10; the living GDD is validated by the user (done on 2026-12-07); the sheets v1 are reviewed against the decisions (T6, done on 2026-12-07).
- Checked by the producer (T28, [concept gate review](concept-gate-review.md): met); the user decided to move to pre-production on 2026-12-07.

## Pre-production exit gate (current)

- Studio rule: the core loop is fun in playtests, the top technical risks are resolved, and the plan is approved.
- GDD gate for its first phase (proposed): aspirate, spit and throw already pleasant in one room; one puzzle with two solutions; tested with two people outside the project (tester count confirmed on 2026-12-07: 2 at this gate, at least 5 later).
- The lab room with the cage is enough for this gate ([DEC-10](../design/decisions/DEC-10-cage-and-phases.md), [DEC-29](../design/decisions/DEC-29-cage-exits.md)); frozen, burning, reactions and digestion into a fragment are not demonstrated by it unless T7 and T8 are kept (risk R16), and the gate review (T19) says so to the user.
- This gate is reviewed at the end of Jalon 3, on 2027-05-07 (T19).
- The lab room and cage are built twice: as a greybox prototype first, then at final quality for the vertical slice.
- Prototype code and Blueprints are disposable and labeled as such.

## Points to clarify in the GDD

- **Block 2 date, weekly capacity and sprint length:** Block 1 is on 2026-12-18 and the final delivery on 2027-05-07 at the earliest; the Block 2 date, the hours per week and the two-week sprint are open (Q6, GDD chapter 11). This blocks confirming the cuts and the order of Jalon 2, and dating Jalons 4 to 6.
- **Target hardware and budgets:** open (Q7, chapter 10). This blocks the performance criteria of Jalons 3, 5 and 6.
- **Git LFS adoption:** open (Q10). This blocks the binary versioning rule from Jalon 1.
- **End of the opening section and where spitting and eating are met in the lab room:** open (chapter 12, DEC-29). This blocks the greybox (T13) in Jalon 2.
- **Growth exception to DEC-02 (brief rule 50) and liquid time against the way to the grille (rule 53):** proposed (chapters 6 and 7). This blocks validating both cage exits in Jalon 2.
- **Movement rules (G14), taste input and risk (G4), rebuild mass, spit floor and "last drop" grace (DEC-28):** waiting for the user (chapter 12). This blocks T5 and T32 in Jalon 2.
- **Camera with stepped or continuous swell:** open (DEC-02 follow-up, chapter 3). This blocks T14 in Jalon 2.
- **Events E4 and E5, staging and sound:** proposed (chapters 9b and 9c, in review). This blocks T41 and T43 in Jalon 3.
- **VFX tied to the removed exits:** the visual direction (section 2, V7) still describes the cage-circuit lights and the lock indicator switching off at E2, while DEC-29 removed that circuit and E2, and no effect is defined for melting under the lamp or passing the grille. This blocks the final VFX list of T36 in Jalon 3.
- **Slime production restart:** paused by the user; the fit width and height per step are open (DEC-12, chapter 12). This blocks the final slime look in the vertical slice (Jalon 3) and T21 to T26 (Jalon 4).
- **Full game content:** only four candidate rooms exist; the greenhouse, server room and creator's lab have no room (chapter 7), and the number of biomes kept (3 or 4) is not chosen (DEC-06). This blocks the definition of feature complete in Jalon 4.
- **Console reader and the fuse, meter and shortcut-door chain:** open (chapter 7). This blocks access to the Sas Sortie and the rooms part of T13 in Jalon 4.
- **Endings:** exact conditions open (G11), how "Find the creator" plays out undefined (chapter 9), and "Take their place" loses its condition if mutations are cut. This blocks a playable ending in Jalons 4 and 6.
- **Mutations, build by assembly, belly crafting and temporary properties:** proposed or deferred after the slice, and what "build" covers is open (Q17, chapter 6). This blocks the alpha scope (Jalon 4).
- **Fragment placement, what a photo shows and the language of written text:** open (chapters 7 and 9, G21). This blocks T42 and the archive in Jalon 4.
- **Music in later rooms:** open (DEC-23, chapter 9c). This blocks sound integration in Jalon 5.
- **Balancing targets:** the GDD gives only values to prototype and no measurable goal (for example a tester success rate). This blocks measurable criteria in Jalon 5.
- **Release distribution and post-launch content:** absent from the GDD (chapter 11). This blocks Jalon 6 beyond handing in the release candidate.
- **Stray as a reference:** cited in chapter 3 but not in the bible's confirmed list (Q22). This blocks no milestone, but needs a decision for consistency.
