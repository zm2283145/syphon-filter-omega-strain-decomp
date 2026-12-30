# Game source consolidation handoff · December 10, 2026

## MemCard in fewer files after declaration fixes (claude-merge-7)

cMemCard_WaitUntilNotBusy (MemCard_2.c) was matched under the default compiler
(mwcps2-3.0.3), while the rest of MemCard is built with mw38 (3.0b38). Under mw38 the
two-element local array made the compiler keep &loc[1] in a saved register across the
loop; two scalar locals, as in the SDK's sceMc2CheckAsync(int *cmd, int *result),
give the retail code under mw38 too. merge_units then joined the parts under mw38.

## LargeInt parts joined (claude-merge-7)

lib/LargeInt: 2 source files changed by merge_units (namespace strategy for conflicting prototypes); see the commit body.

## game parts joined (claude-merge-7)

SFOGame/Source/game: 3 source files changed by merge_units (namespace strategy for conflicting prototypes); see the commit body.

## GuiSlideShow in fewer files after declaration fixes (claude-merge-7)

GuiSlideShow_NextSlide calls GuiSlideShow_UpdateCurrentSlide with one argument in the
Korean build and with two (the slide direction too) in the US and PAL builds. The
two-argument prototype was a merge_units namespace view that round 194 had moved into
the non-Korean branch by hand; a re-merge regenerates such views unconditionally, which
broke the Korean build. The prototype is now written in the source, in its own
namespace inside the non-Korean branch, and called by that name (the same call the view
made). The region hunks of the joined file were rebuilt from its region views
(build/agents/tools_1221/rx_rebuild.py).

## xlib in fewer files after declaration fixes (claude-merge-7)

xlib_3.c declared the PAL word D_pal_00544440 (Korean KOR_00550F60) as an int, while
xlib_4.c declares and calls it as a function pointer, void (*)(void). In one file the
PAL and Korean builds rejected the redeclaration. XLib_Init only clears it, so it now
uses the function-pointer type; the store is the same `sw $zero`. The region hunks of
the joined file were rebuilt from its region views (build/agents/tools_1221/rx_rebuild.py).

## ska parts joined (claude-merge-7)

Libs/SFOLib/Source/ska: 4 source files changed by merge_units (namespace strategy for conflicting prototypes); see the commit body.

## gameCamera parts joined (claude-merge-7)

SFOGame/Source/gameCamera: 6 source files changed by merge_units (namespace strategy for conflicting prototypes); see the commit body.

## GuiLobbyScreen parts joined (claude-merge-7)

SFOGame/Source/GuiLobbyScreen: 4 source files changed by merge_units (namespace strategy for conflicting prototypes); see the commit body.

## GuiNetContacts parts joined (claude-merge-7)

SFOGame/Source/GuiNetContacts: 9 source files changed by merge_units (namespace strategy for conflicting prototypes); see the commit body.

## path parts joined (claude-merge-7)

SFOGame/Source/path: 3 source files changed by merge_units (namespace strategy for conflicting prototypes); see the commit body.

## character parts joined (claude-merge-7)

Libs/SFOLib/Source/character: 4 source files changed by merge_units (namespace strategy for conflicting prototypes); see the commit body.

## ai parts joined (claude-merge-7)

SFOGame/Source/ai: 2 source files changed by merge_units (namespace strategy for conflicting prototypes); see the commit body.

## NetObjectMgr parts joined (claude-merge-7)

Libs/SFOLib/Source/NetObjectMgr: 3 source files changed by merge_units (namespace strategy for conflicting prototypes); see the commit body.

## libc parts joined (claude-merge-7)

lib/libc: 7 source files changed by merge_units (namespace strategy for conflicting prototypes); see the commit body.

## ai parts joined (claude-merge-7)

SFOGame/Source/ai: 8 source files changed by merge_units (namespace strategy for conflicting prototypes); see the commit body.

## rt_xmlparse parts joined (claude-merge-7)

lib/rt_xmlparse: 6 source files changed by merge_units (namespace strategy for conflicting prototypes); see the commit body.

## NetPlayer parts joined (claude-merge-7)

SFOGame/Source/NetPlayer: 2 source files changed by merge_units (--permute-locals 120); see the commit body.

## GuiMapScreen parts joined (claude-merge-7)

SFOGame/Source/GuiMapScreen: 2 source files changed by merge_units (--permute-locals 120); see the commit body.

## Generator parts joined (claude-merge-7)

SFOGame/Source/Generator: 2 source files changed by merge_units (--permute-locals 120); see the commit body.

## Env parts joined (claude-merge-7)

SFOGame/Source/Env: 2 source files changed by merge_units (--permute-locals 120); see the commit body.

## Loose units placed by prototype DWARF (claude-merge-7)

