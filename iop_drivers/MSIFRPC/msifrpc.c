/*
 * MSIFRPC ("IOP_MSIF_rpc_interface" 2.6; exports library "msifrpc" 1.2) - Sony's
 * multi-thread SIF RPC for the IOP: an IOP module registers a server entry with
 * sceSifMEntryLoop; every bind from the EE (libmrpc's sceSifMBindRpc) then gets a server
 * thread of its own, and the EE's calls are queued to that thread. Hand-written from the
 * disassembly; MSIFRPC.m2c.c is the machine draft.
 *
 * The structure names and members (sceSifMServeData, sceSifMServeEntry, sceSifMQueueData,
 * sceSifMServeMsg) are those of Sony's msifrpc.h (SDK 3.0.3, iop/include); the offsets
 * this module uses agree with that header. Only sceSifMInitRpc, sceSifMTermRpc and
 * sceSifMEntryLoop are exported here; the other 19 export entries are one empty stub
 * (func_01270). func_XXXXX names carry the retail address.
 *
 * Toolchain, found by matching (thirty-second pass): IOP GCC 2.8.1 cc1 -O2 -G0 (no
 * -msoft-float) and iop-as -g.
 */
typedef unsigned char u8;
typedef unsigned int u32;
typedef int s32;

/* SIF command numbers. */
#define SIF_CMD_SET_SREG        0x80000001
#define SIF_CMD_RPC_END         0x80000018      /* reply to the EE */
#define SIF_CMD_MRPC_BIND       0x80000019
#define SIF_CMD_MRPC_CALL       0x8000001a
#define SIF_CMD_MRPC_UNBIND     0x8000001d

/* unbind results (msifrpc.h) */
#define SIFM_UB_OK              1
#define SIFM_UB_NOT_DORMANT     2
#define SIFM_UB_NOT_EXIST       3
#define SIFM_UB_NOT_SLEEP       4

struct MsgPacket {
    struct MsgPacket *next;
    u8 priority;
};

typedef void *(*sceSifMRpcFunc)(u32 fno, void *buffer, s32 size);

struct _sifm_serve_data;

typedef struct _sifm_serve_entry {
    u32 mbxid;                                  /* 0x00 */
    u32 command;                                /* 0x04 */
    sceSifMRpcFunc func;                        /* 0x08 */
    sceSifMRpcFunc cfunc;                       /* 0x0c */
    struct _sifm_serve_data *serve_list;        /* 0x10 */
    struct _sifm_serve_entry *next;             /* 0x14 */
} sceSifMServeEntry;

typedef struct _sifm_queue_data {
    s32 key;                                    /* 0x00 server thread id */
    s32 active;                                 /* 0x04 */
    s32 sleep;                                  /* 0x08 */
    struct _sifm_serve_data *link;              /* 0x0c */
    struct _sifm_serve_data *start;             /* 0x10 first queued call */
    struct _sifm_serve_data *end;               /* 0x14 last queued call */
    struct _sifm_queue_data *next;              /* 0x18 */
} sceSifMQueueData;

typedef struct _sifm_serve_data {
    void *func_buff;                            /* 0x00 */
    s32 size;                                   /* 0x04 */
    void *cfunc_buff;                           /* 0x08 */
    s32 csize;                                  /* 0x0c */
    void *client;                               /* 0x10 EE client data */
    void *paddr;                                /* 0x14 EE packet address */
    u32 fno;                                    /* 0x18 */
    void *receive;                              /* 0x1c EE receive buffer */
    s32 rsize;                                  /* 0x20 */
    s32 rmode;                                  /* 0x24 */
    u32 rid;                                    /* 0x28 */
    struct _sifm_serve_data *link;              /* 0x2c */
    struct _sifm_serve_data *next;              /* 0x30 */
    sceSifMQueueData *base;                     /* 0x34 */
    sceSifMServeEntry *sentry;                  /* 0x38 */
} sceSifMServeData;

