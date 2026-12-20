# Slime "Specimen" - Character spec

| Field | Value |
|---|---|
| Status | Approved as a base (sheets v1, validated by the user on 2026-11-10, to modify later) |
| Owner | game-designer (intent); art roles own their asset sheets |
| Last updated | 2026-12-08 |
| Source of truth for | The slime's look, sizes, states, reactions and animation base, as read from the sheets |
| Related | [Slime sheets](../reference/slime_sheets/), [sheets review](reviews/slime-sheets-v1-review.md), [consistency review](reviews/gdd-consistency-review.md) (D1 to D12), [decision log](decisions/README.md), [asset sheet](../assets/slime-specimen-asset-sheet.md), tickets T21 to T27 |

**Summary.** The six sheets fix the look and intent of the slime: a translucent layered green jelly with an emissive core, 24 cm wide at the normal step in engine (the sheets say 80 cm; the size is decided in [DEC-12](decisions/DEC-12-world-scale-and-slime-size.md), confirmed after a visual test). Sheet 1 leads the appearance, sheet 2 serves only for depth, gloss and dirt, and the permanent debris of the sheets are removed ([DEC-20](decisions/DEC-20-belly-contents.md)). Mechanics shown on the sheets stay to prototype unless a decision is cited: a "Validated" label on a sheet validates the look, not the mechanic.

Sources (French): `Slime_v1_1_Identite`, `Slime_v1_2_Matiere_Salete`, `Slime_v1_3_Etats_Tailles_Reactions`, `Slime_v1_4_Bouche_Objets`, `Slime_v1_5_Animations_Deplacement`, `Slime_v1_6_Animations_Transformations`.

Tags: C = confirmed as look or intent, P = proposed, T = to prototype.

## Look

| Area | Spec | Tag |
|---|---|---|
| Identity | "Abandoned lab experiment", translucent layered green jelly, "no cute face"; name "Specimen" | C |
| Look reference | « Planche 1 pour l'apparence ; planche 2 seulement pour la profondeur, la brillance et la saleté. » (user, 2026-12-07: « Planche 1 d'abord », [review](reviews/slime-sheets-v1-review.md) choice 7) | C |
| Engine size and pivot | 24 x 24 x 14.5 cm at the normal step in a world at real scale x1; the slime rests on the ground with the silhouette of the sheet; pivot on the ground, centred; front = +X. The sheets' 80 x 80 x 53 cm and "world x10" are outdated; the size is applied by a uniform scale | C; size decided ([DEC-12](decisions/DEC-12-world-scale-and-slime-size.md)) |
| Budget | About 5000 triangles for the mesh | C as a target |
| Layers | Thin glossy skin, cloudy jelly with bubbles, dense dark heart, emissive core with veins; the look follows sheet 1, and the sheet 2 Cycles render guides depth and gloss only | C look; Unreal approach T (T1) |
| Eyes and mouth | Two dark spots floating in the jelly; no mouth at rest; the front face hollows into a funnel to aspirate or spit | C |
| Eye rendering | Soft spots painted in the shell, placed by bones and deformed by the animation, with the small light dot of sheet 1; small, without big highlights ([DEC-05](decisions/DEC-05-tone.md); user, 2026-12-08, [review](reviews/slime-sheets-v1-review.md) choice 6) | C |
| Fixed debris | None: the screw, glass shard and "EXP-07" label of the sheets are removed; the core stays, as part of the body ([DEC-20](decisions/DEC-20-belly-contents.md)) | C; decided |
| Drips | A permanent animated visual effect, not fixed geometry: from time to time a drop forms, stretches, falls and disappears, without changing the mass; adjustable intensity; placement and behaviour by state are open ([DEC-19](decisions/DEC-19-slime-drips.md)) | C; decided; values T |
| Belly inventory | Aspirated and kept objects float visibly in the belly and are the only objects visible there ([DEC-20](decisions/DEC-20-belly-contents.md)); no menu; the player scrolls through them and the chosen one is highlighted in the body ([DEC-08](decisions/DEC-08-interface-elements.md)) | C look; T behaviour |

## Body signals

Per [DEC-09](decisions/DEC-09-body-signals.md): core colour = temperature (green normal, blue cold, orange hot, red burning), continuous core intensity = dirt, size = mass, core rhythm and softness = cohesion. A brief core flash signals an event (like, digested) and must not be confused with the intensity. Thresholds and flash values are T.

## Dirt

Dust, soot and mud are substances; the fourth look is clean ([DEC-03](decisions/DEC-03-dirt-and-robots.md)). In the slime rebuild, the dirt looks come later (user, 2026-12-08: « Plus tard (T9) »). Indicative effects from sheet 2, all to tune:

| Coating | Core glow | Heat |
|---|---|---|
| Clean | Strong | Melts fast |
| Dust | Slightly dull | Normal |
| Soot | Very weak | Normal |
| Mud | Weak | Insulated, melts slowly |

