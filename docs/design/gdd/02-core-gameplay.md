# 2. Core gameplay - GDD chapter

| Field | Value |
|---|---|
| Status | Approved (living document) |
| Owner | game-designer (the user decides every design choice) |
| Last updated | 2026-12-10 |
| Source of truth for | GDD section 2: the six verbs and their ranking, the core systems, physics and chaos, and readability |
| Related | [GDD index](../gdd.md), previous: [1. Vision](01-vision.md), next: [3. Camera and controls](03-camera-and-controls.md) |

**Summary.** The slime has three core verbs (aspirate, taste, digest) and three secondary ones (keep, spit, throw), ranked by decision. This chapter lists what each verb does, the systems that connect them to mass, states and properties, and the role of chaos physics.

## Verbs (ranking decided, [DEC-13](../decisions/DEC-13-verb-hierarchy.md); behaviour to prototype)

| Verb | Rank | Behaviour | Design rules |
|---|---|---|---|
| Aspirate | Core | Hold to pull objects from a cone in front of the slime; absorbed if smaller than the free belly mass | Gives nothing by itself ([DEC-04](../decisions/DEC-04-digestion-output.md)); size and weight limit what can be aspirated; a too-heavy object can be pulled or dragged; a fixed object resists |
| Taste | Core | Reveal an object's properties without destroying it | The body likes or rejects and shows a property sign, with no text or interface ([DEC-14](../decisions/DEC-14-taste-output.md)) |
| Digest | Core | Destroy a kept object for mass plus at most one bonus ([DEC-04](../decisions/DEC-04-digestion-output.md)) | Takes time, cannot be cancelled; a toxic object removes mass and tasting rejects it beforehand; metal and glass are not digestible and tasting rejects them (digestible list: [DEC-04](../decisions/DEC-04-digestion-output.md)) |
| Keep | Secondary | Store an object in the belly; kept objects float, visible through the body | Gives nothing by itself; belly capacity depends on mass; a kept object adds its weight to the slime, which slows it and lowers its jump ([DEC-25](../decisions/DEC-25-kept-object-weight.md)) |
| Spit | Secondary | Release a kept object in a jet with adjustable force; it keeps its properties | Damage by mass, speed and material (glass, metal, ice); spitting mass is the same verb and releases slime mass, not water ([DEC-16](../decisions/DEC-16-drinking-water.md)) |
| Throw | Secondary | Launch an object with a visible trajectory, slower but more precise than spitting | Reach switches, break windows, draw attention |

Numbered rules and tunables for each verb: [mass, verbs and states brief](../briefs/mass-verbs-states-design-brief.md).

**Prototype order** (decided, [DEC-13](../decisions/DEC-13-verb-hierarchy.md)): aspirate, spit and throw are tuned first because everything depends on them, then taste and digest; the verb ranking describes the game, not the production. Spitting lets the slime shrink back after growing ([DEC-16](../decisions/DEC-16-drinking-water.md)); merging "split" with spitting mass is the last item of the cut order ([DEC-06](../decisions/DEC-06-duration-and-cuts.md), decided).

**Other actions (proposed).** Drink, drop, place, push, drag, climb and wash are movement or contact actions, not verbs: they are outside the six verbs of [DEC-13](../decisions/DEC-13-verb-hierarchy.md). Their rules and inputs are open (G14, G18, G6).

## Core systems (to prototype)

| System | Principle |
|---|---|
| Mass and cohesion | Mass is the main resource: life, size, belly capacity and strength. Cohesion is effort energy, spent by acting and recovered at rest; it stays in the design and the mass prototype decides whether it must be merged (user, 2026-12-07; C7, T4) |
| Keep, taste, digest | Keep stores, taste reveals, digest destroys for mass (a toxic object removes it) plus at most one bonus; only digesting pays for an object, and metal and glass are not digestible ([DEC-04](../decisions/DEC-04-digestion-output.md)) |
| Objects and substances | Solids are aspirated, thrown and placed; in the slice water is drunk and becomes mass, and no liquid or powder is stored, spat or mixed ([DEC-16](../decisions/DEC-16-drinking-water.md), [DEC-17](../decisions/DEC-17-belly-crafting.md)); substances after the slice are open |
| States of matter | Four states by temperature: frozen, gelatinous (normal), hot liquid, burning; automatic return to gelatinous ([DEC-01](../decisions/DEC-01-temperature-states.md)) |
| Reactions between properties | Each object carries properties; rules stored in data make them react, for example cold + humid gives gel |

## Physics and chaos (confirmed as a means)
Chaos physics gives objects weight, bounce, breakage and stacking. Destruction is a means, never the goal (C8):
- breaking an object reveals its contents or makes it usable (a broken window opens a path, a crate gives its contents);
- a heavy object can weigh down a switch, or serve as a bridge or barricade;
- some fragile objects are the only way to carry a liquid or a dangerous product;
- destroying too much has a cost (noise, collapse, lost resources), so chaos stays a choice (costs to prototype).

## Readability (confirmed)
The player reads an object's material by eye (shiny metal, translucent ice, wood, paper) and can guess what will happen before trying.
