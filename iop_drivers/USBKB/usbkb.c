/*
 * USBKB.IRX ("USB_Keyboard_Driver" 2.2, prints "USB Keyboard Driver 1.03") - the USB keyboard
 * class driver the game loads. It registers with USBD, keeps one record per keyboard and
 * serves the EE through SIF RPC service 0x80000211. Hand-written from the disassembly, in
 * address order.
 * Compiler: Sony's IOP GCC 2.8.1, cc1 -O2 -G0 and no -msoft-float; assembler iop-as without -g.
 * Checked with: try_match.py USBKB iop_drivers/USBKB/usbkb.c --as-flags "-O2"  (function by
 * function, not linked) and link_module.py with the same arguments (iop_drivers/tools).
 * DRIVER_DECOMP_STATUS.md has the current totals.
 *
 * WARNING: Functions marked NOT MATCHED are unverified readings of the disassembly. Only
 * byte-matched functions are checked. Do not rely on unmatched functions for behaviour.
 *
 * Names. The module has no symbols. The function names in the comments, the structure
 * members and the macro `err` follow Sony's own sample driver of the same family
 * (sce/iop/sample/usb/usbkeybd in SDK 3.0.3, read-only reference on this PC) wherever the
 * retail code does the same thing, and the module's own strings ("set_led_status",
 * "clear_rbuf", "resident_flag", "lmode") where it has them. Everything else is descriptive.
 * The retail module is NOT that sample: it has three more RPC functions (4, 5, 6), takes
 * the number of keyboards and a debug level from its arguments, keeps port locations, and
 * handles a full ring buffer differently. Every function here was read from the retail
 * disassembly.
 */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int s32;

extern s32 printf(const char *format, ...);
extern s32 strcmp(const char *a, const char *b);
extern s32 strtol(const char *text, char **end, s32 base);
extern s32 CpuSuspendIntr(s32 *state);
extern s32 CpuResumeIntr(s32 state);
extern void *AllocSysMemory(s32 mode, s32 size, void *address);
extern s32 FreeSysMemory(void *memory);
extern s32 CreateThread(void *param);
extern s32 DeleteThread(s32 thread);
extern s32 StartThread(s32 thread, void *arg);
extern s32 TerminateThread(s32 thread);
extern s32 GetThreadId(void);
extern void sceSifInitRpc(s32 mode);
extern void sceSifSetRpcQueue(void *queue, s32 thread);
extern void sceSifRegisterRpc(void *serve, u32 id, void *(*function)(u32, void *, s32), void *buffer,
                              void *cancel, void *cancel_buffer, void *queue);
extern void sceSifRpcLoop(void *queue);
extern void *sceSifRemoveRpc(void *serve, void *queue);
extern void *sceSifRemoveRpcQueue(void *queue);
extern s32 sceUsbdRegisterLdd(void *ops);
extern s32 sceUsbdUnregisterLdd(void *ops);
extern void *sceUsbdScanStaticDescriptor(s32 dev_id, void *ptr, u8 type);
extern s32 sceUsbdGetDeviceLocation(s32 dev_id, u8 *locations);
extern s32 sceUsbdSetPrivateData(s32 dev_id, void *priv);
extern void *sceUsbdGetPrivateData(s32 dev_id);
extern s32 sceUsbdOpenPipe(s32 dev_id, void *edesc);
extern s32 sceUsbdClosePipe(s32 pipe);
extern s32 sceUsbdTransferPipe(s32 pipe, void *ptr, s32 len, void *option,
                               void (*done)(s32 result, s32 count, void *arg), void *arg);

/* A USB control request (8 bytes), and Sony's usbd.h macro that sends one. */
typedef struct {
    u8 bmRequestType;
    u8 bRequest;
    u16 wValue;
    u16 wIndex;
    u16 wLength;
} UsbDeviceRequest;

#define sceUsbdControlTransfer(pid, rt, r, v, i, l, ptr, cb, arg) ({ \
    UsbDeviceRequest _dr; \
    _dr.bmRequestType = (rt); \
    _dr.bRequest = (r); \
    _dr.wValue = (v); \
    _dr.wIndex = (i); \
    _dr.wLength = (l); \
    sceUsbdTransferPipe((pid), (ptr), _dr.wLength, &_dr, (cb), (arg)); })

/* The descriptor bytes the driver looks at. */
typedef struct {
    u8 bLength, bDescriptorType;
    u8 bcdUSB[2];
    u8 bDeviceClass;                    /* +4 */
    u8 pad[12];
    u8 bNumConfigurations;              /* +0x11 */
} UsbDeviceDescriptor;

