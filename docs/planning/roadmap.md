# Volvacslime - Roadmap

| Field | Value |
|---|---|
| Status | Draft (proposed milestones, dates unknown) |
| Owner | producer |
| Last updated | 2026-12-10 |
| Source of truth for | Milestones, the scope of the vertical slice as planned, their mapping to the course blocks (including the cage-object, room and staging mapping tables), the concept exit gate and the pre-production exit gate |
| Related | [Bible](../PROJECT_BIBLE.md), [backlog](backlog.md) (to-do by course block), [risks](risks.md), [DEC-10](../design/decisions/DEC-10-cage-and-phases.md) |

**Summary.** The project is in pre-production since 2026-12-07 (M0 is done). Four milestones follow the course blocks in the user's priority: foundations, then one demo per block (1, 2, 3), each on the lab room with the cage, ending at the pre-production gate. The vertical slice is that room until the first playtest ([DEC-10](../design/decisions/DEC-10-cage-and-phases.md), [DEC-29](../design/decisions/DEC-29-cage-exits.md)); it needs the hot liquid state, but does not prove frozen, burning, reactions or digestion into a fragment. Dates wait for the school dates (TODO(question) Q6); plan at most about 70 percent of the available time. The slime is paused (backlog T21 to T26).

## Milestones

| Id | Name | Course block | Playable goal | Tickets (order and critical path in the [backlog](backlog.md#to-do-by-course-block)) |
|---|---|---|---|---|
| M0 | Concept: foundations lock | - | Pitch, pillars, audience and platform approved; living GDD validated | Done on 2026-12-07 |
| M1 | Foundations and mass | 0, start of 1 | The slime's mass drives its size in a greybox of the lab room and cage; architecture spec approved | T11, T10, T2, T30, T12, T4, T13, T3 |
| M2 | Cage physics prototype | 1 | Both ways out of the cage (break it by growing, or melt and pass the grille) on a packaged build (T33) | T31, T45, T5, T27, T32, T14, T16, T15, T33 |
| M3 | Lab room rendering | 2 | The lab room and cage at the frame target with the minimum VFX, lighting and the profiling report (T38) | T34, T1, T36, T37, T35, T38; T7 and T8 if load allows |
| M4 | Staging, playtest and gate | 3 | The lab room from wake-up in the cage to E3 with sound, played by outside testers (T44) | T40, T43, T18, T39, T41, T42, T44, T17, T19 |

- **Critical path:** T10, T30, T4, T31, T45, T32 (Block 1), then T41 and T44 (Block 3); Block 2 runs from T13 through T34, T37 and T35 beside it, and T2 (Q7) gates its numbers.
- **Dates:** TODO(question) Q6, the three school dates (B1); when known, each block demo gets its date and buffer, and the cut order adds rendering, staging and audio.
- **Cut first if load passes 70 percent:** T7 (frozen and burning), T8, T9 (later rooms), then the rooms part of T13 and T37. T7 and T8 stay cut first ([DEC-06](../design/decisions/DEC-06-duration-and-cuts.md), DEC-10 rule 4); the hot liquid state (T45) can no longer be cut, because one cage exit needs it ([DEC-29](../design/decisions/DEC-29-cage-exits.md)).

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
- The lab room and cage are built twice: as a greybox prototype first, then at final quality for the vertical slice.
- Prototype code and Blueprints are disposable and labeled as such.
