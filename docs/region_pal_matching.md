# PAL (SCES_520.33) region matching

The source tree builds the NTSC-U executable (SCUS_972.64, 100% matched). The PAL
release mostly reuses the same code; `tools/region_progress.py` credits it by carrying
over identical US matches. About 480 PAL functions differ from their US counterparts
(their bytes don't occur in the PAL executable even with relocation fields masked).
This document covers the PAL-specific source for those functions and how it is checked.

## Design

* **`include/region.h`** has only macros, so including it never changes code:
  * `REGION_SEL(us, pal)` gives the US expression by default and the PAL one when the
    unit is compiled with `-DSFO_PAL`.
  * `REGION_PAL` is 1/0 for `#if REGION_PAL ... #else ... #endif` blocks.
  * `REGION` is `REGION_US_ID` (0) or `REGION_PAL_ID` (1).

  `configure.py` and `build.ninja` are unchanged: the US build never defines `SFO_PAL`.
  The US SHA-256 stays `9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`,
  verified with a full clean rebuild (`ninja -t clean && ninja`).
* **PAL source edits** go into the existing (US) sources, always behind
  `REGION_SEL`/`REGION_PAL`. Examples:
  * struct pads: `char pad95[3 + REGION_SEL(0, 0x10)];`
  * cMemMan line numbers: `cMemMan_Deallocate(0, p, "x.cc", REGION_SEL(0xF29, 0xF3A))`
  * constants: `D_004A7560 = REGION_SEL(0x3F5F66F3, 0x3F567750);`
  * small logic changes in `#if REGION_PAL` blocks.
* **`tools/region_match.py`** is the per-function PAL checker. It does not need a PAL link:
  1. It compiles each unit with the exact US command line from `ninja -t commands`
     (same compiler, flags and wrapper) plus `-DSFO_PAL`. Objects go to `build/region/SCES_520.33/`.
  2. It checks every function of the object against `orig/SCES_520.33`, byte for byte,
     with each relocated field required to encode the PAL address of its target.
  3. Target PAL addresses come from:
     * the carry-over (imported from `tools/region_progress.py`, which is not modified);
     * functions matched by this tool;
     * symbol and section addresses inferred from carried-over references;
     * the unit's own data sections, located by content.

  Fields with no known PAL target make a function `unverified`; those functions are
  listed but not counted. Subcommands:
  * `check [UNIT...]` (without `--no-write` it writes `progress/SCES_520.33/region_matches.json`);
  * `candidates` (where the unmatched US functions sit in PAL);
  * `diff NAME [--compiled]` (disassembly diff of the US build, or of the current PAL
    compile, against the PAL candidate);
  * `classify` (sorts mismatches by kind: immediates only, length change, ...).
* **`tools/region_autosel.py`** automates the most common case: functions whose PAL code
  differs only in 16-bit immediates.
  * `apply` wraps the source literals in `REGION_SEL`.
  * `pads` grows the leading pads of local view structs.
  * `revert` undoes the edits for functions that still don't match.
  * `list` shows the candidates.
* **`tools/region_hunks.py`** carries the PAL edits onto a tree whose files have moved or
  merged (for example the lp1 merge batch). `export BASE` turns `git diff BASE HEAD` into
  `config/SCES_520.33/region_hunks.json`, with each change stored as old/new lines plus
  context. `apply` then works like this:
  * It finds each change's old lines in the original file, or else in any `src/`/`include/`
    file, using the least context that makes the location unique.
  * It adds `#include "region.h"` where needed.
  * It is idempotent: changes already present are reported as `already`.
  * It exits nonzero if any change is `not found` or `ambiguous`.

## Usage (WSL, in a built US tree)

```sh
ninja && ninja report                       # US build (must print OK) + build/report.json
python tools/region_match.py check           # all units with unmatched PAL functions (~5 min)
python tools/region_match.py check --no-write SFOGame/Source/game_5   # one unit
python tools/region_match.py diff --compiled cGameSystem_GetHud
python tools/region_autosel.py list
```

Workflow for one function:
1. Run `diff` to see how PAL differs.
2. Edit the source with `REGION_SEL`/`#if REGION_PAL`.
3. Run `check --no-write` on the unit.
4. Rebuild US (`ninja`) and check the SHA.

After `ninja -t clean`, `ninja report` needs the target objects again
(`ninja targets build/asm/*.o` as listed in build.ninja) before it succeeds.

## Results

* 204 functions newly match PAL byte for byte through region source. They are listed in
  `progress/SCES_520.33/region_matches.json` (`matched`) and below.
* 29 more functions match with unchanged US code. The carry-over missed them because their
  relocations point at different PAL addresses (`unchanged_code`).
* 23 carried-over functions do not verify in the checker. All of them compile to code
  identical to US (`same_as_us`). The checker can't confirm a PAL data section (PAL strings
  and data differ) or the target of one reference, so this is a checker limitation, not a
  regression; the carry-over credit for them is unaffected.
