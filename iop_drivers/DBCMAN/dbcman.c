/*
 * DBCMAN.IRX ("Dbc_Manager", exports library "dbcman" 1.2) - hand-written from the disassembly,
 * in address order. All 76 functions are here. DBCMAN.m2c.c is the machine draft.
 * Compiler: Sony's IOP GCC 2.8.1, cc1 -O2 -G0 and no -msoft-float; assembler iop-as without -g.
 * Checked with: try_match.py DBCMAN iop_drivers/DBCMAN/dbcman.c --as-flags "-O2"   (function by
 * function, not linked) and link_module.py DBCMAN iop_drivers/DBCMAN/dbcman.c --as-flags "-O2"
 * (iop_drivers/tools; the exact functions linked at the module's addresses and compared with
 * retail's whole .text, plus the strings and the jump table they use).
 * DRIVER_DECOMP_STATUS.md has the current totals.
 *
 * WARNING: Functions marked NOT MATCHED are unverified readings of the disassembly. Only
 * byte-matched functions are checked. Do not rely on unmatched functions for behaviour.
 *
 * Names: "socket" and "dep" are the module's own words (see link_table below). A socket is
 * what a device driver registers through the exports (three words; the third is a table of
 * functions); a dep is what the EE side opens through the RPC server with a search request.
 * The other names are descriptive and not Sony's.
 */
typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
typedef int s32;

extern s32 RegisterLibraryEntries(void *exports);
extern s32 CreateSema(void *param);
extern s32 SignalSema(s32 sema);
extern s32 iSignalSema(s32 sema);
extern s32 WaitSema(s32 sema);
extern s32 CpuSuspendIntr(s32 *state);
extern s32 CpuResumeIntr(s32 state);
extern s32 sceSifSetDma(void *transfers, s32 count);
extern s32 sceSifSetDmaIntr(void *transfers, s32 count, void (*done)(void *), void *arg);
extern s32 sceSifDmaStat(s32 id);
extern s32 DelayThread(s32 microseconds);
extern s32 Kprintf(const char *format, ...);
extern s32 printf(const char *format, ...);

typedef struct {
    void *src;
    void *dest;
    s32 size;
    s32 attr;
} SifDma;

/* One registered socket, 0x28 bytes (table at 0x2710). */
typedef struct {
    s32 state;          /* 0 free, 1 registered, 2 connected, 3 linked */
    s32 unk04;
    s32 unk08;
    s32 unk0c;
    s32 port;           /* -1 when not connected */
    s32 slot;           /* -1 when not connected */
    u8 name[16];
} DbcSocket;

extern u8 D_02030[];                /* export table "dbcman" */
/* The module's name and version record (the IRX header points at it). */
struct {
    const char *name;
    u16 version;
} module_info = { "Dbc_Manager", 0x0301 };      /* @0x2660 module_info */
const char version_format[28] = "ModVersion %x\n";   /* @0x23c4 version_format */
/* The two SIF DMA records of exports 8 and 9 (source, destination, size, attribute; 0x20
   bytes apart). MATCHING DEVICE: they are declared here as four separate words each. Retail
   stores every field through its own absolute address and forms the record's address again
   for the call; this compiler does that for separate variables, while for members of one
   structure it keeps a base register (tried: structure, pointer to it, volatile, index). So
   the declaration is chosen because it matches; what the original declaration was is not
   known. */
void *data_dma_src;                 /* @0x2680 data_dma_src */
void *data_dma_dest;                /* @0x2684 data_dma_dest */
s32 data_dma_size;                  /* @0x2688 data_dma_size */
s32 data_dma_attr;                  /* @0x268c data_dma_attr */
void *data2_dma_src;                /* @0x26a0 data2_dma_src */
void *data2_dma_dest;               /* @0x26a4 data2_dma_dest */
s32 data2_dma_size;                 /* @0x26a8 data2_dma_size */
s32 data2_dma_attr;                 /* @0x26ac data2_dma_attr */
s32 dma_sema;                       /* @0x26c0 dma_sema */
void *status_ee_address;            /* @0x26c4 status_ee_address */
s32 dep_status[16];              /* @0x26c8 dep_status */
DbcSocket sockets[16];              /* @0x2710 sockets */

void func_0092C(const char *format, ...);
void func_00940(void);
s32 func_00968(s32 *info);
s32 func_00A0C(s32 socket);
s32 func_00A74();
s32 func_00B58(s32 socket);
s32 func_00D14();
void func_00F10(void);
s32 func_00F38();
void *func_01070();
s32 func_010D0(s32 dep);
s32 func_012E4(u32 value);
void func_013B0(void);
s32 func_01688(s32 dep);
s32 func_016D0(s32 socket);
void func_01720(s32 socket);
void func_01758(s32 socket);
s32 func_017C8(s32 socket, s32 a, void *b, void *c);
s32 func_01838(s32 socket, s32 a, void *b, void *c, void *d, void *e);
s32 func_018BC(s32 socket, s32 a, void *b, void *c);
s32 func_01F44(void);

