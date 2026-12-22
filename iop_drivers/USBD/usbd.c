/*
 * USBD.IRX ("USB_driver" 2.4, prints "USB Driver (Version 1.1.0)") - Sony's USB host driver
 * (OHCI) with its built-in hub driver. Hand-written from the disassembly, in address order.
 * All 120 functions are here (eighteenth pass). 114 match linked (fifty-sixth pass); the
 * 6 that do not carry a NOT MATCHED note. The source is in address order up to 0x14ec and from there
 * in the order the functions were written (each comment gives its address).
 * Compiler: Sony's IOP GCC 2.8.1, cc1 -O2 -G0 and no -msoft-float; assembler iop-as -g
 * (retail keeps `lui a0 / addiu a0 / jal printf / nop`).
 * Checked with: try_match.py USBD iop_drivers/USBD/usbd.c  (function by function, not
 * linked) and link_module.py with the same arguments (iop_drivers/tools).
 * DRIVER_DECOMP_STATUS.md has the current totals.
 *
 * WARNING: Functions marked NOT MATCHED are unverified readings of the disassembly. Only
 * byte-matched functions are checked. Do not rely on unmatched functions for behaviour.
 *
 * The module has no symbols. Every name here is descriptive and not Sony's, except the
 * names the module prints itself ("hub_control_transfer", "clear_port_feature", ...) and
 * the option names it parses ("dev=", "ed=", "ioreq=", "hub=", "port=").
 * Structure members are named only where the functions here show what they are; the
 * others are xNN after their offset and will change as more of the module is read.
 */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int s32;

extern s32 printf(const char *format, ...);

struct Pipe;
struct Device;

/* The packets of an isochronous request. */
typedef struct IsoPackets {
    void *buffer;                       /* +0x00 data of all packets */
    s32 frame;                          /* +0x04 start frame, relative */
    s32 count;                          /* +0x08 number of packets (0: one, the whole buffer) */
    u16 length[8];                      /* +0x0c length of each */
} IsoPackets;

/* One transfer request (0x5c bytes; also as it sits inside a Hub record). */
typedef struct IoReq {
    u32 x00;
    u32 busy;                           /* +0x04 not 0 while the request is in progress */
    struct IoReq *next;                 /* +0x08 free list links */
    struct IoReq *prev;                 /* +0x0c */
    struct Pipe *pipe;                  /* +0x10 the pipe the request was sent on */
    u8 setup[8];                        /* +0x14 control requests: the SETUP packet */
    void *buffer;                       /* +0x1c data */
    s32 length;                         /* +0x20 data length */
    void (*done)(struct IoReq *req);    /* +0x24 called when the request has ended */
    s32 result;                         /* +0x28 0 when the transfer went well */
    u32 transferred;                    /* +0x2c bytes moved */
    s32 frame;                          /* +0x30 isochronous: start frame, relative */
    void *arg;                          /* +0x34 the owner (here: the Hub) */
    void (*callback)(s32 result, s32 count, void *arg);  /* +0x38 the driver's done function
                                           (for isochronous packets: count is &iso) */
    u32 gp;                             /* +0x3c the driver's $gp for that call */
    IsoPackets iso;                     /* +0x40 isochronous packets */
} IoReq;

/* A timer record (in a device at +0x34): kept in a list ordered by expiry, each entry
   holding its delay relative to the one before it. */
typedef struct Timer {
    s32 active;                         /* +0x00 1 while queued */
    struct Timer *next;                 /* +0x04 */
    struct Timer *prev;                 /* +0x08 */
    void (*function)(void *arg);        /* +0x0c */
    void *arg;                          /* +0x10 */
    s32 delta;                          /* +0x14 delay after the previous entry */
} Timer;

/* A stored HID report descriptor of a device (in a block of its own; the blocks of one
   device are chained). */
typedef struct ReportDesc {
    struct ReportDesc *next;            /* +0x00 */
    struct ReportDesc *prev;            /* +0x04 */
    s32 config;                         /* +0x08 configuration number */
    s32 interface;                      /* +0x0c interface number */
    s32 length;                         /* +0x10 bytes of data */
    u8 data[4];                         /* +0x14 the descriptor (as long as length) */
} ReportDesc;

/* One device on the bus (0xc4 bytes), as far as the code here reads it. */
typedef struct Device {
    s32 id;                             /* +0x00 the device id drivers use */
    struct Device *next;                /* +0x04 next device on the same hub, or in the free list */
    struct Device *prev;                /* +0x08 previous device (free list, or same hub) */
    struct Pipe *control;               /* +0x0c first pipe of the device: its default control pipe */
    struct Pipe *last_pipe;             /* +0x10 last pipe of the device */
    struct LddOps *driver;              /* +0x14 the driver attached to the device */
    u8 state;                           /* +0x18 1, 3, 5, 6 seen here; 7 and 8 configured */
    u8 address;                         /* +0x19 USB address (low 7 bits) */
    u8 low_speed;                       /* +0x1a from bit 9 of the port status */
    u8 x1b;
    s32 x1c;                            /* +0x1c 0 to 5, set by func_00458 */
    struct Device *first_child;         /* +0x20 the device on this hub's first port */
    struct Device *last_child;          /* +0x24 the last one in that list */
    struct Device *parent;              /* +0x28 the hub device this one is attached to */
    s32 port;                           /* +0x2c its port on that hub (counted from 1) */
    void *private;                      /* +0x30 driver data (for a hub device: its Hub) */
    struct Timer timer;                 /* +0x34 */
    IoReq req;                          /* +0x4c request record used while configuring */
    s32 retry_delay;                    /* +0xa8 SET_ADDRESS retry delay, doubled each time */
    u8 *descriptors;                    /* +0xac the device's descriptors as read */
    u8 *descriptors_end;                /* +0xb0 */
    s32 config_step;                    /* +0xb4 configuration descriptor reads done */
    ReportDesc *fetch;                  /* +0xb8 report descriptor being read */
    ReportDesc *reports;                /* +0xbc the device's stored report descriptors */
    ReportDesc *reports_last;           /* +0xc0 */
} Device;                                /* 0xc4 bytes */

typedef struct Pipe {
    s32 id;                             /* +0x00 the pipe id drivers use */
    s32 active;                         /* +0x04 1 while in the active list (+0x10/+0x14) */
    struct Pipe *next;                  /* +0x08 next pipe of the same device, or in the free list */
    struct Pipe *prev;                  /* +0x0c */
    struct Pipe *active_next;           /* +0x10 */
    struct Pipe *active_prev;           /* +0x14 */
    Device *device;                     /* +0x18 0 while the record is free */
    struct IoReq *req_first;            /* +0x1c requests queued on the pipe */
    struct IoReq *req_last;             /* +0x20 */
    struct Ed *ed;                      /* +0x24 the pipe's OHCI endpoint descriptor */
    s32 kind;                           /* +0x28 0x3f control, 0x40 bulk, 0x41 isochronous, else the
                                           interrupt tree node (from func_016CC) */
    u32 next_frame;                     /* +0x2c isochronous pipes: frame after the last request */
    struct Timer timer;                 /* +0x30 runs func_01AF4 when the pipe is closed */
    u32 x48;                            /* +0x48 set from the second argument of func_010D8 */
    u8 slot;                            /* +0x4c interrupt pipe: first of the 32 slots it uses */
    u8 slot_count;                      /* +0x4d how many slots */
    u8 slot_period;                     /* +0x4e distance between them */
    u8 slot_load;                       /* +0x4f bytes booked in each (before the low-speed factor) */
} Pipe;                                  /* 0x50 bytes */

/* One hub (taken from the free list at 0x64a0). */
typedef struct Hub {
    struct Hub *next;                   /* +0x00 link in the free list */
    u32 x04;
    s32 number;                         /* +0x08 running number given at allocation */
    Device *x0c;                        /* +0x0c only its x1c is used here */
    Pipe *c_pipe;                       /* +0x10 control pipe */
    Pipe *d_pipe;                       /* +0x14 status-change (interrupt) pipe */
    IoReq c_req;                        /* +0x18 control request */
    IoReq d_req;                        /* +0x74 status-change request */
    s32 xd0;                            /* +0xd0 tested > 0 by func_00458 */
    s32 xd4;                            /* +0xd4 tested != 0 by func_00458 */
    u8 desc[0x28];                      /* +0xd8 hub descriptor: [1] type (0x29 once read, cleared at
                                           allocation), [2] number of ports */
    s32 ports;                          /* +0x100 number of ports */
    s32 port;                           /* +0x104 the port being handled */
    s32 x108;                           /* +0x108 a port whose change is handled first (0 = none) */
    u16 hub_status;                     /* +0x10c hub status (GET_STATUS answer, low half) */
    u16 hub_change;                     /* +0x10e hub change bits (bit 0 local power, bit 1 over-current) */
    u32 status;                         /* +0x110 port status (low half) and change bits (high half) */
    u8 change_bitmap[8];                /* +0x114 what the status-change pipe delivers */
    u8 x11c[0x18];
} Hub;                                   /* 0x134 bytes */

Hub *hub_free_list = 0;                 /* @0x64a0 hub_free_list */
s32 hub_count = 0;                      /* @0x64a8 hub_count */
Hub *hub_buffer = 0;                    /* @0x64a4 hub_buffer: the hub records as allocated */

/* An OHCI endpoint descriptor (16 bytes): control word, tail and head of its transfer
   descriptor queue, next descriptor. */
typedef struct Ed {
    u32 control;
    struct Td *tail;                    /* +0x04 */
    struct Td *head;                    /* +0x08 */
    struct Ed *next;                    /* +0x0c */
} Ed;

/* A record of one of the two simple pools at hc+0x0c and hc+0x18 (only the link is used
   here; probably the general and isochronous transfer descriptors, "gtd=" and "itd=",
   not confirmed). */
typedef struct Td {
    u32 control;                        /* +0x00 */
    void *cbp;                          /* +0x04 current buffer pointer */
    struct Td *next;                    /* +0x08 */
    void *be;                           /* +0x0c last byte of the buffer */
} Td;                                    /* 16 bytes (a general transfer descriptor) */

/* An isochronous transfer descriptor (32 bytes); it starts like a Td, and its pool uses
   the same link. */
typedef struct Itd {
    Td td;                              /* control (start frame, frame count), buffer page,
                                           next, buffer end */
    u16 psw[8];                         /* +0x10 offset of each packet */
} Itd;

/* The host controller communication area (shared with the controller). */
typedef struct Hcca {
    u32 interrupt_table[32];
    u16 frame_number;                   /* +0x80 */
    u16 x82;
    u32 done_head;                      /* +0x84 */
} Hcca;

/* The OHCI registers, as far as used here. */
typedef struct OhciRegs {
    u32 revision;
    volatile u32 control;               /* +0x04 HcControl */
    volatile u32 command_status;        /* +0x08 HcCommandStatus (2 = control list filled) */
    volatile u32 interrupt_status;      /* +0x0c HcInterruptStatus */
    volatile u32 interrupt_enable;      /* +0x10 HcInterruptEnable (4 = start of frame) */
    volatile u32 interrupt_disable;     /* +0x14 HcInterruptDisable */
    void *volatile hcca;                /* +0x18 HcHCCA */
    u32 x1c;
    struct Ed *volatile control_head;   /* +0x20 HcControlHeadED */
    u32 x24;
    struct Ed *volatile bulk_head;      /* +0x28 HcBulkHeadED */
    u32 x2c[2];
    volatile u32 fm_interval;           /* +0x34 HcFmInterval */
    u32 x38[2];
    volatile u32 periodic_start;        /* +0x40 HcPeriodicStart */
    u32 x44[4];
    volatile u32 port_status[2];        /* +0x54 HcRhPortStatus of the two root ports */
} OhciRegs;

/* The host controller's state (only the members used so far). */
typedef struct Hc {
    OhciRegs *regs;                     /* +0x00 */
    Hcca *hcca;                         /* +0x04 */
    struct Ed *ed_table;                /* +0x08 the static endpoint descriptors of the interrupt tree */
    Td *td_free;                        /* +0x0c pool of func_012B8 / func_012EC */
    Td *gtds;                           /* +0x10 the general transfer descriptors ("gtd=") */
    Td *gtds_end;                       /* +0x14 */
    Td *td2_free;                       /* +0x18 pool of func_0134C / func_01380 */
    Itd *itds;                          /* +0x1c the isochronous transfer descriptors ("itd=") */
    Itd *itds_end;                      /* +0x20 */
    IoReq **gtd_req;                    /* +0x24 per gtd: the request it belongs to */
    IoReq **itd_req;                    /* +0x28 per itd: the request it belongs to */
    IoReq *ioreqs;                      /* +0x2c transfer request records */
    IoReq *ioreq_first;                 /* +0x30 free transfer requests */
    IoReq *ioreq_last;                  /* +0x34 */
    Device *devices;                    /* +0x38 device records, indexed by device id */
    Device *free_first;                 /* +0x3c free device records */
    Device *free_last;                  /* +0x40 */
    Pipe *pipes;                        /* +0x44 pipe (endpoint) records, indexed by pipe id */
    Pipe *pipe_first;                   /* +0x48 free pipe records */
    Pipe *pipe_last;                    /* +0x4c */
    Pipe *active_first;                 /* +0x50 pipes in the active list (Pipe.active set) */
    Pipe *active_last;                  /* +0x54 */
    s32 bandwidth[32];                  /* +0x58 bytes per frame booked in each of the 32 interrupt slots */
    s32 resetting;                      /* +0xd8 1 while a port reset is in progress */
    u32 n_interrupts;                   /* +0xdc interrupt counters: all, then per cause */
    u32 n_overrun;                      /* +0xe0 scheduling overrun */
    u32 n_done;                         /* +0xe4 done head written back */
    u32 n_frame;                        /* +0xe8 start of frame */
    u32 n_resume;                       /* +0xec resume detected */
    u32 n_error;                        /* +0xf0 unrecoverable error */
    u32 n_frame_overflow;               /* +0xf4 frame number overflow */
    u32 n_root_hub;                     /* +0xf8 root hub status change */
    u32 n_ownership;                    /* +0xfc ownership change */
    Timer *timer_first;                 /* +0x100 queued timers */
    Timer *timer_last;                  /* +0x104 */
    Device *root_hub;                   /* +0x108 the device record of the root hub */
} Hc;

extern Hc *hc;                          /* @0x64e0 hc */
extern s32 max_devices;                 /* @0x65b0 max_devices ("dev=", default 32) */
extern s32 max_pipes;                   /* @0x65b4 max_pipes ("ed=", default 64) */
extern s32 max_gtds;                    /* @0x65b8 max_gtds ("gtd=") */
extern s32 max_itds;                    /* @0x65bc max_itds ("itd=") */
extern s32 max_ioreqs;                  /* @0x65c0 max_ioreqs ("ioreq=", default 256) */

/* The two hub options ("hub=", "port=") and the memory the hub records take. */
typedef struct HubConfig {
    s32 max_hubs;                       /* +0 (default 8) */
    s32 port_limit;                     /* +4 highest port number handled (default 8) */
    s32 memory;                         /* +8 bytes allocated */
} HubConfig;
extern HubConfig hub_config;            /* @0x65c8 hub_config */

void func_001F4(IoReq *req);
void func_005F0(IoReq *req);
s32 func_013E0(struct Timer *timer, void (*function)(), void *arg, s32 delay);
Device *func_00E68(Device *parent, s32 port);
void *func_03CD0(s32 size);
s32 func_03D18(void *memory);
extern void bzero(void *memory, s32 length);
Device *func_00D90(s32 id);
u8 *func_05670(s32 id, u8 *after, u8 type);
Pipe *func_057E0(Device *device, u8 *endpoint, s32 c);
extern void bcopy(const void *from, void *to, s32 length);
Pipe *func_018C8(Device *device, u8 *endpoint, s32 x48);
s32 func_029D0(Device *device);
s32 func_05860(Pipe *pipe, IoReq *req, void *buffer, s32 length, void (*done)(IoReq *));
s32 func_058E4(Pipe *pipe, IoReq *req, u8 type, u8 request, u16 value, u16 index, u16 length, void *buffer,
               void (*done)(IoReq *));
s32 func_05ED4(Device *device);
s32 func_05F10(Device *device);

/* 0x00064: empty. */
void func_00064(void)
{
}

/* 0x00070: take a hub record from the free list (0 when it is empty); it gets the next
   running number. */
Hub *func_00070(void)
{
    Hub *hub = hub_free_list;

    if (hub != 0) {
        hub_free_list = hub->next;
        hub->desc[1] = 0;
        hub->d_req.busy = 0;
        hub->c_req.busy = 0;
        hub->number = hub_count++;
    }
    return hub;
}

/* 0x000bc: put a hub record back on the free list. */
void func_000BC(Hub *hub)
{
    hub->next = hub_free_list;
    hub_free_list = hub;
}

/* 0x000d4: the device on port `port` (counted from 1) of a hub device; 0 when the list
   is shorter.
   MATCHED with a shape chosen only because it matches: the loop is entered by a jump to its
   test (retail's code begins with that jump). Six ordinary for/while spellings of the same
   walk give 48 or 52 bytes against retail's 44; the original spelling is not known. */
