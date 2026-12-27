/*
 * SIFCMD ("IOP_SIF_rpc_interface" 2.8; exports library "sifcmd" 1.1) - the IOP side of SIF
 * commands and SIF RPC. Hand-written from the disassembly (thirty-fifth pass);
 * SIFCMD.m2c.c is the machine draft. IOPRP280.IMG and DNAS280.IMG carry the same SIFCMD.
 *
 * Toolchain, found by matching: IOP GCC 2.8.1 cc1 -O2 -G0 (no -msoft-float) and iop-as -g,
 * as the other Sony kernel modules. Names: the export names and the structure and field
 * names are those of ps2sdk's sifcmd.h / sifrpc.h (their offsets agree with the code);
 * func_XXXXX names carry the retail address.
 *
 * How it works: the EE sends a command by SIF DMA into pktbuf (0x1d10) and raises SIF
 * DMA interrupt 43; func_006E8 copies the packet out, re-arms the receive (sceSifSetDChain)
 * and calls the handler registered for the command id. Ids with bit 31 set are system
 * commands (table of 32), the others index the user table set by sceSifSetCmdBuffer.
 * The IOP sends a command with one SIF DMA batch: the optional extra data first, then
 * the packet to the EE's command buffer (cmd_data.ee_buffer).
 */
typedef unsigned char u8;
typedef unsigned int u32;
typedef int s32;

/* Every SIF command packet starts with this (16 bytes); psize 16-112 bytes. */
typedef struct {
    u32 psize:8;                        /* packet size */
    u32 dsize:24;                       /* size of the extra data sent before it */
    void *dest;                         /* where the extra data went */
    s32 cid;                            /* command id */
    u32 opt;
} SifCmdHeader;

typedef void (*SifCmdHandler)(void *packet, void *data);

typedef struct {
    SifCmdHandler func;
    void *data;
    u32 unused;
} SifCmdHandlerData;

/* System command 0x80000000: change the EE's command buffer address. */
typedef struct {
    SifCmdHeader header;
    void *buff;
} SifCmdChangeSaddrPkt;

/* System command 0x80000001: set a software register (on the receiving side). */
typedef struct {
    SifCmdHeader header;
    s32 index;
    u32 value;
} SifCmdSRegPkt;

/* System command 0x80000002: "init" from the EE; opt 0 = command layer (with the EE's
   buffer address), else RPC layer. */
typedef struct {
    SifCmdHeader header;
    void *buff;
} SifCmdInitPkt;

typedef struct {
    void *pktbuf;                       /* 0x00 receive buffer (0x1d10, 128 bytes) */
    void *unused;                       /* 0x04 (0x1d90, 64 bytes) */
    void *ee_buffer;                    /* 0x08 the EE's command buffer */
    SifCmdHandlerData *sys_table;       /* 0x0c */
    s32 sys_count;                      /* 0x10 */
    SifCmdHandlerData *usr_table;       /* 0x14 */
    s32 usr_count;                      /* 0x18 */
    u32 *sregs;                         /* 0x1c */
    s32 ef;                             /* 0x20 the system status event flag */
    void (*sif1_cb)(void *);            /* 0x24 */
    void *sif1_cb_arg;                  /* 0x28 */
} SifCmdData;

/* SIF DMA transfer record (SIFMAN). */
typedef struct {
    u32 data;
    u32 addr;
    u32 size;
    u32 mode;
} SifDmaData;

/* RPC. Every RPC packet is 64 bytes, from pkt_table (requests the IOP makes) or from
   rdata_table / client_table (answers). */
typedef struct {
    SifCmdHeader header;
    u32 rec_id;                         /* 0x10 bit 1: in use; bit 2: answer into the
                                           client table at rec_id >> 16 */
    void *pkt_addr;                     /* 0x14 the sender's own address of the packet */
    s32 rpc_id;                         /* 0x18 */
} SifRpcPktHeader;

typedef struct {
    void *pkt_addr;
    s32 rpc_id;
    s32 sema_id;                        /* event flag bit, -1 when not waiting */
    u32 mode;
} SifRpcHeader;

struct SifRpcServerData;

typedef struct {
    SifRpcHeader hdr;
    u32 command;                        /* 0x10 */
    void *buff;                         /* 0x14 */
    void *cbuff;                        /* 0x18 */
    void (*end_function)(void *);       /* 0x1c */
    void *end_param;                    /* 0x20 */
    struct SifRpcServerData *server;    /* 0x24 */
} SifRpcClientData;

typedef struct {
    SifRpcHeader hdr;
    void *src;
    void *dest;
    s32 size;
} SifRpcReceiveData;

typedef struct SifRpcDataQueue {
    s32 thread_id;
    s32 active;
    struct SifRpcServerData *link;
    struct SifRpcServerData *start;
    struct SifRpcServerData *end;
    struct SifRpcDataQueue *next;
} SifRpcDataQueue;

typedef void *(*SifRpcFunc)(s32 fno, void *buffer, s32 length);

typedef struct SifRpcServerData {
    s32 sid;                            /* 0x00 */
    SifRpcFunc func;                    /* 0x04 */
    void *buff;                         /* 0x08 */
    s32 size;                           /* 0x0c */
    SifRpcFunc cfunc;                   /* 0x10 */
    void *cbuff;                        /* 0x14 */
    s32 size2;                          /* 0x18 */
    SifRpcClientData *client;           /* 0x1c */
    void *pkt_addr;                     /* 0x20 */
    s32 rpc_number;                     /* 0x24 */
    void *receive;                      /* 0x28 */
    s32 rsize;                          /* 0x2c */
    s32 rmode;                          /* 0x30 */
    u32 rid;                            /* 0x34 */
    struct SifRpcServerData *link;      /* 0x38 */
    struct SifRpcServerData *next;      /* 0x3c */
    SifRpcDataQueue *base;              /* 0x40 */
} SifRpcServerData;