typedef struct {
    u8 bLength, bDescriptorType;
    u8 wTotalLength[2];
    u8 bNumInterfaces;
    u8 bConfigurationValue;             /* +5 */
} UsbConfigurationDescriptor;

typedef struct {
    u8 bLength, bDescriptorType;
    u8 bInterfaceNumber;                /* +2 */
    u8 bAlternateSetting;               /* +3 */
    u8 bNumEndpoints;                   /* +4 */
    u8 bInterfaceClass;                 /* +5 */
    u8 bInterfaceSubClass;              /* +6 */
    u8 bInterfaceProtocol;              /* +7 */
} UsbInterfaceDescriptor;

typedef struct {
    u8 bLength, bDescriptorType;
    u8 bEndpointAddress;                /* +2 */
    u8 bmAttribute;                     /* +3 */
    u8 wMaxPacketSize0;                 /* +4 */
    u8 wMaxPacketSize1;                 /* +5 */
} UsbEndpointDescriptor;

#define RINGBUF_SIZE 3                  /* key reports kept per keyboard */
#define KEY_DATA_LEN 0x40               /* largest report (endpoint packet size) accepted */

/* One keyboard (0xf8 bytes followed by the report buffer). */
typedef struct {
    s32 dev_id;                         /* +0x00 USBD's device number */
    s32 number;                         /* +0x04 keyboard number the EE uses */
    s32 c_pipe;                         /* +0x08 control pipe */
    s32 d_pipe;                         /* +0x0c interrupt (data) pipe */
    s32 payload;                        /* +0x10 report size */
    s32 ifnum;                          /* +0x14 interface number */
    s32 as;                             /* +0x18 alternate setting */
    s32 count;                          /* +0x1c reports received (counted only when debug > 0) */
    u8 ledptn;                          /* +0x20 LED pattern sent to the keyboard */
    u8 old_ledbtn;                      /* +0x21 lock keys that were down in the last report */
    u8 led_mode;                        /* +0x22 set by RPC function 5; 1 after attach */
    s32 rp;                             /* +0x24 ring buffer read index */
    s32 wp;                             /* +0x28 ring buffer write index */
    s32 rblen;                          /* +0x2c reports waiting */
    u8 ringbuf[RINGBUF_SIZE][KEY_DATA_LEN + 2]; /* +0x30 each: LED pattern, length, report */
    u8 data[2];                         /* +0xf6 report buffer of the interrupt transfer */
} UNIT;

/* The driver's control block (0x2080). */
struct {
    s32 n;                              /* +0x00 keyboards connected */
    s32 max;                            /* +0x04 "Max Keyboards": 2, or the keybd= argument */
    UNIT **con_unit;                    /* +0x08 one pointer per keyboard number */
    u8 **location;                      /* +0x0c seven port-location bytes per keyboard number */
    s32 thread;                         /* +0x10 the RPC thread */
    u32 qd[6];                          /* +0x14 sceSifQueueData */
    u32 sd[17];                         /* +0x2c sceSifServeData */
    s32 debug;                          /* +0x70 "Debug level": the debug= argument */
} USBKEYBD;                             /* @0x2080 USBKEYBD */

u32 buffer[0x90 / 4];                   /* @0x20f8 buffer */
s32 resident_flag;                      /* @0x2188 resident_flag */
s32 load_mode;                          /* @0x218c load_mode */

#define err(p, f, r) if (r) printf("usbkeybd%d: %s -> 0x%x\n", (p)->number, (f), (r))

void func_00554(void);
s32 func_00690(s32 argc, char *argv[]);
void func_006F8(void);
void *func_0076C(u32 fno, void *data, s32 size);
void *func_00844(u32 fno, void *data, s32 size);
void *func_008C4(u32 fno, void *data, s32 size);
void *func_00A50(u32 fno, void *data, s32 size);
void *func_00B8C(u32 fno, void *data, s32 size);
void func_00CBC(s32 result, s32 count, void *arg);
void *func_00CF4(u32 fno, void *data, s32 size);
void *func_00D88(u32 fno, void *data, s32 size);
s32 func_00E30(s32 dev_id);
s32 func_00F3C(s32 dev_id);
UNIT *func_01244(s32 dev_id, s32 payload, s32 ifnum, s32 as);
void func_01438(UNIT *p);
void func_01458(s32 result, s32 count, void *arg);
void func_0152C(s32 result, s32 count, void *arg);
void func_01574(UNIT *unit);
void func_015FC(s32 result, s32 count, void *arg);
void func_01644(UNIT *unit);
void func_016AC(s32 result, s32 count, void *arg);
void func_019D8(s32 result, s32 count, void *arg);
s32 func_01A20(s32 dev_id);

