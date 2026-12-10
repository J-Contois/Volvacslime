# Slime Specimen prototype - Rendering cost report

| Field | Value |
|---|---|
| Status | Draft |
| Owner | technical-artist |
| Last updated | 2026-12-09 |
| Source of truth for | The provisional rendering budget of the disposable Specimen prototype, the rendering side of the T21 prerequisites, and the material, shader and lighting proposal for a version 2 |
| Related | [Asset sheet](../assets/slime-specimen-asset-sheet.md) (mesh, shape, current Unreal materials), [showcase level](../levels/asset-showcase.md), [sheets review](../design/reviews/slime-sheets-v1-review.md), [character spec](../design/slime-character.md), [bible](../PROJECT_BIBLE.md), [backlog](../planning/backlog.md) (T1, T2, T21, T24), slime sheets 1 to 4 and 6 |
| Source path | Mesh files: see the [asset sheet](../assets/slime-specimen-asset-sheet.md); the only material texture is the disposable hybrid test texture, generated in the editor |
| Export path | See the asset sheet |
| Unreal path | /Game/_Volvacslime/Characters/SlimeSpecimen/ (version 1 mesh and prototype materials), /Game/_Volvacslime/Characters/SlimeSpecimen/V2/ (rebuilt mesh and stage 1 materials); folder convention: TODO(question) Q8 |

