    .set noreorder
    .text
    .globl exports
exports:
    .word 0x41c00000, 0, 0x101
    .ascii "sdrdrv\0\0"
    .word sdr_entry, unused, unused, unused, sdr_priorities, register_command, 0
unused:
    jr $31
    nop
    .align 4

    .macro library name, version
    .word 0x41e00000, 0, \version
    .ascii "\name"
    .align 2
    .endm
    .macro import name, ordinal
    .globl \name
\name:
    jr $31
    addiu $0, $0, \ordinal
    .endm

    library libsd, 0x105
    import sd_init, 4
    import set_param, 5
    import get_param, 6
    import set_switch, 7
    import get_switch, 8
    import set_addr, 9
    import get_addr, 10
    import set_core, 11
    import get_core, 12
    import note_to_pitch, 13
    import pitch_to_note, 14
    import batch, 15
    import batch_ex, 16
    import voice_transfer, 17
    import block_transfer, 18
    import voice_status, 19
    import block_status, 20
    import set_effect, 23
    import get_effect, 24
    import clear_effect, 25
    import transfer_handler, 26
    import irq_handler, 27
    import stop_transfer, 30
    import clean_effect, 31
    import set_effect_mode, 32
    import set_effect_param, 33
    .word 0, 0

    library sysmem, 0x101
    import driver_log, 14
    .word 0, 0
    library intrman, 0x102
    import suspend_interrupts, 17
    import resume_interrupts, 18
    .word 0, 0
    library loadcore, 0x103
    import register_exports, 6
    import release_exports, 7
    .word 0, 0
    library sifcmd, 0x101
    import init_rpc, 14
    import bind_rpc, 15
    import call_rpc, 16
    import register_rpc, 17
    import set_queue, 19
    import rpc_loop, 22
    import remove_rpc, 24
    import remove_queue, 25
    .word 0, 0
    library sysclib, 0x104
    import char_type, 8
    import compare_prefix, 29
    import parse_number, 36
    .word 0, 0
    library thbase, 0x102
    import create_thread, 4
    import delete_thread, 5
    import start_thread, 6
    import terminate_thread, 10
    import change_priority, 14
    import thread_id, 20
    import get_status, 22
    import sleep_thread, 24
    import wake_thread, 26
    import cancel_wakeup, 28
    .word 0, 0

    .data
    .word driver_name, 0x401
    .globl main_thread
    .globl callback_thread
    .globl reply
main_thread:
    .word 0
callback_thread:
    .word 0
    .ascii "PsIIsdrdrv  2800"
reply:
    .space 16
