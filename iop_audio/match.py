"""Compare target-ABI functions and, with IOP GCC, complete LIBSD and SDRDRV modules."""
from io import BytesIO
from pathlib import Path
import argparse
import re
import subprocess
import sys

from elftools.elf.elffile import ELFFile

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT))
from tools.disc_progress import Disc
from iop_audio.sdr_irx import build_irx, relocation_entries

TARGETS = {
    "989NOMID": {"grain_stop": (0x5174, 8), "grain_end": (0x5ADC, 32),
                 "grain_wait": (0x5900, 60), "shared_get": (0x45C0, 44),
                 "shared_set": (0x45EC, 44), "seed_random": (0xBB08, 16),
                 "wave_off": (0x21A0, 8), "wave_lookup": (0x21A8, 28),
                 "get_load_status": (0x7D50, 16), "get_level": (0xCA88, 16),
                 "get_tick": (0xFC4C, 16), "set_tick": (0xFC5C, 12),
                 "get_voice_lock": (0x185CC, 16), "set_pan_table": (0xBB18, 12),
                 "get_voice_mask_a": (0x19454, 28), "get_voice_mask_b": (0x19470, 28)},
    "LIBSD": {"irq_arg": (0x3EC8, 16), "transfer_arg": (0x3E68, 24),
              "transfer_callback": (0x3DF0, 60), "transfer_handler": (0x3E2C, 60),
              "irq_callback": (0x3E80, 32), "irq_handler": (0x3EA0, 40),
              "sd_write_pair": (0x110, 44), "sd_copy": (0xB90, 44),
              "sd_reset_state": (0x4570, 28)},
    "SDRDRV": {},
    "LGAUD": {"lg_mode_value": (0x4368, 28), "lg_mode_index": (0x431C, 76),
              "lg_get_status": (0x82B8, 16),
              "lg_summary": (0x22E8, 24), "lg_has_flag": (0x4718, 28)},
}
IOP_ONLY = {
    "LGAUD": {"lg_min": (0x4190, 24), "lg_max": (0x41A8, 24), "lg_abs": (0x41C0, 24),
              "lg_disconnect": (0x4B8, 64), "lg_export6": (0x2C68, 32),
              "lg_ready": (0x20BC, 80), "lg_mode_mask": (0x4300, 28),
              "lg_begin_record": (0x4588, 108), "lg_advance_record": (0x45F4, 200),
              "lg_find_record": (0x46BC, 92), "lg_export5": (0x2A80, 32),
              "lg_descriptor_bit": (0x5538, 88), "lg_copy_fields": (0x22B8, 48),
              "lg_alloc": (0x40C0, 72), "lg_free": (0x4108, 68), "lg_complete": (0x41D8, 48),
              "lg_control": (0x4208, 236),
              "lg_clear_stream": (0x6530, 72), "lg_wait_second": (0x7A90, 36),
              "lg_wait_first": (0x7AB4, 36)},
    "LIBSD": {"sd_set_param": (0x3660, 92), "sd_get_param": (0x36BC, 96),
              "sd_set_addr": (0x378C, 100), "sd_get_addr": (0x37F0, 160),
              "sd_get_effect": (0xBBC, 112),
              "sd_set_switch": (0x371C, 56), "sd_get_switch": (0x3754, 56),
              "sd_effect_end": (0x1100, 40)},
}
CORE_TEXT = {"sd_set_digital": (0x3AE0, 304), "sd_set_core_bit": (0x3C10, 156),
             "sd_set_core": (0x3CAC, 180), "sd_get_core": (0x3D60, 144)}
VOICE_TEXT = {"sd_irq_dispatch": (0x3EE0, 292), "sd_init_voices": (0x4004, 768),
              "sd_init_state": (0x4304, 620), "sd_reset_state": (0x4570, 28),
              "sd_init": (0x458C, 224), "sd_quit": (0x466C, 184)}
SETUP_TEXT = {"sd_setup_bus": (0x1550, 152), "sd_setup_output": (0x15E8, 80),
              "sd_setup_cores": (0x1638, 600)}
HARDWARE_TEXT = {"sd_sync": (0x1E60, 28), "sd_reset_hardware": (0x1E7C, 496),
                 "sd_clear_mode": (0x206C, 40), "sd_set_mode": (0x2094, 48),
                 "sd_delay_tick": (0x20C4, 92), "sd_delay": (0x2120, 72)}
SD_COMMANDS = {
    "entry": {"sd_entry": (0xB0, 92)},
    "effect_registers": {"sd_effect_registers": (0x13C, 1312)},
    "effect": {"sd_effect_clear": (0x660, 552)},
    "effect_next": {"sd_effect_next": (0x888, 244)},
    "effect_async": {"sd_effect_async": (0x97C, 528)},
    "reverb": {"sd_set_effect": (0xC2C, 1236)},
    "reverb_mode": {"sd_effect_mode": (0x1128, 600)},
    "reverb_depth": {"sd_effect_depth": (0x1380, 456)},
    "voice_transfer": {"sd_voice_transfer": (0x1890, 588)},
    "voice_status": {"sd_voice_status": (0x1AE0, 248), "sd_stop_transfer": (0x1BD8, 60)},
    "transfer": {"sd_block_transfer": (0x1C20, 540), "sd_block_status": (0x1E3C, 36)},
    "dma": {"sd_transfer": (0x2168, 1204)},
    "pio": {"write_pio": (0x261C, 412)},
    "transfer_irq": {"sd_transfer_irq": (0x27B8, 960)},
    "block": {"block_position": (0x2B78, 148), "write_block": (0x2C0C, 552),
              "read_block": (0x2E34, 460)},
    "batch_send": {"send_batch": (0x3000, 188)},
    "batch": {"sd_batch": (0x30BC, 492)},
    "batch_extended": {"sd_batch_ex": (0x32A8, 940)},
    "pitch": {"sd_note_to_pitch": (0x3890, 276)},
    "pitch_note": {"sd_pitch_to_note": (0x39A4, 316)},
}
SD_SOURCES = {"voice_transfer": "transfer", "voice_status": "transfer",
              "transfer_irq": "dma", "batch_send": "batch", "batch_extended": "batch",
              "pitch_note": "pitch", "effect_registers": "effect", "effect_next": "effect",
              "effect_async": "effect", "reverb_mode": "reverb", "reverb_depth": "reverb"}
