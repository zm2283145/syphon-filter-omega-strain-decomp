# Omega Strain game-source inventory · December 10, 2026

| Source map | Named game modules | One file | Still split | Active game C files | Additional joins to reach one per module |
| --- | ---: | ---: | ---: | ---: | ---: |
| Published gm4 baseline `a29f1dd1` | 271 | 127 | 144 | 976 | 705 |
| Verified December 10 merge batch | 271 | 139 | 132 | 885 | 614 |

Counts use active C entries in `config/splat.yaml`. Game code includes SFOGame, SFOLib, SFOLobby, and named game fragments in legacy directories. A legacy folder joins the recovered module when its name identifies a unique game source path. Each row below uses the complete module name. One file means one attributed, active C compilation unit. Original file completeness can change when additional anonymous code is identified.

The current map also has **203** separate static-initializer stubs and **519** unassigned top-level `main/func_*` files. SDK and runtime libraries, middleware, assembly and data units are outside the table. For example, the `human` row combines SFOGame and legacy `main/human` units. The detailed list below shows every path.

## Verification

The project fell from 3,626 to 3,529 units overall. The US rebuild has the retail SHA-256. All 303 tests passed. PAL retained 485 region-specific function matches and Korean retained 734. Comparing matched data byte addresses before and after found all 287,379 PAL and 285,615 Korean bytes at the same locations. The regional reports scale data credit per compilation unit. Regrouping the files lowered that credit by seven bytes in PAL and ten in Korean.

## Newly in one source file

`fileman`, `font`, `gui`, `MoviePlayer`, `skeleton`, `SFOLobby_Support`, `activation`, `GameParticle`, `GuiQuickChat`, `humanLadder`, `scene`, `terrain`.

## By source area

| Area | In one file | Still split | Active C files |
| --- | ---: | ---: | ---: |
| SFOGame | 67 | 84 | 575 |
| SFOLib | 57 | 43 | 282 |
| SFOLobby | 12 | 4 | 23 |
| Legacy named game modules | 3 | 1 | 5 |

## Distribution

| Current source files per module | Number of modules |
| --- | ---: |
| 1 | 139 |
| 2 | 35 |
| 3 | 22 |
| 4–5 | 31 |
| 6–9 | 29 |
| 10 or more | 15 |

## Still split

| Game module | GitHub baseline | Current files |
| --- | ---: | ---: |
| `SFOGame/Source/human` | 55 | 55 |
| `SFOGame/Source/game` | 35 | 28 |
| `Libs/SFOLib/Source/scriptManager` | 20 | 20 |
| `Libs/SFOLib/Source/ska` | 18 | 18 |
| `SFOGame/Source/GameGOBJ` | 21 | 17 |
| `SFOGame/Source/AgentData` | 20 | 16 |
| `SFOGame/Source/SpecFxDefs` | 16 | 16 |
| `SFOGame/Source/npc` | 15 | 15 |
| `SFOGame/Source/GuiAgentCreate` | 14 | 14 |
| `SFOGame/Source/humanIk` | 17 | 14 |
| `SFOGame/Source/scriptUtils` | 12 | 12 |
| `SFOGame/Source/weapon` | 12 | 12 |
| `SFOGame/Source/path` | 11 | 11 |
| `SFOGame/Source/playerControls` | 11 | 11 |
| `Libs/SFOLib/Source/collision` | 10 | 10 |
| `Libs/SFOLib/Source/GenInfoObject` | 9 | 9 |
| `Libs/SFOLib/Source/particle` | 9 | 9 |
| `SFOGame/Source/GuiCommandCenter` | 9 | 9 |
| `SFOGame/Source/humanCollision` | 9 | 9 |
| `Libs/SFOLib/Source/interface_model` | 8 | 8 |
| `Libs/SFOLib/Source/man` | 8 | 8 |
| `SFOGame/Source/GuiKeyboard` | 10 | 8 |
| `SFOGame/Source/GuiStartMenu` | 10 | 8 |
| `SFOGame/Source/hud` | 8 | 8 |
| `SFOGame/Source/NIEvent` | 15 | 8 |
| `Libs/SFOLib/Source/NPCInfoObject` | 7 | 7 |
| `Libs/SFOLib/Source/texman` | 7 | 7 |
| `Libs/SFOLib/Source/xlib` | 8 | 7 |
| `SFOGame/Source/gameCamera` | 8 | 7 |
| `SFOGame/Source/hotbox` | 7 | 7 |
| `SFOGame/Source/humanAnimData` | 11 | 7 |
| `SFOGame/Source/tank` | 8 | 7 |
| `Libs/SFOLib/Source/character` | 6 | 6 |
| `Libs/SFOLib/Source/DME` | 6 | 6 |
| `Libs/SFOLib/Source/gameobj` | 7 | 6 |
| `Libs/SFOLib/Source/guiManager` | 6 | 6 |
| `Libs/SFOLib/Source/guiTextEditWidget` | 7 | 6 |
| `Libs/SFOLib/Source/manUtils` | 6 | 6 |
| `SFOGame/Source/gameFrontEnd` | 10 | 6 |
| `SFOGame/Source/GuiAgentInfo` | 6 | 6 |
| `SFOGame/Source/GuiGameScreen` | 7 | 6 |
| `SFOGame/Source/GuiMissionList` | 6 | 6 |
| `SFOGame/Source/Loader` | 6 | 6 |
| `SFOGame/Source/map` | 7 | 6 |
| `Libs/SFOLib/Source/guiArrayWidget` | 5 | 5 |
| `Libs/SFOLib/Source/guiMLTextWidget` | 5 | 5 |
| `Libs/SFOLib/Source/NetObj` | 6 | 5 |
| `SFOGame/Source/ai` | 8 | 5 |
| `SFOGame/Source/backpack` | 6 | 5 |
| `SFOGame/Source/gameSound` | 5 | 5 |
| `SFOGame/Source/GuiAgentLoad` | 5 | 5 |
| `SFOGame/Source/GuiEquipmentSetup` | 5 | 5 |
| `SFOGame/Source/hudTargets` | 5 | 5 |
| `SFOGame/Source/machine` | 5 | 5 |
| `SFOGame/Source/Node` | 5 | 5 |
| `SFOGame/Source/targetManager` | 5 | 5 |
| `Libs/SFOLib/Source/globalization` | 4 | 4 |
| `Libs/SFOLib/Source/GobjMan` | 4 | 4 |
| `Libs/SFOLib/Source/guiWidget` | 4 | 4 |
| `Libs/SFOLib/Source/interface_manager` | 5 | 4 |
| `Libs/SFOLib/Source/materialProperties` | 4 | 4 |
| `Libs/SFOLib/Source/MemCard` | 4 | 4 |
| `Libs/SFOLib/Source/MovieSubtitles` | 4 | 4 |
| `Libs/SFOLib/Source/NetObjectMgr` | 5 | 4 |
| `Libs/SFOLib/Source/scriptBase` | 5 | 4 |
| `Libs/SFOLib/Source/text` | 4 | 4 |
| `Libs/SFOLobby/SFOLobby/SFOLobby_Callback` | 4 | 4 |
| `SFOGame/Source/GuiEndGameAwards` | 5 | 4 |
| `SFOGame/Source/GuiMissionLobbyScreen` | 4 | 4 |
| `SFOGame/Source/GuiOnlineConnect` | 4 | 4 |
| `SFOGame/Source/GuiScoresEquip` | 4 | 4 |
| `SFOGame/Source/GuiSubTitleDisplay` | 4 | 4 |
| `SFOGame/Source/inventory` | 4 | 4 |
| `SFOGame/Source/NetNPC` | 6 | 4 |
| `SFOGame/Source/player` | 4 | 4 |
| `Libs/SFOLib/Source/dmaman` | 3 | 3 |
| `Libs/SFOLib/Source/mem` | 3 | 3 |
| `Libs/SFOLib/Source/mp_videodec` | 3 | 3 |
| `Libs/SFOLobby/SFOLobby/SFO_MGCL` | 3 | 3 |
| `SFOGame/Source/bullet` | 3 | 3 |
| `SFOGame/Source/Generator` | 4 | 3 |
| `SFOGame/Source/grenade` | 4 | 3 |
| `SFOGame/Source/GuiAchievementScreen` | 3 | 3 |
| `SFOGame/Source/GuiAgentModify` | 3 | 3 |
| `SFOGame/Source/GuiEndGameObjectives` | 3 | 3 |
| `SFOGame/Source/GuiGameOptions` | 4 | 3 |
| `SFOGame/Source/GuiMissionSetup` | 4 | 3 |
| `SFOGame/Source/GuiMissionStatistics` | 3 | 3 |
| `SFOGame/Source/GuiNetAgencyCell` | 4 | 3 |
| `SFOGame/Source/GuiNetJoinMission` | 4 | 3 |
| `SFOGame/Source/GuiOnlineOptions` | 3 | 3 |
| `SFOGame/Source/GuiSaveAgentWidget` | 4 | 3 |
| `SFOGame/Source/GuiWeaponDisplay` | 3 | 3 |
| `SFOGame/Source/hud_netlobby` | 3 | 3 |
| `SFOGame/Source/NetMsgThrottle` | 3 | 3 |
| `SFOGame/Source/taser` | 7 | 3 |
| `SFOGame/Source/WaterFx` | 3 | 3 |
| `Libs/SFOLib/Source/fstream` | 3 | 2 |
| `Libs/SFOLib/Source/guiCanvas` | 2 | 2 |
| `Libs/SFOLib/Source/guiInterfaceDecorator` | 2 | 2 |
| `Libs/SFOLib/Source/guiTextListWidget` | 2 | 2 |
| `Libs/SFOLib/Source/joystick` | 2 | 2 |
| `Libs/SFOLib/Source/lights` | 2 | 2 |
| `Libs/SFOLib/Source/message` | 2 | 2 |
| `Libs/SFOLib/Source/shadows` | 3 | 2 |
| `Libs/SFOLib/Source/specfx` | 2 | 2 |
| `Libs/SFOLib/Source/vu0man` | 2 | 2 |
| `Libs/SFOLib/Source/xdrawprim` | 2 | 2 |
| `Libs/SFOLobby/SFOLobby/SFOLobby_Lobby` | 2 | 2 |
| `Libs/SFOLobby/SFOLobby/SFOLobby_Main` | 3 | 2 |
| `main/GuiMissionStatList` | 3 | 2 |
| `SFOGame/Source/frontCharacter` | 2 | 2 |
| `SFOGame/Source/gameCanvas` | 4 | 2 |
| `SFOGame/Source/GuiAccountLogin` | 2 | 2 |
| `SFOGame/Source/GuiEndGameStatistics` | 2 | 2 |
| `SFOGame/Source/GuiEquipmentModify` | 3 | 2 |
| `SFOGame/Source/GuiLobbyScreen` | 2 | 2 |
| `SFOGame/Source/GuiMessageBox` | 2 | 2 |
| `SFOGame/Source/GuiNetContacts` | 2 | 2 |
| `SFOGame/Source/GuiNetMessages` | 2 | 2 |
| `SFOGame/Source/GuiObjectives` | 2 | 2 |
| `SFOGame/Source/GuiOnlineOfflineSelect` | 2 | 2 |
| `SFOGame/Source/GuiPersonnelMenu` | 4 | 2 |
| `SFOGame/Source/GuiRatings` | 2 | 2 |
| `SFOGame/Source/GuiSlideShow` | 3 | 2 |
| `SFOGame/Source/GuiTitleScreen` | 2 | 2 |
| `SFOGame/Source/hud_weapon` | 2 | 2 |
| `SFOGame/Source/netBackpackMsg` | 2 | 2 |
| `SFOGame/Source/NetCopyMsg` | 2 | 2 |
| `SFOGame/Source/NetMsg` | 2 | 2 |
| `SFOGame/Source/pickup_menu` | 2 | 2 |
| `SFOGame/Source/playerCamera` | 3 | 2 |

