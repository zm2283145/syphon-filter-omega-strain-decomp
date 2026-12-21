/*
 * DS2U_S1.IRX ("ds2u_s1" 3.3) - the controller driver the game loads: it talks to a pad on
 * SIO2 and hands its state to the EE through DBCMAN. Hand-written from the disassembly, in
 * address order. All 47 functions are here. DS2U_S1.m2c.c is the machine draft.
 * Compiler: Sony's IOP GCC 2.8.1, cc1 -O2 -G0 and no -msoft-float; assembler iop-as -g.
 * Checked with: try_match.py DS2U_S1 iop_drivers/DS2U_S1/ds2u_s1.c   (function by function,
 * not linked) and link_module.py DS2U_S1 iop_drivers/DS2U_S1/ds2u_s1.c (iop_drivers/tools; the
 * exact functions linked at the module's addresses and compared with retail's whole .text).
 * DRIVER_DECOMP_STATUS.md has the current totals.
 *
 * WARNING: Functions marked NOT MATCHED are unverified readings of the disassembly. Only
 * byte-matched functions are checked. Do not rely on unmatched functions for behaviour.
 *
 * The module has no symbols. Every name here is descriptive and not Sony's, except the
 * imported functions. The command bytes 0x40 to 0x4f and the mode bytes 0x41, 0x73 and 0x79
 * are what the code sends and compares; what they mean to the pad is not in this module.
 */
typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
typedef int s32;

extern s32 CreateEventFlag(void *param);
extern s32 DeleteEventFlag(s32 flag);
extern s32 SetEventFlag(s32 flag, u32 bits);
extern s32 ClearEventFlag(s32 flag, u32 bits);
extern s32 WaitEventFlag(s32 flag, u32 bits, s32 mode, u32 *result);
extern s32 ReferEventFlagStatus(s32 flag, void *info);
extern s32 CreateThread(void *param);
extern s32 DeleteThread(s32 thread);
extern s32 StartThread(s32 thread, void *arg);
extern s32 ExitThread(void);
extern s32 CpuSuspendIntr(s32 *state);
extern s32 CpuResumeIntr(s32 state);
extern void WaitVblankStart(void);
extern void *memcpy(void *dest, const void *src, u32 size);
extern void sio2_pad2_transfer_init(void);
extern s32 sio2_transfer2(void *transfer);
extern void sio2_transfer_reset3(void);
extern s32 sio2d_6(void *device);
extern s32 sio2d_9(s32 port, s32 what);
extern s32 sio2d_10(s32 port);
extern s32 dbcman_4(s32 *info);
extern s32 dbcman_6(s32 socket, void *info);
extern s32 dbcman_7(s32 socket);
extern s32 dbcman_8(s32 socket, s32 offset, void *data, s32 size);

typedef struct {
    u8 b0, b1, b2, b3;
} Sio2Ctrl1;

/* One SIO2 transfer, as SIO2MAN's sio2_transfer2 takes it (0x94 bytes). Only the members this
   module touches have names. */
