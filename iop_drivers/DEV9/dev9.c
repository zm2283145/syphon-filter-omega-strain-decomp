/* DEV9: module "dev9" version 2.5 (0x205), the expansion-bay / PCMCIA driver that powers the
 * network adaptor's SPEED chip and owns its interrupt and DMA.
 * Hand-written source, matched against the game's DEV9.IRX; see iop_drivers/NETWORK_STATUS.md.
 * Toolchain: IOP GCC 2.8.1 cc1 -O2 -G0, iop-as -g (see NETWORK_STATUS.md for what is settled).
 * Export names (Spd..., Dev9..., dev9Register...) are the ps2sdk names of the export slots
 * (iop_drivers/tools/imports.json); other names are descriptive.
 * Functions not marked otherwise are unverified readings until verify_net.sh reports them.
 */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef short s16;
typedef int s32;

#define R16(a) (*(volatile u16 *)(a))
#define R32(a) (*(volatile u32 *)(a))
#define R8(a)  (*(volatile u8 *)(a))

/* SPEED chip registers */
#define SPD_REV          R16(0xB0000002)
#define SPD_CAPS         R16(0xB0000004)
#define SPD_DMA_CTRL     R16(0xB0000024)
#define SPD_INTR_STAT    R16(0xB0000028)
#define SPD_INTR_MASK    R16(0xB000002A)
#define SPD_PIO_DIR      R8(0xB000002C)
#define SPD_PIO_DATA     R8(0xB000002E)
/* DEV9 / PCMCIA controller registers */
#define DEV9_1460        R16(0xBF801460)
#define DEV9_1462        R16(0xBF801462)
#define DEV9_1464        R16(0xBF801464)
#define DEV9_1466        R16(0xBF801466)
#define DEV9_1468        R16(0xBF801468)
#define DEV9_146A        R16(0xBF80146A)
#define DEV9_POWER       R16(0xBF80146C)
#define DEV9_REV         R16(0xBF80146E)
#define DEV9_1474        R16(0xBF801474)
#define DEV9_1476        R16(0xBF801476)
#define DEV9_147A        R16(0xBF80147A)
#define DEV9_147C        R16(0xBF80147C)
#define DEV9_147E        R16(0xBF80147E)

typedef int (*IntrHandler)(int);
typedef void (*DmaCb)(int, int);
typedef void (*PowerOffHandler)(void);

struct SemaParam { u32 attr; u32 option; int initCount; int maxCount; };

extern int printf(const char *, ...);
extern int strcmp(const char *, const char *);
extern char *strrchr(const char *, int);
extern int RegisterLibraryEntries(void *);
extern u16 *QueryBootMode(int);
extern int DelayThread(int);
extern int CreateSema(struct SemaParam *);
extern int SignalSema(int);
extern int WaitSema(int);
extern int io_AddDrv(void *);
extern int io_DelDrv(const char *);
extern void dmac_set_dpcr2(u32);
extern u32 dmac_get_dpcr2(void);
extern int RegisterIntrHandler(int, int, int (*)(void *), void *);
extern int EnableIntr(int);
extern int DisableIntr(int, int *);
extern int CpuSuspendIntr(int *);
extern int CpuResumeIntr(int);

extern char dev9_exports[];                     /* @0x500 dev9_exports */
extern char dev9x_device[];                     /* @0x263c dev9x_device */
extern char pcmcia_start_msg[];                 /* @0x2554 pcmcia_start_msg */
extern char bay_start_msg[];                    /* @0x2580 bay_start_msg */

extern int dev9_type;                           /* @0x25c8 dev9_type */
extern IntrHandler pcic_callback;               /* @0x25cc pcic_callback */
extern int using_aif;                           /* @0x2650 using_aif */
extern u32 sema_attr;                           /* @0x2660 sema_attr */
extern PowerOffHandler poweroff_handlers[16];   /* @0x2668 poweroff_handlers */
extern char *progname;                          /* @0x26a8 progname */
extern int dma_sema;                            /* @0x26b0 dma_sema */
extern IntrHandler intr_handlers[16];           /* @0x26b8 intr_handlers */
extern s16 eeprom_data[5];                      /* @0x26f8 eeprom_data */
extern DmaCb pre_dma_cbs[4];                    /* @0x2708 pre_dma_cbs */
extern DmaCb post_dma_cbs[4];                   /* @0x2718 post_dma_cbs */
extern int card_type;                           /* @0x2730 card_type */
extern int card_vcc;                            /* @0x2734 card_vcc */

void pcic_set_mode(int);
void pcic_set_intr(int);
void bay_set_intr(int);
int pcic_ssbus_mode(int);
int pcic_card_detect(void);
int bay_card_detect(void);
int pcic_power_on(void);
int bay_power_on(void);
void pcic_power_off(void);
void bay_power_off(void);
int read_cis(int);
int pcmcia_init(u32 *);
int expbay_init(u32 *);
int smap_init(void);
int speed_init(u32 *);
int speed_device_init(void);
int read_eeprom(void);
int pcic_intr(void *);
int bay_intr(void *);
void Dev9CardStop(void);
void SpdIntrDisable(int);
void SpdSetLED(int);
int dev9_intr_dispatch(int);
void register_pcic_callback(IntrHandler);

