# DEC-14 Taste output - Decision record

| Field | Value |
|---|---|
| Status | Decided |
| Decided by | user, 2026-12-07 |
| Owner | game-designer (writes the record; the user decides) |
| Last updated | 2026-12-07 |
| Related | [GDD](../gdd.md) section 2, [DEC-04](DEC-04-digestion-output.md), [DEC-09](DEC-09-body-signals.md), review items N2 and G4; pillars 1 and 2; tickets T5, T8, T10, T25, T26 |

**Summary.** Tasting makes the body react (like or reject) and show a sign of the object's property, with no text and no interface. The form of the signs is to prototype.

## Question
What does tasting tell the player? The GDD says it reveals properties; the sheets show only like or reject, which does not say whether an object is conductive or sticky (pillar 2).

## Decision
User, 2026-12-07, chose « Aime / rejette + indice »:

« Réaction du corps (aime ou rejette) plus un signe de la propriété dans le corps (ex. la gelée colle ou crépite). Sans texte ni interface. La forme des signes sera à prototyper. »

1. Tasting produces a body reaction: like or reject.
2. It also shows a sign of the property in the body, for example the jelly sticks or crackles.
3. No text and no interface.
4. The form of the signs is to prototype.

Tasting does not destroy the object, and a toxic object is rejected, which warns the player before digesting ([DEC-04](DEC-04-digestion-output.md)).

## Still open
- The sign of each property.
- What else than toxicity makes the slime reject an object, and what makes it like one.
- An object with several properties, or with none.
- Taste input, duration and risk (G4).
- How a property sign stays distinct from the real states and signals ([DEC-01](DEC-01-temperature-states.md), [DEC-09](DEC-09-body-signals.md)).
- Signs that read without colour or sound alone (accessibility, N10).

## Options considered

| Option | Principle | Benefits | Risks |
|---|---|---|---|
| Like or reject plus a property sign (chosen) | A body reaction and a sign of the property | Serves pillars 1 and 2 without UI | One readable sign per property to design and animate |
| Like or reject only (sheets) | Binary reaction | Animations already drawn | Does not say which property the object has |

## Recommendation
No written recommendation preceded this record.

## Parameters
`TasteDuration` (TODO), `TastePropertySign` (per property, TODO), `TasteVerdict` (per object: like or reject, TODO).

## Playtest question
After tasting, without any text, can the player say what the object will do?

## Impact
T5 (taste in the verbs prototype), T10 (design brief: taste input and output), T8 (properties), T25 and T26 (reactions and signs).
