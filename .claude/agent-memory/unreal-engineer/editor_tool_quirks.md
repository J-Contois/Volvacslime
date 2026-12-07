---
name: editor-tool-quirks
description: Which MCP capture/camera tools work in this project's editor and level layout facts needed for visual tests
metadata:
  type: reference
---

- `mcp__unreal__ue_screenshot` times out ("Screenshot did not appear"); use `mcp__enginewire__unreal` `control_editor.screenshot` (params: filename, location, rotation, resolution). It saves to `Saved/Screenshots/<filename>.png` (git-ignored) and moves the viewport camera in the same call.
- FOV: `control_editor.set_camera` with `cameraOp: "fov"`. Hide editor icons with `control_editor.configure_viewport` `setting: game_view, enabled: true` (turn it off again afterwards). The level viewport is about 820x775 (near square), whatever `resolution` says.
- `ue_list_actors` truncates at the limit and floods the context; use `ue_python` with `get_all_level_actors()` + `get_actor_bounds` instead.
- Lvl_VolvacslimeMap: lab floor top is z=0, lab x 120..1520, y -2450..-850; the "cage" is a small hamster cage (CAGE_* actors, ~198x128 cm) on a table, not a room; exit door at x~1508, y~-1650; the broken grille CUI_Grille_Aeration_Cassee (832,-540,30) sits half hidden behind CUI_Refrigerateur (905,-500).
- Python material building (UE 5.8): `MaterialEditingLibrary.connect_material_expressions(a,'',b,'')` for single-input nodes (Saturate, TransformPosition use '' not 'Input'); Fresnel exponent is a pin (`ExponentIn`); enum `MaterialPositionTransformSource.TRANSFORMPOSSOURCE_*`; Material has no `desc` property. FBX import with `import_materials` makes MaterialInstanceConstants of the Interchange phong parent: reparent with `set_material_instance_parent`. Python FBX import: `FbxImportUI` + `AssetImportTask(automated=True)`; `StaticMeshDescription` has no normal getter.
- Blender to Unreal import mirrors Y (Blender +Y becomes Unreal -Y); X (front) and Z unchanged.
- Clean-up of test actors: `EditorActorSubsystem.destroy_actors` via ue_python; actor count was 749 before and after, and `get_dirty_map_packages()` stayed empty.
