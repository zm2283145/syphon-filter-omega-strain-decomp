/* LIBNETB: module "Libnet" version 1.20 (0x114 = 1.20 in Sony's major << 8 | minor form),
 * "libnetb version: 1.10.0000", SCEA's libnetb (built 8 Sep 2003 in scert_150): the IOP
 * end of the EE's socket library. An MSIFRPC server (0x80001201) runs the sceInet* and
 * sceInetCtl* calls for the EE; ids 100 and up are SCEA's own asynchronous send/receive
 * threads (libnetb_ex.c, the module's second source file).
 * Retail is two source files: libnetb.c (0x0000-0x0b3c, this file) and libnetb_ex.c
 * (0x0b40 on; its rcsid strings name /projects/rtime/CVS/libnetb/src/iop/libnetb_ex.c v1.26
 * and libnetb_ex.h v1.6). libnetb.c is a fork of Sony's libnet.c: Sony's 3.0.3 libnet.c (a
 * newer version, read-only in D:/usr/local/sce) has the same dispatch and event code, and
 * its names are used here for what matches it. Nothing is taken as matched unless the
 * linked check says so; see iop_drivers/NETWORK_STATUS.md.
 * Toolchain: IOP GCC 2.8.1 cc1 -O2 -G8 (gp 0xdc60), iop-as (see NETWORK_STATUS.md).
 */
/* @unit libnetb_ex.c */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

struct ThreadParam { u32 attr; u32 option; int (*thread)(void); int stacksize; int priority; };
struct SemaParam { u32 attr; u32 option; int initCount; int maxCount; };
typedef struct { char opaque[0x18]; } sceSifMServeEntry;
/* inetctl's event-handler record (sceInetCtlEventHandlers_t): list links, then the
 * function. */
typedef struct sceInetCtlEventHandlers {
    struct sceInetCtlEventHandlers *forw, *back;
    void (*func)(int id, int type);
    int pad;
} sceInetCtlEventHandlers_t;

/* inet and inetctl exports by number (Sony's 3.0.3 inet.ilb / inetctl.ilb names). */
#define sceInetName2Address inet_4
#define sceInetAddress2String inet_5
#define sceInetCreate inet_6
#define sceInetOpen inet_7
#define sceInetClose inet_8
#define sceInetRecv inet_9
#define sceInetSend inet_10
#define sceInetAbort inet_11
#define sceInetRecvFrom inet_12
#define sceInetSendTo inet_13
#define sceInetAddress2Name inet_14
#define sceInetControl inet_15
#define sceInetPoll inet_16
#define sceInetGetInterfaceList inet_24
#define sceInetInterfaceControl inet_25
#define sceInetGetRoutingTable inet_27
#define sceInetGetNameServers inet_30
#define sceInetChangeThreadPriority inet_36
#define sceInetGetLog inet_38
#define sceInetAbortLog inet_41
#define sceInetCtlSetConfiguration inetctl_4
#define sceInetCtlUpInterface inetctl_5
#define sceInetCtlDownInterface inetctl_6
#define sceInetCtlSetAutoMode inetctl_7
#define sceInetCtlRegisterEventHandler inetctl_8
#define sceInetCtlUnregisterEventHandler inetctl_9
#define sceInetCtlGetState inetctl_10

extern int sceInetName2Address(int flags, void *paddr, const char *name, int ms, int nretry,
                               int abort_id);
extern int sceInetAddress2String(char *buf, int len, void *paddr);
extern int sceInetCreate(void *param);
extern int sceInetOpen(int cid, int ms);
extern int sceInetClose(int cid, int ms);
extern int sceInetRecv(int cid, void *ptr, int count, int *pflags, int ms);
extern int sceInetSend(int cid, void *ptr, int count, int *pflags, int ms);
extern int sceInetAbort(int cid, int flags);
extern int sceInetRecvFrom(int cid, void *ptr, int count, int *pflags, void *remote_adr,
                           int *premote_port, int ms);
