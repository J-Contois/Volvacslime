# Slime Specimen base mesh - Asset sheet

| Field | Value |
|---|---|
| Status | Draft |
| Owner | blender-artist |
| Last updated | 2026-12-08 |
| Source of truth for | How the DISPOSABLE PROTOTYPE base mesh of the slime "Specimen" is built and what it costs, and the proposed production plan of the full rebuild |
| Related | [Character spec](../design/slime-character.md), [sheets review](../design/reviews/slime-sheets-v1-review.md), [rendering budget](../techart/slime-prototype-rendering-budget.md), [world scale decision](../design/decisions/DEC-12-world-scale-and-slime-size.md), [backlog](../planning/tickets.md) (T21, then T22, T23, T24) |
| Source path | Art/Source/Slime/SK_Slime_Specimen_Proto_v03.blend (final; v01 and v02 are earlier iterations) |
| Export path | Art/Export/Slime/SM_Slime_Specimen_Proto_v01.fbx (export version 1, made from source v03) |
| Unreal path | /Game/_Volvacslime/Characters/SlimeSpecimen/SM_Slime_Specimen_Proto (imported; the old test mesh in /Game/_Volvacslime/Characters/Slime is not touched); placed in slot S01 of Lvl_AssetShowcase (docs/levels/asset-showcase.md); general naming rules still open: TODO(question) Q8 |

