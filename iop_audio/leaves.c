/* IOP calling conventions. Globals are resolved at module-relative addresses. */
typedef unsigned int Word;
typedef struct {
    unsigned char prefix[0x18];
    Word voices[2];
    unsigned char gap[0x2a];
    unsigned short next;
} SoundHandler;
typedef struct {
    unsigned char prefix[4];
    signed char count;
} SoundEffect;

int grain_stop(void) { return -1; }

int grain_end(SoundHandler *handler, const SoundEffect *effect) {
    handler->next = effect->count - 1;
    return 0;
}

int grain_wait(SoundHandler *handler) {
    if (handler->voices[0] || handler->voices[1]) {
        --handler->next;
        return 1;
    }
    return 0;
}

extern signed char shared_regs[32];
int shared_get(Word number) {
    if (--number < 32)
        return shared_regs[number];
    return 0;
}

void shared_set(Word number, signed char value) {
    if (--number < 32)
        shared_regs[number] = value;
}

extern Word random_seed;
void seed_random(unsigned short seed) { random_seed = seed; }

extern const short wave_table[];
int wave_off(void) { return 0; }
int wave_lookup(const int *state, int phase) { return wave_table[phase]; }

extern Word load_status, level, tick, voice_lock, pan_table;
extern Word voice_mask_a[2], voice_mask_b[2];

Word get_load_status(void) { return load_status; }
Word get_level(void) { return level; }
Word get_tick(void) { return tick; }
void set_tick(Word value) { tick = value; }
Word get_voice_lock(void) { return voice_lock; }
void set_pan_table(Word address) { pan_table = address; }

void get_voice_mask_a(Word *out) {
    Word *mask = voice_mask_a;
    Word bits = *mask++;
    *out++ = bits;
    bits = *mask;
    *out = bits;
}
void get_voice_mask_b(Word *out) {
    Word *mask = voice_mask_b;
    Word bits = *mask++;
    *out++ = bits;
    bits = *mask;
    *out = bits;
}

extern Word sd_ports;
void sd_write_pair(Word core, Word reg, Word value) {
    Word offset = ((core << 9) + reg) * 2;
    Word base = sd_ports;
    unsigned short *p;
    value <<= 2;
    p = (unsigned short *)(offset + base);
    p[0] = value >> 16;
    p[1] = value;
}

void sd_copy(unsigned char *dest, const unsigned char *source, Word length) {
    while (length--)
        *dest++ = *source++;
}

#include "sd_reset.h"

extern Word irq_argument, irq_function, irq_handler_function;
extern Word transfer_arguments[2][2];
extern volatile Word transfer_callbacks[];
extern Word transfer_handlers[];

Word transfer_callback(unsigned short channel, Word fn) {
    Word previous = transfer_callbacks[channel];
    volatile Word saved;
    transfer_callbacks[channel] = fn;
    saved = transfer_callbacks[channel];
    return previous;
}

Word transfer_handler(Word channel, Word fn, Word argument) {
    Word previous = transfer_handlers[channel];
    volatile Word saved;
    transfer_handlers[channel] = fn;
    transfer_arguments[channel][0] = argument;
    saved = argument;
    return previous;
}

Word irq_arg(void) { return irq_argument; }

Word transfer_arg(Word channel) { return transfer_arguments[channel][0]; }

Word irq_callback(Word fn) {
    Word previous = irq_function;
    volatile Word saved;
    irq_function = fn;
    saved = fn;
    return previous;
}

Word irq_handler(Word fn, Word argument) {
    Word previous = irq_handler_function;
    volatile Word saved;
    irq_handler_function = fn;
    irq_argument = argument;
    saved = argument;
    return previous;
}

extern const Word mode_values[];
extern const unsigned short mode_masks[];
extern Word lg_status;

Word lg_get_status(void) { return lg_status; }


typedef struct {
    Word id;
    unsigned char gap[96];
    unsigned short field;
    unsigned short flags[3];
    unsigned char count, reserved[3];
} LgRecord;

typedef struct {
    Word id;
    unsigned short field;
} LgSummary;

void lg_summary(LgSummary *dest, const LgRecord *source) {
    dest->id = source->id;
    dest->field = source->field;
}

int lg_has_flag(void *context, const LgRecord *record, Word mask, Word index) {
    return ((index + (const unsigned short *)record)[0x66 / 2] & mask) != 0;
}

Word lg_mode_value(unsigned short index) { return mode_values[index]; }
unsigned short lg_mode_mask(unsigned short index) { return mode_masks[index]; }

int lg_mode_index(unsigned short input) {
    register int mode __asm__("$4") = input;
    register int index __asm__("$2");
    register int key __asm__("$3");
    register int lower __asm__("$5");
    __asm__ volatile ("" : "=r"(mode) : "0"(mode));
    key = 2;
    lower = mode < 3;
    __asm__ volatile ("" : : "r"(lower), "r"(key));
    index = 1;
    if (mode == key)
        goto done;
    key = 3;
    if (lower) {
        __asm__ volatile ("" : : : "$2");
        key = 1;
        index = 0;
        if (mode == key)
            goto done;
    fallback:
        return 2;
    }
    index = 2;
    if (mode == key)
        goto done;
    key = 5;
    index = 3;
    if (mode != key)
        goto fallback;
done:
    __asm__ volatile ("" : : "r"(index));
    return index;
}