| Rule | Tag |
|---|---|
| Mud insulates against heat; soot dims the core | Decided ([DEC-03](decisions/DEC-03-dirt-and-robots.md)); values T |
| Cleaning: water (adds mass) or turning liquid | Decided ([DEC-03](decisions/DEC-03-dirt-and-robots.md)) |
| Dirt does not reduce suction (the sheet's penalty is removed) | Decided ([DEC-03](decisions/DEC-03-dirt-and-robots.md)) |
| Getting dirty: dust, soot, mud, cage sawdust; dirt left on the floor when turning liquid | P |
| No threat for now: the dimmed core is a visual signal of dirt; stealth ("surveillance" and "cleaners" columns of sheet 2) is set aside until the pre-production playtest | Decided ([DEC-03](decisions/DEC-03-dirt-and-robots.md)) |

## States and sizes

| Item | Spec | Tag |
|---|---|---|
| States | Frozen, gelatinous, hot liquid, burning; mass kept across states; auto return to gelatinous ([DEC-01](decisions/DEC-01-temperature-states.md)) | T |
| Liquid look | The same model flattens; a separately modelled puddle is allowed if the image does not convince (user, 2026-12-08: « Os, repli en mesh séparé ») | C |
| Burning look | As drawn: a dome with a red core and simple steam, which a later redraw may change (user, 2026-12-08: « Oui, comme dessiné », N9) | C |
| Size steps (slice) | Small x0.5 = 12 x 12 x 7.25 cm (tubes), normal x1 = 24 x 24 x 14.5, large x1.5 = 36 x 36 x 21.75 (pushes medium objects), every step keeping the same ratios and resting on the ground; size model decided in [DEC-02](decisions/DEC-02-size-model.md), step sizes decided in [DEC-12](decisions/DEC-12-world-scale-and-slime-size.md). What fits an opening uses its own fit width and height per step (an Unreal capsule cannot be wider than tall): TODO(question), unreal-engineer | T; sizes decided |
| How steps are made | One model scaled uniformly; different proportions may come later by bones (T22) | Decided ([DEC-02](decisions/DEC-02-size-model.md)) |
| Larger steps (sheet factors, not in the slice) | x2 (breaks weakened things) and x2.5 (max force, few passages), that is 48 and 60 cm at the normal size of 24 cm; the sheets' values of 160 and 200 cm assumed an 80 cm normal step | T |
| Anti-softlock | Spit mass at will, so the slime is never stuck; spitting mass is the spit verb ([DEC-13](decisions/DEC-13-verb-hierarchy.md)) and lets the slime come back after growing ([DEC-16](decisions/DEC-16-drinking-water.md)) | Decided as the way back; rules T |

## Objects and digestion

| Item | Spec | Tag |
|---|---|---|
| Objects by free volume | Small: stored, floats; medium: stored, deforms the silhouette, slows; too big: cannot swallow, push or stick to it | C |
| Swallowing | Small objects go through the opening; medium ones are engulfed by the spreading jelly | C |
| Digest | The object disappears and gives mass (a toxic object removes it) plus at most one bonus; aspirating and keeping give nothing; no combination in the belly in the slice ([DEC-04](decisions/DEC-04-digestion-output.md), [DEC-17](decisions/DEC-17-belly-crafting.md)) | Decided; values T |
| Taste | The body likes or rejects and shows a sign of the property (for example the jelly sticks or crackles), with no text or interface; a toxic object is rejected ([DEC-14](decisions/DEC-14-taste-output.md), [DEC-04](decisions/DEC-04-digestion-output.md)) | Decided; signs T |
| Loop | To swallow bigger, grow; to grow, drink (or digest); spit to shrink; unlimited water is allowed ([DEC-16](decisions/DEC-16-drinking-water.md)) | Drinking and spitting back decided; values T |

## Reactions and animation

| Item | Spec | Tag |
|---|---|---|
| Reactions (replace the UI) | Look, taste likes, taste rejects, alert, effort, fatigue; short and stackable | C look; triggers T |
| Voice | Jelly noises and small vocalisations accompany the reactions, without words ([DEC-15](decisions/DEC-15-slime-voice.md)) | Decided; sounds T |
| Animation base (durations to tune) | Idle 2 s; hops 0.6 s loop; jump 1.2 s; aspirate 0.8 s; engulf 1.4 s; spit 0.7 s; digest 2 s; grow or shrink 0.8 s per step; spit mass 0.6 s; melt and reform 1 s + 0.8 s; freeze or thaw 1.2 s | C base; T durations |
| Drawn effects and objects | Placeholder shapes are enough to read the animations (user, 2026-12-08: « Versions simples ») | C |
| Rig | root to body_low, body_mid, body_top, eye_L, eye_R; mouth = morph target; frozen = mesh or state shader; core = material parameter; the eyes and the liquid follow the user's answers above | P, to confirm with the unreal-engineer and the technical-artist |

On 2026-12-08 the user asked for a complete rebuild of the slime following the sheets, animations included, with the go-ahead limited for now to stage 1, rest mesh and materials ([review](reviews/slime-sheets-v1-review.md#slime-rebuild-answers-2026-12-08)).

A disposable prototype base mesh of this character exists ([asset sheet](../assets/slime-specimen-asset-sheet.md), ticket T21); final modelling is still scheduled later. The prototype described there has modelled drips, a raised dome and fixed debris, which [DEC-19](decisions/DEC-19-slime-drips.md), [DEC-12](decisions/DEC-12-world-scale-and-slime-size.md) and [DEC-20](decisions/DEC-20-belly-contents.md) replace. The user found that version 1 of this prototype did not look like the sheets: version 2 follows the option « B, comme les planches » ([asset sheet](../assets/slime-specimen-asset-sheet.md), [rendering budget](../techart/slime-prototype-rendering-budget.md)). The slime mesh in `Content/_Volvacslime/Characters/Slime` was only a test: it is not this character (user, 2026-11-13).
