# Volvacslime - Backlog

| Field | Value |
|---|---|
| Status | Draft (nothing created on GitHub yet) |
| Owner | producer |
| Last updated | 2026-12-07 |
| Source of truth for | Tickets: context, acceptance criteria, owner, size, dependencies |
| Related | [Roadmap](roadmap.md), [risks](risks.md), [decision log](../design/decisions/README.md) |

**Summary.** The project is in pre-production since 2026-12-07: T2, T10 and T11, opened in concept, come first, then the prototype tickets, riskiest first, and seven slime production tickets are scheduled later. Every mechanic is to prototype; prototypes are disposable and labeled. Chaos destruction is a means, not the core.

Ticket format: a heading `TNN - Title`, one table row (Owner, Size, Status, Depends on, Waits for decision), then Context and Acceptance criteria. Sizes: S (days), M (one to two weeks), L (more). Gameplay tickets get test coverage in T15.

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

### T2 - Hardware target and budgets (Windows)

| Owner | Size | Status | Depends on | Waits for decision |
|---|---|---|---|---|
| producer (with unreal-engineer input) | S | Backlog | - | - |

- **Context:** PC with Windows as the single target is confirmed; there is no minimum spec and no budget.
- **Acceptance criteria:**
  - [ ] The bible lists the minimum spec, frame-time target, memory, texture and active-fragment budgets.
  - [ ] Provisional asset budgets per category (main character, prop, environment piece: triangles, material slots, texture resolution), validated by the user, used to compare modeling proposals.
  - [ ] Main character: the budget also covers the translucent material (number of nested shells, translucent overdraw and refraction cost at the largest size step, material slots, texture resolution), not only triangles. Review of the slime sheets, 2026-11-14: the real cost of the slime is its layered translucent shader (sheet 2: 2 to 3 nested shells, Substrate), which grows with on-screen area, up to the large step (36 cm at real scale, DEC-12).
  - [ ] Main character figures are now 24 x 24 x 16 cm at the normal step ([DEC-12](../design/decisions/DEC-12-world-scale-and-slime-size.md), Decided). A first slime prototype budget is in [slime-prototype-rendering-budget](../techart/slime-prototype-rendering-budget.md) (5000 triangles for the whole model, 3 shells, 3 slots, 512 textures, placeholder material): the T2 budget confirms or replaces it.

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
| unreal-engineer | L | Backlog | T10 | - (step values set by DEC-12; thresholds to prototype) |

- **Context:** mass is the single resource (life, hunger, capacity, size, strength). The game designer supplies the brief (T10). Prototype.
- **Acceptance criteria:**
  - [ ] Mass is continuous and drives a slight swell of the body inside the current size step; three steps (small, normal, large) decide what fits ([DEC-02](../design/decisions/DEC-02-size-model.md)).
  - [ ] Step changes use hysteresis; growth into a larger step is refused without room, with "too tight" feedback.
  - [ ] Step values, thresholds, hysteresis and swell amplitude are data parameters (step values 12 / 24 / 36 cm set by [DEC-12](../design/decisions/DEC-12-world-scale-and-slime-size.md); thresholds, hysteresis and swell amplitude still to prototype).
  - [ ] Belly capacity and movement are tuned by mass.
  - [ ] Drinking gives mass, with no water limit ([DEC-16](../design/decisions/DEC-16-drinking-water.md)), and digesting a toxic object removes mass ([DEC-04](../design/decisions/DEC-04-digestion-output.md)); amounts live in data.
  - [ ] Minimum mass gives a soft game over at a rest point.
  - [ ] The prototype states whether cohesion, kept in the design (C7, D12), must be merged (user, 2026-12-07: « La garder, à prototyper »).
  - [ ] Tuning values live in a data asset; prototype code is labeled.

### T5 - Prototype: aspirate, keep, taste, digest, spit, throw

| Owner | Size | Status | Depends on | Waits for decision |
|---|---|---|---|---|
| unreal-engineer | L | Backlog | T10, T4 | - |

