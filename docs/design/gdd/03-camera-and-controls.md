# 3. Camera and controls - GDD chapter

| Field | Value |
|---|---|
| Status | Approved (living document) |
| Owner | game-designer (the user decides every design choice) |
| Last updated | 2026-12-11 |
| Source of truth for | GDD section 3: the low gameplay camera, its rules and the controls |
| Related | [GDD index](../gdd.md), previous: [2. Core gameplay](02-core-gameplay.md), next: [4. Game loops](04-game-loops.md) |

**Summary.** The camera stays low and close inside the world and adapts to the slime's mass, so the slime reads as tiny in a giant place. This chapter gives its rules (distance, collision, aim mode, comfort) and the state of the control scheme.

Low and close camera that adapts to the slime's mass (confirmed): the player must see the body shrink, grow, freeze or spread. Intent (decided, [DEC-12](../decisions/DEC-12-world-scale-and-slime-size.md)): the camera stays inside the world, low, looking up, so the slime reads as "tiny in a giant place" (as in Grounded, Pikmin 4 or Stray); it is not a dollhouse or tilt-shift view from above. Rules, to prototype unless marked decided:
- **Distance by mass:** the bigger the slime, the further the camera and the wider the field of view, but never so far or so wide that the low "tiny in a giant place" reading is lost; values are open (size model: [DEC-02](../decisions/DEC-02-size-model.md); whether the camera follows the step or the swell is TODO(question), T14).
- **Collision:** the camera moves in under furniture, in a duct or a keyhole, then goes very close (almost first person) in tiny passages.
- **Aim mode:** a held input moves the camera over the shoulder, for precise aspiration or throws. The reticle and the trajectory appear only in aim mode (decided, [DEC-08](../decisions/DEC-08-interface-elements.md)).
- **Comfort:** slight camera lag, adjustable impact shake, option to reduce it.

Controls of the current prototype (keyboard and mouse, to prototype):

| Input | Action |
|---|---|
| Mouse | Look |
| Movement keys | Move |
| Space | Jump |
| E | Interact |
| Left mouse button (hold) | Aspirate an object, or drink when facing water |
| Right mouse button | Spit a kept object |
| A | Spit some body mass |

The full scheme, gamepad on PC included, is open (G6).
