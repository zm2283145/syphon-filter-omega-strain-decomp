typedef unsigned short Half;
extern volatile unsigned digital_mode;
extern short core_bits[];
extern void suspend_intr(int *);
extern void resume_intr(int);
extern int sd_get_param(Half);
extern void sd_set_param(Half, Half);

#define SPU(offset) (*(volatile Half *)(0xbf900000u + (offset)))

int sd_set_digital(int mode) {
    Half output = SPU(0x7c0);
    Half format = SPU(0x7c6);
    volatile unsigned readback;
    output &= 0xfe57;
    format &= 0xfffd;
    switch (mode & 15) {
    case 0: output |= 0x20; break;
    case 1: output |= 0x100; format |= 2; break;
    case 2: break;
    case 3: output |= 0x100; break;
    default: return -100;
    }
    if (mode & 0x80)
        format |= 0x8000;
    else
        format &= 0x7fff;
    if ((mode & 0xf00) == 0x800) {
        SPU(0x7c8) = 0x200;
        format = (format & 0xc0ff) | 0x1900;
    } else if ((mode & 0xf00) == 0x400) {
        SPU(0x7c8) = 0;
        format = (format & 0xc0ff) | 0x100;
    } else {
        SPU(0x7c8) = 0x200;
        format = (format & 0xc0ff) | 0x900;
    }
    SPU(0x7c0) = output;
    SPU(0x7c6) = format;
    digital_mode = mode;
    readback = digital_mode;
    return 0;
}

void sd_set_core_bit(Half entry, Half value) {
    int state;
    short bit = *(short *)((char *)core_bits + (entry & 14));
    Half reg;
    suspend_intr(&state);
    reg = 0x2300 | (entry & 1);
    sd_set_param(reg, (sd_get_param(reg) & ~(1 << bit)) | ((value & 1) << bit));
    resume_intr(state);
}

void sd_set_core(Half entry, Half value) {
    int state;
    Half reg;
    if ((entry & 0xfffe) == 10) {
        sd_set_digital(value);
    } else if ((entry & 0xfffe) == 8) {
        suspend_intr(&state);
        reg = 0x2300 | (entry & 1);
        sd_set_param(reg, (sd_get_param(reg) & ~0x3f00) | ((value & 63) << 8));
        resume_intr(state);
    } else {
        sd_set_core_bit(entry, value);
    }
}

Half sd_get_core(Half entry) {
    volatile Half *base = (volatile Half *)0xbf90019a;
    Half value = base[(entry & 1) << 9];
    Half result;
    switch (entry & 14) {
    case 2: result = (value >> 7) & 1; break;
    case 4: result = (value >> 6) & 1; break;
    case 6: result = (value >> 14) & 1; break;
    case 8: result = (value >> 8) & 63; break;
    case 10: result = digital_mode; break;
    default: result = 0;
    }
    return result;
}
