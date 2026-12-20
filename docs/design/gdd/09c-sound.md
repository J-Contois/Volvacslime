# 9c. Sound (proposed) - GDD chapter

| Field | Value |
|---|---|
| Status | In review (added after the 1.0 validation; the whole chapter is a proposal) |
| Owner | game-designer (the user decides every design choice) |
| Last updated | 2026-12-10 |
| Source of truth for | GDD section 9c: the sound list, the music choice for the cage, the placeholder policy and the content for the outside-help brief |
| Related | [GDD index](../gdd.md), previous: [9b. Staging (cage only)](09b-staging.md), next: [10. Technical direction](10-technical-direction.md) |

**Summary.** Sound replaces interface: no sound needs a screen element to be understood, and there is no recorded voice or word anywhere. This chapter holds the proposed sound list, the no-music choice for the cage, the placeholder policy and the content the final-sound brief (T18) will use.

The user chose « Provisoire + liste + aide »: « Sons provisoires et banques libres, une courte liste de sons du jeu, et un brief d'aide extérieure pour la version finale (T18). »

Everything in this section is **proposed**, except the music choice below (completeness review B4, 2026-12-09). Sound replaces interface: no sound needs a screen element to be understood ([DEC-08](../decisions/DEC-08-interface-elements.md)). There is no recorded voice and no word anywhere: the slime vocalises without words ([DEC-15](../decisions/DEC-15-slime-voice.md)), and the building has no spoken announcement, alarm included. Every sound that carries information is paired with a visible body or world signal, for players who cannot hear it ([DEC-15](../decisions/DEC-15-slime-voice.md) open point, to confirm).

## Sound list

| Sound | Trigger | Purpose |
|---|---|---|
| Wake-up vocalisation | Eyes open in the opening cinematic | First sign of life, attaching but not cute ([DEC-05](../decisions/DEC-05-tone.md)) |
| Like | A tasted object is liked, with the core flash | Confirms the like without text ([DEC-14](../decisions/DEC-14-taste-output.md)) |
| Reject | A tasted object is rejected | Warns before a toxic object is digested |
| Effort | Cohesion is spent (what spends it is the list in [chapter 6](06-mechanics-and-systems.md)) | Makes cohesion spending heard ([DEC-09](../decisions/DEC-09-body-signals.md)) |
| Pain | Damage removes mass, for example the live cable | Pairs with the visible shrink |
| Defeat and rebuild | The slime falls to minimum mass, then rebuilds at a rest point ([DEC-28](../decisions/DEC-28-defeat-and-respawn.md), decided) | Marks the defeat without text; the sound itself is not designed yet |
| Aspirate loop | While aspirating, strained when the object resists | Shows the pull and whether the object comes |
| Keep | An object enters the belly | Confirms the object is stored |
| Spit and throw | An object or mass leaves the slime, louder with force | Makes the chosen force heard |
| Taste | The slime tastes an object | Marks the start of a reaction to watch |
| Digest loop and done | Digestion runs, then ends | Replaces a progress bar ("digest done") |
| Fragment reveal | Digesting a story object | Marks a memory without words |
| Too tight | Growth refused or a passage too small ([DEC-02](../decisions/DEC-02-size-model.md)) | Replaces an on-screen message |
| Belly full | Aspirating with no free belly volume | Replaces a capacity gauge |
| State change | Start and end of freezing, melting or burning ([DEC-01](../decisions/DEC-01-temperature-states.md)) | Announces the transition and the return to gelatinous |
| State loops | While frozen (creak), hot liquid (slosh) or burning (sizzle) | Keeps the current state readable off screen |
| Drip | A drop falls ([DEC-19](../decisions/DEC-19-slime-drips.md)) | Keeps the body alive, quiet enough not to read as damage |
| Glass | Clink, crack and shatter by impact strength | Tells whether a hit was strong enough |
| Metal | Heavy thud or clang | Tells the weight of the object |
| Cage giving way | Creak, then burst of the cage around the swollen body (E4) | Confirms the exit by size ([DEC-29](../decisions/DEC-29-cage-exits.md)) |
| Heat lamp | Low buzz and warm tick of the lamp | Marks the heat source before it is tried |
| Grille pass | Liquid trickle through the holes, then the body gathering (E5) | Confirms the exit by state |
| Electricity | Crackle of a live cable | Warns of danger before contact (later rooms; none in the cage since DEC-29) |
| Ambience | Lab hum, fading pumps, distant dripping, the buzz of emergency lights | Sets the abandoned building on backup power (section 1, [DEC-26](../decisions/DEC-26-building-power-state.md)) |

The alarm of E1, the short-circuit bang of E2 and the lock and pedal sounds belonged to the replaced cage exits and are dropped (DEC-29).

`ReactionSoundSet` ([DEC-15](../decisions/DEC-15-slime-voice.md)) groups the slime's reaction sounds in data.

**Music (decided for the cage, [DEC-23](../decisions/DEC-23-no-music-in-the-cage.md), user 2026-12-09).** There is no music in the cage, and the ambience and the slime carry the mood. Music for later rooms: TODO(question).

## Placeholder policy
- **Free libraries:** only files under CC0 or a royalty-free licence that allows use and modification in the project; the source, author, licence and file of every sound are recorded in a credits list, whose place the producer sets. Which libraries to use is chosen when the work is planned.
- **In-engine placeholders:** simple engine-made sounds (for example MetaSound patches for hums, tones and clicks) fill any gap until a library or final sound exists.
- **Labelling:** every placeholder is marked as such in its asset name (marker set by the repository conventions, T11) so that none ships as final by mistake.

## Outside help for the final sound
The final sound goes through an external brief (T18): it lives in `docs/planning/`, uses the [external brief template](../../agents/templates/external-brief.md), is labelled owner human and is written by the producer. This GDD gives the content it needs: the sound list above, the tone references of the [bible](../../PROJECT_BIBLE.md) (Little Nightmares and Inside) and of [DEC-05](../decisions/DEC-05-tone.md), and the wordless voice rule of [DEC-15](../decisions/DEC-15-slime-voice.md). The brief itself is not written here.

**Block 3 coverage:** the sound list, the placeholder policy and the outside-help brief together cover the sound design requirement of Block 3.