/* 0x00000: module entry and export 0. */
s32 func_00000(void)
{
    struct {
        u32 attr, option;
        s32 initial, max;
    } sema;
    s32 i;

    if (RegisterLibraryEntries(D_02030) != 0)
        return 1;
    sema.initial = 1;
    sema.attr = 0;
    sema.max = 0x40;
    dma_sema = CreateSema(&sema);
    for (i = 0; i < 16; i++)
        dep_status[i] = 0;
    status_ee_address = 0;
    func_01F44();
    func_00940();
    func_00F10();
    func_013B0();
    return 0;
}

/* 0x0009c: export 2, empty. */
void func_0009C(void)
{
}

/* 0x000a4: send the dep status table to the EE address given through func_008CC.
   The record is filled through a pointer: retail keeps the array's address in a register
   and stores three of the four fields through it. Writing `dma[n]` with n = 0 in a variable
   gives the same code; `dma[0].x` does not. Room for 8 records, one used. */
s32 func_000A4(void)
{
    SifDma dma[8];
    SifDma *p;
    s32 state;
    s32 id;

    state = 0;
    if (status_ee_address == 0) {
        func_0092C("dbcman: SIFDMA faild (Common)\n");
        return 0;
    }
    p = &dma[0];
    p->dest = status_ee_address;
    p->src = dep_status;
    p->size = 0x80;
    p->attr = 0;
    CpuSuspendIntr(&state);
    id = sceSifSetDma(p, 1);
    CpuResumeIntr(state);
    if (id == 0)
        Kprintf("dbcman: SIFDMA faild\n");
    while (sceSifDmaStat(id) >= 0)
        DelayThread(100);
    return 1;
}

/* 0x00158: export 4. Register a socket; returns its index or -11. */
s32 dbcman_export4(s32 *info)
{
    s32 result = func_00968(info);
    if (result < 0)
        return -11;
    return result;
}

/* 0x00188: export 5. Unregister a socket. */
s32 dbcman_export5(s32 socket)
{
    if (func_00A0C(socket) != 1)
        return -12;
    return 1;
}

/* 0x001bc: export 6. A registered socket was connected (the module's print: "Signal
   Connect"). */
s32 dbcman_export6(s32 socket, s32 *info)
{
    s32 result;
    s32 dep;

    func_0092C("dbcman: Signal Connect\n");
    result = func_00A74(socket, info);
    if (result != 1) {
        func_0092C("PANIC\n");
        return -99;
    }
    dep = func_016D0(socket);
    if (dep < 0) {
        func_0092C("dbcman: Connect (socket not link)\n");
        return 1;
    }
    func_0092C("dbcman: Connect (socket link)\n");
    dep_status[dep] = result;
    func_000A4();
    return 1;
}

/* 0x0027c: export 7. A socket was disconnected. */
s32 dbcman_export7(s32 socket)
{
    s32 dep;

    func_0092C("dbcman: DisConnect\n");
    dep = func_016D0(socket);
    if (dep >= 0) {
        dep_status[dep] = 0;
        func_000A4();
    }
    if (func_00B58(socket) != 1)
        return -12;
    return 1;
}

/* 0x002f0: DMA completion for exports 8 and 9; runs in interrupt context. */
void func_002F0(void *arg)
{
    iSignalSema(dma_sema);
}

/* 0x00318: export 8 ("dbcSignalData" in its own message). Send a socket's data block to
   the EE buffer of its dep. Returns 1 also when the socket has no dep. */
s32 dbcman_export8(s32 socket, s32 offset, void *data, s32 size)
{
    s32 state;
    s32 dep;
    s32 id;

    state = 0;
    dep = func_016D0(socket);
    if (dep < 0)
        return 1;
    if (size & 0x7F) {
        Kprintf("dbcman: dbcSignalData() - bad data size align (size = %d)\n", size);
        return 0;
    }
    WaitSema(dma_sema);
    data_dma_dest = func_01070(dep, offset);
    data_dma_src = data;
    data_dma_size = size;
    data_dma_attr = 0;
    CpuSuspendIntr(&state);
    id = sceSifSetDmaIntr(&data_dma_src, 1, func_002F0, 0);
    CpuResumeIntr(state);
    if (id == 0) {
        Kprintf("dbcman: sceSifSetDma faild\n");
        SignalSema(dma_sema);
    }
    return 1;
}

/* 0x00424: export 9 ("dbcSignalData2"). As export 8, at a byte offset inside the dep's
   first EE buffer. */
s32 dbcman_export9(s32 socket, s32 offset, void *data, s32 size)
{
    s32 state;
    s32 dep;
    u8 *base;
    s32 id;

    state = 0;
    dep = func_016D0(socket);
    if (dep < 0)
        return 1;
    if (size & 0x7F) {
        Kprintf("dbcman: dbcSignalData2() - bad data size align (size = %d)\n", size);
        return 0;
    }
    if (offset & 0x3F) {
        Kprintf("dbcman: dbcSignalData2() - bad offset aligin (ofs=%d)\n", offset);
        return 0;
    }
    base = func_01070(dep, 0);
    WaitSema(dma_sema);
    data2_dma_dest = base + offset;
    data2_dma_src = data;
    data2_dma_size = size;
    data2_dma_attr = 0;
    CpuSuspendIntr(&state);
    id = sceSifSetDmaIntr(&data2_dma_src, 1, func_002F0, 0);
    CpuResumeIntr(state);
    if (id == 0) {
        Kprintf("dbcman: sceSifSetDma faild\n");
        SignalSema(dma_sema);
    }
    return 1;
}

