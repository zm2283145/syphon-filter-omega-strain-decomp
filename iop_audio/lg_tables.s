    .set noreorder
    .section .abi,"ax"
    .globl lg_exports
lg_exports:
    .word 0x41c00000, 0, 0x108
    .ascii "lgaud\0\0\0"
    .word lg_entry, unused, unused, unused
    .word lg_export4, lg_export5, lg_export6, lg_export7
    .word lg_export8, lg_export9, lg_export10, lg_export11
    .word lg_export12, lg_export13, lg_export14, lg_export15
    .word lg_command_one, lg_command_two, lg_export18, lg_export19
    .word lg_export20, lg_export21, lg_export22, 0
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
    library usbd, 0x101
    .word 0
    import lg_usb_register, 4
    import lg_usb_unregister, 5
    import lg_usb_descriptor, 6
    import lg_usb_set_private, 7
    import lg_usb_get_private, 8
    import lg_usb_open, 9
    import lg_usb_close, 10
    import lg_usb_transfer, 11
    import lg_submit_packets, 18
    .word 0, 0
    library sysmem, 0x101
    import lg_alloc_sys, 4
    import lg_free_sys, 5
    .word 0, 0
    library intrman, 0x102
    import lg_suspend, 17
    import lg_resume, 18
    .word 0, 0
    library loadcore, 0x103
    import lg_register_exports, 6
    import lg_release_exports, 7
    .word 0, 0
    library modload, 0x106
    import lg_modload17, 17
    import lg_modload18, 18
    .word 0, 0
    library sifcmd, 0x101
    import lg_init_rpc, 14
    import lg_register_rpc, 17
    import lg_set_queue, 19
    import lg_rpc_loop, 22
    import lg_remove_rpc, 24
    import lg_remove_queue, 25
    .word 0, 0
    library sifman, 0x101
    import lg_send_dma, 7
    import lg_dma_status, 8
    .word 0, 0
    library stdio, 0x103
    import lg_printf, 4
    .word 0, 0
    library sysclib, 0x103
    import lg_fold, 7
    import lg_fill, 14
    import lg_length, 27
    import lg_parse_number, 36
    .word 0, 0
    library thbase, 0x102
    import lg_create_thread, 4
    import lg_delete_thread, 5
    import lg_start_thread, 6
    import lg_exit_delete_thread, 9
    import lg_terminate_thread, 10
    import lg_yield, 16
    import lg_thread_id, 20
    import lg_delay_thread, 33
    .word 0, 0
    library thevent, 0x101
    import lg_create_event, 4
    import lg_delete_event, 5
    import lg_set_event, 6
    import lg_clear_event, 8
    import lg_wait_event, 10
    import lg_poll_event, 11
    .word 0, 0
    library thsemap, 0x101
    import lg_create_sema, 4
    import lg_delete_sema, 5
    import lg_signal_sema, 6
    import lg_wait_sema, 8
    .word 0, 0

    .section .constants,"a"
    .globl lg_notifications
    .globl lg_vendor_46d
    .globl lg_vendor_672
    .globl lg_vendor_54c
    .globl lg_vendor_12ba
    .globl lg_product_key
lg_notifications:
    .word 1
    .space 60
lg_vendor_46d:
    .half 0x420, 0x400, 0x40e, 0x40c, 0x409, 0x428, 0x44e, 0x485
lg_vendor_672:
    .half 0x63f, 0x611, 0x614, 0x60e, 0x607, 0x631
lg_vendor_54c:
    .half 0x51e, 0x521, 0x526, 0x53d
lg_vendor_12ba:
    .half 0x12e8, 0x12fb, 0x12fb, 0x12f3, 0x128a, 0x12d3, 0x1294, 0x1259
    .half 0x1394, 0
lg_product_key:
    .ascii "uchc"
lg_name:
    .asciz "lgAud"
    .align 2
lg_version:
    .asciz "Version 1.09.004, built on Sep 15 2003 at 17:59:58"
    .align 2