LIBSD_UNITS = {"core": CORE_TEXT, "voice": VOICE_TEXT,
               "setup": SETUP_TEXT, "hardware": HARDWARE_TEXT, **SD_COMMANDS}
SD_LEAVES = {**TARGETS["LIBSD"], **IOP_ONLY["LIBSD"]}
SD_LEAF_ORDER = sorted(SD_LEAVES.keys() - VOICE_TEXT.keys(), key=SD_LEAVES.get)
SD_TEXT = {**SD_LEAVES, **{name: extent for unit in LIBSD_UNITS.values() for name, extent in unit.items()}}
SDR_TEXT = {"sdr_start": (0, 0x284), "sdr_stop": (0x284, 0x11C),
            "sdr_entry": (0x3A0, 52), "sdr_priorities": (0x3D4, 260),
            "sdr_rpc_start": (0x4E0, 168), "dispatch": (0x588, 0x840),
            "register_command": (0xDC8, 68), "callback_loop": (0xE10, 284),
            "sdr_notify_first": (0xF2C, 64), "sdr_notify": (0xF6C, 64),
            "sdr_notify_arg": (0xFAC, 68), "callback_start": (0xFF0, 132)}
LG_CLASS = {"lg_classify": (0x5590, 188)}
LG_RPC = {"lg_dispatch": (0x1E94, 552)}
LG_DEVICE = {"lg_notify_devices": (0, 188), "lg_free_device": (0xBC, 204),
             "lg_endpoint_cost": (0x188, 244), "lg_select_endpoint": (0x27C, 216),
             "lg_probe": (0x354, 356), "lg_poll_callback": (0x4F8, 72),
             "lg_compare_string": (0x540, 240), "lg_search_string": (0x630, 240),
             "lg_configure_device": (0x720, 892), "lg_remove_device": (0xA9C, 144),
             "lg_process_command": (0xB2C, 100), "lg_worker": (0xB90, 284), "lg_start_worker": (0xCAC, 160),
             "lg_collect_banks": (0xD4C, 1120), "lg_connect": (0x11AC, 1104),
             "lg_compare_option": (0x15FC, 232), "lg_module_info": (0x16E4, 80),
             "lg_option": (0x1734, 340), "lg_unload": (0x1888, 188),
             "lg_entry": (0x1944, 1244), "lg_rpc_thread": (0x1E20, 116),
             "lg_find_device": (0x210C, 124), "lg_nth_device": (0x2188, 120),
             "lg_lookup": (0x2200, 184), "lg_export18": (0x2300, 128),
             "lg_export4": (0x2380, 620), "lg_open_bank": (0x25EC, 588), "lg_request": (0x2838, 584),
             "lg_set_notification": (0x2AA0, 36), "lg_reset_status": (0x82C8, 12), "lg_close_all": (0x2AC4, 128),
             "lg_close": (0x2B44, 292), "lg_detach_all": (0x2C88, 228),
             "lg_wake_workers": (0x2D6C, 128), "lg_export21": (0x2DEC, 304),
             "lg_export19": (0x2F1C, 164), "lg_export20": (0x2FC0, 164),
             "lg_operation_a": (0x3064, 296), "lg_operation_b": (0x322C, 320),
             "lg_export11": (0x318C, 80), "lg_export12": (0x31DC, 80),
             "lg_export13": (0x336C, 80), "lg_export14": (0x33BC, 80), "lg_export15": (0x340C, 80),
             "lg_export7": (0x345C, 548), "lg_export8": (0x3680, 528), "lg_export22": (0x3890, 524),
             "lg_export9": (0x3A9C, 96), "lg_export10": (0x3AFC, 192), "lg_control_args": (0x3BBC, 64),
             "lg_apply_controls": (0x3BFC, 888),
             "lg_build_feature": (0x4384, 516), "lg_send_feature": (0x4734, 200),
             "lg_apply_feature": (0x47FC, 408), "lg_update_control": (0x4994, 112),
             "lg_read_feature": (0x4A04, 392), "lg_get_control": (0x4B8C, 112),
             "lg_query_features": (0x4BFC, 1032), "lg_parse_stream": (0x50BC, 1068),
             "lg_add_descriptor": (0x5010, 172), "lg_descriptor_index": (0x54E8, 80),
             "lg_add_feature": (0x564C, 320), "lg_walk_node": (0x578C, 1356),
             "lg_walk_terminal": (0x5CD8, 108), "lg_find_terminals": (0x5D44, 184),
             "lg_parse_descriptor": (0x5DFC, 1392), "lg_copy": (0x82E0, 1852),
             "lg_command": (0x3F74, 224), "lg_command_one": (0x4054, 48), "lg_command_two": (0x4084, 48),
             "lg_init_stream": (0x6370, 448), "lg_destroy_stream": (0x6578, 148), "lg_write_ring": (0x660C, 188),
             "lg_decode_mono16": (0x66C8, 460), "lg_decode_stereo16": (0x6894, 584),
             "lg_decode_mono8": (0x6ADC, 536), "lg_decode_stereo8": (0x6CF4, 560),
             "lg_publish_bytes": (0x6F24, 84), "lg_write_full": (0x6F78, 92),
             "lg_write_adpcm": (0x6FD4, 224), "lg_receive_packets": (0x70B4, 236),
             "lg_write_partial": (0x71A0, 148), "lg_write_adpcm_partial": (0x7234, 328),
             "lg_read_full": (0x737C, 248), "lg_read_partial": (0x7474, 296),
             "lg_next_samples": (0x759C, 100),
             "lg_next_bytes": (0x7600, 48), "lg_prepare_packets": (0x7630, 520),
             "lg_prepare_single": (0x7838, 300), "lg_consume_bytes": (0x7964, 144), "lg_return_bytes": (0x79F4, 156),
             "lg_init_queue": (0x7AE0, 156), "lg_stop_stream": (0x7B7C, 160),
             "lg_destroy_queue": (0x7C1C, 96), "lg_finish_transfer": (0x7C7C, 96),
             "lg_complete_first": (0x7CDC, 176), "lg_first_callback": (0x7D8C, 104),
             "lg_start_first": (0x7DF4, 364), "lg_second_callback": (0x7F60, 288),
             "lg_start_second": (0x8080, 336), "lg_accumulate_word": (0x81D0, 232),
             "lg_scale": (0x414C, 68)}
