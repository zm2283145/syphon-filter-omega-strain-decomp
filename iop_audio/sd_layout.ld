ENTRY(sd_entry)
SECTIONS
{
    .text 0 : {
        sd_tables.o(.text)
        entry.o(.sd_code)
        . = ALIGN(16);
        *(.leaf.sd_write_pair)
        effect_registers.o(.sd_code)
        . = ALIGN(16);
        effect.o(.sd_code)
        effect_next.o(.sd_code)
        effect_async.o(.sd_code)
        . = ALIGN(16);
        *(.leaf.sd_copy .leaf.sd_get_effect)
        reverb.o(.sd_code)
        *(.leaf.sd_effect_end)
        reverb_mode.o(.sd_code)
        reverb_depth.o(.sd_code)
        . = ALIGN(16);
        setup.o(.sd_code)
        voice_transfer.o(.sd_code)
        . = ALIGN(16);
        voice_status.o(.sd_code)
        . = ALIGN(16);
        transfer.o(.sd_code)
        hardware.o(.sd_code)
        dma.o(.sd_code)
        pio.o(.sd_code)
        transfer_irq.o(.sd_code)
        block.o(.sd_code)
        batch_send.o(.sd_code)
        batch.o(.sd_code)
        batch_extended.o(.sd_code)
        . = ALIGN(16);
        *(.leaf.sd_set_param .leaf.sd_get_param .leaf.sd_set_switch .leaf.sd_get_switch)
        *(.leaf.sd_set_addr .leaf.sd_get_addr)
        pitch.o(.sd_code)
        pitch_note.o(.sd_code)
        core.o(.sd_code)
        *(.leaf.transfer_callback .leaf.transfer_handler .leaf.transfer_arg)
        *(.leaf.irq_callback .leaf.irq_handler .leaf.irq_arg)
        . = ALIGN(16);
        voice.o(.sd_code)
        *(.imports)
    }
    .rodata : {
        sd_tables.o(.rodata)
        dma.o(.rodata)
        batch.o(.rodata)
        batch_extended.o(.rodata)
        *(.registers)
        core.o(.rodata)
    }
    .data : {
        sd_tables.o(.data)
        silence = .;
        effect_next.o(.data)
        sd_tables.o(.sd_config)
        voice.o(.data)
        *(.state)
        transfer_arguments = transfers + 4;
        . = ALIGN(16);
    }
    .bss (NOLOAD) : {
        *(.bss)
        chunk_count = .;        . += 8;
        chunk_index = .;        . += 8;
        chunks = .;             . += 2 * 97 * 8;
        block_index = .;        . += 8;
        block_buffer = .;       . += 8;
        block_size = .;         . += 8;
        . = ALIGN(16);
        batch_word = .;         . += 4;
        . = ALIGN(16);
        transfer_callbacks = .; . += 8;
        effect_start = .;       . += 8;
    }
}