typedef struct {
    u32 stat6c;                         /* +0x00 status after the transfer */
    Sio2Ctrl1 ctrl1[4];                 /* +0x04 */
    struct {
        u32 w0 : 16;
        u32 b2 : 8;
        u32 f24 : 2;
    } ctrl2[4];                         /* +0x14 */
    u32 stat70;                         /* +0x24 */
    union {
        u32 word;
        struct {
            u32 port : 2;
            u32 : 4;
            u32 f6 : 2;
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
    u32 dma[6];                         /* +0x7c */
} Sio2Transfer;

/* The 0x80-byte block sent to the EE once per frame (func_01170). */
typedef struct {
    u8 state;                           /* +0x00 copy of Pad.state */
    u8 length;                          /* +0x01 data length + 4 */
    u8 data_length;                     /* +0x02 */
    u8 x03;                             /* +0x03 always 4 */
    s32 transfer_ok;                    /* +0x04 copy of Pad.transfer_ok */
    u8 x08[0x14];
    u8 data[0x20];                      /* +0x1c */
    u8 x3c[0x40];
    s32 frame;                          /* +0x7c */
} PadReport;

/* Everything about the one pad (0x1c0 bytes at 0x1f70). */
typedef struct {
    u8 *send;                           /* 0x00 bytes to send (a buffer on the caller's stack) */
    u8 *recv;                           /* 0x04 bytes received */
    u8 data[0x28];                      /* 0x08 the last poll answer */
    s32 event_flag;                     /* 0x30 */
    s32 thread;                         /* 0x34 */
    s32 transfer_ok;                    /* 0x38 1 after a transfer without error bits */
    u8 x3c;
    u8 state;                           /* 0x3d 0, 1 (polling) or 3 (poll failed) */
    u8 retry;                           /* 0x3e failures in a row; 10 give up */
    u8 mode;                            /* 0x3f second byte of the answer: 0x41, 0x73 or 0x79 */
    u8 first_mode;                      /* 0x40 the mode found at the end of the setup */
    u8 length;                          /* 0x41 bytes per poll: (mode & 15) * 2 + 3 */
    u8 step;                            /* 0x42 setup step 0 to 13 (func_0027C) */
    u8 running;                         /* 0x43 */
    u8 connected;                       /* 0x44 set once DBCMAN was told of the pad */
    u8 x45;                             /* 0x45 from the answer to command 0x45 */
    u8 index;                           /* 0x46 counter of the step that asks for a list */
    u8 mode_count;                      /* 0x47 */
    u8 x48;
    u8 act_count;                       /* 0x49 */
    u8 comb_count;                      /* 0x4a */
    u8 mode_index;                      /* 0x4b sent with command 0x44 */
    u8 mode_lock;                       /* 0x4c sent with command 0x44 */
    u8 actuator[8];                     /* 0x4d bytes sent with every poll */
    u8 act_align[6];                    /* 0x55 sent with command 0x4d */
    u8 x5b[2];
    u8 act_info[4][4];                  /* 0x5d answers to command 0x46 */
    u8 comb_info[4][4];                 /* 0x6d answers to command 0x47 */
    u8 x7d;
    u16 mode_table[4];                  /* 0x7e answers to command 0x4c */
    u8 x86[4];                          /* 0x86 sent with command 0x4f */
    u8 x8a[4];                          /* 0x8a from the answer to command 0x41 */
    u8 x8e[14];
    Sio2Transfer transfer;              /* 0x9c */
    PadReport report;                   /* 0x130 */
    s32 frame;                          /* 0x1b0 */
    u8 flags;                           /* 0x1b4 which modes the pad listed: 1, 2, 0x80 */
} Pad;

/* What func_01980 learns when SIO2D reports a pad (0x20 bytes at 0x2130). */
typedef struct {
    s32 port;                           /* +0x00 */
    u8 id;                              /* +0x04 */
    s32 x08;
    s32 x0c;
    u8 attached;                        /* +0x10 */
    s32 thread;                         /* +0x14 */
} PadDevice;

s32 func_00160(void);
s32 func_0027C(Pad *pad);
s32 func_0064C(Pad *pad);
s32 func_006C8(Pad *pad);
s32 func_0071C(Pad *pad);
s32 func_007C0(u16 value, u16 *table);
s32 func_007F8(Pad *pad);
s32 func_008A0(Pad *pad);
s32 func_00924(Pad *pad);
s32 func_009F8(Pad *pad);
s32 func_00A8C(Pad *pad);
s32 func_00B84(Pad *pad);
s32 func_00C7C(Pad *pad);
s32 func_00D40(Pad *pad);
s32 func_00DC8(Pad *pad);
s32 func_00EA4(Pad *pad);
s32 func_00F6C(Pad *pad);
s32 func_01018(Pad *pad);
s32 func_01138(Pad *pad);
s32 func_01170(Pad *pad);
void func_0138C(Pad *pad, s32 timeout, s32 size);
s32 func_014F4(Pad *pad);
void func_017B8(u8 *data);
void func_01850(s32 thread, s32 a, s32 b, const char *name);
void func_01894(u8 *id, s32 *b, s32 *c);
void func_018C0(void);
s32 func_018F4(s32 port);
s32 func_01980(s32 port);
s32 func_019E0(void);
s32 func_01A90(s32 a, s32 b);
s32 func_01AD4(void);
s32 func_01AFC(s32 offset, void *data);
s32 func_01BFC(u32 command, void *a, void *b, void *c, void *d);

/* What the functions 0x1590 and 0x166c answer for each mode: four mask bytes and one value
   byte. The value objects are four bytes long in retail (read with a load, so not plain
   constants); only their first byte is used. */
const u8 mask_41[4] = { 0xf9, 0xff, 0x00, 0x00 };   /* @0x1ea8 mask_41 */
const u8 value_41[4] = { 0 };                        /* @0x1eac value_41 */
const u8 mask_73[4] = { 0xff, 0xff, 0x0f, 0x00 };   /* @0x1eb0 mask_73 */
const u8 value_73[4] = { 3 };                        /* @0x1eb4 value_73 */
const u8 mask_79[4] = { 0xff, 0xff, 0xff, 0xff };   /* @0x1eb8 mask_79 */
const u8 value_79[4] = { 3 };                        /* @0x1ebc value_79 */

/* The module's name and version record. */
struct {
    const char *name;
    u16 version;
} module_info = { "ds2u_s1", 0x0303 };              /* @0x1f20 module_info */

/* For each of the 12 bits func_017B8 looks at: which byte of the answer belongs to it. */
u8 button_byte[24] = { 11, 9, 12, 10, 19, 20, 17, 18, 13, 14, 15, 16 };   /* @0x1f28 button_byte */

/* The record given to SIO2D (export 6): a name and two callbacks. */
struct {
    s32 x00;
    s32 x04;
    const char *name;
    s32 (*probe)(s32 port);
    s32 (*attach)(s32 port);
    s32 x14[5];
    s32 x28;
    s32 x2c;
} sio2d_device = { 0, 0, "digital", func_018F4, func_01980, { 0 }, 1, 0 };   /* @0x1f40 sio2d_device */

Pad pad;                                /* @0x1f70 pad */
PadDevice device;                       /* @0x2130 device */
void *dbc_functions[16];                /* @0x2150 dbc_functions */
s32 dbc_socket;                         /* @0x2190 dbc_socket */

/* 0x00000: module entry. Creates the event flag and the thread, registers with SIO2D and
   DBCMAN. Returns 0 to stay loaded, 1 on failure. */
s32 func_00000(void)
{
    struct {
        u32 attr, option, bits;
    } flag;
    struct {
        u32 attr, option;
        s32 (*entry)(void);
        u32 stack_size;
        s32 priority;
    } thread;

    flag.attr = 2;
    flag.bits = 0;
    pad.event_flag = CreateEventFlag(&flag);
    if (pad.event_flag == 0)
        return 1;
    thread.attr = 0x02000000;
    thread.entry = func_00160;
    thread.priority = 0x2e;
    thread.stack_size = 0x800;
    pad.thread = CreateThread(&thread);
    if (pad.thread == 0)
        return 1;
    func_01850(pad.thread, 0xff, 0xff, module_info.name);
    return func_019E0() == 0;
}

/* 0x000a0: reset the pad's state before the thread starts. */
void func_000A0(void)
{
    s32 i;

    pad.retry = 0;
    pad.x45 = 0;
    pad.running = 0;
    pad.step = 0;
    pad.connected = 0;
    pad.frame = 0;
    pad.state = 0;
    pad.flags = 0;
    pad.index = 0;
    pad.act_count = 0;
    for (i = 0; i < 8; i++)
        pad.actuator[i] = 0;
}

/* 0x000f0: stop the thread (ask it to exit and wait if it is running) and delete it and
   the event flag. */
void func_000F0(void)
{
    u32 result;

    if (pad.running != 0) {
        SetEventFlag(pad.event_flag, 1);
        WaitEventFlag(pad.event_flag, 2, 0x10, &result);
    }
    DeleteEventFlag(pad.event_flag);
    pad.event_flag = 0;
    DeleteThread(pad.thread);
    pad.thread = 0;
}

/* 0x00160: the thread. Once per vertical blank: leave if asked to (event bit 1; answers
   with bit 2), then one step of setup (1), polling (2) or shutdown (3); while polling, send
   the report to the EE. */
s32 func_00160(void)
{
    struct {
        u32 attr, option, init_bits, bits;
        s32 waiting;
        s32 reserved[2];
    } info;
    s32 phase = 1;
    s32 result;

    for (;;) {
        WaitVblankStart();
        ReferEventFlagStatus(pad.event_flag, &info);
        if (info.bits == 1) {
            SetEventFlag(pad.event_flag, 2);
            ExitThread();
        }
        switch (phase) {
        case 1:
            result = func_0027C(&pad);
            if (result > 0) {
                func_01A90(0, 0);
                pad.connected = 1;
                phase = 2;
                pad.retry = 0;
            } else if (result < 0) {
                phase = 3;
            }
            break;
        case 2:
            if (func_0064C(&pad) < 0) {
                phase = 3;
                pad.state = 0;
            }
            break;
        case 3:
            func_006C8(&pad);
            break;
        }
        if (phase == 2)
            func_01170(&pad);
    }
}

/* 0x0027c: one step of the setup. Returns 1 when the setup is complete, -1 when it failed
   for good (ten failures in a row, or an unknown mode at the end), 0 otherwise. Jump table
   at 0x1ec0. Note case 0: func_01894 is given two null pointers and stores through them. */
s32 func_0027C(Pad *pad)
{
    u8 old = pad->step;
    s32 i;

    switch (pad->step) {
    case 0:
        func_01894(&pad->mode, 0, 0);
        pad->running = 1;
        if (func_007F8(pad) != 0) {
            pad->step++;
        } else {
            pad->retry++;
            if (pad->retry >= 10)
                pad->step = 13;
        }
        break;
    case 1:
        if (func_00924(pad) != 0) {
            pad->step++;
        } else {
            pad->retry++;
            if (pad->retry >= 10)
                return -1;
        }
        break;
    case 2:
        if (pad->x48 == 0) {
            pad->step++;
            break;
        }
        pad->mode_index = 0;
        pad->mode_lock = 0;
        if (func_009F8(pad) != 0) {
            pad->step++;
        } else {
            pad->retry++;
            if (pad->retry >= 10)
                return -1;
        }
        break;
    case 3:
        if (func_00A8C(pad) != 0) {
            pad->index++;
            if (pad->index >= pad->act_count) {
                pad->index = 0;
                pad->step++;
            }
        } else {
            pad->retry++;
            if (pad->retry >= 10)
                return -1;
        }
        break;
    case 4:
        if (func_00B84(pad) != 0) {
            pad->index++;
            if (pad->index >= pad->comb_count) {
                pad->index = 0;
                pad->step++;
            }
        } else {
            pad->retry++;
            if (pad->retry >= 10)
                return -1;
        }
        break;
    case 5:
        if (func_00C7C(pad) != 0) {
            if (pad->mode_table[pad->index] == 4)
                pad->flags |= 1;
            else if (pad->mode_table[pad->index] == 7)
                pad->flags |= 2;
            else
                pad->flags |= 0x80;
            pad->index++;
            if (pad->index >= pad->mode_count) {
                pad->index = 0;
                pad->step++;
            }
        } else {
            pad->retry++;
            if (pad->retry >= 10)
                return -1;
        }
        break;
    case 6:
        if (pad->flags == 1) {
            pad->mode_index = func_007C0(4, pad->mode_table);
        } else if (pad->flags == 3 || pad->flags == 0x83) {
            pad->mode_index = func_007C0(7, pad->mode_table);
        } else if (pad->flags == 0x81) {
            pad->mode_index = func_007C0(4, pad->mode_table);
            pad->act_count = 0;
        } else {
            pad->step = 12;
            break;
        }
        pad->mode_lock = 3;
        if (func_009F8(pad) != 0) {
            pad->step++;
        } else {
            pad->retry++;
            if (pad->retry >= 10)
                return -1;
        }
        break;
    case 7:
        pad->act_align[0] = 0;
        pad->act_align[1] = 1;
        for (i = 2; i < 6; i++)
            pad->act_align[i] = 0xff;
        if (func_00D40(pad) != 0) {
            if (pad->x45 & 2)
                pad->step++;
            else
                pad->step = 12;
        } else {
            pad->retry++;
            if (pad->retry >= 10)
                return -1;
        }
        break;
    case 8:
    case 11:
        if (func_00DC8(pad) != 0) {
            pad->step++;
        } else {
            pad->retry++;
            if (pad->retry >= 10)
                return -1;
        }
        break;
    case 9:
        pad->x86[0] = 0xff;
        pad->x86[1] = 0xff;
        pad->x86[2] = 3;
        pad->x86[3] = 0;
        if (func_00EA4(pad) != 0) {
            pad->step++;
        } else {
            pad->retry++;
            if (pad->retry >= 10)
                return -1;
        }
        break;
    case 10:
        if (func_00F6C(pad) != 0) {
            pad->index++;
            if (pad->index >= 12) {
                pad->index = 0;
                pad->step++;
            }
        } else {
            pad->retry++;
            if (pad->retry >= 10)
                return -1;
        }
        break;
    case 12:
        if (func_008A0(pad) != 0) {
            pad->step++;
        } else {
            pad->retry++;
            if (pad->retry >= 10)
                return -1;
        }
        break;
    case 13:
        if (func_0071C(pad) != 0) {
            if (pad->mode == 0x41 || pad->mode == 0x73 || pad->mode == 0x79) {
                pad->first_mode = pad->mode;
                return 1;
            }
            return -1;
        } else {
            pad->retry++;
            if (pad->retry >= 10)
                return -1;
        }
        break;
    }
    if (pad->step != old)
        pad->retry = 0;
    return 0;
}

/* 0x0064c: one poll. Returns 1, or -1 when the mode changed or ten polls in a row failed. */
s32 func_0064C(Pad *pad)
{
    s32 old = pad->mode;

    if (func_01018(pad) != 0) {
        pad->retry = 0;
        pad->state = 1;
        if (old != pad->mode)
            return -1;
    } else {
        pad->state = 3;
        pad->retry++;
        if (pad->retry >= 10)
            return -1;
    }
    return 1;
}

/* 0x006c8: shutdown step: tell DBCMAN the pad is gone (if it was told of it), then end the
   thread. */
s32 func_006C8(Pad *pad)
{
    if (pad->connected != 0) {
        if (func_01AD4() < 0)
            return 0;
    }
    func_01138(pad);
    ExitThread();
    return 1;
}

/* 0x0071c: command 0x42 with 5 bytes: learn the mode byte and from it the poll length. */
s32 func_0071C(Pad *pad)
{
    u8 send[8];
    u8 recv[8];
    s32 i;

    pad->send = send;
    pad->recv = recv;
    func_0138C(pad, 0xfa, 5);
    send[0] = 1;
    send[1] = 0x42;
    for (i = 2; i < 5; i++)
        send[i] = 0;
    if (func_014F4(pad) == 0)
        return 0;
    pad->mode = recv[1];
    pad->length = ((pad->mode & 0xf) << 1) + 3;
    return 1;
}

/* 0x007c0: index of `value` among the four words of `table`, or -1. */
s32 func_007C0(u16 value, u16 *table)
{
    s32 i;

    for (i = 0; i < 4; i++) {
        if (table[i] == value)
            return i;
    }
    return -1;
}

/* 0x007f8: command 0x43 with argument 1, in the current poll length. */
s32 func_007F8(Pad *pad)
{
    u8 send[0x20];
    u8 recv[0x20];
    s32 size;
    s32 i;

    pad->send = send;
    pad->recv = recv;
    size = ((pad->mode & 0xf) << 1) + 3;
    func_0138C(pad, 0xfa, size);
    send[0] = 1;
    send[1] = 0x43;
    send[2] = 0;
    send[3] = 1;
    for (i = 4; i < size; i++)
        send[i] = 0;
    return func_014F4(pad) != 0;
}

/* 0x008a0: command 0x43 with argument 0, 9 bytes. */
s32 func_008A0(Pad *pad)
{
    u8 send[16];
    u8 recv[16];
    s32 i;

    pad->send = send;
    pad->recv = recv;
    func_0138C(pad, 0xfa, 9);
    send[0] = 1;
    send[1] = 0x43;
    send[2] = 0;
    send[3] = 0;
    for (i = 4; i < 9; i++)
        send[i] = 0;
    return func_014F4(pad) != 0;
}

/* 0x00924: command 0x45: five bytes of the answer are kept. */
s32 func_00924(Pad *pad)
{
    u8 send[16];
    u8 recv[16];
    s32 i;

    pad->send = send;
    pad->recv = recv;
    func_0138C(pad, 0xfa, 9);
    send[0] = 1;
    send[1] = 0x45;
    for (i = 2; i < 9; i++)
        send[i] = 0;
    if (func_014F4(pad) == 0 || recv[1] != 0xf3)
        return 0;
    pad->x45 = recv[3];
    pad->mode_count = recv[4];
    pad->x48 = recv[5];
    pad->act_count = recv[6];
    pad->comb_count = recv[7];
    return 1;
}

/* 0x009f8: command 0x44 with mode_index and mode_lock. */
s32 func_009F8(Pad *pad)
{
    u8 send[16];
    u8 recv[16];
    s32 i;

    pad->send = send;
    pad->recv = recv;
    func_0138C(pad, 0xfa, 9);
    send[0] = 1;
    send[1] = 0x44;
    send[2] = 0;
    send[3] = pad->mode_index;
    send[4] = pad->mode_lock;
    for (i = 5; i < 9; i++)
        send[i] = 0;
    return func_014F4(pad) != 0;
}

/* 0x00a8c: command 0x46 for entry `index`: four bytes of the answer go to act_info. */
s32 func_00A8C(Pad *pad)
{
    u8 send[16];
    u8 recv[16];
    s32 i;

    pad->send = send;
    pad->recv = recv;
    func_0138C(pad, 0xfa, 9);
    send[0] = 1;
    send[1] = 0x46;
    send[2] = 0;
    send[3] = pad->index;
    for (i = 4; i < 9; i++)
        send[i] = 0;
    if (func_014F4(pad) == 0 || recv[1] != 0xf3)
        return 0;
    pad->act_info[pad->index][0] = recv[5];
    pad->act_info[pad->index][1] = recv[6];
    pad->act_info[pad->index][2] = recv[7];
    pad->act_info[pad->index][3] = recv[8];
    return 1;
}

/* 0x00b84: command 0x47 for entry `index`: four bytes of the answer go to comb_info. */
s32 func_00B84(Pad *pad)
{
    u8 send[16];
    u8 recv[16];
    s32 i;

    pad->send = send;
    pad->recv = recv;
    func_0138C(pad, 0xfa, 9);
    send[0] = 1;
    send[1] = 0x47;
    send[2] = 0;
    send[3] = pad->index;
    for (i = 4; i < 9; i++)
        send[i] = 0;
    if (func_014F4(pad) == 0 || recv[1] != 0xf3)
        return 0;
    pad->comb_info[pad->index][0] = recv[5];
    pad->comb_info[pad->index][1] = recv[6];
    pad->comb_info[pad->index][2] = recv[7];
    pad->comb_info[pad->index][3] = recv[8];
    return 1;
}

/* 0x00c7c: command 0x4c for entry `index`: two bytes of the answer make one mode_table word. */
s32 func_00C7C(Pad *pad)
{
    u8 send[16];
    u8 recv[16];
    s32 i;

    pad->send = send;
    pad->recv = recv;
    func_0138C(pad, 0xfa, 9);
    send[0] = 1;
    send[1] = 0x4c;
    send[2] = 0;
    send[3] = pad->index;
    for (i = 4; i < 9; i++)
        send[i] = 0;
    if (func_014F4(pad) == 0 || recv[1] != 0xf3)
        return 0;
    pad->mode_table[pad->index] = recv[6] + (recv[5] << 8);
    return 1;
}

/* 0x00d40: command 0x4d with the six act_align bytes. */
s32 func_00D40(Pad *pad)
{
    u8 send[16];
    u8 recv[16];
    s32 i;

    pad->send = send;
    pad->recv = recv;
    func_0138C(pad, 0xfa, 9);
    send[0] = 1;
    send[1] = 0x4d;
    send[2] = 0;
    for (i = 3; i < 9; i++)
        send[i] = pad->act_align[i - 3];
    return func_014F4(pad) != 0;
}

/* 0x00dc8: command 0x41: four bytes of the answer are kept if its last byte is 0x5a,
   otherwise they are cleared. */
s32 func_00DC8(Pad *pad)
{
    u8 send[16];
    u8 recv[16];
    s32 i;

    pad->send = send;
    pad->recv = recv;
    func_0138C(pad, 0xfa, 9);
    send[0] = 1;
    send[1] = 0x41;
    for (i = 2; i < 9; i++)
        send[i] = 0;
    if (func_014F4(pad) == 0)
        return 0;
    if (recv[8] == 0x5a) {
        pad->x8a[0] = recv[3];
        pad->x8a[1] = recv[4];
        pad->x8a[2] = recv[5];
        pad->x8a[3] = recv[6];
    } else {
        pad->x8a[0] = 0;
        pad->x8a[1] = 0;
        pad->x8a[2] = 0;
        pad->x8a[3] = 0;
    }
    return 1;
}

/* 0x00ea4: command 0x4f with the four x86 bytes. 1 if the answer ends in 0x5a. */
s32 func_00EA4(Pad *pad)
{
    u8 send[16];
    u8 recv[16];
    s32 i;
    s32 result;

    pad->send = send;
    pad->recv = recv;
    func_0138C(pad, 0xfa, 9);
    send[0] = 1;
    send[1] = 0x4f;
    send[2] = 0;
    send[3] = pad->x86[0];
    send[4] = pad->x86[1];
    send[5] = pad->x86[2];
    send[6] = pad->x86[3];
    for (i = 7; i < 9; i++)
        send[i] = 0;
    if (func_014F4(pad) != 0)
        result = recv[8] == 0x5a;
    else
        result = 0;
    return result;
}

/* 0x00f6c: command 0x40 with `index` and 2. 1 if the answer ends in 0x5a. */
s32 func_00F6C(Pad *pad)
{
    u8 send[16];
    u8 recv[16];
    s32 i;
    s32 result;

    pad->send = send;
    pad->recv = recv;
    func_0138C(pad, 0xfa, 9);
    send[0] = 1;
    send[1] = 0x40;
    send[2] = 0;
    send[3] = pad->index;
    send[4] = 2;
    for (i = 5; i < 9; i++)
        send[i] = 0;
    if (func_014F4(pad) != 0)
        result = recv[8] == 0x5a;
    else
        result = 0;
    return result;
}

/* 0x01018: the poll, command 0x42 in the current length with the actuator bytes from byte 3
   on. The answer is copied to pad->data; for mode 0x79 func_017B8 goes over it first. */
s32 func_01018(Pad *pad)
{
    u8 send[0x20];
    u8 recv[0x20];
    s32 timeout;
    s32 i;

    pad->send = send;
    pad->recv = recv;
    timeout = 0xfa;
    if (pad->x45 & 2)
        timeout = 0x1f4;
    func_0138C(pad, timeout, pad->length);
    send[0] = 1;
    send[1] = 0x42;
    for (i = 2; i < pad->length; i++)
        send[i] = 0;
    for (i = 0; i < 8; i++) {
        send[i + 3] = pad->actuator[i];
        if (pad->length < i + 3)
            break;
    }
    if (func_014F4(pad) == 0)
        return 0;
    if (recv[1] == 0x79)
        func_017B8(recv);
    pad->mode = recv[1];
    memcpy(pad->data, recv, pad->length);
    return 1;
}

/* 0x01138: the thread is about to end. */
s32 func_01138(Pad *pad)
{
    pad->running = 0;
    func_018C0();
    ClearEventFlag(pad->event_flag, 0);
    return 1;
}

/* 0x01170: fill the report and send it to the EE (func_01AFC), to offset 0 or 1 by turns.
   While polling works the report carries the answer's data bytes (for mode 0x41 its two
   button bytes repacked) followed by the four mask bytes of the mode. */
s32 func_01170(Pad *pad)
{
    s32 state = 0;
    PadReport *report = &pad->report;
    s32 side;
    s32 size;
    s32 i;
    s32 j;

    side = pad->frame % 2;
    report->frame = pad->frame++;
    report->state = pad->state;
    if (pad->state == 1) {
        for (i = 0; i < 32; i++)
            report->data[i] = 0;
        size = (pad->mode & 0xf) << 1;
        report->transfer_ok = pad->transfer_ok;
        report->x03 = 4;
        report->length = size + 4;
        report->data_length = size;
        CpuSuspendIntr(&state);
        if (pad->mode == 0x41) {
            report->data[0] = (pad->data[3] & 1) | ((pad->data[3] & 0xf8) >> 2) | (pad->data[4] << 6);
            report->data[1] = pad->data[4] >> 2;
            i = 2;
        } else {
            for (i = 0; i < size; i++)
                report->data[i] = pad->data[i + 3];
        }
        CpuResumeIntr(state);
        switch (pad->mode) {
        case 0x41:
            for (j = 0; j < 4; j++)
                report->data[i++] = mask_41[j];
            break;
        case 0x73:
            for (j = 0; j < 4; j++)
                report->data[i++] = mask_73[j];
            break;
        case 0x79:
            for (j = 0; j < 4; j++)
                report->data[i++] = mask_79[j];
            break;
        default:
            return -1;
        }
    }
    func_01AFC(side, report);
    return 1;
}

/* 0x0138c: fill the SIO2 transfer record for one command of `size` bytes each way; the
   port settings are derived from `timeout` (0xfa or 0x1f4). The first control word is
   filled through a pointer (retail keeps its address in a register), the command word
   through bit fields. */
void func_0138C(Pad *pad, s32 timeout, s32 size)
{
    Sio2Ctrl1 *ctrl1 = &pad->transfer.ctrl1[0];

    ctrl1->b0 = 20 / (1000 / timeout);
    ctrl1->b1 = 20 / (1000 / timeout);
    ctrl1->b2 = 96000 / timeout / 2;
    ctrl1->b3 = 0xff;
    pad->transfer.ctrl2[0].b2 = 3;
    pad->transfer.ctrl2[0].w0 = 40 / (1000 / timeout);
    pad->transfer.ctrl2[0].f24 = 1;
    pad->transfer.send_size = size;
    pad->transfer.recv_size = size;
    pad->transfer.send = pad->send;
    pad->transfer.recv = pad->recv;
    pad->transfer.command[0].f.port = 0;
    pad->transfer.command[0].f.f6 = 1;
    pad->transfer.command[0].f.send_length = size;
    pad->transfer.command[0].f.recv_length = size;
    pad->transfer.command[1].word = 0;
}

/* 0x014f4: run the transfer. Returns 1 (and sets transfer_ok) when bits 14 and 15 of the
   status are clear. */
s32 func_014F4(Pad *pad)
{
    s32 result;

    sio2_pad2_transfer_init();
    sio2_transfer2(&pad->transfer);
    sio2_transfer_reset3();
    if (((pad->transfer.stat6c >> 14) & 3) == 0) {
        pad->transfer_ok = 1;
        result = 1;
    } else {
        pad->transfer_ok = 0;
        result = 0;
    }
    return result;
}

/* 0x01550: answers 4 and the mode found by the setup. */
s32 func_01550(s32 *size, s32 *value)
{
    *value = pad.first_mode;
    *size = 4;
    return 1;
}

/* 0x01570: answers one byte, the state. */
s32 func_01570(s32 *size, u8 *value)
{
    *size = 1;
    *value = pad.state;
    return 1;
}

/* 0x01590: answers the four mask bytes of the current mode. */
s32 func_01590(s32 *size, u8 *value)
{
    s32 i;

    *size = 4;
    switch (pad.mode) {
    case 0x41:
        for (i = 0; i < 4; i++)
            value[i] = mask_41[i];
        return 1;
    case 0x73:
        for (i = 0; i < 4; i++)
            value[i] = mask_73[i];
        return 1;
    case 0x79:
        for (i = 0; i < 4; i++)
            value[i] = mask_79[i];
        break;
    default:
        return -1;
    }
    return 1;
}

/* 0x0166c: answers one byte for the current mode. */
s32 func_0166C(s32 *size, u8 *value)
{
    *size = 1;
    switch (pad.mode) {
    case 0x41:
        if (pad.act_count != 0)
            *value = value_73[0];
        else
            *value = value_41[0];
        break;
    case 0x73:
        if (pad.act_count != 0)
            *value = value_73[0];
        else
            *value = value_41[0];
        break;
    case 0x79:
        *value = value_79[0];
        break;
    default:
        return -1;
    }
    return 1;
}

/* What func_0171C is given: the word at +4 is the index of a kind byte inside `data`. */
typedef struct {
    s32 x00;
    s32 kind_at;
    u8 data[1];
} ActuatorRequest;

/* 0x0171c: set the first two actuator bytes from a request (kind 1, 2 or 3). Retail copies
   the request pointer into a second register before the first test and uses the copy only
   for kind 3. The copy `r` is written where it matches (before the test); with the copy made
   after the test, or without it, the compiler uses one register throughout. */
s32 func_0171C(void *unused, ActuatorRequest *request)
{
    ActuatorRequest *r;

    r = request;
    if (pad.act_count == 0)
        return -1;
    if (request->data[request->kind_at] == 1) {
        pad.actuator[0] = request->data[0] & 1;
    } else if (request->data[request->kind_at] == 2) {
        pad.actuator[1] = request->data[0];
    } else if (request->data[request->kind_at] == 3) {
        pad.actuator[0] = r->data[0] & 1;
        pad.actuator[1] = (r->data[0] >> 1) | (r->data[1] << 7);
    } else {
        return -1;
    }
    return 1;
}

/* 0x017b8: for each of 12 bits of the answer's bytes 3 and 4 (inverted): make the byte that
   belongs to it non-zero when the bit is set and zero when it is clear. */
void func_017B8(u8 *data)
{
    s32 i;
    u16 bits = ~((data[4] << 4) | (data[3] >> 4));

    for (i = 0; i < 12; i++) {
        if ((bits >> i) & 1) {
            if (data[button_byte[i]] == 0)
                data[button_byte[i]] = 1;
        } else {
            if (data[button_byte[i]] != 0)
                data[button_byte[i]] = 0;
        }
    }
}

/* 0x01850: register with SIO2D under the given name. */
void func_01850(s32 thread, s32 a, s32 b, const char *name)
{
    device.port = 0;
    device.id = 0;
    device.attached = 0;
    device.thread = thread;
    sio2d_device.name = name;
    sio2d_6(&sio2d_device);
}

/* 0x01894 */
void func_01894(u8 *id, s32 *b, s32 *c)
{
    *id = device.id;
    *b = device.x08;
    *c = device.x0c;
}

/* 0x018c0 */
void func_018C0(void)
{
    sio2d_10(device.port);
    device.attached = 0;
}

/* 0x018f4: SIO2D callback: 1 if the device on `port` is one this driver takes (nothing
   attached yet, sio2d_9 answers 0 for 1 and 2, and its id is 0x41, 0x73 or 0x79). */
s32 func_018F4(s32 port)
{
    s32 id;

    if (device.attached != 0)
        return 0;
    if (sio2d_9(port, 1) != 0)
        return 0;
    if (sio2d_9(port, 2) != 0)
        return 0;
    id = sio2d_9(port, 0);
    if (id == 0x41 || id == 0x73 || id == 0x79)
        return 1;
    return 0;
}

/* 0x01980: SIO2D callback: take the device on `port` and start the thread. */
s32 func_01980(s32 port)
{
    device.port = port;
    device.id = sio2d_9(port, 0);
    device.x08 = 0;
    device.attached = 1;
    func_000A0();
    StartThread(device.thread, 0);
    return 1;
}

void func_01B30(void);
void func_01B38(void);
void func_01B40(void);
s32 func_01B60(s32 socket, u32 command, void *c, void *d);
s32 func_01B94(s32 socket, u32 command, void *a, void *b, void *c, void *d);
s32 func_01BCC(s32 socket, u32 command, void *a, void *b);

/* 0x019e0: register a socket with DBCMAN (export 4): id 1, 0, and the table of six
   functions. Returns 1 if DBCMAN gave a socket number. */
s32 func_019E0(void)
{
    s32 info[3];
    s32 i;

    for (i = 0; i < 16; i++)
        dbc_functions[i] = 0;
    dbc_functions[0] = func_01B30;
    dbc_functions[1] = func_01B38;
    dbc_functions[2] = func_01B40;
    dbc_functions[3] = func_01B60;
    dbc_functions[4] = func_01B94;
    dbc_functions[5] = func_01BCC;
    info[0] = 1;
    info[1] = 0;
    info[2] = (s32)dbc_functions;
    dbc_socket = dbcman_4(info);
    return dbc_socket >= 0;
}

/* 0x01a90: tell DBCMAN the socket is connected (export 6) at port `a`, slot `b`, with an
   empty name. */
s32 func_01A90(s32 a, s32 b)
{
    struct {
        s32 port;
        s32 slot;
        u8 name[16];
    } info;
    s32 result;

    info.port = a;
    info.slot = b;
    info.name[0] = 0;
    result = dbcman_6(dbc_socket, &info);
    if (result < 0)
        return result;
    return 1;
}

/* 0x01ad4: tell DBCMAN the socket is disconnected (export 7). */
s32 func_01AD4(void)
{
    return dbcman_7(dbc_socket);
}

/* 0x01afc: send 0x80 bytes to the EE through DBCMAN (export 8). */
s32 func_01AFC(s32 offset, void *data)
{
    return dbcman_8(dbc_socket, offset, data, 0x80);
}

/* 0x01b30: DBCMAN function 0, empty. */
void func_01B30(void)
{
}

/* 0x01b38: DBCMAN function 1, empty. */
void func_01B38(void)
{
}

/* 0x01b40: DBCMAN function 2: shut down. */
void func_01B40(void)
{
    func_000F0();
}

/* 0x01b60: DBCMAN function 3. */
s32 func_01B60(s32 socket, u32 command, void *c, void *d)
{
    return func_01BFC(command, 0, 0, c, d);
}

/* 0x01b94: DBCMAN function 4. */
s32 func_01B94(s32 socket, u32 command, void *a, void *b, void *c, void *d)
{
    return func_01BFC(command, a, b, c, d);
}

/* 0x01bcc: DBCMAN function 5. */
s32 func_01BCC(s32 socket, u32 command, void *a, void *b)
{
    return func_01BFC(command, a, b, 0, 0);
}

/* 0x01bfc: carry out a command word: top byte 1, then a group (1, 2 or 3) and a number in
   the low 14 bits. Returns -1 for a wrong top byte, -2 for an unknown group, -3 for an
   unknown number, otherwise what the function returns. */
s32 func_01BFC(u32 command, void *a, void *b, void *c, void *d)
{
    if ((command >> 24) != 1)
        return -1;
    switch ((u8)(command >> 16)) {
    case 1:
        switch (command & 0x3fff) {
        case 2:
            return func_01550(c, d);
        case 12:
            return func_01570(c, d);
        default:
            return -3;
        }
    case 2:
        switch (command & 0x3fff) {
        case 2:
            return func_01590(c, d);
        default:
            return -3;
        }
    case 3:
        switch (command & 0x3fff) {
        case 2:
            return func_0166C(c, d);
        case 11:
            return func_0171C(a, b);
        default:
            return -3;
        }
    default:
        return -2;
    }
}
