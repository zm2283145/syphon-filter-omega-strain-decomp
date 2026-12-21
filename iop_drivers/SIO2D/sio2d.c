/*
 * SIO2D.IRX ("sio2d", exports library "sio2d" 2.3) - device layer above SIO2MAN used by the
 * DBCMAN / DS2U / MC2 drivers. Hand-written from the disassembly; SIO2D.m2c.c is the machine draft.
 *
 * MATCHED UNLINKED: 25 of the 26 functions compile to retail's bytes with IOP GCC 2.8.1 at -O0 -G0 and
 * iop-as without -g, checked on 2026-12-20 with
 *     try_match.py SIO2D iop_drivers/SIO2D/sio2d.c --flags "-O0" --as-flags "-O2"
 * (functions only; tables and strings are not rebuilt and nothing is linked). Retail code is
 * unoptimised: every local lives on the stack, which is why some statements look redundant.
 * The exception is the empty function at 0x18fc, which is two instructions in retail and so was
 * not built with these settings.
 */
typedef unsigned char u8;
typedef unsigned int u32;
typedef int s32;

extern s32 printf(const char *format, ...);
extern s32 Kprintf(const char *format, ...);
extern void *memcpy(void *dest, const void *src, u32 size);
extern s32 RegisterLibraryEntries(void *exports);
extern s32 CreateThread(void *param);
extern s32 StartThread(s32 thread, void *arg);
extern s32 CreateSema(void *param);
extern s32 SignalSema(s32 sema);
extern s32 WaitSema(s32 sema);
extern s32 WaitVblankEnd(void);
extern s32 sio2_transfer2(void *transfer);
extern s32 sio2_pad2_transfer_init(void);
extern s32 sio2_mc2_transfer_init(void);
extern s32 sio2_transfer_reset3(void);
extern s32 SecrAuthCard(s32 port, s32 slot, s32 count);

typedef struct Sio2dDriver Sio2dDriver;
typedef struct Sio2dDevice Sio2dDevice;

struct Sio2dDriver {
    u32 unk00, unk04, unk08;
    s32 (*probe)(Sio2dDevice *device);     /* 0x0c */
    s32 (*attach)(Sio2dDevice *device);    /* 0x10 */
    u32 unk14[5];
    s32 type;                              /* 0x28: 1 or 2 */
};

struct Sio2dDevice {
    s32 port;                              /* 0x00 */
    s32 slot;                              /* 0x04 */
    s32 id;                                /* 0x08 */
    u32 unk0c;
    s32 attached;                          /* 0x10 */
    Sio2dDriver *driver;                   /* 0x14 */
};

/* Command word written to regdata[]: port, mode bits and the two lengths. */
typedef struct {
    u32 port : 2;
    u32 unk2 : 2;
    u32 unk4 : 1;
    u32 unk5 : 1;
    u32 unk6 : 2;
    u32 in_length : 9;
    u32 unk17 : 1;
    u32 out_length : 9;
} Sio2Command;

/* Bit 13 of the status word read back after a transfer. */
typedef struct {
    u32 low : 13;
    u32 timeout : 1;
} Sio2Status;

/* The transfer block handed to sio2man (same layout as in sio2man.c). */
typedef struct {
    u32 stat6c;
    u32 port_ctrl1[4];
    u32 port_ctrl2[4];
    u32 stat70;
    Sio2Command regdata[16];
    u32 stat74;
    s32 in_size;
    s32 out_size;
    u8 *in;
    u8 *out;
    void *in_dma_addr;
    s32 in_dma_size;
    s32 in_dma_count;
    void *out_dma_addr;
    s32 out_dma_size;
    s32 out_dma_count;
} Sio2Transfer;

/* Port settings kept beside each transfer block: one control-1 word as four bytes and one
   control-2 word built from bit fields. */
typedef struct {
    u8 b0, b1, b2, b3;
} Sio2Ctrl1;
typedef struct {
    u32 low : 16;
    u32 mid : 8;
    u32 high : 2;
} Sio2Ctrl2;
typedef struct {
    Sio2Ctrl1 ctrl1;
    Sio2Ctrl2 ctrl2;
} Sio2Port;

