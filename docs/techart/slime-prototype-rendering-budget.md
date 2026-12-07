# Slime Specimen prototype - Rendering cost report

| Field | Value |
|---|---|
| Status | Draft |
| Owner | technical-artist |
| Last updated | 2026-11-14 |
| Source of truth for | The provisional rendering and asset budget of the disposable Specimen base mesh prototype, and the rendering side of the T21 prerequisites |
| Related | [Character spec](../design/slime-character.md), [bible](../PROJECT_BIBLE.md), [backlog](../planning/backlog.md) (T1, T2, T21, T24), slime sheets 1, 2, 3 and 6 |
| Source path | none yet (prototype not modeled) |
| Export path | none yet |
| Unreal path | none yet (folder convention: TODO(question) Q8) |

**Summary.** DISPOSABLE PROTOTYPE BUDGET, not a production budget and not a decision. It covers a base mesh with eyes, fixed debris and drips, plus a simple placeholder material, modeled early for a school deliverable. Every figure is an estimate (nothing is modeled or measured), and the hardware target is unknown: TODO(question) Q7.

## Scope and assumptions

- The user authorized this early prototype on 2026-11-14: "Je décide d'avancer ce modèle maintenant pour un rendu scolaire (lundi). C'est une exception explicite de ma part, pas un changement de phase. Tout ce qui est produit est un prototype jetable, étiqueté comme tel."
- Out of scope: the Substrate material (T24), rig (T22), mouth morph (T23), animations (T25).
- Hardware target, frame-time target and camera behaviour at large sizes are unknown: TODO(question) Q7. No millisecond figure is given for that reason; costs are expressed as translucent fragments, texture memory and draw calls.
- Scale: the figures use the 24 x 24 x 16 cm slime (world at real scale) Decided after the visual test, user: « Confirmer 24 cm » (2026-11-14), not the 80 x 80 x 53 cm of the sheets; see the decisions below.
- Bible platform: Lumen kept, hardware ray tracing off (proposed, T3). Skeletal and translucent means no Nanite.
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

**Lumen notes (to verify in 5.8, not tested):** translucent surfaces are not part of the Lumen scene, and skeletal meshes are not captured by Lumen without hardware ray tracing (off), so the core glow will not light the cage by itself; a small point light on the core is the likely answer (unreal-engineer, T24).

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
| Triangles | 5000 at most | about 3970 allocated | none yet |
| Materials | 3 slots at most | 3 slots, 3 instances of 1 master | none yet |
| Texture resolution | 512 prototype | 2 textures at 512 (about 0.5 to 0.7 MiB) | none yet |
| Translucent layers | TODO(question) Q7 | about 1.6 per covered pixel | none yet |

## Not verified

Nothing is modeled, built or measured; the editor was not used. Not checked: whether Substrate is enabled in the project, the Lumen behaviour on translucency and skeletal meshes in 5.8, the translucent section sort order, and every figure above.