/* 0x00548: open a dep (EE request). Returns the dep number or -21. */
s32 func_00548(void *a, s32 b, s32 c)
{
    s32 dep = func_00F38(a, b, c);
    if (dep < 0)
        return -21;
    if (func_01688(dep) >= 0) {
        dep_status[dep] = 1;
        func_000A4();
    }
    return dep;
}

/* 0x005a0: close a dep. */
s32 func_005A0(s32 dep)
{
    s32 result;
    if (func_010D0(dep) == 1) {
        dep_status[dep] = 0;
        func_000A4();
        result = 1;
    } else {
        result = -22;
    }
    return result;
}

/* 0x005f0 */
s32 func_005F0(s32 dep)
{
    s32 result = func_01688(dep);
    if (result < 0)
        return -12;
    return result;
}

/* 0x00620: find the dep for a socket search request. */
s32 func_00620(s32 *request)
{
    s32 socket;
    s32 dep;

    request[0] = 2;
    socket = func_00D14(request);
    if (socket < 0)
        return -12;
    dep = func_016D0(socket);
    if (dep < 0)
        return -22;
    return dep;
}

/* 0x0066c */
s32 func_0066C(s32 dep)
{
    s32 socket;

    if (func_012E4(dep) != 1)
        return -22;
    socket = func_01688(dep);
    if (socket < 0)
        return -23;
    func_01720(socket);
    return 1;
}

/* 0x006c0 */
s32 func_006C0(s32 dep)
{
    s32 socket;

    if (func_012E4(dep) != 1)
        return -22;
    socket = func_01688(dep);
    if (socket < 0)
        return -23;
    func_01758(socket);
    return 1;
}

/* 0x00714: status request. The RPC handler (func_01A38) passes the number from its buffer;
   it is not used. */
s32 func_00714(s32 dep)
{
    printf("dbcman: status function is not support.\n");
    return 0;
}

/* 0x0073c */
s32 func_0073C(s32 dep, s32 a, void *b, void *c, void *d, void *e)
{
    s32 socket;

    if (func_012E4(dep) != 1)
        return -22;
    socket = func_01688(dep);
    if (socket < 0)
        return -23;
    return func_01838(socket, a, b, c, d, e);
}

/* 0x007cc */
s32 func_007CC(s32 dep, s32 a, void *b, void *c)
{
    s32 socket;

    if (func_012E4(dep) != 1)
        return -22;
    socket = func_01688(dep);
    if (socket < 0)
        return -23;
    return func_018BC(socket, a, b, c);
}

/* 0x0084c */
s32 func_0084C(s32 dep, s32 a, void *b, void *c)
{
    s32 socket;

    if (func_012E4(dep) != 1)
        return -22;
    socket = func_01688(dep);
    if (socket < 0)
        return -23;
    return func_017C8(socket, a, b, c);
}

/* 0x008cc: remember where on the EE the dep status table goes, and send it. */
s32 func_008CC(void *ee_address)
{
    status_ee_address = ee_address;
    func_000A4();
    return 1;
}

/* 0x008f4: module version (0x0301), read from the module's name and version record. */
s32 func_008F4(void)
{
    func_0092C(version_format, module_info.version);
    return module_info.version;
}

/* 0x0092c: debug print, compiled out. */
void func_0092C(const char *format, ...)
{
}

/* 0x00940: clear the socket table. */
void func_00940(void)
{
    s32 i;
    for (i = 0; i < 16; i++)
        sockets[i].state = 0;
}

s32 func_014BC(s32 socket);
s32 func_013EC(s32 socket, void *ids, void *where);

/* 0x00968: register a socket in the first free entry. Returns its number or -1. */
s32 func_00968(s32 *info)
{
    s32 i;

    for (i = 0; i < 16; i++) {
        if (sockets[i].state == 0) {
            sockets[i].state = 1;
            sockets[i].unk04 = info[0];
            sockets[i].unk08 = info[1];
            sockets[i].unk0c = info[2];
            sockets[i].port = -1;
            sockets[i].slot = -1;
            sockets[i].name[0] = 0;
            return i;
        }
    }
    return -1;
}

/* 0x00a0c: remove a socket; a linked one (state 3) is unlinked first. */
s32 func_00A0C(s32 socket)
{
    if (sockets[socket].state <= 0)
        return -1;
    if (sockets[socket].state >= 3)
        func_014BC(socket);
    sockets[socket].state = 0;
    return 1;
}

/* 0x00a74: connect a registered socket to a port and slot (info words 0 and 1) under
   the 16-byte name at info + 8, and try to link it (func_013EC). */
typedef struct { s32 port; s32 slot; u8 name[16]; } DbcConnect;

s32 func_00A74(s32 socket, DbcConnect *info)
{
    s32 i;

    if (sockets[socket].state != 1)
        return -1;
    sockets[socket].state = 2;
    for (i = 0; i < 16; i++)
        sockets[socket].name[i] = info->name[i];
    sockets[socket].port = info->port;
    sockets[socket].slot = info->slot;
    if (func_013EC(socket, &sockets[socket].unk04, &sockets[socket].port) == 1)
        sockets[socket].state = 3;
    return 1;
}