struct _sifm_smsg_data {
    void *cl_paddr;                             /* 0x0c */
    void *client;                               /* 0x10 */
    void *local;                                /* 0x14 */
    sceSifMServeEntry *sentry;                  /* 0x18 */
    u32 buffersize;                             /* 0x1c */
    u32 stacksize;                              /* 0x20 */
    s32 prio;                                   /* 0x24 */
    sceSifMServeData *sd;                       /* 0x28 */
};

/* What the command handlers send to an entry's message box (0x2c bytes). */
typedef struct _sifm_serve_msg {
    struct MsgPacket header;                    /* 0x00 */
    u32 type;                                   /* 0x08 the SIF command */
    struct _sifm_smsg_data data;                /* 0x0c */
} sceSifMServeMsg;

/* The packets (layout of the SIF RPC packets; offsets from the matched code). */
typedef struct {
    u32 header[4];                              /* 0x00 SIF command header */
    u32 rec_id;                                 /* 0x10 */
    void *pkt_addr;                             /* 0x14 */
    u32 rpc_id;                                 /* 0x18 */
    void *client;                               /* 0x1c */
    u32 command;                                /* 0x20 */
    u32 buffersize;                             /* 0x24 */
    u32 stacksize;                              /* 0x28 */
    s32 prio;                                   /* 0x2c */
} BindPacket;

typedef struct {
    u32 header[4];
    u32 rec_id;                                 /* 0x10 */
    void *pkt_addr;                             /* 0x14 */
    u32 rpc_id;                                 /* 0x18 */
    void *client;                               /* 0x1c */
    u32 fno;                                    /* 0x20 */
    s32 size;                                   /* 0x24 */
    void *receive;                              /* 0x28 */
    s32 rsize;                                  /* 0x2c */
    s32 rmode;                                  /* 0x30 */
    sceSifMServeData *server;                   /* 0x34 */
} CallPacket;

typedef struct {
    u32 header[4];
    u32 rec_id;                                 /* 0x10 */
    void *pkt_addr;                             /* 0x14 */
    u32 rpc_id;                                 /* 0x18 */
    void *client;                               /* 0x1c */
    u32 command;                                /* 0x20 */
    sceSifMServeData *server;                   /* 0x24 */
} UnbindPacket;

/* The 64-byte reply (command 0x80000018). */
typedef struct {
    u32 header[4];
    u32 rec_id;                                 /* 0x10 */
    void *pkt_addr;                             /* 0x14 */
    u32 rpc_id;                                 /* 0x18 */
    void *client;                               /* 0x1c */
    u32 cid;                                    /* 0x20 the command answered */
    u32 server;                                 /* 0x24 bind: server data; unbind: result */
    void *buff;                                 /* 0x28 */
    void *cbuff;                                /* 0x2c */
    u32 pad[4];
} ReplyPacket;

/* The module's state (bss 0x25b0): two tables of 32 packets of 64 bytes. */
typedef struct {
    s32 pid;                                    /* 0x00 */
    u8 *packets;                                /* 0x04 replies, used in turn */
    s32 packet_count;                           /* 0x08 */
    u8 *rdata;                                  /* 0x0c replies chosen by number */
    s32 rdata_count;                            /* 0x10 */
    s32 packet_index;                           /* 0x14 */
    sceSifMQueueData *queues;                   /* 0x18 */
    u32 reserved[2];                            /* 0x1c */
    sceSifMServeEntry *entries;                 /* 0x24 */
} MRpcData;

typedef struct {
    u32 src;
    u32 dest;
    s32 size;
    s32 attr;
} SifDmaData;

typedef struct {
    u32 low;
    u32 high;
} SysClock;

typedef struct {
    u32 attr;
    u32 option;
} MbxParam;

typedef struct {
    u32 attr;
    u32 option;
    void (*entry)(void *);
    s32 stacksize;
    s32 priority;
} ThreadParam;

