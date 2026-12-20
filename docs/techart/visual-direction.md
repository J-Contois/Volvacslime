# Cage vertical slice - Visual direction brief

| Field | Value |
|---|---|
| Status | Draft |
| Owner | technical-artist |
| Last updated | 2026-12-09 |
| Source of truth for | Look rules, lighting and post-process concept, VFX list, rendering experiments, profiling plan and provisional T2 asset budgets for the cage slice |
| Related | [Completeness review](../design/reviews/gdd-completeness-review.md) (gap B3, items C25, N22), [bible](../PROJECT_BIBLE.md), [rendering budget](slime-prototype-rendering-budget.md), [slime asset sheet](../assets/slime-specimen-asset-sheet.md), [DEC-24](../design/decisions/DEC-24-visual-direction-choices.md), [DEC-26](../design/decisions/DEC-26-building-power-state.md), [DEC-22](../design/decisions/DEC-22-authored-shot-control.md), [DEC-21](../design/decisions/DEC-21-cage-and-room-discovery.md), [DEC-05](../design/decisions/DEC-05-tone.md), [DEC-12](../design/decisions/DEC-12-world-scale-and-slime-size.md), [DEC-19](../design/decisions/DEC-19-slime-drips.md), [DEC-20](../design/decisions/DEC-20-belly-contents.md), [DEC-01](../design/decisions/DEC-01-temperature-states.md), [GDD 9b staging](../design/gdd/09b-staging.md), [GDD 10 technical direction](../design/gdd/10-technical-direction.md), [backlog](../planning/tickets.md) (T1, T2, T3, T24, T37, T41) |

**Summary.** A short brief for the look, lighting, post-process, Niagara and material effects, rendering experiments and profiling of the cage slice, with provisional asset budgets. It is a proposal: nothing here is built, no value is measured on a target machine (hardware is open, Q7), and the user validates every choice; the seven rendering choices of section 6 are decided as starting points ([DEC-24](../design/decisions/DEC-24-visual-direction-choices.md)), and the power state of the lights follows [DEC-26](../design/decisions/DEC-26-building-power-state.md). Template: [knowledge page](../agents/templates/knowledge-page.md) header and summary, with the five sections fixed by the brief (the asset-sheet template is for one asset and does not fit).

