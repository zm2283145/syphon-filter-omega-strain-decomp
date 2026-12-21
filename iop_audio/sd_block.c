typedef unsigned Word;
typedef unsigned short Half;
extern volatile Word block_index[2];
extern void *block_buffer[2];
extern volatile int block_size[2];
extern void suspend_intr(int *);
extern void resume_intr(int);
extern void sd_delay(int);
extern void sd_clear_mode(Word);
extern void sd_set_mode(Word);

#define SPU(offset) (((volatile Half *)(0xbf900000u + (offset)))[spu])
#define DMA_WORD(offset) (((volatile Word *)(0xbf8010c0u + (offset)))[dma >> 1])
#define DMA_HALF(offset) (((volatile Half *)(0xbf8010c0u + (offset)))[dma])

Word block_position(int core) {
    Word spu = core << 9;
    Word index = block_index[core];
    Word dma = core * 0x220;
    Word address = DMA_WORD(0);
    Word current = block_index[core];
    Word next = DMA_WORD(0);
    if (index == current && address != next)
        next = address;
    if (!(SPU(0x1b0) & 7))
        next = 0;
    return (current << 24) | (next & 0xffffff);
}

int write_block(void *buffer, Word size, short channel, Half mode, void *start) {
    int core = channel & 1;
    Word spu = core << 9;
    Word dma = core * 0x220;
    int state, remaining;
    volatile Word readback;
    Word offset;
    block_buffer[core] = buffer;
    block_index[core] = 0;
    block_size[core] = size;
    if (!start) {
        start = buffer;
        remaining = size;
    } else {
        offset = (Word)start - (Word)buffer;
        if (offset >= size) {
            offset -= size;
            if (!(mode & 16) || offset >= size)
                return -100;
            block_index[core]++;
        }
        remaining = size - offset;
        if (remaining % 1024 > 0) {
            remaining = (remaining / 1024 + 1) * 1024;
            start = (char *)buffer + (block_index[core] * size + (size - remaining));
        }
    }
    suspend_intr(&state);
    SPU(0x19a) &= ~0x30;
    resume_intr(state);
    SPU(0x1a8) = 0;
    SPU(0x1aa) = 0;
    SPU(0x1b0) = 1 << core;
    sd_clear_mode(core);
    DMA_WORD(0) = (Word)start;
    DMA_HALF(4) = 16;
    DMA_HALF(6) = remaining / 64 + (remaining % 64 > 0);
    DMA_WORD(8) = 0x1000201;
    readback = DMA_WORD(8);
    return size;
}

int read_block(void *buffer, Word size, int channel, Half mode) {
    int core = channel & 1;
    Word spu = core << 9;
    Word dma = core * 0x220;
    int state;
    register Word control __asm__("$3");
    volatile Word readback;
    block_buffer[core] = buffer;
    block_index[core] = 0;
    block_size[core] = size;
    suspend_intr(&state);
    SPU(0x19a) &= ~0x30;
    resume_intr(state);
    SPU(0x1a8) = 0;
    SPU(0x1aa) = ((mode & 0xf00) << 1) + 0x400;
    SPU(0x1ae) = (mode & 0xf000) >> 11;
    sd_delay(3);
    SPU(0x1b0) = 4;
    sd_set_mode(core);
    DMA_WORD(0) = (Word)buffer;
    DMA_HALF(4) = 16;
    DMA_HALF(6) = block_size[core] / 64 + (block_size[core] % 64 > 0);
    DMA_WORD(8) = 0x1000200;
    control = DMA_WORD(8);
    readback = control;
    return size;
}