/* @0x00000 dev9_set_mode */
void dev9_set_mode(int mode)
{
    if (dev9_type == 0)
        pcic_set_mode(mode);
}

/* @0x0002c dev9_set_intr */
void dev9_set_intr(int mask)
{
    switch (dev9_type) {
    case 0:
        pcic_set_intr(mask);
        break;
    case 1:
        bay_set_intr(mask);
        break;
    }
}

/* @0x0007c dev9_ssbus_mode */
int dev9_ssbus_mode(int mode)
{
    switch (dev9_type) {
    case 0:
        return pcic_ssbus_mode(mode);
    case 1:
        return 0;
    }
    return -1;
}

/* @0x000c8 dev9_card_detect */
int dev9_card_detect(void)
{
    switch (dev9_type) {
    case 0:
        return pcic_card_detect();
    case 1:
        return bay_card_detect();
    }
    return -1;
}

/* @0x00118 dev9_power_on */
int dev9_power_on(void)
{
    switch (dev9_type) {
    case 0:
        return pcic_power_on();
    case 1:
        return bay_power_on();
    }
    return -1;
}

/* @0x00168 Dev9CardStop: export 6. Calls every power-off handler, powers the card down,
 * waits one second. */
void Dev9CardStop(void)
{
    int i;

    for (i = 0; i < 16; i++)
        if (poweroff_handlers[i] != 0)
            poweroff_handlers[i]();
    switch (dev9_type) {
    case 0:
        pcic_power_off();
        break;
    case 1:
        bay_power_off();
        break;
    }
    DelayThread(1000000);
}

/* @0x00204 dev9_check_manfid */
int dev9_check_manfid(int id)
{
    switch (dev9_type) {
    case 0:
        return read_cis(id);
    case 1:
        return 0;
    }
    return -1;
}

/* @0x00250 register_pcic_callback */
void register_pcic_callback(IntrHandler cb)
{
    pcic_callback = cb;
}

/* @0x00260 Dev9RegisterPowerOffHandler: export 11 */
int Dev9RegisterPowerOffHandler(u32 index, PowerOffHandler handler)
{
    if (index >= 16)
        return -1;
    poweroff_handlers[index] = handler;
    return 0;
}

/* @0x00288 dev9x_devctl: the "dev9x" device's devctl: 0x4401 returns the device type
 * (0 PCMCIA, 1 expansion bay), 0x4402 stops the card. */
int dev9x_devctl(void *f, const char *name, int cmd)
{
    switch (cmd) {
    case 0x4401:
        return dev9_type;
    case 0x4402:
        Dev9CardStop();
        return 0;
    }
    return 0;
}

/* @0x002d8 dev9x_dummy */
int dev9x_dummy(void)
{
    return 0;
}

/* @0x002e0 dev9_export2 */
int dev9_export2(void)
{
    return 0;
}

/* @0x002e8 usage */
int usage(void)
{
    printf("Usage: %s [-sema_attr <attr>]\n", progname);
    return 1;
}

/* Matched in the thirtieth pass (57 words before): the power-off handler loop counts up (gcc
 * reverses it, as in speed_init), and a bad option jumps to "bad_option: return usage();"
 * placed between the last case and the default of the hardware switch, where retail has that
 * block (written in the loop, gcc keeps it there; the goto and its label are what match). */
/* @0x00318 _start: export 0, module entry. "-sa SA_THFIFO" gives the DMA semaphore attribute
 * 0 (FIFO), default 1. */
int _start(int argc, char **argv)
{
    char *p;
    int i;
    int result;

    sema_attr = 1;
    p = strrchr(argv[0], '/');
    progname = p ? p + 1 : argv[0];
    for (argc--, argv++; argc > 0; argc--, argv++) {
        if (argv[0][0] != '-')
            break;
        if (strcmp("-sa", argv[0]) != 0 || --argc <= 0)
            goto bad_option;
        argv++;
        if (strcmp("SA_THFIFO", argv[0]) == 0)
            sema_attr = 0;
    }
    for (i = 0; i < 16; i++)
        poweroff_handlers[i] = 0;
    switch (DEV9_REV & 0xf0) {
    case 0x20:
        dev9_type = 0;
        printf("dev9: CXD9566 detected.\n");
        result = pcmcia_init(&sema_attr);
        break;
    case 0x30:
        dev9_type = 1;
        printf("dev9: CXD9611 detected.\n");
        result = expbay_init(&sema_attr);
        break;
    bad_option:
        return usage();
    default:
        result = 1;
        printf("dev9: unknown dev9 hardware.\n");
        break;
    }
    if (result == 0) {
        io_DelDrv("dev9x");
        if (io_AddDrv(dev9x_device) != 0)
            result = 1;
    }
    return result;
}

/* @0x00550 dev9_empty: exports 1 and 3 */
void dev9_empty(void)
{
}

/* @0x00560 SpdRegisterIntrHandler: export 4 */
void SpdRegisterIntrHandler(int intr, IntrHandler handler)
{
    intr_handlers[intr] = handler;
}

