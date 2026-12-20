# GDD 1.0 - Completeness review

| Field | Value |
|---|---|
| Status | Draft |
| Owner | game-designer (review led by the lead-designer; the user decides every finding) |
| Last updated | 2026-12-10 |
| Source of truth for | Verdict on whether the living GDD 1.0 is complete and coherent, the contradictions, gaps and polish items that remain, and the questions the user has to answer |
| Related | [GDD](../gdd.md), [GDD template](../../agents/templates/gdd.md), [decision log](../decisions/README.md), [consistency review](gdd-consistency-review.md), [character spec](../slime-character.md), [visual direction brief](../../techart/visual-direction.md), [bible](../../PROJECT_BIBLE.md), [roadmap](../../planning/roadmap.md), [backlog](../../planning/tickets.md) |

**Summary.** The GDD covers every section of its template and every course block, so a task list can be planned, but a full chapter-by-chapter pass finds 7 blocking contradictions, 13 gaps and 17 polish items. The most important one was water: the GDD let water be drunk as mass, stored as a substance and spat, which left the cage's inventive solution, the pedal and the metal weight without consistent rules. On 2026-12-09 the user answered questions U1 to U7, U9 and U10: the seven contradictions are closed by decision records DEC-04, DEC-10, DEC-16, DEC-18, DEC-25, DEC-26 and DEC-27, and the GDD chapters are corrected. On 2026-12-10 the user answered U8, which closes gap G15 (DEC-28), and replaced the cage exits (DEC-29): the findings below about the metal weight, the glass panel, the bottle, the cable, E1 and E2 describe the old design and are kept as history; the rows below say which items are closed and which stay open.

## Verdict

**COMPLETE ENOUGH TO PLAN; THE BLOCKING CONTRADICTIONS C18 TO C24 ARE CLOSED (2026-12-09), GAPS AND OPEN CHOICES REMAIN.** The text below is the verdict as written before the user's answers. The earlier verdict (complete with listed non-blocking gaps) still holds for planning: every template section and every course block has a source. It does not hold for coherence: the blocking contradictions C18 to C24 sit in the rules that T10 (design brief), T13 (cage greybox) and T32 (cage objects) must implement, so they should be settled before those tickets close. The gaps are rules that a systemic game must define because players will try them; the polish items do not change the game.

Reading rules for this review:
- Ids continue the numbering of the [consistency review](gdd-consistency-review.md) (C1 to C17, N1 to N11, G1 to G13), so every review id stays unique across the design reviews: new items here are C18 and up, N12 and up, G14 and up. B1 to B5 are the former blocking gaps of this review and keep their ids.
- "chN Lx" is a line of the chapter file `docs/design/gdd/NN-*.md` as read on 2026-12-09; line numbers move when a chapter is edited, so the quoted words are the reference.
- "User decision" says whether only the user can settle the item (yes), or whether the owner can propose a fix that the user then validates with the rest (validation).

## Status of earlier items

| Id or question | Status on 2026-12-09 (second pass) |
|---|---|
| B1 School dates (Q6) | Open, not blocking a task list; carried to question U10 |
| B2 Staging | Addressed as proposed in ch 9b; contradicts ch1 and the visual direction on the power state (C21) |
| B3 Visual direction | Addressed by the brief; its VFX minimum misses effects that staging needs (C25) |
| B4 Sound | Addressed as proposed in ch 9c; wording issue on "no word anywhere" (G21) |
| B5 Cage content | Addressed as proposed in ch 6 and 7; its object rules contradict ch2 (C18, C19, C24) |
| Earlier question 1, console reader and Sas Sortie | Partly answered by DEC-10 (the Sas Sortie ends the slice, the locked door is the confinement protocol); what opens the console reader stays open |
| Earlier question 2, fuse, meter and shortcut-door chain | Open, kept as a question in GDD chapters 7 and 12 |
| Earlier question 3, fragment placement and count | Closed for the count by DEC-04 (1 to 3 per room, 2026-12-09); where each fragment sits stays open |
| Earlier question 4, "teach" against "let the player discover" | Closed by DEC-07 (2026-12-09) |
| Earlier question 5, music after the cage | Open, carried to U10 |
| Earlier question 6, greenhouse, server room, creator's lab | Closed with C23: DEC-10 (cage only until the first playtest; the rooms are candidates) |
| Earlier question 7, C++ and Blueprint split | Open, answered by T30 then approved by the user; carried to U10 |
| Earlier question 8, target hardware (Q7) | Open, carried to U10 |
| Earlier question 9, the three school dates (B1) | Open, carried to U10 |

