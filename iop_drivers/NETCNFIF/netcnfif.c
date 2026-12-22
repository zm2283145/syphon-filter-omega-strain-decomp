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

void *rpc_dispatch(int fno, void *buf, int size);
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

/* NETCNF's types (names as Sony's netcnf.h; only the fields this module uses). */
typedef struct sceNetCnfList { int type; int stat; char sys_name[256]; char usr_name[256]; } sceNetCnfList_t;
typedef struct sceNetCnfInterface {
    int type;
    u8 *vendor, *product, *location;
    u8 dhcp;
    u8 *dhcp_host_name;
    u8 dhcp_host_name_null_terminated, dhcp_release_on_stop;
    u8 *address, *netmask, *chat_additional;
    int redial_count, redial_interval;
    u8 *outside_number, *outside_delay;
    u8 *phone_numbers[10];
    u8 pad1[0x12e - 0x60];
    u8 pppoe;                           /* 0x12e */
} sceNetCnfInterface_t;
typedef struct sceNetCnfPair {
    struct sceNetCnfPair *forw, *back;
    u8 *display_name, *attach_ifc, *attach_dev;
    sceNetCnfInterface_t *ifc, *dev;
} sceNetCnfPair_t;
typedef struct sceNetCnfRoot { sceNetCnfPair_t *pair_head, *pair_tail; } sceNetCnfRoot_t;
typedef struct sceNetCnfEnv {
    char *dir_name, *arg_fname;
    void *mem_base, *mem_ptr, *mem_last;
    int req;
    sceNetCnfRoot_t *root;
} sceNetCnfEnv_t;
typedef struct sceNetCnfCallback {
    int type;
    int (*open)(const char *, const char *, int, int, int *);
    int (*read)(int, const char *, const char *, void *, int, int);
    int (*close)(int);
} sceNetCnfCallback_t;

/* The RPC argument block (Sony's sceNetcnfifArg). */
typedef struct sceNetcnfifArg {
    int data, f_no_decode, type, addr;
    char fname[256], usr_name[256], new_usr_name[256];
} sceNetcnfifArg_t;
typedef struct sceNetcnfifList { int type; int stat; char sys_name[256]; char usr_name[256]; int padding[14]; } sceNetcnfifList_t;

extern void *AllocSysMemory(int, int, void *);
extern int sceNetCnfGetCount(char *, int);
extern int sceNetCnfGetList(char *, int, sceNetCnfList_t *);
extern int sceNetCnfLoadEntry(char *, int, char *, sceNetCnfEnv_t *);
extern int sceNetCnfAddEntry(char *, int, char *, sceNetCnfEnv_t *);
extern int sceNetCnfEditEntry(char *, int, char *, char *, sceNetCnfEnv_t *);
extern int sceNetCnfDeleteEntry(char *, int, char *);
extern int sceNetCnfSetLatestEntry(char *, int, char *);
extern int sceNetCnfDeleteAll(char *);
extern int sceNetCnfCheckCapacity(char *);
extern int sceNetCnfConvA2S(char *, char *, int);
extern int sceNetCnfCheckSpecialProvider(char *, int, char *, sceNetCnfEnv_t *);
extern void sceNetCnfSetCallback(sceNetCnfCallback_t *);

extern sceNetCnfEnv_t env;              /* @0x3450 env */
extern char ifdata[0x1340];             /* @0x3cc0 ifdata: the sceNetcnfifData exchanged with the EE */
extern char at_buf[0x100];              /* @0x5000 at_buf */

void env_init(sceNetCnfEnv_t *e, void *mem, int size, int f_no_decode);  /* @0x00e60 env_init */
void data_init(void *data);             /* @0x00b70 data_init */
int env_to_data(void *data, sceNetCnfEnv_t *e, int type);   /* @0x016c8 env_to_data */
int data_to_env(sceNetCnfEnv_t *e, void *data, int type);   /* @0x02284 data_to_env */
int ee_callback_open(const char *, const char *, int, int, int *);      /* @0x02464 ee_callback_open */
int ee_callback_read(int, const char *, const char *, void *, int, int); /* @0x02558 ee_callback_read */
u32 send_to_ee(void *src, void *dest, int size);
int dma_busy(u32 id);
void bind_ee(void);
u32 ee_callback_close(u32 fd);

