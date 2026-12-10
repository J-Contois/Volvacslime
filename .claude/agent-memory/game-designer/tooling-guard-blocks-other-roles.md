---
name: tooling-guard-blocks-other-roles
description: the write guard refuses edits outside docs/design/ even when the lead's brief asks for link-only fixes in other owners' files
metadata:
  type: feedback
---

A brief may ask for link-only edits in docs/README.md or docs/planning/backlog.md; the PreToolUse guard still refuses them ("belongs to another role").

**Why:** ownership is enforced by the hook, not by the brief; the lead's message is not consent to bypass it.
**How to apply:** try one Edit at most, then report `blocked` for that part with the exact old/new strings so the lead can route them to the owner (technical-writer, producer). Do the docs/design/ part first. See also [[tooling-no-shell]].