/* 0x80000008: an answer (to bind, call or get-other-data). */
typedef struct {
    SifRpcPktHeader rpc;
    SifRpcClientData *client;           /* 0x1c */
    u32 cid;                            /* 0x20 what it answers */
    SifRpcServerData *server;           /* 0x24 */
    void *buff;                         /* 0x28 */
    void *cbuff;                        /* 0x2c */
} SifRpcRendPkt;

/* 0x80000009: bind. */
typedef struct {
    SifRpcPktHeader rpc;
    SifRpcClientData *client;           /* 0x1c */
    s32 sid;                            /* 0x20 */
} SifRpcBindPkt;

/* 0x8000000a: call. */
typedef struct {
    SifRpcPktHeader rpc;
    SifRpcClientData *client;           /* 0x1c */
    s32 rpc_number;                     /* 0x20 */
    s32 send_size;                      /* 0x24 */
    void *receive;                      /* 0x28 */
    s32 recv_size;                      /* 0x2c */
    s32 rmode;                          /* 0x30 */
    SifRpcServerData *server;           /* 0x34 */
} SifRpcCallPkt;

/* 0x8000000c: get other data. */
typedef struct {
    SifRpcPktHeader rpc;
    SifRpcReceiveData *receive;         /* 0x1c */
    void *src;                          /* 0x20 */
    void *dest;                         /* 0x24 */
    s32 size;                           /* 0x28 */
} SifRpcOtherDataPkt;

typedef struct {
    s32 pid;                            /* 0x00 last rpc_id handed out */
    u8 *pkt_table;                      /* 0x04 */
    s32 pkt_table_len;                  /* 0x08 */
    s32 unused1;                        /* 0x0c */
    s32 unused2;                        /* 0x10 */
    u8 *rdata_table;                    /* 0x14 */
    s32 rdata_table_len;                /* 0x18 */
    u8 *client_table;                   /* 0x1c */
    s32 client_table_len;               /* 0x20 */
    s32 rdata_table_idx;                /* 0x24 */
    SifRpcDataQueue *active_queue;      /* 0x28 */
    s32 ef;                             /* 0x2c event flag the waiting callers use */
    u32 ef_bits;                        /* 0x30 bits in use */
} SifRpcData;

typedef struct {
    u32 attr;
    u32 option;
    u32 bits;
} iop_event_t;

typedef struct {
    u32 lo;
    u32 hi;
} iop_sys_clock_t;

typedef struct {
    u32 magic;
    u32 zero;
    u32 version;
    char name[8];
} LibHead;

extern LibHead D_01A70;                 /* the export table, in .text */

extern s32 RegisterLibraryEntries(LibHead *exports);
extern u32 *QueryBootMode(s32 mode);
extern s32 RegisterIntrHandler(s32 irq, s32 mode, s32 (*handler)(void *), void *arg);
extern s32 ReleaseIntrHandler(s32 irq);
extern s32 EnableIntr(s32 irq);
extern s32 DisableIntr(s32 irq, s32 *old);
extern s32 CpuSuspendIntr(s32 *state);
extern s32 CpuResumeIntr(s32 state);
extern s32 printf(const char *format, ...);
extern void sifman_2(void);
extern void sceSifInit(void);
extern void sceSifSetDChain(void);
extern u32 sceSifSetDma(SifDmaData *dma, s32 count);
extern u32 sceSifSetMSFlag(u32 value);
extern u32 sceSifSetSMFlag(u32 value);
extern u32 sceSifSetSubAddr(u32 addr);
extern s32 sceSifCheckInit(void);
extern u32 sceSifSetDmaIntr(SifDmaData *dma, s32 count, void (*func)(void *), void *arg);
extern s32 SleepThread(void);
extern s32 iWakeupThread(s32 thid);
extern s32 iSetAlarm(iop_sys_clock_t *clock, u32 (*handler)(void *), void *arg);
extern s32 GetSystemStatusFlag(void);
extern s32 CreateEventFlag(iop_event_t *event);
extern s32 iSetEventFlag(s32 ef, u32 bits);
extern s32 ClearEventFlag(s32 ef, u32 bits);
extern s32 WaitEventFlag(s32 ef, u32 bits, s32 mode, u32 *result);

/* .data: set once sceSifInitRpc has run. */
s32 rpc_initialized = 0;                /* @0x1d00 rpc_initialized */

/* .bss */
u32 pktbuf[32];                         /* @0x1d10 pktbuf */
u32 cmd_unused[16];                     /* @0x1d90 cmd_unused */
SifCmdData cmd_data;                    /* @0x1dd0 cmd_data */
SifCmdHandlerData sys_handlers[32];     /* @0x1e00 sys_handlers */
u32 sregs[32];                          /* @0x1f80 sregs */
u8 pkt_table[32][64];                   /* @0x2000 pkt_table */
u8 rdata_table[32][64];                 /* @0x2800 rdata_table */
u8 client_table[32][64];                /* @0x3000 client_table */
SifRpcData rpc_data;                    /* @0x3800 rpc_data */

s32 sceSifSendCmd(s32 cid, void *packet, s32 psize, void *src, void *dest, s32 size);
s32 isceSifSendCmd(s32 cid, void *packet, s32 psize, void *src, void *dest, s32 size);
void sceSifAddCmdHandler(s32 cid, SifCmdHandler func, void *data);
void sceSifInitCmd(void);

/* 0x00000, system command 0x80000001: sets software register index to value. */
void func_00000(SifCmdSRegPkt *packet, SifCmdData *data)
{
    data->sregs[packet->index] = packet->value;
}

/* 0x0001c, system command 0x80000000: the EE's command buffer moved. */
void func_0001C(SifCmdChangeSaddrPkt *packet, SifCmdData *data)
{
    data->ee_buffer = packet->buff;
}

/* 0x00028, export 6. */
u32 sceSifGetSreg(s32 index)
{
    return sregs[index];
}

/* 0x00040, export 7: returns value. */
u32 sceSifSetSreg(s32 index, u32 value)
{
    return sregs[index] = value;
}

/* 0x0005c: not called, not exported. */
SifCmdData *func_0005C(void)
{
    return &cmd_data;
}