## In one file

| Game module | GitHub baseline | Current file |
| --- | ---: | --- |
| `Libs/SFOLib/Source/ActivateMsg` | 1 | `src/Libs/SFOLib/Source/ActivateMsg.c` |
| `Libs/SFOLib/Source/animator` | 1 | `src/Libs/SFOLib/Source/animator.c` |
| `Libs/SFOLib/Source/animtexman` | 1 | `src/Libs/SFOLib/Source/animtexman.c` |
| `Libs/SFOLib/Source/bboxman` | 1 | `src/Libs/SFOLib/Source/bboxman.c` |
| `Libs/SFOLib/Source/bone` | 1 | `src/Libs/SFOLib/Source/bone.c` |
| `Libs/SFOLib/Source/callback` | 1 | `src/Libs/SFOLib/Source/callback.c` |
| `Libs/SFOLib/Source/charActionMsg` | 1 | `src/Libs/SFOLib/Source/charActionMsg.c` |
| `Libs/SFOLib/Source/console` | 1 | `src/Libs/SFOLib/Source/console.c` |
| `Libs/SFOLib/Source/DamageMsg` | 1 | `src/Libs/SFOLib/Source/DamageMsg.c` |
| `Libs/SFOLib/Source/db` | 1 | `src/Libs/SFOLib/Source/db.c` |
| `Libs/SFOLib/Source/DeactivateMsg` | 1 | `src/Libs/SFOLib/Source/DeactivateMsg.c` |
| `Libs/SFOLib/Source/DisableMsg` | 1 | `src/Libs/SFOLib/Source/DisableMsg.c` |
| `Libs/SFOLib/Source/FileHalPS2` | 1 | `src/Libs/SFOLib/Source/FileHalPS2.c` |
| `Libs/SFOLib/Source/fileman` | 2 | `src/Libs/SFOLib/Source/fileman.c` |
| `Libs/SFOLib/Source/font` | 2 | `src/Libs/SFOLib/Source/font.c` |
| `Libs/SFOLib/Source/gobj` | 1 | `src/Libs/SFOLib/Source/gobj.c` |
| `Libs/SFOLib/Source/gobjController` | 1 | `src/Libs/SFOLib/Source/gobjController.c` |
| `Libs/SFOLib/Source/gui` | 2 | `src/Libs/SFOLib/Source/gui.c` |
| `Libs/SFOLib/Source/guiBitmapWidget` | 1 | `src/Libs/SFOLib/Source/guiBitmapWidget.c` |
| `Libs/SFOLib/Source/guiButtonWidget` | 1 | `src/Libs/SFOLib/Source/guiButtonWidget.c` |
| `Libs/SFOLib/Source/guiDecorator` | 1 | `src/Libs/SFOLib/Source/guiDecorator.c` |
| `Libs/SFOLib/Source/guiScrollBarWidget` | 1 | `src/Libs/SFOLib/Source/guiScrollBarWidget.c` |
| `Libs/SFOLib/Source/guiSliderWidget` | 1 | `src/Libs/SFOLib/Source/guiSliderWidget.c` |
| `Libs/SFOLib/Source/guiTextArrayWidget` | 1 | `src/Libs/SFOLib/Source/guiTextArrayWidget.c` |
| `Libs/SFOLib/Source/guiTextWidget` | 1 | `src/Libs/SFOLib/Source/guiTextWidget.c` |
| `Libs/SFOLib/Source/HeadSet` | 1 | `src/Libs/SFOLib/Source/HeadSet.c` |
| `Libs/SFOLib/Source/hog` | 1 | `src/Libs/SFOLib/Source/hog.c` |
| `Libs/SFOLib/Source/hoglist` | 1 | `src/Libs/SFOLib/Source/hoglist.c` |
| `Libs/SFOLib/Source/infobar` | 1 | `src/Libs/SFOLib/Source/infobar.c` |
| `Libs/SFOLib/Source/interface` | 1 | `src/Libs/SFOLib/Source/interface.c` |
| `Libs/SFOLib/Source/interface_element` | 1 | `src/Libs/SFOLib/Source/interface_element.c` |
| `Libs/SFOLib/Source/interface_gobj` | 1 | `src/Libs/SFOLib/Source/interface_gobj.c` |
| `Libs/SFOLib/Source/keyframe` | 1 | `src/Libs/SFOLib/Source/keyframe.c` |
| `Libs/SFOLib/Source/libinit` | 1 | `src/Libs/SFOLib/Source/libinit.c` |
| `Libs/SFOLib/Source/motionManager` | 1 | `src/Libs/SFOLib/Source/motionManager.c` |
| `Libs/SFOLib/Source/MoviePlayer` | 2 | `src/Libs/SFOLib/Source/MoviePlayer.c` |
| `Libs/SFOLib/Source/mp_audiodec` | 1 | `src/Libs/SFOLib/Source/mp_audiodec.c` |
| `Libs/SFOLib/Source/mp_vibuf` | 1 | `src/Libs/SFOLib/Source/mp_vibuf.c` |
| `Libs/SFOLib/Source/mp_vobuf` | 1 | `src/Libs/SFOLib/Source/mp_vobuf.c` |
| `Libs/SFOLib/Source/nellymoser_wrapper` | 1 | `src/Libs/SFOLib/Source/nellymoser_wrapper.c` |
| `Libs/SFOLib/Source/NetActivateAndControlMsg` | 1 | `src/Libs/SFOLib/Source/NetActivateAndControlMsg.c` |
| `Libs/SFOLib/Source/NetPlayGameMsg` | 1 | `src/Libs/SFOLib/Source/NetPlayGameMsg.c` |
| `Libs/SFOLib/Source/NetSetGobjMsg` | 1 | `src/Libs/SFOLib/Source/NetSetGobjMsg.c` |
| `Libs/SFOLib/Source/NetTerrainActivation` | 1 | `src/Libs/SFOLib/Source/NetTerrainActivation.c` |
| `Libs/SFOLib/Source/NetTransferMsg` | 1 | `src/Libs/SFOLib/Source/NetTransferMsg.c` |
| `Libs/SFOLib/Source/physics` | 1 | `src/Libs/SFOLib/Source/physics.c` |
| `Libs/SFOLib/Source/SFOini` | 1 | `src/Libs/SFOLib/Source/SFOini.c` |
| `Libs/SFOLib/Source/skeleton` | 3 | `src/Libs/SFOLib/Source/skeleton.c` |
| `Libs/SFOLib/Source/skybox` | 1 | `src/Libs/SFOLib/Source/skybox.c` |
| `Libs/SFOLib/Source/system` | 1 | `src/Libs/SFOLib/Source/system.c` |
| `Libs/SFOLib/Source/texture` | 1 | `src/Libs/SFOLib/Source/texture.c` |
| `Libs/SFOLib/Source/USBKeybd` | 1 | `src/Libs/SFOLib/Source/USBKeybd.c` |
| `Libs/SFOLib/Source/viewport` | 1 | `src/Libs/SFOLib/Source/viewport.c` |
| `Libs/SFOLib/Source/vu1man` | 1 | `src/Libs/SFOLib/Source/vu1man.c` |
| `Libs/SFOLib/Source/vu1model` | 1 | `src/Libs/SFOLib/Source/vu1model.c` |
| `Libs/SFOLib/Source/WeaponVisChangeMsg` | 1 | `src/Libs/SFOLib/Source/WeaponVisChangeMsg.c` |
| `Libs/SFOLib/Source/xform` | 1 | `src/Libs/SFOLib/Source/xform.c` |
| `Libs/SFOLobby/SFOLobby/SFOLobby_Account` | 1 | `src/Libs/SFOLobby/SFOLobby/SFOLobby_Account.c` |
| `Libs/SFOLobby/SFOLobby/SFOLobby_Cell` | 1 | `src/Libs/SFOLobby/SFOLobby/SFOLobby_Cell.c` |
| `Libs/SFOLobby/SFOLobby/SFOLobby_Config` | 1 | `src/Libs/SFOLobby/SFOLobby/SFOLobby_Config.c` |
| `Libs/SFOLobby/SFOLobby/SFOLobby_Connect` | 1 | `src/Libs/SFOLobby/SFOLobby/SFOLobby_Connect.c` |
| `Libs/SFOLobby/SFOLobby/SFOLobby_Contact` | 1 | `src/Libs/SFOLobby/SFOLobby/SFOLobby_Contact.c` |
| `Libs/SFOLobby/SFOLobby/SFOLobby_Games` | 1 | `src/Libs/SFOLobby/SFOLobby/SFOLobby_Games.c` |
| `Libs/SFOLobby/SFOLobby/SFOLobby_Headset` | 1 | `src/Libs/SFOLobby/SFOLobby/SFOLobby_Headset.c` |
| `Libs/SFOLobby/SFOLobby/SFOLobby_List` | 1 | `src/Libs/SFOLobby/SFOLobby/SFOLobby_List.c` |
| `Libs/SFOLobby/SFOLobby/SFOLobby_Mission` | 1 | `src/Libs/SFOLobby/SFOLobby/SFOLobby_Mission.c` |
| `Libs/SFOLobby/SFOLobby/SFOLobby_Servers` | 1 | `src/Libs/SFOLobby/SFOLobby/SFOLobby_Servers.c` |
| `Libs/SFOLobby/SFOLobby/SFOLobby_Support` | 2 | `src/Libs/SFOLobby/SFOLobby/SFOLobby_Support.c` |
| `Libs/SFOLobby/SFOLobby/SFOLobby_Wrap` | 1 | `src/Libs/SFOLobby/SFOLobby/SFOLobby_Wrap.c` |
| `main/envSettings` | 1 | `src/main/envSettings/envSettings.c` |
| `main/group` | 1 | `src/main/group/group_3976D0.c` |
| `main/GuiFrontendCanvas` | 1 | `src/main/GuiFrontendCanvas/GuiFrontendCanvas.c` |
| `SFOGame/Source/activation` | 2 | `src/SFOGame/Source/activation.c` |
| `SFOGame/Source/AIMsgs` | 1 | `src/SFOGame/Source/AIMsgs.c` |
| `SFOGame/Source/BeamMsg` | 1 | `src/SFOGame/Source/BeamMsg.c` |
| `SFOGame/Source/Checkpoint` | 1 | `src/SFOGame/Source/Checkpoint.c` |
| `SFOGame/Source/decals` | 1 | `src/SFOGame/Source/decals.c` |
| `SFOGame/Source/enableSuperJumpMsg` | 1 | `src/SFOGame/Source/enableSuperJumpMsg.c` |
| `SFOGame/Source/Env` | 1 | `src/SFOGame/Source/Env.c` |
| `SFOGame/Source/fire` | 1 | `src/SFOGame/Source/fire.c` |
| `SFOGame/Source/flashlight` | 1 | `src/SFOGame/Source/flashlight.c` |
| `SFOGame/Source/frontend` | 1 | `src/SFOGame/Source/frontend.c` |
| `SFOGame/Source/game_msg` | 1 | `src/SFOGame/Source/game_msg.c` |
| `SFOGame/Source/gameCameraCollision` | 1 | `src/SFOGame/Source/gameCameraCollision.c` |
| `SFOGame/Source/gameCollision` | 1 | `src/SFOGame/Source/gameCollision.c` |
| `SFOGame/Source/gameConsole` | 1 | `src/SFOGame/Source/gameConsole.c` |
| `SFOGame/Source/gameGobjController` | 1 | `src/SFOGame/Source/gameGobjController.c` |
| `SFOGame/Source/gamelight` | 1 | `src/SFOGame/Source/gamelight.c` |
| `SFOGame/Source/gameOptions` | 1 | `src/SFOGame/Source/gameOptions.c` |
| `SFOGame/Source/GameParticle` | 2 | `src/SFOGame/Source/GameParticle.c` |
| `SFOGame/Source/GameSky` | 1 | `src/SFOGame/Source/GameSky.c` |
| `SFOGame/Source/gameSound_msg` | 1 | `src/SFOGame/Source/gameSound_msg.c` |
| `SFOGame/Source/GuiCharacterDisplay` | 1 | `src/SFOGame/Source/GuiCharacterDisplay.c` |
| `SFOGame/Source/GuiChatWindow` | 1 | `src/SFOGame/Source/GuiChatWindow.c` |
| `SFOGame/Source/GuiDossiers` | 1 | `src/SFOGame/Source/GuiDossiers.c` |
| `SFOGame/Source/GuiMapScreen` | 1 | `src/SFOGame/Source/GuiMapScreen.c` |
| `SFOGame/Source/GuiOmegaStrain` | 1 | `src/SFOGame/Source/GuiOmegaStrain.c` |
| `SFOGame/Source/GuiPersonnelScreen` | 1 | `src/main/GuiPersonnelScreen/GuiPersonnelScreen.c` |
| `SFOGame/Source/GuiQuickChat` | 2 | `src/SFOGame/Source/GuiQuickChat.c` |
| `SFOGame/Source/GuiRanks` | 1 | `src/SFOGame/Source/GuiRanks.c` |
| `SFOGame/Source/GuiZeusShell` | 1 | `src/SFOGame/Source/GuiZeusShell.c` |
| `SFOGame/Source/hud_loading` | 1 | `src/SFOGame/Source/hud_loading.c` |
| `SFOGame/Source/hud_radar` | 1 | `src/SFOGame/Source/hud_radar.c` |
| `SFOGame/Source/hud_util` | 1 | `src/SFOGame/Source/hud_util.c` |
| `SFOGame/Source/humanLadder` | 2 | `src/SFOGame/Source/humanLadder.c` |
| `SFOGame/Source/Insignia` | 1 | `src/SFOGame/Source/Insignia.c` |
| `SFOGame/Source/main` | 1 | `src/SFOGame/Source/main.c` |
| `SFOGame/Source/NetAimWeapon` | 1 | `src/SFOGame/Source/NetAimWeapon.c` |
| `SFOGame/Source/NetCalloutMsg` | 1 | `src/SFOGame/Source/NetCalloutMsg.c` |
| `SFOGame/Source/NetCreateBlastMsg` | 1 | `src/SFOGame/Source/NetCreateBlastMsg.c` |
| `SFOGame/Source/NetCreateCharacterMsg` | 1 | `src/SFOGame/Source/NetCreateCharacterMsg.c` |
| `SFOGame/Source/NetGenerator` | 1 | `src/SFOGame/Source/NetGenerator.c` |
| `SFOGame/Source/NetGeneratorCreate` | 1 | `src/SFOGame/Source/NetGeneratorCreate.c` |
| `SFOGame/Source/NetGeneratorDelete` | 1 | `src/SFOGame/Source/NetGeneratorDelete.c` |
| `SFOGame/Source/NetGrenadeMsg` | 1 | `src/SFOGame/Source/NetGrenadeMsg.c` |
| `SFOGame/Source/NetHuman` | 1 | `src/SFOGame/Source/NetHuman.c` |
| `SFOGame/Source/NetLabelMsg` | 1 | `src/SFOGame/Source/NetLabelMsg.c` |
| `SFOGame/Source/NetNPCMsgs` | 1 | `src/SFOGame/Source/NetNPCMsgs.c` |
| `SFOGame/Source/NetObjectiveMsg` | 1 | `src/SFOGame/Source/NetObjectiveMsg.c` |
| `SFOGame/Source/NetPathMsg` | 1 | `src/SFOGame/Source/NetPathMsg.c` |
| `SFOGame/Source/NetPlayer` | 1 | `src/SFOGame/Source/NetPlayer.c` |
| `SFOGame/Source/NetQuickChatMsg` | 1 | `src/SFOGame/Source/NetQuickChatMsg.c` |
| `SFOGame/Source/NetRemoveHudObjectiveMsg` | 1 | `src/SFOGame/Source/NetRemoveHudObjectiveMsg.c` |
| `SFOGame/Source/NetScoreMsg` | 1 | `src/SFOGame/Source/NetScoreMsg.c` |
| `SFOGame/Source/NetShatterMsg` | 1 | `src/SFOGame/Source/NetShatterMsg.c` |
| `SFOGame/Source/NetTargetInfo` | 1 | `src/SFOGame/Source/NetTargetInfo.c` |
| `SFOGame/Source/netTaserMsg` | 1 | `src/SFOGame/Source/netTaserMsg.c` |
| `SFOGame/Source/NetWeaponMsg` | 1 | `src/SFOGame/Source/NetWeaponMsg.c` |
| `SFOGame/Source/Objective` | 1 | `src/SFOGame/Source/Objective.c` |
| `SFOGame/Source/overlay` | 1 | `src/SFOGame/Source/overlay.c` |
| `SFOGame/Source/player_msg` | 1 | `src/SFOGame/Source/player_msg.c` |
| `SFOGame/Source/population` | 1 | `src/SFOGame/Source/population.c` |
| `SFOGame/Source/RestoreBody` | 1 | `src/SFOGame/Source/RestoreBody.c` |
| `SFOGame/Source/Rumble` | 1 | `src/SFOGame/Source/Rumble.c` |
| `SFOGame/Source/scene` | 2 | `src/SFOGame/Source/scene.c` |
| `SFOGame/Source/SwitchBodies` | 1 | `src/SFOGame/Source/SwitchBodies.c` |
| `SFOGame/Source/terrain` | 3 | `src/SFOGame/Source/terrain.c` |
| `SFOGame/Source/tremor` | 1 | `src/SFOGame/Source/tremor.c` |
| `SFOGame/Source/VisionFxMan` | 1 | `src/SFOGame/Source/VisionFxMan.c` |

