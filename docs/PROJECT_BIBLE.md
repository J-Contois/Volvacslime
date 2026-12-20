# Volvacslime - Project bible

| Field | Value |
|---|---|
| Status | Draft |
| Owner | producer |
| Last updated | 2026-12-10 |
| Source of truth for | Phase, pitch, pillars, audience, platform, team, budgets, conventions and open project questions |
| Related | [Documentation index](README.md), [decision log](design/decisions/README.md), [GDD](design/gdd.md), [roadmap](planning/roadmap.md) |

**Summary.** Volvacslime is a solo, PC, third-person puzzle game in pre-production: a tiny lab slime aspirates, tastes and digests matter to grow and understand it. The living GDD (version 1.0) is validated, the original GDD v0.3 is an archive, and this bible wins over every other document.

Content tags: **confirmed** (validated by the user), **proposed** (to decide), **to prototype** (accepted as a starting point, to prove; may change). Unknowns are marked `TODO(question)`.

## Phase

**Pre-production (confirmed, user 2026-12-07).** The concept exit gate was met ([concept gate review](planning/concept-gate-review.md)). The goal of this phase is to prove the game with prototypes: they are disposable and labeled as such. Everything made in Unreal during concept (aspiration components, Chaos stone, test slime mesh, level design test, first cage, Specimen prototype, asset showcase) stays disposable, not production content. Exit gate and milestones: [roadmap](planning/roadmap.md).

| First work | Then |
|---|---|
| Hardware target and budgets (T2), design brief on mass, verbs and states (T10), repository conventions and Git LFS (T11) | Prototype mass and size, the verbs, states, reactions and dirt (T4, T5, T7 to T9) |
| Course Block 1 demo on 2026-12-18; Block 2 date unknown (Q6); the final delivery is 2027-05-07 at the earliest | Greybox of the central lab room with the cage on a table (the cage is only the spawn point), first version of the vertical slice and the whole slice until the first playtest, with the other rooms as candidates scoped after it ([DEC-10](design/decisions/DEC-10-cage-and-phases.md), [DEC-29](design/decisions/DEC-29-cage-exits.md), T13) |

