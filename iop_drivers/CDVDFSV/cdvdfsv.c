/*
 * CDVDFSV.IRX ("cdvd_ee_driver", IOPRP280 image) - the IOP side of the EE's sceCd* library.
 * It serves the EE through SIF RPC (servers 0x80000592, 0x80000593, 0x8000059A on one
 * thread, 0x8000059C on another) and passes each request to CDVDMAN's sceCd* functions.
 * Hand-written from the retail disassembly; begun in the nineteenth pass, so only part of
 * the module is written. Functions are in address order; each comment gives its address.
 * Compiler: Sony's IOP GCC 2.8.1, cc1 -O2 -G0 and no -msoft-float; assembler iop-as -g.
 * Checked with: try_match.py CDVDFSV iop_drivers/CDVDFSV/cdvdfsv.c and link_module.py with
 * the same arguments (iop_drivers/tools). DRIVER_DECOMP_STATUS.md has the current totals.
 *
 * WARNING: Functions marked NOT MATCHED are unverified readings of the disassembly. Only
 * byte-matched functions are checked. Do not rely on unmatched functions for behaviour.
 *
 * Names: the module has no symbols; functions keep their address names (func_XXXXX) and the
 * comment above each says what it does (each handler is named by the sceCd* call it makes).
 */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int s32;
typedef signed char s8;

extern s32 WaitEventFlag(s32 flag, u32 bits, s32 mode, u32 *result);
extern s32 sceCdGetDiskType(void);
extern s32 sceCdStatus(void);
extern s32 sceCdRI(u8 *buffer, u32 *result);
extern s32 sceCdRM(u8 *buffer, u32 *result);
extern s32 sceCdMmode(s32 mode);
extern s32 sceCdChangeThreadPriority(s32 priority);
extern s32 sceCdPowerOff(u32 *result);
extern s32 sceCdCtrlADout(s32 mode, u32 *result);
extern s32 sceCdReadClock(void *clock);
extern s32 sceCdApplySCmd(u8 command, void *in, u16 in_size, void *out);
extern s32 sceCdApplyNCmd(u8 command, void *in, u16 in_size);
extern s32 sceCdSync(s32 mode);
extern s32 sceCdGetError(void);
extern s32 sceCdTrayReq(s32 mode, u32 *result);
extern s32 sceCdSetTimeout(s32 which, s32 timeout);
extern s32 sceCdReadDvdDualInfo(s32 *on_dual, u32 *layer1_start);
extern void *memcpy(void *dest, const void *src, u32 size);
extern void func_00708(void *in, s32 size, s32 *out);

extern s32 printf(const char *format, ...);
extern s32 Kprintf(const char *format, ...);
extern s32 cdvd_debug;                     /* @0x513c cdvd_debug: debug print level */
extern s32 sceCdSC(s32 code, s32 *param);
extern s32 sceCdInit(s32 mode);
extern s32 sceCdBreak(void);
extern s32 sceCdSearchFile(void *file, const char *name);
extern s32 sceCdLayerSearchFile(void *file, const char *name, s32 layer);
extern s32 CpuSuspendIntr(s32 *state);
extern s32 CpuResumeIntr(s32 state);
extern s32 DelayThread(s32 usec);
extern s32 iSetEventFlag(s32 flag, u32 bits);

/* SIF DMA descriptor (sifman): IOP source, EE destination, size, mode. */
typedef struct {
    void *data;
    u32 addr;
    u32 size;
    u32 mode;
} SifDmaData;

extern u16 module_version;                 /* @0x5134 module_version (0x0223) */
extern s32 D_05140;                        /* @0x5140 D_05140 */
extern s32 D_0536C;                        /* @0x536c D_0536C */
extern s32 callback_event;                 /* @0x5340 callback_event */
s32 init_reply[3];                         /* @0x5360 init_reply: reply of server 0x80000592 */
SifDmaData search_dma;                     /* @0x51a0 search_dma */
s32 search_reply[4];                       /* @0x55f8 search_reply: reply of server 0x80000597 */

/* ---- Module start and stop, export 4, thread priorities (0x00000-0x0063c) ---------------- */

/* Thread parameters for CreateThread (threadman). */
typedef struct {
    u32 attr;
    u32 option;
    void *thread;
    s32 stacksize;
    s32 priority;
} ThreadParam;

extern s32 sceSifRemoveRpc(void *serve, void *queue);
extern s32 sceSifRemoveRpcQueue(void *queue);
extern s32 TerminateThread(s32 thread);
extern s32 DeleteThread(s32 thread);
extern s32 RegisterLibraryEntries(void *exports);
extern s32 ReleaseLibraryEntries(void *exports);
extern void *QueryLibraryEntryTable(void *library);
extern u8 *sceGetFsvRbuf(void);
extern s32 *QueryBootMode(s32 mode);
extern s32 CreateThread(ThreadParam *param);
extern s32 StartThread(s32 thread, void *arg);
extern s32 ReferThreadStatus(s32 thread, void *info);
extern s32 ChangeThreadPriority(s32 thread, s32 priority);
extern s32 sceSifCheckInit(void);
extern void sceSifInit(void);
extern void sceSifInitRpc(s32 mode);
extern void ExitDeleteThread(void);
extern s32 strncmp(const char *a, const char *b, u32 n);
extern s32 strtol(const char *s, char **end, s32 base);
extern s32 func_04070(void);
extern s32 func_04148(void);
extern s32 func_041C0(void);
extern void func_03FA0(void);
extern s32 func_0033C(void);

extern u8 queue_a[];                       /* @0x5400 queue_a */
extern u8 queue_b[];                       /* @0x5418 queue_b */
extern u8 queue_c[];                       /* @0x5430 queue_c */
extern u8 serve_592[];                     /* @0x5448 serve_592 */
extern u8 serve_597[];                     /* @0x5490 serve_597 */
extern u8 serve_595[];                     /* @0x54d8 serve_595 */
extern u8 serve_59a[];                     /* @0x5520 serve_59a */
extern u8 serve_59c[];                     /* @0x5568 serve_59c */
extern u8 serve_593[];                     /* @0x55b0 serve_593 */
extern s32 callback_disabled;              /* @0x5144 callback_disabled */
extern s32 callback_stop;                  /* @0x5148 callback_stop */
extern s32 ncmd_busy;                      /* @0x514c ncmd_busy */
extern s32 scmd_busy;                      /* @0x5150 scmd_busy */
extern s32 scmd_event;                     /* @0x5344 scmd_event */
extern u8 *D_05358;                        /* @0x5358 D_05358: CDVDMAN's record (sceCdSC -0xe) */
extern u8 *read_buffer;                    /* @0x5190 read_buffer: the IOP sector buffer */
extern s32 thread_priority;                /* @0x5138 thread_priority (0x51; "thpri=" argument) */
extern u8 cdvdfsv_exports[];               /* @0x4670 cdvdfsv_exports: the export table */
extern u8 modload_library[];               /* @0x5154 modload_library: library id "modload" */
extern u8 *rbuf_info[2];                   /* @0x5188 rbuf_info: sceGetFsvRbuf's buffer, &D_05180 */
extern u8 D_05180[];                       /* @0x5180 D_05180 */
s32 thread_ids[4];                         /* @0x5348 thread_ids: start/call-back thread, RPC threads A, C, B */

/* 0x00000: stops the module (from the module entry with argc < 0): removes the six RPC
   servers and the three queues, stops the call-back thread loop and disables call-backs,
   then terminates and deletes the four threads. Returns 1. */
s32 func_00000(void)
{
    s32 i;

    sceSifRemoveRpc(serve_592, queue_b);
    sceSifRemoveRpc(serve_59a, queue_b);
    sceSifRemoveRpc(serve_593, queue_b);
    sceSifRemoveRpc(serve_59c, queue_c);
    sceSifRemoveRpc(serve_597, queue_a);
    sceSifRemoveRpc(serve_595, queue_a);
    sceSifRemoveRpcQueue(queue_b);
    sceSifRemoveRpcQueue(queue_a);
    sceSifRemoveRpcQueue(queue_c);
    callback_stop = 1;
    callback_disabled = 1;
    for (i = 0; i < 4; i++) {
        TerminateThread(thread_ids[i]);
        DeleteThread(thread_ids[i]);
    }
    return 1;
}

extern void func_004D0(s32 argc, char **argv);
extern s32 func_00268(void);

/* 0x00100, export 0: the module entry. argc >= 0 (load): registers the exports (1 =
   no resident end on failure), takes CDVDMAN's read buffer (sceGetFsvRbuf), reads the
   "thpri=" argument, starts the start thread (func_00268). Returns 2 (removable) when
   MODLOAD's export table is version 0x104 or later, else prints a warning and returns 0
   (resident, cannot be unloaded). argc < 0 (unload): refused (2) while an N or S command
   runs or when func_00000 fails; else releases the exports: 1 when that gives 0 or -213,
   otherwise prints the error and returns 2. */
s32 func_00100(s32 argc, char **argv)
{
    s32 state;
    s32 removable;
    u8 *lib;
    s32 result;
    u8 *buf;

    if (argc >= 0) {
        if (RegisterLibraryEntries(cdvdfsv_exports) != 0)
            return 1;
        buf = sceGetFsvRbuf();
        rbuf_info[0] = buf;
        rbuf_info[1] = D_05180;
        read_buffer = buf;
        func_004D0(argc, argv);
        removable = 0;
        func_00268();
        CpuSuspendIntr(&state);
        lib = QueryLibraryEntryTable(modload_library);
        if (lib != 0)
            removable = *(u16 *)(lib - 0xC) >= 0x104;
        CpuResumeIntr(state);
        if (removable)
            return 2;
        Kprintf("Warning cdvdfsv.irx: Unload function can't be used.\n");
        return 0;
    }
    if (ncmd_busy != 0)
        return 2;
    if (scmd_busy != 0)
        return 2;
    if (func_00000() == 0)
        return 2;
    CpuSuspendIntr(&state);
    result = ReleaseLibraryEntries(cdvdfsv_exports);
    CpuResumeIntr(state);
    if (result == 0 || result == -213)
        return 1;
    Kprintf("ReleaseLibraryEntries Error code %d\n", result);
    return 2;
}

/* 0x00268: start-up. With boot mode 3 bit 1 set ("no cdvd driver") prints and returns 1.
   Otherwise takes CDVDMAN's record pointer (sceCdSC -0xe) and event flag (-0x19), and
   creates and starts the start thread func_0033C (priority thread_priority - 1, 0x800
   stack). Returns 1 when CreateThread fails, else 0. */
s32 func_00268(void)
{
    s32 *mode;
    ThreadParam param;
    s32 arg;

    mode = QueryBootMode(3);
    if (mode != 0 && (mode[1] & 2)) {
        printf(" No cdvd driver \n");
        return 1;
    }
    sceCdSC(-0xE, (s32 *)&D_05358);
    scmd_event = sceCdSC(-0x19, &arg);
    param.attr = 0x2000000;
    param.thread = func_0033C;
    param.stacksize = 0x800;
    param.option = 0;
    param.priority = thread_priority - 1;
    thread_ids[0] = CreateThread(&param);
    if (thread_ids[0] > 0) {
        StartThread(thread_ids[0], 0);
        return 0;
    }
    return 1;
}

/* 0x0033c: the start thread. Initialises SIF and SIF RPC, prints the version line,
   creates and starts the three RPC threads (func_04070 and func_041C0 with 0x1900
   bytes of stack, func_04148 with 0x800; all at thread_priority), then becomes the
   call-back thread (func_03FA0). */
