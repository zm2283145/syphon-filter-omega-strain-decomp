extern void suspend_intr(int *);
extern void resume_intr(int);

#define BUS(offset) (*(volatile unsigned *)(0xbf801000u + (offset)))
#define SPU(offset) (*(volatile unsigned short *)(0xbf900000u + (offset)))

void sd_setup_bus(void) {
    int state;
    BUS(0x404) = 0xbf900000;
    BUS(0x40c) = 0xbf900800;
    suspend_intr(&state);
    BUS(0x0f0) |= 0x80000;
    BUS(0x570) |= 8;
    resume_intr(state);
    BUS(0x014) = 0x200b31e1;
    BUS(0x414) = 0x200b31e1;
}

void sd_setup_output(void) {
    sd_setup_bus();
    SPU(0x7c6) = 0x900;
    SPU(0x7c8) = 0x200;
    SPU(0x7ca) = 8;
}

#define ENABLE_VOICES(offset) (SPU(offset) = 0xffff, SPU((offset) + 2) = 0xff)

void sd_setup_cores(int mode) {
    SPU(0x7c0) = 0xc032;
    if (!mode) {
        SPU(0x19a) = 0xc000;
        SPU(0x59a) = 0xc001;
    } else {
        SPU(0x19a) = 0xc080;
        SPU(0x59a) = 0xc081;
    }
    ENABLE_VOICES(0x188);
    ENABLE_VOICES(0x190);
    ENABLE_VOICES(0x18c);
    ENABLE_VOICES(0x194);
    ENABLE_VOICES(0x588);
    ENABLE_VOICES(0x590);
    ENABLE_VOICES(0x58c);
    ENABLE_VOICES(0x594);
    SPU(0x198) = 0xff0;
    SPU(0x598) = 0xffc;
    if (!mode) {
        SPU(0x760) = 0;
        SPU(0x762) = 0;
        SPU(0x788) = 0;
        SPU(0x78a) = 0;
        SPU(0x764) = 0;
        SPU(0x766) = 0;
        SPU(0x78c) = 0;
        SPU(0x78e) = 0;
        SPU(0x33c) = 14;
        SPU(0x73c) = 15;
    }
    SPU(0x768) = 0;
    SPU(0x76a) = 0;
    SPU(0x790) = 0x7fff;
    SPU(0x792) = 0x7fff;
    SPU(0x76c) = 0;
    SPU(0x76e) = 0;
    SPU(0x794) = 0;
    SPU(0x796) = 0;
}