/* 0x00b58: disconnect a socket (back to state 1). */
s32 func_00B58(s32 socket)
{
    if (sockets[socket].state < 2)
        return -1;
    if (sockets[socket].state >= 3)
        func_014BC(socket);
    sockets[socket].state = 1;
    sockets[socket].port = -1;
    sockets[socket].slot = -1;
    sockets[socket].name[0] = 0;
    return 1;
}

/* What a search for a socket may match on (mask bits 1, 2, 4, 8). */
typedef struct {
    s32 mask;
    s32 unk04;          /* bit 1: compared with DbcSocket.unk04 */
    s32 port;           /* bit 2: port and slot */
    s32 slot;
    s32 unk08;          /* bit 4: compared with DbcSocket.unk08 */
    u8 name[16];        /* bit 8: compared up to the socket name's terminator */
} DbcRequest;

/* 0x00bf0: number of the first connected, not yet linked socket (state 2) that fits
   the request, or -1. */
s32 func_00BF0(DbcRequest *request)
{
    s32 i;
    s32 j;
    s32 differ;
    u8 c;

    for (i = 0; i < 16; i++) {
        if (sockets[i].state != 2)
            continue;
        if ((request->mask & 1) && sockets[i].unk04 != request->unk04)
            continue;
        if (request->mask & 2) {
            if (sockets[i].port != request->port)
                continue;
            if (sockets[i].slot != request->slot)
                continue;
        }
        if ((request->mask & 4) && sockets[i].unk08 != request->unk08)
            continue;
        if (request->mask & 8) {
            j = 0;
            differ = 0;
            do {
                c = sockets[i].name[j];
                if (c != request->name[j])
                    differ = 1;
                j++;
            } while (c != 0);
            if (differ == 1)
                continue;
        }
        return i;
    }
    return -1;
}

/* 0x00d14: the same search among all connected sockets (state 2 or 3). */
s32 func_00D14(DbcRequest *request)
{
    s32 i;
    s32 j;
    s32 differ;
    u8 c;

    for (i = 0; i < 16; i++) {
        if (sockets[i].state < 2)
            continue;
        if ((request->mask & 1) && sockets[i].unk04 != request->unk04)
            continue;
        if (request->mask & 2) {
            if (sockets[i].port != request->port)
                continue;
            if (sockets[i].slot != request->slot)
                continue;
        }
        if ((request->mask & 4) && sockets[i].unk08 != request->unk08)
            continue;
        if (request->mask & 8) {
            j = 0;
            differ = 0;
            do {
                c = sockets[i].name[j];
                if (c != request->name[j])
                    differ = 1;
                j++;
            } while (c != 0);
            if (differ == 1)
                continue;
        }
        return i;
    }
    return -1;
}

/* 0x00e38: mark a connected socket linked (2 -> 3). Returns 1 if it was in state 2. */
s32 func_00E38(s32 socket)
{
    if (sockets[socket].state != 2)
        return 0;
    sockets[socket].state = 3;
    return 1;
}

/* 0x00e78: mark a linked socket unlinked (3 -> 2). Returns 1 if it was linked. */
s32 func_00E78(s32 socket)
{
    if (sockets[socket].state < 3)
        return 0;
    sockets[socket].state = 2;
    return 1;
}

/* 0x00ebc: word n of the table a connected socket registered (unk0c), or 0. */
s32 func_00EBC(s32 socket, s32 n)
{
    if (sockets[socket].state < 2)
        return 0;
    return ((s32 *)sockets[socket].unk0c)[n];
}

/* One dep (a user of a socket), 0x30 bytes (table at 0x2990). */
typedef struct {
    s32 state;          /* 0 free, 1 waiting for a socket, 2 linked */
    DbcRequest request; /* what it wants */
    s32 buffer[2];      /* the two words given when it was opened ("dma buffer") */
} DbcDep;

DbcDep deps[16];                  /* @0x2990 deps */

/* 0x00f10: clear the second table. */
void func_00F10(void)
{
    s32 i;
    for (i = 0; i < 16; i++)
        deps[i].state = 0;
}

s32 func_0153C(s32 dep, DbcRequest *request);
s32 func_01608(s32 dep);
void func_01314(const char *format, ...);

/* 0x00f38: open a dep: take the first free entry, copy the request and the two buffer
   words, and try to link it at once (func_0153C). Returns its number or -1.
   Matched once the compiler was run without -msoft-float (see DRIVER_DECOMP_STATUS.md):
   retail loads the constant 2 before the loop and steps a pointer to the entry's request
   through the table, which the loop optimiser only does with the larger register count. */
s32 func_00F38(DbcRequest *request, s32 b, s32 c)
{
    s32 i;
    s32 j;

    for (i = 0; i < 16; i++) {
        if (deps[i].state <= 0) {
            deps[i].state = 1;
            deps[i].buffer[0] = b;
            deps[i].buffer[1] = c;
            deps[i].request.mask = request->mask;
            deps[i].request.unk04 = request->unk04;
            deps[i].request.port = request->port;
            deps[i].request.slot = request->slot;
            deps[i].request.unk08 = request->unk08;
            for (j = 0; j < 16; j++)
                deps[i].request.name[j] = request->name[j];
            if (func_0153C(i, &deps[i].request) == 1)
                deps[i].state = 2;
            return i;
        }
    }
    return -1;
}

