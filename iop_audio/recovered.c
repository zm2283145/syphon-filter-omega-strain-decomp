#include <stdint.h>

#define API __declspec(dllexport)
#include "sd_pitch.c"
typedef uint32_t u32;
typedef int8_t s8;

/* 989NOMID: only fields used by the recovered handlers. */
typedef struct {
    uint8_t prefix[0x18];
    u32 voices[2];
    uint8_t gap[0x2a];
    uint16_t next;
    s8 regs[4];
} Handler;
typedef struct {
    s8 args[3];
    uint8_t type;
    int32_t delay;
} Grain;
_Static_assert(sizeof(Handler) == 0x50 && sizeof(Grain) == 8, "layout");
/* Inject module + 0x1d810 in place of the linked global. */
static s8 *regptr(Handler *h, int i, s8 *global) { return i < 0 ? global + (-i - 1) : h->regs + i; }
API int grain_inc(Handler *h, const Grain *g, s8 *global) { /* 55b0 */
    s8 *p = regptr(h, g->args[0], global);
    if (*p < 127)
        ++*p;
    return 0;
}
API int grain_dec(Handler *h, const Grain *g, s8 *global) { /* 5620 */
    s8 *p = regptr(h, g->args[0], global);
    if (*p > -128)
        --*p;
    return 0;
}
API int grain_wait(Handler *h) { /* 5900 */
    if (!(h->voices[0] || h->voices[1]))
        return 0;
    --h->next;
    return 1;
}
API int grain_stop(void) { return -1; } /* 5174 */

API int grain_set(Handler *h, const Grain *g, s8 *global) { /* 54e0 */
    *regptr(h, g->args[0], global) = g->args[1];
    return 0;
}
API int grain_test(Handler *h, const Grain *g, s8 *global) { /* 5690 */
    int value = *regptr(h, g->args[0], global), limit = g->args[2];
    switch (g->args[1]) {
    case 0:
        if (value >= limit)
            ++h->next;
        break;
    case 1:
        if (value != limit)
            ++h->next;
        break;
    case 2:
        if (value <= limit)
            ++h->next;
        break;
    }
    return 0;
}
API int grain_add(Handler *h, const Grain *g, s8 *global) { /* 5a08 */
    s8 *dest = regptr(h, g->args[1], global);
    int sum = *dest + g->args[0];
    *dest = (s8)(sum > 127 ? 127 : sum < -128 ? -128 : sum);
    return 0;
}
API int grain_copy(Handler *h, const Grain *g, s8 *global) { /* 5afc */
    *regptr(h, g->args[1], global) = *regptr(h, g->args[0], global);
    return 0;
}

/* The dispatcher increments next after the handler returns. */
typedef void (*ReportError)(int code);
API int grain_loop_end(Handler *h, const Grain *list, ReportError report) { /* 5048 */
    for (int i = (int16_t)h->next - 1; i >= 0; --i) {
        if (list[i].type == 21) {
            h->next = (uint16_t)(i - 1);
            return 0;
        }
    }
    report(8);
    return -1;
}
API int grain_loop_exit(Handler *h, const Grain *list, int count, ReportError report) { /* 50d8 */
    for (int i = (int16_t)h->next + 1; i < count; ++i) {
        if (list[i].type == 22) {
            h->next = (uint16_t)i;
            return 0;
        }
    }
    report(9);
    return -1;
}
API int grain_goto(Handler *h, const Grain *list, int count, const Grain *g,
                   ReportError report) { /* 575c */
    for (int i = 0; i < count; ++i) {
        if (list[i].type == 35 && list[i].args[0] == g->args[0]) {
            h->next = (uint16_t)(i - 1);
            return 0;
        }
    }
    report(11);
    return -1;
}
API int grain_end(Handler *h, int count) { /* 5adc */
    h->next = (uint16_t)(count - 1);
    return 0;
}

/* Shared registers are one-based here, unlike the negative grain operands. */
API int shared_get(const s8 *regs, u32 number) { return --number < 32 ? regs[number] : 0; }
API void shared_set(s8 *regs, u32 number, s8 value) {
    if (--number < 32)
        regs[number] = value;
}

typedef struct {
    uint16_t cursor, padding;
    uint16_t table[250];
    u32 seed;
} RandomState;
_Static_assert(sizeof(RandomState) == 508, "989snd random state at 0x1d9f0");

API void seed_random(RandomState *s, uint16_t seed) { s->seed = seed; }
API u32 random15(RandomState *s) {
    s->seed = s->seed * 0x015a4e35u + 1;
    return (s->seed >> 16) & 0x7fff;
}
API void random_init(RandomState *s, uint16_t seed) { /* b960 */
    seed_random(s, seed);
    s->cursor = 0;
    for (int i = 0; i < 250; ++i)
        s->table[i] = (uint16_t)random15(s);
    for (int i = 0; i < 250; ++i)
        if (random15(s) > 0x4000)
            s->table[i] |= 0x8000;
    for (int i = 0; i < 16; ++i) {
        int slot = 3 + 11 * i;
        s->table[slot] = (uint16_t)((s->table[slot] & (0xffffu >> i)) | (0x8000u >> i));
    }
}
API u32 random_next(RandomState *s) { /* ba74 */
    int i = s->cursor;
    s->table[i] ^= s->table[i < 147 ? i + 103 : i - 147];
    s->cursor = (uint16_t)(i == 249 ? 0 : i + 1);
    return s->table[i];
}
API int grain_random(Handler *h, const Grain *g, s8 *global, RandomState *s) { /* 551c */
    int width = g->args[2] - g->args[1] + 1;
    int sample = (int)random_next(s);
    if (!width)
        return -1; /* Malformed range: the IOP traps on division by zero. */
    *regptr(h, g->args[0], global) = (s8)(g->args[1] + sample % width);
    return 0;
}