- **Context:** existing `BPC_AspirationComponent`, `BPC_TargetDetectionComponent`, `BPC_Inventory` and the Aspirable channel. The GDD asks a cone, size against free belly mass, heavy objects dragged, fixed objects resisting (C17). Verbs and their ranking: [DEC-13](../design/decisions/DEC-13-verb-hierarchy.md); digestion: [DEC-04](../design/decisions/DEC-04-digestion-output.md); taste: [DEC-14](../design/decisions/DEC-14-taste-output.md); interface: [DEC-08](../design/decisions/DEC-08-interface-elements.md). Prototype.
- **Acceptance criteria:**
  - [ ] In the greybox cage the player can aspirate, taste and digest (core verbs) and keep, spit and throw (secondary verbs).
  - [ ] Tasting does not destroy the object and gives a like or reject reaction plus a placeholder property sign, with no text or interface (DEC-14).
  - [ ] Aspirate, spit and throw are tuned first, then taste and digest (DEC-13).
  - [ ] Aspirating and keeping give nothing; digesting gives mass, except a toxic object, which removes it and which tasting rejects beforehand (DEC-04).
  - [ ] The only digestion bonus is a memory fragment: no property bonus (DEC-04) and no belly crafting ([DEC-17](../design/decisions/DEC-17-belly-crafting.md)) in the slice.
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
### T7 - Prototype: temperature and states

| Owner | Size | Status | Depends on | Waits for decision |
|---|---|---|---|---|
| unreal-engineer | L | Backlog | T4, T10 | - |

- **Context:** four states from DEC-01: gelatinous, frozen, hot liquid, burning (mass loss); no vapor and no vent flight; only hot liquid passes grids (N1, parameter to confirm). Progressive transitions, auto return to gelatinous, per-actor temperature plus zone volumes. Prototype.
- **Acceptance criteria:**
  - [ ] Temperature zones change the slime state with a few seconds of transition.
  - [ ] Frozen breaks glass and supports weight; burning loses mass.
  - [ ] The slime never stays stuck; values live in data.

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
| game-designer | M | Backlog | - | - |

- **Context:** the rules exist in the GDD but not as testable briefs; C9 and C10 must be settled (C3 is settled by [DEC-13](../design/decisions/DEC-13-verb-hierarchy.md), taste output by [DEC-14](../design/decisions/DEC-14-taste-output.md); C7 keeps cohesion, and T4 decides whether to merge it).
- **Acceptance criteria:**
  - [ ] Brief or briefs in `docs/design/briefs/` from the design-brief template, with numbered testable rules.
  - [ ] The living GDD (`docs/design/gdd.md`) links the briefs and reflects their rules.
  - [ ] Tuning parameters: mass, thresholds, temperatures, belly capacity.
  - [ ] Edge cases listed; taste input, duration and risk defined (output: DEC-14).

### T11 - Repository conventions and Git LFS

| Owner | Size | Status | Depends on | Waits for decision |
|---|---|---|---|---|
| unreal-engineer with producer; the user decides | S | Backlog | - | - |

- **Context:** the pending config changes (editor agent setup) were committed on 2026-11-13; conventions are only proposed; Git LFS is unverified.
- **Acceptance criteria:**
  - [ ] Git LFS status checked.
  - [ ] Conventions and branch naming approved in the bible.

### T12 - Spike: Chaos destruction as a means

| Owner | Size | Status | Depends on | Waits for decision |
|---|---|---|---|---|
| unreal-engineer | M | Backlog | T2 | - |

- **Context:** a `BP_Stone` test exists. Destruction is a means (reveal contents, open a path) and has a cost (noise, fragments).
- **Acceptance criteria:**
  - [ ] Frame time measured with N active fragments (N from T2).
  - [ ] Fragment lifetime limit proven.
  - [ ] Go or no-go, with a fallback (pre-fractured or fake).

### T13 - Level: the cage greybox

| Owner | Size | Status | Depends on | Waits for decision |
|---|---|---|---|---|
| level-designer | L | Backlog | T10, T5 (started) | - |