/* 0x0006c, system command 0x80000002: the EE's init. opt 0 (command layer): sets SIF flag
   0x20000 towards the EE, takes the EE's buffer address and sets event bit 0x100 (what
   sceSifInitCmd waits for); otherwise (RPC layer) sets event bit 0x800 (what
   sceSifInitRpc waits for). */
void func_0006C(SifCmdInitPkt *packet, SifCmdData *data)
{
    if (packet->header.opt == 0) {
        iSetEventFlag(data->ef, 0x100);
        sceSifSetMSFlag(0x20000);
        data->ee_buffer = packet->buff;
    } else {
        iSetEventFlag(data->ef, 0x800);
    }
}

s32 func_006E8(SifCmdData *data);

/* 0x000d0, export 0: module start. Refused (1) when boot mode 3 says no SIF service.
   The sregs loop is a plain upward loop (forty-ninth pass): retail's count from 31 down
   with a byte offset falling from 124 is this compiler's own loop reversal of it (the
   index then serves only the end test). Written as a downward loop, the offset is formed
   with a shift in each pass instead (2 words). */
s32 func_000D0(void)
{
    u32 *mode;
    s32 i;

    mode = QueryBootMode(3);
    if (mode != 0) {
        if (mode[1] & 1) {
            printf(" No SIF service(sifcmd)\n");
            return 1;
        }
        if (mode[1] & 2) {
            printf(" No SIFCMD/RPC service\n");
            return 1;
        }
    }
    if (!sceSifCheckInit())
        sceSifInit();
    if (RegisterLibraryEntries(&D_01A70) != 0)
        return 1;
    cmd_data.pktbuf = pktbuf;
    cmd_data.unused = cmd_unused;
    cmd_data.ee_buffer = 0;
    cmd_data.sys_table = sys_handlers;
    cmd_data.sys_count = 32;
    cmd_data.usr_table = 0;
    cmd_data.usr_count = 0;
    cmd_data.sregs = sregs;
    cmd_data.sif1_cb = 0;
    cmd_data.sif1_cb_arg = 0;
    for (i = 0; i < 32; i++) {
        sys_handlers[i].func = 0;
        sys_handlers[i].data = 0;
    }
    for (i = 0; i < 32; i++)
        sregs[i] = 0;
    sys_handlers[0].func = (SifCmdHandler)func_0001C;
    sys_handlers[0].data = &cmd_data;
    sys_handlers[1].func = (SifCmdHandler)func_00000;
    sys_handlers[1].data = &cmd_data;
    cmd_data.ef = GetSystemStatusFlag();
    sys_handlers[2].func = (SifCmdHandler)func_0006C;
    sys_handlers[2].data = &cmd_data;
    RegisterIntrHandler(43, 1, (s32 (*)(void *))func_006E8, &cmd_data);
    EnableIntr(0x22b);
    sceSifSetSubAddr((u32)pktbuf);
    return 0;
}

/* 0x00298, export 2: module stop: releases interrupt 43 and stops SIFMAN. */
s32 func_00298(void)
{
    s32 old;

    DisableIntr(43, &old);
    ReleaseIntrHandler(43);
    sifman_2();
    return 0;
}

/* 0x002cc, export 4: tells the EE (SIF flag 0x20000) and waits for its init command. */
void sceSifInitCmd(void)
{
    sceSifSetSMFlag(0x20000);
    WaitEventFlag(cmd_data.ef, 0x100, 0, 0);
}

/* 0x00304, export 5. */
void sceSifExitCmd(void)
{
    s32 old;

    DisableIntr(43, &old);
    ReleaseIntrHandler(43);
}

/* 0x00330, export 8: the user command table; returns the previous one. */
SifCmdHandlerData *sceSifSetCmdBuffer(SifCmdHandlerData *table, s32 count)
{
    SifCmdHandlerData *old;

    old = cmd_data.usr_table;
    cmd_data.usr_table = table;
    cmd_data.usr_count = count;
    return old;
}

/* 0x00348, export 9: the system command table; returns the previous one. */
SifCmdHandlerData *sceSifSetSysCmdBuffer(SifCmdHandlerData *table, s32 count)
{
    SifCmdHandlerData *old;

    old = cmd_data.sys_table;
    cmd_data.sys_table = table;
    cmd_data.sys_count = count;
    return old;
}

/* 0x00360, export 10. No range check. */
void sceSifAddCmdHandler(s32 cid, SifCmdHandler func, void *data)
{
    if (cid < 0) {
        cmd_data.sys_table[cid & 0x7fffffff].func = func;
        cmd_data.sys_table[cid & 0x7fffffff].data = data;
    } else {
        cmd_data.usr_table[cid].func = func;
        cmd_data.usr_table[cid].data = data;
    }
}

/* 0x003d0, export 11. */
void sceSifRemoveCmdHandler(s32 cid)
{
    if (cid < 0)
        cmd_data.sys_table[cid & 0x7fffffff].func = 0;
    else
        cmd_data.usr_table[cid].func = 0;
}

/* 0x00420: sends a command: the extra data (if size > 0) and the packet in one SIF DMA
   batch. mode bit 0: called with interrupts already off (the i... calls); bit 3: with a
   completion call-back. Returns the DMA id, 0 if refused or psize not 16-112. */
