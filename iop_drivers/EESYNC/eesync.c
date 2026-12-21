/*
 * EESYNC ("SyncEE" 2.1 in IOPRP280.IMG, 2.2 in DNAS280.IMG; exports library "eesync" 1.1) -
 * the last module of the IOP boot list. At start it registers its export table, reserves
 * a block of IOP memory whose size depends on the size of rom0:SECRMAN, and installs a
 * reboot handler that tells the EE the IOP is going down (SIF status flag 0x40000).
 * Hand-written from the disassembly; EESYNC.m2c.c is the machine draft.
 *
 * Toolchain, found by matching (thirty-second pass): IOP GCC 2.8.1 cc1 -O2 -G0 (no
 * -msoft-float) and iop-as -g, as SIO2MAN and DS2U_S1: the delay slots the compiler left
 * empty stay nop.
 *
 * The DNAS280 build (iop_drivers/DNAS_EESYNC, checked from this file by variant_check.py
 * with DNAS280 defined) differs only in its reboot handler (func_00080 below).
 * Names: the module has no symbols; func_XXXXX names carry the retail address.
 */
typedef unsigned int u32;
typedef int s32;

/* The SIF DMA record of sceSifSetDma. */
typedef struct {
    u32 src;       /* IOP address */
    u32 dest;      /* EE address */
    s32 size;
    s32 attr;
} SifDmaData;

extern s32 *QueryBootMode(s32 mode);
extern s32 RegisterLibraryEntries(void *exports);
extern s32 AddRebootNotifyHandler(s32 (*handler)(), s32 priority, s32 *stat);
extern s32 sceSifSetSMFlag(u32 bits);
extern u32 sceSifSetDma(SifDmaData *dma, s32 count);
extern s32 io_open(const char *name, s32 mode);
extern s32 io_close(s32 fd);
extern s32 io_lseek(s32 fd, s32 offset, s32 whence);
extern void *AllocSysMemory(s32 mode, s32 size, void *address);
extern s32 FreeSysMemory(void *address);
extern void *memset(void *buffer, s32 value, u32 size);

/* The export table ("eesync" 1.1, six entries) lies in .text after the code; it is
   retail's bytes in the linked check, not rebuilt from C (DNAS280: at 0x00200). */
extern u32 D_00190[];
static void func_000A0(void);
static s32 func_00080();

/* 0x00000, export 0: module start. Boot mode 3's second word, bits 0 and 1, mean "do not
   stay resident" (1 = NO_RESIDENT_END). */
s32 func_00000(void)
{
    s32 *boot;

    boot = QueryBootMode(3);
    if (boot != 0) {
        if (boot[1] & 1)
            return 1;
        if (boot[1] & 2)
            return 1;
    }
    if (RegisterLibraryEntries(D_00190) < 0)
        return 1;
    func_000A0();
    AddRebootNotifyHandler(func_00080, 2, 0);
    return 0;
}

#ifdef DNAS280
/* 0x00080 (DNAS280): reboot handler. Clears EE memory 0x84000-0xfffff by sending
   0x7c000 zero bytes over SIF DMA, then sets SIF status flag 0x40000. */
static s32 func_00080()
{
    SifDmaData dma;
    void *zero;

    zero = AllocSysMemory(0, 0x7c000, 0);
    memset(zero, 0, 0x7c000);
    dma.src = (u32)zero;
    dma.dest = 0x84000;
    dma.size = 0x7c000;
    dma.attr = 0;
    sceSifSetDma(&dma, 1);
    FreeSysMemory(zero);
    sceSifSetSMFlag(0x40000);
    return 0;
}
#else
/* 0x00080: reboot handler. Sets SIF status flag 0x40000 for the EE. */
static s32 func_00080()
{
    sceSifSetSMFlag(0x40000);
    return 0;
}
#endif

/* 0x000a0 (DNAS280 0x00108): builds the name "rom0:SECRMAN" on the stack (bytes 0x6c,
   0x68, ... exclusive-or'ed word by word), measures the file, and reserves 0x1900 bytes of
   IOP memory if it is 0x2731 bytes long, else 0x100. The block is never freed or used
   here. One variable serves as the loop counter and the file handle (retail keeps both
   in s0), and one as the file size and the block size (s1): that is what matches. */
static void func_000A0(void)
{
    u32 name[4];
    s32 fd;
    s32 size;

    for (fd = 0; fd < 12; fd++)
        ((char *)name)[fd] = 0x70 - (fd + 1) * 4;
    name[3] = 0;
    name[0] ^= 0x5009071e;      /* "rom0" */
    name[1] ^= 0x13110b66;      /* ":SEC" */
    name[2] ^= 0x0e05051e;      /* "RMAN" */
    fd = io_open((char *)name, 1);
    if (fd < 0)
        return;
    size = io_lseek(fd, 0, 2);
    if (io_close(fd) < 0)
        return;
    if (size < 0)
        return;
    if (size == 0x2731)
        size = 0x1900;
    else
        size = 0x100;
    AllocSysMemory(0, size, 0);
}

/* 0x001c0 (DNAS280 0x00230), exports 1 to 5: returns at once. */
void func_001C0(void)
{
}