Device *func_000D4(Device *device, s32 port)
{
    Device *child;

    child = device->first_child;
    goto test;
    do {
        child = child->next;
test:
        ;
    } while (child != 0 && --port > 0);
    return child;
}

/* 0x00100: ask for the next status-change bitmap ((ports + 7) / 8 bytes), unless that
   request is still in progress. func_005F0 gets the answer. */
void func_00100(Hub *hub)
{
    Pipe *pipe = hub->d_pipe;

    if (hub->d_req.busy == 0)
        func_05860(pipe, &hub->d_req, hub->change_bitmap, (hub->ports + 7) >> 3, func_005F0);
}

/* 0x0014c (the module's string: hub_control_transfer): send a control request on the hub's
   control pipe, or print "busy" with the caller's name when one is still in progress. */
void func_0014C(Hub *hub, u8 type, u8 request, u16 value, u16 index, u16 length, void *buffer,
                void (*done)(IoReq *), const char *name)
{
    if (hub->c_req.busy != 0) {
        printf("hub_control_transfer: busy - %s\n", name);
        return;
    }
    func_058E4(hub->c_pipe, &hub->c_req, type, request, value, index, length, buffer, done);
}

/* 0x001d4: timer function set by func_001F4: func_029D0 on the device. */
void func_001D4(Device *device)
{
    func_029D0(device);
}

/* 0x001f4 (the module's string: clear_port_feature): runs when a control request about the
   current port is done. While a change bit (bits 16 to 20 of the status word) is still
   set it clears that bit and sends CLEAR_FEATURE (0x23, 1) for feature 0x10 to 0x14, with
   itself as the completion. When none is left it acts on the port's device: status bit 0
   clear -> func_05F10; device state 1 -> state 3 and func_001D4 after 0x1f5 timer units;
   state 5 with status bit 1 set -> state 6, the low-speed flag from status bit 9,
   func_018C8 (func_05ED4 if that returns non-zero) and x108 = 0. Then, except in the
   state 1 case, the next status-change request is handled (func_005F0). */
void func_001F4(IoReq *req)
{
    Hub *hub = req->arg;
    Device *device = hub->c_pipe->device;
    u32 status = hub->status;
    s32 feature = -1;
    Device *child;

    if (req->result != 0)
        return;
    if (status & 0x10000)
        feature = 0x10;
    else if (status & 0x20000)
        feature = 0x11;
    else if (status & 0x40000)
        feature = 0x12;
    else if (status & 0x80000)
        feature = 0x13;
    else if (status & 0x100000)
        feature = 0x14;
    if (feature >= 0) {
        hub->status &= ~(1 << feature);
        func_0014C(hub, 0x23, 1, feature, hub->port, 0, 0, func_001F4, "clear_port_feature");
        return;
    }
    child = func_000D4(device, hub->port);
    if (child != 0) {
        if (!(status & 1)) {
            func_05F10(child);
        } else {
            switch (child->state) {
            case 1:
                child->state = 3;
                func_013E0(&child->timer, func_001D4, child, 0x1f5);
                return;
            case 5:
                if (status & 2) {
                    child->state = 6;
                    child->low_speed = (status >> 9) & 1;
                    if (func_018C8(child, 0, 0) != 0)
                        func_05ED4(child);
                    hub->x108 = 0;
                }
                break;
            }
        }
    }
    func_005F0(&hub->d_req);
}

/* 0x003c4: completion that asks for the next status-change bitmap when the request went well. */
void func_003C4(IoReq *req)
{
    Hub *hub = req->arg;

    if (req->result != 0)
        return;
    func_00100(hub);
}

/* 0x003f4 (the module's string: hub_port_reset): timer function for a device on a hub port:
   remember the port in x108 and send SET_FEATURE (0x23, 3) PORT_RESET (4) for it. */
void func_003F4(Device *device)
{
    Hub *hub = device->parent->private;

    hub->x108 = device->port;
    func_0014C(hub, 0x23, 3, 4, device->port, 0, 0, func_003C4, "hub_port_reset");
}

/* 0x00458: set x1c of hub->x0c from the hub's state: from 0 it becomes 0 to 3 (bit 1 from
   xd4 != 0, bit 0 from xd0 > 0); from 3, 4 or 5 it becomes 4 when bit 0 of the hub status
   (local power) is set, else 5; 1 and 2 stay. */
void func_00458(Hub *hub)
{
    Device *device = hub->x0c;

    switch (device->x1c) {
    case 0:
        if (hub->xd4 != 0) {
            if (hub->xd0 > 0)
                device->x1c = 3;
            else
                device->x1c = 2;
        } else {
            if (hub->xd0 > 0)
                device->x1c = 1;
            else
                device->x1c = 0;
        }
        break;
    case 3:
    case 4:
    case 5:
        if (hub->hub_status & 1)
            device->x1c = 4;
        else
            device->x1c = 5;
        break;
    }
}

/* 0x00510 (the module's string: clear_hub_feature): completion for the hub's own status.
   Clears each hub change bit in turn with CLEAR_FEATURE (0x20, 1) C_HUB_LOCAL_POWER (0) or
   C_HUB_OVER_CURRENT (1), with itself as the completion; after the power change it updates
   x1c (func_00458). With no change left it goes on with the change bitmap (func_005F0). */
void func_00510(IoReq *req)
{
    Hub *hub = req->arg;

    if (req->result != 0)
        return;
    if (hub->hub_change & 1) {
        hub->hub_change &= ~1;
        func_0014C(hub, 0x20, 1, 0, 0, 0, 0, func_00510, "clear_hub_feature");
        func_00458(hub);
    } else if (hub->hub_change & 2) {
        hub->hub_change &= ~2;
        func_0014C(hub, 0x20, 1, 1, 0, 0, 0, func_00510, "clear_hub_feature");
    } else {
        func_005F0(&hub->d_req);
    }
}

/* 0x005f0 (the module's string: scan_change_bitmap): completion of the status-change
   request. Bit 0 of the bitmap is the hub itself: GET_STATUS (0xa0) into hub_status, done
   by func_00510. Otherwise the port to handle is x108 when set (only if its bit is set),
   else the lowest port whose bit is set: its bit is cleared, it becomes the current port
   and GET_STATUS (0xa3) for it goes into `status`, done by func_001F4. With nothing to do
   the next status-change request is sent (func_00100). */
void func_005F0(IoReq *req)
{
    Hub *hub = req->arg;
    s32 port;

    if (req->result != 0)
        return;
    if (hub->change_bitmap[0] & 1) {
        hub->change_bitmap[0] &= ~1;
        func_0014C(hub, 0xa0, 0, 0, 0, 4, &hub->hub_status, func_00510, "scan_change_bitmap");
        return;
    }
    port = hub->x108;
    if (port > 0) {
        if ((hub->change_bitmap[port >> 3] >> (port & 7)) & 1)
            goto found;
    } else {
        for (port = 1; port <= hub->ports; port++) {
            if ((hub->change_bitmap[port >> 3] >> (port & 7)) & 1) {
            found:
                hub->change_bitmap[port >> 3] &= ~(1 << (port & 7));
                hub->port = port;
                func_0014C(hub, 0xa3, 0, 0, hub->port, 4, &hub->status, func_001F4, "scan_change_bitmap");
                return;
            }
        }
    }
    func_00100(hub);
}

/* 0x00760 (the module's string: set_port_power): switch the ports on one after another
   with SET_FEATURE (0x23, 3) PORT_POWER (8), with itself as the completion, up to the
   number of ports and port_limit; then ask for the status-change bitmap (func_00100). A
   failed request stops the chain (except before the first port). */
void func_00760(IoReq *req)
{
    Hub *hub = req->arg;

    if (hub->port > 0 && req->result != 0)
        return;
    hub->port++;
    if (hub->port <= hub->ports && hub->port <= hub_config.port_limit) {
        func_0014C(hub, 0x23, 3, 8, hub->port, 0, 0, func_00760, "set_port_power");
        return;
    }
    func_00100(hub);
}

/* 0x00814: completion of the hub descriptor read: update x1c (func_00458), take the
   number of ports from the descriptor, and set up the device of each port (func_00E68)
   up to port_limit; the first port that fails ends the list there. If any port is left,
   switch the ports on (func_00760).
   NOT MATCHED: 9 words, same size. Retail keeps req in s4 and the device in s3 (here the
   other way round), and tests the port count before the loop with `blez` where this
   compiler, knowing the count came from a byte, uses `beqz`. Tried: the two loop tests in
   one condition, a while loop, casts to s32, three declaration orders. */
void func_00814(IoReq *req)
{
    Hub *hub = req->arg;
    Device *device = hub->c_pipe->device;
    s32 i;

    if (req->result != 0)
        return;
    func_00458(hub);
    hub->x108 = 0;
    hub->port = 0;
    hub->ports = hub->desc[2];
    for (i = 0; i < hub->ports; i++) {
        if (i >= hub_config.port_limit)
            break;
        if (func_00E68(device, i + 1) == 0) {
            hub->ports = i;
            break;
        }
    }
    if (hub->ports > 0)
        func_00760(req);
}

/* 0x008f0 (the module's string: get_hub_status): GET_STATUS (0xa0) for the hub into
   hub_status, done by func_00814. */
void func_008F0(IoReq *req)
{
    Hub *hub = req->arg;

    func_0014C(hub, 0xa0, 0, 0, 0, 4, &hub->hub_status, func_00814, "get_hub_status");
}

/* 0x00948: completion: read the hub status (func_008F0) when the request went well. */
void func_00948(IoReq *req)
{
    if (req->result == 0)
        func_008F0(req);
}

/* 0x00978 (the module's string: set_configuration_done): after SET_CONFIGURATION. When
   the hub descriptor is already there (type 0x29) the hub status is read (func_008F0);
   otherwise GET_DESCRIPTOR (0xa0, 6, 0x2900) reads 0x27 bytes of it, done by func_00948. */
void func_00978(IoReq *req)
{
    Hub *hub = req->arg;
    u8 *desc = hub->desc;

    if (req->result != 0)
        return;
    if (desc[1] != 0x29)
        func_0014C(hub, 0xa0, 6, 0x2900, 0, 0x27, desc, func_00948, "set_configuration_done");
    else
        func_008F0(req);
}

/* 0x009fc (the module's string: hub_attach): attach the hub driver to device `id`. The
   device must have one configuration with one interface whose one endpoint is an
   interrupt IN endpoint. A hub record is taken, linked both ways with the device, given
   the device's control pipe and a newly opened pipe for the endpoint (func_057E0), the
   power facts of the configuration (bMaxPower at +8 into xd0, self-powered bit 6 of +7
   into xd4) and a copy of the hub descriptor if the device has one (at most 0x27 bytes).
   Then SET_CONFIGURATION (0, 9) with the configuration's value is sent, done by
   func_00978. Returns 0, or -1 when anything is missing. */
s32 func_009FC(s32 id)
{
    Device *device;
    u8 *config;
    u8 *interface;
    u8 *endpoint;
    u8 *hub_desc;
    Hub *hub;
    Pipe *pipe;
    s32 length;

    device = func_00D90(id);
    if (device == 0)
        return -1;
    config = func_05670(id, 0, 2);
    if (config == 0)
        return -1;
    if (config[4] != 1)
        return -1;
    interface = func_05670(id, config, 4);
    if (interface == 0)
        return -1;
    if (interface[4] != 1)
        return -1;
    endpoint = func_05670(id, interface, 5);
    if (endpoint == 0)
        return -1;
    if (!(endpoint[2] & 0x80))
        return -1;
    if ((endpoint[3] & 3) != 3)
        return -1;
    hub_desc = func_05670(id, endpoint, 0x29);
    hub = func_00070();
    if (hub == 0)
        return -1;
    device->private = hub;
    hub->x0c = device;
    hub->c_pipe = device->control;
    pipe = func_057E0(device, endpoint, 0);
    if (pipe == 0) {
        func_000BC(hub);
        return -1;
    }
    hub->d_pipe = pipe;
    hub->d_req.arg = hub;
    hub->c_req.arg = hub;
    hub->xd0 = config[8];
    hub->xd4 = (config[7] >> 6) & 1;
    func_00458(hub);
    if (hub_desc != 0) {
        length = 0x27;
        if (hub_desc[0] < length)
            length = hub_desc[0];
        bcopy(hub_desc, hub->desc, length);
    }
    func_0014C(hub, 0, 9, config[5], 0, 0, 0, func_00978, "hub_attach");
    return 0;
}

/* 0x00bc8: detach the hub driver from device `id`: its hub record goes back to the free
   list. Returns 0, or -1 for an unknown device. */
s32 func_00BC8(s32 id)
{
    Device *device = func_00D90(id);

    if (device == 0)
        return -1;
    func_000BC(device->private);
    return 0;
}

/* 0x00c08: probe: 1 when device `id` is a hub (device class 9) with exactly one
   configuration, else 0. */
s32 func_00C08(s32 id)
{
    u8 *desc = func_05670(id, 0, 1);

    if (desc != 0 && desc[4] == 9)
        return desc[0x11] == 1;
    return 0;
}

/* The hub driver as registered with the USB driver (module-own layout): links, name, and
   the probe, attach and detach functions; the rest is filled in at registration. */
typedef struct LddOps {
    struct LddOps *forw, *back;
    const char *name;
    s32 (*probe)(s32 id);
    s32 (*attach)(s32 id);
    s32 (*detach)(s32 id);
    void *reserved[5];
    u32 gp;
} LddOps;

LddOps hub_ops = { 0, 0, "hub", func_00C08, func_009FC, func_00BC8 };  /* @0x64ac hub_ops */

s32 func_05378(LddOps *ops, u32 gp);
s32 func_055B4(LddOps *ops);

/* 0x00c60: set up the hub driver: allocate max_hubs hub records (counted in
   hub_config.memory), clear them, chain them into the free list and register the driver
   with this module's own $gp. Returns 0, or -1 when there is no memory.
   The $gp value is read with an asm statement: C has no way to name the register, and this
   is the operation the code performs (`move a1,gp`), not padding. A register variable bound
   to $28 gives the same instruction, but the compiler then moves it into the jal delay
   slot; retail reads $gp first and leaves the slot empty, which is what a volatile asm
   read does. */
s32 func_00C60(void)
{
    u32 own_gp;
    s32 size = hub_config.max_hubs * sizeof(Hub);
    Hub *hub;
    s32 i;

    hub_free_list = hub = func_03CD0(size);
    if (hub == 0)
        return -1;
    hub_buffer = hub;
    bzero(hub, size);
    hub_config.memory += size;
    for (i = 0; i < hub_config.max_hubs; i++, hub++)
        hub->next = (i < hub_config.max_hubs - 1) ? hub + 1 : 0;
    asm volatile("move %0,$gp" : "=r"(own_gp));
    func_05378(&hub_ops, own_gp);
    return 0;
}

/* 0x00d58: unregister the hub driver and free its records. */
void func_00D58(void)
{
    func_055B4(&hub_ops);
    func_03D18(hub_buffer);
}

/* 0x00d90: the device record for device id `id` (1 to max_devices - 1), or 0 when the id
   is out of range or the record is not in use (no parent). */
Device *func_00D90(s32 id)
{
    Device *device;

    if (id <= 0)
        return 0;
    if (id >= max_devices)
        return 0;
    device = &hc->devices[id];
    if (device->parent == 0)
        return 0;
    return device;
}

/* 0x00df4: the pipe record for pipe id `id` (0 to max_pipes - 1), or 0 when the id is out
   of range or the record is not in use. */
Pipe *func_00DF4(s32 id)
{
    Pipe *pipe;

    if (id < 0)
        return 0;
    if (id >= max_pipes)
        return 0;
    pipe = &hc->pipes[id];
    if (pipe->device == 0)
        return 0;
    return pipe;
}

/* 0x00e50: the root hub's device record. */
Device *func_00E50(void)
{
    return hc->root_hub;
}

/* 0x00e68: take a device record from the free list for port `port` of hub device
   `parent`: cleared, state 1, and appended to the parent's list of children when there
   is a parent. Returns 0 when no record is free. */
Device *func_00E68(Device *parent, s32 port)
{
    Device *device = hc->free_first;
    Device *next;
    Device *prev;

    if (device != 0) {
        next = device->next;
        prev = device->prev;
        if (next != 0)
            next->prev = prev;
        else
            hc->free_last = prev;
        prev = device->prev;
        next = device->next;
        if (prev != 0)
            prev->next = next;
        else
            hc->free_first = next;
        device->last_pipe = 0;
        device->control = 0;
        device->driver = 0;
        device->state = 1;
        device->x1b = 0;
        device->x1c = 0;
        device->last_child = 0;
        device->first_child = 0;
        device->parent = parent;
        device->port = port;
        device->private = 0;
        if (parent != 0) {
            prev = parent->last_child;
            device->prev = prev;
            if (prev != 0)
                prev->next = device;
            else
                parent->first_child = device;
            device->next = 0;
            parent->last_child = device;
        }
    }
    return device;
}

/* 0x00f28: put a device record back at the end of the free list (it loses its parent).
   Records that are not in the table, or id 0, are left alone. Returns 0. */