s32 func_00420(s32 cid, s32 mode, void *data, s32 psize, void *src, void *dest,
               s32 size, void (*func)(void *), void *arg)
{
    SifCmdHeader *packet;
    SifDmaData dma[2];
    s32 state;
    s32 n;
    s32 id;

    if (psize < 16 || psize > 112)
        return 0;
    packet = data;
    n = 0;
    if (size > 0) {
        n = 1;
        dma[0].data = (u32)src;
        dma[0].addr = (u32)dest;
        dma[0].size = size;
        dma[0].mode = 0;
        ((SifCmdHeader *)data)->dsize = size;
        ((SifCmdHeader *)data)->dest = dest;
    } else {
        ((SifCmdHeader *)data)->dsize = 0;
        ((SifCmdHeader *)data)->dest = 0;
    }
    packet->psize = psize;
    packet->cid = cid;
    dma[n].data = (u32)data;
    dma[n].addr = (u32)cmd_data.ee_buffer;
    dma[n].size = psize;
    dma[n].mode = 4;
    n++;
    if (mode & 1) {
        if (mode & 8)
            id = sceSifSetDmaIntr(dma, n, func, arg);
        else
            id = sceSifSetDma(dma, n);
    } else {
        CpuSuspendIntr(&state);
        if (mode & 8)
            id = sceSifSetDmaIntr(dma, n, func, arg);
        else
            id = sceSifSetDma(dma, n);
        CpuResumeIntr(state);
    }
    return id;
}

/* 0x00580, export 12. */
s32 sceSifSendCmd(s32 cid, void *packet, s32 psize, void *src, void *dest, s32 size)
{
    return func_00420(cid, 0, packet, psize, src, dest, size, 0, 0);
}

/* 0x005cc, export 28. */
s32 sceSifSendCmdIntr(s32 cid, void *packet, s32 psize, void *src, void *dest, s32 size,
                      void (*func)(void *), void *arg)
{
    return func_00420(cid, 8, packet, psize, src, dest, size, func, arg);
}

/* 0x00620, export 13: from an interrupt handler. */
s32 isceSifSendCmd(s32 cid, void *packet, s32 psize, void *src, void *dest, s32 size)
{
    return func_00420(cid, 1, packet, psize, src, dest, size, 0, 0);
}

/* 0x0066c, export 29. */
s32 isceSifSendCmdIntr(s32 cid, void *packet, s32 psize, void *src, void *dest, s32 size,
                       void (*func)(void *), void *arg)
{
    return func_00420(cid, 9, packet, psize, src, dest, size, func, arg);
}

/* 0x006c0, export 26: a function the receive interrupt calls first. */
void sceSifSetSif1CB(void (*func)(void *), void *arg)
{
    cmd_data.sif1_cb = func;
    cmd_data.sif1_cb_arg = arg;
}

/* 0x006d4, export 27. */
void sceSifClearSif1CB(void)
{
    cmd_data.sif1_cb = 0;
    cmd_data.sif1_cb_arg = 0;
}

/* 0x006e8: interrupt 43 (SIF DMA from the EE). A packet size of 0 means no packet: only
   the receive is re-armed. Else the packet is copied to the stack, its size byte in the
   buffer cleared, the receive re-armed and the handler called (with the copy). An id
   beyond its table is ignored. Returns 1.
   The packet is read through a volatile pointer (forty-fourth pass): that is what gives
   retail's second mask of the size byte after its load (andi 0xff) and its three loads
   of the copied cid (the sign test, then once in each branch); with a plain pointer the
   compiler loads the cid once (58 words). The cid is read into `cid` in both branches.
   MATCHED in the seventy-third pass (see the last paragraph); the notes below record
   how it got there.
   Sixtieth pass (17 words; was 27): Retail keeps the size
   and the word count in v1 and the loop counter in a1; here they are swapped (size and
   count in a1, counter in v1), and at the join retail adds the handler table to the index
   the other way round. The sixtieth pass's form: dst, the count and the counter set in
   the for statement's first part, with the size variable reused as the count (packet now
   in retail's a2, retail's blez kept); dst set before the loop gives 27, the count in a
   variable of its own 17 (beqz). Tried: a u8 size, the declarations reordered (no
   change), an indexed copy (61), the table and index set in each branch and the handler
   formed after the join (47); sixtieth pass (`scratch60/sc1`-`sc4`): dst before src (27),
   a while loop (27), packet set to buf before the copy (78), the handler as table + cid,
   cid + table or two statements (no change or worse), the counter first in the for (57),
   the counter or the size reused as cid (70).
   Seventy-first pass: 17 -> 13 words with `cid` also holding the packet size and then
   the word count (no size variable; the variable reused for a later value, as in the
   network agent's INET `tcp_ack`). The size, the count and the counter are now in
   retail's registers; left: the packet pointer's copy for sceSifSetDChain's call and the
   handler table added to the index the other way round at the join (13 words). Also
   tried this pass: the counter as `cid` (17), the two variables' roles swapped (17).
   Seventy-second pass: 13 -> 5 words with the copy's destination indexed (`buf[i] =
   *src++`, no dst pointer): the compiler makes the buffer address its own walking
   pointer and sets it after the loop's entry test, as retail does, and the source
   pointer's copy lands in the bgez delay slot. Left (5 words): at the join retail forms
   the handler address in the index's register (`addu v0,v0,v1`, function in v1); here in
   the table's (`addu v1,v1,v0`, function in v0). Tried for that: `table + cid`, `cid +
   table`, a byte-offset sum, the function read into a local of its own (5 each); the
   table set in each arm and `h += cid` or `h = &h[cid]` (27, 4 bytes short).
   Seventy-third pass: MATCHED with the handler's address written as an integer sum in
   each arm, the scaled index first and the table's address (as a u32) second. As a
   pointer sum the table comes first whatever the spelling, and the address then takes
   the table's register; as this integer sum it takes the index's register, as in retail
   (CONFIRMED in the seventy-fourth pass from the compiler's RTL dumps, cc1 -dr -dg: the
   integer sum and `&table[cid]` expand to the same RTL except the order of the add's two
   operands, and global allocation records the result's preference as the first
   operand's register: "82 preferences: 2" (the index's v0) against "3" (the table's
   v1)). The bytes need the index first. Also tried: the handler called in
   each arm (5 words), the offset in a variable of its own added after the table (1),
   the table in h and `h = &h[cid]` after the join (27, 4 bytes short). */
