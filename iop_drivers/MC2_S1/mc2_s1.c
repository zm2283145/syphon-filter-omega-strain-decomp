/*
 * MC2_S1.IRX ("mc2_s1" 3.5) - the memory card driver the game loads: it talks to a card on
 * SIO2 and serves the EE through DBCMAN. Hand-written from the disassembly, in address order.
 * All 76 functions are here.
 * Compiler: Sony's IOP GCC 2.8.1, cc1 -O2 -G0 and no -msoft-float; assembler iop-as without
 * -g (as DBCMAN).
 * Checked with: try_match.py MC2_S1 iop_drivers/MC2_S1/mc2_s1.c --as-flags "-O2"  (function by
 * function, not linked) and link_module.py with the same arguments (iop_drivers/tools; the exact
 * functions linked at the module's addresses and compared with retail's whole .text).
 * DRIVER_DECOMP_STATUS.md has the current totals.
 *
 * WARNING: Functions marked NOT MATCHED are unverified readings of the disassembly. Only
 * byte-matched functions are checked. Do not rely on unmatched functions for behaviour.
 *
 * The module has no symbols. Every name here is descriptive and not Sony's, except the
 * imported functions and the two words the module prints ("mc2man", "port"). The command
 * bytes (0x81 followed by 0x11, 0x12, 0x21 ... 0xf3) are what the code sends; what they mean
 * to the card is not in this module.
 */
typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
typedef int s32;

extern s32 CreateThread(void *param);
extern s32 DeleteThread(s32 thread);
extern s32 StartThread(s32 thread, void *arg);
extern s32 TerminateThread(s32 thread);
extern s32 ExitThread(void);
extern s32 DelayThread(s32 microseconds);
extern s32 CreateSema(void *param);
extern s32 DeleteSema(s32 sema);
extern s32 WaitSema(s32 sema);
extern s32 SignalSema(s32 sema);
extern void WaitVblankEnd(void);
extern s32 Kprintf(const char *format, ...);
extern void *memcpy(void *dest, const void *src, u32 size);
extern void *memset(void *dest, s32 value, u32 size);
extern s32 memcmp(const void *a, const void *b, u32 size);
extern void sio2_mc2_transfer_init(void);
extern s32 sio2_transfer2(void *transfer);
extern void sio2_transfer_reset3(void);
extern s32 sio2d_6(void *device);
extern s32 sio2d_7(void *device);
extern s32 sio2d_9(s32 handle, s32 what);
extern s32 sio2d_10(s32 handle);
extern s32 sio2d_12(s32 port, s32 slot, s32 id);
extern s32 dbcman_4(void *info);
extern s32 dbcman_5(s32 socket);
extern s32 dbcman_6(s32 socket, void *info);
extern s32 dbcman_7(s32 socket);
extern s32 dbcman_8(s32 socket, s32 offset, void *data, s32 size);
extern s32 dbcman_9(s32 socket, s32 offset, void *data, s32 size);
extern void SecrSetMcCommandHandler(void *handler);
extern void SecrSetMcDevIDHandler(void *handler);
extern s32 sceCdReadClock(void *clock);

typedef struct {
    u32 b0 : 8;
    u32 b1 : 8;
    u32 b2 : 8;
    u32 b3 : 8;
} Sio2Ctrl1;

typedef struct {
    u32 w0 : 16;
    u32 b2 : 8;
    u32 f24 : 2;
} Sio2Ctrl2;

typedef struct {
    void *addr;
    s32 size;
    s32 count;
} Sio2Dma;

/* One SIO2 transfer, as SIO2MAN's sio2_transfer2 takes it (0x94 bytes). */
typedef struct {
    u32 stat6c;                         /* +0x00 status after the transfer */
    Sio2Ctrl1 ctrl1[4];                 /* +0x04 */
    Sio2Ctrl2 ctrl2[4];                 /* +0x14 */
    u32 stat70;                         /* +0x24 */
    union {
        u32 word;
        struct {
            u32 port : 2;
            u32 : 2;
            u32 f4 : 3;
            u32 : 1;
            u32 send_length : 9;
            u32 : 1;
            u32 recv_length : 9;
        } f;
    } command[16];                      /* +0x28 a list ended by a zero word */
    u32 stat74;                         /* +0x68 */
    u32 send_size;                      /* +0x6c */
    u32 recv_size;                      /* +0x70 */
    u8 *send;                           /* +0x74 */
    u8 *recv;                           /* +0x78 */
    Sio2Dma send_dma;                   /* +0x7c */
    Sio2Dma recv_dma;                   /* +0x88 */
} Sio2Transfer;

/* One card port as the module keeps it (0x18 bytes; the loops run over one port). */
typedef struct {
    u8 id;                              /* +0x00 */
    s32 port;                           /* +0x04 2 for the first port */
    s32 slot;                           /* +0x08 */
    s32 thread;                         /* +0x0c */
    s32 x10;
    s32 x14;                            /* +0x14 set to 1 */
} McPort;

/* What func_01AC4 learns when SIO2D reports a card (0x18 bytes, indexed by port - 2). */
typedef struct {
    s32 handle;                         /* +0x00 SIO2D's number for the device */
    u8 id;                              /* +0x04 */
    s32 port;                           /* +0x08 */
    s32 slot;                           /* +0x0c */
    u8 attached;                        /* +0x10 */
    s32 thread;                         /* +0x14 */
} McDevice;

/* What the functions from 0x2ce4 on read through the pointer at 0x43f0. Only the offsets
   are certain; the member names say how these functions use them. */
typedef struct {
    s32 x00;                            /* +0x00 (func_01F30: a first page number) */
    s32 x04;                            /* +0x04 (func_01F30: a page count) */
    s32 data_size;                      /* +0x08 bytes of a page that the check bytes cover */
    s32 pages_per_block;                /* +0x0c */
    s32 pages;                          /* +0x10 */
    s32 spare_block;                    /* +0x14 */
    s32 info_block;                     /* +0x18 */
    s32 x1c;
    s32 x20;
    s32 use_check;                      /* +0x24 (func_01F30: check bytes are used when set) */
    u8 data[1];                         /* +0x28 page data to write follows the record */
} McCardInfo;

/* What sceCdReadClock fills (Sony's sceCdCLOCK: eight bytes). */
typedef struct {
    u8 stat, second, minute, hour, pad, day, month, year;
} sceCdCLOCK;

typedef struct {
    s32 w[2];
} ClockWords;

