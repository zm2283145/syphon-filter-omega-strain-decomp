#!/usr/bin/env python3
"""Add the detailed progress categories to an objdiff v2 report.

ByteMatch shows one bar per entry of a report's "categories" list; a unit
counts toward every category id in its metadata.progress_categories. The
build (configure.py) gives each unit "main" and one of game / libs / sdk.
This tool adds, beside those, the category scheme of the PSP Syphon Filter
decomps (Dark Mirror and Logan's Shadow, tools/report_units.py there):

    owner ids      who wrote the code: game, engine, lobby, and middleware
                   with its parts online_libs, sound_lib, system_libs
    subsystem ids  what the code does: actors, weapons, mission, world,
                   camera, animation, graphics, physics, ui, online_play,
                   audio, movie, input, resources, system, unclassified
    TOS-only ids   data (data blocks split by address; the PSP reports have
                   no data measures) and hand (src/asm hand-written assembly)

`game` is the existing configure.py category (units under src/SFOGame);
only its name changes, to the PSP name. Its units are not retagged, so its
numbers stay the same. Game code that sits outside src/SFOGame (static
initialisers of SFOGame files in src/main/sinit, and the line-of-sight code
in src/main and src/lib) gets its subsystem but no owner id.

Every unit is classified as a whole, from its source path (the tree mirrors
the original game's folders, src/SFOGame/Source, src/Libs/...), or, for the
three catch-all folders whose path names no library (src/main, src/asm and
the loose files directly in src/lib), from a fixed, ordered table of symbol
names (the first rule that matches any function of the unit). The rules and
the resulting table are in docs/BYTEMATCH_CATEGORIES.md.

Only metadata.progress_categories, the categories list and the name of the
`game` category change. Unit measures, the report's measures and the
numbers of the existing categories (main, game, libs, sdk, and shared /
region_specific in the region reports) are left exactly as they are; the
new categories' measures are sums of the units' measures. Running it again
gives the same file.

    python tools/report_categories.py progress/report.json          # tag in place
    python tools/report_categories.py --check progress/report.json  # verify only

tools/publish_report.py (US) and tools/region_progress.py (PAL, Korean)
call apply() before they write a report, so new reports keep the tags.
"""
import argparse
import json
import os
import re
import sys
from pathlib import Path

# The existing configure.py id that the PSP scheme also uses.
GAME = ("game", "Game code (SFOGame)")

# Owner ids (PSP ids and names; the engine is SFOLib here, not CosmosLib).
OWNERS = [
    ("engine", "Engine (SFOLib)"),
    ("lobby", "Online lobby (SFOLobby)"),
    ("middleware", "Middleware and libraries"),
    ("online_libs", "Online service libraries"),
    ("sound_lib", "989snd"),
    ("system_libs", "Network, SDK and runtime libraries"),
]
# Subsystem ids (PSP ids, names and order).
SUBSYSTEMS = [
    ("actors", "Characters and AI"),
    ("weapons", "Weapons and gadgets"),
    ("mission", "Missions, scripts and cinematics"),
    ("world", "World objects"),
    ("camera", "Camera"),
    ("animation", "Animation"),
    ("graphics", "Rendering and effects"),
    ("physics", "Physics and collision"),
    ("ui", "Menus and HUD"),
    ("online_play", "Online and network play"),
    ("audio", "Sound and music"),
    ("movie", "Movies"),
    ("input", "Input"),
    ("resources", "Resources and saves"),
    ("system", "System and memory"),
    ("unclassified", "Unclassified"),
]
# Ids only this project has (no PSP equivalent).
EXTRA = [
    ("data", "Data blocks split by address"),
    ("hand", "Hand-written assembly (src/asm)"),
]
SCHEME = OWNERS + SUBSYSTEMS + EXTRA
NEW_IDS = {cid for cid, _ in SCHEME}
SUBSYSTEM_IDS = {cid for cid, _ in SUBSYSTEMS}
# Old ids of the first, never-published version of this tool; removed if found.
OLD_DRAFT = re.compile(r"(kind|mw|sub)_\w+")