/* One modulation cycle occupies phases 0..2047. */
API int wave_off(void) { return 0; }
API int wave_lookup(const int16_t *table, int phase) { return table[phase]; }
API int wave_square(const int *state, int phase) { return phase < state[6] ? 32767 : -32767; }
API int wave_triangle(int phase) {
    if (phase < 512)
        return phase * 32767 / 512;
    if (phase < 1536)
        return 32767 - (phase - 512) * 32767 * 2 / 1024;
    return (phase - 1536) * 32767 / 512 - 32767;
}
API int wave_saw(int phase) {
    if (phase < 1024)
        return phase * 32767 / 1023;
    return (phase - 1024) * 32767 / 1024 - 32767;
}

typedef struct {
    uint16_t kind;
    uint8_t target, pad, invert, flags;
    uint16_t depth;
    u32 unknown08, phase, rate, unknown14;
    int sample, half, scale, previous;
    u32 owner, next;
} Oscillator;
_Static_assert(sizeof(Oscillator) == 0x30, "989snd oscillator layout");

API int wave_random(Oscillator *osc, int phase, RandomState *random) { /* 22b8 */
    if (phase >= 1024 && osc->half == 1) {
        osc->half = 0;
        osc->sample = ((int)(random_next(random) & 0x7fff) - 0x3fff) * 2;
    } else if (phase < 1024 && osc->half == 0) {
        osc->half = 1;
        int magnitude = (int)(random_next(random) & 0x7fff);
        osc->sample = (random_next(random) & 1) ? -magnitude : 0;
    }
    return osc->sample;
}

API int lfo_step(Oscillator *osc, u32 ticks, const int16_t *table, RandomState *random) {
    int phase = (int32_t)osc->phase >> 16;
    osc->phase += osc->rate * ticks;
    if ((int32_t)osc->phase >= 0x08000000)
        osc->phase -= 0x08000000;
    int sample;
    switch (osc->kind) {
    case 0:
        sample = wave_off();
        break;
    case 1:
        sample = wave_lookup(table, phase);
        break;
    case 2:
        sample = phase < osc->sample ? 32767 : -32767;
        break;
    case 3:
        sample = wave_triangle(phase);
        break;
    case 4:
        sample = wave_saw(phase);
        break;
    case 5:
        sample = wave_random(osc, phase, random);
        break;
    default:
        return INT32_MIN; /* Invalid waveform selector. */
    }
    return (osc->invert & 1) ? -sample : sample;
}

API void lfo_scale(uint8_t *base, u32 address) { /* 2a48 */
    Oscillator *osc = (Oscillator *)(base + address);
    int depth = osc->depth;
    switch (osc->target) {
    case 1: {
        u32 effect = *(u32 *)(base + osc->owner + 4);
        osc->scale = ((s8)base[effect] * depth) >> 10;
        break;
    }
    case 2:
        osc->scale = (45 * depth) >> 8;
        break;
    case 3:
        osc->scale = (381 * depth) >> 6;
        break;
    case 4:
        osc->scale = (32767 * depth) >> 10;
        break;
    }
    osc->previous = 0;
}

/* Links are IOP offsets, not host pointers. */
API int lfo_attach(uint8_t *base, u32 address) { /* 24b0 */
    Oscillator *osc = (Oscillator *)(base + address);
    u32 *link = (u32 *)(base + 0x1d7f0);
    u32 *count = link + 1;
    if (osc->flags & 1)
        return 1;
    if (*count == 10)
        return 0;
    ++*count;
    osc->flags |= 1;
    osc->next = 0;
    while (*link)
        link = &((Oscillator *)(base + *link))->next;
    *link = address;
    return 1;
}

API void lfo_detach(uint8_t *base, u32 address) { /* 2428 */
    Oscillator *osc = (Oscillator *)(base + address);
    u32 *link = (u32 *)(base + 0x1d7f0);
    u32 *count = link + 1;
    osc->flags &= 0xfe;
    while (*link && *link != address)
        link = &((Oscillator *)(base + *link))->next;
    if (*link) {
        *link = osc->next;
        --*count;
    }
}
API void lfo_detach_all(uint8_t *base, u32 handler) { /* 23e8 */
    for (u32 i = 0; i < 4; ++i)
        lfo_detach(base, handler + 0x5c + i * (u32)sizeof(Oscillator));
}

API u32 get_load_status(const u32 *base) { return base[0x1d96c / 4]; }
API u32 get_level(const u32 *base) { return base[0x1e190 / 4]; }
API void set_level(u32 *base, int value) {
    base[0x1e190 / 4] = value < 0 ? 0 : value > 127 ? 127 : (u32)value;
}
API u32 get_tick(const u32 *base) { return base[0x1e218 / 4]; }
API void set_tick(u32 *base, u32 value) { base[0x1e218 / 4] = value; }
API u32 get_voice_lock(const u32 *base) { return base[0x1e3b0 / 4]; }
API void set_pan_table(u32 *base, u32 address) { base[0x1dbec / 4] = address; }
API void get_voice_mask_a(const u32 *base, u32 *out) {
    out[0] = base[0x1e564 / 4];
    out[1] = base[0x1e568 / 4];
}
API void get_voice_mask_b(const u32 *base, u32 *out) {
    out[0] = base[0x1e56c / 4];
    out[1] = base[0x1e570 / 4];
}