s32 func_00114(void);
s32 func_001E0(void);
s32 func_00310(s32 index);
void func_00408(s32 index);
void func_00580(void);
void func_00618(void);
s32 func_00640(s32 port, s32 slot);
s32 func_006A0(s32 port, s32 slot);
void func_00764(s32 port, s32 slot, u8 *data, s32 size, s32 n, s32 length);
void func_00824(s32 count);
s32 func_0084C(void);
s32 func_008C8(s32 port, s32 slot);
void func_0091C(s32 port, s32 slot, s32 n);
s32 func_0095C(s32 port, s32 slot);
void func_009B0(s32 port, s32 slot, s32 n);
s32 func_009F0(s32 port, s32 slot, s32 a);
void func_00A44(s32 port, s32 slot, s32 a, s32 n);
s32 func_00A88(s32 port, s32 slot, s32 page);
s32 func_00AF8(s32 port, s32 slot, s32 page);
void func_00BE8(s32 port, s32 slot, s32 page, s32 n);
s32 func_00C7C(s32 port, s32 slot, s32 page, s32 size, u8 *dest);
s32 func_00D0C(s32 port, s32 slot, s32 page, s32 size, u8 *dest);
void func_00EF4(s32 port, s32 slot, s32 page, s32 n);
void func_00F88(s32 port, s32 slot, s32 length, s32 n);
s32 func_00FCC(s32 port, s32 slot, s32 page, u8 *src, s32 size);
s32 func_0105C(s32 port, s32 slot, s32 page, u8 *src, s32 size);
void func_011C4(s32 port, s32 slot, s32 page, s32 n);
void func_01258(s32 port, s32 slot, u8 *src, s32 length, s32 n);
void func_01354(s32 port, s32 slot, s32 a, s32 n);
s32 func_01408(s32 port, s32 slot, u8 *out);
void func_014D0(s32 port, s32 slot, s32 n);
s32 func_01510(s32 port, s32 slot, s32 a);
void func_01564(s32 port, s32 slot, s32 a, s32 n);
void func_015FC(s32 port, s32 slot, s32 n);
s32 func_0163C(s32 port, s32 slot);
s32 func_0169C(s32 port, s32 slot);
void func_01708(s32 port, s32 slot, s32 n);
void func_01748(s32 port, s32 slot, s32 n);
void func_01784(s32 port, s32 slot, s32 n);
s32 func_017C4(s32 port, s32 slot, s32 a);
void func_01818(s32 port, s32 slot, s32 a, s32 n);
s32 func_0185C(u8 *data, u32 size);
s32 func_01888(s32 a, s32 b, void *transfer);
s32 func_018C0(s32 port, s32 slot);
void func_018D0(s32 port, s32 slot, s32 thread);
void func_01934(s32 port, s32 slot);
void func_01980(u8 *id, s32 *port, s32 *slot, s32 *attached);
void func_019DC(s32 port, s32 slot);
s32 func_01A28(s32 handle);
s32 func_01AC4(s32 handle);
s32 func_01BA0(s32 port, s32 slot);
s32 func_01CA8(s32 port, s32 slot);
s32 func_01CDC(s32 port, s32 slot);
s32 func_01D64(s32 port, s32 slot);
s32 func_01F30(s32 socket, u32 command, s32 *size, McCardInfo *info, void *e, void *f);
void func_02AB0(u8 *data, s32 size, s32 check_size);
s32 func_02B4C(u8 *data, s32 size, s32 check_size);
s32 func_02CE4(s32 port, s32 slot, s32 *out);
s32 func_02E88(s32 port, s32 slot, s32 block);
s32 func_02FFC(s32 port, s32 slot, s32 to, s32 from, s32 e);


/* The module's name and version record. */
struct {
    const char *name;
    u16 version;
} module_info = { "mc2_s1", 0x0305 };  /* @0x34e0 module_info */

/* The record given to SIO2D (exports 6 and 7): a name and two callbacks. */
struct {
    s32 x00;
    s32 x04;
    const char *name;
    s32 (*probe)(s32 handle);
    s32 (*attach)(s32 handle);
    s32 x14[5];
    s32 x28;
    s32 x2c;
} sio2d_device = { 0, 0, "mc2man", func_01A28, func_01AC4, { 0 }, 2, 0 };   /* @0x34f0 sio2d_device */

s32 send_side = 0;                      /* @0x3520 send_side */

/* For every byte value: bit 7 = odd number of set bits; bits 0-2 and 4-6 = two sets of
   three column parities (copied from the module's .data; func_02AB0 uses it). */
u8 parity_table[256] = {              /* @0x3524 parity_table */
    0x00, 0x87, 0x96, 0x11, 0xa5, 0x22, 0x33, 0xb4, 0xb4, 0x33, 0x22, 0xa5, 0x11, 0x96, 0x87, 0x00,
    0xc3, 0x44, 0x55, 0xd2, 0x66, 0xe1, 0xf0, 0x77, 0x77, 0xf0, 0xe1, 0x66, 0xd2, 0x55, 0x44, 0xc3,
    0xd2, 0x55, 0x44, 0xc3, 0x77, 0xf0, 0xe1, 0x66, 0x66, 0xe1, 0xf0, 0x77, 0xc3, 0x44, 0x55, 0xd2,
    0x11, 0x96, 0x87, 0x00, 0xb4, 0x33, 0x22, 0xa5, 0xa5, 0x22, 0x33, 0xb4, 0x00, 0x87, 0x96, 0x11,
    0xe1, 0x66, 0x77, 0xf0, 0x44, 0xc3, 0xd2, 0x55, 0x55, 0xd2, 0xc3, 0x44, 0xf0, 0x77, 0x66, 0xe1,
    0x22, 0xa5, 0xb4, 0x33, 0x87, 0x00, 0x11, 0x96, 0x96, 0x11, 0x00, 0x87, 0x33, 0xb4, 0xa5, 0x22,
    0x33, 0xb4, 0xa5, 0x22, 0x96, 0x11, 0x00, 0x87, 0x87, 0x00, 0x11, 0x96, 0x22, 0xa5, 0xb4, 0x33,
    0xf0, 0x77, 0x66, 0xe1, 0x55, 0xd2, 0xc3, 0x44, 0x44, 0xc3, 0xd2, 0x55, 0xe1, 0x66, 0x77, 0xf0,
    0xf0, 0x77, 0x66, 0xe1, 0x55, 0xd2, 0xc3, 0x44, 0x44, 0xc3, 0xd2, 0x55, 0xe1, 0x66, 0x77, 0xf0,
    0x33, 0xb4, 0xa5, 0x22, 0x96, 0x11, 0x00, 0x87, 0x87, 0x00, 0x11, 0x96, 0x22, 0xa5, 0xb4, 0x33,
    0x22, 0xa5, 0xb4, 0x33, 0x87, 0x00, 0x11, 0x96, 0x96, 0x11, 0x00, 0x87, 0x33, 0xb4, 0xa5, 0x22,
    0xe1, 0x66, 0x77, 0xf0, 0x44, 0xc3, 0xd2, 0x55, 0x55, 0xd2, 0xc3, 0x44, 0xf0, 0x77, 0x66, 0xe1,
    0x11, 0x96, 0x87, 0x00, 0xb4, 0x33, 0x22, 0xa5, 0xa5, 0x22, 0x33, 0xb4, 0x00, 0x87, 0x96, 0x11,
    0xd2, 0x55, 0x44, 0xc3, 0x77, 0xf0, 0xe1, 0x66, 0x66, 0xe1, 0xf0, 0x77, 0xc3, 0x44, 0x55, 0xd2,
    0xc3, 0x44, 0x55, 0xd2, 0x66, 0xe1, 0xf0, 0x77, 0x77, 0xf0, 0xe1, 0x66, 0xd2, 0x55, 0x44, 0xc3,
    0x00, 0x87, 0x96, 0x11, 0xa5, 0x22, 0x33, 0xb4, 0xb4, 0x33, 0x22, 0xa5, 0x11, 0x96, 0x87, 0x00,
};

s32 mc_sema;                            /* @0x3630 mc_sema */
McPort ports[1];                        /* @0x3640 ports */
s32 card_changed[2];                    /* @0x3658 card_changed */
Sio2Transfer transfer;                  /* @0x3660 transfer */
Sio2Ctrl1 ctrl1_template;               /* @0x36f4 ctrl1_template */
Sio2Ctrl2 ctrl2_template;               /* @0x36f8 ctrl2_template */
/* The bytes sent and received, in slots of 0x90 bytes, one per command of a transfer. */
u8 send_buffer[11][0x90];               /* @0x3700 send_buffer */
u8 recv_buffer[11][0x90];               /* @0x3d30 recv_buffer */
McDevice devices[1];                    /* @0x4360 devices */
struct {
    s32 id;
    s32 x04;
    void *functions;
} dbc_info[1];                          /* @0x4380 dbc_info */
struct {
    s32 port;
    s32 slot;
    u8 name[16];
} dbc_connect[1];                       /* @0x4390 dbc_connect */
s32 dbc_socket[2];                      /* @0x43a8 dbc_socket */
void *dbc_functions[16];                /* @0x43b0 dbc_functions */
McCardInfo *card_info;                  /* @0x43f0 card_info */
/* The answer to a request (0x80 bytes): func_01F30 fills it and sends it to the EE. */
struct McReply {
    s32 count;                          /* +0x00 counted up for every request */
    s32 socket;                         /* +0x04 */
    s32 result;                         /* +0x08 (0x4400) */
    s32 data[29];                       /* +0x0c (0x4404) */
} reply;                                /* @0x43f8 reply */
u8 page_buffer[0x420];                  /* @0x4478 page_buffer */
u8 page_buffer2[0x420];                 /* @0x4898 page_buffer2 */
s32 check_size;                         /* @0x4cb8 check_size */
s32 page_size;                          /* @0x4cbc page_size */

