# 10. Technical direction - GDD chapter

| Field | Value |
|---|---|
| Status | Approved (living document) |
| Owner | game-designer (the user decides every design choice) |
| Last updated | 2026-12-09 |
| Source of truth for | GDD section 10: the summary of the proposed Unreal approach per need and the rendering choices accepted by the user |
| Related | [GDD index](../gdd.md), [visual direction](../../techart/visual-direction.md), previous: [9c. Sound (proposed)](09c-sound.md), next: [11. Scope and cut list](11-scope-and-cut-list.md) |

**Summary.** One Unreal component per slime function and one subsystem that applies the reactions, with all content defined in data. This chapter summarizes the proposed approach per need and the rendering choices the user accepted; the technical specs in `docs/specs/` are the source.

Summary of the GDD's proposals; technical specs in `docs/specs/` will be the source. One Unreal component per slime function and one subsystem that applies the reactions; all content (properties, recipes, mutations, fragments) defined in data, not code (proposed).

| Need | Proposed Unreal approach | Note |
|---|---|---|
| Physics and destruction | Chaos Physics; Geometry Collection for breakables | Limit active fragments and their lifetime (T12) |
| Aspiration | Cone detection, physical force toward the mouth, absorbed on arrival | Blueprint prototype first; current implementation differs (C17) |
| Slime body | Simple mesh scaled by mass first (swell inside a step, steps at thresholds, [DEC-02](../decisions/DEC-02-size-model.md)); soft body by material; drips by material only, with Niagara as a comparison test (the drip effect itself is decided, [DEC-19](../decisions/DEC-19-slime-drips.md); the method is a proposal accepted by the user, 2026-12-09) | Slime material test (T1) |
| C++ and Blueprint split | TODO(question), unreal-engineer: which systems and pieces are C++ and which are Blueprint (section 6, modular architecture) | Course Block 1 asks to show the split |
| Movement | Character Movement Component tuned by mass | Other systems only if needed |
| Properties and reactions | Gameplay Tags, Data Assets, world subsystem; "A + B gives C" rules in a Data Table | |
| Mutations | Simple components; Gameplay Ability System only beyond about five | |
| Temperature | Per-actor value plus zone volumes | No global heat simulation |
| Input | Enhanced Input, with key remapping | |
| Save | SaveGame; key objects found by Gameplay Tags | Autosave at each room change |
| Levels | World Partition (decided, [DEC-11](../decisions/DEC-11-world-partition.md)) | Cells and data layers per room: technical spec to write |

**Look and rendering.** The look, lighting, VFX list, rendering experiments and provisional budgets are in the [visual direction](../../techart/visual-direction.md), which is their source. The user accepted its seven recommended rendering choices on 2026-12-09 ([DEC-24](../decisions/DEC-24-visual-direction-choices.md), decided, which lists them); their values stay to measure. Target hardware: TODO(question) Q7.

Details specific to Unreal Engine 5.8 must be checked against Epic's documentation before committing.