/* 0x01070: one of an open dep's two buffer words. */
void *func_01070(s32 dep, s32 n)
{
    void *result;

    if (deps[dep].state > 0) {
        result = (void *)deps[dep].buffer[n];
    } else {
        func_01314("dbcman: dma buffer not define.\n");
        result = 0;
    }
    return result;
}

/* 0x010d0: close a dep; a linked one is unlinked first. */
s32 func_010D0(s32 dep)
{
    if (deps[dep].state <= 0)
        return -1;
    if (deps[dep].state >= 2)
        func_01608(dep);
    deps[dep].state = 0;
    return 1;
}

/* 0x01138: number of the first waiting dep (state 1) whose request fits a socket,
   given as its two id words (DbcSocket.unk04, unk08) and its port, slot and name; or -1. */
s32 func_01138(s32 *ids, DbcConnect *where)
{
    s32 i;
    s32 j;
    s32 differ;
    u8 c;

    for (i = 0; i < 16; i++) {
        if (deps[i].state != 1)
            continue;
        if ((deps[i].request.mask & 1) && deps[i].request.unk04 != ids[0])
            continue;
        if (deps[i].request.mask & 2) {
            if (deps[i].request.port != where->port)
                continue;
            if (deps[i].request.slot != where->slot)
                continue;
        }
        if ((deps[i].request.mask & 4) && deps[i].request.unk08 != ids[1])
            continue;
        if (deps[i].request.mask & 8) {
            j = 0;
            differ = 0;
            do {
                c = deps[i].request.name[j];
                if (c != where->name[j])
                    differ = 1;
                j++;
            } while (c != 0);
            if (differ == 1)
                continue;
        }
        return i;
    }
    return -1;
}

/* 0x01260: mark a waiting dep linked (1 -> 2). */
s32 func_01260(s32 dep)
{
    if (deps[dep].state != 1)
        return 0;
    deps[dep].state = 2;
    return 1;
}

/* 0x012a0: mark a linked dep waiting again (2 -> 1). */
s32 func_012A0(s32 dep)
{
    if (deps[dep].state < 2)
        return 0;
    deps[dep].state = 1;
    return 1;
}

/* 0x012e4: 1 if `dep` is the number of an open dep. */
s32 func_012E4(u32 dep)
{
    if (dep >= 16)
        return 0;
    return deps[dep].state > 0;
}

/* 0x01314: debug print, compiled out. */
void func_01314(const char *format, ...)
{
}

/* Which entry of `deps` is linked to which entry of `sockets`: 16 pairs, -1 when unused.
   The names come from the module's own print in func_01330, which calls the first number
   "dep_num" and the second "socket_num": the table at 0x2990 holds deps and the one at
   0x2710 sockets. (Until 20 December this source had the two names the other way round.) */
typedef struct {
    s16 dep;            /* index into deps[] */
    s16 socket;         /* index into sockets[] */
} DbcPair;

DbcPair link_table[16];             /* @0x2c90 link_table */

/* 0x01330: print the link table. */
void func_01330(void)
{
    s32 i;

    printf("****** link table *******\n");
    for (i = 0; i < 16; i++) {
        if (link_table[i].dep >= 0)
            printf("[%d] dep_num:%d socket_num:%d\n", i, link_table[i].dep, link_table[i].socket);
    }
    printf("*************************\n");
}

/* 0x013b0: clear the link table. */
void func_013B0(void)
{
    s32 i;

    for (i = 0; i < 16; i++) {
        link_table[i].dep = -1;
        link_table[i].socket = -1;
    }
}

/* 0x013ec: a socket was connected: find a waiting entry of deps[] that wants it
   (func_01138), mark that entry linked and record the pair. Returns 1 if a pair was made.
   NOT MATCHED: 8 words, same size. Only the end differs: retail loads the returned 1 after
   the two stores (li v0,1), this compiler copies the 1 it compared with before them
   (move v0,v1). func_0153C has the same difference. Tried: nested ifs, a result variable,
   if/else forms, one failure label, the callee returning a narrower type, a pair pointer, a
   switch, and the compiler flags -O1, -fno-rerun-cse-after-loop, -fno-cse-follow-jumps.
   Twenty-fifth pass, cause found in the RTL dumps: the source's return value is the
   constant 1 up to the first scheduling pass; that pass (it works from the bottom up)
   prefers both stores to the `v0 = 1` set because stores win its "potential hazard"
   tie-break, so the set lands above the stores while v1 still holds the compared 1, and
   reload's cse then turns `li v0,1` into `move v0,v1`. Retail has the set after the
   stores. Also tried then (none changes the order): `goto` to a label before the stores
   or before `return 1`, the call result kept in a variable and returned, a result
   variable set to 1 in the success branch (with and without an initial 0), one combined
   `&&` condition, nested ifs with one `return 0`, the two stores swapped, either or both
   stores through a volatile view of the table, -fno-schedule-insns (17 words). */