/* @0x00578 dev9RegisterPreDmaCb: export 12 */
void dev9RegisterPreDmaCb(int ctrl, DmaCb cb)
{
    pre_dma_cbs[ctrl] = cb;
}

/* @0x00590 dev9RegisterPostDmaCb: export 13 */
void dev9RegisterPostDmaCb(int ctrl, DmaCb cb)
{
    post_dma_cbs[ctrl] = cb;
}

/* @0x005a8 dev9_intr_dispatch: card call-back; a non-zero flag first goes to every handler,
 * then handlers run for each pending and enabled SPEED interrupt bit until none is left. */
int dev9_intr_dispatch(int flag)
{
    int i;

    if (flag != 0)
        for (i = 0; i < 16; i++)
            if (intr_handlers[i] != 0)
                intr_handlers[i](flag);
    while (SPD_INTR_STAT & SPD_INTR_MASK) {
        for (i = 0; i < 16; i++)
            if (intr_handlers[i] != 0 && ((SPD_INTR_STAT & SPD_INTR_MASK) >> i) & 1)
                intr_handlers[i](flag);
    }
    return 0;
}

/* @0x006c4 SpdIntrEnable: export 7 */
void SpdIntrEnable(int mask)
{
    int state;

    CpuSuspendIntr(&state);
    SPD_INTR_MASK |= mask;
    CpuResumeIntr(state);
}

/* @0x0070c SpdIntrDisable: export 8 */
void SpdIntrDisable(int mask)
{
    int state;

    CpuSuspendIntr(&state);
    SPD_INTR_MASK &= ~mask;
    CpuResumeIntr(state);
}

/* @0x00758 SpdDmaTransfer: export 5. ctrl 0/1 always, 2/3 only with both call-backs set.
 * Returns 0, -1 (no call-backs) or WaitSema's error. */
int SpdDmaTransfer(u32 ctrl, void *addr, u32 bcr, u32 dir)
{
    int result;

    if (ctrl >= 2 && (pre_dma_cbs[ctrl] == 0 || post_dma_cbs[ctrl] == 0))
        return -1;
    result = WaitSema(dma_sema);
    if (result < 0)
        return result;
    if (SPD_REV < 0x11)
        SPD_DMA_CTRL = (ctrl & 3) | 4;
    else
        SPD_DMA_CTRL = (ctrl & 1) | 6;
    if (pre_dma_cbs[ctrl] != 0)
        pre_dma_cbs[ctrl](bcr, dir);
    R32(0xBF801510) = (u32)addr;
    R32(0xBF801514) = bcr;
    R32(0xBF801518) = dir | 0x41000200;
    while (R32(0xBF801518) & 0x01000000)
        ;
    if (post_dma_cbs[ctrl] != 0)
        post_dma_cbs[ctrl](bcr, dir);
    SignalSema(dma_sema);
    return 0;
}

/* Matched in the thirtieth pass (153 words before): the two PIO registers through pointer
 * locals, which retail keeps in s7 / s3 for the whole function. */
/* @0x008e8 read_eeprom: reads the Ethernet address (3 halfwords) and its checksum from the
 * adaptor's serial EEPROM through SPEED's PIO pins. eeprom_data[0]: 1 read, -1 failed. */
int read_eeprom(void)
{
    volatile u8 *dir = &SPD_PIO_DIR;
    volatile u8 *data = &SPD_PIO_DATA;
    int i, j;

    if (eeprom_data[0] < 0) {
        *dir = 1;
        return -2;
    }
    *dir = 0xe1;
    DelayThread(1);
    *data = 0x80;
    DelayThread(1);
    for (i = 0; i < 2; i++) {
        *data = 0xa0;
        DelayThread(1);
        *data = 0xe0;
        DelayThread(1);
    }
    for (i = 0; i < 7; i++) {
        *data = 0x80;
        DelayThread(1);
        *data = 0xc0;
        DelayThread(1);
    }
    *data = 0xc0;
    DelayThread(1);
    if (*data & 0x10) {
        DelayThread(1);
        *data = 0;
        DelayThread(1);
        *dir = 1;
        eeprom_data[0] = 0;
        return -1;
    }
    DelayThread(1);
    *data = 0x80;
    DelayThread(1);
    for (i = 0; i < 4; i++) {
        eeprom_data[i + 1] = 0;
        for (j = 15; j >= 0; j--) {
            *data = 0xc0;
            DelayThread(1);
            if (*data & 0x10)
                eeprom_data[i + 1] |= 1 << j;
            *data = 0x80;
            DelayThread(1);
        }
    }
    *data = 0;
    DelayThread(1);
    *dir = 1;
    eeprom_data[0] = 1;
    return 0;
}

/* @0x00b20 SpdGetEthernetID: export 9. Copies 4 halfwords (MAC address + checksum). */
int SpdGetEthernetID(u16 *buf)
{
    int i;

    if (eeprom_data[0] == 0)
        return -1;
    if (eeprom_data[0] < 0)
        return -2;
    for (i = 0; i < 4; i++)
        buf[i] = eeprom_data[i + 1];
    return 0;
}

/* @0x00b84 SpdSetLED: export 10 */
void SpdSetLED(int on)
{
    SPD_PIO_DATA = on == 0;
}