s32 func_00F28(Device *device)
{
    s32 id = device - hc->devices;
    Device *last;

    if (device != 0 && id > 0 && id < max_devices) {
        last = hc->free_last;
        device->prev = last;
        if (last != 0)
            last->next = device;
        else
            hc->free_first = device;
        device->next = 0;
        hc->free_last = device;
        device->parent = 0;
    }
    return 0;
}

/* 0x00fa8: take a transfer request record from the free list; 0 when none is free.
   Matched with the links in block-scoped locals, `prev` declared before `next` in both
   blocks (the order decides the registers; function-level locals give other registers). */
IoReq *func_00FA8(void)
{
    IoReq *req = hc->ioreq_first;

    if (req != 0) {
        {
            IoReq *p = req->prev;
            IoReq *n = req->next;
            if (n != 0)
                n->prev = p;
            else
                hc->ioreq_last = p;
        }
        {
            IoReq *p = req->prev;
            IoReq *n = req->next;
            if (p != 0)
                p->next = n;
            else
                hc->ioreq_first = n;
        }
    }
    return req;
}

/* 0x01010: give a transfer request record back: it is marked not busy and put at the end
   of the free list, unless it is already there. A record outside the table is only marked
   not busy. Returns 0. */
s32 func_01010(IoReq *req)
{
    s32 id = req - hc->ioreqs;
    IoReq *walk;
    IoReq *last;

    if (req == 0)
        return 0;
    if (id >= 0 && id < max_ioreqs) {
        for (walk = hc->ioreq_first; walk != 0; walk = walk->next) {
            if (walk == req)
                break;
        }
        if (walk == 0) {
            req->busy = 0;
            last = hc->ioreq_last;
            req->prev = last;
            if (last != 0)
                last->next = req;
            else
                hc->ioreq_first = req;
            req->next = 0;
            hc->ioreq_last = req;
        }
    } else {
        req->busy = 0;
    }
    return 0;
}

/* 0x010d8: take a pipe record from the free list for `device`, clear it, store `x48`, and
   append it to the device's list of pipes. Returns 0 when none is free. */
Pipe *func_010D8(Device *device, u32 x48)
{
    Pipe *pipe = hc->pipe_first;
    Pipe *next;
    Pipe *prev;

    if (pipe != 0) {
        next = pipe->next;
        prev = pipe->prev;
        if (next != 0)
            next->prev = prev;
        else
            hc->pipe_last = prev;
        prev = pipe->prev;
        next = pipe->next;
        if (prev != 0)
            prev->next = next;
        else
            hc->pipe_first = next;
        pipe->device = device;
        pipe->req_last = 0;
        pipe->req_first = 0;
        pipe->active_prev = 0;
        pipe->active_next = 0;
        pipe->active = 0;
        pipe->x48 = x48;
        prev = device->last_pipe;
        pipe->prev = prev;
        if (prev != 0)
            prev->next = pipe;
        else
            device->control = pipe;
        pipe->next = 0;
        device->last_pipe = pipe;
    }
    return pipe;
}

/* 0x01180: close pipe `pipe` of `device`: take it out of the active list if it is there,
   out of the device's list of pipes, and put it at the end of the free list. Records that
   are not in the table are left alone. Returns 0.
   Matched (forty-eighth pass): in the second half of the unlink from the device's list
   the two variables swap roles (`next` holds the previous pipe, `prev` the next one), so
   the first value read stays in the same variable, and register, as in the first half;
   written with the variables in their named roles retail's v1 / v0 were exchanged
   (5 words; 11 other shapes tried in the eighteenth pass). The swapped names are kept
   because that is what matches. */
s32 func_01180(Device *device, Pipe *pipe)
{
    s32 id = pipe - hc->pipes;
    Pipe *next;
    Pipe *prev;

    if (pipe != 0 && id >= 0 && id < max_pipes) {
        if (pipe->active != 0) {
            next = pipe->active_next;
            prev = pipe->active_prev;
            if (next != 0)
                next->active_prev = prev;
            else
                hc->active_last = prev;
            prev = pipe->active_prev;
            next = pipe->active_next;
            if (prev != 0)
                prev->active_next = next;
            else
                hc->active_first = next;
            pipe->active = 0;
        }
        next = pipe->next;
        prev = pipe->prev;
        if (next != 0)
            next->prev = prev;
        else
            device->last_pipe = prev;
        next = pipe->prev;          /* roles swapped on purpose: see above */
        prev = pipe->next;
        if (next != 0)
            next->next = prev;
        else
            device->control = prev;
        prev = hc->pipe_last;
        pipe->prev = prev;
        if (prev != 0)
            prev->next = pipe;
        else
            hc->pipe_first = pipe;
        pipe->next = 0;
        hc->pipe_last = pipe;
        pipe->device = 0;
    }
    return 0;
}

/* 0x012b8: take a record from the pool at hc+0x0c (0 when it is empty). */
Td *func_012B8(void)
{
    Td *td = hc->td_free;

    if (td != 0) {
        hc->td_free = td->next;
        td->next = 0;
    }
    return td;
}

/* 0x012ec: put a record back into the pool at hc+0x0c, unless it is already there. */
void func_012EC(Td *td)
{
    Td *walk;

    if (td == 0)
        return;
    for (walk = hc->td_free; walk != 0; walk = walk->next) {
        if (td == walk)
            return;
    }
    td->next = hc->td_free;
    hc->td_free = td;
}

/* 0x0134c: take a record from the pool at hc+0x18 (0 when it is empty). */
Td *func_0134C(void)
{
    Td *td = hc->td2_free;

    if (td != 0) {
        hc->td2_free = td->next;
        td->next = 0;
    }
    return td;
}

/* 0x01380: put a record back into the pool at hc+0x18, unless it is already there. */
void func_01380(Td *td)
{
    Td *walk;

    if (td == 0)
        return;
    for (walk = hc->td2_free; walk != 0; walk = walk->next) {
        if (td == walk)
            return;
    }
    td->next = hc->td2_free;
    hc->td2_free = td;
}

/* 0x013e0: queue `timer` to call function(arg) after `delay` ticks (one less when
   positive). The list holds each delay relative to the entry before; the new entry goes
   in front of the first one that ends later, whose delay shrinks by the new one's. Then
   the start-of-frame interrupt is enabled. Returns 0, or -1 if the timer is already
   queued. The interrupt-enable register is volatile (a hardware register); that is what
   keeps the store before the return value is set, as in retail. */
s32 func_013E0(Timer *timer, void (*function)(), void *arg, s32 delay)
{
    Timer *walk;
    Timer *prev;

    if (timer->active != 0)
        return -1;
    timer->active = 1;
    if (delay > 0)
        delay--;
    timer->function = function;
    timer->arg = arg;
    for (walk = hc->timer_first; walk != 0; walk = walk->next) {
        if (delay < walk->delta)
            break;
        delay -= walk->delta;
    }
    if (walk != 0) {
        prev = walk->prev;
        timer->prev = prev;
        if (prev != 0)
            prev->next = timer;
        else
            hc->timer_first = timer;
        timer->next = walk;
        walk->prev = timer;
        walk->delta -= delay;
    } else {
        prev = hc->timer_last;
        timer->prev = prev;
        if (prev != 0)
            prev->next = timer;
        else
            hc->timer_first = timer;
        hc->timer_last = timer;
        timer->next = 0;
    }
    timer->delta = delay;
    hc->regs->interrupt_enable = 4;
    return 0;
}

/* 0x014ec: take `timer` out of the queue. The following entry's relative delay is not
   increased by this one's (so it fires earlier); that is what the code does. Returns 0,
   or -1 if the timer is not queued. Matched with the links in block-scoped locals
   (function-level locals give other registers). */
s32 func_014EC(Timer *timer)
{
    if (timer->active == 0)
        return -1;
    {
        Timer *n = timer->next;
        Timer *p = timer->prev;
        if (n != 0)
            n->prev = p;
        else
            hc->timer_last = p;
    }
    {
        Timer *p = timer->prev;
        Timer *n = timer->next;
        if (p != 0)
            p->next = n;
        else
            hc->timer_first = n;
    }
    timer->active = 0;
    timer->prev = 0;
    timer->next = 0;
    return 0;
}

/* 0x01568: one tick of the timer queue (once per frame, from the start-of-frame
   interrupt): the first entry's delay goes down by one, then every entry at the front
   whose delay has run out is taken out of the queue and its function called. When the
   queue is empty the start-of-frame interrupt is switched off.
   Matched with the new head stored inside the test (`if ((hc->timer_first = timer->next)
   != 0)`): retail tests the value it stores and then reads timer->next again. */
void func_01568(void)
{
    Timer *timer;

    timer = hc->timer_first;
    if (timer != 0) {
        if (timer->delta > 0)
            timer->delta--;
        while ((timer = hc->timer_first) != 0) {
            if (timer->delta > 0)
                break;
            if ((hc->timer_first = timer->next) != 0)
                timer->next->prev = 0;
            else
                hc->timer_last = 0;
            timer->prev = 0;
            timer->next = 0;
            timer->active = 0;
            timer->function(timer->arg);
        }
    }
    if (hc->timer_first == 0)
        hc->regs->interrupt_disable = 4;
}

/* 0x0163c: put endpoint descriptor `ed` at the front of the list behind static descriptor
   `node` of the interrupt tree. */
void func_0163C(s32 node, Ed *ed)
{
    ed->next = hc->ed_table[node].next;
    hc->ed_table[node].next = ed;
}

/* 0x01674: take endpoint descriptor `ed` out of the list behind static descriptor `node`
   of the interrupt tree (nothing happens if it is not there). Matched with every step
   written through prev->next (a separate `walk` variable gives other registers). */
void func_01674(s32 node, Ed *ed)
{
    Ed *prev = &hc->ed_table[node];

    while (prev->next != 0) {
        if (prev->next == ed) {
            prev->next = ed->next;
            return;
        }
        prev = prev->next;
    }
}

/* 0x016cc: book bandwidth for an interrupt pipe. The endpoint's polling interval
   (endpoint[6]) is rounded down to 32, 16, 8, 4, 2 or 1 frames; that gives how many of
   the 32 frame slots the pipe uses and how far apart. Of the possible first slots the
   one with the least booked load is taken (the first of equals). Each used slot is
   charged the packet size (at most 64) plus 13 bytes, eight times that for a low-speed
   device. The choice is kept in the pipe (+0x4c to +0x4f; the load before the low-speed
   factor). Returns the static descriptor of the interrupt tree to put the endpoint
   behind: 31, 15, 7, 3 or 1 plus the slot, or 0.
   Matched with the slot index `k` stepped by `period` beside the counter `j` (an index
   written as i + j * period gives other code), and `k = i` before `load = 0`. */
s32 func_016CC(Pipe *pipe, u8 *endpoint, s32 low_speed)
{
    s32 size = endpoint[4] + (endpoint[5] << 8);
    s32 *bandwidth = hc->bandwidth;
    s32 interval = endpoint[6];
    s32 node;
    s32 count;
    s32 period;
    s32 best;
    s32 best_load;
    s32 load;
    s32 i;
    s32 j;
    s32 k;

    if (interval >= 32) {
        node = 31;
        count = 1;
        period = 32;
    } else if (interval >= 16) {
        node = 15;
        count = 2;
        period = 16;
    } else if (interval >= 8) {
        node = 7;
        count = 4;
        period = 8;
    } else if (interval >= 4) {
        node = 3;
        count = 8;
        period = 4;
    } else if (interval >= 2) {
        node = 1;
        count = 16;
        period = 2;
    } else {
        node = 0;
        count = 32;
        period = 1;
    }
    best = 0;
    if (period >= 2) {
        best = -1;
        best_load = 0;
        for (i = 0; i < period; i++) {
            k = i;
            load = 0;
            for (j = 0; j < count; j++, k += period)
                load += bandwidth[k];
            if (best < 0 || load < best_load) {
                best = i;
                best_load = load;
            }
        }
        node += best;
    }
    if (size > 64)
        size = 64;
    load = size + 13;
    pipe->slot = best;
    pipe->slot_count = count;
    pipe->slot_period = period;
    pipe->slot_load = load;
    if (low_speed)
        load <<= 3;
    for (j = 0, k = best; j < count; j++, k += period)
        bandwidth[k] += load;
    return node;
}

/* 0x01858: give back the bandwidth func_016CC booked for an interrupt pipe (eight times
   as much for a low-speed device); a slot never goes below 0. */
void func_01858(Pipe *pipe, s32 low_speed)
{
    s32 *bandwidth = hc->bandwidth;
    s32 load = pipe->slot_load;
    s32 count = pipe->slot_count;
    s32 period = pipe->slot_period;
    s32 k = pipe->slot;
    s32 j;

    if (low_speed)
        load <<= 3;
    for (j = 0; j < count; j++, k += period) {
        bandwidth[k] -= load;
        if (bandwidth[k] < 0)
            bandwidth[k] = 0;
    }
}

s32 func_01180(Device *device, Pipe *pipe);
Td *func_012B8(void);
Td *func_0134C(void);
void func_0163C(s32 node, Ed *ed);

/* 0x018c8: open a pipe on `device` for `endpoint` (an endpoint descriptor; 0 for the
   default control pipe). A pipe record is taken (func_010D8) and its endpoint descriptor
   filled in: maximum packet size (8 for the default pipe; the endpoint's, cut to 62 for
   control and OUT endpoints unless x48 is set), isochronous format, low speed, endpoint
   number, direction (IN 0x1000, OUT 0x800) and device address. Isochronous pipes get a
   descriptor from the itd pool, the others from the gtd pool, as the empty queue (head
   = tail). Interrupt pipes book bandwidth (func_016CC). The descriptor is then linked
   behind its node (func_0163C). Returns the pipe, or 0 when no record or descriptor is
   free (then the pipe is closed again with func_01180, and its result, always 0, is
   what is returned: retail returns v0 straight from that call).
   NOT MATCHED: 3 words, same size. In the last expression retail ORs the direction bit
   into the endpoint number (`ori v0,v1,0x1000/0x800` with the number in v1) and then
   ORs that into the control word; this compiler ORs the direction into the control word
   first and adds the number after. Tried: 13 spellings of the expression (grouping,
   operand order, the number in its own variable, the low-speed bit as a conditional);
   the separate `word` copy is what gives retail's `move a1,v1` and registers. */
Pipe *func_018C8(Device *device, u8 *endpoint, s32 x48)
{
    Td *td = 0;
    s32 kind = 0;
    Pipe *pipe;
    Ed *ed;
    s32 size;
    u32 control;

    pipe = func_010D8(device, x48);
    if (pipe == 0)
        return 0;
    ed = pipe->ed;
    if (endpoint == 0) {
        control = 0x80000;
        if (device->low_speed)
            control |= 0x2000;
        ed->control = control;
        kind = 0x3f;
    } else {
        size = endpoint[4] + (endpoint[5] << 8);
        switch (endpoint[3] & 3) {
        case 0:
            kind = 0x3f;
            if (x48 == 0 && size > 62)
                size = 62;
            break;
        case 1:
            kind = 0x41;
            td = func_0134C();
            if (td == 0)
                return (Pipe *)func_01180(device, pipe);
            break;
        case 2:
            kind = 0x40;
            if (!(endpoint[2] & 0x80) && x48 == 0 && size > 62)
                size = 62;
            break;
        case 3:
            kind = func_016CC(pipe, endpoint, device->low_speed);
            if (!(endpoint[2] & 0x80) && x48 == 0 && size > 62)
                size = 62;
            break;
        }
        control = (size << 16) & 0x7ff0000;
        if (kind == 0x41)
            control |= 0x8000;
        {
            u32 word = control;

            if (device->low_speed)
                word |= 0x2000;
            ed->control = (((endpoint[2] & 0x1f) << 7) | ((endpoint[2] & 0x80) ? 0x1000 : 0x800)) | word
                          | (device->address & 0x7f);
        }
    }
    pipe->kind = kind;
    if (td == 0) {
        td = func_012B8();
        if (td == 0)
            return (Pipe *)func_01180(device, pipe);
    }
    ed->head = td;
    ed->tail = td;
    func_0163C(kind, ed);
    return pipe;
}

void func_012EC(Td *td);
void func_01380(Td *td);
s32 func_01010(IoReq *req);

/* 0x01af4: release what a pipe holds in the controller: every transfer descriptor still
   owned by one of its requests (the request is given back, func_01010), the empty
   descriptor at the queue's tail, every request still queued on the pipe, the booked
   bandwidth (func_01858); take it out of the active list; and put the record at the end
   of the list at hc+0x48 (the free pipe list of func_010D8).
   Matched with the links of the request list in block-scoped locals declared `p, n` in
   the first block and `n, p` in the second (the order decides the registers). */
