# Asset showcase - Level document

| Field | Value |
|---|---|
| Status | Draft |
| Owner | level-designer |
| Last updated | 2026-11-14 |
| Source of truth for | Layout, scale references and the convention to add a model to the DISPOSABLE TEST level `Lvl_AssetShowcase` |
| Related | Map `Content/_Volvacslime/Level/Lvl_AssetShowcase.umap`, helpers `Content/_Volvacslime/Level/AssetShowcase/`, [slime Specimen asset sheet](../assets/slime-specimen-asset-sheet.md), [DEC-12](../design/decisions/DEC-12-world-scale-and-slime-size.md), [bible conventions](../PROJECT_BIBLE.md) |

**Summary.** DISPOSABLE TEST, not a game level: a small neutral room that holds every future model of the project, one per numbered slot, next to scale references (rulers, a 1 m cube, a 1.8 m mannequin) so each model is judged at real scale. It currently holds the slime "Specimen" prototype in slot S01. Concept phase: the scene and everything in it are throwaway prototypes, labeled as such in the scene itself.

## Intent
- Show each model at real scale (world x1, [DEC-12](../design/decisions/DEC-12-world-scale-and-slime-size.md)) in the same neutral light, so models can be compared and photographed for the school deliverable.
- Keep the "tiny creature in a giant place" reading visible: the 24 cm slime stands next to a 1 m cube and a 181 cm human reference.
- Not a place to test gameplay, collision or lighting quality.

## Pillars served
None directly. It supports pillar 1 (the body is the dashboard) only by showing the slime's size against known references. The pillars themselves are in the [bible](../PROJECT_BIBLE.md).

## Beat chart

Not applicable: no player path, no start point, no gameplay. The level is viewed in the editor or with a free camera.

| Beat | Intensity (1-5) | Target duration |
|---|---|---|
| None (viewing scene) | - | - |

## Critical path and optional paths
None. Camera side is +X: all models face +X and the labels are readable from +X looking toward -X (in that view, S01 is the rightmost slot).

## Metrics used
All in centimeters, world x1. No gameplay metric (capsule, jump) is involved.

| Item | Value | Source |
|---|---|---|
| Slime normal step | 24 x 24 x 16 cm dome; the mesh measures 24.08 x 23.92 x 17.50 cm with drips | [DEC-12](../design/decisions/DEC-12-world-scale-and-slime-size.md), [asset sheet](../assets/slime-specimen-asset-sheet.md) |
| Other slime steps | 12 x 12 x 8 and 36 x 36 x 24 cm | DEC-12 |
| Human reference | `SKM_Manny_Simple`, measured height about 181 cm in its default pose | measured in the editor |
| Slot tile | 50 x 50 x 0.5 cm | this document |

## Layout

Origin (0, 0, 0) is the center of slot S01; the floor top is z = 0. Coordinates are X (depth, camera side +X), Y (row), Z (up).

| Element | Actor label (folder in the outliner) | Position and size |
|---|---|---|
| Floor | `Floor` (Showcase/Environment) | 400 m x 400 m plane (a thick box), top at z = 0, so the horizon is floor, not void |
| Backdrop wall | `Backdrop_Wall` (Showcase/Environment) | face at x = -190, 1000 cm wide (y = -350 to 650), 300 cm high; gives the low camera a "giant place" background |
| Slots S01 to S08 | `Slot_S01` to `Slot_S08` (Showcase/Slots) | 8 tiles of 50 x 50 x 0.5 cm, centers at (0, 70 x (n - 1), 0.25), so 20 cm between tiles; tag `ShowcaseSlot` |
| Slot numbers | `Label_S01` to `Label_S08` (Showcase/Slots) | flat text on the floor at x = 45, 14 cm tall, readable from +X |
| Slime Specimen | `Model_S01_Slime_Specimen_Proto` (Showcase/Models) | static mesh at (0, 0, 0.5), yaw 0, so the drip tips touch the tile and the front (+X) faces the camera side; tag `ShowcaseModel` |

Slot top is z = 0.5 cm (tile thickness). Slots S02 to S08 are empty.

## Scale references

| Reference | Actor labels (Showcase/ScaleReference) | Position and size |
|---|---|---|
| 1 m vertical ruler | `Ruler_Seg_01..10`, `Ruler_Label_10..100` | next to S01 at (0, -32); 10 segments of 10 cm alternating dark and light from the floor to 100 cm; numbers 10 to 100 on the -Y side |
| 1 m floor ruler | `FloorRuler_Seg_01..10`, `FloorRuler_Label` | flat, in front of the row at x = 110, from y = -50 to 50, 10 cm segments |
| 1 m cube | `Ref_Cube_1m`, `Ref_Cube_1m_Label` | 100 x 100 x 100 cm at (0, -130), z from 0 to 100 |
| Human | `Ref_Human_Manny`, `Ref_Human_Label` | `SKM_Manny_Simple` at (0, -250, 0), yaw 0, about 181 cm tall |

The vertical ruler zero is the floor; the slot top is 0.5 cm higher, which is below the precision of the marks.