typedef struct {
    u32 attr;
    u32 option;
    s32 status;
    void *entry;
    void *stack;
    s32 stacksize;
    void *gp;
    s32 init_priority;
    s32 current_priority;
    s32 wait_type;
    s32 wait_id;
    s32 wakeup_count;
    void *context;
    u32 reserved[5];
} ThreadInfo;

extern void *AllocSysMemory(s32 mode, s32 size, void *address);
extern s32 FreeSysMemory(void *address);
extern s32 Kprintf(const char *format, ...);
extern s32 RegisterLibraryEntries(void *exports);
extern s32 CpuSuspendIntr(s32 *state);
extern s32 CpuResumeIntr(s32 state);
extern s32 printf(const char *format, ...);
extern s32 sceSifGetSreg(s32 reg);
extern void sceSifAddCmdHandler(u32 command, void (*handler)(void *, void *), void *data);
extern u32 sceSifSendCmd(u32 command, void *packet, s32 size, void *src, void *dest, s32 dsize);
extern u32 isceSifSendCmd(u32 command, void *packet, s32 size, void *src, void *dest, s32 dsize);
extern u32 sceSifSetDma(SifDmaData *dma, s32 count);
extern s32 CreateThread(ThreadParam *param);
extern s32 DeleteThread(s32 thread);
extern s32 StartThread(s32 thread, void *arg);
extern s32 TerminateThread(s32 thread);
extern s32 ChangeThreadPriority(s32 thread, s32 priority);
extern s32 GetThreadId(void);
extern s32 ReferThreadStatus(s32 thread, ThreadInfo *info);
extern s32 SleepThread(void);
extern s32 iWakeupThread(s32 thread);
extern s32 DelayThread(u32 usec);
extern s32 iSetAlarm(SysClock *clock, u32 (*handler)(void *), void *arg);
extern s32 CreateMbx(MbxParam *param);
extern s32 DeleteMbx(s32 mbx);
extern s32 iSendMbx(s32 mbx, void *message);
extern s32 ReceiveMbx(void **message, s32 mbx);

/* The export table ("msifrpc" 1.2) lies in .text after the code: retail's bytes in the
   linked check, not rebuilt from C. */
extern u32 D_01200[];

s32 initialised = 0;                            /* @0x15a0 initialised */
struct {
    const char *name;
    u32 version;
} module_info = { "IOP_MSIF_rpc_interface", 0x0206 };      /* @0x15a4 module_info */

u8 packet_table[0x800];                         /* @0x15b0 packet_table */
u8 rdata_table[0x800];                          /* @0x1db0 rdata_table */
MRpcData rpc_data;                              /* @0x25b0 rpc_data */

static void func_002E0(BindPacket *packet, MRpcData *data);
static void func_0047C(void *arg, MRpcData *data);
static void func_005F8(CallPacket *packet, MRpcData *data);

/* 0x00000: module start. */
s32 func_00000(void)
{
    printf("Multi-thread available sifrpc module...\n");
    return RegisterLibraryEntries(D_01200) != 0;
}

/* 0x00038, export 4: installs the three command handlers once, tells the EE (SIF
   software register 1 = 1), and waits until the EE has set register 1 on the IOP. */
void sceSifMInitRpc(u32 mode)
{
    s32 state;
    s32 result;

    CpuSuspendIntr(&state);
    if (initialised) {
        CpuResumeIntr(state);
        while (sceSifGetSreg(1) == 0) {
            result = DelayThread(10000);
            if (result != 0)
                printf("return value of DelayThread() is %d\n", result);
        }
        return;
    }
    initialised = 1;
    rpc_data.packets = packet_table;
    rpc_data.packet_count = 32;
    rpc_data.rdata = rdata_table;
    rpc_data.rdata_count = 32;
    rpc_data.packet_index = 0;
    rpc_data.pid = 1;
    rpc_data.entries = 0;
    sceSifAddCmdHandler(SIF_CMD_MRPC_BIND, (void (*)(void *, void *))func_002E0, &rpc_data);
    sceSifAddCmdHandler(SIF_CMD_MRPC_CALL, (void (*)(void *, void *))func_005F8, &rpc_data);
    sceSifAddCmdHandler(SIF_CMD_MRPC_UNBIND, (void (*)(void *, void *))func_0047C, &rpc_data);
    CpuResumeIntr(state);
    ((u32 *)packet_table)[4] = 1;
    ((u32 *)packet_table)[5] = 1;
    sceSifSendCmd(SIF_CMD_SET_SREG, packet_table, 0x18, 0, 0, 0);
    while (sceSifGetSreg(1) == 0) {
        result = DelayThread(10000);
        if (result != 0)
            printf("return value of DelayThread() is %d\n", result);
    }
}

