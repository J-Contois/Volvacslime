# DEC-29 Cage exits and the lab opening section - Decision record

| Field | Value |
|---|---|
| Status | Decided (the cage, its two exits and the opening section); the rules marked proposed wait for the user |
| Decided by | user, 2026-12-10 |
| Owner | game-designer (writes the record; the user decides) |
| Last updated | 2026-12-10 |
| Related | GDD chapters [6](../gdd/06-mechanics-and-systems.md), [7](../gdd/07-world-and-levels.md), [9b](../gdd/09b-staging.md), [9c](../gdd/09c-sound.md); [mass, verbs and states brief](../briefs/mass-verbs-states-design-brief.md) rules 50 to 57; [DEC-01](DEC-01-temperature-states.md), [DEC-02](DEC-02-size-model.md), [DEC-07](DEC-07-no-explicit-help.md), [DEC-10](DEC-10-cage-and-phases.md), [DEC-16](DEC-16-drinking-water.md), [DEC-21](DEC-21-cage-and-room-discovery.md), [DEC-26](DEC-26-building-power-state.md); review items N1, N8; tickets T7, T13, T27, T32 |

**Summary.** The slime starts in a cage standing on a table in the central lab room and leaves it in one of two ways: drink at a trough until it swells and breaks the cage, or melt under a heat lamp and pass the grille at the end of a pipe. These two exits replace the earlier proposal (metal weight on a glass panel, bottle on a live cable); the large step breaks the cage, the lamp's beam falls on the sleeping spot away from the pipe, spitting and eating are met outside the cage, and the lab room starts a discovery that goes on in every room.

## Question
How does the slime leave the cage, where does the cage sit, and what does the first playable version cover?

## Decision
User, 2026-12-10:

« La cage n'ai que le point d'apparition du joueur au tout début. Son objectif au départ est de réussir à sortir de cette cage. Il y a différente manière pour y parvenir ce qui permet au joueur de tester quelque mécanique. Cette cage se situe sur une table dans la pièce centrale du laboratoire, donc ce n'ai pas une pièce la cage mais est dans la pièce du laboratoire. [...] * Boire de l'eau dans un abreuvoir pour gonflé et casser la cage de l'intérieur. * Un moyen de sortir par un tuyau. Au bout de ce tuyau, il y a une grille qui empêche le slime de sortir et l'objectif étant qu'il doit pouvoir devenir liquide pour passer à travers les petits trou de la grille. »

Then: old exits « Les tiennes les remplacent »; how the slime turns liquid « Lampe chauffante » (shown: « A heat source in the cage: it gets close, melts, passes the grille, then returns to normal as it cools. »); scope « La cage n'ai pas un niveau, il faut que la pièce du laboratoire ou la cage est situé doit faire partie du tuto. »

1. The cage is only the spawn point at the very start; the first goal is to get out of it.
2. There are several ways out, so the player tries some mechanics.
3. The cage stands on a table in the central room of the lab; it is not a room or a level.
4. Exit by size: drink at a trough in the cage, swell and break the cage from inside.
5. Exit by state: a pipe ends in a grille with small holes that only a liquid slime passes; a heat lamp in the cage melts the slime, which passes the grille and returns to normal as it cools.
6. These two exits replace the metal-weight and bottle exits.
7. The lab room around the cage is part of the opening section ("tuto").

**Answers, user, 2026-12-10.** Size: « La grande taille » (shown: "36 cm, the largest of the 3 existing sizes. The cage must therefore be small, instead of the current 56 cm greybox."). Lamp: « La lampe chauffante projettera  son rayon chauffante au dessus de là ou de base le hamster dors dans la cage. Quand le slime sera au contacte de la lumière, il commencera à fondre et à devenir liquide. Après quelque seconde, il commence à redevenir à la température normale de son environnement. Sa permet au joueur d'avoir un premier contacte avec la lumière chauffante et le laisser réfléchir sur son utilité au lieu d'avoir directement la lumière chauffante chauffée le tuyau ou l'avoir juste à côté de la grille. » Cage content: « cracher et manger sera appris en dehors de la cage. L'objectif c'est que tout au long du jeu, le joueur découvre des mécanique du jeu dans les différentes pièces du level. Le tutoriel se fait tout au long du jeu après à voir commencer représenter ce tutoriel. »

