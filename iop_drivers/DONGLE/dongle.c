/*
 * DONGLE.IRX - USB copy-protection key reader, hand-written from the disassembly.
 *
 * NOT byte-matched. The retail code looks unoptimised (every `if` is a branch around a
 * branch) and is not from the Sony SDK; the compiler has not been identified.
 * Every function gives its address in the unrelocated module. DONGLE.m2c.c beside this file is
 * the machine draft it was checked against.
 *
 * What the module does:
 *   - registers a USB device driver that accepts exactly one device: vendor 0x064F,
 *     product 0x0BD8, device release 1.05, vendor-specific class;
 *   - on request, reads 16 bytes from it with a vendor control request (bRequest 4) and
 *     keeps the first 8;
 *   - serves SIF RPC id 0xF111: each call either returns the 8 bytes (when a read has
 *     finished) or starts a read.
 * The module name string in the driver record is empty.
 */

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

#define DONGLE_MAGIC 0x0304C981
#define DONGLE_RPC_ID 0xF111

/* usbd.irx imports (ordinals 4-11 of library "usbd" 1.1) */
typedef struct UsbDriver {
    struct UsbDriver *next, *prev;
    char *name;
    int (*probe)(int device);
    int (*connect)(int device);
    int (*disconnect)(int device);
    u32 reserved[5];
    u32 gp;
} UsbDriver;                                   /* 0x30 bytes, as at 0x78c */
typedef struct {
    u8 request_type, request;
    u16 value, index, length;
} UsbDeviceRequest;
extern int sceUsbdRegisterLdd(UsbDriver *driver);
extern void *sceUsbdScanStaticDescriptor(int device, void *previous, u8 type);
extern int sceUsbdSetPrivateData(int device, void *data);
extern void *sceUsbdGetPrivateData(int device);
extern int sceUsbdOpenPipe(int device, void *endpoint);
extern int sceUsbdClosePipe(int pipe);
extern int sceUsbdTransferPipe(int pipe, void *buffer, u32 length, void *option,
                               void (*done)(int result, int count, void *arg), void *arg);
/* kernel imports */
extern void FlushDcache(void);
extern int CpuEnableIntr(void);
extern int CreateThread(void *param);
extern int StartThread(int thread, void *arg);
extern int GetThreadId(void);
extern void sceSifInitRpc(int mode);
extern void sceSifSetRpcQueue(void *queue, int thread);
extern void sceSifRegisterRpc(void *server, int id, void *(*function)(int, void *, int),
                              void *buffer, void *cancel, void *cancel_buffer, void *queue);
extern void sceSifRpcLoop(void *queue);

/* State at 0x9c0 (bss, 0x74 bytes). It is also the device's USB private data. */
typedef struct {
    u8 reply[0x40];      /* 0x00 control transfer buffer; 16 bytes are requested */
    u8 key[8];           /* 0x40 first 8 reply bytes, copied when the transfer succeeds */
    int device;          /* 0x48 usbd device id, -1 when none */
    int pipe;            /* 0x4c control pipe, -1 when closed */
    u32 magic;           /* 0x50 DONGLE_MAGIC while a matching device is attached */
    int registered;      /* 0x54 set once sceUsbdRegisterLdd succeeded */
    int ready;           /* 0x58 set by the transfer callback */
    u8 rpc_queue[0x18];  /* 0x5c SifRpcDataQueue */
} Dongle;

static Dongle dongle;                          /* 0x9c0 */
static u8 rpc_buffer[0x200];                   /* 0x7c0 */

static char driver_name[1] = "";               /* 0x780 */
/* 0x784: two words {driver_name, 1}; nothing in the code refers to them. */
static int dongle_probe(int device);
static int dongle_connect(int device);
static int dongle_disconnect(int device);
static UsbDriver driver = {0, 0, driver_name, dongle_probe, dongle_connect, dongle_disconnect};  /* 0x78c */

/* 0x114, 112 bytes. Control transfer completion. */
static void dongle_transfer_done(int result, int count, void *arg) {
    Dongle *d = arg;
    int i;
    if (result != 0 || count <= 0 || d == 0 || d->magic != DONGLE_MAGIC)
        return;
    for (i = 0; i < 8; i++)
        d->key[i] = d->reply[i];
    d->ready = 1;
}

/* 0x184, 212 bytes. Driver "connect" entry; also called from the RPC handler to start a read. */
static int dongle_connect(int device) {
    Dongle *d = sceUsbdGetPrivateData(device);
    UsbDeviceRequest request;
    int pipe;
    if (d == 0 || d->magic != DONGLE_MAGIC)
        return -1;
    if (d->pipe < 0) {
        pipe = sceUsbdOpenPipe(device, 0);
        if (pipe < 0)
            return -1;
        d->pipe = pipe;
    }
    /* Retail quirk: when d->pipe was already open, `pipe` (register s1) is never loaded from
       it, so the transfer below would use whatever s1 held. The RPC handler always closes
       the pipe first, so that path is not reached from this module's own callers. */
    request.request_type = 0xC0;               /* vendor request, device to host */
    request.request = 4;
    request.value = 0;
    request.index = 0;
    request.length = 0x10;
    sceUsbdTransferPipe(pipe, d, 0x10, &request, dongle_transfer_done, d);
    return 0;
}