LG_SWITCHES = {"lg_add_descriptor": 0x9000, "lg_walk_node": 0x9060, "lg_parse_descriptor": 0x9080}
LG_LINKED = ("lg_disconnect", "lg_ready", "lg_copy_fields", "lg_summary", "lg_export5", "lg_export6",
             "lg_export9", "lg_export10", "lg_export19", "lg_export20", "lg_process_command",
             "lg_min", "lg_max", "lg_abs", "lg_reset_status", "lg_set_notification", "lg_add_descriptor",
             "lg_free", "lg_mode_mask", "lg_mode_index", "lg_mode_value", "lg_has_flag", "lg_clear_stream",
             "lg_descriptor_index", "lg_find_record", "lg_find_device", "lg_nth_device",
             "lg_find_terminals", "lg_begin_record", "lg_advance_record", "lg_descriptor_bit",
             "lg_finish_transfer", "lg_write_ring", "lg_write_full", "lg_read_full", "lg_receive_packets",
             "lg_stop_stream", "lg_poll_callback", "lg_close_all", "lg_detach_all", "lg_wake_workers", "lg_export21",
             "lg_destroy_queue", "lg_destroy_stream", "lg_control_args", "lg_free_device", "lg_compare_option", "lg_unload",
             "lg_publish_bytes", "lg_next_samples", "lg_next_bytes", "lg_wait_second", "lg_wait_first",
             "lg_first_callback", "lg_get_status", "lg_accumulate_word", "lg_compare_string", "lg_init_stream")
LG_TEXT = {**TARGETS["LGAUD"], **IOP_ONLY["LGAUD"], **LG_DEVICE}
IOP_MATCHED = {*SD_TEXT, *SDR_TEXT, *LG_LINKED, *LG_CLASS}
MATCHED = {"grain_stop", "grain_end", "grain_wait", "irq_arg", "transfer_arg", "lg_mode_value",
           "shared_get", "shared_set", "seed_random", "wave_lookup", "lg_get_status", "lg_summary",
           "sd_write_pair", "sd_reset_state", "lg_has_flag", "wave_off", "get_load_status",
           "get_level", "get_tick", "set_tick", "get_voice_lock", "set_pan_table",
           "get_voice_mask_a", "get_voice_mask_b", "lg_mode_index"}
GLOBALS = {"irq_argument": 0x52E4, "irq_function": 0x52DC,
           "sd_registers": 0x4950, "effects": 0x52A0,
           "transfer_callbacks": 0x5970, "transfer_handlers": 0x52E8,
           "irq_handler_function": 0x52E0, "transfer_arguments": 0x52FC,
           "mode_values": 0x8FE8, "mode_masks": 0x8FE0, "lg_status": 0x9160,
           "lg_request": 0x2838, "lg_close": 0x2B44, "lg_usb_get_private": 0x8AD4,
           "lg_suspend": 0x8B44, "lg_resume": 0x8B4C,
           "lg_mutex": 0x90C0,
           "lg_alloc_sys": 0x8B18, "lg_free_sys": 0x8B20, "lg_set_event": 0x8D0C,
           "lg_usb_transfer": 0x8AEC, "lg_clear_event": 0x8D14, "lg_wait_event": 0x8D1C, "lg_poll_event": 0x8D24,
           "lg_wait_sema": 0x8D60, "lg_signal_sema": 0x8D58,
           "shared_regs": 0x1D810, "random_seed": 0x1DBE8, "wave_table": 0x1C7F0,
           "sd_ports": 0x5150, "sd_state": 0x52D0, "sd_flag": 0x52D8,
           "load_status": 0x1D96C, "level": 0x1E190, "tick": 0x1E218,
           "voice_lock": 0x1E3B0, "pan_table": 0x1DBEC,
           "voice_mask_a": 0x1E564, "voice_mask_b": 0x1E56C}


def link_sd_layout(iop, ld, work):
    tables = []
    for name, count, steps in (("semitones", 12, 12), ("fractions", 128, 1536)):
        tables.extend([f".globl {name}", name + ":"])
        for i in range(count):
            tables.append(f".half {int(32768 * 2 ** (i / steps))}")
    (work / "sd_pitch_tables.inc").write_text("\n".join(tables) + "\n")
    subprocess.run([iop / "iop-as", "-EL", "-mips1", "-mcpu=r3000", "-G0", "-o", "sd_tables.o"],
                   input=Path(__file__).with_name("sd_tables.s").read_bytes(), cwd=work, check=True)
    subprocess.run([ld, "-EL", "--emit-relocs", "-T", Path(__file__).with_name("sd_layout.ld").resolve(),
                    "-o", "sd_layout.elf", "sd_tables.o",
                    *(f"leaf_{name}.o" for name in SD_LEAF_ORDER),
                    *(unit + ".o" for unit in LIBSD_UNITS)],
                   cwd=work, check=True)
    return ELFFile(BytesIO((work / "sd_layout.elf").read_bytes()))