void func_01AF4(Pipe *pipe)
{
    Ed *ed = pipe->ed;
    IoReq *req;
    s32 i;

    if (pipe->kind == 0x41) {
        for (i = 0; i < max_itds; i++) {
            req = hc->itd_req[i];
            if (req != 0 && req->pipe == pipe) {
                func_01010(req);
                hc->itd_req[i] = 0;
                func_01380(&hc->itds[i].td);
            }
        }
        func_01380(ed->tail);
        ed->tail = 0;
    } else {
        for (i = 0; i < max_gtds; i++) {
            req = hc->gtd_req[i];
            if (req != 0 && req->pipe == pipe) {
                func_01010(req);
                hc->gtd_req[i] = 0;
                func_012EC(&hc->gtds[i]);
            }
        }
        func_012EC(ed->tail);
        ed->tail = 0;
    }
    ed->head = 0;
    while ((req = pipe->req_first) != 0) {
        {
            IoReq *p = req->prev;
            IoReq *n = req->next;
            if (n != 0)
                n->prev = p;
            else
                pipe->req_last = p;
        }
        {
            IoReq *n = req->next;
            IoReq *p = req->prev;
            if (p != 0)
                p->next = n;
            else
                pipe->req_first = n;
        }
        func_01010(req);
    }
    func_01858(pipe, pipe->device->low_speed);
    if (pipe->active != 0) {
        {
            Pipe *n = pipe->active_next;
            Pipe *p = pipe->active_prev;
            if (n != 0)
                n->active_prev = p;
            else
                hc->active_last = p;
        }
        {
            Pipe *p = pipe->active_prev;
            Pipe *n = pipe->active_next;
            if (p != 0)
                p->active_next = n;
            else
                hc->active_first = n;
        }
        pipe->active = 0;
    }
    {
        Pipe *last = hc->pipe_last;
        pipe->prev = last;
        if (last != 0)
            last->next = pipe;
        else
            hc->pipe_first = pipe;
    }
    pipe->next = 0;
    hc->pipe_last = pipe;
}

/* 0x01da8: close a pipe: the endpoint descriptor is told to skip (bit 14) and taken out
   of its list (func_01674), the pipe leaves the device's list of pipes and loses its
   device, and its resources are freed 200 frames later by func_01AF4 (when the
   controller can no longer be using the descriptor). Returns 0. */
s32 func_01DA8(Device *device, Pipe *pipe)
{
    pipe->ed->control |= 0x4000;
    func_01674(pipe->kind, pipe->ed);
    {
        Pipe *p = pipe->prev;
        Pipe *n = pipe->next;
        if (n != 0)
            n->prev = p;
        else
            device->last_pipe = p;
    }
    {
        Pipe *n = pipe->next;
        Pipe *p = pipe->prev;
        if (p != 0)
            p->next = n;
        else
            device->control = n;
    }
    pipe->device = 0;
    func_013E0(&pipe->timer, func_01AF4, pipe, 200);
    return 0;
}

/* 0x01e50: start the next request queued on a control pipe. The request becomes three
   transfer descriptors in the endpoint's queue: SETUP (the 8-byte packet), DATA when
   there is a buffer, and STATUS in the other direction; the descriptor that was the
   queue's empty tail becomes the SETUP one and a new empty tail is added. Then the
   controller is told the control list has work. Returns 1 when the request was started.
   Returns 0 when the endpoint is not ready (no tail, halted, or skipped) or nothing is
   queued, and then the pipe leaves the active list; or when no descriptors are free,
   and then the pipe joins the active list (pipes waiting for descriptors). After a start
   the pipe leaves the active list when nothing more is queued.
   Shapes that decided the match: the two direction tests written as `!(x & 0x80) ?
   OUT : IN` (the other order puts the other constant in the delay slot); `packet`
   kept for the SETUP buffer and the STATUS test; `if (active) {...} return 0;` blocks
   rather than early returns (they decide which return-0 block the compiler keeps). */
s32 func_01E50(Pipe *pipe)
{
    Ed *ed = pipe->ed;
    IoReq *req;
    Td *setup;
    Td *data;
    Td *status;
    Td *tail;
    u8 *packet;

    if (ed->tail == 0 || ((u32)ed->head & 1) || (ed->control & 0x4000)) {
        if (pipe->active != 0) {
            {
                Pipe *n = pipe->active_next;
                Pipe *p = pipe->active_prev;
                if (n != 0)
                    n->active_prev = p;
                else
                    hc->active_last = p;
            }
            {
                Pipe *p = pipe->active_prev;
                Pipe *n = pipe->active_next;
                if (p != 0)
                    p->active_next = n;
                else
                    hc->active_first = n;
            }
            pipe->active = 0;
        }
        return 0;
    }
    req = pipe->req_first;
    if (req == 0) {
        if (pipe->active != 0) {
            {
                Pipe *n = pipe->active_next;
                Pipe *p = pipe->active_prev;
                if (n != 0)
                    n->active_prev = p;
                else
                    hc->active_last = p;
            }
            {
                Pipe *p = pipe->active_prev;
                Pipe *n = pipe->active_next;
                if (p != 0)
                    p->active_next = n;
                else
                    hc->active_first = n;
            }
            pipe->active = 0;
        }
        return 0;
    }
    data = 0;
    setup = ed->tail;
    if (req->buffer != 0 && req->length > 0) {
        data = func_012B8();
        if (data == 0) {
            if (pipe->active == 0) {
                {
                    Pipe *last = hc->active_last;
                    pipe->active_prev = last;
                    if (last != 0)
                        last->active_next = pipe;
                    else
                        hc->active_first = pipe;
                }
                pipe->active_next = 0;
                hc->active_last = pipe;
                pipe->active = 1;
            }
            return 0;
        }
    }
    status = func_012B8();
    tail = func_012B8();
    if (status == 0 || tail == 0) {
        func_012EC(data);
        func_012EC(status);
        func_012EC(tail);
        if (pipe->active == 0) {
            {
                Pipe *last = hc->active_last;
                pipe->active_prev = last;
                if (last != 0)
                    last->active_next = pipe;
                else
                    hc->active_first = pipe;
            }
            pipe->active_next = 0;
            hc->active_last = pipe;
            pipe->active = 1;
        }
        return 0;
    }
    {
        IoReq *p = req->prev;
        IoReq *n = req->next;
        if (n != 0)
            n->prev = p;
        else
            pipe->req_last = p;
    }
    {
        IoReq *n = req->next;
        IoReq *p = req->prev;
        if (p != 0)
            p->next = n;
        else
            pipe->req_first = n;
    }
    setup->control = 0xe2e00000;
    packet = req->setup;
    setup->cbp = packet;
    setup->next = data ? data : status;
    setup->be = &req->setup[7];
    hc->gtd_req[setup - hc->gtds] = req;
    if (data != 0) {
        data->control = !(req->setup[0] & 0x80) ? 0xe3ec0000 : 0xe3f40000;
        data->cbp = req->buffer;
        data->next = status;
        data->be = (u8 *)req->buffer + req->length - 1;
        hc->gtd_req[data - hc->gtds] = req;
    }
    status->control = !(packet[0] & 0x80) ? 0xe3100000 : 0xe3080000;
    status->cbp = 0;
    status->next = tail;
    status->be = 0;
    hc->gtd_req[status - hc->gtds] = req;
    ed->tail = tail;
    hc->regs->command_status |= 2;
    if (pipe->req_first == 0 && pipe->active != 0) {
        {
            Pipe *p = pipe->active_prev;
            Pipe *n = pipe->active_next;
            if (n != 0)
                n->active_prev = p;
            else
                hc->active_last = p;
        }
        {
            Pipe *p = pipe->active_prev;
            Pipe *n = pipe->active_next;
            if (p != 0)
                p->active_next = n;
            else
                hc->active_first = n;
        }
        pipe->active = 0;
    }
    return 1;
}

/* 0x02258: start the next request queued on an isochronous pipe: it becomes one
   isochronous transfer descriptor (the queue's empty tail, filled in) and a new empty
   tail is added. It starts `req->frame` frames after the pipe's next free frame (after
   the controller's frame number plus 2 when the queue is empty) and lasts one frame per
   packet (`iso.count` packets, each with its offset in the buffer; none: one packet,
   the whole buffer). Returns 1 when started; 0 as func_01E50 (here a pipe that has to
   wait joins the active list with the value 2).
   NOT MATCHED: 11 words, same size; only instruction order and registers. Retail
   computes `multi` straight into a2 and puts `n = 1` in the branch delay slot; here
   the compare goes through v0 (or `n = 1` lands in the load delay slot). In the
   multi-packet branch retail loads the buffer and the packet count and forms
   `start | 0xe0000000` before storing `next`; here `next` is stored first. Tried (about
   25 combinations): ternary, if/else and `n = 1; if (multi)` for n; `frame` as its own
   variable or reusing `start`; the order of the control, next and buffer stores; the
   two groupings of the control word. Kept: one `start` variable (7 words better) and,
   in the one-packet branch, the buffer page stored before `next` (3 better). */
s32 func_02258(Pipe *pipe)
{
    Ed *ed = pipe->ed;
    IoReq *req;
    Itd *itd;
    Td *tail;
    u16 start;
    u16 n;
    s32 multi;
    u32 offset;
    u32 buffer;
    s32 i;
    IsoPackets *iso;

    if (ed->tail == 0 || ((u32)ed->head & 1) || (ed->control & 0x4000)) {
        if (pipe->active != 0) {
            {
                Pipe *n = pipe->active_next;
                Pipe *p = pipe->active_prev;
                if (n != 0)
                    n->active_prev = p;
                else
                    hc->active_last = p;
            }
            {
                Pipe *p = pipe->active_prev;
                Pipe *n = pipe->active_next;
                if (p != 0)
                    p->active_next = n;
                else
                    hc->active_first = n;
            }
            pipe->active = 0;
        }
        return 0;
    }
    req = pipe->req_first;
    if (req == 0) {
        if (pipe->active != 0) {
            {
                Pipe *n = pipe->active_next;
                Pipe *p = pipe->active_prev;
                if (n != 0)
                    n->active_prev = p;
                else
                    hc->active_last = p;
            }
            {
                Pipe *p = pipe->active_prev;
                Pipe *n = pipe->active_next;
                if (p != 0)
                    p->active_next = n;
                else
                    hc->active_first = n;
            }
            pipe->active = 0;
        }
        return 0;
    }
    itd = (Itd *)ed->tail;
    tail = func_0134C();
    if (tail == 0) {
        if (pipe->active == 0) {
            {
                Pipe *last = hc->active_last;
                pipe->active_prev = last;
                if (last != 0)
                    last->active_next = pipe;
                else
                    hc->active_first = pipe;
            }
            pipe->active_next = 0;
            hc->active_last = pipe;
            pipe->active = 2;
        }
        return 0;
    }
    {
        IoReq *p = req->prev;
        IoReq *n = req->next;
        if (n != 0)
            n->prev = p;
        else
            pipe->req_last = p;
    }
    {
        IoReq *n = req->next;
        IoReq *p = req->prev;
        if (p != 0)
            p->next = n;
        else
            pipe->req_first = n;
    }
    if (((u32)ed->head & ~0xf) == (u32)ed->tail)
        start = hc->hcca->frame_number + 2;
    else
        start = pipe->next_frame;
    iso = &req->iso;
    multi = iso->count != 0;
    n = multi ? iso->count : 1;
    start += req->frame;
    pipe->next_frame = n + start;
    if (multi) {
        buffer = (u32)req->buffer;
        itd->td.next = tail;
        itd->td.control = ((iso->count - 1) << 24) | (start | 0xe0000000);
        itd->td.cbp = (void *)(buffer & ~0xfff);
        itd->td.be = (buffer != 0 && req->length > 0) ? (u8 *)req->buffer + req->length - 1 : 0;
        offset = (buffer & 0xfff) | 0xe000;
        for (i = 0; i < iso->count; i++) {
            itd->psw[i] = offset;
            offset += iso->length[i] & 0x7ff;
        }
    } else {
        itd->td.control = start | 0xe0000000;
        itd->td.cbp = (void *)((u32)req->buffer & ~0xfff);
        itd->td.next = tail;
        itd->td.be = (req->buffer != 0 && req->length > 0) ? (u8 *)req->buffer + req->length - 1 : 0;
        itd->psw[0] = ((u32)req->buffer & 0xfff) | 0xe000;
    }
    hc->itd_req[itd - hc->itds] = req;
    ed->tail = tail;
    if (pipe->req_first == 0 && pipe->active != 0) {
        {
            Pipe *p = pipe->active_prev;
            Pipe *n = pipe->active_next;
            if (n != 0)
                n->active_prev = p;
            else
                hc->active_last = p;
        }
        {
            Pipe *p = pipe->active_prev;
            Pipe *n = pipe->active_next;
            if (p != 0)
                p->active_next = n;
            else
                hc->active_first = n;
        }
        pipe->active = 0;
    }
    return 1;
}

/* 0x0265c: start the next request queued on a bulk or interrupt pipe: the queue's empty
   tail becomes a transfer descriptor for the whole buffer (direction from the endpoint
   descriptor, short packets allowed) and a new empty tail is added; for a bulk pipe the
   controller is told the bulk list has work. Returns 1 when started; 0 as func_01E50. */
s32 func_0265C(Pipe *pipe)
{
    Ed *ed = pipe->ed;
    IoReq *req;
    Td *td;
    Td *tail;

    if (ed->tail == 0 || ((u32)ed->head & 1) || (ed->control & 0x4000)) {
        if (pipe->active != 0) {
            {
                Pipe *n = pipe->active_next;
                Pipe *p = pipe->active_prev;
                if (n != 0)
                    n->active_prev = p;
                else
                    hc->active_last = p;
            }
            {
                Pipe *p = pipe->active_prev;
                Pipe *n = pipe->active_next;
                if (p != 0)
                    p->active_next = n;
                else
                    hc->active_first = n;
            }
            pipe->active = 0;
        }
        return 0;
    }
    req = pipe->req_first;
    if (req == 0) {
        if (pipe->active != 0) {
            {
                Pipe *n = pipe->active_next;
                Pipe *p = pipe->active_prev;
                if (n != 0)
                    n->active_prev = p;
                else
                    hc->active_last = p;
            }
            {
                Pipe *p = pipe->active_prev;
                Pipe *n = pipe->active_next;
                if (p != 0)
                    p->active_next = n;
                else
                    hc->active_first = n;
            }
            pipe->active = 0;
        }
        return 0;
    }
    td = ed->tail;
    tail = func_012B8();
    if (tail == 0) {
        if (pipe->active == 0) {
            {
                Pipe *last = hc->active_last;
                pipe->active_prev = last;
                if (last != 0)
                    last->active_next = pipe;
                else
                    hc->active_first = pipe;
            }
            pipe->active_next = 0;
            hc->active_last = pipe;
            pipe->active = 1;
        }
        return 0;
    }
    {
        IoReq *p = req->prev;
        IoReq *n = req->next;
        if (n != 0)
            n->prev = p;
        else
            pipe->req_last = p;
    }
    {
        IoReq *n = req->next;
        IoReq *p = req->prev;
        if (p != 0)
            p->next = n;
        else
            pipe->req_first = n;
    }
    td->control = 0xe01c0000;
    td->cbp = req->buffer;
    td->next = tail;
    td->be = (req->buffer != 0 && req->length > 0) ? (u8 *)req->buffer + req->length - 1 : 0;
    hc->gtd_req[td - hc->gtds] = req;
    ed->tail = tail;
    if (pipe->kind == 0x40)
        hc->regs->command_status |= 4;
    if (pipe->req_first == 0 && pipe->active != 0) {
        {
            Pipe *n = pipe->active_next;
            Pipe *p = pipe->active_prev;
            if (n != 0)
                n->active_prev = p;
            else
                hc->active_last = p;
        }
        {
            Pipe *p = pipe->active_prev;
            Pipe *n = pipe->active_next;
            if (p != 0)
                p->active_next = n;
            else
                hc->active_first = n;
        }
        pipe->active = 0;
    }
    return 1;
}

/* 0x0294c: start the next request of a pipe, by its kind: control (func_01E50),
   isochronous (func_02258), or bulk and interrupt (func_0265C). */
s32 func_0294C(Pipe *pipe)
{
    if (pipe->kind == 0x3f)
        return func_01E50(pipe);
    else if (pipe->kind == 0x41)
        return func_02258(pipe);
    else
        return func_0265C(pipe);
}

/* 0x029a4: reset both root hub ports (SetPortReset in HcRhPortStatus). */
void func_029A4(void)
{
    hc->regs->port_status[0] = 0x10;
    hc->regs->port_status[1] = 0x10;
}

/* 0x029d0: reset the port of a newly attached device. Only one port reset runs at a
   time: when one is running the device waits in state 4 and 0 is returned. Otherwise
   the device goes to state 5 and its port is reset: a root hub port directly through
   its status register, a port of another hub with SET_FEATURE (func_003F4). Returns 1. */
s32 func_029D0(Device *device)
{
    if (hc->resetting != 0) {
        device->state = 4;
        return 0;
    }
    hc->resetting = 1;
    device->state = 5;
    device->x1b = 1;
    if (device->parent == hc->root_hub)
        hc->regs->port_status[device->port - 1] = 0x10;
    else
        func_003F4(device);
    return 1;
}

/* 0x02a6c: look below hub device `hub` (depth first, through hubs in state 7 or 8) for
   a device waiting for its port reset (state 4) and start that reset. Returns 1 when
   one was found. */
s32 func_02A6C(Device *hub)
{
    Device *child;

    for (child = hub->first_child; child != 0; child = child->next) {
        if (child->state == 4) {
            func_029D0(child);
            return 1;
        }
        if (child->first_child != 0 && (child->state == 7 || child->state == 8)
            && func_02A6C(child) != 0)
            return 1;
    }
    return 0;
}