**Summary.** DISPOSABLE PROTOTYPE, not a production asset and not a phase change. The slime "Specimen" base mesh (3 nested shells, core, eyes, fixed debris, two drips) is modeled early for a school deliverable due Monday, as a single block authored at 24 cm. Measured: 3780 triangles against the 5000 budget, 3 material slots, bounds 24.1 x 23.9 x 17.5 cm, pivot on the ground at the drip tips. Exported as a static mesh (no rig, no morph, no final material) and imported into Unreal without fixes. Stage 1 of the [full rebuild](#production-plan-full-rebuild-proposed) now has a [new rest mesh (v2)](#stage-1-rest-mesh-v2-built) beside v1: 3474 triangles, 2 material slots, 14.5 cm high on the ground without fixed drips or fixed objects, exported and not yet imported.

## Usage

- Base mesh of the player slime at the normal step, 24 x 24 x 16 cm dome (17.5 cm with the drips), for a school render and later for T22 (rig), T23 (mouth morph) and T24 (final Substrate material). Out of scope here: rig, mouth morph, final material, animations.
- Early-modeling exception, user, 2026-11-14: "Je décide d'avancer ce modèle maintenant pour un rendu scolaire (lundi). C'est une exception explicite de ma part, pas un changement de phase. Tout ce qui est produit est un prototype jetable, étiqueté comme tel."
- Reference: sheet 1 for shape and placement, sheet 2 for materials only (review choice 7). Figures "read" from the sheets are approximate (about 1 cm at sheet size).

## Modeling proposal and decision

Rule: the `modeling-proposal` skill of the studio.

- **Decision for the v2 rebuild (user):** option "B, comme les planches"; reference "Planche 1 d'abord"; details "Oui, tels quels" (total height 16 cm with drips, dome 14.5 cm, unequal soft eyes, EXP-07 label, new assets beside v1, nothing overwritten); glass shard "Oui, par exception" (shape from the sheet 2 render); eyes "Peints + point clair" (painted in the shell, placed by bones later, with the tiny light dot of sheet 1, so no eye meshes); liquid "Os, repli en mesh séparé" (later stage); dirt "Plus tard (T9)"; permissions "Oui, ces limites" (replace only files this plan creates, v1 untouched); go-ahead "Étape 1 seulement" (no rig, no mouth morph, no animation).
- The bullets below record the v1 prototype.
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

## Version 2 proposal (shape)

The user chose option B (see the [decision](#modeling-proposal-and-decision)); the result is in [Stage 1](#stage-1-rest-mesh-v2-built). Asked after the user's remark: « Je trouve que les materials et la forme du slime ne ressemble pas aux planches que l'on a faite. » The material side of the same three options is in the [rendering budget](../techart/slime-prototype-rendering-budget.md). Every figure below is an estimate; sheet readings were taken by eye on sheet 1 (about 0.3 cm at 24 cm).

### Height check

| Reading on the sheet 1 face view | Pixels | Ratio to width | At 24 cm wide | v1 |
|---|---|---|---|---|
| Width at the lip | about 423 | 1 | 24 cm | 24.1 cm |
| Apex to dome base | about 254 | 0.60 | about 14.5 cm | 16 cm |
| Apex to longest drip tip | about 278 | 0.66 | about 16 cm | 17.5 cm |

v1 is confirmed about 1.5 cm too tall: the 16 cm of DEC-12 was applied to the dome, and the drips were added under it. The 53 cm arrow of sheet 1 has the length of apex to drip tip (it is drawn slightly higher than the shape). Proposed fix: dome 14.5 cm on a base 1.5 cm above the ground, drip tips at z = 0, total 16 cm.

### Shape gaps of v1, by visual impact

| Rank | Gap | Sheet 1 reading |
|---|---|---|
| 1 | The outline is a tall, smooth, symmetric half-ellipse, and the 3 percent ripple is invisible. | Wide bell with a flatter top, uneven shoulders and waves of about 0.3 to 0.7 cm. |
| 2 | The three nested shells read as concentric domes with hard, faceted edges (also a material matter). | One soft depth gradient with a darker centre. |
| 3 | The dome is 1.5 cm too tall. | See the height check. |
| 4 | The base is a flat, sharp cut that reads as floating in Unreal. | Rounded, slightly wavy lip bulging at both lower corners. |
| 5 | The drips are two equal pins with a narrow neck, set inward from the rim and barely visible in Unreal. | Two unequal tongues (about 1.4 and 0.9 cm) with wide roots flowing out of the lip. |
| 6 | There are no veins and no bubbles. | About 7 branching veins up to 5 cm from the core, and about 8 clear bubbles of 0.4 to 1.4 cm plus fainter ones. |
| 7 | The eyes are faceted, identical, shiny beads. | Smooth dark spots sunk in the jelly, the left one larger (about 1.8 x 2.4 cm against 1.5 x 2.1 cm) and slightly lower. |
| 8 | The core is a faceted disc, centred and without halo (halo is material). | Round, about 1.7 cm, about 0.4 cm to the viewer's right and about 5.5 cm above the dome base. |
| 9 | The label is blank. | « EXP-07 » and a rivet dot, readable. |
| 10 | The screw is small and pale, and the shard is unreadable. | Screw about 2 cm long with a clear head; the shard is not identifiable on sheet 1 (sheet 2 reference). |

### Options

All three are a **single block** (light proposal on that point): a one-off character with no repeated part, whose pieces deform together, so modules would add draw calls and seams for no reuse.

| Metric (estimates) | B "Sheet match" (recommended) | A "Retune" | C "Full target" |
|---|---|---|---|
| Shape work | Outline traced from sheet 1 (face and profile), shoulders, lip, closed rounded underside, merged drips, height fix, smooth eyes set deeper, readable debris; core, veins and bubbles are drawn by the shader. | Stronger ripple, lip, merged drips, height fix, smoother eyes; structure kept. | B plus a finer sculpted outline, more bubbles and branching veins, threaded screw, closed-eye curve shape, towards T24. |
| Triangles | 3300 to 3700, leaving about 1300 to 1700 for T23 within the 5000 budget | 4300 to 4700 | 9000 to 12000 |
| Objects in the .blend | 7 (6 exported, plus the core reference sphere) | 9 | 11 to 14 |
| Material slots | 2 | 3 | 3 or 4 |
| Textures | 2 at 512 (packed mask and label atlas) | 1 label atlas at 512 | 2 or 3, up to 1024 |
| Mesh effort (agent runs, hours) | 1 to 2 runs, 3 to 5 h, plus 1 import run | 1 run, 1 to 2 h, plus 1 import run | 4 to 6 runs, 10 to 16 h, plus 1 or 2 import runs |
| Closeness to the sheets | High for shape and debris; the interior look depends on the shader | Low to medium: better outline, interior unchanged | Highest reachable before T24 |
| Main risks | Depends on the one-shell shader test, and the Blender renders show no veins or bubbles unless the Blender material reproduces them. | The concentric domes remain; the skin ripple can be crossed by the jelly shell. | Beyond a disposable prototype, higher translucency cost, harder skinning, overlaps T24. |
| Room for T22 rig | Yes | Yes | Yes, with more vertices to weight |
| Room for T23 mouth funnel | Best: one outer skin to deform, front loops and about 1300 triangles or more reserved | Limited: the funnel must cross three shells, 300 to 700 triangles left | Yes, with more morph work |

Estimated triangles for B:

| Part | Triangles |
|---|---|
| Skin with lip, underside and merged drips | 2400 to 2800 |
| Eyes | 640 |
| Debris | 250 |
| Core, veins, bubbles (shader) | 0 |
| **Total** | 3290 to 3690, rounded to 3300 to 3700 |
| Reserve for T23 within 5000 | 1310 to 1710 |

Geometry costs if the user picks the other choices: veins as thin tubes about 300, 8 bubbles at 80 triangles about 640, one inner heart about 400. All three together give about 4630 to 5030, which leaves no usable T23 reserve within 5000.

### Mesh requirements for B

These answer "What B needs from the mesh" in the [rendering budget](../techart/slime-prototype-rendering-budget.md).

- One smooth closed outer skin with the drips, built as a regular ring and segment grid pushed onto the traced outline, with even loops in the front funnel zone (centred about 6 cm above the dome base, about 9 cm wide), kept free of debris.
- No jelly or heart shells, and 2 material slots: opaque (eyes, debris), then the outer shell (skin, drips).
- No exported core mesh, since the shader draws the core; a non-exported reference sphere stays in the .blend for its position and for the Blender presentation renders.
- Eyes as separate lenses set deeper than in v1 (1.3 cm under the skin), with their own pivots in the .blend for T22.
- Vertex colours **exported** (v1 used `colors_type` none) and kept at import, carrying the part masks (drips, eyes, debris) that replace the size-dependent position mask in Unreal; the channel layout is to agree with `technical-artist`.
- No baked thickness, because the shader computes it; it can be added as an optional channel only if `technical-artist` asks.
- UV0 on the skin without overlap, with consistent scale; the opaque pieces re-unwrapped without overlap into the 512 atlas, with the label UVs unmirrored on its visible face.
- Dome centre and radii, and the core reference position, recorded in this sheet for the shader.
- Smooth normals on skin and eyes.
- New files only: source v04 and a new export version; v1 files and the v1 Unreal asset are not overwritten.

### Visual acceptance criteria (shape)

Framing for every comparison: orthographic front (from +X), profile (from -Y, +X on the right), back and top; each sheet 1 view and each render scaled to the same 1000 px dome width, aligned on the width centre and the dome base line (top view: on the circle centre). At 24 cm, 1 percent of the width is 0.24 cm.

| Id | Criterion | Options |
|---|---|---|
| VS1 | Front: the render outline overlaid on the traced sheet outline stays within 0.5 cm (2 percent) on 95 percent of its length and never beyond 0.8 cm. | All |
| VS2 | Profile: same overlay and tolerance against the profile view. | All |
| VS3 | Back: the outline matches the mirrored face view within 0.8 cm (the sheet back view is an unmirrored copy). | All |
| VS4 | Top: round but irregular footprint, 24 cm across within 0.5 cm, no visible facets. | All |
| VS5 | Apex to base over width is 0.60 within 0.02, total height 16 cm within 0.3 cm, drips 1.4 and 0.9 cm within 0.3 cm. | All |
| VS6 | As black silhouettes side by side at 256 px wide, the shoulders, flatter top, waves and lip bulge of the sheet are all recognizable. | All |
| VS7 | Each drip is one continuous surface with the lip: no neck, gap or intersection line. | All |
| VS8 | Eyes show no polygon corners, read as sunk spots, and match the sheet size and position within 0.3 cm. | All (sunk look is shared with material) |
| VS9 | The rendered core (in B, the reference sphere in Blender and the shader core in Unreal) is round and within 0.3 cm of its sheet position. | All |
| VS10 | « EXP-07 » is legible and the screw is identifiable; veins and bubbles are judged by VM7 and VM10 of the [rendering budget](../techart/slime-prototype-rendering-budget.md). | B, C |
| VS11 | In Unreal under the showcase lighting, the same four framings (orthographic, or a narrow field of view if translucency fails in orthographic) still pass VS1 to VS10, and a low gameplay-height view does not read as a floating dome. | All |
| VS12 | The user approves a side-by-side board (sheet, Blender, Unreal); figures alone do not pass the version. | All |

### Choices for the user (recommended first)

The look reference (which sheet guides what) is choice 2 of the [material choices](../techart/slime-prototype-rendering-budget.md#choices-for-the-user-recommended-first).

| No. | Choice | Recommended | Other |
|---|---|---|---|
| 1 | Option | B | A, or C |
| 2 | Height and ground contact | Dome 14.5 cm, base 1.5 cm up, drips touch the floor, total 16 cm (keeps DEC-12 and review choice 5, risk of a floating look) | Base on the ground with drips as floor tongues, total about 14.5 cm (changes DEC-12 and choice 5) |
| 3 | Reference when sheet views differ | Face view for the front, profile view for the side, back mirrored | Face outline revolved for every side |
| 4 | Triangle budget (now 5000) | Keep 5000, with a T23 reserve of about 1300 or more in B | Raise to 6000, only useful if geometry veins, bubbles and heart are chosen |
| 5 | Shells (was 3) and slots (was 3), B | One outer skin and 2 slots, if the `technical-artist` test is convincing | Add one inner heart (about 400 triangles) |
| 6 | Bubbles, B | In the shader: 0 triangles, soft look and parallax | 8 in geometry (about 640 triangles, opaque ones would not read as clear bubbles), or none |
| 7 | Veins, B | In the shader: 0 triangles, soft look and parallax | Thin geometry tubes (about 300 triangles), or none |
| 8 | Eyes | Unequal, as drawn, without highlight dot (DEC-05) | Symmetric as v1 |
| 9 | Label and debris texture | The 512 atlas with « EXP-07 » | Plain colours |
| 10 | Go-ahead | Model v2 as a new disposable prototype beside v1 | Keep v1 as it is |

## Production plan: full rebuild (proposed)

**DISPOSABLE PROTOTYPE. Only stage 1 is approved ("Étape 1 seulement"), and only its [mesh part](#stage-1-rest-mesh-v2-built) is built; later stages are proposals.** Asked by the user: « Re-fait moi complètement le slime en suivant le visuel des planches dans le dossier docs\reference\slime_sheets. », then « Tu re-fait tout le personnage. », « Tout, avec animations » and, for the glass shard shape from the sheet 2 render, « Oui, par exception ». Where it differs from the version 2 proposal above (eye lenses, no core mesh), this plan applies. The material side is in the [rendering budget](../techart/slime-prototype-rendering-budget.md#material-needs-of-the-full-rebuild-proposed). All run counts are estimates.

### Fixed inputs

- Sheet 1 leads the look, sheet 2 serves depth, gloss, dirt and the shard shape; sheets 3 to 6 give states, mouth, poses and timings.
- 24 cm wide and 16 cm total with drips ([DEC-12](../design/decisions/DEC-12-world-scale-and-slime-size.md)); the 12, 24 and 36 cm steps are one body scaled uniformly ([DEC-02](../design/decisions/DEC-02-size-model.md)).
- 5000 triangles and 512 textures; new assets beside v1, nothing overwritten.
- Material approach (the lead's working choice, told to the user): the corrected hybrid, an unlit painted shell with real opaque objects inside; its three fixes are not built yet.
- The user validates each stage on a side-by-side board (sheet, Blender, Unreal); Unreal is the reference for the material.

### Target build

| Item | Proposal |
|---|---|
| Mesh | One skeletal mesh, 2 material slots: opaque inner objects (core, screw, shard, label), then one closed outer shell with merged drips; no eye meshes; about 3500 to 3900 triangles. |
| Textures | A packed mask (veins, bubbles, frost) and a label atlas, both 512. |
| Rig | `root`, `body_low`, `body_mid`, `body_top`, `eye_L`, `eye_R`, plus `core` and `debris` (new against the sheet 6 rig, so the core can follow the poses and the debris can be hidden). |
| Morph targets | `Mouth_Open` (sheet 4), `Frozen` (faceted outline without drips, sheet 3) and `Drips_Retract` (puddle without drips). |
| Eyes | Painted by the shell as soft dark spots placed on `eye_L` and `eye_R`; narrowing, slit, closed line and angry angle come from animation curves, not from bone scale. |
| New files | Source `Art/Source/Slime/SK_Slime_Specimen_v04.blend`, export under `Art/Export/Slime/`, Unreal folder `Characters/SlimeSpecimen/V2/` (naming still open, Q8). |

### Stages

Each stage ends with a board and the user's approval before the next one starts. "Runs" counts planned agent runs, plus the reserve for one send-back.

| Stage | Owner | Inputs | Deliverables | Acceptance criteria | Runs | Risks |
|---|---|---|---|---|---|---|
| 1 Rest mesh and materials | `blender-artist` (2), `unreal-engineer` (1), `technical-artist` (2) | Sheets 1 and 2, VS1 to VS12, VM1 to VM17 | Source v04, FBX, 2 textures, imported mesh, shell and inner materials, board | Outline, palette, core, veins, bubbles, rim, highlight, eyes, label and drips match sheet 1 (VS and VM criteria); eyes are dark soft spots; the floor does not show through the body. | 5, plus 2 | The painted look is close to the illustration, not identical; the shard is barely readable on sheet 2. |
| 2 Rig and skinning | `rigging-artist` (2), `unreal-engineer` (1), `technical-artist` (1) | Stage 1, sheets 5 and 6 | Skeleton, weights, test poses, skeletal mesh, sockets, eye and core driver | The key poses of idle, hop, jump, engulf and spit contraction match the sheet silhouettes with no tear and no debris through the skin; eyes and core follow; one flattened pose is captured to judge the liquid risk early. | 4, plus 2 | Four body bones in a column limit side deformation (spread toward one object, lopsided poses). |
| 3 Mouth | `blender-artist` (1), `technical-artist` (1), `unreal-engineer` (1) | Stage 2, sheet 4 | `Mouth_Open` morph, painted dark opening and ripples | At 1, an opening about 6 cm wide with ripples about 9 cm, centred about 5.5 cm above the dome base, matches sheet 4 in front view; no artifact from three quarters; funnel at most about 4 cm deep. | 3, plus 1 | A concave translucent surface can sort wrongly from the side. |
| 4 Block-out animations | `blender-artist` (4), `unreal-engineer` (2) | Stages 2 and 3, sheets 5 and 6 | The 22 clips below, one contact sheet and one short video per clip, imported sequences | Each key frame of a sheet row is recognizable at its time on the contact sheet; durations match the table; loops do not pop. | 6, plus 3 | Agents judge still frames, not motion feel. |
| 5 States and core signals | `blender-artist` (1), `technical-artist` (4) | Stages 1 to 4, sheets 3 and 6 | `Frozen` and `Drips_Retract` morphs, frozen, liquid and burning looks, core colour, intensity, rhythm and flash, placeholder effects | Frozen shows facets, frost, cracks and a blue core; the puddle is about 27 cm wide and 3 cm high with eyes and orange core only; burning shows the dome, red core, rising bubbles, steam and narrowed eyes; the flash differs from the intensity. | 5, plus 2 | The liquid look is the highest risk: a painted shell made for a dome, never tested flattened. |
| 6 Integration and check | `unreal-engineer` (1), `unreal-animation-engineer` (2), `qa-engineer` (1), `code-reviewer` (1), `technical-artist` (1) | All stages | Test actor and Animation Blueprint, debug controls, showcase slot S02, curves, durations in data, sound notify slots, QA and review reports, final board, cost measures | Every clip, reaction, state, core colour and size step can be triggered in `Lvl_AssetShowcase`; reactions stack on idle and hop; at most 4 placeholder objects are visible in the belly. | 6, plus 2 | Painted eyes can lag one frame and do not follow in the animation editor preview; curves added in Unreal must survive a reimport; frame cost has no target (Q7). |

**Total: 29 planned runs, about 41 with the reserves.** This is very long and expensive; a second send-back on a stage is extra and is asked first.

**Run sizing (50-turn limit).** One run has one deliverable and aims at 35 turns or fewer: build by script, save and export first, capture last. Stage 4 is split into four animation runs (locomotion, object interactions, transformations, reactions). Only one agent drives the Unreal editor at a time; Blender runs can overlap Unreal runs.

### Animation list

In place, no root motion. Sheet durations are a base to tune. Durations marked "proposed" are not on the sheets.

| Clip | Sheet | Duration | Key frames |
|---|---|---|---|
| Idle breathing (loop) | 5 | 2 s | 0, 0.5, 1, 1.5, 2 s |
| Hops (loop) | 5 | 0.6 s | press, push, airborne, contact, return |
| Jump | 5 | 1.2 s | prepare, take off, apex, fall, land, settle |
| Aspirate, small object | 5 | 0.8 s | spot, open, pull, close, stored |
| Engulf, medium object | 5 | 1.4 s | contact, spread, cover, swollen and heavy |
| Spit | 5 | 0.7 s | stored, contract, eject, return |
| Digest | 6 | 2 s | stored, dissolve, core flash, more mass |
| Digest, toxic (mass loss) | not drawn ([DEC-04](../design/decisions/DEC-04-digestion-output.md)) | 2 s proposed | stored, dissolve, dim shrink |
| Grow one step | 6 | 0.8 s | swell, rebound |
| Shrink one step | 6 | 0.8 s | reverse of grow |
| Spit mass | 6 | 0.6 s | too big, contract, jet, smaller |
| Melt | 6 | 1 s | heat, sag, puddle |
| Liquid idle (loop) | 3 | 2 s proposed | puddle |
| Reform | 6 | 0.8 s | cool, rise, gelatinous |
| Freeze | 6 | 1.2 s | cool, frost, rigid |
| Thaw | 6 | 1.2 s | crack and drip, gelatinous |
| Reaction: look | 3, 6 | 0.8 s proposed | eyes and top lean to the object |
| Reaction: taste likes | 3, 6 | 0.8 s proposed | stretch up, core flash |
| Reaction: taste rejects | 3, 6 | 0.8 s proposed | narrowed angry eyes, droplets |
| Reaction: alert | 3, 6 | 0.6 s proposed | widen, round eyes |
| Reaction: effort (loop) | 3, 6 | 1 s proposed | flatten, slit eyes |
| Reaction: fatigue (loop) | 3, 6 | 2 s proposed | sag, closed eyes |

Grow and shrink only deform the body; the engine applies the step scale. The sheet factors x2 and x2.5 stay outside the slice. Taste property signs (stick, crackle, [DEC-14](../design/decisions/DEC-14-taste-output.md)) are drawn on no sheet and are not in this plan.

### Technical answers

| Question | Proposal |
|---|---|
| Painted eyes against eye bones | Keep `eye_L` and `eye_R` for position (they follow squash and carry the look direction), paint the spot in the shell, and drive the shape by curves; this replaces "bone scale and roll" of 2026-11-14 for the shape only, and needs the user's yes. |
| What the shader needs from the mesh | One closed shell, smooth normals, merged drips, front loops dense enough for the mouth in the rest mesh, UV0 without overlap, vertex colour masks (drips, mouth zone, inner part id), no hardcoded 24 cm value. |
| What it needs from the rig | Sockets for the eyes and the core read each frame by the actor, debris bound rigidly to `debris`, core mesh bound rigidly to `core`. |
| What it needs from the morphs | Morph normals imported, and the `Mouth_Open` and `Frozen` curves also flagged to drive the material (to verify). |
| Where the curves are authored | Bones and morphs are keyed in Blender; eye, core and state curves are added in Unreal from a table the animator provides, because the FBX export is not expected to carry them (to verify). |
| Liquid state | Same mesh: bones flatten it, `Drips_Retract` removes the drips, `debris` is scaled to zero and a `Liquid` blend replaces the dome-based painting; a separate puddle mesh is a fallback only if the user allows it. |

### What agents cannot do at final quality

- **Final animation is human work** ([T18](../planning/tickets.md)): agents deliver scripted block-outs whose timing, weight and appeal are not final, and they cannot judge motion as a person does.
- The soft hand-drawn finish and ink outline of sheet 1, and the Cycles light behaviour of sheet 2, are approximated, not reproduced.
- No sound is produced, only slots for it.
- Gameplay integration (states, mass, verbs) stays in T4, T5, T7 and T26.

### Choices for the user (recommended first)

| No. | Group | Choice | Recommended | Other |
|---|---|---|---|---|
| 1 | Look | Eyes | Painted, placed by the eye bones, shaped by curves, with the tiny dot of sheet 1 (changes "no dot" and eye bone scale) | Same without the dot, or eye meshes shaped by bone scale (hard-edged in the test) |
| 2 | Look | Dirt coatings of sheet 2 | Leave to T9 | Add the four looks to stage 5 (about 2 more runs) |
| 3 | Look | Effects and objects drawn on sheets 3 to 6 | Simple placeholders (droplets, jet, steam, digest bubbles; battery, key and crate from engine shapes) | Body only |
| 4 | States | Liquid | Bones and shader blend, with a separate puddle mesh allowed if the board fails | Puddle mesh from the start, or never |
| 5 | States | Burning | The dome as drawn on sheet 3, review item N9 staying open | Wait for a redraw |
| 6 | Production | Shell cost while Q7 is open | At most 600 pixel shader instructions, simplifying details if the shell goes over (estimate 500 to 700) | Hold 350 and drop details, or accept 700 |
| 7 | Production | Standing permissions | Overwrite only the assets and files this plan creates, and add actors to and save `Lvl_AssetShowcase` (slot S02); v1 untouched | Ask each time |
| 8 | Production | Go-ahead | All six stages, stopping at each board | Stages 1 to 3 now, animations and states decided after |

## Stage 1 rest mesh (v2, built)

**DISPOSABLE PROTOTYPE.** Rest mesh only: no rig, no morph, no animation, no Unreal import yet. All figures are measured in Blender 5.2.

### v2 files

| Kind | Path |
|---|---|
| Source | `Art/Source/Slime/SK_Slime_Specimen_V2_Proto_v03.blend` (collection `Slime_V2`; build, render and overlay scripts stored as texts `slime_v2_*.py`) |
| Export | `Art/Export/Slime/SM_Slime_Specimen_V2_Proto_v03.fbx` |
| Label atlas | `Art/Export/Slime/T_Slime_Specimen_V2_Label.png`, no longer used and not to be imported (file kept). |
| Renders | `Art/Export/presentation/slime-specimen-v2_stage1-mesh-v03_front.png`; the `-v02_` front overlay, profile and top renders show the same shell, still with the removed objects. |
| Superseded | The `_v01` and `_v02` sources and exports and their renders are kept unchanged. |

### v2 user changes after the v01 renders

- Drips: « Les gouttes ne sont pas du maillage fixe qui ne bouge pas sur le personnage mais plutôt quelque choses qui coule comme si qu'il perdait de la masse. »
- « Visuel permanent »: a drop forms, stretches, falls and disappears from time to time, with no mass change; `technical-artist` makes it as an effect in Unreal.
- « Posé au sol » (« la même silhouette que sur la planche ; sa hauteur devient 14,5 cm au lieu de 16 »).
- These replace the fixed drips and the 16 cm total wherever this sheet says otherwise above, including the drip criteria of VS5 and VS7 and the `Drips_Retract` morph of the plan.
- No fixed objects: « Je n'ai pas besoin d'objet fixe à l'intérieur du ventre du slime, les seules objets visibles seront ceux que le slime aura stocker dans son ventre après les avoir aspirer. »
- This removes the screw, the glass shard and the EXP-07 label from the v2 mesh and replaces every earlier mention of them for v2 (decision line, plan, label atlas, `debris` bone); the core stays as part of the body.

### v2 measures

| Part | Triangles | Slot | Notes |
|---|---|---|---|
| Shell | 3074 | 1 `MI_Slime_V2_Shell` | One closed manifold surface, 53 segments, nearly flat underside, no drips. |
| Core | 400 | 0 `MI_Slime_V2_Opaque` | 1.7 cm sphere. |
| **Total** | **3474** | 2 slots | Budget 5000 at most; slot 0 holds the core only, and the FBX re-imported into Blender gives the same counts. |

| Metric | Value |
|---|---|
| Bounds | 23.94 x 23.90 x 14.48 cm (X -11.99 to +11.95, Y -11.97 to +11.93, Z 0 to 14.48). |
| Pivot and axes | (0, 0, 0) on the ground under the centre, front +X, scale 1, no import scale. |
| Dome | Base resting on the ground, 14.48 cm high (0.60 of the width), half-widths about 12 cm. |
| UV channel 0 | Shell in polar disks with no seam on the dome and the core in its own square, neither with overlap in v01; no UV1. |
| Mouth zone | 88 vertices within 4.5 cm of the centre (z = 5.58 cm, front), mean edge about 0.9 cm. |

### v2 data for the material and the rig

Positions are in Blender cm; Unreal mirrors Y.

| Item | Value |
|---|---|
| Vertex colour `Col`, R | 0 everywhere (the drip mask is gone; the channel is free). |
| Vertex colour `Col`, G | Mouth mask on the front of the shell, 1 - distance / 4.5 cm from (y 0, z 5.58), measured in the YZ plane. |
| Drip emitter A (sheet 1 long drip) | `Ref_Drip_A` (-8.52, -8.52, 1.5), on the lip surface at azimuth 225 degrees, outward normal (-0.74, -0.67, 0.10). |
| Drip emitter B (sheet 1 short drip) | `Ref_Drip_B` (8.20, 8.20, 1.0), azimuth 45 degrees, outward normal (0.62, 0.64, -0.46). |
| Vertex colour `Col`, B | Part id: shell 0, core 0.25. |
| Eye at y = -2.28 (larger, character's right) | Helper `Ref_Eye_R` (7.98, -2.28, 9.53), skin at x = 9.28, spot 1.8 x 2.4 cm. |
| Eye at y = +2.57 (character's left) | Helper `Ref_Eye_L` (7.71, 2.57, 9.76), skin at x = 9.01, spot 1.56 x 2.1 cm. |
| Light dot | Radius about 0.2 cm, offset -0.17 cm in y and +0.34 cm in z from each eye centre. |
| Core | `Ref_Core` (0.5, 0.43, 5.53). |
| Preview materials | The Blender materials only preview shape and placement (eyes painted by position); veins, bubbles, glow, rim highlight and the packed mask are not made. |

### v2 export and import checks

- Export settings as v1 (FBX Units Scale, -Y Forward, Z Up, Smoothing Face, Tangent Space, mesh only, selection only), except vertex colours exported as linear; the joined export copy is triangulated.
- At import: keep vertex colours (replace), import normals and tangents, no collision, Nanite off, import into `Characters/SlimeSpecimen/V2/` without touching v1.
- Check that the core B id arrives linear (64) and not sRGB-encoded, that bounds match, and that front is +X.
- Slot 0 needs no texture; its material makes the core emissive.

### v2 shape criteria (self-judged)

| Id | Result | Evidence |
|---|---|---|
| VS1 | Yes | Dome only: 100 percent within 0.5 cm, 0.21 cm at most. |
| VS2 | Yes | Dome only: 98.5 percent within 0.5 cm, 0.54 cm at most (near the apex). |
| VS3 | Not re-rendered | The outline is unchanged from the front one; no v02 back render was made. |
| VS4 | Partly | 23.98 x 23.93 cm and irregular, but straight segments remain visible on the contour in close-up. |
| VS5 | Yes | Ratio 0.60 and total 14.48 cm against the user's 14.5 cm; the drip lengths no longer apply. |
| VS6 | Partly | Shoulders, waves and lip bulge read on the renders; the black silhouette board at 256 px was not made. |
| VS7 | Not applicable | The mesh has no drips; they become an Unreal effect. |
| VS8 | Partly | Front size and position follow the sheet; in profile the preview spot is stretched along the slope. |
| VS9 | Yes | Round core at the face view position. |
| VS10 | Not applicable | The label and the screw are removed; veins and bubbles are judged by the material criteria. |
| VS11 | Not checked | Needs the Unreal import and materials. |
| VS12 | Not checked | Needs the user's approval of a board. |