/* The module's name and version record. */
struct {
    const char *name;
    u16 version;
} module_info = { "USB_Keyboard_Driver", 0x0202 };     /* @0x2040 module_info */

/* What USBD is given: the driver's name and its three functions (sceUsbdLddOps). */
struct {
    void *forw, *back;
    char *name;
    s32 (*probe)(s32 dev_id);
    s32 (*attach)(s32 dev_id);
    s32 (*detach)(s32 dev_id);
    void *reserved[5];
    u32 gp;
} usbkeybd_ops = { 0, 0, "usbkeybd", func_00E30, func_00F3C, func_01A20 };  /* @0x2048 usbkeybd_ops */

/* 0x00000 start: the module entry. A negative argc stops the module (func_00690).
   Arguments: lmode=AUTOLOAD or lmode=TESTLOAD, keybd=N (keyboards, 1 to 127, default 2),
   debug=N. Allocates the two tables and seven location bytes per keyboard, registers with
   USBD and starts the RPC thread. Returns 2 to stay resident, 1 not to, 5 for a TESTLOAD
   that found a keyboard. */
s32 func_00000(s32 argc, char *argv[])
{
    struct {
        u32 attr, option;
        void (*entry)(void);
        u32 stackSize;
        s32 initPriority;
    } param;
    s32 oldstat;
    s32 r;
    s32 th;
    s32 i, j;

    if (argc < 0)
        return func_00690(argc, argv);
    printf("USB Keyboard Driver 1.03\n");
    load_mode = 0;
    USBKEYBD.max = 2;
    USBKEYBD.debug = 0;
    for (i = 0; i < argc; i++) {
        for (j = 0; argv[i][j] != '\0'; j++) {
            if (argv[i][j] == '=') {
                argv[i][j] = '\0';
                j++;
                break;
            }
        }
        if (strcmp(argv[i], "lmode") == 0) {
            if (strcmp(argv[i] + j, "AUTOLOAD") == 0) {
                load_mode = 1;
                break;
            }
            if (strcmp(argv[i] + j, "TESTLOAD") == 0) {
                load_mode = 2;
                break;
            }
        }
        if (strcmp(argv[i], "keybd") == 0) {
            USBKEYBD.max = strtol(argv[i] + j, 0, 10);
            if (USBKEYBD.max <= 0)
                USBKEYBD.max = 1;
            if (USBKEYBD.max >= 0x80)
                USBKEYBD.max = 0x7f;
        }
        if (strcmp(argv[i], "debug") == 0)
            USBKEYBD.debug = strtol(argv[i] + j, 0, 10);
    }
    printf("Max Keyboards : %d\n", USBKEYBD.max);
    printf("Debug level : %d\n", USBKEYBD.debug);
    CpuSuspendIntr(&oldstat);
    USBKEYBD.con_unit = AllocSysMemory(0, USBKEYBD.max * 4, 0);
    CpuResumeIntr(oldstat);
    if (USBKEYBD.con_unit == 0)
        return 1;
    CpuSuspendIntr(&oldstat);
    USBKEYBD.location = AllocSysMemory(0, USBKEYBD.max * 4, 0);
    CpuResumeIntr(oldstat);
    if (USBKEYBD.location == 0) {
        CpuSuspendIntr(&oldstat);
        FreeSysMemory(USBKEYBD.con_unit);
        CpuResumeIntr(oldstat);
        return 1;
    }
    for (i = 0; i < USBKEYBD.max; i++) {
        CpuSuspendIntr(&oldstat);
        USBKEYBD.location[i] = AllocSysMemory(0, 7, 0);
        CpuResumeIntr(oldstat);
        if (USBKEYBD.location[i] == 0) {
            CpuSuspendIntr(&oldstat);
            FreeSysMemory(USBKEYBD.con_unit);
            for (j = 0; j < i; j++)
                FreeSysMemory(USBKEYBD.location[j]);
            FreeSysMemory(USBKEYBD.location);
            CpuResumeIntr(oldstat);
            return 1;
        }
    }
    USBKEYBD.n = 0;
    for (i = 0; i < USBKEYBD.max; i++) {
        USBKEYBD.con_unit[i] = 0;
        USBKEYBD.location[i][0] = 0;
    }
    switch (load_mode) {
    case 0:
        resident_flag = 1;
        break;
    case 1:
        printf("usbkeybd : AUTOLOAD MODE\n");
        resident_flag = 0;
        break;
    case 2:
        printf("usbkeybd : TESTLOAD MODE\n");
        resident_flag = 0;
        break;
    }
    if (0 != (r = sceUsbdRegisterLdd(&usbkeybd_ops)))
        printf("usbkeybd: sceUsbdRegisterLdd -> 0x%x\n", r);
    if (load_mode == 2) {
        sceUsbdUnregisterLdd(&usbkeybd_ops);
        func_00554();
        if (resident_flag == 1)
            return 5;
        else
            return 1;
    }
    if (!resident_flag) {
        sceUsbdUnregisterLdd(&usbkeybd_ops);
        func_00554();
        return 1;
    }
    param.attr = 0x02000000;
    param.entry = func_006F8;
    param.initPriority = 50;
    param.stackSize = 0x1000;
    param.option = 0;
    th = CreateThread(&param);
    USBKEYBD.thread = th;
    if (th > 0) {
        StartThread(th, 0);
        r = 2;
    } else {
        sceUsbdUnregisterLdd(&usbkeybd_ops);
        func_00554();
        r = 1;
    }
    return r;
}

