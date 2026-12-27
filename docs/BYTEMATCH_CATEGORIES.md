# ByteMatch progress categories

ByteMatch draws one progress bar per entry in a report's `categories` list.
A unit counts toward every id in its `metadata.progress_categories`. This
page describes the categories of the three game reports:

| Report | Artifact | Executable |
|---|---|---|
| `progress/report.json` | `SCUS_972.64_report` | US |
| `progress/SCES_520.33/report.json` | `SCES_520.33_report` | PAL |
| `progress/SCKA_200.32/report.json` | `SCKA_200.32_report` | Korean |

All three carry the same category list (same ids, names and order). The
only differences are the two region-only ids `shared` and `region_specific`
in PAL and Korean, and the name of `main`, which is the serial. The Scripts
and VU component reports are separate and keep their own categories.

The scheme is the one used by the PSP Syphon Filter decomps (Dark Mirror,
`UCUS98641`, and Logan's Shadow, `NPUG80173`; see `tools/report_units.py`
in those repos). Same ids and names wherever the meaning is the same, so
the three games' ByteMatch pages can be read side by side.

## Where the categories come from

- `configure.py` gives every unit `main` plus one of `game`, `libs` or
  `sdk`. `tools/region_progress.py` adds `shared` and `region_specific` to
  the regional reports. These ids, their units and their numbers are
  unchanged. Only the name of `game` changed, to the PSP name.
- `tools/report_categories.py` adds the other ids. It only appends ids to
  `progress_categories`, appends categories to the list and renames `game`.
  Unit measures, report measures and the numbers of the existing categories
  stay exactly the same. Each new category is the sum of its units'
  measures. Every id of the scheme is always listed, even when it is empty
  (for example `unclassified` in the US report is 0/0), so every region has
  the same list.
  - `tools/publish_report.py` runs it when it copies `build/report.json` to
    `progress/report.json`, and `publish_report.py --check` (the workflow's
    "Check report" step) fails if the US report's tags are missing or out
    of date.
  - `tools/region_progress.py` runs it in `write_outputs()`, which writes
    `progress/<serial>/report.json` for every serial it measures (every
    `config/*/region.json`: today `SCES_520.33` and `SCKA_200.32`).
    `us_weighted_report.json` is not tagged.
  - It can also be run on its own:
    `python tools/report_categories.py progress/report.json ...` tags the
    files in place; a second run does not change them. `--check` only
    verifies them.

A translation unit is always classified as a whole: all of its functions go
to the same categories.

## The categories

Numbers are matched / total functions (US, PAL, Korean) at the time of
writing.

### Existing ids (numbers unchanged)

| id | name | US | PAL | Korean | units |
|---|---|---|---|---|---|
| `main` | (the serial) | 14348/14348 | 14388/14388 | 14415/14415 | the whole executable |
| `game` | Game code (SFOGame) | 7338/7338 | 7334/7334 | 7333/7333 | `src/SFOGame/**` |
| `libs` | Libraries (Libs, CW runtime) | 3525/3525 | 3523/3523 | 3524/3524 | `src/Libs/**`, `src/CW_PS2Support/**`, CRT start |
| `sdk` | SDK and middleware | 3025/3025 | 3025/3025 | 3025/3025 | `src/lib/**` and the SDK ranges |
| `shared` | (serial) code shared with US | - | 13857/13857 | 13577/13577 | regional only |
| `region_specific` | (serial) region-specific code | - | 531/531 | 838/838 | regional only |

### Owner ids: who wrote the code