s32 func_013EC(s32 socket, void *ids, void *where)
{
    s32 slot = -1;
    s32 i;
    s32 dep;

    for (i = 0; i < 16; i++) {
        if (link_table[i].dep < 0) {
            slot = i;
            break;
        }
    }
    if (slot == -1)
        return 0;
    dep = func_01138(ids, where);
    if (dep < 0)
        return 0;
    if (func_01260(dep) != 1)
        return 0;
    link_table[slot].socket = socket;
    link_table[slot].dep = dep;
    return 1;
}
/* 0x014bc: a socket goes away: drop its pair and put the other side back to waiting. */
s32 func_014BC(s32 socket)
{
    s32 i;

    for (i = 0; i < 16; i++) {
        if (link_table[i].socket == socket) {
            func_012A0(link_table[i].dep);
            link_table[i].socket = -1;
            link_table[i].dep = -1;
            return 1;
        }
    }
    return 0;
}

/* 0x0153c: an entry of deps[] was opened: find a connected, unlinked socket that fits
   its request (func_00BF0), mark it linked and record the pair. Returns 1 if a pair was made.
   NOT MATCHED: 8 words, the same difference as func_013EC. */
s32 func_0153C(s32 dep, DbcRequest *request)
{
    s32 slot = -1;
    s32 i;
    s32 socket;

    for (i = 0; i < 16; i++) {
        if (link_table[i].dep < 0) {
            slot = i;
            break;
        }
    }
    if (slot == -1)
        return 0;
    socket = func_00BF0(request);
    if (socket < 0)
        return 0;
    if (func_00E38(socket) != 1)
        return 0;
    link_table[slot].socket = socket;
    link_table[slot].dep = dep;
    return 1;
}

/* 0x01608: an entry of deps[] is closed: drop its pair and mark the socket unlinked. */
s32 func_01608(s32 dep)
{
    s32 i;

    for (i = 0; i < 16; i++) {
        if (link_table[i].dep == dep) {
            func_00E78(link_table[i].socket);
            link_table[i].socket = -1;
            link_table[i].dep = -1;
            return 1;
        }
    }
    return 0;
}

/* 0x01688: the socket paired with an entry of deps[], or -1. */
s32 func_01688(s32 dep)
{
    s32 i;

    for (i = 0; i < 16; i++) {
        if (link_table[i].dep == dep)
            return link_table[i].socket;
    }
    return -1;
}

/* 0x016d0: the entry of deps[] paired with a socket, or -1. */
s32 func_016D0(s32 socket)
{
    s32 i;

    for (i = 0; i < 16; i++) {
        if (link_table[i].socket == socket)
            return link_table[i].dep;
    }
    return -1;
}

/* 0x01720: call function 0 of a socket's table, if it has one. */
void func_01720(s32 socket)
{
    void (*call)(s32) = (void (*)(s32))func_00EBC(socket, 0);

    if (call != 0)
        call(socket);
}

/* 0x01758: the same for function 1. */
void func_01758(s32 socket)
{
    void (*call)(s32) = (void (*)(s32))func_00EBC(socket, 1);

    if (call != 0)
        call(socket);
}

/* 0x01790: the same for function 2. */
void func_01790(s32 socket)
{
    void (*call)(s32) = (void (*)(s32))func_00EBC(socket, 2);

    if (call != 0)
        call(socket);
}

/* 0x017c8: call function 3 of a socket's table with three more arguments; -1 if the
   table has none. */
s32 func_017C8(s32 socket, s32 a, void *b, void *c)
{
    s32 (*call)(s32, s32, void *, void *) = (s32 (*)(s32, s32, void *, void *))func_00EBC(socket, 3);
    s32 result;

    if (call != 0)
        result = call(socket, a, b, c);
    else
        result = -1;
    return result;
}

/* 0x01838: the same for function 4, which takes five more arguments. */
s32 func_01838(s32 socket, s32 a, void *b, void *c, void *d, void *e)
{
    s32 (*call)(s32, s32, void *, void *, void *, void *) =
        (s32 (*)(s32, s32, void *, void *, void *, void *))func_00EBC(socket, 4);
    s32 result;

    if (call != 0)
        result = call(socket, a, b, c, d, e);
    else
        result = -1;
    return result;
}

/* 0x018bc: the same for function 5 (three more arguments). */
s32 func_018BC(s32 socket, s32 a, void *b, void *c)
{
    s32 (*call)(s32, s32, void *, void *) = (s32 (*)(s32, s32, void *, void *))func_00EBC(socket, 5);
    s32 result;

    if (call != 0)
        result = call(socket, a, b, c);
    else
        result = -1;
    return result;
}

/*
 * The SIF RPC side. Three servers, each on its own thread:
 *   0x80001300 -> func_01C70 (a switch over the function number), buffer at 0x2df8
 *   0x8000131b -> func_01B60, buffer at 0x3078
 *   0x8000131c -> func_01BB8, buffer at 0x4178
 * Every handler below gets (function number, buffer, size), works on the buffer in place and
 * returns it as the reply. The buffer layouts are only what the handlers read and write.
 */

/* Buffer of function 0x80001301: a request, then the result, then the two buffer words. */
typedef struct {
    DbcRequest request;     /* +0x00 */
    s32 result;             /* +0x24 */
    s32 buffer[2];          /* +0x28 */
} RpcOpen;

/* Buffer of the functions that take one number and return one result. */
typedef struct {
    s32 number;
    s32 result;
} RpcSimple;

/* Buffer of function 0x8000131d: the result goes to +4 and the search request starts at +8. */
typedef struct {
    s32 unk00;
    s32 result;
    DbcRequest request;
} RpcSearch;