## Files in each split module

### Libs/SFOLib/Source/character

- `src/Libs/SFOLib/Source/character.c`
- `src/Libs/SFOLib/Source/character_6.c`
- `src/Libs/SFOLib/Source/character_2.c`
- `src/Libs/SFOLib/Source/character_3.c`
- `src/Libs/SFOLib/Source/character_4.c`
- `src/Libs/SFOLib/Source/character_5.c`

### Libs/SFOLib/Source/collision

- `src/main/collision/collision_181260.c`
- `src/main/collision/collision_181270.c`
- `src/Libs/SFOLib/Source/collision.c`
- `src/Libs/SFOLib/Source/collision_2.c`
- `src/Libs/SFOLib/Source/collision_3.c`
- `src/Libs/SFOLib/Source/collision_12.c`
- `src/Libs/SFOLib/Source/collision_5.c`
- `src/Libs/SFOLib/Source/collision_4.c`
- `src/Libs/SFOLib/Source/collision_7.c`
- `src/main/collision/collision.c`

### Libs/SFOLib/Source/dmaman

- `src/Libs/SFOLib/Source/dmaman.c`
- `src/Libs/SFOLib/Source/dmaman_3.c`
- `src/Libs/SFOLib/Source/dmaman_4.c`

### Libs/SFOLib/Source/DME

