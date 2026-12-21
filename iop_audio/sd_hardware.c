extern void sd_delay(int);
#define SPU(offset) (*(volatile unsigned short *)(0xbf900000u + (offset)))

void sd_sync(void) {
    volatile int wait;
    wait = 0;
    wait = 0;
    wait = 0;
    wait = 0;
}

int sd_reset_hardware(int mode) {
    unsigned polls = 0;
    SPU(0x7c0) = 0;
    sd_delay(2);
    SPU(0x7c0) = 0x8000;
    sd_delay(1);
    SPU(0x760) = 0;
    SPU(0x762) = 0;
    SPU(0x788) = 0;
    SPU(0x78a) = 0;
    SPU(0x1b0) = 0;
    SPU(0x5b0) = 0;
    SPU(0x19a) = 0;
    SPU(0x59a) = 0;
    sd_delay(1);
    SPU(0x19a) = 0x8000;
    SPU(0x59a) = 0x8000;
    SPU(0x760) = 0;
    SPU(0x762) = 0;
    SPU(0x788) = 0;
    SPU(0x78a) = 0;
    while ((SPU(0x344) & 0x7ff) || (SPU(0x744) & 0x7ff)) {
        if (++polls > 0xf00)
            break;
        sd_delay(1);
    }
    SPU(0x1a4) = 0xffff;
    SPU(0x1a6) = 0xff;
    SPU(0x5a4) = 0xffff;
    SPU(0x5a6) = 0xff;
    SPU(0x180) = 0;
    SPU(0x182) = 0;
    SPU(0x580) = 0;
    SPU(0x582) = 0;
    SPU(0x184) = 0;
    SPU(0x186) = 0;
    SPU(0x584) = 0;
    SPU(0x586) = 0;
    return 0;
}

void sd_clear_mode(unsigned core) {
    volatile unsigned *mode = (volatile unsigned *)(0xbf801014 + (core << 10));
    *mode &= 0xf0ffffff;
}

void sd_set_mode(unsigned core) {
    volatile unsigned *mode = (volatile unsigned *)(0xbf801014 + (core << 10));
    *mode = (*mode & 0xf0ffffff) | 0x02000000;
}

void sd_delay_tick(int unused) {
    volatile int i;
    volatile unsigned value = 13;
    for (i = 0; i < 120; i++)
        value *= 13;
}

void sd_delay(int ticks) {
    int i;
    for (i = 0; i < ticks; i++)
        sd_delay_tick(1);
}