| id | name | US | PAL | Korean | rule |
|---|---|---|---|---|---|
| `game` | Game code (SFOGame) | 7338/7338 | 7334/7334 | 7333/7333 | `src/SFOGame/**` (the existing id) |
| `engine` | Engine (SFOLib) | 3281/3281 | 3279/3279 | 3280/3280 | `src/Libs/SFOLib/**`, `src/lib/game/**`, static initialisers of SFOLib files, and the SFOLib symbols in the catch-all folders |
| `lobby` | Online lobby (SFOLobby) | 257/257 | 257/257 | 257/257 | `src/Libs/SFOLobby/**`, and `SFOLobby_*` symbols in the catch-all folders |
| `middleware` | Middleware and libraries | 3318/3318 | 3318/3318 | 3318/3318 | parent of the next three, plus the USB headset library `src/lib/lgaud` (46 functions) |
| `online_libs` | Online service libraries | 1897/1897 | 1897/1897 | 1897/1897 | Medius / DME / SCE-RT and its voice codecs: `src/lib/{medius,LargeInt,RSA,rt_xmlparse}`, `src/main/LargeInt`, matching symbols in the catch-all folders |
| `sound_lib` | 989snd | 45/45 | 45/45 | 45/45 | `src/Libs/989snd/**` |
| `system_libs` | Network, SDK and runtime libraries | 1330/1330 | 1330/1330 | 1330/1330 | Sony PS2 SDK (every other `src/lib/<dir>` and `src/main/<dir>`), CodeWarrior runtime (`src/CW_PS2Support`, C++ exception runtime and CRT start), `src/lib/libgcc` |

As in the PSP reports, every `online_libs`, `sound_lib` and `system_libs`
unit is also tagged `middleware`, so `middleware` is their sum plus the
headset library: 1897 + 45 + 1330 + 46 = 3318.

**Game code outside `src/SFOGame`.** 154 functions (147 units) are game
code by their names but sit outside `src/SFOGame`: static initialisers of
SFOGame files in `src/main/sinit`, and the line-of-sight code (`cLos*`,
`cCollisionModelList_*` and the helpers beside them at 0x13A8D0-0x13B1B0)
in `src/main` and `src/lib`. The PSP `game` id would include them, but the
existing `game` id counts `src/SFOGame` only, and its numbers must stay the
same. So these units have no owner id. They do have their subsystem
(`physics`, `ui`, `weapons` and so on), so they still count in the
subsystem bars.

### Subsystem ids: what the code does

Game, engine and lobby code gets a subsystem from its file. The online
libraries and the headset library are `online_play`, 989snd is `audio`, and
the SDK and runtime libraries have none (as in the PSP reports).

| id | name | US | PAL | Korean |
|---|---|---|---|---|
| `actors` | Characters and AI | 1778/1778 | 1777/1777 | 1778/1778 |
| `weapons` | Weapons and gadgets | 524/524 | 524/524 | 524/524 |
| `mission` | Missions, scripts and cinematics | 1089/1089 | 1089/1089 | 1089/1089 |
| `world` | World objects | 690/690 | 690/690 | 690/690 |
| `camera` | Camera | 270/270 | 270/270 | 270/270 |
| `animation` | Animation | 848/848 | 848/848 | 848/848 |
| `graphics` | Rendering and effects | 715/715 | 715/715 | 714/714 |
| `physics` | Physics and collision | 396/396 | 396/396 | 396/396 |
| `ui` | Menus and HUD | 2775/2775 | 2771/2771 | 2771/2771 |
| `online_play` | Online and network play | 2810/2810 | 2810/2810 | 2810/2810 |
| `audio` | Sound and music | 139/139 | 139/139 | 139/139 |
| `movie` | Movies | 125/125 | 125/125 | 125/125 |
| `input` | Input | 113/113 | 113/113 | 113/113 |
| `resources` | Resources and saves | 214/214 | 213/213 | 213/213 |
| `system` | System and memory | 532/532 | 532/532 | 532/532 |
| `unclassified` | Unclassified | 0/0 | 46/46 | 73/73 |

### TOS-only ids

| id | name | US | PAL | Korean | why there is no PSP id |
|---|---|---|---|---|---|
| `data` | Data blocks split by address | 0/0 (214976 data bytes) | 0/0 (219843) | 0/0 (220863) | The PSP reports have no data-only units and no data measures. Here 1065 (US) / 1067 (PAL, Korean) units hold only data: `src/data/**`, a function-less `src/asm` data word, and the regional `data/pal`, `data/kor` and `regional/unassigned` units. Putting their bytes in `unclassified` would hide real unclassified code behind data. |
| `hand` | Hand-written assembly (src/asm) | 209/209 | 209/209 | 209/209 | The PSP decomps have no kept hand-written assembly. Each such unit also has its owner and subsystem ids. |