- `src/Libs/SFOLib/Source/DME.c`
- `src/Libs/SFOLib/Source/DME_3.c`
- `src/Libs/SFOLib/Source/DME_5.c`
- `src/Libs/SFOLib/Source/DME_10.c`
- `src/Libs/SFOLib/Source/DME_7.c`
- `src/Libs/SFOLib/Source/DME_4.c`

### Libs/SFOLib/Source/fstream

- `src/Libs/SFOLib/Source/fstream.c`
- `src/Libs/SFOLib/Source/fstream_2.c`

### Libs/SFOLib/Source/gameobj

- `src/Libs/SFOLib/Source/gameobj.c`
- `src/Libs/SFOLib/Source/gameobj_2.c`
- `src/Libs/SFOLib/Source/gameobj_5.c`
- `src/Libs/SFOLib/Source/gameobj_3.c`
- `src/Libs/SFOLib/Source/gameobj_4.c`
- `src/main/gameobj/gameobj.c`

### Libs/SFOLib/Source/GenInfoObject

- `src/Libs/SFOLib/Source/GenInfoObject.c`
- `src/Libs/SFOLib/Source/GenInfoObject_4.c`
- `src/Libs/SFOLib/Source/GenInfoObject_2.c`
- `src/Libs/SFOLib/Source/GenInfoObject_3.c`
- `src/Libs/SFOLib/Source/GenInfoObject_11.c`
- `src/Libs/SFOLib/Source/GenInfoObject_8.c`
- `src/Libs/SFOLib/Source/GenInfoObject_12.c`
- `src/Libs/SFOLib/Source/GenInfoObject_16.c`
- `src/Libs/SFOLib/Source/GenInfoObject_7.c`

### Libs/SFOLib/Source/globalization

- `src/Libs/SFOLib/Source/globalization.c`
- `src/Libs/SFOLib/Source/globalization_2.c`
- `src/Libs/SFOLib/Source/globalization_7.c`
- `src/Libs/SFOLib/Source/globalization_3.c`

### Libs/SFOLib/Source/GobjMan

- `src/Libs/SFOLib/Source/GobjMan.c`
- `src/Libs/SFOLib/Source/GobjMan_2.c`
- `src/Libs/SFOLib/Source/GobjMan_10.c`
- `src/Libs/SFOLib/Source/GobjMan_4.c`

### Libs/SFOLib/Source/guiArrayWidget

- `src/Libs/SFOLib/Source/guiArrayWidget.c`
- `src/Libs/SFOLib/Source/guiArrayWidget_3.c`
- `src/Libs/SFOLib/Source/guiArrayWidget_6.c`
- `src/Libs/SFOLib/Source/guiArrayWidget_7.c`
- `src/Libs/SFOLib/Source/guiArrayWidget_4.c`

### Libs/SFOLib/Source/guiCanvas

- `src/Libs/SFOLib/Source/guiCanvas.c`
- `src/Libs/SFOLib/Source/guiCanvas_7.c`

### Libs/SFOLib/Source/guiInterfaceDecorator

- `src/Libs/SFOLib/Source/guiInterfaceDecorator.c`
- `src/Libs/SFOLib/Source/guiInterfaceDecorator_3.c`

### Libs/SFOLib/Source/guiManager

- `src/Libs/SFOLib/Source/guiManager.c`
- `src/Libs/SFOLib/Source/guiManager_2.c`
- `src/Libs/SFOLib/Source/guiManager_3.c`
- `src/Libs/SFOLib/Source/guiManager_4.c`
- `src/Libs/SFOLib/Source/guiManager_5.c`
- `src/Libs/SFOLib/Source/guiManager_14.c`

### Libs/SFOLib/Source/guiMLTextWidget

- `src/Libs/SFOLib/Source/guiMLTextWidget.c`
- `src/Libs/SFOLib/Source/guiMLTextWidget_3.c`
- `src/Libs/SFOLib/Source/guiMLTextWidget_6.c`
- `src/Libs/SFOLib/Source/guiMLTextWidget_5.c`
- `src/main/guiMLTextWidget/guiMLTextWidget.c`

### Libs/SFOLib/Source/guiTextEditWidget

- `src/Libs/SFOLib/Source/guiTextEditWidget.c`
- `src/Libs/SFOLib/Source/guiTextEditWidget_4.c`
- `src/Libs/SFOLib/Source/guiTextEditWidget_6.c`
- `src/Libs/SFOLib/Source/guiTextEditWidget_7.c`
- `src/Libs/SFOLib/Source/guiTextEditWidget_5.c`
- `src/Libs/SFOLib/Source/guiTextEditWidget_3.c`

### Libs/SFOLib/Source/guiTextListWidget

- `src/Libs/SFOLib/Source/guiTextListWidget.c`
- `src/Libs/SFOLib/Source/guiTextListWidget_2.c`

### Libs/SFOLib/Source/guiWidget

- `src/Libs/SFOLib/Source/guiWidget.c`
- `src/Libs/SFOLib/Source/guiWidget_3.c`
- `src/Libs/SFOLib/Source/guiWidget_5.c`
- `src/Libs/SFOLib/Source/guiWidget_2.c`

### Libs/SFOLib/Source/interface_manager

- `src/Libs/SFOLib/Source/interface_manager.c`
- `src/Libs/SFOLib/Source/interface_manager_2.c`
- `src/Libs/SFOLib/Source/interface_manager_3.c`
- `src/Libs/SFOLib/Source/interface_manager_5.c`

### Libs/SFOLib/Source/interface_model

- `src/Libs/SFOLib/Source/interface_model.c`
- `src/Libs/SFOLib/Source/interface_model_2.c`
- `src/Libs/SFOLib/Source/interface_model_3.c`
- `src/Libs/SFOLib/Source/interface_model_10.c`
- `src/Libs/SFOLib/Source/interface_model_5.c`
- `src/Libs/SFOLib/Source/interface_model_14.c`
- `src/main/interface_model/interface_model.c`
- `src/main/interface_model/interface_model_4.c`

### Libs/SFOLib/Source/joystick

- `src/Libs/SFOLib/Source/joystick.c`
- `src/Libs/SFOLib/Source/joystick_2.c`

### Libs/SFOLib/Source/lights

- `src/Libs/SFOLib/Source/lights.c`
- `src/Libs/SFOLib/Source/lights_2.c`

### Libs/SFOLib/Source/man

- `src/Libs/SFOLib/Source/man.c`
- `src/Libs/SFOLib/Source/man_2.c`
- `src/Libs/SFOLib/Source/man_8.c`
- `src/Libs/SFOLib/Source/man_10.c`
- `src/Libs/SFOLib/Source/man_9.c`
- `src/Libs/SFOLib/Source/man_5.c`
- `src/Libs/SFOLib/Source/man_17.c`
- `src/Libs/SFOLib/Source/man_12.c`

### Libs/SFOLib/Source/manUtils

- `src/Libs/SFOLib/Source/manUtils.c`
- `src/Libs/SFOLib/Source/manUtils_3.c`
- `src/Libs/SFOLib/Source/manUtils_2.c`
- `src/Libs/SFOLib/Source/manUtils_6.c`
- `src/Libs/SFOLib/Source/manUtils_9.c`
- `src/Libs/SFOLib/Source/manUtils_4.c`

### Libs/SFOLib/Source/materialProperties

- `src/Libs/SFOLib/Source/materialProperties.c`
- `src/Libs/SFOLib/Source/materialProperties_2.c`
- `src/main/materialProperties/materialProperties_2.c`
- `src/main/materialProperties/materialProperties.c`

### Libs/SFOLib/Source/mem

- `src/Libs/SFOLib/Source/mem.c`
- `src/Libs/SFOLib/Source/mem_2.c`
- `src/Libs/SFOLib/Source/mem_3.c`

### Libs/SFOLib/Source/MemCard

- `src/Libs/SFOLib/Source/MemCard.c`
- `src/Libs/SFOLib/Source/MemCard_2.c`
- `src/Libs/SFOLib/Source/MemCard_3.c`
- `src/Libs/SFOLib/Source/MemCard_5.c`

### Libs/SFOLib/Source/message

- `src/Libs/SFOLib/Source/message.c`
- `src/main/message/message_464790.c`

### Libs/SFOLib/Source/MovieSubtitles

- `src/Libs/SFOLib/Source/MovieSubtitles.c`
- `src/Libs/SFOLib/Source/MovieSubtitles_2.c`
- `src/Libs/SFOLib/Source/MovieSubtitles_4.c`
- `src/Libs/SFOLib/Source/MovieSubtitles_3.c`

### Libs/SFOLib/Source/mp_videodec

- `src/Libs/SFOLib/Source/mp_videodec.c`
- `src/Libs/SFOLib/Source/mp_videodec_2.c`
- `src/Libs/SFOLib/Source/mp_videodec_3.c`

### Libs/SFOLib/Source/NetObj

- `src/Libs/SFOLib/Source/NetObj.c`
- `src/Libs/SFOLib/Source/NetObj_2.c`
- `src/Libs/SFOLib/Source/NetObj_5.c`
- `src/Libs/SFOLib/Source/NetObj_3.c`
- `src/main/NetObj/NetObj_4.c`

### Libs/SFOLib/Source/NetObjectMgr

- `src/main/NetObjectMgr/NetObjectMgr.c`
- `src/Libs/SFOLib/Source/NetObjectMgr.c`
- `src/Libs/SFOLib/Source/NetObjectMgr_2.c`
- `src/main/NetObjectMgr/NetObjectMgr_2.c`

### Libs/SFOLib/Source/NPCInfoObject

