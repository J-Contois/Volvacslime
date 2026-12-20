---
name: workflow-check-before-editing
description: a brief may already be applied by an earlier interrupted run; diff the target doc against the brief before rewriting
metadata:
  type: feedback
---

Before editing for a brief, read the target document and check each brief item against it: an earlier run may have already applied most of it (seen 2026-12-09 on the GDD cage/rooms brief, where only two wording fixes were left).

**Why:** rewriting already-applied sections wastes the run and risks undoing reviewed wording.

**How to apply:** list brief items, mark each done or missing from the current file, edit only the missing ones, and say so in the report. Also verify ticket ids in a brief against `docs/planning/backlog.md` headings (the brief said T5 for the state system; it is T7).