## Findings: blocking contradictions

To settle before T10, T13 and T32 close. Each one breaks a rule that a ticket must implement.

| Id | Chapters and lines | What is wrong | Recommended fix | User decision |
|---|---|---|---|---|
| C18 | ch2 L32 ("liquids and powders are stored in reserve, spat and mixed"); ch5 L30; ch6 L57, rule 3 (L74); ch7 L33, L41; [DEC-16](../decisions/DEC-16-drinking-water.md); [DEC-17](../decisions/DEC-17-belly-crafting.md) | Water is three things at once: drunk into mass (DEC-16), stored as a substance in reserve and spat (ch2), and mixed (ch2, against DEC-17 for the slice). If water can be stored and spat, the slime carries water from the bottle to the frayed cable and the inventive solution never needs the bottle to fall; spat slime mass may also count as water. Nothing says which. | State one water rule in ch2 and ch5: recommended, in the slice water is only drunk (it becomes mass) and substances are not stored; spat mass is slime, not water, and does not short the cable. Drop "mixed" from ch2 for the slice. | Closed by DEC-16 (U1, 2026-12-09) |
| C19 | ch2 L17 ("absorbed if smaller than the free belly mass"); ch6 L58, L59, rule 2 (L73), tunable `FeederPedalMinMass` (L82) | The tunables make the metal weight heavier than the normal-step slime (pedal minimum above the normal slime, below the weight), yet the normal-step slime must aspirate it, which ch2 forbids for an object heavier than the free belly mass. Whether kept objects add their weight to the slime on the pedal is not said, so "slime plus kept weight" may be a third, unplanned solution. | Define in ch2 whether kept objects add weight; then restate the weight and pedal rules so they agree (for example: the weight is lighter than the normal slime, and the pedal needs the large step, the slime carrying the weight, or the weight alone). | Closed by DEC-25 (U2, 2026-12-09) |
| C20 | ch7 L44, Bureau row (L55), Chambre froide row (L57); ch9 L17, L22 to L24; [DEC-04](../decisions/DEC-04-digestion-output.md); [DEC-18](../decisions/DEC-18-creator-presence.md) | The rooms table places a notebook page fragment in the Bureau and badge, access card and photo fragments in the Chambre froide: up to four fragments against the decided 1 to 3, and three of them are kinds DEC-04 leaves proposed (the slice fragment is a sentence or a diagram). The photo scene also collides with DEC-18 (no human character). | Cap the slice at the DEC-04 count and use only decided kinds, or ask the user to extend DEC-04; mark the photo and badge kinds "after the slice" in ch9. | Closed by DEC-04 and DEC-18 (U3, 2026-12-09) |
| C21 | ch1 L36 (emergency lights from backup power); ch9b L38 (E1 alarm "on its weak backup power"), L39 (E2 "the lab lights die, the emergency lights fade in"), L65, L68; ch9c L43; [visual direction](../../techart/visual-direction.md) V7 ("always in the cage") | The power state of the building is told three ways: ch1 and V7 say the building already runs on backup power with emergency lights on; E1 agrees; E2 says main lights are on until the short circuit and only then does the building switch to a fading backup. It also leaves open what powers the console reader once the lab circuit is cut. T37 and T41 build these light states. | Pick one state and write it once in ch1, then align 9b, 9c and V7. Recommended: the whole building already runs on backup; the cage lock and a few lab ceiling lights are on one failing local circuit; E2 kills that circuit and leaves the amber emergency lights. | Closed by DEC-26 (U4, 2026-12-09) |
| C22 | ch4 L25 ("a rare property" as room reward), L30 ("open new biomes with properties brought from previous ones"); ch7 L13 ("doors that open with properties brought from elsewhere"); [DEC-04](../decisions/DEC-04-digestion-output.md) rule 7 | Progression is keyed on properties carried between biomes, but DEC-04 makes properties temporary and keeps them out of the slice, and mutations (the permanent version) are second in the cut order. As written, the metroidvania structure has no key in the slice and a fragile one after it. | Say what carries progression: recommended, kept objects in the belly and world states (water level, power, opened shortcuts) in the slice; temporary properties are tools, not keys. Reword ch4 and ch7 to match. | Closed by DEC-27 (U5, 2026-12-09) |
| C23 | ch7 L27, L29, L50 to L58 ("rooms of the slice"); [DEC-10](../decisions/DEC-10-cage-and-phases.md) L22, L27; [DEC-06](../decisions/DEC-06-duration-and-cuts.md) rule 4; [roadmap](../../planning/roadmap.md) M1 to M4 and "cut first" (L25) | Three readings of the vertical slice: ch7 lists four rooms after the cage as "the slice"; DEC-10 says extra rooms are scoped after the first playtest and that at least one is needed to prove states and digestion into a fragment; the roadmap plans the cage only and cuts T7 and T8 (states, reactions) first, which DEC-06 keeps and which no cage demo would then prove. | The user fixes the slice content (cage only, or cage plus named rooms), then ch7, DEC-10 and the roadmap say the same; if states stay unproven before the gate, say so in the roadmap. | Closed by DEC-10 (U6, 2026-12-09); the roadmap statement is for the producer |
| C24 | ch5 L24 and ch6 L18 (hunger restored by "organic matter and some liquids"); ch2 L19; ch6 L56; [DEC-04](../decisions/DEC-04-digestion-output.md) rule 1 | DEC-04 says every digestible object gives mass; ch5 and ch6 say only organic matter and some liquids restore it. Nothing says which objects are digestible or how much mass each gives, so the cage has an unplanned route: digest the metal weight or the beaker to reach the large step and push the pedal. | Add a digestibility rule (which materials can be digested, and mass gained by material or by object mass) to ch2 and ch6, and state it for each cage object. | Closed by DEC-04 (U2, 2026-12-09) |