/* 0x001bc: the next reply packet of the first table, in turn. */
static ReplyPacket *func_001BC(MRpcData *data)
{
    data->packet_index %= data->packet_count;
    return (ReplyPacket *)(data->packets + (data->packet_index++ << 6));
}

/* 0x0020c: reply packet number `id` of the second table, or the next of the first. */
static ReplyPacket *func_0020C(MRpcData *data, s32 id)
{
    if (id < 0 || id >= data->rdata_count)
        return func_001BC(data);
    return (ReplyPacket *)(data->rdata + (id << 6));
}

/* 0x00258: the registered entry for `command`, or 0. */
static sceSifMServeEntry *func_00258(u32 command, MRpcData *data)
{
    sceSifMServeEntry *entry;

    for (entry = data->entries; entry != 0; entry = entry->next) {
        if (entry->command == command)
            return entry;
    }
    return 0;
}

/* 0x00298: alarm handler, retries a bind reply the SIF could not take. */
static u32 func_00298(void *packet)
{
    if (isceSifSendCmd(SIF_CMD_RPC_END, packet, 0x40, 0, 0, 0) == 0)
        return 0xf000;
    return 0;
}

/* 0x002e0: handler of command 0x80000019 (bind, in interrupt context). No entry for
   the command: answer at once with server 0. Else pass the request to the entry's
   loop, which starts a server thread for it. */
static void func_002E0(BindPacket *packet, MRpcData *data)
{
    sceSifMServeEntry *entry;
    ReplyPacket *reply;
    sceSifMServeMsg *msg;
    SysClock clock;

    entry = func_00258(packet->command, data);
    if (entry == 0) {
        reply = func_001BC(data);
        reply->pkt_addr = packet->pkt_addr;
        reply->client = packet->client;
        reply->cid = SIF_CMD_MRPC_BIND;
        reply->server = 0;
        reply->buff = 0;
        reply->cbuff = 0;
        if (isceSifSendCmd(SIF_CMD_RPC_END, reply, 0x40, 0, 0, 0) == 0) {
            clock.high = 0;
            clock.low = 0xf000;
            iSetAlarm(&clock, func_00298, reply);
        }
        return;
    }
    msg = AllocSysMemory(0, sizeof(sceSifMServeMsg), 0);
    if (msg == 0)
        printf("AllocSysMemory() failed.\n");
    msg->header.priority = 0;
    msg->type = SIF_CMD_MRPC_BIND;
    msg->data.cl_paddr = packet->pkt_addr;
    msg->data.client = packet->client;
    msg->data.local = data;
    msg->data.sentry = entry;
    msg->data.buffersize = packet->buffersize;
    msg->data.stacksize = packet->stacksize;
    msg->data.prio = packet->prio;
    iSendMbx(entry->mbxid, msg);
}

/* 0x00434: alarm handler, retries an unbind reply. */
static u32 func_00434(void *packet)
{
    if (isceSifSendCmd(SIF_CMD_RPC_END, packet, 0x40, 0, 0, 0) == 0)
        return 0xf000;
    return 0;
}