8. The large step (36 cm) breaks the cage, so the cage is small: its interior is smaller than the large step and larger than the normal step.
9. The lamp's beam falls on the cage's sleeping spot, where a hamster would sleep. Contact with the light melts the slime; a few seconds after leaving it, the slime is back at room temperature. The lamp is deliberately away from the pipe and grille, so the player meets the light first and works out its use.
10. Spitting and eating are met outside the cage. Mechanics are discovered in the different rooms all through the game: the tutorial starts here and goes on.

**Waking by the beam, user, 2026-12-10.** Asked « Le slime se réveille-t-il juste à côté du rayon de la lampe ? » (shown: the hamster's sleeping spot, under the beam, is also where the slime appears and reappears after a defeat), the user answered « Oui, à côté ».

11. The slime wakes, and rebuilds after a defeat in the cage, beside the lamp's beam, not in it; it goes into the light by its own choice (brief rule 56).

## Options considered
Old exits: keep them beside the new ones, or replace them (chosen). Liquid state: a heat lamp in the cage (chosen); the other options shown are not recorded.

## Recommendation (proposed, not decided)
- **P1, growth breaks the cage.** [DEC-02](DEC-02-size-model.md) rule 5 refuses growth without room. Needed exception: when a step growth is blocked only by objects marked growth-breakable whose `GrowthBreakStep` is at or below the target step, the growth happens and those objects break; otherwise growth is refused with "too tight". The cage is the only growth-breakable object of the slice.
- **P2, the lamp never burns.** `HeatLampZoneTemperature` lies between `TempThreshold_Melt` and `TempThreshold_Burn`, so the lamp gives hot liquid only.
- **P3, the liquid lasts the way.** The way from the beam's edge through the pipe to the grille stays below the liquid time times the liquid speed; a slime that cools on the way returns to gelatinous where it fits and can try again ([DEC-01](DEC-01-temperature-states.md), brief rule 53).
- **P4, the cage content (settled by answer 10).** In the cage: sleeping spot, trough, heat lamp, pipe and grille only. Out of the cage: the glass beaker, the pellets, the cracked panel, the water bottle, the frayed cable and its electric lock, the metal weight and the feeder pedal.
- **P5, evident and inventive.** The trough is the evident exit and the lamp and pipe the inventive one (GDD chapter 8).
- **Tuto.** Answer 10 settles it as discovery over the whole game, starting here, in line with [DEC-07](DEC-07-no-explicit-help.md) and rule 4 of [DEC-21](DEC-21-cage-and-room-discovery.md); the user said nothing new about on-screen text, so no explicit help still applies.

## Still open
- The growth exception to DEC-02 (P1).
- Where the pipe ends (on the table or lower), its length, and the longest way from the beam to the grille (P3).
- Where in the lab room spitting and eating are met.
- Where the opening section ends (the lab exit door, or another door of the room), and what else the lab room holds.

## Parameters
`GrowthBreakStep` (large, decided), `HeatLampZoneTemperature` (50 degrees C), `HotLiquidHoldTime` (4 s), `LampToGrilleDistance` (120 cm), `CagePipeLength` (60 cm), `GrilleHoleSize` (2 cm), `LiquidMoveSpeedRatio` (0.6): starting values and ranges in the brief.

## Playtest question
Does a player who finds the trough first still try the lamp and the pipe, and does a player who breaks the cage after a few seconds of drinking feel they found it rather than stumbled on it?

## Impact
GDD chapters 6, 7, 8, 9b, 9c, 11, 12, 13 and 14; brief rules 13 to 15, 35 and 44 to 55; DEC-01, DEC-02, DEC-10, DEC-16, DEC-21, DEC-24, DEC-25, DEC-26, DEC-27 annotated; the hot liquid part of T7 enters the cage scope; T13, T27 and T32 change (cage size, trough, lamp, pipe and grille).