/* 0x00554 (descriptive: free everything): for every keyboard number free its location
   bytes and, if a keyboard is connected, close its two pipes and free its record; then
   free the two tables. */
void func_00554(void)
{
    s32 i;
    s32 oldstat;

    for (i = 0; i < USBKEYBD.max; i++) {
        CpuSuspendIntr(&oldstat);
        FreeSysMemory(USBKEYBD.location[i]);
        CpuResumeIntr(oldstat);
        if (USBKEYBD.con_unit[i] != 0) {
            sceUsbdClosePipe(USBKEYBD.con_unit[i]->c_pipe);
            sceUsbdClosePipe(USBKEYBD.con_unit[i]->d_pipe);
            CpuSuspendIntr(&oldstat);
            FreeSysMemory(USBKEYBD.con_unit[i]);
            CpuResumeIntr(oldstat);
        }
    }
    CpuSuspendIntr(&oldstat);
    FreeSysMemory(USBKEYBD.con_unit);
    FreeSysMemory(USBKEYBD.location);
    CpuResumeIntr(oldstat);
}

/* 0x00690 (descriptive: stop): free everything, leave USBD, end the RPC thread and remove
   the RPC server and its queue. Returns 1. It uses no argument, but func_00000 matches only
   when it passes argc on (with or without argv; both match, so argv here is a choice). */
s32 func_00690(s32 argc, char *argv[])
{
    func_00554();
    sceUsbdUnregisterLdd(&usbkeybd_ops);
    TerminateThread(USBKEYBD.thread);
    DeleteThread(USBKEYBD.thread);
    sceSifRemoveRpc(USBKEYBD.sd, USBKEYBD.qd);
    sceSifRemoveRpcQueue(USBKEYBD.qd);
    return 1;
}

/* 0x006f8 sifrpc_thread: serve RPC id 0x80000211 with func_0076C and the 0x90-byte buffer. */
void func_006F8(void)
{
    sceSifInitRpc(0);
    sceSifSetRpcQueue(USBKEYBD.qd, GetThreadId());
    sceSifRegisterRpc(USBKEYBD.sd, 0x80000211, func_0076C, buffer, 0, 0, USBKEYBD.qd);
    sceSifRpcLoop(USBKEYBD.qd);
}

/* 0x0076c sifrpc_server: functions 1 to 6; the data block is answered in place. */
void *func_0076C(u32 fno, void *data, s32 size)
{
    switch (fno) {
    case 1:
        func_00844(fno, data, size);
        break;
    case 2:
        func_008C4(fno, data, size);
        break;
    case 3:
        func_00A50(fno, data, size);
        break;
    case 4:
        func_00B8C(fno, data, size);
        break;
    case 5:
        func_00CF4(fno, data, size);
        break;
    case 6:
        func_00D88(fno, data, size);
        break;
    default:
        printf("usbkeybd.irx : Illegal function No.%d from EE\n", fno);
    }
    return data;
}

/* 0x00844 get_connect_info (RPC 1). Takes nothing. Returns byte 0 = number of keyboard
   slots (max), byte 1 = keyboards connected, then one byte per slot: 1 connected, 0 not. */
void *func_00844(u32 fno, void *data, s32 size)
{
    u8 *p;
    s32 i;

    p = (u8 *)data;
    *p++ = USBKEYBD.max;
    *p++ = USBKEYBD.n;
    for (i = 0; i < USBKEYBD.max; i++) {
        if (USBKEYBD.con_unit[i] != 0)
            *p++ = 1;
        else
            *p++ = 0;
    }
    return data;
}