/* 0x02b04: a port reset has ended: clear the flags and start the next waiting reset. */
s32 func_02B04(Device *device)
{
    hc->resetting = 0;
    device->x1b = 0;
    func_02A6C(hc->root_hub);
    return 0;
}

/* 0x02b44: timer function of func_02B64: reset the device's port. */
void func_02B44(Device *device)
{
    func_029D0(device);
}

/* 0x02b64: the root hub's ports changed: for each port (one device record each) read
   and acknowledge the status. Not connected: the device is detached (func_05F10). A
   connect change on a device past state 2 also detaches it first. State 1 (new) ->
   state 3, and the port is reset 0x1f5 ticks later (func_02B44); state 5 (being reset)
   with the reset finished -> state 6, the low-speed flag from bit 9, the default pipe
   opened (func_018C8) and, when that worked, func_05ED4. Returns 0. */
s32 func_02B64(void)
{
    Device *device = hc->root_hub->first_child;
    volatile u32 *port = hc->regs->port_status;
    Device *next;
    u32 status;

    for (; device != 0; device = next, port++) {
        next = device->next;
        status = *port;
        *port = 0x1f0000;
        if (!(status & 1)) {
            func_05F10(device);
        } else {
            if (device->state >= 3 && (status & 0x10000))
                func_05F10(device);
            switch (device->state) {
            case 1:
                if (status & 1) {
                    device->state = 3;
                    func_013E0(&device->timer, func_02B44, device, 0x1f5);
                }
                break;
            case 5:
                if (!(status & 0x10)) {
                    device->state = 6;
                    device->low_speed = (status >> 9) & 1;
                    if (func_018C8(device, 0, 0) != 0)
                        func_05ED4(device);
                }
                break;
            }
        }
    }
    return 0;
}

/* A list of requests that have ended (on the stack of the completion functions). */
typedef struct ReqList {
    IoReq *first;
    IoReq *last;
} ReqList;

/* 0x02cc0: when general transfer descriptors are free, start the first pipe that waits
   for them (active list, value 1). */
void func_02CC0(void)
{
    Pipe *pipe;

    if (hc->td_free == 0)
        return;
    for (pipe = hc->active_first; pipe != 0; pipe = pipe->active_next) {
        if (pipe->active == 1) {
            func_0294C(pipe);
            return;
        }
    }
}

/* The request a general transfer descriptor belongs to; the table entry is cleared. */
static inline IoReq *gtd_take_req(Td *td)
{
    IoReq **slot = &hc->gtd_req[td - hc->gtds];
    IoReq *req = *slot;

    *slot = 0;
    return req;
}

/* 0x02d34: a general transfer descriptor has come back from the controller. It is freed
   and its request found. For a data stage the bytes moved are worked out (the buffer
   pointer the controller left, or the whole length when it reached the end); the
   request takes the first non-zero completion code. The request ends here when the
   code is not 0 or the descriptor asked for an interrupt (not DI = 7). After an error
   the endpoint is halted: every descriptor still queued on it is freed and its request,
   unless already ending, ends with 0x122; the queue is emptied. Then each ended request
   is marked not busy and either freed (its pipe is closed) or its done function is
   called; last, pipes waiting for descriptors get a chance (func_02CC0).
   What decided the match (also for func_0302C): the table lookup is an inline helper
   (retail copies the helper's result into the variable, `move s1,v0`); the parameter
   `td` is reused as the walker over the halted queue; one `following` variable serves
   the "already ending?" search and the final loop; `req` is reused for every request;
   each append reads `done.last` once into a local. Each of these changes the
   registers; together they give retail's. */
void func_02D34(Td *td)
{
    ReqList done;
    u32 control;
    void *cbp;
    void *be;
    IoReq *req;
    u32 code;
    Ed *ed;
    Td *next;
    IoReq *following;

    done.last = 0;
    done.first = 0;
    control = td->control;
    cbp = td->cbp;
    be = td->be;
    req = gtd_take_req(td);
    code = control >> 28;
    if (req == 0)
        return;
    func_012EC(td);
    if (be != 0 && (control & 0x180000))
        req->transferred = cbp != 0 ? (u8 *)cbp - (u8 *)req->buffer : req->length;
    if (req->result == 0)
        req->result = code;
    if (code != 0 || (td->control & 0xe00000) != 0xe00000) {
        {
            IoReq *last = done.last;
            req->prev = last;
            if (last != 0)
                last->next = req;
            else
                done.first = req;
        }
        req->next = 0;
        done.last = req;
    }
    if (code != 0) {
        ed = req->pipe->ed;
        if ((u32)ed->head & 1) {
            for (td = (Td *)((u32)ed->head & ~0xf); td != 0; td = next) {
                if (td == ed->tail)
                    break;
                next = td->next;
                func_012EC(td);
                req = gtd_take_req(td);
                if (req != 0) {
                    for (following = done.first; following != 0; following = following->next) {
                        if (following == req)
                            break;
                    }
                    if (following == 0) {
                        req->result = 0x122;
                        {
                            IoReq *last = done.last;
                            req->prev = last;
                            if (last != 0)
                                last->next = req;
                            else
                                done.first = req;
                        }
                        req->next = 0;
                        done.last = req;
                    }
                }
            }
            ed->head = ed->tail;
        }
    }
    req = done.first;
    while (req != 0) {
        req->busy = 0;
        following = req->next;
        if (req->pipe->device == 0)
            func_01010(req);
        else if (req->done != 0)
            req->done(req);
        req = following;
    }
    func_02CC0();
}

/* 0x02fb8: when isochronous transfer descriptors are free, start the first pipe that
   waits for them (active list, value 2). */
void func_02FB8(void)
{
    Pipe *pipe;

    if (hc->td2_free == 0)
        return;
    for (pipe = hc->active_first; pipe != 0; pipe = pipe->active_next) {
        if (pipe->active == 2) {
            func_0294C(pipe);
            return;
        }
    }
}

/* The request an isochronous transfer descriptor belongs to; the entry is cleared. */
static inline IoReq *itd_take_req(Itd *itd)
{
    IoReq **slot = &hc->itd_req[itd - hc->itds];
    IoReq *req = *slot;

    *slot = 0;
    return req;
}

/* 0x0302c: an isochronous transfer descriptor has come back. As func_02D34, with: the
   packet status words are copied back over the request's packet lengths (when it has
   packets); the result is the completion code, and for a one-packet request also the
   packet's code times 16, and then on success (packet code 0 or 9, data underrun) the
   bytes moved are the packet's size for an IN endpoint, else the request length. Every
   request ends here. */
void func_0302C(Itd *itd)
{
    ReqList done;
    u32 control;
    u16 psw;
    u32 code;
    u32 packet_code;
    u32 size;
    IoReq *req;
    Ed *ed;
    Td *next;
    IoReq *following;

    done.last = 0;
    done.first = 0;
    control = itd->td.control;
    psw = itd->psw[0];
    code = control >> 28;
    packet_code = psw >> 12;
    req = itd_take_req(itd);
    size = psw & 0x7ff;
    if (req == 0)
        return;
    if (req->iso.count != 0)
        bcopy(itd->psw, req->iso.length, 16);
    func_01380(&itd->td);
    req->transferred = 0;
    if (req->iso.count != 0) {
        req->result = code;
    } else {
        req->result = code | (packet_code << 4);
        if (code == 0 && (packet_code == 0 || packet_code == 9)) {
            if ((req->pipe->ed->control & 0x1800) == 0x1000)
                req->transferred = size;
            else
                req->transferred = req->length;
        }
    }
    {
        IoReq *last = done.last;
        req->prev = last;
        if (last != 0)
            last->next = req;
        else
            done.first = req;
    }
    req->next = 0;
    done.last = req;
    ed = req->pipe->ed;
    if ((u32)ed->head & 1) {
        for (itd = (Itd *)((u32)ed->head & ~0xf); itd != 0; itd = (Itd *)next) {
            if (&itd->td == ed->tail)
                break;
            next = itd->td.next;
            func_01380(&itd->td);
            req = itd_take_req(itd);
            if (req != 0) {
                for (following = done.first; following != 0; following = following->next) {
                    if (following == req)
                        break;
                }
                if (following == 0) {
                    req->result = 0x122;
                    {
                        IoReq *last = done.last;
                        req->prev = last;
                        if (last != 0)
                            last->next = req;
                        else
                            done.first = req;
                    }
                    req->next = 0;
                    done.last = req;
                }
            }
        }
        ed->head = ed->tail;
    }
    req = done.first;
    while (req != 0) {
        req->busy = 0;
        following = req->next;
        if (req->pipe->device == 0)
            func_01010(req);
        else if (req->done != 0)
            req->done(req);
        req = following;
    }
    func_02FB8();
}

void func_01568(void);
s32 func_02B64(void);

/* 0x032cc: the controller's interrupt. Each cause that is set and enabled is
   acknowledged (written back to HcInterruptStatus), counted, and handled: the done
   queue (reversed into completion order, each descriptor passed to func_02D34 or
   func_0302C by the table it is in), start of frame (the timer queue, func_01568), root
   hub status change (func_02B64). Causes left over are disabled. Returns 0. */
s32 func_032CC(void)
{
    OhciRegs *regs;
    Hcca *hcca;
    u32 status;
    Td *done;
    Td *td;
    Td *list;

    hc->n_interrupts++;
    regs = hc->regs;
    status = regs->interrupt_status & regs->interrupt_enable;
    hcca = hc->hcca;
    if (status & 1) {
        regs->interrupt_status |= 1;
        status &= ~1;
        hc->n_overrun++;
    }
    done = (Td *)(hcca->done_head & ~0xf);
    if (done != 0) {
        hcca->done_head = 0;
        regs->interrupt_status |= 2;
        list = 0;
        do {
            td = done;
            done = td->next;
            td->next = list;
            list = td;
        } while (done != 0);
        for (; list != 0; list = td) {
            td = list->next;
            if (list >= hc->gtds && list < hc->gtds_end)
                func_02D34(list);
            else if ((Itd *)list >= hc->itds && (Itd *)list < hc->itds_end)
                func_0302C((Itd *)list);
        }
        status &= ~2;
        hc->n_done++;
    }
    if (status & 4) {
        regs->interrupt_status |= 4;
        func_01568();
        status &= ~4;
        hc->n_frame++;
    }
    if (status & 8) {
        regs->interrupt_status |= 8;
        status &= ~8;
        hc->n_resume++;
    }
    if (status & 0x10) {
        regs->interrupt_status |= 0x10;
        status &= ~0x10;
        hc->n_error++;
    }
    if (status & 0x20) {
        regs->interrupt_status |= 0x20;
        status &= ~0x20;
        hc->n_frame_overflow++;
    }
    if (status & 0x40) {
        regs->interrupt_status |= 0x40;
        func_02B64();
        status &= ~0x40;
        hc->n_root_hub++;
    }
    if (status & 0x40000000) {
        regs->interrupt_status |= 0x40000000;
        status &= ~0x40000000;
        hc->n_ownership++;
    }
    if (status & 0x7fffffff)
        regs->interrupt_disable = status;
    return 0;
}

/* The OHCI registers on the IOP. */
#define OHCI_REGS ((OhciRegs *)0xbf801600)

/* A short bus wait: one read of the boot ROM into $zero. Retail has `lw $0,0xbfc00000`
   (expanded by the assembler to `lui at,0xbfc0; lw zero,0(at)`). The compiler never
   loads into $zero, so this was an asm statement in the original too; a volatile C read
   does the same bus access but goes through a real register (other bytes). */
#define ROM_WAIT() __asm__ volatile ("lw $0,0xbfc00000")

/* 0x03590: switch the controller's interrupt off and on again (MasterInterruptEnable in
   HcInterruptDisable, then HcInterruptEnable), with one dummy read of the boot ROM
   between as a short wait. */
void func_03590(void)
{
    OhciRegs *regs = hc->regs;
    s32 i;

    regs->interrupt_disable = 0x80000000;
    i = 0;
    do {
        ROM_WAIT();
    } while (i-- > 0);
    regs->interrupt_enable = 0x80000000;
}

extern int DelayThread(int usec);

/* 0x035cc: reset the controller: all interrupts off, list processing off, wait 2 ms,
   then HostControllerReset and wait (at most 1000 short waits) for it to end. Returns
   0, or -1 when the reset does not end. */
s32 func_035CC(OhciRegs *regs)
{
    s32 i;
    s32 j;

    regs->interrupt_disable = -1;
    regs->control &= ~0x3c;
    DelayThread(2000);
    regs->command_status = 1;
    regs->control = 0;
    i = 0;
    while (regs->command_status & 1) {
        if (++i >= 1000)
            return -1;
        j = 0;
        do {
            ROM_WAIT();
        } while (j-- > 0);
    }
    return 0;
}

extern u8 *usbd_memory;                 /* @0x6600 usbd_memory: the block func_03678 allocated */

/* 0x03c30: shut down: list processing off, the stored report descriptors of every
   device record on the free list given back, then the module's own block. */
void func_03C30(void)
{
    OhciRegs *regs = OHCI_REGS;
    Device *device;
    ReportDesc *report;
    ReportDesc *next;

    regs->control &= ~0x3c;
    for (device = hc->free_first; device != 0; device = device->next) {
        for (report = device->reports; report != 0; report = next) {
            next = report->next;
            func_03D18(report);
        }
    }
    func_03D18(usbd_memory);
}

/* The module options from "conf=" on, seen as one record (0x65c4; a second view of
   hub_config and thread_priority, which lie inside it). */
typedef struct ConfOptions {
    s32 config_size;                    /* +0x00 "conf=": room for a device's descriptors */
    HubConfig hub;                      /* +0x04 */
    s32 thread_priority[2];             /* +0x10 */
    s32 report_descriptors;             /* +0x18 "reportd=": read HID report descriptors */
} ConfOptions;
extern ConfOptions conf_options;        /* @0x65c4 conf_options */

/* All module options as one record (0x65b0; a second view of max_devices ... and
   conf_options, which lie inside it). */
typedef struct UsbdOptions {
    s32 devices;                        /* +0x00 "dev=" */
    s32 pipes;                          /* +0x04 "ed=" */
    s32 gtds;                           /* +0x08 "gtd=" */
    s32 itds;                           /* +0x0c "itd=" */
    s32 ioreqs;                         /* +0x10 "ioreq=" */
    ConfOptions conf;                   /* +0x14 */
    Hc *hc;                             /* +0x30 a second copy of hc */
} UsbdOptions;
extern UsbdOptions usbd_options;        /* @0x65b0 usbd_options */

/* 0x03678: set up the controller. Reset it (func_035CC), switch the USB block on
   (0xbf801570 bit 27, 0xbf801680 = 1), and allocate one block for everything, sized
   from the options: the HCCA (256-byte aligned: the block must start on a 256-byte
   boundary), the isochronous and general transfer descriptors, the endpoint
   descriptors (63 for the interrupt tree, then control, bulk and isochronous list
   heads), the controller state `hc`, the pipe, device and request records, the two
   descriptor-to-request tables and each device's descriptor buffer. Then the free
   lists are built, the root hub device and its two ports created, the interrupt tree
   linked (leaf i - 31 goes into HCCA slot bit-reverse(i - 31)), the list heads and
   frame timing written to the controller and its interrupts enabled. Returns 0, or -1
   when the reset or the allocation fails.
   NOT MATCHED: retail's size (1464 bytes), 17 words differ (fifty-second pass; was 1508
   bytes, 348 words). Left: (1) the pipe and device pointers are in t2 / t3 where retail
   has t3 / t2 (16 words); (2) in the interrupt-tree loop retail sets up &ed->next from
   the loop pointer (`addiu a1,t1,12`), here from eds (`addiu a1,s6,12`), 1 word.
   What brought it to retail's size and layout:
   - this function stands before func_03CD0 / func_03D18 in the file: those are declared
     `inline`, and retail calls them here;
   - `memory` is reused as the walker for the two request tables and the descriptor
     buffers, and the HCCA is a variable of its own (retail keeps it in a stack slot);
   - the buffer start is computed with the two tables, before the stores to hc;
   - each constant of the size sum written before the term it belongs to;
   - `pipe->ed = ed++`, and the loop steps with the pointer before the index;
   - hc->hcca stored right after hc->regs;
   - HcHCCA, the list heads, HcFmInterval and HcPeriodicStart volatile (OhciRegs), so the
     closing register writes keep their order.
   Observation: the word before the first isochronous descriptor receives
   &usbd_options. */
