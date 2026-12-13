/*
 * Libs/SFOLib/Source/DME: 14 files, 004292B0-00429660
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_004292B0 */
#pragma push /* merge_units */
#include "types.h"
#include "DME.h"
extern volatile int D_00572538; /* Timer0 tick counter */
extern unsigned char D_00572528; /* DME thread running */
extern int g_DmeLastWakeTick;
#if 0 /* merge_units */
extern volatile int g_DmeThreadId;
#endif /* merge_units */
extern char g_DmeThreadId []; /* merge_units */
#define g_DmeThreadId (*(volatile int*)&g_DmeThreadId) /* merge_units */

extern int D_00572508;
extern char D_004BF990[]; /* "\n\n\t\tERROR IN iWAKEUPTHREAD\n" */
extern int iWakeupThread(int a);
extern void scePrintf(const char* s); /* printf-like */
/* sync + ei (enable interrupts) have no C equivalent */
static inline void EI4292B0(void) { asm { sync }
    asm { ei } }
#pragma push
#pragma optimization_level 3
/* Timer0 interrupt handler: counts ticks and wakes the DME thread every 100 ticks. */
int cThreadMgr_ThreadInterruptHandler(void)
{
    int mode = T0_MODE;
    T0_MODE = mode; /* acknowledge the interrupt flags */
    if (mode & T0_MODE_EQUF) {
        D_00572538++;
        T0_COUNT = 0;
    }
    if (D_00572528 && (unsigned)(D_00572538 - g_DmeLastWakeTick) >= 100) {
        int woken = iWakeupThread(g_DmeThreadId);
        if (woken != g_DmeThreadId)
            scePrintf(D_004BF990);
        T0_COUNT = 0;
        D_00572508 = 0;
        g_DmeLastWakeTick = D_00572538;
    }
    asm { .set reorder } /* scheduling barrier: keeps every branch delay slot empty */
    EI4292B0();
    return 0;
}
#pragma pop
#undef g_DmeThreadId /* merge_units */
static inline void merge_flush_func_004292B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004292B0 */

/* merge_units: begin func_00429380 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
int CreateThread(int *);
int StartThread(int, int);
int ChangeThreadPriority(int, int);
extern char D_004E9B70; /* _gp */
extern unsigned char g_ProfileLockEnabled; /* allocator must lock Timer0 (DME thread may preempt) */
#if 0 /* merge_units */
extern int g_DmeThreadId;
#endif /* merge_units */
#define g_DmeThreadId (*(int*)&g_DmeThreadId) /* merge_units */

extern int g_DmeMainThreadId;
extern char g_DmeThreadStack; /* 0x10000 bytes */

/* Starts the DME worker thread at `entry`; g_DmeThreadId holds the caller's
   thread id until it is replaced by the new thread. */