/* 0x008c4 read_keyboard (RPC 2). Takes byte 0 = keyboard number. Returns byte 0 = LED
   pattern, byte 1 = report length, then `payload` report bytes: the oldest waiting report,
   taken out of the ring buffer. With nothing waiting: the current LED pattern, length 0
   and `payload` zero bytes. For a number above max or a slot without a keyboard only byte 1
   is written: 0xff. (The test is `number > max`, so number == max reads one entry past the
   table; that is what the code does.) */
void *func_008C4(u32 fno, void *data, s32 size)
{
    s32 oldstat;
    u8 *p;
    UNIT *unit;
    s32 i;
    u8 *keybuf;

    p = (u8 *)data;
    if (p[0] > USBKEYBD.max) {
        printf("Illegal index_no : %d\n", p[0]);
        p[1] = 0xff;
        return data;
    }
    unit = USBKEYBD.con_unit[p[0]];
    if (unit == 0) {
        printf("USB keyboard %d is not connected!\n", p[0]);
        p[1] = 0xff;
        return data;
    }
    CpuSuspendIntr(&oldstat);
    if (unit->rblen > 0) {
        keybuf = &(unit->ringbuf[unit->rp][0]);
        *p++ = keybuf[0];
        *p++ = keybuf[1];
        for (i = 0; i < unit->payload; i++)
            *p++ = keybuf[i + 2];
        if (++unit->rp >= RINGBUF_SIZE)
            unit->rp = 0;
        unit->rblen--;
    } else {
        *p++ = unit->ledptn;
        *p++ = 0;
        for (i = 0; i < unit->payload; i++)
            *p++ = 0;
    }
    CpuResumeIntr(oldstat);
    return data;
}

/* 0x00a50 get_device_location (RPC 3). Takes byte 0 = keyboard number. Returns the seven
   port-location bytes USBD reports for it; eight zero bytes on any failure. */
void *func_00A50(u32 fno, void *data, s32 size)
{
    u8 *p;
    u8 locs[7];
    s32 i;
    s32 dev_id;
    s32 r;

    p = (u8 *)data;
    if (p[0] >= USBKEYBD.max) {
        printf("Illegal USB keyboard number! : %d\n", p[0]);
        for (i = 0; i < 8; i++)
            *p++ = 0;
        return data;
    }
    if (USBKEYBD.con_unit[p[0]] == 0) {
        printf("USB keyboard %d is not connected!\n", p[0]);
        for (i = 0; i < 8; i++)
            *p++ = 0;
        return data;
    }
    dev_id = USBKEYBD.con_unit[p[0]]->dev_id;
    if (0 != (r = sceUsbdGetDeviceLocation(dev_id, locs))) {
        err(USBKEYBD.con_unit[p[0]], "sceUsbdGetDeviceLocation", r);
        for (i = 0; i < 8; i++)
            *p++ = 0;
        return data;
    }
    for (i = 0; i < 7; i++)
        *p++ = locs[i];
    return data;
}

/* 0x00b8c (descriptive: set LED; RPC 4). Takes byte 0 = keyboard number, byte 1 = LED
   pattern. Stores the pattern and sends it to the keyboard (SET_REPORT, output report, one
   byte). Returns byte 1 = the pattern on success; byte 1 = the complement of what was sent
   in when the number is out of range, no keyboard is there or the transfer cannot start. */
void *func_00B8C(u32 fno, void *data, s32 size)
{
    u8 *p;
    UNIT *unit;
    s32 r;

    p = (u8 *)data;
    if (p[0] >= USBKEYBD.max) {
        printf("Illegal USB keyboard number! : %d\n", p[0]);
        p[1] = ~p[1];
        return data;
    }
    unit = USBKEYBD.con_unit[p[0]];
    if (unit == 0) {
        printf("Keyboard %d is not connected.\n", p[0]);
        p[1] = ~p[1];
        return data;
    }
    unit->ledptn = p[1];
    r = sceUsbdControlTransfer(unit->c_pipe, 0x21, 0x09, 0x02 * 256 + 0x00, unit->ifnum, 1,
                               &unit->ledptn, func_00CBC, unit);
    if (0 != r) {
        err(unit, "SET_REPORT", r);
        p[1] = ~p[1];
        return data;
    }
    p[1] = unit->ledptn;
    return data;
}

/* 0x00cbc (the module's string: set_led_status): completion of func_00B8C's transfer;
   only prints an error. */
void func_00CBC(s32 result, s32 count, void *arg)
{
    UNIT *unit = arg;

    err(unit, "set_led_status", result);
}

/* 0x00cf4 (descriptive: set LED mode; RPC 5). Takes byte 0 = keyboard number, byte 1 = mode.
   Stores the mode byte in the keyboard record (led_mode, used by func_016AC). Returns the
   block unchanged on success; byte 1 complemented when the number is out of range or no
   keyboard is there. */
