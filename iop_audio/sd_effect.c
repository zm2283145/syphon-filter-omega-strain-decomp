typedef unsigned Word;
typedef unsigned short Half;
typedef struct { Word mask; Half values[32]; } Preset;
typedef struct { Word address, size; } Chunk;
extern Word sd_ports, effect_sizes[10];
#ifdef EFFECT_NEXT
static Word silence[256] = {0};
#else
extern Word silence[256];
#endif
extern volatile int chunk_count[2], chunk_index[2];
extern volatile Chunk chunks[2][97];
extern int (*volatile transfer_hooks[2])(int, Word);
extern volatile Word transfer_handlers[2], transfer_callbacks[2];
extern int transfer_ready[2];
extern void sd_write_pair(Word, Word, Word);
extern int sd_voice_transfer(short, Half, void *, Word, Word);
extern int sd_voice_status(short, short);
extern int sd_transfer(int, ...);
extern int in_interrupt(void);
extern Word sd_effect_end(Word);
extern void sd_sync(void);

#if defined(EFFECT_REGISTERS)
#define PAIR(i, reg) if (all || (mask & (1u << (i)))) sd_write_pair(core, reg, preset->values[i])
#define MIX(i, reg) if (all || (mask & (1u << (i)))) \
    *(volatile Half *)(core * 40 + sd_ports + (reg)) = preset->values[i]

void sd_effect_registers(Word core, Preset *preset) {
    Word mask = preset->mask;
    int all = !mask;
    PAIR(0, 0x172);
    PAIR(1, 0x174);
    MIX(2, 0x774);
    MIX(3, 0x776);
    MIX(4, 0x778);
    MIX(5, 0x77a);
    MIX(6, 0x77c);
    MIX(7, 0x77e);
    MIX(8, 0x780);
    MIX(9, 0x782);
    PAIR(10, 0x176);
    PAIR(11, 0x178);
    PAIR(12, 0x17a);
    PAIR(13, 0x17c);
    PAIR(14, 0x17e);
    PAIR(15, 0x180);
    PAIR(16, 0x182);
    PAIR(17, 0x184);
    PAIR(18, 0x186);
    PAIR(19, 0x188);
    PAIR(20, 0x18a);
    PAIR(21, 0x18c);
    PAIR(22, 0x18e);
    PAIR(23, 0x190);
    PAIR(24, 0x192);
    PAIR(25, 0x194);
    PAIR(26, 0x196);
    PAIR(27, 0x198);
    PAIR(28, 0x19a);
    PAIR(29, 0x19c);
    MIX(30, 0x784);
    MIX(31, 0x786);
}
#elif defined(EFFECT_NEXT)
int sd_effect_next(int channel, Word unused) {
    chunk_index[channel]++;
    if (chunk_index[channel] >= chunk_count[channel] - 1)
        transfer_hooks[channel] = 0;
    sd_transfer((channel << 4) | 2, chunks[channel][chunk_index[channel]].address);
    sd_transfer((channel << 4) | 6, silence, chunks[channel][chunk_index[channel]].size);
    return 0;
}
#else
#define CHECK_CHANNEL() \
    mode &= 255; \
    if (mode >= 10) return -100; \
    if (!mode) return 0; \
    if (sd_transfer((channel << 4) | 4)) return -210; \
    if (transfer_ready[channel] != 1) return -201

#ifdef EFFECT_ASYNC
extern int sd_effect_next(int, Word);
int sd_effect_async(Word core, int channel, Word mode) {
    Word size, address, next, end;
    int result, remaining;
    volatile Chunk *chunk;
    CHECK_CHANNEL();
    size = effect_sizes[mode] << 3;
    end = sd_effect_end(core);
    remaining = size - 1;
    address = end - remaining;
    if (size & 63) {
        size = size >> 6 << 6;
        result = sd_voice_transfer(channel, 8, silence, address, 64);
        if (result < 0)
            goto done;
        end = sd_effect_end(core);
        remaining = size - 1;
        address = end - remaining;
    }
    chunk = chunks[channel];
    next = address + 1024;
    remaining = size - 1024;
    chunk_count[channel] = 0;
    while (remaining > 1024) {
        chunk->address = next;
        chunk->size = 1024;
        chunk++;
        next += 1024;
        remaining -= 1024;
        chunk_count[channel]++;
    }
    chunk->address = next;
    chunk->size = remaining;
    chunk_count[channel]++;
    transfer_hooks[channel] = sd_effect_next;
    chunk_index[channel] = 0;
    result = sd_voice_transfer(channel, 0, silence, address, 1024);
    if (result >= 0)
        result = 0;
done:
    sd_sync();
    return result;
}
#else
int sd_effect_clear(Word core, int channel, Word mode) {
    Word size, address, aligned, count, span;
    volatile Word callback, handler;
    int result, more;
    CHECK_CHANNEL();
    if (in_interrupt())
        return -202;
    size = effect_sizes[mode] << 3;
    address = sd_effect_end(core);
    span = size - 1;
    address = (address - span) >> 1;
    aligned = 0;
    if (size & 63) {
        size = size >> 6 << 6;
        aligned = sd_effect_end(core);
        span = size - 1;
        aligned = (aligned - span) >> 1;
    }
    handler = transfer_handlers[channel];
    callback = transfer_callbacks[channel];
    transfer_handlers[channel] = 0;
    transfer_callbacks[channel] = 0;
    if (aligned) {
        result = sd_voice_transfer(channel, 0, silence, address << 1, 64);
        if (result < 0)
            goto restore;
        result = sd_voice_status(channel, 1);
        if (result < 0)
            goto restore;
        address = aligned;
    }
    more = 1;
    do {
        count = 1024;
        if (size <= 1024) {
            count = size;
            more = 0;
        }
        result = sd_voice_transfer(channel, 0, silence, address << 1, count);
        if (result < 0)
            goto restore;
        result = sd_voice_status(channel, 1);
        if (result < 0)
            goto restore;
        size -= 1024;
        address += 512;
    } while (more);
    result = 0;
restore:
    transfer_handlers[channel] = handler;
    transfer_callbacks[channel] = callback;
    sd_sync();
    return result;
}
#endif
#endif