/* 0x00000: module entry. A negative argument shuts the module down. Otherwise: one thread
   per port, the semaphore, then func_00114. Returns 2 when that worked and 1 otherwise. */
s32 func_00000(s32 arg)
{
    struct {
        u32 attr, option;
        void (*entry)(s32);
        u32 stack_size;
        s32 priority;
    } thread;
    struct {
        u32 attr, option;
        s32 initial, max;
    } sema;
    s32 i;

    if (arg >= 0) {
        for (i = 0; i < 1; i++) {
            thread.attr = 0x02000000;
            thread.entry = func_00408;
            thread.priority = 0x68;
            thread.stack_size = 0x800;
            ports[i].thread = CreateThread(&thread);
            if (ports[i].thread == 0)
                return 1;
        }
        sema.initial = 1;
        sema.attr = 0;
        sema.max = 0x40;
        mc_sema = CreateSema(&sema);
        if (func_00114() == 0)
            return 1;
        return 2;
    }
    func_001E0();
    for (i = 0; i < 1; i++) {
        DeleteThread(ports[i].thread);
        ports[i].thread = 0;
    }
    DeleteSema(mc_sema);
    return 1;
}

/* 0x00114: set up the transfer templates and, for each port, the DBCMAN socket and the
   SIO2D registration. */
s32 func_00114(void)
{
    s32 i;

    func_00580();
    for (i = 0; i < 1; i++) {
        ports[i].port = i + 2;
        ports[i].slot = 0;
        ports[i].x14 = 1;
        card_changed[i] = 1;
        if (func_01BA0(ports[i].port, ports[i].slot) == 0)
            return 0;
        func_018D0(ports[i].port, ports[i].slot, ports[i].thread);
    }
    return 1;
}

/* 0x001e0: shut down: leave SIO2D and DBCMAN, stop the thread of an attached card. */
s32 func_001E0(void)
{
    s32 attached;
    s32 i;

    WaitSema(mc_sema);
    for (i = 0; i < 1; i++) {
        func_01934(ports[i].port, ports[i].slot);
        func_01980(&ports[i].id, &ports[i].port, &ports[i].slot, &attached);
        if (attached != 0) {
            func_01D64(ports[i].port, ports[i].slot);
            func_019DC(ports[i].port, ports[i].slot);
            TerminateThread(ports[i].thread);
        }
        func_01CA8(ports[i].port, ports[i].slot);
    }
    func_00618();
    SignalSema(mc_sema);
    return 1;
}

/* 0x00310: a card appeared on port `index`: check it (func_008C8), set it up (func_00640)
   and tell DBCMAN. Returns 1 if that worked. */
s32 func_00310(s32 index)
{
    s32 result;

    WaitSema(mc_sema);
    if (func_008C8(ports[index].port, ports[index].slot) != 0) {
        result = func_00640(ports[index].port, ports[index].slot);
        if (result != 0) {
            if (result == 2)
                card_changed[index] = 1;
            func_01CDC(ports[index].port, ports[index].slot);
            SignalSema(mc_sema);
            return 1;
        }
    }
    SignalSema(mc_sema);
    return 0;
}

/* 0x00408: the thread of an attached card: every 30 vertical blanks ask the card whether it
   is still there (func_0163C); when it is not, tell DBCMAN and SIO2D and end. */
void func_00408(s32 index)
{
    s32 attached;
    s32 count = 0;

    func_01980(&ports[index].id, &ports[index].port, &ports[index].slot, &attached);
    for (;;) {
        do {
            WaitVblankEnd();
            count++;
        } while (count % 30 != 0);
        WaitSema(mc_sema);
        if (func_0163C(ports[index].port, ports[index].slot) == 0) {
            func_01D64(ports[index].port, ports[index].slot);
            func_019DC(ports[index].port, ports[index].slot);
            SignalSema(mc_sema);
            ExitThread();
        }
        SignalSema(mc_sema);
    }
}

/* 0x00534: 2 if the port's "changed" flag is set, else 0. Both callers pass port and slot. */
s32 func_00534(s32 port, s32 slot)
{
    return (card_changed[port - 2] != 0) << 1;
}

/* 0x00558: set the port's "changed" flag. */
void func_00558(s32 port, s32 slot, s32 value)
{
    card_changed[port - 2] = value;
}

/* 0x00580: clear the transfer record, fill the two port control templates and give
   SECRMAN the two functions it calls back (func_01888, func_018C0). */
void func_00580(void)
{
    memset(&transfer, 0, 0x94);
    ctrl1_template.b0 = 5;
    ctrl1_template.b1 = 4;
    ctrl1_template.b2 = 2;
    ctrl1_template.b3 = 0xff;
    ctrl2_template.w0 = 0xffff;
    ctrl2_template.b2 = 5;
    ctrl2_template.f24 = 0;
    SecrSetMcCommandHandler(func_01888);
    SecrSetMcDevIDHandler(func_018C0);
}

/* 0x00618 */
void func_00618(void)
{
    SecrSetMcCommandHandler(0);
    SecrSetMcDevIDHandler(0);
}

/* 0x00640: func_006A0, tried twice. */
s32 func_00640(s32 port, s32 slot)
{
    s32 i;
    s32 result;

    for (i = 0; i < 2; i++) {
        result = func_006A0(port, slot);
        if (result != 0)
            break;
    }
    return result;
}

/* 0x006a0: set up a card: check, hand its id to SIO2D (export 12), ask its state
   (func_0163C: 2 = changed), then commands 0x27 and 0xbf with 0x55. Returns 0 on failure,
   2 if the card was changed, 1 otherwise. */
s32 func_006A0(s32 port, s32 slot)
{
    s32 changed = 0;
    s32 state;

    if (func_008C8(port, slot) == 0)
        return 0;
    if (sio2d_12(port, slot, func_018C0(port, slot)) == 0)
        return 0;
    state = func_0163C(port, slot);
    if (state == 0)
        return 0;
    if (state == 2)
        changed = 1;
    if (func_01510(port, slot, 0x55) == 0)
        return 0;
    if (func_017C4(port, slot, 0x55) == 0)
        return 0;
    if (changed != 0)
        return 2;
    return 1;
}

/* 0x00764: put one command into the transfer as entry `n`: `size` bytes of `data` go to
   slot n of the send buffer, and the command word says port and `length` bytes each way.
   NOT MATCHED: 13 words, same size. Every instruction agrees except that two registers are
   exchanged throughout: retail keeps the command word in v1 and the address of
   transfer.send_dma in a1, this source gives a1 and v1. Tried: the order of the five DMA
   stores, the command word as one expression or built in steps, the length masked in place,
   the command list reached directly, through a union member or through a pointer (only the
   pointer gives retail's base-relative store, so it is used here). */
void func_00764(s32 port, s32 slot, u8 *data, s32 size, s32 n, s32 length)
{
    u32 word = (port & 3) | 0x70;

    transfer.send_dma.addr = send_buffer;
    transfer.recv_dma.addr = recv_buffer;
    transfer.recv_dma.size = 0x24;
    transfer.send_dma.size = 0x24;
    transfer.send_dma.count = n;
    word |= (length & 0x1ff) << 18;
    transfer.ctrl1[port] = ctrl1_template;
    word |= (length & 0x1ff) << 8;
    transfer.ctrl2[port] = ctrl2_template;
    {
        u32 *command = &transfer.command[0].word;
        command[n] = word;
    }
    memcpy(send_buffer[n], data, size);
}

