typedef unsigned Word;
typedef unsigned short Half;
typedef struct { Word mode, argument; } Transfer;
extern Transfer transfers[2];
extern int transfer_busy[2], transfer_ready[2], transfer_status[2], sd_state[2];
extern int sd_transfer(int, ...);
extern int write_pio(void *, Word, int);
extern int in_interrupt(void);
extern void clear_event(int, int);
extern void iclear_event(int, int);
extern void wait_event(int, int, int, Word *);
extern int write_block(void *, Word, short, Half, void *);
extern int read_block(void *, Word, int, Half);
extern Word block_position(int);

#ifdef VOICE_TRANSFER
#define ROUND_SIZE(size) { Word aligned = (size) >> 6 << 6; \
    if ((size) & 63) aligned += 64; (size) = aligned; }
int sd_voice_transfer(short channel, Half mode, void *buffer, Word address, Word size) {
    int core = channel & 1;
    int operation;
    register int error __asm__("$2");
    if (sd_transfer((core << 4) | 4))
        return -210;
    if (transfer_ready[core] != 1)
        return -201;
    operation = mode & 3;
    error = -100;
    switch (operation) {
    case 0:
        if (!(mode & 8)) {
            transfers[core].mode = core | 0x500;
            transfer_busy[core] = 0;
            sd_transfer((core << 4) | 2, address);
            if (in_interrupt())
                iclear_event(sd_state[core], -2);
            else
                clear_event(sd_state[core], -2);
            transfer_ready[core] = 0;
            ROUND_SIZE(size)
            return sd_transfer((core << 4) | 6, buffer, size);
        }
        transfers[core].mode = core | 0x500;
        transfer_busy[core] = 1;
        sd_transfer((core << 4) | 2, address);
        ROUND_SIZE(size)
        write_pio(buffer, size, core);
        return size;
    case 1:
        transfers[core].mode = core | 0x900;
        transfer_busy[core] = 0;
        sd_transfer((core << 4) | 2, address);
        if (in_interrupt())
            iclear_event(sd_state[core], -2);
        else
            clear_event(sd_state[core], -2);
        transfer_ready[core] = 0;
        ROUND_SIZE(size)
        return sd_transfer((core << 4) | 5, buffer, size);
    }
    return error;
}
#elif defined(VOICE_STATUS)
int sd_voice_status(short channel, short wait) {
    Word bits;
    if (transfer_busy[channel] == 1 || transfer_ready[channel] == 1)
        return 1;
    switch (wait) {
    case 1:
        if (in_interrupt())
            return -202;
        wait_event(sd_state[channel], 1, 0, &bits);
        transfer_status[channel] = 0;
        transfer_ready[channel] = 1;
        break;
    case 0:
        if (transfer_status[channel]) {
            transfer_status[channel] = 0;
            transfer_ready[channel] = 1;
        }
        break;
    }
    return transfer_ready[channel];
}

int sd_stop_transfer(short channel) {
    volatile int saved;
    int core = channel & 1;
    transfers[core].mode = core;
    saved = core;
    return sd_transfer((core << 4) | 10);
}
#else
int sd_block_transfer(short channel, Half mode, void *buffer, Word size, ...) {
    volatile int saved;
    int result = -100;
    int core = channel & 1;
    int active = sd_transfer((core << 4) | 4);
    void *start;
    switch (mode & 3) {
    case 0:
        if (active)
            return -210;
        transfers[core].mode = core | 0x600;
        if (mode & 16) {
            transfers[core].mode = core | 0x1600;
            size >>= 1;
        }
        result = write_block(buffer, size, channel, mode, 0);
        if (result < 0) {
            transfers[core].mode = core;
            saved = core;
        }
        break;
    case 1:
        if (active)
            return -210;
        transfers[core].mode = core | 0xa00;
        if (mode & 16) {
            transfers[core].mode = core | 0x1a00;
            size >>= 1;
        }
        result = read_block(buffer, size, core, mode);
        if (result < 0) {
            transfers[core].mode = core;
            saved = core;
        }
        break;
    case 3:
        if (active)
            return -210;
        transfers[core].mode = core | 0x600;
        if (mode & 16) {
            transfers[core].mode = core | 0x1600;
            size >>= 1;
        }
        start = *(void **)(((Word)__builtin_next_arg(size) + 3) & ~3u);
        result = write_block(buffer, size, channel, mode, start);
        if (result < 0) {
            transfers[core].mode = core;
            saved = core;
        }
        break;
    case 2:
        transfers[core].mode = core;
        saved = core;
        result = sd_transfer((core << 4) | 10);
        break;
    default:
        return result;
    }
    return result;
}

int sd_block_status(short channel) {
    return block_position(channel);
}
#endif