### What is unclassified

- US: nothing.
- PAL: `regional/additional`, 46 functions of PAL-only code that is not
  attributed to a source file yet.
- Korean: `regional/additional`, 73 functions, the same for Korean.

These units have no owner id. If a `regional/unmatched` unit appears
(region functions not matched yet), it is unclassified too. No game, engine
or lobby file is unclassified now: every file matches a subsystem rule.

## Subsystem rules

A file's subsystem comes from its base name: the file name without the
extension and without the `_<n>` or `_<ADDRESS>` suffix the split adds
(`human_12.c` becomes `human`). Files in a subfolder of `SFOGame/Source`,
such as `npc/func_0015B860.c`, use the folder name. Static initialisers use
the file they initialise. The rules are tried in order; the first match
wins; no match gives `unclassified`.

| id | base names |
|---|---|
| `online_play` | `Net*`, `net*`, `DME`, `SFOLobby_*`, `SFO_MGCL`, `GenInfoObject`, `NPCInfoObject`, `HeadSet`, `nellymoser_wrapper` |
| `audio` | `gameSound`, `gameSound_msg` |
| `movie` | `MoviePlayer`, `MovieSubtitles`, `mp_*` |
| `input` | `joystick`, `USBKeybd`, `playerControls`, `Rumble`, `devices` |
| `ui` | `Gui*`, `gui*`, `hud*`, `interface*`, `infobar`, `gameCanvas`, `gameFrontEnd`, `frontend`, `frontCharacter`, `gameOptions`, `gameConsole`, `console`, `Insignia`, `pickup_menu`, `map`, `font`, `text` |
| `animation` | `ska`, `skeleton`, `bone`, `keyframe`, `animator`, `motionManager`, `humanAnimData`, `humanIk` |
| `camera` | `gameCamera`, `playerCamera`, `gameCameraCollision`, `camera` |
| `physics` | `collision`, `gameCollision`, `humanCollision`, `los`, `bboxman`, `physics`, `gamePhysics`, `materialProperties` |
| `weapons` | `weapon`, `wpnEnums`, `bullet`, `grenade`, `taser`, `fire`, `backpack`, `inventory`, `hotbox`, `targetManager`, `flashlight`, `DamageMsg`, `WeaponVisChangeMsg` |
| `actors` | `human`, `humanLadder`, `man`, `manUtils`, `character`, `charActionMsg`, `npc`, `ai`, `AIMsgs`, `player`, `player_msg`, `population`, `path`, `tank`, `RestoreBody`, `SwitchBodies`, `enableSuperJumpMsg`, `RegisterActivateBodyToss`, `moveMsg` |
| `mission` | `Objective`, `Checkpoint`, `Generator`, `NIEvent`, `scriptUtils`, `scriptBase`, `scriptManager`, `activation`, `ActivateMsg`, `DeactivateMsg`, `DisableMsg`, `EnableMsg`, `AgentData`, `gameEventMsg` |
| `graphics` | `xlib`, `xdrawprim`, `xform`, `vu0man`, `vu1man`, `vu1model`, `dmaman`, `texman`, `texture`, `animtexman`, `lights`, `gamelight`, `shadows`, `particle`, `GameParticle`, `specfx`, `SpecFxDefs`, `VisionFxMan`, `WaterFx`, `decals`, `skybox`, `GameSky`, `viewport`, `tremor` |
| `world` | `GameGOBJ`, `gameobj`, `gobj`, `GobjMan`, `gobjController`, `gameGobjController`, `terrain`, `Env`, `envSettings`, `scene`, `Node`, `BeamMsg` |
| `resources` | `fileman`, `fstream`, `FileHalPS2`, `hog`, `hoglist`, `MemCard`, `Loader` |
| `system` | `main`, `game`, `game_msg`, `globals`, `sfoglobals`, `system`, `mem`, `libinit`, `SFOini`, `db`, `callback`, `message`, `lib_msg`, `machine`, `globalization`, `sfomath`, `overlay`, `gui` |