/* Thirtieth pass: matched with the handler-clearing loop counting up ("for (i = 0; i < 16;
 * i++)"): gcc's loop optimizer reverses that loop (it counts down to 0 and steps the byte
 * offset from 60 by -4), which is retail's code; every count-down form (twenty-ninth and
 * thirtieth passes: for / do / while, "i > -1", offsets, pointers) keeps the shift. */
/* @0x00b9c speed_init */
int speed_init(u32 *attr)
{
    struct SemaParam sp;
    int old;
    int state;
    int i;

    sp.attr = *attr;
    sp.initCount = 1;
    sp.maxCount = 1;
    sp.option = 0;
    dma_sema = CreateSema(&sp);
    if (dma_sema <= 0)
        return -1;
    DisableIntr(0x29, &old);
    CpuSuspendIntr(&state);
    dmac_set_dpcr2(dmac_get_dpcr2() | 0x80);
    CpuResumeIntr(state);
    dev9_set_intr(0x103);
    SpdIntrDisable(0xffff);
    register_pcic_callback(dev9_intr_dispatch);
    for (i = 0; i < 16; i++)
        intr_handlers[i] = 0;
    for (i = 0; i < 4; i++) {
        pre_dma_cbs[i] = 0;
        post_dma_cbs[i] = 0;
    }
    read_eeprom();
    SpdSetLED(0);
    return 0;
}

/* Matched in the thirtieth pass (98 words before): the chip-name table is a block-local array
 * with a string initializer, declared after the SMAP set-up (gcc copies the initializer from
 * its .rodata template, 0x23ec, after reading the revision; the strings 0x23d8-0x23e8 and the
 * template were described before as a named table "speed_names_init"), and the revision is a
 * switch whose variable becomes the table index ("i = 1" / "i -= 0xe" / "i = 0"). */
/* @0x00c9c speed_device_init: card detect, power on, MANFID check, SSBUS mode, SMAP set-up
 * (8 tries), then prints the SPEED revision. */
int speed_device_init(void)
{
    int tries = 0;
    int result;

    eeprom_data[0] = 0;
again:
    if (dev9_card_detect() < 0) {
        printf("dev9: no card\n");
        return -1;
    }
    dev9_power_on();
    if (dev9_check_manfid(0xf15300) != 0) {
        printf("dev9: SPEED Lite not found\n");
        Dev9CardStop();
        return -1;
    }
    if (dev9_ssbus_mode(5) != 0) {
        printf("dev9: can not change ssbus mode\n");
        Dev9CardStop();
        return -1;
    }
    result = smap_init();
    if (result != 0) {
        Dev9CardStop();
        DelayThread(4500000);
        if (tries++ < 8)
            goto again;
        printf("dev9: smap initialization failed, %d\n", result);
        eeprom_data[0] = -1;
    }
    {
        int i = SPD_REV;
        char *names[4] = { "unknown", "TS", "ES1", "ES2" };

        switch (i) {
        case 9:
            i = 1;
            break;
        case 0x10:
        case 0x11:
            i -= 0xe;
            break;
        default:
            i = 0;
            break;
        }
        if (i != 0)
            printf("dev9: Speed chip: %s\n", names[i]);
        else
            printf("dev9: Speed chip: Rev%x\n", SPD_REV);
    }
    return 0;
}

/* @0x00e50 pcic_card_type: 0 none, 1 16-bit, 2 CardBus (matched in the twenty-ninth pass with
 * the case 1 / 2 label first: with case 0 first gcc folds the switch into arithmetic) */
int pcic_card_type(void)
{
    switch (DEV9_1462 & 3) {
    case 1:
    case 2:
        return 2;
    case 0:
        return 1;
    }
    return 0;
}

/* @0x00e94 pcic_card_vcc: 0 none, 1 3.3 V, 2 5 V, 3 bad */
int pcic_card_vcc(void)
{
    switch (DEV9_1462 & 0xc) {
    case 0:
        return 1;
    case 4:
        return 3;
    case 8:
        return 1;
    case 0xc:
        return 2;
    }
    return 0;
}

/* @0x00f04 pcic_set_power (matched in the twenty-ninth pass: the power register cleared
 * before v is computed) */
int pcic_set_power(int vcc, int vpp)
{
    u16 v;

    DEV9_POWER = 0;
    v = (vcc == 1) << 2;
    if (vcc == 2)
        v |= 8;
    if (vpp == 1)
        v |= 0x10;
    DEV9_POWER = v;
    DelayThread(22000);
    if (!(DEV9_1462 & 0x100)) {
        DEV9_POWER = 0;
        DEV9_1464 = DEV9_1464;
        DEV9_1466 = DEV9_1466;
        return -1;
    }
    return 0;
}

/* @0x00fa8 pcic_set_mode */
void pcic_set_mode(int mode)
{
    DEV9_1460 = mode & 3;
}