def compile_lg_device(iop, ld, work, ee_cc1):
    source = subprocess.check_output(["cpp", "-P", "-nostdinc", str(Path(__file__).with_name("lg_device.c"))])
    asm = compile_c(iop / "cc1", source, "-O2", "-mno-split-addresses")
    services = {"lg_slots": 0xA290, "lg_change": 0x90C8, "lg_usb_open": 0x8ADC,
                "lg_next_slot": 0x90D8, "lg_wait_event": 0x8D1C,
                "lg_descriptors": 0x91D0, "lg_records": 0x9410, "lg_record_counts": 0x90A8,
                "lg_endpoint_count": 0x90B8, "lg_interface_count": 0x90BC, "lg_interfaces": 0xA2B0,
                "lg_classify": 0x5590, "lg_descriptor_bit": 0x5538, "lg_usb_set_private": 0x8ACC,
                "lg_create_event": 0x8CFC, "lg_begin_record": 0x4588, "lg_advance_record": 0x45F4,
                "lg_exit_delete_thread": 0x8CB8, "lg_vendor_46d": 0x8DB0, "lg_vendor_672": 0x8DC0,
                "lg_vendor_54c": 0x8DCC, "lg_vendor_12ba": 0x8DD4, "lg_product_key": 0x8DE8,
                "lg_next_handle": 0x912C, "lg_copy_fields": LG_TEXT["lg_copy_fields"][0],
                "lg_summary": LG_TEXT["lg_summary"][0],
                "lg_priority": 0x90CC, "lg_rpc_thread_id": 0x9128, "lg_max_stream": 0x90EC,
                "lg_stream_limit": 0x90F0, "lg_rpc_buffer": 0x90F4, "lg_module_name": 0x90DC,
                "lg_version_string": 0x90E4, "lg_check": 0x90B4, "lg_signature": 0x90B0,
                "lg_exports": 0x8A20, "lg_driver": 0x90F8, "lg_rpc_server": 0x9188, "lg_rpc_queue": 0x9170,
                "lg_adjust": 0x8E40, "lg_priority_key": 0x8E58, "lg_rpc_key": 0x8E60,
                "lg_limit_key": 0x8E68, "lg_usb_name": 0x8E74, "lg_banner": 0x8E80,
                "lg_no_rpc": 0x8EA0, "lg_rpc_size": 0x8EC8, "lg_no_buffer": 0x8EF8, "lg_old_usb": 0x8F2C,
                "lg_modload18": 0x8BA4, "lg_modload17": 0x8B9C, "lg_length": 0x8C74,
                "lg_parse_number": 0x8C7C, "lg_printf": 0x8C40, "lg_register_exports": 0x8B70,
                "lg_release_exports": 0x8B78, "lg_usb_register": 0x8AB4, "lg_usb_unregister": 0x8ABC,
                "lg_create_thread": 0x8CA0, "lg_start_thread": 0x8CB0, "lg_terminate_thread": 0x8CC0,
                "lg_delete_thread": 0x8CA8, "lg_thread_id": 0x8CD0, "lg_init_rpc": 0x8BC8,
                "lg_set_queue": 0x8BD8, "lg_rpc_loop": 0x8BE0, "lg_dispatch": 0x1E94,
                "lg_register_rpc": 0x8BD0, "lg_remove_rpc": 0x8BE8, "lg_remove_queue": 0x8BF0,
                "lg_max": LG_TEXT["lg_max"][0],
                "lg_abs": LG_TEXT["lg_abs"][0], "lg_usb_descriptor": 0x8AC4, "lg_fold": 0x8C64,
                "lg_usb_buffer": 0x93D0, "lg_usb_transfer": GLOBALS["lg_usb_transfer"],
                "lg_destination": 0x90C4, "lg_workers": 0x90D0, "lg_shutdown": 0x90D4,
                "lg_notifications": 0x8D70, "lg_suspend": GLOBALS["lg_suspend"], "lg_resume": GLOBALS["lg_resume"],
                "lg_send_dma": 0x8C14, "lg_dma_status": 0x8C1C, "lg_yield": 0x8CC8, "lg_delay_thread": 0x8CD8,
                "lg_delete_event": 0x8D04, "lg_clear_event": GLOBALS["lg_clear_event"], "lg_control": LG_TEXT["lg_control"][0],
                "lg_usb_close": 0x8AE4, "lg_submit_packets": 0x8AF4,
                "lg_min": LG_TEXT["lg_min"][0], "lg_predictors": 0x9130,
                "lg_scale": LG_TEXT["lg_scale"][0], "lg_fill": 0x8C6C, "lg_status": GLOBALS["lg_status"],
                "lg_wait_first": LG_TEXT["lg_wait_first"][0], "lg_wait_second": LG_TEXT["lg_wait_second"][0],
                "lg_descriptor_count": 0x90A0, "lg_descriptor_array": 0x90A4, "lg_record_map": 0xA210,
                "lg_mode_index": LG_TEXT["lg_mode_index"][0], "lg_find_record": LG_TEXT["lg_find_record"][0],
                "lg_alloc": LG_TEXT["lg_alloc"][0], "lg_free": LG_TEXT["lg_free"][0],
                "lg_create_sema": 0x8D48, "lg_delete_sema": 0x8D50, "lg_mutex": GLOBALS["lg_mutex"],
                "lg_wait_sema": GLOBALS["lg_wait_sema"], "lg_signal_sema": GLOBALS["lg_signal_sema"],
                "lg_set_event": GLOBALS["lg_set_event"], "lg_ready": LG_TEXT["lg_ready"][0],
                "lg_clear_stream": LG_TEXT["lg_clear_stream"][0]}
    # The behavioral image runs outside retail text, with internal calls resolved
    # to the reconstructed functions even when their sizes differ from retail.
    assemble(iop / "iop-as", asm, work, "lg_device.o")
    # Schedule the return-address load in the stride load delay, still using MIPS I.
    source = subprocess.check_output(["cpp", "-P", "-nostdinc", str(Path(__file__).with_name("lg_clock.c"))])
    clock = compile_c(iop / "cc1", source, "-O2", "-mno-split-addresses", cpu="r4100")
    assemble(iop / "iop-as", clock, work, "lg_clock.o")
    # These functions use $at for the high half of global stores.
    stores = ("lg_reset_status", "lg_set_notification", "lg_unload", "lg_rpc_thread", "lg_accumulate_word")
    source = subprocess.check_output(["cpp", "-P", "-nostdinc", str(Path(__file__).with_name("lg_globals.c"))])
    store_asm = compile_c(iop / "cc1", source, "-O2", "-msplit-addresses", use_at=True)
    assemble(iop / "iop-as", b".set noat\n" + store_asm, work, "lg_globals.o")
    # The local label table precedes .ent, so assemble the whole translation unit.
    source = subprocess.check_output(["cpp", "-P", "-nostdinc", str(Path(__file__).with_name("lg_descriptor.c"))])
    descriptor = compile_c(iop / "cc1", source, "-O2", "-mno-split-addresses")
    descriptor = re.sub(rb"(?m)^[ \t]*\.text[ \t]*$", b'.section .leaf.lg_add_descriptor,"ax"', descriptor)
    assemble(iop / "iop-as", descriptor, work, "leaf_lg_add_descriptor.o")
    # EE GCC can emit a signed MIPS I divide without GAS's extra overflow trap.
    source = subprocess.check_output(["cpp", "-P", "-nostdinc", str(Path(__file__).with_name("lg_scale.c"))])
    scale = compile_c(ee_cc1, source, "-O1", "-mno-split-addresses", schedule_after_reload=True)
    assemble_leaf(iop / "iop-as", scale, work, "lg_scale")
    helpers = ("lg_ready", "lg_clear_stream", "lg_min", "lg_scale", "lg_wait_first", "lg_wait_second",
               "lg_abs", "lg_mode_index", "lg_find_record", "lg_max", "lg_copy_fields", "lg_summary",
               "lg_begin_record", "lg_advance_record", "lg_descriptor_bit", "lg_add_descriptor")
    subprocess.run([ld, "-EL", "-Ttext", "0x2B000", "-e", "lg_init_stream",
                    *(f"--defsym={key}={value}" for key, value in services.items() if key not in helpers and key != "lg_classify"),
                    "--section-start=.rodata=0x29F00",
                    f"--defsym=lg_poll_event={GLOBALS['lg_poll_event']}",
                    *(f"--section-start=.leaf.{key}={0x2A000 + i * 256:#x}" for i, key in enumerate(helpers)),
                    "-o", "lg_device.elf", "lg_device.o", "lg_clock.o", "lg_globals.o", "lg_class.o",
                    *(f"leaf_{key}.o" for key in helpers)],
                   cwd=work, check=True)
    services.update({name: extent[0] for name, extent in LG_DEVICE.items()})
    result = {}
    for name, (address, _) in LG_DEVICE.items():
        if name == "lg_next_bytes":
            assemble_leaf(iop / "iop-as", clock, work, name)
        elif name not in ("lg_add_descriptor", "lg_scale"):
            assemble_leaf(iop / "iop-as", store_asm if name in stores else asm, work, name, use_at=name in stores)
        # Anchor each candidate separately: a size mismatch must not shift later routines.
        table = [f"--section-start=.rodata={LG_SWITCHES[name]:#x}"] if name in LG_SWITCHES else []
        subprocess.run([ld, "-EL", "-e", name, f"--section-start=.leaf.{name}={address:#x}", *table,
                        *(f"--defsym={key}={value}" for key, value in services.items() if key != name),
                        "-o", name + ".elf", f"leaf_{name}.o"], cwd=work, check=True)
        elf = ELFFile(BytesIO((work / (name + ".elf")).read_bytes()))
        [symbol] = elf.get_section_by_name(".symtab").get_symbol_by_name(name)
        if symbol["st_value"] != address:
            raise ValueError(f"LGAUD: unexpected address for {name}")
        if name in LG_SWITCHES:
            table = elf.get_section_by_name(".rodata")
            if not table or table["sh_addr"] != LG_SWITCHES[name] or table.data_size != 32:
                raise ValueError(f"LGAUD: missing eight-way dispatch for {name}")
        else:
            result.update(functions(elf, [{name: LG_DEVICE[name]}], False, ".leaf." + name))
    return result