/* 0x0047c: handler of command 0x8000001d (unbind). The server must belong to the
   command's entry (else result 3) and its thread must be asleep (else 4); then the
   entry's loop ends the thread and answers.
   The packet is received untyped, as the command handler type passes it, and copied to a
   typed local (fiftieth pass; the forty-ninth pass's cause in SIFCMD): that is what puts
   retail's save of s4 (data) before the save and copy of s3 (packet). Typed in the
   parameter list the prologue is 3 words off; with the second argument untyped as well
   it is 3 words off too, with only the second untyped 11. The first test is written
   with a comma: as "server = packet->server" before it, or as one if with an assignment
   inside, it is further off (81-86 words, thirty-second pass). */
static void func_0047C(void *arg, MRpcData *data)
{
    UnbindPacket *packet = arg;
    sceSifMServeEntry *entry;
    sceSifMServeData *server;
    ReplyPacket *reply;
    sceSifMServeMsg *msg;
    SysClock clock;
    s32 result;

    entry = func_00258(packet->command, data);
    if (entry == 0) {
        result = SIFM_UB_NOT_EXIST;
    } else if (server = packet->server, server->sentry != entry) {
        result = SIFM_UB_NOT_EXIST;
    } else if (server->base->sleep == 0) {
        result = SIFM_UB_NOT_SLEEP;
    } else {
        msg = AllocSysMemory(0, sizeof(sceSifMServeMsg), 0);
        if (msg == 0)
            printf("AllocSysMemory() failed.\n");
        msg->header.priority = 0;
        msg->type = SIF_CMD_MRPC_UNBIND;
        msg->data.cl_paddr = packet->pkt_addr;
        msg->data.client = packet->client;
        msg->data.local = data;
        msg->data.sentry = entry;
        msg->data.sd = server;
        iSendMbx(entry->mbxid, msg);
        return;
    }
    reply = func_001BC(data);
    reply->pkt_addr = packet->pkt_addr;
    reply->client = packet->client;
    reply->cid = SIF_CMD_MRPC_UNBIND;
    reply->server = result;
    reply->buff = 0;
    reply->cbuff = 0;
    if (isceSifSendCmd(SIF_CMD_RPC_END, reply, 0x40, 0, 0, 0) == 0) {
        clock.high = 0;
        clock.low = 0xf000;
        iSetAlarm(&clock, func_00434, reply);
    }
}

/* 0x005f8: handler of command 0x8000001a (call): queues the call on its server's queue
   and wakes the server thread if it is waiting. */
static void func_005F8(CallPacket *packet, MRpcData *data)
{
    sceSifMServeData *server;
    sceSifMQueueData *queue;

    server = packet->server;
    queue = server->base;
    if (queue->start == 0)
        queue->start = server;
    else
        queue->end->next = server;
    queue->end = server;
    server->paddr = packet->pkt_addr;
    server->client = packet->client;
    server->fno = packet->fno;
    server->size = packet->size;
    server->receive = packet->receive;
    server->rsize = packet->rsize;
    server->rmode = packet->rmode;
    server->rid = packet->rec_id;
    if (queue->key >= 0 && queue->active == 0)
        iWakeupThread(queue->key);
}

/* 0x006d0: sets up a queue for thread `thread` and appends it to the module's list. */
static void func_006D0(sceSifMQueueData *queue, s32 thread)
{
    sceSifMQueueData *last;
    s32 state;

    CpuSuspendIntr(&state);
    queue->key = thread;
    queue->active = 0;
    queue->link = 0;
    queue->start = 0;
    queue->end = 0;
    queue->next = 0;
    if (rpc_data.queues == 0) {
        rpc_data.queues = queue;
    } else {
        for (last = rpc_data.queues; last->next != 0; last = last->next)
            ;
        last->next = queue;
    }
    CpuResumeIntr(state);
}

/* 0x00778: registers a server on a queue (sceSifMRegisterRpc's work; never called in
   this module). */