## Findings: gaps

Rules or content a systemic game must define because the player will try them. Most belong in the T10 design brief, then in the GDD.

| Id | Chapters and lines | What is missing | Recommended fix | User decision |
|---|---|---|---|---|
| G14 | ch3 L19 (jump input); ch6 L19 (jumping spends cohesion); ch7 L46 ("climbs down by the stool"), L48 ("fall damage of section 6"); ch5 L26 (heavier is slower) | Movement has no rules: jump height by step, climbing, fall damage (ch6 only names "falls"), pushing, speed by mass. The cage route down from a 92 cm bench depends on them. | Add a movement block to ch5 or ch6 (to prototype), with tunables named in T10. | Validation |
| G15 | ch5 L28; ch4 L29; ch7 L44, L68; ch8 L19 ("no dead end") | The slice has one rest point, in the cage on the bench. Where the slime rebuilds after a soft game over in a later room, and whether it can climb back to the cage, are not said; ch7 asks for one rest point per biome but places none in the rooms. | Place a rest point per slice room or state the respawn rule (last rest point reached). | Closed by [DEC-28](../decisions/DEC-28-defeat-and-respawn.md) (U8, 2026-12-10): the slime rebuilds at the last rest point reached |
| G16 | ch2 L34; ch6 L61, rule 6 (L77); ch8 L13 | The slime's own properties are undefined: is its body humid or conductive, does the frozen slime count as ice, does touching water while on the live cable conduct? A systemic game must answer, since the player will touch the cable after drinking. | Give the slime a property row in ch6 (per state), or state that the slime takes part in no reaction. | Validation |
| G17 | ch6 L28, L55 to L61; ch2 L44; ch13 | Property, material and substance are mixed: "organic", "toxic", "live", "fragile glass", "shiny metal" appear in the cage rows but not in the property list; the original first-phase rule that glass, metal and wood react differently to physics is absent. | One short taxonomy in ch6 (property tags, material, substance) and the matching glossary lines. | Validation |
| G18 | ch2 L21, L22; ch3 L19 ("interact" input); ch4 L18 ("drop it"); ch6 L59 ("push it onto the pedal") | Throw and spit both release a kept object; what throw launches (from the belly, held at the mouth) and how it differs beyond "slower, more precise" is open, as are "drop", "push" and the "interact" input. | Define each action once in ch2 (verb or movement action) and map it to an input in G6. | Validation |
| G19 | ch2 L17 ("smaller than the free belly mass"), L20; ch6 L21 (belly is a volume); [DEC-02](../decisions/DEC-02-size-model.md) rule 3 (belly volume class by step); [character spec](../slime-character.md) "Objects by free volume" (tag C) | Belly capacity is given in mass, in volume and as a step class. The confirmed sheet rule (small objects float, medium ones deform the silhouette and slow the slime, too big ones are pushed or stuck to) is not in the GDD. | One capacity rule in ch6 (volume, with the class set by the step) and the medium-object slowdown. | Validation |
| G20 | ch7 Chambre froide row (L57); ch1 L32 | A 2 m deep basin next to a 24 cm slime: swimming or sinking, drinking while submerged (unlimited mass), and conduction in water are undefined. | Add water-body rules with the Chambre froide design (later rooms, after U6). | Validation |
| G21 | ch9 L17, L26; ch9c L15 ("no word anywhere"); [DEC-04](../decisions/DEC-04-digestion-output.md) open points; [DEC-07](../decisions/DEC-07-no-explicit-help.md) (labels allowed); consistency review G7 | Written fragments and labels are words on screen, but ch9c says "no word anywhere"; how a fragment appears when revealed and the language of written text (localization) are open. | Reword ch9c to "no spoken word"; add fragment presentation and text language as open points of ch9. | Yes, text language (U10) |
| G22 | ch1 L31 (doors locked "until it is lifted"); ch7 L46, L54, L58; ch9 L34 (Escape ending) | What lifts the confinement protocol, what opens the console reader, and whether the Sas Sortie is the end of the slice or the building's exit (the Escape ending) are not linked. | Answer with U7, then write the chain once in ch7 and link ch1 and ch9. | Closed by DEC-10 (U7, 2026-12-09) for the end of the slice; the console reader and the fuse chain stay open |
| G23 | [character spec](../slime-character.md) "Reactions" (look, likes, rejects, alert, effort, fatigue); ch5 L60 to L62; ch9c sound list; [DEC-07](../decisions/DEC-07-no-explicit-help.md) open "Look" | The six body reactions that replace the UI are only in the character spec; the GDD names taste and voice only, ch9c has no alert or fatigue sound, and the "Look" reaction is still open in DEC-07. | List the reactions and their triggers in ch5; the "Look" rule stays a DEC-07 question. | Validation |
| G24 | ch6 L49; ch7 L29; ch9b L50; ch9c L47; ch10 L29 to L37; [decision log](../decisions/README.md) ("no record waits") | Design choices the user made on 2026-12-09 (simple cage and capabilities room by room, the player keeps control during short shots, no music in the cage, the seven visual direction choices) live only in chapter prose and this review, with no decision record, so the decision log is incomplete. | Record them as decision records with the user's words, or confirm they stay proposals inside the GDD. | Closed by DEC-21 to DEC-24 (U9, 2026-12-09) |
| C25 | ch9b L39, L66, L67 (sparks, red beacon); ch9c L40; ch10 L32; [visual direction](../../techart/visual-direction.md) V9 and section 2 minimum (L83) | The Block 2 VFX minimum leaves out V9 sparks, while the cable clue and E2 need them, and the E1 red beacon is in no VFX list. Not blocking the GDD, but M3 and M4 plan different effects. | The technical-artist adds the staging effects to the minimum or to M4; ch10 then links the list instead of copying it. | Validation |
| G25 | ch3 L17; ch9c L15; [DEC-08](../decisions/DEC-08-interface-elements.md), [DEC-09](../decisions/DEC-09-body-signals.md) open points; consistency review N10, G7 | Accessibility is scattered: shake option, sound paired with visible signals, colour redundancy, photosensitive flash option, optional display. The GDD has no place that lists them. | A short accessibility block in ch6 next to the interface rule, each line linking its source. | Validation |