s32 func_03678(void)
{
    OhciRegs *regs = OHCI_REGS;
    u8 *memory;
    Hcca *hcca;
    s32 size;
    Itd *itds;
    Td *gtds;
    Ed *eds;
    Ed *ed;
    Pipe *pipe;
    Device *device;
    IoReq *req;
    IoReq **gtd_req;
    IoReq **itd_req;
    u8 *buffer;
    s32 i;
    s32 j;
    s32 slot;

    if (func_035CC(OHCI_REGS) < 0)
        return -1;
    *(volatile u32 *)0xbf801570 |= 0x8000000;
    *(volatile u32 *)0xbf801680 = 1;
    size = usbd_options.itds * 32 + 0x11c + usbd_options.gtds * 16 + usbd_options.pipes * 16
           + 0x52c + usbd_options.pipes * 0x50 + usbd_options.devices * 0xc4
           + usbd_options.ioreqs * 0x5c + usbd_options.itds * 4 + usbd_options.gtds * 4
           + usbd_options.conf.config_size * usbd_options.devices;
    memory = func_03CD0(size);
    if (memory == 0)
        return -1;
    if ((u32)memory & 0xff) {
        func_03D18(memory);
        return -1;
    }
    usbd_memory = memory;
    bzero(memory, size);
    hcca = (Hcca *)memory;
    itds = (Itd *)((u32)(memory + 0x11b) & ~0x1f);
    gtds = (Td *)(itds + usbd_options.itds);
    ed = (Ed *)(gtds + usbd_options.gtds);
    eds = ed + usbd_options.pipes;
    hc = (Hc *)((u8 *)eds + 0x420);
    pipe = (Pipe *)((u8 *)eds + 0x52c);
    device = (Device *)(pipe + usbd_options.pipes);
    usbd_options.hc = hc;
    req = (IoReq *)(device + usbd_options.devices);
    memory = (u8 *)(req + usbd_options.ioreqs);
    itd_req = (IoReq **)memory;
    memory += usbd_options.itds * 4;
    gtd_req = (IoReq **)memory;
    buffer = memory + usbd_options.gtds * 4;
    usbd_options.conf.hub.memory += size;
    ((UsbdOptions **)itds)[-1] = &usbd_options;
    hc->regs = regs;
    hc->hcca = (Hcca *)(((u32)hcca & 0x1fffffff) | 0xa0000000);
    hc->ed_table = eds;
    hc->itd_req = itd_req;
    hc->gtd_req = gtd_req;
    hc->pipes = pipe;
    for (i = 0; i < usbd_options.pipes; pipe++, i++) {
        pipe->id = i;
        pipe->ed = ed++;
        {
            Pipe *last = hc->pipe_last;
            pipe->prev = last;
            if (last != 0)
                last->next = pipe;
            else
                hc->pipe_first = pipe;
        }
        pipe->next = 0;
        hc->pipe_last = pipe;
    }
    hc->active_last = 0;
    hc->active_first = 0;
    hc->devices = device;
    for (i = 0; i < usbd_options.devices; device++, i++) {
        device->address = i;
        device->id = i & 0xff;
        device->descriptors = buffer;
        buffer += usbd_options.conf.config_size;
        {
            Device *last = hc->free_last;
            device->prev = last;
            if (last != 0)
                last->next = device;
            else
                hc->free_first = device;
        }
        device->next = 0;
        hc->free_last = device;
    }
    hc->root_hub = func_00E68(0, 0);
    hc->root_hub->x1c = 2;
    func_00E68(hc->root_hub, 1);
    func_00E68(hc->root_hub, 2);
    hc->ioreqs = req;
    for (i = 0; i < usbd_options.ioreqs; req++, i++) {
        req->x00 = i;
        {
            IoReq *last = hc->ioreq_last;
            req->prev = last;
            if (last != 0)
                last->next = req;
            else
                hc->ioreq_first = req;
        }
        req->next = 0;
        hc->ioreq_last = req;
    }
    hc->td_free = gtds;
    hc->gtds = gtds;
    hc->gtds_end = gtds + usbd_options.gtds;
    for (i = 0; i < usbd_options.gtds - 1; i++) {
        gtds->next = gtds + 1;
        gtds++;
    }
    hc->td2_free = &itds->td;
    hc->itds = itds;
    hc->itds_end = itds + usbd_options.itds;
    for (i = 0; i < usbd_options.itds - 1; i++) {
        itds->td.next = &(itds + 1)->td;
        itds++;
    }
    for (ed = eds, i = 0; i < 63; ed++, i++) {
        ed->control = 0x4000;
        ed->next = (i > 0) ? &eds[(i - 1) >> 1] : 0;
        j = i - 31;
        if (j >= 0) {
            slot = ((j & 1) << 4) + ((j & 2) << 2) + (j & 4) + ((j & 8) >> 2) + ((j & 0x10) >> 4);
            hcca->interrupt_table[slot] = (u32)ed;
        }
    }
    ed->control = 0x4000;
    regs->control_head = ed;
    ed++;
    ed->control = 0x4000;
    regs->bulk_head = ed;
    ed++;
    ed->control = 0x4000;
    eds->next = ed;
    regs->hcca = hcca;
    regs->fm_interval = 0x27782edf;
    regs->periodic_start = 0x2a2f;
    regs->interrupt_enable = 0x80000073;
    regs->control |= 0xbf;
    return 0;
}

extern int CpuSuspendIntr(int *oldstat);
extern int CpuResumeIntr(int oldstat);
extern void *AllocSysMemory(int type, unsigned long size, void *addr);
extern int FreeSysMemory(void *area);

/* 0x03cd0: AllocSysMemory with interrupts off. (Until the fifty-sixth pass this was
   declared `inline` so that func_05070 got the same code in line; func_05070 matches with
   the three calls written out instead, so the keyword was dropped. The bytes of this
   function are the same either way.) */
void *func_03CD0(s32 size)
{
    int state;
    void *memory;

    CpuSuspendIntr(&state);
    memory = AllocSysMemory(0, size, 0);
    CpuResumeIntr(state);
    return memory;
}

/* 0x03d18: FreeSysMemory with interrupts off; returns its result. Declared `inline` for
   the same reason as func_03CD0 (func_05F10 has it in line). */
inline s32 func_03D18(void *memory)
{
    int state;
    s32 result;

    CpuSuspendIntr(&state);
    result = FreeSysMemory(memory);
    CpuResumeIntr(state);
    return result;
}

extern int WaitSema(int semid);
extern int SignalSema(int semid);
/* The module's kernel objects (0x6508), filled in by func_04CC4. */
typedef struct UsbdIds {
    s32 sema;                           /* +0x00 guards the module's records */
    s32 usbd_thread;                    /* +0x04 thread func_049E4 (interrupt work) */
    s32 intr_event;                     /* +0x08 set by the interrupt handler func_049C0 */
    s32 callback_thread;                /* +0x0c thread func_04A34 (drivers' done functions) */
    s32 callback_event;                 /* +0x10 set by func_0433C */
} UsbdIds;
extern UsbdIds ids;                     /* @0x6508 ids */
/* Requests ended, for the callback thread (right after ids; a separate object: as a
   member of ids the list's address is formed differently and func_0433C does not
   match). */
extern ReqList done_list;               /* @0x651c done_list */

/* 0x03d58: take the module's semaphore. */
s32 func_03D58(void)
{
    return WaitSema(ids.sema);
}

/* 0x03d80: give the module's semaphore back. */
s32 func_03D80(void)
{
    return SignalSema(ids.sema);
}

/* The exported functions run with this module's $gp: each saves the caller's $gp, loads
   its own (`_gp`, 0xe5e0) and restores the caller's before returning. C cannot name the
   register, so this is done with asm statements (as in func_00C60); the instructions are
   exactly retail's (`move s1,gp; lui gp,%hi(_gp); addiu gp,gp,%lo(_gp)` ... `move gp,s1`).
   The caller's $gp is handed on to the registration functions, which keep it for calling
   the driver back. */
extern char _gp[];                      /* @0xe5e0 _gp */
#define GP_ENTER(old) __asm__ volatile ("move %0,$gp\n\tla $gp,_gp" : "=r"(old))
#define GP_LEAVE(old) __asm__ volatile ("move $gp,%0" : : "r"(old))

s32 func_05454(LddOps *ops, u32 gp);
s32 func_05660(void);

/* 0x03da8 (usbd export 4): register a device driver. 0x105 when the module's semaphore
   cannot be taken. */
s32 sceUsbdRegisterLdd(LddOps *ops)
{
    u32 old_gp;
    s32 result;

    GP_ENTER(old_gp);
    if (func_03D58() == 0) {
        result = func_05378(ops, old_gp);
        func_03D80();
    } else {
        result = 0x105;
    }
    GP_LEAVE(old_gp);
    return result;
}

/* 0x03e10 (usbd export 14): register the autoloader driver. */
s32 sceUsbdRegisterAutoloader(LddOps *ops)
{
    u32 old_gp;
    s32 result;

    GP_ENTER(old_gp);
    if (func_03D58() == 0) {
        result = func_05454(ops, old_gp);
        func_03D80();
    } else {
        result = 0x105;
    }
    GP_LEAVE(old_gp);
    return result;
}

/* 0x03e78 (usbd export 5): unregister a device driver. */
s32 sceUsbdUnregisterLdd(LddOps *ops)
{
    u32 old_gp;
    s32 result;

    GP_ENTER(old_gp);
    if (func_03D58() == 0) {
        result = func_055B4(ops);
        func_03D80();
    } else {
        result = 0x105;
    }
    GP_LEAVE(old_gp);
    return result;
}

/* 0x03ee0 (usbd export 15): unregister the autoloader driver. */
s32 sceUsbdUnregisterAutoloader(void)
{
    u32 old_gp;
    s32 result;

    GP_ENTER(old_gp);
    if (func_03D58() != 0) {
        result = 0x105;
    } else {
        result = func_05660();
        func_03D80();
    }
    GP_LEAVE(old_gp);
    return result;
}

s32 func_05728(Device *device, u8 *location);

/* 0x03f38 (usbd export 6): the next descriptor of `type` after `after` in device `id`'s
   stored descriptors (func_05670); 0 when the device is unknown, not configured yet
   (state 8 is "ready"), or the semaphore cannot be taken.
   Shape chosen only because it matches: the result is first kept in the parameter
   `type` (retail holds both in s0); with a separate result variable the registers of
   all three parameters differ. */
u8 *sceUsbdScanStaticDescriptor(s32 id, u8 *after, s32 type)
{
    u32 old_gp;
    u8 *result;
    Device *device;

    GP_ENTER(old_gp);
    if (func_03D58() == 0) {
        device = func_00D90(id);
        if (device == 0 || device->state != 8)
            type = 0;
        else
            type = (s32)func_05670(id, after, type);
        func_03D80();
    } else {
        type = 0;
    }
    result = (u8 *)type;
    GP_LEAVE(old_gp);
    return result;
}

/* 0x03fe8 (usbd export 13): the port path of device `id` into `location` (func_05728).
   0x101 for an unknown or not ready device, 0x105 when the semaphore cannot be taken. */
s32 sceUsbdGetDeviceLocation(s32 id, u8 *location)
{
    u32 old_gp;
    s32 result;
    Device *device;

    GP_ENTER(old_gp);
    result = 0x101;
    if (func_03D58() == 0) {
        device = func_00D90(id);
        if (device != 0 && device->state == 8)
            result = func_05728(device, location);
        func_03D80();
    } else {
        result = 0x105;
    }
    GP_LEAVE(old_gp);
    return result;
}

/* 0x0408c (usbd export 7): store a driver's private pointer in device `id`. 0, 0x101 for
   an unknown device, 0x105 when the semaphore cannot be taken. */
s32 sceUsbdSetPrivateData(s32 id, void *data)
{
    u32 old_gp;
    s32 result;
    Device *device;

    GP_ENTER(old_gp);
    result = 0x101;
    if (func_03D58() == 0) {
        device = func_00D90(id);
        if (device != 0) {
            device->private = data;
            result = 0;
        }
        func_03D80();
    } else {
        result = 0x105;
    }
    GP_LEAVE(old_gp);
    return result;
}

/* 0x04118 (usbd export 8): device `id`'s private pointer (0 when unknown or when the
   semaphore cannot be taken). */
void *sceUsbdGetPrivateData(s32 id)
{
    u32 old_gp;
    void *result;
    Device *device;

    GP_ENTER(old_gp);
    result = 0;
    if (func_03D58() == 0) {
        device = func_00D90(id);
        if (device != 0)
            result = device->private;
        func_03D80();
    }
    GP_LEAVE(old_gp);
    return result;
}

/* 0x04188 (usbd export 9): open a pipe on device `id` for an endpoint descriptor (0 for
   the default control pipe). Returns the pipe id, or -1. */
s32 sceUsbdOpenPipe(s32 id, u8 *endpoint)
{
    u32 old_gp;
    s32 result;
    Device *device;
    Pipe *pipe;

    GP_ENTER(old_gp);
    if (func_03D58() == 0) {
        device = func_00D90(id);
        if (device == 0) {
            result = -1;
        } else {
            pipe = func_057E0(device, endpoint, 0);
            result = pipe != 0 ? pipe->id : -1;
        }
        func_03D80();
    } else {
        result = -1;
    }
    GP_LEAVE(old_gp);
    return result;
}

/* 0x04224 (usbd export 12): the same, with the pipe's x48 flag set (aligned buffers:
   packet size not cut to 62, see func_018C8). */
s32 sceUsbdOpenPipeAligned(s32 id, u8 *endpoint)
{
    u32 old_gp;
    s32 result;
    Device *device;
    Pipe *pipe;

    GP_ENTER(old_gp);
    if (func_03D58() == 0) {
        device = func_00D90(id);
        if (device == 0) {
            result = -1;
        } else {
            pipe = func_057E0(device, endpoint, 1);
            result = pipe != 0 ? pipe->id : -1;
        }
        func_03D80();
    } else {
        result = -1;
    }
    GP_LEAVE(old_gp);
    return result;
}

s32 func_05824(Pipe *pipe);

/* 0x042c0 (usbd export 10): close pipe `id` (func_05824). 0x102 for an unknown pipe,
   0x105 when the semaphore cannot be taken. */
s32 sceUsbdClosePipe(s32 id)
{
    u32 old_gp;
    s32 result;
    Pipe *pipe;

    GP_ENTER(old_gp);
    if (func_03D58() == 0) {
        pipe = func_00DF4(id);
        result = 0x102;
        if (pipe != 0)
            result = func_05824(pipe);
        func_03D80();
    } else {
        result = 0x105;
    }
    GP_LEAVE(old_gp);
    return result;
}

extern int SetEventFlag(int evfid, unsigned long bitpattern);

/* 0x0433c: done function of the requests that drivers send: the request is queued for
   the callback thread (interrupts off while the list changes) and the thread woken
   (event flag bit 0). */
void func_0433C(IoReq *req)
{
    int state;

    CpuSuspendIntr(&state);
    {
        IoReq *last = done_list.last;
        req->prev = last;
        if (last != 0)
            last->next = req;
        else
            done_list.first = req;
    }
    req->next = 0;
    done_list.last = req;
    CpuResumeIntr(state);
    SetEventFlag(ids.callback_event, 1);
}

struct DevReq;
s32 func_043B0(u32 gp, s32 id, void *data, s32 length, struct DevReq *option, void (*done)(), void *arg,
               IsoPackets *packets);

/* 0x04750 (usbd export 11): start a transfer on pipe `id` (func_043B0). */
s32 sceUsbdTransferPipe(s32 id, void *data, s32 length, struct DevReq *option, void (*done)(), void *arg)
{
    u32 old_gp;
    s32 result;

    GP_ENTER(old_gp);
    result = func_043B0(old_gp, id, data, length, option, done, arg, 0);
    GP_LEAVE(old_gp);
    return result;
}

/* 0x047b4 (usbd export 18): start an isochronous transfer of several packets. */
s32 sceUsbdMultiIsochronousTransfer(s32 id, IsoPackets *packets, void (*done)(), void *arg)
{
    u32 old_gp;
    s32 result;

    GP_ENTER(old_gp);
    result = func_043B0(old_gp, id, 0, 0, 0, done, arg, packets);
    GP_LEAVE(old_gp);
    return result;
}

extern int ChangeThreadPriority(int thid, int priority);
extern s32 thread_priority[2];          /* @0x65d4 thread_priority ("thpri=" a,b) */

/* 0x04808 (usbd export 16): change the priorities of the module's two threads. Returns
   0 or the first error. Shape chosen because it matches: `goto out` after the first
   failure (a combined `result == 0 &&` test leaves a branch to that test where retail
   jumps past it). */
s32 sceUsbdChangeThreadPriority(s32 priority1, s32 priority2)
{
    u32 old_gp;
    s32 result;

    GP_ENTER(old_gp);
    result = 0;
    if (thread_priority[0] != priority1) {
        thread_priority[0] = priority1;
        result = ChangeThreadPriority(ids.usbd_thread, priority1);
        if (result != 0)
            goto out;
    }
    if (thread_priority[1] != priority2) {
        thread_priority[1] = priority2;
        result = ChangeThreadPriority(ids.callback_thread, priority2);
    }
out:
    GP_LEAVE(old_gp);
    return result;
}

/* 0x048ac (usbd export 17): find the stored report descriptor of device `id` for
   configuration `config` and interface `interface`; its address and length go to
   `*descriptor` and `*length` (each only if given). 0, 0x132 when none is stored, 0x101
   for an unknown device, 0x105 when the semaphore cannot be taken. */
s32 sceUsbdGetReportDescriptor(s32 id, s32 config, s32 interface, void **descriptor, s32 *length)
{
    u32 old_gp;
    s32 result;
    Device *device;
    ReportDesc *report;

    GP_ENTER(old_gp);
    result = 0x132;
    if (func_03D58() == 0) {
        device = func_00D90(id);
        if (device != 0) {
            for (report = device->reports; report != 0; report = report->next) {
                if (report->config == config && report->interface == interface) {
                    if (descriptor != 0)
                        *descriptor = report->data;
                    if (length != 0)
                        *length = report->length;
                    result = 0;
                    break;
                }
            }
        } else {
            result = 0x101;
        }
        func_03D80();
    } else {
        result = 0x105;
    }
    GP_LEAVE(old_gp);
    return result;
}