Eleven top-level src/main/func_*.c units whose functions the prototype
builds' debug information places in another original file than the one
they follow move to that file's folder, by the first placement rule in
docs/merge_units.md (own DWARF unit first): six vector/priority-queue
helpers after path.cc to ai, one vector helper after grenade.cc to NIEvent,
two cArray/vector helpers after AgentData.cc to GuiLobbyScreen (they also
sit directly before GuiLobbyScreen's code), a light-source constructor after envSettings.cc to Env and GuiMapScreen's destructor
after GuiEndGameObjectives.cc to GuiMapScreen. Link order and code are
unchanged.

## man in fewer files after declaration fixes (claude-merge-7)

man.c (gunList_GunRender) and man_2.c each define a matrix helper class
called M; the one in man.c is now GunM, so the two parts can share a file.

Records in the Korean region_hunks.json for man_2.c that only described an earlier
re-merge (generated merge_units lines and one whole block with no region text
that is in the file verbatim) are removed; region_retarget.py refused the join
because of them. The Korean source in the tree is unchanged.

## sprintf parts joined (claude-merge-7)

lib/sprintf: 2 source files changed by merge_units (namespace strategy for conflicting prototypes); see the commit body.

## libgraph parts joined (claude-merge-7)

lib/libgraph: 3 source files changed by merge_units (namespace strategy for conflicting prototypes); see the commit body.

## libkernl parts joined (claude-merge-7)

lib/libkernl: 10 source files changed by merge_units (namespace strategy for conflicting prototypes); see the commit body.

## gameCamera parts joined (claude-merge-7)

SFOGame/Source/gameCamera: 81 source files changed by merge_units (namespace strategy for conflicting prototypes); see the commit body.

## mwUtils_PS2 parts joined (claude-merge-7)

CW_PS2Support/Runtime/Sources/CPP_Support/mwUtils_PS2: 9 source files changed by merge_units (namespace strategy for conflicting prototypes); see the commit body.

## Move 7 loose main/func_ CodeWarrior runtime functions into mwUtils_PS2's folder (claude-merge-7)

Seven top-level src/main/func_*.c units right after the CodeWarrior
runtime file mwUtils_PS2.c (operator delete and its neighbours, built with
Metrowerks) move into that file's folder as per-function units, by the same
placement rule as the game template tails.

## Allow Metrowerks library units; move 139 loose main/func_ library functions into their libraries (claude-merge-7)

Library units may now name a Metrowerks build in
config/compiler_overrides.json (configure.py builds such a src/lib/ unit
with that CodeWarrior build instead of EE-GCC; owner decision 2026-12-20).
With that, the 139 top-level src/main/func_*.c units that sit between the
units of one library (medius 132 with neighbours, libkernl, libgraph,
libgcc, sprintf, lgaud) move into that library's folder as per-function
units and keep the Metrowerks build they were matched with. Objects, link
order and the report measures are unchanged.

## SFOLobby_Account parts joined (claude-merge-7)

Libs/SFOLobby/SFOLobby/SFOLobby_Account: 2 source files changed by merge_units (namespace strategy for conflicting prototypes); see the commit body.

## SFOLobby_Mission parts joined (claude-merge-7)

Libs/SFOLobby/SFOLobby/SFOLobby_Mission: 2 source files changed by merge_units (namespace strategy for conflicting prototypes); see the commit body.

## GuiEndGameStatistics parts joined (claude-merge-7)

SFOGame/Source/GuiEndGameStatistics: 2 source files changed by merge_units (namespace strategy for conflicting prototypes); see the commit body.

## NetLabelMsg parts joined (claude-merge-7)

SFOGame/Source/NetLabelMsg: 2 source files changed by merge_units (namespace strategy for conflicting prototypes); see the commit body.

## NetActivateAndControlMsg parts joined (claude-merge-7)

Libs/SFOLib/Source/NetActivateAndControlMsg: 4 source files changed by merge_units (namespace strategy for conflicting prototypes); see the commit body.

## gameobj parts joined (claude-merge-7)

Libs/SFOLib/Source/gameobj: 3 source files changed by merge_units (namespace strategy for conflicting prototypes); see the commit body.

## mp_vobuf parts joined (claude-merge-7)

Libs/SFOLib/Source/mp_vobuf: 3 source files changed by merge_units (namespace strategy for conflicting prototypes); see the commit body.

## GuiMissionSetup parts joined (claude-merge-7)

SFOGame/Source/GuiMissionSetup: 3 source files changed by merge_units (namespace strategy for conflicting prototypes); see the commit body.

## GuiNetMessages parts joined (claude-merge-7)

SFOGame/Source/GuiNetMessages: 3 source files changed by merge_units (namespace strategy for conflicting prototypes); see the commit body.

## NetObj parts joined (claude-merge-7)

Libs/SFOLib/Source/NetObj: 4 source files changed by merge_units (namespace strategy for conflicting prototypes); see the commit body.

## GuiScoresEquip parts joined (claude-merge-7)

SFOGame/Source/GuiScoresEquip: 4 source files changed by merge_units (namespace strategy for conflicting prototypes); see the commit body.

## gameConsole parts joined (claude-merge-7)

SFOGame/Source/gameConsole: 4 source files changed by merge_units (namespace strategy for conflicting prototypes); see the commit body.

## human parts joined (claude-merge-7)

SFOGame/Source/human: 7 source files changed by merge_units (namespace strategy for conflicting prototypes); see the commit body.

## game parts joined (claude-merge-7)

SFOGame/Source/game: 7 source files changed by merge_units (namespace strategy for conflicting prototypes); see the commit body.

## GuiOnlineOptions parts joined (claude-merge-7)

SFOGame/Source/GuiOnlineOptions: 6 source files changed by merge_units (namespace strategy for conflicting prototypes); see the commit body.

## GuiNetAgencyCell parts joined (claude-merge-7)

SFOGame/Source/GuiNetAgencyCell: 8 source files changed by merge_units (namespace strategy for conflicting prototypes); see the commit body.

## collision parts joined (claude-merge-7)

Libs/SFOLib/Source/collision: 13 source files changed by merge_units (namespace strategy for conflicting prototypes); see the commit body.

## humanAnimData parts joined (claude-merge-7)

SFOGame/Source/humanAnimData: 137 source files changed by merge_units (namespace strategy for conflicting prototypes); see the commit body.

## Loose template tails moved into their modules (claude-merge-7)

Top-level src/main/func_*.c units that are the template/inline tail of an
original source file move into that file's folder as per-function units
(<file>/func_XXXXXXXX.c), by the placement rule in docs/merge_units.md: a
unit run is moved when the unit right before it in link order belongs to a
named game module and no function in the run has prototype DWARF naming
another file (five such runs stay in src/main). Unit names change in
splat.yaml, compiler_overrides.json, same_invocation.json,
section_layouts.json and the region manifests (region_retarget.py); link
order and code are unchanged.

## SpecFxDefs in fewer files after declaration fixes (claude-merge-7)

Parts matched under another CodeWarrior build are rebuilt with the
module's build; where the code differed, merge_units --permute-locals 120
reordered leading local declarations until each function matched again.
Two records in the Korean region_hunks.json for SpecFxDefs_6.c only renamed
a merge_units block comment (func_00234110 -> KeepInBox); they are removed,
since region_retarget.py refused the join because of them.

## hudTargets in fewer files after declaration fixes (claude-merge-7)

hudTargets.c and hudTargets_3.c each define static inline list helpers
(beg0, end0, ne, deref, ...) over their own iterator types; the ones in
hudTargets_3.c now carry a _list suffix. Its calls to cHudTargetInfo_ctor
and cHudTargetInfo_SetModel pass the record pointer cast to the parameter
type of the definitions in the same module.

## human parts joined (claude-merge-7)

SFOGame/Source/human: 4 source files changed by merge_units (--permute-locals 120); see the commit body.

## NetObjectMgr parts joined (claude-merge-7)

Libs/SFOLib/Source/NetObjectMgr: 2 source files changed by merge_units (--permute-locals 120); see the commit body.

## interface_model parts joined (claude-merge-7)

Libs/SFOLib/Source/interface_model: 3 source files changed by merge_units (--permute-locals 120); see the commit body.

## WaterFx parts joined (claude-merge-7)

SFOGame/Source/WaterFx: 2 source files changed by merge_units (--permute-locals 120); see the commit body.

## GuiStartMenu in fewer files after declaration fixes (claude-merge-7)

Declarations made to agree between GuiStartMenu_34, _3 and _10:
- GuiEquipmentPane_onWake declares GuiEquipmentPane_SelectNext and
  GuiEquipmentPane_SetWeapon with the parameter types of their definitions
  in the same file (it already cast its arguments to them).
- cTeam_team is an unsigned char* in every block, as
  DEFINE_GRID16_FLAG_TEST declares it; the flag-row view is a cast.
- nGlobalization_GetString_charP is char* f(char*) in
  GuiStartMenu_SetCurrentOption's block (was int f(...)).

## particle in fewer files after declaration fixes (claude-merge-7)

particle_11 declared the random-vector table randomVector as an unnamed
struct, which no other declaration of the symbol can agree with; the
struct now has a name (RandTbl_3A1990), and merge_units reconciles it with
the other blocks' views as it already does elsewhere in the module.

## text in fewer files after declaration fixes (claude-merge-7)

cTextSystem_dtor is declared as the function it is (it was a char array
whose address was passed to __register_global_object) in text.c and
text_7.c, so text.c and text_2.c, which defines it, can share a file.

## materialProperties in fewer files after declaration fixes (claude-merge-7)

Vector and pair destructors declared the way they are defined
(void* f(void* self, short deleteFlag), base_dtor_chain.h /
DEFINE_VECTOR_RELEASE_DTOR):
- vector_insert_fill_obj.h and tree_erase3_strval.h declared their
  destructor argument as void f(T*, int);
- cMaterialPropertiesTable_Reset declared
  std_vector_deleter_cMaterialProperties_dtor as int f(int, int).

## DME in fewer files after declaration fixes (claude-merge-7)

Declarations made to agree across the three former parts:
- cDME_m_SFOLobbyActive is an unsigned char and g_DmeConnectRetries /
  g_DmeConnectMaxRetries are ints everywhere (were char arrays written
  through casts in some blocks); D_004BF9B8 is a char array everywhere.
- Net_CreateGame returns the network error code (its caller
  cDME_ConnectToGame already tested the result; retail leaves
  NetSetDefaultHostPeerToPeerParams' / NetHostPeerToPeer's result in v0).
- cDME_ConnectToGame passes its argument on to Net_ConnectGame(void* addr)
  (retail leaves a0 untouched at the call).
- Net_StartSessionSingleTry and cDME_ExitGame are void, as their definitions
  and other callers have them.
- The PAL/Korean-only declarations (D_pal_0057D440..., and
  nGlobalization_GetString_charP with a const char* key) are declared under
  REGION_PAL || REGION_KOR at their first use; merge_units drops later
  repeats without looking at the #if around them, which left the Korean
  build of the joined file without them.

## guiManager in fewer files after declaration fixes (claude-merge-7)

cMemMan/GuiManager declarations that only the Korean branch of
GuiManager_ConstructGui made (GuiScreenList, the
GuiManager_ConstructWidget_charP_GuiWidgetP prototype, D_004BF138) now
stand before the #if: merge_units drops later repeats without looking at
the #if around the first one, so the US branch lost them in the joined file.

## guiWidget in fewer files after declaration fixes (claude-merge-7)

The Korean region_hunks.json records for guiWidget_2.c / guiWidget_3.c that
only described an earlier re-merge (block comments, generated flush lines,
blank lines, whole blocks with no region text that are in the file
verbatim) are removed; region_retarget.py refused the join because of them
("rebuilt context not found"). The Korean source in the tree is unchanged.

## libkernl in fewer files after declaration fixes (claude-merge-7)

Tool-only join. The earlier attempt was rejected because two adjacent
carried data records of the regional data inventories become one record
when their units join (same bytes, same status); the commit check now
compares the inventories with adjacent same-status records joined.

## medius in fewer files after declaration fixes (claude-merge-7)

Tool-only join. The earlier attempt was rejected because two adjacent
carried data records of the regional data inventories become one record
when their units join (same bytes, same status); the commit check now
compares the inventories with adjacent same-status records joined.

## GameGOBJ in fewer files after declaration fixes (claude-merge-7)

Five records in the Korean region_hunks.json for GameGOBJ_7.c described an
earlier re-merge of that file (block begin/end comments, the file header
count, generated flush lines and one whole block with no region text that
is in the file verbatim), not a Korean edit. region_retarget.py could not
place them once GameGOBJ_7 joins GameGOBJ_6, so they are removed
(tools-side helper: build/agents/merge_1220_m7/drop_scaffold_hunks.py).
The Korean source in the tree is unchanged; the manifest replay count drops
by the same five.

## playerControls in fewer files after declaration fixes (claude-merge-7)

loose01_types.h and playerControls_types.h both define Vec2f and Vec3f
(same layout); each definition now sits under a VEC2F_DEFINED /
VEC3F_DEFINED guard so one translation unit can include both.

## WeaponVisChangeMsg in fewer files after declaration fixes (claude-merge-7)

The Korean and US branches of CharMap_Parse each declared strchr inside
their own #if branch; merge_units kept only the first, so the US branch
compiled without a prototype once the files were joined. The prototype now
stands before the #if.

## libgcc parts joined (claude-merge-7)

lib/libgcc: 3 source files changed by merge_units (namespace strategy for conflicting prototypes); see the commit body.

## libcdvd parts joined (claude-merge-7)

lib/libcdvd: 3 source files changed by merge_units (namespace strategy for conflicting prototypes); see the commit body.

## libgraph parts joined (claude-merge-7)

lib/libgraph: 3 source files changed by merge_units (namespace strategy for conflicting prototypes); see the commit body.

## 989snd parts joined (claude-merge-7)

Libs/989snd/ee/989snd: 2 source files changed by merge_units (namespace strategy for conflicting prototypes); see the commit body.

## scriptUtils parts joined (claude-merge-7)

SFOGame/Source/scriptUtils: 2 source files changed by merge_units (namespace strategy for conflicting prototypes); see the commit body.

## gameCamera parts joined (claude-merge-7)

SFOGame/Source/gameCamera: 2 source files changed by merge_units (namespace strategy for conflicting prototypes); see the commit body.

## humanCollision parts joined (claude-merge-7)

SFOGame/Source/humanCollision: 2 source files changed by merge_units (namespace strategy for conflicting prototypes); see the commit body.

## hotbox parts joined (claude-merge-7)

SFOGame/Source/hotbox: 3 source files changed by merge_units (namespace strategy for conflicting prototypes); see the commit body.

## game parts joined (claude-merge-7)

SFOGame/Source/game: 2 source files changed by merge_units (namespace strategy for conflicting prototypes); see the commit body.

## NetMsgThrottle parts joined (claude-merge-7)

SFOGame/Source/NetMsgThrottle: 3 source files changed by merge_units (namespace strategy for conflicting prototypes); see the commit body.

## AgentData parts joined (claude-merge-7)

SFOGame/Source/AgentData: 6 source files changed by merge_units (namespace strategy for conflicting prototypes); see the commit body.

## SFOLobby_Callback parts joined (claude-merge-7)

Libs/SFOLobby/SFOLobby/SFOLobby_Callback: 2 source files changed by merge_units (namespace strategy for conflicting prototypes); see the commit body.

## Overloading strategy joins and the gameCanvas join (claude-merge-6)

`tools/merge_units.py` now resolves "illegal function overloading" between C-linkage declarations of different blocks with block namespaces (docs/merge_units.md, "m6"; tests/test_merge_ovl_namespace.py). Joins, each gated: materialProperties_3, GobjMan_2, NetObj_2, collision_2 + collision_3, interface_model_6; plus gameCanvas_2 into gameCanvas (module in one file) under the owner's rule for regional completeness: SCKA_200.32 us-weighted complete_code 3,584,220 -> 3,581,560 and complete_data 327,440 -> 327,324 bytes (gameCanvas_2 carries a Korean difference). Refused only by region_retarget: guiWidget_2 + guiWidget_3 (Korean hunk 854, guiWidget_3.c:386, "rebuilt context not found at the mapped line"). Still queued with the new tool: SFOLobby_Callback, AgentData, GameGOBJ, NetMsgThrottle, game, hotbox, humanCollision, gameCamera.

## interface_model parts joined (overloading strategy) (claude-merge-6)

interface_model_6 joined with merge_units' namespace strategy for illegal function overloading (byte-identical; see docs/merge_units.md, m6).

## gameCanvas in one file (claude-merge-6)

The former legacy `main/GuiFrontendCanvas/GuiFrontendCanvas` (moved to `gameCanvas_2`) joins `SFOGame/Source/gameCanvas`; the module is one file again (byte-identical).

## collision parts joined (overloading strategy) (claude-merge-6)

collision_2, collision_3 joined with merge_units' namespace strategy for illegal function overloading (byte-identical; see docs/merge_units.md, m6).

## NetObj parts joined (overloading strategy) (claude-merge-6)

NetObj_2 joined with merge_units' namespace strategy for illegal function overloading (byte-identical; see docs/merge_units.md, m6).

## GobjMan parts joined (overloading strategy) (claude-merge-6)

GobjMan_2 joined with merge_units' namespace strategy for illegal function overloading (byte-identical; see docs/merge_units.md, m6).

## merge_units: namespaces for C-linkage prototype conflicts; materialProperties_3 joined (claude-merge-6)

materialProperties_3 joined with merge_units' namespace strategy for illegal function overloading (byte-identical; see docs/merge_units.md, m6).

## humanLadder in one file (claude-merge-6)

The former legacy `main/NetMsgThrottle/NetMsgThrottle` (moved by position to `humanLadder_2`) joins `SFOGame/Source/humanLadder`; the module is one file (byte-identical).

## NetObjectMgr legacy file moved (claude-merge-6)

`Libs/SFOLib/Source/NetObjectMgr_4` (main/NetObjectMgr/NetObjectMgr: cNetObjectMgr transfer-timer functions without DWARF just before NetObjectMgr.cc's range; three std::map helpers in the middle carry console.cc DWARF, kept as part of the file by judgment; tu_ranges start now 0x42CF30). `src/main/` now holds only libmpeg, sinit, the top-level func_ files and LargeInt/func_002EFCC0 (left: configure.py builds every lib/ unit with EE-GCC).

## gameFrontEnd and envSettings legacy files moved (claude-merge-6)

`gameFrontEnd_3` (main/gameFrontEnd: nine cGameFrontEnd_/FrontEnd_ functions without DWARF just before gameFrontEnd.cc's DWARF range; tu_ranges start now 0x2C7C00) and the new original file `SFOGame/Source/envSettings` (13 of 14 functions carry the prototype's Env.cc DWARF, but retail links them separately at 0x1780A0-0x178A9C; tu_ranges line fixed). Paths only; byte-identical.

## Five more legacy files moved (claude-merge-6)

`humanLadder_2` (main/NetMsgThrottle: cActivateBodyTossMsg_*, right after humanLadder.cc), `Libs/SFOLib/Source/WeaponVisChangeMsg_2` (main/guiMLTextWidget; cNetMsg_InitNet inside it has a weak NetMsg.cc DWARF match and is recorded as mixed), `gameCamera_2` and `gameCamera_4` (main/collision CollectFaces functions in gameCamera.cc's tail gap), `NIEvent_2` (main/NIEvent; its last seven functions carry RestoreBody.cc DWARF, contiguous, but the file moves whole because those blocks own section-aware data and the file has Korean hunks). Paths only; byte-identical.

## Legacy main/ folders: what moved, what stays (claude-merge-6)

Moved (each by the template/inline-tail position after the file's DWARF range, or by DWARF): main/game, human, ska, collision/collision, scriptManager, interface_model, NetObj, materialProperties, NetObjectMgr/NetObjectMgr_2, GameGOBJ, gameFrontEnd/gameFrontEnd_3, GuiScoresEquip, GuiPersonnelScreen, GuiMissionStatList, GuiFrontendCanvas, group, GuiSaveAgentWidget_2939D0 and message_464790. Joins after the move: game_3 + game_12, interface_model_4 + _5, gameobj_3 + gameobj_2, GuiEndGameStatistics (one file). gameCanvas_2 + gameCanvas builds byte-identical but was not committed: the Korean us-weighted report's complete_code/complete_data would drop (one part carries a Korean difference, so the joined unit counts as incomplete).

Left in place for the owner (evidence conflicts): main/collision/collision_181260 and _181270 (0x181260, in gameCamera.cc's tail gap), main/NIEvent/NIEvent (NIEvent tail by position, 7 of 13 functions carry RestoreBody.cc DWARF), main/NetMsgThrottle/NetMsgThrottle (right after humanLadder.cc), main/guiMLTextWidget/guiMLTextWidget (right after WeaponVisChangeMsg.cc), main/NetObjectMgr/NetObjectMgr (before NetObjectMgr.cc's start), main/gameFrontEnd/gameFrontEnd (before gameFrontEnd.cc's start), main/envSettings (Env.cc DWARF, but far from SFOGame/Source/Env), main/LargeInt/func_002EFCC0 (a lib/ path would switch it to EE-GCC).

## GuiEndGameStatistics in one file (claude-merge-6)

The former `main/message/message_464790` (cQuipList_dtor, moved by position to `GuiEndGameStatistics_2`) joins `SFOGame/Source/GuiEndGameStatistics`; the module is one file (byte-identical), which also confirms the position-based attribution.

## gameobj_3 joined into gameobj_2 (claude-merge-6)

The former legacy `main/group/group_3976D0` (moved to `gameobj_3`) joins `gameobj_2` (byte-identical). gameobj_2 into gameobj still fails ("illegal use of namespace name": a carried `mu_` namespace macro meets a later use).

## interface_model_4 joined into interface_model_5 (claude-merge-6)

The former legacy `main/interface_model/interface_model` (now `interface_model_4`, 0x3F1E40) joins `interface_model_5` (0x3EF120) after the move (byte-identical). `interface_model_6` (the former legacy `interface_model_4`) still hits illegal function overloading (DEFINE_VECTOR_DESTROY_DTOR_FILE helpers).

## game_3 joined into game_12 (claude-merge-6)

After the move, the former legacy `main/game/game_5` (now `game_3`, 0x139060) is address-adjacent to `game_12` (0x1387C0) in the same module; `merge_units` joins them (byte-identical, regional manifests via `region_retarget`). The other game pairs stay split: data anchors (game_11, game_4, game_5) and illegal function overloading (game_13, game_12 + game_6, game_8).

## Two name-guessed legacy files moved to their files by position (claude-merge-6)

`main/GuiSaveAgentWidget/GuiSaveAgentWidget_2939D0` is `SFOGame/Source/GuiAgentLoad_2` (right after GuiAgentLoad.cc's range; GuiSaveAgentWidget.cc is at 0x441270) and `main/message/message_464790` is `SFOGame/Source/GuiEndGameStatistics_2` (right after the GuiEndGameStatistics part; message.cc is at 0x3C8AD0). Paths only; byte-identical build.

## Single-file legacy folders moved into their original files (claude-merge-6)

GuiPersonnelScreen (now `SFOGame/Source/GuiPersonnelScreen`; tu_ranges line corrected to 0x356810-0x357124, the old 0x357150-0x35736C range was libinsck code), GuiMissionStatList -> `GuiMissionStatistics_2`, GuiFrontendCanvas -> `gameCanvas_2`, group_3976D0 -> `Libs/SFOLib/Source/gameobj_3`. Each by DWARF or by position as the template tail of its file. The legacy rows `main/GuiMissionStatList`, `main/GuiFrontendCanvas` and `main/group` leave the inventory (their files are parts of those modules now).

## Legacy GameGOBJ, gameFrontEnd and GuiScoresEquip tails moved into SFOGame/Source (claude-merge-6)

GameGOBJ_7 (main/GameGOBJ/GameGOBJ), gameFrontEnd_2 (main/gameFrontEnd/gameFrontEnd_3), GuiScoresEquip_2 and _3 (main/GuiScoresEquip/*): each the template tail right after its file's DWARF range. Paths only; byte-identical build, link order unchanged. `main/gameFrontEnd/gameFrontEnd.c` stays (it precedes gameFrontEnd.cc's range; owner's call).

## Legacy SFOLib tails moved into Libs/SFOLib/Source (claude-merge-6)

Eight legacy files are now parts of their SFOLib file (each starts at the first word after the file's DWARF range): collision_3 (main/collision/collision), scriptManager_2, interface_model_4 and _6, NetObj_2 (NetObj_4), materialProperties_2 and _3, NetObjectMgr_3 (NetObjectMgr_2). Paths only; byte-identical build, link order unchanged. `main/collision/` keeps collision_181260/_181270 and `main/NetObjectMgr/` keeps NetObjectMgr.c: their evidence conflicts, they wait for the owner.

## Legacy main/ska files moved into Libs/SFOLib/Source (claude-merge-6)

The three legacy `src/main/ska` files are now `Libs/SFOLib/Source/ska_6`, `_7`, `_8` (ska, ska_2, ska_3B9B60): the template tail of ska.cc (0x3B6740-0x3B9C20, right after its DWARF range). Paths only; byte-identical build, link order unchanged. `src/main/ska/` is gone.

## Legacy main/human files moved into SFOGame/Source (claude-merge-6)

The five legacy `src/main/human` files are now `SFOGame/Source/human_16`, `_17`, `_20`, `_21`, `_22` (main/human/human, func_001BC2B0, human_1BC330, human_2, human_3): the template/inline tail of human.cc (0x1BC150-0x1BF9E0, after its DWARF range ending 0x1BAEEC). Paths only; byte-identical build, link order unchanged, region manifests via `tools/region_retarget.py`. `src/main/human/` is gone.

## Legacy main/game files moved into SFOGame/Source (claude-merge-6)

The six legacy `src/main/game` files are now parts of `SFOGame/Source/game` (main/game/game_5 -> game_3, game -> game_4, game_6 -> game_5, game_7 -> game_6, game_2 -> game_7, game_3 -> game_8). They are the template/inline tail of game.cc (its DWARF range ends at 0x13905C; the files cover 0x139060-0x13C370 up to main.cc). Only paths changed: the build is byte-identical, link order is unchanged, and the Korean hunks were retargeted by `tools/region_retarget.py`. `src/main/game/` is gone. merge_units now treats them as ordinary parts of the module.

## scriptUtils: guarded ScriptArg copies replaced through `region_retarget --source-edit` (claude-tool-1, 2026-12-13)

This is the first use of the reviewed source-edit mode (docs/region_retarget.md). The guarded local `ScriptArg` copies in scriptUtils.c, scriptUtils_13.c and scriptUtils_5.c are now `#include "script_arg.h"`. The Korean guard hunks KOR 6069-6073, 6119 and 6120 are retired (empty insertions), and the commit lists their lines. US, PAL and Korean results and both replays are unchanged, and the round trip passes.

The scriptUtils_2 + scriptUtils_5 join that this edit unblocks (9 -> 8 units) compiles and matches US. It stays out because its from-scratch round trip fails. The header hunk KOR 6103 has after-context that now runs into a region.h include, and the deletions KOR 6126/6134/6138 get merged-file context that a replay cannot undo. A stricter own-moment context check would fix the deletions, but it also changes committed hunks of 10 earlier joins, so it needs the owner's decision first.

## gameobj, GuiSlideShow and NetMsgThrottle orphans attributed (claude-attr-1, 2026-12-13)

Eight `src/main/func_*.c` units moved into their modules and merged: `Libs/SFOLib/Source/gameobj` (4 units, 0x397400-0x3976C0, one part), `SFOGame/Source/GuiSlideShow` (0x3292C0, 0x329860, one part `GuiSlideShow_2`), `SFOGame/Source/NetMsgThrottle` (0x471AA0, 0x471B00, two parts). This overrules orph1 (Dec 4) in two places. GuiSlideShow, not GuiKeyboard: the functions are `vector<GuiSlideShow::Slide>` instantiations, matched by name in both prototypes. NetMsgThrottle, not inventory: the `cArray<cInventory::tRecord>` dtor's prototype twin has NetMsgThrottle.cc's own DWARF, and inventory.cc ends at 0x471A9C. The six String helper units between GuiSlideShow's part and `GuiSlideShow_2` (0x328830-0x3291D0) are still unattributed, so the GuiSlideShow.cc range was not extended over them.

## AgentData tail orphans attributed (claude-attr-1, 2026-12-13)

35 `src/main/func_*.c` units at 0x339880-0x33C11C (vector/deleter/cArray instantiations of AgentData's types) moved into `SFOGame/Source/AgentData/` and merged by merge_units into `AgentData_2` ... `AgentData_7` (6 parts; units 3,128 -> 3,099). The AgentData part with region hunks was skipped. `config/tu_ranges.txt` extends AgentData.cc to 0x33C118 and ends NetGrenadeMsg.cc at 0x27C324 (the rest is EE-GCC netcnfif code). Mechanism note: a single moved unit next to a skipped (region-hunked) part keeps its `func_` name; merge_units renames lone units only inside a run it regroups. Left out: the 123-file humanAnimData / gameCameraCollision run (the prototype evidence is mixed: gameCameraCollision.cc has its own DWARF cSka template instantiations and most direct callers of the contested copies), the GuiLobbyScreen pair at 0x33C120 (RatingRecord code that may belong to AgentData) and the three netcnfif functions graded NetGrenadeMsg.

## collision join (claude-merge-5)

Join: collision_3 into collision_2 (Libs/SFOLib collision: 6 to 5 files). The old merge_units tool refused this pair on 002e31ae ("code differs at 003BF470"). The full-tree dry run with this session's merge_units fixes accepts it. `region_retarget.py` moved Korean hunks from collision_3.c into collision_2.c. US, PAL and Korean results and both replays are unchanged.

## playerControls join (claude-merge-5)

Join: playerControls_3 into playerControls_2 (playerControls: 3 to 2 files). On e1ffc141 the pair also joins with the old merge_units tool. `region_retarget.py` moved PAL and Korean hunks from playerControls_3.c into playerControls_2.c. There are now 3,129 report units. US, PAL and Korean results and both replays are unchanged.

## weapon join (claude-merge-5)

Join: weapon with weapon_3 (weapon: 6 to 5 files). Two of the merge_units fixes in the previous section allow it: the block's own `g_WeaponDatabase` object macro, and the narrow-argument call macro for `cWeapon_RemoveWeapon`. `region_retarget.py` moved the Korean hunks of weapon_3.c into weapon.c. There are now 3,130 report units. US, PAL and Korean results and both replays are unchanged.

Still separate:
- weapon_13: the compiler rejects its bitfield `T cap : 31;` as an illegal bitfield declaration in the merged file.
- weapon_4 and weapon_5: the code differs (at 0x00142E42 and 0x00144DC4).
- weapon_2: the code is 0x10 bytes longer than the units.

## materialProperties join; K&R, object-macro and implicit-call fixes in merge_units (claude-merge-5)

Six `tools/merge_units.py` fixes. Each changes only the merged text, and every join still has to pass the byte check.

- **K&R declarations read as C++.** humanCollision_4's block turns on C++ after a comment, so its declarations are C++. The unprototyped `float cPlane_C();` that the tool writes there meant "no parameters", so its calls with arguments failed. When the block makes such calls in C++ mode, the declaration is now written under `#pragma cplusplus off`. MW keeps it unprototyped, and the later C definition is still compatible.
- **K&R result types.** The tool now spells the result type with the name in scope only if that name means the same type as in the defining block. It finds that type through earlier blocks of the defining block's merged file. Otherwise it uses the tagged form. Anonymous typedefs with `} __attribute__((aligned(16))) V4;` can be tagged now (humanCollision `V4`).
- **K&R and narrow arguments.** A declaring block whose own prototype has `char` or `short` parameters now calls through a macro that converts those arguments (weapon `cWeapon_RemoveWeapon(INV*, unsigned char, ...)`). A block with `float` parameters keeps its prototype.
- **Per-file object macros.** On a re-merge, a block keeps its own generated object macro instead of the latest earlier block's. weapon's `func_00142320` reads `g_WeaponDatabase` as `void *`; the block before it reads it as `int`.
- **Implicit calls.** A C block calls `cMemMan_Deallocate` without any declaration in scope, and a later block's `tstr_types.h` declares it. The C block now gets the header's prototype and a call macro, so C++ no longer rejects the header's declaration as an overload (materialProperties_2).
- **Macro-defined void functions.** The void-to-value upgrade is not made when a file-scope macro defines the function `void` (`DEFINE_VECTOR_INSERT_FILL_OBJ`).

Tests: `tests/test_merge_knr_cxx_objmacro.py` has 12 tests, and the old tool fails 8 of them.

Regeneration check: all 790 merged files were synthesized with the old tool and an intermediate version in every cast mode. 2,255 results were identical, and 46 results in 23 files differed. Those 23 files were then synthesized again with the final tool. The final tool can only differ from the old one in this set. 17 of the files still differ:
- 15 files differ only in a block's object-macro line. In each case the new tool writes the block's own committed line, which the old tool did not reproduce. The files are MoviePlayer, NPCInfoObject_6, animtexman, interface_model_5, ska_10, AgentData, GameParticle, GuiAccountLogin, GuiAgentModify, GuiStartMenu_3, NIEvent, game_11, weapon, weapon_3 and usbkb.
- humanCollision.c gains the narrow-argument macro for `cCollisionModel_GetVertex`. Its regenerated object code is identical under both tools.
- machine.c gains three `cplusplus off` wraps. If it is ever merged again, the result must go through the byte gate, as noted for the earlier machine.c change.
Join: materialProperties with materialProperties_2 (materialProperties: 2 files to 1; the module is complete). `region_retarget.py` moved the Korean hunks of materialProperties.c. There are now 3,131 report units. US, PAL and Korean results and both replays are unchanged.

humanCollision_5 now gets past the K&R and `V4` errors. It is still blocked: its blocks define the template `FA` with `operator[](int)`, but humanCollision.c defines it with `operator[](unsigned int)`.

## Static-initialiser files renamed (claude-attr-1, 2026-12-13)

The 203 files in `src/main/sinit/` are now named after the function each defines (`StaticInit_<name>.c`) instead of `func_<ADDR>.c`. Unit names change; bytes, totals and the unit count do not. `region_retarget.py --base` moved the 20 region hunks that name these files (PAL 1035-1037, KOR 6959-6975). merge_units still excludes `main/sinit`; moving a static initialiser into its module's file needs a section-aware sinit split (see the survey in `build/agents/survey_1213_s1`). The suspected GuiObjectives / GuiSubTitleDisplay swap was the prototype matcher's pairing, not the function names: each initialiser registers its own class name string.

## Five function names (claude-attr-1, 2026-12-13)

`_root` (0x100220), `_kTLBException` (0x115E40), `cHudNetLobby_Activate` (0x27B680), `cGOBJ_GetChildList_void_3` / `_void_4` (0x364730 / 0x364740), from the survey in `build/agents/survey_1213_s1`. Each was applied alone and gated (clean build, US SHA, PAL and Korean checks). Korean hunks that quote `func_0027B680` were carried by `region_retarget.py --base`. Not applied: 0x2D29C0 (the cNetNPC vtable slot 39 is retail-only and its base name is an order-gap match), the mc2fat names `instr`/`isPathCurParent` (excluded since round 10). Naming-audit items for later: retail slots 36/37 of the cGobjController-family vtables are named `cGobjController_CreateXform` / `cGobjController_GetCopyMsg`, but both prototypes have GetCopyMsg / IsNodeInActiveTerrain there (0x15B840, 0x16FA20; 0x15B810 `cNPC_v24` is proposed as IsNodeInActiveTerrain); 0x115E04 is alignment padding, not a function.

## MemCard_5 joined into MemCard_3 (claude-tool-1, 2026-12-13)

Libs/SFOLib/Source/MemCard goes from 4 to 3 units. PAL hunk 43 is placed in its own layer (`layer moved`). US, PAL and Korean results and both replays are unchanged. The round trip passes.

## MovieSubtitles parts joined (claude-tool-1, 2026-12-13)

Libs/SFOLib/Source/MovieSubtitles goes from 4 to 2 units (MovieSubtitles_2 and _4 joined into MovieSubtitles). PAL hunks 51 and 54 had gone stale in earlier attempts. They are now placed in their own layer (`layer context` and `layer moved`). US, PAL and Korean results and both replays are unchanged. The round trip passes.

## guiManager_3 and guiManager_4 joined (claude-tool-1, 2026-12-13)

Libs/SFOLib/Source/guiManager goes from 3 to 2 units (guiManager_2.c). KOR hunk 750 is a `block insert`. The two parts' Korean header hunks (735, 753) now share the merged header line: 753 keeps it unchanged. US, PAL and Korean results and both replays are unchanged. The round trip passes.

## xlib_5 joined into xlib_4 (claude-tool-1, 2026-12-13)

Libs/SFOLib/Source/xlib goes from 5 to 4 units. KOR 1577 is rewritten to the merged block, which no longer has the duplicate `#include "types.h"` that merge_units drops. US, PAL and Korean results and both replays are unchanged. The round trip passes.

## guiWidget_5 joined into guiWidget_3 (claude-tool-1, 2026-12-13)

Libs/SFOLib/Source/guiWidget goes from 4 to 3 units. KOR hunk 854 (the Korean-only block guiWidget_41F150) is a `block insert`. KOR 841-853 only inserted merge_units call macros that the new merge no longer needs. They are now `merge lines`, and four of them are empty insertions. US, PAL and Korean results and both replays are unchanged. The round trip passes.

## man_8 joined into man_2 (claude-tool-1, 2026-12-13)

Libs/SFOLib/Source/man goes from 4 to 3 units. region_retarget used to refuse this join: KOR hunk 1063 appends Korean-only blocks after man_2's last block and has no after-context. The hunk is now placed as a `block insert` (docs/region_retarget.md). US, PAL and Korean results and both replays are unchanged. The from-scratch round trip of the affected files passes.

## humanCollision join; three more merge_units fixes (claude-merge-4)

Three `tools/merge_units.py` fixes. Each changes only the merged text, and every join still has to pass the byte check.

- **Directive after a comment.** A preprocessor directive that follows the end of a block comment on the same line (`... */#pragma cplusplus on`) is now recognised. Before, the `#define` lines and the `typedef struct {...} V4;` after it were read as one declaration, so the conflicting anonymous typedef was never renamed (humanCollision_4). Now the block's float `V4` becomes `V4_001E2180`. The original text is kept: the comment stays in front of the directive on the same line.
- **Pinned prototype after a K&R declaration.** A C++ block no longer declares the pinned prototype again after an earlier C block got the unprototyped `int f();`. MW rejected that as "illegal function overloading" (MemCard_5).
- **Header redeclaration in a declaring block.** When the ovl1 header rename applies and the block declares the function itself, only the rename is emitted, without a call macro. The macro used to expand inside the block's own prototype and give "')' expected" (player_2). player_2 now fails on a later conflict.

Tests: `tests/test_merge_pin_order.py` has 5 tests, and the old tool fails them. Regeneration check: all merged files were synthesized with the old and the new tool in every cast mode, and the text is identical, with one exception. `src/SFOGame/Source/machine.c` has the same `*/#pragma` pattern. If it is merged again, the new tool drops its second `#include "types.h"` as a duplicate. The committed file is unchanged, but a future re-merge of machine.c must go through the byte gate.

Join: humanCollision with humanCollision_4 (humanCollision: 6 to 5 files). `region_retarget.py --base 0914d15e` moved Korean hunks 4296-4299. There are now 3,139 report units. US, PAL and Korean results and both replays are unchanged.

MemCard_5 with MemCard_3 now joins and passes the US and region checks. It is not committed because PAL hunk 43 in MemCard_3.c goes stale in the replay ("not found"). It has been added to the list of joins that only region_retarget blocks.

## manUtils join; two merge_units declaration fixes (claude-merge-4)

Two `tools/merge_units.py` changes for the recurring `cMemMan_Deallocate` conflicts. Each changes only the merged text; every join still has to pass the byte check.

- A C block's unprototyped `int cMemMan_Deallocate();` that a later C++ block inherits as a namespace redeclaration is now written `int cMemMan_Deallocate(...)`. In C++, `()` means no parameters, so the four-argument calls failed with "does not match mu_<block>::cMemMan_Deallocate()" (manUtils, MovieSubtitles_4, NPCInfoObject_16, particle_3).
- The void-to-value upgrade (vu1) is skipped when a header that the group includes declares the function `void` and also uses it. `tstr_types.h` does this in `TStr_Free`, so the upgraded `int` prototype gave "illegal function overloading" (guiManager_4).

Tests: `tests/test_merge_knr_header_void.py` (6 tests; the old tool fails them).

Join: manUtils with manUtils_2 (manUtils: 3 to 2 files). `region_retarget.py --base ce40b40b` moved Korean hunks 1029 and 7057-7059. There are now 3,140 report units. US, PAL and Korean results and both replays are unchanged.

These now compile but stay separate:
- guiManager_4 with guiManager_3: region_retarget refuses it because Korean hunk 750 (guiManager_3.c:328) has no rebuilt context.
- MovieSubtitles_4 with MovieSubtitles_2: the join gates, but PAL hunks 51 and 54 in MovieSubtitles_2 go stale ("not found" in the replay). This is the same problem as MovieSubtitles with MovieSubtitles_2.
- NPCInfoObject_16: the code is now 0x20 bytes shorter than the units.

## _copyRefImage relocations in the comparison target (claude-merge-3)

A fresh US report now reads 14,348 / 14,348 functions. `_copyRefImage`
(hasm/1056C8) is typed as data in `config/symbol_addrs.txt`, so splat wrote
its `lui`/`addiu` of `D_00106460` as plain `.word`s. The source has
`%hi`/`%lo` relocations there, and objdiff scored the routine 99.92%.
`tools/assemble.py` now reads reviewed `symbol_pairs` entries. It checks that
both words encode `lui`/`addiu` of one register and the symbol's address, and
that the symbol is labelled at that address in the same file. Then it writes
the two words as relocated instructions in the target assembly. The executable,
the sources and the regional results are unchanged. Four new tests include a
linked byte comparison.

## merge_units text fixes; particle and xlib joins

Two `tools/merge_units.py` fixes change only the merged text, never code generation:

- A preprocessor directive that follows an item with no final newline now starts a new line. Before, the tool wrote `}#undef RS` and `};#define HALF`, which blocked particle.
- Text between two blocks, and after the last block, of an already-merged file is kept. It belongs to the next or last block. A region `#include "region.h"` between blocks of xlib_4 used to be dropped, which left REGION_SEL undefined.

Joins:

- particle_4 with particle_7 (particle: 6 to 5 files)
- xlib_9 with xlib_6 (xlib: 6 to 5 files)

xlib_5 was skipped. It now compiles together with xlib_4, but region_retarget cannot place Korean hunk 1579.

There are now 3,141 report units. US, PAL and Korean results and both replays are unchanged.

## SFOLib ska, man and collision joins

`tools/merge_units.py --section-aware` joined 11 units in Libs/SFOLib:

- ska: 14 to 8 files
- main/ska: 4 to 3 files
- man: 7 to 4 files (man_8, man_10, man_5, man_17 and man_12 into two units). man_2 was skipped: region_retarget cannot place Korean hunk 1063, which appends a Korean-only block after man_2's last block.
- collision: collision_4 with collision_7

`region_retarget.py --base 7ca5e119` updated the manifests. There are now 3,143 report units.

US, PAL and Korean results and both replays are unchanged. Region output changes:

- Each region gains one native-literal record. It is the 8-byte constant of cSkaParams_StartTransPlayback, now owned by the joined ska_3.
- region_only drops one duplicate `__dt__10AllocGuardFv` row. This weak helper is emitted once per translation unit.

Deferred, because region_retarget refuses them:

- guiWidget_3 with guiWidget_5 (Korean hunk 854)
- xlib_5 with xlib_9 (Korean hunk 1579)

Both hunks append a Korean-only block at the end of the part file.

Deferred, because of stale PAL hunks: MovieSubtitles with MovieSubtitles_2. Its PAL layered hunks 51 and 54 need a hand retarget; the replay showed 1 apply and 1 not found.

## Four safe tool joins

`tools/merge_units.py --section-aware` merged four pairs unchanged:

- game_2 with game_3 (0x0012FA00-0x00131E70)
- humanIk_3 with humanIk_8 (0x001D8A60-0x001DD0C0)
- playerControls_7 with playerControls_14, now playerControls_3
  (0x0024A5A0-0x002504C0)
- main/human human_3 with human_5 (0x001BE560-0x001BF350)

`region_retarget.py --base 26084da5` updated the manifests. There are
now 3,154 report units, 509 active game files and 238 remaining joins.
US, PAL and Korean results and both replays are unchanged.

## Late game joins (Claude, after the verified Copilot batch)

Copilot left eight more game joins uncommitted, and they are now
committed as written. game.c takes game_7 and game_8. game_2 takes
game_19 and game_5. game_3 takes game_18, game_29 and game_6. game_9
takes game_4. That gives 3,158 report units, 513 active game files and
242 remaining joins.

Copilot also joined game_12 and game_13 into game_11. That join drops
the regional native-literal record of cLosRequestMessage_Clone (PAL
0x004A2068, Korea 0x004A7C08), so game_11, game_12 and game_13 stay
separate.

merge_units.py refuses every one of these pairs without Copilot's
declaration reconciliation, so the joined text is Copilot's.

The US build matches retail. PAL and Korea keep all functions, data
and anchors. Both replays and 340 tests pass.

## Regional tracker and PAL link audit

Run `python -m tools.pal_link_audit --compiler` in the full WSL build
after the PAL compiler check. The Windows-only pass omits compiler checks.
The 808 ELF metadata bytes, 592 excluded codec bytes, 22 helper instances
and nine supplemental C functions are verified. The tracker now includes
the additional functions and explicitly unmatched entries. Remaining PAL mixed ranges: keyboard
`0x332A44` (732), network status `0x3625DC` (1,388), globalization
`0x41ED88` (1,560). Also unresolved: four bytes each at `0x27CEAC`,
`0x2C73D4`, `0x366FA4` and the 128 data bytes below. No independent PAL
link has been established. Round 74 Korean data is integrated (345,632/345,952).
`tools/region_progress.py` now generates both `image_inventory.json` files
alongside the regional reports. PAL has four unmatched functions and Korea
has 47. The unmatched keyboard experiment remains in WSL, not in the tracker as a match.

## Data round 73

PAL now covers 344,560/344,688 physical bytes. `src/data/pal.c` adds 140
objects and 86 verified relocations. Regional alignment accounts for 797
more bytes. The sole outstanding 128-byte span is software key material;
leave it uncredited and out of the source. Full regional linking is still
unproven. `build/native73/` contains the before-images and check logs.
Korean coverage and historical US-weighted reports are unchanged.

## Data round 72

Mapped alignment fill accounts for 12,366 new PAL bytes and 12,253 Korean
bytes. Compare against `build/native72/progress/<serial>/` for the before
images. Of the remaining 4,709 PAL and 6,340 Korean bytes, only 842 and
952 respectively are in all-zero gaps. The shared 985-byte gap after
libezctl contains PPPoE diagnostics; the 416-byte gap in `d_004C0D38`
contains network message keys. Neither has source credit yet.

## Data round 71

Use `progress/<serial>/data_inventory.json` gaps, not the round-70 US
deficits. PAL has 17,075 unassigned bytes and Korea 18,593. Entirely zero
gaps account for 13,208 and 13,205 bytes respectively; prove alignment or
object ownership before claiming them. Investigate the 985-byte gaps at
PAL `0x4C2B2F` and Korea `0x4C874F` and Korean `0x49EC00` (612 bytes).
Run full regional checks before `region_progress.py`. The primary reports
now use regional extents; `us_weighted_report.json` reproduces round 70.
Neither regional ELF has been independently linked.

## Data round 70

Use `build/data70/after-<serial>-data.json`. PAL has 35 blocks left
(338,904 weighted bytes matched, 261 anchors), Korea 68 (338,561,
294 anchors). Both builds shorten D_0048B020 and D_00492EB8 to eight
bytes. String_Replace_35FAC0 and GuiEndGameStatistics_PlayQuips identify
separate zero objects. PAL also recovers the tempbackground descriptor,
its fill, the first message-box handle and the std::exception descriptor.

Do not count the 90 weighted bytes of absent US diagnostics as PAL
matches. The PAL libmrpc identifier is at 0x00498228, not contiguous
with the constant at 0x00492050. The netcnfif marker at 0x004920D0
has a changed suffix. Preserve both complete markers in any split.

## Data round 69

Use `build/data69/after-<serial>-data.json` as the baseline. PAL has 41
blocks left (338,855 weighted bytes matched, 254 anchors), Korea 70
(338,537, 291 anchors). In both regions the complete word-aligned fill
after `allocator.hh` is eight bytes and after `GuiCanvas` four bytes.
Both end at the next matched 16-byte boundary. The two US arrays
remain 12 bytes each. No existing placement moved.

## Data round 68

Use `build/data68/after-<serial>-data.json` as the baseline. PAL has 43
blocks left (338,831 weighted bytes matched), Korea 72 (338,513).
Both pairs identified in round 67 are resolved. Source receipts freed
the tentative slots for 0x00492BE0 and 0x00497A08, allowing 0x00492BE8
and 0x00497A00 to match in both regions. Do not recursively unplace
neighbors before source credit; that discarded valid Korean matches.

## Data round 67

Use `build/data67/after-<serial>-data.json` as the physical baseline.
PAL has 45 blocks left (338,815 weighted bytes matched), Korea 74
(338,497). The paired-reference pass corrected 10 PAL and 20 Korean
tentative placements and recovered six PAL and seven Korean blocks.
The Korean Medius run starting at US 0x00497D38 now agrees with callers.
All prior source receipts remain intact.

For US 0x00492BE8 and 0x00497A00, the previous occupants' destinations
are blocked during carry by unconfirmed 0x00492BD8 and 0x00497720.
Investigate after source credit without moving any source receipt.

## Data rounds 63-66

Weighted data: PAL 338,779 and Korea 338,435 of 339,664. Preserve all
252 PAL and 289 Korean source anchors. The round-66 physical baselines in
`build/data66/after-<serial>-data.json` leave 51 PAL and 81 Korean blocks.

Rounds 63-64 recovered literals by matched owner, GUI descriptors and
regional alignment. Round 65 handled a Korean IRX filename changing
owners and corrected 18 PAL and 17 Korean tentative placements without
moving existing source receipts. Round 66 recovered 13 PAL and six Korean
Medius blocks using distinct matched callers and a contiguous boundary.
Do not extrapolate that displacement across the entire library: several
tentative Korean placements near US 0x00497D38 disagree with caller loads.
Require independent ownership and check the actual regional extents.

## Data round 62

Preserve 216 PAL and 261 Korean anchors. The 11 new PAL and 21 new Korean
records bring weighted data to 338,048 and 337,745 of 339,664 bytes.
There are 128 PAL and 145 Korean physical blocks left. No prior match moved.

`DoQuit` takes the title before the message, but both regional builds store
`HOST_LOST_NET` before `GAME_DISCONNECT`. Korea also has six `TITLE_K`
objects, an eighth language-code pointer into the J/K pool, and twelve
configuration pointers at `0x004982A0`. Keep the local configuration key
copies distinct from the already matched strings elsewhere. The Korean
NETGUI path remains uncredited: its compiler label changed from `@48` to
`@55`. Use `build/data62` in `/root/sfos-named-merges` for the next baseline.

## Data round 61

Preserve 205 PAL and 240 Korean anchors. Matched callers identify repeated
constants and header names, including twelve separate Korean AIMsgs.hh
copies. The descriptors at 0x004937C0 and 0x004937D0 now relocate interior
pointers in both regions. No previously matched block moved. The additional
AllocGuard receipts all refer to the same weak helper at 0x0012F7A0.

The linked references to D_00497C00 point to PAL 0x0049F050 and Korean
0x004A4AF8, but other credited objects occupy those ranges. Do not count
the US 168-byte block there without resolving ownership first.

## Data round 60 and humanIk join

Merged humanIk_12 into humanIk_9, leaving eight humanIk units and 3,166
report units. Both regions matched the shorter BOOT_AS_SERVER and dnas_grp
strings and their own memory-card directories. Korea also matched the
NetObj.cc padding and RUSSIAN/KOREAN pool. Preserve 112 PAL and 166 Korean
anchors. The SFOLobby_Callback plus Callback_2 trial compiled but lacked a
unique retail anchor for section 5 (.data); revisit its layout separately.

## Data round 59 and two named joins

Merged GameGOBJ_24 into GameGOBJ_4 and DME_4 into DME_7. All reports
now have 3,167 units. PAL and Korea use shorter padding after the RPC
diagnostic and GUI class names; Korea also uses a shorter allocator pool.
Preserve 109 PAL and 161 Korean anchors. Do not credit US 0x0048A228
in either region, 0x0048B398 in PAL or 0x0048B318 in Korea on neighbor
evidence alone: other credited blocks overlap those candidates.

## Data round 58

PAL gained 86 blocks (336,962 weighted bytes), including 69 complete objects
in the unique 552-byte run at `0x0049A320`. Korea gained eight blocks
(336,410 weighted bytes). All previous placements and function receipts
remain unchanged. The Korean GuiWidget table ends at `0x004EE770`, where
guiDecorator starts. Do not count the overlapping gameSound string at
`0x004AC2E0` twice or credit the partial `D_00497950` match.

## Consolidation goal

Work through the requested modules round by round. Merge active C
sources and their owned data without changing any US retail bytes.
Require exact PAL and Korean code-match and physical data-block
preservation, including Korean hunk and data-anchor checks. These
per-region checks do not imply a full PAL or Korean executable link.
Keep trials bounded, put blocked seams back in the queue, and publish
only verified rounds.

Regenerate all three ByteMatch reports in the same commit as each merge.
Use the full US objdiff report, not the build verification receipt.
Check the unit inventories and category sets before upload.

## Five named joins on the data round 57 baseline

Joined game_47 into game_13, game_27 into game_3, xlib_3 into xlib_4,
DME into DME_3, and SFO_MGCL_2 into SFO_MGCL. All three reports now
contain 3,169 units. The named inventory has 524 files and 253 joins
remaining across 57 split modules. No unassigned units were folded in.
The US executable and all 8,467 physical data records per region are unchanged.

## Data round 57: All dangling switch tables resolved

Fourteen PAL and sixteen Korean switch tables now have verified owner
references and per-entry target offsets. Preserve all 21 PAL and 150 Korean
anchors. The regional reports have 3,638 and 3,650 weighted bytes left,
respectively. The US executable and all earlier matched blocks are unchanged.

## Data round 56: US complete, five new anchors per region

The 24-byte US gap before RFU000_FullReset is now compiled alignment data.
The US executable remains retail-identical. PAL and Korea each gained 3,000
weighted bytes: alignment, the sine table, libezcnf and libezctl literal
pools, and the reordered initializer list. Final compiled function placements
resolve pointers that tentative carry-over associated with similar initializers.
All earlier anchors and code receipts are preserved. PAL has 4,506 weighted
bytes outstanding and Korea 4,652. Do not credit the US initializer trailing
zero in Korea: the following section starts at the exclusive end of the list.

## Korean round 55: All 14,342 tracked functions match

The Korean font renderer (0x0038EB40, 3,720 bytes) and movie subtitle
renderer (0x00436B60, 4,664 bytes) each have a unique production match
including relocations. Source-only variants left register differences.
The approved fallback uses one coalesced MW38 move per Korean renderer:
`v0` for the column count and `$f5` for the scale.

All 765 region-specific functions and 13,577 shared functions match.
The Korean report has 3,005 complete units out of 3,174 and 332,012 of
339,664 weighted data bytes. This is a code milestone, not a complete
Korean executable link. US retail equality, PAL code matches and all
8,466 physical data records per region are unchanged. The local
verification logs are under `build/kor55` in `/root/sfos-r188` on `sfos3`.

## Korean round 54: Match the script loader after game round 218

`cScriptInterpreter_SymbolTable_loadScript` matches at 0x003FF730.
This brought Korea to 14,340 of 14,342 functions, leaving the two
renderers subsequently matched in round 55.

## Round 218: Join model update helpers and match Korean subtitle wrapping

The man_10 unit now covers nine original blocks through 0x0038D530.
The joined calls use the local function definitions and the data
section follows its original functions. The inventory has 214 of
271 named modules in one file, 57 split, 529 active game files
and 258 joins remaining.

Korean round 53 matches GuiSubTitleDisplay_Atomize. Korea reaches
762 of 765 regional functions and PAL retains all 485. All 129 Korean
and two PAL data anchors match. All 8,466 physical records per region
retain their status. Both replay checks and all 307 tests pass. The
US executable matches retail. All three reports retain their categories
and have 3,174 distinct units each.

Evidence: `build/agents/codex_game_round2_20261210/requested-modules-game-round218`.

## Round 217: Join DME connection helpers and match Korean subtitle rendering

DME_5 now contains 12 blocks through 0x0042A870. The connection
routine shares declarations with the retry code and keeps its volatile
flag stores in order. There are 214 of 271 named modules in one file,
57 split, 530 active game files and 259 remaining joins.

Korean round 52 matches GuiSubTitleDisplay_onRender. Both previous
Korean font objects remain byte-identical after sharing the decoder.
Korea reaches 761 of 765 regional functions and PAL retains all 485.
All 129 Korean and two PAL data anchors match. All 8,466 physical
records per region retain their status. Both replay checks pass,
all 307 tests pass and the US executable matches retail. All three
reports retain their categories and have 3,175 distinct units each.

Evidence: `build/agents/codex_game_round2_20261210/requested-modules-game-round217`.

## Round 216: Join NPCInfoObject updates and match the Korean loading screen

NPCInfoObject now contains ten original blocks through 0x00432F50.
The pending-update functions share a namespace for their typed views
and keep C linkage. The inventory has 214 of 271 named game modules
in one file, 57 split, 531 active game files and 260 joins remaining.

Korean round 51 matches both loading screen functions and the
memory card response callback. Korea reaches 760 of 765 regional
functions. PAL retains all 485. All 129 Korean and two PAL compiled
data anchors match. All 8,466 physical records per region retain
their status. Both replay checks and all 307 tests pass. The US
executable matches retail. All three reports retain their categories
and have 3,176 distinct units each.

Evidence: `build/agents/codex_game_round2_20261210/requested-modules-game-round216`.

## Round 215: Join NetObj queue and receiver code and match Korean rendering

The base NetObj file now contains 14 blocks through 0x003FB4B0.
The queue and receiver functions use one map entry layout, with the
context at offset eight. NetObj has four active files left. The game
inventory has 214 of 271 modules in one file, 57 split, 532 active
game files and 261 remaining joins.

Two Korean-only render methods resolve three method tables and
304 physical bytes. Korea retains 758 of 765 regional matches and
has 129 compiled data anchors. PAL retains 485 and two respectively.
All other physical records retain their status across 8,466 blocks
per region. Both replay checks and all 307 tests pass. The US
executable matches retail. All three reports retain their categories
and have 3,177 distinct units each.

The three tables contribute 329 weighted data bytes in Korea.
The PAL scan also lists the shared AllocGuard destructor in GuiObjectives.
The complete PAL object is identical before and after (pal-proof.log).
That additional occurrence contributes no new match credit.

Evidence: `build/agents/codex_game_round2_20261210/requested-modules-game-round215`.

## Round 214: Join script callout helpers and match Korean keyboard input

The scriptUtils_5 unit now covers 20 original blocks through
0x00268210, including the callout helpers formerly in scriptUtils_12.
Both use the shared CalloutOwner layout. The inventory has 214 of 271
named game modules in one file, 57 split, 533 active game files and
262 joins remaining.

Korean round 49 matches GuiKeyboard_HandleInput and its separate
Korean removal method. The keyboard method table moves from relocation to matched.
The 96 physical bytes add 109 weighted report bytes under the existing per-unit formula.
All other physical records retain their status across
8,466 blocks per region. Korea reaches 758 of 765 regional functions
and 126 compiled data anchors. PAL retains 485 and two respectively.
Both replay checks pass, all 307 tests pass and the US executable
matches retail. All three reports retain their categories and have
3,178 distinct units each.

Evidence: `build/agents/codex_game_round2_20261210/requested-modules-game-round214`.

## Round 213: Merge multiline widget helpers and match the Korean agent panel

The base guiMLTextWidget unit now contains 28 original blocks
through 0x0043EE60. The nonadjacent legacy fragment beginning at
0x0043FE20 is still separate. The inventory has 214 of 271 named
game modules in one file, 57 split, 534 active game files and 263
joins remaining.

Korean round 48 matches GuiAgentInfo_SetupWidgets, reaching 757
of 765 regional functions. PAL retains all 485. Both replay checks
pass. All 125 Korean and two PAL anchors match compiled data.
All 8,466 physical records per region retain their status.
All 307 tests pass and the US executable matches retail. All three
reports preserve categories with 3,179 distinct units each.

Evidence: `build/agents/codex_game_round2_20261210/requested-modules-game-round213`.

## Round 212: Join the multiline widget constructor and match Korean text wrapping

The base guiMLTextWidget unit absorbs part 6, bringing it to 17
original blocks. The three zero-initialized color components stay
in initialized data at 0x004C0104. The inventory has 214 of 271
named game modules in one file, 57 split, 535 active game files
and 264 joins remaining.

Korean round 47 matches GuiMLTextWidget_AddText, reaching 756 of
765 regional functions. PAL retains all 485. Both replay checks
pass. The 125 Korean and two PAL data anchors match compiled sources.
All 8,466 physical records per region retain their status.
All 307 tests pass and the US executable matches retail. All three
reports retain the same categories with 3,180 distinct units each.

Evidence: `build/agents/codex_game_round2_20261210/requested-modules-game-round212`.

## Round 211: Merge manUtils pack helpers and match Korean part flags

Parts 6 and 4 now form a 17-block unit with separate retail data
placements at 0x004BE948 and 0x004BE988. The inventory has 214 of
271 named game modules in one file, 57 split, 536 active game
files and 265 joins remaining.

Korean round 46 matches Parts_SetTypeFlag, reaching 755 of 765
regional functions. PAL retains all 485. Both replay checks pass.
The 125 Korean and two PAL data anchors match compiled sources.
All 8,466 physical records per region retain their status.
PAL also sees the existing weak AllocGuard destructor in the newly
checked base unit. It matches the discarded copy in man_12 and
adds no function or byte credit.
All 307 tests pass and the US executable matches retail. All three
reports retain the same categories with 3,181 distinct units each.

Evidence: `build/agents/codex_game_round2_20261210/requested-modules-game-round211`.

## Round 210: Merge manUtils helpers and verify two regional data tables

Parts 6 and 9 share a single part cache layout in a unit with ten
original blocks. The inventory has 214 of 271 named game modules in
one file, 57 split, 537 active game files and 266 joins remaining.

Korean round 45 verifies the keyboard and pointer tables for both
regions. Exactly 1,136 physical bytes per region moved from absent
to matched across 8,466 blocks each. Both hunk preflights pass.
PAL retains 485 regional function matches and Korea retains 754.
All 307 tests pass, the linked US executable matches retail, and
all three reports preserve categories with 3,182 distinct units each.

Evidence: `build/agents/codex_game_round2_20261210/requested-modules-game-round210`.

## Round 209: Merge NPC list helpers and match Korean line counting

NPCInfoObject parts 16 and 3 now share one unit with 11 original
blocks. The list iterator constructor allows begin to return the
iterator directly. The inventory has 214 of 271 named game modules
in one file, 57 split, 538 active game files and 267 joins remaining.

Korean round 44 matches TextObj_GetLineCount, bringing Korea to
754 of 765 regional functions. PAL retains all 485. Both hunk
preflights pass. All 123 Korean anchors and 8,466 physical blocks
per region check out. All 307 tests pass and the US executable
matches retail. All three reports retain their categories with
3,183 distinct units each.

Evidence: `build/agents/codex_game_round2_20261210/requested-modules-game-round209`.

## Round 208: Join texture manager helpers and match Korean viewport validation

The texture manager base absorbs part 5. The twelve original blocks
share iterator, texture reference and file reader declarations. The
inventory now has 214 of 271 named modules in one file, 57 split,
539 active game files and 268 joins remaining.

Korean round 43 matches cXViewport_Validate. Korea reaches 753 of
765 regional matches and PAL retains all 485. Both hunk preflights,
all 123 Korean anchors and both inventories of 8,466 physical data
blocks pass. All 307 tests pass and the US executable matches retail.
All three reports retain their categories with 3,184 units each.

Evidence: `build/agents/codex_game_round2_20261210/requested-modules-game-round208`.

## Round 207: Merge particle effect construction and match the Korean font loader

SpecFxDefs parts 5 and 13 now share one unit with ten original
blocks. The effect name wrapper forwards its matrix to the particle
constructor. The inventory has 214 of 271 named modules in one
file, 57 split, 540 active game files and 269 joins remaining.

Korean round 42 matches all 1,120 bytes of cFont_Load. Korea now
has 752 of 765 regional functions and PAL retains 485. Both hunk
preflights pass. All 123 Korean anchors and 8,466 physical blocks
per region check out. All 307 tests pass and the US executable
matches retail. Each report has 3,185 distinct units and keeps
its categories.

Evidence: `build/agents/codex_game_round2_20261210/requested-modules-game-round207`.

## Round 206: Combine GUI font map operations and verify five Korean data blocks

GuiManager parts 4, 5 and 14 now share one unit with 15 original
blocks. The map constructor takes both constructor arguments. Find
and erase keep their typed tree declarations in separate namespaces.
The inventory has 214 of 271 modules in one file, 57 split,
541 active game files and 270 joins remaining.

Korean round 41 confirms four words and the 16-byte allocator.hh
string block through matched references. Korea retains 751 regional
functions and PAL retains all 485. Both hunk preflights pass, all
123 Korean anchors match and all 8,466 physical data blocks per
region are accounted for. The US executable matches retail and
all 307 tests pass. The three reports each have 3,186 distinct
units with unchanged categories.

Evidence: `build/agents/codex_game_round2_20261210/requested-modules-game-round206`.

## Round 205: Finish globalization and match Korean interface font widths

All 24 original globalization blocks now share their base file.
The loader and reserve thunk use common declarations, and the switch
table and error strings remain at their own retail addresses. The
inventory now has 214 of 271 named modules in one file, 57 split,
543 active game files and 272 joins remaining.

Korean round 40 matches cFont_GetStringWidth and shares the UTF-8
decoder with cSubtitleFont_GetBounds. Both compare exactly after
relocation. Korea has 751 of 765 regional matches. PAL retains 485.
Both hunk preflights pass with all 118 Korean anchors and 8,466
physical blocks per region checked. All 307 tests pass and the US
executable matches retail. All three reports retain their categories
and have 3,188 distinct units each.

Both matched Korean language-name getters identify the same table.
All eight pointers match, including the Korean-specific last entry.
The 32-byte block moves from unplaced to matched. Including the
unit regrouping, Korean weighted data increases by 37 bytes and
PAL decreases by one. No physical block loses a match.

Evidence: `build/agents/codex_game_round2_20261210/requested-modules-game-round205`.

## Round 204: Join globalization loading and indexing and match Korean subtitle bounds

The two trailing globalization files now share one unit with seven
original blocks. The loader uses the vector insertion routine's
16-byte key type and the getter's separate LocEntry type. Its switch
table and length error string retain their original section positions.
The inventory has 544 game files and 273 joins remaining. Of the
271 named game modules, 213 are in one file.

Korean round 39 verifies all 968 bytes of cSubtitleFont_GetBounds,
including the font page lookup and CharMap_Lookup call. Korea has
750 of 765 regional matches and PAL retains all 485. Both hunk
preflights, all 117 Korean data anchors and 8,466 physical blocks
per region pass. All 307 tests pass and the complete US executable
matches retail. All three reports retain their categories and have
3,189 distinct units each.

The 24-byte switch table is still dangling in each regional report.
Regrouping it with 59 matched string bytes changes the unit credit
from 64 to 62 weighted bytes in both regions. No physical block
lost a match.

Evidence: `build/agents/codex_game_round2_20261210/requested-modules-game-round204`.

## Round 203: Merge script string lookup and match both Korean UTF-8 wrappers

The base globalization file absorbs part 2, bringing 17 original
blocks together. Script_GetString stores the input before the
result. The lookup wrapper forwards the ID and returns the result.
The inventory now has 545 game files, 274 joins remaining and
213 of 271 named modules in one file.

Korean round 38 matches both Utf8ToLocal overloads. Each returns
success immediately. Corresponding calls in three matched PAL and
Korean functions identify each routine independently. Korea reaches
749 regional functions with 16 remaining. PAL retains all 485.
Both hunk preflights, all 117 Korean data anchors and both
inventories of 8,466 physical blocks pass. The US link matches
retail byte for byte, all 307 tests pass and all three reports retain
their categories with 3,190 distinct units each.

Evidence: `build/agents/codex_game_round2_20261210/requested-modules-game-round203`.

## Round 202: Merge guiManager animation cleanup and match Korean widget records

The guiManager base file now includes part 2. The animation vector
cleanup uses the same pointer signature as the destructor declaration.
The Korean constructor uses the shared void return type for
cMemMan_Deallocate. The region checker now also sees the existing
PAL AllocGuard destructor in the merged unit at 0x0012F7A0 with
no additional credit. The game inventory has 546 active files and 275 joins remaining.
Of 271 named modules, 213 are in one file.

Korean round 37 confirms seven pointer records, adding 88 physical
and 92 weighted bytes. PAL retains all 485 regional functions and
Korea retains all 747. Both hunk preflights, all 117 Korean data
anchors and both inventories of 8,466 physical blocks pass. The US
link matches retail byte for byte, all 307 tests pass and all three
reports retain their categories with 3,191 distinct units each.

Evidence: `build/agents/codex_game_round2_20261210/requested-modules-game-round202`.

## Round 201: Finish GenInfoObject and match Korean mode initialization

All 30 original blocks now compile in GenInfoObject.c. The remaining
four joins share the owner entry, session handle and allocator
declarations. Scoped C linkage keeps each iterator call bound to
the retail symbol. The inventory reaches 213 of 271 named game
modules in one file, with 58 split, 547 active files and 276 joins
remaining.

Korean round 36 matches cModeSwitch_33_ctor and nine flashlight
settings. The regional check retains all 485 PAL matches and reaches
747 Korean matches with 18 remaining. Both hunk preflights, all 110
Korean data anchors and both inventories of 8,466 physical blocks
pass. The US link matches retail byte for byte, all 307 tests pass
and all three reports retain their categories with 3,192 distinct
units each.

Evidence: `build/agents/codex_game_round2_20261210/requested-modules-game-round201`.

## Round 200: Consolidate GenInfoObject cleanup and locate Korean lobby settings

GenInfoObject part 12 now includes parts 16 and 7. The combined
file has 14 source blocks. The game inventory has 551 active files,
280 joins remaining and 212 of 271 named modules in one file.

Korean round 35 confirms 69 lobby records, adding 552 physical and
weighted bytes. PAL retains all 485 regional functions and Korea
retains all 746. Both hunk preflights, all 101 Korean data anchors
and both inventories of 8,466 physical blocks pass. The US link
matches retail byte for byte, all 307 tests pass and all three
reports retain their categories with 3,196 distinct units each.

Evidence: `build/agents/codex_game_round2_20261210/requested-modules-game-round200`.

## Round 199: Merge ownership methods and match Korean interface pointers

GenInfoObject part 3 absorbs parts 11 and 8. All six blocks share
the owner entry and list iterator types. The game inventory now
has 553 active files and 282 joins remaining. Of 271 named modules,
212 are in one file.

Korean round 34 confirms 17 pointer records, adding 136 matched
physical bytes and 137 weighted bytes. PAL retains all 485 regional
functions and Korea retains all 746. Both hunk preflights, all 32
Korean data anchors and both inventories of 8,466 physical blocks
pass. The US link matches retail byte for byte, all 307 tests pass
and all three reports retain their categories with 3,198 distinct
units each.

Evidence: `build/agents/codex_game_round2_20261210/requested-modules-game-round199`.

## Round 198: Match Korean character-map parsing and merge script definitions

The base scriptManager now includes part 6, compiling 42 blocks
together. A local addClass declaration preserves the byte-sized flag
at the call site. The definition reads the entire argument register.
The duplicate AllocGuard destructor resolves to the same address
and emits once. Adding the Korean guard also makes PAL check the
existing guiMLTextWidget AllocGuard destructor at 0x0012F7A0. This
does not change PAL credit. The game inventory has 555 active files, 284 joins
remaining and 212 of 271 named modules in one file.

Korean round 33 matches CharMap_Parse. Korea reaches 746 regional
functions with 19 remaining. PAL retains 485. Both hunk preflights,
all 15 Korean data anchors and both inventories of 8,466 physical
blocks pass. The US link matches retail byte for byte, all 307 tests
pass and all three reports retain their categories with 3,200 distinct
units each.

Evidence: `build/agents/codex_game_round2_20261210/requested-modules-game-round198`.

## Round 197: Match Korean agent creation and consolidate script loading

The base scriptManager file now includes part 2. All 24 original
blocks compile together with b38. The game inventory has 556 active
files, 285 joins remaining and 212 of 271 named modules in one file.

Korean round 32 matches GuiAgentCreate_NextScreen and the three
16-byte string blocks it loads. Korea reaches 745 regional functions
with 20 remaining. PAL retains 485. Both hunk preflights, all 15
Korean data anchors and both inventories of 8,466 physical blocks
pass. The US link matches retail byte for byte, all 307 tests pass
and all three reports retain their categories with 3,201 distinct
units each.

Evidence: `build/agents/codex_game_round2_20261210/requested-modules-game-round197`.

## Round 196: Match Korean snow rendering and consolidate script callbacks

Part 10 of scriptManager now includes part 3. The shared function and
iterator layouts preserve the callback, reference check and startup
code. Both AllocGuard destructor copies resolve to the same address
and compile once. The game inventory has 557 active files, 286 joins
remaining and 212 of 271 named modules in one file.

Korean round 31 matches cSnowEffect_Render and seven widget-name
pointers. These 52 physical bytes add 61 weighted bytes. Korea reaches
744 regional functions with 21 remaining. PAL retains 485. Both hunk
preflights, all 12 Korean data anchors and both inventories of 8,466
physical blocks pass. The US link matches retail byte for byte, all
307 tests pass and all three reports retain their categories with
3,202 distinct units each.

Evidence: `build/agents/codex_game_round2_20261210/requested-modules-game-round196`.

## Round 195: Match Korean float-track initialization and join script lookup

Korean round 30 matches cNIEventFloatTrack_Init_cPopulationR at 0x002568D0.
The Korean loop accesses the key array through a saved pointer. One
explicit nop aligns the loop entry to eight bytes, as in retail.
Korea now has 743 region-specific matches with 22 functions remaining.
PAL retains all 485 matches.

Part 10 of scriptManager includes part 9. The function iterator helpers
use explicit outputs and the lookup calls share their declarations with
the definitions. The original data pieces stay at their retail addresses.
The inventory has 558 active game files and 287 joins remaining, with
212 of 271 named modules in one file.

The US executable matches retail byte for byte and all 307 tests pass.
Both hunk preflights, five Korean data anchors and 8,466 physical block
checks per region pass. The three reports have 3,203 distinct units each
and unchanged categories.

Evidence: `build/agents/codex_game_round2_20261210/requested-modules-game-round195`.

## Round 194: Match Korean slide navigation and consolidate script execution

Korean round 29 matches GuiSlideShow_NextSlide at 0x0032DFC0. An inline
helper handles the forward scan. The backward scan reuses the flag that
checked for available slides. All three previously missing slideshow
handlers now match. Korea reaches 742 region-specific matches with 23
functions remaining. PAL retains 485.

Part 6 of scriptManager absorbs part 5, including its interpreter loop.
The strings and switch table stay together at 0x004BD510. Script file
names remain at 0x004BDC38. Both previous copies of the AllocGuard
destructor resolve to the same address and now compile once.
The inventory has 559 active game files, 288 joins remaining and
212 of 271 named modules in one file.

The US link matches retail byte for byte. All 307 tests, both hunk
preflights, five Korean data anchors and 8,466 physical block checks
per region pass. The three full reports have 3,204 distinct units
each and unchanged categories.

Evidence: `build/agents/codex_game_round2_20261210/requested-modules-game-round194`.

## Round 193: Consolidate script enum and symbol-table helpers

Part 6 of scriptManager includes part 7. Enum creation and lookup now
share the manager and vector declarations. The three script filename
strings remain in the original data segment at 0x004BDC38. The game
inventory has 560 active files and 289 joins remaining, with 212 of 271
named modules in one file.

The US link matches retail byte for byte and all 307 tests pass. PAL
retains 485 region-specific matches and Korea retains 741. Both hunk
preflights, all five Korean data anchors and all 8,466 physical block
records per region are preserved. The three full reports have 3,205
distinct units each and unchanged categories.

Evidence: `build/agents/codex_game_round2_20261210/requested-modules-game-round193`.

## Round 192: Join script scheduling and verify three Korean jump tables

Part 10 of scriptManager absorbs part 11. Schedule and callback code
share the parameter descriptor, class flags and event layout. The
compiler emits one copy of the AllocGuard destructor at the same
regional address. All six data pieces keep their retail addresses.
The inventory has 561 active game files and 290 joins remaining.
212 of 271 named modules are in one file.

Korean round 28 verifies all 28 targets in the mission-list, human
and player jump tables. Their 112 physical bytes add 115 weighted
bytes under the existing per-unit calculation. All five Korean
anchors pass. PAL retains 485 region-specific matches and Korea
retains 741. Both preflights and all 8,466 block records per region
were checked. The US link matches retail byte for byte, all 307 tests
pass and the three full reports retain the same categories with
3,206 distinct units each.

Evidence: `build/agents/codex_game_round2_20261210/requested-modules-game-round192`.

## Round 191: Match Korean slideshow wake and combine script reference checks

Part 3 of scriptManager now includes part 20. Explicit iterator outputs
let the reference check call the same vector begin and end definitions
that the merged unit emits. All seven data pieces retain their original
addresses. The inventory has 562 active game files and 291 joins left.
212 of 271 named modules are in one file.

Korean round 27 shares the slide count loop between input and wake.
The verified wake function spans 0x18C bytes at 0x0032EAD0. Korea now
has 741 region-specific matches and PAL retains 485. The six additional
Korean hunks are present and the three existing pending hunks are unchanged.
The US link matches retail byte for byte. All 307 tests, both data anchors
and both sets of 8,466 physical blocks pass. All three full reports have
3,207 distinct units with unchanged categories.

Evidence: `build/agents/codex_game_round2_20261210/requested-modules-game-round191`.

## Round 190: Match Korean slideshow input and join script context lookup

Part 9 of scriptManager now includes part 8. Context lookup uses the
iterator helpers defined in the same file. The script path state has
its own tag, distinct from the loaded script type. The three data
pieces retain their retail addresses. The inventory now has 563 active
game files and 292 joins remaining, with 212 of 271 modules in one file.

Korean round 26 adds GuiSlideShow_onInput at 0x0032E690. The inner
loop reloads the section count in both key handlers. This brings Korea
to 740 region-specific matches. PAL retains 485. The US executable
matches retail byte for byte and all 307 tests pass. Both preflights,
the two Korean data anchors and all 8,466 physical block statuses per
region are preserved. Each full report has 3,208 distinct units and
the same categories as round 189.

Evidence: `build/agents/codex_game_round2_20261210/requested-modules-game-round190`.

## Round 189: Combine five scriptManager files

Part 11 now includes parts 13, 18, 4 and 25 in retail address order.
The 37 functions share interpreter, handler and callback declarations.
Keep the five data pieces at their existing addresses. The two copies
of the AllocGuard destructor in parts 11 and 18 become one emission
at the same regional address. No credited function was lost.

The inventory has 564 active game files and 293 joins remaining.
212 of 271 named modules are in one file. The US executable matches
retail byte for byte and 307 tests pass. PAL retains 485 region-specific
matches and Korea retains 739. Both hunk preflights, both Korean data
anchors and all 8,466 physical data statuses per region are preserved.
All three full reports have 3,209 units and unchanged categories.

Evidence: `build/agents/codex_game_round2_20261210/requested-modules-game-round189`.

## Round 188: Match three Korean keyframe updates and extend script scheduling

Korean round 25 matches the float, cXyz and tRGB keyframe updates.
Reload the key array through the saved pointer in the backward scan.
Assign the address returned by the inline accessor inside the forward
loop before incrementing the index. Korea reaches 739/765 region-specific
functions and 14,316/14,342 overall. All 26 remaining functions are absent
under the carry-over test. PAL keeps 485/485 region-specific functions.
Compiling the newly guarded float unit also emits the existing PAL
AllocGuard destructor at 0x0012F7A0. The extra region-only record
adds no credited function or bytes.

The scheduled callback and map helpers now share scriptManager part 13
with the functions from part 14. The game inventory has 568 active
files, 212/271 single-file modules and 297 joins remaining.

US cmp and 307 tests pass. PAL has 1,038 hunks present. Korea has 8,035
present and the same three pending hunks. Both anchors and every physical
data status are preserved. The full ByteMatch reports each contain
3,213 units and retain their categories. Regional totals measure
individual matches and do not establish complete executable links.

Evidence: `build/agents/codex_game_round2_20261210/requested-modules-game-round188`.

## Round 187: Consolidate scheduled callbacks and correct three data blocks

Six functions from scriptManager parts 14 through 17 now share one
iterator and node layout in part 14. The compiler needs reversed local
declarations in Unschedule and separate declarations in Reschedule.
The game inventory has 569 active files and 298 remaining joins.
212 of 271 named modules are in one file.

Two VU1 programs and a headset audio buffer contained six words
mistaken for symbol references. Their consumers and direct comparisons
of all 32,320 bytes in all three releases confirm the word arrays.
Only those three physical data blocks changed status in each region.
PAL now credits 331,025 weighted data bytes and Korea 329,294.

US cmp and 307 tests pass. PAL retains 485 and Korea 736 region-specific
functions. Both anchors and hunk preflights are unchanged. The three
full reports retain their categories and have 3,214 units each.

Evidence: `build/agents/codex_game_round2_20261210/requested-modules-game-round187`.

## Round 186: Match two Korean vector loops

Korean round 24 resolves both round 23 near misses. Explicit field
references and vector data accessors reproduce the retail register
order in `GuiMissionList_UpdateSelectList` and `cHotbox_HandleEnter`.
Korea now has 736/765 region-specific functions and 14,313/14,342
overall, with 29 left. PAL retains 485/485 region-specific matches.
These are regional measurements. Only US has a full retail link and cmp.

All 307 tests pass. PAL has 1,038 hunks present. Korea has 8,027
present plus the same three pending hunks in animtexman and scene.
Both anchors and all 8,466 data statuses per region are unchanged.
The three full ByteMatch reports retain 3,217 units and the same
categories. Game inventory remains 212/271 single-file modules.

Evidence: `build/agents/codex_game_round2_20261210/requested-modules-game-round186`.

## Round 185: Name the animation instance accessor

Rename `func_001ADD70` to
`cSkaSystem_RequestTransition_GetAnimationInstance`. It returns the
instance subobject at offset `0x24`; both the request-stream and
initial-animation call sites use the result as an animation instance.
This is a descriptive name, not a confirmed original symbol.

The US executable is byte-identical to retail. PAL and Korean keep
the same code matches, hunk preflights, both Korean data anchors,
weighted data credit, and all 8,466 physical data block statuses per
region. The three full ByteMatch reports retain 3,217 units and
their original categories. The requested single-source count remains
15 of 36.

Evidence: `build/agents/codex_game_round2_20261210/requested-modules-game-round185`.

## Round 178: Correct legacy Tank attribution

The recovered `tank.cc` range ends at `0x00287D5C`, before the
GuiTitleScreen and gameConsole ranges. The fragment at `0x002886D0`
contains shared vector and string helpers and four GuiTitleScreen
functions, with no references from the Tank source. Keep the fragment
intact and name it by address rather than assign it to another module.
Tank's existing `tank_3.c` is its only active source; the requested
single-source count is 15 of 36. No source was removed in this round.

The US executable is byte-identical to retail. PAL and Korean
retain their code matches, hunk preflights, both Korean data anchors,
weighted data credit, and all 8,466 physical data block statuses per
region. All three full ByteMatch reports retain 3,217 units and their
original categories; only the legacy unit's path changed.

Evidence: `build/agents/codex_game_round2_20261210/requested-modules-game-round178`.

## Round 176: GuiOnlineConnect in one source

`GuiOnlineConnect.c` absorbs `GuiOnlineConnect_2.c`. Scoped declarations
retain the original PAL and Korean default arguments and receiver types.
The regional hunk contexts now follow the combined regional branches.
The requested single-source count is 14 of 36.

The US executable is byte-identical to retail. Both regional objects
preserve all 41 function records, including relocations. PAL and Korean
retain their code matches, hunk preflights, both Korean data anchors,
weighted data credit, and all 8,466 physical data block statuses per
region. The three full ByteMatch reports retain their original
categories and lose only `GuiOnlineConnect_2`, leaving 3,217 units each.

Evidence: `build/agents/codex_game_round2_20261210/requested-modules-game-round176`.

## Round 175: Tank in one SFOGame source

`tank_3.c` absorbs `tank.c` and retains Tank's shared data ownership.
Reading the network opcode through a signed pointee preserves the
original byte load without changing the stream cursor type. The
separate `src/main/tank/tank_2886D0.c` still counts by path, but contains
shared vector, GUI title, and string code. The requested single-source
count remains 13 of 36.

The US executable is byte-identical to retail. PAL and Korean preserve
their code matches, hunk preflights, both Korean data anchors, and all
8,466 physical data block statuses and weighted data credit per region.
The regional objects retain 88 exact function records and lose only
an identical weak destructor duplicate. Each full ByteMatch report has
3,218 units and unchanged categories; only `tank` was removed.

Evidence: `build/agents/codex_game_round2_20261210/requested-modules-game-round175`.

## Round 174: Machine in one source

`machine.c` absorbs `machine_4.c`; the shared physical data ranges
stay at their original addresses. The merge preserves the 24-byte
jump table and uses the original direct initializer calls with their
register arguments. The requested single-source count is 13 of 36.

The US executable is byte-identical to retail. PAL and Korean
retain their code matches, hunk preflights, both Korean data anchors,
and all 8,466 physical data block statuses per region. The same
blocks regroup under one owner, reducing weighted data credit by
four points per region. Both old regional objects contain an
identical weak `AllocGuard` destructor; one copy and its duplicate
receipt are removed. Each full ByteMatch report has 3,219 units and
its original categories; only `machine_4` was removed.

Evidence: `build/agents/codex_game_round2_20261210/requested-modules-game-round174`.

## Round 173: Tank down to three attributed sources

`tank_3.c` absorbs `tank_6.c` and its 272-byte `.rodata` block.
The message pack caller stays in C mode to retain its original
tail call. `tank.c`, `tank_3.c`, and the mixed legacy fragment
remain; the requested single-source count is still 12 of 36.

The US executable is byte-identical to retail. PAL and Korean
retain their code matches, hunk preflights, both Korean data
anchors, weighted data credit, and all 8,466 physical data block
statuses per region. The regional objects preserve all function
bytes and relocations except for removal of an identical weak
destructor duplicate. All three full ByteMatch reports retain
their categories and lose only `tank_6`, leaving 3,220 units each.

Evidence: `build/agents/codex_game_round2_20261210/requested-modules-game-round173`.

## Round 171: Tank down to four attributed sources

`tank_3.c` absorbs `tank_10.c`. Three SFOGame sources and one
legacy fragment attributed to Tank remain. That fragment also
contains GUI title and string routines; do not assume all of it
belongs to Tank. The requested single-source count is still 12 of 36.

The US executable is byte-identical to retail. PAL and Korean
retain their code matches, hunk preflights, and all 8,466 physical
data block statuses per region. The existing eight-byte Tank
data block, regional weighted credit, and both Korean data
anchors are unchanged. Both regional compiler object comparisons
confirm one identical weak `AllocGuard` destructor duplicate
was removed. Each full ByteMatch report has 3,221 units and
its original categories; only `tank_10` was removed.

Evidence: `build/agents/codex_game_round2_20261210/requested-modules-game-round171`.

## Round 167: TankLink initializer name

Recovered `TankLink_InitFromSource` for `func_00287C10`. The function
stores its source and initialization argument, caches a float from
the source, and clears a second word. The US, PAL, and Korean
addresses are `0x00287C10`, `0x00287690`, and `0x00287BD0`.

The US executable is byte-identical to retail. PAL and Korean
retained their code-match counts, hunk preflights, both Korean data
anchors, and all 8,466 physical data block statuses per region.
All three full ByteMatch reports retain 3,222 units and their
categories. This rename does not change the source inventory.

Evidence: `build/agents/codex_game_round2_20261210/requested-modules-game-round167`.

## Round 157: Machine down to two sources

`machine_4.c` absorbs `machine_2.c`, including five physical data
blocks totaling 112 bytes per region. The existing jump table remains
in its original slot, and the loading-screen call keeps its regional
argument layout and order. The requested single-source count is still
12 of 36; `machine.c` and `machine_4.c` are the two remaining files.

The US executable is byte-identical to retail. PAL and Korean
preserved their code matches, hunk preflights, both Korean data
anchors, and all 8,466 physical data block statuses per region. Each
regional report's weighted data credit rounds down by one after
regrouping the same blocks. All three full ByteMatch reports have
3,222 units and unchanged categories.

Evidence: `build/agents/codex_game_round2_20261210/requested-modules-game-round157`.

## Round 154: Player Controls zero-vector accessor

Recovered `PlayerControls_GetZeroVec3` for `func_00250310`. The
accessor lazily zeros three components in shared storage, and its
camera caller copies only those three components. The US, PAL, and
Korean addresses are `0x00250310`, `0x00246240`, and `0x00246390`.

The US executable is byte-identical to retail. Regional code matches,
all 8,466 physical data block statuses per region, and both Korean
data anchors are unchanged. Each full ByteMatch report has 3,223
units. This rename does not change the source inventory.

Evidence: `build/agents/codex_game_round2_20261210/requested-modules-game-round154`.

## Round 150: Keyboard in one source

`GuiKeyboard.c` absorbs the last legacy fragment, `GuiKeyboard_2.c`,
including three matched data blocks totaling 68 bytes per region. The
typed factory keeps the region-specific allocation size. Keyboard is
the 12th of the 36 requested modules with one active source.

The US executable is byte-identical to retail. PAL and Korean
preserved their code matches, both Korean data anchors, and all 8,466
physical data block statuses per region. Each regional report now
records one copy instead of two of the discarded weak `AllocGuard`
destructor; direct object comparison confirmed its 120 bytes and all
eight relocations are identical. The three full ByteMatch reports
have 3,223 units each, with unchanged categories.

Evidence: `build/agents/codex_game_round2_20261210/requested-modules-game-round150`.

## Round 149: Keyboard down to two sources

`GuiKeyboard.c` absorbs the legacy `GuiKeyboard_3.c`, keeping both
incoming matched data blocks (26 bytes per region). A scoped header
tag avoids a `Float6` type collision, and the Slide copy constructor
caller no longer conflicts with the regional Keyboard callers.

The US executable is byte-identical to retail. PAL and Korean
preserved their code matches and all 8,466 physical data block
statuses per region, including both Korean data anchors. Each full
ByteMatch report has 3,224 units.

Evidence: `build/agents/codex_game_round2_20261210/requested-modules-game-round149`.

## Round 147: Mission List in one source

`GuiMissionList.c` absorbs `GuiMissionList_3.c`, leaving one active
source and keeping the incoming five matched data blocks (85 bytes
per region). Scoped CodeWarrior caller declarations keep the original
register and stack behavior without changing the enclosing vtable type.

The US executable is byte-identical to retail. Both regional checks
preserved code matches and all 8,466 physical data block statuses per
region, including both Korean data anchors. Each full ByteMatch report
has 3,225 units. Regrouping accounts for a one-byte reduction in the
weighted data credit in each regional report.

Evidence: `build/agents/codex_game_round2_20261210/requested-modules-game-round147`.

## Round 146: Mission List down to two sources

`GuiMissionList_3.c` absorbs `GuiMissionList_9.c`, leaving two active
Mission List sources. Both input units now use the same CodeWarrior
compiler, and the join retains the incoming five matched data blocks
(85 bytes per region).

The US executable is byte-identical to retail. Both regional checks
preserved their code matches and all 8,466 physical data block
statuses per region, including the two Korean data anchors. Each
ByteMatch report now has 3,226 units.

Evidence: `build/agents/codex_game_round2_20261210/requested-modules-game-round146`.

## Round 145: Mission List frame layout and owned data

`GuiMissionList_9.c` absorbs `GuiMissionList_4.c`, leaving three active
Mission List sources and retaining the incoming 29-byte matched data
block in both regions. The `onAdd` local declaration order preserves
the retail stack slots and register roles. Scoped size optimization
removes the two alignment NOPs that the shared compiler had inserted.

The US executable is byte-identical to retail. Both regional checks
preserved their code matches and all 8,466 physical data block
statuses per region, including the two Korean data anchors. Each
ByteMatch report now has 3,227 units.

Evidence: `build/agents/codex_game_round2_20261210/requested-modules-game-round145`.

## Round 144: Actor region reference name

`func_0014D460` is now `Actor_GetRegionTrackedRef` in active source,
all three symbol maps, and the Korean source hunks. The helper
returns the address of an actor's tracked reference slot. Callers
resolve the reference to check sector activity or seed line-of-sight
queries with its region.

The US executable is byte-identical to retail. Both regional checks
preserved all code matches and all 8,466 physical data block statuses
per region, including the two Korean data anchors. Each refreshed
ByteMatch report still has 3,228 units. No merge candidate from this
round was applied.

Evidence: `build/agents/codex_game_round2_20261210/requested-modules-game-round144`.

## Round 143: Human priority-history name

`func_0019F7E0` is now `Actor_ResetPriorityHistoryTail` in active
source and all three symbol maps. `cHuman_ActionModes_NextFrame`
shifts the history and invokes it on the incoming record; the helper
clears only that record's two trailing words.

The US executable is byte-identical to retail. Both regional checks
preserved all code matches and all 8,466 physical data block statuses
per region, including the two Korean data anchors. Each refreshed
ByteMatch report still has 3,228 units. No merge candidate from this
round was applied.

Evidence: `build/agents/codex_game_round2_20261210/requested-modules-game-round143`.

## Round 142: Keyboard and legacy data

`src/SFOGame/Source/GuiKeyboard.c` absorbs the legacy
`src/main/GuiKeyboard/GuiKeyboard.c`, leaving three active Keyboard
sources and retaining all five incoming data blocks (172 bytes per
region), including the Korean 96-byte relocation-class block.

The US executable is byte-identical to retail. Both regional checks
preserved their code matches and all 8,466 physical data block
statuses per region, including the two Korean data anchors. Each
merged regional object retains the identical discarded weak
`AllocGuard` destructor body and all eight relocations; each regional
report now records one copy instead of two. All three ByteMatch
reports have 3,228 units.

Evidence: `build/agents/codex_game_round2_20261210/requested-modules-game-round142`.

## Round 141: Game Front End reduction and GUI pair accessor name

`gameFrontEnd_4.c` absorbs `gameFrontEnd_2.c`, leaving four active
Game Front End sources and retaining nine incoming matched blocks
(263 bytes per region). The merge keeps the original destructor caller
views, including the regional string helpers and their hunk anchors.

`func_0033DEF0` is now `Pair_GetSecondPayload` in active source and all
three symbol maps. Both callers use the returned second-node payload
to compare the GUI canvas key against their own widget.

The US executable is byte-identical to retail. Both regional checks
preserved their code matches and all 8,466 physical data block
statuses per region, including the two Korean data anchors. Each
ByteMatch report now has 3,229 units.

Evidence: `build/agents/codex_game_round2_20261210/requested-modules-game-round141`.

## Round 140: Hotbox bounds and owned data

`hotbox_3.c` absorbs `hotbox_2.c`, leaving five active Hotbox sources
and retaining the incoming 288-byte matched block in both regions.
The bounds helper keeps its C-linkage export while a namespace
separates it from the two existing caller declarations.

The US executable is byte-identical to retail. Both regional checks
preserved their code matches and all 8,466 physical data block
statuses per region, including the two Korean data anchors. Each
ByteMatch report now has 3,230 units.

Evidence: `build/agents/codex_game_round2_20261210/requested-modules-game-round140`.

## Round 139: Human reduction and Human IK slot constructor name

`human_18.c` absorbs `human_17.c`, leaving 28 active Human sources.
The join shares the vector setter and scalar helpers while keeping the
matrix code's hidden-return constructor declaration scoped.

`func_001D8700` is now `HumanIkSlot_ZeroCtor` in the active code and all
three symbol maps. Human IK passes it to `__construct_array` to
initialize 25 eight-byte slots; it clears both words of each slot.

The US executable is byte-identical to retail. Both regional checks
preserved their code matches and all 8,466 physical data block
statuses per region, including the two Korean data anchors. Each
ByteMatch report now has 3,231 units.

Evidence: `build/agents/codex_game_round2_20261210/requested-modules-game-round139`.

## Round 138: Player Controls constructor and initialized Camera data

`playerControls_14.c` absorbs `playerControls_4.c`, leaving four active
Player Controls sources. CodeWarrior's `explicit_zero_data` pragma
keeps the existing eight-byte Camera initialization block at retail's
file-backed address rather than moving it to `.bss`.

The US executable is byte-identical to retail. Both regional checks
preserved their code matches and all 8,466 physical data block
statuses per region, including the two Korean data anchors. Each
ByteMatch report now has 3,232 units.

Evidence: `build/agents/codex_game_round2_20261210/requested-modules-game-round138`.

## Round 137: Human Animation Data reduction and Camera helper name

`humanAnimData_2.c` absorbs `humanAnimData_63.c`, leaving four active
sources and keeping all four incoming matched data blocks (65 bytes
per region). A local struct fixes the scratch objects at their retail
stack offsets without changing the instructions or data.

`func_0017F8B0` is now `CameraRig_InitVectorPair` in the active code,
symbol maps, and Korean hunks. The helper sets the enable flag and
zeroes both vectors in the camera rig subobject passed by its callers.
The historical merge markers retain the address label.

The US executable is byte-identical to retail. Both regional checks
preserved their code matches and all 8,466 physical data block
statuses per region, including the two Korean data anchors. Each
ByteMatch report now has 3,233 units.

Evidence: `build/agents/codex_game_round2_20261210/requested-modules-game-round137`.

## Round 136: Camera FOV helper and its data

`gameCamera_3.c` absorbs `gameCamera_21.c`, leaving three active Camera
sources. CodeWarrior's `explicit_zero_data` pragma keeps the FOV
helper's eight initialized zero bytes in a file-backed section, as in
retail, rather than moving them to `.bss`. The original source header
remains as the Korean hunk anchor.

The US executable is byte-identical to retail. Both regional checks
preserved their code matches and all 8,466 physical data block statuses
per region, including the two Korean data anchors. Each ByteMatch
report now has 3,234 units.

Evidence: `build/agents/codex_game_round2_20261210/requested-modules-game-round136`.

## Round 135: Single-file GUI Equipment Setup and GUI Mission List reduction

`GuiEquipmentSetup.c` absorbs `GuiEquipmentSetup_3.c`, leaving one
active source and retaining all 24 matched data blocks (418 bytes per
region). `GuiMissionList.c` absorbs `GuiMissionList_5.c`, leaving four
active sources and retaining the incoming three matched blocks (116
bytes per region). Each join prevents pooling of two separate retail
class-name strings with identical text.

The US executable is byte-identical to retail. In each region, the two
Equipment Setup owners emitted the same discarded weak `AllocGuard`
destructor; direct object comparison confirms the merged owner emits
the identical 120-byte body and eight relocations. The sole regional
code-receipt change beyond owner moves is therefore the disappearance
of one duplicate receipt per region. Both Korean data anchors and all
8,466 physical data block statuses per region are unchanged. The three
ByteMatch reports have 3,235 units each.

Evidence: `build/agents/codex_game_round2_20261210/requested-modules-game-round135`.

## Round 134: Human and GUI Equipment Setup reductions; animation accessor names

The legacy `human_3.c` absorbs `human_6.c`, leaving 29 active Human
sources and keeping three matched data blocks (39 bytes per region).
`GuiEquipmentSetup_3.c` absorbs `GuiEquipmentSetup_4.c`, leaving two
Equipment Setup sources and keeping eight matched data blocks (199
bytes per region).

`func_001AE260` is now `HumanAnimSlot_GetPlaybackGroupId` and
`func_001AE270` is `HumanAnimSlot_GetNodeId` in the active code, regional
hunks, and symbol maps. These descriptive names reflect how the values
are passed to `cSkaRequestStream_AddRequest`.

The US executable is byte-identical to retail. Both regional checks kept
their prior code matches, both Korean data anchors, and all 8,466
physical data block statuses per region. The only Korean receipt delta
is one duplicate `__dt__10AllocGuardFv` at `0x0012F7A0`; both original
objects and the merged object contain the same discarded 120-byte
weak body and eight relocations. All three ByteMatch reports were
regenerated with 3,237 units each.

Evidence: `build/agents/codex_game_round2_20261210/requested-modules-game-round134`.

## Round 133: Human, GUI Equipment Setup, and GUI Keyboard reductions

`human_137.c` absorbs the legacy Human fragment, leaving 30 active
Human sources and keeping its matched 21-byte data block in each region.
`GuiEquipmentSetup_4.c` absorbs the legacy Equipment Setup fragment,
leaving three sources and keeping six matched data blocks (157 bytes
per region). The legacy `GuiKeyboard_2.c` absorbs `String_CompareCStr_32D8E0`,
leaving four GUI Keyboard sources and keeping its three matched data
blocks (68 bytes per region). Evaluating the string length before the
comparison preserves the retail caller's evaluation order.

The US executable is byte-identical to retail. Both regional compiler
checks kept prior code matches, and the Korean check kept both data
anchors. The release also compares all 8,466 physical data block
statuses per region and regenerates all three ByteMatch reports.

Evidence: `build/agents/codex_game_round2_20261210/requested-modules-game-round133`.

## Round 132: Weapon and humanIk reductions; Word accessor name

`weapon.c` absorbs the legacy tree helper, leaving six active Weapon
sources and keeping seven matched data blocks (145 bytes per region).
`humanIk_3.c` absorbs the legacy tree fragment, leaving nine active humanIk
sources and keeping four matched data blocks (56 bytes per region).
Scoped declaration views preserve the original calls, and the Korean
hunks retain their legacy header and ordered function anchors.

`func_0014D450` is now `Word_GetValue` in the active definitions, callers,
and symbol maps. This is a descriptive name for the single-word accessor,
not a recovered original symbol.

The US executable is byte-identical to retail. PAL and Korean retain
their prior code matches, all 8,466 physical data block statuses per
region, and both Korean data anchors. All three ByteMatch reports were
regenerated with 3,242 units each.

Evidence: `build/agents/codex_game_round2_20261210/requested-modules-game-round132`.

## Round 131: NIEvent reduction

`NIEvent_4.c` absorbs the legacy `cMatrix_opAssign` source, leaving
three active NIEvent sources. The copy keeps its quadword operations
using CodeWarrior's `__int128` in place of the GCC mode attribute.
Both Korean hunks follow the merged source.

The US executable is byte-identical to retail. PAL and Korean retain
their prior code matches, all 8,466 physical data block statuses per
region, and both Korean data anchors. All three ByteMatch reports were
regenerated with 3,244 units each.

Evidence: `build/agents/codex_game_round2_20261210/requested-modules-game-round131`.

## Round 130: Human reduction

`human_2.c` absorbs `human_23.c`, leaving 31 active attributed sources.
The animation-priority helper calls retain their typed argument views;
the merged unit retains eight matched owned data blocks (144 bytes per
region). Both regional hunk sets follow the surviving source.

The US executable is byte-identical to retail. PAL and Korean retain
their prior code matches, both Korean data anchors, and all 8,466
physical data block statuses. Each report loses one duplicate
`__dt__10AllocGuardFv` receipt at `0x0012F7A0`: both original units
reported the same 120-byte weak body in the discarded `.dtors_drop`
section, and the merged unit reports it once. Code and data totals
are unchanged. All three ByteMatch reports were regenerated.

Evidence: `build/agents/codex_game_round2_20261210/requested-modules-game-round130`.

## Round 129: humanIk reduction

`humanIk.c` absorbs `humanIk_2.c`, leaving ten active attributed sources.
The head-aim caller uses a typed view of `cQuaternion_GetConjugate` at
the same address as the native member alias. The two large Korean
insertions retain their original ordered function blocks.

This round also updates Korean HumanCollision hunk 4309 to match the
blank line in the published source. A whitespace mismatch could cause
the hunk to fall back onto an unrelated boilerplate comment. The corrected
dry run reports the same three intended applications as before the merge.
Make whitespace and hunk edits before starting the release checks.

The US executable is byte-identical to retail. Both regional checks kept
all prior code matches and 8,466 physical data block statuses, and the
Korean check retained both data anchors. All three ByteMatch reports were
regenerated.

Evidence: `build/agents/codex_game_round2_20261210/requested-modules-game-round129`.

## Round 128: HumanCollision reduction and tracked-reference getter name

`humanCollision_3.c` absorbs `humanCollision_9.c`, leaving six active
sources and keeping its matched 18-byte owned data block in both regions.
The older edge-group caller retains its own declaration view without
changing the exported function or its compiled call. The Korean hunks
now point to the surviving source.

`func_0014D410` is now `TrackedRef_GetIfValid` in the active sources and
all three symbol maps. This is a descriptive name for the getter that
returns the tracked object only when its saved instance serial is valid.

The US executable is byte-identical to retail. Both regional checks kept
all 8,466 physical data block statuses and the prior code matches, and
the Korean check retained both data anchors. All three ByteMatch reports
were regenerated.

Evidence: `build/agents/codex_game_round2_20261210/requested-modules-game-round128`.

## Round 127: AI reduction and path destructor name

`ai_2.c` absorbs `ai_8.c`, leaving four active AI sources and retaining
four matched owned data blocks (96 bytes per region). Scoped declarations
retain the original calls, and the Korean insertion hunks retain their
original ordered function blocks.

`func_00161680` is now `PathNavigatorOwner_dtor` in the sources and
all three symbol maps. This is a descriptive name: the function destroys
and deallocates the owned path navigator, and the NPC destructor calls it.

The US executable is byte-identical to retail. PAL and Korean retain
all prior code matches, both Korean data anchors, and all 8,466 physical
data block statuses, with unchanged weighted data credit. All three
ByteMatch reports were regenerated.

Evidence: `build/agents/codex_game_round2_20261210/requested-modules-game-round127`.

## Round 126: single-file Loader

`Loader.c` absorbs the remaining `main/Loader/Loader.c` fragment.
The single active source keeps all 41 owned matched data blocks
(846 bytes per region) and the historical Korean hunk boundaries.

The US executable is byte-identical to retail. PAL and Korean retain
all prior code matches, both Korean data anchors, and all 8,466 physical
data block statuses, with unchanged weighted data credit. All three
ByteMatch reports were regenerated with the join.

Evidence: `build/agents/codex_game_round2_20261210/requested-modules-game-round126`.

## Round 125: Loader main-source join

`Loader.c` absorbs `Loader_6.c`, leaving two attributed sources:
the main game source and one legacy Loader unit. The string append
wrapper uses the joined definition's typed signature. Historical
source headers remain as Korean hunk anchors.

The US executable is byte-identical to retail. PAL and Korean retain
all prior code matches, both Korean data anchors, and all 8,466 physical
data block statuses, with unchanged weighted data credit. All three
ByteMatch reports were regenerated with the join.

Evidence: `build/agents/codex_game_round2_20261210/requested-modules-game-round125`.

## Round 124: single-file HUD

`hud.c` absorbs `hud_5.c`, leaving one active source with all 17 owned
matched data blocks (753 bytes per region). The joined source reuses
the HUD vtable declarations and retains the Korean hunk boundaries.

The US executable is byte-identical to retail. PAL and Korean retain
all prior code matches, both Korean data anchors, and all 8,466 physical
data block statuses, with unchanged weighted data credit. Each regional
report adds one HUD receipt for the discarded weak `AllocGuard`
destructor at an already matched address. All three ByteMatch reports
were regenerated with the join.

Evidence: `build/agents/codex_game_round2_20261210/requested-modules-game-round124`.

## Round 123: single-file target manager and HUD reduction

`targetManager.c` absorbs `targetManager_2.c`, leaving one active source
with its owned data. `hud.c` absorbs `hud_3.c`, leaving two active sources.
Scoped target manager types and HUD canvas declarations preserve the
original code generation; historical boundaries anchor the Korean hunks.

The US executable is byte-identical to retail. PAL and Korean retain all
prior code matches, both Korean data anchors, and all 8,466 physical data
block statuses per region, with unchanged weighted data credit. All three
ByteMatch reports were regenerated with the joins.

Evidence: `build/agents/codex_game_round2_20261210/requested-modules-game-round123`.

## Round 122: NIEvent and HUD main-source joins

`NIEvent.c` absorbs `NIEvent_2.c`, leaving four attributed sources.
`hud.c` absorbs `hud_2.c`, leaving three. The NIEvent kind comparison
keeps its integer-width access. The HUD uses the existing typed view of
`Gui_Canvas` for the map call. Historical NIEvent boundaries preserve
the Korean header and insertion hunks.

The US executable is byte-identical to retail. PAL and Korean retain
all prior code matches, both Korean data anchors, and all 8,466 physical
data block statuses per region. The joined NIEvent and HUD units retain
eight blocks (433 bytes) and seven blocks (60 bytes), respectively, with
unchanged regional weighted credit. All three ByteMatch reports were
regenerated with the joins.

Evidence: `build/agents/codex_game_round2_20261210/requested-modules-game-round122`.

## Round 121: target manager data-owning join

`targetManager_2.c` absorbs `targetManager_3.c`, leaving two active
sources. Scoped declarations preserve the diagnostic and target lookup
calls. Both original source headers are retained as Korean hunk anchors.

The full US executable remains byte-identical to retail. PAL and Korean
retain all prior code matches, both Korean data anchors, and all 8,466
physical data block statuses per region. The joined unit retains 17
matched data blocks (254 bytes) in each region with no change in weighted
credit. All three ByteMatch reports were regenerated with the join.

Evidence: `build/agents/codex_game_round2_20261210/requested-modules-game-round121`.

## Round 120: keyboard main-source join

`GuiKeyboard.c` absorbs `GuiKeyboard_2.c`, leaving one SFOGame source
and four attributed legacy units. The joined unit uses a common
pointer declaration for the PAL and Korean string helper, and
preserves the layered regional hunk for the keyboard layout.

The US executable is byte-identical to retail and all 306 tests pass.
PAL and Korean retain all existing code matches and all 8,466 physical
data block statuses per region, including the two Korean data anchors.
The keyboard retains four matched data blocks (41 bytes) and two
previously ambiguous blocks (24 bytes) per region. The two SFOGame
`AllocGuard` destructor receipts at the same address become one;
both legacy receipts and weighted data credit are unchanged.

Evidence: `build/agents/codex_game_round2_20261210/requested-modules-game-round120`.

## Round 119: keyboard tail join

`GuiKeyboard_2.c` absorbs `GuiKeyboard_7.c`, taking the attributed
module from seven active sources to six, including legacy units.
The destructor declaration now agrees with its definition.

The US executable is byte-identical to retail and all 306 tests pass.
PAL and Korean retain all prior code matches, both Korean data
anchors, unchanged weighted data credit, and all 8,466 physical data
block statuses per region. The joined unit adds one receipt per
region for the `AllocGuard` destructor at an already matched address.

Evidence: `build/agents/codex_game_round2_20261210/requested-modules-game-round119`.

## Round 118: HUD and start-menu joins

`hud_5.c` absorbs `hud_6.c`, leaving four active HUD sources and
preserving all five owned data blocks (353 bytes). `GuiStartMenu_34.c`
absorbs `GuiStartMenu_6.c`, leaving five active start-menu sources.
The original HUD header contexts anchor the Korean hunks.

The US executable is byte-identical to retail and all 306 tests pass.
PAL and Korean retain all existing code matches, both Korean data
anchors, unchanged weighted data credit, and all 8,466 physical data
block statuses per region.

Evidence: `build/agents/codex_game_round2_20261210/requested-modules-game-round118`.

## Round 117: tank iterator names

`func_00287910` is now `PtrVec_GetEndIter` and `func_00287930`
is `PtrVec_GetBeginIter`. These are descriptive names, not recovered
original symbols. All three address maps and the existing Korean
hunk use the new names. No source was removed in this round.

The US executable is byte-identical to retail and all 306 tests pass.
The 24-byte end helper and 12-byte begin helper both match the PAL
and Korean retail bytes directly. All existing regional code and
physical data matches, including both Korean data anchors, are retained.

Evidence: `build/agents/codex_game_round2_20261210/requested-modules-game-round117`.

## Round 116: HUD data-owning join

`hud_6.c` absorbs `hud_31.c`, leaving five active HUD sources. The
PDAQuip destructor declaration now matches its definition, and the
original HUD header still anchors the Korean hunk. The retained unit
owns three data blocks totaling 52 bytes, all matched in both regions.

The US executable is byte-identical to retail and all 306 tests pass.
PAL and Korean retain all prior code matches, both Korean data
anchors, unchanged weighted data credit, and all 8,466 physical data
block statuses per region.

Evidence: `build/agents/codex_game_round2_20261210/requested-modules-game-round116`.

## Round 115: NIEvent data-owning join

`NIEvent_2.c` absorbs `NIEvent_8.c`, taking the attributed module
from six active sources to five, including two legacy units. The
joined unit owns five matched data blocks in each region.

The US executable is byte-identical to retail and all 306 tests pass.
PAL and Korean retain all distinct code matches, both Korean data
anchors, unchanged weighted data credit, and all 8,466 physical data
block statuses per region. The two former `AllocGuard` destructor
receipts for the same retail address become one in each region.

Evidence: `build/agents/codex_game_round2_20261210/requested-modules-game-round115`.

## Round 114: gameCamera data-owning join

`gameCamera.c` absorbs `gameCamera_2.c`, taking the module from five
active sources to four. Scoped declarations preserve both restart
calls, and the original source header anchors the Korean hunk.

The US executable is byte-identical to retail and all 306 tests pass.
PAL and Korean retain all prior code matches, both Korean data
anchors, and all 8,466 physical data block statuses per region. The
joined unit retains three matched blocks (110 bytes) and one
previously ambiguous eight-byte block in both regions. Weighted data
credit drops one point per region because the same bytes are now
scored together (111 points vs. 112 across the former two units).

Evidence: `build/agents/codex_game_round2_20261210/requested-modules-game-round114`.

## Round 113: map in one source

`map.c` absorbs `map_2.c`, leaving one active source with all 28
recovered blocks. Scoped call declarations retain the iterator and
camera call conventions. The existing eight-byte data block at
US address `0x0048B2A8` stays in `map.c` and matches both regions.

The US executable is byte-identical to retail and all 306 tests pass.
PAL and Korean retain all prior code matches, all 8,466 physical data
blocks per region, unchanged weighted data credit, and both Korean
data anchors. The inventory lists 203 single-source game modules,
620 active named game C files, and 349 remaining joins.

Evidence: `build/agents/codex_game_round2_20261210/requested-modules-game-round113`.

## Round 112: map tail join

`map_2.c` absorbs `map_4.c`; `map.c` and `map_2.c` remain active.
Scoped declaration views preserve the original calling conventions
without changing the original map data ownership. The final seam is
`map.c` with `map_2.c`.

The US executable is byte-identical to retail and all 306 tests pass.
PAL and Korean retain all prior code matches, all 8,466 physical data
blocks per region, unchanged weighted data credit, and both Korean
data anchors. The inventory lists 621 active named game C files.

Evidence: `build/agents/codex_game_round2_20261210/requested-modules-game-round112`.

## Round 111: Loader and human data-owning joins

`Loader_6.c` absorbs `Loader_4.c`, taking Loader from four active
sources to three. `human_130.c` absorbs `human_46.c`, taking human
from 33 to 32. The retained units own 22 Loader data blocks and eight
human data blocks; all 30 match in both PAL and Korean.

The US executable is byte-identical to retail and all 306 tests pass.
PAL and Korean retain every distinct code match, all 8,466 data blocks
per region, and both Korean data anchors. Each region now has one
receipt instead of two for the same `AllocGuard` destructor at
`0x0012F7A0`. Weighted regional data credit is unchanged.

Evidence: `build/agents/codex_game_round2_20261210/requested-modules-game-round111`.

## Round 110: path tail join

`path_4.c` absorbs `path_42.c`, leaving three active sources:
`path.c`, `path_3.c`, and `path_4.c`. Scoped C-linkage views preserve
the allocator and list-sentinel call conventions. The existing
header and pragma contexts keep the Korean hunks anchored.

The US executable is byte-identical to retail and all 306 tests pass.
PAL and Korean retain all prior matches, all 8,466 data blocks per
region, and both Korean data anchors. The inventory lists 624 active
named game C files and 353 remaining joins.

`GuiEndGameAwards` compiles with the scoped widget declaration and
original string-pooling pragmas, but still does not match the retail
code size. `GuiOnlineConnect` still encounters a declaration in a
C-mode block, and `Node` retains its same-invocation compiler constraint.

Evidence: `build/agents/codex_game_round2_20261210/requested-modules-game-round110`.

## Round 109: path join and vector helper name

`path_4.c` absorbs `path_6.c`, taking `path` from five active sources
to four. A scoped C-linkage declaration keeps the allocator caller's
existing argument view, and the original source contexts preserve
the Korean hunks.

`func_001E53F0` is now `Vec4_CopyWithZ` in the definition, caller, and
three symbol maps. This is a descriptive name, not a recovered
original symbol. The AnimScalar candidate remains unnamed.

The US executable is byte-identical to retail and all 306 tests pass.
PAL and Korean retain all prior matches, including both Korean data
anchors and all 8,466 data blocks per region. The inventory lists 625
active named game C files and 354 remaining joins.

The `map_2`/`map_4` seam still has overlapping vector types after
the global declaration conflicts were scoped. The additional
`ai`, `hotbox`, `humanAnimData`, and `scriptUtils` probes did not match.

Evidence: `build/agents/codex_game_round2_20261210/requested-modules-game-round109`.

## Round 108: path join

`path_4.c` absorbs `path_32.c`, taking `path` from six active sources
to five. Keeping the original path headers, iterator include context,
and two string-pooling pragmas preserved the Korean hunks.

The US executable is byte-identical to retail. All 306 tests pass.
PAL and Korean retain all prior code and data matches, including
both Korean anchors and all 8,466 data blocks per region. The inventory
now lists 626 active named game C files and 355 remaining joins.

The `map_2`/`map_4` seam still has conflicting global declarations.
The `npc_18`/`npc_2` seam still changes `cNPC_IsTargetVisible` under
mw38. Neither attempted join was applied.

Naming candidates in `humanCollision_5.c`: `func_001E53F0` copies a
vector and replaces Z (`Vec4_CopyWithZ`); `func_001E5260` reads the
`AnimScalar` field at `0x0C`. These are descriptive leads, not
recovered original symbols, and were not applied.

Evidence: `build/agents/codex_game_round2_20261210/requested-modules-game-round108`.

## Round 107: path and map joins

`path_32.c` absorbs `path_2.c` (seven active units become six), and
`map_2.c` absorbs `map_3.c` (four become three). The existing
`DEFINE_ITER_END` helper restores the retail stack slot order under
mw38. Preserving the original `path_2.c` header and opening block
keeps the affected Korean hunks anchored in the joined file.

The US executable is byte-identical to retail and all 306 tests pass.
PAL and Korean retain all prior code matches and all 8,466 data
blocks per region, including both Korean data anchors. Weighted data
credit is unchanged. The inventory records 202 single-file modules,
69 split modules, 627 active named game C files, and 356 remaining joins.

`weapon_13` → `weapon_4` still changes register allocation and
instruction scheduling in `cWeapon_SetHardpointVisibility` under mw38.
The tried `GuiGameScreen` and `GuiMissionList` seams remain unmatched.

Evidence: `build/agents/codex_game_round2_20261210/requested-modules-game-round107`.

## Round 106: GuiSubTitleDisplay consolidated

`GuiSubTitleDisplay.c` absorbs `GuiSubTitleDisplay_2.c`, leaving one
active source. Keeping the vector insertion body in C preserves its
original code generation; its C++ caller keeps the existing argument
view through a scoped C-linkage declaration. The destructor and list
helpers keep their retail linkage.

The US executable is byte-identical to retail and all 306 tests pass.
PAL and Korean retain every distinct prior code match, all 8,466 data
blocks per region, and both Korean data anchors. The two former
subtitle units now contribute one receipt for the same regional
`AllocGuard` destructor.

The inventory now records 202 single-file modules, 69 split modules,
629 active named game C files, and 358 remaining joins.

Evidence: `build/agents/codex_game_round2_20261210/requested-modules-game-round106`.

## Round 105: scriptUtils, tank, and GuiSubTitleDisplay joins

`scriptUtils_6.c` absorbs `scriptUtils_18.c` and `scriptUtils_19.c`.
`tank.c` absorbs `tank_5.c`, and `GuiSubTitleDisplay.c` absorbs
`GuiSubTitleDisplay_5.c`. The affected modules now have ten, five,
and two active C files, respectively, including attributed legacy
units. The inventory records 630 named game C files and 359 remaining
joins.

The US executable is byte-identical to retail. PAL and Korean retain
every distinct prior code match and all 8,466 data blocks per region.
The joined subtitle source emits one receipt instead of two for the
same regional `AllocGuard` destructor. Both Korean data anchors match.

Evidence: `build/agents/codex_game_round2_20261210/requested-modules-game-round105`.

## Round 104: GuiSubTitleDisplay, hudTargets, and tank joins

`GuiSubTitleDisplay_5.c`, `hudTargets.c`, and `tank_5.c` absorb
`GuiSubTitleDisplay_6.c`, `hudTargets_5.c`, and `tank_2.c`, respectively.
Reordering local declarations in the formerly default-compiler blocks
reproduces the retail register and stack layout under mw38.

The US executable is byte-identical to retail and all 306 tests pass.
PAL and Korean retain every prior code match and all 8,466 physical
data blocks per region, including both Korean compiled anchors.
The inventory counts three fewer active game C files, for 634 total
and 363 remaining joins. None of the three modules is single-file yet.

Evidence: `build/agents/codex_game_round2_20261210/requested-modules-game-round104`.

## Round 103: playerControls reduced to five active sources

`playerControls_7.c` absorbs `playerControls_11.c`. Using the byte
return type for `cPlayerControls_EnterCrawl` preserves the call from
`cPlayerControls_StayInCrawl` without an extra mask. Keeping the
original string-pooling behavior preserves the layout of the debug
strings and their references. The PAL and Korean patch hunks were
retargeted to the joined source.

The US executable is byte-identical to retail and all 306 tests pass.
PAL and Korean retain every code match, all 8,466 physical data
blocks per region, and both Korean compiled anchors. The inventory
now records 637 named game C files and 366 remaining joins. The
other eleven modules in the round 103 sweep were unchanged.

Evidence: `build/agents/codex_game_round2_20261210/requested-modules-game-round103`.

## Round 102: NIEvent tail consolidated

`NIEvent_8.c` absorbs `NIEvent_3.c`, reducing the attributed module
from seven active C files to six, including the two legacy-directory
units. A scoped C-linkage definition for `cGOBJ_IsStreaming` preserves
the caller's existing integer return view and avoids an extra mask in
`cNIEventBase_NumChildrenActive`. The old tail header and opening
comment are kept as context for the Korean patch hunks.

The US executable is byte-identical to retail and all 306 tests pass.
PAL and Korean retain every code match and all 8,466 physical data
blocks per region, including both Korean compiled anchors. Weighted
data credit remains 298,708 for PAL and 296,983 for Korean. There are
now 638 named game C files and 367 joins remaining in the inventory.

The `playerControls_7`/`playerControls_11` trial cleared the initial
return-mask mismatch but still had a data layout mismatch. The other
round 102 candidates were left unchanged.

Evidence: `build/agents/codex_game_round2_20261210/requested-modules-game-round102`.

## Round 101: Node reduced to two active sources

`Node.c` absorbs `Node_2.c`, `Node_3.c`, and `Node_4.c`. Separating
the translation locals' declaration order from their load order
reproduces the retail floating-point registers under mw38. Scoped
C-linkage views preserve the matrix helper calls and the vtable
uses the declarations now present earlier in the same source.

The US executable is byte-identical to retail and all 306 tests pass.
PAL and Korean retain all existing code matches and all 8,466 physical
data blocks each, including both Korean compiled anchors. Weighted
data credit remains 298,708 for PAL and 296,983 for Korean.

`Node_5.c` remains separate: it uses mw50, while the `machine` units
require `Node.c` in their mw38 compiler invocation. Bounded trials
left `GuiGameScreen`, `Loader`, and `GuiMissionList` unchanged.
There are now 3,283 compilation units and 639 named game C files.

Evidence: `build/agents/codex_game_round2_20261210/requested-modules-game-round101`.

## Round 100: NetNPC consolidated

`NetNPC.c` absorbs `NetNPC_2.c`, `NetNPC_3.c`, and `NetNPC_5.c`,
leaving one active mw38 source. Scoped C-linkage views preserve the
legacy call signatures, and the activation and frame code share their
vector and matrix layouts. Explicit integer member copies in
`cNetNPC_NextFrame` retain the original iterator-copy instructions.

The US executable is byte-identical to retail and all 306 tests pass.
PAL and Korean retain all existing code matches and all 8,466 physical
data blocks each, including both Korean compiled anchors. Weighted
data credit remains 298,708 for PAL and 296,983 for Korean.

There are now 3,286 compilation units, 642 named game C files and
201 single-file named game modules; 70 modules remain split.
`GuiEquipmentSetup` was not changed; its next join still has an
incompatible `GuiEquipmentSetup_ManRender` declaration.

Evidence: `build/agents/codex_game_round2_20261210/requested-modules-game-round100`.

## Round 99: GuiOnlineConnect tail consolidated

`GuiOnlineConnect_2.c` absorbs `GuiOnlineConnect_3.c`, leaving two
active mw38 sources. Scoped C-linkage views keep the string replacement
and widget factory declarations compatible with the earlier code. The
head join still has incompatible widget declarations, including
`GuiOnlineConnect_ShowGroup`, and was not applied.

The US executable is byte-identical to retail and all 306 tests pass.
PAL and Korean retain all existing code matches and all 8,466 physical
data blocks each, including both Korean compiled data anchors. PAL
weighted data credit stays at 298,708. Korean credit rises from 296,982
to 296,983 because the unchanged formula now scales and truncates the
two former units as one; no additional physical byte matched.

There are now 3,289 compilation units, 645 named game C files and
200 single-file named game modules; 71 modules remain split.

Evidence: `build/agents/codex_game_round2_20261210/requested-modules-game-round99`.

## Round 98: mission lobby and agency cell consolidated

`GuiMissionLobbyScreen.c` absorbs `GuiMissionLobbyScreen_4.c`, and
`GuiNetAgencyCell.c` absorbs `GuiNetAgencyCell_2.c`. Both modules now
have one active source under mw38. The mission lobby shares the
lobby-list signature and scopes its wake/add declarations together.
The agency cell shares the `String` layout and scopes its activation
and add code together to retain the common child-lookup declaration.

The US executable is byte-identical to retail and all 306 tests pass.
PAL and Korean retain all existing code matches and 8,466 physical
data blocks each, with weighted data credit unchanged at 298,708 and
296,982 respectively. Both Korean compiled data anchors still match.
There are now 3,290 compilation units, 646 named game C files and
200 single-file named game modules; 71 modules remain split.

Evidence: `build/agents/codex_game_round2_20261210/requested-modules-game-round98`.

## Round 97: bullet, mission lobby, and agency cell

Five joins passed all release checks. `bullet` went from three active
files to one by sharing the sound-message layouts and retaining the
original C callers' linkage. `GuiMissionLobbyScreen` went from four
files to two; `GuiNetAgencyCell` went from three to two. The GUI joins
keep incompatible legacy declarations in scoped C-linkage views.

The US build is byte-identical to retail and all 306 tests pass. Both
regions retain their prior code matches, 8,466 physical data blocks
apiece, and weighted data credit (298,708 PAL and 296,982 Korean).
The Korean bullet callback and array destructor hunk now follows
both source blocks in `bullet.c`; Korean preflight is unchanged.
There are now 3,292 compilation units, 648 named game C files and
198 single-file named game modules.

The sweep covered all 35 split candidates, including
`GuiSubTitleDisplay` for the ambiguous `GuiTitleDisplay` spelling.
`GuiTitleScreen` and `gameobj` were already single-file. The remaining
GUI lobby and agency-cell seams have conflicting declarations and
were not applied. Per-module outcomes and rejected boundaries are in
`module-outcomes.tsv` and `sweep.log` under the evidence directory.

Evidence: `build/agents/codex_game_round2_20261210/requested-modules-game-round97`.

## Round 96: mem consolidated

`mem.c` absorbs `mem_2` and `mem_3` under mw38. Scoped C-linkage views
preserve the existing heap layouts and call signatures, and the
consolidation test still reads the original one-byte flag. Seven Korean
hunks follow their original statements into `mem.c`.

The rebuilt US executable is byte-identical to retail. All 306 tests
pass. PAL and Korean retain all existing code matches and all 8,466
physical data blocks per region, with weighted totals of 298,708 and
296,982 respectively. There are now 3,297 compilation units, 653 named
game C files and 197 single-file named game modules.

The four remaining two-file modules stay split. `message`,
`GuiSaveAgentWidget` and `NetMsgThrottle` still have nonadjacent text;
`GuiEndGameAwards` still needs its compiler and code differences resolved.

Evidence: `build/agents/codex_game_round2_20261210/small-splits-game-round96`.

## Round 95: GuiCommandCenter consolidated

`GuiCommandCenter.c` now includes the `GuiCommandCenter_14` and
`GuiCommandCenter_2` ranges. Both joins use mw38. Computing the fourth
color channel before the other inputs, with propagation and common
subexpression elimination disabled locally, reproduces the complete
100-byte interpolation helper. An explicit short-string length path
and scoped C-linkage views preserve the string operations.

The US executable is byte-identical to retail and all 306 tests pass.
PAL and Korean retain every existing code match, physical data block
and weighted data credit. GuiCommandCenter retains 796 weighted data
bytes in PAL and 785 in Korean. The two compiled Korean data anchors
remain verified.

All six requested modules are now one active C source each: AgentData,
GuiCommandCenter, gameobj, GuiAgentCreate, GuiAgentInfo, and GuiAgentLoad.
The project has 3,299 compilation units and 655 named game C files.

Evidence: `build/agents/codex_game_round2_20261210/requested-six-game-round95`.

## Round 94: gameobj consolidated

`gameobj.c` now includes the `gameobj_4` range and is the module's
only active C source. The merged source shares compatible layouts
and keeps scoped C-linkage views for callers with distinct types.
The two `ska.icc` copies retain their separate retail addresses;
the anchor-child lookup keeps its original pointer comparison.

The US executable is byte-identical to retail and all 306 tests pass.
PAL and Korean retain all existing code matches and physical data
ownership. Korean still verifies both anchored blocks and assigns
the merged gameobj unit 428 weighted data bytes, the sum of its
previous 328 and 100. Total credit remains 298,708 for PAL and
296,982 for Korean.

The project has 3,301 compilation units and 657 named game C files.
Of the six requested modules, only `GuiCommandCenter` is still split
(three files). The color helper matches under `mw` but differs by
12 instruction words under mw38 even before the next source block
is present. The rest of the tail does not currently match under `mw`.

Evidence: `build/agents/codex_game_round2_20261210/requested-six-game-round94`.

## Round 93: GuiAgentInfo consolidated

`GuiAgentInfo.c` now includes the `GuiAgentInfo_3` range and is the
module's only active C source. The Korean build selects the regional
`GuiObjectives` destructor and render method in the vtable. The
compiled-data verifier confirms the full 96-byte vtable, including
its relocations, and the 16-byte Korean `gameobj` literal against
retail at independently anchored addresses.

The US executable is byte-identical to retail and all 306 tests pass.
PAL and Korean retain all existing code matches and physical data
ownership. Korean gains 112 verified physical data bytes and one
120-byte region-only render method; weighted data credit increases
from 296,865 to 296,982 without a formula change. The Info join
preserves that recovered total and the PAL total of 298,708.

The project has 3,302 compilation units and 658 named game C files.
Of the six requested modules, only `GuiCommandCenter` (three files)
and `gameobj` (two) still need joins. CommandCenter's closest trial
differs in floating-point register allocation; gameobj's remaining
trial is blocked by duplicate layouts and incompatible declarations.

Evidence: `build/agents/codex_game_round2_20261210/requested-six-game-round93`.

## Round 92: AgentData consolidated

`AgentData.c` now includes the `AgentData_5` range and is the module's
only active C source. The merged file shares table declarations and
keeps scoped C-linkage views for legacy callers with distinct types.
The vector push-back wrappers retain the original tail jumps under mw38.

The project has 3,303 compilation units and 659 named game C files.
The US executable is byte-identical to retail. PAL and Korean retain
all existing code and data matches, physical ownership, and weighted
data credit.

Evidence: `build/agents/codex_game_round2_20261210/requested-six-game-round92`.

## Round 91: AgentData body

`AgentData_5.c` now includes the `AgentData_27` range, leaving two
active AgentData files. Sharing the rank-row layout preserves the
original count loads across prize callbacks. Scoped C-linkage views
preserve the existing legacy call sites and vector definitions.

The project has 3,304 compilation units and 660 named game C files.
The US executable is byte-identical to retail and all 304 tests pass.
PAL and Korean retain all existing code and data matches, physical
ownership, and weighted data credit.

The final AgentData join is still blocked by incompatible legacy
`std_vector_imp_tRankInfo_insert` and `cAgentData_RegisterDossier`
declarations after separating the iterator and record constructor views.
For CommandCenter `_14` + `_2`, an explicit short-string length path
isolates the remaining US code differences to floating-point register
allocation in `InterpolateColor_tRGBAR_tRGBAR_float`. Neither candidate
was applied.

Evidence: `build/agents/codex_game_round2_20261210/requested-six-game-round91`.

## Round 90: AgentData head and rank registration

`AgentData.c` now includes the `AgentData_8` range, leaving three
active AgentData files. The bonus registration wrapper shares the
existing constructor declaration, and the rank registration wrapper
uses a distinct local script argument type.

The project has 3,305 compilation units and 661 named game C files.
The US executable is byte-identical to retail and all 304 tests pass.
PAL and Korean retain all existing code and data matches, physical
ownership, and weighted data credit.

Evidence: `build/agents/codex_game_round2_20261210/requested-six-game-round90`.

## Round 89: AgentData rank and level registration

`AgentData_8.c` now includes the `AgentData_7` range, leaving four
active AgentData files. Both ranges use mw38; the rank and level
script wrappers retain their original stack and register layouts.
The Korean par-time adjustments are unchanged, and the old Korean
compiler override is redundant with the merged unit's compiler.

The project has 3,306 compilation units and 662 named game C files.
The US executable is byte-identical to retail and all 304 tests pass.
PAL and Korean retain all existing code and data matches, physical
ownership, and weighted data credit.

Evidence: `build/agents/codex_game_round2_20261210/requested-six-game-round89`.

## Round 88: AgentData

`AgentData.c` now includes the `AgentData_3` range, leaving five
active AgentData files. Under mw38, the order of the script wrappers'
local declarations reproduces the original stack slots and rank
registers without changing evaluation order. The legacy iterator
declarations retain C linkage.

The project has 3,307 compilation units and 663 named game C files.
The US executable is byte-identical to retail and all 304 tests pass.
PAL and Korean retain all existing matches, physical emitters, matched
data address pairs, and per-unit weighted data credit.

Evidence: `build/agents/codex_game_round2_20261210/requested-six-game-round88`.

## Round 87: GuiCommandCenter

`GuiCommandCenter.c` now includes the `GuiCommandCenter_6` range,
leaving three active files. The input handler keeps the original
narrow `MoveButtonFocus` argument, and the restore calls retain their
original C-linkage views.

The project has 3,308 compilation units and 664 named game C files.
The US executable is byte-identical to retail and all 304 tests pass.
PAL and Korean retain all existing matches, emitters, and matched data
address pairs. Korean weighted credit rises by one solely because the
existing report weights the joined source once rather than twice.
No new physical data bytes are matched.

The `_14` + `_2` tail still differs in the interpolation helper under
mw38; the older compiler rejects the string template's bitfield.

Evidence: `build/agents/codex_game_round2_20261210/requested-six-game-round87`.

## Round 86: AgentData

`AgentData_5.c` now includes the `AgentData_14` range, leaving six
active AgentData files. The script calls retain their legacy argument
layouts, and `CompleteRequirement` keeps its original C branch.

The project has 3,309 compilation units and 665 named game C files.
The US executable is byte-identical to retail and all 304 tests pass.
PAL and Korean retain all existing matches, regional-only emitters,
data address pairs, and weighted data credit.

The `GuiCommandCenter.c` + `_6` trial matches in isolation after retaining
the native narrow argument to `MoveButtonFocus`. It has not been applied
or regionally verified. The newly adjacent `AgentData_5` + `_27` trial
still has shared record declaration conflicts and is not applied.

Evidence: `build/agents/codex_game_round2_20261210/requested-six-game-round86`.

## Round 85: GuiAgentCreate

`GuiAgentCreate.c` now includes the `GuiAgentCreate_5` range and is the
module's only active file. mw50 reproduces both original ranges when
the render wrapper retains its original tail-call convention.

The project has 3,310 compilation units and 666 named game C files.
The US executable is byte-identical to retail and all 304 tests pass.
PAL and Korean retain all existing matches, physical functions, data
address pairs, and weighted data credit. Two Korean source owners of
the same `AllocGuard` destructor become one.

Evidence: `build/agents/codex_game_round2_20261210/requested-six-game-round85`.

## Round 84: GuiAgentCreate

`GuiAgentCreate.c` now includes the `GuiAgentCreate_6` range, leaving
two active GuiAgentCreate files. The callers share the compatible
widget declarations and retain their original frontend, memory-card,
and list-iterator views.

The project has 3,311 compilation units and 667 named game C files.
The US executable is byte-identical to retail and all 304 tests pass.
PAL and Korean retain all existing matches, regional-only emitters,
data address pairs, and weighted data credit.

Evidence: `build/agents/codex_game_round2_20261210/requested-six-game-round84`.

## Round 83: AgentData

`AgentData_27.c` now includes the `AgentData_4` range, leaving seven
active AgentData files. The save-data declarations are shared, while
the achievement and requirement templates retain their native types.

The project has 3,312 compilation units and 668 named game C files.
The US executable is byte-identical to retail and all 304 tests pass.
PAL and Korean retain all existing matches, regional-only emitters,
data address pairs, and weighted data credit.

Evidence: `build/agents/codex_game_round2_20261210/requested-six-game-round83`.

## Round 82: AgentData

`AgentData_14.c` now includes the `AgentData_12` range, leaving eight
active AgentData files. Separate C-linkage views preserve the retail
range-table and rating accesses, script calls, and objective helpers.

The project has 3,313 compilation units and 669 named game C files.
The US executable is byte-identical to retail and all 304 tests pass.
PAL and Korean retain all existing matches, regional-only emitters,
data address pairs, and weighted data credit.

Evidence: `build/agents/codex_game_round2_20261210/requested-six-game-round82`.

## Round 81: AgentData

`AgentData_4.c` now includes the `AgentData_6` range, leaving nine
active AgentData files. The allocator and vector-template helpers keep
their original typed C-linkage views.

The project has 3,314 compilation units and 670 named game C files.
The US executable is byte-identical to retail and all 304 tests pass.
PAL and Korean retain all existing matches, regional-only emitters,
data address pairs, and weighted data credit. The region-only
`AllocGuard` destructor still matches at `0x0012F7A0` in both builds;
its original two source owners now map to the joined file.

Evidence: `build/agents/codex_game_round2_20261210/requested-six-game-round81`.

## Round 80: GuiCommandCenter and GuiAgentCreate

`GuiCommandCenter_6.c` now includes the `GuiCommandCenter_11` range,
leaving four active files. The activation call retains its original
C-linkage view and regional message-box arguments. `GuiAgentCreate_6.c`
now includes the `GuiAgentCreate_3` range, leaving three active files.
The visibility helpers retain the original stack and register layout under
mw38 after aligning local declaration order.

The project has 3,315 compilation units and 671 named game C files.
The US executable is byte-identical to retail and all 304 tests pass.
PAL and Korean retain all existing matches, regional-only emitters,
data address pairs, and weighted data credit.

Evidence: `build/agents/codex_game_round2_20261210/requested-six-game-round80`.

## Round 79: AgentData and gameobj

`AgentData_14.c` now includes the `AgentData_13` range, leaving ten
active AgentData files. The script calls retain their original ABI views.
`UnlockPart` uses the native part-table type, which preserves the retail
loads and loop code. `gameobj.c` now includes the `gameobj_3` range,
leaving two active gameobj files. Both moved constructors retain their
original definitions. The Korean `cSkaParams_ctor` read-only block keeps
the region's nonzero word at offset `0x8` without changing the US or PAL
literal.

The project has 3,317 compilation units and 673 named game C files.
The US executable is byte-identical to retail and all 304 tests pass.
PAL and Korean retain all existing matches, regional-only emitters,
data address pairs, and weighted data credit.

Two later standalone probes match but still need full validation:
`GuiCommandCenter_6` + `_11` and `GuiAgentCreate_6` + `_3`. The Create
probe preserves the stack and register layout of both visibility helpers
under mw38 by reordering their local declarations.

Evidence: `build/agents/codex_game_round2_20261210/requested-six-game-round79`.

## Round 78: gameobj

`Libs/SFOLib/Source/gameobj.c` now includes the `gameobj_5` range,
leaving three active gameobj files. The tree destructor still has its
original typed definition and C linkage; the earlier caller retains its
original declaration. The Korean insertion hunk reflects the same
declaration changes already present in the joined source.

The project has 3,319 compilation units and 675 named game C files.
The US executable is byte-identical to retail and all 304 tests pass.
PAL and Korean retain all existing matches, regional-only emitters,
data address pairs, and weighted data credit.

The `AgentData_14` + `_13` probe matches in isolation. It keeps the
legacy script and typed predicate declarations separate and shares the
part table's native type. It still needs full US and regional verification.
The `gameobj` + `gameobj_3` probe also matches in isolation after aligning
the tree-node and animation-parameter constructor declarations.

Evidence: `build/agents/codex_game_round2_20261210/requested-six-game-round78`.

## Round 77: GuiAgentCreate

`GuiAgentCreate_3.c` now includes the `GuiAgentCreate_11` range, leaving
four active GuiAgentCreate files. The selection table retains both original
typed declarations under C linkage. Replacing the second declaration with
a pointer cast changed the address calculations in `CountSelections` and
shortened the generated code; retaining the typed view restores the match.

The project has 3,320 compilation units and 676 named game C files.
The US executable is byte-identical to retail and all 304 tests pass.
PAL and Korean retain all existing matches, regional-only emitters,
data address pairs, and weighted data credit.

The next standalone `gameobj` + `gameobj_5` probe matches. It retains the
typed tree destructor definition and the separate caller declaration.
It still needs a full US and regional verification pass before application.

Evidence: `build/agents/codex_game_round2_20261210/requested-six-game-round77`.

## Round 76: gameobj

`Libs/SFOLib/Source/gameobj_4.c` now includes the adjacent legacy
`main/gameobj/gameobj.c` range. The 51 combined source blocks share the
vector, tree, bone, and animation-anchor helpers without changing the
retail output. Four active gameobj files remain.

The project has 3,321 compilation units and 677 named game C files.
The US executable is byte-identical to retail and all 304 tests pass.
PAL and Korean retain all existing function matches, regional-only
emitters, data address pairs, and weighted data credit.

The `GuiAgentCreate_3` + `_11` probe now compiles and links, but its code
is 36 bytes short. The first differing functions are
`GuiAgentCreate_CountSelections` and `GuiAgentCreate_ctor`; the first
shifted function starts 32 bytes early. The probe was not applied.

Evidence: `build/agents/codex_game_round2_20261210/requested-six-game-round76`.

## Round 75: GuiAgentCreate

`GuiAgentCreate_11.c` now includes the `GuiAgentCreate_4` range, reducing
GuiAgentCreate to five source files. The joined code shares declarations
for the part cache, frontend state, selection table, and skeleton helpers.
The selection-table view preserves the retail unsigned byte load at
`0x0029039C`.

The project has 3,322 compilation units and 678 named game C files. The US
executable is byte-identical to retail and all 304 tests pass. PAL and
Korean preserve all matched functions, region-only emitters, matched
data address pairs, and weighted data credit.

The nearby Create, CmdCenter, and AgentData probes still have declaration
conflicts and were not applied. The adjacent legacy gameobj fragment now
gets through its vector and detach helpers but still conflicts at
`cBone_dtor`. The final Info split remains: its Korean credit change
comes from regrouping the existing 96-byte vtable block at
`0x004DF5C0`, whose destructor target is absent in the Korean executable.
No scoring rule or absent-function entry was altered.

Evidence: `build/agents/codex_game_round2_20261210/requested-six-game-round75`.

## Round 74: GuiCommandCenter

`GuiCommandCenter_6.c` now includes the `GuiCommandCenter_9` range, reducing
GuiCommandCenter to five source files. The merged code shares the game
system and widget declarations and passes the existing frame delta
explicitly to `GuiCommandCenter_UpdateBackground`. The PAL manifest update
changes only an anchor, not a regional operation.

The project has 3,323 compilation units and 679 named game C files. The US
executable is byte-identical to retail and all 304 tests pass. PAL and
Korean preserve all matched functions, region-only emitters, matched data
address pairs, and weighted data credit.

Probes for the other first-pass adjacent boundaries are not applied.
`AgentData_14` + `_13` reached a vector append declaration conflict;
`GuiAgentCreate_11` + `_4` reached a skeleton accessor conflict.
The previously deferred final Info and gameobj candidates remain split.

Evidence: `build/agents/codex_game_round2_20261210/requested-six-game-round74`.

## Round 73: GuiAgentCreate

`GuiAgentCreate_3.c` now includes the `GuiAgentCreate_8` range. The join
preserves the original typed randomizer definition and uses its tagged
pointer types at the call sites. GuiAgentCreate now has six source files;
the project has 3,324 compilation units and 680 named game C files.

The US executable is byte-identical to retail and all 304 tests pass. PAL
and Korean preserve their matched functions, region-only emitters, matched
data address pairs, and weighted data credit.

The final `GuiAgentInfo` join was not applied. The combined batch matched
US retail and preserved all PAL and Korean matched functions and physical
data blocks, but Korean weighted data credit fell from 296,864 to 296,858.
Both former Info owners had a record for the same regional AllocGuard
destructor; the join correctly collapsed those records without losing the
physical function. Only the weighted data grouping blocked the join.

The tested AgentData boundaries still differ in US code: `AgentData` +
`_3` compiles but is 40 bytes short; `_3` + `_8` and `_8` + `_7` differ
at `0x0032E414` and `0x0032EB1C`, respectively. `GuiAgentCreate_6`
+ `_3` still differs at `0x0028C1EC`. `GuiCommandCenter_14` + `_2`
compiles after resolving the string helper declaration, but first differs
at `0x002986B2`. `gameobj` + `gameobj_5` still has iterator declaration
conflicts.

Evidence: `build/agents/codex_game_round2_20261210/requested-six-game-round73`.
The deferred Info proof is under `requested-six-game-round73-info-deferred`.


## Round 72: GuiCommandCenter

`GuiCommandCenter.c` now includes the `GuiCommandCenter_5` range. The joined
parts use consistent declarations for the widget lookup, canvas accessor,
group activation, and SaveDone vtable callback. GuiCommandCenter now has
six source files; the project has 3,325 compilation units and 681 named
game C files.

The US executable is byte-identical to retail and all 304 tests pass. PAL
and Korean retain all matched functions, physical region-only emitters,
and matched data byte pairs. The Korean weighted metric rises from 296,863
to 296,864 because the merged unit's data is weighted together; no data
block changes address, length, or match status.

No new GuiAgentInfo or GuiAgentCreate joins were retained. The final Info
boundary still has mismatched spline callback declarations, and the tested
Create boundaries still disagree on skeleton and virtual callback types.

Evidence: `build/agents/codex_game_round2_20261210/requested-six-game-round72`.

## Round 71: GuiAgentLoad in one translation unit

`GuiAgentLoad.c` now includes the `GuiAgentLoad_4` range, removing the last
attributed split in this module. The combined unit shares the directory
widget, display text, vtable wake, and advance-time declarations. The
separate `GuiSaveAgentWidget` module is unchanged.

The project now has 3,326 compilation units and 682 named game C files;
191 named game modules are in one translation unit. The US executable
is byte-identical to retail and all 304 tests pass. PAL and Korean retain
all matched functions, physical region-only emitters, matched data byte
pairs, and weighted data credit.

Evidence: `build/agents/codex_game_round2_20261210/requested-six-game-round71`.

## Round 70: AgentData

`AgentData_14` now includes the `AgentData_2` range. The joined code shares
its objective table, lookup pointer, and rank table declarations; the rank
and dossier readers use the same 0x24-byte record layout.
AgentData now has 11 source files, with 3,327 compilation units and
683 named game C files overall.

The US executable is byte-identical to retail and all 304 tests pass. PAL
and Korean retain their matched functions, physical region-only emitters,
and matched data byte pairs and weighted credit.

Round 69's `gameobj_3` + `gameobj_4` candidate was not applied. The regional
functions and matched data byte pairs are identical, but Korean weighted
data credit fell from 296,863 to 296,860 because the joined unit combines
fully matched and partially matched data in one weighting group.

Evidence: `build/agents/codex_game_round2_20261210/requested-six-game-round70`;
the unapplied gameobj candidate is under `requested-six-game-round69-deferred`.

## Round 68: GuiAgentInfo

GuiAgentInfo shrank from three translation units to two. The joined parts
use one declared frontend-global type and call `cGameFrontEnd_CloseCharacter`
with its recovered void return and typed pointer. The former second file's
Korean banner edit now points to the combined translation unit header.
The project now has 3,328 compilation units and 684 named game C files.

The US executable is byte-identical to retail and all 304 tests pass. PAL
and Korean retain their matched functions, physical region-only emitters,
and matched data byte pairs.

Evidence: `build/agents/codex_game_round2_20261210/requested-six-game-round68`.

## Rounds 65-67: GuiCommandCenter, GuiAgentCreate, and GuiAgentLoad

GuiCommandCenter shrank from eight source files to seven. Its joined
parts use consistent state-restore and reset declarations and share the
actual pointer signatures for the widget lookup and string accessor.
GuiAgentCreate also shrank from eight files to seven: its bone-scale
callers use the types from `GuiAgentCreate_types.h`, and the two blocks
share the entry-table and `strcmp` declarations.

GuiAgentLoad shrank from three files to two. Its load and save message
handlers explicitly forward the five event arguments that retail passes
in registers, sharing the frontend global and string accessor types.
The PAL hunk anchor follows the declaration order in the merged source.
The last GuiAgentLoad boundary remains separate: the dry-run got past the
child lookup declaration but exposed another incompatible widget signature.

The project now has 3,329 compilation units and 685 named game C files.
The US executable is byte-identical to retail, all 304 tests pass, and
PAL and Korean retain their matched functions, physical region-only
emitters, and matched data byte pairs.

No new AgentData, GuiAgentInfo, or gameobj joins were retained. The
GuiAgentInfo candidate gets past the shared tree helpers, but distinct
frontend-global and close-character declarations still need reconciliation.

Evidence: `build/agents/codex_game_round2_20261210/requested-six-game-round67`.

## Round 64: GuiAgentCreate

GuiAgentCreate shrank from nine source files to eight. The class-name
getter and class check use the same text but reference separate retail
locations (`0x004A9BD0` and `0x004A9BE0`). Separate named arrays prevent
CodeWarrior from pooling the strings. The US executable remains
byte-identical and the existing PAL and Korean matches are unchanged.

GuiCommandCenter and GuiAgentInfo still have incompatible helper
or local layout declarations at the tested boundaries and were left
unchanged. The requested six-module batch removed four source files,
leaving 3,332 compilation units and 688 named game C files.

Evidence: `build/agents/codex_game_round2_20261210/requested-six-game-round64`.

## Round 63: AgentData, GuiAgentLoad, and gameobj

Three joins reduce AgentData from 13 to 12 files, GuiAgentLoad from 4
to 3, and gameobj from 6 to 5. AgentData's joined par-time units share
the same Korean compiler override. GuiAgentLoad's vtable uses the
handler definitions' exact signatures, including the regional save
callback arguments. The gameobj join reconciles a local script argument
type and a floor-query declaration; the boundary that previously lost
the Korean cSkaParams_ctor match stays separate.

GuiAgentCreate has a standalone US-byte-matched first boundary using
two independently anchored class-name strings. GuiCommandCenter and
GuiAgentInfo still have incompatible helper declarations. No joins in
those three modules are included in this round.

Evidence: `build/agents/codex_game_round2_20261210/requested-six-game-round63`.

## Round 62: backpack

`backpack` reached one active source file. Both pack and unpack use the
same byte-stream pointer type, with signed reads taken through a `char`
pointer. Separate address-anchored `backpack.hh` strings preserve the two
retail data references. This leaves 3,336 compilation units, 692 named
game C files, and four two-file modules.

`GuiEndGameAwards` remains split. The build-38 probe first changes code
size in `Vector_Insert_4612A0`: two unrolled pointer-copy loops advance
the destination differently. Disabling propagation overcorrects those
loops and changes other scheduling. Build 50 shifts earlier functions.

A single-source scratch `message` object matched both nonadjacent retail
text ranges (`0x003C8AD0` and `0x00464790`) and all three owned data pieces
when linked with explicit section placement. The production linker still
needs this placement support, and the original ownership of the legacy
fragment is unconfirmed: its quip destructor calls a helper in the Awards
range. `GuiSaveAgentWidget` and `NetMsgThrottle` still lack a comparable
standalone placement proof.

Evidence: `build/agents/codex_game_round2_20261210/last-pairs-game-round62`.

## Round 61: xdrawprim

`xdrawprim` reached one active source file. The DMA tag helper keeps its
five retail instructions and now shares its integer argument declaration
with its callers. The separate inline DrawDma helper retains its own name
and body. This leaves 3,337 compilation units, 693 named game C files,
and five two-file modules.

The `GuiEndGameAwards` source-preserving probe compiled after the quip
vector declarations were reconciled, but its text was still 76 bytes
short. The probe was not applied.

Evidence: `build/agents/codex_game_round2_20261210/last-pairs-game-round61`.

## Round 60: fstream

`fstream` reached one active source file. The flush wrapper keeps its
existing signature and a symbolic tail jump to the full implementation;
CodeWarrior otherwise inserts a stack frame once the callee is in the same
translation unit. This leaves 3,338 compilation units, 694 named game C
files, and six two-file modules.

The `backpack` probe separated two pooled `backpack.hh` literals at their
retail addresses, but its merged text is still 240 bytes short. The
`GuiEndGameAwards` probe moved past the sound declarations and stopped on
conflicting quip-vector declarations. `xdrawprim` still changes DMA tag
code under both tested signature variants. None of these probes were applied.

Evidence: `build/agents/codex_game_round2_20261210/last-pairs-game-round60`.

## Round 59: shadows

`shadows` reached one active source file. The join keeps the two model
and manager layouts distinct, uses the existing video-state declaration,
and routes both look-at callers through the typed `BuildLookatMatrix`
definition. This leaves 3,339 compilation units, 695 named game C files,
and seven two-file modules.

Evidence: `build/agents/codex_game_round2_20261210/last-pairs-game-round59`.

## Round 58: scriptBase

`scriptBase` reached one active source file. Matching the declaration of
`std_vector_imp_FieldDefPtr_1_ctor` to its one-argument definition removed
an extra instruction in the merged caller. The merge retains the displaced
`0x004BD3F8` data section at its retail address. Two Korean structural
hunks now anchor to the corresponding synthesized blocks.

This leaves 3,340 compilation units, 696 named game C files, and eight
two-file modules. The `shadows` probe moved past the colliding model,
manager, and video declarations, but still conflicts on `BuildLookatMatrix`.
Its trial edits were discarded.

Evidence: `build/agents/codex_game_round2_20261210/last-pairs-game-round58`.

## Round 57: joystick

`joystick` reached one active source file. Declaring the left-stick local
before the right-stick local in `cJoyPad_GetStickPosition` preserves the
retail stack layout under the shared CodeWarrior build. The overlapping
PAL hunk now anchors to the same offsets wrapped by Korean selectors.
The project has 3,341 compilation units, 697 named game C files, and nine
two-file modules.

The `shadows` source-preserving probe still has conflicting `Mdl` layout
types. The `scriptBase` synthesis probe moved past the copy, file-string
and lock declarations but still conflicts on `cMemMan_Deallocate`. Both
trial edits were discarded.

Evidence: `build/agents/codex_game_round2_20261210/last-pairs-game-round57`.

## Round 56: SFOLobby_Lobby

`SFOLobby_Lobby` reached one active source file. The source-preserving
join kept each helper block intact while reconciling its declarations
with the lobby callers. The three helper blocks formerly in `_2.c`
still have unconfirmed original source ownership. This leaves 3,342
project compilation units, 698 named game C files, and 10 two-file modules.

The `shadows` and `GuiEndGameAwards` probes moved past their previous
conflicts but stopped at `cUserFrameEnv_HasZBuffer` and
`cSfxPlaySoundMsg_ctor_cSndFxR_bool`, respectively. Those trial edits
were discarded.

Evidence: `build/agents/codex_game_round2_20261210/last-pairs-game-round56`.

## Round 55: guiInterfaceDecorator

`guiInterfaceDecorator` reached one active source file. The block-form
`extern "C"` keeps `cInterfaceManager_RemoveInterface` unmangled through
merge synthesis. The tree now has 3,343 project compilation units,
699 named game C files, and 11 two-file modules.

Source-preserving probes also tested `shadows`, `SFOLobby_Lobby`, and
`GuiEndGameAwards`. They stopped on conflicting declarations of
`XLib_SetAspectRatio`, `SFOLobby_SetError`, and `cArray_tQuip_ctor`,
respectively. None of those trial edits were retained.

Evidence: `build/agents/codex_game_round2_20261210/last-pairs-game-round55`.

## Round 54: two-file sweep

`specfx` and `vu0man` reached one active source file. `specfx` now uses
compatible iterator argument types. The Korean `vu0man` sweep hunks are
retargeted to the actual statement spans in `ColQuery_InitSweep`; the
previous automatic contexts did not survive the merge. The tree now has
3,344 project compilation units, 700 named game C files, and 12 two-file
modules.

The remaining pairs have distinct blockers:

| Modules | Blocker |
| --- | --- |
| `message`, `GuiSaveAgentWidget`, `NetMsgThrottle` | Nonadjacent retail text ranges; section-aware merging supports nonadjacent data, not nonadjacent code. `humanLadder` lies between the two `NetMsgThrottle` units. |
| `backpack`, `GuiEndGameAwards` | At least one data section lacks a unique retail anchor; `backpack` also has an incompatible data declaration in the source-preserving probe. |
| `joystick`, `xdrawprim`, `SFOLobby_Lobby`, `fstream` | The attempted joins change code bytes or emitted code size. |
| `scriptBase`, `shadows`, `guiInterfaceDecorator` | Respectively: a file-string declaration mismatch, a list-removal signature conflict, and a mangled `cInterfaceManager_RemoveInterface` link reference. |

Evidence: `build/agents/codex_game_round2_20261210/last-pairs-game-round54`.

## Round 53: GuiNetJoinMission

`GuiNetJoinMission` is down to one source file. Its lobby display calls
now agree on a pointer parameter, and the factory uses the typed vtable
instead of redeclaring it as a character array. This leaves 3,346 project
compilation units, 702 named game C files, and 14 two-file game modules.

`xdrawprim` remains split: once the VU1 and DMA call declarations agree,
the C and C++ `DMATAG3` helpers make later calls ambiguous.
`materialProperties` remains split: the source-preserving probe still
has conflicting string-constructor declarations after the table reset
and allocator signatures are reconciled. The probe edits were discarded.

Evidence: `build/agents/codex_game_round2_20261210/small-pairs-game-round53`.

## Round 52: game modules with fewer than ten files

The sweep covered 84 split modules, including the 15 two-file modules.
Nineteen verified joins across 12 modules reduced the project from 3,366
to 3,347 compilation units and the named game files from 722 to 703.
`GuiMissionStatList` and `guiTextListWidget` reached one file. `backpack`
and `scriptBase` shrank to two, so the two-file count is still 15. There
are 82 split modules with fewer than ten active files.

The US executable is byte-identical to retail. PAL and Korean retain
485 and 734 region-source function matches, respectively. Their hunk
preflights are unchanged, as are the physical region-only emitters and
matched data address pairs.

Leave `xlib`, `DME`, `gameobj`, and `MovieSubtitles` split for now. `xlib`
has conflicting regional declarations, `DME` does not compile in Korean,
`gameobj` loses the Korean `cSkaParams_ctor` match, and `MovieSubtitles`
changes two regional hunk outcomes. `guiManager`, `guiWidget`, `man`,
and `vu0man` still have regional retarget blockers. `message`,
`GuiSaveAgentWidget`, `NetMsgThrottle`, and `GuiScoresEquip` have legacy
or nonadjacent fragments outside the standard merger's module grouping.

Evidence and the original sweep backlog:
`build/agents/codex_game_round2_20261210/under-ten-game-round52`.

## Round 51: SFOLobby_Main

`SFOLobby_Main` is down to one source file. The world-search callback
now uses its actual signature rather than being declared as a data symbol.
This leaves 15 two-file game modules.

`fstream` now gets past the initial declaration conflict in a trial,
but the resulting code was 24 bytes longer, so the trial was discarded.
`guiInterfaceDecorator` remains split: the source-preserving probe still
hits a conflicting `GuiInterfaceDecorator_FindEvent` declaration after
the iterator types agree. `vu0man`'s remaining blocker is the overlapping
Korean `ColQuery_InitSweep` hunks, not the US code.

Evidence: `build/agents/codex_game_round2_20261210/two-file-game-round51`.

## Round 50: two-file game modules

`lights` and `guiCanvas` each went from two active files to one. The
lighting merge distinguishes its file-local scratchpad helpers from
external DMA functions. The canvas factory now calls the typed canvas
constructor directly. The full US build is byte-identical; PAL and
Korean retained the same code matches, physical emitters, and matched
data address pairs. The resulting source map has 16 two-file game
modules left; see [the per-module inventory](game_source_inventory.md).

`vu0man` passed the US byte probe, but Korean hunks 1521 and 1524 did
not retarget safely. Leave it split until those hunks can be carried
over. `GuiNetJoinMission` and `xdrawprim` still have declaration
conflicts, and `SFOLobby_Lobby` still changes compiled code. Three
counted pairs (`message`, `GuiSaveAgentWidget`, and `NetMsgThrottle`)
have a separate nonadjacent or legacy fragment; do not join them just
because the inventory groups their names.

Logs are in
`build/agents/codex_game_round2_20261210/two-file-game-round50`.

## Round 49 and the published checkpoint

Round 49 joins `GuiEndGameAwards_2.c` and `GuiEndGameAwards_17.c`, leaving
two active files for the module. The preceding round 48 checkpoint joined
the last two active `GuiMissionSetup` files. Continue with SFOGame and defer
Sony SDK and library consolidation until the game sources are complete.

The joined Awards unit builds with CodeWarrior 3.0b50. Its vector insert
uses the `PtrVec` swap declaration and the `DestroyVector` clear
declaration, matching the adjoining definitions without changing the US
executable. The full US build is byte-identical; PAL and Korean kept all
previous code matches, physical emitters, and matched data address pairs.
The candidate is down to 3,369 total units and 725 named game C files.
The final Awards boundary still needs destructor declarations
reconciled before another byte check.

## What changed

- GuiMissionSetup now has one source file. Its script and widget handlers use the recovered agent-count range of two through four. The lobby callbacks, widget vtable and front-end declarations now agree across the formerly separate files.
- GuiOnlineOptions, inventory and GuiEquipmentModify also reached one active source file in the closing rounds. GuiAgentInfo had two fragments joined. Its PAL and Korean paths needed the string accessor to use the same parameter type across the merged source.
- The inventory records have two text keys, a 32-byte name and a model pointer. CodeWarrior must see the C++ member-wise assignment in ItemRegTable_Append. The constructor and assignment emit different retail instruction sequences. The script registration wrapper also needs the original order of the two volatile stack slots.
- For GuiEquipmentModify, the widget factory calls the recovered typed constructor after guarded allocation. The US compiler selected by the byte comparison was mw50. Both regional variants also compile.

- The corrected Korean AgentData build uses CodeWarrior 3.0b38 for AgentData_10. RegisterLevel and RegisterDossier need the Korean ordering of local stack slots. A comparison with the last verified split objects matched all four function bodies and their relocation records in US, PAL and Korean builds. An earlier draft lost the Korean RegisterLevel match, so use the final published checkout for future work.

## Verification and inventory

The cumulative source checkpoint is [`67955ec8`](https://github.com/zm2283145/syphon-filter-omega-strain-decomp/commit/67955ec825d73e1737920cc9143fdfeb1b996142). The US build passed a whole-file binary comparison against retail SCUS_972.64. Both files have SHA-256 `9924da91767c8145411f37fa6c14c9d77208264c17f1ce9ee157d51abdd31dc6`. All 304 tests passed.

| Region | Region-specific functions matched | Matched data bytes at the same US and regional address pairs |
| --- | ---: | ---: |
| PAL · SCES_520.33 | 485 | 287,379 |
| Korean · SCKA_200.32 | 734 | 285,615 |

The regional reports also retain the previously matched code totals and regional-only function emitters. These checks cover the existing regional matches. The complete binary identity check is for the US executable.

| Source area | One active source file | Still split |
| --- | ---: | ---: |
| SFOGame | 102 | 49 |
| SFOLib | 57 | 43 |
| SFOLobby | 12 | 4 |
| Named legacy game modules | 3 | 1 |
| **All named game modules** | **174** | **97** |

The 271 named modules occupy 726 active C files. On the current source map, 455 more joins would bring all of them to one file each.

The module inventory counts active C compilation units per attributed module. The 203 separate static-initializer stubs and 519 anonymous main/func_* units are tracked separately. The largest remaining SFOGame modules are human and game. See [the per-module list](game_source_inventory.md) for counts and paths.

## Resume after the pause

1. Start from the published checkpoint. Use a clean checkout and preserve unrelated edits in the shared checkout. Read [the merge workflow](merge_units.md) and the current inventory.
2. Defer the remaining `GuiEndGameAwards.c` / `GuiEndGameAwards_2.c`
   boundary for now. Reconciling the array constructor exposed an additional
   destructor overload conflict; the unsuccessful trial was not retained.
3. For fragments outside the main source range, establish ownership before combining them. For example, the two vector helpers under main/GuiSaveAgentWidget near 0x002939D0 have no direct retail jumps in the current call scan. Their directory name alone does not establish their original source file.
4. Run the normal whole-US rebuild and binary comparison, the unit suite, and both regional checks. Compare the sets of regional function matches, the physical emitters of regional-only functions, and the matched data address pairs against the verified baseline. A successful per-file compile is only the first check.

## Local reproduction evidence

Round 49's merge, build, and comparison logs are under
`build/agents/codex_game_round2_20261210/gui-end-game-awards-round49`.
Its isolated build checkout is `/root/codex-game-merge-resume-49` in WSL.

The shared checkout is D:/Claude/syphon-filter-omega-strain-decomp. The native verification checkout is /root/codex-game-round48-handoff in the sfos3 WSL distribution. Retail inputs and host-specific tools stay local.

Under build/agents/codex_game_round2_20261210, mission-setup-complete-game-round contains the merge, regional retarget and patch-audit logs. The sibling mission48-handoff-receipts directory contains the full-build receipt, US hashes, test output, PAL and Korean comparisons, and regional proof. Read proof.log alongside both region check logs. The scripts and receipts under build/ are local and ignored by Git.