## Findings: polish

They do not change the game; the owner can fix them in one pass once the user has seen them.

| Id | Chapters and lines | What is wrong | Recommended fix | User decision |
|---|---|---|---|---|
| N12 | ch8 L27 ("no evaporation, DEC-01"); ch5 L51 (burning "evaporates") | "No evaporation" means "no vapour state", but burning evaporates. | Write "no vapour state". | Applied 2026-12-09 |
| N13 | ch9b L34 ("One run shows E1 or E2, then E3"), L38 | Both events can happen in one run (cut the power, then break the panel, which is then silent; or break the panel, then short the cable). | Say what each event does when the other already ran. | Applied 2026-12-09 |
| N14 | ch6 L19 (cohesion: jumping, long aspiration, strong throws); ch9c L24 (effort: long aspiration, dragging, strong spit) | The two lists of what spends cohesion differ. | One list in ch6; ch9c links it. | Applied 2026-12-09 |
| N15 | ch2 L22, ch4 L18, ch6 L57 to L59, ch7 L46 | Actions outside the six verbs of [DEC-13](../decisions/DEC-13-verb-hierarchy.md) are used without status: drop, place, push, drag, drink, wash, climb. | Name them as movement or contact actions, not verbs (with G14, G18). | Applied in ch2 2026-12-09 |
| N16 | Every chapter header ("Approved (living document)"); [gdd.md](../gdd.md) summary L12 | Chapters 9b, 9c and the cage and rooms parts of 6 and 7 were added after the 1.0 validation of 2026-12-07 and are proposals, yet the headers say Approved; the index summary still calls the GDD "the user's GDD v0.3 with every decided choice applied". | Set those chapters to In review until validated, and update the index summary. | Closed (U9, 2026-12-09): chapters 6, 7, 9b and 9c are In review and the index summary says so |
| N17 | ch1 L15 to L18 against the bible; ch1 L21, ch5 L40, ch14 L22 against [DEC-12](../decisions/DEC-12-world-scale-and-slime-size.md) and the character spec; ch10 L29 to L37 against the visual direction; ch6, ch7, ch9b, ch9c course-block columns against the roadmap; ch12 L15, L16 against this review and the backlog inbox | One fact, several places: pillar 5, the step sizes, the accepted rendering choices, the course-block mapping and the open questions are each written two to five times. | Keep each in its owning document and link it. | Partly applied 2026-12-09 (ch10 links DEC-24); the rest is left |
| N18 | ch6 L13 to L21 (systems table); ch8 L13 to L19 (systemic rule, principles); ch9 L13, L26 (archive and themes); ch11 L16 (optional content) | Claims without a confirmed, proposed or to prototype tag. | Tag each block (most are from the original GDD, so proposed). | Applied 2026-12-09 |
| N19 | ch7 L50 to L62 (Laboratoire, Bureau, Cuisine, Chambre froide, Sas Sortie, `BUR_Fusible_30A`) | French room and actor names in an English document (documentation rule 1). | English room names with the greybox name in brackets once. | Validation (names) |
| N20 | ch13 | Terms used across chapters are missing: size step, swell, hysteresis, the four states, aim mode, belly, kept object, secondary verbs, spit mass, split, squeeze, reaction, world event, archive, soft game over, too tight, toxic, bonus, mutation, build, vertical slice, cage, confinement protocol, memory matter. | Add one line each. | Applied 2026-12-09 |
| N21 | ch7 L17 ("Hall and offices (start)"), L66 ("the hall is the hub") | The slice starts in the Laboratoire and has no hall; which room is the hub of the slice is not said (related to N8). | Name the slice hub, or mark the hall rule "full game". | Applied 2026-12-09 (hall rule marked full game) |
| N22 | [DEC-12](../decisions/DEC-12-world-scale-and-slime-size.md) L55 and other records ("GDD section N" linked to `gdd.md`); [visual direction](../../techart/visual-direction.md) L15 ("cage content is not defined yet"), L41 ("behind the grille"); [backlog](../../planning/tickets.md) T2 ("24 x 24 x 16 cm"), T22 ("debris bones") | Stale references after the GDD split and the 2026-12-08 and 2026-12-09 changes: links to the index instead of the chapter, the vent grille moved out of the cage, the 16 cm height replaced by 14.5 cm, debris removed by DEC-20. | Each owner updates its document. | No |
| N23 | ch3 L13 ("Grounded, Pikmin 4 or Stray"); [DEC-12](../decisions/DEC-12-world-scale-and-slime-size.md) rule 4; bible references | Stray is cited as a reference but is not in the confirmed reference list of the bible. | Add Stray to the bible list with the user, or drop it from ch3. | Yes (U10) |
| N24 | ch9 L37 ("Take their place": all mutations); ch11 L14 (mutations second in the cut order) | Cutting mutations removes the condition of an ending; the cut list does not say so. | Note the dependency in ch9 (ending conditions stay G11). | Applied 2026-12-09 |
| N25 | ch4 L29, ch13 L23 (rest point "digests"); ch2 L19 (digest anywhere) | Digesting is tied to rest points in two places and free in another. | Say whether digesting needs a rest point; recommended: anywhere. | Validation |
| N26 | ch6 L30 to L35 (combination table) | The table describes belly recipes, which DEC-17 keeps out of the slice, but it is not tagged as after the slice; ch8 L28 reuses some pairs as world reactions. | Tag the table "after the slice" and keep world reactions in ch8. | Applied 2026-12-09 |
| N27 | ch12 L14 | The list of open parameters inside decided records omits DEC-01 (thresholds), DEC-02 (thresholds, hysteresis), DEC-06 (what triggers a cut), DEC-10 (N8, extra rooms), DEC-11 (cells, save) and DEC-12 (fit size, camera values). | Complete the list, or link the log instead of listing. | Applied 2026-12-09 |
| N28 | [DEC-16](../decisions/DEC-16-drinking-water.md) open point ("spitting mass must be possible wherever growing could trap the slime"); ch7 L64 to L68 | A level rule of a decided record is only in T13, not in the level design principles. | Add it to the ch7 principles. | Applied 2026-12-09 |