extern int iSetEventFlag(int evfid, unsigned long bitpattern);
extern int WaitEventFlag(int evfid, unsigned long bitpattern, int waitmode, unsigned long *resultpat);
extern int EnableIntr(int intrcode);

/* 0x049c0: the USB interrupt handler (registered with &ids): wake the interrupt thread. */
s32 func_049C0(UsbdIds *arg)
{
    iSetEventFlag(arg->intr_event, 1);
    return 0;
}

/* 0x049e4: the interrupt thread: for each interrupt, under the semaphore, handle the
   controller (func_032CC), enable the USB interrupt again and pulse the controller's
   master interrupt enable (func_03590). */
void func_049E4(void)
{
    unsigned long bits;

    for (;;) {
        WaitEventFlag(ids.intr_event, 1, 0x11, &bits);
        func_03D58();
        func_032CC();
        EnableIntr(0x16);
        func_03590();
        func_03D80();
    }
}

/* 0x04a34: the callback thread: takes each ended request of a driver off done_list
   (interrupts off), copies it, gives the record back (under the semaphore) and calls the
   driver's done function, if any, with the driver's own $gp: (result, bytes moved, arg),
   or (result, &packets, arg) for a request with isochronous packets. The two asm
   statements switch $gp to the driver's and back to this module's; C cannot name the
   register (the instructions are retail's `move gp,t0` and `lui gp / addiu gp`).
   NOT MATCHED: 2 words (plus relocations), same size. Retail copies the done function
   into a3 in the delay slot of its null test (`beqz v1 / move a3,v1`) and calls it
   through a3 on the one-packet path and through v1 on the packet path; here both calls
   use v1 and the slot holds a nop. Tried: the field read directly, a local copy. */
void func_04A34(void)
{
    IoReq copy;
    unsigned long bits;
    int state;
    IoReq *req;
    void (*callback)(s32 result, s32 count, void *arg);

    for (;;) {
        WaitEventFlag(ids.callback_event, 1, 0x11, &bits);
        for (;;) {
            CpuSuspendIntr(&state);
            req = done_list.first;
            if (req != 0) {
                {
                    IoReq *p = req->prev;
                    IoReq *n = req->next;
                    if (n != 0)
                        n->prev = p;
                    else
                        done_list.last = p;
                }
                {
                    IoReq *n = req->next;
                    IoReq *p = req->prev;
                    if (p != 0)
                        p->next = n;
                    else
                        done_list.first = n;
                }
            }
            CpuResumeIntr(state);
            if (req == 0)
                break;
            bcopy(req, &copy, sizeof(IoReq));
            func_03D58();
            func_01010(req);
            func_03D80();
            callback = copy.callback;
            if (callback == 0)
                continue;
            if (copy.iso.count != 0) {
                __asm__ volatile ("move $gp,%0" : : "r"(copy.gp));
                callback(copy.result, (s32)&copy.iso, copy.arg);
                __asm__ volatile ("la $gp,_gp");
            } else {
                __asm__ volatile ("move $gp,%0" : : "r"(copy.gp));
                callback(copy.result, copy.transferred, copy.arg);
                __asm__ volatile ("la $gp,_gp");
            }
        }
    }
}

/* 0x04b6c (usbd export 2): for 0 or 1, reset the root hub ports (func_029A4). */
void func_04B6C(u32 which)
{
    u32 old_gp;

    GP_ENTER(old_gp);
    if (which < 2)
        func_029A4();
    GP_LEAVE(old_gp);
}

/* One module option ("dev=", "ed=", ...): its name and where its one or two numbers go. */
typedef struct Option {
    const char *name;
    s32 *value;
    s32 *value2;                        /* 0: the option takes one number */
} Option;

/* 0x04bac: read the number(s) of an option, "N" or "N,M", into the option's variables.
   Anything else leaves them as they are. Observation, not a correction: a digit is
   accepted only from '0' to '8' (the test is c - '0' < 9 unsigned), so '9' ends the
   parse; that is what the code does. */
void func_04BAC(Option *option, char *arg)
{
    s32 value = 0;
    char *start = arg;
    char *start2;

    while (*arg != 0 && *arg != ',') {
        if (*arg < '0' || *arg > '8')
            return;
        value = value * 10 + *arg - '0';
        arg++;
    }
    if (option->value2 != 0) {
        if (*arg != ',')
            return;
    } else {
        if (*arg == ',')
            return;
    }
    if (start < arg++)
        *option->value = value;
    if (option->value2 == 0)
        return;
    value = 0;
    start2 = arg;
    while (*arg != 0) {
        if (*arg < '0' || *arg > '8')
            return;
        value = value * 10 + *arg - '0';
        arg++;
    }
    if (start2 < arg)
        *option->value2 = value;
}

struct ThreadParam {
    u32 attr;
    u32 option;
    void *entry;
    int stackSize;
    int initPriority;
};
struct SemaParam {
    u32 attr;
    u32 option;
    int initCount;
    int maxCount;
};
struct EventFlagParam {
    u32 attr;
    u32 option;
    u32 initPattern;
};
extern int CreateThread(struct ThreadParam *param);
extern int StartThread(int thid, unsigned long arg);
extern int DeleteThread(int thid);
extern int CreateSema(struct SemaParam *param);
extern int DeleteSema(int semid);
extern int CreateEventFlag(struct EventFlagParam *param);
extern int DeleteEventFlag(int evfid);
extern int DisableIntr(int intrcode, int *oldstat);
extern int RegisterIntrHandler(int intrcode, int mode, s32 (*handler)(), void *common);
extern int ReleaseIntrHandler(int intrcode);
extern int RegisterLibraryEntries(void *exports);
extern char usbd_exports[];             /* @0x0 usbd_exports: the export table */
extern Option options[];                /* @0x6524 options */
s32 func_04FBC(void);
s32 func_06098(void);

/* 0x04cc4 (usbd export 0): module start. argc < 0: unload (func_04FBC). Otherwise read
   the options from argv[1..], then: register the interrupt handler (USB interrupt 0x16)
   and the library, create the semaphore, the two event flags and the two threads
   (priorities from "thpri="), set up the controller (func_06098) and enable the
   interrupt. Returns 2 (resident, removable), or 1 after a failure, with everything
   created so far deleted. */
s32 func_04CC4(s32 argc, char **argv)
{
    Option *option;
    const char *name;
    char *arg;
    int old;
    struct EventFlagParam event;
    struct ThreadParam thread;
    struct SemaParam sema;

    if (argc < 0)
        return func_04FBC();
    for (argc--, argv++; argc > 0; argc--, argv++) {
        for (option = options; option->name != 0; option++) {
            name = option->name;
            arg = *argv;
            while (*name != 0 && *name == *arg) {
                name++;
                arg++;
            }
            if (*name == 0) {
                func_04BAC(option, arg);
                break;
            }
        }
    }
    DisableIntr(0x16, &old);
    if (RegisterIntrHandler(0x16, 1, func_049C0, &ids) != 0) {
        if (old == 0x16)
            EnableIntr(0x16);
        return 1;
    }
    if (RegisterLibraryEntries(usbd_exports) != 0)
        goto failed;
    sema.attr = 1;
    sema.initCount = 1;
    sema.maxCount = 1;
    sema.option = 0;
    if ((ids.sema = CreateSema(&sema)) < 0)
        goto failed;
    event.attr = 0;
    event.initPattern = 0;
    event.option = 0;
    if ((ids.intr_event = CreateEventFlag(&event)) < 0)
        goto failed;
    thread.attr = 0x2000000;
    thread.entry = func_049E4;
    thread.stackSize = 0x4000;
    thread.option = 0;
    thread.initPriority = thread_priority[0];
    if ((ids.usbd_thread = CreateThread(&thread)) < 0)
        goto failed;
    if (StartThread(ids.usbd_thread, 0) != 0)
        goto failed;
    event.attr = 0;
    event.initPattern = 0;
    event.option = 0;
    if ((ids.callback_event = CreateEventFlag(&event)) < 0)
        goto failed;
    thread.attr = 0x2000000;
    thread.entry = func_04A34;
    thread.stackSize = 0x4000;
    thread.option = 0;
    thread.initPriority = thread_priority[1];
    if ((ids.callback_thread = CreateThread(&thread)) < 0)
        goto failed;
    if (StartThread(ids.callback_thread, 0) != 0)
        goto failed;
    if (func_06098() < 0)
        goto failed;
    EnableIntr(0x16);
    return 2;

failed:
    if (ids.callback_thread > 0)
        DeleteThread(ids.callback_thread);
    if (ids.callback_event > 0)
        DeleteEventFlag(ids.callback_event);
    if (ids.usbd_thread > 0)
        DeleteThread(ids.usbd_thread);
    if (ids.intr_event > 0)
        DeleteEventFlag(ids.intr_event);
    if (ids.sema > 0)
        DeleteSema(ids.sema);
    ReleaseIntrHandler(0x16);
    return 1;
}

extern int ReleaseLibraryEntries(void *exports);
extern int TerminateThread(int thid);

/* 0x04fbc: module stop: release the library (2 when that fails: still in use), the
   interrupt, the threads, event flags and semaphore, then the controller's and the
   hub driver's memory. Returns 1. */
s32 func_04FBC(void)
{
    int old;

    if (ReleaseLibraryEntries(usbd_exports) != 0)
        return 2;
    DisableIntr(0x16, &old);
    ReleaseIntrHandler(0x16);
    TerminateThread(ids.usbd_thread);
    TerminateThread(ids.callback_thread);
    DeleteThread(ids.usbd_thread);
    DeleteThread(ids.callback_thread);
    DeleteEventFlag(ids.intr_event);
    DeleteEventFlag(ids.callback_event);
    DeleteSema(ids.sema);
    func_03C30();
    func_00D58();
    return 1;
}

/* 0x05070: walk a device's configuration descriptors (`desc` up to `end`) and keep a
   copy record of every HID report descriptor reference: for each HID descriptor (type
   0x21), each of its descriptors of type 0x22 gets a ReportDesc (header plus its
   length) appended to the device's list, tagged with the configuration value and the
   interface number seen last. Only the header is filled here. A descriptor shorter than
   2 bytes or running past `end` ends the walk. Returns 0. Observation: the allocation
   is not checked for failure.
   The empty `case 1:` and `case 5:` are there because retail's switch is a jump table
   (0x6400: types 1 to 0x21, every other entry going to the loop's end); with three cases
   the compiler uses compares. Matched in the fifty-sixth pass with three things that
   each show in the bytes: `rest`, a copy of the length taken before the switch and
   decreased in place by the two size tests (retail's `move v1,s6` before the table jump
   and `addiu v1,v1,-9`); the configuration value stored first (retail loads it from its
   stack slot before the other two stores); and AllocSysMemory's three calls written out
   here rather than through an inline func_03CD0 (with the inline the size and the record
   swap s0 / s1). `rest` is a name chosen here. */
s32 func_05070(Device *device, u8 *desc, u8 *end)
{
    s32 config = 0;
    s32 interface = 0;
    s32 length;
    u8 *hid;
    s32 i;
    s32 size;
    ReportDesc *report;
    s32 rest;

    device->reports = 0;
    device->reports_last = 0;
    for (; desc < end; desc += length) {
        length = desc[0];
        if (length < 2)
            break;
        if (end - desc < length)
            break;
        rest = length;
        switch (desc[1]) {
        case 1:
            break;
        case 5:
            break;
        case 2:
            if ((rest -= 9) >= 0)
                config = desc[5];
            break;
        case 4:
            if ((rest -= 9) >= 0)
                interface = desc[2];
            break;
        case 0x21:
            hid = desc;
            for (i = 0; i < hid[5]; i++) {
                u8 *d = hid + 6 + i * 3;

                if (d[0] == 0x22) {
                    int state;

                    size = d[1] + (d[2] << 8);
                    CpuSuspendIntr(&state);
                    report = AllocSysMemory(0, size + 0x14, 0);
                    CpuResumeIntr(state);
                    report->config = config;
                    report->interface = interface;
                    report->length = size;
                    {
                        ReportDesc *last = device->reports_last;
                        report->prev = last;
                        if (last != 0)
                            last->next = report;
                        else
                            device->reports = report;
                    }
                    report->next = 0;
                    device->reports_last = report;
                }
            }
            break;
        }
    }
    return 0;
}

/* 0x05248: call a driver function (probe, attach or detach) for device `id` with the
   driver's $gp, with the module's semaphore released during the call. 0 when there is
   no function. The $gp switch is done with asm statements (see GP_ENTER). */
s32 func_05248(s32 (*function)(s32 id), s32 id, u32 gp)
{
    s32 result;

    if (function == 0)
        return 0;
    func_03D80();
    __asm__ volatile ("move $gp,%0" : : "r"(gp));
    result = function(id);
    __asm__ volatile ("la $gp,_gp");
    func_03D58();
    return result;
}

/* 0x052b8: offer the configured devices below hub device `hub` (state 7 or 8) that have
   no driver yet to driver `ops`: when its probe says yes the device gets the driver and
   attach is called. Devices that have a driver are passed by, but their children are
   offered too (recursively). */
void func_052B8(Device *hub, LddOps *ops)
{
    Device *device;

    for (device = hub->first_child; device != 0; device = device->next) {
        if (device->state != 7 && device->state != 8)
            continue;
        if (device->driver != 0) {
            if (device->first_child != 0)
                func_052B8(device, ops);
        } else if (func_05248(ops->probe, device->id, ops->gp) != 0) {
            device->driver = ops;
            func_05248(ops->attach, device->id, ops->gp);
        }
    }
}

/* The registered device drivers (a list through LddOps forw/back) and the autoloader. */
typedef struct LddList {
    LddOps *first;
    LddOps *last;
    LddOps *autoloader;                 /* +0x08 */
} LddList;
extern LddList ldd_list;                /* @0x65e4 ldd_list */

/* 0x05378: register device driver `ops` (called with the caller's $gp): it must be
   unlinked, named and its two reserved words 0 (else 0x104); 0x121 when it is already
   the first in the list (only the first entry is compared; that is what the code does).
   It is appended to the list, keeps `gp`, and is offered every configured device
   (func_052B8) when it has a probe function. Returns 0. */
s32 func_05378(LddOps *ops, u32 gp)
{
    if (ops->forw != 0 || ops->back != 0 || ops->name == 0 || ops->reserved[0] != 0
        || ops->reserved[1] != 0)
        return 0x104;
    if (ldd_list.first == ops)
        return 0x121;
    ops->gp = gp;
    {
        LddOps *last = ldd_list.last;
        ops->back = last;
        if (last != 0)
            last->forw = ops;
        else
            ldd_list.first = ops;
    }
    ops->forw = 0;
    ldd_list.last = ops;
    if (ops->probe == 0)
        return 0;
    func_052B8(func_00E50(), ops);
    return 0;
}

/* 0x05454: register the autoloader (one only; 0x121 when there is one). Same checks and
   offer as func_05378. */
s32 func_05454(LddOps *ops, u32 gp)
{
    if (ops->forw != 0 || ops->back != 0 || ops->name == 0 || ops->reserved[0] != 0
        || ops->reserved[1] != 0)
        return 0x104;
    if (ldd_list.autoloader != 0)
        return 0x121;
    ops->gp = gp;
    ldd_list.autoloader = ops;
    if (ops->probe == 0)
        return 0;
    func_052B8(func_00E50(), ops);
    return 0;
}

/* 0x0550c: take driver `ops` off `device` and every device below it: the device's
   pipes other than the default control pipe are closed (func_01DA8) and its driver and
   private pointer cleared. The driver's detach function is not called here. */
void func_0550C(Device *device, LddOps *ops)
{
    Pipe *pipe;
    Pipe *next;
    Device *child;

    if (ops == device->driver) {
        if (device->control != 0) {
            for (pipe = device->control->next; pipe != 0; pipe = next) {
                next = pipe->next;
                func_01DA8(device, pipe);
            }
        }
        device->driver = 0;
        device->private = 0;
    }
    for (child = device->first_child; child != 0; child = child->next)
        func_0550C(child, ops);
}

/* 0x055b4: unregister device driver `ops`: 0x104 when it is not in the list; otherwise
   it is unlinked and taken off every device (func_0550C). Returns 0. */
s32 func_055B4(LddOps *ops)
{
    LddOps *walk;

    for (walk = ldd_list.first; walk != 0; walk = walk->forw) {
        if (walk == ops)
            break;
    }
    if (walk == 0)
        return 0x104;
    {
        LddOps *p = ops->back;
        LddOps *n = ops->forw;
        if (n != 0)
            n->back = p;
        else
            ldd_list.last = p;
    }
    {
        LddOps *n = ops->forw;
        LddOps *p = ops->back;
        if (p != 0)
            p->forw = n;
        else
            ldd_list.first = n;
    }
    func_0550C(func_00E50(), ops);
    return 0;
}

/* 0x05660: unregister the autoloader. Returns 0. */
s32 func_05660(void)
{
    ldd_list.autoloader = 0;
    return 0;
}