/* Buffer of function 0x80001318. The handler passes the addresses of the words at +8 and
   +0xc and of the two 0x200-byte areas; what the socket's function does with them is
   not in this module. */
typedef struct {
    s32 number;             /* +0x000 */
    s32 a;                  /* +0x004 */
    s32 word8;              /* +0x008 */
    s32 wordc;              /* +0x00c */
    u8 data1[0x200];        /* +0x010 */
    u8 data2[0x200];        /* +0x210 */
    s32 result;             /* +0x410 */
} RpcTransfer2;

/* Buffer of functions 0x80001319 / 0x8000131a and of the servers 0x8000131b / 0x8000131c:
   the same without the second pair. N is the size of the data area. */
#define RPC_TRANSFER(NAME, N) \
    typedef struct { \
        s32 number; \
        s32 a; \
        s32 word8; \
        u8 data[N]; \
        s32 result; \
    } NAME
RPC_TRANSFER(RpcTransfer, 0x200);       /* result at +0x20c */
RPC_TRANSFER(RpcTransferB, 0x1080);     /* result at +0x108c */
RPC_TRANSFER(RpcTransferC, 0x2080);     /* result at +0x208c */

/* Buffer of function 0x80001304 (result at +0, EE address at +4) and 0x80001363 (result). */
typedef struct {
    s32 result;
    void *ee_address;
} RpcStatus;

/* 0x01930: function 0x80001301, open (func_00548). */
void *func_01930(s32 fno, RpcOpen *buf)
{
    buf->result = func_00548(&buf->request, buf->buffer[0], buf->buffer[1]);
    return buf;
}

/* 0x01968: function 0x80001302, close (func_005A0). */
void *func_01968(s32 fno, RpcSimple *buf)
{
    buf->result = func_005A0(buf->number);
    return buf;
}

/* 0x0199c: function 0x80001303 (func_005F0). */
void *func_0199C(s32 fno, RpcSimple *buf)
{
    buf->result = func_005F0(buf->number);
    return buf;
}

/* 0x019d0: function 0x80001315 (func_0066C). */
void *func_019D0(s32 fno, RpcSimple *buf)
{
    buf->result = func_0066C(buf->number);
    return buf;
}

/* 0x01a04: function 0x80001316 (func_006C0). */
void *func_01A04(s32 fno, RpcSimple *buf)
{
    buf->result = func_006C0(buf->number);
    return buf;
}

/* 0x01a38: function 0x80001317, status: not supported (func_00714). */
void *func_01A38(s32 fno, RpcSimple *buf)
{
    buf->result = func_00714(buf->number);
    return buf;
}

/* 0x01a6c: function 0x8000131d, search (func_00620). */
void *func_01A6C(s32 fno, RpcSearch *buf)
{
    buf->result = func_00620(&buf->request);
    return buf;
}

/* 0x01a9c: function 0x80001318 (func_0073C). */
void *func_01A9C(s32 fno, RpcTransfer2 *buf)
{
    buf->result = func_0073C(buf->number, buf->a, &buf->word8, buf->data1, &buf->wordc, buf->data2);
    return buf;
}

/* 0x01ae8: function 0x80001319 (func_007CC). */
void *func_01AE8(s32 fno, RpcTransfer *buf)
{
    buf->result = func_007CC(buf->number, buf->a, &buf->word8, buf->data);
    return buf;
}

/* 0x01b24: function 0x8000131a (func_0084C). */
void *func_01B24(s32 fno, RpcTransfer *buf)
{
    buf->result = func_0084C(buf->number, buf->a, &buf->word8, buf->data);
    return buf;
}

/* 0x01b60: the handler of server 0x8000131b: func_007CC again with a data area of 0x1080
   bytes, refused when the request is longer than 0x1090 bytes. */
void *func_01B60(s32 fno, RpcTransferB *buf, u32 size)
{
    if (size <= 0x1090)
        buf->result = func_007CC(buf->number, buf->a, &buf->word8, buf->data);
    else
        printf("dbcman: send_data2 buffer over (length=%d)\n", size);
    return buf;
}

/* 0x01bb8: the handler of server 0x8000131c: the same with 0x2080 bytes (limit 0x2090). */
void *func_01BB8(s32 fno, RpcTransferC *buf, u32 size)
{
    if (size <= 0x2090)
        buf->result = func_007CC(buf->number, buf->a, &buf->word8, buf->data);
    else
        printf("dbcman: send_data3 buffer over (length=%d)\n", size);
    return buf;
}

/* 0x01c10: function 0x80001304: set the EE address of the status table (func_008CC). */
void *func_01C10(s32 fno, RpcStatus *buf)
{
    buf->result = func_008CC(buf->ee_address);
    return buf;
}

/* 0x01c44: function 0x80001363: module version (func_008F4). */
void *func_01C44(s32 fno, RpcStatus *buf)
{
    buf->result = func_008F4();
    return buf;
}