s32 func_006E8(SifCmdData *data)
{
    u32 buf[28];
    volatile SifCmdHeader *packet;
    SifCmdHandlerData *h;
    u32 *src;
    s32 i;
    s32 cid;

    if (data->sif1_cb != 0)
        data->sif1_cb(data->sif1_cb_arg);
    packet = data->pktbuf;
    cid = packet->psize;                /* first the packet size, then the word count */
    if (cid == 0) {
        sceSifSetDChain();
        return 1;
    }
    packet->psize = 0;
    src = (u32 *)packet;
    for (cid = (cid + 3) / 4, i = 0; i < cid; i++)
        buf[i] = *src++;
    sceSifSetDChain();
    packet = (SifCmdHeader *)buf;
    if (packet->cid < 0) {
        cid = packet->cid & 0x7fffffff;
        if (cid >= data->sys_count)
            return 1;
        h = (SifCmdHandlerData *)(cid * sizeof(SifCmdHandlerData) + (u32)data->sys_table);
    } else {
        cid = packet->cid;
        if (cid >= data->usr_count)
            return 1;
        h = (SifCmdHandlerData *)(cid * sizeof(SifCmdHandlerData) + (u32)data->usr_table);
    }
    if (h->func != 0)
        h->func((SifCmdHeader *)packet, h->data);
    return 1;
}

void func_00BF0(void *arg, SifRpcData *rpc);
void func_01024(SifRpcBindPkt *packet, SifRpcData *rpc);
void func_01264(SifRpcCallPkt *packet, SifRpcData *rpc);
void func_00D18(SifRpcOtherDataPkt *packet, SifRpcData *rpc);

/* 0x00820, export 14: once: the tables, the four RPC command handlers and an event flag,
   then sets the EE's software register 0 to 1. Every call waits for the EE's RPC init
   (system status event bit 0x800). */
void sceSifInitRpc(s32 mode)
{
    iop_event_t event;
    s32 state;
    SifCmdSRegPkt *packet;

    sceSifInitCmd();
    CpuSuspendIntr(&state);
    if (rpc_initialized) {
        CpuResumeIntr(state);
    } else {
        rpc_initialized = 1;
        rpc_data.pkt_table = (u8 *)pkt_table;
        rpc_data.pkt_table_len = 32;
        rpc_data.unused1 = 0;
        rpc_data.unused2 = 0;
        rpc_data.rdata_table = (u8 *)rdata_table;
        rpc_data.rdata_table_len = 32;
        rpc_data.client_table = (u8 *)client_table;
        rpc_data.client_table_len = 32;
        rpc_data.rdata_table_idx = 0;
        rpc_data.pid = 1;
        sceSifAddCmdHandler(0x80000008, (SifCmdHandler)func_00BF0, &rpc_data);
        sceSifAddCmdHandler(0x80000009, (SifCmdHandler)func_01024, &rpc_data);
        sceSifAddCmdHandler(0x8000000a, (SifCmdHandler)func_01264, &rpc_data);
        sceSifAddCmdHandler(0x8000000c, (SifCmdHandler)func_00D18, &rpc_data);
        event.attr = 2;
        event.bits = 0;
        rpc_data.ef = CreateEventFlag(&event);
        rpc_data.ef_bits = 0;
        CpuResumeIntr(state);
        packet = (SifCmdSRegPkt *)pkt_table;
        packet->index = 0;
        packet->value = 1;
        sceSifSendCmd(0x80000001, packet, 24, 0, 0, 0);
    }
    WaitEventFlag(GetSystemStatusFlag(), 0x800, 0, 0);
}

/* 0x009a0: a free event bit, or -1. */
s32 func_009A0(SifRpcData *rpc)
{
    s32 state;
    s32 i;

    CpuSuspendIntr(&state);
    for (i = 0; i < 32; i++) {
        if (!(rpc->ef_bits & (1 << i))) {
            rpc->ef_bits |= 1 << i;
            CpuResumeIntr(state);
            return i;
        }
    }
    CpuResumeIntr(state);
    return -1;
}

/* 0x00a20: frees an event bit. */
void func_00A20(SifRpcData *rpc, s32 bit)
{
    s32 state;

    CpuSuspendIntr(&state);
    rpc->ef_bits &= ~(1 << bit);
    CpuResumeIntr(state);
}

/* 0x00a74: a free request packet (rec_id = index << 16 | 6), with a new rpc_id: the
   counter is incremented, and when it reaches 1 (after a wrap) it is incremented once
   more, the packet still getting 1; 0 if all 32 are in use.
   Matched (sixty-first pass): the id is taken from the counter after the increment, in
   each arm of the test (`pid = rpc->pid++` when it is 1, `pid = rpc->pid` otherwise).
   In the wrap arm the compiler knows the counter is 1, so it loads the constant (retail's
   `li v1,1`) and stores old + 2. `if (++rpc->pid == 1)` with the same two arms gives the
   same bytes; the bytes cannot tell the two spellings apart. Earlier forms (the id taken
   from `++rpc->pid` before the test, then a second increment) were 3 to 38 words off. */
SifRpcPktHeader *func_00A74(SifRpcData *rpc)
{
    SifRpcPktHeader *packet;
    s32 state;
    s32 i;
    s32 pid;

    CpuSuspendIntr(&state);
    packet = (SifRpcPktHeader *)rpc->pkt_table;
    for (i = 0; i < rpc->pkt_table_len; i++, packet = (SifRpcPktHeader *)((u8 *)packet + 64)) {
        if (!(packet->rec_id & 2)) {
            packet->rec_id = i << 16 | 6;
            rpc->pid++;
            if (rpc->pid == 1)
                pid = rpc->pid++;
            else
                pid = rpc->pid;
            packet->rpc_id = pid;
            packet->pkt_addr = packet;
            CpuResumeIntr(state);
            return packet;
        }
    }
    CpuResumeIntr(state);
    return 0;
}

/* 0x00b3c: frees a request packet. */
void func_00B3C(SifRpcPktHeader *packet)
{
    packet->rec_id &= ~2;
    packet->rpc_id = 0;
}

/* 0x00b54: the next answer packet, round robin. */
void *func_00B54(SifRpcData *rpc)
{
    rpc->rdata_table_idx %= rpc->rdata_table_len;
    return rpc->rdata_table + rpc->rdata_table_idx++ * 64;
}