/* 0x00824: end the command list after `count` entries. */
void func_00824(s32 count)
{
    transfer.send_dma.count = count;
    transfer.recv_dma.count = count;
    transfer.command[count].word = 0;
}

/* 0x0084c: run the transfer, up to five times, until the status says 0x1000 in bits 12-15.
   Returns 1 on success. */
s32 func_0084C(void)
{
    s32 i;

    for (i = 0; i < 5; i++) {
        sio2_mc2_transfer_init();
        sio2_transfer2(&transfer);
        sio2_transfer_reset3();
        if ((transfer.stat6c & 0xf000) == 0x1000)
            return 1;
    }
    return 0;
}

/* 0x008c8: command 0xf3 alone: 1 if the card answers 0x2b. */
s32 func_008C8(s32 port, s32 slot)
{
    s32 result;

    func_0091C(port, slot, 0);
    func_00824(1);
    if (func_0084C() != 0)
        result = recv_buffer[0][3] == 0x2b;
    else
        result = 0;
    return result;
}

/* 0x0091c: entry n = command 0x81 0xf3, 5 bytes. */
void func_0091C(s32 port, s32 slot, s32 n)
{
    u8 cmd[8];

    cmd[0] = 0x81;
    cmd[1] = 0xf3;
    func_00764(port, slot, cmd, 2, n, 5);
}

/* 0x0095c: command 0x11 alone: 1 if the card answers 0x55. */
s32 func_0095C(s32 port, s32 slot)
{
    s32 result;

    func_009B0(port, slot, 0);
    func_00824(1);
    if (func_0084C() != 0)
        result = recv_buffer[0][3] == 0x55;
    else
        result = 0;
    return result;
}

/* 0x009b0: entry n = command 0x81 0x11, 4 bytes. */
void func_009B0(s32 port, s32 slot, s32 n)
{
    u8 cmd[8];

    cmd[0] = 0x81;
    cmd[1] = 0x11;
    func_00764(port, slot, cmd, 2, n, 4);
}

/* 0x009f0: command 0x12 with one argument, alone: 1 if the card answers 0x55. */
s32 func_009F0(s32 port, s32 slot, s32 a)
{
    s32 result;

    func_00A44(port, slot, a, 0);
    func_00824(1);
    if (func_0084C() != 0)
        result = recv_buffer[0][3] == 0x55;
    else
        result = 0;
    return result;
}

/* 0x00a44: entry n = command 0x81 0x12 a, 4 bytes. */
void func_00A44(s32 port, s32 slot, s32 a, s32 n)
{
    u8 cmd[8];

    cmd[0] = 0x81;
    cmd[1] = 0x12;
    cmd[2] = a;
    func_00764(port, slot, cmd, 3, n, 4);
}

/* 0x00a88: func_00AF8, tried twice. */
s32 func_00A88(s32 port, s32 slot, s32 page)
{
    s32 i;
    s32 result;

    for (i = 0; i < 2; i++) {
        result = func_00AF8(port, slot, page);
        if (result != 0)
            break;
    }
    return result;
}

/* 0x00af8: commands 0x21 (with a page number) and 0x82 in one transfer, then command 0x12
   up to ten times, a millisecond apart, until it answers 0x55. Returns 1 on success. */
s32 func_00AF8(s32 port, s32 slot, s32 page)
{
    s32 i;

    func_00BE8(port, slot, page, 0);
    func_01784(port, slot, 1);
    func_00824(2);
    if (func_0084C() == 0)
        return 0;
    if (recv_buffer[0][8] != 0x55)
        return 0;
    if (recv_buffer[1][3] != 0x55)
        return 0;
    for (i = 0; i < 10; i++) {
        DelayThread(1000);
        if (func_009F0(port, slot, 0) == 1 && recv_buffer[0][3] == 0x55)
            return 1;
    }
    return 0;
}

/* 0x00be8: entry n = command 0x81 0x21, the page number (4 bytes, low first) and the
   exclusive-or of those four bytes; 9 bytes. */
void func_00BE8(s32 port, s32 slot, s32 page, s32 n)
{
    u8 cmd[8];

    cmd[0] = 0x81;
    cmd[1] = 0x21;
    cmd[2] = page;
    cmd[3] = page >> 8;
    cmd[4] = page >> 16;
    cmd[5] = page >> 24;
    cmd[6] = func_0185C(&cmd[2], 4);
    func_00764(port, slot, cmd, 7, n, 9);
}

/* 0x00c7c: func_00D0C, tried twice. */
s32 func_00C7C(s32 port, s32 slot, s32 page, s32 size, u8 *dest)
{
    s32 i;
    s32 result;

    for (i = 0; i < 2; i++) {
        result = func_00D0C(port, slot, page, size, dest);
        if (result != 0)
            break;
    }
    return result;
}

/* 0x00d0c: read `size` bytes of a page: command 0x11 first; then one transfer of 0x23
   (page number), one 0x43 per 0x80 bytes and 0x81. Each piece of the answer must carry the
   right exclusive-or byte and end in 0x55 before it is copied to `dest`. */
s32 func_00D0C(s32 port, s32 slot, s32 page, s32 size, u8 *dest)
{
    s32 n;
    s32 left;
    s32 length;
    s32 i;

    if (func_0095C(port, slot) != 1)
        return 0;
    n = 1;
    func_00EF4(port, slot, page, 0);
    for (left = size; left > 0; left -= 0x80) {
        length = 0x80;
        if (left <= 0x80)
            length = left;
        func_00F88(port, slot, length, n++);
    }
    func_01748(port, slot, n++);
    func_00824(n);
    if (func_0084C() == 0 || recv_buffer[0][8] != 0x55)
        return 0;
    left = size;
    for (i = 1; i < n - 1; i++) {
        length = 0x80;
        if (left <= 0x80)
            length = left;
        if (recv_buffer[i][4 + length] != func_0185C(&recv_buffer[i][4], length))
            return 0;
        if (recv_buffer[i][5 + length] != 0x55)
            return 0;
        memcpy(dest, &recv_buffer[i][4], length);
        dest += 0x80;
        left -= 0x80;
    }
    return recv_buffer[n - 1][3] == 0x55;
}

/* 0x00ef4: entry n = command 0x81 0x23 with a page number, as func_00BE8. */
void func_00EF4(s32 port, s32 slot, s32 page, s32 n)
{
    u8 cmd[8];

    cmd[0] = 0x81;
    cmd[1] = 0x23;
    cmd[2] = page;
    cmd[3] = page >> 8;
    cmd[4] = page >> 16;
    cmd[5] = page >> 24;
    cmd[6] = func_0185C(&cmd[2], 4);
    func_00764(port, slot, cmd, 7, n, 9);
}

/* 0x00f88: entry n = command 0x81 0x43 length; length + 6 bytes. */
void func_00F88(s32 port, s32 slot, s32 length, s32 n)
{
    u8 cmd[8];

    cmd[0] = 0x81;
    cmd[1] = 0x43;
    cmd[2] = length;
    func_00764(port, slot, cmd, 3, n, length + 6);
}

/* 0x00fcc: func_0105C, tried twice. */
s32 func_00FCC(s32 port, s32 slot, s32 page, u8 *src, s32 size)
{
    s32 i;
    s32 result;

    for (i = 0; i < 2; i++) {
        result = func_0105C(port, slot, page, src, size);
        if (result != 0)
            break;
    }
    return result;
}

/* 0x0105c: write `size` bytes to a page: one transfer of 0x22 (page number), one 0x42 per
   0x80 bytes and 0x81; every piece of the answer must end in 0x55. */
s32 func_0105C(s32 port, s32 slot, s32 page, u8 *src, s32 size)
{
    s32 n;
    s32 left;
    s32 length;
    s32 i;

    n = 1;
    func_011C4(port, slot, page, 0);
    for (left = size; left > 0; left -= 0x80) {
        length = 0x80;
        if (left <= 0x80)
            length = left;
        func_01258(port, slot, src, length, n++);
        src += 0x80;
    }
    func_01748(port, slot, n++);
    func_00824(n);
    if (func_0084C() == 0 || recv_buffer[0][8] != 0x55)
        return 0;
    left = size;
    for (i = 1; i < n - 1; i++) {
        length = 0x80;
        if (left <= 0x80)
            length = left;
        if (recv_buffer[i][5 + length] != 0x55)
            return 0;
        left -= 0x80;
    }
    return recv_buffer[n - 1][3] == 0x55;
}