s32 func_0033C(void)
{
    ThreadParam param;
    ThreadParam first;
    s32 thread_a;  /* one variable per thread (shared, the registers differ) */
    s32 thread_c;
    s32 thread_b;

    if (sceSifCheckInit() == 0)
        sceSifInit();
    sceSifInitRpc(0);
    printf("cdvd driver module version 0.1.1 (C)SCEI\n");
    first.attr = 0x2000000;
    first.thread = func_04070;
    first.stacksize = 0x1900;
    first.option = 0;
    first.priority = thread_priority;
    thread_a = CreateThread(&first);
    StartThread(thread_a, 0);
    thread_ids[1] = thread_a;
    param.attr = 0x2000000;
    param.thread = func_041C0;
    param.stacksize = 0x1900;
    param.option = 0;
    param.priority = thread_priority;
    thread_c = CreateThread(&param);
    StartThread(thread_c, 0);
    thread_ids[2] = thread_c;
    param.attr = 0x2000000;
    param.thread = func_04148;
    param.stacksize = 0x800;
    param.option = 0;
    param.priority = thread_priority;
    thread_b = CreateThread(&param);
    StartThread(thread_b, 0);
    thread_ids[3] = thread_b;
    func_03FA0();
    ExitDeleteThread();
    return 0;
}

/* 0x0047c, export 4: prints "Dummy Entry Called" when debugging; returns the address of
   cdvd_debug when the argument is 0x80, else 0. */
s32 *cdvdfsv_export4(s32 key)
{
    if (cdvd_debug > 0)
        printf("Dummy Entry Called\n");
    if (key == 0x80)
        return &cdvd_debug;
    return 0;
}

/* 0x004d0: reads the module arguments: "thpri=N" sets the thread priority (default
   0x51). N outside 9..0x7b prints a warning and gives 0x51; 9 becomes 10. */
void func_004D0(s32 argc, char **argv)
{
    s32 i;
    s32 priority;

    thread_priority = 0x51;
    for (i = 1; i < argc; i++) {
        if (strncmp(argv[i], "thpri=", 6) == 0) {
            priority = strtol(argv[i] + 6, 0, 10);
            if (priority < 9 || priority > 0x7B) {
                printf("Cdvdfsv:thpri=%d Illegal priority\n", priority);
                priority = 0x51;
            }
            if (priority == 9)
                priority = 10;
            thread_priority = priority;
        }
    }
}

/* 0x005a0, export 5 (and S command 35): priority outside 9..0x7b gives -403 (illegal
   priority); 9 becomes 10. Sets the calling thread to 8, the call-back thread to
   priority - 1 and the three RPC threads to priority. Returns 0. */
s32 sceCdChangeThreadPriority(s32 priority)
{
    u32 info[0x12];

    if (priority < 9 || priority > 0x7B)
        return -403;
    if (priority == 9)
        priority = 10;
    ReferThreadStatus(0, info);
    ChangeThreadPriority(0, 8);
    ChangeThreadPriority(thread_ids[0], priority - 1);
    ChangeThreadPriority(thread_ids[2], priority);
    ChangeThreadPriority(thread_ids[1], priority);
    ChangeThreadPriority(thread_ids[3], priority);
    return 0;
}

/* 0x0063c: RPC server 0x80000592, sceCdInit(request word 0). Reply: word 0 = 1, word 1
   the module version (0x223), word 2 what sceCdSC(-9) returns. */
s32 *func_0063C(s32 fno, s32 *data, s32 size)
{
    s32 param;

    if (cdvd_debug > 0)
        printf("sceCdInit call\n");
    sceCdInit(data[0]);
    D_05140 = -1;
    if (cdvd_debug != 0)
        D_0536C = 0xFE;
    else
        D_0536C = 0;
    init_reply[1] = module_version;
    init_reply[2] = sceCdSC(-9, &param);
    if (cdvd_debug > 0)
        printf("sceCdInit end\n");
    init_reply[0] = 1;
    return init_reply;
}

/* 0x00708, S command 22: sceCdBreak; reply word 0 = 1. */
void func_00708(void *in, s32 size, s32 *out)
{
    if (cdvd_debug > 0)
        printf("sceCdAbort call\n");
    sceCdBreak();
    out[0] = 1;
}

/* 0x00754: RPC server 0x80000597, file search. The request holds the file record to fill
   (sceCdlFILE), the name after it, then the EE address of the caller's record (and the
   layer for the dual-layer call). By request size:
     0x12c: sceCdLayerSearchFile(record, name at +0x24, layer at +0x128); EE address +0x124
     0x128: sceCdSearchFile(record, name at +0x24); EE address +0x124 (prints a warning)
     other: sceCdSearchFile(record, name at +0x20); EE address +0x120 (prints a warning)
   The first 0x24 bytes (0x20 for the old form) of the request buffer, as CDVDMAN left
   them, go back to the EE by SIF DMA (retried every 500 us until queued; not waited for).
   Reply word 0 is the search result. The function number 0xff is handed to CDVDMAN with
   sceCdSC(-10) for the duration. */
s32 *func_00754(s32 fno, u8 *data, s32 size)
{
    s32 param;
    s32 state;
    s32 result;
    s32 id;

    param = 0xFF;
    sceCdSC(-0xA, &param);
    if (cdvd_debug > 0)
        printf("search file name %s call struct_siz %d\n", data + 0x24, size);
    if (size == 0x12C) {
        result = sceCdLayerSearchFile(data, (char *)data + 0x24, *(s32 *)(data + 0x128));
        search_dma.data = data;
        search_dma.addr = *(u32 *)(data + 0x124);
        search_dma.size = 0x24;
    } else if (size == 0x128) {
        printf("sceCdSearchFile: Called from Not_Dual_layer Version.\n");
        result = sceCdSearchFile(data, (char *)data + 0x24);
        search_dma.data = data;
        search_dma.addr = *(u32 *)(data + 0x124);
        search_dma.size = 0x24;
    } else {
        printf("Warning sceCdSearchFile: Called from Old liblary.\n");
        result = sceCdSearchFile(data, (char *)data + 0x20);
        search_dma.data = data;
        search_dma.addr = *(u32 *)(data + 0x120);
        search_dma.size = 0x20;
    }
    search_dma.mode = 0;
    for (;;) {
        CpuSuspendIntr(&state);
        id = sceSifSetDma(&search_dma, 1);
        CpuResumeIntr(state);
        if (id != 0)
            break;
        DelayThread(500);
    }
    param = 0;
    sceCdSC(-0xA, &param);
    search_reply[0] = result;
    return search_reply;
}

/* 0x008c8: alarm handler of the read time-out. Prints the time-out in milliseconds (the
   clock is 36.864 MHz), hands it to CDVDMAN (sceCdSC -0x12) and breaks the command;
   returns 1 when sceCdBreak returned 0. */
s32 func_008C8(u32 *clock)
{
    s32 msec;

    msec = clock[0] / 36864;
    Kprintf("Read Time Out %d(msec)\n", msec);
    sceCdSC(-0x12, &msec);
    return !sceCdBreak();
}

/* 0x00ab4: byte unscrambling: when enable is set, value rotated left by (shift % 8) and
   xored with key. */
u8 func_00AB4(s32 enable, s32 key, s32 shift, u8 value)
{
    if (enable == 0)
        return value;
    shift %= 8;
    return ((value << shift) | ((u32)value >> (8 - shift))) ^ key;
}

extern s32 sceCdPosToInt(void *pos);
extern u8 *D_05358;                        /* @0x5358 D_05358 */

extern s32 sceCdRE(u32 lsn, u32 nsec, u32 buffer, void *mode);
extern u32 sceCdGetReadPos(void);
SifDmaData re_progress_dma;                /* @0x51b0 re_progress_dma */
u32 read_progress;                         /* @0x5608 read_progress */
s32 read_error;                            /* @0x560c read_error */
/* The read time-out alarm (an iop_sys_clock: low word, high word). */
typedef struct {
    u32 lo;
    u32 hi;
} SysClock;

SysClock read_timeout;                     /* @0x5338 read_timeout */

/* 0x0091c, N command 13: sceCdRE (CDVDMAN export 114) with request words 0 lsn, 1 sector
   count, 2 buffer address, the read mode at +0xc; word 5 the EE address of the progress
   word. While sceCdSync(1) reports the command running, the position from
   sceCdGetReadPos is sent to the progress word by SIF DMA every 8 ms. On a drive error or
   a refused command it prints when debugging; a refused command also sets error 0xfe
   (sceCdSC -2). The reply buffer is not written. The time-out is computed into
   read_timeout as for the other reads, but no alarm is set here.
   Matched (twenty-first pass): the second pointer (req) is initialised at its
   declaration; assigned by a statement later, the compiler folds the copy away. */
void func_0091C(u32 *data, s32 size, s32 *reply)
{
    s32 error;
    s32 state;
    s32 result;
    s32 id;
    u32 *req = data;  /* a copy made at the declaration is what keeps retail's move s0,s1 */

    read_error = 0xFE;
    read_timeout.hi = 0;
    read_timeout.lo = sceCdSC(-0xF, &error) * 36864;
    re_progress_dma.data = &read_progress;
    re_progress_dma.addr = data[5];
    re_progress_dma.size = 4;
    re_progress_dma.mode = 0;
    if (cdvd_debug > 0)
        printf("sceCdReadIOPm addr= 0x%08x sector= %d\n", data[2], data[1]);
    result = sceCdRE(req[0], req[1], req[2], req + 3);
    while (sceCdSync(1) != 0) {
        read_progress = sceCdGetReadPos();
        for (;;) {
            CpuSuspendIntr(&state);
            id = sceSifSetDma(&re_progress_dma, 1);
            CpuResumeIntr(state);
            if (id != 0)
                break;
            DelayThread(500);
        }
        DelayThread(8000);
        while (sceSifDmaStat(id) >= 0)
            ;
    }
    error = sceCdGetError();
    if (error != 0 || result == 0) {
        if (result == 0)
            sceCdSC(-2, &read_error);
        if (cdvd_debug > 0)
            printf("Read error code %x cmd error %d\n", error, result);
    }
}

/* 0x00b28: checks the sector IDs of nsec sectors just read into buffer against lsn,
   lsn+1, ...; returns 1 if all agree, 0 (and prints when debugging) at the first that
   does not. CD (2340-byte sectors): the header's three position bytes, unscrambled by
   func_00AB4, converted with sceCdPosToInt. DVD (2064-byte sectors): bytes 1..3 of the
   ID give the sector number (minus 0x30000), bit 0 of byte 0 the layer; on a dual-layer
   disc (D_05358 +0x8d == 1) sectors from the layer-1 start (+0x88) on are offset by it.
   When arg5 is set the bytes are unscrambled with the key from sceCdSC(-0x18) and the
   shift "extra"; otherwise they are used as read.
   What matched: sector number and buffer positions written as lsn + i and
   buffer[i * size + n] (the compiler makes its own stepped copies, as retail has), and
   the two D_05358 fields read through volatile accesses (retail reads each twice). */