## Findings by chapter

| Chapter | Ids |
|---|---|
| Index (`gdd.md`) | N16 |
| 1 Vision | C21, G22, N17 |
| 2 Core gameplay | C18, C19, C24, G16, G17, G18, G19, N15, N25 |
| 3 Camera and controls | G14, G18, G25, N23 |
| 4 Game loops | C22, G15, N15, N25 |
| 5 Character | C18, C24, G14, G15, G23, N12, N17 |
| 6 Mechanics and systems | C18, C19, C24, G14, G16, G17, G18, G19, G24, G25, N14, N18, N26 |
| 7 World and levels | C18, C20, C22, C23, G14, G15, G20, G22, N19, N21, N28 |
| 8 Puzzles | G16, N12, N18 |
| 9 Narrative, lore and endings | C20, G21, G22, N18, N24 |
| 9b Staging | C21, C25, N13 |
| 9c Sound | C21, G21, G23, N14 |
| 10 Technical direction | C25, G24, N17 |
| 11 Scope and cut list | C23, N18, N24 |
| 12 Open design questions | N17, N27 |
| Glossary | G17, N20 |
| Outside the GDD | C23 (roadmap, DEC-10), C25 and N22 (visual direction, backlog, DEC records), N23 (bible) |

## Questions for the user

