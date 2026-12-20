# Repository - Knowledge page

| Field | Value |
|---|---|
| Status | Draft |
| Owner | technical-writer |
| Last updated | 2026-12-11 |
| Last verified | 2026-12-11, against commit e71e4e4 on branch `dev` |
| Source of truth for | What the repository contains today |

**Summary.** An Unreal Engine 5.8 project on World Partition that mixes Blueprints and a small C++ module. It holds the prototype of the Block 1 demo: a slime that aspirates and spits objects, drinks to grow, and breaks out of its cage into a greybox lab. Everything is prototype work, not production content.

## Overview

- Engine: Unreal Engine 5.8 (`EngineAssociation` in `Volvacslime.uproject`), Windows.
- Branch in use: `dev`; main branch: `main`.
- Rendering config: DX12 and SM6, Lumen, virtual shadow maps, ray tracing, Substrate, MegaLights. Recommended changes are in ticket T3, not applied.
- Editor agent setup: Python remote execution in `Config/DefaultEngine.ini` (Unreal MCP), EngineWire native MCP on port 3000 in `Config/DefaultGame.ini`, EngineWire plugin enabled in `Volvacslime.uproject`. The EngineWire plugin is installed on the engine side, not in the repository: a machine without it reports a missing plugin.

## Playable features

| Feature | Where | Language |
|---|---|---|
| Movement, camera, jump | `BP_VolvacslimeCharacter` | Blueprint |
| Target detection and aspiration, with a line-of-sight check | `BPC_TargetDetectionComponent`, `BPC_AspirationComponent` | Blueprint |
| Keeping, spitting and throwing objects | `BPC_Inventory` | Blueprint |
| Mass, three sizes, speed and jump slowed by weight | `USlimeMassComponent`, values in `DA_SlimeMass` | C++ |
| Drinking to grow, spitting mass to shrink | `USlimeDrinkComponent` | C++ |
| Spat blob and its puddle | `ASlimeSpitBlob`, `BP_SlimeSpitBlob` | C++ and Blueprint |
| Trail left on the ground | `BPC_SlimeTrail` | Blueprint |
| Cage broken by the large slime, with Chaos destruction | `ASlimeBreakableCage`, geometry collections in `Level/Props/Cage/Chaos` | C++ |
| Main menu (play, credits, quit) in its own level, the start map of the game | `Lvl_MainMenu`, `ASlimeMainMenu`, `USlimeMainMenuWidget`, `USlimeMenuButton`, layouts in `UI/WBP_MainMenu` and `UI/WBP_MenuButton` | C++ and Widget Blueprint |

Controls are listed in [GDD chapter 3](../design/gdd/03-camera-and-controls.md).

## C++ module (`Source/Volvacslime`)

| Folder | Content |
|---|---|
| `Slime` | Mass component and its data asset class, drink component, spit blob, mass automation test (`Volvacslime.Slime.MassSteps`) |
| `Level` | Breakable cage |
| `UI` | Main menu actor and widget base classes |

The console command `Slime.AddMass <kg>` changes the mass while testing.

## Content layout (`Content/_Volvacslime`)

| Folder | Content |
|---|---|
| `00_Core` | Character, game mode, player controller, input mapping context and actions |
| `Components` | The Blueprint components above |
| `Interfaces` | `BPI_Interactable`, `BPI_Utils` |
| `Data` | `DA_SlimeMass`, `S_InteractableData` |
| `Blueprints` | `BP_PhysicsObject_Base` (aspirable object), `BP_Stone` (Chaos test) |
| `Mesh/GeometryCollections`, `Materials/Physics` | Chaos fracture of the stone and physical materials |
| `Characters/SlimeSpecimen` | Slime prototype meshes and materials; the character uses the V2 model |
| `Characters/Mannequins` | Epic template assets |
| `VFX` | Spit blob, puddle and trail materials |
| `UI` | `WBP_MainMenu`; `WBP_MenuButton`, the button every menu entry reuses (its look is edited in this one place); `BP_MenuSlime`, the scenery slime of the menu (mesh, glow and puddle, no gameplay) |
| `Level` | `Lvl_VolvacslimeMap`, on World Partition ([DEC-11](../design/decisions/DEC-11-world-partition.md)); `Lvl_AssetShowcase` test scene; `Lvl_MainMenu`, the menu with a copy of the part of the lab its camera sees (changes to the lab are not carried over). The menu level uses `BP_MainMenuGameMode` (no pawn, no HUD), has no collision and no sun or sky |
| `Level/Props/Cage` | Meshes and materials of the cage ([asset sheet](../assets/cage-asset-sheet.md)) |
| `Level/LevelDesign/Materials` | Greybox materials |

## Level

`Lvl_VolvacslimeMap` holds a greybox of the laboratory and the rooms around it (office, kitchen, cold room, exit airlock). The player starts in the cage, on the experiment table of the lab.

## Repository tools

| Path | Purpose | Owner |
|---|---|---|
| `Art/Source` | Blender sources of the slime and the cage | blender-artist |
| `Scripts/export_notion.py` | Builds the Notion import files in `exports/notion/` from `docs/` | build-engineer |
| `Scripts/check_docs.py` | Checks `docs/` against the writing rules (read-only); must report 0 problems | build-engineer |
| `Scripts/sync_github.py` | Mirrors backlog tickets to GitHub issues, one way; dry run by default, `--apply` only with the user's approval once `gh` is installed and `docs/` is pushed | build-engineer |
| `docs/` | Project documentation, see [the index](../README.md) | per folder |

## Known limits

- The slime does not check for room before growing (DEC-02 rule not built).
- A debug message is still printed on screen (backlog TK-0001).
- No recent packaged build has been tested.
- Room layout on World Partition (cells, data layers) is not specified yet ([DEC-11](../design/decisions/DEC-11-world-partition.md)).
