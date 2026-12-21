"""Compare individually linked IOP C candidates to the disc, including nested service calls."""
import hashlib
from io import BytesIO
from pathlib import Path
import struct
import sys

from elftools.elf.elffile import ELFFile
from unicorn import Uc, UC_ARCH_MIPS, UC_HOOK_CODE, UC_HOOK_INTR, UC_HOOK_MEM_WRITE, UC_MODE_MIPS32
from unicorn.mips_const import (UC_MIPS_REG_0, UC_MIPS_REG_A0, UC_MIPS_REG_A1, UC_MIPS_REG_A3, UC_MIPS_REG_PC,
                               UC_MIPS_REG_FP, UC_MIPS_REG_RA, UC_MIPS_REG_SP, UC_MIPS_REG_V0)

sys.path.insert(0, str(Path(__file__).resolve().parents[1]))
from iop_audio.match import Disc, LG_DEVICE, ROOT

DEVICE, OTHER, OUTPUT = 0x20000, 0x20400, 0x21000
SERVICES = {0x8D60: 1, 0x8D58: 1, 0x8D24: 3, 0x8D0C: 2, 0x8ADC: 2, 0x8AE4: 1,
            0x7DF4: 1, 0x8080: 1, 0x40C0: 1, 0x4108: 1, 0x8D48: 1, 0x8D50: 1,
            0x8AF4: 4, 0x8C6C: 3, 0x4994: 4,
            0x8B44: 1, 0x8B4C: 1, 0x8C14: 2, 0x8C1C: 1, 0x8CC8: 1, 0x8CD8: 1,
            0x8D04: 1, 0x8D14: 2, 0x4208: 4, 0x8AC4: 3, 0x8AEC: 4, 0x8C64: 1,
            0x8BA4: 4, 0x8B9C: 2, 0x8C74: 1, 0x8C7C: 3, 0x8C40: 4, 0x8B70: 1, 0x8B78: 1,
            0x8AB4: 1, 0x8ABC: 1, 0x8CA0: 1, 0x8CB0: 2, 0x8CC0: 1, 0x8CA8: 1, 0x8CD0: 0,
            0x8BC8: 1, 0x8BD8: 2, 0x8BE0: 1, 0x8BD0: 4, 0x8BE8: 2, 0x8BF0: 1,
            0x8D1C: 3, 0x8CB8: 0, 0x4BFC: 1, 0x8CFC: 1, 0x8ACC: 2}
VOID = {"lg_write_ring", "lg_publish_bytes", "lg_stop_stream", "lg_destroy_queue", "lg_finish_transfer", "lg_consume_bytes",
        "lg_notify_devices", "lg_free_device", "lg_remove_device", "lg_detach_all", "lg_wake_workers", "lg_poll_callback",
        "lg_find_terminals", "lg_walk_terminal", "lg_rpc_thread", "lg_start_worker", "lg_worker",
        "lg_configure_device", "lg_process_command", "lg_reset_status",
        "lg_decode_mono16", "lg_decode_stereo16", "lg_decode_mono8", "lg_decode_stereo8",
        "lg_return_bytes", "lg_complete_first", "lg_first_callback", "lg_second_callback"}


def string(cpu, address):
    return bytes(cpu.mem_read(address, 128)).split(b"\0", 1)[0]


def service(cpu, address, size, user):
    pc, state, callbacks, entry = user
    calls, flags, opened = state
    args = tuple(cpu.reg_read(UC_MIPS_REG_A0 + i) for i in range(SERVICES[pc]))
    result = 0
    if pc == 0x8CFC:
        args = struct.unpack("<3I", cpu.mem_read(args[0], 12))
        result = 17
    elif pc == 0x8D1C:
        index = sum(c[0] == pc for c in calls)
        if index >= len(flags):
            result = -1
        else:
            cpu.mem_write(cpu.reg_read(UC_MIPS_REG_A3), struct.pack("<I", flags[index]))
    elif pc == 0x4BFC:
        result = -1 if opened == pc else 0
    elif pc == 0x8BA4:
        module = string(cpu, args[0])
        result = 0 if opened == -2 else 1
        if result:
            cpu.mem_write(args[1], struct.pack("<I", 23 if module == b"USB_driver" else 22))
        args = (module, *args[2:])
    elif pc == 0x8B9C:
        result = -1 if opened == -3 else 0
        if not result:
            cpu.mem_write(args[1]+72, struct.pack("<3I", OTHER+256, 16, 24))
        args = args[:1]
    elif pc == 0x8C74:
        args = (string(cpu, args[0]),)
        result = len(args[0])
    elif pc == 0x8C7C:
        result = int(string(cpu, args[0]) or b"0", args[2])
    elif pc == 0x8C40:
        fmt = string(cpu, args[0])
        args = (fmt, *args[1:1+fmt.count(b"%")])
        if fmt.count(b"%") == 4:
            args += struct.unpack("<I", cpu.mem_read(cpu.reg_read(UC_MIPS_REG_SP)+16, 4))
        if fmt.startswith(b"%s: adjusting"):
            args = (fmt, args[1], string(cpu, args[2]), args[3])
    elif pc in (0x8B70, 0x8AB4):
        result = -1 if opened == pc else 0
    elif pc == 0x8CA0:
        attr, option, entry, stack, priority = struct.unpack("<5I", cpu.mem_read(args[0], 20))
        args = (attr, option, callbacks[entry], stack, priority)
        result = -1 if opened == pc else 75
    elif pc == 0x8CD0:
        result = 77
    elif pc == 0x8BD0:
        args += struct.unpack("<3I", cpu.mem_read(cpu.reg_read(UC_MIPS_REG_SP)+16, 12))
    elif pc == 0x8D24:
        out = cpu.reg_read(UC_MIPS_REG_A3)
        args += (bytes(cpu.mem_read(out, 4)),)
        if args[0] == 17:
            value = flags[min(sum(c[0] == pc and c[1][0] == 17 for c in calls), len(flags) - 1)]
        else:
            value = 2
        cpu.mem_write(out, struct.pack("<I", value))
    elif pc == 0x8ADC:
        result = opened
    elif pc == 0x8AC4:
        index = sum(c[0] == pc for c in calls)
        base = OTHER if entry in (0x11AC, 0x50BC) else DEVICE
        result = base + 32 * index if index < opened else 0
    elif pc == 0x8AEC:
        callback, context = struct.unpack("<2I", cpu.mem_read(cpu.reg_read(UC_MIPS_REG_SP) + 16, 8))
        args += (callbacks[callback], context)
        result = opened
    elif pc == 0x8C64:
        result = args[0] - 32 if 97 <= args[0] <= 122 else args[0]
    elif pc == 0x8B44:
        cpu.mem_write(args[0], struct.pack("<I", 37))
        args = ()
    elif pc == 0x8C14:
        args = (bytes(cpu.mem_read(args[0], 16)), args[1])
        result = 0 if opened and not any(c[0] == pc for c in calls) else 43
    elif pc == 0x8C1C:
        result = 1 if opened and not any(c[0] == pc for c in calls) else -1
    elif pc == 0x8CD8:
        workers = struct.unpack("<I", cpu.mem_read(0x90D0, 4))[0]
        cpu.mem_write(0x90D0, struct.pack("<I", workers - 1))
    elif pc == 0x4208:
        index, length, buffer, actual = struct.unpack("<4I", cpu.mem_read(cpu.reg_read(UC_MIPS_REG_SP) + 16, 16))
        if actual:
            cpu.mem_write(actual, struct.pack("<I", length))
        if args[1] == 0x80:
            offset = OTHER + (32 if args[3] == 0x301 else 128)
            payload = bytes(cpu.mem_read(offset, cpu.mem_read(offset, 1)[0]))
            cpu.mem_write(buffer, payload)
            cpu.mem_write(actual, struct.pack("<I", len(payload)))
            buffer = payload
        elif args[1] == 0xa1:
            cpu.mem_write(buffer, b"\x91\x32"[:length])
        elif buffer:
            buffer = bytes(cpu.mem_read(buffer, length))
        args += (index, length, buffer, bool(actual))
        if opened == 0x4BFC:
            result = 0
        elif args[1] in (0x22, 0xa2) or (args[1] == 1 and args[3] != 0):
            result = -1 if opened == args[1] else 0
        else:
            result = -1 if opened else 0
    elif pc == 0x4994:
        args += struct.unpack("<2I", cpu.mem_read(cpu.reg_read(UC_MIPS_REG_SP) + 16, 8))
        result = -1 if opened == -5 else 0
    elif pc == 0x8D60 and args[0] in (101, 102):
        if opened == -5:
            result = -1
        else:
            stream = DEVICE + (0x44 if args[0] == 101 else 0x124)
            cpu.mem_write(stream + 28, struct.pack("<I", 0 if args[0] == 101 else 128))
    elif pc == 0x40C0:
        result = OTHER if opened else 0
        if entry in (0x11AC, 0xD4C):
            result = 0x22000 + 0x800 * sum(c[0] == pc for c in calls)
        elif entry in (0x25EC, 0x2838) and opened:
            result = 0x22000 + 0x2000 * sum(c[0] == pc for c in calls)
    elif pc == 0x8D48:
        args = (bytes(cpu.mem_read(args[0], 16)),)
        result = opened + sum(c[0] == pc for c in calls)
    elif pc == 0x8C6C:
        result = args[0]
        cpu.mem_write(result, bytes([args[1]]) * args[2])
        if result >= 0x37000:
            args = ("stack", *args[1:])
    elif pc == 0x8AF4:
        pipe, packets, callback, transfer = args
        args = (pipe, bytes(cpu.mem_read(packets, 28)), callbacks[callback], transfer)
        result = -1 if opened == 0 else 0
    if entry == LG_DEVICE["lg_unload"][0]:
        # Verify when the thread ID and buffer are cleared relative to the service calls.
        args += (bytes(cpu.mem_read(0x9128, 4)), bytes(cpu.mem_read(0x90F4, 4)))
    calls.append((pc, args, bytes(cpu.mem_read(DEVICE, 0x1E8)), bytes(cpu.mem_read(OUTPUT, 8))))
    cpu.reg_write(UC_MIPS_REG_V0, result & 0xffffffff)
    cpu.reg_write(UC_MIPS_REG_PC, cpu.reg_read(UC_MIPS_REG_RA))


