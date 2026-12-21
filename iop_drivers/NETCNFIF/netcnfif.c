/* NETCNFIF: module "Netcnf_Interface" version 1.21 (0x115), the IOP side of the EE's
 * sceNetcnfif* calls: an RPC server (0x80001101) that runs NETCNF's configuration functions
 * for the EE, plus an RPC client back to the EE for NETCNF's file call-backs.
 * Hand-written source, matched against the game's NETCNFIF.IRX; see iop_drivers/NETWORK_STATUS.md.
 * Toolchain: IOP GCC 2.8.1 cc1 -O2 -G0, iop-as (see NETWORK_STATUS.md for what is settled).
 * Sony's SDK 3.0.3 has a newer netcnfif (2.30) whose netcnfif.c has the same start-up shape;
 * nothing here is taken from it unless it matched the game's bytes.
 * Functions not marked otherwise are unverified readings until verify_net.sh reports them.
 */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

struct ThreadParam { u32 attr; u32 option; void (*thread)(void *); int stacksize; int priority; };
typedef struct { void *src; void *dest; int size; int attr; } SifDmaTransfer_t;

extern int printf(const char *, ...);
extern int look_ctype_table(char);
extern int strcmp(const char *, const char *);
extern int strncmp(const char *, const char *, unsigned int);
extern char *strcpy(char *, const char *);
extern long strtol(const char *, char **, int);
extern void *memset(void *, int, unsigned int);
extern int CpuSuspendIntr(int *);
extern int CpuResumeIntr(int);
extern int RegisterLibraryEntries(void *);
extern int ReleaseLibraryEntries(void *);
extern int CreateThread(struct ThreadParam *);
extern int DeleteThread(int);
extern int StartThread(int, void *);
extern int TerminateThread(int);
extern int GetThreadId(void);
extern int FreeSysMemory(void *);
extern void sceSifInitRpc(int);
extern void sceSifSetRpcQueue(void *, int);
extern void sceSifRegisterRpc(void *, int, void *(*)(int, void *, int), void *, void *, void *, void *);
extern void sceSifRpcLoop(void *);
extern void *sceSifRemoveRpc(void *, void *);
extern void *sceSifRemoveRpcQueue(void *);
extern int sceSifBindRpc(void *, int, int);
extern int sceSifCheckStatRpc(void *);
extern int sceSifCallRpc(void *, int, int, void *, int, void *, int, void *, void *);
extern u32 sceSifSetDma(SifDmaTransfer_t *, int);
extern int sceSifDmaStat(u32);

#define isdigit(c) (look_ctype_table(c) & 4)

/* Data, placed at the retail addresses by the linked check. */
extern char netcnfif_library[];         /* @0x390 netcnfif_library */
extern void *heap_mem;                  /* @0x3430 heap_mem */
extern int heap_size;                   /* @0x3434 heap_size */
extern int rpc_tid;                     /* @0x3440 rpc_tid */
extern int intr_state;                  /* @0x3444 intr_state */
extern char rpc_buffer[0x1000];         /* @0x5100 rpc_buffer */
extern char rpc_server[0x48];           /* @0x6100 rpc_server */
extern char rpc_queue[0x18];            /* @0x6148 rpc_queue */
extern int dma_intr_state;              /* @0x6410 dma_intr_state */
extern char ee_client[0x24];            /* @0x6420 ee_client */
extern void *ee_client_server;          /* @0x6444 ee_client_server: the client's server field */
extern u32 ee_buffer[0x402];            /* @0x6448 ee_buffer */

void *rpc_dispatch(int fno, void *buf, int size);  /* @0x3c0 rpc_dispatch (not written yet) */
void netcnfif_cleanup(void);

/* @0x00000 usage */
void usage(void)
{
    printf("Usage: netcnfif <option>\n");
    printf("    <option>:\n");
    printf("    thpri=<digit>     - set thread priority\n");
    printf("    thstack=<digit>KB - set thread stack size(Kbyte)\n");
    printf("    thstack=<digit>   - set thread stack size(byte)\n");
    printf("    -help             - print usage\n");
}

/* @0x00a7c rpc_thread: registers the RPC server 0x80001101 and serves it */
void rpc_thread(void *arg)
{
    sceSifInitRpc(0);
    sceSifSetRpcQueue(rpc_queue, GetThreadId());
    sceSifRegisterRpc(rpc_server, 0x80001101, rpc_dispatch, rpc_buffer, 0, 0, rpc_queue);
    sceSifRpcLoop(rpc_queue);
}

/* Shapes the bytes decided: the usage call sits inside the loop, in the last else (the label
 * there is where every bad option jumps, so retail has one usage call in the middle of the
 * loop; with the label after the function's return the block moves to the end), and the
 * thread start is the if-branch (`rpc_tid > 0`), the clean-up after it. */
