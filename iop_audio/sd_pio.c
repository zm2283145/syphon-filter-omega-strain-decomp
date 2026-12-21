typedef unsigned short Half;
extern volatile int transfer_ready[2];
extern void suspend_intr(int *);
extern void resume_intr(int);
extern void sd_delay(int);
#define PORT(offset) (((volatile Half *)(0xbf900000u + (offset)))[spu])

int write_pio(void *buffer, unsigned size, int core) {
    Half *data = buffer;
    unsigned spu = core << 9;
    unsigned polls;
    int i, count, state;
    register Half mode __asm__("$3");
    register unsigned masked __asm__("$2");
    volatile int readback;
    while (size) {
        count = size > 64 ? 64 : size;
        for (i = 0; i < count; i += 2)
            PORT(0x1ac) = *data++;
        suspend_intr(&state);
        mode = PORT(0x19a);
        masked = mode & ~0x30;
        PORT(0x19a) = masked | 0x10;
        resume_intr(state);
        polls = 0;
        while (PORT(0x344) & 0x400) {
            if (++polls > 0xf00)
                break;
            sd_delay(1);
        }
        size -= count;
    }
    suspend_intr(&state);
    i = PORT(0x19a) & ~0x30;
    PORT(0x19a) = i;
    resume_intr(state);
    transfer_ready[core] = 1;
    i = transfer_ready[core];
    readback = i;
    return 0;
}