s32 func_00B28(u32 lsn, u32 nsec, s32 is_dvd, u8 *buffer, s32 arg5, s32 extra)
{
    u8 pos[4];
    s32 param;
    s32 key;
    u32 i;
    u32 id;
    u32 layer = 0;

    if (arg5 != 0)
        key = sceCdSC(-0x18, &param);
    else
        key = 0;
    for (i = 0; i < nsec; i++) {
        if (is_dvd == 0) {
            pos[0] = func_00AB4(arg5, key, extra, buffer[i * 0x924 + 0]);
            pos[1] = func_00AB4(arg5, key, extra, buffer[i * 0x924 + 1]);
            pos[2] = func_00AB4(arg5, key, extra, buffer[i * 0x924 + 2]);
            id = sceCdPosToInt(pos);
        } else {
            id = func_00AB4(arg5, key, extra, buffer[i * 0x810 + 3]);
            id += func_00AB4(arg5, key, extra, buffer[i * 0x810 + 2]) << 8;
            id += func_00AB4(arg5, key, extra, buffer[i * 0x810 + 1]) << 16;
            layer = func_00AB4(arg5, key, extra, buffer[i * 0x810 + 0]) & 1;
            id -= 0x30000;
            if (*(volatile u8 *)(D_05358 + 0x8D) != 0
                && lsn + i >= *(volatile u32 *)(D_05358 + 0x88)
                && *(volatile u8 *)(D_05358 + 0x8D) == 1)
                id += *(volatile u32 *)(D_05358 + 0x88);
        }
        if (id != lsn + i) {
            if (cdvd_debug > 0)
                printf("Read_EE Sector_ID error lsn= %d readlsn= %d layer= %d layer1_start %d\n",
                       lsn + i, id, layer, *(u32 *)(D_05358 + 0x88));
            return 0;
        }
    }
    return 1;
}

/* 0x00b00: interrupt handler: sets bit 0x20 of CDVDMAN's event flag. */
s32 func_00B00(void)
{
    iSetEventFlag(callback_event, 0x20);
    return 0;
}

/* The event flag of CDVDMAN that the "S" commands wait on before calling the drive
   (bit 1 set: no other S command running). */
extern s32 scmd_event;                     /* @0x5344 scmd_event */

extern void *memcpy(void *dest, const void *src, u32 size);
extern s32 sceSifSetDma(SifDmaData *dma, s32 count);
extern s32 sceSifDmaStat(s32 id);

/* The read mode of the sceCd* calls (sceCdRMode). */
typedef struct {
    u8 trycount;
    u8 spindlctrl;
    u8 datapattern;
    u8 pad;
} CdRMode;

extern u8 *read_buffer;                    /* @0x5190 read_buffer: the IOP sector buffer */
CdRMode read_mode = { 0 };                 /* @0x52e0 read_mode */
SifDmaData status_dma;                     /* @0x52e8 status_dma */
SifDmaData progress_dma;                   /* @0x52f8 progress_dma */
/* The 0x90-byte block sent to the EE at the end of a read: */
u32 read_status[4];                        /* @0x5370 read_status: head bytes, tail bytes, EE address of the head, EE address of the tail */
u8 head_data[0x40];                        /* @0x5380 head_data */
u8 tail_data[0x40];                        /* @0x53c0 tail_data */
u32 read_progress;                         /* @0x5608 read_progress: bytes done, sent to the EE */
s32 read_error;                            /* @0x560c read_error */

extern s32 sceCdRead0(u32 lsn, u32 nsec, void *buffer, CdRMode *mode, s32 arg4, s32 arg5);
extern s32 sceCdRV(u32 lsn, u32 nsec, void *buffer, CdRMode *mode, s32 arg4, s32 arg5);
extern s32 sceCdGetError(void);
extern s32 SetAlarm(void *clock, u32 (*handler)(void *), void *arg);
extern s32 CancelAlarm(u32 (*handler)(void *), void *arg);
extern s32 func_00B28(u32 lsn, u32 nsec, s32 is_dvd, u8 *buffer, s32 arg5, s32 extra);
extern u8 *D_05358;                        /* @0x5358 D_05358: a CDVDMAN record (+0x98, +0x9c, +0xa0 used) */

s32 sector_retry_shift;                    /* @0x5170 sector_retry_shift */
s32 sector_retry_count;                    /* @0x5174 sector_retry_count */

/* 0x018fc: read nsec sectors at lsn into an IOP buffer (head and tail of a read, and
   other short reads): sceCdRead0 (CD) or sceCdRV (DVD), under the time-out alarm
   (func_008C8; the time-out from sceCdSC(-15) in ms, times 36864), then sceCdSync(5).
   When arg5 is set, D_05358 +0x98 gets extra and +0x9c 2 for the duration. On a drive
   error, a refused command or after five recoveries it returns 0 (the error code 0xfd
   is set with sceCdSC(-2) only when sceCdGetError reported none). Otherwise the sectors
   are checked by func_00B28; if that fails and arg4 is set, the read is retried at lsn
   moved by 16 * (3, 2, 1) sectors (towards the disc's end below lsn 0x30, else back),
   each round counting as one recovery. Returns 1 when done.
   The store that clears +0x9c is volatile: retail keeps it out of the delay slot of the
   sceCdGetError call that follows (a plain store is moved there). */
s32 func_018FC(u32 lsn, u32 nsec, u8 *buffer, CdRMode *mode, s32 is_dvd, s32 arg4,
               s32 arg5, s32 extra)
{
    s32 error;
    s32 state;
    s32 result;
    u32 sector;

    read_timeout.hi = 0;
    read_timeout.lo = sceCdSC(-0xF, &error) * 36864;
    read_error = 0xFD;
    sector_retry_shift = 0;
    sector_retry_count = 0;
    for (;;) {
        CpuSuspendIntr(&state);
        if (arg5 != 0) {
            *(s32 *)(D_05358 + 0x98) = extra;
            *(s32 *)(D_05358 + 0x9C) = 2;
        }
        if (lsn < 0x30)
            sector = lsn + sector_retry_shift * 16;
        else
            sector = lsn - sector_retry_shift * 16;
        if (is_dvd == 0)
            result = sceCdRead0(sector, nsec, buffer, mode, 0, 0);
        else
            result = sceCdRV(sector, nsec, buffer, mode, 0, 0);
        CpuResumeIntr(state);
        if (result != 0)
            SetAlarm(&read_timeout, func_008C8, &read_timeout);
        sceCdSync(5);
        CancelAlarm(func_008C8, &read_timeout);
        *(volatile s32 *)(D_05358 + 0x9C) = 0;
        error = sceCdGetError();
        if (error != 0 || result == 0 || sector_retry_count >= 5) {
            if (cdvd_debug > 0)
                Kprintf("Read error error code %x cmd error %d\n", error, result);
            if (result != 0 && sector_retry_count < 5)
                return 0;
            if (error != 0)
                return 0;
            sceCdSC(-2, &read_error);
            return 0;
        }
        if (func_00B28(lsn, nsec, is_dvd, buffer, arg5, extra) != 0)
            return 1;
        if (arg4 == 0)
            return 1;
        if (sector_retry_shift == 0) {
            sector_retry_count++;
            if (cdvd_debug > 0)
                printf("Read_CD/DVD-ROM Sector_ID Error Recover Start\n");
            sector_retry_shift = 3;
        }
        sector_retry_shift--;
    }
}

extern s32 func_018FC(u32 lsn, u32 nsec, u8 *buffer, CdRMode *mode, s32 is_dvd, s32 arg4,
                      s32 arg5, s32 extra);
extern void func_04270(u8 *dst, u8 *src, u32 size);
extern s32 DisableIntr(s32 irq, s32 *result);
extern s32 ClearEventFlag(s32 flag, u32 bits);
extern void dmac_ch_set_chcr(u32 channel, u32 value);
extern u32 dmac_ch_get_chcr(u32 channel);
extern void dmac_ch_set_madr(u32 channel, u32 value);
extern void dmac_ch_set_bcr(u32 channel, u32 value);

/* The part of CDVDMAN's driver state (CdvdState in cdvdman.c, 0x1a5a0; D_05358 points to
   it) that the read paths use. */
typedef struct {
    u8 unk00[0x98];
    s32 unk98;         /* +0x98 the scramble shift ("extra") while a read uses one */
    s32 unk9c;         /* +0x9c 2 while a read uses the scramble shift */
    u8 unka0[4];
    u16 dma_size;      /* +0xa4 DMA block size in words (low half of BCR) */
    u16 dma_count;     /* +0xa6 DMA blocks per sector (times the sector count: high half) */
    void *dma_addr;    /* +0xa8 IOP address of the DMA */
    u8 unkac[0x14];
    u16 dma_reading;   /* +0xc0 1 while CDVDFSV's middle read runs its own DMA */
    u16 abort;         /* +0xc2 set by CDVDMAN when the read must stop */
} CdvdmanState;
/* func_00D54 reaches the state as a structure; the older functions above use byte
   offsets from D_05358 (both are left as they match). */
#define CDVDMAN ((CdvdmanState *)D_05358)

s32 mid_retry_shift;                       /* @0x5168 mid_retry_shift */
s32 mid_retry_count;                       /* @0x516c mid_retry_count */
SifDmaData block_dma = { 0 };              /* @0x51c0 block_dma: one transfer of a block */
SifDmaData sector_dma[16];                 /* @0x51d0 sector_dma: one transfer per sector */

/* 0x00d54: the middle part of a read: nsec sectors from lsn straight to EE memory at
   ee_addr ("bytes" bytes; the first sector is used from byte "offset" on). The read is
   started once for all nsec sectors with sceCdRead0 / sceCdRV, given a block size of 16
   sectors and func_00B00 as the per-block interrupt handler; each 16-sector block lands
   in the IOP buffer at read_buffer + 0x1248 by CDVDMAN's DMA on IOP channel 3. For each
   block: wait for event bit 0x20, stop when CDVDMAN's abort halfword (+0xc2) is set,
   check the sector IDs (func_00B28), then send the block on by SIF DMA and wait for it:
   - CD raw 2340-byte sectors: one transfer; with an offset the block is first compacted
     into read_buffer + 0x924 with func_04270, the last raw sector of each block being
     kept at read_buffer for the next block's first part;
   - cut-out sectors (2048 / 2328 bytes) with offset 0: a chain of one descriptor per
     sector (source = raw sector + 12);
   - cut-out sectors with an offset: compacted into read_buffer + 0x924, one transfer.
   Then the DMA for the next block is set up here (channel 3: MADR the buffer, BCR from
   the halfwords at +0xa6 / +0xa4 of CDVDMAN's state, CHCR 0x41000200) and, when a
   progress descriptor is given, read_progress grows by sector_size times the NEXT
   block's sector count and is sent. On the last block interrupt line 0x23 is disabled.
   Recovery: a failed ID check (when check is set) or an abort makes the whole read
   start again after three reads of 16 sectors at lsn + 0x60 + 16 * k (below lsn 0x60)
   or lsn - 16 * k for k = 3, 2, 1 (k is mid_retry_shift). An abort also sets the
   mode's spindle byte to 0x10 and clears the drive error. mid_retry_count counts the
   rounds; once it is 5, the pass that follows returns 0 (error 0xfd) even if it
   succeeded. Returns 1 when done, 0 on a drive error or a refused command (error 0xfd).
   Matched (twenty-fourth pass). What decided it: the state of CDVDMAN reached as a
   structure (CDVDMAN macro): a struct member read is not assumed to alias the stack
   variable "error", so the abort test is scheduled before error's store, as in retail;
   the volatile stores keep retail's empty delay slots; block_dma defined with an
   initialiser (else iop-as -g puts a nop between a load and the store to it); the
   descriptor's data before its addr; and two variables that each serve two uses: j
   (first piece length, then the copy loop counter) and k (descriptor loop counter, or
   the last piece length). With one variable per use the registers differ. */