static void func_00778(sceSifMServeData *server, u32 command, sceSifMRpcFunc func, void *buffer,
                       sceSifMRpcFunc cfunc, void *cbuffer, sceSifMQueueData *queue)
{
    sceSifMServeData *last;
    s32 state;

    CpuSuspendIntr(&state);
    server->sentry->command = command;
    server->sentry->func = func;
    server->func_buff = buffer;
    server->sentry->cfunc = cfunc;
    server->cfunc_buff = cbuffer;
    server->next = 0;
    server->link = 0;
    server->base = queue;
    if (queue->link == 0) {
        queue->link = server;
    } else {
        for (last = queue->link; last->link != 0; last = last->link)
            ;
        last->link = server;
    }
    CpuResumeIntr(state);
}

/* 0x0086c: takes a server out of its entry's list; returns it, or 0. */
static sceSifMServeData *func_0086C(sceSifMServeData *server)
{
    sceSifMServeEntry *entry;
    sceSifMServeData *p;
    sceSifMServeData *prev;
    s32 state;

    entry = server->sentry;
    CpuSuspendIntr(&state);
    p = entry->serve_list;
    prev = p;
    if (p == server) {
        entry->serve_list = p->next;
    } else {
        for (; p != 0; p = p->next) {
            if (p == server)
                break;
            prev = p;
        }
        if (p == 0) {
            CpuResumeIntr(state);
            return 0;
        }
        prev->next = server->next;
    }
    CpuResumeIntr(state);
    return p;
}

/* 0x00920: takes a queue out of the module's list. Returns the queue if it was the
   first, else the one before it, or 0 if it is not in the list. */
static sceSifMQueueData *func_00920(sceSifMQueueData *queue)
{
    sceSifMQueueData *p;
    s32 state;

    CpuSuspendIntr(&state);
    p = rpc_data.queues;
    if (p == queue) {
        rpc_data.queues = p->next;
    } else {
        for (; p != 0; p = p->next) {
            if (p->next == queue) {
                p->next = p->next->next;
                break;
            }
        }
    }
    CpuResumeIntr(state);
    return p;
}

/* 0x009b4: the next queued call, or 0 (then the queue is marked idle). */
static sceSifMServeData *func_009B4(sceSifMQueueData *queue)
{
    sceSifMServeData *server;
    s32 state;

    CpuSuspendIntr(&state);
    server = queue->start;
    if (server == 0) {
        queue->active = 0;
    } else {
        queue->active = 1;
        queue->start = server->next;
    }
    CpuResumeIntr(state);
    return server;
}

/* 0x00a1c: runs one call and answers it: the entry's function gets the call number, the
   buffer and the size; what it returns (rsize bytes) goes back to the EE's receive
   buffer, together with the reply packet: through sceSifSendCmd when rmode is set, else
   by SIF DMA directly. Bit 2 of the request id picks the reply packet by number (bits
   16-31). */
static void func_00A1C(sceSifMServeData *server)
{
    SifDmaData dma[2];
    s32 state;
    ReplyPacket *reply;
    void *result;
    s32 size;
    s32 n;
    u32 id;
    u32 i;

    size = 0;
    result = server->sentry->func(server->fno, server->func_buff, server->size);
    if (result != 0)
        size = server->rsize;
    CpuSuspendIntr(&state);
    if (server->rid & 4)
        reply = func_0020C(&rpc_data, server->rid >> 16);
    else
        reply = func_001BC(&rpc_data);
    CpuResumeIntr(state);
    reply->client = server->client;
    reply->cid = SIF_CMD_MRPC_CALL;
    if (server->rmode != 0) {
        while (sceSifSendCmd(SIF_CMD_RPC_END, reply, 0x40, result, server->receive, size) == 0)
            ;
        return;
    }
    n = 0;
    reply->rpc_id = 0;
    reply->rec_id = 0;
    if (size > 0) {
        dma[n].src = (u32)result;
        dma[n].dest = (u32)server->receive;
        dma[n].size = size;
        dma[n].attr = 0;
        n++;
    }
    dma[n].src = (u32)reply;
    dma[n].dest = (u32)server->paddr;
    dma[n].size = 0x40;
    dma[n].attr = 0;
    n++;
    do {
        CpuSuspendIntr(&state);
        id = sceSifSetDma(dma, n);
        CpuResumeIntr(state);
        if (id == 0) {
            i = 0x10000;
            while (i-- != 0)
                ;
        }
    } while (id == 0);
}