**Summary.** DISPOSABLE PROTOTYPE BUDGET, not a production budget and not a decision. Version 1 is modeled and in Unreal with three simple materials, but its rendering cost is not measured and the user finds that it does not look like the sheets. The [version 2 proposal](#version-2-proposal-materials) at the end is not approved: the user decides; every cost figure here is an estimate and the hardware target is unknown (TODO(question) Q7).

## Scope and assumptions

- The user authorized this early prototype on 2026-11-14: "Je décide d'avancer ce modèle maintenant pour un rendu scolaire (lundi). C'est une exception explicite de ma part, pas un changement de phase. Tout ce qui est produit est un prototype jetable, étiqueté comme tel."
- Out of scope: the Substrate material (T24), rig (T22), mouth morph (T23), animations (T25).
- Hardware target, frame-time target and camera behaviour at large sizes are unknown: TODO(question) Q7. No millisecond figure is given for that reason; costs are expressed as translucent fragments, texture memory and draw calls.
- Scale: the figures use the 24 x 24 x 16 cm slime (world at real scale) Decided after the visual test, user: « Confirmer 24 cm » (2026-11-14), not the 80 x 80 x 53 cm of the sheets; see the decisions below.
- Bible platform: Lumen kept, hardware ray tracing off (proposed, T3). Skeletal and translucent means no Nanite.
- Project config (`Config/DefaultEngine.ini`, read only): Substrate is on (`r.Substrate=True`, project GBuffer format 0) and hardware ray tracing is still on (`r.RayTracing=True`). A "classic" material here is therefore a legacy-node graph that Unreal converts to Substrate.
- Shell proportions are read off the schematic of sheet 2 (about 10 to 20 percent error); drip length is read off sheet 1.

## Modeling proposal and decision

Single block or modular belongs to the blender-artist; this sheet gives the cost rows only. The slime is one organic skinned body, so a single block is the natural reading (the shells must deform together); the user decides.

- **Decision (user, 2026-11-14):** the budget choices below are accepted. The early-modeling exception is quoted above.

## Decisions (user, 2026-11-14)

All recommendations below were accepted as written; the choice stays open to discussion.

| Topic | Answer | Choices recorded |
|---|---|---|
| Budget | "Oui, recommandations" | 5000 triangles for the whole model, 3 nested shells, 3 material slots, textures at 512, placeholder B (skin and jelly translucent, one refraction). |
| Details | "Oui, recommandations" | Debris as separate meshes in the opaque slot with a 4-triangle label card; eye reactions by bone scale and roll; drips option A (dome raised so the tips touch the floor). |
| States | "Oui, recommandations" | Frozen and liquid by bones plus state shader; at most 4 stored objects visible. |
| Scale | "Option 1 : 24 cm, monde ×1" (Decided after the visual test, user: « Confirmer 24 cm ») | Slime 24 x 24 x 16 cm at the normal step; steps 12, 24 and 36 cm instead of 40, 80, 120 and 200 cm. Triangle split unchanged. |

The scale decision is recorded in [DEC-12](../design/decisions/DEC-12-world-scale-and-slime-size.md).

## Budget (questions 1 and 2)

**Triangle scope: the 5000 triangles cover the whole model**, not each shell. Triangles are not the limiting cost here (5000 is small next to the pixel cost of the translucent shells), so spend them on silhouette quality and keep a reserve for the later mouth funnel.

| Element | Triangles (estimate) | Slot |
|---|---|---|
| Skin shell (outer) | 2000 | 2 |
| Two floor drips (60 each) | 120 | 2 |
| Jelly shell (middle) | 1000 | 1 |
| Dense heart shell | 400 | 1 |
| Core (emissive sphere) | 100 | 0 |
| Two eyes (100 each) | 200 | 0 |
| Fixed debris (screw 100, shard 40, label card 4) | about 150 | 0 |
| Reserve (silhouette ripple, front density for T23) | about 1030 | - |
| **Total** | **5000 at most** (about 3970 allocated) | |

Body shells total 3400, inside the backlog estimate of 2500 to 3500. **Recommended: 3 nested shells** (skin, jelly, heart), as the sheet 2 target; the placeholder material uses only the two outer ones (see below).

| Item | Budget (estimate) | Why |
|---|---|---|
| Material slots | 3 at most: 0 opaque (eyes, core, debris), 1 inner translucent (jelly and heart), 2 outer translucent (skin and drips) | One draw call per slot; the slot order inner to outer gives the blend order of the shells. |
| Draw calls, one view | 3 | One per slot. |
| Textures, prototype | 2 at 512 at most: debris atlas (BC7, about 0.33 MiB with mips) and one packed mask (R cloud, G veins, B thickness, about 0.17 to 0.33 MiB) | The placeholder is mostly procedural; the debris is small on screen. |
| Textures, T24 target | 1024 for the packed mask (about 1.3 MiB with mips in BC7) | TODO(question) Q7: the texture budget per asset class is not set. |
| Mesh memory | Under 0.2 MiB | About 3000 to 3600 vertices, assuming split normals and UV seams. |
| LODs, collision | LOD0 only; collision is out of scope | Disposable prototype. |

Size steps (x0.5, x1, x1.5, that is 12, 24 and 36 cm, see the scale decision above) are an actor scale (DEC-02), so no extra meshes or textures are needed for them.

## Cost of the layered translucent look (question 3)

**Where the cost is.** Translucent shells write no depth, so every shell covering a pixel is shaded there: cost = covered pixels x translucent layers x per-layer shader cost, plus one scene-colour fetch per refracting layer. Averaged over the silhouette (front faces only), the layers per covered pixel are about 1.0 (skin) + 0.64 (jelly, from sheet 2 proportions) + 0.31 (heart) = about 1.95, and 3 at the centre. Two-sided shells double it.

**Size.** With the 24 cm scale the largest step is x1.5 (36 cm). At a fixed camera distance the on-screen area grows with the square of the step: x0.5 = 0.25, x1 = 1, x1.5 = 2.25 times the area at x1 (the sheet steps x2 and x2.5 would have been 4 and 6.25). Whether the camera pulls back with size is TODO(question) (game-designer and unreal-engineer); if it does not, x1.5 is the worst case and dominates the budget.

**Stress case to measure (proposed):** the slime at the largest step (x1.5) covering 50 percent of the viewport. Translucent fragments per frame at 1920 x 1080 (illustration, not a measure):

| Placeholder option | Layers per covered pixel | Refraction fetches | Fragments at 50 percent |
|---|---|---|---|
| A. One shell fused, one slot | 1.0 | 1 | about 1.0 M |
| **B. Skin and jelly, front faces only (recommended)** | about 1.6 | 1 (skin only) | about 1.7 M |
| B two-sided | about 3.3 | 1 | about 3.4 M |
| Full target (3 shells, T24) | about 1.95 | 1 to 3 | about 2.0 M |

**Recommended placeholder: B**, a classic (non-Substrate) translucent master `M_` with 3 instances (`MI_`), so it doubles as the T1 fallback baseline:

- Skin (slot 2): translucent, one index-of-refraction fetch, Fresnel-driven opacity and fake highlight, no back faces, lighting through the translucency volume (cheap).
- Jelly and heart (slot 1): translucent, no refraction, colour and opacity from the packed mask and vertex colour; the heart is darker.
- Opaque slot 0: eyes dark, core emissive with colour and intensity parameters (DEC-09), debris from the atlas.
- Targets (proposed, to measure): skin under about 200 and inner under about 120 shader instructions, and no red in the shader complexity view at the stress case.
- Cost summary (estimate): about 1.6 translucent layers, 1 scene-colour fetch, 3 draw calls, 2 small textures.

Alternatives: A is cheapest but loses the cloudy-to-clear depth of sheet 2; the full 3-shell Substrate look is T24, not the prototype.

**Levers if the stress case is too slow:** front faces only; refraction on the skin only; fuse the shells into one layer above a screen-coverage threshold; cast shadows from the skin only; lower the lighting quality of the inner shells.

**Lumen notes (to verify in 5.8, not tested):** translucent surfaces are not part of the Lumen scene, and skeletal meshes are not captured by Lumen without hardware ray tracing (proposed off, T3), so the core glow will not light the cage by itself; a small point light on the core is the likely answer (unreal-engineer, T24).

## T21 rendering points (question 4)

| Point | Options | Recommendation (user decides) |
|---|---|---|
| Frozen and liquid states | Extra meshes (about 1500 triangles and up to 3 more slots, pop when swapping), or bones plus state shader | **Bones plus state shader.** Liquid = flatten the three body bones (shells flatten together); frozen = faceted flat normals from the shader plus frost, with an optional morph target for the lopsided silhouette of sheet 3. About 0 extra draw calls and under 0.1 MiB. Keep an edge-loop ring near the base so the flatten stays clean. |
| Fixed debris | Baked in a shell texture, or separate meshes | **Separate small meshes in slot 0**: screw, shard and a 4-triangle label card on the atlas, all skinned to body_mid. They stay opaque, so they appear through the shells with no sorting issue, and cost no extra draw call. Baked label is the alternative (no card, but it sits on the surface, needs reserved UV space on a translucent shell and is blurred by refraction). |
| Stored objects seen through the shells | Limit the count rendered | **Render at most 4 at once, each under 500 triangles and 1 slot** (proposed). Opaque objects draw before the shells, so the shells blur them correctly; the shell cost does not grow with the count, only the draw calls do. Translucent objects (glass, water) inside: use an opaque variant while stored. Shells are one primitive, so sorting is by slot order (inner first); sorting against other translucent actors uses the sort priority. Whether the design caps the visible count: TODO(question) game-designer. |
| Eye reactions | Bone scale (and roll), or material | **Bone scale plus roll** on eye_L and eye_R: scale Z to narrow, to a slit or to a line (closed), roll for angry. Eyes are flattened ellipsoids centred on their rest position, with highlights from engine lighting. A material lid parameter only if sheet brow lines are wanted later. |
| Drips below the dome base | A. Raise the dome so the drip tips touch the floor. B. Keep the base at the floor and let drips clip. C. Shorten the drips to nubs. | **A.** Drips hang about 1.5 cm below the base at 24 cm (about 5 cm at the sheet's 80 cm; read off the image, to measure), so the pivot plane is at the tips, the dome base is about 1.5 cm up and the mesh bounds are about 17.5 cm high instead of 16. B hides the drips under the floor; C changes the look of sheet 1. Drips are separate elements, so A and C are cheap to test in the prototype. |

## Budget versus actual

| Metric | Budget | Estimate | Measured |
|---|---|---|---|
| Triangles | 5000 at most | about 3970 allocated | see the [asset sheet](../assets/slime-specimen-asset-sheet.md) |
| Materials | 3 slots at most | 3 slots, 3 instances of 1 master | 3 slots, built as 3 separate prototype materials (asset sheet) |
| Texture resolution | 512 prototype | 2 textures at 512 (about 0.5 to 0.7 MiB) | no texture made |
| Translucent layers | TODO(question) Q7 | about 1.6 per covered pixel | not measured; about 1.95 by construction, since the heart shell is also drawn |

## Version 2 proposal (materials)

**Not approved, the user decides.** Written from the sheets, the v1 renders and the showcase screenshots, without opening Unreal or Blender. Shape is in the [asset sheet](../assets/slime-specimen-asset-sheet.md). The letters A, B and C below are the version 2 options, not the placeholder options of question 3.

### Gaps seen, by visual impact

| # | Gap against the sheets | Main cause |
|---|---|---|
| 1 | The jelly is pale and see-through like a soap bubble: floor and horizon read through it. | Opacity does not depend on thickness. |
| 2 | Three hard concentric domes instead of a soft depth gradient. | Three uniform shells with visible borders. |
| 3 | The core is a small flat dot with no halo, no veins and no light on the floor. | No halo or vein shader, no core light. |
| 4 | No large glossy highlight. | No fake highlight that reads, and no studio reflection. |
| 5 | No thick darker edge and no pale band inside it. | Fresnel drives opacity only. |
| 6 | No darker dense heart. | Jelly and heart share one material. |
| 7 | Eyes read as beads, not as soft spots sunk in the jelly. | Hard opaque lenses with a broad highlight and almost no jelly tint over them. |
| 8 | No bubbles. | Not built. |
| 9 | Label blank; screw, shard and drips barely visible. | No texture; thin pieces get almost no opacity or contrast. |
| 10 | No contact shadow, and small dark shadows of inner pieces appear on the plinth. | Translucent shells cast no shadow while inner opaque pieces do (inferred from the captures). |

The v1 Blender renders (their own placeholder materials) have a dark background and still show gaps 2 to 8, so lighting alone would not fix them.

### What real time can and cannot reach

| Feature | In Unreal real time |
|---|---|
| Dense jelly, depth gradient, dark heart, soft dark rim | Reachable, with thickness faked in the shader (an approximation of Cycles absorption). |
| Core halo, veins, bubbles, painted highlight arc (sheet 1) | Reachable as shader fakes; the drawn look is close, not identical. |
| Crisp constant-width ink outline (sheet 1) | Not from the material; it needs an outline post-process, not proposed. |
| Refraction (sheet 2) | Screen-space offset only; no true bending through the volume. |
| "Sharp near the surface, blurred at the centre" (sheet 2) | Fading and tinting by depth is cheap; a true blur is not part of A or B. |
| Studio reflections, floor light and caustic (sheet 2) | Reflections depend on the scene lights; a point light gives a green pool, not a caustic. |

### Sheet 1 against sheet 2

| Topic | Sheet 1 (illustration) | Sheet 2 (Cycles render) | Recommended |
|---|---|---|---|
| Core | Small white centre, wide halo | Large soft disc | Sheet 1 |
| Veins | Yes | None | Sheet 1 |
| Bubbles | Many rings | A few dots at most | Sheet 1 |
| Eyes | Sunk soft spots, tiny dot | Large glossy beads | Sheet 1, which fits [DEC-05](../design/decisions/DEC-05-tone.md) |
| Highlight | One painted arc and a dash | Thin reflection lines and light patches | Sheet 1 arc, no studio patches |
| Colour and density | Muted olive, pale inner band | Denser, more saturated, darker | Sheet 1 palette with sheet 2 density |
| Edge | Dark ink line | Darkening by thickness | Soft dark rim, as wide as sheet 1 suggests |
| Debris | Readable EXP-07 label, faint screw | Tiny dark pieces | Sheet 1 |
| Drips | Two | None | Sheet 1 (shape already chosen) |
| Ground | Contact shadow | Reflective floor, green pool | Contact shadow and green pool |
| Dirt looks | Not drawn | Four coatings | Sheet 2, later (T24) |

The earlier choice "sheet 2 for material" ([review](../design/reviews/slime-sheets-v1-review.md), choice 7) is probably part of the gap: veins, halo, bubbles, painted highlight and sunk eyes are only on sheet 1. It is not the whole cause, since v1 matches neither sheet. Proposed: sheet 1 is the look target, sheet 2 guides depth, gloss and dirt; changing it also touches the game-designer's review and character spec.

### Lighting and post-process against material

| Element | What it changes | Needs |
|---|---|---|
| Material | Gaps 1, 2 and 4 to 9, and the halo and veins of gap 3 | Material work only. |
| Point light on the core (small radius, no shadow) | Green pool and core light on the floor and nearby objects | A light in the slime actor or the level. |
| Bloom (engine default) | Softens and widens the core glow | Enough emissive intensity; settings need a post-process volume. |
| Fixed exposure | Same colours and glow in every capture | A post-process volume (level change). |
| Dark backdrop and dim sky | Saturation, contrast and readable glow, as on both sheets | A level change to approve (level-designer and technical-artist). |
| Bright showcase and white plinth | Washes out the body and hides the core light | Kept as the hard test: the material must still read there. |

### Options (all figures are estimates; recommended first)

| | B "Sheet match" (recommended) | A "Retune" | C "Full target" (towards T24) |
|---|---|---|---|
| Approach | One outer translucent shell, premultiplied blend, depth faked in the shader | Parameters and nodes on the 3 v1 materials and shells | Substrate translucency with thickness and absorption on 2 or 3 shells, plus the B fakes for sheet 1 features |
| Effort | 3 to 4 technical-artist runs (8 to 12 h), 1 blender-artist, 1 unreal-engineer | 1 technical-artist run (2 to 3 h) | 8 to 15 runs (25 to 40 h), after T1 and T2 |
| Translucent layers per covered pixel | about 1.0 | about 1.95 | about 2, 3 at the centre |
| Pixel instructions (target) | 250 to 350 on the shell | skin under 200, jelly under 150 | over 400 on the outer shell, low confidence |
| Fragments, stress case of question 3 | about 1.0 M | about 2.0 M | about 2.0 M |
| Texture memory | 2 at 512, about 0.5 to 0.7 MiB | 1 label atlas at 512, about 0.33 MiB | 1024 masks and atlas, about 1.6 to 3 MiB |
| Draw calls | 2, plus 1 unshadowed light | 3 (plus 1 if the light is added) | 3, plus 1 light |
| Closeness | High to sheet 1, medium to sheet 2 | Low to medium: no veins or bubbles, eyes still hard | Highest to sheet 2 light behaviour, not equal to Cycles |
| Risks | Fakes assume a dome, so squash, liquid and mouth (T22, T23, T25) need rework; custom shader code to maintain | Shells may still read as shells; heart split by a position mask tied to 24 cm | Cost cannot be judged without Q7; Substrate stability (R2); possible config change; early start of a ticket scheduled later |

**B in short.** The shell computes, from the view ray in object space: thickness (limited by the scene depth behind the surface), colour gradient and dark heart, soft rim and pale band, core centre and halo, veins and 10 to 20 bubbles with parallax, eye shadows, and a camera-anchored highlight arc, with at most one refraction fetch. The packed mask holds cloud noise, veins and bubble detail; the atlas holds EXP-07. Core colour, dirt intensity and flash stay separate parameters (DEC-09). It changes two choices of 2026-11-14: one shell instead of 3, and 2 slots instead of 3; the reason is that stacked shells cause gap 2 and cost about twice the fragments.

**What B needs from the mesh** (for the blender-artist to confirm): one smooth closed outer shell with the drips; no jelly or heart shells; eyes as separate lenses set deeper; no core mesh; part masks in exported vertex colours (drips, eyes, debris) instead of the position mask; label UVs unmirrored on the visible face; dome centre and radii recorded.

### Readability and sorting inside the body

| Item | B | A | C |
|---|---|---|---|
| Eyes | Opaque, drawn before the shell; depth softens them and a shader shadow surrounds them | Opaque, darker and less glossy; softness only from the shells | Opaque, softened by absorption |
| Core | Drawn by the shell, hidden when an opaque object is in front | Opaque sphere plus a halo faked in the jelly | Opaque emissive sphere plus halo |
| Debris | Opaque; opacity in front of them stays low near the surface, so they stay readable | Opaque; readability set by shell opacity | Opaque; absorption by depth |
| Later stored objects (4 at most) | Opaque objects fade with depth automatically; translucent ones need an opaque stored variant | Opaque only; a dense setting may hide central ones | As B, through absorption |
| Sorting | One convex shell, front faces: no shell-to-shell issue; the mouth funnel will need a new check | Depends on slot order; recheck at every angle | Several shells: the highest risk |

In every option, other translucent actors in front of or behind the slime need a sort priority check.

### Visual acceptance criteria (material)

Views, each placed side by side with its sheet: **front** and **top** as on sheet 1 (narrow field of view, +X to the right in top view), and **three-quarter** as sheet 2 (about 30 degrees off the front, about 10 degrees above the ground); 1920 x 1080, slime about half the frame width. Captured in Unreal under the showcase lighting (authoritative) and in Blender by the blender-artist for the criteria the Blender material reproduces. VM6 and VM8 also need a dark-backdrop capture, which requires a level change the user approves.

| Id | Yes or no |
|---|---|
| VM1 | The floor edge or horizon cannot be followed across the central half of the body. |
| VM2 | The body shows the acid, mid and dense greens of the sheet 1 palette, without a grey or milky wash. |
| VM3 | No hard-edged inner dome is visible in any view. |
| VM4 | A soft darker edge, clearly thicker than a hairline, surrounds the silhouette, with a paler band inside. |
| VM5 | The jelly around the core halo is visibly darker than the mid jelly, in front and top views. |
| VM6 | The core is a near-white centre under a tenth of the body width, inside a halo at least twice as wide with no visible border. |
| VM7 | At least 5 thin irregular veins leave the core and stop before the edge. |
| VM8 | A green light pool shows on the floor around the base. |
| VM9 | One large white arc and a small dash sit on the upper left in all three views. |
| VM10 | At least 10 bubbles of 3 sizes are visible and shift against each other when the camera turns. |
| VM11 | The eyes are two dark soft-edged spots that read as under the surface, with at most a pinpoint highlight. |
| VM12 | "EXP-07" can be read in the front view. |
| VM13 | The screw, the shard and both drips can be pointed out without help. |
| VM14 | Two opaque test objects inside stay identifiable, the one near the surface sharper, and eyes and core stay readable. |
| VM15 | A full orbit shows no popping, flicker or wrong draw order. |
| VM16 | Setting the core colour to blue, orange or red changes core, halo, veins and floor pool together. |
| VM17 | The user compares the captures with the sheets and approves the look. |

A does not target VM7, VM10, VM11 or VM14. Cost is checked apart: instruction counts, shader complexity at the stress case, and `stat gpu` before and after from the same camera.

### Choices for the user (recommended first)

| # | Choice |
|---|---|
| 1 | Option: B, A or C. |
| 2 | Look reference: sheet 1 for look and sheet 2 for depth, gloss and dirt; or keep sheet 2 for material; or sheet 1 only. |
| 3 | Arbitrations of "Sheet 1 against sheet 2": accept, or change rows. |
| 4 | One shell and 2 slots instead of 3 and 3 (B only): yes or no. |
| 5 | Textures: stay at 512; or 1024. |
| 6 | Highlight: painted and following the camera; or from the scene lights only. |
| 7 | Edge: soft rim; or an ink outline as extra work. |
| 8 | Core point light: add it; or emissive only. |
| 9 | Captures: approve a dark-backdrop setup with fixed exposure; or showcase lighting only (VM8 then not judged). |
| 10 | Version 1: keep it and build version 2 as new assets in a free showcase slot; or replace version 1 (explicit approval needed). |
| 11 | Blender: Unreal is the reference for material; or the Blender material must match too (extra work). |
| 12 | VM14: allow temporary test objects in the showcase; or postpone VM14 to the stored-object work. |
| 13 | Instruction targets above as temporary limits while Q7 is open: accept or change. |

### User decisions (2026-12-07)

| Topic | Answer (quoted) |
|---|---|
| Option | « B, comme les planches »: new outline traced from sheet 1, one shell, depth, veins, bubbles and core drawn by the shader, 5000 triangles and 512 textures kept, 2 slots. |
| Look reference | « Planche 1 d'abord »: sheet 1 for the look, sheet 2 only for depth, gloss and dirt. |
| Order | « Test du shader d'abord » (« Le shader est essayé sur un dôme jetable et tu juges l'image avant de remodéliser »). |
| Details | « Oui, tels quels »: total height 16 cm (dome 14.5 cm, drips touching the floor), veins and bubbles in the shader, unequal soft eyes, painted highlight and dark rim, EXP-07 label, small core light, new assets beside v1 with nothing overwritten, a dark-backdrop capture with fixed exposure and temporary test objects allowed, validation by the user on a side-by-side board. |

### One-shell shader test (DISPOSABLE TEST, 2026-12-07)

Partial: only the front view under the showcase lighting was captured; the dark-backdrop and top captures, the label, the drips and the debris were not done. The asset is a throwaway test, not the B shader.

- Asset: `/Game/_Volvacslime/Characters/SlimeSpecimen/V2Test/M_V2Test_SlimeShell` (no texture, no instance). Translucent, default lit, Surface ForwardShading, front faces only, no refraction. One Custom HLSL node computes, in object space on a unit sphere, the thickness to the exit point, the floor plane or the scene depth, then colour and opacity by thickness, the dark heart, a darker base, the dark rim and pale band, two unequal soft eye spots, 15 bubble rings (3 sizes, 3D positions, so they have parallax), 9 three-segment veins, the core centre and halo, and a camera-anchored highlight arc and dash. Parameters: CoreColor, CoreIntensity, HaloIntensity, VeinIntensity, Density, SelfLit (0), HighlightIntensity, HeartStrength, RimStrength.
- Test setup: engine sphere scaled to 24 x 24 x 29 cm with its centre 1.5 cm above slot S02 of `Lvl_AssetShowcase` (14.5 cm dome, 16 cm visible), an unshadowed 0.6 cd point light at the core, and a camera with a 20 degree field of view. All of them were removed afterwards and the level was not saved.
- Substrate and ray tracing on (`Config/DefaultEngine.ini`, unchanged): the legacy graph is converted to Substrate, which adds to the instruction count; hardware ray tracing does not change this material, which uses no ray-traced translucency.
- Measured: 2224 pixel and 339 vertex shader instructions (material statistics, SM6, loops not unrolled), 4 texture samples from the engine (scene depth and lighting), 1 translucent layer per covered pixel, 1 draw call. That is far above the 250 to 350 target: the cost was not optimized, and the share of forward shading and Substrate was not separated.
- Observed: the core point light and the Lumen bounce from the lit slot brighten the lower shell (`Affect Translucent Lighting` off did not stop it); production will need lighting channels or Surface TranslucencyVolume lighting.

| Id | Result on the dome |
|---|---|
| VM1 | Yes: the horizon stops at the silhouette. |
| VM2 | Partly: acid, mid and dense greens are present, a little more yellow than sheet 1, no milky wash. |
| VM3 | Yes: one shell, no inner dome. |
| VM4 | Partly: dark rim on the shaded side and the top, thin; pale band visible; the sun-lit left side is pale. |
| VM5 | Weak: the dark heart shows below the core but the halo and the lighting wash it out. |
| VM6 | Yes in the front view: near-white centre and soft halo with no border. |
| VM7 | Yes: about 9 thin branching veins stop well before the edge. |
| VM8 | Yes under the showcase light: green pool on the slot (the dark-backdrop capture was not made). |
| VM9 | Front view only: arc and dash on the upper left. |
| VM10 | Partly: 15 rings of 3 sizes; parallax is built in but no orbit was captured. |
| VM11 | Yes: two unequal dark soft spots, no highlight. |
| VM12, VM13, VM14 | Not testable here: no label, debris, drips or test objects. |
| VM15, VM16 | Not tested: no orbit, no core colour swap captured. |
| VM17 | Pending: the user compares with sheet 1. |

Captures (front, showcase lighting, under `Saved/Screenshots/V2Test/`): first iteration `V2Test_it1_front_showcase.png`, then `V2Test_it2_front_showcase.png` and the latest `V2Test_it3_front_showcase.png`.

### Hybrid stylised test (DISPOSABLE TEST, 2026-12-08)

The user asked to test a hybrid (« Oui, teste l'hybride. »): one unlit translucent shell with painted lighting, real opaque objects inside, and veins and bubbles from a small texture. It was built beside the current test and compared with it on the same dome. All assets are throwaway tests, not the B shader.

- Assets, all new, nothing existing modified: `M_V2Test_Hybrid_Shell` (translucent, Unlit, one short Custom HLSL node), `M_V2Test_Hybrid_Core` (unlit emissive, parameters CoreColor and CoreIntensity 30), `M_V2Test_Hybrid_Inner` (default lit opaque, parameters BaseColor, Roughness, Metallic), `T_V2Test_Hybrid_VeinsBubbles` (256 x 256, masks, clamp; R veins, G and B two bubble sets, generated by a script in the editor), all under `/Game/_Volvacslime/Characters/SlimeSpecimen/V2Test/`.
- Shell: colour bands painted from the view angle (dark rim, pale band, mid jelly, dense heart at the centre of the silhouette, darker base), an analytic halo from the distance between the view ray and the core point, veins on a camera-facing plane through the core, two bubble layers at two depths along the view ray with triplanar mapping (real parallax between the layers), and a highlight arc and dash from the view-space normal. Opacity grows toward the rim and drops over opaque objects close behind the surface (scene depth fade), so objects near the surface stay sharp. Parameters: CoreColor, Brightness, HeartStrength, RimStrength, VeinIntensity, BubbleIntensity, CoreGlow, HighlightIntensity, OpacityCenter, OpacityRim, NearOpacity, FadeDistance, ParallaxDepth.
- Brightness: the shell is unlit, so it does not darken with the room; the Brightness parameter is the hook a scene would drive. In the dark room, 0.35 sat the slime in the scene.
- Test setup: the same dome (engine sphere 24 x 24 x 29 cm, centre 1.5 cm above the slot) with the current shader in slot S02 and the hybrid in slot S03 of `Lvl_AssetShowcase`. Inside the hybrid: core (engine sphere, 1.8 cm), two unequal eye spheres about 2.5 cm under the surface, a cylinder screw, a cone shard, and a card with an "EXP-07" text render 1 cm under the surface. Each slot has the same unshadowed 0.6 cd green point light at the core. Camera: 20 degree field of view. Dark room: sun 0, sky light 0.03, temporary post-process volume with manual exposure (bias 0), restored afterwards. All temporary actors were removed and the level was not saved.
- One refinement iteration: wider rim, stronger heart, shorter veins, higher centre opacity, a stronger depth fade, and rougher eyes.

| Measure (SM6, material statistics) | Current test shell | Hybrid shell | Hybrid inner objects |
|---|---|---|---|
| Vertex shader instructions | 339 | 339 | 148 (core and lit inner materials) |
| Pixel shader instructions | 2224 | 369 | 95 (core), 194 (lit inner) |
| Texture samplers | 6 | 3 | 0 (core), 1 (lit inner) |
| Translucent layers per covered pixel | 1 | 1 | 0 (opaque) |
| Draw calls (counted from the setup, not profiled) | 1 | 1 | 7 (core, 2 eyes, screw, shard, card, text) |
| Shader complexity view | Near white, top of the scale | Dark red | Green |

The hybrid shell is about 6 times cheaper per pixel and still above the 250 to 350 target; the Substrate conversion share was not separated. The 7 extra draws come from separate placeholder meshes; merged into one inner mesh they would be 1 or 2.

| Id | Hybrid against the current test |
|---|---|
| VM1 | Partly, worse: the horizon and, at three quarters, the back edge of the slot tile show through, because the depth fade clears the shell over anything close behind it. |
| VM2 | Partly, equal: acid, mid and dense greens in front and three-quarter views; the top view is pale. |
| VM3 | Yes, equal. |
| VM4 | Yes, better: a wide dark rim on every side, sun side included, with a pale band inside. |
| VM5 | Partly, better: clearly darker heart around the halo in front and three-quarter views; no dark heart in the top view. |
| VM6 | Partly: near-white core (7.5 % of the width) inside a soft halo in front and three-quarter views; the core does not read as a point in the top view. |
| VM7 | Yes, equal: about 9 veins stop before the edge; they are paler and more crack-like than the sheet and turn with the camera. |
| VM8 | Yes, equal: green pool under both, in the showcase and the dark room. |
| VM9 | Yes, equal: arc and dash on the upper left in the three views. |
| VM10 | Partly, equal: 3 bubble sizes on two layers with parallax, but faint and fewer than 10 clearly readable; no orbit captured. |
| VM11 | No, worse: the eyes are hard-edged green glossy ovals, not dark soft spots; the shell cannot blur an opaque mesh. |
| VM12 | Yes, better: "EXP-07" is readable in the front and three-quarter views. |
| VM13 | Partly, better: screw and shard can be pointed out; no drips. |
| VM14 | Yes, better: the card near the surface is sharp, screw and shard deeper are softer, eyes and core stay readable. |
| VM15 | Not tested: no orbit; opaque objects inside one convex shell have no sorting risk by construction. |
| VM16 | Not tested: CoreColor exists in the shell and the core material and the light colour is separate; one driver (parameter collection or Blueprint) is needed. |
| VM17 | Pending: the user compares the captures with sheet 1. |

Recommendation (the user decides): take the hybrid as the base, because it is far cheaper, it makes the visible inventory and the debris real objects with real parallax, and its rim, heart and label read better. Fix three things before judging it final: paint the eyes back into the shell as soft dark spots (as the current test does) instead of meshes; restrict the depth fade to inner objects (for example with custom depth or stencil) so the floor stops leaking through; and drive Brightness from the scene. Trade-offs: an unlit shell never reacts to real lights (every lighting change needs that driver), the highlight is painted and follows the camera, and stored objects need their own soft look.

Captures (under `Saved/Screenshots/V2Test/`): `Hybrid_vs_Current_front_showcase.png` and `Hybrid_vs_Current_threequarter_showcase.png` (hybrid on the left, current on the right), `Hybrid_alone_front_showcase.png` and `Hybrid_alone_threequarter_showcase.png`, `Hybrid_vs_Current_front_shadercomplexity.png`, `Hybrid_vs_Current_front_dark.png` (hybrid Brightness 1) and `Hybrid_vs_Current_front_dark_brightness035.png`, `Hybrid_vs_Current_top_showcase.png` (current at the top, hybrid at the bottom, +X to the right); the drafts before refinement are `Hybrid_draft_*.png`.

## Material needs of the full rebuild (proposed)

**Not approved; nothing built or tested.** The stages, runs and user choices are in the [production plan](../assets/slime-specimen-asset-sheet.md#production-plan-full-rebuild-proposed). The base is the corrected hybrid; the user has not named a material approach, so it is the lead's working choice.

| Need | Proposal |
|---|---|
| Slots and draws | 2 slots (opaque inner objects, translucent shell), plus the core light, stored objects, effects and the extra custom depth draws of the marked objects. |
| Eyes | Painted by the shell from two eye positions that the actor reads each frame, after the pose update, from sockets on eye_L and eye_R and writes as vector parameters, with shape parameters (openness, angle, size) as scalar parameters driven by material-flagged animation curves, and faded when seen from behind (curve authoring and import to verify). |
| Floor showing through | The depth fade applies only where custom depth matches an inner or stored object; custom depth is switched on per component, not per slot, and the translucent shell does not write it as long as "Allow Custom Depth Writes" stays off, which should need no stencil and no config change (to verify). |
| Room brightness | A `Brightness` parameter set per zone by the test actor; it is a scripted value, not real lighting. |
| Core and veins | Core position from a socket; colour, intensity, rhythm and flash as separate parameters that one actor script writes to the shell, the inner core and the light together, since a material parameter cannot drive a light. |
| Bubbles | Mapped from the pre-skinned local position, passed from the vertex shader, so they follow the body when it deforms; the interior parallax is then an approximation (behaviour with morph targets and the skin cache to verify). |
| Mouth | Dark opening and ripple rings painted from a vertex colour mouth mask times the `Mouth_Open` curve, flagged to drive a material parameter as well as the morph target (to verify). |
| Frozen | `Frozen` blend: flat faceted normals computed in the shader from screen derivatives of the position (the shell is unlit, so the facets are painted), frost and cracks from the packed mask, with a `Frozen` morph target for the faceted outline without drips. |
| Liquid | `Liquid` blend: bands from height instead of view angle, a flat highlight line, no veins, bubbles, debris or drips (debris hidden by scaling a `debris` bone to zero; how the drip geometry is removed is to verify). |
| Burning | Red core, faster and more numerous rising bubbles, steam effect. |
| Size steps | Every distance relative to the object scale, so the 12, 24 and 36 cm steps look alike. |
| Textures | A packed mask (veins, bubbles, frost) and a label atlas, both 512; the tested mask already uses three channels (veins and two bubble sets), so fitting frost and cracks in four channels is to verify. |
| Cost | The tested shell has 369 pixel instructions; eyes, mouth and states are estimated (low confidence) to bring it to 500 to 700, above the 250 to 350 target, so a ceiling (proposed: at most 600) is a user choice while Q7 is open. |

## Stage 1 materials on the rebuilt mesh (DISPOSABLE PROTOTYPE, 2026-12-08)

The corrected hybrid on the imported version 2 mesh, without the drip effect (a later run). User choices, quoted: « Peints + point clair » (soft dark eye spots painted in the shell, with the tiny light dot of sheet 1); « 600 au maximum » (shell pixel instructions, simplify if over); the corrected hybrid (the floor must no longer show through, a brightness parameter that a scene can drive); « Oui, ces limites » (only files this plan creates, actors added to slot S02 of `Lvl_AssetShowcase` and that level saved, version 1 untouched); « Oui, tout ensemble » (eye expression test and look polish in one run). Since [DEC-20](../design/decisions/DEC-20-belly-contents.md) the mesh has no fixed debris (3474 triangles, slot 0 is the core only), so the materials no longer serve a screw, a shard or a label.

### Assets

All under `/Game/_Volvacslime/Characters/SlimeSpecimen/V2/` and created by this plan; the mesh, `T_Slime_Specimen_V2_Label` (now unused) and the `V2Test` assets were not modified.

| Asset | Content |
|---|---|
| `M_Slime_Specimen_V2_Shell_Proto` | Translucent, Unlit, front faces only, one Custom HLSL node working in object space (cm): colour bands from the view angle (dark rim, pale band, mid jelly), a dark heart and the core glow from the distance between the view ray and the core, a darker base, veins on a camera-facing plane through the core, 10 procedural bubbles at fixed 3D positions (real parallax), two painted eyes with expression parameters and light dots, and one thin tinted highlight arc and dash placed in screen axes on the dome outline. |
| `M_Slime_Specimen_V2_Inner_Proto` | Opaque, Unlit, emissive `CoreColor` x `CoreIntensity` (3) for the core mesh only, with no texture. |
| `MI_Slime_Specimen_V2_Shell_Proto`, `MI_Slime_Specimen_V2_Inner_Proto` | The instances on the placed actor; the shell instance overrides `Brightness` 0.6, `CoreCenter` 1.8 and `CoreGlow` 0.75 (calibration for the showcase lighting). |
| `MPC_Slime_Specimen_V2_Scene` | Material parameter collection with `SceneBrightness` (default 1), the hook a scene drives, by which the shell multiplies its colour by `Brightness` x `SceneBrightness`. |
| `T_Slime_Specimen_V2_VeinsBubbles` | Copy of the hybrid test texture (256, masks), of which only R (veins) is used. |

Shell look parameters: `Brightness`, `RimWidth`, `RimStrength`, `HeartRadius`, `HeartStrength`, `BaseHeight`, `BaseDarken`, `VeinSpan`, `VeinIntensity`, `BubbleScale`, `BubbleIntensity`, `GlowRadius`, `CoreGlow`, `CoreRadius`, `CoreCenter`, `HighlightIntensity`, `HighlightColor`, `OpacityCenter`, `OpacityRim`, `NearOpacity`, `FadeDistance`, and the vectors `CoreColor`, `AcidColor`, `MidColor`, `DenseColor`, `RimColor`, `EyeColor`, `CorePos`. The custom depth fade (`NearOpacity`, `FadeDistance`) is kept for the stored objects of DEC-20.

### Eye parameters

Eye shapes are scalar parameters, so material-flagged animation curves can drive them later; positions are vectors that an actor can write from sockets. `R` is the eye at +Y (screen left in the front view), `L` the eye at -Y.

| Parameter | Meaning | Rest value |
|---|---|---|
| `EyeRight`, `EyeLeft` | Eye centres in object space (cm). | (7.98, 2.28, 9.53), (7.71, -2.57, 9.76) |
| `EyeR_Offset`, `EyeL_Offset` | Offset added to each centre (cm), for looking around. | (0, 0, 0) |
| `EyeSize` | Visible width and height of the right, then the left eye (cm). | (1.8, 2.4, 1.56, 2.1) |
| `EyeR_ScaleX`, `EyeR_ScaleY` and the `L` pair | Width and height multipliers. | 1 |
| `EyeR_Tilt`, `EyeL_Tilt` | Rotation in degrees, positive counter-clockwise on screen, accurate up to about 35 degrees (small-angle approximation). | 0 |
| `EyeR_Slit`, `EyeL_Slit` | 0 to 1: flattens the eye to a slit (height x 0.15, width x 1.15) and hides the light dot. | 0 |
| `EyeR_Close`, `EyeL_Close` | 0 to 1: blends the spot into a closed curved line and hides the light dot. | 0 |
| `EyeR_Round`, `EyeL_Round` | 0 to 1: pulls the ellipse towards a circle of its larger radius. | 0 |
| `EyeCurve`, `EyeLine` | Sag (0.35 cm) and thickness (0.14 cm) of the closed line. | 0.35, 0.14 |
| `EyeSoft`, `EyeDarkness`, `DotOffset` | Edge softness around the visible size, darkness, and the light dot offset (0, 0.17, 0.34) and radius 0.2 cm. | 0.22, 0.95 |

| Expression (capture) | Values (both eyes unless stated) |
|---|---|
| Neutral (`Eyes_neutral.png`) | Rest values. |
| Look (`Eyes_look.png`) | `EyeR_Offset` = `EyeL_Offset` = (0, -2.0, -0.3): both eyes move toward screen right. |
| Alert (`Eyes_alert.png`) | `ScaleX` 1.2, `ScaleY` 1.12, `Round` 1. |
| Rejects or burning (`Eyes_rejects.png`) | `ScaleX` 1.15, `ScaleY` 0.45, `EyeR_Tilt` -25 and `EyeL_Tilt` 25, so the inner ends go down. |
| Effort (`Eyes_effort.png`) | `Slit` 1. |
| Fatigue (`Eyes_fatigue.png`) | `Close` 1 (a line sagging in the middle). |

The expressions were captured on temporary copies of the mesh in slots S03 to S07 with dynamic material instances (no core light on them), all removed afterwards; the neutral capture is the S02 actor.

### Changes since the hybrid test

| Problem | Change |
|---|---|
| Floor and slot edge showing through | The depth fade applies only where the scene depth equals the custom depth: the actor's mesh component renders custom depth, the translucent shell does not write it, so only opaque objects inside are faded in and the floor stays behind a 0.97 to 1.0 opacity, with no stencil and no config change. |
| Hard green ovals for eyes | Eyes painted by the shell as soft dark ellipses seen through the view ray, so they sit under the surface, with the 0.2 cm light dot, faded when seen from behind, and no eye mesh. |
| Eyes too small | The soft edge is now centred on `EyeSize`, so the visible spot is about 0.075 of the dome width against about 0.064 to 0.070 on sheet 1 (measured by eye on the images). |
| Flat core disc and light disc around it | The disc came from the core mesh emissive (30) leaking through the 3 % transparency; the core mesh is now at 3, the shell paints an exponential glow plus a small centre, and the veins fade out near the core. |
| Square-looking and regular bubbles | Analytic rings of varied size and brightness, some with only a partial rim. |
| Washed-out lower dome, greens too light | Custom depth gate, a darker base band, darker olive palette, and `Brightness` 0.6 on the instance for the showcase. |
| White, wide or scattered highlights | One thinner arc and a short dash in a tinted colour (`HighlightColor`), placed on the projected dome outline in screen axes. |

### Showcase setup

`Model_S02_SM_Slime_Specimen_V2_Proto` at (0, 70, 0.5) in slot S02 of `Lvl_AssetShowcase`, folder `Showcase/Models`, tags `Showcase` and `ShowcaseModel`, NoCollision, render custom depth on, materials set as overrides on the component (the mesh asset slots keep their import material). Attached `Model_S02_SM_Slime_Specimen_V2_Proto_CoreLight`: point light at the core, 0.6 cd, attenuation radius 30 cm, colour (0.75, 1, 0.25), no shadows. The level was saved after the temporary actors were removed and the sun and sky light restored to 6 and 1.

### Cost

| Measure (SM6, material statistics) | Shell | Inner (core) |
|---|---|---|
| Pixel shader instructions | 600 | 95 |
| Vertex shader instructions | 339 | 148 |
| Texture samplers | 3 | 0 |
| Translucent layers per covered pixel | 1 | 0 (opaque) |
| Draw calls (counted, not profiled) | 1 | 1, plus 1 custom depth draw |

The shell sits exactly at the 600 ceiling: the expression eyes cost about 120 instructions and the bubbles about 13 each, so the build went from 641 to 600 by cutting the bubbles from 12 to 10, replacing `sin` and `cos` of the tilt by a small-angle form, and replacing several `smoothstep` calls by linear ramps. Any new shell feature needs an equal saving (fewer bubbles, no dash, or one eye computation shared by both eyes). It stays above the 250 to 350 target, and the Substrate conversion share was not separated.

### Visual criteria against sheet 1

Judged on the latest front and dark captures; top and three-quarter views were not recaptured after the polish.

| Id | Result |
|---|---|
| VM1 | Yes: the horizon and the slot edge stop at the silhouette. |
| VM2 | Partly: darker olive mid, dense and rim greens, acid only in the pale band and bubbles; the lower part of the three-quarter view was lighter; colours judged by eye, not sampled. |
| VM3 | Yes: one shell, no inner dome. |
| VM4 | Yes: a dark rim on every side, clearly wider than a hairline, with a paler band inside. |
| VM5 | Partly: darker jelly around and below the core and no light disc any more; the top view is not rechecked. |
| VM6 | Partly: the core is now a diffuse glow with a small bright centre, dimmer and less white than the sheet 1 point. |
| VM7 | Yes: about 9 thin veins leave the core and stop before the edge; they turn with the camera. |
| VM8 | Yes: green pool on the slot under the showcase light and in the dark capture. |
| VM9 | Yes: one thin arc and a short dash on the upper left. |
| VM10 | Partly: 10 rings of varied sizes and brightness, some partial, with built-in parallax; fewer than 10 clearly readable in front, no orbit captured. |
| VM11 | Yes: two unequal dark soft spots under the surface at sheet 1 size, each with a pinpoint light dot. |
| VM12 | No longer applies: no label since DEC-20. |
| VM13 | Partly: see the [drip effect](#drip-effect-disposable-prototype-2026-12-09); drop B reads in the front view, drop A only from the back or sides. |
| VM14, VM15, VM16 | Not tested: no test objects, no orbit, no core colour driver. |
| VM17 | Pending: the user compares the captures with sheet 1. |

Captures (under `Saved/Screenshots/V2/`, camera with a 20 degree field of view, 136 cm from the core): current look `V2_stage1b_front_showcase.png` and `V2_stage1b_front_dark_scene060.png` (sun 0, sky light 0.03, manual exposure bias 0, `SceneBrightness` 0.6 on the world collection instance only); the six eye captures `Eyes_*.png`; the first stage 1 pass, with the old debris, `V2_it2b_front_showcase.png`, `V2_it2_top_showcase.png`, `V2_it2_threequarter_showcase.png`, `V2_it2_front_dark_scene060.png` and `V2_it1_*.png`.

## Drip effect (DISPOSABLE PROTOTYPE, 2026-12-09)

The last item of stage 1. [DEC-19](../design/decisions/DEC-19-slime-drips.md) makes the drips an animated effect, not geometry (user: « Les gouttes ne sont pas du maillage fixe qui ne bouge pas sur le personnage mais plutôt quelque choses qui coule comme si qu'il perdait de la masse. », then « Visuel permanent »: « Une goutte se forme, s'étire, tombe et disparaît de temps en temps, sans changer la masse. L'intensité sera réglable pour la lier au jeu plus tard. »). It replaces the modelled drips and the raised dome of the sections above; the slime rests on the ground ([DEC-12](../design/decisions/DEC-12-world-scale-and-slime-size.md)).

Lead's working assumptions, not user decisions: rest (gelatinous) state only; the two emitters of sheet 1; one drop at a time per emitter, a few seconds apart and randomised; drops kept small so they do not read as hunger or damage (DEC-19 risk).

### Method

Material-driven, not Niagara: each emitter is one small translucent mesh component whose material moves its vertices (world position offset) along a fixed timeline. It needs no particle system, no tick and no Blueprint logic per frame, and it was the cheapest method to build and drive by script.

| Phase (seconds into a drop) | Shape |
|---|---|
| 0 to 0.9 | A bead swells out of the base lip, flattened against the body at first. |
| 0.9 to 1.6 | The bead slides down and stretches into a teardrop whose neck stays attached to the lip. |
| 1.6 to 1.75 | The neck releases and the drop falls under `FallGravity`. |
| 1.75 to 2.4 | The drop flattens into a small puddle on the floor and fades out. |

The fall is short (the lip is 1 to 1.5 cm above the floor), so most of the motion is the stretch; `FallGravity` defaults to 80 cm/s², slower than real gravity (980 cm/s², a 55 ms fall nobody would see), as a readability choice.

### Assets and placement

All under `/Game/_Volvacslime/Characters/SlimeSpecimen/V2/`, created by this run.

| Asset | Content |
|---|---|
| `M_Slime_Specimen_V2_Drip_Proto` | Translucent, Unlit, front faces only. Vertex Custom node: drop timeline and shape in component space, converted to world space so the actor scale carries over. Pixel Custom node: jelly bands from the view angle (dark rim to mid and acid greens), a small highlight on the upper left in view space, the `SceneBrightness` hook of `MPC_Slime_Specimen_V2_Scene`, and the fade. |
| `MI_Slime_Specimen_V2_Drip_A_Proto`, `MI_Slime_Specimen_V2_Drip_B_Proto` | One instance per emitter: `Seed` 0.17 and 0.61 (so the two emitters drip at different times), `LipHeight` 1.5 and 1.0, `MeshRadius` 160. |
| `BP_Slime_Specimen_V2_Preview` | New components `DripA` and `DripB` (engine mesh `/Engine/EngineMeshes/Sphere`, 528 triangles, no shadow, no collision, no custom depth) attached to the root; new variable `DripIntensity` (float, default 0.3, instance editable, category Drips). The construction script, after `ApplyCoreColor`, sets `DripIntensity` on both drip materials and hides both components when it is 0. Body, core light and the CoreColor driver are unchanged. |

| Emitter | Component location (cm, Unreal) | Yaw (local +X points out of the body) |
|---|---|---|
| A (back, screen right in front view) | (-8.52, -8.52, 1.5) | -135 |
| B (front, screen left in front view) | (8.20, 8.20, 1.0) | 45 |

The showcase S02 actor picks the components up from the Blueprint, with `DripIntensity` left at its default; the level itself was not saved (it already had unsaved changes from before this run).

### Parameters

`DripIntensity` is the prototype of `SlimeDripIntensity` (DEC-19, value still TODO(question)). It is set per actor in the Details panel (category Drips) or, later, by gameplay through the same material parameter.

| Parameter | Where | Default | Effect |
|---|---|---|---|
| `DripIntensity` | Blueprint (Details panel), pushed to both materials | 0.3 | 0 hides both drops and their draws. Above 0, the average time between drops per emitter is 2.4 + `BaseGap` / intensity seconds (about 9 s at 0.3, 4.4 s at 1), each drop starting at a random time inside that period; the drop size is multiplied by 0.6 + 0.4 x intensity (capped at intensity 1). Proposed range 0 to 1. |
| `DripScale` | Material instance | 1 | Extra multiplier on drop size. Size steps made by actor scale (12, 24, 36 cm) are followed without it, since the shape is computed in component space. |
| `DropRadius` | Material | 0.8 cm | Drop radius before the intensity and random factors (0.85 to 1.15 per drop); at intensity 0.3 a drop is about 1 cm across. |
| `BaseGap`, `FallGravity` | Material | 2 s, 80 cm/s² | Frequency scale and fall speed. |
| `Seed`, `LipHeight`, `MeshRadius` | Material instance | per emitter | Timing offset, height of the lip above the floor, radius of the mesh used. |
| `MidColor`, `AcidColor`, `RimColor`, `HighlightColor`, `Brightness`, `HighlightIntensity`, `OpacityCenter`, `OpacityRim` | Material | from `MI_Slime_Specimen_V2_Shell_Proto` (Brightness 0.6), opacity 0.8 to 0.97 | Jelly look; the core colour is not used. |
| `DebugTime` | Material | -1 | Capture aid: a value of 0 or more freezes the timeline at that time. |

### Cost

| Measure | Value |
|---|---|
| Particles | 0 (no particle system); at most 2 drops alive, one per emitter. |
| Draw calls | +2 translucent draws (one per component) when `DripIntensity` is above 0, 0 at 0; no shadow and no custom depth draws (counted from the setup, not profiled). |
| Triangles | +1056 (2 x 528); with the 3474-triangle mesh the model is at 4530, under the 5000 budget. Between drops the vertices collapse to one point, so nothing is rasterised. |
| Material (SM6, material statistics) | 406 vertex and 213 pixel shader instructions, 2 samplers (engine), 0 textures of its own. |
| Screen cost | One translucent layer over the drop only: about 40 pixels wide at the 136 cm front camera. |
| Bounds | The engine sphere has 160 cm bounds, so the drop components are not culled separately from the body; a dedicated small drop mesh would fix that in production. |

### Captures

Under `Saved/Screenshots/V2/`. The editor was in the background with its CPU throttle on, so the viewport did not run in real time and the animation could not be watched live; the phase captures freeze the timeline with `DebugTime` (and `Seed` 0) on the placed actor's drip materials, then the values were reset.

| File | Content |
|---|---|
| `Drip_01_forming.png` | Close front view of emitter B: bead on the lip (0.6 s). |
| `Drip_02_stretching.png`, `Drip_02b_stretching_lowpoly.png` | Teardrop with its neck on the lip (1.45 s), with the 960 and the final 528-triangle mesh. |
| `Drip_03_falling.png` | Drop detached, falling (1.68 s). |
| `Drip_04_landed.png` | Flat puddle on the floor, fading (1.9 s). |
| `Drip_05_front_stretching.png` | Standard front view (20 degree field of view, 136 cm) with drop B stretching; drop A is hidden behind the body from this side. |
| `Drip_06_front_intensity0.png` | Standard front view with `DripIntensity` 0: no drop and no drip shape. |
| `Drip_test_stretch.png` | First test with the smaller 0.45 cm radius, judged too small to read. |

VM13 (both drips can be pointed out) is now judged on the effect: drop B reads in the front view while it is alive; drop A only shows from the back or the sides.

## Not verified

The drip effect has no live animation check (the viewport was throttled), no `stat unit` or `stat gpu` figures, no capture at the 12 and 36 cm size steps, no capture of emitter A, and no check that players read it as part of the look rather than mass loss (DEC-19 playtest question). The version 2 proposal above was written without Unreal; only the one-shell, hybrid test and stage 1 sections are measured. Stage 1 has no `stat unit`, `stat gpu`, shader complexity capture, orbit or core colour swap, and the top and three-quarter views were not recaptured after the eye and look polish. The hybrid comparison has no `stat unit` or `stat gpu` figures, no orbit, no core colour swap, and draw calls counted from the setup rather than profiled. Not checked: the v1 material graphs, their instruction counts and lighting mode; whether bloom and auto exposure applied to the showcase captures; premultiplied blending, front-layer translucency reflections and Substrate translucency in 5.8; the Lumen behaviour on translucency and skeletal meshes; the translucent section sort order.