void *func_00CF4(u32 fno, void *data, s32 size)
{
    u8 *p;
    UNIT *unit;
    u8 mode;

    p = (u8 *)data;
    if (p[0] >= USBKEYBD.max) {
        printf("Illegal USB keyboard number! : %d\n", p[0]);
        p[1] = ~p[1];
        return data;
    }
    unit = USBKEYBD.con_unit[p[0]];
    if (unit == 0) {
        printf("Keyboard %d is not connected.\n", p[0]);
        p[1] = ~p[1];
        return data;
    }
    mode = p[1];
    unit->led_mode = mode;
    p[1] = mode;
    return data;
}

/* 0x00d88 clear_rbuf (RPC 6). Takes byte 0 = keyboard number. Empties that keyboard's ring
   buffer (write index, read index and count to 0). Returns the block unchanged. */
void *func_00D88(u32 fno, void *data, s32 size)
{
    u8 *p;
    UNIT *unit;
    s32 oldstat;

    p = (u8 *)data;
    if (p[0] >= USBKEYBD.max) {
        printf("clear_rbuf() : Illegal USB keyboard number! : %d\n", p[0]);
        return data;
    }
    unit = USBKEYBD.con_unit[p[0]];
    if (unit == 0) {
        printf("clear_rbuf() : Keyboard %d is not connected.\n", p[0]);
        return data;
    }
    CpuSuspendIntr(&oldstat);
    unit->wp = 0;
    unit->rp = 0;
    unit->rblen = 0;
    CpuResumeIntr(oldstat);
    return data;
}

/* 0x00e30 usbkeybd_probe: USBD asks whether the device is ours. Yes (1) for a device of
   class 0 with one configuration whose first interface is HID (3), boot subclass (1),
   keyboard protocol (1), while there is room. Sets resident_flag; in TESTLOAD mode the
   answer is 0 all the same. */
s32 func_00E30(s32 dev_id)
{
    UsbDeviceDescriptor *ddesc;
    UsbInterfaceDescriptor *idesc;

    if (USBKEYBD.n >= USBKEYBD.max)
        return 0;
    if (0 == (ddesc = sceUsbdScanStaticDescriptor(dev_id, 0, 1)))
        return 0;
    if (ddesc->bDeviceClass != 0)
        return 0;
    if (ddesc->bNumConfigurations != 1)
        return 0;
    idesc = (UsbInterfaceDescriptor *)ddesc;
    if (0 == (idesc = sceUsbdScanStaticDescriptor(dev_id, idesc, 4)))
        return 0;
    if ((idesc->bInterfaceClass != 3) || (idesc->bInterfaceSubClass != 1) || (idesc->bInterfaceProtocol != 1))
        return 0;
    if (USBKEYBD.debug > 0)
        printf("usbkeybd : resident_flag is ON\n");
    resident_flag = 1;
    if (load_mode == 2)
        return 0;
    return 1;
}

/* 0x00f3c usbkeybd_attach: check the descriptors again (one interrupt-in endpoint, packet
   size at most 0x40), allocate the record, open the control and data pipes and start the
   set-up chain with SET_CONFIGURATION (func_01458 continues it). The port location is
   stored under the keyboard number. Returns 0, or -1 on failure. */
s32 func_00F3C(s32 dev_id)
{
    UsbConfigurationDescriptor *cdesc;
    UsbInterfaceDescriptor *idesc;
    UsbEndpointDescriptor *edesc;
    UNIT *unit;
    s32 payload, r;

    if (0 == (cdesc = sceUsbdScanStaticDescriptor(dev_id, 0, 2)))
        return -1;
    idesc = (UsbInterfaceDescriptor *)cdesc;
    if (0 == (idesc = sceUsbdScanStaticDescriptor(dev_id, idesc, 4)))
        return 0;
    if ((idesc->bInterfaceClass != 3) || (idesc->bInterfaceSubClass != 1) || (idesc->bInterfaceProtocol != 1))
        return 0;
    if (idesc->bNumEndpoints != 1)
        return -1;
    if (0 == (edesc = sceUsbdScanStaticDescriptor(dev_id, idesc, 5)))
        return -1;
    if ((edesc->bEndpointAddress & 0x80) != 0x80)
        return -1;
    if ((edesc->bmAttribute & 3) != 3)
        return -1;
    payload = edesc->wMaxPacketSize0 | (edesc->wMaxPacketSize1 << 8);
    if (payload > KEY_DATA_LEN)
        return -1;
    if (0 == (unit = func_01244(dev_id, payload, idesc->bInterfaceNumber, idesc->bAlternateSetting)))
        return -1;
    if (0 > (unit->c_pipe = sceUsbdOpenPipe(dev_id, 0)))
        return -1;
    if (0 > (unit->d_pipe = sceUsbdOpenPipe(dev_id, edesc))) {
        func_01438(unit);
        return -1;
    }
    sceUsbdSetPrivateData(dev_id, unit);
    if (0 != (r = sceUsbdControlTransfer(unit->c_pipe, 0x00, 9, cdesc->bConfigurationValue, 0, 0, 0,
                                         func_01458, unit))) {
        err(unit, "sceUsbdSetConfiguration", r);
        return -1;
    }
    if (0 != (r = sceUsbdGetDeviceLocation(dev_id, USBKEYBD.location[unit->number]))) {
        err(unit, "sceUsbdGetDeviceLocation", r);
        return -1;
    }
    if (USBKEYBD.debug > 0) {
        printf("dev_id:%d\n", dev_id);
        printf("usbkeybd%d: attached (port=", unit->number);
        for (r = 0; r < 7 && USBKEYBD.location[unit->number][r] != 0; r++)
            printf("%s%d", ((r) ? "," : ""), USBKEYBD.location[unit->number][r]);
        printf(")\n");
    }
    USBKEYBD.n++;
    USBKEYBD.con_unit[unit->number] = unit;
    return 0;
}