/* 0x011c4: entry n = command 0x81 0x22 with a page number, as func_00BE8. */
void func_011C4(s32 port, s32 slot, s32 page, s32 n)
{
    u8 cmd[8];

    cmd[0] = 0x81;
    cmd[1] = 0x22;
    cmd[2] = page;
    cmd[3] = page >> 8;
    cmd[4] = page >> 16;
    cmd[5] = page >> 24;
    cmd[6] = func_0185C(&cmd[2], 4);
    func_00764(port, slot, cmd, 7, n, 9);
}

/* 0x01258: entry n = command 0x81 0x42 length, the bytes and their exclusive-or;
   length + 6 bytes. */
void func_01258(s32 port, s32 slot, u8 *src, s32 length, s32 n)
{
    u8 cmd[0x88];

    cmd[0] = 0x81;
    cmd[1] = 0x42;
    cmd[2] = length;
    memcpy(&cmd[3], src, length);
    cmd[3 + length] = func_0185C(src, length);
    func_00764(port, slot, cmd, length + 4, n, length + 6);
}

/* 0x01300: command 0x24 with one argument, alone (0x86 bytes): 1 if byte 0x85 of the
   answer is 0x55. */
s32 func_01300(s32 port, s32 slot, s32 a)
{
    s32 result;

    func_01354(port, slot, a, 0);
    func_00824(1);
    if (func_0084C() != 0)
        result = recv_buffer[0][0x85] == 0x55;
    else
        result = 0;
    return result;
}

/* 0x01354: entry n = command 0x81 0x24 a, 0x86 bytes. */
void func_01354(s32 port, s32 slot, s32 a, s32 n)
{
    u8 cmd[8];

    cmd[0] = 0x81;
    cmd[1] = 0x24;
    cmd[2] = a;
    func_00764(port, slot, cmd, 3, n, 0x86);
}

/* 0x01398: func_01408, tried twice. */
s32 func_01398(s32 port, s32 slot, u8 *out)
{
    s32 i;
    s32 result;

    for (i = 0; i < 2; i++) {
        result = func_01408(port, slot, out);
        if (result != 0)
            break;
    }
    return result;
}

/* 0x01408: command 0x26 alone: eight bytes of the answer, checked by their exclusive-or
   byte (twice in retail) and a closing 0x55, are copied to `out`. */
s32 func_01408(s32 port, s32 slot, u8 *out)
{
    func_014D0(port, slot, 0);
    func_00824(1);
    if (func_0084C() == 0)
        return 0;
    if (recv_buffer[0][11] != func_0185C(&recv_buffer[0][3], 8))
        return 0;
    if (recv_buffer[0][12] != 0x55)
        return 0;
    if (recv_buffer[0][11] != func_0185C(&recv_buffer[0][3], 8))
        return 0;
    memcpy(out, &recv_buffer[0][3], 8);
    return 1;
}

/* 0x014d0: entry n = command 0x81 0x26, 13 bytes. */
void func_014D0(s32 port, s32 slot, s32 n)
{
    u8 cmd[8];

    cmd[0] = 0x81;
    cmd[1] = 0x26;
    func_00764(port, slot, cmd, 2, n, 13);
}

/* 0x01510: command 0x27 with one argument, alone: 1 if byte 4 of the answer is 0x55. */
s32 func_01510(s32 port, s32 slot, s32 a)
{
    s32 result;

    func_01564(port, slot, a, 0);
    func_00824(1);
    if (func_0084C() != 0)
        result = recv_buffer[0][4] == 0x55;
    else
        result = 0;
    return result;
}

/* 0x01564: entry n = command 0x81 0x27 a, 5 bytes. */
void func_01564(s32 port, s32 slot, s32 a, s32 n)
{
    u8 cmd[8];

    cmd[0] = 0x81;
    cmd[1] = 0x27;
    cmd[2] = a;
    func_00764(port, slot, cmd, 3, n, 5);
}

/* 0x015a8: command 0x25 alone: 1 if the card answers 0x55. */
s32 func_015A8(s32 port, s32 slot)
{
    s32 result;

    func_015FC(port, slot, 0);
    func_00824(1);
    if (func_0084C() != 0)
        result = recv_buffer[0][3] == 0x55;
    else
        result = 0;
    return result;
}

/* 0x015fc: entry n = command 0x81 0x25, 4 bytes. */
void func_015FC(s32 port, s32 slot, s32 n)
{
    u8 cmd[8];

    cmd[0] = 0x81;
    cmd[1] = 0x25;
    func_00764(port, slot, cmd, 2, n, 4);
}

/* 0x0163c: func_0169C, tried twice (until it returns more than 0). */
s32 func_0163C(s32 port, s32 slot)
{
    s32 i;
    s32 result;

    for (i = 0; i < 2; i++) {
        result = func_0169C(port, slot);
        if (result > 0)
            break;
    }
    return result;
}

/* 0x0169c: command 0x28 alone: 0 if the transfer failed, 1 if bytes 3 and 4 of the answer
   are both 0x55, else 2. */
s32 func_0169C(s32 port, s32 slot)
{
    func_01708(port, slot, 0);
    func_00824(1);
    if (func_0084C() == 0)
        return 0;
    if (recv_buffer[0][3] != 0x55)
        return 2;
    if (recv_buffer[0][4] == 0x55)
        return 1;
    return 2;
}

/* 0x01708: entry n = command 0x81 0x28, 5 bytes. */
void func_01708(s32 port, s32 slot, s32 n)
{
    u8 cmd[8];

    cmd[0] = 0x81;
    cmd[1] = 0x28;
    func_00764(port, slot, cmd, 2, n, 5);
}

/* 0x01748: entry n = command 0x81 0x81, 4 bytes. */
void func_01748(s32 port, s32 slot, s32 n)
{
    u8 cmd[8];

    cmd[0] = 0x81;
    cmd[1] = 0x81;
    func_00764(port, slot, cmd, 2, n, 4);
}

/* 0x01784: entry n = command 0x81 0x82, 4 bytes. */
void func_01784(s32 port, s32 slot, s32 n)
{
    u8 cmd[8];

    cmd[0] = 0x81;
    cmd[1] = 0x82;
    func_00764(port, slot, cmd, 2, n, 4);
}

/* 0x017c4: command 0xbf with one argument, alone: 1 if byte 4 of the answer is 0x55. */
s32 func_017C4(s32 port, s32 slot, s32 a)
{
    s32 result;

    func_01818(port, slot, a, 0);
    func_00824(1);
    if (func_0084C() != 0)
        result = recv_buffer[0][4] == 0x55;
    else
        result = 0;
    return result;
}

/* 0x01818: entry n = command 0x81 0xbf a, 5 bytes. */
void func_01818(s32 port, s32 slot, s32 a, s32 n)
{
    u8 cmd[8];

    cmd[0] = 0x81;
    cmd[1] = 0xbf;
    cmd[2] = a;
    func_00764(port, slot, cmd, 3, n, 5);
}

/* 0x0185c: exclusive-or of `size` bytes. */
s32 func_0185C(u8 *data, u32 size)
{
    s32 sum = 0;
    while (size-- != 0)
        sum ^= *data++;
    return sum & 0xff;
}

/* 0x01888: SECRMAN's command handler: run the transfer it was given. */
s32 func_01888(s32 a, s32 b, void *transfer)
{
    s32 result;

    sio2_mc2_transfer_init();
    result = sio2_transfer2(transfer);
    sio2_transfer_reset3();
    return result;
}