/* 0x00bc8: a server thread's loop: run every queued call, then sleep until woken. */
static void func_00BC8(sceSifMQueueData *queue)
{
    sceSifMServeData *server;

    for (;;) {
        while ((server = func_009B4(queue)) != 0)
            func_00A1C(server);
        queue->sleep = 1;
        SleepThread();
        queue->sleep = 0;
    }
}

/* 0x00c10: a server thread, started for one bind: makes its server data (0x3c bytes),
   queue (0x1c) and buffer (buffersize bytes), answers the bind with the server's
   address and buffer, and serves calls. */
static void func_00C10(sceSifMServeMsg *msg)
{
    struct _sifm_smsg_data *d;
    MRpcData *data;
    sceSifMServeData *server;
    sceSifMQueueData *queue;
    void *buffer;
    ReplyPacket *reply;
    s32 state;

    d = &msg->data;
    data = d->local;
    CpuSuspendIntr(&state);
    server = AllocSysMemory(0, sizeof(sceSifMServeData), 0);
    if (server == 0)
        printf("AllocSysMemory() failed.\n");
    queue = AllocSysMemory(0, sizeof(sceSifMQueueData), 0);
    if (queue == 0)
        printf("AllocSysMemory() failed.\n");
    buffer = AllocSysMemory(0, d->buffersize, 0);
    if (buffer == 0)
        printf("AllocSysMemory() failed.\n");
    CpuResumeIntr(state);
    func_006D0(queue, GetThreadId());
    server->sentry = d->sentry;
    server->func_buff = buffer;
    server->base = queue;
    server->next = 0;
    queue->link = server;
    queue->sleep = 0;
    CpuSuspendIntr(&state);
    reply = func_001BC(data);
    CpuResumeIntr(state);
    reply->pkt_addr = msg->data.cl_paddr;
    reply->client = d->client;
    reply->cid = SIF_CMD_MRPC_BIND;
    reply->server = (u32)server;
    reply->buff = buffer;
    reply->cbuff = 0;
    sceSifSendCmd(SIF_CMD_RPC_END, reply, 0x40, 0, 0, 0);
    CpuSuspendIntr(&state);
    FreeSysMemory(msg);
    CpuResumeIntr(state);
    func_00BC8(queue);
}

/* 0x00dbc, export 17: registers entry `entry` for `command` and serves its message box
   for ever (at thread priority 16): a bind starts a server thread (func_00C10, stack and
   priority from the EE's request); an unbind ends the server's thread, frees its memory
   and answers 1 (ok), 2 (thread not dormant) or DeleteThread's error. Returns, at the
   caller's own priority, only when the message box is deleted (sceSifMTermRpc).
   The walk to the end of the entry list is a goto loop: as a for or while loop the
   compiler copies the test to the bottom of the loop, which retail does not.
   NOT MATCHED (9 words, thirty-second pass): in that walk retail keeps the list head's
   address in v0 and the entry in v1; this source has them the other way round. Tried
   without a change: "last" set before the test, a separate variable for last->next,
   the two branches in the other order (12 words). */