/* LIBSD: callback addresses are opaque IOP words. Pass module image at base. */
API u32 sd_effect_end(const uint16_t *ports, u32 core) {
    return ((u32)ports[core * 512 + 0x33c / 2] << 17) | 0x1ffff;
}
API void sd_clear_mode(u32 *ports, u32 core) { ports[core * 256 + 0x14 / 4] &= 0xf0ffffff; }
API void sd_set_mode(u32 *ports, u32 core) {
    u32 *mode = ports + core * 256 + 0x14 / 4;
    *mode = (*mode & 0xf0ffffff) | 0x02000000;
}
API void sd_get_effect(u32 *out, u32 core, const u32 *state, const uint16_t *ports) {
    const u32 *src = state + 5 * core;
    out[0] = core;
    out[1] = src[1];
    out[2] = ports[0x764 / 2 + core * 20] | ((u32)ports[0x766 / 2 + core * 20] << 16);
    out[3] = src[3];
    out[4] = src[4];
}
API void sd_write_pair(uint16_t *ports, u32 core, u32 reg, u32 value) {
    uint16_t *p = ports + core * 512 + reg;
    value <<= 2;
    p[0] = (uint16_t)(value >> 16);
    p[1] = (uint16_t)value;
}
API void sd_copy(uint8_t *dest, const uint8_t *source, u32 length) {
    while (length--)
        *dest++ = *source++;
}
API void sd_reset_state(u32 *state) {
    state[2] = 0;
    state[0] = 0;
    state[1] = 0;
}
API u32 transfer_callback(u32 *base, u32 channel, u32 fn) { /* 3df0, ordinal 21 */
    u32 *slot = base + 0x5970 / 4 + (uint16_t)channel;
    u32 old = *slot;
    *slot = fn;
    return old;
}
API u32 transfer_handler(u32 *base, u32 channel, u32 fn, u32 arg) { /* 3e2c, 26 */
    u32 *slot = base + 0x52e8 / 4 + channel;
    u32 old = *slot;
    *slot = fn;
    base[0x52fc / 4 + 2 * channel] = arg;
    return old;
}
API u32 transfer_arg(u32 *base, u32 channel) { /* 3e68, 28 */
    return base[0x52fc / 4 + 2 * channel];
}
API u32 irq_callback(u32 *base, u32 fn) { /* 3e80, 22 */
    u32 old = base[0x52dc / 4];
    base[0x52dc / 4] = fn;
    return old;
}
API u32 irq_handler(u32 *base, u32 fn, u32 arg) { /* 3ea0, 27 */
    u32 old = base[0x52e0 / 4];
    base[0x52e0 / 4] = fn;
    base[0x52e4 / 4] = arg;
    return old;
}
API u32 irq_arg(u32 *base) { return base[0x52e4 / 4]; } /* 3ec8, 29 */

/* The harness maps the SPU2 register table to a simulated IOP address space. */
static u32 reg_base(const u32 *base, u32 entry) { return base[0x4950 / 4 + ((entry >> 8) & 255)]; }
static u32 param_addr(const u32 *base, u32 entry) {
    return reg_base(base, entry) + (entry & 1) * ((entry & 0x80) ? 0x28 : 0x400) +
           ((entry & 0x3e) << 3);
}
static volatile uint16_t *port(u32 *base, u32 addr) {
    return (volatile uint16_t *)((uint8_t *)base + addr);
}
API void sd_set_param(u32 *base, u32 entry, u32 value) { /* 3660 */
    *port(base, param_addr(base, entry)) = (uint16_t)value;
}
API u32 sd_get_param(u32 *base, u32 entry) { /* 36bc */
    return *port(base, param_addr(base, entry));
}
API void sd_set_switch(u32 *base, u32 entry, u32 value) { /* 371c */
    volatile uint16_t *p = port(base, reg_base(base, entry) + (entry & 1) * 0x400);
    p[0] = (uint16_t)value;
    p[1] = (uint16_t)((value >> 16) & 255);
}
API u32 sd_get_switch(u32 *base, u32 entry) { /* 3754 */
    volatile uint16_t *p = port(base, reg_base(base, entry) + (entry & 1) * 0x400);
    u32 low = p[0];
    return low | ((u32)p[1] << 16);
}
static volatile uint16_t *address_port(u32 *base, u32 entry) {
    return port(base, reg_base(base, entry) + (entry & 1) * 0x400 + (entry & 0x3e) * 6);
}
API void sd_set_addr(u32 *base, u32 entry, u32 value) { /* 378c */
    volatile uint16_t *p = address_port(base, entry);
    p[0] = (uint16_t)(value >> 17);
    if ((entry & 0xff00) != 0x1d00)
        p[1] = (uint16_t)((value >> 1) & 0xfff8);
}
API u32 sd_get_addr(u32 *base, u32 entry) { /* 37f0 */
    volatile uint16_t *p = address_port(base, entry);
    u32 high = (u32)p[0] << 17;
    switch (entry & 0xff00) {
    case 0x1d00:
        return high | 0x1ffff;
    case 0x2100:
    case 0x2200: {
        u32 low = (u32)p[1] << 1;
        u32 high2 = (u32)p[0] << 17;
        u32 low2 = (u32)p[1] << 1;
        return high == high2 && low != low2 ? high | low : high2 | low2;
    }
    default:
        return high | ((u32)p[1] << 1);
    }
}