s32 func_00D54(u32 lsn, u32 nsec, CdRMode *mode, s32 is_dvd, s32 check, s32 arg5,
               s32 extra, u32 ee_addr, u32 offset, u32 sector_size, u32 bytes,
               SifDmaData *progress)
{
    u32 raw_size[2] = { 0x924, 0x810 };
    s32 error;
    s32 state;
    s32 chcr;
    u32 ee;
    u32 left;
    u32 pos;
    s32 blocks;
    s32 stop;
    s32 retry;
    u8 *out;
    u8 *save;
    u8 *buf;
    s32 result;
    s32 n;
    s32 i;
    s32 last;
    s32 id;
    u32 addr;
    u8 *src;
    s32 j;    /* length of the first piece, then the loop counter of the copies */
    s32 k;    /* loop counter of the descriptor chain, or the length of the last piece */
    u8 *dst;

    read_timeout.hi = 0;
    read_timeout.lo = sceCdSC(-0xF, &error) * 36864;
    save = read_buffer;
    out = read_buffer + 0x924;
    buf = read_buffer + 0x1248;
    read_error = 0xFD;
    mid_retry_shift = 0;
    mid_retry_count = 0;
    if (sector_size != 0x924 && offset == 0) {
        for (i = 0; i < 16; i++) {
            sector_dma[i].mode = 0;
            sector_dma[i].size = sector_size;
        }
    }
    for (;;) {
        n = 16;
        if (nsec < 17)
            n = nsec;
        blocks = nsec / 16;
        if (nsec % 16 != 0)
            blocks++;
        retry = 0;
        ee = ee_addr;
        left = bytes;
        *(volatile u16 *)&CDVDMAN->dma_reading = 1;
        *(volatile u16 *)&CDVDMAN->abort = 0;
        CpuSuspendIntr(&state);
        if (arg5 != 0) {
            CDVDMAN->unk98 = extra;
            CDVDMAN->unk9c = 2;
        }
        if (mid_retry_shift != 0) {
            if (cdvd_debug > 0)
                Kprintf("Rty_Read\n");
            if (lsn < 0x60)
                addr = lsn + mid_retry_shift * 16 + 0x60;
            else
                addr = lsn - mid_retry_shift * 16;
            if (is_dvd == 0)
                result = sceCdRead0(addr, 16, buf, mode, 0, 0);
            else
                result = sceCdRV(addr, 16, buf, mode, 0, 0);
            CpuResumeIntr(state);
            if (result == 0) {
                *(volatile s32 *)&CDVDMAN->unk9c = 0;
                *(volatile u16 *)&CDVDMAN->dma_reading = 0;
                sceCdSC(-2, &read_error);
                return 0;
            }
            sceCdSync(3);
            mid_retry_shift--;
            continue;
        }
        if (is_dvd == 0)
            result = sceCdRead0(lsn, nsec, buf, mode, n, (s32)func_00B00);
        else
            result = sceCdRV(lsn, nsec, buf, mode, n, (s32)func_00B00);
        CpuResumeIntr(state);
        if (result == 0) {
            *(volatile s32 *)&CDVDMAN->unk9c = 0;
            *(volatile u16 *)&CDVDMAN->dma_reading = 0;
            sceCdSC(-2, &read_error);
            return 0;
        }
        SetAlarm(&read_timeout, func_008C8, &read_timeout);
        pos = 0;
        stop = 0;
        for (i = 0; i < blocks; i++) {
            last = (i == blocks - 1);
            sceCdSync(0x20);
            if (CDVDMAN->abort != 0)
                break;
            if (sceCdGetError() != 0) {
                stop = 1;
            } else {
                if (func_00B28(lsn + pos, n, is_dvd, buf, arg5, extra) == 0 && check != 0)
                    stop = retry = 1;
                if (stop == 0 && mid_retry_shift == 0) {
                    if (sector_size == 0x924 && is_dvd == 0) {
                        /* CD, raw sectors: one transfer */
                        if (offset != 0) {
                            if (i == 0) {
                                func_04270(save, buf + (n - 1) * 0x924, 0x924);
                                if (!last)
                                    block_dma.size = (n - 1) * sector_size;
                                else
                                    block_dma.size = left;
                                func_04270(out, buf + offset, block_dma.size);
                            } else {
                                func_04270(out, save + offset, sector_size - offset);
                                func_04270(save, buf + (n - 1) * 0x924, 0x924);
                                if (!last)
                                    block_dma.size = (n - 1) * sector_size + offset;
                                else
                                    block_dma.size = left;
                                func_04270(out + (sector_size - offset), buf, block_dma.size);
                            }
                            block_dma.data = out;
                        } else {
                            block_dma.data = buf;
                            block_dma.size = n * sector_size;
                        }
                        block_dma.addr = ee;
                        block_dma.mode = 0;
                        ee += block_dma.size;
                        left -= block_dma.size;
                        for (;;) {
                            CpuSuspendIntr(&state);
                            id = sceSifSetDma(&block_dma, 1);
                            CpuResumeIntr(state);
                            if (id != 0)
                                break;
                            DelayThread(500);
                        }
                    } else if (offset == 0) {
                        /* cut-out sectors from a sector boundary: one descriptor each */
                        for (k = 0; k < n; k++) {
                            sector_dma[k].data = &buf[k * raw_size[is_dvd] + 12];
                            sector_dma[k].addr = ee_addr + pos * sector_size + k * sector_size;
                        }
                        for (;;) {
                            CpuSuspendIntr(&state);
                            id = sceSifSetDma(sector_dma, n);
                            CpuResumeIntr(state);
                            if (id != 0)
                                break;
                            DelayThread(500);
                        }
                    } else {
                        /* cut-out sectors from inside a sector: compacted, one transfer */
                        k = sector_size;
                        if (!last)
                            k = offset;
                        if (i == 0) {
                            func_04270(save, buf + (n - 1) * raw_size[is_dvd], raw_size[is_dvd]);
                            j = sector_size - offset;
                            func_04270(out, &buf[offset + 12], j);
                            dst = out + j;
                            src = &buf[raw_size[is_dvd] + 12];
                            for (j = 0; j < n - 2; j++) {
                                func_04270(dst, src, sector_size);
                                src += raw_size[is_dvd];
                                dst += sector_size;
                            }
                            func_04270(dst, src, k);
                            if (!last)
                                block_dma.size = sector_size * (n - 1);
                            else
                                block_dma.size = left;
                        } else {
                            j = sector_size - offset;
                            func_04270(out, &save[offset + 12], j);
                            func_04270(save, buf + (n - 1) * raw_size[is_dvd], raw_size[is_dvd]);
                            dst = out + j;
                            src = &buf[12];
                            for (j = 0; j < n - 1; j++) {
                                func_04270(dst, src, sector_size);
                                src += raw_size[is_dvd];
                                dst += sector_size;
                            }
                            func_04270(dst, src, k);
                            if (!last)
                                block_dma.size = sector_size * n;
                            else
                                block_dma.size = left;
                        }
                        block_dma.data = out;
                        block_dma.mode = 0;
                        block_dma.addr = ee;
                        ee += block_dma.size;
                        left -= block_dma.size;
                        for (;;) {
                            CpuSuspendIntr(&state);
                            id = sceSifSetDma(&block_dma, 1);
                            CpuResumeIntr(state);
                            if (id != 0)
                                break;
                            DelayThread(500);
                        }
                    }
                    while (sceSifDmaStat(id) >= 0)
                        ;
                }
            }
            CpuSuspendIntr(&state);
            if (last) {
                DisableIntr(0x23, &chcr);
            } else {
                /* set up CDVDMAN's DMA for the next block */
                pos += n;
                n = 16;
                if (nsec < pos + n)
                    n = nsec - pos;
                ClearEventFlag(callback_event, ~0x20);
                dmac_ch_set_chcr(3, 0);
                chcr = dmac_ch_get_chcr(3);
                *(void *volatile *)&CDVDMAN->dma_addr = buf;
                dmac_ch_set_madr(3, (u32)buf);
                dmac_ch_set_bcr(3, CDVDMAN->dma_size | ((CDVDMAN->dma_count * n) << 16));
                dmac_ch_set_chcr(3, 0x41000200);
                chcr = dmac_ch_get_chcr(3);
                if (progress != 0) {
                    read_progress += sector_size * n;
                    sceSifSetDma(progress, 1);
                }
            }
            CpuResumeIntr(state);
        }
        sceCdSync(5);
        CancelAlarm(func_008C8, &read_timeout);
        *(volatile u16 *)&CDVDMAN->dma_reading = 0;
        *(volatile s32 *)&CDVDMAN->unk9c = 0;
        error = sceCdGetError();
        if (CDVDMAN->abort != 0) {
            retry = 1;
            error = 0;
            mode->spindlctrl = 0x10;
        }
        if (error != 0 || mid_retry_count >= 5) {
            if (mid_retry_count < 5)
                return 0;
            if (error != 0)
                return 0;
            sceCdSC(-2, &read_error);
            return 0;
        }
        if (retry == 0)
            return 1;
        if (mid_retry_shift == 0) {
            mid_retry_count++;
            if (cdvd_debug > 0)
                printf("Read_CD/DVD-ROM Error Recover Start\n");
            mid_retry_shift = 3;
        }
    }
}

/* 0x01be8, N commands 1 and 19: read sectors into EE memory (sceCdRead). Request words:
   0 lsn, 1 sector count, 2 EE buffer, 3 the read mode (4 bytes), 4 EE address of the
   0x90-byte status block, 5 EE address of the progress word, 6 (used when arg5 is set).
   The EE buffer is split into a head up to the first 64-byte boundary, an aligned middle
   and a tail after the last boundary. The middle is read straight to the EE by func_00D54
   in chunks of at most 64 sectors (16-sector aligned), and the bytes done are sent to the
   progress word by SIF DMA after each chunk. The head and the tail are read into the IOP
   buffer (func_018FC, two sectors at most) and their bytes put into the status block:
   word 0 head bytes, word 1 tail bytes, word 2 EE address of the head, word 3 EE address
   of the tail, then 0x40 bytes of head data and 0x40 bytes of tail data. At the end the
   block and the progress word are sent; reply word 0 is the bytes done.
   CD: the drive always reads 2340-byte sectors (the mode's pattern is set to 2) and the
   user's 2048 / 2328 / 2340 bytes are cut out (12 header bytes skipped). DVD: 2048-byte
   reads; sceCdSC(-0x16) must be non-zero (else error 0xfe, nothing read) and the lsn is
   translated by sceCdSC(-0x17) and written back to request word 0. In that error case
   "done" is never set, so the progress word and reply word 0 carry whatever the stack
   held (retail behaviour, kept). A failed head read zeroes head, tail and middle; a
   failed middle or tail read only zeroes middle (the status block still reports the
   head and tail sizes).
   Matched (twenty-first pass). The last 5 words (prologue order) came from declaring
   dma_id and extra without initialisers in their place, clearing them by statements, and
   declaring raw_size (with its initialiser) in an inner block after those statements:
   the array still gets the lowest stack slot (it is the first stack object), the zero
   stores come first, and the spill slots of dma_id/extra do not move (they follow the
   order of declaration). The array filled by statements instead is hoisted into the
   register saves by the scheduler.
   What decided the rest: read_mode must be defined (initialised) in this file, else
   iop-as puts a nop after "lbu" before the store to read_mode+1; the reply, head/tail
   limits and "sec" need their own variables; the three failure exits are written out
   (they share code by cross-jumping); stack slots follow declaration order. */