On 2026-12-08 the user asked for a full rebuild of the slime from the sheets, with animations, as a staged and disposable prototype ([production plan](assets/slime-specimen-asset-sheet.md#production-plan-full-rebuild-proposed)). Only stage 1 (rest mesh and materials, T21) is approved for now; the later stages and the other slime production tickets (T22 to T27) wait for the user. This is not a phase change.

## Pitch

**Confirmed (user, 2026-12-07).** "A third-person puzzle game: you are a tiny slime forgotten in an abandoned lab where everything is huge. You aspirate, taste and digest matter to grow and to understand it, then find your own way out, or find out where you come from."

Chaos destruction is a means, not the core. The core is experimentation on matter: states and temperature, mass as a resource, taste and digestion as access to lore, a sandbox without explicit help. This pitch replaces the one of the GDD ("swallowing, mixing and throwing matter to find the exit", C2).

## Pillars

Any idea that serves none of the pillars is rejected or parked.

| # | Pillar | Status |
|---|---|---|
| 1 | The body is the resource and the dashboard: its mass is spent, and its size, state, dirt and core replace the UI | confirmed (user, 2026-12-07; C4) |
| 2 | Matter responds: properties react by rules in data, not by scripts | confirmed |
| 3 | Understand by digesting: lore and progression through taste and digestion, not notes to collect | confirmed |
| 4 | Free to experiment: no explicit help, clues in the world, several solutions per obstacle | confirmed ([DEC-07](design/decisions/DEC-07-no-explicit-help.md)) |
| 5 | An abandoned place that tells a story: decayed lab, traces of the incident, story told with very few words and no recorded voice | confirmed |

## Audience and tone

- Tone: unsettling and poetic world, attaching but not cute creature ([DEC-05](design/decisions/DEC-05-tone.md)).
- Age: 12+ (PEGI 12 targeted), no violence or gore. Confirmed (user, 2026-12-07).
- Players: experienced or curious players. Confirmed (user, 2026-12-07).
- References, games only (confirmed, user 2026-12-07; C14): Grounded (scale), Pikmin 4 (scale only), Luigi's Mansion (building as puzzle, suction), Little Nightmares and Inside (small character, hostile place, no UI), Kirby (swallow and absorb, mechanics only).

## Platform

- PC only, with Windows as the single target (confirmed, user 2026-12-07). No console. Solo, 3D, Unreal Engine 5.8.
- Graphics recommendations, not applied (ticket T3): keep Lumen, disable hardware ray tracing, keep Substrate pending the slime material test (T1), disable the ChaosVehicles plugin (Chaos physics and Geometry Collection stay).

## Team, schedule and budgets

| Topic | Value |
|---|---|
| Team | One person (Blueprint and C++, no 2D or 3D art, animation or sound skills), helped by AI agents and validating everything; sound and finishing by the user, free libraries or outside help if needed (confirmed, 2026-12-07). Academic "fil rouge" project |
| Deadlines | Three course blocks to present: Block 1 on 2026-12-18, final school delivery on 2027-05-07 at the earliest (user, 2026-12-10); the Block 2 date is TODO(question) Q6. Calendar and proposed cuts in the [roadmap](planning/roadmap.md) |
| Budgets | Frame time, memory, triangles, texture size, build size: TODO(question) Q7 (ticket T2) |
| Duration | Ceiling of 3 to 4 hours, decided, with a fixed cut order and a later review of the ceiling ([DEC-06](design/decisions/DEC-06-duration-and-cuts.md)) |

## Documentation

- The repository is the source of truth; the map and ownership are in the [documentation index](README.md) and the writing rules in [agents/README.md](agents/README.md).
- The current design of the whole game is the living [GDD](design/gdd.md), kept up to date by the game-designer with every decision; the original GDD stays in `docs/reference/`.
- Notion is a copy the user imports by hand from `exports/notion/`, built by `Scripts/export_notion.py`. Agents never write to Notion (user, 2026-11-12; closes Q9).
- Everything in the repository is in English, except the user material in `docs/reference/` (user, 2026-11-12).

## Conventions (proposed, not yet approved)

- All project content under `Content/_Volvacslime/`; numbered core folder `00_Core`. Numbering of other folders: TODO(question) Q8.
- Prefixes in use: `BP_` Blueprint actor, `BPC_` Blueprint component, `BPI_` Blueprint interface, `IA_` input action, `IMC_` input mapping context, `Lvl_` level.
- Prefixes to add: `M_` and `MI_` materials, `SM_` static meshes, `T_` textures, `WBP_` widgets, `ABP_` animation Blueprints, `DT_` data tables, `DA_` data assets.
- Folders by function: `Components`, `Interfaces`, `Blueprints/<Category>`, `Level`. Folders owned by other studio roles (Maps, Materials, VFX): rename `Level` or map it to `Maps`? TODO(question).
- Commits: `type(scope): subject`, as in the history. Branches: the studio suggests `feature/<issue>-<slug>`; the current branch `feature-chaosBuilding` differs. TODO(question).
- Modeling: before any model, the artist proposes a single block or a modular model (reusable parts assembled to build the whole, such as floor tiles), with figures, and the user decides each time. Format: the [asset sheet template](agents/templates/asset-sheet.md).
- The repository state is described in [the repository page](knowledge/repository-overview.md).

## Open questions

Design questions are tracked as decisions in the [decision log](design/decisions/README.md); review items (C, D, N, G) in the [consistency review](design/reviews/gdd-consistency-review.md). Project questions:

| # | Question | Status |
|---|---|---|
| Q6 | Deadlines: Block 2 date and jury (Block 1 on 2026-12-18, final delivery 2027-05-07 at the earliest, user 2026-12-10), and weekly capacity | Open |
| Q7 | Budgets and minimum hardware | Open (T2) |
| Q8 | Art direction conventions and naming: "Specimen" look rules, folder and asset naming | Open |
| Q10 | Git LFS for `.uasset`, `.umap`, `.blend` and textures? (the GDD requires versioning from day one) | Open (T11) |
| Q17 | "Build": assembly by sticking and freezing, or base customization? | Open (DEC-06 cuts build by assembly first but does not say what "build" covers) |
| Q22 | Stray as a reference: GDD chapter 3 cites it, but it is not in the confirmed reference list above; add it, or drop it from the GDD? | Open, awaiting the user (review N23, U10) |

Closed here: Q9 (see Documentation), Q11 (the pending config changes were the editor agent setup, committed 2026-11-13), Q21 (the slime mesh in `Characters/Slime` is a test, see Phase), Q18 (creator: [DEC-18](design/decisions/DEC-18-creator-presence.md); slime: [DEC-15](design/decisions/DEC-15-slime-voice.md)). Also closed: Q5 (team, see above) and Q19 (title "Volvacslime" confirmed; the living GDD is version 1.0). Moved to the decision log: Q12 (DEC-05), Q13 (DEC-06), Q14 (DEC-07), Q15 (DEC-08), Q16 (DEC-09), Q20 (DEC-10).
