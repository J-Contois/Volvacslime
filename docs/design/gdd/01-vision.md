# 1. Vision - GDD chapter

| Field | Value |
|---|---|
| Status | Approved (living document) |
| Owner | game-designer (the user decides every design choice) |
| Last updated | 2026-12-10 |
| Source of truth for | GDD section 1: pillar 5, the premise, the catastrophe, its consequences in the world, the power state and the player goal |
| Related | [GDD index](../gdd.md), next: [2. Core gameplay](02-core-gameplay.md) |

**Summary.** The slime is alone in a human-scale building abandoned after a catastrophe, and every element of the set comes from that catastrophe. This chapter holds the confirmed pillar 5, the premise, the proposed catastrophe and the player goal. How to read the tags (confirmed, proposed, to prototype) is explained in the [GDD index](../gdd.md).

Pitch and pillars: see the [bible](../../PROJECT_BIBLE.md#pitch). Tone: unsettling and poetic world, attaching but not cute creature ([DEC-05](../decisions/DEC-05-tone.md)).

## Pillar 5 (confirmed, user 2026-12-07)
"An abandoned place that tells a story: decayed lab, traces of the incident, story told with very few words and no recorded voice."

The user chose « Très peu de mots, sans voix »: « "Laboratoire délabré, traces de l'incident, histoire racontée avec très peu de mots et sans voix enregistrée" ; le pilier devient confirmé. »

## Premise (confirmed)
After a catastrophe and the immediate abandonment by its creator, a slime is alone in a human-scale building. Doors, handles and furniture are huge for it: the world is built at real scale and the slime is small in it (24 cm at the normal step, [DEC-12](../decisions/DEC-12-world-scale-and-slime-size.md), decided). The slime is an unregistered prototype: it was not on the evacuation list, and its creator left without it.

The user confirmed the unregistered prototype on 2026-12-10: « Oui, c'est confirmé ».

## The catastrophe (proposed)
The basement pumping and cooling system failed. The building locked itself (confinement protocol) and the staff evacuated in a hurry. The place is a lab installed in an old manor: converted domestic rooms mixed with technical installations (pumps, boiler room, server room).

## Consequences in the world (proposed)
Every element of the set comes from the catastrophe. The water level is a world state the player can change; it never rises by itself and there is no global countdown.

| What the player sees | Why |
|---|---|
| Locked doors | The confinement protocol cuts access until it is lifted |
| A flooded basement | Pumps stopped and groundwater filled it; valves and pumps change a zone's water level both ways |
| Zones too hot | Machines (boiler room, servers) heat without cooling |
| Zones too cold | A cooling circuit stayed on or broke |
| Electric currents, conductive water | Damaged cables in a flooded basement |
| Emergency lights, dripping, a fading hum | Backup power, pumps stopped |

**Power state (decided, [DEC-26](../decisions/DEC-26-building-power-state.md)).** The whole building already runs on backup power when the game starts, so the emergency lights are on from the first frame. The failing cage circuit and its lock belonged to the replaced cage exits and are superseded ([DEC-29](../decisions/DEC-29-cage-exits.md), 2026-12-10). What lifts the confinement protocol at the exit door is open ([DEC-10](../decisions/DEC-10-cage-and-phases.md)); the exit door of the slice is in [chapter 7](07-world-and-levels.md).

## Player goal (confirmed)
Explore the building; every object the slime swallows is at once a tool, a clue and a memory. The end goal is to escape, or to understand where the slime comes from.
