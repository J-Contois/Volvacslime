# Hamster cage - Asset sheet

| Field | Value |
|---|---|
| Status | Implemented |
| Owner | blender-artist |
| Last updated | 2026-12-11 |
| Source of truth for | How the cage of the lab room is built and what it costs |
| Related | [DEC-29](../design/decisions/DEC-29-cage-exits.md), [DEC-30](../design/decisions/DEC-30-block-1-demo-loop.md), tickets T13, T32 |
| Source path | `Art/Source/Cage/SM_Cage_Proto_v01.blend` |
| Export path | none kept (FBX exported straight to Unreal) |
| Unreal path | `/Game/_Volvacslime/Level/Props/Cage` |

**Summary.** The spawn cage on the experiment table: a modular hamster cage with a water bottle, a heat lamp and a tube closed by a grille. It is a prototype mesh, and its separate pieces are what the break throws.

## Usage

The slime wakes inside it. The bottle is the water source (actor tag `WaterSource`), and the actor `CAGE2_Breakable` throws the pieces when the slime reaches the large step inside.

## Modeling proposal and decision

- **Proposal level:** light.
- **Decision (user, 2026-12-11):** modular.

## Modules

| Module | Role | Triangles | Thrown at the break |
|---|---|---|---|
| `SM_Cage_Tray` | Plastic tub | 828 | no |
| `SM_Cage_Bedding` | Litter and nest | 6276 | no |
| `SM_Cage_Panel_Front` | Bars with the door and three bent bars | 728 | yes |
| `SM_Cage_Panel_Back` | Bars | 528 | yes |
| `SM_Cage_Panel_Left` | Bars | 288 | yes |
| `SM_Cage_Panel_Right` | Bars with the tube hole | 732 | yes |
| `SM_Cage_Lid` | Barred lid | 2192 | yes |
| `SM_Cage_Bottle` | Water bottle | 1264 | yes |
| `SM_Cage_Tube` | Clear tube with its grille | 3358 | yes |
| `SM_Cage_Lamp` | Desk heat lamp, outside the cage | 1592 | no |

## Assembly plan

The cage is about 60 x 32 x 30 cm, with an inside of about 58 x 30 x 26 cm, too shallow for the 36 cm large step. In the level, the pieces are turned so that the long side faces the player and the exit door.

## Budget versus actual

| Metric | Budget | Estimate | Measured |
|---|---|---|---|
| Triangles | TODO(question), T2 | - | 17786 |
| Materials | TODO(question), T2 | - | 8 instances of 2 materials |
| Texture resolution | TODO(question), T2 | - | no textures, no authored UVs |

## Collision

Simple boxes: five on the tray, two on the tube, one on each other piece, none on the bedding. The cage ignores the camera so that it never pushes it in.

## LODs

None.

## Source and license

Made for the project with AI help, from a reference image supplied by the user.

## Unreal import notes

Each piece has its pivot at its own centre. The heat lamp only lights the nest: melting is not built yet.