void func_01BE8(void *request, s32 size, u8 *reply, s32 is_dvd, s32 arg4, s32 arg5)
{
    s32 param;
    u32 lsn;
    s32 state;
    u32 done;
    u32 head_addr;
    u32 tail_addr;
    s32 pattern;
    u32 end;
    s32 dma_id;
    s32 extra;
    u32 *data;
    u32 total;
    u32 buf;
    u32 nsec;
    u32 sector_size;
    u32 head;
    u32 middle;
    u32 tail;
    u32 ee_addr;
    u32 offset;
    u32 sec;
    u32 n;
    u32 limit;
    u32 count;
    u32 chunk;
    u32 bytes;
    u32 i;
    u32 src;
    u8 *p;
    u8 *dst;

    dma_id = 0;
    extra = 0;
    {
        /* The inner block is what matches: retail clears dma_id and extra before it
           stores the two raw sizes, yet the array keeps the lowest stack slot and
           dma_id/extra keep their late spill slots (see the note above). */
        u32 raw_size[2] = { 0x924, 0x810 };

        data = request;
        buf = data[2];
        nsec = data[1];
        lsn = data[0];
        read_mode = *(CdRMode *)(data + 3);
        if (arg5 != 0)
            extra = data[6];
        progress_dma.data = &read_progress;
        progress_dma.addr = data[5];
        progress_dma.size = 4;
        progress_dma.mode = 0;
        if (is_dvd == 0) {
            pattern = read_mode.datapattern;
            switch (pattern) {
            case 0:
                sector_size = 0x800;
                break;
            case 1:
                sector_size = 0x918;
                break;
            case 2:
                sector_size = 0x924;
                break;
            default:
                sector_size = 0x800;
                break;
            }
            read_mode.datapattern = 2;
        } else {
            if (sceCdSC(-0x16, &param) == 0) {
                read_error = 0xFE;
                sceCdSC(-2, &read_error);
                middle = 0;
                head = 0;
                tail = 0;
                tail_addr = 0;
                head_addr = 0;
                goto finish;
            }
            lsn = data[0] = sceCdSC(-0x17, (s32 *)&lsn);
            sector_size = 0x800;
            pattern = 0;
            read_mode.datapattern = 0;
        }
        if (D_05140 != -1)
            read_mode.spindlctrl = D_05140;
        end = data[0] + data[1];
        done = 0;
        total = sector_size * nsec;
        if (buf & 0x3F)
            head = ((buf & ~0x3F) + 0x40) - buf;
        else
            head = 0;
        head_addr = buf;
        ee_addr = buf + head;
        middle = ((buf + total) & ~0x3F) - ee_addr;
        tail_addr = ee_addr + middle;
        tail = (buf + total) - tail_addr;
        if (cdvd_debug > 0) {
            Kprintf("CD/DVD-ROM lsn= %d sec= %d\n", lsn, nsec);
            if (cdvd_debug > 0)
                Kprintf("f psize= %d bsize= %d ssize= %d\n", head, middle, tail);
        }

        if (head != 0) {
            count = 2;
            if (end < lsn + done / sector_size + count)
                count = 1;
            if (cdvd_debug > 0)
                printf("0 CD_READ LBN= %d sectors= %d all= %d\n", lsn + done / sector_size, count, nsec);
            if (func_018FC(lsn + done / sector_size, count, read_buffer, &read_mode, is_dvd, arg4,
                           arg5, extra) == 0) {
                tail = 0;
                head = 0;
                middle = 0;
                goto finish;
            }
            if (pattern == 2 && is_dvd == 0) {
                for (i = 0; i < head; i++)
                    head_data[i] = read_buffer[i];
            } else {
                src = 12;
                for (i = 0; i < head; i++, src++) {
                    if (i != 0 && i % sector_size == 0)
                        src += raw_size[is_dvd] - sector_size;
                    head_data[i] = read_buffer[src];
                }
            }
            done += head;
        }

        while (middle != 0) {
            if (D_05140 != -1)
                read_mode.spindlctrl = D_05140;
            offset = done % sector_size;
            sec = lsn + done / sector_size;
            if (sector_size * 64 < middle) {
                if ((sec & 0xF) != 0 && (sector_size & 0xF) == 0) {
                    count = 16 - (sec & 0xF);
                    chunk = sector_size * count;
                    bytes = chunk;
                    if (offset != 0)
                        count++;
                } else {
                    chunk = sector_size * 64;
                    bytes = chunk;
                    count = 64;
                    if (offset != 0)
                        count++;
                }
            } else {
                n = middle / sector_size;
                chunk = middle;
                bytes = middle;
                if (middle % sector_size != 0)
                    n++;
                count = n + (offset != 0);
            }
            if (end < sec + count)
                count = end - (lsn + done / sector_size);
            read_progress = done;
            if (func_00D54(sec, count, &read_mode, is_dvd, arg4, arg5, extra,
                           ee_addr, offset, sector_size, bytes, &progress_dma) == 0) {
                middle = 0;
                goto finish;
            }
            while (sceSifDmaStat(dma_id) >= 0)
                ;
            CpuSuspendIntr(&state);
            dma_id = sceSifSetDma(&progress_dma, 1);
            ee_addr += bytes;
            CpuResumeIntr(state);
            middle -= chunk;
            done += chunk;
        }

        if (tail != 0) {
            count = 2;
            offset = done % sector_size;
            if (end < lsn + done / sector_size + count)
                count = 1;
            if (cdvd_debug > 0)
                printf("2 CD_READ LBN= %d sectors= %d\n", lsn + done / sector_size, count);
            if (func_018FC(lsn + done / sector_size, count, read_buffer, &read_mode, is_dvd, arg4,
                           arg5, extra) == 0) {
                middle = 0;
                goto finish;
            }
            if (pattern == 2 && is_dvd == 0) {
                for (i = 0; i < tail; i++)
                    tail_data[i] = read_buffer[offset + i];
            } else if (offset == 0) {
                src = 12;
                for (i = 0; i < tail; i++, src++) {
                    if (i != 0 && i % sector_size == 0)
                        src += raw_size[is_dvd] - sector_size;
                    tail_data[i] = read_buffer[src];
                }
            } else {
                dst = tail_data;
                p = &read_buffer[offset + 12];
                limit = sector_size - offset;
                for (i = 0; i < tail;) {
                    if (i % sector_size == limit)
                        p += raw_size[is_dvd] - sector_size;
                    i++;
                    *dst++ = *p++;
                }
            }
            done += tail;
        }
    finish:
        read_status[0] = head;
        read_status[1] = tail;
        read_status[2] = head_addr;
        read_status[3] = tail_addr;
        if (cdvd_debug > 0)
            printf("b psize= %d paddr= %08x bsize= %d ssize= %d saddr %08x\n", head, head_addr,
                   middle, tail, tail_addr);
        while (sceSifDmaStat(dma_id) >= 0)
            ;
        status_dma.data = read_status;
        read_progress = done;
        status_dma.addr = data[4];
        status_dma.size = 0x90;
        status_dma.mode = 0;
        for (;;) {
            CpuSuspendIntr(&state);
            dma_id = sceSifSetDma(&status_dma, 1);
            sceSifSetDma(&progress_dma, 1);
            CpuResumeIntr(state);
            if (dma_id != 0)
                break;
            DelayThread(500);
        }
        while (sceSifDmaStat(dma_id) >= 0)
            ;
        D_05140 = -1;
        if (cdvd_debug > 0)
            printf("read end\n");
        memcpy(reply, &done, 4);
    }
}

/* 0x02568: reads nsec sectors from lsn straight to EE memory at ee_addr through
   func_00D54, in chunks of at most 16 sectors (cut at the next 16-sector boundary when
   the start is not 16-aligned and the sector size is a multiple of 16). No progress
   word, no head/tail split, offset 0 (the EE address must be suitable as given). CD:
   2048 / 2328 / 2340 bytes per sector by the mode's pattern, the drive reading 2340;
   DVD: sceCdSC(-0x16) must be non-zero (else error 0xfe and nothing is read), the lsn
   is translated by sceCdSC(-0x17), 2048 bytes. Stops at the first failed chunk.
   Returns 1 always. check is passed on as func_00D54's sector-check flag.
   NOT MATCHED: 2 words, same size: retail holds the constant 1 of the pattern switch in
   t0 (li t0,1; beq v1,t0), this compiler in v0. Tried: the switch on a cast, on an int
   or u8 variable, on mode_in->datapattern (5 words). The rest is identical. Twenty-fifth
   pass, also tried: `case 0:` folded into `default:` (2 words, the same code), an if/else
   chain (97 words) and a default set before a two-case switch (101 words). */
s32 func_02568(u32 lsn, u32 nsec, u32 ee_addr, CdRMode *mode_in, s32 is_dvd, s32 check)
{
    CdRMode mode;
    s32 param;
    u32 sector_size;
    u32 total;
    u32 done;
    u32 sec;
    u32 count;
    u32 chunk;
    u32 bytes;

    mode = *mode_in;
    if (is_dvd == 0) {
        switch (mode.datapattern) {
        case 0:
            sector_size = 0x800;
            break;
        case 1:
            sector_size = 0x918;
            break;
        case 2:
            sector_size = 0x924;
            break;
        default:
            sector_size = 0x800;
            break;
        }
        mode.datapattern = 2;
    } else {
        if (sceCdSC(-0x16, &param) == 0) {
            read_error = 0xFE;
            sceCdSC(-2, &read_error);
            goto end;  /* one return at the end: retail sets the result once */
        }
        lsn = sceCdSC(-0x17, (s32 *)&lsn);
        sector_size = 0x800;
        mode.datapattern = 0;
    }
    total = sector_size * nsec;
    done = 0;
    while (total != 0) {
        sec = lsn + done / sector_size;
        if (sector_size * 16 < total) {
            if ((sec & 0xF) != 0 && (sector_size & 0xF) == 0) {
                count = 16 - (sec & 0xF);
                chunk = sector_size * count;
                bytes = chunk;
            } else {
                chunk = sector_size * 16;
                bytes = chunk;
                count = 16;
            }
        } else {
            count = total / sector_size;
            chunk = total;
            bytes = total;
            if (total % sector_size != 0)
                count++;
        }
        if (func_00D54(sec, count, &mode, is_dvd, check, 0, 0, ee_addr, 0, sector_size, bytes,
                       0) == 0)
            break;
        ee_addr += bytes;
        total -= chunk;
        done += chunk;
    }
end:
    return 1;
}

SifDmaData chain_dma;                      /* @0x5308 chain_dma: progress word of the chain read */

/* 0x02760, N command 15: a chain of up to 0x40 reads. The request holds 12-byte entries
   (lsn, sector count, buffer address), ended by an entry with any word -1; the read mode
   is at +0x30c and the EE address of a progress word at +0x310. A buffer address with
   bit 0 set is IOP memory: bit 0 is cleared and sceCdRE reads into it (then sceCdSync(0);
   success when sceCdGetError() gives 0; a refused command sets error 0xfe). Otherwise
   the buffer is EE memory and func_02568 reads into it (is_dvd from the disc-type
   register == 0x14, the sector check when sceCdSC(-4) gives 0). After each successful
   entry the progress word (starting at 0) gets count x the mode's sector size added
   (2048, 2328 or 2340 by the pattern, also for DVD) and is sent by SIF DMA (waited
   for). The first failure stops the chain (printed when debugging). The reply is not
   written.
   Matched (forty-seventh pass) from three changes: the entries indexed by i
   (`data[i * 3 + n]`; walking "data" made a second pointer, entry + 4, 66 words), the
   disc-type test read into is_dvd before the call (retail reads the register before
   sceCdSC(-4)), and the request pointer copied to "data" after the progress record's
   address is set (as a parameter used directly, the copy was scheduled first, 8 words).
   "request" and "data" are readings; bytes do not show the original names. */