/* 0x00ba4: answer packet index of the client table, or the next one of the answer
   table when index is out of range. */
void *func_00BA4(SifRpcData *rpc, s32 index)
{
    if (index < 0 || index >= rpc->client_table_len)
        return func_00B54(rpc);
    return rpc->client_table + index * 64;
}

/* 0x00bf0, command 0x80000008: an answer from the EE. For a call: the client's end
   function; for a bind: the server and its buffer; then the waiting caller's event bit
   is set and the request packet freed.
   Matched in the forty-ninth pass. What the bytes decide: the case 0x8000000c (an empty
   case: the get-other-data answer needs only the common part) gives retail's unsigned
   "cid > 0x8000000a" test; the two cases share one client pointer `c`, kept apart from
   `client` of the common part (one variable for all three: 52 words; a block pointer of
   its own per case: 14 words, v0 / v1 exchanged); and the packet comes in as the
   handler's untyped first argument and is copied to a typed local (typed parameter:
   4 words, retail saves s1 first and copies the packet to s0 after the first constant). */
void func_00BF0(void *arg, SifRpcData *rpc)
{
    SifRpcRendPkt *packet = arg;
    SifRpcClientData *client;
    SifRpcClientData *c;

    switch (packet->cid) {
    case 0x8000000a:
        c = packet->client;
        if (c->end_function != 0)
            c->end_function(c->end_param);
        break;
    case 0x80000009:
        c = packet->client;
        c->server = packet->server;
        c->buff = packet->buff;
        break;
    case 0x8000000c:
        break;
    }
    client = packet->client;
    if (client->hdr.sema_id >= 0)
        iSetEventFlag(rpc->ef, 1 << client->hdr.sema_id);
    func_00B3C(client->hdr.pkt_addr);
    client->hdr.pkt_addr = 0;
}

/* 0x00cc8: alarm handler: sends a get-other-data answer again; 0xf000 (try again later)
   while the SIF is busy. */
u32 func_00CC8(SifRpcRendPkt *packet)
{
    if (isceSifSendCmd(0x80000008, packet, 64, packet->server, packet->buff, (s32)packet->cbuff) == 0)
        return 0xf000;
    return 0;
}

/* 0x00d18, command 0x8000000c: the EE asks for IOP memory (src, dest, size): it is sent
   with an answer 0x80000008 whose cid is 0x8000000c, retried from an alarm.
   NOT MATCHED (3 words, seventy-first pass; was 53): rec_id is first read into `rend`
   itself (the variable reused for a later value, here with a cast), which gives retail's
   block order and delay slots; left: rec_id is held in rend's saved register (s0) where
   retail has the temporary v1. The test of rend with the shift from rend, or the shift
   read again from the packet, give the same 3 words. Tried: rec_id in a u32 or s32 local
   of its own (declared before or after the others), in clock.lo, in a second pointer
   local, rend set to the packet viewed as a reply packet (all 53); the arms in the other
   order (53); earlier: a ?: expression. The cast was accepted as plausible source by
   the orchestrator (27 December, seventy-second pass; the owner may overrule): rec_id
   carries the address of the receiving record as an integer, and casting it back to a
   pointer is what that field is for.
   Seventy-second pass, still 3 words: rec_id read straight from the packet at both uses
   (53, 4 bytes long: rpc's copy to a0 moves to the top and rec_id takes a1), the same in
   a block-local or assignment-in-test `id` (53); the handler's arguments received as
   `void *` and copied to typed locals (packet only: 55 read straight, 4 with the cast
   form; rpc only: 53 either way; both: 55, 4). */
void func_00D18(SifRpcOtherDataPkt *packet, SifRpcData *rpc)
{
    SifRpcRendPkt *rend;
    iop_sys_clock_t clock;

    rend = (SifRpcRendPkt *)packet->rpc.rec_id;
    if ((u32)rend & 4)
        rend = func_00BA4(rpc, (u32)rend >> 16);
    else
        rend = func_00B54(rpc);
    rend->rpc.pkt_addr = packet->rpc.pkt_addr;
    rend->client = (SifRpcClientData *)packet->receive;
    rend->cid = 0x8000000c;
    rend->server = packet->src;
    rend->buff = packet->dest;
    rend->cbuff = (void *)packet->size;
    if (isceSifSendCmd(0x80000008, rend, 64, packet->src, packet->dest, packet->size) == 0) {
        clock.hi = 0;
        clock.lo = 0xf000;
        iSetAlarm(&clock, (u32 (*)(void *))func_00CC8, rend);
    }
}

/* 0x00df8, export 23: copies EE memory to the IOP (the EE answers the request with the
   data). mode bit 0: do not wait. 0, or -1 no packet, -2 SIF refused, -4 no event bit. */
s32 sceSifGetOtherData(SifRpcReceiveData *rd, void *src, void *dest, s32 size, s32 mode)
{
    SifRpcData *rpc = &rpc_data;
    SifRpcOtherDataPkt *packet;

    packet = (SifRpcOtherDataPkt *)func_00A74(rpc);
    if (packet == 0)
        return -1;
    rd->hdr.pkt_addr = packet;
    rd->hdr.rpc_id = packet->rpc.rpc_id;
    packet->rpc.pkt_addr = packet;
    packet->receive = rd;
    packet->src = src;
    packet->dest = dest;
    packet->size = size;
    if (!(mode & 1)) {
        if ((rd->hdr.sema_id = func_009A0(rpc)) < 0) {
            func_00B3C(&packet->rpc);
            return -4;
        }
        if (sceSifSendCmd(0x8000000c, packet, 64, 0, 0, 0) == 0) {
            func_00B3C(&packet->rpc);
            func_00A20(rpc, rd->hdr.sema_id);
            return -2;
        }
        WaitEventFlag(rpc->ef, 1 << rd->hdr.sema_id, 0, 0);
        ClearEventFlag(rpc->ef, ~(1 << rd->hdr.sema_id));
        func_00A20(rpc, rd->hdr.sema_id);
        return 0;
    }
    rd->hdr.sema_id = -1;
    if (sceSifSendCmd(0x8000000c, packet, 64, 0, 0, 0) == 0) {
        func_00B3C(&packet->rpc);
        return -2;
    }
    return 0;
}