API int sd_set_digital(uint16_t *ports, u32 *saved, u32 mode) {
    static const uint16_t outputs[] = {0x20, 0x100, 0, 0x100};
    u32 kind = mode & 15;
    u32 rate = mode & 0xf00;
    if (kind > 3)
        return -100;
    ports[0x7c8 / 2] = rate == 0x400 ? 0 : 0x200;
    ports[0x7c0 / 2] = (uint16_t)((ports[0x7c0 / 2] & 0xfe57) | outputs[kind]);
    ports[0x7c6 / 2] = (uint16_t)((ports[0x7c6 / 2] & 0x40fd) |
        (kind == 1 ? 2 : 0) | ((mode & 0x80) << 8) |
        (rate == 0x800 ? 0x1900 : rate == 0x400 ? 0x100 : 0x900));
    *saved = mode;
    return 0;
}

API void sd_set_core_bit(uint16_t *ports, const uint16_t *shifts, u32 entry, u32 value) {
    unsigned bit = shifts[(entry >> 1) & 7] & 31;
    uint16_t *reg = &ports[(0x19a + (entry & 1) * 0x400) / 2];
    *reg = (uint16_t)((*reg & ~(1u << bit)) | ((value & 1) << bit));
}

API void sd_set_core(uint16_t *ports, u32 *saved, u32 entry, u32 value) {
    uint16_t *reg = &ports[(0x19a + (entry & 1) * 0x400) / 2];
    switch (entry & 0xfffe) {
    case 10: sd_set_digital(ports, saved, value); break;
    case 8: *reg = (uint16_t)((*reg & 0xc0ff) | ((value & 63) << 8)); break;
    default: sd_set_core_bit(ports, (const uint16_t *)saved + 1, entry, value); break;
    }
}

API u32 sd_get_core(const uint16_t *ports, const u32 *saved, u32 entry) {
    unsigned reg = ports[(0x19a + (entry & 1) * 0x400) / 2];
    switch (entry & 14) {
    case 2: return (reg >> 7) & 1;
    case 4: return (reg >> 6) & 1;
    case 6: return (reg >> 14) & 1;
    case 8: return (reg >> 8) & 63;
    case 10: return *saved & 0xffff;
    default: return 0;
    }
}

typedef void (*SoundEvent)(u32, u32);
API int sd_irq_dispatch(uint16_t *ports, u32 *handlers, SoundEvent notify) {
    if (!handlers[0] && !handlers[1])
        return 1;
    while (ports[0x7c2 / 2] & 12) {
        unsigned cores = (ports[0x7c2 / 2] >> 2) & 3;
        for (unsigned core = 0; core < 2; core++)
            if (cores & (1u << core))
                ports[(0x19a + core * 0x400) / 2] &= 0xffbf;
        if (handlers[1])
            notify(cores, handlers[2]);
        else if (handlers[0])
            notify(0, 0);
    }
    return 1;
}

API void sd_init_voices(volatile uint16_t *ports, const uint16_t *seed, void (*delay)(u32)) {
    ports[0x19a / 2] &= 0xffcf;
    ports[0x1a8 / 2] = 0;
    ports[0x1aa / 2] = 0x2800;
    for (int i = 0; i < 8; i++)
        ports[0x1ac / 2] = seed[i];
    ports[0x19a / 2] |= 0x10;
    for (int i = 0; (ports[0x344 / 2] & 0x400) && i <= 0x1000000; i++)
        delay(1);
    ports[0x19a / 2] &= 0xffcf;
    for (int core = 0; core < 2; core++) {
        volatile uint16_t *bank = ports + core * 0x200;
        for (int i = 0; i < 24; i++) {
            volatile uint16_t *voice = bank + i * 8;
            volatile uint16_t *addr = bank + 0x1c0 / 2 + i * 6;
            voice[0] = voice[1] = voice[3] = voice[4] = 0;
            voice[2] = 0x3fff;
            addr[0] = 0;
            addr[1] = 0x2800;
        }
    }
    for (int offset = 0x1a0; offset <= 0x1a4; offset += 4) {
        for (int core = 0; core < 2; core++) {
            volatile uint16_t *mask = ports + core * 0x200 + offset / 2;
            mask[0] = 0xffff;
            mask[1] = 0xff;
        }
        delay(3);
    }
    ports[0x340 / 2] = ports[0x342 / 2] = 0;
    ports[0x740 / 2] = ports[0x742 / 2] = 0;
}

typedef int (*SdService)(u32 stub, u32 a, u32 b, u32 c, u32 d);

API void sd_setup_bus(u32 *bus) {
    bus[0x404/4] = 0xbf900000;
    bus[0x40c/4] = 0xbf900800;
    bus[0x0f0/4] |= 1u << 19;
    bus[0x570/4] |= 1u << 3;
    bus[0x014/4] = bus[0x414/4] = 0x200b31e1;
}

API void sd_setup_output(u32 *bus, uint16_t *ports) {
    sd_setup_bus(bus);
    ports[0x7c6/2] = 0x900;
    ports[0x7c8/2] = 0x200;
    ports[0x7ca/2] = 8;
}

API void sd_setup_cores(uint16_t *ports, int mode) {
    ports[0x7c0/2] = 0xc032;
    for (unsigned core = 0; core < 2; core++) {
        uint16_t *bank = ports + core * 0x200;
        uint16_t *volume = ports + 0x760/2 + core * 20;
        bank[0x19a/2] = (uint16_t)(0xc000 | (mode ? 0x80 : 0) | core);
        for (int i = 0; i < 4; i++) {
            bank[0x188/2 + 2*i] = 0xffff;
            bank[0x18a/2 + 2*i] = 0xff;
        }
        bank[0x198/2] = core ? 0xffc : 0xff0;
        if (!mode) {
            volume[0] = volume[1] = volume[2] = volume[3] = 0;
            bank[0x33c/2] = (uint16_t)(14 + core);
        }
        volume[4] = volume[5] = core ? 0x7fff : 0;
        volume[6] = volume[7] = 0;
    }
}