extern u8 D_018B0[];                       /* export table "sio2d" */
const char refresh_message[48] = "sio2drv: Refresh request from EE\n";   /* @0x1af0 refresh_message */
s32 poll_counter = 0;                      /* @0x1b38 poll_counter */
s32 next_card_id = 1;                      /* @0x1b3c next_card_id */
u32 pad_query_size = 5;                    /* @0x1b40 pad_query_size */
extern u8 D_01B44[];                       /* pad query command bytes: 01 42 00 00 05 ... */

s32 initialised;                           /* @0x1c60 initialised */
s32 driver_count;                          /* @0x1c68 driver_count */
Sio2dDriver *drivers[32];                  /* @0x1c70 drivers */
Sio2dDevice devices[4][4];                 /* @0x1cf0 devices */
s32 auth_sema;                             /* @0x1e70 auth_sema */
Sio2Transfer pad_transfer;                 /* @0x1e80 pad_transfer */
u8 pad_in[0x100];                          /* @0x1f18 pad_in */
u8 pad_out[0x100];                         /* @0x2018 pad_out */
Sio2Port pad_port;                         /* @0x2118 pad_port */
Sio2Transfer card_transfer;                /* @0x2120 card_transfer */
Sio2Port card_port;                        /* @0x21b4 card_port */
u8 card_in[0x630];                         /* @0x21c0 card_in (DMA source) */
u8 card_out[0x100];                        /* @0x27f0 card_out */

s32 sio2d_export11(s32 port, s32 slot, u8 *command, u8 *reply, u32 size);
s32 func_009B4(s32 port, s32 slot);
void func_010F0(void);
s32 func_012D0(s32 port, s32 slot, u8 *command, u32 size);
void func_01458(void);
s32 func_0148C(s32 port, s32 slot, u8 *reply);
s32 func_01590(s32 port, s32 slot, u8 *command, u32 size, u32 reply_size);
s32 func_0176C(s32 port, s32 slot, u8 *reply, u32 size);
s32 func_017F4(s32 port, s32 slot, u8 *command, u32 size, u32 reply_size);
s32 sio2d_export4(void);
s32 sio2d_export5(void);

/* 0x00000: export 8. Copies a device's port and slot into two bytes. */
s32 sio2d_export8(void *handle, u8 *out)
{
    Sio2dDevice *device = handle;
    out[0] = device->port;
    out[1] = device->slot;
    return 1;
}

/* 0x00070: export 9. */
s32 sio2d_export9(void *handle, s32 type)
{
    Sio2dDevice *device = handle;
    switch (type) {
    case 0:
        return device->id;
    case 1:
        return device->port;
    case 2:
        return device->slot;
    default:
        printf("Sio2d: invalid type\n");
        break;
    }
    return 0;
}

/* 0x0014c: export 10. Detaches a device from its driver. */
s32 sio2d_export10(void *handle)
{
    Sio2dDevice *device = handle;
    device->driver = 0;
    device->attached = 0;
    return 1;
}

/* 0x006b8: export 7. Removes a registered driver. */
s32 sio2d_export7(Sio2dDriver *driver)
{
    s32 i;
    for (i = 0; i < driver_count; i++) {
        if (drivers[i] == driver) {
            drivers[i] = 0;
            return 1;
        }
    }
    return 0;
}

/* 0x0076c: clears the driver table. */
void func_0076C(void)
{
    s32 i;
    driver_count = 32;
    for (i = 0; i < driver_count; i++)
        drivers[i] = 0;
}

/* 0x007ec: is a driver of this type registered? */
s32 func_007EC(s32 type)
{
    s32 i;
    for (i = 0; i < driver_count; i++) {
        if (drivers[i] != 0 && drivers[i]->type == type)
            return 1;
    }
    return 0;
}