/* NOT MATCHED (thirty-fifth network pass: 3 words differ; was 34); an unverified reading.
 * Bit 0 in a variable of its own (m) and the result chosen from it by a ternary gives retail's
 * and into v1 before the first test and the copy to the result register; left: retail tests
 * with beqz (the copy in the delay slot, then li 1), here bnez, and the u8 m adds an andi 0xff
 * (with an int m, 4 words: gcc then shares the constant 1 with the and). Forms of this pass:
 * the clamp in place and copied after the test (9 words, the and after the branch), the copy
 * before the test (34), if / else (34 with an int m, 3 with a u8 m), "!(mask & 0x10) ? m : 1",
 * "== 0", "!= 0" (4 with int, 3 with u8), u32 m (4), u8 v (4). Twenty-ninth pass: v as u8,
 * u16, u32, a separate statement, "v = 0; v |= mask & 1", an else branch, a ternary, a copy of
 * mask, "!= 0" in the test, a (u8) cast at the store (34 each). Fifty-third pass:
 * "v = mask & 1; if (mask & 0x10) v = 1;" 34, the same through a u8 or u32 m 34, the
 * parameter as u32 3. Fifty-fourth pass (retail: and into v1, beqz with the copy to the result
 * in the delay slot, then li 1): "v = 0; if (mask & 1) v = 1; if (mask & 0x10) v = 1;" with an
 * int or a u8 v, "(mask & 1) ? 1 : 0", "(mask & 1) != 0", an int m copied to v before the
 * test: 34 each. Fifty-fifth pass: v = m with the 0x10 case as a goto past "v = 1" (u8 or
 * int m) 34, "if (!(mask & 0x10)) v = m; else v = 1;" with a u8 m 3. */
/* @0x00fc0 pcic_set_intr: translates the dev9 interrupt mask to the PCIC's bits */
void pcic_set_intr(int mask)
{
    int v;
    u8 m = mask & 1;

    v = (mask & 0x10) ? 1 : m;
    if (mask & 2)
        v |= 2;
    if (mask & 0x20)
        v |= 2;
    if (mask & 4)
        v |= 8;
    if (mask & 8)
        v |= 0x10;
    if (mask & 0x200)
        v |= 0x20;
    if (mask & 0x100)
        v |= 0x40;
    if (mask & 0x400)
        v |= 0x80;
    if (mask & 0x800)
        v |= 4;
    DEV9_1476 = v & 0xff;
}

/* @0x0104c pcic_ssbus_mode (matched in the thirtieth pass: the store to 0xBF801418 written
 * in each case, as retail has it twice; after the switch it was 43 words). */
int pcic_ssbus_mode(int mode)
{
    int stat = DEV9_1474 & 7;

    switch (mode) {
    case 3:
        pcic_set_mode(2);
        if (stat != 0)
            return -1;
        DEV9_1474 = 1;
        pcic_set_mode(1);
        R8(0xB0000020) = 1;
        DEV9_1474 = mode;
        R32(0xBF801418) = 0xe01a3043;
        break;
    case 5:
        pcic_set_mode(2);
        if (stat != 0)
            return -1;
        DEV9_1474 = mode;
        pcic_set_mode(1);
        R8(0xB0000020) = 1;
        DEV9_1474 = 7;
        R32(0xBF801418) = 0xe01a3043;
        break;
    default:
        return -1;
    }
    DelayThread(5000);
    DEV9_POWER &= ~1;
    return 0;
}

/* @0x01164 pcic_card_detect (matched in the thirtieth pass: the card kind and the voltage as
 * nested conditional expressions in the printf call; retail stores the last arm's value first
 * and overwrites it, and reloads card_vcc for the second one. if / else chains: 39 words). */
int pcic_card_detect(void)
{
    char *kind;
    int volts;

    card_vcc = pcic_card_vcc();
    card_type = pcic_card_type();
    printf("dev9: %s pcmcia card detected. vcc = %dV\n",
           card_type == 2 ? "CardBus" : card_type == 1 ? "16bit" : "no",
           card_vcc == 2 ? 5 : card_vcc == 1 ? 3 : 0);
    if (card_vcc == 3)
        return -1;
    if (card_type != 1)
        return -1;
    return 0;
}

/* @0x01240 pcic_power_on */
int pcic_power_on(void)
{
    if (DEV9_1462 & 3)
        return -1;
    DEV9_147E = 1;
    if (pcic_set_power(card_vcc, 1) < 0)
        return -1;
    DEV9_POWER |= 2;
    DelayThread(500000);
    DEV9_POWER |= 1;
    DEV9_1464 = DEV9_1464;
    DEV9_1466 = DEV9_1466;
    return 0;
}

/* @0x01300 pcic_power_off */
void pcic_power_off(void)
{
    DEV9_POWER = 0;
    DEV9_1474 = 0;
}

/* @0x01320 read_cis (matched in the thirty-first pass). The MANFID bytes are read through a
 * block-local pointer without the volatile qualifier: through the volatile walk pointer gcc put
 * the last byte first in the last OR (1 word; "| (int)p[4]", u32 casts, temporaries for the
 * four bytes, the high bytes in their own variable, other groupings and target variables all
 * kept it). The thirtieth pass's shape (66 -> 1 word): the walk as a do / while on "p < end",
 * start / end pointer locals (retail prints p - start), the next-tuple pointer q computed once
 * for the bound check and the step, the invalid-tuple block inside the first bound test. */