- **Context:** the cage is the first version of the vertical slice (DEC-10); its place in the building is open (N8). Clues in the world, no explicit help (DEC-07).
- **Acceptance criteria:**
  - [ ] Level document in `docs/levels/` from the level-doc template.
  - [ ] Cage props resized to the 24 cm slime ([DEC-12](../design/decisions/DEC-12-world-scale-and-slime-size.md), Decided).
  - [ ] Greybox with human-scale props, built and measured at real scale x1 ([DEC-12](../design/decisions/DEC-12-world-scale-and-slime-size.md)), one obstacle with an evident and an inventive solution, one rest point.
  - [ ] Narrow passages account for growth by drinking, and spitting mass is possible wherever growth could trap the slime ([DEC-16](../design/decisions/DEC-16-drinking-water.md)).
  - [ ] Diegetic clues only; supports T5, T7 and T8.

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
| qa-engineer | M per milestone | Backlog | T5, T7, T8, T13 | - |

- **Context:** gameplay changes need QA before a milestone closes.
- **Acceptance criteria:**
  - [ ] Test plan in `docs/qa/` covering mass, the six verbs, states and reactions, dirt, camera and destruction.
  - [ ] One test pass report per milestone M2 to M4, with bugs filed.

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
| human (producer writes the brief) | S | Backlog | T6 | - |

- **Context:** the solo team lacks animation and sound; slime animations are a block-out base. The slime makes sounds without words ([DEC-15](../design/decisions/DEC-15-slime-voice.md)), and memory fragments need no recorded voice ([DEC-04](../design/decisions/DEC-04-digestion-output.md)).
- **Acceptance criteria:**
  - [ ] One external brief per item with deliverables, formats, references (Little Nightmares, Inside tone), budget and deadline.
  - [ ] The sound brief covers jelly noises and small wordless vocalisations that accompany the reactions, attaching but not cute.

### T19 - Pre-production gate review

| Owner | Size | Status | Depends on | Waits for decision |
|---|---|---|---|---|
| producer | S | Backlog | T1, T12, T15, T17 | - |

- **Context:** gate check before the vertical slice (roadmap).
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

## Slime production tickets (scheduled later)

Do not start before the related decisions are settled and T6 is reviewed. No Blender modelling now, except T21, which the user started on 2026-11-14 as an explicit exception (disposable prototype for a school deliverable, not a phase change). Candidate milestone: M1, after the T1 go or no-go.

### T21 - Slime base mesh (Blender)

| Owner | Size | Status | Depends on | Waits for decision |
|---|---|---|---|---|
| blender-artist | M | Done (disposable prototype) | T6 | - |

- **Context:** early modeling of the slime base mesh as a disposable prototype for a school deliverable. User, 2026-11-14: "Je décide d'avancer ce modèle maintenant pour un rendu scolaire (lundi). C'est une exception explicite de ma part, pas un changement de phase. Tout ce qui est produit est un prototype jetable, étiqueté comme tel." The project stays in the concept phase. The mesh in `Content/_Volvacslime/Characters/Slime` is a test, not this character: model from the sheets. Asset sheet: [slime-specimen-asset-sheet](../assets/slime-specimen-asset-sheet.md); size and scale: [DEC-12](../design/decisions/DEC-12-world-scale-and-slime-size.md) (24 x 24 x 16 cm at the normal step, final size applied by a uniform scale, so a different size after the visual test needs no remodelling); rendering budget: [slime-prototype-rendering-budget](../techart/slime-prototype-rendering-budget.md). Modeling proposal chosen by the user: "Bloc unique", "À 24 cm réels", "Contour légèrement irrégulier", Unreal folder "Characters/SlimeSpecimen". Pivot ground-centred, front +X, about 5000 triangles; fixed debris (screw, shard, EXP-07 label) and two floor drips as separate or baked details.
- **Acceptance criteria:**
  - [x] Modeling proposal (single block or modular, with figures) validated by the user before modeling (2026-11-14, see Context; [asset sheet](../assets/slime-specimen-asset-sheet.md)).
  - [x] Mesh within 5000 triangles (3780 measured in Blender and in Unreal), correct scale and pivot in Unreal (24.08 x 23.92 x 17.50 cm, z min 0, front +X).
  - [x] A test export imports without fixes (sanity cube of 100 uu); asset sheet with budget against actual ([asset sheet](../assets/slime-specimen-asset-sheet.md)).
  - [x] Prerequisite points answered by the user ("Oui, recommandations", recorded in [slime-prototype-rendering-budget](../techart/slime-prototype-rendering-budget.md)): triangle budget covers the whole model; shells and slots as budgeted; states by bones plus state shader; fixed debris as separate meshes (label baked); drip tips at ground level; at most 4 stored objects shown; eye reactions by bone scale.
  - Result: the mesh is a disposable prototype for the school deliverable, not production content. The final mesh follows the same sheet later if the user wants.