/* 0x00198: offer a device to every registered driver of the given type. */
s32 func_00198(Sio2dDevice *device, s32 type)
{
    s32 i;
    for (i = 0; i < driver_count; i++) {
        if (drivers[i] != 0) {
            if (drivers[i]->type != type)
                continue;
            if (drivers[i]->probe == 0)
                continue;
            if (drivers[i]->probe(device) == 1) {
                if (drivers[i]->attach == 0)
                    continue;
                if (drivers[i]->attach(device) == 1) {
                    if (device->driver == 0)
                        device->driver = drivers[i];
                    else
                        Kprintf("sio2ProbAttach: ERROR\n");
                    return 1;
                }
            }
        }
    }
    return 0;
}

/* 0x003ac: export 6. Registers a driver and probes the ports it can serve. */
s32 sio2d_export6(Sio2dDriver *driver)
{
    s32 i;
    s32 result;
    s32 port;
    s32 slot;
    Sio2dDevice *device;
    u8 reply[32];

    result = 0;
    for (i = 0; i < driver_count; i++) {
        if (drivers[i] == 0) {
            drivers[i] = driver;
            result = 1;
            break;
        }
    }
    if (result == 0)
        return 0;
    if (driver->type == 1) {
        for (port = 0; port < 2; port++) {
            slot = 0;
            device = &devices[port][slot];
            if (device->attached == 0) {
                result = sio2d_export11(port, slot, D_01B44, reply, pad_query_size);
                if (result > 0) {
                    device->id = reply[1];
                    if (func_00198(device, 1) == 1) {
                        device->attached = 1;
                        break;
                    }
                }
            }
        }
    }
    if (driver->type == 2) {
        for (port = 2; port < 4; port++) {
            slot = 0;
            device = &devices[port][slot];
            result = func_009B4(port, slot);
            if (result != 0) {
                device->id = next_card_id;
                if (func_00198(device, 2) == 1) {
                    next_card_id++;
                    device->attached = 1;
                }
            }
        }
    }
    return 1;
}

/* 0x008b4: one pad-port exchange; the caller already owns the port. */
s32 func_008B4(s32 port, s32 slot, u8 *command, u8 *reply, u32 size)
{
    s32 result;
    func_012D0(port, slot, command, size);
    func_01458();
    result = func_0148C(port, slot, reply);
    return result;
}

/* 0x00930: export 11. One pad-port exchange with the port taken and released around it. */
s32 sio2d_export11(s32 port, s32 slot, u8 *command, u8 *reply, u32 size)
{
    s32 result;
    sio2_pad2_transfer_init();
    func_012D0(port, slot, command, size);
    func_01458();
    result = func_0148C(port, slot, reply);
    sio2_transfer_reset3();
    return result;
}

/* 0x009b4: probe a memory card port with command 81 F3. Non-zero when a card answered. */
s32 func_009B4(s32 port, s32 slot)
{
    u8 command[8];
    u8 reply[16];
    u32 size;
    u32 reply_size;
    s32 result;

    command[0] = 0x81;
    command[1] = 0xF3;
    size = 2;
    reply_size = 5;
    func_01590(port, slot, command, size, reply_size);
    result = func_017F4(port, slot, command, size, reply_size);
    result = func_0176C(port, slot, reply, reply_size);
    return result;
}

/* 0x00a7c: polling thread. Once per vertical blank it looks at one port in turn (a pad port
   every half second, a card port in between) and offers new devices to the drivers. */
s32 func_00A7C(void)
{
    s32 port;
    s32 slot;
    Sio2dDevice *device;
    u8 reply[32];
    s32 result;

    while (1) {
        WaitVblankEnd();
        switch (poll_counter % 60) {
        case 0:
            port = 0;
            break;
        case 15:
            port = 2;
            break;
        case 30:
            port = 1;
            break;
        case 45:
            port = 3;
            break;
        default:
            break;
        }
        device = &devices[port][slot];
        switch (poll_counter % 60) {
        case 0:
        case 30:
            if (func_007EC(1) == 0)
                break;
            if (device->attached == 0) {
                result = sio2d_export11(port, slot, D_01B44, reply, pad_query_size);
                if (result > 0) {
                    device->id = reply[1];
                    if (func_00198(device, 1) == 1)
                        device->attached = 1;
                }
            }
            break;
        case 15:
        case 45:
            if (func_007EC(2) == 0)
                break;
            if (device->attached == 0) {
                result = func_009B4(port, slot);
                if (result != 0) {
                    device->id = next_card_id;
                    if (func_00198(device, 2) == 1) {
                        next_card_id++;
                        device->attached = 1;
                    }
                }
            }
            break;
        default:
            break;
        }
        poll_counter++;
    }
    return 1;
}

