typedef struct Cd27C328 { char pad[0x24]; void* serve; char pad2[0x14]; } Cd27C328;
extern Cd27C328 D_00504080;
int D_0048B374 = 0;
extern int sceSifBindRpc(Cd27C328* cd, unsigned int id, int mode);
extern int sceSifCheckStatRpc(Cd27C328* cd);
int sceNetcnfifSetup(void)
{
    int i;
    if (D_0048B374) return 0;
    while (1) {
        if (sceSifBindRpc(&D_00504080, 0x80001101, 1) < 0) return -1;
        while (sceSifCheckStatRpc(&D_00504080));
        if (D_00504080.serve != 0) break;
#ifdef SFO_PAL
        /* PAL (ee-gcc 2.96): the plain empty delay loop; the compiler steps it by 4 and the
         * assembler pads the short loop with nops. */
        i = 0x10000;
        while (i--);
#else
        i = 0x10000;
        do { i--; __asm__ volatile ("nop"); __asm__ volatile ("nop"); __asm__ volatile ("nop"); __asm__ volatile ("nop"); } while (i != -1);
#endif
    }
    D_0048B374 = 1;
    return 0;
}