def link_lg_candidate(ld, work):
    targets = {**LG_TEXT, **LG_CLASS, **LG_RPC}
    special = {"lg_dispatch": ("lg_rpc.o", ".rpc"), "lg_classify": ("lg_class.o", ".text.lg_classify")}
    objects, sections = [], []
    previous = 0
    for name in sorted(targets, key=targets.get):
        start, length = targets[name]
        if start != previous:
            if start != ((previous + 15) & ~15):
                raise ValueError(f"LGAUD: unexpected code gap or overlap before {name}")
            sections.append(". = ALIGN(16);")
        previous = start + length
        obj, section = special.get(name, (f"leaf_{name}.o", ".leaf." + name))
        objects.append(obj)
        sections.append(f"{obj}({section})")
    if ((previous + 15) & ~15) != 0x8A20:
        raise ValueError("LGAUD: incomplete code inventory")
    (work / "lg_functions.ld").write_text("\n".join(sections) + "\n")
    subprocess.run([ld, "-EL", "--emit-relocs", "-T", Path(__file__).with_name("lg_full.ld").resolve(),
                    "-o", "lg_full.elf", *objects, "lg_tables.o"], cwd=work, check=True)
    elf = ELFFile(BytesIO((work / "lg_full.elf").read_bytes()))
    symbols = elf.get_section_by_name(".symtab")
    [descriptor] = symbols.get_symbol_by_name("lg_module")
    [exports] = symbols.get_symbol_by_name("lg_exports")
    code_end = exports["st_value"]
    if (elf.get_section_by_name(".rodata").data_size != 816
            or elf.get_section_by_name(".rel.rodata").num_relocations() != 61):
        raise ValueError("LGAUD: incomplete read-only data or switch relocations")
    previous = 0
    for name in sorted(targets, key=targets.get):
        [symbol] = symbols.get_symbol_by_name(name)
        if not symbol["st_size"] or symbol["st_value"] < previous or symbol["st_value"] + symbol["st_size"] > code_end:
            raise ValueError(f"LGAUD: missing compiled body for {name}")
        previous = symbol["st_value"] + symbol["st_size"]
    image = build_irx(elf, descriptor["st_value"], high_first=True)
    (work / "LGAUD.candidate.IRX").write_bytes(image)
    print("LGAUD candidate:", len(targets), "functions linked,", len(image), "bytes")
    return image