/* 0x00f7c: the registered server with this id, or 0. */
SifRpcServerData *func_00F7C(s32 sid, SifRpcData *rpc)
{
    SifRpcDataQueue *queue;
    SifRpcServerData *server;

    for (queue = rpc->active_queue; queue != 0; queue = queue->next)
        for (server = queue->link; server != 0; server = server->link)
            if (server->sid == sid)
                return server;
    return 0;
}

/* 0x00fdc: alarm handler: sends a bind answer again. */
u32 func_00FDC(SifRpcRendPkt *packet)
{
    if (isceSifSendCmd(0x80000008, packet, 64, 0, 0, 0) == 0)
        return 0xf000;
    return 0;
}

/* 0x01024, command 0x80000009: the EE binds: the answer gives the server (0 if none is
   registered with that id) and its buffer. */
void func_01024(SifRpcBindPkt *packet, SifRpcData *rpc)
{
    SifRpcRendPkt *rend;
    SifRpcServerData *server;
    iop_sys_clock_t clock;

    rend = func_00B54(rpc);
    rend->rpc.pkt_addr = packet->rpc.pkt_addr;
    rend->client = packet->client;
    rend->cid = 0x80000009;
    server = func_00F7C(packet->sid, rpc);
    if (server == 0) {
        rend->server = 0;
        rend->buff = 0;
    } else {
        rend->server = server;
        rend->buff = server->buff;
    }
    if (isceSifSendCmd(0x80000008, rend, 64, 0, 0, 0) == 0) {
        clock.hi = 0;
        clock.lo = 0xf000;
        iSetAlarm(&clock, (u32 (*)(void *))func_00FDC, rend);
    }
}

/* 0x010f4, export 15. mode bit 0: do not wait. 0, or -1 / -2 / -4 as sceSifGetOtherData. */
s32 sceSifBindRpc(SifRpcClientData *client, s32 sid, s32 mode)
{
    SifRpcData *rpc = &rpc_data;
    SifRpcBindPkt *packet;

    client->command = 0;
    client->server = 0;
    packet = (SifRpcBindPkt *)func_00A74(rpc);
    if (packet == 0)
        return -1;
    client->hdr.pkt_addr = packet;
    client->hdr.rpc_id = packet->rpc.rpc_id;
    packet->rpc.pkt_addr = packet;
    packet->client = client;
    packet->sid = sid;
    if (!(mode & 1)) {
        if ((client->hdr.sema_id = func_009A0(rpc)) < 0) {
            func_00B3C(&packet->rpc);
            return -4;
        }
        if (sceSifSendCmd(0x80000009, packet, 64, 0, 0, 0) == 0) {
            func_00B3C(&packet->rpc);
            func_00A20(rpc, client->hdr.sema_id);
            return -2;
        }
        WaitEventFlag(rpc->ef, 1 << client->hdr.sema_id, 0, 0);
        ClearEventFlag(rpc->ef, ~(1 << client->hdr.sema_id));
        func_00A20(rpc, client->hdr.sema_id);
        return 0;
    }
    client->hdr.sema_id = -1;
    if (sceSifSendCmd(0x80000009, packet, 64, 0, 0, 0) == 0) {
        func_00B3C(&packet->rpc);
        return -2;
    }
    return 0;
}

/* 0x01264, command 0x8000000a: the EE calls a server: the call is queued on the
   server's queue and the queue's thread woken if it is waiting. */
void func_01264(SifRpcCallPkt *packet, SifRpcData *rpc)
{
    SifRpcServerData *server;
    SifRpcDataQueue *queue;

    server = packet->server;
    queue = server->base;
    if (queue->start == 0)
        queue->start = server;
    else
        queue->end->next = server;
    queue->end = server;
    server->pkt_addr = packet->rpc.pkt_addr;
    server->client = packet->client;
    server->rpc_number = packet->rpc_number;
    server->size = packet->send_size;
    server->receive = packet->receive;
    server->rsize = packet->recv_size;
    server->rmode = packet->rmode;
    server->rid = packet->rpc.rec_id;
    if (queue->thread_id >= 0 && queue->active == 0)
        iWakeupThread(queue->thread_id);
}

/* 0x0133c, export 16: send (ssize bytes) goes by SIF DMA to the server's buffer
   (client->buff). mode bit 0: do not wait; then the answer comes with rmode 1 only if
   end_func is set. 0, or -1 / -2 / -4. */
s32 sceSifCallRpc(SifRpcClientData *client, s32 rpc_number, s32 mode, void *send, s32 ssize,
                  void *receive, s32 rsize, void (*end_func)(void *), void *end_param)
{
    SifRpcData *rpc = &rpc_data;
    SifRpcCallPkt *packet;

    packet = (SifRpcCallPkt *)func_00A74(rpc);
    if (packet == 0)
        return -1;
    client->hdr.pkt_addr = packet;
    client->hdr.rpc_id = packet->rpc.rpc_id;
    client->end_function = end_func;
    client->end_param = end_param;
    packet->rpc.pkt_addr = packet;
    packet->client = client;
    packet->rpc_number = rpc_number;
    packet->send_size = ssize;
    packet->receive = receive;
    packet->recv_size = rsize;
    packet->server = client->server;
    if (mode & 1) {
        if (end_func == 0)
            packet->rmode = 0;
        else
            packet->rmode = 1;
        client->hdr.sema_id = -1;
        if (sceSifSendCmd(0x8000000a, packet, 64, send, client->buff, ssize) == 0) {
            func_00B3C(&packet->rpc);
            return -2;
        }
        return 0;
    }
    packet->rmode = 1;
    if ((client->hdr.sema_id = func_009A0(rpc)) < 0) {
        func_00B3C(&packet->rpc);
        return -4;
    }
    if (sceSifSendCmd(0x8000000a, packet, 64, send, client->buff, ssize) != 0) {
        WaitEventFlag(rpc->ef, 1 << client->hdr.sema_id, 0, 0);
        ClearEventFlag(rpc->ef, ~(1 << client->hdr.sema_id));
        func_00A20(rpc, client->hdr.sema_id);
        return 0;
    }
    func_00B3C(&packet->rpc);
    func_00A20(rpc, client->hdr.sema_id);
    return -2;
}

