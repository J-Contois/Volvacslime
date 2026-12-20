# DEC-08 Interface elements - Decision record

| Field | Value |
|---|---|
| Status | Decided |
| Decided by | user, 2026-12-07 |
| Owner | game-designer |
| Last updated | 2026-12-07 |
| Related | Open question Q15; pillar 1; review items C6, D11, N10; [DEC-09](DEC-09-body-signals.md); tickets T5, T14, T26, T28 |

**Summary.** Nothing is displayed permanently during play and there is no gauge: the reticle and trajectory appear only in aim mode, belly objects are chosen by scrolling, and the fragment archive is in the pause menu. An accessibility display is optional; the recipe notebook and the playtest fallbacks are open.

## Question
Which interface elements are acceptable, given the GDD belly wheel, reticle gauge, notebook and archive against "no menu" and "no gauge" on the sheets?

## Decision
User, 2026-12-07, chose « Rien de permanent »:

« Réticule et trajectoire en mode visée seulement ; objet du ventre choisi en le faisant défiler (surligné dans le corps) ; pas de jauge ; archive des fragments dans le menu pause ; affichage d'accessibilité optionnel. »

| Element | Rule |
|---|---|
| Permanent display | None |
| Reticle and trajectory | Only in aim mode |
| Choosing a belly object | The player scrolls through the objects; the chosen one is highlighted inside the body |
| Gauges | None |
| Fragment archive | In the pause menu |
| Accessibility display | Optional |

## Still open
- The recipe notebook: whether it exists and where it is shown.
- A selection wheel as a fallback if a playtest shows a problem above N objects (N TODO).
- A cohesion fallback after playtest (reticle ring): the decision says no gauge, so adding one needs a new decision.
- What the accessibility display shows (proposed: state and temperature as text or icon).
- Shape redundancy for core colours (N10).
- Whether the archive is presented as the slime's memory.

## Options considered

| Option | Principle | Benefits | Risks |
|---|---|---|---|
| Nothing permanent (chosen) | Nothing displayed during play; reticle in aim mode; scroll to choose; archive in the pause menu | Serves pillar 1; keeps precision when aiming | Scrolling may be slow with many belly objects; core colours need redundancy (N10) |
| GDD interface | Belly wheel, reticle cohesion gauge, notebook and archive | Quick selection; explicit information | Contradicts "no menu" and "no gauge" on the sheets, and pillar 1 |

## Recommendation
Nothing permanent, with the reticle because precision requires it. Submitted with it, and not in the text the user was shown: a wheel or a reticle ring only as playtest fallbacks, and the archive and recipe notebook as off-game screens presented as the slime's memory.

## Parameters
`BellySelectionWheelThreshold` (N, TODO, only if the fallback is decided), `AccessibilityDisplayEnabled` (optional; default value TODO).

## Playtest question
With nothing permanent on screen, can the player select the belly object they want and tell when cohesion is low?

## Impact
T5 (verbs prototype: selection by scrolling, trajectory), T14 (aim mode), T26 (belly highlight, no gauge), T28 (no longer waiting for this decision).