/* read_cis: walks the card's CIS tuples for the MANFID tuple (0x20). A null tuple
 * (code 0) is skipped; 0xff (end of chain) or a link byte 0xff ends the walk. */
int read_cis(int id)
{
    volatile u8 *p, *q, *start, *end;
    int code, len;
    int manfid;

    pcic_set_mode(2);
    R32(0xBF801418) = 0x1a00bb;
    start = (volatile u8 *)0xB0000000;
    p = start;
    end = start + 0x1000;
    do {
        code = *p;
        p += 2;
        if (code == 0)
            continue;
        if (code == 0xff)
            break;
        if (p >= end) {
invalid:
            printf("dev9: invalid tuples (off=0x%x)\n", p - start);
            return -1;
        }
        len = *p;
        p += 2;
        if (len == 0xff)
            break;
        q = p + len * 2;
        if (q > end)
            goto invalid;
        if (code == 0x20) {
            if (p + 8 > end)
                goto invalid;
            {
                u8 *m = (u8 *)p;    /* not volatile: see above */
                manfid = (m[2] << 24) | (m[0] << 16) | (m[6] << 8) | m[4];
            }
            if (manfid == id)
                return 0;
            printf("dev9: unexpected MANFID (0x%08x)\n", manfid);
            return -1;
        }
        p = q;
    } while (p < end);
    printf("dev9: MANFID not found\n");
    return -1;
}

/* @0x01458 pcic_intr */
int pcic_intr(void *arg)
{
    u16 cstc1, cstc2;

    cstc1 = DEV9_1464;
    cstc2 = DEV9_1466;
    if (using_aif) {
        if (!(R16(0xB4000004) & 4)) {
            printf("dev9: unknown dev9 interrupt\n");
            return 0;
        }
        R16(0xB4000004) = 4;
    }
    DEV9_1464 = DEV9_1464;
    DEV9_1466 = DEV9_1466;
    if ((cstc1 & 3) || (cstc2 & 3)) {
        if (pcic_callback != 0)
            pcic_callback(1);
        pcic_power_off();
        pcic_card_detect();
    }
    if ((cstc1 & 0x80) || (cstc2 & 0x80)) {
        if (pcic_callback != 0)
            pcic_callback(0);
    } else
        printf("dev9: dev9 interrupt, CSTC1:%04x, CSTC2:%04x\n", cstc1, cstc2);
    DEV9_147E = 1;
    DEV9_147E = 0;
    return 1;
}

/* @0x0159c pcmcia_init (matched in the thirtieth pass with the chained assignment
 * "DEV9_147A = DEV9_147C = 1", which gives retail's shared upper half of the two addresses;
 * gcc reads the volatile register back for the value, as retail does. Two statements: 28
 * words). */
int pcmcia_init(u32 *attr)
{
    u16 *mode;
    int state;

    R32(0xBF801420) = 0x51011;
    R32(0xBF801418) = 0x1a00bb;
    R32(0xBF80141C) = 0xef1a3043;
    mode = QueryBootMode(6);
    if (mode != 0 && (*mode & 0xfe) == 0x60) {
        printf("dev9: T10K detected\n");
        if (R16(0xB4000000) != 0xa1) {
            printf("dev9: cannot detect AIF.\n");
            return 1;
        }
        R16(0xB4000006) = 4;
        using_aif = 1;
    }
    if (DEV9_POWER == 0) {
        DEV9_POWER = 0;
        DEV9_147E = 1;
        DEV9_1460 = 0;
        DEV9_1474 = 0;
        DEV9_1464 = DEV9_1464;
        DEV9_1466 = DEV9_1466;
        DEV9_1468 = 0x10;
        DEV9_146A = 0x90;
        DEV9_147A = DEV9_147C = 1;
        card_vcc = pcic_card_vcc();
        card_type = pcic_card_type();
        if (speed_device_init() != 0)
            return 1;
    } else
        R32(0xBF801418) = 0xe01a3043;
    if (speed_init(attr) != 0)
        return 1;
    CpuSuspendIntr(&state);
    RegisterIntrHandler(13, 1, pcic_intr, 0);
    EnableIntr(13);
    CpuResumeIntr(state);
    DEV9_147E = 0;
    if (RegisterLibraryEntries(dev9_exports) != 0)
        return 1;
    printf(pcmcia_start_msg);
    return 0;
}

/* @0x017d0 bay_set_intr */
void bay_set_intr(int mask)
{
    DEV9_1464 = mask & 0x3f;
}

/* @0x017e8 bay_card_detect */
int bay_card_detect(void)
{
    if (DEV9_1462 & 1)
        return -1;
    return 0;
}

/* @0x01810 bay_power_on */
int bay_power_on(void)
{
    if (dev9_card_detect() != 0)
        return -1;
    DEV9_POWER = (DEV9_POWER & ~1) | 4;
    DelayThread(500000);
    DEV9_1460 |= 1;
    DEV9_POWER |= 1;
    DelayThread(500000);
    return 0;
}

/* @0x01898 bay_power_off (matched in the twenty-ninth pass: the chained assignment
 * "DEV9_1460 = DEV9_1464 = 0" gives retail's order of the three addresses; gcc 2.8 reads the
 * volatile 0x1464 back for the value, as retail does) */