def machine(text, entry, extent, linked=None, *, resubmit=False):
    cpu = Uc(UC_ARCH_MIPS, UC_MODE_MIPS32)
    cpu.mem_map(0, 0x40000)
    addresses = {name: pc for name, (pc, _) in LG_DEVICE.items()}
    if linked is None:
        cpu.mem_write(0, text)
    else:
        layout = ELFFile(BytesIO((ROOT / "build/iop_audio/match/lg_layout.elf").read_bytes()))
        cpu.mem_write(0x8D70, layout.get_section_by_name(".constants").data())
        tables = linked.get_section_by_name(".rodata")
        if tables["sh_addr"] != 0x29F00 or tables.data_size > 256:
            raise ValueError("Unexpected integrated read-only table layout")
        cpu.mem_write(tables["sh_addr"], tables.data())
        for section in linked.iter_sections():
            if section["sh_flags"] & 4 and section.data_size:
                if not 0x2A000 <= section["sh_addr"] < section["sh_addr"] + section.data_size <= 0x37000:
                    raise ValueError("Unexpected device image placement")
                cpu.mem_write(section["sh_addr"], section.data())
        symbols = linked.get_section_by_name(".symtab")
        for name in LG_DEVICE:
            [symbol] = symbols.get_symbol_by_name(name)
            addresses[name] = symbol["st_value"]
            if LG_DEVICE[name][0] == entry:
                trace_length = symbol["st_size"]
    callbacks = {addresses[name]: name for name in ("lg_first_callback", "lg_second_callback", "lg_poll_callback",
                                                    "lg_rpc_thread", "lg_worker")}
    imports = {pc: addresses[name] for name, (pc, _) in LG_DEVICE.items()}
    state = [[], (), 0]
    reads = []
    if entry == LG_DEVICE["lg_copy"][0]:
        # The unaligned prefix can write some bytes twice. Compare write
        # widths and multiplicity, including the order of logical words.
        def record_write(cpu, access, address, size, value, unused):
            state[0].append((address, size))
        cpu.hook_add(UC_HOOK_MEM_WRITE, record_write, begin=OTHER, end=OUTPUT-1)
    decoder = any(entry == pc for name, (pc, _) in LG_DEVICE.items() if name.startswith("lg_decode_"))
    accumulator = entry == LG_DEVICE["lg_accumulate_word"][0]
    initializing = entry == LG_DEVICE["lg_init_stream"][0]
    completing = entry == LG_DEVICE["lg_complete_first"][0]
    consuming = entry == LG_DEVICE["lg_consume_bytes"][0]
    commanding = entry == LG_DEVICE["lg_command"][0]
    building_feature = entry == LG_DEVICE["lg_build_feature"][0]
    if entry in (LG_DEVICE["lg_command_one"][0], LG_DEVICE["lg_command_two"][0]):
        command = imports[LG_DEVICE["lg_command"][0]]
        def record_command(cpu, pc, size, unused):
            state[0].append(("command", *(cpu.reg_read(UC_MIPS_REG_A0+i) for i in range(4))))
        cpu.hook_add(UC_HOOK_CODE, record_command, begin=command, end=command)
    if entry in (LG_DEVICE["lg_get_control"][0], LG_DEVICE["lg_update_control"][0]):
        def record_feature(cpu, pc, size, operation):
            extra, = struct.unpack("<I", cpu.mem_read(cpu.reg_read(UC_MIPS_REG_SP)+16, 4))
            state[0].append((operation, *(cpu.reg_read(UC_MIPS_REG_A0+i) for i in range(4)), extra))
        operation = "lg_read_feature" if entry == LG_DEVICE["lg_get_control"][0] else "lg_apply_feature"
        target = addresses[operation]
        cpu.hook_add(UC_HOOK_CODE, record_feature, operation, begin=target, end=target)
    reserving = entry in (LG_DEVICE["lg_prepare_single"][0], LG_DEVICE["lg_prepare_packets"][0])
    if decoder or accumulator or initializing or completing or consuming or commanding or reserving or building_feature or entry in (
            LG_DEVICE["lg_read_full"][0], LG_DEVICE["lg_read_partial"][0],
            LG_DEVICE["lg_write_ring"][0], LG_DEVICE["lg_return_bytes"][0]):
        # Unicorn's memory hook can repeat or disrupt a MIPS delay-slot store.
        start = imports[entry]
        stream = None
        transfer = queue = None
        widths = {0x28: 1, 0x29: 2, 0x2b: 4}  # sb, sh, sw
        if decoder:
            widths.update({0x20: 1, 0x21: 2, 0x23: 4, 0x24: 1, 0x25: 2})
        def record_position(cpu, pc, size, unused):
            nonlocal stream, transfer, queue
            if pc == start:
                if completing:
                    transfer = cpu.reg_read(UC_MIPS_REG_A1)
                    queue, = struct.unpack("<I", cpu.mem_read(transfer, 4))
                else:
                    stream = cpu.reg_read(UC_MIPS_REG_A0 + (2 if initializing else 0))
            offset, regs = struct.unpack("<hH", cpu.mem_read(pc, 4))
            width = widths.get(regs >> 10)
            if width:
                address = cpu.reg_read(UC_MIPS_REG_0 + ((regs >> 5) & 31)) + offset
                if regs >> 10 < 0x28:
                    if OTHER+512 <= address < OUTPUT:
                        reads.append((address, width))
                    return
                if accumulator:
                    tracked = address == 0x9160
                elif completing:
                    tracked = address in (queue+4, transfer+8)
                elif consuming:
                    tracked = address in (stream+28, stream+32)
                elif commanding:
                    tracked = any(bank+9 <= address < bank+12 for bank in (DEVICE+0x28, DEVICE+0x108))
                elif building_feature:
                    tracked = OUTPUT <= address < OUTPUT+12
                elif reserving:
                    tracked = (address in (stream+24, stream+32, stream+64, OUTPUT, OUTPUT+32)
                               or OUTPUT+8 <= address < OUTPUT+28)
                elif initializing:
                    tracked = stream <= address < stream+76
                elif decoder:
                    tracked = OTHER <= address < OTHER+256 or stream <= address < stream+76
                else:
                    tracked = address in (stream+20, stream+24, stream+32, OUTPUT)
                if tracked:
                    value = cpu.reg_read(UC_MIPS_REG_0 + (regs & 31))
                    state[0].append((address, width, value & ((1 << (width * 8)) - 1)))
        length = extent if linked is None else trace_length
        cpu.hook_add(UC_HOOK_CODE, record_position, begin=start, end=start+length-1)
    for pc in SERVICES:
        if resubmit and pc == LG_DEVICE["lg_start_first"][0]:
            continue
        # A longer candidate can extend into the next retail service's address.
        if not entry <= pc < entry + extent:
            address = imports.get(pc, pc)
            cpu.hook_add(UC_HOOK_CODE, service, (pc, state, callbacks, entry), begin=address, end=address)
    return cpu, state, cpu.context_save(), imports[entry], reads


def execute(vm, args, data, flags, opened, *, stack_fill=0):
    cpu, state, registers, pc, reads = vm
    reads.clear()
    cpu.context_restore(registers)
    state[:] = [[], flags, opened]
    cpu.mem_write(0x90A0, data)
    cpu.mem_write(0x37000, bytes([stack_fill]) * (4096 + 32))
    for i, arg in enumerate(args[:4]):
        cpu.reg_write(UC_MIPS_REG_A0 + i, arg)
    for i, arg in enumerate(args[4:], 4):
        cpu.mem_write(0x38000 + 4 * i, struct.pack("<I", arg))
    cpu.reg_write(UC_MIPS_REG_SP, 0x38000)
    cpu.reg_write(UC_MIPS_REG_FP, 0x37FC0)
    cpu.reg_write(UC_MIPS_REG_RA, 0x39000)
    cpu.emu_start(pc, 0x39000, count=30000)
    if cpu.reg_read(UC_MIPS_REG_PC) != 0x39000:
        raise ValueError(f"Did not return from {pc:#x}")
    if cpu.reg_read(UC_MIPS_REG_FP) != 0x37FC0:
        raise ValueError(f"Frame pointer not restored by {pc:#x}")
    return cpu.reg_read(UC_MIPS_REG_V0), state[0], cpu.mem_read(0x90A0, len(data))


