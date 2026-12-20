---
name: tooling-no-shell
description: game-designer runs have no shell; check_docs.py must be checked by hand against its rules
metadata:
  type: feedback
---

The game-designer agent has no Bash/PowerShell tool, so `python Scripts/check_docs.py` cannot run.

**Why:** observed 2026-11-14 (T6 sheet review run); the check is part of the definition of done.

**How to apply:** read `Scripts/check_docs.py` and self-check: title "# X - Y", Status/Owner/Last updated in the first 12 lines, **Summary.** in the first 16 lines, no French accented letters outside double quotes or guillemets, every TNN must be a `### TNN - ` heading in the backlog, every DEC-NN must exist, relative links must resolve. Then list "docs check not run" in not_verified.