/* 0x0151c, export 18: 1 while the request is still out (its packet in use with the same
   rpc_id), else 0. */
s32 sceSifCheckStatRpc(SifRpcHeader *hdr)
{
    SifRpcPktHeader *packet = hdr->pkt_addr;

    if (packet == 0 || hdr->rpc_id != packet->rpc_id || !(packet->rec_id & 2))
        return 0;
    return 1;
}

/* 0x01564, export 19: a new queue for thread_id, appended to the list. */
void sceSifSetRpcQueue(SifRpcDataQueue *queue, s32 thread_id)
{
    SifRpcDataQueue *q;
    s32 state;

    CpuSuspendIntr(&state);
    queue->thread_id = thread_id;
    queue->active = 0;
    queue->link = 0;
    queue->start = 0;
    queue->end = 0;
    queue->next = 0;
    if (rpc_data.active_queue == 0) {
        rpc_data.active_queue = queue;
    } else {
        for (q = rpc_data.active_queue; q->next != 0; q = q->next)
            ;
        q->next = queue;
    }
    CpuResumeIntr(state);
}

/* 0x0160c, export 17: appends the server to the queue's list. */
void sceSifRegisterRpc(SifRpcServerData *sd, s32 sid, SifRpcFunc func, void *buff,
                       SifRpcFunc cfunc, void *cbuff, SifRpcDataQueue *queue)
{
    SifRpcServerData *server;
    s32 state;

    CpuSuspendIntr(&state);
    sd->sid = sid;
    sd->func = func;
    sd->buff = buff;
    sd->next = 0;
    sd->link = 0;
    sd->cfunc = cfunc;
    sd->cbuff = cbuff;
    sd->base = queue;
    if (queue->link == 0) {
        queue->link = sd;
    } else {
        for (server = queue->link; server->link != 0; server = server->link)
            ;
        server->link = sd;
    }
    CpuResumeIntr(state);
}

/* 0x016ec, export 24: returns sd when it was first, its predecessor otherwise, 0 when it
   is not in the list. */
SifRpcServerData *sceSifRemoveRpc(SifRpcServerData *sd, SifRpcDataQueue *queue)
{
    SifRpcServerData *server;
    s32 state;

    CpuSuspendIntr(&state);
    if ((server = queue->link) == sd) {
        queue->link = server->link;
    } else {
        while (server != 0) {
            if (server->link == sd) {
                server->link = sd->link;
                break;
            }
            server = server->link;
        }
    }
    CpuResumeIntr(state);
    return server;
}

/* 0x01784, export 25: as sceSifRemoveRpc, for a queue. */
SifRpcDataQueue *sceSifRemoveRpcQueue(SifRpcDataQueue *qd)
{
    SifRpcDataQueue *queue;
    s32 state;

    CpuSuspendIntr(&state);
    if ((queue = rpc_data.active_queue) == qd) {
        rpc_data.active_queue = queue->next;
    } else {
        while (queue != 0) {
            if (queue->next == qd) {
                queue->next = qd->next;
                break;
            }
            queue = queue->next;
        }
    }
    CpuResumeIntr(state);
    return queue;
}

/* 0x01818, export 20: the next queued call, or 0 (then the queue is marked idle). */
SifRpcServerData *sceSifGetNextRequest(SifRpcDataQueue *queue)
{
    SifRpcServerData *server;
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

/* 0x01880, export 21: runs the server function and answers (0x80000008, cid 0x8000000a):
   rmode set: by sceSifSendCmd with the result data as extra data to the EE's receive
   address, retried until accepted; else by one SIF DMA of the data and the answer packet
   straight to the EE's request packet, retried after a busy wait. */
void sceSifExecRequest(SifRpcServerData *sd)
{
    SifDmaData dma[2];
    SifRpcRendPkt *rend;
    void *rec;
    s32 size;
    s32 state;
    s32 n;
    u32 id;
    u32 i;

    size = 0;
    rec = sd->func(sd->rpc_number, sd->buff, sd->size);
    if (rec != 0)
        size = sd->rsize;
    CpuSuspendIntr(&state);
    if (sd->rid & 4)
        rend = func_00BA4(&rpc_data, sd->rid >> 16);
    else
        rend = func_00B54(&rpc_data);
    CpuResumeIntr(state);
    rend->client = sd->client;
    rend->cid = 0x8000000a;
    n = 0;
    if (sd->rmode != 0) {
        while (sceSifSendCmd(0x80000008, rend, 64, rec, sd->receive, size) == 0)
            ;
        return;
    }
    rend->rpc.rpc_id = 0;
    rend->rpc.rec_id = 0;
    if (size > 0) {
        dma[n].data = (u32)rec;
        dma[n].addr = (u32)sd->receive;
        dma[n].size = size;
        dma[n].mode = 0;
        n++;
    }
    dma[n].data = (u32)rend;
    dma[n].addr = (u32)sd->pkt_addr;
    dma[n].size = 64;
    dma[n].mode = 0;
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

/* 0x01a28, export 22: serves the queue for ever, sleeping while it is empty. */
void sceSifRpcLoop(SifRpcDataQueue *queue)
{
    SifRpcServerData *server;

    for (;;) {
        server = sceSifGetNextRequest(queue);
        if (server != 0)
            sceSifExecRequest(server);
        else
            SleepThread();
    }
}

/* 0x01b08, exports 1, 3, 30, 31: return at once. */
void func_01B08(void)
{
}