def check_scale_zero(label, vm):
    cpu, _, registers, pc, _ = vm
    exceptions = []

    def stop_on_exception(cpu, number, unused):
        exceptions.append(number)
        cpu.emu_stop()

    cpu.context_restore(registers)
    for i, arg in enumerate((-1, 3, 0)):
        cpu.reg_write(UC_MIPS_REG_A0 + i, arg)
    cpu.reg_write(UC_MIPS_REG_RA, 0x39000)
    hook = cpu.hook_add(UC_HOOK_INTR, stop_on_exception)
    try:
        cpu.emu_start(pc, 0x39000, count=64)
    finally:
        cpu.hook_del(hook)
    if exceptions != [18]:  # Unicorn MIPS breakpoint exception
        raise ValueError(f"{label} lg_scale: expected divide-by-zero breakpoint, got {exceptions}")


def copy_writes(args, writes):
    dest, source, length = args
    if length < 8 or not ((dest ^ source) & 3):
        return writes
    # GAS emits SWL/SWR in the reverse order from the original. Normalize
    # only within one packed word, not across the overlapping prefix or tail.
    # At an aligned destination each half of the prefix pair writes all four
    # bytes. After aligning the input, the destination is always unaligned.
    prefix_width = 4 if dest & 3 else 8
    packed = (length - (-source & 7)) & ~3
    ordered = writes.copy()
    prefix_end = 2 * prefix_width
    for i in (0, prefix_width):
        ordered[i:i+prefix_width] = sorted(writes[i:i+prefix_width])
    for i in range(prefix_end, prefix_end + packed, 4):
        ordered[i:i+4] = sorted(writes[i:i+4])
    return ordered


def packet_cases(name):
    stream, ring, source = DEVICE, OTHER, OTHER + 512
    if name in ("lg_next_samples", "lg_next_bytes"):
        for phase in (0, 99, 100, 101, 0xffffffff):
            data = bytearray(OUTPUT + 64 - 0x90A0)
            struct.pack_into("<6I", data, stream + 44 - 0x90A0,
                             4 << 16, 0, 44000, 0x1234ffff, 44100, phase)
            yield (stream,), bytes(data), (2,), 0
    for offset, available, phase in ((0, 0, 0), (0, 3, 999), (15, 32, 399), (120, 64, 1000),
                                     (126, 96, 0xffffffff), (64, 128, 0)):
        data = bytearray(OUTPUT + 64 - 0x90A0)
        data[ring-0x90A0:ring-0x90A0+256] = bytes(range(256))
        data[source-0x90A0:source-0x90A0+256] = bytes(reversed(range(256)))
        struct.pack_into("<17I", data, stream-0x90A0, 33, ring, 128, 0, 0, offset, offset,
                         available, 0, 37, 39, 2 << 16, 0, 401, 4, 600, phase)
        struct.pack_into("<3I8H", data, OUTPUT-0x90A0, source, 0, 8, *[0xa000 + i for i in range(8)])
        if name == "lg_destroy_stream":
            for mask in range(16):
                for i, field in enumerate((0, 1, 9, 10)):
                    struct.pack_into("<I", data, stream-0x90A0+4*field, (field + 1) if mask & (1 << i) else 0)
                yield (stream,), bytes(data), (2,), 0
            return
        if name in ("lg_read_partial", "lg_write_partial"):
            for size in (0, 1, 8, 31, 128):
                struct.pack_into("<I", data, OUTPUT-0x90A0, size)
                yield (stream, source, OUTPUT), bytes(data), (2,), 0
            if name == "lg_read_partial" and offset == 126:
                for stride in (1, 2, 4):
                    data[stream+0x2e-0x90A0] = stride
                    for available_bytes in (1, 2, 3, 4, 5, 7, 8):
                        struct.pack_into("<I", data, stream+28-0x90A0, available_bytes)
                        struct.pack_into("<I", data, OUTPUT-0x90A0, 8)
                        yield (stream, source, OUTPUT), bytes(data), (2,), 0
            continue
        if name == "lg_publish_bytes":
            inputs = [(stream, size) for size in (0, 1, 31, 0xffffffff)]
        elif name in ("lg_write_ring", "lg_write_full", "lg_read_full"):
            inputs = [(stream, source, size) for size in (0, 1, 8, 31, 128)]
        elif name == "lg_receive_packets":
            if offset == 126:
                for count, size in ((0, 0), (0xffffffff, 0), (1, 32), (1, 33)):
                    struct.pack_into("<IH", data, OUTPUT+8-0x90A0, count, 0xa000 | size)
                    yield (stream, OUTPUT, 16), bytes(data), (2,), 0
                struct.pack_into("<IH", data, OUTPUT+8-0x90A0, 8, 0xa000)
            inputs = [(stream, OUTPUT, 16)]
        elif name in ("lg_next_samples", "lg_next_bytes"):
            inputs = [(stream,)]
        elif name == "lg_prepare_packets":
            inputs = [(stream, OUTPUT, n, OUTPUT + 32, partial) for n in (0, 1, 3, 8, 10) for partial in (0, 1)]
        else:
            inputs = [(stream, OUTPUT, OUTPUT + 32, partial) for partial in (0, 1)]
        for args in inputs:
            yield args, bytes(data), (2,), 0
        if name in ("lg_prepare_single", "lg_prepare_packets") and offset == 0 and not available:
            # Eight bytes per packet, with a previous reservation still outstanding.
            for cursor in (119, 120, 121):
                for free in (0, 7, 8, 16):
                    struct.pack_into("<3I", data, stream+24-0x90A0, cursor, free+5, 5)
                    struct.pack_into("<4I", data, stream+52-0x90A0, 4000, 4, 4000, 0)
                    for partial in (0, 1):
                        args = ((stream, OUTPUT, 2, OUTPUT+32, partial) if name == "lg_prepare_packets"
                                else (stream, OUTPUT, OUTPUT+32, partial))
                        yield args, bytes(data), (2,), 0


def check_frame_reads(label, reads, args, data):
    _, source, length = args
    expected = []
    for frame in range(source, source + (length & ~15), 16):
        marker = data[frame + 1 - 0x90A0]
        # Retail prefetches even past the last complete frame.
        size = 4 if marker == 7 else (20 if label == "retail" else 16)
        expected.extend((address, 4) for address in range(frame, frame + size, 4))
    if reads != expected:
        raise ValueError(f"{label} ADPCM reads: {reads}, expected {expected}")


def decode_cases(name):
    ring, source = OTHER, OTHER + 512
    for width, channels in ((1, 1), (2, 1), (1, 2), (2, 2)):
        decoder = "lg_decode_" + ("mono" if channels == 1 else "stereo") + str(width * 8)
        if name.startswith("lg_decode_") and name != decoder:
            continue
        for predictor in range(5):
            boundary = 256 - 28 * width * channels
            for shift, marker, length, used, cursor in (
                    (0, 0, 16, 0, 244), (6, 0, 32, 0, 244), (12, 7, 32, 0, 244),
                    (15, 0, 15, 0, 244), (4, 0, 35, boundary, 244),
                    (5, 0, 16, 0, boundary), (7, 0, 16, 0, 256 - width * channels),
                    (15, 0, 16, 0, 0), (6, 7, 16, 0, boundary)):
                data = bytearray(OUTPUT + 8 - 0x90A0)
                struct.pack_into("<10i", data, 0x9130-0x90A0, 0, 0, 60, 0, 115, -52, 98, -55, 122, -60)
                struct.pack_into("<19I", data, DEVICE-0x90A0, 17, ring, 256, 0, 0, cursor, 0, used,
                                 0, 21, 22, width | channels << 8 | width * channels << 16,
                                 0, 0, 0, 0, 0, 0x12345, 0xffff8100)
                data[ring-0x90A0:ring-0x90A0+256] = bytes(range(256))
                for frame in range(2):
                    struct.pack_into("<BB14B", data, source-0x90A0+frame*16, predictor << 4 | shift,
                                     marker if not frame else 0, *((i * 39 + frame) & 255 for i in range(14)))
                struct.pack_into("<I", data, source+32-0x90A0, 0xa5a5a5a5)
                struct.pack_into("<I", data, OUTPUT-0x90A0, length)
                yield (DEVICE, source, OUTPUT if name == "lg_write_adpcm_partial" else length), bytes(data), (2,), 0


def playback_cases(name):
    bank = DEVICE + 0x28
    queue = bank + 0x68
    transfer = queue + 12
    for pending, available, reserved, pipe in (
            (0, 4, 5, 0), (1, 5, 4, 0), (255, 6, 5, 0), (1, 1024, 5, 71)):
        data = bytearray(OUTPUT + 8 - 0x90A0)
        struct.pack_into("<I", data, 0xA290-0x90A0, DEVICE)
        struct.pack_into("<H", data, DEVICE+12-0x90A0, 1)
        struct.pack_into("<17I", data, bank+0x1c-0x90A0, 26, OTHER+256, 1024,
                         0, 0, 0, 3, available, reserved, 27, 28, 2 << 16, 0, 8000, 8, 8000, 0)
        struct.pack_into("<3I", data, queue-0x90A0, 40, 0x1000 | pending, OTHER)
        for i in range(8):
            struct.pack_into("<3I", data, transfer+12*i-0x90A0, queue, 5, OTHER if not i else 0)
        struct.pack_into("<3I", data, queue+0x6c-0x90A0, bank, DEVICE, pipe)
        for status in (0, 0xd0, 0x90, -1):
            args = (status, transfer) if name == "lg_complete_first" else (status, OUTPUT, transfer)
            for opened in ((0, 1) if pipe else (0,)):
                yield args, bytes(data), (2,), opened, bool(pipe)