void bay_power_off(void)
{
    DEV9_1466 = 1;
    DEV9_1460 = DEV9_1464 = 0;
    DEV9_POWER &= ~4;
    DEV9_POWER &= ~1;
}

/* @0x018f4 bay_intr (matched in the twenty-ninth pass: it returns 1, which shares the
 * constant stored to 0x1466) */
int bay_intr(void *arg)
{
    if (pcic_callback != 0)
        pcic_callback(0);
    DEV9_1466 = 1;
    DEV9_1466 = 0;
    return 1;
}

/* @0x01938 expbay_init (matched in the twenty-ninth pass, the chained assignment as in
 * bay_power_off) */
int expbay_init(u32 *attr)
{
    int state;

    R32(0xBF801420) = 0x51011;
    R32(0xBF801418) = 0xe01a3043;
    R32(0xBF80141C) = 0xef1a3043;
    if (!(DEV9_POWER & 4)) {
        DEV9_1466 = 1;
        DEV9_1460 = DEV9_1464 = 0;
        if (speed_device_init() != 0)
            return 1;
    }
    if (speed_init(attr) != 0)
        return 1;
    CpuSuspendIntr(&state);
    RegisterIntrHandler(13, 1, bay_intr, 0);
    EnableIntr(13);
    CpuResumeIntr(state);
    DEV9_1466 = 0;
    if (RegisterLibraryEntries(dev9_exports) != 0)
        return 1;
    printf(bay_start_msg);
    return 0;
}

/* The EMAC3's 32-bit registers are written and read here as two halfwords, the high half at
 * the lower address (the register is big-endian), through a stack copy of the value. The
 * helpers are inline functions: retail gives every expansion its own stack word, which is what
 * a local whose address is taken inside an inline function produces (checked). */
static inline void emac3_set(volatile u8 *emac3, int off, u32 val)
{
    *(volatile u16 *)(emac3 + off) = ((u16 *)&val)[1];
    *(volatile u16 *)(emac3 + off);
    *(volatile u16 *)(emac3 + off + 2) = ((u16 *)&val)[0];
    *(volatile u16 *)(emac3 + off + 2);
}

static inline u32 emac3_get(volatile u8 *emac3, int off)
{
    u32 val;

    ((u16 *)&val)[1] = *(volatile u16 *)(emac3 + off);
    ((u16 *)&val)[0] = *(volatile u16 *)(emac3 + off + 2);
    return val;
}

#define EMAC3_STA_CTRL 0x5c

/* @0x01a70 smap_write_phy: 0 when the PHY took the write, 1 after 100 ms without completion. */
int smap_write_phy(volatile u8 *emac3, int reg, int data)
{
    int i;

    emac3_set(emac3, EMAC3_STA_CTRL, (data << 16) | 0x2000 | 0x20 | (reg & 0x1f));
    for (i = 0; i < 100; i++) {
        if (emac3_get(emac3, EMAC3_STA_CTRL) & 0x8000)
            break;
        DelayThread(1000);
    }
    return !(i < 100);
}

/* @0x01b1c smap_read_phy: 0 and the register value in *data, or 1 after 100 ms. */
int smap_read_phy(volatile u8 *emac3, int reg, u32 *data)
{
    int i;
    u32 v = 0;

    emac3_set(emac3, EMAC3_STA_CTRL, (reg & 0x1f) | 0x1020);
    for (i = 0; i < 100; i++) {
        if (emac3_get(emac3, EMAC3_STA_CTRL) & 0x8000)
            if (emac3_get(emac3, EMAC3_STA_CTRL) & 0x8000) {
                v = emac3_get(emac3, EMAC3_STA_CTRL);
                if (v & 0x8000)
                    break;
            }
        DelayThread(1000);
    }
    if (i >= 100)
        return 1;
    *data = v >> 16;
    return 0;
}

/* SMAP buffer descriptor (four halfwords; the field names are readings) */
struct smap_bd {
    u16 ctrl;
    u16 reserved;
    u16 length;
    u16 ptr;
};

/* Matched in the fifty-fourth network pass (was 8 words: two scheduling places). The buffer
 * descriptors are reached through a struct of four halfwords (field names are readings); with
 * a plain u16 pointer (bd[0] .. bd[3]) gcc kept emac3_set's 0x80000000 stack store after the
 * descriptor stores and loaded the counter 9 before 0xea05. A likely reason, not confirmed:
 * gcc 2.8's alias rule that a scalar at a fixed (stack) address cannot overlap a varying
 * address inside a struct lets the scheduler move the stack store up. Only the last block
 * through the struct (the loops through u16 indexes) also matches; the bytes cannot tell the
 * two apart, the struct is used throughout here. The EMAC3-reset wait's read is written out
 * with the high half stored through a pointer local (the other driver agent's pointer-reuse
 * hint, fifty-third pass): retail keeps that half's address (sp + 20) in s3 and stores the low
 * half straight through sp, so each store comes before the next read. */
