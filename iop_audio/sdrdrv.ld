ENTRY(sdr_entry)
SECTIONS
{
    .text 0 : { *(.text) }
    .rodata : { *(.rodata) }
    .data : { *(.data) }
    .bss (NOLOAD) : {
        *(.bss)
        commands = .;          . += 16 * 4;
        pending = .;           . += 64;
        snapshot = .;          . += 64;
        main_priority = .;     . += 16;
        queue = .;             . += 32;
        server = .;            . += 0x44;
        callback_priority = .; . += 12;
        batch_reply = .;       . += 0x600;
        rpc_buffer = .;        . += 64;
        effect_reply = .;      . += 48;
        client = .;            . += 40;
    }
}
