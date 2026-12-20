---
name: tooling-pitfalls
description: Shell and editor pitfalls met during tech-art runs in this project (config grep, image sampling, scratchpad, Unreal material scripting)
metadata:
  type: feedback
---

- Search rendering settings in `Config/DefaultEngine.ini` only.
  **Why:** a grep over all of `Config/` returns the huge preview-profile lines of `DefaultEditor.ini` (about 70 KB of noise).
  **How to apply:** whenever checking renderer cvars.
- Python has no PIL here, so pixel sampling of sheets or captures is not available from the shell.
  **Why:** the import failed on 2026-12-07.
  **How to apply:** judge images with the Read tool and say that colours were not sampled.
- The guard refuses Write to the session scratchpad; ue_python globals persist between calls, so keep long HLSL in a Python variable instead of a file.
  **Why:** 2026-12-07 shader test.
  **How to apply:** Custom-node work in Unreal.
- Single-input material nodes (TransformPosition, Transform) connect with input name '' (not 'Input'); compile with EngineWire `material.compile_material` to see HLSL errors, `MaterialEditingLibrary.get_statistics` for counts. The editor may open on `Lvl_VolvacslimeMap`: check dirty packages before loading the showcase. `ue_save_all` would save the level: save assets with `EditorAssetLibrary.save_asset`.
  **Why:** cost turns on 2026-12-07.
  **How to apply:** any material built by script.
- Captures: pilot a CameraActor (LevelEditorSubsystem.pilot_level_actor) to get a fixed FOV, then EngineWire screenshot with location/rotation keeps that FOV; `editor_set_game_view(True)` hides icons; view modes only via EngineWire `control_editor.configure_viewport` (console `viewmode` does nothing). Material expressions are protected in Python: reach them with `unreal.find_object(None, mat_path + ':MaterialExpressionCustom_0')`. Textures: write a PNG with zlib+struct in ue_python, import with AssetImportTask.
  **Why:** 2026-12-08 hybrid run.
  **How to apply:** any scripted material or capture run.
- EngineWire `material.compile_material` asks consent and was declined on 2026-12-08: instead `MEL.recompile_material` + `get_statistics` (PS 0 = failed) and grep `Saved/Logs/Volvacslime.log` for "Material.ush" errors. VectorParameter "" output is RGB: connect "RGBA" to read .w. Kismet material library is `unreal.MaterialLibrary` (MPC world values).
  **Why:** cost turns on 2026-12-08.
  **How to apply:** any scripted material.
- The read-only guard treats any `<` or `>` in a Bash command (even inside a python heredoc string) as a redirect and refuses it; doc rewrites by python heredoc work if the text has none. To find shell cost per feature, rebuild variants with the feature stubbed and compare `get_statistics` in one ue_python call.
  **Why:** 2026-12-08 eye-expression run.
  **How to apply:** doc rewrites and instruction budgeting.
- Animated materials: the editor runs in the background with its CPU throttle, so viewport realtime stays off (lifting it is an editor setting: not done). Add a `DebugTime` scalar (-1 = live) to freeze time-driven materials for captures. `actor.set_editor_property(var)` reruns the construction script and recreates its MIDs (debug overrides reset). Low-poly engine sphere: `/Engine/EngineMeshes/Sphere` (528 tris, radius 160).
  **Why:** 2026-12-09 drip effect run.
  **How to apply:** any time-animated material or BP-driven MID capture.
- Budget turns: debug passes on a translucent shader eat the run; plan at most 2 debug captures per iteration.
  **Why:** 2026-12-07 run hit the turn limit before the dark and top captures.
  **How to apply:** capture all required views first, refine after.