- `src/Libs/SFOLib/Source/NPCInfoObject.c`
- `src/Libs/SFOLib/Source/NPCInfoObject_2.c`
- `src/Libs/SFOLib/Source/NPCInfoObject_8.c`
- `src/Libs/SFOLib/Source/NPCInfoObject_9.c`
- `src/Libs/SFOLib/Source/NPCInfoObject_6.c`
- `src/Libs/SFOLib/Source/NPCInfoObject_16.c`
- `src/Libs/SFOLib/Source/NPCInfoObject_3.c`

### Libs/SFOLib/Source/particle

- `src/Libs/SFOLib/Source/particle.c`
- `src/Libs/SFOLib/Source/particle_3.c`
- `src/Libs/SFOLib/Source/particle_2.c`
- `src/Libs/SFOLib/Source/particle_5.c`
- `src/Libs/SFOLib/Source/particle_6.c`
- `src/Libs/SFOLib/Source/particle_14.c`
- `src/Libs/SFOLib/Source/particle_11.c`
- `src/Libs/SFOLib/Source/particle_4.c`
- `src/Libs/SFOLib/Source/particle_7.c`

### Libs/SFOLib/Source/scriptBase

- `src/Libs/SFOLib/Source/scriptBase.c`
- `src/Libs/SFOLib/Source/scriptBase_2.c`
- `src/Libs/SFOLib/Source/scriptBase_4.c`
- `src/Libs/SFOLib/Source/scriptBase_3.c`

### Libs/SFOLib/Source/scriptManager

- `src/Libs/SFOLib/Source/scriptManager.c`
- `src/Libs/SFOLib/Source/scriptManager_2.c`
- `src/Libs/SFOLib/Source/scriptManager_6.c`
- `src/Libs/SFOLib/Source/scriptManager_7.c`
- `src/Libs/SFOLib/Source/scriptManager_5.c`
- `src/Libs/SFOLib/Source/scriptManager_10.c`
- `src/Libs/SFOLib/Source/scriptManager_11.c`
- `src/Libs/SFOLib/Source/scriptManager_13.c`
- `src/Libs/SFOLib/Source/scriptManager_14.c`
- `src/Libs/SFOLib/Source/scriptManager_15.c`
- `src/Libs/SFOLib/Source/scriptManager_16.c`
- `src/Libs/SFOLib/Source/scriptManager_17.c`
- `src/Libs/SFOLib/Source/scriptManager_18.c`
- `src/Libs/SFOLib/Source/scriptManager_4.c`
- `src/Libs/SFOLib/Source/scriptManager_25.c`
- `src/Libs/SFOLib/Source/scriptManager_9.c`
- `src/Libs/SFOLib/Source/scriptManager_8.c`
- `src/Libs/SFOLib/Source/scriptManager_3.c`
- `src/Libs/SFOLib/Source/scriptManager_20.c`
- `src/main/scriptManager/scriptManager.c`

### Libs/SFOLib/Source/shadows

- `src/Libs/SFOLib/Source/shadows.c`
- `src/Libs/SFOLib/Source/shadows_2.c`

### Libs/SFOLib/Source/ska

- `src/Libs/SFOLib/Source/ska.c`
- `src/Libs/SFOLib/Source/ska_3.c`
- `src/Libs/SFOLib/Source/ska_4.c`
- `src/Libs/SFOLib/Source/ska_5.c`
- `src/Libs/SFOLib/Source/ska_2.c`
- `src/Libs/SFOLib/Source/ska_6.c`
- `src/Libs/SFOLib/Source/ska_8.c`
- `src/Libs/SFOLib/Source/ska_7.c`
- `src/Libs/SFOLib/Source/ska_9.c`
- `src/Libs/SFOLib/Source/ska_37.c`
- `src/Libs/SFOLib/Source/ska_18.c`
- `src/Libs/SFOLib/Source/ska_10.c`
- `src/Libs/SFOLib/Source/ska_21.c`
- `src/Libs/SFOLib/Source/ska_59.c`
- `src/main/ska/ska.c`
- `src/main/ska/ska_4.c`
- `src/main/ska/ska_3.c`
- `src/main/ska/ska_3B9B60.c`

### Libs/SFOLib/Source/specfx

- `src/Libs/SFOLib/Source/specfx.c`
- `src/Libs/SFOLib/Source/specfx_2.c`

### Libs/SFOLib/Source/texman

- `src/Libs/SFOLib/Source/texman.c`
- `src/Libs/SFOLib/Source/texman_3.c`
- `src/Libs/SFOLib/Source/texman_5.c`
- `src/Libs/SFOLib/Source/texman_4.c`
- `src/Libs/SFOLib/Source/texman_2.c`
- `src/Libs/SFOLib/Source/texman_10.c`
- `src/Libs/SFOLib/Source/texman_8.c`

### Libs/SFOLib/Source/text

- `src/Libs/SFOLib/Source/text.c`
- `src/Libs/SFOLib/Source/text_2.c`
- `src/Libs/SFOLib/Source/text_6.c`
- `src/Libs/SFOLib/Source/text_7.c`

### Libs/SFOLib/Source/vu0man

- `src/Libs/SFOLib/Source/vu0man.c`
- `src/Libs/SFOLib/Source/vu0man_2.c`

### Libs/SFOLib/Source/xdrawprim

- `src/Libs/SFOLib/Source/xdrawprim.c`
- `src/Libs/SFOLib/Source/xdrawprim_2.c`

### Libs/SFOLib/Source/xlib

- `src/Libs/SFOLib/Source/xlib.c`
- `src/Libs/SFOLib/Source/xlib_2.c`
- `src/Libs/SFOLib/Source/xlib_3.c`
- `src/Libs/SFOLib/Source/xlib_4.c`
- `src/Libs/SFOLib/Source/xlib_5.c`
- `src/Libs/SFOLib/Source/xlib_9.c`
- `src/Libs/SFOLib/Source/xlib_6.c`

### Libs/SFOLobby/SFOLobby/SFO_MGCL

- `src/Libs/SFOLobby/SFOLobby/SFO_MGCL_4.c`
- `src/Libs/SFOLobby/SFOLobby/SFO_MGCL.c`
- `src/Libs/SFOLobby/SFOLobby/SFO_MGCL_2.c`

### Libs/SFOLobby/SFOLobby/SFOLobby_Callback

- `src/Libs/SFOLobby/SFOLobby/SFOLobby_Callback.c`
- `src/Libs/SFOLobby/SFOLobby/SFOLobby_Callback_2.c`
- `src/Libs/SFOLobby/SFOLobby/SFOLobby_Callback_4.c`
- `src/Libs/SFOLobby/SFOLobby/SFOLobby_Callback_5.c`

### Libs/SFOLobby/SFOLobby/SFOLobby_Lobby

- `src/Libs/SFOLobby/SFOLobby/SFOLobby_Lobby.c`
- `src/Libs/SFOLobby/SFOLobby/SFOLobby_Lobby_2.c`

### Libs/SFOLobby/SFOLobby/SFOLobby_Main

- `src/Libs/SFOLobby/SFOLobby/SFOLobby_Main.c`
- `src/Libs/SFOLobby/SFOLobby/SFOLobby_Main_2.c`

### main/GuiMissionStatList

- `src/main/GuiMissionStatList/GuiMissionStatList.c`
- `src/main/GuiMissionStatList/GuiMissionStatList_3.c`

### SFOGame/Source/AgentData

- `src/SFOGame/Source/AgentData.c`
- `src/SFOGame/Source/AgentData_3.c`
- `src/SFOGame/Source/AgentData_8.c`
- `src/SFOGame/Source/AgentData_9.c`
- `src/SFOGame/Source/AgentData_10.c`
- `src/SFOGame/Source/AgentData_11.c`
- `src/SFOGame/Source/AgentData_5.c`
- `src/SFOGame/Source/AgentData_14.c`
- `src/SFOGame/Source/AgentData_2.c`
- `src/SFOGame/Source/AgentData_13.c`
- `src/SFOGame/Source/AgentData_12.c`
- `src/SFOGame/Source/AgentData_27.c`
- `src/SFOGame/Source/AgentData_28.c`
- `src/SFOGame/Source/AgentData_4.c`
- `src/SFOGame/Source/AgentData_6.c`
- `src/main/AgentData/AgentData.c`

### SFOGame/Source/ai

- `src/SFOGame/Source/ai.c`
- `src/SFOGame/Source/ai_5.c`
- `src/SFOGame/Source/ai_2.c`
- `src/SFOGame/Source/ai_8.c`
- `src/SFOGame/Source/ai_3.c`

### SFOGame/Source/backpack

- `src/SFOGame/Source/backpack.c`
- `src/SFOGame/Source/backpack_2.c`
- `src/SFOGame/Source/backpack_3.c`
- `src/SFOGame/Source/backpack_4.c`
- `src/main/backpack/func_00258CF0.c`

### SFOGame/Source/bullet

- `src/SFOGame/Source/bullet.c`
- `src/SFOGame/Source/bullet_2.c`
- `src/SFOGame/Source/bullet_3.c`

### SFOGame/Source/frontCharacter

- `src/SFOGame/Source/frontCharacter.c`
- `src/SFOGame/Source/frontCharacter_2.c`

### SFOGame/Source/game

- `src/SFOGame/Source/game.c`
- `src/SFOGame/Source/game_7.c`
- `src/SFOGame/Source/game_8.c`
- `src/SFOGame/Source/game_5.c`
- `src/SFOGame/Source/game_2.c`
- `src/SFOGame/Source/game_10.c`
- `src/SFOGame/Source/game_19.c`
- `src/SFOGame/Source/game_20.c`
- `src/SFOGame/Source/game_21.c`
- `src/SFOGame/Source/game_18.c`
- `src/SFOGame/Source/game_3.c`
- `src/SFOGame/Source/game_27.c`
- `src/SFOGame/Source/game_28.c`
- `src/SFOGame/Source/game_29.c`
- `src/SFOGame/Source/game_6.c`
- `src/lib/game/func_00133300.c`
- `src/SFOGame/Source/game_4.c`
- `src/SFOGame/Source/game_9.c`
- `src/SFOGame/Source/game_11.c`
- `src/SFOGame/Source/game_47.c`
- `src/SFOGame/Source/game_13.c`
- `src/SFOGame/Source/game_12.c`
- `src/main/game/game_5.c`
- `src/main/game/game.c`
- `src/main/game/game_6.c`
- `src/main/game/game_7.c`
- `src/main/game/game_2.c`
- `src/main/game/game_3.c`