# Subsystem of a game or game-library file, by its base name (the file name
# without the _<n> / _<address> suffix the split adds). First match wins.
SUBSYSTEM_RULES = [
    ("online_play", r"Net.*|net.*|DME|SFOLobby_.*|SFO_MGCL|GenInfoObject|NPCInfoObject"
                    r"|HeadSet|nellymoser_wrapper"),
    ("audio", r"gameSound(_msg)?"),
    ("movie", r"MoviePlayer|MovieSubtitles|mp_.*"),
    ("input", r"joystick|USBKeybd|playerControls|Rumble|devices"),
    ("ui", r"Gui.*|gui.*|hud.*|interface.*|infobar|gameCanvas|gameFrontEnd|frontend|frontCharacter"
           r"|gameOptions|gameConsole|console|Insignia|pickup_menu|map|font|text"),
    ("animation", r"ska|skeleton|bone|keyframe|animator|motionManager|humanAnimData|humanIk"),
    ("camera", r"gameCamera|playerCamera|gameCameraCollision|camera"),
    ("physics", r"collision|gameCollision|humanCollision|los|bboxman|physics|gamePhysics|materialProperties"),
    ("weapons", r"weapon|wpnEnums|bullet|grenade|taser|fire|backpack|inventory|hotbox|targetManager"
                r"|flashlight|DamageMsg|WeaponVisChangeMsg"),
    ("actors", r"human|humanLadder|man|manUtils|character|charActionMsg|npc|ai|AIMsgs|player"
               r"|player_msg|population|path|tank|RestoreBody|SwitchBodies|enableSuperJumpMsg"
               r"|RegisterActivateBodyToss|moveMsg"),
    ("mission", r"Objective|Checkpoint|Generator|NIEvent|scriptUtils|scriptBase|scriptManager"
                r"|activation|ActivateMsg|DeactivateMsg|DisableMsg|EnableMsg|AgentData|gameEventMsg"),
    ("graphics", r"xlib|xdrawprim|xform|vu0man|vu1man|vu1model|dmaman|texman|texture|animtexman|lights"
                 r"|gamelight|shadows|particle|GameParticle|specfx|SpecFxDefs|VisionFxMan|WaterFx|decals"
                 r"|skybox|GameSky|viewport|tremor"),
    ("world", r"GameGOBJ|gameobj|gobj|GobjMan|gobjController|gameGobjController|terrain|Env|envSettings"
              r"|scene|Node|BeamMsg"),
    ("resources", r"fileman|fstream|FileHalPS2|hog|hoglist|MemCard|Loader"),
    ("system", r"main|game|game_msg|globals|sfoglobals|system|mem|libinit|SFOini|db|callback|message"
               r"|lib_msg|machine|globalization|sfomath|overlay|gui"),
]
SUBSYSTEM_RULES = [(sub, re.compile(pattern)) for sub, pattern in SUBSYSTEM_RULES]

# Owner kinds used inside this tool (one per unit):
#   game          src/SFOGame (already tagged "game" by configure.py)
#   game_outside  game code outside src/SFOGame: subsystem only, no owner id
#   engine, lobby, online_libs, sound_lib, system_libs
#   headset       the USB headset library: middleware only
#   data          data blocks
#   unknown       nothing says who wrote it: unclassified
# Libraries under src/lib/<dir>/ (and src/main/<dir>/) that are not Sony SDK.
LIB_DIRS = {
    "medius": ("online_libs", None),
    "LargeInt": ("online_libs", None),
    "RSA": ("online_libs", None),
    "rt_xmlparse": ("online_libs", None),
    "lgaud": ("headset", None),
    "libgcc": ("system_libs", None),
    "game": ("engine", "system"),  # src/lib/game: one cMatrix constructor
}