void func_02760(u32 *request, s32 size, s32 *reply)
{
    s32 is_dvd;
    u32 *data;
    s32 param;
    s32 state;
    s32 result;
    u32 buf;
    u32 lsn;
    u32 nsec;
    CdRMode *mode;
    u32 i;
    u32 sector_size;
    s32 id;

    read_error = 0xFE;
    chain_dma.data = &read_progress;
    data = request;  /* here, not at the top: see above */
    chain_dma.addr = data[0x310 / 4];
    read_progress = 0;
    chain_dma.size = 4;
    chain_dma.mode = 0;
    mode = (CdRMode *)(data + 0x30C / 4);
    switch (mode->datapattern) {
    case 0:
        sector_size = 0x800;
        break;
    case 1:
        sector_size = 0x918;
        break;
    case 2:
        sector_size = 0x924;
        break;
    default:
        sector_size = 0x800;
        break;
    }
    for (i = 0; i < 0x40; i++) {
        buf = data[i * 3 + 2];
        lsn = data[i * 3];
        nsec = data[i * 3 + 1];
        if (lsn == -1 || nsec == -1 || buf == -1)
            break;
        if (buf & 1) {
            buf &= ~1;
            if (cdvd_debug > 0)
                printf("ReadChain lsn= %d nsec= %d buf= %08x secsize= %d\n", lsn, nsec, buf,
                       mode->datapattern);
            result = sceCdRE(lsn, nsec, buf, mode);
            if (result == 1) {
                sceCdSync(0);
                result = sceCdGetError() == 0;
            } else {
                sceCdSC(-2, &read_error);
            }
        } else {
            if (cdvd_debug > 0)
                printf("ReadChain EE  Memory addr= 0x%08x sector= %d\n", lsn, nsec);
            is_dvd = *(volatile u8 *)0xBF40200F == 0x14;
            result = func_02568(lsn, nsec, buf, mode, is_dvd, sceCdSC(-4, &param) == 0);
        }
        if (result == 0) {
            if (cdvd_debug > 0)
                printf("ReadChain error code= 0x%02x\n", sceCdGetError());
            break;
        }
        read_progress += nsec * sector_size;
        for (;;) {
            CpuSuspendIntr(&state);
            id = sceSifSetDma(&chain_dma, 1);
            CpuResumeIntr(state);
            if (id != 0)
                break;
            DelayThread(500);
        }
        while (sceSifDmaStat(id) >= 0)
            ;
    }
}

extern s32 sceCdReadCDDA(u32 lsn, u32 nsec, void *buffer, CdRMode *mode);
SifDmaData cdda_dma;                       /* @0x5318 cdda_dma */

/* 0x02a10, N command 2: sceCdReadCDDA (CD audio sectors) into EE memory. Request words
   as for N 1 (func_01BE8): 0 lsn, 1 sector count, 2 EE buffer, 3 the read mode, 4 EE
   address of the 0x90-byte status block. Sector size by the mode's pattern: 1 gives
   0x940 (2368) bytes, others 0x930 (2352). The EE buffer is
   split into head (up to the first 64-byte boundary), aligned middle and tail as in
   func_01BE8. Head and tail are read into the IOP buffer (at most 2 sectors each) and
   their bytes go into the status block; the middle is read in chunks of at most 8
   sectors (9 when the chunk starts inside a sector) into the IOP buffer, moved down by
   the offset with func_04270 when it starts inside a sector, and sent to the EE by one
   SIF DMA per chunk. Errors 0x32 and 0x38 from the drive are remembered and do not
   stop the read; at the end they are set with sceCdSC(-2) (so sceCdGetError reports
   them). Any other error or a refused command stops the read: in the head it zeroes the
   head size, in the middle it stops with the sizes as they are, in the tail it zeroes
   the tail size; a refused command also sets error 0xfe. No progress word. At the end
   the status block goes to request word 4's address (waited for); the reply is the
   bytes done.
   NOT MATCHED (twenty-fourth pass): same size, 47 words differ, in two places only.
   (1) The start: retail computes the mode pointer from a0 and reloads "data" from its
   stack slot (0x3c) for the sector count and lsn; this compiler copies a0 to t2 and
   loads lsn first (tried: data and mode initialised at their declarations, statement
   orders of code / dma_id / lsn). (2) sector_size and chunk have each other's saved
   registers (retail s5 / s6; tried both declaration orders). What decided the size:
   the middle loop computes the offset (done % sector_size) before the sector. */
void func_02A10(void *request, s32 size, u8 *reply, s32 arg3)
{
    s32 state;
    s32 code;
    u32 done;
    u32 head;
    u32 tail;
    u32 head_addr;
    u32 ee_addr;
    u32 tail_addr;
    u32 nsec;
    u32 end;
    u32 lsn;
    u32 *data;
    CdRMode *mode;
    u8 *buf;
    u32 sector_size;
    u32 chunk;
    u32 middle;
    s32 dma_id;
    u32 offset;
    u32 bytes;
    u32 count;
    u32 n;
    u32 sec;
    s32 result;
    s32 error;
    u32 i;
    u32 addr;
    u32 total;

    data = request;
    mode = (CdRMode *)(data + 3);
    code = 0;
    addr = data[2];
    nsec = data[1];
    dma_id = 0;
    lsn = data[0];
    read_error = 0xFE;
    buf = read_buffer;
    switch (mode->datapattern) {
    case 0:
        sector_size = 0x930;
        break;
    case 1:
        sector_size = 0x940;
        break;
    default:
        sector_size = 0x930;
        break;
    }
    total = sector_size * nsec;
    done = 0;
    end = lsn + nsec;
    if (addr & 0x3F)
        head = ((addr & ~0x3F) + 0x40) - addr;
    else
        head = 0;
    head_addr = addr;
    ee_addr = addr + head;
    middle = ((addr + total) & ~0x3F) - ee_addr;
    tail_addr = ee_addr + middle;
    tail = (addr + total) - tail_addr;

    if (head != 0) {
        count = 2;
        sec = lsn + done / sector_size;
        if (end < sec + count)
            count = 1;
        if (cdvd_debug > 0)
            printf("0 CD_READ LBN= %d sectors= %d all= %d\n", sec, count, nsec);
        result = sceCdReadCDDA(sec, count, buf, mode);
        sceCdSync(3);
        error = sceCdGetError();
        if (error != 0 || result == 0) {
            if (result == 0)
                sceCdSC(-2, &read_error);
            if (cdvd_debug > 0)
                printf("Read error code %x cmd error %d\n", error, result);
            if (error == 0x32 || error == 0x38) {
                code = error;
            } else {
                head = 0;
                goto finish;
            }
        }
        for (i = 0; i < head; i++)
            head_data[i] = buf[i];
        done += head;
    }

    while (middle != 0) {
        offset = done % sector_size;
        sec = lsn + done / sector_size;
        if (sector_size * 8 < middle) {
            chunk = sector_size * 8;
            bytes = chunk;
            if (offset != 0)
                count = 9;
            else
                count = 8;
        } else {
            n = middle / sector_size;
            chunk = middle;
            bytes = middle;
            if (middle % sector_size != 0)
                n++;
            count = n + (offset != 0);
        }
        if (end < sec + count)
            count = end - sec;
        while (sceSifDmaStat(dma_id) >= 0)
            ;
        result = sceCdReadCDDA(sec, count, buf, mode);
        sceCdSync(3);
        error = sceCdGetError();
        if (error != 0 || result == 0) {
            if (result == 0)
                sceCdSC(-2, &read_error);
            if (cdvd_debug > 0)
                printf("Read error code %x cmd error %d\n", error, result);
            if (error == 0x32 || error == 0x38)
                code = error;
            else
                goto finish;
        }
        if (offset != 0)
            func_04270(buf, buf + offset, bytes);
        cdda_dma.data = buf;
        cdda_dma.size = bytes;
        cdda_dma.mode = 0;
        cdda_dma.addr = ee_addr;
        for (;;) {
            CpuSuspendIntr(&state);
            dma_id = sceSifSetDma(&cdda_dma, 1);
            CpuResumeIntr(state);
            if (dma_id != 0)
                break;
            DelayThread(500);
        }
        middle -= chunk;
        ee_addr += bytes;
        done += chunk;
    }

    if (tail != 0) {
        count = 2;
        sec = lsn + done / sector_size;
        if (end < sec + count)
            count = 1;
        if (cdvd_debug > 0)
            printf("0 CD_READ LBN= %d sectors= %d all= %d\n", sec, count, nsec);
        offset = done % sector_size;
        if (cdvd_debug > 0)
            printf("2 CD_READ LBN= %d sectors= %d\n", sec, count);
        result = sceCdReadCDDA(sec, count, buf, mode);
        sceCdSync(3);
        error = sceCdGetError();
        if (error != 0 || result == 0) {
            if (result == 0)
                sceCdSC(-2, &read_error);
            if (cdvd_debug > 0)
                printf("Read error code %x cmd error %d\n", error, result);
            if (error == 0x32 || error == 0x38)
                code = error;
            else
                tail = 0;
        }
        for (i = 0; i < tail; i++)
            tail_data[i] = buf[offset + i];
        done += tail;
    }
finish:
    read_status[0] = head;
    read_status[1] = tail;
    read_status[2] = head_addr;
    read_status[3] = tail_addr;
    cdda_dma.data = read_status;
    cdda_dma.addr = data[4];
    cdda_dma.size = 0x90;
    cdda_dma.mode = 0;
    for (;;) {
        CpuSuspendIntr(&state);
        dma_id = sceSifSetDma(&cdda_dma, 1);
        CpuResumeIntr(state);
        if (dma_id != 0)
            break;
        DelayThread(500);
    }
    while (sceSifDmaStat(dma_id) >= 0)
        ;
    if (code != 0)
        sceCdSC(-2, &code);
    if (cdvd_debug > 0)
        printf("read end\n");
    memcpy(reply, &done, 4);
}

extern s32 sceCdGetToc(u8 *buffer);
SifDmaData toc_dma;                        /* @0x5328 toc_dma */

/* 0x032a8, N command 4: sceCdGetToc into the IOP buffer, then 0x810 bytes of that buffer
   go to the EE address in request word 0 by SIF DMA (waited for). Reply word 0 is
   sceCdGetToc's result, word 1 is 1 when the disc type register (0xBF40200F) says 0x14,
   0xfc or 0xfe (DVD types), else 0.
   Matched (twenty-first pass). Retail's compare tree starts at 0x14, which needs a case
   node below 0x14 whose code is the same as the default's (its tests are then deleted
   as useless, which is why no compare for it appears). Cases 0x10-0x13 (the CD types)
   give that; so do 0x12-0x13 alone, or 0x10 and 0x12 as separate cases: the bytes do
   not tell which values the source listed, only that some below 0x14 had dvd = 0. */
void func_032A8(u32 *data, s32 size, s32 *reply)
{
    s32 state;
    s32 result;
    s32 id;
    s32 dvd;

    if (cdvd_debug > 0)
        printf("GET TOC call 0x%08x\n", data);
    result = sceCdGetToc(read_buffer);
    if (cdvd_debug > 0)
        printf("GET TOC called\n");
    toc_dma.data = read_buffer;
    toc_dma.addr = data[0];
    toc_dma.size = 0x810;
    toc_dma.mode = 0;
    for (;;) {
        CpuSuspendIntr(&state);
        id = sceSifSetDma(&toc_dma, 1);
        CpuResumeIntr(state);
        if (id != 0)
            break;
        DelayThread(500);
    }
    while (sceSifDmaStat(id) >= 0)
        ;
    switch (*(volatile u8 *)0xBF40200F) {
    case 0x14:
    case 0xFC:
    case 0xFE:
        dvd = 1;
        break;
    case 0xFD:
        dvd = 0;
        break;
    case 0x10:  /* the CD types; see the note above */
    case 0x11:
    case 0x12:
    case 0x13:
        dvd = 0;
        break;
    default:
        dvd = 0;
        break;
    }
    reply[0] = result;
    reply[1] = dvd;
}

s32 drive_reply[4];                        /* @0x5610 drive_reply: reply of 0x8000059A/C */