API int sd_reset_hardware(uint16_t *ports, void (*delay)(u32)) {
    ports[0x7c0/2] = 0;
    delay(2);
    ports[0x7c0/2] = 0x8000;
    delay(1);
    for (int core = 0; core < 2; core++) {
        uint16_t *bank = ports + core * 0x200;
        bank[0x1b0/2] = bank[0x19a/2] = 0;
        ports[0x760/2 + core*20] = ports[0x762/2 + core*20] = 0;
    }
    delay(1);
    for (int core = 0; core < 2; core++) {
        ports[0x19a/2 + core*0x200] = 0x8000;
        ports[0x760/2 + core*20] = ports[0x762/2 + core*20] = 0;
    }
    for (int i = 0; i < 0xf00 && ((ports[0x344/2] | ports[0x744/2]) & 0x7ff); i++)
        delay(1);
    for (int core = 0; core < 2; core++) {
        uint16_t *bank = ports + core * 0x200;
        bank[0x1a4/2] = 0xffff;
        bank[0x1a6/2] = 0xff;
        for (int i = 0; i < 4; i++)
            bank[0x180/2 + i] = 0;
    }
    return 0;
}

static void sd_release_irqs(SdService service, int shutting_down) {
    unsigned first = shutting_down ? 40 : 36;
    unsigned second = shutting_down ? 36 : 40;
    service(0x475c, first, 0, 0, 0);
    service(0x475c, second, 0, 0, 0);
    service(0x475c, 9, 0, 0, 0);
    service(0x474c, first, 0, 0, 0);
    service(0x474c, second, 0, 0, 0);
    service(0x474c, 9, 0, 0, 0);
}

API int sd_init_state(int *base, uint16_t *ports, unsigned mode, SdService service) {
    sd_release_irqs(service, 0);
    for (int ch = 0; ch < 2; ch++) {
        base[0x5154/4 + ch] = 0;
        base[0x515c/4 + ch] = 1;
        base[0x52c8/4 + ch] = 0;
        base[0x5970/4 + ch] = 0;
    }
    for (int i = 0x52dc/4; i < 0x5308/4; i++)
        base[i] = 0;
    base[0x5300/4] = 1;
    if (!(mode & 15)) {
        service(0x47f0, 0x52a0, 40, 0, 0);
        for (int i = 0; i < 10; i++)
            base[0x52a0/4 + i] = 0;
        for (int ch = 0; ch < 2; ch++) {
            base[0x5978/4 + ch] = 0x1dfff0 + ch * 0x20000;
            ports[0x2e0/2 + ch * 0x200] = (uint16_t)(14 + ch);
            ports[0x2e2/2 + ch * 0x200] = 0xfff8;
        }
    }
    int result = 0;
    for (int ch = 0; ch < 2; ch++) {
        int *id = &base[0x52d0/4 + ch];
        if (*id > 0) {
            int interrupt = service(0x4774, 0, 0, 0, 0);
            service(interrupt ? 0x482c : 0x4824, *id, 1, 0, 0);
        } else {
            *id = service(0x4814, 2, 0, 1, 0);
            if (*id <= 0)
                result = -301;
        }
    }
    return result;
}

API int sd_init(int *base, uint16_t *ports, unsigned mode, SdService service,
                u32 *bus, void (*delay)(u32)) {
    sd_setup_output(bus, ports);
    if (!(mode & 15))
        sd_reset_hardware(ports, delay);
    int result = sd_init_state(base, ports, mode, service);
    sd_init_voices(ports, (const uint16_t *)&base[0x5308/4], delay);
    sd_setup_cores(ports, mode & 15);
    service(0x4754, 36, 0, 0, 0);
    service(0x4754, 40, 0, 0, 0);
    service(0x4754, 9, 0, 0, 0);
    service(0x4744, 36, 1, 0x27b8, 0x52f8);
    service(0x4744, 40, 1, 0x27b8, 0x5300);
    service(0x4744, 9, 1, 0x3ee0, base[0x52e4/4]);
    base[0x52d8/4] = 1;
    return result;
}

API int sd_quit(int *base, SdService service) {
    service(0x2168, 10, 0, 0, 0);
    service(0x2168, 26, 0, 0, 0);
    for (int ch = 0; ch < 2; ch++) {
        int id = base[0x52d0/4 + ch];
        if (id > 0)
            service(0x481c, id, 0, 0, 0);
    }
    sd_release_irqs(service, 1);
    return 0;
}

typedef int (*TransferService)(u32 pc, u32 a, u32 b, u32 c, u32 d, u32 e);

API int sd_voice_transfer(u32 *base, u32 channel, u32 mode, u32 buffer,
                          u32 address, u32 size, TransferService service) {
    u32 core = channel & 1, command = core << 4;
    if (service(0x2168, command | 4, 0, 0, 0, 0))
        return -210;
    if (base[0x515c/4 + core] != 1)
        return -201;
    if ((mode & 3) > 1)
        return -100;
    int read = mode & 1, pio = !read && (mode & 8);
    base[0x52f8/4 + core*2] = core | (read ? 0x900 : 0x500);
    base[0x5154/4 + core] = pio;
    service(0x2168, command | 2, address, 0, 0, 0);
    size = (size + 63u) & ~63u;
    if (pio) {
        service(0x261c, buffer, size, core, 0, 0);
        return (int)size;
    }
    int irq = service(0x4774, 0, 0, 0, 0, 0);
    service(irq ? 0x483c : 0x4834, base[0x52d0/4 + core], ~1u, 0, 0, 0);
    base[0x515c/4 + core] = 0;
    return service(0x2168, command | (read ? 5 : 6), buffer, size, 0, 0);
}