### SFOGame/Source/gameCamera

- `src/SFOGame/Source/gameCamera.c`
- `src/SFOGame/Source/gameCamera_2.c`
- `src/SFOGame/Source/gameCamera_3.c`
- `src/SFOGame/Source/gameCamera_4.c`
- `src/SFOGame/Source/gameCamera_21.c`
- `src/SFOGame/Source/gameCamera_5.c`
- `src/main/gameCamera/gameCamera_1807A0.c`

### SFOGame/Source/gameCanvas

- `src/SFOGame/Source/gameCanvas.c`
- `src/SFOGame/Source/gameCanvas_3.c`

### SFOGame/Source/gameFrontEnd

- `src/main/gameFrontEnd/gameFrontEnd.c`
- `src/main/gameFrontEnd/gameFrontEnd_2.c`
- `src/SFOGame/Source/gameFrontEnd.c`
- `src/SFOGame/Source/gameFrontEnd_4.c`
- `src/SFOGame/Source/gameFrontEnd_2.c`
- `src/main/gameFrontEnd/gameFrontEnd_3.c`

### SFOGame/Source/GameGOBJ

- `src/SFOGame/Source/GameGOBJ.c`
- `src/SFOGame/Source/GameGOBJ_8.c`
- `src/SFOGame/Source/GameGOBJ_2.c`
- `src/SFOGame/Source/GameGOBJ_3.c`
- `src/SFOGame/Source/GameGOBJ_19.c`
- `src/SFOGame/Source/GameGOBJ_5.c`
- `src/SFOGame/Source/GameGOBJ_24.c`
- `src/SFOGame/Source/GameGOBJ_4.c`
- `src/SFOGame/Source/GameGOBJ_28.c`
- `src/SFOGame/Source/GameGOBJ_29.c`
- `src/SFOGame/Source/GameGOBJ_20.c`
- `src/SFOGame/Source/GameGOBJ_6.c`
- `src/SFOGame/Source/GameGOBJ_41.c`
- `src/SFOGame/Source/GameGOBJ_42.c`
- `src/SFOGame/Source/GameGOBJ_23.c`
- `src/SFOGame/Source/GameGOBJ_12.c`
- `src/main/GameGOBJ/GameGOBJ.c`

### SFOGame/Source/gameSound

- `src/SFOGame/Source/gameSound.c`
- `src/SFOGame/Source/gameSound_6.c`
- `src/SFOGame/Source/gameSound_4.c`
- `src/SFOGame/Source/gameSound_2.c`
- `src/SFOGame/Source/gameSound_3.c`

### SFOGame/Source/Generator

- `src/SFOGame/Source/Generator.c`
- `src/SFOGame/Source/Generator_2.c`
- `src/main/Generator/Generator_222980.c`

### SFOGame/Source/grenade

- `src/SFOGame/Source/grenade.c`
- `src/SFOGame/Source/grenade_3.c`
- `src/SFOGame/Source/grenade_2.c`

### SFOGame/Source/GuiAccountLogin

- `src/SFOGame/Source/GuiAccountLogin_2.c`
- `src/SFOGame/Source/GuiAccountLogin.c`

### SFOGame/Source/GuiAchievementScreen

- `src/SFOGame/Source/GuiAchievementScreen.c`
- `src/SFOGame/Source/GuiAchievementScreen_3.c`
- `src/SFOGame/Source/GuiAchievementScreen_2.c`

### SFOGame/Source/GuiAgentCreate

- `src/SFOGame/Source/GuiAgentCreate.c`
- `src/SFOGame/Source/GuiAgentCreate_2.c`
- `src/SFOGame/Source/GuiAgentCreate_4.c`
- `src/SFOGame/Source/GuiAgentCreate_5.c`
- `src/SFOGame/Source/GuiAgentCreate_6.c`
- `src/SFOGame/Source/GuiAgentCreate_3.c`
- `src/SFOGame/Source/GuiAgentCreate_8.c`
- `src/SFOGame/Source/GuiAgentCreate_10.c`
- `src/SFOGame/Source/GuiAgentCreate_11.c`
- `src/SFOGame/Source/GuiAgentCreate_12.c`
- `src/SFOGame/Source/GuiAgentCreate_7.c`
- `src/SFOGame/Source/GuiAgentCreate_15.c`
- `src/SFOGame/Source/GuiAgentCreate_16.c`
- `src/SFOGame/Source/GuiAgentCreate_17.c`

### SFOGame/Source/GuiAgentInfo

- `src/SFOGame/Source/GuiAgentInfo.c`
- `src/SFOGame/Source/GuiAgentInfo_5.c`
- `src/SFOGame/Source/GuiAgentInfo_4.c`
- `src/SFOGame/Source/GuiAgentInfo_3.c`
- `src/SFOGame/Source/GuiAgentInfo_2.c`
- `src/SFOGame/Source/GuiAgentInfo_8.c`

### SFOGame/Source/GuiAgentLoad

- `src/SFOGame/Source/GuiAgentLoad.c`
- `src/SFOGame/Source/GuiAgentLoad_3.c`
- `src/SFOGame/Source/GuiAgentLoad_2.c`
- `src/SFOGame/Source/GuiAgentLoad_7.c`
- `src/SFOGame/Source/GuiAgentLoad_4.c`

### SFOGame/Source/GuiAgentModify

- `src/SFOGame/Source/GuiAgentModify.c`
- `src/SFOGame/Source/GuiAgentModify_5.c`
- `src/SFOGame/Source/GuiAgentModify_3.c`

### SFOGame/Source/GuiCommandCenter

- `src/SFOGame/Source/GuiCommandCenter.c`
- `src/SFOGame/Source/GuiCommandCenter_3.c`
- `src/SFOGame/Source/GuiCommandCenter_5.c`
- `src/SFOGame/Source/GuiCommandCenter_6.c`
- `src/SFOGame/Source/GuiCommandCenter_9.c`
- `src/SFOGame/Source/GuiCommandCenter_11.c`
- `src/SFOGame/Source/GuiCommandCenter_10.c`
- `src/SFOGame/Source/GuiCommandCenter_14.c`
- `src/SFOGame/Source/GuiCommandCenter_2.c`

### SFOGame/Source/GuiEndGameAwards

- `src/SFOGame/Source/GuiEndGameAwards.c`
- `src/SFOGame/Source/GuiEndGameAwards_4.c`
- `src/SFOGame/Source/GuiEndGameAwards_2.c`
- `src/SFOGame/Source/GuiEndGameAwards_17.c`

### SFOGame/Source/GuiEndGameObjectives

- `src/SFOGame/Source/GuiEndGameObjectives.c`
- `src/SFOGame/Source/GuiEndGameObjectives_2.c`
- `src/SFOGame/Source/GuiEndGameObjectives_6.c`

### SFOGame/Source/GuiEndGameStatistics

- `src/SFOGame/Source/GuiEndGameStatistics.c`
- `src/SFOGame/Source/GuiEndGameStatistics_2.c`

### SFOGame/Source/GuiEquipmentModify

- `src/SFOGame/Source/GuiEquipmentModify.c`
- `src/SFOGame/Source/GuiEquipmentModify_2.c`

### SFOGame/Source/GuiEquipmentSetup

- `src/SFOGame/Source/GuiEquipmentSetup.c`
- `src/SFOGame/Source/GuiEquipmentSetup_2.c`
- `src/SFOGame/Source/GuiEquipmentSetup_3.c`
- `src/SFOGame/Source/GuiEquipmentSetup_4.c`
- `src/main/GuiEquipmentSetup/GuiEquipmentSetup.c`

### SFOGame/Source/GuiGameOptions

- `src/SFOGame/Source/GuiGameOptions.c`
- `src/SFOGame/Source/GuiGameOptions_11.c`
- `src/SFOGame/Source/GuiGameOptions_2.c`

### SFOGame/Source/GuiGameScreen

- `src/SFOGame/Source/GuiGameScreen.c`
- `src/SFOGame/Source/GuiGameScreen_6.c`
- `src/SFOGame/Source/GuiGameScreen_3.c`
- `src/SFOGame/Source/GuiGameScreen_2.c`
- `src/SFOGame/Source/GuiGameScreen_18.c`
- `src/SFOGame/Source/GuiGameScreen_19.c`

### SFOGame/Source/GuiKeyboard

- `src/main/GuiKeyboard/GuiKeyboard_3.c`
- `src/main/GuiKeyboard/GuiKeyboard_32A2F0.c`
- `src/main/GuiKeyboard/GuiKeyboard.c`
- `src/SFOGame/Source/GuiKeyboard.c`
- `src/SFOGame/Source/GuiKeyboard_2.c`
- `src/SFOGame/Source/GuiKeyboard_7.c`
- `src/main/GuiKeyboard/GuiKeyboard_32D8E0.c`
- `src/main/GuiKeyboard/GuiKeyboard_2.c`

### SFOGame/Source/GuiLobbyScreen

- `src/SFOGame/Source/GuiLobbyScreen.c`
- `src/SFOGame/Source/GuiLobbyScreen_2.c`

### SFOGame/Source/GuiMessageBox

- `src/SFOGame/Source/GuiMessageBox.c`
- `src/SFOGame/Source/GuiMessageBox_5.c`

### SFOGame/Source/GuiMissionList

- `src/SFOGame/Source/GuiMissionList.c`
- `src/SFOGame/Source/GuiMissionList_2.c`
- `src/SFOGame/Source/GuiMissionList_5.c`
- `src/SFOGame/Source/GuiMissionList_3.c`
- `src/SFOGame/Source/GuiMissionList_9.c`
- `src/SFOGame/Source/GuiMissionList_4.c`

### SFOGame/Source/GuiMissionLobbyScreen

- `src/SFOGame/Source/GuiMissionLobbyScreen.c`
- `src/SFOGame/Source/GuiMissionLobbyScreen_2.c`
- `src/SFOGame/Source/GuiMissionLobbyScreen_5.c`
- `src/SFOGame/Source/GuiMissionLobbyScreen_4.c`