def check_lg_layout(layout, retail):
    bss = layout.get_section_by_name(".bss")
    original_bss = retail.get_section_by_name(".bss")
    if any(bss[key] != original_bss[key] for key in ("sh_addr", "sh_size", "sh_type", "sh_addralign")):
        raise ValueError("LGAUD: BSS layout mismatch")
    print("LGAUD .bss", bss.data_size, "bytes, layout exact")
    sections = [(".abi", ".text", 0x8A20, 848), (".constants", ".rodata", 0x8D70, 520),
                (".modes", ".rodata", 0x8FE0, 32), (".data", ".data", 0x90A0, 208),
                (".descriptor_table", ".rodata", LG_SWITCHES["lg_add_descriptor"], 32),
                (".classifier", ".text", *LG_CLASS["lg_classify"]), (".rodata", ".rodata", 0x9020, 64)]
    symbols = layout.get_section_by_name(".symtab")
    for name, address in (("lg_rpc_queue", 0x9170), ("lg_rpc_server", 0x9188),
                          ("lg_descriptors", 0x91D0), ("lg_usb_buffer", 0x93D0),
                          ("lg_records", 0x9410), ("lg_record_map", 0xA210),
                          ("lg_slots", 0xA290), ("lg_interfaces", 0xA2B0)):
        [symbol] = symbols.get_symbol_by_name(name)
        if symbol["st_value"] != address:
            raise ValueError(f"LGAUD: unexpected address for {name}")
    for function in LG_LINKED:
        [symbol] = symbols.get_symbol_by_name(function)
        if (symbol["st_value"], symbol["st_size"]) != LG_TEXT[function]:
            raise ValueError(f"LGAUD: unexpected extent for {function}")
        sections.append((".leaf." + function, ".text", *LG_TEXT[function]))
    for name, target, address, size in sections:
        part = layout.get_section_by_name(name)
        original = retail.get_section_by_name(target)
        start = address - original["sh_addr"]
        if part["sh_addr"] != address or part.data_size != size or part.data() != original.data()[start:start + size]:
            raise ValueError(f"LGAUD: linked {name} mismatch")
        records = layout.get_section_by_name(".rel" + name)
        actual = [] if records is None else relocation_entries(records, high_first=True)
        expected = [(r["r_offset"], r["r_info_type"])
                    for r in retail.get_section_by_name(".rel" + target).iter_relocations()
                    if address <= r["r_offset"] < address + size]
        if actual != expected:
            raise ValueError(f"LGAUD: {name} relocation mismatch")
        if not name.startswith(".leaf."):
            print("LGAUD", name, size, "bytes exact,", len(actual), "relocations")
    print("LGAUD linked functions and relocations exact:", len(LG_LINKED) + len(LG_CLASS))


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--cc1", required=True)
    parser.add_argument("--assembler", required=True)
    parser.add_argument("--iop281", type=Path, help="Also use IOP GCC 2.8.1 (directory with cc1 and iop-as)")
    parser.add_argument("--ld", required=True)
    parser.add_argument("--iso", type=Path, default=ROOT / "orig/reference/Syphon Filter - The Omega Strain (USA).iso")
    args = parser.parse_args()
    work = ROOT / "build/iop_audio/match"
    work.mkdir(exist_ok=True, parents=True)
    source = subprocess.check_output(["cpp", "-P", "-nostdinc", str(Path(__file__).with_name("leaves.c"))])
    tools = {"EE": (args.cc1, args.assembler, source)}
    if args.iop281:
        iop = args.iop281.resolve()
        # The older cc1 requires preprocessed input, even for C comments.
        source += b"\n" + Path(__file__).with_name("iop281.c").read_bytes()
        preprocessed = subprocess.check_output(["cpp", "-P", "-nostdinc", "-"], input=source)
        tools["IOP"] = (iop / "cc1", iop / "iop-as", preprocessed)
    builds = {f"{label} {opt} {addressing}": compile_leaves(*tool, args.ld, work, opt, addressing, label)
              for label, tool in tools.items() for opt in ("-O1", "-O2")
              for addressing in ("-mno-split-addresses", "-msplit-addresses")}
    modules = {}
    if args.iop281:
        for unit, section in (("lg_class", ".text.lg_classify"), ("lg_rpc", ".rpc")):
            source = subprocess.check_output(["cpp", "-P", "-nostdinc",
                                              str(Path(__file__).with_name(unit + ".c"))])
            asm = compile_c(iop / "cc1", source, "-O2", "-mno-split-addresses")
            # Named sections avoid GAS tail padding between adjacent functions.
            asm = re.sub(rb"(?m)^[ \t]*\.text[ \t]*$", f'\t.section {section},"ax"'.encode(), asm)
            assemble(iop / "iop-as", asm, work, unit + ".o")
        device = compile_lg_device(iop, args.ld, work, args.cc1)
        builds["LGAUD scale EE -O1 -fschedule-insns2"] = {"lg_scale": device.pop("lg_scale")}
        builds["LGAUD device IOP -O2"] = device
        assemble(iop / "iop-as", Path(__file__).with_name("lg_tables.s").read_bytes(), work, "lg_tables.o")
        subprocess.run([args.ld, "-EL", "--emit-relocs", "-T", Path(__file__).with_name("lg_layout.ld").resolve(),
                        *(f"--section-start=.leaf.{name}={LG_TEXT[name][0]:#x}" for name in LG_LINKED),
                        "-o", "lg_layout.elf", "lg_class.o", "lg_rpc.o", "lg_tables.o",
                        *(f"leaf_{name}.o" for name in LG_LINKED)], cwd=work, check=True)
        lg_layout = ELFFile(BytesIO((work / "lg_layout.elf").read_bytes()))
        lg_image = link_lg_candidate(args.ld, work)
        for unit in LIBSD_UNITS:
            filename = SD_SOURCES.get(unit, unit)
            flags = ["-D" + unit.upper()] if unit in SD_SOURCES else []
            candidate = subprocess.check_output(["cpp", "-P", "-nostdinc", *flags,
                                                 str(Path(__file__).with_name(f"sd_{filename}.c"))])
            soft = unit in ("core", "hardware", "setup", "batch_extended")
            asm = compile_c(iop / "cc1", candidate, "-O2", "-mno-split-addresses", soft)
            # Unlike .text, a named input section only needs word alignment in IOP GAS.
            asm = re.sub(rb"(?m)^[ \t]*\.text[ \t]*$", b'\t.section .sd_code,"ax"', asm)
            assemble(iop / "iop-as", asm, work, unit + ".o")
        modules["LIBSD"] = link_sd_layout(iop, args.ld, work)
        builds["LIBSD IOP -O2 -mno-split-addresses"] = functions(modules["LIBSD"], [SD_TEXT], True)
        source = [subprocess.check_output(["cpp", "-P", "-nostdinc", *flags,
                                           str(Path(__file__).with_name("sdrdrv.c"))])
                  for flags in ([], ["-DRPC_THREAD"])]
        source.append(subprocess.check_output(["cpp", "-P", "-nostdinc",
                                               str(Path(__file__).with_name("sdr_callback.c"))]))
        builds["SDRDRV IOP -O2 -mno-split-addresses"] = compile_leaves(
            iop / "cc1", iop / "iop-as", source, args.ld, work, "-O2", "-mno-split-addresses", "SDRDRV")
        modules["SDRDRV"] = ELFFile(BytesIO((work / "sdrdrv.elf").read_bytes()))
    images = {name: build_irx(elf) for name, elf in modules.items()}
    exact = set()
    total = 0
    disc = Disc(args.iso)
    try:
        for module, targets in TARGETS.items():
            if args.iop281:
                targets = {**targets, **IOP_ONLY.get(module, {})}
                if module == "SDRDRV":
                    targets.update(SDR_TEXT)
                if module == "LIBSD":
                    targets = SD_TEXT
                if module == "LGAUD":
                    targets.update(LG_CLASS)
                    targets.update(LG_RPC)
                    targets.update(LG_DEVICE)
            [(offset, size)] = [(o, n) for path, o, n in disc.files if path == f"IRX/{module}.IRX"]
            binary = disc.read(offset, size)
            retail = ELFFile(BytesIO(binary))
            original = retail.get_section_by_name(".text").data()
            if module == "LGAUD" and args.iop281:
                check_lg_layout(lg_layout, retail)
                print("LGAUD complete file:", "exact" if lg_image == binary else "not exact")
                reference = retail.get_section_by_name(".rodata")
                # A switch is only a match with its complete compiler-generated tables.
                for name, address in LG_SWITCHES.items():
                    elf = ELFFile(BytesIO((work / (name + ".elf")).read_bytes()))
                    offset = address - reference["sh_addr"]
                    if elf.get_section_by_name(".rodata").data() == reference.data()[offset:offset + 32]:
                        builds["LGAUD device IOP -O2"].update(
                            functions(elf, [{name: LG_DEVICE[name]}], False, ".leaf." + name))
                switches = functions(lg_layout, [LG_CLASS], True, ".classifier")
                # Local jumps in generic leaves only resolve at their linked addresses.
                for name in LG_LINKED:
                    if name in IOP_ONLY["LGAUD"]:
                        switches.update(functions(lg_layout, [{name: LG_TEXT[name]}], True, ".leaf." + name))
                tables = lg_layout.get_section_by_name(".rpc_table")
                offset = 0x8F78 - reference["sh_addr"]
                [symbol] = lg_layout.get_section_by_name(".symtab").get_symbol_by_name("lg_dispatch")
                if (tables["sh_addr"] == 0x8F78 and tables.data_size == 96
                        and tables.data() == reference.data()[offset:offset + 96]
                        and (symbol["st_value"], symbol["st_size"]) == LG_RPC["lg_dispatch"]):
                    switches.update(functions(lg_layout, [LG_RPC], True, ".rpc"))
                builds["LGAUD IOP -O2 -mno-split-addresses"] = switches
            if module in modules:
                linked = modules[module]
                rebuilt = images[module]
                for section in (".text", ".rodata", ".data", ".bss"):
                    built = linked.get_section_by_name(section)
                    reference = retail.get_section_by_name(section)
                    if any(built[key] != reference[key] for key in ("sh_addr", "sh_size", "sh_type")):
                        raise ValueError(f"{module}: linked {section} layout mismatch")
                    if built.data() != reference.data():
                        raise ValueError(f"{module}: linked {section} content mismatch")
                    print(module, section, built["sh_size"], "exact")
                if rebuilt != binary:
                    raise ValueError(f"{module}: IRX container or relocation mismatch")
                (work / f"{module}.IRX").write_bytes(rebuilt)
                print(f"{module}.IRX", len(rebuilt), "bytes exact")
            for name, (address, length) in targets.items():
                expected = original[address:address + length]
                if len(expected) != length:
                    raise ValueError(f"{module}: missing code for {name}")
                settings = [opt for opt, code in builds.items() if code.get(name) == expected]
                if settings:
                    exact.add(name)
                    total += length
                print(module, name, length, " ".join(settings) or "different")
    finally:
        disc.stream.close()
    print(f"{len(exact)} exact functions, {total} bytes (function bytes only)")
    required = MATCHED | IOP_MATCHED if args.iop281 else MATCHED
    if required - exact:
        sys.exit(f"Lost exact matches: {sorted(required - exact)}")