API int sd_voice_status(u32 *base, u32 core, int wait, TransferService service) {
    u32 *ready = &base[0x515c/4 + core], *done = &base[0x52c8/4 + core];
    if (base[0x5154/4 + core] == 1 || *ready == 1)
        return 1;
    if (wait == 1) {
        if (service(0x4774, 0, 0, 0, 0, 0))
            return -202;
        service(0x4844, base[0x52d0/4 + core], 1, 0, 0, 0);
    } else if (wait != 0 || !*done) {
        return (int)*ready;
    }
    *done = 0;
    *ready = 1;
    return 1;
}

API int sd_stop_transfer(u32 *base, u32 channel, TransferService service) {
    u32 core = channel & 1;
    base[0x52f8/4 + core*2] = core;
    return service(0x2168, (core << 4) | 10, 0, 0, 0, 0);
}

API int sd_block_transfer(u32 *base, u32 channel, u32 mode, u32 buffer,
                          u32 size, u32 start, TransferService service) {
    u32 core = channel & 1, op = mode & 3;
    int active = service(0x2168, (core << 4) | 4, 0, 0, 0, 0);
    if (op == 2)
        return sd_stop_transfer(base, channel, service);
    if (active)
        return -210;
    u32 *state = &base[0x52f8/4 + core*2];
    *state = core | (op == 1 ? 0xa00 : 0x600);
    if (mode & 16) {
        *state |= 0x1000;
        size >>= 1;
    }
    int result = op == 1 ? service(0x2e34, buffer, size, core, mode, 0) :
                           service(0x2c0c, buffer, size, channel, mode, op == 3 ? start : 0);
    if (result < 0)
        *state = core;
    return result;
}

API int sd_block_status(u32 channel, TransferService service) {
    return service(0x2b78, channel, 0, 0, 0, 0);
}

/* SDRDRV: export 5, 0xdc8. Registration ignores low nibble after range check. */
API u32 register_command(u32 *base, u32 command, u32 fn) {
    if (command < 0x9000 || command > 0x90f0)
        return UINT32_MAX;
    u32 *slot = base + 0x14f0 / 4 + ((command >> 4) & 15);
    u32 old = *slot;
    *slot = fn;
    return old;
}

typedef void (*WakeThread)(u32 id);
API int sdr_notify_first(u32 *base, WakeThread wake) { /* f2c */
    base[0x1530 / 4] |= 0x100;
    wake(base[0x14cc / 4]);
    return 1;
}
API int sdr_notify(u32 *base, WakeThread wake) { /* f6c */
    base[0x1530 / 4] |= 0x200;
    wake(base[0x14cc / 4]);
    return 1;
}
API int sdr_notify_arg(u32 *base, u32 arg, WakeThread wake) { /* fac */
    base[0x1530 / 4] |= 0x400;
    base[0x1534 / 4] = arg;
    wake(base[0x14cc / 4]);
    return 1;
}

/* SDRDRV export 4. Thread status and kernel calls are provided by the host. */
typedef int (*ChangePriority)(int thread, int priority);
API int sdr_priorities(int *base, int primary, int secondary, int current, ChangePriority change,
                       ReportError log_message) {
    if (primary < 9 || primary > 123 || secondary < 9 || secondary > 123)
        return -403;
    if (secondary < primary) {
        log_message(0x1390);
        log_message(0x13a4);
        secondary = primary;
    }
    change(0, 8);
    int rc;
    if (base[0x14c8 / 4] > 0) {
        rc = change(base[0x14c8 / 4], primary);
        if (rc < 0)
            return rc;
    }
    if (base[0x14cc / 4] > 0) {
        rc = change(base[0x14cc / 4], secondary);
        if (rc < 0)
            return rc;
    } else {
        base[0x1624 / 4] = secondary;
    }
    change(0, current);
    return 0;
}

/* SDRDRV imports are identified by their stub offsets. The host supplies
 * interrupt, export-table, logging and thread services, not a live IOP. */
typedef int (*SdrService)(u32 stub, u32 a, u32 b, u32 c);
typedef void (*RegisterRpc)(u32 server, u32 id, u32 handler, u32 buffer, u32 completion,
                            u32 completion_buffer, u32 queue);

API int sdr_rpc_start(u32 *base, SdrService service, RegisterRpc register_rpc) { /* 04e0 */
    service(0x123c, 0, 0, 0);
    int id = service(0x12f4, 0, 0, 0);
    service(0x125c, 0x15c0, id, 0);
    register_rpc(0x15e0, 0x80000701, 0x588, 0x1c30, 0, 0, 0x15c0);
    for (int i = 0; i < 16; ++i)
        base[0x14f0 / 4 + i] = 0;
    service(0x1264, 0x15c0, 0, 0);
    return 0;
}

static int sdr_priority(const char **cursor, SdrService service) {
    int n = 0;
    while (**cursor >= '0' && **cursor <= '9') {
        int digit = **cursor - '0';
        n = n > (INT32_MAX - digit) / 10 ? INT32_MAX : n * 10 + digit;
        ++*cursor;
    }
    if (n >= 9 && n <= 123)
        return n;
    service(0x11c0, 0x1368, n, 0);
    return 24;
}