# Catch-all folders (src/main/*.c, src/asm/*.s, src/lib/*.c): the path names
# no library, so the unit's symbols decide: the first rule matching any of
# its function names wins; a unit no rule matches is unclassified.
SYMBOL_RULES = [
    # CodeWarrior C++ runtime: startup, exception handling, global destructors
    (r"_start|_root|std_dthandler|__register_global_object|FunctionList_CallEach|__Decode.*|__end__catch"
     r"|__ThrowHandler|FindException.*|__unexpected|std_bad_exception.*|FindMostRecentException|UnwindStack"
     r"|NextAction|__TransferControl|__SkipUnwindInfo|__FindExceptionTable|__SetupFrameInfo|__PopStackFrame",
     ("system_libs", None)),
    # game line-of-sight code that sits outside src/SFOGame
    (r"cLos.*|cCollisionModelList_.*|cArray_FixedCapacity_cGOBJPtr_.*|nArray_InitSlots_cGOBJPP_.*"
     r"|details_compressed_pair_imp_cAllocator_node_node_base_1_second_void", ("game_outside", "physics")),
    (r"Math_Fabs", ("engine", "system")),
    (r"cDmaMan_.*", ("engine", "graphics")),
    (r"SFOLobby_.*", ("lobby", None)),
    # Medius / DME / SCE-RT online SDK, its crypto and its voice codecs
    (r"MGCL.*|Medius.*|KM_.*|rt_.*|Net[A-Z].*|Grid.*|UPnP_.*|DorkFunk|reloadMT|ScrambleSeed|lint.*"
     r"|md5.*|SHS.*|SHAtoByte|longReverse|AcceptClientPacketHandler|FieldUpdatePacketHandler"
     r"|UpdateClientStatusPacketHandler|CheckFieldsForUpdate|SendClientDataStreams|gVideoOut"
     r"|InitializeAudio|UpdateAudio|UpdatePlayers|AudioSendToPlayer|AddSequence|GetVDataBytes"
     r"|Nelly.*|nem.*|nci.*|Fft|InverseFft|Unpack|InverseUnpack|EliminateSmallP0|VoicingLD|FftSumCosOlAdd"
     r"|FftTripleSumCosOlAdd|rFft_.*|PostFilter|EstOnset|powerpoly_.*|ApplyCustomVoiceFont|DotProd"
     r"|gsm.*|lpc10.*", ("online_libs", None)),
    # Sony SDK: kernel, SIF, libc, memory card, network config and sockets
    (r"_?sce.*|sce_.*|_rix_.*|RFU000_FullReset|_?Copy_void.*|GetEntryAddress_void.*|setup_void.*|PutTLBEntry"
     r"|iSetTLBEntry|func_00115E04|EIntr|FindAddress|SetT2|InitTLB32MB|_printf|_iopnotify|_request_end_void.*"
     r"|Libc_.*|mem(chr|cmp|cpy|move|set)|str(cat|chr|cmp|cpy|len|ncat|ncmp|ncpy)|_GetGsDxDyOffset"
     r"|_sysbitNext|_alalcInit|_initSeqAgain|_ErrMessage|_sequenceScalableExtension|_sceMc.*|_sceMcp.*"
     r"|func_002BAA20|func_002BBBB0|basic_thread|SyncDma.*|_get_free_slot|mc2fat_.*|initialize_mc2_socket"
     r"|create_mc2_socket|delete_mc2_socket|my_(open|read|close)|frombcd|libnetb_.*|mem_alloc|mem_free"
     r"|__sceNetGlue.*", ("system_libs", None)),
]
SYMBOL_RULES = [(re.compile(pattern), result) for pattern, result in SYMBOL_RULES]

# Static initialisers (src/main/sinit/StaticInit_<file>.c) belong to <file>;
# these files exist only as initialisers in the report, so their owner is
# given here (all are SFOLib or SFOGame names from the prototype symbols).
SINIT_KINDS = {
    "gamePhysics": "game_outside", "globals": "game_outside", "gameEventMsg": "game_outside",
    "camera": "engine", "los": "engine", "sfoglobals": "engine", "sfomath": "engine", "lib_msg": "engine",
    "EnableMsg": "engine", "guiConstants": "game_outside", "wpnEnums": "game_outside",
    "NetCalloutMsgName": "game_outside", "NetTransferRecvMsgName": "engine", "NetLevelInfoMsgName": "engine",
    "GuiObjectivesFactory": "game_outside", "GuiSubTitleDisplayFactory": "game_outside",
    "GuiEndGameObjectivesFactory": "game_outside", "GuiEndGameStatisticsFactory": "game_outside",
    "GuiMapScreenFactory": "game_outside", "RegisterActivateBodyToss": "game_outside",
    "devices": "engine", "moveMsg": "engine",
}

# Ids each owner kind adds (the subsystem is added separately).
OWNER_TAGS = {
    "game": [], "game_outside": [], "engine": ["engine"], "lobby": ["lobby"],
    "online_libs": ["online_libs", "middleware"], "sound_lib": ["sound_lib", "middleware"],
    "system_libs": ["system_libs", "middleware"], "headset": ["middleware"],
    "data": ["data"], "unknown": ["unclassified"],
}
# Subsystem fixed by the owner, as in the PSP reports (lobby and online
# libraries are online play, 989snd is sound, SDK and runtime have none).
OWNER_SUBSYSTEM = {
    "lobby": "online_play", "online_libs": "online_play", "headset": "online_play",
    "sound_lib": "audio", "system_libs": None, "data": None, "unknown": None,
}