/* 0x00dc0: module entry and export 0. */
s32 func_00DC0(void)
{
    initialised = 0;
    if (RegisterLibraryEntries(D_018B0) != 0) {
        printf("sio2d: RegisterLibraryEntries Faild\n");
        return 1;
    }
    sio2d_export4();
    return 0;
}

/* 0x00e28: export 4. (Re)initialises the tables and starts the polling thread. */
s32 sio2d_export4(void)
{
    s32 port;
    s32 slot;
    Sio2dDevice *device;
    s32 thread;
    struct {
        u32 attr, option;
        void (*entry)(void *);
        u32 stack_size, priority;
    } thread_param;
    struct {
        u32 attr, option;
        s32 initial, max;
    } sema_param;

    if (initialised == 1) {
        printf(refresh_message);
        sio2d_export5();
    }
    func_0076C();
    func_010F0();
    for (port = 0; port < 4; port++) {
        for (slot = 0; slot < 4; slot++) {
            device = &devices[port][slot];
            device->port = port;
            device->slot = slot;
            device->driver = 0;
            device->attached = 0;
        }
    }
    sema_param.attr = 0;
    sema_param.initial = 1;
    sema_param.max = 0x40;
    auth_sema = CreateSema(&sema_param);
    thread_param.attr = 0x02000000;
    thread_param.entry = (void (*)(void *))func_00A7C;
    thread_param.priority = 0x2E;
    thread_param.stack_size = 0x500;
    thread = CreateThread(&thread_param);
    if (thread != 0)
        StartThread(thread, 0);
    else
        return 0;
    initialised = 1;
    return 1;
}

/* 0x01004: export 5. Marks the driver as not initialised; the thread is left running. */
s32 sio2d_export5(void)
{
    if (initialised == 0)
        return 1;
    initialised = 0;
    return 1;
}

/* 0x0104c: export 3. */
s32 func_0104C(void)
{
    return 1;
}

/* 0x01070: export 12. Memory card authentication, one caller at a time. */
s32 sio2d_export12(s32 port, s32 slot, s32 count)
{
    s32 result;
    WaitSema(auth_sema);
    result = SecrAuthCard(port, slot, count);
    SignalSema(auth_sema);
    return result;
}

/* 0x010f0: default port settings for the pad and the card transfer blocks. */
void func_010F0(void)
{
    pad_transfer.in = pad_in;
    pad_transfer.out = pad_out;
    pad_transfer.in_size = 0;
    pad_transfer.out_size = 0;
    pad_port.ctrl1.b0 = 5;
    pad_port.ctrl1.b1 = 5;
    pad_port.ctrl1.b2 = 0xC0;
    pad_port.ctrl1.b3 = 0xFF;
    pad_port.ctrl2.low = 0x14;
    pad_port.ctrl2.mid = 2;
    pad_port.ctrl2.high = 0;
    card_port.ctrl1.b0 = 5;
    card_port.ctrl1.b1 = 4;
    card_port.ctrl1.b2 = 2;
    card_port.ctrl1.b3 = 0xFF;
    card_port.ctrl2.low = 0xFFFF;
    card_port.ctrl2.mid = 5;
    card_port.ctrl2.high = 0;
}

