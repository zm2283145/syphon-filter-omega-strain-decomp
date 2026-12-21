typedef unsigned Word;
typedef unsigned short Half;
typedef struct { Word mask; Half values[32]; } Preset;
typedef struct {
    int core, mode;
    short left, right;
    Word delay, feedback;
} Effect;
extern Effect effects[2];
extern Preset presets[10];
extern Word effect_sizes[10];
extern volatile Word effect_start[2];
extern void sd_effect_registers(Word, Preset *);
extern Word sd_effect_end(Word);
extern int sd_effect_async(Word, int, Word);
extern int sd_effect_clear(Word, int, Word);
extern void sd_copy(void *, const void *, Word);
extern void sd_sync(void);
extern void suspend_intr(int *);
extern void resume_intr(int);

#define MIX(reg) (((volatile Half *)(0xbf900000u + (reg)))[core * 20])
#define SPU(reg) (((volatile Half *)(0xbf900000u + (reg)))[spu])
#define PRESET(mode) (*(Preset *)((char *)presets + (mode) * sizeof(Preset)))

#if defined(REVERB_MODE)
int sd_effect_mode(Word core, Effect *input) {
    int state;
    Preset preset;
    volatile Word readback;
    int clear = 0, channel = 0, enabled, result;
    Word mode, end, span;
    volatile Half *control = (volatile Half *)(0xbf90019a + (core << 10));
    preset.mask = 0;
    mode = input->mode;
    if (mode & 0x100) {
        clear = 1;
        if (mode & 0x200)
            channel = 1;
    }
    mode &= 255;
    if (mode >= 10)
        return -100;
    effects[core].mode = mode;
    effects[core].delay = 0;
    effects[core].feedback = 0;
    end = sd_effect_end(core);
    span = (effect_sizes[mode] << 3) - 1;
    effect_start[core] = end - span;
    preset = PRESET(mode);
    enabled = (*control >> 7) & 1;
    if (enabled) {
        suspend_intr(&state);
        *control &= ~0x80;
        resume_intr(state);
    }
    MIX(0x764) = 0;
    MIX(0x766) = 0;
    sd_effect_registers(core, &preset);
    ((volatile Half *)0xbf9002e0)[core << 9] = effect_start[core] >> 17;
    ((volatile Half *)0xbf9002e2)[core << 9] = effect_start[core] >> 1;
    if (enabled) {
        suspend_intr(&state);
        *control |= 0x80;
        resume_intr(state);
        readback = *control;
    }
    result = 0;
    if (clear)
        result = sd_effect_async(core, channel, mode);
    return result;
}
#elif defined(REVERB_DEPTH)
int sd_effect_depth(Word core, Effect *input) {
    Preset preset;
    Word delay;
    Word mode;
    int selected;
    mode = input->mode & 255;
    if (mode >= 10 || (selected = effects[core].mode) != mode)
        return -100;
    if (selected < 9)
    if (selected >= 7) {
        preset = PRESET(selected);
        preset.mask = 0x0c011c80;
        effects[core].delay = input->delay;
        effects[core].feedback = input->feedback;
        delay = (effects[core].delay + 1) << 5;
        preset.values[10] = delay * 2 - preset.values[0];
        preset.values[11] = delay - preset.values[1];
        preset.values[12] = preset.values[13] + delay;
        preset.values[16] = preset.values[17] + delay;
        preset.values[26] = preset.values[28] + delay;
        preset.values[27] = preset.values[29] + delay;
        preset.values[7] = effects[core].feedback * 258;
        sd_effect_registers(core, &preset);
    }
    MIX(0x764) = input->left;
    MIX(0x766) = input->right;
    sd_sync();
    return 0;
}
#else
int sd_set_effect(Word core, Effect *input) {
    int state;
    Preset preset;
    volatile Word readback;
    int clear = 0, channel = 0, enabled = 0, old_mode = 0;
    Word spu;
    int changed, delayed = 0, result;
    Word mode, delay, end, span;
    volatile Half *control = (volatile Half *)(0xbf90019a + (core << 10));
    preset.mask = 0;
    mode = input->mode;
    if (mode & 0x100) {
        old_mode = effects[core].mode;
        clear = 1;
        if (mode & 0x200)
            channel = 1;
    }
    mode &= 255;
    if (mode >= 10)
        return -100;
    effects[core].mode = mode;
    spu = core << 9;
    end = sd_effect_end(core);
    span = (effect_sizes[mode] << 3) - 1;
    effect_start[core] = end - span;
    sd_copy(&preset, &presets[effects[core].mode], sizeof(preset));
    changed = 1;
    switch (mode) {
    case 7:
        effects[core].feedback = 128;
        effects[core].delay = 128;
        break;
    case 8:
        effects[core].feedback = 0;
        effects[core].delay = 128;
        break;
    default:
        effects[core].feedback = 0;
        effects[core].delay = 0;
    }
    if ((int)mode < 9)
    if ((int)mode >= 7) {
        delayed = 1;
        if (!changed) {
            sd_copy(&preset, &presets[effects[core].mode], sizeof(preset));
            preset.mask = 0x0c011c00;
        }
        effects[core].delay = input->delay;
        delay = (effects[core].delay + 1) << 5;
        preset.values[10] = delay * 2 - preset.values[0];
        preset.values[11] = delay - preset.values[1];
        preset.values[12] = preset.values[13] + delay;
        preset.values[16] = preset.values[17] + delay;
        preset.values[26] = preset.values[28] + delay;
        preset.values[27] = preset.values[29] + delay;
    }
    if ((int)mode < 9)
    if ((int)mode >= 7) {
        if (!changed) {
            if (!delayed) {
                sd_copy(&preset, &presets[effects[core].mode], sizeof(preset));
                preset.mask = 0x80;
            } else
                preset.mask |= 0x80;
        }
        effects[core].feedback = input->feedback;
        preset.values[7] = effects[core].feedback * 258;
    }
    if (changed) {
        enabled = (*control >> 7) & 1;
        if (enabled) {
            suspend_intr(&state);
            *control &= ~0x80;
            resume_intr(state);
        }
    }
    if (enabled && clear) {
        result = sd_effect_clear(core, channel, old_mode);
        if (result < 0)
            goto restore;
    }
    MIX(0x764) = input->left;
    MIX(0x766) = input->right;
    sd_effect_registers(core, &preset);
    if (changed) {
        SPU(0x2e0) = effect_start[core] >> 17;
        SPU(0x2e2) = effect_start[core] >> 1;
        readback = SPU(0x2e2);
    }
    result = 0;
    if (clear)
        result = sd_effect_clear(core, channel, mode);
restore:
    if (changed && enabled) {
        suspend_intr(&state);
        *control |= 0x80;
        readback = *control;
        resume_intr(state);
    }
    sd_sync();
    return result;
}
#endif