/* 0x018c0: SECRMAN's device id handler. */
s32 func_018C0(s32 port, s32 slot)
{
    return ((port & 1) << 3) + slot;
}

/* 0x018d0: clear the port's device record, keep its thread, and register with SIO2D. */
void func_018D0(s32 port, s32 slot, s32 thread)
{
    s32 index = port - 2;

    if (index != 0) {
        Kprintf("mc2man: Invalid port num (%d)\n", index);
        return;
    }
    {
    McDevice *device = &devices[index];
    device->handle = 0;
    device->id = 0;
    device->attached = 0;
    device->thread = thread;
    }
    if (port == 2)
        sio2d_6(&sio2d_device);
}

/* 0x01934: leave SIO2D (export 7). */
void func_01934(s32 port, s32 slot)
{
    s32 index = port - 2;

    if (index != 0) {
        Kprintf("mc2man: Invalid port num (%d)\n", index);
        return;
    }
    if (port == 2)
        sio2d_7(&sio2d_device);
}

/* 0x01980: say whether the port in *port has a card attached; if it has, give its id, port
   and slot. The device table is indexed here with the port number itself, 0x30 bytes
   before its start. */
void func_01980(u8 *id, s32 *port, s32 *slot, s32 *attached)
{
    McDevice *device = &devices[*port - 2];

    *attached = device->attached;
    if (*attached == 1) {
        *id = device->id;
        *port = device->port;
        *slot = device->slot;
    }
}

/* 0x019dc: give the device back to SIO2D (export 10) and mark it not attached. */
void func_019DC(s32 port, s32 slot)
{
    s32 index = port - 2;

    sio2d_10(devices[index].handle);
    devices[index].attached = 0;
}

/* 0x01a28: SIO2D callback: 1 if the device is on port 2, no card is attached there yet and
   its id is above 0. */
s32 func_01A28(s32 handle)
{
    s32 port = sio2d_9(handle, 1);
    s32 slot = sio2d_9(handle, 2);
    s32 id = sio2d_9(handle, 0);
    s32 index = port - 2;

    if (index < 0) {
        Kprintf("mc2man: Invald Port No.[%d]\n", index);   /* "Invald" is retail's spelling */
        return 0;
    }
    if (index > 0)
        return 0;
    if (devices[index].attached != 0)
        return 0;
    return id > 0;
}

/* 0x01ac4: SIO2D callback: take the device, set the card up (func_00310) and start its
   thread. */
s32 func_01AC4(s32 handle)
{
    s32 port = sio2d_9(handle, 1);
    s32 index = port - 2;
    s32 result;

    devices[index].handle = handle;
    devices[index].id = sio2d_9(handle, 0);
    devices[index].port = port;
    devices[index].slot = sio2d_9(handle, 2);
    if (func_00310(index) != 0) {
        devices[index].attached = 1;
        StartThread(devices[index].thread, (void *)index);
        result = 1;
    } else {
        result = 0;
    }
    return result;
}

void func_01DF8(void);
void func_01E00(void);
void func_01E08(void);
s32 func_01E10(void);
s32 func_01E18(s32 a, u32 command, void *c, void *d, void *e, void *f);
s32 func_01EB0(s32 a, u32 command, void *c, void *d);

/* 0x01ba0: register the port's socket with DBCMAN (export 4): id 2, 0, and the table of
   six functions. Returns 1 if DBCMAN gave a socket number. */
s32 func_01BA0(s32 port, s32 slot)
{
    s32 i;
    s32 index;

    for (i = 0; i < 16; i++)
        dbc_functions[i] = 0;
    dbc_functions[0] = func_01DF8;
    dbc_functions[1] = func_01E00;
    dbc_functions[2] = func_01E08;
    dbc_functions[3] = func_01E10;
    dbc_functions[4] = func_01E18;
    dbc_functions[5] = func_01EB0;
    index = port - 2;
    dbc_info[index].id = 2;
    dbc_info[index].x04 = 0;
    dbc_info[index].functions = dbc_functions;
    reply.count = 0;
    dbc_socket[index] = dbcman_4(&dbc_info[port - 2]);
    return dbc_socket[index] >= 0;
}

/* 0x01ca8: give the socket back to DBCMAN (export 5). */
s32 func_01CA8(s32 port, s32 slot)
{
    return dbcman_5(dbc_socket[port - 2]);
}

/* 0x01cdc: tell DBCMAN the socket is connected (export 6) at this port, slot 0, with an
   empty name. */
s32 func_01CDC(s32 port, s32 slot)
{
    s32 index = port - 2;
    s32 result;

    dbc_connect[index].port = port;
    dbc_connect[index].slot = 0;
    dbc_connect[index].name[0] = 0;
    result = dbcman_6(dbc_socket[index], &dbc_connect[port - 2]);
    if (result < 0)
        return result;
    return 1;
}

/* 0x01d64: tell DBCMAN the socket is disconnected (export 7). */
s32 func_01D64(s32 port, s32 slot)
{
    return dbcman_7(dbc_socket[port - 2]);
}

/* 0x01d98: send a block to the EE through DBCMAN (export 8), to offset 0 or 1 by turns. */
s32 func_01D98(s32 socket, void *data, s32 size)
{
    s32 result = dbcman_8(socket, send_side, data, size);

    send_side = send_side == 0;
    return result;
}

/* 0x01dd8: DBCMAN export 9, passed through. */
s32 func_01DD8(s32 socket, s32 offset, void *data, s32 size)
{
    return dbcman_9(socket, offset, data, size);
}

/* 0x01df8: DBCMAN function 0, empty. */
void func_01DF8(void)
{
}

/* 0x01e00: DBCMAN function 1, empty. */
void func_01E00(void)
{
}

/* 0x01e08: DBCMAN function 2, empty. */
void func_01E08(void)
{
}

/* 0x01e10: DBCMAN function 3: returns 1. */
s32 func_01E10(void)
{
    return 1;
}

/* 0x01e18: DBCMAN function 4: func_01F30 under the semaphore. */
s32 func_01E18(s32 a, u32 command, void *c, void *d, void *e, void *f)
{
    s32 result;

    WaitSema(mc_sema);
    result = func_01F30(a, command, c, d, e, f);
    SignalSema(mc_sema);
    return result;
}

/* 0x01eb0: DBCMAN function 5: the same with two null arguments. */
s32 func_01EB0(s32 a, u32 command, void *c, void *d)
{
    s32 result;

    WaitSema(mc_sema);
    result = func_01F30(a, command, c, d, 0, 0);
    SignalSema(mc_sema);
    return result;
}

/* 0x01f30: the command switch: what DBCMAN functions 4 and 5 run for a request from the EE.
   `socket` is the DBCMAN socket, `command` 1 to 12, `size` receives 0x2080 (the size of the
   request area), `info` is the request: a McCardInfo followed by page data at +0x28.
   The answer is the 0x80-byte record `reply` (a counter, the socket, the result and 0x74
   bytes of data), sent through DBCMAN export 8 (func_01D98); commands 1 and 8 send page
   data through export 9 first and then the reply through export 9 as well.
     1  read `x04` pages from page `x00`, check and correct each, send `data_size` bytes each
     8  read one page with its check bytes, send it raw (rounded up to 0x80 bytes, plus 0x80)
     2  write `x04` pages from page `x00`: for every block touched that is not the spare or
        the info block, the block is first copied to the spare block and its number recorded
        in the info block; then func_00A88 on the block, the new pages written and read
        back, the other pages copied back from the spare block, and func_00A88 on the info
        block
     11 write `x04` pages from page `x00`, all from the SAME data at +0x28, with func_00A88
        on every page whose number is a multiple of 16
     3  func_01398, eight bytes of its answer returned
     4  func_02F30 (finish an interrupted replacement) and clear the "changed" flag
     6  func_02F30 alone          5  func_02CE4, the block number returned
     7  func_02FFC(x20, x1c)      9  func_00A88 on block x20
     10 the CD/DVD drive's clock (sceCdReadClock), eight bytes returned
     12 func_00640
   Returns the result word of the reply.
   MATCHED. Three shapes were chosen because they match and for no other reason: the pointer
   `r` for the two stores after the memset (plain `reply.x = ...` forms other addresses),
   the `fail:` label placed inside the switch between cases 10 and 12 (where retail has that
   code), and the clock copied as two words through ClockWords. The order of the cases is
   the order of retail's code.
   Things the code does that look like oversights and are left as they are: command 11
   writes every page from the same data (no offset); in command 2 the copy-back result of
   one page overwrites the result of the pages before it. */
