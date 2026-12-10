---
name: tooling-grep-brace-glob
description: Grep with a folder brace glob like {planning,techart}/** returns false "no matches" here; grep each folder by path
metadata:
  type: feedback
---

A Grep on `docs` with `glob: "{planning,techart,specs}/**"` returned "No matches found" while `docs/planning/backlog.md` did contain the word.

**Why:** observed 2026-12-08 (slime drips run); trusting it would have missed stale wording to flag to other owners.

**How to apply:** when looking for stale facts outside `docs/design/`, run one Grep per folder with `path`, not a brace glob. See [[tooling-no-shell]].