### SFOGame/Source/GuiMissionSetup

- `src/SFOGame/Source/GuiMissionSetup.c`
- `src/SFOGame/Source/GuiMissionSetup_2.c`
- `src/SFOGame/Source/GuiMissionSetup_3.c`

### SFOGame/Source/GuiMissionStatistics

- `src/SFOGame/Source/GuiMissionStatistics.c`
- `src/SFOGame/Source/GuiMissionStatistics_2.c`
- `src/SFOGame/Source/GuiMissionStatistics_15.c`

### SFOGame/Source/GuiNetAgencyCell

- `src/SFOGame/Source/GuiNetAgencyCell.c`
- `src/SFOGame/Source/GuiNetAgencyCell_5.c`
- `src/SFOGame/Source/GuiNetAgencyCell_2.c`

### SFOGame/Source/GuiNetContacts

- `src/SFOGame/Source/GuiNetContacts.c`
- `src/SFOGame/Source/GuiNetContacts_6.c`

### SFOGame/Source/GuiNetJoinMission

- `src/SFOGame/Source/GuiNetJoinMission.c`
- `src/SFOGame/Source/GuiNetJoinMission_9.c`
- `src/SFOGame/Source/GuiNetJoinMission_10.c`

### SFOGame/Source/GuiNetMessages

- `src/SFOGame/Source/GuiNetMessages.c`
- `src/SFOGame/Source/GuiNetMessages_2.c`

### SFOGame/Source/GuiObjectives

- `src/main/GuiObjectives/GuiObjectives_367AE0.c`
- `src/SFOGame/Source/GuiObjectives.c`

### SFOGame/Source/GuiOnlineConnect

- `src/SFOGame/Source/GuiOnlineConnect.c`
- `src/SFOGame/Source/GuiOnlineConnect_2.c`
- `src/SFOGame/Source/GuiOnlineConnect_11.c`
- `src/SFOGame/Source/GuiOnlineConnect_12.c`

### SFOGame/Source/GuiOnlineOfflineSelect

- `src/SFOGame/Source/GuiOnlineOfflineSelect.c`
- `src/SFOGame/Source/GuiOnlineOfflineSelect_3.c`

### SFOGame/Source/GuiOnlineOptions

- `src/SFOGame/Source/GuiOnlineOptions.c`
- `src/SFOGame/Source/GuiOnlineOptions_2.c`
- `src/SFOGame/Source/GuiOnlineOptions_3.c`

### SFOGame/Source/GuiPersonnelMenu

- `src/SFOGame/Source/GuiPersonnelMenu.c`
- `src/SFOGame/Source/GuiPersonnelMenu_4.c`

### SFOGame/Source/GuiRatings

- `src/SFOGame/Source/GuiRatings.c`
- `src/SFOGame/Source/GuiRatings_7.c`

### SFOGame/Source/GuiSaveAgentWidget

- `src/main/GuiSaveAgentWidget/GuiSaveAgentWidget_2939D0.c`
- `src/SFOGame/Source/GuiSaveAgentWidget.c`
- `src/SFOGame/Source/GuiSaveAgentWidget_3.c`

### SFOGame/Source/GuiScoresEquip

- `src/SFOGame/Source/GuiScoresEquip.c`
- `src/SFOGame/Source/GuiScoresEquip_4.c`
- `src/main/GuiScoresEquip/GuiScoresEquip_2.c`
- `src/main/GuiScoresEquip/GuiScoresEquip.c`

### SFOGame/Source/GuiSlideShow

- `src/SFOGame/Source/GuiSlideShow.c`
- `src/SFOGame/Source/GuiSlideShow_2.c`

### SFOGame/Source/GuiStartMenu

- `src/SFOGame/Source/GuiStartMenu.c`
- `src/SFOGame/Source/GuiStartMenu_8.c`
- `src/SFOGame/Source/GuiStartMenu_9.c`
- `src/SFOGame/Source/GuiStartMenu_34.c`
- `src/SFOGame/Source/GuiStartMenu_6.c`
- `src/SFOGame/Source/GuiStartMenu_3.c`
- `src/SFOGame/Source/GuiStartMenu_10.c`
- `src/SFOGame/Source/GuiStartMenu_2.c`

### SFOGame/Source/GuiSubTitleDisplay

- `src/SFOGame/Source/GuiSubTitleDisplay.c`
- `src/SFOGame/Source/GuiSubTitleDisplay_5.c`
- `src/SFOGame/Source/GuiSubTitleDisplay_6.c`
- `src/SFOGame/Source/GuiSubTitleDisplay_2.c`

### SFOGame/Source/GuiTitleScreen

- `src/SFOGame/Source/GuiTitleScreen.c`
- `src/SFOGame/Source/GuiTitleScreen_5.c`

### SFOGame/Source/GuiWeaponDisplay

- `src/SFOGame/Source/GuiWeaponDisplay.c`
- `src/SFOGame/Source/GuiWeaponDisplay_5.c`
- `src/SFOGame/Source/GuiWeaponDisplay_6.c`

### SFOGame/Source/hotbox

- `src/SFOGame/Source/hotbox.c`
- `src/SFOGame/Source/hotbox_10.c`
- `src/SFOGame/Source/hotbox_3.c`
- `src/SFOGame/Source/hotbox_2.c`
- `src/SFOGame/Source/hotbox_17.c`
- `src/SFOGame/Source/hotbox_4.c`
- `src/SFOGame/Source/hotbox_22.c`

### SFOGame/Source/hud

- `src/SFOGame/Source/hud.c`
- `src/SFOGame/Source/hud_2.c`
- `src/SFOGame/Source/hud_4.c`
- `src/SFOGame/Source/hud_11.c`
- `src/SFOGame/Source/hud_3.c`
- `src/SFOGame/Source/hud_5.c`
- `src/SFOGame/Source/hud_6.c`
- `src/SFOGame/Source/hud_31.c`

### SFOGame/Source/hud_netlobby

- `src/SFOGame/Source/hud_netlobby.c`
- `src/SFOGame/Source/hud_netlobby_2.c`
- `src/SFOGame/Source/hud_netlobby_3.c`

### SFOGame/Source/hud_weapon

- `src/SFOGame/Source/hud_weapon.c`
- `src/SFOGame/Source/hud_weapon_3.c`

### SFOGame/Source/hudTargets

- `src/SFOGame/Source/hudTargets.c`
- `src/SFOGame/Source/hudTargets_5.c`
- `src/SFOGame/Source/hudTargets_3.c`
- `src/SFOGame/Source/hudTargets_2.c`
- `src/SFOGame/Source/hudTargets_16.c`

### SFOGame/Source/human

- `src/main/human/func_00184AF0.c`
- `src/SFOGame/Source/human.c`
- `src/SFOGame/Source/human_3.c`
- `src/SFOGame/Source/human_15.c`
- `src/SFOGame/Source/human_4.c`
- `src/SFOGame/Source/human_22.c`
- `src/SFOGame/Source/human_23.c`
- `src/SFOGame/Source/human_6.c`
- `src/SFOGame/Source/human_28.c`
- `src/SFOGame/Source/human_12.c`
- `src/SFOGame/Source/human_31.c`
- `src/SFOGame/Source/human_10.c`
- `src/SFOGame/Source/human_2.c`
- `src/SFOGame/Source/human_11.c`
- `src/SFOGame/Source/human_7.c`
- `src/SFOGame/Source/human_30.c`
- `src/SFOGame/Source/human_13.c`
- `src/SFOGame/Source/human_14.c`
- `src/SFOGame/Source/human_8.c`
- `src/SFOGame/Source/human_18.c`
- `src/SFOGame/Source/human_17.c`
- `src/SFOGame/Source/human_20.c`
- `src/SFOGame/Source/human_21.c`
- `src/SFOGame/Source/human_62.c`
- `src/SFOGame/Source/human_16.c`
- `src/SFOGame/Source/human_19.c`
- `src/SFOGame/Source/human_80.c`
- `src/SFOGame/Source/human_5.c`
- `src/SFOGame/Source/human_25.c`
- `src/SFOGame/Source/human_93.c`
- `src/SFOGame/Source/human_26.c`
- `src/SFOGame/Source/human_29.c`
- `src/SFOGame/Source/human_33.c`
- `src/SFOGame/Source/human_34.c`
- `src/SFOGame/Source/human_111.c`
- `src/SFOGame/Source/human_35.c`
- `src/SFOGame/Source/human_9.c`
- `src/SFOGame/Source/human_37.c`
- `src/SFOGame/Source/human_120.c`
- `src/SFOGame/Source/human_24.c`
- `src/SFOGame/Source/human_27.c`
- `src/SFOGame/Source/human_130.c`
- `src/SFOGame/Source/human_46.c`
- `src/SFOGame/Source/human_136.c`
- `src/SFOGame/Source/human_137.c`
- `src/main/human/human_1BAEF0.c`
- `src/main/human/human.c`
- `src/main/human/func_001BC2B0.c`
- `src/main/human/human_1BC330.c`
- `src/main/human/human_2.c`
- `src/main/human/human_3.c`
- `src/main/human/human_4.c`
- `src/main/human/human_7.c`
- `src/main/human/human_6.c`
- `src/main/human/human_5.c`

### SFOGame/Source/humanAnimData

- `src/SFOGame/Source/humanAnimData.c`
- `src/SFOGame/Source/humanAnimData_4.c`
- `src/SFOGame/Source/humanAnimData_50.c`
- `src/SFOGame/Source/humanAnimData_2.c`
- `src/SFOGame/Source/humanAnimData_63.c`
- `src/SFOGame/Source/humanAnimData_5.c`
- `src/SFOGame/Source/humanAnimData_10.c`

### SFOGame/Source/humanCollision

- `src/SFOGame/Source/humanCollision.c`
- `src/SFOGame/Source/humanCollision_7.c`
- `src/SFOGame/Source/humanCollision_4.c`
- `src/SFOGame/Source/humanCollision_6.c`
- `src/SFOGame/Source/humanCollision_22.c`
- `src/SFOGame/Source/humanCollision_3.c`
- `src/SFOGame/Source/humanCollision_9.c`
- `src/SFOGame/Source/humanCollision_2.c`
- `src/SFOGame/Source/humanCollision_15.c`

