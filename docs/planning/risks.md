# Volvacslime - Risk register

| Field | Value |
|---|---|
| Status | Draft |
| Owner | producer |
| Last updated | 2026-12-10 |
| Source of truth for | Project risks, their mitigation and owner |
| Related | [Backlog](backlog.md), [roadmap](roadmap.md) |

**Summary.** Twenty-one risks, two of them closed (R17, R20); the highest are scope for a solo project without art or sound (R4), the 2027-05-07 delivery that cannot hold the three course blocks (R9), the cost of the Chaos and Substrate tech (R1, R2) and, since the cage exits of DEC-29, building the hot liquid state early (R18).

| Id | Risk | Probability | Impact | Mitigation | Owner |
|---|---|---|---|---|---|
| R1 | Chaos destruction too costly or unstable | Medium | High | T12 spike; pre-fractured or fake fallback | unreal-engineer |
| R2 | Substrate on translucent jelly with dirt too heavy or ugly | Medium | High | T1 early; classic-material fallback | technical-artist |
| R3 | Mass, state, reaction and taste sign rules not fun or too complex to read | Medium | High | Prototype each system alone (T4, T7, T8), taste signs in T5 (DEC-14), including the toxic warning (DEC-04); hunger stops at the normal-step minimum and never kills (C9, settled 2026-12-10); check in playtest that unlimited water does not cancel it (DEC-16) and that the slow shrink is noticed without hurrying the player; the cage holds only the trough, lamp, pipe and grille (DEC-29), which keeps its rules to a short list; cut list | game-designer |
| R4 | Scope too large for one person without art or sound | High | High | One-room slice (lab room with a simple cage) until the first playtest (DEC-10, DEC-21, DEC-29), other rooms scoped after it; decided cut list and 3 to 4 h ceiling (DEC-06), the ceiling reviewed after the slice and once school dates are known (Q6); plan under 70 percent | producer |
| R5 | Vision drift: pitch read as "destroy everything" | Medium | Medium | Pitch correction in the bible; scope check of each idea against the pillars | producer |
| R6 | "No explicit help" makes puzzles unreadable | Medium | High | Diegetic clues; simple cage, tutorial by discovery from the lab room on, with no explicit help (DEC-07, DEC-21, DEC-29); readability tests in T17 | level-designer |
| R7 | Blueprint-only code hard to maintain | Medium | Medium | Conventions, reviews, C++ for hot paths if needed | unreal-engineer |
| R8 | Binary asset conflicts in git; Git LFS unverified | Medium | Medium | T11 check; one owner per asset | build-engineer |
| R9 | The 2027-05-07 delivery cannot hold the three course blocks: at backlog sizes and 70 percent load only Block 1 fits, with Sprint 10 near 90 percent | High | High | Proposed cuts in the [roadmap](roadmap.md) (T31 reduced, T12 folded into T32, T14 reduced, one T15 pass, Blocks 2 and 3 after the delivery); answer Q6 (other school dates, weekly capacity); re-plan at the end of each sprint | producer |
| R10 | Final animation, sound (including slime vocalisations, DEC-15) and music not available in time | Medium | Medium | Placeholders; early external brief (T18); no music in the cage (DEC-23), music for later rooms undecided | producer |
| R11 | Pending config changes conflict with T3 | Low | Medium | T11 first | unreal-engineer |
| R12 | Sheets v1 are a base to modify: modelling too early causes rework | High | Medium | Rebuild opened stage by stage at the user's request (stage 1 only, T21), disposable; later stages and T22 to T27 wait for the user | producer |
| R13 | Coating effects (including the mud heat effect) and other systems exceed a solo plan | Medium | High | No robots, stealth or suction penalty (DEC-03, decided); no belly crafting (DEC-17) or property bonus (DEC-04) in the slice; fragments capped at 1 to 3 per room and none required in the cage, with photo and badge kinds now decided (DEC-04), so their art cost is bounded by that cap; three size steps from one scaled body (DEC-02, decided); decided cut list (DEC-06) | producer |
| R14 | Size-step boundary bugs (hysteresis, growth refused in a tight spot, slime trapped in a pipe) and camera range across steps | Medium | Medium | QA covers step boundaries in T15; growth refused without room (DEC-02); step values 12 / 24 / 36 cm set by DEC-12 (Decided), checked against the real-scale cage in T27; growth by drinking in tight spaces covered by spitting mass (DEC-16, T13; water is drunk only, spat mass is slime); kept-object weight does not change the step, which stays driven by mass (DEC-25); respawn at the last rest point reached, without losing progress (DEC-28, decided); movement rules still open (inbox 11); camera question open (T14) | qa-engineer |
| R15 | Slime rebuild pulled before the T2 budgets: high cost in agent runs against the pre-production prototypes, liquid state never tested on the painted shell, rework if T2 changes the budgets | High | High | One stage at a time with the user's validation on a board (stage 1 only for now); run estimates in the [production plan](../assets/slime-specimen-asset-sheet.md#production-plan-full-rebuild-proposed); flattened pose captured in stage 2; separate liquid mesh as fallback; shell cap treated as provisional until T2 | producer |
| R16 | Frozen, burning, reactions and digestion into a fragment are not proven at the pre-production gate: the slice is one room (DEC-10, DEC-29) and T7 and T8 are cut first | High | Medium | Say it in the gate review (T19); keep T7 and T8 if load allows; scope at least one extra room (a cold source, a digestion-to-fragment case) right after the first playtest; the user decides | producer |
| R17 | Closed: the power cut (E2) was removed with the old cage exits (DEC-29) | - | - | None | technical-artist |
| R18 | The hot liquid state has to be built early, inside Block 1 and on its critical path, and can no longer be cut (DEC-29); it is also untested on the slime's look (R15) | High | High | Own ticket (T45) with the smallest scope (hot liquid only, no frozen or burning); start it right after T31; placeholder liquid look while the slime is paused | unreal-engineer |
| R19 | The cage breaks after a few seconds of drinking, so the player stumbles out before finding the lamp and pipe | Medium | Medium | Drinking rate in data (T4); playtest question of DEC-29 checked in T17 | game-designer |
| R20 | Closed: the beam covering the sleeping spot, where the slime wakes and rebuilds, would melt it at every wake-up and rebuild | - | - | Closed on 2026-12-10: the slime wakes and rebuilds beside the beam, not in it ([DEC-29](../design/decisions/DEC-29-cage-exits.md), answer « Oui, à côté ») | game-designer |
| R21 | The short liquid time limits the layout: the way from the beam through the pipe to the grille must stay within about 190 cm, or the slime cools before it passes | Medium | Medium | Melt time, hold time and liquid speed in data (T45); distances checked in T13 and T27; never stuck (brief rule 49, proposed) | level-designer |