s32 func_01F30(s32 socket, u32 command, s32 *size, McCardInfo *info, void *e, void *f)
{
    sceCdCLOCK clock;
    s32 port;
    s32 slot;
    s32 block;
    s32 i;
    s32 offset;
    s32 page;
    s32 first;
    s32 safe;
    s32 result;
    struct McReply *r;
    s32 ok;

    reply.result = func_031D0(socket, &port, &slot);
    if (reply.result == 0)
        goto send;
    result = func_00534(port, slot);
    if (result == 2 && command != 4) {
        reply.result = result;
        goto send;
    }
    memset(reply.data, 0, 0x74);
    card_info = info;
    *size = 0x2080;
    r = &reply;
    r->socket = socket;
    r->result = 1;
    reply.count++;
    if (card_info->use_check != 0 || command == 8)
        check_size = card_info->data_size / 128 * 3;
    else
        check_size = 0;
    page_size = card_info->data_size + check_size;
    if (command == 1 || command == 8 || command == 2 || command == 5 || command == 6 || command == 11) {
        if (card_info->pages < card_info->x00 + card_info->x04)
            goto fail;
        if (card_info->pages < (card_info->spare_block + 1) * card_info->pages_per_block)
            goto fail;
        if (card_info->pages < (card_info->info_block + 1) * card_info->pages_per_block)
            goto fail;
    }
    switch (command) {
    case 1:
    case 8:
        offset = 0x80;
        if (command == 8)
            card_info->x04 = 1;
        for (i = 0; i < card_info->x04; i++) {
            ok = func_00C7C(port, slot, card_info->x00 + i, page_size, page_buffer);
            if (command == 1 && ok != 0)
                ok = func_02B4C(page_buffer, card_info->data_size, check_size);
            if (ok == 0)
                reply.result = ok;
            if (command == 1) {
                func_01DD8(socket, offset, page_buffer, card_info->data_size);
                offset += card_info->data_size;
            } else {
                func_01DD8(socket, offset, page_buffer, (page_size / 128 + 1) * 128);
            }
        }
        func_01DD8(socket, 0, &reply, 0x80);
        return reply.result;
    case 2:
        reply.result = func_02F30(port, slot);
        if (reply.result == 0)
            break;
        offset = 0;
        page = card_info->x00;
        do {
            first = page - page % card_info->pages_per_block;
            if (first == card_info->spare_block * card_info->pages_per_block
             || first == card_info->info_block * card_info->pages_per_block)
                safe = 0;
            else
                safe = 1;
            if (safe) {
                reply.result = func_00C7C(port, slot, card_info->info_block * card_info->pages_per_block, page_size, page_buffer);
                if (reply.result == 0)
                    goto send;
                if (*(s32 *)page_buffer != -1) {
                    reply.result = func_00A88(port, slot, card_info->info_block * card_info->pages_per_block);
                    if (reply.result == 0)
                        goto send;
                }
                reply.result = func_02FFC(port, slot, card_info->spare_block, first / card_info->pages_per_block, 0);
                if (reply.result == 0)
                    goto send;
                *(s32 *)page_buffer = first / card_info->pages_per_block;
                func_02AB0(page_buffer, card_info->data_size, check_size);
                reply.result = func_00FCC(port, slot, card_info->info_block * card_info->pages_per_block, page_buffer, page_size);
                if (reply.result == 0)
                    goto send;
                reply.result = func_00C7C(port, slot, card_info->info_block * card_info->pages_per_block, page_size, page_buffer);
                if (reply.result == 0)
                    goto send;
                reply.result = func_02B4C(page_buffer, card_info->data_size, check_size);
                if (reply.result == 0)
                    goto send;
            }
            reply.result = func_00A88(port, slot, first);
            if (reply.result == 0)
                goto send;
            for (i = 0; i < card_info->pages_per_block; i++) {
                if (i == page % card_info->pages_per_block && page < card_info->x00 + card_info->x04) {
                    memcpy(page_buffer, &card_info->data[offset], card_info->data_size);
                    func_02AB0(page_buffer, card_info->data_size, check_size);
                    if (func_00FCC(port, slot, page, page_buffer, page_size) == 0
                     || func_00C7C(port, slot, page, page_size, page_buffer) == 0
                     || func_02B4C(page_buffer, card_info->data_size, check_size) == 0)
                        reply.result = 0;
                    page++;
                    offset += card_info->data_size;
                } else if (safe) {
                    if (func_00C7C(port, slot, card_info->spare_block * card_info->pages_per_block + i, page_size, page_buffer) != 0
                     && func_00FCC(port, slot, first + i, page_buffer, page_size) != 0
                     && func_00C7C(port, slot, first + i, page_size, page_buffer2) != 0
                     && memcmp(page_buffer, page_buffer2, page_size) == 0)
                        reply.result = 1;
                    else
                        reply.result = 0;
                }
            }
            if (safe) {
                if (func_00A88(port, slot, card_info->info_block * card_info->pages_per_block) == 0)
                    goto fail;
            }
        } while (page < card_info->x00 + card_info->x04);
        break;
    case 11:
        for (i = 0; i < card_info->x04; i++) {
            if (((card_info->x00 + i) & 0xf) == 0) {
                reply.result = func_00A88(port, slot, card_info->x00 + i);
                if (reply.result == 0)
                    break;
            }
            memcpy(page_buffer, card_info->data, card_info->data_size);
            func_02AB0(page_buffer, card_info->data_size, check_size);
            reply.result = func_00FCC(port, slot, card_info->x00 + i, page_buffer, page_size);
            if (reply.result == 0)
                break;
        }
        break;
    case 3:
        reply.result = func_01398(port, slot, page_buffer);
        if (reply.result != 0)
            memcpy(reply.data, page_buffer, 8);
        break;
    case 4:
        reply.result = func_02F30(port, slot);
        result = func_00534(port, slot);
        if (result != 2) {
            reply.result = 1;
        } else {
            reply.result = result;
            func_00558(port, slot, 0);
        }
        break;
    case 6:
        reply.result = func_02F30(port, slot);
        break;
    case 5:
        reply.result = func_02CE4(port, slot, &block);
        reply.data[0] = block;
        break;
    case 7:
        reply.result = func_02FFC(port, slot, card_info->x20, card_info->x1c, 0);
        break;
    case 9:
        reply.result = func_00A88(port, slot, card_info->x20 * card_info->pages_per_block);
        break;
    case 10:
        reply.result = sceCdReadClock(&clock);
        *(ClockWords *)reply.data = *(ClockWords *)&clock;
        break;
    fail:
        reply.result = 0;
        break;
    case 12:
        reply.result = func_00640(port, slot);
        break;
    }
send:
    func_01D98(socket, &reply, 0x80);
    return reply.result;
}

/* 0x02ab0: compute the three check bytes of every 0x80 bytes of `data` and write them
   after the data (at data + size). Nothing is done when `check_size` is 0.
   NOT MATCHED: 4 words, same size. Only the registers of the two line accumulators are
   exchanged (retail: the one combined with i is t0, the one combined with ~i is t1). Tried:
   all six orders of the three initialisations with both orders of the two statements, and
   both declaration orders; chained assignments (`a = b = c = 0`, four forms) and a
   do-while loop give 8 words.
   Twenty-fifth pass: the registers are chosen by global allocation in order of priority
   (references / live length); the ~i accumulator dies one store earlier, so it is
   allocated first and gets t0, while retail gives t0 to the i accumulator. Also tried
   (none changes this): the three accumulators declared inside the outer loop (8 words),
   either accumulator unsigned, a two-element array (39 words), ~i in its own variable
   before or after the other statement, and the two line bytes computed into variables
   before the stores (4 words; 14 when the accumulators are reused for them). */