extern int sceInetSendTo(int cid, void *ptr, int count, int *pflags, void *remote_adr,
                         int remote_port, int ms);
extern int sceInetAddress2Name(int flags, char *buf, int len, void *paddr, int ms, int nretry,
                               int abort_id);
extern int sceInetControl(int cid, int code, void *ptr, int len);
extern int sceInetPoll(void *fds, int nfds, int ms);
extern int sceInetGetInterfaceList(int *list, int n);
extern int sceInetInterfaceControl(int id, int code, void *ptr, int len);
extern int sceInetGetRoutingTable(void *p, int n);
extern int sceInetGetNameServers(void *paddr, int n);
extern int sceInetChangeThreadPriority(int prio);
extern int sceInetGetLog(char *buf, int len, int ms);
extern int sceInetAbortLog(void);
extern int sceInetCtlSetConfiguration(void *env);
extern int sceInetCtlUpInterface(int id);
extern int sceInetCtlDownInterface(int id);
extern int sceInetCtlSetAutoMode(int f_auto);
extern int sceInetCtlRegisterEventHandler(sceInetCtlEventHandlers_t *eh);
extern int sceInetCtlUnregisterEventHandler(sceInetCtlEventHandlers_t *eh);
extern int sceInetCtlGetState(int id, int *pstate);

extern int printf(const char *, ...);
extern int strcmp(const char *, const char *);
extern int strncmp(const char *, const char *, unsigned int);
extern unsigned int strlen(const char *);
extern long strtol(const char *, char **, int);
extern int CreateThread(struct ThreadParam *);
extern int StartThread(int, void *);
extern int DelayThread(int);
extern int CreateSema(struct SemaParam *);
extern int DeleteSema(int);
extern int SignalSema(int);
extern int WaitSema(int);
extern void sceSifInitRpc(int);
extern void sceSifMInitRpc(int);
extern void sceSifMEntryLoop(sceSifMServeEntry *, int, void *(*)(u32, void *, int), int);

/* libnetb_ex.c (names are readings). */
void *libnetb_ex_dispatch(u32 fno, void *buf, int size);      /* @0x00d08 libnetb_ex_dispatch */
/* Options of libnetb_ex.c: the delay between sends of the asynchronous send thread in ms
 * (10 unless -send_delay= gives another; libnetb_ex_init keeps it within 1..10) and the
 * verbose flag. */
struct libnetb_opts {
    int send_delay;
    int verbose;
};
void libnetb_ex_default_options(struct libnetb_opts *o);     /* @0x011c4 libnetb_ex_default_options */
void libnetb_ex_init(struct libnetb_opts *o);                /* @0x01134 libnetb_ex_init */
void libnetb_ex_print_delay(void);                           /* @0x011dc libnetb_ex_print_delay */

#define LIBNETB_FILE "/home/tsawyer/scert_150/libnetb/src/iop/libnetb.c"
/* A kernel call that should return KE_OK (0); otherwise the error is printed with the source
 * line (retail passes __LINE__ of its own source, written here as a number). */
#define CHECK(ret, line) \
    if ((ret) != 0) printf("# ERR # %s: %d (%d)\n", LIBNETB_FILE, line, ret)

#define sceLIBNETE_OK 0
#define sceLIBNETE_NG (-540)                /* -0x21c */
#define sceLIBNETE_CALL_CANCELLED (-544)    /* -0x220 */

#define sceLIBNET_IEV_NOTHING (-1)
#define sceLIBNET_IEV_ATTACH 0x0001
#define sceLIBNET_IEV_START 0x0004
#define sceLIBNET_IEV_DOWN 0x0100

#define sceLIBNET_F_START 1
#define sceLIBNET_F_STOP 2
#define sceLIBNET_MAX_INTERFACE 2
#define sceLIBNET_MAX_EVENT 16