def compile_c(cc1, source, opt, addressing, soft=True, *, use_at=False, cpu="r3000",
              schedule_after_reload=False):
    # MATCH_FLOAT=none drops -msoft-float everywhere (eighteenth pass: test of the finding
    # that Sony's modules were built without it). Default unchanged.
    if __import__("os").environ.get("MATCH_FLOAT") == "none":
        soft = False
    float_flags = ["-msoft-float"] if soft else []
    return subprocess.check_output([cc1, "-quiet", opt, "-mips1", f"-mcpu={cpu}",
                                    *float_flags, "-mgp32", "-mfp32", addressing,
                                    *(["-fcall-used-1"] if use_at else []),
                                    *(["-fschedule-insns2"] if schedule_after_reload else []),
                                    "-G0", "-o", "-", "/dev/stdin"], input=source)


def assemble(assembler, asm, work, output):
    subprocess.run([assembler, "-EL", "-mips1", "-mcpu=r3000", "-G0", "-o", output],
                   input=asm, cwd=work, check=True)


def assemble_leaf(assembler, asm, work, name, *, use_at=False):
    symbol = name.encode()
    body = re.search(rb"(?ms)^\s*\.ent\s+" + symbol + rb"\b.*?^\s*\.end\s+" + symbol + rb"\b", asm)
    if not body:
        raise ValueError(f"Missing IOP leaf {name}")
    header = f'.section .leaf.{name},"ax"\n.align 2\n.globl {name}\n'
    if use_at:
        header += ".set noat\n"
    code = re.sub(rb"(?m)^[ \t]*\.text[ \t]*$", f'.section .leaf.{name},"ax"'.encode(), body[0])
    if name.startswith("lg_"):
        # Retail LGAUD has the last instruction of macro stores to globals in branch delay slots.
        # iop-as only does that when it already knows the symbol's size (no relaxable frag), as it
        # would for data declared earlier in the original translation unit. Declare every LGAUD
        # symbol the leaf mentions so the separately assembled leaf behaves the same way.
        known = sorted(set(re.findall(rb"\blg_\w+", code)) - {symbol})
        header = "".join(f".extern {k.decode()},4\n" for k in known) + header
    assemble(assembler, header.encode() + code + b"\n", work, f"leaf_{name}.o")