* The checker does not cover EE-GCC units or units with no compiler.

### Patterns found

* **cGameSystem** has extra fields in PAL. Offsets after them shift by +4/+8 (`include/game_types.h`).
* **GUI screen structs** change size: GuiOnlineConnect +0x10, GuiGameOptions items +4/−4,
  joystick PadEntry +4.
* **cMemMan line numbers** (`__LINE__` arguments of Allocate/Deallocate, MovieAlloc/Free,
  Del_*) shift per file.
* **Fonts** have 196 glyphs in PAL (180 in US). The font object is 0xA2F4 bytes instead of
  0x8A74, and the glyph table limit is 0xC4 instead of 0xB4.
* **globalization CharMap** is 0x100 bytes bigger in PAL and has 5 page buffers.
* **SFOLobby/DME**: the game struct is 0x26AC → 0x27AC and the lobby allocation
  0x26B0 → 0x27B0.
* **Movie subtitles**: entries grow 0x140 → 0x1A4 (one more 100-byte text row), and row
  stride 320 → 420.
* **Gameplay and UI tweaks**: a button mask 0x100 → 0x8000 (GuiGameScreen_onInput), a flag
  cleared instead of set (GuiNetMessages_onWake), a GUI callback argument 3 → 6 (Medius
  connect), taser f100 argument 4 → 0, and a static-init float constant.
* **Library version**: `ezNetCtlExit` takes an argument in PAL (libinit).

### Blockers / what's left

* **Calls to a PAL-only function** (`func_2A7410`, with an extra `$t2 = 0` argument) from
  several GUI screens: GuiDossiers_ItemAction, GuiEquipmentModify_onInput,
  GuiAgentDirectoryWidget_UpdateNameList, GuiMissionSetup_Activate,
  GuiAgentCreate_NextScreen and GuiCommandCenter_onInput. These need that function's
  PAL source/declaration first.
* **Restructured functions**: GetDisplayFlags, Render, FirstFrame and Init were rewritten
  for PAL video. Each needs real decompilation of the PAL version.
* **cFont_ctor/dtor**: they reference a zero-filled address (0x4E9560) instead of the cFont
  vtable, which is a genuine difference in the PAL data layout.
* **cDME_ExitGame**: globals change type (sb/sw swaps).
* **Unknown PAL symbols** (for example ezNetCnf) leave some functions `unverified`, such as
  SFOLibInit_RequestEzNetConfig. Their code is believed right, but it can't be proven yet.
* **GuiOnlineConnect_ctor**: its PAL candidate is a different (bigger) function, so the
  mapping needs a better locator.
* About 270 remaining functions differ in length or control flow. `classify` and `diff`
  show them, ranked by how many lines differ.

## Integrating into the main repo

The edits were made on `cd955ed7`. Main has since merged units into combined files, so
apply them with the hunk applier rather than `git apply`:

1. Copy into main:
   * `include/region.h`
   * `tools/region_match.py`, `tools/region_autosel.py`, `tools/region_hunks.py`
   * `config/SCES_520.33/region_hunks.json`
   * `docs/region_pal_matching.md`
   * optionally `progress/SCES_520.33/region_matches.json` (it is regenerated in step 4)
2. `python tools/region_hunks.py apply`. Expect "359 apply; 92 files changed" and no
   `not found`/`ambiguous`. A second run reports "359 already".
3. `ninja` (must print OK), then check that `sha256sum build/SCUS_972.64` gives `9924da91…dd31dc6`.
   Only `REGION_SEL`/`REGION_PAL` text changed, so the US objects are identical.
4. `ninja report && python tools/region_match.py check` regenerates
   `progress/SCES_520.33/region_matches.json` for the main tree.
5. Optional hook for `tools/region_progress.py`, whose owner should integrate it: after the
   carry-over, read `progress/SCES_520.33/region_matches.json`. Credit each `matched` and
   `unchanged_code` entry (`name`, `region_address`, `size`) as matched, if the carry-over
   didn't credit it already.

## Matched functions (unit: name PAL address)
- `Libs/SFOLib/Source/DME_3`: cDME_CreateLobby 0x0044AFF0, cDME_SvrResponseCallback 0x0044B140
- `Libs/SFOLib/Source/FileHalPS2`: cFileIO_Read_charP_int_int 0x0038B060, cFileIO_Read_void 0x0038B2C0, cFileIO_Close 0x0038B3B0, cFileIO_dtor 0x0038B4F0
- `Libs/SFOLib/Source/HeadSet`: cHeadSet_DetectAndSetupUSB 0x0045A0E0
- `Libs/SFOLib/Source/MemCard_3`: cMemCard_Init 0x00430680
- `Libs/SFOLib/Source/MoviePlayer_2`: cMoviePlayer_PurgeBuffers 0x0041A260, MoviePlayer_AllocBuffers 0x0041A740
- `Libs/SFOLib/Source/MovieSubtitles_2`: cSubtitleFont_Display 0x004330E0
- `Libs/SFOLib/Source/MovieSubtitles_3`: cSubtitleFeed_GetLanguage 0x00434400, cSubtitleFeed_GetEndTime 0x00434430, cSubtitleFeed_GetStartTime 0x00434460, cSubtitleFeed_GetText 0x004344D0, cSubtitleFeed_GetNumLines 0x00434510, cMovieSubtitles_Purge 0x00434680
- `Libs/SFOLib/Source/MovieSubtitles_4`: cSubtitleFont_GetBounds 0x00433890, cSubtitleFont_dtor 0x004339C0
- `Libs/SFOLib/Source/WeaponVisChangeMsg`: CharMap_Load 0x004617D0, CharMap_ctor 0x004619F0
- `Libs/SFOLib/Source/font`: cFont_Display_charP_tRGBAR_float_float_etc 0x0038C130
- `Libs/SFOLib/Source/font_2`: cFont_GetStringWidth 0x0038C850, cFont_Load 0x0038C980
- `Libs/SFOLib/Source/globalization_2`: globalization_Utf8ToLocal_String 0x0041F810, nGlobalization_LoadLevelStrings 0x0041FD70, nGlobalization_LoadCommonStrings 0x00420010
- `Libs/SFOLib/Source/gobjController`: cMemCard_dtor 0x0040BD50
- `Libs/SFOLib/Source/joystick`: cJoyPad_GetStickPosition 0x0038B770
- `Libs/SFOLib/Source/joystick_2`: cJoyPad_ApplyDeadZone 0x0038B800, cJoystick_IsDormant 0x0038BD90
- `Libs/SFOLib/Source/man_12`: cMan_AddDisguise 0x003B2A00, cMan_RemoveCostume 0x003B2BF0, cMan_dtor 0x003B3C40
- `Libs/SFOLib/Source/man_5`: cMan_MergeSKLs 0x003B2320
- `Libs/SFOLib/Source/xlib_4`: XLib_DeferDeleteDmaData 0x0039CEE0
- `Libs/SFOLib/Source/xlib_6`: Renderer_Teardown 0x003A0140
- `Libs/SFOLobby/SFOLobby/SFOLobby_Account`: SFOLobby_AccountLogoutRequest 0x0037BF10, SFOLobby_AccountLoginRequest 0x0037C040, SFOLobby_GetAnnouncements 0x0037C190, SFOLobby_AccountLogOut 0x0037C470, SFOLobby_AccountLogIn 0x0037C660
- `Libs/SFOLobby/SFOLobby/SFOLobby_Callback_2`: SFOLobby_Callback_AccountLogin 0x0037E1D0
- `Libs/SFOLobby/SFOLobby/SFOLobby_Cell`: SFOLobby_Callback_DisbandClan 0x0037EA20, SFOLobby_Callback_GetClanByName 0x0037EAF0, SFOLobby_Callback_GetClanByID 0x0037EC40, SFOLobby_Callback_CellRespondToInvitation 0x0037EDD0, SFOLobby_Callback_GetCellInvites 0x0037EED0, SFOLobby_Callback_CellGetMessage 0x0037F1B0, SFOLobby_Callback_CellSetMessage 0x0037F2F0, SFOLobby_Callback_CellGetMemberList 0x0037F390, SFOLobby_Callback_CellMemberInvite 0x0037F900, SFOLobby_Callback_CellCreate 0x0037FAA0, SFOLobby_CellGetClanByID 0x0037FC60, SFOLobby_CellDisband 0x0037FD70, SFOLobby_CellRespondToInvitation 0x0037FF50, SFOLobby_CellGetSentInvites 0x00380100, SFOLobby_CellRevokeInvite 0x00380250, SFOLobby_CellUpdateClanInvitations 0x003804B0, SFOLobby_CellGetInfo 0x003805F0, SFOLobby_CellGetMemberList 0x00380910, SFOLobby_CellGetCellByName 0x00380B30, SFOLobby_CellGetMessage_Raw 0x00380E80, SFOLobby_CellRemoveAgent 0x003813E0, SFOLobby_CellScreenIntel 0x00381D70
- `Libs/SFOLobby/SFOLobby/SFOLobby_Config`: SFOLobby_ConfigScreenStart 0x003830F0
- `Libs/SFOLobby/SFOLobby/SFOLobby_Connect`: SFOLobby_MediusConnectMUIS 0x00383410, SFOLobby_MediusConnectMLS 0x00383B10, SFOLobby_MediusConnectMAS 0x00383EB0
- `Libs/SFOLobby/SFOLobby/SFOLobby_Games`: SFOLobby_JoinGame 0x00385100, SFOLobby_CreateGame 0x00385630
- `Libs/SFOLobby/SFOLobby/SFOLobby_Main`: SFOLobby_ChannelInfoRequest 0x00388A40, SFOLobby_FindChannel 0x00388BA0, SFOLobby_JoinChannel 0x00388D20, SFOLobby_CreateChannel 0x00389190
- `Libs/SFOLobby/SFOLobby/SFOLobby_Main_2`: SFOLobby_ResetConnectionFlags 0x0038A4B0, SFOLobby_ctor 0x0038AB00
- `Libs/SFOLobby/SFOLobby/SFOLobby_Main_3`: SFOLobby_FindAndJoinChannel 0x003893A0
- `Libs/SFOLobby/SFOLobby/SFOLobby_Main_4`: SFOLobby_JoinMissionChannel 0x00389810, SFOLobby_InitializeMediusBare 0x003899A0, SFOLobby_Poll 0x0038A180
- `Libs/SFOLobby/SFOLobby/SFOLobby_Mission`: SFOLobby_CheckMissionLobby 0x003790B0
- `SFOGame/Source/AgentData_16`: cAgentData_EndLevel 0x0033B810
- `SFOGame/Source/AgentData_25`: cNetAddObjectiveMsg_Clone 0x0033D010
- `SFOGame/Source/GameGOBJ_11`: cElevatorGOBJ_SetFloorName 0x00215740
- `SFOGame/Source/GameGOBJ_15`: cPathedGOBJ_CreatePathedGobjInfo 0x00212950
- `SFOGame/Source/GameGOBJ_17`: cPathedGOBJ_PathedGobjCreationCallback 0x00212E30
- `SFOGame/Source/GameGOBJ_2`: cElevatorGOBJ_CreateElevatorInfo 0x002120B0
- `SFOGame/Source/GameGOBJ_20`: cElevatorGOBJ_dtor 0x002166B0
- `SFOGame/Source/GameGOBJ_22`: cPathedGOBJ_dtor 0x00219BD0
- `SFOGame/Source/GuiAgentModify`: GuiAgentModify_HandleEvent 0x003469C0
- `SFOGame/Source/GuiEquipmentSetup_3`: GuiEquipmentSetup_dtor 0x002AEB10, GuiEquipmentSetup_ctor 0x002AED50
- `SFOGame/Source/GuiGameOptions`: GuiGameOptions_RevertProscan 0x0029AAF0, GuiGameOptions_DeactivateGroup 0x0029AC20, GuiGameOptions_UpdateHints 0x0029ADD0, GuiGameOptions_SelectGroup 0x0029AEC0, GuiGameOptions_onInput 0x0029AFB0
- `SFOGame/Source/GuiGameOptions_11`: GuiGameOptions_onAdvanceTime 0x0029CE80, GuiGameOptions_ctor 0x0029CF70
- `SFOGame/Source/GuiGameOptions_12`: cGameSystem_GetPlayer 0x0029D320
- `SFOGame/Source/GuiGameOptions_3`: GuiGameOptions_SetValues 0x0029BEC0, GuiGameOptions_UpdateKickList 0x0029C290
- `SFOGame/Source/GuiGameScreen_6`: GuiGameScreen_onInput 0x00464C20
- `SFOGame/Source/GuiKeyboard`: GuiKeyboard_UpdateStateKeys 0x0032FF20
- `SFOGame/Source/GuiKeyboard_3`: GuiKeyboard_FindKey 0x003301A0, GuiKeyboard_Close 0x00330210, GuiKeyboard_Relabel 0x00330540
- `SFOGame/Source/GuiKeyboard_5`: GuiKeyboard_GetKeyChar 0x00331180, GuiKeyboard_FindSpecialKey 0x00331240, GuiKeyboard_GetModifierIndex 0x00331330, GuiKeyboard_Update 0x003319D0
- `SFOGame/Source/GuiMissionSetup_2`: GuiMissionSetup_onMessage 0x002AB6B0
- `SFOGame/Source/GuiNetJoinMission_8`: GuiNetJoinMission_onMessage 0x002B3390
- `SFOGame/Source/GuiNetMessages_2`: GuiNetMessages_onWake 0x0034D590
- `SFOGame/Source/GuiOnlineConnect_2`: GuiOnlineConnect_Advance 0x002A0280, GuiOnlineConnect_onSleep 0x002A1310, GuiOnlineConnect_onRemove 0x002A15C0
- `SFOGame/Source/gameFrontEnd`: cGameFrontEnd_Restore 0x002A59D0
- `SFOGame/Source/gameFrontEnd_2`: cGameFrontEnd_CloseCharacter 0x002A6140, FrontEnd_GetCharacterData 0x002A6210, cGameFrontEnd_CloseZeusHog 0x002A62E0, cGameFrontEnd_OpenZeusHog 0x002A63A0, cGameFrontEnd_LobbyStopAccountScreen 0x002A6620, cGameFrontEnd_LobbyStartAccountScreen 0x002A6810
- `SFOGame/Source/gameSound_2`: cGameSound_PauseMusic 0x001C8490, cGameSound_StopVAG 0x001C8A30
- `SFOGame/Source/gameSound_3`: cPlayQuipMsg_Clone 0x001CAA30, cStopAllQuipsMsg_Clone 0x001CACA0
- `SFOGame/Source/game_10`: cGameSystem_RemoveVUMGOBJNames 0x00130D80, cGameSystem_AddVUMGOBJ 0x00130F80, cGameSystem_RemoveCamera 0x00131360, cGameSystem_PopCamera 0x001314B0, cGameSystem_PushCamera 0x00131590
- `SFOGame/Source/game_19`: cGameSystem_SetPlayer 0x00131670, cGameSystem_AddTeleport 0x00131680
- `SFOGame/Source/game_2`: cGameSystem_QueueMovie 0x00130660, GameFlow_StartMovie 0x00130790, cGameSystem_LoadHud 0x00130A60, cGameSystem_DestroyAnimationSets 0x00130C10
- `SFOGame/Source/game_20`: cGameSystem_PauseGame 0x001316E0, cGameSystem_GetAgentData 0x00131760, cGameSystem_PopWeaponCam 0x00131780, cGameSystem_PushWeaponCam 0x001317B0
- `SFOGame/Source/game_22`: cGameSystem_DestroyPlayerCameraAndScene 0x00132CB0
- `SFOGame/Source/game_23`: cGameSystem_Render 0x001330C0
- `SFOGame/Source/game_28`: cGameSystem_CreatePlayerCameraAndScene 0x00132E30
- `SFOGame/Source/game_3`: cGameSystem_GetHud 0x0012F530, cGameSystem_SetPlayerFilename 0x0012F640, cGameSystem_GetClientPlayerLocation 0x0012F820, cGameSystem_SetClientPlayerLocation 0x0012F830, cGameSystem_GetClientPlayerName 0x0012F840, cGameSystem_SetClientPlayerName 0x0012F850, cGameSystem_InitMEM 0x0012F8A0
- `SFOGame/Source/game_4`: cGameSystem_UpdateTimeStep 0x001335B0
- `SFOGame/Source/game_5`: cGameSystem_Restart 0x0012FCD0, cGameSystem_ShutdownFrontEnd 0x0012FEA0, cGameSystem_UpdateFrontEnd 0x0012FEF0, cGameSystem_InitFrontEnd 0x0012FF40, cGameSystem_FrontEndRunning 0x0012FFB0, cGameSystem_UpdateMovie 0x0012FFD0, cGameSystem_EndMovie 0x001301C0, cGameSystem_PlayMovie_void 0x001301F0, Game_CountAttractMovies 0x00130560
- `SFOGame/Source/game_6`: cGameSystem_InitAgentData 0x001369B0, cGameSystem_LoadWeaponDB 0x00136D10, cGameSystem_HandleMessage 0x00136D30, cGameSystem_ClearNodeGroups 0x00136E70, cGameSystem_ClearNodeList 0x00136F70
- `SFOGame/Source/hud_2`: LoadInterface_charP_cHogListR 0x00237B10
- `SFOGame/Source/hud_5`: cHud_ClearCallout 0x002389E0
- `SFOGame/Source/human_120`: cHuman_Deactivate 0x001B57A0
- `SFOGame/Source/human_130`: cEquipGogglesMsg_Clone 0x001B9E20, cNetThrowStarMsg_Clone 0x001BA0E0, cNetMeleeAttackMsg_Clone 0x001BA260
- `SFOGame/Source/human_137`: cNetShockMsg_Clone 0x001BB160
- `SFOGame/Source/human_19`: cHuman_GrabLedge 0x001A21F0
- `SFOGame/Source/human_24`: cHuman_InitializationToDoUponActivation 0x001B5B70, cHuman_dtor 0x001B5DD0, cHuman_ctor_cPopulationR_eCharacterType_SKLP_cGeneratorParamsP 0x001B70E0
- `SFOGame/Source/human_26`: cHuman_CreateGobjController 0x001AE9C0
- `SFOGame/Source/human_27`: cHuman_ctor_cMatrix_int_charP_int_etc 0x001B8130, cHuman_ctor_cMatrix_int_charP_int_etc_2 0x001B8760, cTurnOnWeaponPickupMsg_Clone 0x001B9CE0
- `SFOGame/Source/human_3`: cHuman_LoadNetworkData 0x00185CD0, cHuman_SetParticleEffect 0x001861D0
- `SFOGame/Source/human_33`: cHuman_UnInitStatics 0x001AFD10, cHuman_InitStatics 0x001B0090
- `SFOGame/Source/human_37`: cHuman_NetDeactivate 0x001B4F80, cHuman_NetActivate 0x001B5550
- `SFOGame/Source/human_46`: cNetUpdateStatsMsg_Clone_void 0x001BABD0, cNetForceHolsterMsg_Clone 0x001BAD30, cNetUpdateStatsMsg_Clone_void_2 0x001BAEA0
- `SFOGame/Source/human_62`: cHuman_Land 0x001A10A0
- `SFOGame/Source/machine_3`: cMachine_UnloadLoadingScreen 0x00176910, RegisterVBLANKThread 0x00176E10
- `SFOGame/Source/machine_5`: cMachine_DestroyNetworkLobbyScreen 0x001776A0, cMachine_ChooseNetworkServer 0x00177DB0
- `SFOGame/Source/playerControls_3`: cPlayerControls_KillPickup 0x0023D1D0
- `SFOGame/Source/taser_3`: cAirTaser_Release 0x002636D0
- `main/gameFrontEnd/gameFrontEnd_2`: FrontEnd_StopSplashThread 0x002A4650, FrontEnd_StartSplashThread 0x002A4770
- `main/sinit/func_004CF9B0`: StaticInit_playerControls 0x004D71A0
- `main/sinit/func_004D68C0`: StaticInit_devices 0x004DE5F0