**Source.** User choice of 2026-12-09 for gap B3, "Brief de direction visuelle": « Un court document (éclairage, post-traitement, liste d'effets Niagara) avec les budgets du ticket T2, écrit maintenant. »

**Context.** Course Block 2 asks to understand and use Unreal's graphics pipeline (materials, shaders, VFX, Niagara, lighting, post-processing, advanced systems) with profiling and GPU optimisation. Fixed inputs: UE 5.8, Windows only, a low camera "tiny in a giant place" ([DEC-12](../design/decisions/DEC-12-world-scale-and-slime-size.md)), an unsettling and poetic tone ([DEC-05](../design/decisions/DEC-05-tone.md)), a world at real scale, a 14.5 cm slime at the normal step. The cage content is proposed in [GDD chapters 6 and 7](../design/gdd/06-mechanics-and-systems.md) (beaker, pellets, water bottle, feeder pedal, metal weight, cracked panel, frayed cable with its lock, and the cage tunnel and nest), its place in the building is open (N8), and placement and measures belong to the cage level document (T13). The heat lamp and the vent grille moved to later rooms ([DEC-21](../design/decisions/DEC-21-cage-and-room-discovery.md)); the real-scale measures used here come from the DEC-12 scale test.

## 1. Look

Sheet 1 ([Slime_v1_1_Identite](../reference/slime_sheets/Slime_v1_1_Identite.png)) leads the look; sheet 2 ([Slime_v1_2_Matiere_Salete](../reference/slime_sheets/Slime_v1_2_Matiere_Salete.png)) only guides depth, gloss and dirt (user, 2026-12-07). Neither sheet draws an environment: the only environment cue is the dark backdrop and cold cyan floor-edge light of the sheet 2 render panel ("Rendu de référence").

### 1.1 Palette and mood

| Id | Rule | Serves | Side-by-side check against sheet 1 |
|---|---|---|---|
| LR1 | The slime greens stay acid, mid and dense under cage lighting, with no grey or milky wash. | Readable hero | Capture the front view next to the "Face" views and the first three swatches of the "Palette" panel. |
| LR2 | The slime is the most saturated object of every frame and its core is the brightest point. | The body is the dashboard (pillar 1) | Put the capture next to the "Face" view: the core halo is the strongest light in both. |
| LR3 | The environment is dark, cold and desaturated, near black blue-grey like the sheet backdrop. | Unsettling tone, DEC-05 | Compare the capture backdrop with the sheet 1 background and the sheet 2 render backdrop. |
| LR4 | Warm light appears only in hot zones and blue-white only in cold zones, always less saturated than the matching core swatch. | Temperature readable twice, zone and body (DEC-01, DEC-09) | Compare zone light with the "Noyau : chaud" and "Noyau : froid" swatches of the "Palette" panel. |
| LR5 | Eyes stay small dark spots with a pinpoint light dot after bloom and grading. | No cute face, DEC-05 | Crop the eyes of the capture next to the "Face" eyes at the same width. |
| LR6 | The jelly keeps its dark rim, pale inner band and dark heart in every lit zone. | Depth of the layered jelly | Compare the rim and heart of the capture with the "Face" and "Dessus" views. |

Mood in one line: a dark, cold, decayed lab where the slime is a small living green light. Tone comes from emergency lighting, silence, decay and traces (DEC-05), not from effects.

### 1.2 Lighting concept for the cage (proposed)

| Element | Concept | Gameplay or tone purpose | Check |
|---|---|---|---|
| Ambient | Near-zero sky and fill, cold tint, no sun; fully dynamic (`r.AllowStaticLighting=False`). | Dark base so the core light reads (LR3). | Dark pockets reach near black in the capture. |
| Key sources | The building already runs on backup power ([DEC-26](../design/decisions/DEC-26-building-power-state.md)): a few far, shadow-casting amber emergency lights with a slow pulse, on from the first frame and never cut. Beside them, a few ceiling lights and the lock indicator on one failing cage circuit, one of them a weak flickering cold tube at the start. | Backup power and abandonment (GDD section 1, DEC-05); the cage circuit is the cable clue ([GDD 9b](../design/gdd/09b-staging.md)). | Pulse and flicker are visible in a 10 s capture; the cage-circuit lights are distinguishable from the emergency lights. |
| Slime core light | Point light at the core: colour = core colour (temperature), intensity = dirt, brief pulse = event ([DEC-09](../design/decisions/DEC-09-body-signals.md)). | Gameplay light that shows the way into dark pockets and reads dirt by pool size and dimness. | Pool visible on the floor as in sheet 1 "Face" glow; soot makes it smaller and dimmer. |
| Dark pockets | Under furniture and in the cage tunnel stay almost unlit. | The player goes in and uses the core light; no marker (DEC-07). | Props are readable only inside the core pool. |
| Rest zone | One steady practical light that never flickers (GDD section 7: rest point visibly marked). | Safe place. | The only non-pulsing light in the room. |
| Temperature zones | Hot zone: low orange practical and steam; cold zone: blue-white fill and frost on surfaces. | Zone temperature before touching (LR4). | Zone swatch less saturated than the core swatch. |

Colour collision to test: amber emergency light against the orange and red core states (DEC-09); the pulse, the distance and a lower saturation must keep them apart. The red E1 beacon (V15) is a second red light outside a hot zone, short-lived, and must stay apart from the burning core state too. TODO(question) user judgment on the first capture, including whether the beacon is an accepted exception to LR4.

Light states of the cage (the events and their timing are in [GDD 9b](../design/gdd/09b-staging.md), the power state in [DEC-26](../design/decisions/DEC-26-building-power-state.md); this table only gives what the lighting must be able to switch, for T37 and T41):

| Light group | Start | E1 (panel breaks) | E2 (power cut) | Check |
|---|---|---|---|---|
| Amber emergency lights (V7) | On, slow pulse | Unchanged | Stay on | Never off in any capture of the cage. |
| Cage-circuit ceiling lights and lock indicator (V7) | On; one weak light flickers | Unchanged | Go out; the lock indicator goes dark | Dark pockets deepen at E2 while the emergency pulse remains. |
| E1 alarm beacon (V15) | Off | Red, turning, then dies with the alarm | Not specified when E2 came first | Visible in a short authored shot toward the event while the player keeps control ([DEC-22](../design/decisions/DEC-22-authored-shot-control.md)). |

TODO(question) game-designer: does the E1 beacon still turn on when the cage circuit is already cut (DEC-26 says only that the alarm does not sound), and is the rest-zone light on the emergency lights (it then survives E2) or on the cage circuit?

### 1.3 Post-processing stack (proposed)

One global post-process volume with the project look; local volumes only with a reason (technical-art skill). Project defaults today: auto exposure on with extended luminance range, local exposure contrast 0.8 (`Config/DefaultEngine.ini`, read only).

| Effect | Setting direction | Serves | Avoid | Check against sheet 1 |
|---|---|---|---|---|
| Exposure | Fixed or a narrow auto range, with a small per-zone bias. | Dark room stays dark and the core glow stays readable; consistent captures. | Wide auto exposure, which lifts the dark and flattens the mood. | Core brightness and backdrop darkness match the "Face" view in every zone. |
| Bloom | Moderate, threshold above the jelly, driven by the core and emergency lights. | Core halo and light dots (LR2). | Bloom on the eye dots (LR5) or on the pale band. | Eye dots and halo size against the "Face" view. |
| Colour grade | One LUT: cold desaturated shadows, slime greens untouched, warm only in the hot zone. | LR1, LR3, LR4. | A global green tint, which hides the slime. | The three greens of the "Palette" panel remain separable. |
| Depth of field | Subtle far-only blur, focus on the slime, strong only in aim mode if tested. | Giants out of focus beside a sharp small body (DEC-12). | Tilt-shift band or near blur (dollhouse view is not wanted, DEC-12). | The slime is as sharp as the "Face" view at any focus distance. |
| Vignette | Light, to pull the eye to the centre. | Focus on the slime. | A heavy vignette that hides side passages. | Corners of the capture stay readable. |
| Others | No outline pass, no chromatic aberration, no lens flare, no extra motion blur. | Camera comfort (GDD section 3) and the sheet 1 look. | Effects that the sheets do not show. | No outline or fringe around the slime silhouette. |

To verify: how the translucent unlit hybrid shell interacts with depth of field and exposure; its `Brightness` and `SceneBrightness` hook compensates scripted room darkness, not post exposure.

## 2. VFX list for the cage

Cost class is an estimate on the development machine, to be replaced by the measures of section 4: low = negligible next to the frame, medium = visible in `stat gpu`, high = can drive the frame. Naming: `NS_`, `M_`, `MI_` prefixes; folder under `Content/_Volvacslime/`: TODO(question) Q8.

| # | Effect | Purpose | Trigger or state | Block 2 learning goal | Cost | Source |
|---|---|---|---|---|---|---|
| V1 | Slime drips (built) | Permanent life of the body | Always; `DripIntensity` 0 to 1 | Vertex animation in a material, parameters from Blueprint | Low | DEC-19; 2 translucent draws, 213 pixel instructions |
| V2 | Core glow and light | Colour = temperature, intensity = dirt | Always; colour by state | One script driving emissive, light and bloom together | Low | DEC-09, DEC-01 |
| V3 | Core flash | Event signal (liked, digested) | On event | Pulses on the same driver without confusing intensity | Low | DEC-09 |
| V4 | Frozen look and frost | Frozen state: facets, frost, blue core | Frozen state, 1.2 s transition | State blend in a shader, packed-mask channels | Low to medium | DEC-01, [rendering budget](slime-prototype-rendering-budget.md) |
| V5 | Burning steam | Danger read of the burning state | Burning state | Niagara GPU sprites with user parameters | Medium | DEC-01 ("simple steam") |
| V6 | Dirt coatings | Dust, soot, mud on the body | Contact with dirt | Material layers and shader cost control | Medium | DEC-03, sheet 2 "Effets de la saleté" |
| V7 | Building lights: amber emergency lights, cage-circuit lights and lock indicator | Backup power, tone, zone read; the cage circuit is the cable clue | Emergency lights always on with a slow pulse, never cut; cage-circuit lights and lock indicator on, then off at E2 | Several lights, shadow cost, light pulses, a world event switching a light group | Medium | GDD section 1, [DEC-26](../design/decisions/DEC-26-building-power-state.md), [GDD 9b](../design/gdd/09b-staging.md) |
| V8 | Ceiling drips and floor ripples | Decay, pumps stopped | A few fixed places, always | Small CPU Niagara emitter plus a material ripple | Low | GDD section 1 ("dripping") |
| V9 | Sparks | Frayed cable danger and clue; the short circuit of E2 | Flash at intervals at the live cable, on contact, and a burst with a bang at E2; later also alcohol and spark | Event-driven Niagara with a short light | Low to medium | GDD sections 6, 7 and 9b |
| V10 | Vent or pipe steam | Hot zone read | Constant in a hot zone | Niagara with fog interaction | Medium | Proposed placement (GDD biome table) |
| V11 | Dust motes in light | Makes beams and the core pool readable; decay | Always in lit areas | GPU particles, compared with volumetric fog | Low to medium | Proposed |
| V12 | Break dust and fragments | Feedback of the break verb | When an object breaks | Niagara fed by Chaos events; fragment limit (T12) | Medium | Proposed (verb in GDD section 2) |
| V13 | Aspiration stream | Feedback of the first verb | While aspirating | Attractor toward the mouth plus the mouth ripple in the shell | Medium | Proposed |
| V14 | Water splash and ripple | Feedback of drinking and washing | Entering or drinking water | Niagara plus a material ripple | Low to medium | Proposed (DEC-16, DEC-03) |
| V15 | E1 alarm beacon | Staging of the alarm burst: the chaos has a cost | E1 only, for `AlarmBurstDuration` (initial 4 s) | A turning, moving light with a lit lens and beam, driven by a world event | Low to medium | [GDD 9b](../design/gdd/09b-staging.md) E1 and lighting beats |

Block 2 minimum, whatever the cage content: V1 to V3, V7, V8, V12, V13 (accepted, [DEC-24](../design/decisions/DEC-24-visual-direction-choices.md) choice 3). Proposed addition, not yet decided (completeness review C25): V9 and V15, because the frayed cable and the E1 and E2 events of the cage need them; the user decides in section 6. V4 to V6 and V10 need a heat or cold source, which the cage no longer has (heat lamp and vent grille moved to later rooms, [DEC-21](../design/decisions/DEC-21-cage-and-room-discovery.md)) and the first playtest scopes. VFX rules: user parameters for colour, scale and intensity; fixed bounds; distance culling and scalability per quality level; GPU simulation only for large counts.

## 3. Rendering systems to exercise on purpose

Project config today (`Config/DefaultEngine.ini`, not changed): Lumen GI and reflections, Virtual Shadow Maps, Substrate, mesh distance fields, MegaLights enabled for the project, hardware ray tracing on. The bible recommendation T3 to disable hardware ray tracing is not applied ([bible](../PROJECT_BIBLE.md), Platform). Details specific to 5.8 are checked against Epic's documentation before use (GDD section 10).

| System | Experiment | Measure that proves it |
|---|---|---|
| Lumen in an enclosed lab | Tune the post-process Lumen settings (scene lighting and final gather quality, trace distance sized to the cage) and compare software and hardware Lumen with a console toggle, not an ini change; check small props and light leaks in dark pockets. | Lumen passes in `ProfileGPU`, Lumen scene view mode, screenshots from one camera in a dark pocket. |
| Core light and Lumen | Confirm that the skeletal translucent slime does not bounce light on its own (rendering budget note) and that the point light does the job. | Capture with and without the light; floor pool and prop bounce visible. |
| Virtual Shadow Maps | Several shadow-casting practicals plus the moving core light; test cached against uncached pages and a contact shadow under the 14.5 cm slime. | `stat gpu` shadow depth time with the core light moving or still, VSM visualization, contact shadow present in the capture. |
| Nanite on props | Nanite on static opaque props (furniture, cage bars, pipes); never on the slime (skeletal, translucent) nor on translucent or masked materials. | Nanite visualization modes, base pass and Nanite lines of `stat gpu`, memory, against the same props without Nanite. |
| Translucency and Substrate (T1) | Compare the hybrid unlit shell, a legacy translucent shell and a Substrate translucent shell at the stress case (x1.5, 50 percent of a 1920 x 1080 viewport). | Pixel instructions, shader complexity view, translucency time in `stat gpu`; written go or no-go. |
| Custom depth | Keep the depth gate of the shell (floor stays opaque, stored objects fade); test the cost of the extra custom depth draws. | Custom depth line in `stat gpu`, draw call count, no floor leak in the capture. |
| MegaLights | Same scene with 8 to 12 shadow-casting small lights, MegaLights on against Virtual Shadow Map lights; status and limits in 5.8: TODO(question) to verify in Epic's documentation. | `stat gpu` time and visible noise in dark pockets, one camera. |
| Hardware ray tracing (T3, open) | A/B on the same scenes (software against hardware Lumen, ray tracing memory) to feed the T3 choice; the decision stays with the user and depends on the hardware (Q7). | Frame time, GPU memory, Lumen quality in dark and reflective areas. |
| Volumetric fog and light shafts | Local fog and beams under the emergency lights, compared with dust-mote particles (V11). | Volumetric fog line of `stat gpu`, readability of beams in the capture. |
| Shader complexity | Run the shader complexity and quad overdraw views on the cage with the slime and every VFX alive. | No red at the stress case for the slime; overdraw screenshots before and after. |

## 4. Profiling plan

| Tool | Use |
|---|---|
| `stat unit`, `stat fps` | Frame, game, draw and GPU thread times; the first number of every row. |
| `stat gpu`, `ProfileGPU` (GPU Visualizer) | Cost per pass: Lumen, shadows, base pass, translucency, post. |
| `stat scenerendering` | Draw calls and mesh draw counts. |
| View modes | Shader complexity, quad overdraw, light complexity, Nanite visualization, Lumen scene. |
| Unreal Insights | CPU and GPU timeline for spikes; deeper analysis may go to a performance specialist. |

Method: 1920 x 1080 at 100 percent screen percentage, a standalone game or packaged run (the editor viewport and a background editor throttle give wrong times, see the rendering budget), a saved camera per scene, vsync off, a warm-up of 10 s, the average of about 300 frames, and the machine written next to every row (GPU, driver, CPU, RAM, engine build).

| Scene | Moment | What it stresses |
|---|---|---|
| P1 | Empty cage, slime idle | Baseline |
| P2 | Slime at x1.5 covering 50 percent of the screen | Translucent fragments (stress case of the [rendering budget](slime-prototype-rendering-budget.md)) |
| P3 | Dark pocket with the moving core light | Lumen, Virtual Shadow Maps, MegaLights |
| P4 | Widest view over the cage with every light and V7 (cage circuit on, then cut), V8, V11 | Lights, fog, particles, overdraw |
| P5 | Aspirate then break an object (V12, V13) | Peak spike: Chaos fragments and particles |
| P6 | State change with its effect (V4 or V5), if a source exists | Shader blend and steam |

Levers to try, one per row of the report: cut shell instructions toward the 250 to 350 target; fewer translucent layers or smaller coverage; Lumen quality tiers; Nanite on or off per prop family; light attenuation radius and shadows off on small lights; MegaLights; screen percentage with temporal upscaling; GPU or CPU Niagara and particle count by distance; static switches and packed textures; scalability groups for a Low, Medium and High tier.

School deliverable, one table per lever (a new report `docs/techart/cage-perf-report.md` would hold it, proposed):

| Lever | Scene | Camera id | Frame / game / draw / GPU ms before | Same after | Top GPU passes before and after | Draw calls | Shader complexity capture | Verdict |
|---|---|---|---|---|---|---|---|---|
| (one change per row) | P1 to P6 | saved | - | - | - | - | file path | kept or dropped, with the reason |

## 5. Provisional T2 budgets (to validate with the user)

**Provisional: every figure is a proposal to confirm or replace in T2.** The hardware, the memory and build size, and the active-fragment budgets are open: TODO(question) Q7, T12. No hardware specification is assumed.

**Frame-time target (proposed):** 60 fps, 16.6 ms, at 1920 x 1080 on the development machine for the first pass; the minimum spec is TODO(question) Q7.

| GPU pass | Share of the 16.6 ms (proposed, to be replaced by measures) |
|---|---|
| Lumen and shadows | 40 percent |
| Base pass including Nanite | 20 percent |
| Translucency (slime, VFX) | 15 percent |
| Post-process | 10 percent |
| Reserve | 15 percent |

| Category | Triangles | Material slots | Texture resolution | Translucent layers | Pixel shader instructions |
|---|---|---|---|---|---|
| Main character (slime) | 5000 for the whole model, no Nanite (skeletal, translucent); measured 3474, 4530 with the drip effect | 2 (opaque core, translucent shell), plus 2 drip draws | 512 at most for masks (user decision, 2026-11-14) | 1 per covered pixel; about 1.0 M fragments at the stress case, to measure | Shell at most 600 (user), target 250 to 350; measured 600, core 95, drips 213 |
| Prop, small interactive (can be stored) | 500 at most, no Nanite, one LOD | 1 | 512 packed, atlas allowed | 0 (opaque variant while stored) | 250 at most (measured lit opaque reference: 194) |
| Prop, large static (furniture, bars, pipes) | Nanite on, source mesh 50000 at most | 2 at most | 1024 per material set, packed | 0; glass 1, deliberate | 250 at most |
| Environment piece (modular floor, wall, ceiling, window) | Nanite on, 20000 at most per piece | 2 at most, from one master family | 2048 trim or tiling set shared per family | 0; window 1 | 300 at most (dirt, wet and rust by static switches) |
| Non-Nanite exception (masked, translucent, skeletal, heavy WPO) | 5000 at most, 3 LODs | 2 at most | As its class | Deliberate, counted | 350 at most |

Texture density against the low camera (surfaces seen from 14.5 cm) is TODO(question), to measure on the greybox. Slime split, taken as is and not redefined: geometry is one closed outer shell (3074) and the core (400); the shader paints the core glow, veins, bubbles, eyes, heart, rim and highlight; drips are a material-driven effect on two engine-sphere components (+1056); frozen and liquid use bones plus a shader blend ([asset sheet](../assets/slime-specimen-asset-sheet.md), [rendering budget](slime-prototype-rendering-budget.md)).

## 6. Choices for the user

The seven rendering choices of this brief (frame target, exposure, Block 2 VFX minimum, hardware ray tracing, drips, MegaLights, provisional budgets) were accepted as recommended on 2026-12-09 and are decided as starting points: see [DEC-24](../design/decisions/DEC-24-visual-direction-choices.md), which lists them. Every value stays to measure, and the budgets stay provisional.

One choice remains open:

| # | Choice |
|---|---|
| 8 | Staging effects (completeness review C25): add V9 sparks and V15 E1 beacon to the Block 2 minimum, planned in M3 with T37 (recommended, the cable clue and E1 and E2 need them); or keep the minimum of DEC-24 and plan them with the staging work in M4 (T41). |

## Not verified

No Unreal state was opened: every cost class, share and prop budget is an estimate; the measured slime figures come from the rendering budget. MegaLights, Lumen and Nanite behaviour in 5.8 and the interaction of the unlit shell with post effects are unchecked. The cage content is undefined, so the lighting and VFX placement are concepts. `Config/DefaultEngine.ini` was read only. The user compares the look rules with sheet 1; no capture exists yet. DEC-26 and the staging effects V9 and V15 changed no figure: the 8 to 12 light count of the MegaLights experiment, the P4 scene cost and the 15 percent translucency share of section 5 were not recounted for the cage-circuit lights, the beacon and the spark light, and stay to measure. The cost classes of V7, V9 and V15 are estimates.