/* @0x01c5c smap_init: brings the SMAP block and its PHY to a known state and checks the data
 * path once: FIFO and EMAC3 resets, descriptors cleared, EMAC3 set-up (MAC address 0), PHY
 * reset, then PHY loopback at 100 Mbit/s full duplex and one 1514-byte frame of counting
 * words sent and received through the loopback, then an EMAC3 reset. Returns 0 (also when the
 * SPEED chip has no SMAP), 1/2 FIFO reset timeout, 3 EMAC3 reset timeout, 4 PHY read failed,
 * 5 PHY reset timeout, 6 loopback frame not seen. */
int smap_init(void)
{
    volatile u8 *base = (volatile u8 *)0xB0000100;
    volatile u8 *emac3 = (volatile u8 *)0xB0002000;
    volatile struct smap_bd *bd;
    u32 v;
    int i;

    if (!(SPD_CAPS & 1))
        return 0;
    /* The two FIFO waits are goto loops: as for/while loops their test is copied to the bottom.
     * The EMAC3-reset wait and the loopback wait are while (1) loops that leave by a break at
     * the top (forty-sixth pass): retail hoists their invariants (a real loop) but keeps the
     * test at the top, which a while (1) with the exit as its first statement gives; a for /
     * while loop with the test in its head has the test copied to the bottom (four forms
     * tried). */
    base[0xf00] = 1;
    i = 9;
wait_txfifo:
    if (base[0xf00] & 1) {
        if (i <= 0)
            return 1;
        DelayThread(1000);
        i--;
        goto wait_txfifo;
    }
    base[0xf30] = 1;
    i = 9;
wait_rxfifo:
    if (base[0xf30] & 1) {
        if (i <= 0)
            return 2;
        DelayThread(1000);
        i--;
        goto wait_rxfifo;
    }
    emac3_set(emac3, 0, 0x20000000);
    i = 9;
    while (1) {
        {
            /* emac3_get written out: the high half through a pointer (what gives retail's
             * register for its address; see the note above) */
            u32 val;
            u16 *p;

            p = &((u16 *)&val)[1];
            *p = *(volatile u16 *)(emac3 + 0);
            ((u16 *)&val)[0] = *(volatile u16 *)(emac3 + 2);
            if (!(val & 0x20000000))
                break;
        }
        if (i <= 0)
            return 3;
        DelayThread(1000);
        i--;
    }
    if (SPD_REV >= 0x11)
        base[2] = 1;
    bd = (volatile struct smap_bd *)(base + 0x2f00);
    for (i = 0; i < 64; i++) {      /* the step at the end of the body, as retail's order */
        bd->ctrl = 0;
        bd->ctrl;
        bd->reserved = 0;
        bd->reserved;
        bd->length = 0;
        bd->length;
        bd->ptr = 0;
        bd->ptr;
        bd++;
    }
    bd = (volatile struct smap_bd *)(base + 0x3100);
    for (i = 0; i < 64; i++) {      /* the step at the end of the body, as retail's order */
        bd->ctrl = 0x80;
        bd->ctrl;
        bd->reserved = 0;
        bd->reserved;
        bd->length = 0;
        bd->length;
        bd->ptr = 0;
        bd->ptr;
        bd++;
    }
    *(volatile u16 *)(base + 0x28) = 0x7c;
    if (SPD_REV < 0x11)
        base[0] = 1;
    emac3_set(emac3, 0x04, 0x81648000);
    emac3_set(emac3, 0x0c, 0x380f0000);
    emac3_set(emac3, 0x10, 0x3f000000);
    emac3_set(emac3, 0x14, 0x1c0);
    emac3_set(emac3, 0x18, 0x1c0);
    emac3_set(emac3, 0x1c, 0);
    emac3_set(emac3, 0x20, 0);
    emac3_set(emac3, 0x2c, 0xffff);
    emac3_set(emac3, 0x58, 4);
    emac3_set(emac3, 0x60, 0x60000000);
    emac3_set(emac3, 0x64, 0x08004000);
    smap_write_phy(emac3, 0, 0x8000);
    i = 9;
wait_phy:
    if (smap_read_phy(emac3, 0, &v) != 0)
        return 4;
    if (v & 0x8000) {
        if (i <= 0)
            return 5;
        DelayThread(1000);
        i--;
        goto wait_phy;
    }
    smap_write_phy(emac3, 0, 0x6100);
    DelayThread(10000);
    emac3_set(emac3, 0, 0x18000000);
    bd = (volatile struct smap_bd *)(base + 0x2f00);
    v = *(volatile u16 *)(base + 0xf04) + 0x1000;
    for (i = 0; i < 0x5ea; i += 4)
        *(volatile u32 *)(base + 0x1000) = i;
    bd->length = 0xea05;
    bd->length;
    bd->ptr = ((u16)v >> 8) | ((u16)v << 8);
    bd->ptr;
    base[0xf10] = 0;
    bd->ctrl = 0x83;
    bd->ctrl;
    emac3_set(emac3, 0x08, 0x80000000);
    i = 9;
    while (1) {
        v = SPD_INTR_STAT;
        if ((v & 0x34) == 0x34)
            break;
        if (i <= 0)
            return 6;
        DelayThread(1000);
        i--;
    }
    emac3_set(emac3, 0, 0x20000000);
    return 0;
}