/* Data (small data defined here; placed at the retail addresses by the linked check). */
struct ModuleInfo { const char *name; u16 version; };
struct ModuleInfo Module = { "Libnet", 0x114 };               /* @0x5c70 Module */
int g_fverbose = 0;                                          /* @0x5c80 g_fverbose */
struct libnetb_opts g_opts;                                  /* @0x5cc0 g_opts */
int g_if_id[sceLIBNET_MAX_INTERFACE];                        /* @0x5cc8 g_if_id */
int g_mutex;                                                 /* @0x5cd0 g_mutex */
int g_if_semaid;                                             /* @0x5cd4 g_if_semaid */
int g_wait_index;                                            /* @0x5cd8 g_wait_index */
int g_current_index;                                         /* @0x5cdc g_current_index */
int g_fevent;                                                /* @0x5ce0 g_fevent */
sceInetCtlEventHandlers_t g_ev_handlers;                     /* @0x5d00 g_ev_handlers */
int g_id[sceLIBNET_MAX_EVENT];                               /* @0x5d10 g_id */
int g_type[sceLIBNET_MAX_EVENT];                             /* @0x5d50 g_type */

/* @0x00000 LibnetInterfaceEventHandler: inetctl's event call-back: the event (interface id,
 * type) goes into a 16-entry ring under the mutex semaphore and the event semaphore is
 * signalled (it failing sets the stop flag). Sony's version uses CpuSuspendIntr instead of a
 * semaphore. */
void LibnetInterfaceEventHandler(int id, int type)
{
    int ret;

    g_fevent |= sceLIBNET_F_START;
    if (g_fverbose)
        printf("Libnet: type %d: id %d\n", type, id);
    ret = WaitSema(g_mutex);
    CHECK(ret, 92);
    g_id[g_current_index] = id;
    g_type[g_current_index] = type;
    g_current_index = (g_current_index + 1) % sceLIBNET_MAX_EVENT;
    ret = SignalSema(g_mutex);
    CHECK(ret, 99);
    ret = SignalSema(g_if_semaid);
    if (ret != 0)
        g_fevent |= sceLIBNET_F_STOP;
}

/* @0x00110 CheckInterface: a PPPoE interface (flag 0x200) takes the first free slot from 1
 * on, any other interface slot 0. */
void CheckInterface(int id)
{
    int flags;
    int i;

    sceInetInterfaceControl(id, 8, &flags, sizeof(flags));
    if (flags & 0x200) {
        for (i = 1; i < sceLIBNET_MAX_INTERFACE; i++) {
            if (g_if_id[i] == 0) {
                g_if_id[i] = id;
                break;
            }
        }
    } else {
        g_if_id[0] = id;
    }
}

/* @0x00194 SetLibnetEvent */
int SetLibnetEvent(int id)
{
    int flags;

    sceInetInterfaceControl(id, 8, &flags, sizeof(flags));
    if (flags & 0x200) {
    } else {
        if (g_if_id[0] == id)
            return sceLIBNET_IEV_ATTACH;
    }
    return sceLIBNET_IEV_NOTHING;
}

/* @0x001ec GetEvent: waits for the first event (5 tries 300 ms apart), then takes the next
 * one from the ring. */
int GetEvent(int *pid, int *ptype)
{
    int ret;
    int count = 5;

    *pid = 0;
    *ptype = 0;
    for (;;) {
        if ((g_fevent & sceLIBNET_F_START) != 0)
            break;
        if (count <= 0)
            return sceLIBNETE_CALL_CANCELLED;
        count--;
        if (g_fverbose)
            printf("Libnet: retry %d\n", count);
        DelayThread(300 * 1000);
    }
    if ((g_fevent & sceLIBNET_F_STOP) != 0) {
        *pid = -1;
        return sceLIBNETE_CALL_CANCELLED;
    }
    ret = WaitSema(g_if_semaid);
    if (ret != 0)
        return sceLIBNETE_NG;
    if (WaitSema(g_mutex) != 0)
        return sceLIBNETE_NG;
    *pid = g_id[g_wait_index];
    *ptype = g_type[g_wait_index];
    g_wait_index = (g_wait_index + 1) % sceLIBNET_MAX_EVENT;
    ret = SignalSema(g_mutex);
    if (ret != 0)
        return sceLIBNETE_NG;
    return sceLIBNETE_OK;
}

