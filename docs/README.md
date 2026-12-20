# Volvacslime documentation - Index

| Field | Value |
|---|---|
| Status | Approved |
| Owner | technical-writer |
| Last updated | 2026-12-09 |
| Source of truth for | Where each document lives and who owns it |

**Summary.** The repository is the source of truth for every technical document. Notion receives a copy that the user imports by hand from `exports/notion/`. Each folder has one owner role; other roles ask the owner (through the studio lead) instead of editing.

## Start here

1. [`PROJECT_BIBLE.md`](PROJECT_BIBLE.md): phase, pitch, pillars, scope, budgets, conventions, open questions. It wins over every other document.
2. [`design/gdd.md`](design/gdd.md): the current design of the whole game.
3. [`design/decisions/README.md`](design/decisions/README.md): every design decision and its status.
4. [`planning/backlog.md`](planning/backlog.md): the task table by sprint (in French, importable into Notion), and [`planning/tickets.md`](planning/tickets.md): the detail of the tickets.

## Map

| Path | Owner | Document types | Template |
|---|---|---|---|
| `PROJECT_BIBLE.md` | producer | Project bible | (single file) |
| `reference/` | user (read-only for agents) | User material kept as received: GDD source, its markdown conversion, slime sheets | none |
| `design/gdd.md`, `design/gdd/` | game-designer | Living game design document: `gdd.md` is the index, `gdd/` holds one file per chapter (the original GDD with every decided choice applied, plus the glossary and the changes); updated in the same run as any decision or brief change | [gdd](agents/templates/gdd.md) |
| `design/slime-character.md` | game-designer | Character spec from the slime sheets | (single file) |
| `design/briefs/` | game-designer | Design briefs, one per feature | [design-brief](agents/templates/design-brief.md) |
| `design/decisions/` | game-designer records, the user decides | Decision records `DEC-NN-<topic>.md` and the decision log | [decision-record](agents/templates/decision-record.md) |
| `design/reviews/` | game-designer | Consistency reviews of design sources | [review-report](agents/templates/review-report.md) |
| `specs/` | unreal-engineer | Technical specs `<feature>-technical-spec.md` | [technical-spec](agents/templates/technical-spec.md) |
| `levels/` | level-designer | Level documents | [level-doc](agents/templates/level-doc.md) |
| `assets/` | blender-artist | Asset sheets for meshes and exports | [asset-sheet](agents/templates/asset-sheet.md) |
| `techart/` | technical-artist | Asset sheets for materials, VFX, lighting; rendering cost reports | [asset-sheet](agents/templates/asset-sheet.md) |
| `qa/` | qa-engineer | Test plans, bug reports, test pass and playtest reports | [test-plan](agents/templates/test-plan.md), [bug-report](agents/templates/bug-report.md), [test-pass-report](agents/templates/test-pass-report.md), [playtest-report](agents/templates/playtest-report.md) |
| `ideas/` | idea-scout | Idea batches and the user's decisions | [idea-batch](agents/templates/idea-batch.md) |
| `planning/` | producer | `roadmap.md`, `backlog.md` (task table only, in French), `tickets.md`, `risks.md`, phase gate reviews, external briefs | [external-brief](agents/templates/external-brief.md), [review-report](agents/templates/review-report.md) |
| `knowledge/` | technical-writer (build-engineer for build docs) | Architecture, onboarding, repository overview, changelog | [knowledge-page](agents/templates/knowledge-page.md) |
| `release/` | build-engineer | Release checklists | [release-checklist](agents/templates/release-checklist.md) |
| `audio/` | audio-designer | Audio specs, mixing notes, briefs for composers and sound designers | [external-brief](agents/templates/external-brief.md) |
| `marketing/` | marketing-writer | Store copy, devlogs, press kit | none yet |
| `README.md` | technical-writer | This index: map and ownership | (single file) |
| `agents/` | technical-writer | How agents write documents: writing rules, status values, and `agents/templates/` with one template per document type | (single file) |

Folders that do not exist yet are created with their first document.

## Writing rules

The writing rules, the status values and the templates are kept apart, in [`agents/README.md`](agents/README.md), because they describe how the agents work rather than the game.

## Notion import

Notion is a read-only copy for the user. Agents never write to Notion in this project (`.claude/studio/notion.json` sets `"mode": "export"`).

```bash
python Scripts/export_notion.py
```

The script (owner: build-engineer) writes `exports/notion/` (git-ignored, never edited by hand):

- `pages/`: every document of `docs/`, folders kept. In Notion: Import > Text & Markdown.
- `databases/`: `Tickets.csv`, `Risks.csv`, `Milestones.csv`, `Decisions.csv`. In Notion: Import > CSV, then set the Owner, Size and Status columns to the Select type.

Edit the documents here, run the script, then import again.

## GitHub issues (prepared, not active)

`python Scripts/sync_github.py` shows how the backlog tickets would be mirrored to GitHub issues (one way: `planning/tickets.md` stays the source). Nothing is created until the user approves `--apply`, which needs the GitHub CLI and `docs/` pushed to GitHub.
