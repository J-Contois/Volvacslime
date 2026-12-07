# Slime Specimen base mesh - Asset sheet

| Field | Value |
|---|---|
| Status | Draft |
| Owner | blender-artist |
| Last updated | 2026-11-14 |
| Source of truth for | How the DISPOSABLE PROTOTYPE base mesh of the slime "Specimen" is built and what it costs |
| Related | [Character spec](../design/slime-character.md), [sheets review](../design/reviews/slime-sheets-v1-review.md), [rendering budget](../techart/slime-prototype-rendering-budget.md), [world scale decision](../design/decisions/DEC-12-world-scale-and-slime-size.md), [backlog](../planning/backlog.md) (T21, then T22, T23, T24) |
| Source path | Art/Source/Slime/SK_Slime_Specimen_Proto_v03.blend (final; v01 and v02 are earlier iterations) |
| Export path | Art/Export/Slime/SM_Slime_Specimen_Proto_v01.fbx (export version 1, made from source v03) |
| Unreal path | /Game/_Volvacslime/Characters/SlimeSpecimen/SM_Slime_Specimen_Proto (imported; the old test mesh in /Game/_Volvacslime/Characters/Slime is not touched); placed in slot S01 of Lvl_AssetShowcase (docs/levels/asset-showcase.md); general naming rules still open: TODO(question) Q8 |

**Summary.** DISPOSABLE PROTOTYPE, not a production asset and not a phase change. The slime "Specimen" base mesh (3 nested shells, core, eyes, fixed debris, two drips) is modeled early for a school deliverable due Monday, as a single block authored at 24 cm. Measured: 3780 triangles against the 5000 budget, 3 material slots, bounds 24.1 x 23.9 x 17.5 cm, pivot on the ground at the drip tips. Exported as a static mesh (no rig, no morph, no final material) and imported into Unreal without fixes.

## Usage

- Base mesh of the player slime at the normal step, 24 x 24 x 16 cm dome (17.5 cm with the drips), for a school render and later for T22 (rig), T23 (mouth morph) and T24 (final Substrate material). Out of scope here: rig, mouth morph, final material, animations.
- Early-modeling exception, user, 2026-11-14: "Je décide d'avancer ce modèle maintenant pour un rendu scolaire (lundi). C'est une exception explicite de ma part, pas un changement de phase. Tout ce qui est produit est un prototype jetable, étiqueté comme tel."
- Reference: sheet 1 for shape and placement, sheet 2 for materials only (review choice 7). Figures "read" from the sheets are approximate (about 1 cm at sheet size).

## Modeling proposal and decision

Rule: the `modeling-proposal` skill of the studio.

- **Proposal level:** light.
- **Recommendation:** single block (one mesh, 3 sections, separate objects inside the Blender file). Splitting would add assets and draw calls with no reuse, and the shells must deform together.
- **Decision (user, 2026-11-14):** build "Bloc unique"; authoring size "À 24 cm réels"; silhouette "Contour légèrement irrégulier"; Unreal folder "Characters/SlimeSpecimen". The size is recorded in [DEC-12](../design/decisions/DEC-12-world-scale-and-slime-size.md): Decided after the visual test (user: « Confirmer 24 cm »), and a uniform scale fixes it if it changes.
- Earlier decisions, all quoted from the user's answers:
  - Budget, "Oui, recommandations": 5000 triangles for the whole model; 3 nested shells (skin, jelly, heart); 3 material slots; textures 512; placeholder material skin plus jelly translucent with one refraction.
  - Details, "Oui, recommandations": debris following the face and profile views of sheet 1 (EXP-07 label low on the front flank, screw on the opposite flank, glass shard near the core) as small opaque meshes near the skin; two drips on opposite diagonals, tips at ground level, dome raised so the tips touch the floor; eyes as two small separate dark lenses, narrowed and closed later by bone scale.
  - States, "Oui, recommandations": frozen and liquid by bones plus a state shader, no extra mesh; at most 4 visible stored objects (nothing modeled, room kept).
  - Size, "Option 1 : 24 cm, monde x1": normal step 24 x 24 x 16 cm (dome height = 0.66 x width), pivot on the ground and centred, front +X. And "Oui, modéliser maintenant".

Why author at 24 cm: one Blender unit is 1 m, so the model is 0.24 m and exports as 24 Unreal units with Apply Scalings = FBX Units Scale and no import scale to remember; a later size change is one uniform scale, with no remodeling.

## Objects and triangle split

All figures are measures from the final source (`SK_Slime_Specimen_Proto_v03.blend`), counted on evaluated, triangulated meshes. The estimate column is the earlier proposal. Sizes at 24 cm.