### SFOGame/Source/humanIk

- `src/SFOGame/Source/humanIk.c`
- `src/SFOGame/Source/humanIk_5.c`
- `src/SFOGame/Source/humanIk_4.c`
- `src/SFOGame/Source/humanIk_2.c`
- `src/SFOGame/Source/humanIk_20.c`
- `src/SFOGame/Source/humanIk_6.c`
- `src/SFOGame/Source/humanIk_7.c`
- `src/SFOGame/Source/humanIk/func_001D5730.c`
- `src/SFOGame/Source/humanIk_12.c`
- `src/SFOGame/Source/humanIk_9.c`
- `src/SFOGame/Source/humanIk_23.c`
- `src/SFOGame/Source/humanIk_10.c`
- `src/SFOGame/Source/humanIk_3.c`
- `src/main/humanIk/humanIk.c`

### SFOGame/Source/inventory

- `src/SFOGame/Source/inventory.c`
- `src/SFOGame/Source/inventory_2.c`
- `src/SFOGame/Source/inventory_4.c`
- `src/SFOGame/Source/inventory_5.c`

### SFOGame/Source/Loader

- `src/SFOGame/Source/Loader.c`
- `src/SFOGame/Source/Loader_3.c`
- `src/SFOGame/Source/Loader_2.c`
- `src/SFOGame/Source/Loader_6.c`
- `src/SFOGame/Source/Loader_4.c`
- `src/main/Loader/Loader.c`

### SFOGame/Source/machine

- `src/SFOGame/Source/machine.c`
- `src/SFOGame/Source/machine_3.c`
- `src/SFOGame/Source/machine_5.c`
- `src/SFOGame/Source/machine_4.c`
- `src/SFOGame/Source/machine_2.c`

### SFOGame/Source/map

- `src/SFOGame/Source/map.c`
- `src/SFOGame/Source/map_2.c`
- `src/SFOGame/Source/map_3.c`
- `src/SFOGame/Source/map_4.c`
- `src/SFOGame/Source/map_8.c`
- `src/SFOGame/Source/map_10.c`

### SFOGame/Source/netBackpackMsg

- `src/SFOGame/Source/netBackpackMsg.c`
- `src/SFOGame/Source/netBackpackMsg_3.c`

### SFOGame/Source/NetCopyMsg

- `src/SFOGame/Source/NetCopyMsg.c`
- `src/SFOGame/Source/NetCopyMsg_2.c`

### SFOGame/Source/NetMsg

- `src/SFOGame/Source/NetMsg.c`
- `src/SFOGame/Source/NetMsg_2.c`

### SFOGame/Source/NetMsgThrottle

- `src/SFOGame/Source/NetMsgThrottle.c`
- `src/SFOGame/Source/NetMsgThrottle_3.c`
- `src/main/NetMsgThrottle/NetMsgThrottle.c`

### SFOGame/Source/NetNPC

- `src/SFOGame/Source/NetNPC.c`
- `src/SFOGame/Source/NetNPC_2.c`
- `src/SFOGame/Source/NetNPC_3.c`
- `src/SFOGame/Source/NetNPC_5.c`

### SFOGame/Source/NIEvent

- `src/SFOGame/Source/NIEvent.c`
- `src/SFOGame/Source/NIEvent_2.c`
- `src/SFOGame/Source/NIEvent_8.c`
- `src/SFOGame/Source/NIEvent_3.c`
- `src/lib/NIEvent/func_0023E150.c`
- `src/SFOGame/Source/NIEvent_4.c`
- `src/main/NIEvent/NIEvent_3.c`
- `src/main/NIEvent/NIEvent.c`

### SFOGame/Source/Node

- `src/SFOGame/Source/Node.c`
- `src/SFOGame/Source/Node_2.c`
- `src/SFOGame/Source/Node_3.c`
- `src/SFOGame/Source/Node_4.c`
- `src/SFOGame/Source/Node_5.c`

### SFOGame/Source/npc

- `src/SFOGame/Source/npc.c`
- `src/SFOGame/Source/npc_2.c`
- `src/SFOGame/Source/npc_8.c`
- `src/SFOGame/Source/npc_18.c`
- `src/SFOGame/Source/npc_16.c`
- `src/SFOGame/Source/npc_3.c`
- `src/SFOGame/Source/npc_4.c`
- `src/SFOGame/Source/npc_28.c`
- `src/SFOGame/Source/npc_9.c`
- `src/SFOGame/Source/npc_6.c`
- `src/SFOGame/Source/npc_5.c`
- `src/SFOGame/Source/npc_53.c`
- `src/SFOGame/Source/npc_31.c`
- `src/SFOGame/Source/npc_10.c`
- `src/main/npc/npc_15B800.c`

### SFOGame/Source/path

- `src/SFOGame/Source/path.c`
- `src/SFOGame/Source/path_2.c`
- `src/SFOGame/Source/path_7.c`
- `src/SFOGame/Source/path_3.c`
- `src/SFOGame/Source/path_4.c`
- `src/SFOGame/Source/path_32.c`
- `src/SFOGame/Source/path_5.c`
- `src/SFOGame/Source/path_19.c`
- `src/SFOGame/Source/path_6.c`
- `src/SFOGame/Source/path_42.c`
- `src/main/path/path.c`

### SFOGame/Source/pickup_menu

- `src/SFOGame/Source/pickup_menu.c`
- `src/SFOGame/Source/pickup_menu_4.c`

### SFOGame/Source/player

- `src/main/player/player.c`
- `src/SFOGame/Source/player.c`
- `src/SFOGame/Source/player_5.c`
- `src/SFOGame/Source/player_2.c`

### SFOGame/Source/playerCamera

- `src/SFOGame/Source/playerCamera.c`
- `src/SFOGame/Source/playerCamera_4.c`

### SFOGame/Source/playerControls

- `src/SFOGame/Source/playerControls.c`
- `src/SFOGame/Source/playerControls_3.c`
- `src/SFOGame/Source/playerControls_6.c`
- `src/SFOGame/Source/playerControls_5.c`
- `src/SFOGame/Source/playerControls_7.c`
- `src/SFOGame/Source/playerControls_11.c`
- `src/SFOGame/Source/playerControls_12.c`
- `src/SFOGame/Source/playerControls_2.c`
- `src/SFOGame/Source/playerControls_13.c`
- `src/SFOGame/Source/playerControls_14.c`
- `src/SFOGame/Source/playerControls_4.c`

### SFOGame/Source/scriptUtils

- `src/SFOGame/Source/scriptUtils.c`
- `src/SFOGame/Source/scriptUtils_2.c`
- `src/SFOGame/Source/scriptUtils_5.c`
- `src/SFOGame/Source/scriptUtils_12.c`
- `src/SFOGame/Source/scriptUtils_13.c`
- `src/SFOGame/Source/scriptUtils_6.c`
- `src/SFOGame/Source/scriptUtils_18.c`
- `src/SFOGame/Source/scriptUtils_19.c`
- `src/SFOGame/Source/scriptUtils_20.c`
- `src/SFOGame/Source/scriptUtils_24.c`
- `src/SFOGame/Source/scriptUtils_25.c`
- `src/SFOGame/Source/scriptUtils_8.c`

### SFOGame/Source/SpecFxDefs

- `src/SFOGame/Source/SpecFxDefs.c`
- `src/SFOGame/Source/SpecFxDefs_3.c`
- `src/SFOGame/Source/SpecFxDefs_4.c`
- `src/SFOGame/Source/SpecFxDefs_30.c`
- `src/SFOGame/Source/SpecFxDefs_5.c`
- `src/SFOGame/Source/SpecFxDefs_13.c`
- `src/SFOGame/Source/SpecFxDefs_14.c`
- `src/SFOGame/Source/SpecFxDefs_6.c`
- `src/SFOGame/Source/SpecFxDefs_17.c`
- `src/SFOGame/Source/SpecFxDefs_19.c`
- `src/SFOGame/Source/SpecFxDefs_20.c`
- `src/SFOGame/Source/SpecFxDefs_7.c`
- `src/SFOGame/Source/SpecFxDefs_23.c`
- `src/SFOGame/Source/SpecFxDefs_2.c`
- `src/SFOGame/Source/SpecFxDefs_16.c`
- `src/SFOGame/Source/SpecFxDefs_29.c`

### SFOGame/Source/tank

- `src/SFOGame/Source/tank.c`
- `src/SFOGame/Source/tank_5.c`
- `src/SFOGame/Source/tank_2.c`
- `src/SFOGame/Source/tank_6.c`
- `src/SFOGame/Source/tank_10.c`
- `src/SFOGame/Source/tank_3.c`
- `src/main/tank/tank_2886D0.c`

### SFOGame/Source/targetManager

- `src/SFOGame/Source/targetManager.c`
- `src/SFOGame/Source/targetManager_2.c`
- `src/SFOGame/Source/targetManager_4.c`
- `src/SFOGame/Source/targetManager_3.c`
- `src/SFOGame/Source/targetManager_5.c`

### SFOGame/Source/taser

- `src/SFOGame/Source/taser.c`
- `src/SFOGame/Source/taser_5.c`
- `src/SFOGame/Source/taser_6.c`

### SFOGame/Source/WaterFx

- `src/SFOGame/Source/WaterFx.c`
- `src/SFOGame/Source/WaterFx_5.c`
- `src/SFOGame/Source/WaterFx_2.c`

### SFOGame/Source/weapon

- `src/main/weapon/weapon_13F820.c`
- `src/SFOGame/Source/weapon.c`
- `src/SFOGame/Source/weapon_4.c`
- `src/SFOGame/Source/weapon_5.c`
- `src/SFOGame/Source/weapon_11.c`
- `src/SFOGame/Source/weapon_13.c`
- `src/SFOGame/Source/weapon_7.c`
- `src/SFOGame/Source/weapon_10.c`
- `src/SFOGame/Source/weapon_6.c`
- `src/SFOGame/Source/weapon_23.c`
- `src/SFOGame/Source/weapon_9.c`
- `src/SFOGame/Source/weapon_2.c`