/* @0x00358 CheckEvent: inetctl event types 1 Attach, 2 Detach, 3 Start, 4 Stop, 5 Error,
 * 6 Conf, 7 NoConf, 8 Up, 9 Down (sceINETCTL_IEV_*). */
int CheckEvent(int id, int type)
{
    int ret = sceLIBNET_IEV_NOTHING;

    switch (type) {
    case 1:
        ret = SetLibnetEvent(id);
        break;
    case 6:
        CheckInterface(id);
        break;
    case 3:
        ret = sceLIBNET_IEV_START;
        break;
    case 9:
        ret = sceLIBNET_IEV_DOWN;
        break;
    case 2:
    case 5:
        if (g_if_id[0] == id)
            ret = sceLIBNET_IEV_DOWN;
        break;
    case 7:
        if (g_if_id[0] == 0)
            ret = sceLIBNET_IEV_DOWN;
        break;
    default:
        break;
    }
    return ret;
}

/* @0x003f8 LibnetDispatch: the RPC server's function (sceSifMEntryLoop, server
 * 0x80001201). The result goes back in word 0 of the buffer; the buffer layouts are in
 * NETWORK_STATUS.md (fact 45). Ids 100 and up go to libnetb_ex.c. */
void *LibnetDispatch(u32 fno, void *buf, int size)
{
    int *data = (int *)buf;

    switch (fno) {
    case 20:
        {
            const int nfds = data[0];
            const int ms = data[1];

            data[0] = sceInetPoll(&data[2], nfds, ms);
        }
        break;
    case 6:
        {
            const int flags = data[0];
            const int ms = data[1];
            const int nretry = data[2];
            const int abort_id = data[3];
            const int len = data[4];
            char *name;

            if (len <= 0)
                name = 0;
            else
                name = (char *)&data[5];
            data[0] = sceInetName2Address(flags, &data[1], name, ms, nretry, abort_id);
        }
        break;
    case 7:
        {
            const int len = data[0];
            void *addr = &data[1];

            data[0] = sceInetAddress2String((char *)&data[5], len, addr);
        }
        break;
    case 18:
        {
            const int flags = data[0];
            const int len = data[1];
            const int ms = data[2];
            const int nretry = data[3];
            void *addr = &data[4];
            const int abort_id = data[8];

            data[0] = sceInetAddress2Name(flags, (char *)&data[8], len, addr, ms, nretry,
                                          abort_id);
        }
        break;
    case 1:
        {
            void *param = &data[1];

            data[0] = sceInetCreate(param);
        }
        break;
    case 2:
        {
            const int cid = data[0];
            const int ms = data[1];

            data[0] = sceInetOpen(cid, ms);
        }
        break;
    case 3:
        {
            const int cid = data[0];
            const int ms = data[1];

            data[0] = sceInetClose(cid, ms);
        }
        break;
    case 4:
        {
            const int cid = data[0];
            const int count = data[2];
            const int ms = data[3];

            data[0] = sceInetRecv(cid, &data[2], count, &data[1], ms);
        }
        break;
    case 13:
        {
            const int cid = data[0];
            const int count = data[2];
            const int ms = data[3];

            data[0] = sceInetRecvFrom(cid, &data[7], count, &data[1], &data[2], &data[6], ms);
        }
        break;
    case 5:
        {
            const int cid = data[0];
            const int count = data[2];
            const int ms = data[3];
            int *ptr = &data[4];

            data[0] = sceInetSend(cid, ptr, count, &data[1], ms);
        }
        break;
    case 14:
        {
            const int cid = data[0];
            const int count = data[2];
            const int ms = data[3];
            const int port = data[4];
            void *addr = &data[5];
            int *ptr = &data[9];

            data[0] = sceInetSendTo(cid, ptr, count, &data[1], addr, port, ms);
        }
        break;
    case 15:
        {
            const int cid = data[0];
            const int flags = data[1];

            data[0] = sceInetAbort(cid, flags);
        }
        break;
    case 19:
        {
            const int cid = data[0];
            const int code = data[1];
            const int len = data[2];

            if (len == 0)
                data[0] = sceInetControl(cid, code, 0, 0);
            else
                data[0] = sceInetControl(cid, code, &data[3], len);
        }
        break;
    case 8:
        {
            const int n = data[0];

            data[0] = sceInetGetInterfaceList(&data[1], n);
        }
        break;
    case 9:
        {
            const int interface_id = data[0];
            const int code = data[1];
            const int len = data[2];

            if (len == 0)
                data[0] = sceInetInterfaceControl(interface_id, code, 0, 0);
            else
                data[0] = sceInetInterfaceControl(interface_id, code, &data[3], len);
        }
        break;
    case 10:
        {
            const int n = data[0];

            data[0] = sceInetGetRoutingTable(&data[1], n);
        }
        break;
    case 11:
        {
            const int n = data[0];

            data[0] = sceInetGetNameServers(&data[1], n);
        }
        break;
    case 12:
        {
            const int prio = data[0];

            data[0] = sceInetChangeThreadPriority(prio);
        }
        break;
    case 17:
        {
            const int len = data[0];
            const int ms = data[1];

            data[0] = sceInetGetLog((char *)&data[1], len, ms);
        }
        break;
    case 16:
        data[0] = sceInetAbortLog();
        break;
    case 50:
        {
            const int id = data[0];

            data[0] = sceInetCtlUpInterface(id);
        }
        break;
    case 51:
        {
            const int id = data[0];

            data[0] = sceInetCtlDownInterface(id);
        }
        break;
    case 52:
        {
            const int f_auto = data[0];

            data[0] = sceInetCtlSetAutoMode(f_auto);
        }
        break;
    case 53:
        {
            const int id = data[0];

            data[0] = sceInetCtlGetState(id, &data[1]);
        }
        break;
    case 30:
        {
            struct SemaParam sema_param;
            int i;

            for (i = 0; i < sceLIBNET_MAX_INTERFACE; i++)
                g_if_id[i] = 0;
            g_wait_index = 0;
            g_current_index = 0;
            g_fevent = 0;
            sema_param.attr = 1;
            sema_param.initCount = 1;
            sema_param.maxCount = 1;
            sema_param.option = 0;
            g_mutex = CreateSema(&sema_param);
            if (g_mutex < 0) {
                data[0] = sceLIBNETE_NG;
                break;
            }
            sema_param.attr = 1;
            sema_param.initCount = 0;
            sema_param.maxCount = sceLIBNET_MAX_EVENT;
            sema_param.option = 0;
            g_if_semaid = CreateSema(&sema_param);
            if (g_if_semaid < 0) {
                data[0] = sceLIBNETE_NG;
                DeleteSema(g_mutex);
                break;
            }
            g_ev_handlers.func = LibnetInterfaceEventHandler;
            data[0] = sceInetCtlRegisterEventHandler(&g_ev_handlers);
        }
        break;
    case 31:
        data[0] = sceInetCtlUnregisterEventHandler(&g_ev_handlers);
        if (DeleteSema(g_if_semaid) != 0) {
            data[0] = sceLIBNETE_NG;
            DeleteSema(g_mutex);
            break;
        }
        if (DeleteSema(g_mutex) != 0)
            data[0] = sceLIBNETE_NG;
        break;
    case 32:
        {
            u32 env_addr = (u32)data[0];

            data[0] = sceInetCtlSetConfiguration((void *)env_addr);
        }
        break;
    case 33:
        {
            int id, type, ret, i;

            for (;;) {
                ret = GetEvent(&id, &type);
                if (ret < 0) {
                    data[0] = ret;
                    data[1] = id;
                    break;
                }
                ret = CheckEvent(id, type);
                if (ret == sceLIBNET_IEV_DOWN) {
                    data[0] = sceLIBNETE_CALL_CANCELLED;
                    data[1] = type;
                    data[2] = id;
                    break;
                }
                if (ret == sceLIBNET_IEV_ATTACH) {
                    data[0] = ret;
                    for (i = 0; i < sceLIBNET_MAX_INTERFACE; i++)
                        data[i + 1] = g_if_id[i];
                    break;
                }
            }
        }
        break;
    case 34:
        {
            int id, type, ret, i;

            for (;;) {
                ret = GetEvent(&id, &type);
                if (ret < 0) {
                    data[0] = ret;
                    data[1] = id;
                    break;
                }
                ret = CheckEvent(id, type);
                if (ret == sceLIBNET_IEV_DOWN) {
                    data[0] = sceLIBNETE_CALL_CANCELLED;
                    data[1] = type;
                    data[2] = id;
                    break;
                }
                if (ret == sceLIBNET_IEV_START) {
                    data[0] = ret;
                    for (i = 0; i < sceLIBNET_MAX_INTERFACE; i++)
                        data[i + 1] = g_if_id[i];
                    break;
                }
            }
        }
        break;
    case 35:
        data[0] = GetEvent(&data[1], &data[2]);
        break;
    default:
        return libnetb_ex_dispatch(fno, buf, size);
    }
    return data;
}