/* @0x00064 module_start: thpri= (9..123, default 123), thstack= (default 0x2000, "KB" suffix). */
int module_start(int argc, char **argv)
{
    struct ThreadParam th;
    int thpri = 0x7b;
    int thstack = 0x2000;
    char *p;
    int r;

    for (--argc, ++argv; argc > 0; --argc, ++argv) {
        if (strncmp("thpri=", *argv, 6) == 0) {
            p = *argv + 6;
            if (!isdigit(*p))
                goto bad_usage;
            thpri = strtol(p, 0, 10);
            if (thpri < 9 || thpri > 123)
                goto bad_usage;
            for (; *p != 0 && isdigit(*p); p++)
                ;
            if (*p != 0)
                goto bad_usage;
        } else if (strncmp("thstack=", *argv, 8) == 0) {
            p = *argv + 8;
            if (!isdigit(*p))
                goto bad_usage;
            thstack = strtol(p, 0, 10);
            for (; *p != 0 && isdigit(*p); p++)
                ;
            if (strcmp(p, "KB") == 0)
                thstack <<= 10;
            else if (*p != 0)
                goto bad_usage;
        } else if (strncmp("-help", *argv, 5) == 0) {
            goto bad_usage;     /* -help: same as an unknown option (no test of the result in retail) */
        } else {
bad_usage:
            usage();
            return 1;
        }
    }
    CpuSuspendIntr(&intr_state);
    r = RegisterLibraryEntries(netcnfif_library);
    CpuResumeIntr(intr_state);
    if (r != 0)
        return 1;
    th.attr = 0x2000000;
    th.thread = rpc_thread;
    th.priority = thpri;
    th.stacksize = thstack;
    th.option = 0;
    rpc_tid = CreateThread(&th);
    if (rpc_tid > 0) {
        StartThread(rpc_tid, 0);
        return 2;
    }
    CpuSuspendIntr(&intr_state);
    ReleaseLibraryEntries(netcnfif_library);
    CpuResumeIntr(intr_state);
    return 1;
}

/* @0x002ec module_stop */
int module_stop(int argc, char **argv)
{
    netcnfif_cleanup();
    TerminateThread(rpc_tid);
    DeleteThread(rpc_tid);
    CpuSuspendIntr(&intr_state);
    ReleaseLibraryEntries(netcnfif_library);
    CpuResumeIntr(intr_state);
    return 1;
}

/* @0x0035c _start */
int _start(int argc, char **argv)
{
    if (argc >= 0)
        return module_start(argc, argv);
    return module_stop(-argc, argv);
}

/* @0x003b8 netcnfif_nop: all four exports of the "netcnfif" library */
void netcnfif_nop(void)
{
}

/* @0x00af4 netcnfif_cleanup: frees the work memory and removes the RPC server */
void netcnfif_cleanup(void)
{
    int s;

    if (heap_mem != 0) {
        CpuSuspendIntr(&s);
        FreeSysMemory(heap_mem);
        CpuResumeIntr(s);
        heap_size = 0;
        heap_mem = 0;
    }
    sceSifRemoveRpc(rpc_server, rpc_queue);
    sceSifRemoveRpcQueue(rpc_queue);
}

/* @0x017dc is_nonzero_address: 1 when the string has a character other than '.' and '0'. */
int is_nonzero_address(char *s)
{
    int r = 0;

    for (; *s != 0; s++)
        if (*s != '.' && *s != '0')
            r = 1;
    return r;
}

/* NOT MATCHED note for send_to_ee: in retail the assembler moved the %lo half of the
 * CpuSuspendIntr argument into the call's delay slot; here it does not (the loop label sits on
 * that address load). */
/* NOT MATCHED (verify_net.sh, 2026-12-20): 16 words differ; an unverified reading. */
/* @0x02340 send_to_ee: one SIF DMA to the EE, size rounded up to 64 bytes; retried until queued. */
u32 send_to_ee(void *src, void *dest, int size)
{
    SifDmaTransfer_t dma;
    u32 id;

    dma.src = src;
    dma.dest = dest;
    dma.size = size & ~0x3f;
    if (size & 0x3f)
        dma.size += 0x40;
    dma.attr = 0;
    do {
        CpuSuspendIntr(&dma_intr_state);
        id = sceSifSetDma(&dma, 1);
        CpuResumeIntr(dma_intr_state);
    } while (id == 0);
    return id;
}

/* @0x023b4 dma_busy: 1 while the transfer is still queued or running */
int dma_busy(u32 id)
{
    return sceSifDmaStat(id) >= 0;
}

/* NOT MATCHED (verify_net.sh, 2026-12-20): 1 words differ; an unverified reading. */
/* @0x023e0 bind_ee: binds the client for NETCNF's file call-backs to the EE's server 0x80001101
 * (the EE side made by sceNetcnfifCreateMc2Thread); waits until the EE has registered it. */
void bind_ee(void)
{
    int i;

    for (;;) {
        if (sceSifBindRpc(ee_client, 0x80001101, 0) < 0)
            for (;;)
                ;
        while (sceSifCheckStatRpc(ee_client) != 0)
            ;
        if (ee_client_server != 0)
            break;
        i = 0xffff;
        while (i-- != 0)
            ;
    }
}

/* @0x02684 ee_callback_close: NETCNF's close call-back, sent to the EE as RPC function 14
 * (SCE_NETCNFIF_CALLBACK_CLOSE in Sony's netcnfif.h) with the file handle; the EE's reply word,
 * or -1 when the call fails. */
u32 ee_callback_close(u32 fd)
{
    ee_buffer[0] = fd;
    if (sceSifCallRpc(ee_client, 14, 0, ee_buffer, 0x40, ee_buffer, 0x40, 0, 0) < 0)
        return -1;
    return ee_buffer[0];
}