The choices only the user can make, batched, recommended option first. Answers go to the decision inbox of the [backlog](../../planning/tickets.md#decision-inbox-questions-not-decisions); the owners then correct the documents.

| # | Question | Options (recommended first) | Settles |
|---|---|---|---|
| U1 | What is water for the slime in the slice? | A. Drunk only: it becomes mass, it is not stored as a liquid, and spat mass is slime, not water. B. Drunk or stored as a liquid that can be spat (then carrying water to the cable becomes a third cage solution). | C18 |
| U2 | Do kept objects add their weight, and what can be digested? | A. Kept objects add their weight; the metal weight is lighter than the normal slime; metal and glass are not digestible (tasting rejects them, no mass). B. Kept objects weigh nothing; every object is digestible for mass by its own mass. | C19, C24 |
| U3 | Which fragments does the slice hold? | A. At most 3, all written sentences or diagrams (the Bureau notebook page and up to two written traces in the cold room); badge and photo kinds after the slice. B. Extend DEC-04 now to badge and photo kinds. | C20, earlier question 3 |
| U4 | What is the power state of the building? | A. Already on backup everywhere; one failing local circuit feeds the cage lock and a few lab lights, and E2 kills it, leaving emergency light. B. Main power still on in the lab until E2. | C21 |
| U5 | What opens the way between rooms and biomes? | A. Kept objects and world states (water level, power, shortcuts); temporary properties are tools, not keys. B. Properties carried from elsewhere, which needs properties in the slice (DEC-04 change). | C22 |
| U6 | What is the vertical slice? | A. The cage plus the four rooms of ch7; greenhouse, server room and creator's lab stay full-game cut candidates; states are proven in the cuisine and cold room, so T7 and T8 leave the roadmap's cut-first list. B. The cage only until the first playtest (DEC-10 as written), and ch7 calls the rooms "after the cage". | C23, earlier question 6 |
| U7 | How does the slice end? | A. The Sas Sortie ends the slice, not the game; what opens the console reader and whether the fuse, meter and shortcut-door chain is wanted are answered together, with the confinement protocol as the reason the door is locked. B. The Sas Sortie is the building exit and triggers the Escape ending. | G22, earlier questions 1 and 2 |
| U8 | Where does the slime rebuild after a soft game over outside the cage? | A. One rest point per slice room, and the slime rebuilds at the last one reached. B. Always in the cage nest. | G15 |
| U9 | How are the choices of 2026-12-09 recorded, and what status do the new chapters get? | A. Record them as decision records with your words, and set 9b, 9c and the cage and rooms parts of 6 and 7 to In review until you validate them. B. Keep them as proposals inside the GDD, status unchanged. | G24, N16 |
| U10 | Carried over and small choices | Reword "teach" as "let the player discover" (recommended: yes); music after the cage (recommended: decide with T18); C++ and Blueprint split (after T30); target hardware (Q7); school dates (B1, Q6); language of written fragments and labels (A. English first, French later; B. French first); Stray as a reference (A. add it to the bible; B. drop it). | Earlier questions 4, 5, 7, 8, 9; G21; N23 |

## Answers of 2026-12-09

| # | Answer | Recorded in | Items closed |
|---|---|---|---|
| U1 | Water is drunk and becomes mass only in the slice; spat mass is slime | [DEC-16](../decisions/DEC-16-drinking-water.md) | C18 |
| U2 | Kept objects add their weight; metal and glass are not digestible | [DEC-25](../decisions/DEC-25-kept-object-weight.md), [DEC-04](../decisions/DEC-04-digestion-output.md) | C19, C24 |
| U3 | 1 to 3 fragments per room; photo and badge are decided kinds; DEC-18 means no human who chases or opposes the player | [DEC-04](../decisions/DEC-04-digestion-output.md), [DEC-18](../decisions/DEC-18-creator-presence.md) | C20, earlier question 3 (count) |
| U4 | The building already runs on backup power; one failing local circuit feeds the cage lock | [DEC-26](../decisions/DEC-26-building-power-state.md) | C21 |
| U5 | Kept objects and world states open the way; properties are tools | [DEC-27](../decisions/DEC-27-progression-keys.md) | C22 |
| U6 | The slice is the cage only until the first playtest; the rooms are candidates | [DEC-10](../decisions/DEC-10-cage-and-phases.md) | C23, earlier question 6 |
| U7 | The Sas Sortie ends the slice, not the game | [DEC-10](../decisions/DEC-10-cage-and-phases.md) | G22 (console reader and fuse chain stay open) |
| U8 | Answered on 2026-12-10: minimum mass is the only defeat and the slime rebuilds at the last rest point reached, without losing progress | [DEC-28](../decisions/DEC-28-defeat-and-respawn.md) | G15 |
| U9 | The choices are recorded; chapters 6, 7, 9b and 9c are In review | [DEC-21](../decisions/DEC-21-cage-and-room-discovery.md), [DEC-22](../decisions/DEC-22-authored-shot-control.md), [DEC-23](../decisions/DEC-23-no-music-in-the-cage.md), [DEC-24](../decisions/DEC-24-visual-direction-choices.md) | G24, N16 |
| U10 | "Teach" becomes "let the player discover"; mechanics are introduced across the whole game | [DEC-07](../decisions/DEC-07-no-explicit-help.md) | Earlier question 4 |

Still open from U10: music after the cage, the C++ and Blueprint split, target hardware (Q7), school dates (Q6), the language of written fragments and labels (G21) and Stray as a reference (N23). Also open: G14, G16 to G20, G23, G25, C25 and the polish items N19, N22, N23 and N25. Items for other owners are listed in the report of the run, not edited here.

## Content that does not belong in the GDD

| Content | Where it is now | Where it should live |
|---|---|---|
| Greybox coordinates, room bounds, route coordinates and actor names | ch7 L46, L54 to L62 | The level documents in `docs/levels/` (level-designer); ch7 keeps the room list and the capability per room |
| Course-block mapping columns and "Block 3 coverage" tables | ch6 L53, ch7 L52, ch9b L80 to L90, ch9c L57 | The [roadmap](../../planning/roadmap.md) and backlog, which own the course-block mapping |
| Sound placeholder policy (licences, credits list, naming marker) and the process of the outside-help brief | ch9c L49 to L55 | An audio spec in `docs/audio/` or the T18 brief in `docs/planning/`; ch9c keeps the sound list and the music choice |
| The list of accepted rendering choices | ch10 L29 to L37 | The [visual direction](../../techart/visual-direction.md) only; ch10 links it |
| The full text and quote of pillar 5 | ch1 L15 to L18 | The [bible](../../PROJECT_BIBLE.md#pillars); ch1 links it |
| Dated user quotes and process notes ("The user chose « ... »", "completeness review B5, 2026-12-09") | ch6 L49, L51; ch7 L29; ch9b L13, L15, L50; ch9c L13, L15 | Decision records (G24) and this review; the GDD states the current rule and cites its source |
| The C++ and Blueprint split question and the capsule fit-size question | ch6 L85, ch10 L20; ch5 L40 | The T30 technical spec and DEC-12 follow-up (unreal-engineer); the GDD keeps one link each |
| The list of input actions that exist in the repository | ch3 L19 | The [repository page](../../knowledge/repository-overview.md); ch3 keeps the control intent (G6) |
| Drip look and eye look details | ch5 L13, L15 | The [character spec](../slime-character.md); ch5 keeps the gameplay rule (drips never change mass) |

Ideas present elsewhere but absent from the GDD, to add or to drop with the user (no decision made here): the six body reactions (G23); the medium-object slowdown of the character spec (G19); the first-phase rule that glass, metal and wood react differently (G17); the size x2 that breaks weakened things (consistency review N11, later steps only); customizing the nest as a form of "build" (original GDD, bible Q17); "each enemy is a mobile puzzle" (original GDD, optional content); the cage sawdust as a dirt source (sheet 2, DEC-03 open point).

## Coverage of the template and the course blocks

Unchanged from the first pass of 2026-12-09, except where noted.

| Template section | Status | Remark |
|---|---|---|
| 1 Vision | Covered | Power state contradicts ch9b (C21) |
| 2 Core gameplay | Covered, rules inconsistent | Water, weight and digestibility (C18, C19, C24); actions outside the verbs (G18) |
| 3 Camera and controls | Partly | Control scheme open (G6) |
| 4 Game loops | Covered | Progression keys (C22) |
| 5 Character | Covered | Movement missing (G14) |
| 6 Mechanics and systems | Partly | Cage objects proposed; no numbers (G5); taxonomy and capacity (G17, G19) |
| 7 World and levels | Proposed | Slice scope (C23), fragments (C20), exit (G22), rest points per room (proposed; G15 closed by DEC-28) |
| 8 Puzzles | Covered | Per-room puzzle rules not designed yet |
| 9 Narrative, lore, endings | Partly | G11, G13 open; fragment presentation (G21) |
| 9b Staging, 9c Sound | Proposed | Not in the template; status (N16) |
| 10 Technical direction | Partly | C++ and Blueprint split open (T30) |
| 11 Scope and cut list | Covered | Rendering, staging and audio absent from the cut order (B1) |
| 12 Open design questions | Covered | Incomplete parameter list (N27) |
| Glossary, Changes | Covered | Glossary incomplete (N20) |

| Block | Status |
|---|---|
| 1 Gameplay, physics, Chaos, architecture | Covered as proposals; C18, C19, C24 must be settled for T32 |
| 2 Rendering | Covered by the visual direction brief; C25 |
| 3 Staging, sound, events, pacing | Covered as proposals in 9b and 9c; C21 |

## Checked against

Every file of `docs/design/gdd/` (chapters 1 to 14 and 9b, 9c) and the index, read in full; DEC-01 to DEC-20 and the decision log; the consistency review (C, D, N, G items, closed ones not reopened); the character spec; the bible; the roadmap, the backlog (T1 to T44 and the decision inbox) and the risk register; the visual direction brief; the original GDD v0.3 in `docs/reference/` (read only); a search of the sheets review for the body reactions.

## Not checked

- The slime sheets themselves (images in `docs/reference/slime_sheets/`): their content is taken from the character spec and the sheets review.
- The asset sheet, the rendering budget, the level documents and the specs (only their mentions in the documents above).
- Any Unreal or Blender state, including the greybox of `Lvl_VolvacslimeMap` behind the rooms table.
- Line numbers are those of 2026-12-09 and will move when chapters change.
- `python Scripts/check_docs.py` was not run by the lead-designer (no shell); the header, summary, link and id rules were checked by hand.