The original game's folder layout is flat (almost everything is directly in
`SFOGame/Source` or `SFOLib/Source`), so the subsystem comes from the file
name, not a folder. A few files hold code of more than one subsystem
because the split drew their boundaries from prototype symbols (`man` holds
gun handling of the `cMan` actor, `Insignia` holds taser data). They are
filed by their name, not function by function.

## Catch-all folders: the symbol table

Three folders hold units whose path names no library: `src/main/*.c`
(original file not known yet), `src/asm/*.s` (hand-written assembly) and the
loose `src/lib/*.c` files. For these, `SYMBOL_RULES` in
`tools/report_categories.py` decides. A unit takes the first rule that
matches any of its function names:

1. CodeWarrior C++ runtime (`_start`, `_root`, `std_dthandler`, the global
   destructor chain, the exception unwinder): `system_libs`.
2. Game line-of-sight code (`cLos*`, `cCollisionModelList_*` and the array
   helpers beside them): game code outside `src/SFOGame`, `physics`.
3. SFOLib: `Math_Fabs` (`engine`, `system`), `cDmaMan_*` (`engine`,
   `graphics`); SFOLobby: `SFOLobby_*` (`lobby`).
4. Medius, DME and SCE-RT symbols, their md5 / SHA helpers and the voice
   codecs (`Nelly*`, `nem*`, `nci*`, the FFT helpers, `gsm*`, `lpc10*`):
   `online_libs`.
5. Sony SDK (`sce*`, kernel stubs, TLB and SIF helpers, `Libc_*`,
   `mem*` / `str*`, memory-card internals, libnetb, `__sceNetGlue*`):
   `system_libs`.

A unit no rule matches is `unclassified` (none today). A function-less
`src/asm` unit with no code is `data`.

## How it lines up with the PSP games

| PSP id | PSP name | TOS id | TOS name | note |
|---|---|---|---|---|
| `game` | Game code (SFGame) | `game` | Game code (SFOGame) | Same id. TOS counts `src/SFOGame` only (see above). |
| `engine` | Engine (CosmosLib) | `engine` | Engine (SFOLib) | Same id; TOS's engine is SFOLib. |
| `lobby` | Online lobby (SFOLobby) | `lobby` | Online lobby (SFOLobby) | Same. |
| `middleware` | Middleware and libraries | `middleware` | same | Same parent role. TOS adds the USB headset library, which has no PSP part id. |
| `online_libs` | Online service libraries | `online_libs` | same | TOS: Medius / DME and voice codecs. |
| `sound_lib` | 989snd | `sound_lib` | same | Same. |
| `system_libs` | Network, SDK and runtime libraries | `system_libs` | same | TOS: Sony PS2 SDK, CodeWarrior runtime, libgcc. |
| `havok` | Havok physics | - | - | Logan's Shadow only; TOS has no Havok. |
| `actors` ... `system`, `unclassified` | | same ids and names | | All 16 subsystem ids are used. |
| - | - | `data`, `hand` | | TOS-only, explained above. |

Differences in how files are sorted, compared with the PSP rules:

- `HeadSet` and `nellymoser_wrapper` (SFOLib) are `online_play`, as the
  PSP rules file `HeadSet` and `NellyMoser` (voice chat), not `audio`.
- `tremor` is `graphics`, as in the PSP rules.
- `GenInfoObject` and `NPCInfoObject` stay `online_play`, as in the first
  version of these rules; the PSP rules would file `GenInfo` / `NPCInfo`
  as `resources`. This is a known difference, not checked against the
  code.
- The PSP owner of a unit comes from its debug-info file names; TOS has no
  debug info, so it comes from the source tree path, or from the symbol
  table above for the catch-all folders.

## How it lines up with the Outbreak decomp

The approach follows the Resident Evil Outbreak decomp as the first version
of this tool did: the build's own categories stay as they are, finer
categories are added beside them as unit tags, each category's numbers are
the sums of its units, and the publishing tools add the tags so every new
report has them. The ids and names themselves are the PSP Syphon Filter
ones, so the three Syphon Filter games match each other.

## Changing the rules

Edit the tables in `tools/report_categories.py`, run it on the three
reports and commit them. `publish_report.py --check` (run by the workflow)
fails on a US report tagged under old rules; run
`python tools/report_categories.py --check` on the region reports to check
them too.