API int sdr_start(int *base, int argc, const char **argv, SdrService service) { /* 0000 */
    int saved = service(0x11e4, 0, 0, 0);
    int rc = service(0x1210, 0x1080, 0, 0);
    service(0x11ec, saved, 0, 0);
    if (rc)
        return 1;
    service(0x11c0, 0x133c, 0, 0);
    int *primary = base + 0x15b0 / 4;
    int *secondary = base + 0x1624 / 4;
    *primary = *secondary = 24;
    base[0x14c8 / 4] = base[0x14cc / 4] = 0;
    for (int i = 1; i < argc; ++i) {
        const char *p = argv[i];
        int j = 0;
        while (j < 6 && p[j] == "thpri="[j])
            ++j;
        if (j != 6)
            continue;
        p += 6;
        if (*p >= '0' && *p <= '9')
            *primary = sdr_priority(&p, service);
        if (*p == ',' && p[1] >= '0' && p[1] <= '9') {
            ++p;
            *secondary = sdr_priority(&p, service);
        }
        if (*secondary < *primary) {
            service(0x11c0, 0x1390, 0, 0);
            service(0x11c0, 0x13a4, 0, 0);
            *secondary = *primary;
        }
        service(0x11c0, 0x13e0, *primary, *secondary);
    }
    int id = service(0x12cc, 0x4e0, 0x800, *primary);
    base[0x14c8 / 4] = id;
    if (id <= 0)
        return 1;
    service(0x12dc, id, 0, 0);
    service(0x11c0, 0x1414, 0, 0);
    return 2;
}

API int sdr_stop(int *base, SdrService service) { /* 0284 */
    int saved = service(0x11e4, 0, 0, 0);
    int rc = service(0x1218, 0x1080, 0, 0);
    service(0x11ec, saved, 0, 0);
    if (rc)
        return 2;
    service(0x1174, 0, 0, 0);
    service(0x1174, 1, 0, 0);
    service(0x117c, 0, 0, 0);
    for (int index = 0x14cc / 4; index >= 0x14c8 / 4; --index) {
        if (base[index] <= 0)
            continue;
        if (index == 0x14c8 / 4) {
            service(0x126c, 0x15e0, 0x15c0, 0);
            service(0x1274, 0x15c0, 0, 0);
        }
        service(0x12e4, base[index], 0, 0);
        service(0x12d4, base[index], 0, 0);
        base[index] = 0;
    }
    service(0x11c0, 0x1428, 0, 0);
    return 1;
}

API int sdr_entry(int *base, int argc, const char **argv, SdrService service) { /* 03a0 */
    return argc < 0 ? sdr_stop(base, service) : sdr_start(base, argc, argv, service);
}

/* LGAUD keeps two banks of 0x70-byte records, addressed by IOP offsets. */
API int lg_begin_record(const uint8_t *base, int *iterator) {
    const uint8_t *device = base + (u32)iterator[0];
    iterator[1] = device[0x2a] != 0;
    iterator[2] = iterator[3] = iterator[4] = 0;
    return iterator[1] || device[0x10a] ? 0 : -1;
}

typedef int (*LgEvent)(int, u32);
typedef int (*LgSubmit)(int, u32, const uint16_t *, int *);
typedef int (*LgWait)(int, u32, int, u32 *);
typedef int (*LgSemaphore)(int);

API int lg_ready(const int *device, LgWait poll) {
    u32 flags = 0;
    if (!device)
        return 0;
    poll(device[1], 6, 1, &flags);
    return (flags & 6) == 2;
}

API u32 lg_lookup(uint8_t *base, u32 handle, u32 *error, LgWait poll) {
    u32 device = 0, status = 0x80000004;
    if (handle != 0xffffffff) {
        const u32 *slots = (const u32 *)(base + 0xa290);
        device = slots[handle & 7];
        if (device && *(u32 *)(base + device + 0x18) == handle &&
            lg_ready((const int *)(base + device), poll)) {
            status = 0;
        } else {
            device = 0;
            status = 0x80000006;
        }
    }
    if (error)
        *error = status;
    return device;
}

API u32 lg_command(uint8_t *base, u32 handle, int selector, uint8_t first, uint8_t second,
                   LgWait poll, LgSemaphore wait, LgSemaphore signal, LgEvent notify) {
    int *mutex = (int *)(base + 0x90c0);
    u32 error, device;
    wait(*mutex);
    device = lg_lookup(base, handle, &error, poll);
    if (device) {
        uint8_t *bank = base + device + (selector == 1 ? 0x28 : 0x108);
        if (bank[9]) {
            error = 0x80000008;
        } else {
            bank[9] = 1;
            bank[10] = first;
            bank[11] = second;
            notify(*(int *)(base + device + 4), selector == 1 ? 0x10 : 0x20);
            error = 0;
        }
    }
    signal(*mutex);
    return error;
}

API u32 lg_command_one(uint8_t *base, u32 handle, uint8_t first, uint8_t second,
                       LgWait poll, LgSemaphore wait, LgSemaphore signal, LgEvent notify) {
    return lg_command(base, handle, 1, first, second, poll, wait, signal, notify);
}

API u32 lg_command_two(uint8_t *base, u32 handle, uint8_t first, uint8_t second,
                       LgWait poll, LgSemaphore wait, LgSemaphore signal, LgEvent notify) {
    return lg_command(base, handle, 2, first, second, poll, wait, signal, notify);
}

API void lg_complete(int result, int size, int *request, LgEvent notify) {
    request[2] = size;
    request[1] = result;
    notify(request[0], 8);
}

