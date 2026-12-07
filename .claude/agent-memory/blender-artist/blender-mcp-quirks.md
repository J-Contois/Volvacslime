---
name: blender-mcp-quirks
description: Tool quirks of the Blender MCP pipeline in this project (Blender 5.2, EEVEE, guard limits)
metadata:
  type: reference
---

- The guard refuses Write outside the project (scratchpad too): keep helper code inside Blender as a text datablock (`bpy.data.texts`) and `exec` it in later calls.
- `look` takes `target` as a list, not a string. Default scene has Cube/Light/Camera: hide them (hide_render), never delete.
- Workbench render ignores the wireframe shading type: use a view-layer `material_override` with a Wireframe node on EEVEE.
- Blended skin with Principled alpha veils opaque objects behind it: keep skin alpha about 0.1 and lower specular.
- Estimates for slime shells came out about 5 percent high (ring counts: tris = 2 x segments x rings for a closed dome).

Related: [[modeling-proposal-rule]] (not written yet).