int cThreadMgr_AddThread(int entry) {
    /* kernel ThreadParam; the array members keep retail's stack layout */
    struct { int status; int entry; char * stack; int stackSize; char * gp; int prio[4]; int wait[2]; int wakeupCount; } param;

    if (D_00572528 == 0) {
        param.entry = entry;
        param.status = 0x10;
        param.stack = &g_DmeThreadStack;
        param.wait[0] = 0;
        param.stackSize = 0x10000;
        param.wakeupCount = 0;
        param.gp = &D_004E9B70;
        g_DmeMainThreadId = g_DmeThreadId;
        param.prio[0] = 5; /* initPriority */
        ChangeThreadPriority(g_DmeThreadId, 0xA);
        g_DmeThreadId = CreateThread(&param.status);
        StartThread(g_DmeThreadId, 0);
        g_ProfileLockEnabled = 1;
        D_00572528 = 1;
    }
    return 1;
}
#undef g_DmeThreadId /* merge_units */
static inline void merge_flush_func_00429380(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00429380 */

/* merge_units: begin func_00429430 */
#pragma push /* merge_units */
#pragma mpwc_relax on
void EnableIntc(int);
int AddIntcHandler(int, char *, int);
extern int g_DmeTimerHandlerId;
int cThreadMgr_ThreadInterruptHandler(void);

/* Programs EE Timer 0 and installs cThreadMgr_ThreadInterruptHandler on its interrupt line. */
unsigned char cThreadMgr_Init(void) {
    unsigned char installed = 0;

    T0_MODE = 0xC00; /* clear EQUF/OVFF */
    T0_COMP = 0x24A;
    T0_COUNT = 0;
    T0_MODE = 0x382; /* BUSCLK/256, CUE, CMPE, OVFE */
    g_DmeTimerHandlerId = AddIntcHandler(INTC_TIM0, (char*)&cThreadMgr_ThreadInterruptHandler, 0);
    if (g_DmeTimerHandlerId != -1) {
        EnableIntc(INTC_TIM0); /* enables the interrupt */
        installed = 1;
    }
    return installed;
}
static inline void merge_flush_func_00429430(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00429430 */

/* merge_units: begin func_004294C0 */
#pragma push /* merge_units */
#pragma cplusplus on
extern int g_DmeLobby;
#if 0 /* merge_units */
extern unsigned char g_DmeLobbyActive;
#endif /* merge_units */
extern char g_DmeLobbyActive []; /* merge_units */
#define g_DmeLobbyActive (*(unsigned char*)&g_DmeLobbyActive) /* merge_units */

/* The SFOLobby instance, or 0 when lobby updates are disabled. */
extern "C" int cDME_GetLobby(void)
{
    unsigned char ok = 0; if (g_DmeLobby && g_DmeLobbyActive) ok = 1; return ok ? g_DmeLobby : 0;
}
#undef g_DmeLobbyActive /* merge_units */
static inline void merge_flush_func_004294C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004294C0 */

/* merge_units: begin func_00429500 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


#if 0 /* merge_units */
extern char g_DmeLobbyActive[];
#endif /* merge_units */
#define g_DmeLobbyActive ((char*)&g_DmeLobbyActive) /* merge_units */



void cDME_ActivateLobby(int a0) {
    *(char*)g_DmeLobbyActive = a0;
}
#undef g_DmeLobbyActive /* merge_units */
static inline void merge_flush_func_00429500(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00429500 */

#include "region.h"
/* merge_units: begin func_00429510 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "types.h"
#include "alloc_guard.h"
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on


extern "C" {
int cMemMan_Allocate(int, int, char *, int);
int SFOLobby_ctor(int); /* SFOLobby constructor ("MediusLobby") */
extern unsigned char g_ProfileLockEnabled;
extern int g_DmeLobby;

}
/* Allocates the SFOLobby (0x26B0 bytes) on first use and enables its updates. */
extern "C" void cDME_CreateLobby(void) {
    int lobby;

    if (g_DmeLobby == 0) {
        {
            AllocGuard g;
        lobby = cMemMan_Allocate(0, REGION_KSEL(REGION_SEL(0x26B0, 0x27b0), 0x27b0), "DME.cc", REGION_KSEL(REGION_SEL(0x75D, 0x780), 0x780));
        }
        if (lobby != 0) {
            lobby = SFOLobby_ctor(lobby);
        }
        g_DmeLobby = lobby;
    }
    g_DmeLobbyActive[0] = 1;
}
static inline void merge_flush_func_00429510(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00429510 */

/* merge_units: begin func_004295E0 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" {
void ExitDeleteThread(void);
void SleepThread(void);
void DIntr(void);
void EIntr(void);
void DME_Update(void);
extern signed char g_DmeThreadExited;
extern unsigned char g_DmeThreadStopRequest;
}
static inline int StopRequested() { return g_DmeThreadStopRequest != 0; }
#pragma bool off
/* DME worker thread: polls the network, then sleeps until cThreadMgr_ThreadInterruptHandler wakes it. */
extern "C" void cDME_ThrFunction(void) {
    while (StopRequested() ^ 1) {
        DME_Update();
        EIntr();
        SleepThread();
        DIntr();
    }
    EIntr();
    g_DmeThreadExited = 1;
    ExitDeleteThread();
}
static inline void merge_flush_func_004295E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004295E0 */

/* merge_units: begin func_00429660 */
#pragma push /* merge_units */
#pragma mpwc_relax on
#if 0 /* merge_units */
int Alloc_Lock(int);
#endif /* merge_units */
#define Alloc_Lock(a0) (Alloc_Lock((a0))) /* merge_units */

#if 0 /* merge_units */
int EnableIntc(int);
#endif /* merge_units */
#define EnableIntc(a0) (EnableIntc((a0))) /* merge_units */

#if 0 /* merge_units */
char * cMemMan_Allocate(int, int, char *, int);
#endif /* merge_units */
#define cMemMan_Allocate(a0, a1, a2, a3) ((char *)cMemMan_Allocate((a0), (a1), (a2), (a3))) /* merge_units */

#if 0 /* merge_units */
int std_vector_tServerPtr_push_back(char *, void **);
#endif /* merge_units */
int std_vector_tServerPtr_push_back(); /* merge_units */



int strncpy(char * , int, int);
extern char D_004BF9B0; /* "DME.cc" */
extern int g_ProfileLockDepth;
extern unsigned char D_005723C8;
extern char D_005724A0; /* game address list (NetworkGameList) */

#pragma push
#pragma opt_common_subs off
/* Appends a { char name[16]; int value; } entry to the game address list. */
void cDME_SvrResponseCallback(int name, int value) {
    struct { char pad40[8]; char * f48[2]; } sl;
    char * entry;

    if (D_005723C8 == 0) {
        D_005723C8 = 1;
    }
    if (g_ProfileLockEnabled != 0) {
        Alloc_Lock(9);
    }
    g_ProfileLockDepth += 1;
    entry = cMemMan_Allocate(0, 0x14, &D_004BF9B0, REGION_KSEL(REGION_SEL(0x72F, 0x752), 0x752));
    if (g_ProfileLockEnabled != 0) {
        EnableIntc(9);
    }
    g_ProfileLockDepth -= 1;
    if (entry != NULL) {
        F_(entry, 0x10, int) = 0xE4A;
    }
    sl.f48[0] = entry;
    strncpy(entry, name, 0x10);
    F_(sl.f48[0], 0x10, int) = value;
    std_vector_tServerPtr_push_back(&D_005724A0, sl.f48);
    D_005723C8 = 0;
}
#pragma pop
#undef Alloc_Lock /* merge_units */
#undef EnableIntc /* merge_units */
#undef cMemMan_Allocate /* merge_units */
static inline void merge_flush_func_00429660(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00429660 */

/* merge_units: begin func_00429770 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "DME.h"

extern int std_vector_pod_int_insert(int, int, int, int);

int std_vector_tServerPtr_push_back(int vec, int value) {
    int count;
    int data;

    count = *(int*)((char*)vec + 4);
    data = *(int*)((char*)vec + 8);
    return std_vector_pod_int_insert(vec, (data + (count << 2)), 1, value);
}
static inline void merge_flush_func_00429770(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00429770 */

/* merge_units: begin func_00429790 */
#pragma push /* merge_units */
/* status 3 = connect failed */
typedef struct NetConnInfo_h5 { int session; int status; } NetConnInfo_h5;
extern int D_00494178;
extern int D_005721A8;
extern unsigned char g_IsMultiplayer;
extern int g_DmeConnectRetries;
extern int g_DmeConnectMaxRetries;
extern signed char D_005724B0;
extern int Gui_Canvas(void);
extern void GuiWidget_SendMessage(int a, int b, int c, int d, int e);
extern void NetGetMyClientIndex(int* out, int session);
extern void NetGetPeerToPeerHostClientIndex(int session, int* out);
static inline int LocalSlot_h5(int session)
{
    if (g_IsMultiplayer) {
        if (D_00494178 == -1) {
            NetGetMyClientIndex(&D_00494178, session);
        }
        return D_00494178;
    }
    return 0;
}
/* Connect callback (NetHostPeerToPeer / Net_ConnectGame). */
void DME_OnConnectResult(NetConnInfo_h5* info)
{
    int slot[2];
    if (!D_005723C8) {
        D_005723C8 = 1;
    }
    D_005721A8 = info->session;
    if (info->status == 3) {
        D_005724B0 = DME_STATE_DISCONNECTED;
        if (Gui_Canvas()) {
            GuiWidget_SendMessage(Gui_Canvas(), Gui_Canvas(), 0x1E, 0, (int)"F_TO_CONNECT");
        }
    } else {
        D_005724B0 = DME_STATE_CONNECTED;
        g_IsMultiplayer = 1;
        NetGetMyClientIndex(slot, info->session);
        D_00494178 = slot[0];
        NetGetPeerToPeerHostClientIndex(info->session, slot);
        if (slot[0] == LocalSlot_h5(D_005721A8) && Gui_Canvas()) {
            GuiWidget_SendMessage(Gui_Canvas(), Gui_Canvas(), 0x1E, 1, 0);
        }
    }
    g_DmeConnectRetries = 0;
    g_DmeConnectMaxRetries = 0;
    D_005723C8 = 0;
}
static inline void merge_flush_func_00429790(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00429790 */

/* merge_units: begin func_00429920 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef struct Pk429920 { int kind; int id; } Pk429920; /* id = client id */
extern "C" {
extern int D_005723F0;            /* connected client count */
extern unsigned char D_00572410;
extern unsigned char D_005721D8;   /* disconnect pending; reason in D_005721E0 */
extern char D_005721E0[];
extern char D_004BF9D0[]; /* "HOST_DISCONNECT" */
#if 0 /* merge_units */
extern unsigned char D_005724B0;
#endif /* merge_units */
#define D_005724B0 (*(unsigned char*)&D_005724B0) /* merge_units */




extern unsigned char D_00572418[];  /* per-client "disconnected" flags */
extern int g_DmeClientLevelInfo[];
extern unsigned char D_005721C0;   /* this machine is the host */
extern int snprintf(char* buf, int n, const char* fmt, ...);
extern void cGenInfoObject_ctor(void* p);
extern void cGenInfoObject_SetDirty(void* p, int id);
#if REGION_PAL
extern unsigned char D_pal_0057D440;
extern char D_pal_0057D450[16];
extern char D_pal_0057D460[0x80];
extern char D_pal_004C9420[];
extern char D_pal_004C9430[];
extern char* nGlobalization_GetString_charP(char* key);
#endif
}

#if REGION_KOR
extern "C" {
extern unsigned char KOR_0058F900;
extern char KOR_0058F920[];
extern char KOR_004CF1D0[]; /* "HOST_LOST" */
extern char* nGlobalization_GetString_charP(const char* key);
}
#endif
#pragma define_section GUARD_DTOR_9920 ".dtors_drop" far_absolute RX
/* Scoped busy flag; the guard object also reserves the top stack slot retail has. */
struct Guard_9920 {
    char c;
    Guard_9920() { if (!D_005723C8) D_005723C8 = 1; }
    /* order matters: weak first, then the section (see alloc_guard.h) */
    __declspec(weak) __declspec(GUARD_DTOR_9920) ~Guard_9920() { D_005723C8 = 0; }
};
/* Client-left callback: drops the session if the host left, marks the client
   disconnected and (on the host) clears a pending level-info slot. */
extern "C" void cDME_RemoteClientDisconnectCallback(Pk429920* p)
{
    Guard_9920 g;
    int buf;
    int slot;
    unsigned char ok;
    D_005723F0--;
    NetGetPeerToPeerHostClientIndex(D_005721A8, &slot);
    if (p->id == slot) {
        D_00572410 = 1;
#if REGION_KOR
        if (!KOR_0058F900) {
            D_005721D8 = 1;
            snprintf(D_005721E0, 0x10, D_004BF9D0);
            snprintf(KOR_0058F920, 0x80, nGlobalization_GetString_charP(KOR_004CF1D0));
            KOR_0058F900 = 1;
        }
#else
#if REGION_PAL
        if (!D_pal_0057D440) {
            D_005721D8 = 1;
            snprintf(D_pal_0057D450, 0x10, D_pal_004C9420);
            snprintf(D_pal_0057D460, 0x80, nGlobalization_GetString_charP(D_pal_004C9430));
            D_pal_0057D440 = 1;
        }
#else
        D_005721D8 = 1;
        snprintf(D_005721E0, 0x10, D_004BF9D0);
#endif
#endif
        D_005724B0 = DME_STATE_DISCONNECTED;
    }
    D_00572418[p->id] = 1;
    if (g_IsMultiplayer) ok = D_005721C0; else ok = 1;
    if (ok) {
        if (g_DmeClientLevelInfo[3] == -1) g_DmeClientLevelInfo[3] = 0;
        else if (g_DmeClientLevelInfo[2] == -1) g_DmeClientLevelInfo[2] = 0;
        else if (g_DmeClientLevelInfo[1] == -1) g_DmeClientLevelInfo[1] = 0;
    }
    cGenInfoObject_ctor(&buf);
    cGenInfoObject_SetDirty(&buf, p->id);
}
#undef D_005724B0 /* merge_units */
static inline void merge_flush_func_00429920(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00429920 */

/* merge_units: begin func_00429A60 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern char D_005721E0[16];
#endif /* merge_units */
#define D_005721E0 ((char*)&D_005721E0) /* merge_units */




extern int snprintf(char* buf, int size, const char* fmt, ...); /* snprintf-like */

/* Join-failure callback: records the "HOST_DISCONNECT" disconnect reason. */
#if REGION_KOR
extern unsigned char KOR_0058F900;
extern char KOR_0058F920[];
extern char KOR_004CF1D0[]; /* "HOST_LOST" */
extern char* nGlobalization_GetString_charP(const char* key);
#endif
#if REGION_PAL
extern unsigned char D_pal_0057D440;
extern char D_pal_0057D450[16];
extern char D_pal_0057D460[0x80];
extern char D_pal_004C9420[];
extern char D_pal_004C9430[];
extern char* nGlobalization_GetString_charP(char* key);
#endif
void cDME_HostChangeCallback(void)
{
    D_00572410 = 1;
#if REGION_KOR
    if (!KOR_0058F900) {
        D_005721D8 = 1;
        snprintf(D_005721E0, 16, D_004BF9D0);
        snprintf(KOR_0058F920, 0x80, nGlobalization_GetString_charP(KOR_004CF1D0));
        KOR_0058F900 = 1;
    }
#else
#if REGION_PAL
    if (!D_pal_0057D440) {
        D_005721D8 = 1;
        snprintf(D_pal_0057D450, 16, D_pal_004C9420);
        snprintf(D_pal_0057D460, 0x80, nGlobalization_GetString_charP(D_pal_004C9430));
        D_pal_0057D440 = 1;
    }
#else
    D_005721D8 = 1;
    snprintf(D_005721E0, 16, D_004BF9D0);
#endif
#endif
}
#undef D_005721E0 /* merge_units */
static inline void merge_flush_func_00429A60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00429A60 */

/* merge_units: begin func_00429A90 */
#pragma push /* merge_units */
typedef struct Pk429A90 { int kind; int id; } Pk429A90; /* id = client id */
#pragma push

/* Client-joined callback; the host then sends that client a NetLevelInfoMsg (DME_Update). */
void DME_OnClientConnect(Pk429A90* p) {
    unsigned char ok;
    if (!D_005723C8) D_005723C8 = 1;
    D_005723F0++;
    D_00572418[p->id] = 0;
    if (g_IsMultiplayer) ok = D_005721C0; else ok = 1;
    if (ok && p->id) g_DmeClientLevelInfo[p->id] = DME_LEVELINFO_PENDING;
    D_005723C8 = 0;
}
#pragma pop
static inline void merge_flush_func_00429A90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00429A90 */

/* merge_units: begin func_00429B30 */
#pragma push /* merge_units */
/* Stack message object: vtable followed by the base message data. */
typedef struct Msg {
    void* vtable;
    char data[0x2C];
} Msg;

extern char D_00572400;
extern char D_00582740[]; /* message type key "NetPlayGameMsg" */
/* NetPlayGameMsg vtable */
extern void cMessage_getSOBJClassId();
extern void cNetPlayGameMsg_dtor();
extern void cNetPlayGameMsg_Clone();
extern void cNetPlayGameMsg_Pack();
void * const D_004E0EC0[8] = { (void*)0x0, (void*)0x0, (void*)cNetPlayGameMsg_dtor, (void*)cNetPlayGameMsg_Clone, (void*)cNetPlayGameMsg_Pack, (void*)cMessage_getSOBJClassId, (void*)0x0, (void*)0x0 };
extern void cMessage_ctor_cMessageNameR(Msg* msg, void* name);
extern void cNetObj_SendMessage_int_cMessageR_int_int(int target, Msg* msg, int a, int b);
extern void* cMessage_dtor(void* msg, short flags);

/* Sets the D_00572400 flag and broadcasts a NetPlayGameMsg to all machines. */
void cDME_SendPlayGame(void) {
    Msg msg;
    D_00572400 = 1;
    cMessage_ctor_cMessageNameR(&msg, D_00582740);
    msg.vtable = ((char*)D_004E0EC0);
    cNetObj_SendMessage_int_cMessageR_int_int(0, &msg, -1, -1);
    msg.vtable = ((char*)D_004E0EC0);
    cMessage_dtor(&msg, 0);
}
static inline void merge_flush_func_00429B30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00429B30 */