### T22 - Slime rig and skinning

| Owner | Size | Status | Depends on | Waits for decision |
|---|---|---|---|---|
| blender-artist | M | Scheduled later | T21 | - (step mapping answered by DEC-12) |

- **Context:** root to body_low, body_mid, body_top, eye_L, eye_R; squash and stretch by bones; three size steps (12 / 24 / 36 cm from [DEC-12](../design/decisions/DEC-12-world-scale-and-slime-size.md)) made of one body scaled uniformly ([DEC-02](../design/decisions/DEC-02-size-model.md)), plus a slight in-step swell; different proportions per step may come later by bones.
- **Acceptance criteria:**
  - [ ] Modeling proposal for the rig and its parts validated by the user before work starts.
  - [ ] The rig deforms without tears in every pose of sheets 5 and 6.
  - [ ] Skeleton naming in the asset sheet; test pose export.

### T23 - Mouth morph target

| Owner | Size | Status | Depends on | Waits for decision |
|---|---|---|---|---|
| blender-artist | S | Scheduled later | T21 | - |

- **Context:** no mouth at rest; the front face hollows into a funnel with ripples (aspirate, spit). Morph target "opening" driven by animation.
- **Acceptance criteria:**
  - [ ] Modeling proposal validated by the user before work starts.
  - [ ] Morph target imported in Unreal, value 0 to 1 driven from animation.
  - [ ] No artifacts at the angle used by the aspiration cone.

### T24 - Slime material: nested shells and dirt (Substrate)

| Owner | Size | Status | Depends on | Waits for decision |
|---|---|---|---|---|
| technical-artist | L | Scheduled later | T1, T2, T21 | - |

- **Context:** reproduce the Blender Cycles reference (skin, cloudy jelly, dense heart, emissive core) with 2 or 3 nested shells plus thickness absorption; core colour = temperature, intensity = dirt and brief flash = event ([DEC-09](../design/decisions/DEC-09-body-signals.md)); four coatings ([DEC-03](../design/decisions/DEC-03-dirt-and-robots.md)); classic-material fallback. Extends T1.
- **Acceptance criteria:**
  - [ ] Material instance with parameters for core colour and intensity, coating, frozen and liquid states.
  - [ ] The core flash has its own parameter, separate from the dirt intensity, and the two can be told apart.
  - [ ] Frame cost measured against T2; readable in the cage lighting; result recorded in T1.

### T25 - Slime animation set (block-out)

| Owner | Size | Status | Depends on | Waits for decision |
|---|---|---|---|---|
| blender-artist (block-out); human for final | L | Scheduled later | T22, T23 | - |