/* @0x00974 LibnetThread: the RPC server thread (no SleepThread after the loop, unlike
 * Sony's 3.0.3). */
int LibnetThread(void)
{
    sceSifMServeEntry se;

    sceSifMInitRpc(0);
    sceSifMEntryLoop(&se, 0x80001201, LibnetDispatch, 0);
    return 0;
}

/* @0x009b0 CreateStartLibnetThread: priority 64, stack 8 KB (Sony's 3.0.3 has 4 KB),
 * attribute TH_C. Returns 0 or 1 (no resident end). */
int CreateStartLibnetThread(void)
{
    struct ThreadParam tp;
    int tid;
    int ret;

    tp.stacksize = 0x2000;
    tp.priority = 64;
    tp.thread = LibnetThread;
    tp.attr = 0x2000000;
    tp.option = 0;
    tid = CreateThread(&tp);
    if (tid <= 0) {
        printf("CreateThread() in Libnet failed.(%d)\n", tid);
        return 1;
    }
    ret = StartThread(tid, 0);
    if (ret != 0) {
        printf("StartThread() in Libnet failed.(%d)\n", ret);
        return 1;
    }
    return 0;
}

/* @0x00a34 CheckOptions: "-verbose" (this file's and libnetb_ex.c's messages) and
 * "-send_delay=N" (decimal; the delay between sends of the asynchronous send thread,
 * libnetb_ex.c), any order. */
void CheckOptions(int argc, char *argv[])
{
    char *arg;

    libnetb_ex_default_options(&g_opts);
    argc--;
    argv++;
    while (argc > 0) {
        arg = argv[0];
        if (strcmp("-verbose", arg) == 0) {
            g_fverbose = 1;
            g_opts.verbose = 1;
        } else if (strncmp(arg, "-send_delay=", 12) == 0 && strlen(arg) > 12) {
            g_opts.send_delay = strtol(arg + 12, 0, 10);
        }
        argc--;
        argv++;
    }
}

/* @0x00afc start: the module entry (also export 0). Sony's check that sceInetAddress_t is 16
 * bytes is a constant test; its message is still in retail's strings. No library
 * registration and no unload path (Sony's has both). */
int start(int argc, char *argv[])
{
    if (sizeof(int[4]) != 16) {
        printf("sceInetAddress_t: 16( now %d ).\n", sizeof(int[4]));
        return 1;
    }
    CheckOptions(argc, argv);
    libnetb_ex_init(&g_opts);
    libnetb_ex_print_delay();
    sceSifInitRpc(0);
    return CreateStartLibnetThread();
}