| Object | Content | Slot | Estimate | Measured | Notes |
|---|---|---|---|---|---|
| `Slime_Skin` | outer dome, base cap, 48 segments x 20 rings, slight lip and irregular ripple | 2 | 2000 | 1920 | Ripple about 3 percent of the radius, fixed seed; skin scaled by 0.965 in X and Y so the width stays at 24 cm. |
| `Slime_Drip_A`, `Slime_Drip_B` | two teardrops at 45 and 225 degrees, tips at z = 0 | 2 | 120 | 128 (64 each) | 10.9 cm from the axis, 1.9 cm long. |
| `Slime_Jelly` | middle shell, 32 x 15 | 1 | 1000 | 960 | About 63 percent of the skin volume. |
| `Slime_Heart` | dense dark shell, 20 x 10 | 1 | 400 | 400 | About 29 percent of the skin volume; core sits inside it. |
| `Slime_Core` | sphere, 10 x 6, 1.6 cm wide, centred, 7.5 cm above the ground | 0 | 100 | 100 | Emissive green placeholder. |
| `Slime_Eye_L`, `Slime_Eye_R` | flattened lenses, origin at the lens centre, 1.8 cm wide, 2.6 cm tall, 0.9 cm thick | 0 | 200 | 200 (100 each) | Centres 4.8 cm apart, 12 cm above the ground, 1.3 cm under the skin. Not deeper than the ripple allows. |
| `Slime_Debris_Label` | 2 quads back to back, 3.6 x 1.6 cm, tilted | 0 | 4 | 4 | Plain cream card at azimuth +40 degrees, 6 cm above the dome base. No "EXP-07" text (no texture made, see below). |
| `Slime_Debris_Screw` | head, shaft, point | 0 | 100 | 48 | Azimuth 220 degrees (opposite flank), 5.5 cm above the ground. |
| `Slime_Debris_Shard` | irregular hexagonal plate, about 1.4 cm | 0 | 40 | 20 | Near the core, slightly forward and to the side. |
| Reserve | skin ripple, front edge loops for T23, closing caps | - | about 1030 | 1220 | Free for the mouth funnel. |
| **Total** | | | about 3970 | **3780** | Budget 5000 at most. |

Triangles per slot (measured on the exported mesh): slot 0 opaque 372, slot 1 jelly and heart 1360, slot 2 skin and drips 2048.

Placement choices (review choices 3 to 5): debris near the skin and low, the front mouth zone left free; the label and the screw sit at about 40 and 220 degrees around the dome, a compromise between the face and profile views of sheet 1 (read 20 cm off the axis in each, 28 cm radially at sheet size). Drips hang from the lip with their tips on the ground plane; the dome base is raised 1.5 cm.

## Materials, UVs and naming

| Item | State |
|---|---|
| Slots (inner to outer) | 0 `MI_Slime_Opaque` (eyes, core, debris), 1 `MI_Slime_Jelly` (jelly, heart), 2 `MI_Slime_Skin` (skin, drips), in this order on the exported mesh. |
| Placeholder look | Blender-side Principled materials; the colour and alpha come from two vertex attributes (`Col`, `Emit`) so one material gives different colours per object: skin pale green, almost clear (alpha 0.10), jelly green (0.45), heart dark (0.6), core emissive green, eyes near black, debris cream, grey and pale. The vertex colours are not exported (`colors_type` none); the Unreal master and instances belong to `technical-artist`. |
| Textures | None made. The lead moved the packed mask to T24 and allowed plain colours instead of the 512 debris atlas, so the label has no "EXP-07" text yet and the 512 budget is unused. |
| UV channel 0 | Every object has one UV map. Shells: dome mapping with the seam at the back (-X), base cap in a small island, all inside 0 to 1, no overlap (skin range checked: 0.02 to 1.0 in u, 0.00 to 1.0 in v). Eyes, core, drips and debris: simple planar maps that overlap between their front and back faces; placeholder only, to redo if a texture is needed. |
| UV channel 1 | None (Lumen, no baked lighting). |
| Naming | Blender objects `Slime_*`, materials `MI_Slime_*`, exported mesh `SM_Slime_Specimen_Proto` (becomes `SK_` when T22 adds bones). |

## Files

| Kind | Path |
|---|---|
| Source, final | `Art/Source/Slime/SK_Slime_Specimen_Proto_v03.blend` (objects in collection `Slime_v03_final`; the build script is stored in the file as the text `specimen_lib.py`) |
| Source, earlier | `Art/Source/Slime/SK_Slime_Specimen_Proto_v01.blend` (first blockout), `..._v02.blend` (corrected blockout) |
| FBX | `Art/Export/Slime/SM_Slime_Specimen_Proto_v01.fbx` |
| Sanity cube | `Art/Export/Slime/_sanity/SM_Sanity_Cube_1m.fbx` (1 m cube, disposable) |
| Presentation renders | `Art/Export/presentation/slime-specimen_<iteration>_<view>.png`, 1920 x 1080 |

Presentation renders:

| Iteration | Views |
|---|---|
| `v01-blockout` (first blockout, kept but flawed) | `_front`, `_profile`, `_top` are cropped at the bottom; `_wireframe` is empty (wrong method). Superseded by v02. |
| `v02-blockout` (corrected blockout: shells, core, eyes, drips) | `_front`, `_profile`, `_top`, `_wireframe` |
| `v03-final` (full model) | `_front`, `_profile`, `_top`, `_wireframe` |

Renders use EEVEE, not Cycles as the sheet-1 reference (faster for four views per iteration, enough for a placeholder). Cameras are orthographic: front from +X, profile from -Y with +X on the right, top. The wireframe uses a view-layer material override with a Wireframe node, so it shows every shell at once and is dense.

## Export settings and checks

Applied: Apply Scalings = FBX Units Scale, Forward = -Y Forward, Up = Z Up, Smoothing = Face, Tangent Space on, no leaf bones, mesh objects only, selected object only, scene unit scale 1.0, transforms applied (all objects have origin at (0, 0, 0)), global scale 1.0. The FBX holds one joined mesh `SM_Slime_Specimen_Proto` (the separate objects stay in the .blend for T22; the eyes keep their own pivots there).

- 1 m cube sanity file exported with the same settings (dimensions 1.0 x 1.0 x 1.0 m in Blender); the 100 Unreal units result still has to be confirmed at import.
- Front +X: the eyes face +X in Blender; Unreal still has to confirm it.

## Budget versus actual

| Metric | Budget | Estimate | Measured |
|---|---|---|---|
| Triangles | 5000 at most (whole model) | about 3970 (range 3800 to 4300) | 3780 in Blender and 3780 in Unreal (sections 372 / 1360 / 2048) |
| Materials | 3 slots at most | 3 slots | 3 slots |
| Texture resolution | 512 | 2 textures at 512 | no texture (plain colours) |
| Bounds | 24 x 24 x 16 cm dome | about 24 x 24 x 17.5 cm with drips | 24.08 x 23.92 x 17.50 cm (X -11.90 to +12.18, Y -12.07 to +11.85, Z 0 to 17.5); identical in Unreal |
| Pivot | on the ground, centred, front +X | at the drip tips | (0, 0, 0): z = 0 at the drip tips, bounds centre off by +0.14 cm in X and -0.11 cm in Y because of the ripple; same in Unreal (z min 0, front +X confirmed) |

Estimate gap: the estimate was 5 percent high (smaller debris, and the shell ring counts gave 1920 and 960 instead of 2000 and 1000).

## Collision

None for the prototype.

## LODs

LOD0 only. Skinned and translucent later, so no Nanite.

## Source and license

Everything is modeled from the project's slime sheets (`docs/reference/slime_sheets/`) in Blender 5.2 through a Python script; no downloaded or generated asset. No third-party license.

## Unreal import notes

Imported by `unreal-engineer` as a static mesh `SM_Slime_Specimen_Proto` in `/Game/_Volvacslime/Characters/SlimeSpecimen/`, nothing touched in `/Game/_Volvacslime/Characters/Slime`.

Measured in Unreal:
- Sanity cube `_sanity/SM_Sanity_Cube_1m.fbx`: 100 x 100 x 100 uu.
- Slime bounds 24.08 x 23.92 x 17.50 cm, z min 0, front +X confirmed.
- 3780 triangles; 3 sections of 372 / 1360 / 2048 triangles, in the order `MI_Slime_Opaque`, `MI_Slime_Jelly`, `MI_Slime_Skin`.
- LOD0 only, Nanite off, no collision.
- Y is mirrored on import (normal Blender to Unreal handedness); X and Z are unchanged.

Materials (prototype, made on the Unreal side): the import created the `MI_` slots on a legacy parent, which were reparented to three prototype materials.
- `M_Slime_Proto_Skin`: translucent, Fresnel opacity, one refraction (IOR 1.1).
- `M_Slime_Proto_Jelly`: translucent, shared by jelly and heart, so the heart is not darker (the Blender vertex colours are not exported).
- `M_Slime_Proto_Opaque`: eyes near black, core emissive green, debris cream, split by a local position mask hardcoded to the 24 cm size, so a size change needs that mask updated.

The slime is placed in slot S01 of the showcase level `Lvl_AssetShowcase` ([level document](../levels/asset-showcase.md)).

## Not verified

Not done: the 512 debris atlas and the "EXP-07" text, a Cycles render, the overlap-free UVs of the small pieces, a darker heart (needs a separate material or vertex colours). Translucent sort order and refraction quality in Unreal were not checked by this role. The 24 cm size is decided (DEC-12). An independent QA check passed 17 of 17 checks in Unreal (3780 triangles, 3 sections in order, bounds 24.08 x 23.92 x 17.50 cm, z min 0, 1 LOD, no Nanite, slime on S01 of Lvl_AssetShowcase).
