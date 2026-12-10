# Volvacslime - Game design document

| Field | Value |
|---|---|
| Status | Approved (living document) |
| Version | 1.0, validated by the user on 2026-12-07 |
| Owner | game-designer (the user decides every design choice) |
| Last updated | 2026-12-10 |
| Source of truth for | The current design of the whole game, with every decided choice applied |
| Related | [Bible](../PROJECT_BIBLE.md) (pitch, pillars, scope), [decision log](decisions/README.md), [slime character](slime-character.md), [mass, verbs and states brief](briefs/mass-verbs-states-design-brief.md), [consistency review](reviews/gdd-consistency-review.md), [completeness review](reviews/gdd-completeness-review.md), [original GDD v0.3](../reference/GDD_source_v0.3.txt) |

**Summary.** A slime abandoned in a manor turned lab aspirates, tastes and digests matter to escape, or to understand where it comes from. Mass is its main resource and cohesion its effort energy, temperature changes its state, and digesting objects reveals the story. This document is the user's GDD v0.3 with every decided choice applied (see the decision log); everything else is still a proposal or to prototype (validating the document does not decide those rules), and the project is in pre-production. Chapters 6, 7, 9b and 9c carry proposals added after the 1.0 validation of 2026-12-07 (the cage objects, the candidate rooms, staging and sound) and are In review until the user validates them; the cage exits and the opening section were decided on 2026-12-10 ([DEC-29](decisions/DEC-29-cage-exits.md)). The status of each chapter is in its header.

How to read: every rule carries a tag, **confirmed** (validated by the user), **proposed** (to decide) or **to prototype** (a starting point to prove), and cites its source: a decision (DEC-NN), a review item (C, D, N, G) or a line of the original GDD (GDD l.N). Details live in the decision records and, later, the design briefs; this document summarizes and links them. It is updated in the same run as any decision or brief that changes the design.

## Chapters

This file is the index of the GDD: the design itself lives in one file per chapter in `docs/design/gdd/`, so that each chapter can be imported as its own Notion page. The chapter files sort in reading order. A mention such as "section 7" or "section 9b" in a chapter refers to the chapter with that number.

| Chapter | What it holds |
|---|---|
| [1. Vision](gdd/01-vision.md) | Pillar 5, the premise, the catastrophe and its consequences, the player goal |
| [2. Core gameplay](gdd/02-core-gameplay.md) | The six verbs and their ranking, the core systems, physics and chaos, readability |
| [3. Camera and controls](gdd/03-camera-and-controls.md) | The low gameplay camera, its rules and the state of the controls |
| [4. Game loops](gdd/04-game-loops.md) | The three nested loops: 30 seconds, one room, a session |
| [5. Character](gdd/05-character.md) | Mass, size model and scale, states, body signals, reactions and dirt |
| [6. Mechanics and systems](gdd/06-mechanics-and-systems.md) | Systems, properties and crafting, mutations, build, save, the interactive objects of the cage |
| [7. World and levels](gdd/07-world-and-levels.md) | Biomes, the lab room with the cage and its two exits (opening section), the candidate rooms after it, level design principles |
| [8. Puzzles](gdd/08-puzzles.md) | Puzzle principles, slime-specific mechanics, examples by biome |
| [9. Narrative, lore and endings](gdd/09-narrative-lore-and-endings.md) | Lore premise, memory fragments, creator presence, endings |
| [9b. Staging (cage only)](gdd/09b-staging.md) | Wake-up cinematic, scripted events, camera rules, pacing, lighting and storytelling beats |
| [9c. Sound (proposed)](gdd/09c-sound.md) | Sound list, music choice, placeholder policy, outside-help content |
| [10. Technical direction](gdd/10-technical-direction.md) | Proposed Unreal approach per need and accepted rendering choices |
| [11. Scope and cut list](gdd/11-scope-and-cut-list.md) | Duration ceiling, cut order, robots, optional content, phases |
| [12. Open design questions](gdd/12-open-design-questions.md) | Open parameters, proposals waiting for validation, questions left |
| [Glossary](gdd/13-glossary.md) | Shared game terms, one line each |
| [Changes from the original GDD](gdd/14-changes-from-the-original-gdd.md) | One line per change from GDD v0.3, with its decision |

## Design briefs

The briefs turn the chapters into numbered, testable rules and data tunables for the prototypes; the chapters keep the summary and link them.

| Brief | Covers | Status |
|---|---|---|
| [Mass, verbs and states](briefs/mass-verbs-states-design-brief.md) | Mass and size, mass sources and losses, defeat, the six verbs, cohesion and movement (cage, T4 and T5), the cage exit rules ([DEC-29](decisions/DEC-29-cage-exits.md)) and the temperature states (hot liquid in the cage, the others later, T7) | Approved; hunger (C9), state duration (C10), kept objects at a defeat and kept weight slowing the slime were decided on 2026-12-10; taste input (G4), the other defeat details and movement wait for the user |