/* 0x01c70: the handler of server 0x80001300. Jump table at 0x24b8 (99 entries). */
void *func_01C70(s32 fno, void *buf)
{
    switch (fno) {
    case 0x80001304:
        func_01C10(fno, buf);
        break;
    case 0x80001301:
        func_01930(fno, buf);
        break;
    case 0x80001302:
        func_01968(fno, buf);
        break;
    case 0x80001303:
        func_0199C(fno, buf);
        break;
    case 0x80001315:
        func_019D0(fno, buf);
        break;
    case 0x80001316:
        func_01A04(fno, buf);
        break;
    case 0x80001317:
        func_01A38(fno, buf);
        break;
    case 0x80001318:
        func_01A9C(fno, buf);
        break;
    case 0x80001319:
        func_01AE8(fno, buf);
        break;
    case 0x8000131a:
        func_01B24(fno, buf);
        break;
    case 0x80001363:
        func_01C44(fno, buf);
        break;
    case 0x8000131d:
        func_01A6C(fno, buf);
        break;
    }
    return buf;
}

extern s32 sceSifCheckInit(void);
extern void sceSifInit(void);
extern void sceSifInitRpc(s32 mode);
extern s32 GetThreadId(void);
extern void sceSifSetRpcQueue(void *queue, s32 thread);
extern void sceSifRegisterRpc(void *server, u32 id, void *(*handler)(), void *buffer,
                              void *cancel_handler, void *cancel_buffer, void *queue);
extern void sceSifRpcLoop(void *queue);
extern s32 CreateThread(void *param);
extern s32 StartThread(s32 thread, void *arg);

u8 rpc_queue0[0x18];                /* @0x2cd0 rpc_queue0 */
u8 rpc_queue1[0x18];                /* @0x2ce8 rpc_queue1 */
u8 rpc_queue2[0x18];                /* @0x2d00 rpc_queue2 */
u8 rpc_server0[0x48];               /* @0x2d18 rpc_server0 */
u8 rpc_server1[0x48];               /* @0x2d60 rpc_server1 */
u8 rpc_server2[0x44];               /* @0x2da8 rpc_server2 */
s32 rpc_thread0;                    /* @0x2dec rpc_thread0 */
s32 rpc_thread1;                    /* @0x2df0 rpc_thread1 */
s32 rpc_thread2;                    /* @0x2df4 rpc_thread2 */
/* The three request buffers. The first is 0x280 bytes up to the start of the second, yet
   func_01A9C writes its result at +0x410 of it; that is what the code does. */
u8 rpc_buffer0[0x280];              /* @0x2df8 rpc_buffer0 */
u8 rpc_buffer1[0x1100];             /* @0x3078 rpc_buffer1 */
u8 rpc_buffer2[0x2108];             /* @0x4178 rpc_buffer2 */

/* 0x01d7c: thread of server 0x80001300. */
void func_01D7C(void)
{
    if (sceSifCheckInit() == 0) {
        printf("yet sif hasn't been init\n");
        sceSifInit();
    }
    sceSifInitRpc(0);
    sceSifSetRpcQueue(rpc_queue0, GetThreadId());
    sceSifRegisterRpc(rpc_server0, 0x80001300, func_01C70, rpc_buffer0, 0, 0, rpc_queue0);
    sceSifRpcLoop(rpc_queue0);
}

/* 0x01e14: thread of server 0x8000131b. */
void func_01E14(void)
{
    if (sceSifCheckInit() == 0) {
        printf("yet sif hasn't been init\n");
        sceSifInit();
    }
    sceSifInitRpc(0);
    sceSifSetRpcQueue(rpc_queue1, GetThreadId());
    sceSifRegisterRpc(rpc_server1, 0x8000131b, func_01B60, rpc_buffer1, 0, 0, rpc_queue1);
    sceSifRpcLoop(rpc_queue1);
}

/* 0x01eac: thread of server 0x8000131c. */
void func_01EAC(void)
{
    if (sceSifCheckInit() == 0) {
        printf("yet sif hasn't been init\n");
        sceSifInit();
    }
    sceSifInitRpc(0);
    sceSifSetRpcQueue(rpc_queue2, GetThreadId());
    sceSifRegisterRpc(rpc_server2, 0x8000131c, func_01BB8, rpc_buffer2, 0, 0, rpc_queue2);
    sceSifRpcLoop(rpc_queue2);
}

/* 0x01f44: create and start the three server threads (priority 0x14, stack 0x1000).
   Returns 1, or 0 as soon as one cannot be created. */
s32 func_01F44(void)
{
    struct {
        u32 attr;
        u32 option;
        void (*entry)(void);
        u32 stack_size;
        s32 priority;
    } param;

    param.attr = 0x02000000;
    param.entry = func_01D7C;
    param.priority = 0x14;
    param.stack_size = 0x1000;
    rpc_thread0 = CreateThread(&param);
    if (rpc_thread0 == 0)
        return 0;
    StartThread(rpc_thread0, 0);
    param.attr = 0x02000000;
    param.entry = func_01E14;
    param.priority = 0x14;
    param.stack_size = 0x1000;
    rpc_thread1 = CreateThread(&param);
    if (rpc_thread1 == 0)
        return 0;
    StartThread(rpc_thread1, 0);
    param.attr = 0x02000000;
    param.entry = func_01EAC;
    param.priority = 0x14;
    param.stack_size = 0x1000;
    rpc_thread2 = CreateThread(&param);
    if (rpc_thread2 != 0) {
        StartThread(rpc_thread2, 0);
        return 1;
    }
    return 0;
}

/* 0x02070: empty; exports 1 and 3. */
void func_02070(void)
{
}