def cases(name):
    if name == "lg_copy":
        data = bytearray(OUTPUT+8-0x90A0)
        data[DEVICE-0x90A0:DEVICE+768-0x90A0] = bytes(range(256))*3
        data[OTHER-0x90A0:OTHER+768-0x90A0] = b"\xa5"*768
        for src in range(4):
            for dest in range(4):
                for length in (*range(12), 31, 32, 55, 56, 57, 63, 64, 127, 128, 257, 511):
                    yield (OTHER+dest, DEVICE+src, length), bytes(data), (), 0
        for src in range(32):
            for delta in (0, 1):
                dest = 32 + ((src + delta) & 3)
                prefix = -src & (7 if delta else 3)
                for boundary in (56 + prefix, 128 + (-src & 31)):
                    for length in (boundary - 1, boundary, boundary + 1):
                        yield (OTHER+dest, DEVICE+src, length), bytes(data), (), 0
        return
    if name in ("lg_parse_descriptor", "lg_walk_node", "lg_walk_terminal", "lg_add_feature"):
        data = bytearray(OUTPUT+64-0x90A0)
        def store(address, *values):
            data[address-0x90A0:address+len(values)-0x90A0] = bytes(values)
        struct.pack_into("<II", data, 0, 5, DEVICE)
        for i in range(5):
            struct.pack_into("<I", data, 0xA210+4*i-0x90A0, OTHER+i*64)
        if name == "lg_parse_descriptor":
            for kind in range(10):
                for count in (0, 1, 2, 3):
                    store(OTHER, 16, 36, kind, 9, count, 3, count, count, 2, 7, 8, 9)
                    yield (0, 42), bytes(data), (), 0
        elif name == "lg_add_feature":
            for code in (0, 0x100, 0x200, 0x301, 0x303, 0x602, 0x700, 0x900):
                for channels in range(3):
                    store(DEVICE, 9, 3, 6, 0, channels, 0, 3, 1, 4, 2, 8, 3)
                    for first in (0, 1):
                        yield (code, DEVICE, first), bytes(data), (), 0
        else:
            store(DEVICE, 0, 0, 1)
            store(DEVICE+118, 0, 1, 2, 0, 1, 2, 2)
            store(DEVICE+236, 0, 2, 6, 1)
            store(DEVICE+354, 0, 3, 3, 0, 1, 3, 2)
            store(OTHER+256, 16, 36, 4, 4, 2, 1, 2, 2, 0, 0, 0, 0xaa)
            for width in (1, 2, 3):
                store(OTHER+128, 12, 36, 6, 2, 1, width, 1, 2, 3, 4, 5, 6)
                for kind in (4, 5, 7, 8, 9):
                    store(DEVICE+472, 0, 4, kind, 2, 1, 2, 2, 1, 2)
                    store(DEVICE+472+23, 2)
                    store(DEVICE+472+116, 2)
                    for first in (0, 1):
                        if name == "lg_walk_terminal":
                            yield (3, first), bytes(data), (), 0
                        else:
                            for index in range(5):
                                yield (index, OUTPUT, first), bytes(data), (), 0
        return
    if name in ("lg_get_control", "lg_update_control"):
        data = bytearray(OUTPUT+16-0x90A0)
        data[DEVICE+0x10a-0x90A0] = 2
        struct.pack_into("<I", data, DEVICE+0x118-0x90A0, OTHER)
        struct.pack_into("<I", data, OTHER+112-0x90A0, 17)
        struct.pack_into("<4H4B", data, OTHER+112+100-0x90A0, 1, 1, 1, 1, 3, 0, 8, 3)
        value = OUTPUT if name == "lg_get_control" else 1
        for device, first, key in ((0, 0, 17), (DEVICE, 1, 17), (DEVICE, 0, 18), (DEVICE, 0, 17)):
            for mask in (0, 1, 0x10000, 0x10001):
                yield (device, first, key, mask, 2, value), bytes(data), (), 0
    if name in ("lg_read_feature", "lg_get_control", "lg_query_features"):
        for count in (0, 1, 2, 3):
            data = bytearray(OUTPUT+16-0x90A0)
            for i in range(12):
                struct.pack_into("<4h", data, OTHER+4+8*i-0x90A0, 0, -500+i, 100+2*i, -40)
            struct.pack_into("<I", data, OTHER-0x90A0, 7)
            struct.pack_into("<4H4B", data, OTHER+100-0x90A0, 31, 3, 6, 19, count, 0, 8, 3)
            data[DEVICE+0x2a-0x90A0] = int(count > 0)
            struct.pack_into("<I", data, DEVICE+0x38-0x90A0, OTHER)
            if name == "lg_query_features":
                if count == 3:
                    struct.pack_into("<I", data, DEVICE+0x118-0x90A0, OTHER+128)
                    struct.pack_into("<4H4B", data, OTHER+128+100-0x90A0, 1, 1, 0, 0, 1, 0, 9, 3)
                    for fail in (0, 1):
                        yield (DEVICE,), bytes(data), (), fail
                    data[DEVICE+0x10a-0x90A0] = 1
                    data[OTHER+128+102-0x90A0] = 0
                for fail in (0, 1):
                    yield (DEVICE,), bytes(data), (), fail
            else:
                for item in (0, 1, 2):
                    for mask in (1, 2, 3, 4, 5, 16, 32):
                        args = (DEVICE, OTHER) if name == "lg_read_feature" else (DEVICE, 1, 7)
                        yield (*args, mask, item, OUTPUT), bytes(data), (), 0
        return
    if name in ("lg_collect_banks", "lg_connect", "lg_parse_stream"):
        for direction in (0, 128):
            data = bytearray(0x28000-0x90A0)
            def put(address, *values):
                struct.pack_into("<" + "I"*len(values), data, address-0x90A0, *values)
            def descriptor(i, *values):
                start = OTHER + 32*i - 0x90A0
                data[start:start+len(values)] = bytes(values)
            put(0x90B0, 42, 42)
            put(0x90CC, 48)
            if name == "lg_collect_banks":
                put(0xA210, OTHER+256, OTHER+288)
                descriptor(8, 12, 36, 2, 1, 1, 2, 0, 2)
                descriptor(9, 9, 36, 3, 2, 1, 3, 0, 1)
                for i in range(3):
                    put(0x91D0+16*i, OTHER+32*i, 123+i, 44100, 48000)
                    descriptor(i, 9, 5, direction ^ ((i & 1) << 7))
                for n in range(4):
                    put(0x90B8, n)
                    for count in range(3):
                        put(0x90A0, count)
                        yield (DEVICE,), bytes(data), (), 1
            elif name == "lg_connect":
                descriptor(0, 18, 1)
                descriptor(1, 9, 2, 0, 0, 3, 1)
                descriptor(2, 9, 4, 0, 0, 0, 1, 1)
                descriptor(3, 10, 0x24, 1, 0, 0, 0, 0, 2, 2, 3)
                descriptor(4, 9, 4, 2, 0, 0, 1, 2)
                descriptor(5, 9, 4, 2, 1, 1, 1, 2)
                descriptor(6, 7, 0x24, 1)
                descriptor(7, 14, 0x24, 2, 1, 1, 2, 16, 0, 64, 31, 0, 128, 62, 0)
                descriptor(8, 9, 5, direction+1, 1, 32)
                descriptor(9, 9, 4, 4, 0, 1, 3, 1)
                descriptor(10, 7, 5, 0x82, 3)
                for count in (1, 2, 3, 4, 5, 9, 11):
                    yield (42,), bytes(data), (), count
                descriptor(4, 12, 36, 2, 1, 1, 2, 0, 2)
                descriptor(5, 9, 36, 3, 2, 1, 3, 0, 1)
                yield (42,), bytes(data), (), 6
            else:
                put(DEVICE, 0x030200)
                put(0xA2B0, 3, 4, 2, 5)
                put(0x90BC, 2)
                descriptor(1, 9, 5, direction+1, 1, 32)
                descriptor(2, 7, 0x25, 1, 7)
                descriptor(3, 9, 4)
                for bits, channels, rates in ((8, 1, 0), (16, 2, 2), (24, 2, 1), (16, 3, 0)):
                    descriptor(0, 14, 0x24, 2, 1, channels, bits//8, bits, rates, 128, 62, 0, 64, 31, 0)
                    for interface in (2, 3, 4):
                        put(OUTPUT, 0x01000409 | interface << 16)
                        yield (42, OTHER+512, OUTPUT, DEVICE), bytes(data), (), 4
        return
    if name in ("lg_start_worker", "lg_worker", "lg_configure_device", "lg_process_command"):
        for vendor, maker in ((0x46d, "Logitech"), (0x672, "Labtec"), (0x54c, "Sony"), (0x12ba, "SCEA Inc."),
                              (0x46d, "Other"), (0x1234, "Other")):
            data = bytearray(OUTPUT+8-0x90A0)
            def put(address, *values):
                struct.pack_into("<" + "I"*len(values), data, address-0x90A0, *values)
            put(0x90C0, 32, 0, 2, 48, 1, 0, 7)
            put(DEVICE, 0x01ff0200, 17, 43, 1, 77, 78, 1, 54, 1, OTHER)
            put(DEVICE+0x30, 0x44020100)
            put(DEVICE+0x110, 0x33010100)
            put(OTHER+8, vendor, 0x02010000)
            put(0xA294, DEVICE)
            put(0xA2AC, OTHER)
            for offset, text in ((32, maker), (128, "Headset")):
                payload = text.encode("utf-16-le")
                struct.pack_into("<BB", data, OTHER+offset-0x90A0, len(payload)+2, 3)
                data[OTHER+offset+2-0x90A0:OTHER+offset+2+len(payload)-0x90A0] = payload
            if name == "lg_configure_device":
                for failure in (0, -1, 0x4BFC):
                    yield (DEVICE,), bytes(data), (), failure
                put(0xA290, *([OTHER]*8))
                yield (DEVICE,), bytes(data), (), 0
            elif name == "lg_start_worker":
                for shutdown in (0, 1):
                    put(0x90D4, shutdown)
                    for result in (0, 0x8CA0):
                        yield (DEVICE,), bytes(data), (), result
                return
            elif name == "lg_worker":
                for events in ((), (1, 0x80000000), (4,), (0x34,), (0x80000030,), (0x10, 0x20, 4)):
                    yield (DEVICE,), bytes(data), events, 0
            else:
                for handle in (1, 9, -1):
                    for selector in (0, 1, 2, -1):
                        yield (handle, selector), bytes(data), (2,), 0
                return
        return
    if name in ("lg_export4", "lg_open_bank", "lg_request"):
        for present in (0, 1, 2, 3):
            data = bytearray(0x28000-0x90A0)
            def put(address, *values):
                struct.pack_into("<" + "I"*len(values), data, address-0x90A0, *values)
            put(0x90C0, 32)
            put(0x912C, 42)
            put(0xA294, DEVICE)
            put(DEVICE, 0, 17, 0, 0, 77, 78, 0xffffffff, 0, 1)
            data[OUTPUT-0x90A0:OUTPUT+336-0x90A0] = b"\xcd"*336
            for index, bank in enumerate((DEVICE+0x28, DEVICE+0x108)):
                desc = OTHER+0x100+16*index
                entry = OTHER+16*index
                records = OTHER+0x200+112*index
                put(desc, 0x00810000, 32)
                struct.pack_into("<I4BII", data, entry-0x90A0, desc, 3, 1, 1, 16, 8000, 16000)
                put(records, 71+index)
                put(records+100, 0xaff0+index)
                put(bank, 5+index | 1<<16 | ((present >> index) & 1)<<24, 0, 0, 0, records, entry)
            request = OTHER+64
            if name == "lg_export4":
                for ordinal in (-1, 0, 1, 8):
                    yield (ordinal, OUTPUT), bytes(data), (2,), 0
            elif name == "lg_open_bank":
                bank = DEVICE+0x28
                struct.pack_into("<BBHH", data, request-0x90A0, 1, 16, 16000, 10)
                if present >= 2:
                    put(bank+24, OTHER)
                    put(bank+0x48, 0x20102, 10, 0, 0, 16000 if present == 2 else 8000)
                for opened in (-1, 0, 1, 34, 162, 77):
                    yield (DEVICE, OTHER, bank, request, present & 1), bytes(data), (2,), opened
            else:
                for flags in range(4):
                    struct.pack_into("<HBBHHBBHH", data, request-0x90A0, flags, 1, 16, 16000, 10, 1, 16, 8000, 10)
                    for device_id, rpc, opened in ((8, 1, 77), (1, 0, 77), (0, 1, -1), (0, 0, 77), (0, 1, 77)):
                        yield (device_id, request, OUTPUT, rpc), bytes(data), (2,), opened
        return
    if name in ("lg_compare_option", "lg_module_info", "lg_option", "lg_unload", "lg_entry", "lg_rpc_thread"):
        data = bytearray(OUTPUT+128-0x90A0)
        def put(address, *values):
            struct.pack_into("<" + "I"*len(values), data, address-0x90A0, *values)
        def store(address, raw):
            data[address-0x90A0:address-0x90A0+len(raw)] = raw
        put(0x90B0, 0x6873756d, 0x7d281fe2)
        put(0x90C0, 32, 0, 2, 48)
        put(0x90DC, 0x8DEC, 0x109, 0x8DF4)
        put(0x9128, 77)
        put(OTHER+256, 123, 0x08000000, 0x41c00000, 55, 0, 0x49497350, 0, 0)
        store(OTHER+288, b"2430")
        if name == "lg_compare_option":
            for a, b in ((b"\x80", b"\x7f"), (b"\xffa", b"\xffA"), (b"ab", b"a"), (b"", b"")):
                store(DEVICE, a+b"\0")
                store(OTHER, b+b"\0")
                yield (DEVICE, OTHER, 3), bytes(data), (), 1
            for a, b in ((b"abc", b"AbC"), (b"a", b"aa"), (b"zz", b"za"), (b"x", b"y")):
                store(DEVICE, a+b"\0")
                store(OTHER, b+b"\0")
                for left, right in ((0, 0), (0, OTHER), (DEVICE, 0), (DEVICE, OTHER)):
                    for limit in (0, 1, 4):
                        yield (left, right, limit), bytes(data), (), 1
        elif name == "lg_option":
            store(OTHER, b"rpc=\0")
            for arg in (b"rpc=1", b"RPC=123", b"rpc=-5", b"rpc=0", b"rp", b"test"):
                store(DEVICE, arg+b"\0")
                yield (DEVICE, OTHER, 23, 0, 1), bytes(data), (), 1
        elif name == "lg_module_info":
            for result in (-2, -3, 1):
                yield (0x8dec, OUTPUT), bytes(data), (), result
        elif name in ("lg_unload", "lg_rpc_thread"):
            for buffer in (0, OTHER):
                put(0x90F4, buffer)
                yield (), bytes(data), (), 1
        else:
            yield (-1, 0), bytes(data), (), 1
            for options in ((), (b"RPC=0",), (b"thpri=3", b"maxstream=64"), (b"rpc=1", b"maxstream=1234567")):
                for i, arg in enumerate(options, 1):
                    put(DEVICE+i*4, OTHER+i*32)
                    store(OTHER+i*32, arg+b"\0")
                for version in (b"2429", b"2430", b"2500"):
                    store(OTHER+288, version)
                    for result in (-2, -3, 0, 1, 0x8B70, 0x8AB4, 0x8CA0):
                        yield (len(options)+1, DEVICE), bytes(data), (), result
        return
    if name in ("lg_add_descriptor", "lg_descriptor_index", "lg_find_terminals"):
        for count in (0, 1, 3, 7):
            data = bytearray(OUTPUT+8-0x90A0)
            struct.pack_into("<II", data, 0, count, OTHER)
            for i, kind in enumerate((2, 8, 7, 1, 3, 1, 4)):
                struct.pack_into("<6B", data, OTHER+118*i-0x90A0, 0, i+9, 2 if i == 0 else 3, 0, 1, kind)
            if name == "lg_find_terminals":
                yield (OUTPUT, OUTPUT+4), bytes(data), (), 0
                if count == 7:
                    for kinds in ((0, 2, 8, 9, 255, 0, 2), (1, 1, 3, 3, 7, 1, 6), (7, 6, 5, 4, 3, 2, 1)):
                        for i, kind in enumerate(kinds):
                            struct.pack_into("<BBH", data, OTHER+118*i+2-0x90A0, 3, 0, kind << 8 | 0xff)
                        yield (OUTPUT, OUTPUT+4), bytes(data), (), 0
            elif name == "lg_descriptor_index":
                for key in (0, 9, 10, 12, 15, 0x10a):
                    yield (key,), bytes(data), (), 0
                if count >= 3:
                    data[OTHER + 118*(count-1) + 1 - 0x90A0] = 10
                    yield (10,), bytes(data), (), 0
            else:
                for kind in range(10):
                    struct.pack_into("<10B", data, OTHER-0x90A0, 0, 0, kind, 0, 0, 0, 0, count, 7, 8)
                    yield (OTHER, DEVICE), bytes(data), (), 0
        return
    if name in ("lg_build_feature", "lg_send_feature", "lg_apply_feature", "lg_update_control"):
        data = bytearray(OUTPUT+16-0x90A0)
        if name == "lg_send_feature":
            for width in (1, 2):
                for current in (0, OTHER):
                    struct.pack_into("<4HI", data, OUTPUT-0x90A0, 0x201, 0x902, width, 0xfefe, current)
                    for failure in (0, 1):
                        yield (DEVICE, OUTPUT), bytes(data), (), failure
            return
        for i in range(12):
            struct.pack_into("<4h", data, OTHER+4+8*i-0x90A0, 0, -500+i, 100+i, 0)
        struct.pack_into("<I", data, OTHER-0x90A0, 7)
        data[DEVICE+0x2a-0x90A0] = 1
        struct.pack_into("<I", data, DEVICE+0x38-0x90A0, OTHER)
        for count in (0, 1, 2, 3):
            struct.pack_into("<4H4B", data, OTHER+100-0x90A0, 23, 3, 6, 18, count, 0, 8, 3)
            if name == "lg_build_feature":
                data[OTHER+109-0x90A0] = int(count == 0)
                for mask in (0, 1, 2, 3, 4, 8, 16, 1024, 2048, 0x10002, 0xffff0010):
                    for value in (-10, 0, 50, 100, 255):
                        yield (OTHER, mask, value, count % 3, OUTPUT), bytes(data), (), 0
            elif name == "lg_apply_feature":
                for mask in (1, 2, 4, 8, 16):
                    for item in (0, 1, 2, 3):
                        yield (DEVICE, OTHER, mask, item, 72), bytes(data), (), item & 1
            else:
                for device, first, key in ((0, 1, 7), (DEVICE, 0, 7), (DEVICE, 1, 8), (DEVICE, 1, 7)):
                    for mask in (1, 2, 8, 16):
                        yield (device, first, key, mask, 0, 87), bytes(data), (), 0
        return
    if name == "lg_probe":
        for vendor, products in ((0x46d, (0xcabf, 0xcac0, 0xcac1, 0xcac2)), (0x54c, (0x153, 0x154, 0x157, 0x158)),
                                 (0x672, (0,)), (0x12ba, (0xff, 0x100, 0x1ff, 0x200)), (0x999, (1,))):
            for product in products:
                data = bytearray(OUTPUT + 8 - 0x90A0)
                struct.pack_into("<HH", data, DEVICE+8-0x90A0, vendor, product)
                for i, pair in enumerate(((2, 1), (1, 3), (1, 2), (1, 1)), 1):
                    struct.pack_into("BB", data, DEVICE+32*i+5-0x90A0, *pair)
                for count in range(6):
                    yield (42,), bytes(data), (), count
        return
    if name in ("lg_endpoint_cost", "lg_select_endpoint", "lg_poll_callback"):
        data = bytearray(OUTPUT + 8 - 0x90A0)
        for i, capacity in enumerate((191, 192, 192, 512, 192)):
            desc = OTHER + 128 + i*16
            struct.pack_into("<H", data, desc+4-0x90A0, capacity)
            struct.pack_into("<I4BII", data, OTHER+16*i-0x90A0, desc, 7, i & 1, 2, 16, 44100, 48000)
        if name == "lg_poll_callback":
            for status in (0, -1):
                yield (status, 14, OTHER), bytes(data), (), status
            return
        for params in ((48000, 2, 16), (44100, 2, 16), (44101, 2, 16), (96000, 2, 16), (8000, 1, 16), (8000, 2, 8)):
            for i in range(5):
                if name == "lg_endpoint_cost":
                    yield (OTHER + 16*i, *params), bytes(data), (), 0
                else:
                    for first in (0, 1):
                        bank = DEVICE + (0x28 if first else 0x108)
                        data[bank+3-0x90A0] = i + 1 if first else i
                        struct.pack_into("<I", data, bank+20-0x90A0, OTHER)
                        yield (DEVICE, first, *params), bytes(data), (), 0
        return
    if name in ("lg_compare_string", "lg_search_string"):
        texts = ("", " ", "   ", "abc", " abc  ", "aBc!", "xxabc", "xxxxxxxxxxxxxxxxxxxx")
        if name == "lg_compare_string":
            texts += ("  \u00e9 \u4e2d  ", "a" * 15 + "\u8000", "a" * 16 + "\uffff")
        for text in texts:
            data = bytearray(OUTPUT + 8 - 0x90A0)
            struct.pack_into("<BB", data, OTHER-0x90A0, 2+2*len(text), 3)
            data[OTHER+2-0x90A0:OTHER+2+2*len(text)-0x90A0] = text.encode("utf-16-le")
            if name == "lg_compare_string":
                for key in (0, 0x12345678):
                    values = [ord(c) ^ ((key ^ (1 << i)) & 65535) for i, c in enumerate(text.strip())]
                    struct.pack_into(f"<{len(values)}H", data, DEVICE-0x90A0, *values)
                    for length in (0, 3, len(values)):
                        yield (DEVICE, OTHER, key, length), bytes(data), (), 0
                    data[DEVICE-0x90A0] ^= 1
                    yield (DEVICE, OTHER, key, len(values)), bytes(data), (), 0
            else:
                data[DEVICE-0x90A0:DEVICE+3-0x90A0] = bytes((64, 64, 71))
                for length in (0, 1, 3, 8):
                    yield (DEVICE, OTHER, length), bytes(data), (), 0
        return
    if name in ("lg_notify_devices", "lg_free_device", "lg_remove_device", "lg_set_notification",
                "lg_close_all", "lg_close", "lg_detach_all", "lg_wake_workers", "lg_export21"):
        for destination in (0, 0x12345678):
            for users, rpc_users, pipe, slot in ((0, 0, 0, 0xffffffff), (1, 0, 1, 1), (2, 1, 0, 1), (2, 2, 1, 1)):
                data = bytearray(OUTPUT + 8 - 0x90A0)
                def write(address, *values):
                    struct.pack_into("<" + "I" * len(values), data, address - 0x90A0, *values)
                write(0x90C0, 32, destination, 2, 0, rpc_users)
                if slot == 1:
                    write(0xA294, DEVICE)
                write(DEVICE, 0x30200 if pipe else 0xff0200, 17 if pipe else 0xffffffff,
                      0 if pipe else 0xffffffff, users | rpc_users << 16, 77, 78, 1, 54, slot)
                for i, bank in enumerate((DEVICE + 0x28, DEVICE + 0x108)):
                    write(bank, 0x02030000, 0, 0, 0, OTHER, OTHER + 4, OTHER + 8)
                    write(bank + 0x1c, 21+i, OTHER+12)
                    write(bank + 0x40, 31+i, 41+i)
                    write(bank + 0x68, 51+i, 3, OTHER+16)
                    write(bank + 0xdc, 61+i if pipe else 0)
                inputs = {
                    "lg_free_device": [(DEVICE,)], "lg_remove_device": [(DEVICE,)],
                    "lg_set_notification": [(0,), (0x34567890,)],
                    "lg_close": [(1, 0), (1, 1), (-1, 0), (9, 1)],
                }.get(name, [()])
                for args in inputs:
                    yield args, bytes(data), (2,), pipe
                if name == "lg_free_device" and not destination and rpc_users == 2:
                    for mask in range(15):
                        for i, bank in enumerate((DEVICE + 0x28, DEVICE + 0x108)):
                            write(bank, 0x02030000, 0, 0, 0, OTHER if mask & (1 << (2*i)) else 0,
                                  OTHER+4 if mask & (2 << (2*i)) else 0)
                        yield (DEVICE,), bytes(data), (2,), pipe
                if name in ("lg_wake_workers", "lg_close_all", "lg_detach_all", "lg_export21") and rpc_users == 2:
                    # Exercise both ends of the slot array, with an inactive worker
                    # and a last slot that retains a non-RPC user after close-all.
                    for index, address, event, flags in ((0, OTHER, 21, 0xffffffff), (7, OTHER+0x400, 22, 0)):
                        write(0xA290 + 4 * index, address)
                        write(address, 0xff0200, event, flags, 0x10002, 80 + index,
                              90 + index, 0x20 + index, 60 + index, index)
                    yield (), bytes(data), (2,), pipe
                    if name == "lg_detach_all":
                        # Only the second interface treats 0xff as absent.
                        write(OTHER, 0x00ffff00)
                        write(OTHER + 0x400, 0x00fe8000)
                        yield (), bytes(data), (2,), 0
        return
    if name == "lg_reset_status":
        data = bytearray(b"\xa5" * 0xd0)
        yield (), bytes(data), (), 0
        return
    if name == "lg_accumulate_word":
        for initial in (0, 0x80000001, 0x12345678):
            data = bytearray(0xd0)
            struct.pack_into("<I", data, 0x9160-0x90A0, initial)
            for literal in (0, 1, 0xffffffff):
                for word in (0x241fffff, 0x24200000, 0x41c00001, 0x41c00000, 12):
                    yield (word, literal), bytes(data), (2,), 0
            for literal in (0, 1):
                for op in range(64):
                    for rest in (1, 0x3ffffff):
                        yield (op << 26 | rest, literal), bytes(data), (2,), 0
        return
    if name == "lg_scale":
        for value, factor in ((0, 17), (1, 1), (-1, 1), (64, 44100), (-64, 44100),
                              (0x7fffffff, 2), (-0x80000000, 1), (-0x80000000, -1), (65535, 65535)):
            for divisor in (-0x80000000, -1000, -3, -2, -1, 1, 2, 3, 1000, 0x7fffffff):
                yield (value, factor, divisor), bytes(0xd0), (), 0
        return
    if name == "lg_init_stream":
        for channels, bits, rate, duration in ((1, 8, 8000, 10), (2, 16, 44100, 33), (1, 16, 48000, 64),
                                               (1, 8, 999, 1), (1, 8, 1000, 1), (1, 8, 1001, 1),
                                               (2, 16, 65000, 1), (2, 16, 65535, 0)):
            data = bytearray(0x28000 - 0x90A0)
            data[DEVICE-0x90A0:DEVICE-0x90A0+76] = b'\xaa' * 76
            data[OTHER-0x90A0:OTHER-0x90A0+20000] = b'\xff' * 20000
            struct.pack_into("<BBHH", data, 0x27000-0x90A0, channels, bits, rate, duration)
            for extra in (0, 0x10040):
                for opened in (0, -5, 17):
                    yield (0x27000, extra, DEVICE), bytes(data), (2,), opened
        return
    if name.startswith(("lg_decode_", "lg_write_adpcm")):
        yield from decode_cases(name)
        return
    if name in ("lg_destroy_stream", "lg_write_ring", "lg_receive_packets", "lg_next_samples",
                "lg_publish_bytes", "lg_write_full", "lg_write_partial", "lg_read_full", "lg_read_partial",
                "lg_next_bytes", "lg_prepare_packets", "lg_prepare_single"):
        yield from packet_cases(name)
        return
    for flags in ((2,), (4,), (2, 4), (2, 2, 4), (0xfffffffa,)):
        for handle, users, active, pipe, opened in (
                (0xffffffff, 1, 1, 0, 8), (7, 1, 1, 0, 8), (9, 1, 1, 0, 8),
                (1, 0, 1, 7, 8), (1, 1, 0, 7, 8), (1, 1, 1, 7, 8),
                (1, 1, 1, 0, -5), (1, -1, 1, 0, 0)):
            data = bytearray(OUTPUT + 8 - 0x90A0)

            def put(address, *values):
                struct.pack_into("<" + "I" * len(values), data, address - 0x90A0, *values)

            put(0x90C0, 32, 0, handle)
            put(0xA290 + 4, DEVICE)
            put(0xA290 + 28, OTHER)
            put(DEVICE + 4, 17, 0, users & 0xffff, 0, 19, 1, 54, 1 if handle == 1 else 0)
            put(OTHER + 4, 18)
            put(OTHER + 24, 15, 55)
            put(OUTPUT, 0xdeadbeef, 0x12345678)
            for i, bank in enumerate((DEVICE + 0x28, DEVICE + 0x108)):
                put(bank + 0x18, OUTPUT + 4, 25 + i, active)
                put(bank + 0x30, 1, 2, 30 + i, 4)
                queue = bank + 0x68
                put(queue, 40 + i if active else 0, handle, OTHER if pipe else 0)
                for slot in range(8):
                    put(queue + 12 + slot * 12, queue, (0xffffffff - slot), (handle >> slot) & 1)
                put(queue + 0x6c, bank, DEVICE)
                put(bank + 0xdc, pipe)
                data[bank + 9 - 0x90A0] = int(pipe != 0)
            if name in ("lg_consume_bytes", "lg_return_bytes"):
                put(bank + 0x24, 128)
                put(bank + 0x34, 7, 31, 20, 17)
                inputs = [(bank + 0x1c, size) for size in (0, 1, 7, 20, 31, 32, -1)]
            elif name in ("lg_start_first", "lg_start_second"):
                limit = 8 if name == "lg_start_first" else 4
                put(bank + 0xdc, 71 if active else 0)
                pending = {0xffffffff: limit, 7: limit - 1, 9: 2, 1: 0}[handle]
                put(queue + 4, pending | (16 << 8), OTHER)
                for i in range(8):
                    put(queue + 20 + i * 12, int(i < pending))
                if name == "lg_start_first":
                    # The first reservation crosses the ring boundary. Subsequent
                    # submissions switch from one to eight packets at pending == 2.
                    put(bank + 0x1c, 26, OTHER + 256, 1024, 0, 0, 0, 1018,
                        0 if opened == -5 else 1024, 0, 27, 28, 2 << 16, 0, 8000, 8, 8000, 0)
                    data[OTHER+256-0x90A0:OTHER+1280-0x90A0] = bytes(range(256)) * 4
                inputs = [(bank,)]
            elif name in ("lg_first_callback", "lg_second_callback", "lg_complete_first"):
                transfer = queue + 12
                put(queue + 4, 0x1001, OTHER)
                put(transfer + 4, 5, OTHER)
                if name == "lg_second_callback":
                    # Eight 16-byte slots, 64 payload bytes. Exercise exact fit,
                    # one-byte overflow and a wrap during the first packet.
                    put(bank + 0x1c, 26, OTHER + 256, 128, 0, 0, 121, 0,
                        65 if opened == -5 else 64, 0, 27, 28)
                    data[OTHER-0x90A0:OTHER+128-0x90A0] = bytes(range(128))
                    sizes = (16, 0, 2, 12, 4, 10, 6, 14)
                    data[OUTPUT-0x90A0:] = struct.pack("<3I8H", OTHER, 0, 8,
                                                      *(i << 11 | n for i, n in enumerate(sizes)))
                inputs = [(status, transfer) if name == "lg_complete_first" else (status, OUTPUT, transfer)
                          for status in (0, 0x90, 0xc0, 0xd0, -1)]
            elif name == "lg_init_queue":
                inputs = [(queue, size) for size in (0, 1, 255, 257)]
            elif name == "lg_stop_stream":
                inputs = [(queue, 0), (queue, 1)]
            elif name == "lg_destroy_queue":
                inputs = [(queue,)]
            elif name == "lg_finish_transfer":
                inputs = [(queue + 12 + i * 12,) for i in (0, 3, 7)]
            elif name == "lg_find_device":
                inputs = [(54,), (55,), (56,)]
            elif name == "lg_nth_device":
                inputs = [(-1,), (0,), (1,), (2,)]
            elif name == "lg_lookup":
                inputs = [(handle, OUTPUT), (handle, 0)]
            elif name == "lg_export18":
                inputs = [(OUTPUT,), (0,)]
            elif name == "lg_command":
                inputs = [(handle, selector, 0x178, 0xfff5) for selector in (1, 2, 0)]
            elif name in ("lg_command_one", "lg_command_two"):
                inputs = [(handle, 0x178, 0xfff5)]
                if handle == 1 and users == 1 and not pipe:
                    inputs.extend([(handle, 0xffffff00, 0xffffffff), (handle, 0x80, 0x100)])
            elif name in ("lg_export19", "lg_export20"):
                yield (handle, OUTPUT), bytes(data), flags, opened
                if handle == 1 and users == 1 and active and pipe:
                    selected = DEVICE + (0x44 if name == "lg_export19" else 0x124)
                    put(selected + 28, 0)
                    yield (handle, OUTPUT), bytes(data), flags, opened
                continue
            elif name in ("lg_export7", "lg_export8", "lg_export22"):
                stream = DEVICE + (0x124 if name == "lg_export7" else 0x44)
                put(stream, 99, OTHER if active else 0, 128, 0, 0, 120, 120, 98 if pipe else 0,
                    0, 101, 102, 0x20102)
                put(OUTPUT, 35)
                data[OTHER-0x90A0:OTHER-0x90A0+128] = bytes(range(128))
                inputs = [(handle, mode, OTHER + 256, length) for mode in (0, 1) for length in (0, OUTPUT)]
            elif name in ("lg_export9", "lg_export10"):
                put(OTHER, 1 if pipe else 2, 0x12345678, 0x1234abcd, 0x1234ffff)
                inputs = [(handle, OTHER)]
            elif name == "lg_control_args":
                inputs = [(handle, 0x101, 0x12345678, 0x1abcd, 0x143, 0xffe3)]
            elif name == "lg_apply_controls":
                inputs = [(handle, bank_id, 0x143, value) for bank_id in (1, 2) for value in (0, 0x100, 73)]
            elif name in ("lg_operation_a", "lg_operation_b"):
                inputs = [(handle, op) for op in (-1, 0, 1, 2, 3)]
            elif name in ("lg_export11", "lg_export12", "lg_export13", "lg_export14", "lg_export15"):
                inputs = [(handle,)]
            else:
                raise ValueError(f"Missing test cases for {name}")
            for args in inputs:
                yield args, bytes(data), flags, opened


def module_cases(binary, base):
    """Relocate and run the stripped image without any ELF symbols."""
    module = ELFFile(BytesIO(binary))
    cpu = Uc(UC_ARCH_MIPS, UC_MODE_MIPS32)
    cpu.mem_map(base, 0x30000)
    descriptor, entry, gp, text_size, data_size, bss_size, version = struct.unpack_from(
        "<6IH", module.get_section_by_name(".iopmod").data())
    if (entry != module["e_entry"] or version != 0x109 or bss_size != 4432
            or gp != text_size + data_size + 0x7ff0):
        raise ValueError("Unexpected LGAUD module metadata")
    for section in (".text", ".rodata", ".data"):
        part = module.get_section_by_name(section)
        contents = bytearray(part.data())
        records = module.get_section_by_name(".rel" + section).iter_relocations()
        for rel in records:
            offset = rel["r_offset"] - part["sh_addr"]
            kind = rel["r_info_type"]
            if kind == 5:
                low = next(records, None)
                if low is None or low["r_info_type"] != 6:
                    raise ValueError("Missing LGAUD LO16 relocation")
                low_offset = low["r_offset"] - part["sh_addr"]
                high_half, = struct.unpack_from("<H", contents, offset)
                low_half, = struct.unpack_from("<h", contents, low_offset)
                address = (high_half << 16) + low_half + base
                # The IOP sign-extends the low immediate in loads, stores and addiu.
                struct.pack_into("<H", contents, offset, ((address + 0x8000) >> 16) & 0xffff)
                struct.pack_into("<H", contents, low_offset, address & 0xffff)
            elif kind in (2, 4):
                word, = struct.unpack_from("<I", contents, offset)
                delta = base if kind == 2 else base >> 2
                struct.pack_into("<I", contents, offset, (word + delta) & 0xffffffff)
            else:
                raise ValueError(f"Unexpected LGAUD relocation {kind}")
        cpu.mem_write(base + part["sh_addr"], bytes(contents))

    def word(address):
        return struct.unpack("<I", cpu.mem_read(address, 4))[0]

    if string(cpu, word(base+descriptor)) != b"lgAud":
        raise ValueError("Unexpected LGAUD module name")
    abi = base + text_size - 848
    queue = base + module.get_section_by_name(".bss")["sh_addr"]
    exports = struct.unpack("<23I", cpu.mem_read(abi+20, 92))
    if exports[0] != base+entry or any(not base <= pc < abi+120 for pc in exports):
        raise ValueError("Invalid relocated LGAUD exports")
    events = []
    callbacks = {}

    def imported(vm, pc, size, unused):
        offset = pc - abi + 0x8A20
        a, b, c, d = (vm.reg_read(UC_MIPS_REG_A0+i) for i in range(4))
        result = 0
        if offset == 0x8B44:
            vm.mem_write(a, struct.pack("<I", 32))
        elif offset == 0x8BA4:
            if string(vm, a) == b"lgAud":
                vm.mem_write(b, struct.pack("<I", 22))
                result = 1
        elif offset == 0x8B9C:
            vm.mem_write(b+72, struct.pack("<3I", base, text_size, data_size))
        elif offset == 0x8B18:
            events.append(("allocate", a, b, c))
            result = 0x21000
        elif offset == 0x8B70:
            if a != abi:
                raise ValueError("Invalid export registration")
        elif offset == 0x8AB4:
            callbacks["probe"] = word(a+12)
        elif offset == 0x8CA0:
            callbacks["thread"] = word(a+8)
            events.append(("thread", word(a), word(a+12), word(a+16)))
            result = 75
        elif offset == 0x8BC8:
            events.append(("init_rpc", a))
        elif offset == 0x8BD8:
            events.append(("set_queue", a-queue, b))
        elif offset == 0x8BD0:
            stack = vm.reg_read(UC_MIPS_REG_SP)
            callback, callback_buffer, registered_queue = struct.unpack("<3I", vm.mem_read(stack+16, 12))
            callbacks["rpc"] = c
            events.append(("register", a-queue, b, d, callback, callback_buffer, registered_queue-queue))
        elif offset == 0x8BE0:
            events.append(("rpc_loop", a-queue))
        elif offset == 0x8D48:
            result = 32
        elif offset == 0x8CD0:
            result = 75
        elif offset == 0x8AC4:
            events.append(("descriptor", a, b, c))
        elif offset == 0x8C40:
            fmt = string(vm, a)
            if fmt.startswith(b"%s %s%c"):
                callbacks["checksum_ok"] = d == ord(" ")
            events.append(("print", fmt))
        elif offset not in (0x8B4C, 0x8CB0, 0x8D60,
                            0x8D58, 0x8ABC, 0x8CC0, 0x8CA8, 0x8BE8, 0x8BF0, 0x8B20,
                            0x8B78, 0x8D50):
            raise ValueError(f"Unexpected LGAUD import {offset:#x}")
        events.append(offset)
        vm.reg_write(UC_MIPS_REG_V0, result)
        vm.reg_write(UC_MIPS_REG_PC, vm.reg_read(UC_MIPS_REG_RA))

    cpu.hook_add(UC_HOOK_CODE, imported, begin=abi+128, end=base+text_size-1)

    def invoke(pc, *args):
        for i, value in enumerate(args):
            cpu.reg_write(UC_MIPS_REG_A0+i, value)
        cpu.reg_write(UC_MIPS_REG_SP, 0x38000)
        cpu.reg_write(UC_MIPS_REG_RA, 0x39000)
        cpu.emu_start(pc, 0x39000, count=1000000)
        if cpu.reg_read(UC_MIPS_REG_PC) != 0x39000:
            raise ValueError("Packaged LGAUD call failed to return")
        return cpu.reg_read(UC_MIPS_REG_V0)

    events.append(invoke(exports[0], 0, 0))
    events.append(invoke(callbacks["probe"], 42))
    # Missing writes to the two null registration arguments must be observable.
    cpu.mem_write(0x37F00, b"\xad" * 256)
    invoke(callbacks["thread"])
    for command in range(25):
        cpu.mem_write(OUTPUT, bytes(512))
        reply = invoke(callbacks["rpc"], command, OUTPUT, 512)
        events.append((command, reply, bytes(cpu.mem_read(OUTPUT, 512))))
    events.append(invoke(exports[0], 0xffffffff, 0))
    return events, callbacks["checksum_ok"]


def main():
    disc = Disc(sys.argv[1] if len(sys.argv) > 1 else ROOT / "orig/reference/Syphon Filter - The Omega Strain (USA).iso")
    try:
        [(offset, size)] = [(o, n) for p, o, n in disc.files if p == "IRX/LGAUD.IRX"]
        binary = disc.read(offset, size)
    finally:
        disc.stream.close()
    if hashlib.sha256(binary).hexdigest() != "f3d1fdba9adb3fe0ff0349af0ed787bb3b5205564691b98c36b27e0dd0a2115e":
        raise ValueError("Unexpected LGAUD revision")
    candidate_image = (ROOT / "build/iop_audio/match/LGAUD.candidate.IRX").read_bytes()
    candidate_checksum = True
    for base in (0x10000, 0x12000):
        expected_events, retail_checksum = module_cases(binary, base)
        actual_events, checksum = module_cases(candidate_image, base)
        if not retail_checksum:
            raise ValueError(f"Retail LGAUD startup checksum failed at {base:#x}")
        if expected_events != actual_events:
            raise ValueError(f"Packaged LGAUD startup, probe, RPC or unload mismatch at {base:#x}")
        candidate_checksum &= checksum
    print("LGAUD relocated startup calls, empty probe, RPC and unload agree")
    print("LGAUD candidate startup checksum:", "pass" if candidate_checksum else "mismatch; attachment blocked")
    module = ELFFile(BytesIO(binary))
    text = module.get_section_by_name(".text").data() + module.get_section_by_name(".rodata").data()
    linked = ELFFile(BytesIO((ROOT / "build/iop_audio/match/lg_device.elf").read_bytes()))
    count = 0
    for name, (pc, length) in LG_DEVICE.items():
        elf = ELFFile(BytesIO((ROOT / "build/iop_audio/match" / (name + ".elf")).read_bytes()))
        section = elf.get_section_by_name(".leaf." + name)
        if section["sh_addr"] != pc or not section.data_size:
            raise ValueError(f"Invalid candidate for {name}")
        retail = machine(text, pc, length)
        isolated = bytearray(text)
        isolated[pc:pc + section.data_size] = section.data()
        table = elf.get_section_by_name(".rodata")
        if table and table.data_size:
            start = table["sh_addr"]
            if start < 0x8D70 or start + table.data_size > len(text):
                raise ValueError(f"Invalid isolated table for {name}")
            isolated[start:start + table.data_size] = table.data()
        candidate = machine(bytes(isolated), pc, section.data_size)
        integrated = machine(None, pc, length, linked)
        if name in ("lg_first_callback", "lg_complete_first"):
            # Follow the completion into the real first-bank submission loop.
            original = machine(text, pc, length, resubmit=True)
            single = machine(bytes(isolated), pc, section.data_size, resubmit=True)
            combined = machine(None, pc, length, linked, resubmit=True)
            for args, data, flags, opened, active in playback_cases(name):
                expected = execute(original, args, data, flags, opened, stack_fill=0xad)
                submissions = sum(call[0] == 0x8AF4 for call in expected[1])
                if submissions != (8 if opened else 1 if active else 0):
                    raise ValueError(f"Unexpected retail playback submissions: {args}, {submissions}")
                for label, vm in (("isolated", single), ("integrated", combined)):
                    actual = execute(vm, args, data, flags, opened, stack_fill=0xad)
                    if actual[1:] != expected[1:]:
                        raise ValueError(f"{label} {name} playback mismatch: {args}, opened={opened}")
                count += 1
        for args, data, flags, opened in cases(name):
            expected = execute(retail, args, data, flags, opened)
            if name.startswith("lg_decode_"):
                check_frame_reads("retail", retail[4], args, data)
            if name == "lg_copy":
                expected[1][:] = copy_writes(args, expected[1])
            for label, vm in (("isolated", candidate), ("integrated", integrated)):
                actual = execute(vm, args, data, flags, opened)
                if name.startswith("lg_decode_"):
                    check_frame_reads(label, vm[4], args, data)
                if name == "lg_copy":
                    actual[1][:] = copy_writes(args, actual[1])
                if actual[1:] != expected[1:] or (name not in VOID and actual[0] != expected[0]):
                    raise ValueError(f"{label} {name} mismatch: {args}, flags={flags}, opened={opened}, "
                                     f"returns={actual[0]:#x}/{expected[0]:#x}, calls={len(actual[1])}/{len(expected[1])}")
            count += 1
            if name in ("lg_start_first", "lg_start_second", "lg_second_callback") and any(
                    call[0] == 0x8AF4 for call in expected[1]):
                # The USB length occupies only 11 bits of each stack descriptor.
                seeded = execute(retail, args, data, flags, opened, stack_fill=0xad)
                for label, vm in (("isolated", candidate), ("integrated", integrated)):
                    actual = execute(vm, args, data, flags, opened, stack_fill=0xad)
                    if actual[1:] != seeded[1:] or (name not in VOID and actual[0] != seeded[0]):
                        raise ValueError(f"{label} {name} mismatch with nonzero packet flags: {args}")
                count += 1
        if name == "lg_scale":
            for label, vm in (("retail", retail), ("isolated", candidate), ("integrated", integrated)):
                check_scale_zero(label, vm)
            count += 1
    print("LGAUD device cases (isolated and integrated):", count)


if __name__ == "__main__":
    main()