Matching with unchanged US code (carry-over missed them):

Game_ParseCommandLine 0x0013D420, cGeneratorMessage_dtor 0x00141E10, cCharActionMsg_dtor 0x00141E80, cMoveMsg_Template_dtor 0x001424A0, cGOBJTriggerEventMsg_dtor 0x00142500, cMoveMsg_Template_Clone 0x00142AA0, cMoveMsg_Template_1_Clone 0x00142BD0, cGobjController_CriticalNextFrame 0x0016E4F0, cStartLevelMsg_dtor 0x00179A60, cPauseMusicMsg_dtor 0x00179AC0, cPauseMusicMsg_Clone 0x0017A1B0, BuildAnimationBlend_RollBack 0x00207220, alloc_ptr_node_cAllocator_node_dtor_void 0x002AADB0, cAllocator_node_deallocate_nodeP_uint_21 0x002AAE90, PtrVector_Begin_344E80 0x0034ABC0, cXform_GetTranslation_ParentRelative 0x00391DC0, ConcreteWidgetClassRep_GuiObjectives_Create 0x00467DF0, GuiMapScreen_dtor_void_2 0x00474C10, GuiMapScreen_GetClassName 0x00474C70, GuiMapScreen_IsClass 0x00474C80, StaticInit_NetGeneratorCreate 0x004DB180, StaticInit_NetGeneratorDelete 0x004DB1A0, StaticInit_NetLabelMsg 0x004DB1C0, StaticInit_NetNPCMsgs 0x004DB1E0, StaticInit_NetObjectiveMsg 0x004DB200, StaticInit_NetPathMsg 0x004DB220, StaticInit_NetWeaponMsg 0x004DB280, StaticInit_NetRemoveHudObjectiveMsg 0x004DB2E0, StaticInit_GuiEndGameObjectivesFactory 0x004DFC80