/* 0x030d8: RPC servers 0x8000059A and 0x8000059C, drive ready (sceCdDiskReady). Request
   word 0 is the mode. Reply word 0:
     mode 0: waits until the drive is ready: status register 0xBF402005 & 0xC0 == 0x40,
             CDVDMAN not busy (sceCdSC -3 returns 0) and the disc type at 0xBF40200F not
             1..4 (still detecting). Between tries: DelayThread(2000) and a wait for bit 0
             of CDVDMAN's event flag. Then 2.
     mode 8: the raw status byte (0xBF402005).
     other:  2 if ready as above (without the disc-type test), else 6.
   Matched (twenty-first pass): case 8 writes the reply word and returns by itself (the
   compiler then still jumps to one shared return, but the case's address is loaded into
   the reply register with its own lui, as in retail). */
s32 *func_030D8(s32 fno, s32 *data, s32 size)
{
    s32 mode;
    s32 param;
    u32 bits;
    u8 result;  /* a u8 (all values fit) */
    s32 type;

    mode = data[0];
    if (cdvd_debug > 0)
        Kprintf("DISK READY call 0x%02x\n", *(volatile u8 *)0xBF40200A);
    switch (mode) {
    case 0:
        if (cdvd_debug > 0)
            Kprintf("Wait Drive Ready %x\n", *(volatile u8 *)0xBF402005);
        callback_event = sceCdSC(-0xB, &param);
        type = *(volatile u8 *)0xBF40200F;
        for (;;) {
            if ((*(volatile u8 *)0xBF402005 & 0xC0) == 0x40 && sceCdSC(-3, &param) == 0
                && !(type >= 1 && type <= 4)) {
                result = 2;
                break;
            }
            if (cdvd_debug > 1)
                Kprintf("Wait Drive Ready %x\n", *(volatile u8 *)0xBF402005);
            DelayThread(2000);
            WaitEventFlag(callback_event, 1, 0, &bits);
            type = *(volatile u8 *)0xBF40200F;
        }
        break;
    case 8:
        /* Case 8 stores and returns by itself: with "result = ...; break;" the case
           shares the lui held in the delay slot of the "mode == 8" branch and is one
           word shorter than retail. */
        drive_reply[0] = *(volatile u8 *)0xBF402005;
        return drive_reply;
    default:
        if ((*(volatile u8 *)0xBF402005 & 0xC0) == 0x40 && sceCdSC(-3, &param) == 0) {
            result = 2;
        } else {
            if (cdvd_debug > 0)
                Kprintf("Drive Not Ready\n");
            result = 6;
        }
        break;
    }
    drive_reply[0] = result;
    return drive_reply;
}

/* ---- "S" (status) command handlers, RPC server 0x80000593 -------------------------------
   Each takes the request data, its size and the reply buffer; word 0 of the reply is the
   result. Those that talk to the drive wait on scmd_event and try up to four times while
   the result is 0 (busy). */

/* 0x03408, S command 3 */
void func_03408(void *in, s32 size, s32 *out)
{
    out[0] = sceCdGetDiskType();
}

/* 0x03430, S command 12 */
void func_03430(void *in, s32 size, s32 *out)
{
    out[0] = sceCdStatus();
}

/* 0x03458, S command 6: reply word 1 the result word, words 2.. the 8-byte i.LINK id.
   Matched (twenty-first pass) once the reply pointer is a local copy declared after the
   try counter (s32 *reply = out); written through "out" the registers or the prologue
   order differ. */
void func_03458(void *in, s32 size, s32 *out)
{
    u32 bits;
    s32 tries = 0;
    s32 *reply = out;

    do {
        WaitEventFlag(scmd_event, 1, 0, &bits);
        reply[0] = sceCdRI((u8 *)(reply + 2), (u32 *)(reply + 1));
    } while (reply[0] == 0 && tries++ < 3);
}

/* 0x034c0, S command 26: as command 6 with sceCdRM.
   Matched (twenty-first pass) once the reply pointer is a local copy declared after the
   try counter (s32 *reply = out); written through "out" the registers or the prologue
   order differ. */
void func_034C0(void *in, s32 size, s32 *out)
{
    u32 bits;
    s32 tries = 0;
    s32 *reply = out;

    do {
        WaitEventFlag(scmd_event, 1, 0, &bits);
        reply[0] = sceCdRM((u8 *)(reply + 2), (u32 *)(reply + 1));
    } while (reply[0] == 0 && tries++ < 3);
}

#ifdef DNAS280
/* DNAS280 only (thirty-first pass): S commands 36 and 38 and N command 17, CDVDMAN's
   DNAS280 exports sceCdReadGUID, sceCdReadModelID and sceCdReadDiskID (RPC fact 69).
   Named here, not by address: DNAS280 0x3528 has the machine name of IOPRP280's
   func_03528 (variant.txt "name" lines). */
extern s32 sceCdReadGUID(u32 *guid);
extern s32 sceCdReadModelID(u32 *id);
extern s32 sceCdReadDiskID(u8 *id);

/* DNAS280 0x03528, S command 36: reply word 1.. the GUID (2 words), up to 4 tries as
   S command 33. */
void scmd_read_guid(void *in, s32 size, s32 *out)
{
    u32 bits;
    s32 tries = 0;
    s32 *reply = out;

    do {
        WaitEventFlag(scmd_event, 1, 0, &bits);
        reply[0] = sceCdReadGUID((u32 *)(reply + 1));
    } while (reply[0] == 0 && tries++ < 3);
}

/* DNAS280 0x0358c, S command 38: reply word 1 the model id, up to 4 tries. */
void scmd_read_model_id(void *in, s32 size, s32 *out)
{
    u32 bits;
    s32 tries = 0;
    s32 *reply = out;

    do {
        WaitEventFlag(scmd_event, 1, 0, &bits);
        reply[0] = sceCdReadModelID((u32 *)(reply + 1));
    } while (reply[0] == 0 && tries++ < 3);
}
#endif

/* 0x03528, S command 34: the media mode (request word 0) is set only when the request is 4
   bytes long or its byte 4 is 0. */
void func_03528(s32 *in, s32 size, s32 *out)
{
    if (size == 4 || ((char *)in)[4] == 0)
        out[0] = sceCdMmode(in[0]);
}

/* 0x03570, S command 35 */
void func_03570(s32 *in, s32 size, s32 *out)
{
    out[0] = sceCdChangeThreadPriority(in[0]);
}

/* 0x0359c, S command 33: reply word 1 the result word.
   Matched (twenty-first pass) once the reply pointer is a local copy declared after the
   try counter (s32 *reply = out); written through "out" the registers or the prologue
   order differ. */
void func_0359C(void *in, s32 size, s32 *out)
{
    u32 bits;
    s32 tries = 0;
    s32 *reply = out;

    do {
        WaitEventFlag(scmd_event, 1, 0, &bits);
        reply[0] = sceCdPowerOff((u32 *)(reply + 1));
    } while (reply[0] == 0 && tries++ < 3);
}

/* 0x03600, S command 21: request word 0 the mode; reply word 1 the result word.
   Matched (twenty-first pass) once the reply pointer is a local copy declared after the
   try counter (s32 *reply = out); written through "out" the registers or the prologue
   order differ. */
void func_03600(s32 *in, s32 size, s32 *out)
{
    u32 bits;
    s32 tries = 0;
    s32 *reply = out;

    do {
        WaitEventFlag(scmd_event, 1, 0, &bits);
        reply[0] = sceCdCtrlADout(in[0], (u32 *)(reply + 1));
    } while (reply[0] == 0 && tries++ < 3);
}

/* 0x03674, S command 1: reply bytes 4.. the clock record.
   Matched (twenty-first pass) once the reply pointer is a local copy declared after the
   try counter (s32 *reply = out); written through "out" the registers or the prologue
   order differ. */
void func_03674(void *in, s32 size, s32 *out)
{
    u32 bits;
    s32 tries = 0;
    s32 *reply = out;

    do {
        WaitEventFlag(scmd_event, 1, 0, &bits);
        reply[0] = sceCdReadClock(reply + 1);
    } while (reply[0] == 0 && tries++ < 3);
}

#ifdef DNAS280
/* DNAS280 0x037a0, N command 17: reply word 0 the result, bytes 4-9 six bytes of the
   buffer sceCdReadDiskID fills: the 5 disc id bytes and one byte the call does not
   write (left from the stack). Matched linked (thirty-first pass): the copy is a 6-byte
   memcpy (retail's lw + lh); the buffer's size is not shown by the bytes, only that the
   frame has room for 9 to 16 bytes (16 written here; 8 gives a smaller frame). */
void ncmd_read_disk_id(void *in, s32 size, s32 *out)
{
    u8 id[16];

    out[0] = sceCdReadDiskID(id);
    memcpy(out + 1, id, 6);
}
#endif

/* 0x036d8, S command 11: request byte 0 the command, halfword 2 the input length, bytes
   4.. the input. The 16 result bytes are the whole reply (no result word). */
void func_036D8(u8 *in, s32 size, u8 *out)
{
    u8 result[16];

    sceCdApplySCmd(in[0], in + 4, *(u16 *)(in + 2), result);
    memcpy(out, result, 16);
}

/* 0x03750, N command 12: request as for S command 11; the result word, then sceCdSync(2). */
void func_03750(u8 *in, s32 size, s32 *out)
{
    out[0] = sceCdApplyNCmd(in[0], in + 4, *(u16 *)(in + 2));
    sceCdSync(2);
}

/* 0x03790, S command 4 */
void func_03790(void *in, s32 size, s32 *out)
{
    out[0] = sceCdGetError();
}

/* 0x037b8, S command 5: request word 0 the tray mode; reply word 1 the result word.
   Matched (twenty-first pass) once the reply pointer is a local copy declared after the
   try counter (s32 *reply = out); written through "out" the registers or the prologue
   order differ. */
void func_037B8(s32 *in, s32 size, s32 *out)
{
    u32 bits;
    s32 tries = 0;
    s32 *reply = out;

    do {
        WaitEventFlag(scmd_event, 1, 0, &bits);
        reply[0] = sceCdTrayReq(in[0], (u32 *)(reply + 1));
    } while (reply[0] == 0 && tries++ < 3);
}

/* 0x0382c, S command 37: request words 0 and 1. */
void func_0382C(s32 *in, s32 size, s32 *out)
{
    out[0] = sceCdSetTimeout(in[0], in[1]);
}

/* 0x03860, S command 39: reply word 1 "on dual layer", word 2 the layer-1 start. */
void func_03860(void *in, s32 size, s32 *out)
{
    out[0] = sceCdReadDvdDualInfo(out + 1, (u32 *)(out + 2));
}

extern s32 printf(const char *format, ...);
extern s32 cdvd_debug;                     /* @0x513c cdvd_debug: debug print level */
s32 scmd_busy;                             /* @0x5150 scmd_busy */
s32 scmd_reply[0x10];                      /* @0x5660 scmd_reply: reply buffer of server 0x80000593 */

/* IOMAN export 31 (devctl in IOMANX's numbering): device name, command, argument and its
   length, reply buffer and its length. */
extern s32 ioman_31(const char *name, s32 command, void *arg, u32 arg_size, void *buffer, u32 buffer_size);
extern s32 sceCdSeek(u32 lsn);
extern s32 sceCdStandby(void);
extern s32 sceCdStop(void);
extern s32 sceCdPause(void);

extern void func_02760(u32 *data, s32 size, s32 *reply);
extern void func_02A10(void *request, s32 size, u8 *reply, s32 arg3);

extern s32 func_03890(void);

/* 0x03890, N command 14: drive ready test. 2 when the status register 0xBF402005 & 0xC0
   is 0x40, sceCdSC(-3) returns 0, sceCdSC(-12) returns non-zero and the disc type is not
   1..4; otherwise 6. */