## Lighting
Plain preset, no post-process volume, no fog: one `DirectionalLight` (`Light_Sun`, intensity 6, pitch -48, yaw 200, so the light comes from the camera side), one `SkyLight` (`Light_Sky`, real-time capture on, intensity 1) and one `SkyAtmosphere`, all in Showcase/Lighting. Materials are plain colors from one parent material.

Known limit: with the editor in the background the viewport is not realtime, so the sky light capture and the auto exposure are those of the last editor frame; captured images look a bit washed out.

## Landmarks and readability
- The label `DISPOSABLE TEST - Asset showcase` (large, orange) is on the backdrop wall, with a smaller line "Lvl_AssetShowcase - concept phase prototype, not production content"; a second `DISPOSABLE TEST` is written flat on the floor at x = 200. Both are in Showcase/Labels.
- Slot numbers are flat text in front of each tile; models stand on the tiles.

## Convention to add a model

1. **Choose the slot.** Take the lowest free slot in order (S02 next). The slot number is the model's place in the scene; slot S01 stays the slime.
2. **Pivot rule.** The asset's pivot must be on its base (z = 0 at the lowest point, centered on the footprint when possible, front = +X, as the slime). Place it at the slot center `(0, 70 x (n - 1), 0.5)` with yaw 0. A model with another pivot is a defect of the asset, to fix in the asset or recorded in its asset sheet, not compensated by an offset here.
3. **Size.** Real-scale centimeters, no scale on the actor (scale 1, 1, 1). If a model needs scaling, the scale belongs in the asset (DEC-12 style), not in the scene. A model larger than the 50 cm tile may overhang it; if it is wider than about 90 cm, leave the neighbouring slot empty.
4. **Naming.** Actor label `Model_Snn_<AssetName>` (example `Model_S02_SM_Crate_Proto`), outliner folder `Showcase/Models`, actor tags `Showcase` and `ShowcaseModel`. Asset naming follows the [bible conventions](../PROJECT_BIBLE.md) (`SM_`, `SK_`, `MI_`).
5. **Do not copy assets.** Reference the model from its own Unreal folder (for example `/Game/_Volvacslime/Characters/<Name>/`); nothing model-related goes under `Content/_Volvacslime/Level/`. Only showcase helpers (materials, plinths) belong in `Level/AssetShowcase/`.
6. **Record it in the asset sheet.** Add to the model's own asset sheet (`docs/assets/` or `docs/techart/`) a line "Showcase: slot Snn in `Lvl_AssetShowcase`", and in this document's table below.
7. **Check against the references.** Look at the model beside the 1 m ruler and the cube, and check its bounds against its asset sheet. Take a screenshot beside the ruler for the school deliverable.
8. **Disposable.** Everything stays a labeled prototype until the user changes the phase; a model that is promoted leaves the showcase through its own decision, not by editing this scene.

Slot register:

| Slot | Model | Asset path | Asset sheet | Added |
|---|---|---|---|---|
| S01 | Slime Specimen (prototype) | `/Game/_Volvacslime/Characters/SlimeSpecimen/SM_Slime_Specimen_Proto` | [slime-specimen-asset-sheet](../assets/slime-specimen-asset-sheet.md) | 2026-11-14 |
| S02 to S08 | free | - | - | - |

## Encounters and obstacles
None.

## Required mechanics and scripted events
None. No player start, no Blueprint logic.

## Asset and lighting needs
- Optional, for a later pass (`technical-artist`): a fixed exposure or a lighting preset so captures are consistent. TODO(question): is a post-process volume acceptable here, given the "no post-process tricks" brief?
- The slime materials `MI_Slime_*` are the ones imported with the mesh and were not touched; their look is `technical-artist`'s work.
- Helper assets: `M_Showcase_Flat` and `MI_Showcase_Floor`, `_Slot`, `_Wall`, `_RulerDark`, `_RulerLight`, `_Cube1m` in `Content/_Volvacslime/Level/AssetShowcase/`. `MI_Showcase_Marker` (orange) was created and is not used by any actor yet.

## Risks
- The folder question below: the level and its helpers would move if the user chooses `Maps`.
- Real-scale slots are small: a prop above about 50 cm does not fit the slot spacing.
- The level is non-World Partition (actors saved in the map file), unlike the existing map; DEC-11 is about the game map, not this test scene.

## Open questions
- TODO(question) Folder: this level is in `Content/_Volvacslime/Level/` like the existing `Lvl_VolvacslimeMap`, while the studio's default level path is `Content/Maps/`, and the bible leaves `Level` versus `Maps` open (conventions section). Which one does the user choose? The level doc and the guard's write paths for `level-designer` depend on it (the level designer's allowed paths are `Content/Maps/` and `Content/LevelDesign/`, so this folder needs an explicit allowance or a decision).
- TODO(question) Should S01 stay reserved for the slime, or should the slime move to the end when slots run out?

## Playtest questions
- Does the slime read as tiny next to the 1 m cube and the mannequin from the low camera shot?
- Is the 70 cm slot spacing enough for the next models (props, the three size steps of the slime)?
