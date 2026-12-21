ENTRY(lg_entry)
SECTIONS
{
    .text 0 : SUBALIGN(4) {
        INCLUDE lg_functions.ld
        . = ALIGN(16);
        *(.abi)
    }
    .rodata : ALIGN(16) {
        *(.constants)
        lg_rpc.o(.rodata)
        *(.modes)
        leaf_lg_add_descriptor.o(.rodata)
        lg_class.o(.rodata)
        leaf_lg_walk_node.o(.rodata)
        leaf_lg_parse_descriptor.o(.rodata)
        . = ALIGN(16);
    }
    .data : ALIGN(16) { *(.data) }
    .bss (NOLOAD) : ALIGN(16) { *(.bss) }
}
