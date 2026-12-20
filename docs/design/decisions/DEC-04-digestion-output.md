# DEC-04 Digestion output - Decision record

| Field | Value |
|---|---|
| Status | Decided |
| Decided by | user, 2026-11-10 (principle), 2026-12-07 and 2026-12-09 |
| Owner | game-designer |
| Last updated | 2026-12-10 |
| Related | [DEC-13](DEC-13-verb-hierarchy.md), [DEC-14](DEC-14-taste-output.md), [DEC-16](DEC-16-drinking-water.md), [DEC-17](DEC-17-belly-crafting.md), [DEC-18](DEC-18-creator-presence.md), [DEC-25](DEC-25-kept-object-weight.md), review items D9, N6, G11, C20, C24; tickets T5, T10, T25 |

**Summary.** Every digestible object gives mass, except a toxic one, which removes mass and which tasting rejects beforehand; metal and glass are not digestible. The vertical slice is limited to mass and memory fragments, one to three per room, each a short written sentence, a diagram, a photo or a badge or access card from the creator, with no recorded voice.

## Question
What does digesting an object give? The GDD lists five outputs in four places; the sheet gives "+ mass" and leaves the rest "depending on gameplay".

## Decision
Agreement in principle (user, 2026-11-10): mass always, plus at most one data-defined bonus; vertical slice limited to 1 to 3 memory fragments.

The four answers below are from the user, 2026-12-07.

**Output**, « Masse + 1 bonus au plus »:

« Toujours de la masse, parfois un fragment de mémoire ou une propriété. Aspirer et garder ne donne rien : seul digérer rapporte, goûter révèle sans détruire. Tranche : 1 à 3 fragments. »

**Toxic objects**, « Le toxique est l'exception »:

« Tout objet digestible donne de la masse, sauf le toxique qui en retire. Le goût ("rejette") prévient avant de digérer. »

**Property bonus**, « Hors tranche, temporaire »:

« La tranche se limite à la masse et aux 1 à 3 fragments ; les propriétés viennent après, et seront temporaires (comme le GDD). »

**Fragment format**, « Phrase ou schéma, sans voix »:

« Comme le GDD : une courte phrase écrite ou un schéma du créateur, jamais un long texte ; pas de voix à enregistrer. »

**Answers of 2026-12-09** (completeness review C19, C20, C24; questions U2 and U3):

**Fragments per room**, « 1 à 3 par salle. » The limit of 1 to 3 fragments applies to each room, not to the whole slice.

**Fragment kinds**: « badge, photo sont acceptable ». Beside the sentence or diagram, a photo and a badge or access card are now decided kinds.

**Digestibility**, answered « poids compté » (option A of question U2, answered by the option letter): metal and glass are not digestible, and tasting rejects them; the weight rule is in [DEC-25](DEC-25-kept-object-weight.md).

1. Digesting a digestible object gives mass, except a toxic object, which removes mass.
2. Tasting a toxic object gives the "reject" reaction, which warns before digesting ([DEC-14](DEC-14-taste-output.md)).
3. An object may give at most one bonus, defined in data: a memory fragment or a property.
4. Aspirating and keeping an object give nothing: only digesting pays (answers N6). Drinking is covered by [DEC-16](DEC-16-drinking-water.md).
5. Tasting reveals without destroying.
6. The vertical slice is limited to mass and memory fragments, 1 to 3 per room; the cage requires none ([DEC-21](DEC-21-cage-and-room-discovery.md)).
7. Property bonuses come after the slice and are temporary.
8. A memory fragment is a short written sentence or a diagram from the creator, never a long text, with no voice to record. A photo (a short silent scene) and a badge or access card (a name, a role, access to a zone) are also decided kinds.
9. Metal and glass are not digestible: tasting them gives the "reject" reaction and digesting them gives no mass. What is digestible is in the list below.

**Digestibility (one place for the rule).**

| Category | Examples | Status |
|---|---|---|
| Not digestible | Metal and glass | Decided, 2026-12-09 |
| Toxic | Toxic matter: removes mass, and tasting rejects it | Decided, 2026-12-07 |
| Digestible | Organic matter such as food, some liquids, and paper such as a notebook page | Proposed (examples from the GDD hunger rule and the cage proposal) |
| Other materials | Wood, plastic, ice, cloth and the like | Open |

The GDD chapters link this list instead of copying it.

## Still open
- Mass removed by a toxic object, and whether a toxic object can also carry a bonus.
- Whether the sample or lab subject kind of the original GDD (information on the project and on other subjects) remains beside the sentence, the diagram, the photo and the badge.
- Which other materials are digestible, and the mass gained per material or per object.
- Whether every room after the cage must hold at least one fragment, and whether the cage, which requires none, holds one anyway.
- How a fragment appears on screen when it is revealed ([DEC-08](DEC-08-interface-elements.md): nothing permanent, archive in the pause menu).
- Duration of a temporary property.

## Options considered

| Option | Principle | Benefits | Risks |
|---|---|---|---|
| A. Mass only (sheet 4) | The object disappears, + mass | Simplest; animation exists (sheet 6) | Pillar 3 disappears; keeping versus digesting is no longer a choice |
| B. Typed output per object | Each object has its output: mass (organic), temporary property (materials), memory fragment (story objects), toxic (mass loss) | Serves pillars 1, 2 and 3; fully data-driven; digesting costs the tool | Much content; fragment presentation (scene, voice) is costly without art or sound |
| C. Mass always, plus at most one bonus (chosen, with toxic as the exception) | Every digestion gives mass; an object may carry one bonus: property or fragment | Keeps the animation and the sheet loop; proves pillar 3 with little content; extensible without code | If digestion gives mass, players digest everything: toxic objects and irreversibility are needed |

## Recommendation
C, the smallest option that still proves pillar 3.

## Parameters
`DigestDuration` (2 s, sheet 6), `DigestMassGain` (per object, TODO), `DigestBonus` (per object: none, fragment, property; no property in the slice), `ToxicMassLoss` (TODO), `PropertyDuration` (TODO, after the slice), `DigestCancelable` (no, per GDD), `Digestible` (per material or object; false for metal and glass), `FragmentsPerRoom` (1 to 3, at most 3 in any room; the cage requires none, and whether every other room needs at least one is open).

## Playtest question
After the session, can the player tell one story element learned by digesting? Did a "reject" reaction stop them from digesting a toxic object?

## Impact
T5 (verbs prototype: toxic exception, no property bonus), T10 (design brief), T25 (digest animation: gain and toxic loss); GDD chapters 2, 6, 7 and 9 (digestibility of the cage objects, fragments per room).