- **Context:** durations from the character spec (idle, hops, jump, aspirate, engulf, spit, digest, grow and shrink, spit mass, melt and reform, freeze and thaw) and the six reactions; indicative, tuned in game. No vapor animation. The digest animation covers the mass gain, and a toxic object removes mass ([DEC-04](../design/decisions/DEC-04-digestion-output.md)). Spit and spit mass are one verb ([DEC-13](../design/decisions/DEC-13-verb-hierarchy.md)); also: core flash ([DEC-09](../design/decisions/DEC-09-body-signals.md)), taste property signs ([DEC-14](../design/decisions/DEC-14-taste-output.md)) and reaction sounds ([DEC-15](../design/decisions/DEC-15-slime-voice.md)).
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
| unreal-engineer | L | Scheduled later | T24, T25, T7, T4 | Fit width and height per step (DEC-12 follow-up, TODO(question)) |

- **Context:** Animation Blueprint, state shader or mesh swap for liquid and frozen, core as a material parameter, reactions layered on other animations, size steps, belly objects displayed. Cohesion shown by core rhythm and softness and events by a brief core flash ([DEC-09](../design/decisions/DEC-09-body-signals.md)); taste signs ([DEC-14](../design/decisions/DEC-14-taste-output.md)), reaction sounds ([DEC-15](../design/decisions/DEC-15-slime-voice.md)) and the highlight of the chosen belly object ([DEC-08](../design/decisions/DEC-08-interface-elements.md)).
- **Acceptance criteria:**
  - [ ] A fit width and a fit height are defined per size step (12 / 24 / 36 cm, [DEC-12](../design/decisions/DEC-12-world-scale-and-slime-size.md)): an Unreal capsule cannot be wider than tall, so "what fits" cannot be the dome's own width and height.
  - [ ] Test map where temperature, size step and a reaction can be triggered by debug commands.
  - [ ] The core flash, the taste signs, the reaction sounds and the belly object highlight can be triggered in the test map.
  - [ ] No gauge or permanent display used; matches the T7 state model; covered by the T15 test plan.

### T27 - Cage and scale check for the slime

| Owner | Size | Status | Depends on | Waits for decision |
|---|---|---|---|---|
| level-designer | S | Scheduled later | T13 | - |

- **Context:** step mapping answered by [DEC-12](../design/decisions/DEC-12-world-scale-and-slime-size.md) (Decided): world at real scale x1, steps 12 / 24 / 36 cm. The check measures the real-scale cage, doors, tubes and grids against these three steps.
- **Acceptance criteria:**
  - [ ] Cage props resized to the 24 cm slime (DEC-12, Decided) before the check.
  - [ ] Written check with the measured cage dimensions against 12, 24 and 36 cm and each narrow passage.
  - [ ] Each narrow passage is checked against growth by drinking, with spitting as the way back ([DEC-16](../design/decisions/DEC-16-drinking-water.md)).
  - [ ] Recommendation reported to the user; no asset change.

### T29 - Disposable showcase test scene (Lvl_AssetShowcase)

| Owner | Size | Status | Depends on | Waits for decision |
|---|---|---|---|---|
| level-designer | S | In progress (disposable) | - | Map folder: `Content/_Volvacslime/Level` or `Content/Maps` (bible Q8) |

- **Context:** a disposable test scene that holds future models, described in [asset-showcase](../levels/asset-showcase.md). Concept-phase idea testing only; not a level of the slice.
- **Acceptance criteria:**
  - [ ] Scene exists, labeled disposable, and shows the slime specimen at real scale.
  - [ ] The map folder question (Q8) is answered by the user and recorded in the bible.

## GitHub setup (to create after approval)

- **Labels:** `role:design`, `role:level`, `role:unreal`, `role:build`, `role:art`, `role:techart`, `role:qa`, `role:docs`, `role:marketing`, `owner:human`, `idea`, `bug`, `severity:blocker`, `severity:major`, `severity:minor`, `size:S`, `size:M`, `size:L`, `prio:1`, `prio:2`, `prio:3`, `blocked`, `needs-design`.
- **Milestones:** `M0 Foundations lock`, `M1 Slime and mass`, `M2 Aspirate keep taste digest`, `M3 States and reactions`, `M4 Cage vertical slice and playtest` (dates TODO).
- Existing issues, milestones and PRs were not read: duplicates not checked.