lg_tag:
    .ascii "LGTG"
    .asciz "liblgaud"
    .asciz "1.09.004"
    .align 2
    .globl lg_adjust
    .globl lg_priority_key
    .globl lg_rpc_key
    .globl lg_limit_key
    .globl lg_usb_name
    .globl lg_banner
    .globl lg_no_rpc
    .globl lg_rpc_size
    .globl lg_no_buffer
    .globl lg_old_usb
lg_adjust:
    .asciz "%s: adjusting %s to %d\n"
lg_priority_key:
    .asciz "thpri="
    .align 2
lg_rpc_key:
    .asciz "rpc="
    .align 2
lg_limit_key:
    .asciz "maxstream="
    .align 2
lg_usb_name:
    .asciz "USB_driver"
    .align 2
lg_banner:
    .asciz "%s %s%c\n\t* thread priority %d\n"
    .align 2
lg_no_rpc:
    .asciz "\t* no RPC server (no access from EE)\n"
    .align 2
lg_rpc_size:
    .asciz "\t* RPC server with max stream size: %d bytes\n"
    .align 2
lg_no_buffer:
    .asciz "%s: failed to allocate SIF RPC buffer, quitting!\n"
    .align 2
lg_old_usb:
    .asciz "lgaud: USBD Version insufficient (found: %c.%c.%c.%c, needed: >= 2.4.3.0)\n"
    .align 2

    .section .modes,"a"
    .globl mode_masks
    .globl mode_values
mode_masks:
    .half 1, 2, 4, 16
mode_values:
    .word 0, 1, 1, 1
    .align 4

    .data
    .globl lg_descriptor_count
    .globl lg_descriptor_array
    .globl lg_record_counts
    .globl lg_signature
    .globl lg_check
    .globl lg_endpoint_count
    .globl lg_interface_count
    .globl lg_priority
    .globl lg_next_slot
lg_descriptor_count:
    .word 0
lg_descriptor_array:
    .word 0
lg_record_counts:
    .word 0, 0
lg_signature:
    .ascii "mush"
lg_check:
    .word 0x7d281fe2
lg_endpoint_count:
    .word 0
lg_interface_count:
    .word 0
    .globl lg_mutex
lg_mutex:
    .word 0
    .globl lg_destination
lg_destination:
    .word 0
    .globl lg_change
lg_change:
    .word 0
lg_priority:
    .word 48
    .globl lg_workers
lg_workers:
    .word 0
    .globl lg_shutdown
lg_shutdown:
    .word 0
lg_next_slot:
    .word 0
    .globl lg_module
    .globl lg_module_name
    .globl lg_version_string
    .globl lg_stream_limit
    .globl lg_rpc_buffer
    .globl lg_driver
    .globl lg_rpc_thread_id
    .globl lg_next_handle
lg_module:
lg_module_name:
    .word lg_name, 0x109
lg_version_string:
    .word lg_version, lg_tag
    .globl lg_max_stream
lg_max_stream:
    .word 0
lg_stream_limit:
    .word 0
lg_rpc_buffer:
    .word 0
lg_driver:
    .space 8
    .word lg_name, lg_probe, lg_connect, lg_disconnect
    .space 24
lg_rpc_thread_id:
    .word 0
lg_next_handle:
    .word 42
    .globl lg_predictors
lg_predictors:
    .word 0, 0, 60, 0
    .word 115, -52, 98, -55, 122, -60
    .align 4
    .globl lg_status
lg_status:
    .word 0
    .align 4

    .bss
    .globl lg_rpc_queue
    .globl lg_rpc_server
    .globl lg_descriptors
    .globl lg_usb_buffer
    .globl lg_records
    .globl lg_record_map
    .globl lg_slots
    .globl lg_interfaces
    .align 4
lg_rpc_queue:
    .space 24
lg_rpc_server:
    .space 72
lg_descriptors:
    .space 512
lg_usb_buffer:
    .space 64
lg_records:
    .space 3584
lg_record_map:
    .space 128
lg_slots:
    .space 32
lg_interfaces:
    .space 16
