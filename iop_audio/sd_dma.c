typedef unsigned Word;
typedef unsigned short Half;
typedef struct { Word mode, argument; } Transfer;
typedef int (*Handler)(int, Word);
extern Handler volatile transfer_handlers[2], transfer_hooks[2];
extern int (*volatile transfer_callbacks[2])(void);
extern volatile int transfer_ready[2], transfer_status[2];
extern int sd_state[2];
extern volatile Word block_index[2];
extern void *block_buffer[2];
extern volatile int block_size[2];
extern void suspend_intr(int *);
extern void resume_intr(int);
extern void sd_clear_mode(Word);
extern void sd_set_mode(Word);
extern void flush_cache(void);
extern int in_interrupt(void);
extern void iset_event(int, int);
extern void set_event(int, int);

#define SPU(offset) (((volatile Half *)(0xbf900000u + (offset)))[spu])
#define DMA_WORD(offset) (((volatile Word *)(0xbf8010c0u + (offset)))[dma_word])
#define DMA_HALF(offset) (((volatile Half *)(0xbf8010c0u + (offset)))[dma])
#define ARG() (*(Word *)((args = (char *)(((Word)args + 3) & ~3u) + 4) - 4))

#ifndef TRANSFER_IRQ
int sd_transfer(int command, ...) {
    int core = command >> 4;
    Word spu = core << 9, dma_word = core * 0x110, dma = core * 0x220;
    volatile Word *control = &DMA_WORD(8);
    volatile Half readback;
    char *args = __builtin_next_arg(command);
    int state, result = 0, block;
    Word address, size, count, index, first, previous, polls, position;
    register Half mode __asm__("$5");
    register Word bits __asm__("$2");
    register Word flag __asm__("$3");
    switch (command & 15) {
    case 4:
        mode = SPU(0x19a);
        bits = mode & 0x30;
        if (bits || (*control & 0x1000000) || SPU(0x1b0))
            result = -1;
        break;
    case 2:
        bits = ARG();
        flag = bits >> 1;
        address = flag & ~7u;
        SPU(0x1aa) = address;
        SPU(0x1a8) = address >> 16;
        readback = SPU(0x1a8);
        break;
    case 6:
        suspend_intr(&state);
        mode = SPU(0x19a);
        bits = (mode & ~0x30) | 0x20;
        SPU(0x19a) = bits;
        resume_intr(state);
        sd_clear_mode(core);
        address = ARG();
        size = ARG();
        count = size / 64 + (size % 64 != 0);
        DMA_WORD(0) = address;
        DMA_HALF(4) = 16;
        DMA_HALF(6) = count;
        *control = 0x1000201;
        readback = *control;
        result = count << 6;
        break;
    case 5:
        suspend_intr(&state);
        mode = SPU(0x19a);
        flag = mode | 0x30;
        SPU(0x19a) = flag;
        resume_intr(state);
        sd_set_mode(core);
        address = ARG();
        size = ARG();
        count = size / 64 + (size % 64 != 0);
        DMA_WORD(0) = address;
        DMA_HALF(4) = 16;
        DMA_HALF(6) = count;
        *control = 0x1000200;
        readback = *control;
        result = count << 6;
        break;
    case 10:
        position = index = result = 0;
        if (*control & 0x1000000) {
            first = block_index[core];
            previous = DMA_WORD(0);
            index = block_index[core];
            position = DMA_WORD(0);
            if (first == index && previous != position)
                position = previous;
            *control &= ~0x1000000;
            mode = SPU(0x19a);
            bits = mode & 0x30;
            if (bits) {
                polls = 0;
                while (!(SPU(0x344) & 0x80))
                    if (++polls > 0x1000000)
                        break;
            }
        }
        mode = SPU(0x19a);
        if (mode & 0x30) {
            /* Keep the raw snapshot live across the test, not across the call. */
            __asm__ volatile ("" : : "r"(mode));
            suspend_intr(&state);
            mode = SPU(0x19a);
            bits = mode & ~0x30;
            SPU(0x19a) = bits;
            resume_intr(state);
            polls = 0;
            while (SPU(0x19a) & 0x30)
                if (++polls > 0xf00)
                    break;
        }
        block = 0;
        if (SPU(0x1b0) & 7) {
            block = 1;
            SPU(0x1b0) = 0;
        }
        if (in_interrupt())
            iset_event(sd_state[core], 1);
        else
            set_event(sd_state[core], 1);
        transfer_status[core] = 0;
        transfer_ready[core] = 1;
        transfer_hooks[core] = 0;
        readback = transfer_ready[core];
        if (position) {
            result = position & 0xffffff;
            if (block)
                result |= index << 24;
        }
        break;
    }
    return result;
}

#else
int sd_transfer_irq(void *argument) {
    Transfer *transfer = argument;
    Word writing, core, spu, dma, index, address, polls, flags;
    volatile Word readback;
    int timeout;
    if ((transfer->mode & 0xc00) == 0x400)
        writing = 1;
    else if ((transfer->mode & 0xc00) == 0x800)
        writing = 0;
    else
        return 1;
    flags = *(Word *)argument;
    core = flags & 255;
    spu = core << 9;
    dma = core * 0x220;
    if ((flags & 0x300) == 0x100) {
        timeout = 0;
        while (!(SPU(0x344) & 0x80))
            if (++timeout > 0x1000000)
                break;
        SPU(0x19a) &= ~0x30;
        polls = 0;
        while (SPU(0x19a) & 0x30)
            if (++polls > 0xf00)
                break;
        if (!writing)
            flush_cache();
        if (transfer_hooks[core]) {
            transfer_hooks[core](core, 0);
            return 1;
        }
        iset_event(sd_state[core], 1);
        if (transfer_handlers[core]) {
            transfer_ready[core] = 1;
            transfer_handlers[core](core, transfer->argument);
        } else if (transfer_callbacks[core]) {
            transfer_ready[core] = 1;
            transfer_callbacks[core]();
        } else {
            transfer_status[core] = 1;
        }
    } else if ((flags & 0x300) == 0x200) {
        if (!(flags & 0x1000)) {
            SPU(0x19a) &= ~0x30;
            SPU(0x1b0) = 0;
            readback = SPU(0x1b0);
        } else {
            index = 1 - block_index[core];
            address = (Word)block_buffer[core] + index * block_size[core];
            DMA_HALF(6) = block_size[core] / 64 + (block_size[core] % 64 > 0);
            block_index[core] = index;
            ((volatile Word *)0xbf8010c0)[dma >> 1] = address;
            ((volatile Word *)0xbf8010c8)[dma >> 1] = writing | 0x1000200;
            readback = ((volatile Word *)0xbf8010c8)[dma >> 1];
        }
        if (!writing)
            flush_cache();
        if (transfer_handlers[core])
            transfer_handlers[core](core, transfer->argument);
        else if (transfer_callbacks[core])
            transfer_callbacks[core]();
    }
    return 1;
}
#endif