/* NOT MATCHED (thirteenth network pass): 2 words differ, both assembler output in case 101
 * (ALLOC_WORKAREA), everything else (jump table, register use, block order) is retail's:
 * retail has no load-delay nop between `lw v0,0(s2)` and the `heap_size` store, and retail's
 * assembler moved the store half (`sw v0,%lo(heap_mem)(at)`) into CpuResumeIntr's delay slot.
 * iop-as here inserts the nop and never fills a delay slot with half of a $at macro (tried with
 * -G0/-G8, -O0..-O2, data defined or extern). Same family as send_to_ee below. With those two
 * words removed every later word lines up. An unverified reading until it matches. */
/* RPC server 0x80001101 (SCE_NETCNFIF_INTERFACE): fno as Sony's netcnfif.h; the buffer is a
 * sceNetcnfifArg, the result goes back in its first word. Names of the helpers are readings. */
/* @0x003c0 rpc_dispatch */
void *rpc_dispatch(int fno, void *buf, int size)
{
    sceNetcnfifArg_t *a = buf;
    sceNetCnfCallback_t cb;
    sceNetCnfList_t *list;
    sceNetcnfifList_t *out;
    sceNetCnfInterface_t *ifc;
    int r = 0;
    int s, i, n;
    u32 id;

    switch (fno) {
    case 0:     /* SCE_NETCNFIF_GET_COUNT */
        r = sceNetCnfGetCount(a->fname, a->type);
        break;
    case 1:     /* SCE_NETCNFIF_GET_LIST */
        r = sceNetCnfGetCount(a->fname, a->type);
        if (r < 0)
            break;
        CpuSuspendIntr(&s);
        list = AllocSysMemory(0, r * sizeof(sceNetCnfList_t), 0);
        if (list == 0) {
            CpuResumeIntr(s);
            r = -2;
            break;
        }
        out = AllocSysMemory(0, a->data * sizeof(sceNetcnfifList_t), 0);
        if (out == 0) {
            FreeSysMemory(list);
            CpuResumeIntr(s);
            r = -2;
            break;
        }
        CpuResumeIntr(s);
        r = sceNetCnfGetList(a->fname, a->type, list);
        if (r < 0) {
            /* the clean-up written out twice: gcc merges the tails, and only this copy keeps
             * &s in a register (s5), as retail does */
            CpuSuspendIntr(&s);
            FreeSysMemory(list);
            FreeSysMemory(out);
            CpuResumeIntr(s);
            break;
        }
        for (i = 0; i < a->data; i++) {
            if (i >= r)
                break;
            *(sceNetCnfList_t *)&out[i] = list[i];
        }
        id = send_to_ee(out, (void *)a->addr, a->data * sizeof(sceNetcnfifList_t));
        while (dma_busy(id))
            ;
        CpuSuspendIntr(&s);
        FreeSysMemory(list);
        FreeSysMemory(out);
        CpuResumeIntr(s);
        break;
    case 2:     /* SCE_NETCNFIF_LOAD_ENTRY */
        env_init(&env, heap_mem, heap_size, a->f_no_decode);
        r = sceNetCnfLoadEntry(a->fname, a->type, a->usr_name, &env);
        if (r < 0)
            break;
        data_init(ifdata);
        r = env_to_data(ifdata, &env, a->type);
        if (r < 0)
            break;
        id = send_to_ee(ifdata, (void *)a->addr, 0x1340);
        while (dma_busy(id))
            ;
        break;
    case 3:     /* SCE_NETCNFIF_ADD_ENTRY */
        env_init(&env, heap_mem, heap_size, a->f_no_decode);
        r = data_to_env(&env, ifdata, a->type);
        if (r < 0)
            break;
        r = sceNetCnfAddEntry(a->fname, a->type, a->usr_name, &env);
        break;
    case 4:     /* SCE_NETCNFIF_EDIT_ENTRY */
        env_init(&env, heap_mem, heap_size, a->f_no_decode);
        r = sceNetCnfLoadEntry(a->fname, a->type, a->usr_name, &env);
        if (r < 0)
            break;
        env.mem_base = env.mem_ptr = (void *)(((int)env.mem_ptr + 3) & ~3);
        r = data_to_env(&env, ifdata, a->type);
        if (r < 0)
            break;
        r = sceNetCnfEditEntry(a->fname, a->type, a->usr_name, a->new_usr_name, &env);
        break;
    case 5:     /* SCE_NETCNFIF_DELETE_ENTRY */
        r = sceNetCnfDeleteEntry(a->fname, a->type, a->usr_name);
        break;
    case 6:     /* SCE_NETCNFIF_SET_LATEST_ENTRY */
        r = sceNetCnfSetLatestEntry(a->fname, a->type, a->usr_name);
        break;
    case 7:     /* SCE_NETCNFIF_DELETE_ALL */
        r = sceNetCnfDeleteAll(a->fname);
        break;
    case 8:     /* SCE_NETCNFIF_CHECK_CAPACITY */
        r = sceNetCnfCheckCapacity(a->fname);
        break;
    case 9:     /* SCE_NETCNFIF_CHECK_ADDITIONAL_AT */
        r = sceNetCnfConvA2S(a->fname, at_buf, 0x100);
        break;
    case 10:    /* SCE_NETCNFIF_CHECK_SPECIAL_PROVIDER */
        env_init(&env, heap_mem, heap_size, a->f_no_decode);
        r = sceNetCnfCheckSpecialProvider(a->fname, a->type, a->usr_name, &env);
        break;
    case 100:   /* SCE_NETCNFIF_GET_ADDR */
        a->addr = (int)ifdata;
        break;
    case 11:    /* SCE_NETCNFIF_CALLBACK */
        cb.type = a->type;
        cb.open = ee_callback_open;
        cb.read = ee_callback_read;
        cb.close = (int (*)(int))ee_callback_close;
        bind_ee();
        sceNetCnfSetCallback(&cb);
        break;
    case 15:    /* SCE_NETCNFIF_CALLBACK_END */
        sceNetCnfSetCallback(0);
        break;
    case 101:   /* SCE_NETCNFIF_ALLOC_WORKAREA */
        if (heap_mem != 0)
            break;
        heap_size = a->data;
        CpuSuspendIntr(&s);
        heap_mem = AllocSysMemory(0, heap_size, 0);
        CpuResumeIntr(s);
        if (heap_mem == 0)
            r = -2;
        break;
    case 102:   /* SCE_NETCNFIF_FREE_WORKAREA */
        if (heap_mem != 0) {
            CpuSuspendIntr(&s);
            FreeSysMemory(heap_mem);
            CpuResumeIntr(s);
        }
        heap_size = 0;
        heap_mem = 0;
        break;
    case 103:   /* SCE_NETCNFIF_SET_ENV */
        env_init(&env, heap_mem, heap_size, a->f_no_decode);
        r = data_to_env(&env, ifdata, a->type);
        if (r < 0)
            break;
        if (env.root != 0 && env.root->pair_head != 0 && (ifc = env.root->pair_head->ifc) != 0) {
            n = 0;
            /* redial_count = (phone numbers set among the first three) - 1; the redundant
             * `i >= 0` is in retail (bltz) */
            for (i = 0; i < 10; i++)
                if (ifc->phone_numbers[i] != 0 && i < 3 && i >= 0)
                    n++;
            env.root->pair_head->ifc->redial_count = n - 1;
            if (env.root->pair_head->ifc->pppoe != 1 && env.root->pair_head->ifc->type != 2)
                env.root->pair_head->ifc->type = env.root->pair_head->dev->type;
        }
        a->addr = (int)&env;
        break;
    }
    a->data = r;
    return buf;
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