def base_name(filename):
    """File name without extension and without the split's _<n> / _<ADDR> suffix."""
    stem = filename.rsplit(".", 1)[0]
    return re.sub(r"_(\d+|[0-9A-F]{6})$", "", stem)


def subsystem(base):
    for sub, pattern in SUBSYSTEM_RULES:
        if pattern.fullmatch(base):
            return sub
    return "unclassified"


def by_symbol(unit):
    functions = unit.get("functions") or []
    if not functions:
        # a data word kept with hand-written assembly (no code of its own)
        code = int(unit.get("measures", {}).get("total_code", 0))
        return ("unknown" if code else "data"), None
    names = [f["name"] for f in functions]
    for pattern, result in SYMBOL_RULES:
        if any(pattern.fullmatch(n) for n in names):
            return result
    return "unknown", None


def owner_and_subsystem(unit, sinit_kinds):
    """(owner kind, subsystem id or None) of one unit."""
    name = unit["name"]
    path = unit.get("metadata", {}).get("source_path", "")
    parts = path.split("/")
    if not path:
        # units the region tool adds: data/pal, data/kor, regional/*
        if name.startswith("data/") or name == "regional/unassigned":
            return "data", None
        return "unknown", None
    if len(parts) < 3:
        return "unknown", None
    if parts[1] == "data":
        return "data", None
    if parts[1] == "SFOGame":
        folder = parts[-2] if len(parts) > 4 else None  # src/SFOGame/Source/npc/func_x.c
        return "game", subsystem(folder or base_name(parts[-1]))
    if parts[1] == "Libs":
        if parts[2] == "989snd":
            return "sound_lib", None
        if parts[2] == "SFOLobby":
            return "lobby", None
        return "engine", subsystem(base_name(parts[-1]))
    if parts[1] == "CW_PS2Support":
        return "system_libs", None
    if parts[1] in ("lib", "main") and len(parts) > 3:
        if parts[1] == "main" and parts[2] == "sinit":
            base = base_name(parts[-1])[len("StaticInit_"):]
            return sinit_kinds.get(base, "unknown"), subsystem(base)
        return LIB_DIRS.get(parts[2], ("system_libs", None))
    # src/lib/*.c, src/main/*.c, src/asm/*.s
    return by_symbol(unit)


def classify(unit, sinit_kinds):
    """New category ids of one unit (owner ids first, then subsystem, then extras)."""
    kind, sub = owner_and_subsystem(unit, sinit_kinds)
    tags = list(OWNER_TAGS[kind])
    if kind in OWNER_SUBSYSTEM:
        sub = OWNER_SUBSYSTEM[kind]
    elif sub is None:
        sub = "unclassified"
    if sub and sub not in tags:
        tags.append(sub)
    if unit.get("metadata", {}).get("source_path", "").startswith("src/asm/"):
        tags.append("hand")
    return tags


def sinit_owner_kinds(units):
    kinds = dict(SINIT_KINDS)
    for unit in units:
        parts = unit.get("metadata", {}).get("source_path", "").split("/")
        if len(parts) > 3 and parts[1] in ("SFOGame", "Libs") and parts[2] != "989snd":
            owner = {"SFOGame": "game_outside"}.get(parts[1]) or ("lobby" if parts[2] == "SFOLobby" else "engine")
            kinds.setdefault(base_name(parts[-1]), owner)
    return kinds


def percent(a, b):
    return 100.0 if not b else round(100.0 * a / b, 6)


def sum_measures(members):
    """objdiff v2 measures of a group of units (sums of the unit measures)."""
    t = {k: 0 for k in ("total_code", "matched_code", "total_data", "matched_data", "total_functions",
                         "matched_functions", "complete_code", "complete_data", "total_units", "complete_units")}
    fuzzy = 0.0
    for m in members:
        for k in t:
            t[k] += int(m.get(k, 0))
        fuzzy += float(m.get("fuzzy_match_percent", 0.0)) * int(m.get("total_code", 0))
    return {
        "fuzzy_match_percent": 100.0 if not t["total_code"] else round(fuzzy / t["total_code"], 6),
        "total_code": str(t["total_code"]), "matched_code": str(t["matched_code"]),
        "matched_code_percent": percent(t["matched_code"], t["total_code"]),
        "total_data": str(t["total_data"]), "matched_data": str(t["matched_data"]),
        "matched_data_percent": percent(t["matched_data"], t["total_data"]),
        "total_functions": t["total_functions"], "matched_functions": t["matched_functions"],
        "matched_functions_percent": percent(t["matched_functions"], t["total_functions"]),
        "complete_code": str(t["complete_code"]), "complete_code_percent": percent(t["complete_code"], t["total_code"]),
        "complete_data": str(t["complete_data"]), "complete_data_percent": percent(t["complete_data"], t["total_data"]),
        "total_units": t["total_units"], "complete_units": t["complete_units"],
    }