s32 func_03890(void)
{
    s32 param;
    s32 type;  /* an int, not a u8: a u8 local loads straight into s1 without retail's andi */

    type = *(volatile u8 *)0xBF40200F;
    if ((*(volatile u8 *)0xBF402005 & 0xC0) == 0x40 && sceCdSC(-3, &param) == 0
        && sceCdSC(-0xC, &param) != 0 && !(type >= 1 && type <= 4))
        return 2;
    if (cdvd_debug > 0)
        printf("Drive Not Ready\n");
    return 6;
}

s32 ncmd_busy;                             /* @0x514c ncmd_busy */
s32 ncmd_reply[0x10];                      /* @0x5620 ncmd_reply: reply buffer of server 0x80000595 */
extern u8 *D_05358;                        /* @0x5358 D_05358 */

/* 0x03938: RPC server 0x80000595, the "N" commands (those that move the drive). The
   function number is also handed to CDVDMAN (sceCdSC -10) for the duration of the command
   and cleared (0) afterwards. "is_dvd" is 1 when the drive reports media type 0x14 at
   0xBF40200F. Commands: 1 and 19 read (func_01BE8; 19 with fixed arguments), 15 func_02760,
   2 func_02A10, 4 func_032A8, 5 seek to request word 0 (then sceCdSync(6)), 6 standby and
   7 stop (each then sceCdSync(4)), 8 pause (then sceCdSync(6)), 9 and 10 the streaming
   device "cdrom_stm0:" (devctl 0x4396 / 0x4398 with the request; a 4-byte reply, 0 on
   failure), 12 sceCdApplyNCmd, 13 func_0091C, 14 the drive-ready test func_03890. The
   reply word 0 is the result; unknown numbers give 0.
   Matched (forty-seventh pass): case 19 reads the word at +0xa0 into a variable of its
   own before the call; then retail's order (the load first, the constant 1 of the fifth
   argument in a register, `sltu` against it) comes out. Written in the argument list,
   the 1 was stored first and compared as an immediate (`sltiu`), 7 words. */
s32 *func_03938(s32 fno, void *data, s32 size)
{
    s32 param;
    s32 is_dvd;

    if (cdvd_debug > 0)
        printf("sce_cdvd N cmd start %d\n", fno);
    ncmd_busy = 1;
    sceCdSC(-0xA, &fno);
    is_dvd = *(volatile u8 *)0xBF40200F == 0x14;
    switch (fno) {
    case 1:
        func_01BE8(data, size, ncmd_reply, is_dvd, sceCdSC(-4, &param) == 0, 0);
        break;
    case 19: {
        u32 field = *(u32 *)(D_05358 + 0xA0);  /* read before the call: see above */

        func_01BE8(data, size, ncmd_reply, is_dvd, 1, field == 0);
        break;
    }
    case 15:
        func_02760(data, size, ncmd_reply);
        break;
    case 2:
        func_02A10(data, size, ncmd_reply, 0);
        break;
    case 10:
        if (ioman_31("cdrom_stm0:", 0x4398, data, size, ncmd_reply, 4) < 0)
            ncmd_reply[0] = 0;
        break;
    case 4:
        func_032A8(data, size, ncmd_reply);
        break;
    case 5:
        if (cdvd_debug > 0)
            printf("Call Seek lsn= %d\n", *(s32 *)data);
        ncmd_reply[0] = sceCdSeek(*(s32 *)data);
        if (cdvd_debug > 0)
            printf("Call Seek end\n");
        sceCdSync(6);
        break;
    case 6:
        if (cdvd_debug > 0)
            printf("Call Standby\n");
        ncmd_reply[0] = sceCdStandby();
        sceCdSync(4);
        if (cdvd_debug > 0)
            printf("Call Standby called\n");
        break;
    case 7:
        if (cdvd_debug > 0)
            printf("Call Stop\n");
        ncmd_reply[0] = sceCdStop();
        sceCdSync(4);
        break;
    case 8:
        if (cdvd_debug > 0)
            printf("Call Pause\n");
        ncmd_reply[0] = sceCdPause();
        sceCdSync(6);
        break;
    case 12:
        func_03750(data, size, ncmd_reply);
        break;
    case 13:
        func_0091C(data, size, ncmd_reply);
        break;
    case 9:
        if (ioman_31("cdrom_stm0:", 0x4396, data, size, ncmd_reply, 4) < 0)
            ncmd_reply[0] = 0;
        break;
    case 14:
        ncmd_reply[0] = func_03890();
        break;
#ifdef DNAS280
    case 17:
        ncmd_read_disk_id(data, size, ncmd_reply);
        break;
#endif
    default:
        if (cdvd_debug > 0)
            printf("sce_cdvd no block IO :unrecognized code %x\n", fno);
        ncmd_reply[0] = 0;
        break;
    }
    param = 0;
    sceCdSC(-0xA, &param);
    ncmd_busy = 0;
    if (cdvd_debug > 0)
        printf("sce_cdvd N cmd end\n");
    return ncmd_reply;
}

/* 0x03d14: RPC server 0x80000593, the "S" commands. Function number fno; the request
   data and its size go to the handler, which writes the reply into scmd_reply. Unknown
   numbers get a reply word of 0. scmd_busy is 1 while a command runs. */
s32 *func_03D14(s32 fno, void *data, s32 size)
{
    if (cdvd_debug > 0)
        printf("sce_cdvd S cmd start %d\n", fno);
    scmd_busy = 1;
    switch (fno) {
    case 3:
        func_03408(data, size, scmd_reply);
        break;
    case 1:
        func_03674(data, size, scmd_reply);
        break;
    case 4:
        func_03790(data, size, scmd_reply);
        break;
    case 5:
        func_037B8(data, size, scmd_reply);
        break;
    case 6:
        func_03458(data, size, scmd_reply);
        break;
    case 26:
        func_034C0(data, size, scmd_reply);
        break;
#ifdef DNAS280
    case 36:
        scmd_read_guid(data, size, scmd_reply);
        break;
    case 38:
        scmd_read_model_id(data, size, scmd_reply);
        break;
#endif
    case 11:
        func_036D8(data, size, (u8 *)scmd_reply);
        break;
    case 12:
        func_03430(data, size, scmd_reply);
        break;
    case 22:
        func_00708(data, size, scmd_reply);
        break;
    case 34:
        func_03528(data, size, scmd_reply);
        break;
    case 35:
        func_03570(data, size, scmd_reply);
        break;
    case 21:
        func_03600(data, size, scmd_reply);
        break;
    case 33:
        func_0359C(data, size, scmd_reply);
        break;
    case 37:
        func_0382C(data, size, scmd_reply);
        break;
    case 39:
        func_03860(data, size, scmd_reply);
        break;
    default:
        if (cdvd_debug > 0)
            printf("sce_cdvd block IO :unrecognized code 0x%02x\n", fno);
        scmd_reply[0] = 0;
        break;
    }
    if (cdvd_debug > 0)
        printf("sce_cdvd S cmd end\n");
    scmd_busy = 0;
    return scmd_reply;
}

extern s32 sceCdSC(s32 code, s32 *param);
extern s32 ClearEventFlag(s32 flag, u32 bits);
extern s32 sceSifSendCmd(u32 command, void *packet, s32 packet_size, void *src, void *dest, s32 size);
extern s32 sceSifDmaStat(s32 id);
extern s32 DelayThread(s32 usec);
extern s32 GetThreadId(void);
extern void sceSifSetRpcQueue(void *queue, s32 thread);
extern void sceSifRegisterRpc(void *serve, u32 id, void *(*function)(), void *buffer,
                              void *cancel, void *cancel_buffer, void *queue);
extern void sceSifRpcLoop(void *queue);
extern void ExitDeleteThread(void);


s32 callback_event;                        /* @0x5340 callback_event */
extern s32 callback_disabled;              /* @0x5144 callback_disabled */
extern s32 callback_stop;                  /* @0x5148 callback_stop */

/* 0x03fa0: the call-back thread. It takes CDVDMAN's event flag (sceCdSC -11) and waits
   for mask 4 of it. In CDVDMAN that mask is set only by the interrupt handler
   (func_04034) on the power-off interrupt (bit 2 of 0xbf402008), together with 0x10 and
   before the sceCdPOffCallback function is called; a command end sets 0x29 instead
   (twenty-second pass, from CDVDMAN's disassembly; earlier passes said "a command
   ended", which was wrong). Unless call-backs are disabled it then sends SIF command
   0x80000012 (a 16-byte packet, nothing else) to the EE, retrying every 500 us while no
   slot is free, and waits until the transfer is done. It ends when callback_stop is set. */
void func_03FA0(void)
{
    u32 packet[4];
    s32 param;
    u32 bits;
    s32 id;

    callback_event = sceCdSC(-0xB, &param);
    for (;;) {
        ClearEventFlag(callback_event, ~4);
        WaitEventFlag(callback_event, 4, 0, &bits);
        if (callback_stop != 0)
            return;
        if (callback_disabled == 0) {
            while ((id = sceSifSendCmd(0x80000012, packet, 0x10, 0, 0, 0)) == 0)
                DelayThread(500);
            while (sceSifDmaStat(id) >= 0)
                ;
        }
    }
}

u8 queue_a[0x18];                          /* @0x5400 queue_a */
u8 queue_b[0x18];                          /* @0x5418 queue_b */
u8 queue_c[0x18];                          /* @0x5430 queue_c */
u8 serve_592[0x48];                        /* @0x5448 serve_592 */
u8 serve_597[0x48];                        /* @0x5490 serve_597 */
u8 serve_595[0x48];                        /* @0x54d8 serve_595 */
u8 serve_59a[0x48];                        /* @0x5520 serve_59a */
u8 serve_59c[0x48];                        /* @0x5568 serve_59c */
u8 serve_593[0x48];                        /* @0x55b0 serve_593 */
extern u8 buffer_593[];                    /* @0x5a68 buffer_593 */
extern u8 buffer_595[];                    /* @0x5e78 buffer_595 */
extern u8 buffer_592[];                    /* @0x6278 buffer_592 */
extern u8 buffer_597[];                    /* @0x6288 buffer_597 */
extern u8 buffer_59a[];                    /* @0x63b8 buffer_59a */

/* 0x04070: RPC thread for servers 0x80000592 (func_0063C), 0x8000059A (func_030D8) and
   0x80000593 (the S commands, func_03D14). */
s32 func_04070(void)
{
    sceSifSetRpcQueue(queue_b, GetThreadId());
    sceSifRegisterRpc(serve_592, 0x80000592, func_0063C, buffer_592, 0, 0, queue_b);
    sceSifRegisterRpc(serve_59a, 0x8000059A, func_030D8, buffer_59a, 0, 0, queue_b);
    sceSifRegisterRpc(serve_593, 0x80000593, (void *(*)())func_03D14, buffer_593, 0, 0, queue_b);
    sceSifRpcLoop(queue_b);
    ExitDeleteThread();
    return 0;
}

/* 0x04148: RPC thread for server 0x8000059C, served by the same function and buffer as
   0x8000059A (func_030D8). */
s32 func_04148(void)
{
    sceSifSetRpcQueue(queue_c, GetThreadId());
    sceSifRegisterRpc(serve_59c, 0x8000059C, func_030D8, buffer_59a, 0, 0, queue_c);
    sceSifRpcLoop(queue_c);
    ExitDeleteThread();
    return 0;
}

/* 0x041c0: RPC thread for servers 0x80000597 (func_00754) and 0x80000595 (the N
   commands, func_03938). */
s32 func_041C0(void)
{
    sceSifSetRpcQueue(queue_a, GetThreadId());
    sceSifRegisterRpc(serve_597, 0x80000597, func_00754, buffer_597, 0, 0, queue_a);
    sceSifRegisterRpc(serve_595, 0x80000595, (void *(*)())func_03938, buffer_595, 0, 0, queue_a);
    sceSifRpcLoop(queue_a);
    ExitDeleteThread();
    return 0;
}