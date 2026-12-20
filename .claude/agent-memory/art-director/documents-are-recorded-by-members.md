---
name: documents-are-recorded-by-members
description: The guard refuses art-director writes to docs/ even when the brief asks to record something; plan one member run per document owner
metadata:
  type: project
---

The guard refuses every art-director write under `docs/` (assets and techart included), even when the brief says to record a proposal there.

**Why:** on the slime full-rebuild plan (2026-12-08) both edits were refused after the text was already drafted.

**How to apply:** do not draft edits yourself; pass the text in the member's brief (technical-artist for docs/techart, blender-artist for docs/assets), technical review first, and let the last one run `python Scripts/check_docs.py`. See [[parallel-art-proposals-need-a-split]]. `docs/README.md` (the map) belongs to technical-writer: no art member can add a new techart document to it, so flag it with suggested_owner technical-writer (2026-12-09).