/* 0x01244 unit_alloc: allocate and fill a keyboard record. The keyboard number is the slot
   whose stored location equals this device's location (a keyboard put back in the same
   port gets its old number); otherwise the first free slot. Returns 0 when there is no
   room, no memory, no location or (printing "logical error") no free slot. */
UNIT *func_01244(s32 dev_id, s32 payload, s32 ifnum, s32 as)
{
    UNIT *p;
    u8 locs[7];
    s32 i, j;
    s32 r;

    if (USBKEYBD.n >= USBKEYBD.max)
        return 0;
    p = AllocSysMemory(0, sizeof(UNIT) + payload, 0);
    if (p != 0) {
        p->dev_id = dev_id;
        if (0 != (r = sceUsbdGetDeviceLocation(dev_id, locs))) {
            err(p, "sceUsbdGetDeviceLocation", r);
            return 0;
        }
        for (i = 0; i < USBKEYBD.max; i++) {
            for (j = 0; j < 7; j++) {
                if (USBKEYBD.location[i][j] != locs[j])
                    break;
            }
            if (j == 7) {
                p->number = i;
                break;
            }
        }
        if (i == USBKEYBD.max) {
            for (i = 0; i < USBKEYBD.max; i++) {
                if (USBKEYBD.con_unit[i] == 0)
                    break;
            }
            if (i >= USBKEYBD.max) {
                printf("logical error\n");
                return 0;
            }
            p->number = i;
        }
        p->payload = payload;
        p->ifnum = ifnum;
        p->as = as;
        p->count = 0;
        p->ledptn = 0;
        p->old_ledbtn = 0;
        p->led_mode = 1;
        p->rp = 0;
        p->wp = 0;
        p->rblen = 0;
    }
    return p;
}

/* 0x01438 unit_free. */
void func_01438(UNIT *p)
{
    FreeSysMemory(p);
}

/* 0x01458 set_config_done: SET_INTERFACE when the alternate setting is above 0, else
   straight to SET_IDLE. */
void func_01458(s32 result, s32 count, void *arg)
{
    UNIT *unit = arg;
    s32 r;

    err(unit, "sceUsbdSetConfiguration", result);
    if (unit->as > 0) {
        r = sceUsbdControlTransfer(unit->c_pipe, 0x01, 11, unit->as, unit->ifnum, 0, 0, func_0152C, unit);
        err(unit, "sceUsbdSetInterface", r);
    } else {
        func_01574(unit);
    }
}

/* 0x0152c set_interface_done. */
void func_0152C(s32 result, s32 count, void *arg)
{
    UNIT *unit = arg;

    err(unit, "sceUsbdSetInterface", result);
    func_01574(unit);
}

/* 0x01574 set_idle_request: HID SET_IDLE with duration 0. */
void func_01574(UNIT *unit)
{
    s32 r;

    r = sceUsbdControlTransfer(unit->c_pipe, 0x21, 0x0A, 0x0000, unit->ifnum, 0, (void *)0, func_015FC, unit);
    err(unit, "set_idle_request", r);
}

/* 0x015fc set_idle_request_done: start reading reports. */
void func_015FC(s32 result, s32 count, void *arg)
{
    UNIT *unit = arg;

    err(unit, "set_idle_request_done", result);
    func_01644(unit);
}

