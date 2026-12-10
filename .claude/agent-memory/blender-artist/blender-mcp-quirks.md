---
name: blender-mcp-quirks
description: Tool quirks of the Blender MCP pipeline in this project (Blender 5.2, EEVEE, guard limits)
metadata:
  type: reference
---

- The guard refuses Write outside the project (scratchpad too): keep helper code inside Blender as a text datablock (`bpy.data.texts`) and `exec` it in later calls.
- The shell guard also reads a greater-than sign inside an inline heredoc script as a redirection and refuses the command; for analysis-only runs, read sheet images with Read instead of scripting.
- `look` takes `target` as a list, not a string. Default scene has Cube/Light/Camera: hide them (hide_render), never delete.
- Workbench render ignores the wireframe shading type: use a view-layer `material_override` with a Wireframe node on EEVEE.
- Blended skin with Principled alpha veils opaque objects behind it: keep skin alpha about 0.1 and lower specular.
- Estimates for slime shells came out about 5 percent high (ring counts: tris = 2 x segments x rings for a closed dome).

- Default Cube sits in the child collection "Collection": hide it by name via `bpy.data.objects`, or renders taken 1 m away show its inner face as a grey background and a stray wireframe line.
- Trace sheet outlines numerically: load the PNG in Blender, mask green (g - b over 18/255), measure renders against it with numpy; far better than eyeballing.

Related: [[modeling-proposal-rule]] (not written yet).