def is_new(cid):
    return cid in NEW_IDS or bool(OLD_DRAFT.fullmatch(cid)) or cid == "hand"


def apply(report):
    """Tag every unit and (re)build the new categories; returns the report."""
    units = report["units"]
    sinit_kinds = sinit_owner_kinds(units)
    members = {cid: [] for cid in NEW_IDS}
    for unit in units:
        meta = unit.setdefault("metadata", {})
        old = [c for c in meta.get("progress_categories", []) if not is_new(c)]
        new = classify(unit, sinit_kinds)
        meta["progress_categories"] = old + new
        for cid in new:
            members[cid].append(unit.get("measures", {}))
    kept = [c for c in report.get("categories", []) if not is_new(c["id"])]
    for cat in kept:
        if cat["id"] == GAME[0]:
            cat["name"] = GAME[1]
    added = [{"id": cid, "name": name, "measures": sum_measures(members[cid])}
             for cid, name in SCHEME]  # all of them, so every report has the same list
    report["categories"] = kept + added
    return report


def check(report, path="report"):
    """Consistency of the tags: one subsystem at most, middleware covers its
    parts, game and library sources have an owner, and each new category is
    the sum of its units."""
    for unit in report["units"]:
        tags = unit.get("metadata", {}).get("progress_categories", [])
        subs = [c for c in tags if c in SUBSYSTEM_IDS]
        if len(subs) > 1:
            raise ValueError(f"{path}: unit {unit['name']} has subsystems {subs}")
        if any(c in tags for c in ("online_libs", "sound_lib", "system_libs")) and "middleware" not in tags:
            raise ValueError(f"{path}: unit {unit['name']} is a middleware part without middleware")
        src = unit.get("metadata", {}).get("source_path", "")
        if src.startswith("src/SFOGame/") and "game" not in tags:
            raise ValueError(f"{path}: SFOGame unit {unit['name']} lost its game tag")
        if src.startswith("src/Libs/") and not {"engine", "lobby", "sound_lib"} & set(tags):
            raise ValueError(f"{path}: library unit {unit['name']} has no owner")
    fields = ("total_code", "matched_code", "total_data", "matched_data", "total_functions", "matched_functions")
    for cat in report["categories"]:
        if cat["id"] not in NEW_IDS:
            continue
        for field in fields:
            total = sum(int(u["measures"].get(field, 0)) for u in report["units"]
                        if cat["id"] in u["metadata"].get("progress_categories", []))
            if total != int(cat["measures"].get(field, 0)):
                raise ValueError(f"{path}: category {cat['id']} {field} is not the sum of its units")


def write_report(path, report):
    text = json.dumps(report, separators=(",", ":")) + "\n"
    if len(text) < 100 or not report.get("units"):
        raise ValueError(f"{path}: refusing to write an empty report")
    tmp = Path(str(path) + ".tmp")
    tmp.write_text(text, encoding="utf-8", newline="\n")
    os.replace(tmp, path)


def summary(path, report):
    print(path)
    for cat in report["categories"]:
        m = cat["measures"]
        print(f"  {cat['id']:<16} {m['matched_functions']:>6}/{m['total_functions']:<6} functions "
              f"{float(m['matched_code_percent']):7.2f}% code  {cat['name']}")


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("reports", nargs="+", type=Path)
    ap.add_argument("--check", action="store_true", help="verify the tags; change nothing")
    ap.add_argument("-q", "--quiet", action="store_true")
    args = ap.parse_args()
    for path in args.reports:
        report = json.loads(path.read_text(encoding="utf-8"))
        if report.get("version") != 2 or not report.get("units"):
            sys.exit(f"{path}: not an objdiff v2 report")
        if args.check:
            expected = json.dumps(apply(json.loads(json.dumps(report))), sort_keys=True)
            if expected != json.dumps(report, sort_keys=True):
                sys.exit(f"{path}: categories are missing or stale; run tools/report_categories.py {path}")
        else:
            apply(report)
        try:
            check(report, path)
        except ValueError as exc:
            sys.exit(str(exc))
        if not args.check:
            write_report(path, report)
        if not args.quiet:
            summary(path, report)


if __name__ == "__main__":
    main()