/* 0x01644 data_transfer: ask for the next report on the interrupt pipe. */
void func_01644(UNIT *unit)
{
    s32 r;

    r = sceUsbdTransferPipe(unit->d_pipe, unit->data, unit->payload, 0, func_016AC, unit);
    err(unit, "sceUsbdInterruptTransfer", r);
}

/* 0x016ac data_transfer_done: a report of `count` bytes has arrived.
   - On a transfer error: print it, ask for the next report, nothing else.
   - The key codes (report bytes 2 and up) are scanned for the lock keys: 0x53 Num Lock ->
     bit 0, 0x39 Caps Lock -> bit 1, 0x47 Scroll Lock -> bit 2, 0xe3 -> bit 3, 0x90 -> bit 4.
     Caps Lock counts in mode 1 always, in mode 2 only while a Shift key is down (report
     byte 0 & 0x22), and in any other mode not at all.
   - If that set of bits differs from the previous report's set AND led_mode is not 0: the
     set is remembered, the LED pattern is exclusive-ored with it, and the new pattern is
     sent to the keyboard (SET_REPORT; func_019D8 asks for the next report when that is
     done). Otherwise the next report is asked for at once. With led_mode 0 the remembered
     set is not updated either.
   - Then the report always goes into the ring buffer: LED pattern, count, the bytes. When
     three reports are already waiting the OLDEST one is dropped (the read index moves on). */
void func_016AC(s32 result, s32 count, void *arg)
{
    s32 oldstat;
    UNIT *unit = arg;
    s32 i;
    s32 r;
    u8 *keybuf;
    u8 ledbtn = 0;

    err(unit, "data_transfer_done:sceUsbdInterruptTransfer", result);
    if (result == 0) {
        if (USBKEYBD.debug > 0) {
            printf("usbkeybd%d: count=%d led=%02X data=(", unit->number, ++unit->count, unit->ledptn);
            for (i = 0; i < count; i++)
                printf(" %02x", unit->data[i]);
            printf(" )\n");
        }
    } else {
        func_01644(unit);
        return;
    }
    for (i = 2; i < count; i++) {
        switch (unit->data[i]) {
        case 0x53:
            ledbtn |= 1 << 0;
            break;
        case 0x39:
            if (unit->led_mode == 1) {
                ledbtn |= 1 << 1;
            } else if (unit->led_mode == 2) {
                if (unit->data[0] & 0x22)
                    ledbtn |= 1 << 1;
            }
            break;
        case 0x47:
            ledbtn |= 1 << 2;
            break;
        case 0xE3:
            ledbtn |= 1 << 3;
            break;
        case 0x90:
            ledbtn |= 1 << 4;
            break;
        }
    }
    if (unit->old_ledbtn != ledbtn && unit->led_mode != 0) {
        unit->old_ledbtn = ledbtn;
        unit->ledptn ^= ledbtn;
        r = sceUsbdControlTransfer(unit->c_pipe, 0x21, 0x09, 0x02 * 256 + 0x00, unit->ifnum, 1,
                                   &unit->ledptn, func_019D8, unit);
        if (0 != r) {
            err(unit, "SET_REPORT", r);
        }
    } else {
        func_01644(unit);
    }
    CpuSuspendIntr(&oldstat);
    keybuf = &(unit->ringbuf[unit->wp][0]);
    keybuf[0] = unit->ledptn;
    keybuf[1] = (u8)(count & 0xff);
    for (i = 0; i < count; i++)
        keybuf[i + 2] = unit->data[i];
    if (++unit->wp >= RINGBUF_SIZE)
        unit->wp = 0;
    if (unit->rblen < RINGBUF_SIZE) {
        unit->rblen++;
    } else {
        if (++unit->rp >= RINGBUF_SIZE)
            unit->rp = 0;
    }
    CpuResumeIntr(oldstat);
}

/* 0x019d8 led_transfer_done: the LED pattern has been sent; ask for the next report. */
void func_019D8(s32 result, s32 count, void *arg)
{
    UNIT *unit = arg;

    err(unit, "led_transfer_done", result);
    func_01644(unit);
}

/* 0x01a20 usbkeybd_detach: forget the keyboard and free its record. Its location bytes
   stay, so the same port gives the same number again. */
s32 func_01A20(s32 dev_id)
{
    UNIT *unit;

    if (0 == (unit = sceUsbdGetPrivateData(dev_id)))
        return -1;
    USBKEYBD.n--;
    USBKEYBD.con_unit[unit->number] = 0;
    if (USBKEYBD.debug > 0)
        printf("usbkeybd%d: detached\n", unit->number);
    func_01438(unit);
    return 0;
}