void func_02AB0(u8 *data, s32 size, s32 check_size)
{
    u8 *out;
    s32 column;
    s32 line1;
    s32 line0;
    s32 i;
    s32 value;

    if (check_size != 0) {
        for (out = data + size; size > 0; size -= 0x80) {
            line0 = 0;
            line1 = 0;
            column = 0;
            for (i = 0; i < 0x80; i++) {
                value = parity_table[*data++];
                column ^= value;
                if (value & 0x80) {
                    line0 ^= ~i;
                    line1 ^= i;
                }
            }
            *out++ = ~column & 0x77;
            *out++ = ~line0 & 0x7f;
            *out++ = ~line1 & 0x7f;
        }
    }
}
/* 0x02b4c: check `data` against its check bytes and repair a single wrong bit per 0x80
   bytes. The stored check bytes are saved, new ones computed in their place and the two
   compared. Returns 1 when the data is good (also when the stored bytes are all 0xff or
   `check_size` is 0), 0 when a piece cannot be repaired. Before returning 0 retail runs two
   loops that only shift (8 and 4 times); their results are not used.
   Matched (forty-eighth pass). What decided it:
   - the shifted values are tested after the loops, each test returning 0 like the code
     after it (`if (lines != 0) return 0; if (fold != 0) return 0; return 0;`). The tests
     keep the shifts alive through the liveness pass; the later jump pass then finds both
     ways lead to the same return and removes the tests, leaving retail's loops that only
     shift. Without the tests the shifts are deleted as dead (the older reading);
   - `if (check_size == 0) return 1;` as an early return (retail sets a2 again from s2 for
     the memcpy call; with the whole body inside `if (check_size != 0)` it does not);
   - line0 is the loops' counter once it is no longer needed (retail's a0), and lines is
     written `line1 ^ (lines = line0)`: a copy of line0 first, then the xor with line1 as
     the first operand. These two are odd spellings kept because they are what match;
     `lines = line0; lines ^= line1;` leaves the xor's operands exchanged (1 word) and
     `lines = line1 ^ line0;` exchanges the registers of line1 and lines (6 words).
   Whether the original tested the shifted values for a purpose (say a debugging message
   compiled out) cannot be told from the bytes. */
s32 func_02B4C(u8 *data, s32 size, s32 check_size)
{
    u32 saved[4];
    u8 *old;
    u8 *new;
    s32 done;
    s32 column;
    s32 line0;
    s32 line1;
    s32 lines;
    s32 fold;
    u8 a, b, c, d, e, f;

    if (check_size == 0)
        return 1;
    memcpy(saved, data + size, check_size);
    old = (u8 *)saved;
    new = data + size;
    func_02AB0(data, size, check_size);
    done = 0;
    if (~((u32 *)old)[0] == 0 && ~((u32 *)old)[1] == 0 && ~((u32 *)old)[2] == 0)
        return 1;
    while (size - done > 0) {
        a = *new++;
        b = *old++;
        c = *new++;
        d = *old++;
        e = *new++;
        f = *old++;
        line0 = d ^ c;
        line1 = f ^ e;
        lines = line1 ^ (lines = line0);    /* this spelling matches; see above */
        column = b ^ a;
        fold = (column & 0xf) ^ (column >> 4);
        if (line1 == 0 && line0 == 0 && column == 0) {
            done += 0x80;
        } else if (lines == 0x7f && fold == 7) {
            data[done + line1] ^= 1 << (column >> 4);
            done += 0x80;
        } else {
            /* line0 is free now and counts the loops (retail's a0) */
            for (line0 = 0; line0 < 8; line0++)
                lines >>= 1;
            for (line0 = 0; line0 < 4; line0++)
                fold >>= 1;
            if (lines != 0)
                return 0;
            if (fold != 0)
                return 0;
            return 0;
        }
    }
    return 1;
}

/* 0x02ce4: read the first page of the card's info block and check it; its first word is a
   block number. Then read the second page: unless it is all 0xff and when it checks, the
   result is 1 if both pages start with the same word, else 0. Otherwise the block number
   goes to *out and the result is 2. Returns 0 on a read or check failure. */
s32 func_02CE4(s32 port, s32 slot, s32 *out)
{
    s32 block;
    s32 i;

    *out = -1;
    if (func_00C7C(port, slot, card_info->info_block * card_info->pages_per_block, page_size, page_buffer) == 0)
        return 0;
    if (func_02B4C(page_buffer, card_info->data_size, check_size) == 0)
        return 0;
    block = *(s32 *)page_buffer;
    if (card_info->pages < (block + 1) * card_info->pages_per_block)
        return 0;
    if (func_00C7C(port, slot, card_info->info_block * card_info->pages_per_block + 1, page_size, page_buffer) == 0)
        return 0;
    for (i = 0; i < page_size; i++) {
        if (page_buffer[i] != 0xff) {
            if (func_02B4C(page_buffer, card_info->data_size, check_size) != 0)
                return block == *(s32 *)page_buffer;
        }
    }
    *out = block;
    return 2;
}

/* 0x02e88: copy the spare block over `block` (func_02FFC) and then run func_00A88 on the
   first page of the info block. */
s32 func_02E88(s32 port, s32 slot, s32 block)
{
    if (card_info->pages < (block + 1) * card_info->pages_per_block || block < 0)
        return 0;
    if (func_02FFC(port, slot, block, card_info->spare_block, 1) == 0)
        return 0;
    return func_00A88(port, slot, card_info->info_block * card_info->pages_per_block);
}

/* 0x02f30: finish an interrupted block replacement, if the info block records one. Returns
   what the first read returned (1) when there is nothing to do, 2 after a repair, and the
   failing step's result otherwise. */
s32 func_02F30(s32 port, s32 slot)
{
    s32 block;
    s32 result;

    result = func_00C7C(port, slot, card_info->info_block * card_info->pages_per_block, page_size, page_buffer);
    if (result == 1 && *(s32 *)page_buffer != -1) {
        result = func_02CE4(port, slot, &block);
        if (result == 2) {
            result = func_02E88(port, slot, block);
            if (result != 0)
                result = 2;
        }
    }
    return result;
}

/* 0x02ffc: copy block `from` to block `to`, page by page: func_00A88 on the target's first
   page, then read, write, read back and compare (the result of the comparison is not used).
   Returns 0 only for a block number out of range or when func_00A88 fails. */
s32 func_02FFC(s32 port, s32 slot, s32 to, s32 from, s32 e)
{
    s32 i;

    if (card_info->pages < (to + 1) * card_info->pages_per_block || to < 0)
        return 0;
    if (card_info->pages < (from + 1) * card_info->pages_per_block || from < 0)
        return 0;
    if (func_00A88(port, slot, to * card_info->pages_per_block) == 0)
        return 0;
    for (i = 0; i < card_info->pages_per_block; i++) {
        if (func_00C7C(port, slot, from * card_info->pages_per_block + i, page_size, page_buffer) != 0) {
            if (func_00FCC(port, slot, to * card_info->pages_per_block + i, page_buffer, page_size) != 0) {
                if (func_00C7C(port, slot, to * card_info->pages_per_block + i, page_size, page_buffer2) != 0)
                    memcmp(page_buffer, page_buffer2, page_size);
            }
        }
    }
    return 1;
}

/* 0x031d0: find the port of a DBCMAN socket number. */
s32 func_031D0(s32 socket, s32 *port, s32 *slot)
{
    s32 i;

    for (i = 0; i < 2; i++) {
        if (socket == dbc_socket[i]) {
            *port = i + 2;
            *slot = 0;
            return 1;
        }
    }
    return 0;
}