/* 0x258, 108 bytes. Driver "disconnect" entry; also used to close the pipe after a read. */
static int dongle_disconnect(int device) {
    Dongle *d = sceUsbdGetPrivateData(device);
    if (d == 0 || d->magic != DONGLE_MAGIC)
        return -1;
    if (d->pipe >= 0)
        sceUsbdClosePipe(d->pipe);
    d->pipe = -1;
    return 0;
}

/* 0x2c4, 520 bytes. Driver "probe" entry: returns 1 to claim the device. */
static int dongle_probe(int device) {
    u8 *dev, *config, *interface;
    if (dongle.magic == DONGLE_MAGIC)          /* one dongle at a time */
        return 0;
    dongle.device = -1;
    dongle.magic = 0xFFFFFFFF;
    dev = sceUsbdScanStaticDescriptor(device, 0, 1);
    config = sceUsbdScanStaticDescriptor(device, 0, 2);
    interface = sceUsbdScanStaticDescriptor(device, 0, 4);
    if (dev == 0 || config == 0 || interface == 0)
        return 0;
    if (dev[1] != 1 || config[1] != 2 || interface[1] != 4)      /* bDescriptorType */
        return 0;
    if (*(u16 *)(dev + 2) != 0x110             /* bcdUSB 1.10 */
        || dev[4] != 0xFF                      /* bDeviceClass: vendor specific */
        || dev[5] != 0                         /* bDeviceSubClass */
        || *(u16 *)(dev + 8) != 0x064F         /* idVendor */
        || *(u16 *)(dev + 10) != 0x0BD8        /* idProduct */
        || *(u16 *)(dev + 12) != 0x0105        /* bcdDevice */
        || dev[14] != 1                        /* iManufacturer */
        || dev[15] != 2                        /* iProduct */
        || dev[16] != 0                        /* iSerialNumber */
        || dev[17] != 1                        /* bNumConfigurations */
        || config[7] != 0x80                   /* bmAttributes: bus powered */
        || interface[7] != 0xFF                /* bInterfaceProtocol */
        || interface[5] != 0xFF                /* bInterfaceClass */
        || interface[6] != 0)                  /* bInterfaceSubClass */
        return 0;
    if (sceUsbdSetPrivateData(device, &dongle) == 0) {
        dongle.device = device;
        dongle.magic = DONGLE_MAGIC;
    }
    return 1;
}

/* 0x4cc, 128 bytes. Clears the state and registers the USB driver. Returns 1 on success. */
static int dongle_init(void) {
    u32 i;
    for (i = 0; i < sizeof(Dongle); i++)
        ((u8 *)&dongle)[i] = 0;
    dongle.pipe = -1;
    dongle.key[0] = 1;
    if (sceUsbdRegisterLdd(&driver) != 0)
        return 0;
    dongle.registered = 1;
    return 1;
}

/* 0x644, 252 bytes. RPC 0xF111 handler: every function number is treated the same. */
static void *dongle_rpc(int function, void *buffer, int size) {
    u8 *out = buffer;
    int i;
    if (dongle.magic != DONGLE_MAGIC)
        return buffer;                          /* no dongle: reply buffer left as sent */
    if (dongle.ready == 1) {
        for (i = 0; i < 8; i++)
            out[i] = dongle.key[i];
        if (dongle.pipe >= 0 && dongle.device >= 0)
            dongle_disconnect(dongle.device);
    } else if (dongle.device >= 0) {
        if (dongle.pipe >= 0)
            dongle_disconnect(dongle.device);
        dongle_connect(dongle.device);          /* start a read; the next call collects it */
    }
    return buffer;
}

/* 0x5c4, 128 bytes. RPC thread body. */
static void dongle_thread(void *arg) {
    u8 server[0x44];                            /* SifRpcServerData at sp+0x34 */
    int thread = GetThreadId();
    if (thread < 0)
        return;
    sceSifInitRpc(0);
    sceSifSetRpcQueue(dongle.rpc_queue, thread);
    sceSifRegisterRpc(server, DONGLE_RPC_ID, dongle_rpc, rpc_buffer, 0, 0, dongle.rpc_queue);
    sceSifRpcLoop(dongle.rpc_queue);
}

/* 0x54c, 120 bytes. Starts the RPC thread. Returns 1 when the thread was created. */
static int dongle_start_thread(void) {
    struct {
        u32 attr, option;
        void (*entry)(void *);
        u32 stack_size, priority;
    } param;
    int thread, started = 0;
    FlushDcache();
    CpuEnableIntr();
    param.attr = 0x02000000;                    /* TH_C */
    param.entry = dongle_thread;
    param.priority = 0x20;
    param.stack_size = 0x800;
    param.option = 0;
    thread = CreateThread(&param);
    if (thread > 0) {
        StartThread(thread, 0);
        started = 1;
    }
    return started;
}

/* 0x740, 52 bytes. Module entry. Always returns 0 (stay resident). */
int _start(void) {
    if (dongle_init() == 1)
        dongle_start_thread();
    return 0;
}