def compile_leaves(cc1, assembler, source, ld, work, opt, addressing, label):
    driver = label == "SDRDRV"
    stem = "sdrdrv" if driver else "leaves"
    objects = []
    for index, unit in enumerate(source if driver else [source]):
        asm = compile_c(cc1, unit, opt, addressing)
        if label == "IOP" and opt == "-O2" and addressing == "-mno-split-addresses":
            # Keep each complete GCC leaf separate so ld emits its relocations in link order.
            for name in (*SD_LEAF_ORDER, *(n for n in LG_TEXT if n not in LG_DEVICE)):
                assemble_leaf(assembler, asm, work, name)
        objects.append(f"{stem}{index or ''}.o")
        assemble(assembler, asm, work, objects[-1])
    if driver:
        objects.append("sdr_tables.o")
        subprocess.run([assembler, "-EL", "-mips1", "-mcpu=r3000", "-G0", "-o", objects[-1]],
                       input=Path(__file__).with_name("sdr_tables.s").read_bytes(), cwd=work, check=True)
        layout = ["--emit-relocs", "-T", Path(__file__).with_name("sdrdrv.ld").resolve()]
    else:
        layout = ["-Ttext", "0", "-e", "grain_stop",
                  *(f"--defsym={name}={value}" for name, value in GLOBALS.items())]
    subprocess.run([ld, "-EL", *layout,
                    "-o", stem + ".elf", *objects], cwd=work, check=True)
    elf = ELFFile(BytesIO((work / (stem + ".elf")).read_bytes()))
    groups = [SDR_TEXT] if driver else list(TARGETS.values())
    if label == "IOP":
        groups.extend(IOP_ONLY.values())
    return functions(elf, groups, driver)


def functions(elf, groups, linked, section=".text"):
    text = elf.get_section_by_name(section)
    symbols = elf.get_section_by_name(".symtab")
    result = {}
    for targets in groups:
        for name in targets:
            [sym] = symbols.get_symbol_by_name(name)
            start = sym["st_value"] - text["sh_addr"]
            if linked and (sym["st_value"], sym["st_size"]) != targets[name]:
                raise ValueError(f"{name}: unexpected extent at {sym['st_value']:#x}, size {sym['st_size']}")
            if sym["st_shndx"] != elf.get_section_index(section) or not sym["st_size"]:
                raise ValueError(f"Missing function extent for {name}")
            result[name] = text.data()[start:start + sym["st_size"]]
    return result


if __name__ == "__main__":
    main()