/* 0x05670: the next descriptor of `type` (any type for 0) after `after` (from the first
   for 0) in device `id`'s stored descriptors; 0 when there is none, the device is
   unknown, or a descriptor length below 2 is met. */
u8 *func_05670(s32 id, u8 *after, u8 type)
{
    Device *device = func_00D90(id);
    u8 *desc;
    u8 *end;

    if (device == 0)
        return 0;
    if (after != 0)
        desc = after + after[0];
    else
        desc = device->descriptors;
    end = device->descriptors_end;
    while (desc[0] >= 2 && desc < end) {
        if (type == 0 || desc[1] == type)
            return desc;
        desc += desc[0];
    }
    return 0;
}

/* 0x05728: the port path of `device` from the root hub into location[0..6]: the port
   on the root hub first, then each hub's port down to the device, zero filled. 0x107
   when the device is 6 or more hubs deep. Returns 0.
   NOT MATCHED: 14 words, same size; registers only: retail keeps the root hub record
   in a0 and the count in a1, this compiler the other way round. Tried: the two
   declarations in either order, a for loop for the walk. */
s32 func_05728(Device *device, u8 *location)
{
    u8 path[16];
    Device *root = func_00E50();
    s32 n = 0;
    s32 i;

    while (device != root && n < 6) {
        path[n] = device->port;
        device = device->parent;
        n++;
    }
    if (n >= 6)
        return 0x107;
    for (i = 0; i < 7; i++)
        location[i] = (i < n) ? path[n - i - 1] : 0;
    return 0;
}

/* 0x057e0: the pipe for an endpoint of `device`: its default control pipe for 0,
   otherwise a new one (func_018C8). 0 for a device record not in use. */
Pipe *func_057E0(Device *device, u8 *endpoint, s32 x48)
{
    if (device->parent == 0)
        return 0;
    if (endpoint != 0)
        return func_018C8(device, endpoint, x48);
    return device->control;
}

/* 0x05824: close a pipe (func_01DA8), unless it is its device's default control pipe
   (then nothing happens; 0). */
s32 func_05824(Pipe *pipe)
{
    Device *device = pipe->device;

    if (device->control == pipe)
        return 0;
    return func_01DA8(device, pipe);
}

/* 0x05860: queue request `req` on `pipe` for `length` bytes at `buffer`, done function
   `done`, and start the pipe if it can (func_0294C). 0x121 when the pipe is closed or
   the request is still busy. Returns 0. */
s32 func_05860(Pipe *pipe, IoReq *req, void *buffer, s32 length, void (*done)(IoReq *))
{
    if (pipe->device == 0)
        return 0x121;
    if (req->busy != 0)
        return 0x121;
    req->busy = 1;
    req->pipe = pipe;
    req->buffer = buffer;
    req->length = length;
    req->done = done;
    req->result = 0;
    {
        IoReq *last = pipe->req_last;
        req->prev = last;
        if (last != 0)
            last->next = req;
        else
            pipe->req_first = req;
    }
    req->next = 0;
    pipe->req_last = req;
    func_0294C(pipe);
    return 0;
}

/* A USB SETUP packet. */
typedef struct DevReq {
    u8 type;
    u8 request;
    u16 value;
    u16 index;
    u16 length;
} DevReq;

/* 0x058e4: send a control request: the 8-byte SETUP packet (type, request, value,
   index, length) is written into the request and the request queued (func_05860).
   0x121 when the request is still busy. */
s32 func_058E4(Pipe *pipe, IoReq *req, u8 type, u8 request, u16 value, u16 index, u16 length, void *buffer,
               void (*done)(IoReq *))
{
    DevReq *setup = (DevReq *)req->setup;

    if (req->busy != 0)
        return 0x121;
    setup->type = type;
    setup->request = request;
    setup->value = value;
    setup->index = index;
    setup->length = length;
    return func_05860(pipe, req, buffer, length, done);
}

/* 0x05950: a device has been configured (state 8): offer it to each registered driver
   in turn, then to the autoloader; the first whose probe says yes is attached.
   Shape chosen because it matches: goto found out of the driver loop (a reak and a
   test of ops after the loop gives 8 bytes more). */
void func_05950(Device *device)
{
    LddOps *ops;

    device->state = 8;
    for (ops = ldd_list.first; ops != 0; ops = ops->forw) {
        if (func_05248(ops->probe, device->id, ops->gp) != 0)
            goto found;
    }
    ops = ldd_list.autoloader;
    if (ops == 0 || func_05248(ops->probe, device->id, ops->gp) == 0)
        return;
found:
    device->driver = ops;
    func_05248(ops->attach, device->id, ops->gp);
}

void func_05A64(IoReq *req);

/* 0x05a08: one report descriptor has been read: go on with the next one
   (func_05A64), or when none is left the device is ready (func_05950). */
void func_05A08(IoReq *req)
{
    Device *device = req->pipe->device;

    if ((device->fetch = device->fetch->next) == 0)
        func_05950(device);
    else
        func_05A64(req);
}

/* 0x05a64: read the report descriptor `fetch` points at into its record: GET_DESCRIPTOR
   (0x81, 6) for type 0x22 (0x2200) on its interface, done by func_05A08, on the pipe
   of `req`, with the device's own request record. */
void func_05A64(IoReq *req)
{
    Pipe *pipe = req->pipe;
    Device *device = pipe->device;

    func_058E4(pipe, &device->req, 0x81, 6, 0x2200, device->fetch->interface, device->fetch->length,
               device->fetch->data, func_05A08);
}

/* 0x05ad4: close `pipe` of `device` (func_01DA8), end the port reset (func_02B04) and
   reset the device's port again (func_029D0). */
void func_05AD4(Device *device, Pipe *pipe)
{
    func_01DA8(device, pipe);
    func_02B04(device);
    func_029D0(device);
}

/* 0x05b08: read the configuration descriptors one after another into the device's
   descriptor buffer, each in two steps: its first 4 bytes, then all wTotalLength bytes
   (done by this function again). After the last one the HID report descriptors are
   listed (func_05070) and read (func_05A64) when "reportd=" is set; without any the
   device is ready (func_05950). A failed read (after the first) resets the port
   (func_05AD4). When the buffer ("conf=" bytes) would overflow, nothing more is done. */
void func_05B08(IoReq *req)
{
    Pipe *pipe = req->pipe;
    Device *device = pipe->device;
    u8 *desc = device->descriptors;
    s32 step;
    s32 odd;
    s32 size;
    u8 *end;

    if (device->config_step > 0 && req->result != 0) {
        func_05AD4(device, pipe);
        return;
    }
    step = device->config_step++;
    odd = step & 1;
    step >>= 1;
    if (step > 0 && odd == 0) {
        end = device->descriptors_end;
        size = end[2] + (end[3] << 8);
        device->descriptors_end = end + size;
    }
    end = device->descriptors_end;
    size = 4;
    if (odd)
        size = end[2] + (end[3] << 8);
    if (device->descriptors + conf_options.config_size < end + size)
        return;
    if (step < desc[0x11]) {
        func_058E4(pipe, &device->req, 0x80, 6, step | 0x200, 0, size, end, func_05B08);
        return;
    }
    device->reports = 0;
    if (conf_options.report_descriptors != 0) {
        func_05070(device, device->descriptors, device->descriptors_end);
        if (device->reports != 0) {
            device->fetch = device->reports;
            func_05A64(req);
            return;
        }
    }
    func_05950(device);
}

void func_05D38(IoReq *req);

/* 0x05c9c: the device descriptor read is done. A failed read resets the port
   (func_05AD4). After the first, short read (fewer than 18 bytes) the endpoint's
   maximum packet size is set from bMaxPacketSize0 and the whole 18 bytes are read
   again (func_05D38); after that the configuration descriptors follow (func_05B08). */
void func_05C9C(IoReq *req)
{
    Pipe *pipe = req->pipe;
    Device *device = pipe->device;
    Ed *ed = pipe->ed;
    u8 *desc = device->descriptors;

    if (req->result != 0) {
        func_05AD4(device, pipe);
        return;
    }
    if (req->transferred < 0x12) {
        ed->control = (ed->control & 0xf800ffff) | (desc[7] << 16);
        req->length = 0x12;
        func_05D38(req);
        return;
    }
    device->config_step = 0;
    device->descriptors_end += 0x12;
    func_05B08(req);
}

/* 0x05d38: GET_DESCRIPTOR (0x80, 6) for the device descriptor (0x100), req->length bytes,
   into the start of the device's descriptor buffer; done by func_05C9C. */
void func_05D38(IoReq *req)
{
    Pipe *pipe = req->pipe;
    Device *device = pipe->device;
    u8 *buffer = device->descriptors;

    device->descriptors_end = buffer;
    func_058E4(pipe, &device->req, 0x80, 6, 0x100, 0, req->length, buffer, func_05C9C);
}

/* 0x05d9c: timer function after SET_ADDRESS: read the first 8 bytes of the device
   descriptor (func_05D38) and end the port reset (func_02B04). */
void func_05D9C(IoReq *req)
{
    req->length = 8;
    func_05D38(req);
    func_02B04(req->pipe->device);
}

void func_05E88(Pipe *pipe);

/* 0x05ddc: SET_ADDRESS is done. On completion code 5 (device not responding) it is
   tried again after twice the delay, up to 0x500 ticks; past that the port is reset
   (func_05AD4). Otherwise the endpoint gets the new address, the device state 7, and
   func_05D9C runs 5 ticks later. */
void func_05DDC(IoReq *req)
{
    Pipe *pipe = req->pipe;
    Device *device = pipe->device;

    if (req->result == 5) {
        device->retry_delay *= 2;
        if (device->retry_delay <= 0x500)
            func_013E0(&device->timer, func_05E88, pipe, device->retry_delay | 1);
        else
            func_05AD4(device, pipe);
        return;
    }
    pipe->ed->control |= device->address & 0x7f;
    device->state = 7;
    func_013E0(&device->timer, func_05D9C, req, 5);
}

/* 0x05e88: timer function: SET_ADDRESS (0, 5) with the device's address on its default
   pipe; done by func_05DDC. */
void func_05E88(Pipe *pipe)
{
    Device *device = pipe->device;

    func_058E4(pipe, &device->req, 0, 5, device->address, 0, 0, 0, func_05DDC);
}

/* 0x05ed4: a device's port has been reset: SET_ADDRESS follows 0x15 ticks later
   (func_05E88), with a first retry delay of 20. Returns 0.
   Matched (forty-seventh pass) with the control pipe read into a variable of its own
   first; read in the argument list, the device pointer and the 20 had each other's
   registers (5 words). */
s32 func_05ED4(Device *device)
{
    void *control = device->control;  /* read first: see above */

    device->retry_delay = 20;
    func_013E0(&device->timer, func_05E88, control, 0x15);
    return 0;
}

/* 0x05f10: a device is gone: unless it is still new (state 1) it goes back to state 1,
   its driver's detach function is called and the driver cleared, its timer stopped,
   every pipe closed (func_01DA8), its report descriptor records freed, and every device
   below it detached the same way and its record freed (func_00F28); the device's own
   request record is marked not busy. A port reset it was part of is ended (func_02B04).
   Returns 0. */
s32 func_05F10(Device *device)
{
    Device *child;
    ReportDesc *report;
    Pipe *pipe;

    if (device->state != 1) {
        device->state = 1;
        if (device->driver != 0)
            func_05248(device->driver->detach, device->id, device->driver->gp);
        device->driver = 0;
        if (device->timer.active != 0)
            func_014EC(&device->timer);
        while ((pipe = device->control) != 0)
            func_01DA8(device, pipe);
        while ((report = device->reports) != 0) {
            {
                ReportDesc *p = report->prev;
                ReportDesc *n = report->next;
                if (n != 0)
                    n->prev = p;
                else
                    device->reports_last = p;
            }
            {
                ReportDesc *n = report->next;
                ReportDesc *p = report->prev;
                if (p != 0)
                    p->next = n;
                else
                    device->reports = n;
            }
            func_03D18(report);
        }
        while ((child = device->first_child) != 0) {
            {
                Device *p = child->prev;
                Device *n = child->next;
                if (n != 0)
                    n->prev = p;
                else
                    device->last_child = p;
            }
            {
                Device *n = child->next;
                Device *p = child->prev;
                if (p != 0)
                    p->next = n;
                else
                    device->first_child = n;
            }
            func_05F10(child);
            func_00F28(child);
        }
        device->req.busy = 0;
    }
    if (device->x1b != 0)
        func_02B04(device);
    return 0;
}

extern char *usbd_version;              /* @0x65f0 usbd_version: points to "Version 1.1.0" */
s32 func_03678(void);

/* 0x06098: print the banner, set up the controller (func_03678) and the hub driver
   (func_00C60). Returns 0, or -1 when either fails. */
s32 func_06098(void)
{
    printf("USB Driver (%s)", usbd_version);
    printf("\n");
    if (func_03678() < 0)
        return -1;
    if (func_00C60() < 0)
        return -1;
    return 0;
}

/* 0x043b0: start a transfer for a driver on pipe `id` (the work of sceUsbdTransferPipe
   and sceUsbdMultiIsochronousTransfer). The request is checked against the pipe:
   with isochronous packets (`packets`) the data come from the packet record, 1 to 8
   packets each no longer than the maximum packet size; data may cross at most one
   4 KB page boundary; a pipe opened "aligned" needs 4-byte aligned data (and packet
   offsets); on a control pipe with maximum packet size 64, unaligned OUT data of 63
   bytes or more are refused; a single isochronous transfer is at most one packet.
   A request record is taken and remembers the driver's done function, argument and
   $gp; control transfers go out as SETUP packet `option` plus data (func_058E4; the
   length must equal the packet's), the others through func_05860, with func_0433C as
   the done function. For an isochronous pipe `option` is the start frame (single
   transfer) or the packet record is copied. Errors: 0x102 unknown or wrong pipe, 0x103
   bad length or buffer, 0x105 semaphore, 0x106 alignment, 0x112 no request record free,
   0x113 control transfer without SETUP packet.
   What decided the match: each failure sets 
esult and jumps to the unlock in place
   (the compiler then keeps the shared copies where retail has them); the page numbers
   of the first and last byte are computed into two variables, first byte first. */
s32 func_043B0(u32 gp, s32 id, void *data, s32 length, DevReq *option, void (*done)(), void *arg,
               IsoPackets *packets)
{
    Pipe *pipe;
    IoReq *req;
    s32 result;
    s32 count;
    s32 i;
    u32 size;
    u32 first;
    u32 last;

    if (func_03D58() != 0)
        return 0x105;
    pipe = func_00DF4(id);
    if (pipe == 0) {
        result = 0x102;
        goto out;
    }
    if (packets != 0) {
        count = packets->count;
        data = packets->buffer;
        length = 0;
        if (count <= 0 || count > 8) {
            result = 0x103;
            goto out;
        }
        if (data == 0) {
            result = 0x103;
            goto out;
        }
        if (pipe->x48 != 0 && ((u32)data & 3)) {
            result = 0x106;
            goto out;
        }
        if (pipe->kind != 0x41) {
            result = 0x102;
            goto out;
        }
        for (i = 0; i < count; i++) {
            size = packets->length[i] & 0x7ff;
            if (((pipe->ed->control >> 16) & 0x7ff) < size) {
                result = 0x103;
                goto out;
            }
            length += size;
            if (pipe->x48 != 0 && ((u32)((u8 *)data + length) & 3)) {
                result = 0x106;
                goto out;
            }
        }
        first = (u32)data >> 12;
        last = ((u32)data + length - 1) >> 12;
        if (last - first >= 2) {
            result = 0x103;
            goto out;
        }
    } else if (data != 0 && length > 0) {
        first = (u32)data >> 12;
        last = ((u32)data + length - 1) >> 12;
        if (last - first >= 2) {
            result = 0x103;
            goto out;
        }
        if (pipe->x48 != 0 && ((u32)data & 3)) {
            result = 0x106;
            goto out;
        }
        if (pipe->kind == 0x3f && ((u32)data & 3) && !(option->type & 0x80)
            && ((pipe->ed->control >> 16) & 0x7ff) == 0x40 && length >= 0x3f) {
            result = 0x106;
            goto out;
        }
        if (pipe->kind == 0x41 && ((pipe->ed->control >> 16) & 0x7ff) < length) {
            result = 0x103;
            goto out;
        }
    }
    req = func_00FA8();
    if (req == 0) {
        result = 0x112;
        goto out;
    }
    req->arg = arg;
    req->callback = done;
    req->gp = gp;
    req->iso.count = 0;
    switch (pipe->kind) {
    case 0x3f:
        if (option == 0) {
            func_01010(req);
            result = 0x113;
            goto out;
        }
        if (option->length != length) {
            func_01010(req);
            result = 0x103;
            goto out;
        }
        result = func_058E4(pipe, req, option->type, option->request, option->value, option->index,
                            option->length, data, func_0433C);
        goto out;
    case 0x41:
        if (packets != 0) {
            req->frame = packets->frame;
            req->iso = *packets;
        } else {
            req->frame = (s32)option;
        }
        break;
    case 0x40:
        break;
    }
    result = func_05860(pipe, req, data, length, func_0433C);
out:
    func_03D80();
    return result;
}