void sceSifMEntryLoop(sceSifMServeEntry *entry, u32 command, sceSifMRpcFunc func, sceSifMRpcFunc cfunc)
{
    MbxParam mbx;
    ThreadParam param;
    ThreadInfo info;
    s32 state;
    sceSifMServeMsg *msg;
    sceSifMServeEntry *last;
    sceSifMServeData *server;
    struct _sifm_smsg_data *d;
    ReplyPacket *reply;
    s32 result;
    s32 thread;

    ReferThreadStatus(0, &info);
    ChangeThreadPriority(0, 16);
    entry->command = command;
    entry->func = func;
    entry->cfunc = cfunc;
    entry->next = 0;
    entry->serve_list = 0;
    mbx.attr = 0;
    entry->mbxid = CreateMbx(&mbx);
    if (entry->mbxid == 0)
        printf("CreateMbx() failed.\n");
    CpuSuspendIntr(&state);
    if (rpc_data.entries != 0) {
        last = rpc_data.entries;
    next:
        if (last->next != 0) {
            last = last->next;
            goto next;
        }
        last->next = entry;
    } else {
        rpc_data.entries = entry;
    }
    CpuResumeIntr(state);
    for (;;) {
        result = ReceiveMbx((void **)&msg, entry->mbxid);
        if (result != 0) {
            if (result == -425) {
                printf("msifrpc: quit\n");
                break;
            }
            printf("ReceiveMbx() failed.\n");
        }
        if (msg->type == SIF_CMD_MRPC_BIND) {
            param.entry = (void (*)(void *))func_00C10;
            param.attr = 0x2000000;
            param.stacksize = msg->data.stacksize;
            param.priority = msg->data.prio;
            thread = CreateThread(&param);
            if (thread >= 0)
                StartThread(thread, msg);
            else
                printf("StartThread() failed.\n");
        } else if (msg->type == SIF_CMD_MRPC_UNBIND) {
            server = msg->data.sd;
            d = &msg->data;
            result = TerminateThread(server->base->key);
            if (result != 0)
                Kprintf("TerminateThread(): ret = %d\n", result);
            result = DeleteThread(server->base->key);
            if (result != 0) {
                if (result == -414)
                    result = SIFM_UB_NOT_DORMANT;
                else
                    Kprintf("DeleteThread(): ret = %d\n", result);
            } else {
                func_00920(server->base);
                result = SIFM_UB_OK;
                CpuSuspendIntr(&state);
                FreeSysMemory(server->base);
                FreeSysMemory(server->func_buff);
                CpuResumeIntr(state);
                func_0086C(server);
                CpuSuspendIntr(&state);
                FreeSysMemory(server);
                CpuResumeIntr(state);
            }
            CpuSuspendIntr(&state);
            if (server->rid & 4)
                reply = func_0020C(d->local, server->rid >> 16);
            else
                reply = func_001BC(d->local);
            CpuResumeIntr(state);
            reply->pkt_addr = d->cl_paddr;
            reply->client = d->client;
            reply->cid = SIF_CMD_MRPC_UNBIND;
            reply->server = result;
            reply->buff = 0;
            reply->cbuff = 0;
            if (sceSifSendCmd(SIF_CMD_RPC_END, reply, 0x40, 0, 0, 0) == 0)
                printf("%s(): sceSifSendCmd failed.\n", "sceSifMEntryLoop");
            CpuSuspendIntr(&state);
            FreeSysMemory(msg);
            CpuResumeIntr(state);
        }
    }
    ChangeThreadPriority(0, info.current_priority);
}

/* 0x01134, export 16: takes the entry for `command` out of the list and deletes its
   message box (which ends its sceSifMEntryLoop), then waits 0.1 s. Returns 0. */
s32 sceSifMTermRpc(u32 command, s32 flags)
{
    sceSifMServeEntry *entry;
    sceSifMServeEntry *prev;
    s32 state;

    prev = 0;
    CpuSuspendIntr(&state);
    for (entry = rpc_data.entries; entry != 0; entry = entry->next) {
        if (entry->command == command) {
            if (prev == 0)
                rpc_data.entries = entry->next;
            else
                prev->next = entry->next;
            break;
        }
        prev = entry;
    }
    CpuResumeIntr(state);
    if (entry != 0) {
        DeleteMbx(entry->mbxid);
        DelayThread(100000);
    }
    return 0;
}

/* 0x01270, exports 0-3, 5-15 and 18-21: returns at once. */
void func_01270(void)
{
}
