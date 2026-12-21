/* External entry points until their C units can be linked here. */
lg_entry = 0x1944;
lg_probe = 0x354;
lg_connect = 0x11ac;
lg_export4 = 0x2380;
lg_request = 0x2838;
lg_notify_devices = 0;
lg_close = 0x2b44;
lg_export7 = 0x345c;
lg_export8 = 0x3680;
lg_lookup = 0x2200;
lg_update_control = 0x4994;
lg_apply_controls = 0x3bfc;
lg_export11 = 0x318c;
lg_export12 = 0x31dc;
lg_export13 = 0x336c;
lg_export14 = 0x33bc;
lg_export15 = 0x340c;
lg_command_one = 0x4054;
lg_command_two = 0x4084;
lg_export18 = 0x2300;
lg_remove_device = 0xa9c;
lg_control = 0x4208;
lg_alloc = 0x40c0;
lg_scale = 0x414c;
lg_export22 = 0x3890;
lg_complete_first = 0x7cdc;
lg_copy = 0x82e0;
lg_return_bytes = 0x79f4;

SECTIONS
{
    .rpc 0x1e94 : SUBALIGN(4) { lg_rpc.o(.rpc) }
    .classifier 0x5590 : { lg_class.o(.text.lg_classify) }
    .abi 0x8a20 : { *(.abi) }
    .constants 0x8d70 : { *(.constants) }
    .rpc_table 0x8f78 : SUBALIGN(4) { lg_rpc.o(.rodata) }
    .modes 0x8fe0 : { *(.modes) }
    .descriptor_table 0x9000 : { leaf_lg_add_descriptor.o(.rodata) }
    .rodata 0x9020 : { lg_class.o(.rodata) }
    .data 0x90a0 : { *(.data) }
    .bss (NOLOAD) : ALIGN(16) { *(.bss) }
}