/* 0x01204: replace the pad port settings. Not called inside this module. */
s32 func_01204(Sio2Ctrl1 *ctrl1, Sio2Ctrl2 *ctrl2)
{
    pad_port.ctrl1.b0 = ctrl1->b0;
    pad_port.ctrl1.b1 = ctrl1->b1;
    pad_port.ctrl2.low = ctrl2->low;
    pad_port.ctrl2.mid = ctrl2->mid;
    pad_port.ctrl2.high = ctrl2->high;
    return 1;
}

/* 0x012d0: fill the pad transfer block for one command. */
s32 func_012D0(s32 port, s32 slot, u8 *command, u32 size)
{
    pad_transfer.in_size = 0;
    pad_transfer.out_size = 0;
    pad_transfer.out_dma_addr = 0;
    pad_transfer.in_dma_addr = 0;
    pad_transfer.port_ctrl1[port] = *(u32 *)&pad_port.ctrl1;
    pad_transfer.port_ctrl2[port] = *(u32 *)&pad_port.ctrl2;
    pad_transfer.regdata[0].port = port;
    pad_transfer.regdata[0].unk6 = 1;
    pad_transfer.regdata[0].in_length = size;
    pad_transfer.regdata[0].out_length = size;
    *(u32 *)&pad_transfer.regdata[1] = 0;
    memcpy(pad_transfer.in, command, size);
    pad_transfer.in_size = size;
    pad_transfer.out_size = size;
    return 1;
}

/* 0x01458: run the pad transfer block. */
void func_01458(void)
{
    sio2_transfer2(&pad_transfer);
}

/* 0x0148c: copy the reply out; 0 when the status word reports a failure. */
s32 func_0148C(s32 port, s32 slot, u8 *reply)
{
    s32 i;
    s32 index;

    index = 0;
    for (i = 0; i < pad_transfer.out_size; i++)
        reply[i] = pad_transfer.out[i];
    if (((Sio2Status *)&pad_transfer.stat6c)->timeout == 1)
        return 0;
    if ((0x10000 << index) & pad_transfer.stat6c)
        return 0;
    return pad_transfer.out_size;
}

/* 0x01590: fill the card transfer block for one command. */
s32 func_01590(s32 port, s32 slot, u8 *command, u32 size, u32 reply_size)
{
    card_transfer.in_dma_addr = card_in;
    card_transfer.out_dma_addr = card_out;
    card_transfer.out_dma_size = 0x24;
    card_transfer.in_dma_size = 0x24;
    card_transfer.in_dma_count = 0;
    card_transfer.port_ctrl1[port] = *(u32 *)&card_port.ctrl1;
    card_transfer.port_ctrl2[port] = *(u32 *)&card_port.ctrl2;
    *(u32 *)&card_transfer.regdata[0] = 0;
    card_transfer.regdata[0].port = port;
    card_transfer.regdata[0].unk6 = 1;
    card_transfer.regdata[0].unk4 = 1;
    card_transfer.regdata[0].unk5 = 1;
    card_transfer.regdata[0].out_length = reply_size;
    card_transfer.regdata[0].in_length = reply_size & 0x1FF;
    memcpy(card_in, command, size);
    card_transfer.in_dma_count = 1;
    card_transfer.out_dma_count = 1;
    *(u32 *)&card_transfer.regdata[1] = 0;
    return 1;
}

/* 0x0176c: copy the card reply; 1 when its fourth byte is 0x2B. */
s32 func_0176C(s32 port, s32 slot, u8 *reply, u32 size)
{
    s32 result;
    memcpy(reply, card_out, size);
    if (reply[3] == 0x2B)
        result = 1;
    else
        result = 0;
    return result;
}

/* 0x017f4: run the card transfer block, up to five attempts. */
s32 func_017F4(s32 port, s32 slot, u8 *command, u32 size, u32 reply_size)
{
    s32 i;
    for (i = 0; i < 5; i++) {
        sio2_mc2_transfer_init();
        sio2_transfer2(&card_transfer);
        sio2_transfer_reset3();
        if ((pad_transfer.stat6c & 0xF000) == 0x1000)
            return 1;
    }
    return 0;
}

/* 0x018fc: empty function used for exports 1 and 2. */
void func_018FC(void)
{
}
