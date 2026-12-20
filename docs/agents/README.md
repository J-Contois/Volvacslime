# Documentation rules for agents - Index

| Field | Value |
|---|---|
| Status | Approved |
| Owner | technical-writer |
| Last updated | 2026-12-20 |
| Source of truth for | How documents are written, the status values they use, and their templates |
| Related | [Documentation index](../README.md) |

**Summary.** The rules the agents follow when they write or update a document of `docs/`, kept apart from the game documents. The folders and owners are in the [documentation index](../README.md); the templates are in [`templates/`](templates/), one per document type.

## Writing rules

1. **English only.** Exception: `reference/`, kept in the user's language.
2. **One fact, one place.** Write a fact in the document that owns it; elsewhere, link to it. The bible links to decisions instead of repeating them.
3. **Start from the template.** Every document opens with the title `<Subject> - <Document type>`, the header table (Status, Owner, Last updated, Source of truth for, Related) and a two or three sentence summary.
4. **Current state, not history.** Update the document in place. Git keeps the history; no "Update YYYY-MM-DD" paragraphs.
5. **Short cells.** One sentence per table cell. Reasoning goes in a section under the table.
6. **Short documents.** A brief, a spec or a decision fits on about two pages. Split by feature rather than growing one file.
7. **Mark unknowns** as `TODO(question)` and never guess. Mark prototype work as prototype.
8. **Stable ids.** Decisions `DEC-NN`, tickets `TNN`, risks `RNN`, milestones `MN`, review items `CNN` (contradictions), `DNN` (sheet discrepancies), `NNN` (other discrepancies), `GNN` (gaps). Never renumber; retire an id with status Superseded.
9. **File names** are lowercase kebab-case. Exceptions: `README.md`, `PROJECT_BIBLE.md`, `DEC-NN-<topic>.md`.
10. **Living documents.** A change to a decision record or a design brief updates the living GDD (`design/gdd.md`) in the same change, in studio and in normal sessions alike. A code change that alters a documented system updates its technical spec and knowledge page.
11. **Modeling proposal.** Every asset sheet starts from a proposal (single block or modular, with figures) that the user decides; nobody models before the choice (`templates/asset-sheet.md`).
12. **Check before you finish.** Run `python Scripts/check_docs.py` after changing `docs/`; it checks titles, headers, summaries, status values, file names, links, ids, the decision log and the language, and must report 0 problems.

## Status values

| Document kind | Values |
|---|---|
| Documents | Draft, In review, Approved, Implemented, Deprecated |
| Decisions | Open, To confirm, Agreed in principle, Decided, Superseded |
| Tickets | Backlog, Ready (acceptance criteria, owner, dependencies done, no waiting decision: the studio's sprint mode runs only these), In progress, Blocked, Done, Scheduled later |
| Ideas | Proposed, Accepted, Rejected, Parked |
| Content tags (bible and design docs) | confirmed, proposed, to prototype |

## Templates

`templates/` holds one template per document type; the [documentation index](../README.md) links each folder to its template. Every new document starts from a copy of its template.