API int lg_control(const int *device, uint8_t type, uint8_t request, uint16_t value,
                   uint16_t index, uint16_t length, u32 buffer, int *actual,
                   LgSubmit submit, LgWait wait, LgEvent clear) {
    int completion[3] = {device[1], 0, 0};
    uint16_t setup[4] = {(uint16_t)(type | (request << 8)), value, index, length};
    u32 flags = 4;
    if (actual)
        *actual = 0;
    int status = submit(device[4], buffer, setup, completion);
    if (status)
        return status;
    wait(completion[0], 12, 1, &flags);
    if (flags & 4)
        return 5;
    clear(completion[0], ~8u);
    if (actual)
        *actual = completion[2];
    return completion[1];
}

API u32 lg_find_record(const uint8_t *base, u32 device, int first, u32 id) { /* 46bc */
    if (!device)
        return 0;
    const uint8_t *bank = base + device + (first ? 0x28 : 0x108);
    u32 records = *(const u32 *)(bank + 0x10);
    for (u32 i = 0; i < bank[2]; ++i) {
        u32 address = records + 0x70 * i;
        if (*(const u32 *)(base + address) == id)
            return address;
    }
    return 0;
}
API int lg_advance_record(const uint8_t *base, int *iterator) { /* 45f4 */
    const uint8_t *device = base + (u32)iterator[0];
    const uint8_t *bank = device + (iterator[1] ? 0x28 : 0x108);
    if (++iterator[4] < 4)
        return 0;
    iterator[4] = 0;
    u32 records = *(const u32 *)(bank + 0x10);
    if (++iterator[3] < base[records + 0x70 * iterator[2] + 0x6c])
        return 0;
    iterator[3] = 0;
    if (++iterator[2] < bank[2])
        return 0;
    iterator[2] = 0;
    if (!iterator[1])
        return -1;
    iterator[1] = 0;
    return device[0x10a] ? 0 : -1;
}

API u32 lg_get_status(const u32 *status) { return *status; }
API void lg_reset_status(u32 *status) { *status = 0; }
API void lg_copy_fields(uint8_t *dest, const uint8_t *source) {
    dest[0] = source[6];
    dest[1] = source[7];
    *(uint16_t *)(dest + 2) = *(const uint16_t *)(source + 8);
    *(uint16_t *)(dest + 4) = *(const uint16_t *)(source + 12);
}
API int lg_wait_first(const int *stream, int (*wait)(int)) {
    return wait(stream[9]);
}
API int lg_wait_second(const int *stream, int (*wait)(int)) {
    return wait(stream[10]);
}
API int lg_clear_stream(u32 *stream, int (*wait)(int), int (*signal)(int)) {
    wait((int)stream[0]);
    for (int i = 5; i <= 8; ++i)
        stream[i] = 0;
    signal((int)stream[0]);
    return 0;
}
API uint16_t lg_next_samples(volatile u32 *stream) {
    u32 phase = stream[16] + stream[13];
    uint16_t samples = (uint16_t)stream[14];
    if (phase < stream[15]) {
        phase += 1000;
        samples++;
    }
    stream[16] = phase >= stream[15] ? phase - stream[15] : phase;
    return samples;
}
API u32 lg_next_bytes(volatile u32 *stream) {
    return lg_next_samples(stream) * ((const volatile uint8_t *)stream)[0x2e];
}
API void lg_summary(uint16_t *dest, const uint16_t *source) {
    dest[0] = source[0];
    dest[1] = source[1];
    dest[2] = source[0x64 / 2];
}
API int lg_has_flag(const uint16_t *record, u32 mask, u32 index) {
    return (record[0x66 / 2 + index] & mask) != 0;
}

/* LGAUD: arithmetic wraps to the low IOP word before signed division. */
API u32 lg_scale(int32_t value, int32_t factor, int32_t divisor) { /* 414c, divisor != 0 */
    u32 product = (u32)value * (u32)factor;
    u32 half = (u32)(divisor / 2);
    int32_t biased = (int32_t)(value < 0 ? product - half : product + half);
    if (biased == INT32_MIN && divisor == -1)
        return (u32)INT32_MIN;
    return (u32)(biased / divisor);
}
API int lg_min(int x, int y) { return x < y ? x : y; }         /* 4190 */
API int lg_max(int x, int y) { return x > y ? x : y; }         /* 41a8 */
API u32 lg_abs(int x) { return x < 0 ? 0u - (u32)x : (u32)x; } /* 41c0 */
API int lg_mode_index(uint16_t mode) {                         /* 431c */
    switch (mode) {
    case 1:
        return 0;
    case 2:
        return 1;
    case 5:
        return 3;
    default:
        return 2;
    }
}
API u32 lg_mode_value(const u32 *base, uint16_t index) { /* 4368 */
    return base[0x8fe8 / 4 + index];
}
API u32 lg_mode_mask(const uint16_t *base, uint16_t index) {
    return base[0x8fe0 / 2 + index];
}
API int lg_descriptor_bit(const uint8_t *data, int row, int offset, int bit) {
    const uint8_t *fields = data + data[4];
    int position = bit + (row + offset) * fields[5];
    return (fields[9 + position / 8] >> (7 - position % 8)) & 1;
}
API int lg_class_03(int code) { /* 55d4 */
    if (code == 0x302 || code == 0x303)
        return 7;
    return code == 0x307 ? 8 : 6;
}
API int lg_class_06(int code) { /* 5608 */
    switch (code) {
    case 0x601:
    case 0x603:
    case 0x604:
        return 3;
    case 0x602:
    case 0x605:
    case 0x606:
    case 0x607:
        return 4;
    default:
        return 9;
    }
}
#include "lg_class.c"
#include "lg_rpc.c"
