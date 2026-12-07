# DEC-03 Dirt and robots - Decision record

| Field | Value |
|---|---|
| Status | Decided |
| Decided by | user, 2026-11-10 (suction penalty) and 2026-12-07 (coatings, cleaning, robots, stealth) |
| Owner | game-designer |
| Last updated | 2026-12-07 |
| Related | [DEC-09](DEC-09-body-signals.md), review items D5, D6, D8, G1, G12; tickets T6, T9, T24, T28; risk R13 |

**Summary.** Dust, soot and mud are substances that coat the slime: mud insulates against heat, soot dims the core, and the slime is cleaned in water (gaining mass) or by turning liquid. Dirt does not reduce suction, robots are out of the vertical slice, and stealth is set aside until the pre-production playtest.

## Question
Is dirt a gameplay system or only visual, and are the surveillance and cleaner robots of the sheets in the vertical slice?

## Decision
User, 2026-11-10: removing the dirt-linked penalty is "a good idea" (frustrating, no real choice; dirt already has a cost, a dimmer core, and a benefit, stealth).

User, 2026-12-07, shown that « la pénalité d'aspiration est déjà retirée », chose « Revêtements, sans robots » (option B below):

« Poussière, suie et boue sont des substances : la boue isole de la chaleur, la suie ternit le noyau. Lavage dans l'eau (+ masse) ou en devenant liquide. Robots écartés de la tranche verticale. »

1. Dust, soot and mud are substances.
2. Mud insulates the slime against heat.
3. Soot dims the core.
4. The slime washes in water, which adds mass, or by becoming liquid.
5. Robots are out of the vertical slice.
6. Dirt does not reduce suction.

**Stealth.** User, 2026-12-07, chose « Aucune menace pour l'instant »:

« Le noyau terni reste un signal visuel de saleté ; la furtivité est mise de côté jusqu'au playtest de pré-production. »

7. There is no threat for now.
8. The dimmed core remains a visual signal of dirt.
9. Stealth is set aside until the pre-production playtest.

## Still open
- What dirties the slime (sheet 2 lists dust, soot, mud and cage sawdust).
- The gameplay effect of dust, and the core intensity per coating (sheet 2 gives indicative values).
- Whether only one coating is carried at a time.
- Whether the dirt stays on the floor when the slime turns liquid.
- Stealth, and any threat or fixed sensor that would use the glow: reconsidered at the pre-production playtest.
- Robots after the vertical slice.
- Mass gained by washing (water also gives mass when drunk, [DEC-16](DEC-16-drinking-water.md)).

## Options considered

| Option | Principle | Benefits | Risks |
|---|---|---|---|
| A. Visual dirt, no robots | Dirt is only a material parameter | Minimal cost, no AI | Dirt tells nothing, against the user's pillar 1; loses "clean and dirty both have advantages" (sheet 2) |
| B. Dirt as a coating in the property system, no robots (chosen) | Dust, soot and mud are substances: mud insulates, soot dims the glow; one coating at a time; clean in water (+ mass) or by turning liquid (dirt stays on the floor); a fixed sensor instead of a robot if the glow needs a use | Dirt matters through existing systems, no AI; inventive solutions (mud to cross a hot zone); cheap | Stealth stays thin; dirt on translucent jelly depends on the Substrate test (T1) |
| C. Full sheet model | Four coatings and two robot types (surveillance by glow, cleaners by dirt) | Richest; dirt and glow fully meaningful | AI, perception, navigation at the slime's scale in a real-scale world ([DEC-12](DEC-12-world-scale-and-slime-size.md)), robots to model and animate without an artist; no failure state defined (G12); against the GDD rule that the game is complete without optional parts; maximum R13 risk |

## Recommendation
B, with robots out of the vertical slice and the suction penalty removed because it weakens the central verb. Serves pillars 1 and 2 without an AI system.

## Parameters
`CoatingType` (clean, dust, soot, mud), `Coating_HeatExchangeMultiplier`, `Coating_GlowMultiplier`, `Coating_AspirationMultiplier` (1.0, no penalty), `WaterCleanMassGain`, `LiquidCleanLeavesDecal` (yes or no, open). Values TODO, indicative per sheet 2.

## Playtest question
Did the player use mud or soot on purpose at least once?

## Impact
T9 (dirt prototype: coatings, mud heat effect and cleaning are in; robots and stealth are out), T24 (slime material), T6 and T28 (no longer waiting for this decision), R13.
