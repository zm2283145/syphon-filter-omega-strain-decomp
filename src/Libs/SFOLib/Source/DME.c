/*
 * Libs/SFOLib/Source/DME: 47 files, 004292B0-0042A960
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_004292B0 */
#pragma push /* merge_units */
#include "types.h"
#include "DME.h"
#if 0 /* merge_units */
extern volatile int cThreadMgr_m_MillisecondTimer; /* Timer0 tick counter */
#endif /* merge_units */
extern int cThreadMgr_m_MillisecondTimer; /* merge_units */
#define cThreadMgr_m_MillisecondTimer (*(volatile int*)&cThreadMgr_m_MillisecondTimer) /* merge_units */

extern unsigned char cThreadMgr_m_bRunning; /* DME thread running */
extern int g_DmeLastWakeTick;
#if 0 /* merge_units */
extern volatile int cThreadMgr_m_ThrID;
#endif /* merge_units */
extern char cThreadMgr_m_ThrID []; /* merge_units */
#define cThreadMgr_m_ThrID (*(volatile int*)&cThreadMgr_m_ThrID) /* merge_units */


extern int cThreadMgr_m_Timer0InterruptCnt;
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
        cThreadMgr_m_MillisecondTimer++;
        T0_COUNT = 0;
    }
    if (cThreadMgr_m_bRunning && (unsigned)(cThreadMgr_m_MillisecondTimer - g_DmeLastWakeTick) >= 100) {
        int woken = iWakeupThread(cThreadMgr_m_ThrID);
        if (woken != cThreadMgr_m_ThrID)
            scePrintf(D_004BF990);
        T0_COUNT = 0;
        cThreadMgr_m_Timer0InterruptCnt = 0;
        g_DmeLastWakeTick = cThreadMgr_m_MillisecondTimer;
    }
    asm { .set reorder } /* scheduling barrier: keeps every branch delay slot empty */
    EI4292B0();
    return 0;
}
#pragma pop
#undef cThreadMgr_m_MillisecondTimer /* merge_units */
#undef cThreadMgr_m_ThrID /* merge_units */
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
extern unsigned char cTimerDisable_m_bEnable; /* allocator must lock Timer0 (DME thread may preempt) */
#if 0 /* merge_units */
extern int cThreadMgr_m_ThrID;
#endif /* merge_units */
#define cThreadMgr_m_ThrID (*(int*)&cThreadMgr_m_ThrID) /* merge_units */


extern int cThreadMgr_m_MainThrID;
extern char g_DmeThreadStack; /* 0x10000 bytes */

/* Starts the DME worker thread at `entry`; cThreadMgr_m_ThrID holds the caller's
   thread id until it is replaced by the new thread. */
int cThreadMgr_AddThread(int entry) {
    /* kernel ThreadParam; the array members keep retail's stack layout */
    struct { int status; int entry; char * stack; int stackSize; char * gp; int prio[4]; int wait[2]; int wakeupCount; } param;

    if (cThreadMgr_m_bRunning == 0) {
        param.entry = entry;
        param.status = 0x10;
        param.stack = &g_DmeThreadStack;
        param.wait[0] = 0;
        param.stackSize = 0x10000;
        param.wakeupCount = 0;
        param.gp = &D_004E9B70;
        cThreadMgr_m_MainThrID = cThreadMgr_m_ThrID;
        param.prio[0] = 5; /* initPriority */
        ChangeThreadPriority(cThreadMgr_m_ThrID, 0xA);
        cThreadMgr_m_ThrID = CreateThread(&param.status);
        StartThread(cThreadMgr_m_ThrID, 0);
        cTimerDisable_m_bEnable = 1;
        cThreadMgr_m_bRunning = 1;
    }
    return 1;
}
#undef cThreadMgr_m_ThrID /* merge_units */
static inline void merge_flush_func_00429380(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00429380 */

/* merge_units: begin func_00429430 */
#pragma push /* merge_units */
#pragma mpwc_relax on
void EnableIntc(int);
int AddIntcHandler(int, char *, int);
extern int cThreadMgr_m_InterruptHID;
int cThreadMgr_ThreadInterruptHandler(void);

/* Programs EE Timer 0 and installs cThreadMgr_ThreadInterruptHandler on its interrupt line. */
unsigned char cThreadMgr_Init(void) {
    unsigned char installed = 0;

    T0_MODE = 0xC00; /* clear EQUF/OVFF */
    T0_COMP = 0x24A;
    T0_COUNT = 0;
    T0_MODE = 0x382; /* BUSCLK/256, CUE, CMPE, OVFE */
    cThreadMgr_m_InterruptHID = AddIntcHandler(INTC_TIM0, (char*)&cThreadMgr_ThreadInterruptHandler, 0);
    if (cThreadMgr_m_InterruptHID != -1) {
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
extern int cDME_m_SFOLobby;
extern unsigned char cDME_m_SFOLobbyActive;

/* The SFOLobby instance, or 0 when lobby updates are disabled. */
extern "C" int cDME_GetLobby(void)
{
    unsigned char ok = 0; if (cDME_m_SFOLobby && cDME_m_SFOLobbyActive) ok = 1; return ok ? cDME_m_SFOLobby : 0;
}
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






void cDME_ActivateLobby(int a0) {
    cDME_m_SFOLobbyActive = a0;
}
static inline void merge_flush_func_00429500(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00429500 */

/* merge_units: begin func_00429510 */
#pragma push /* merge_units */
#include "region.h"
#pragma cplusplus on
#include "alloc_guard.h"
#pragma mpwc_relax on


extern "C" {
int cMemMan_Allocate(int, int, char *, int);
int SFOLobby_ctor(int); /* SFOLobby constructor ("MediusLobby") */
}
/* Allocates the SFOLobby (0x26B0 bytes) on first use and enables its updates. */
extern "C" void cDME_CreateLobby(void) {
    int lobby;

    if (cDME_m_SFOLobby == 0) {
        {
            AllocGuard g;
        lobby = cMemMan_Allocate(0, REGION_KSEL(REGION_SEL(0x26B0, 0x27b0), 0x27b0), "DME.cc", REGION_KSEL(REGION_SEL(0x75D, 0x780), 0x780));
        }
        if (lobby != 0) {
            lobby = SFOLobby_ctor(lobby);
        }
        cDME_m_SFOLobby = lobby;
    }
    cDME_m_SFOLobbyActive = 1;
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
#if 0 /* merge_units */
void DME_Update(void);
#endif /* merge_units */
int DME_Update(void); /* merge_units */
namespace mu_func_004295E0 { extern "C" void DME_Update(void); } /* merge_units */
#define DME_Update mu_func_004295E0::DME_Update /* merge_units */

#if 0 /* merge_units */
extern signed char gThread_Terminated;
#endif /* merge_units */
extern char gThread_Terminated []; /* merge_units */
#define gThread_Terminated (*(signed char*)&gThread_Terminated) /* merge_units */

extern unsigned char cThreadMgr_m_Die;
}
static inline int StopRequested() { return cThreadMgr_m_Die != 0; }
#pragma bool off
/* DME worker thread: polls the network, then sleeps until cThreadMgr_ThreadInterruptHandler wakes it. */
extern "C" int cDME_ThrFunction(void) {
    while (StopRequested() ^ 1) {
        DME_Update();
        EIntr();
        SleepThread();
        DIntr();
    }
    EIntr();
    gThread_Terminated = 1;
    ExitDeleteThread();
}
#undef DME_Update /* merge_units */
#undef gThread_Terminated /* merge_units */
static inline void merge_flush_func_004295E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004295E0 */

/* merge_units: begin func_00429660 */
#pragma push /* merge_units */
#pragma mpwc_relax on
#if 0 /* merge_units */
int Alloc_Lock(int);
#endif /* merge_units */


#if 0 /* merge_units */
int EnableIntc(int);
#endif /* merge_units */


#if 0 /* merge_units */
char * cMemMan_Allocate(int, int, char *, int);
#endif /* merge_units */


#if 0 /* merge_units */
int std_vector_tServerPtr_push_back(char *, void **);
#endif /* merge_units */
int std_vector_tServerPtr_push_back(); /* merge_units */




int strncpy(char * , int, int);
#if 0 /* merge_units */
extern char D_004BF9B0; /* "DME.cc" */
#endif /* merge_units */
extern char D_004BF9B0 []; /* merge_units */
#define D_004BF9B0 (*(char*)&D_004BF9B0) /* merge_units */

extern int g_ProfileLockDepth;
extern unsigned char cDME_m_bInCallback;
#if 0 /* merge_units */
extern char cDME_m_ListOfGames; /* game address list (NetworkGameList) */
#endif /* merge_units */
extern char cDME_m_ListOfGames []; /* merge_units */
#define cDME_m_ListOfGames (*(char*)&cDME_m_ListOfGames) /* merge_units */


#pragma push
#pragma opt_common_subs off
/* Appends a { char name[16]; int value; } entry to the game address list. */
int cDME_SvrResponseCallback(int name, int value) { extern int Alloc_Lock(int); extern int EnableIntc(int); extern char * cMemMan_Allocate(int, int, char *, int); /* merge_units */
    struct { char pad40[8]; char * f48[2]; } sl;
    char * entry;

    if (cDME_m_bInCallback == 0) {
        cDME_m_bInCallback = 1;
    }
    if (cTimerDisable_m_bEnable != 0) {
        Alloc_Lock(9);
    }
    g_ProfileLockDepth += 1;
    entry = cMemMan_Allocate(0, 0x14, &D_004BF9B0, REGION_KSEL(REGION_SEL(0x72F, 0x752), 0x752));
    if (cTimerDisable_m_bEnable != 0) {
        EnableIntc(9);
    }
    g_ProfileLockDepth -= 1;
    if (entry != NULL) {
        F_(entry, 0x10, int) = 0xE4A;
    }
    sl.f48[0] = entry;
    strncpy(entry, name, 0x10);
    F_(sl.f48[0], 0x10, int) = value;
    std_vector_tServerPtr_push_back(&cDME_m_ListOfGames, sl.f48);
    cDME_m_bInCallback = 0;
}
#pragma pop
#undef D_004BF9B0 /* merge_units */
#undef cDME_m_ListOfGames /* merge_units */
static inline void merge_flush_func_00429660(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00429660 */

/* merge_units: begin func_00429770 */
#pragma push /* merge_units */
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
extern int cDME_m_nClientIndex;
extern int cDME_m_nConnectionIndex;
extern unsigned char cDME_m_bIsMultiplayer;
extern int g_DmeConnectRetries;
extern int g_DmeConnectMaxRetries;
#if 0 /* merge_units */
extern signed char cDME_m_CurrState;
#endif /* merge_units */
extern char cDME_m_CurrState []; /* merge_units */
#define cDME_m_CurrState (*(signed char*)&cDME_m_CurrState) /* merge_units */

extern int Gui_Canvas(void);
#if 0 /* merge_units */
extern void GuiWidget_SendMessage(int a, int b, int c, int d, int e);
#endif /* merge_units */
int GuiWidget_SendMessage(int, int, int, int, int); /* merge_units */

#if 0 /* merge_units */
extern void NetGetMyClientIndex(int* out, int session);
#endif /* merge_units */
int NetGetMyClientIndex(int*, int); /* merge_units */

#if 0 /* merge_units */
extern void NetGetPeerToPeerHostClientIndex(int session, int* out);
#endif /* merge_units */
int NetGetPeerToPeerHostClientIndex(int, int*); /* merge_units */

static inline int LocalSlot_h5(int session)
{ extern void NetGetMyClientIndex(int* out, int session); /* merge_units */
    if (cDME_m_bIsMultiplayer) {
        if (cDME_m_nClientIndex == -1) {
            NetGetMyClientIndex(&cDME_m_nClientIndex, session);
        }
        return cDME_m_nClientIndex;
    }
    return 0;
}
/* Connect callback (NetHostPeerToPeer / Net_ConnectGame). */
void DME_OnConnectResult(NetConnInfo_h5* info)
{ extern void GuiWidget_SendMessage(int a, int b, int c, int d, int e); extern void NetGetMyClientIndex(int* out, int session); extern void NetGetPeerToPeerHostClientIndex(int session, int* out); /* merge_units */
    int slot[2];
    if (!cDME_m_bInCallback) {
        cDME_m_bInCallback = 1;
    }
    cDME_m_nConnectionIndex = info->session;
    if (info->status == 3) {
        cDME_m_CurrState = DME_STATE_DISCONNECTED;
        if (Gui_Canvas()) {
            GuiWidget_SendMessage(Gui_Canvas(), Gui_Canvas(), 0x1E, 0, (int)"F_TO_CONNECT");
        }
    } else {
        cDME_m_CurrState = DME_STATE_CONNECTED;
        cDME_m_bIsMultiplayer = 1;
        NetGetMyClientIndex(slot, info->session);
        cDME_m_nClientIndex = slot[0];
        NetGetPeerToPeerHostClientIndex(info->session, slot);
        if (slot[0] == LocalSlot_h5(cDME_m_nConnectionIndex) && Gui_Canvas()) {
            GuiWidget_SendMessage(Gui_Canvas(), Gui_Canvas(), 0x1E, 1, 0);
        }
    }
    g_DmeConnectRetries = 0;
    g_DmeConnectMaxRetries = 0;
    cDME_m_bInCallback = 0;
}
#undef cDME_m_CurrState /* merge_units */
static inline void merge_flush_func_00429790(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00429790 */

/* merge_units: begin func_00429920 */
#pragma push /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00429920 { extern "C" void NetGetPeerToPeerHostClientIndex(int session, int* out); } /* merge_units */
#pragma pop /* merge_units */
#define NetGetPeerToPeerHostClientIndex mu_func_00429920::NetGetPeerToPeerHostClientIndex /* merge_units */
#pragma cplusplus on
typedef struct Pk429920 { int kind; int id; } Pk429920; /* id = client id */
extern "C" {
extern int D_005723F0;            /* connected client count */
#if 0 /* merge_units */
extern unsigned char D_00572410;
#endif /* merge_units */
extern char D_00572410 []; /* merge_units */
#define D_00572410 (*(unsigned char*)&D_00572410) /* merge_units */

#if 0 /* merge_units */
extern unsigned char cDME_m_bQuit;   /* disconnect pending; reason in cDME_m_ErrStr */
#endif /* merge_units */
extern char cDME_m_bQuit []; /* merge_units */
#define cDME_m_bQuit (*(unsigned char*)&cDME_m_bQuit) /* merge_units */

extern char cDME_m_ErrStr[];
extern char D_004BF9D0[]; /* "HOST_DISCONNECT" */
#if 0 /* merge_units */
extern unsigned char cDME_m_CurrState;
#endif /* merge_units */
#define cDME_m_CurrState (*(unsigned char*)&cDME_m_CurrState) /* merge_units */





#if 0 /* merge_units */
extern unsigned char D_00572418[];  /* per-client "disconnected" flags */
#endif /* merge_units */
extern char D_00572418 []; /* merge_units */
#define D_00572418 (*(unsigned char (*)[])&D_00572418) /* merge_units */

extern int g_DmeClientLevelInfo[];
extern unsigned char cDME_m_bIsHost;   /* this machine is the host */
extern int snprintf(char* buf, int n, const char* fmt, ...);
extern void cGenInfoObject_ctor(void* p);
extern void cGenInfoObject_SetDirty(void* p, int id);
#if REGION_PAL || REGION_KOR
extern unsigned char D_pal_0057D440;
extern char D_pal_0057D450[16];
extern char D_pal_0057D460[0x80];
extern char D_pal_004C9420[];
extern char D_pal_004C9430[];
extern char* nGlobalization_GetString_charP(const char* key);
#endif
}

#if REGION_KOR
extern "C" {
extern unsigned char KOR_0058F900;
extern char KOR_0058F920[];
extern char KOR_004CF1D0[]; /* "HOST_LOST" */
}
#endif
#pragma define_section GUARD_DTOR_9920 ".dtors_drop" far_absolute RX
/* Scoped busy flag; the guard object also reserves the top stack slot retail has. */
struct Guard_9920 {
    char c;
    Guard_9920() { if (!cDME_m_bInCallback) cDME_m_bInCallback = 1; }
    /* order matters: weak first, then the section (see alloc_guard.h) */
    __declspec(weak) __declspec(GUARD_DTOR_9920) ~Guard_9920() { cDME_m_bInCallback = 0; }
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
    NetGetPeerToPeerHostClientIndex(cDME_m_nConnectionIndex, &slot);
    if (p->id == slot) {
        D_00572410 = 1;
#if REGION_KOR
        if (!KOR_0058F900) {
            cDME_m_bQuit = 1;
            snprintf(cDME_m_ErrStr, 0x10, D_004BF9D0);
            snprintf(KOR_0058F920, 0x80, nGlobalization_GetString_charP(KOR_004CF1D0));
            KOR_0058F900 = 1;
        }
#else
#if REGION_PAL
        if (!D_pal_0057D440) {
            cDME_m_bQuit = 1;
            snprintf(D_pal_0057D450, 0x10, D_pal_004C9420);
            snprintf(D_pal_0057D460, 0x80, nGlobalization_GetString_charP(D_pal_004C9430));
            D_pal_0057D440 = 1;
        }
#else
        cDME_m_bQuit = 1;
        snprintf(cDME_m_ErrStr, 0x10, D_004BF9D0);
#endif
#endif
        cDME_m_CurrState = DME_STATE_DISCONNECTED;
    }
    D_00572418[p->id] = 1;
    if (cDME_m_bIsMultiplayer) ok = cDME_m_bIsHost; else ok = 1;
    if (ok) {
        if (g_DmeClientLevelInfo[3] == -1) g_DmeClientLevelInfo[3] = 0;
        else if (g_DmeClientLevelInfo[2] == -1) g_DmeClientLevelInfo[2] = 0;
        else if (g_DmeClientLevelInfo[1] == -1) g_DmeClientLevelInfo[1] = 0;
    }
    cGenInfoObject_ctor(&buf);
    cGenInfoObject_SetDirty(&buf, p->id);
}
#undef NetGetPeerToPeerHostClientIndex /* merge_units */
#undef D_00572410 /* merge_units */
#undef cDME_m_bQuit /* merge_units */
#undef cDME_m_CurrState /* merge_units */
#undef D_00572418 /* merge_units */
static inline void merge_flush_func_00429920(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00429920 */

/* merge_units: begin func_00429A60 */
#pragma push /* merge_units */
#define D_00572410 (*(unsigned char*)&D_00572410) /* merge_units */
#define cDME_m_bQuit (*(unsigned char*)&cDME_m_bQuit) /* merge_units */
#if 0 /* merge_units */
extern char cDME_m_ErrStr[16];
#endif /* merge_units */
#define cDME_m_ErrStr (*(char (*)[16])&cDME_m_ErrStr) /* merge_units */





extern int snprintf(char* buf, int size, const char* fmt, ...); /* snprintf-like */

/* Join-failure callback: records the "HOST_DISCONNECT" disconnect reason. */
#if REGION_KOR

#endif
#if REGION_PAL || REGION_KOR

#endif
void cDME_HostChangeCallback(void)
{
    D_00572410 = 1;
#if REGION_KOR
    if (!KOR_0058F900) {
        cDME_m_bQuit = 1;
        snprintf(cDME_m_ErrStr, 16, D_004BF9D0);
        snprintf(KOR_0058F920, 0x80, nGlobalization_GetString_charP(KOR_004CF1D0));
        KOR_0058F900 = 1;
    }
#else
#if REGION_PAL
    if (!D_pal_0057D440) {
        cDME_m_bQuit = 1;
        snprintf(D_pal_0057D450, 16, D_pal_004C9420);
        snprintf(D_pal_0057D460, 0x80, nGlobalization_GetString_charP(D_pal_004C9430));
        D_pal_0057D440 = 1;
    }
#else
    cDME_m_bQuit = 1;
    snprintf(cDME_m_ErrStr, 16, D_004BF9D0);
#endif
#endif
}
#undef D_00572410 /* merge_units */
#undef cDME_m_bQuit /* merge_units */
#undef cDME_m_ErrStr /* merge_units */
static inline void merge_flush_func_00429A60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00429A60 */

/* merge_units: begin func_00429A90 */
#pragma push /* merge_units */
#define D_00572418 (*(unsigned char (*)[])&D_00572418) /* merge_units */
typedef struct Pk429A90 { int kind; int id; } Pk429A90; /* id = client id */
#pragma push

/* Client-joined callback; the host then sends that client a NetLevelInfoMsg (DME_Update). */
void DME_OnClientConnect(Pk429A90* p) {
    unsigned char ok;
    if (!cDME_m_bInCallback) cDME_m_bInCallback = 1;
    D_005723F0++;
    D_00572418[p->id] = 0;
    if (cDME_m_bIsMultiplayer) ok = cDME_m_bIsHost; else ok = 1;
    if (ok && p->id) g_DmeClientLevelInfo[p->id] = DME_LEVELINFO_PENDING;
    cDME_m_bInCallback = 0;
}
#pragma pop
#undef D_00572418 /* merge_units */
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

#if 0 /* merge_units */
extern char cDME_m_bPlayGame;
#endif /* merge_units */
extern unsigned char cDME_m_bPlayGame; /* merge_units */
#define cDME_m_bPlayGame (*(char*)&cDME_m_bPlayGame) /* merge_units */

extern char cNetPlayGameMsg_m_Name[]; /* message type key "NetPlayGameMsg" */
/* NetPlayGameMsg vtable */
extern void cMessage_getSOBJClassId();
#if 0 /* merge_units */
extern void cNetPlayGameMsg_dtor();
#endif /* merge_units */
void* cNetPlayGameMsg_dtor(void* self, short deleteFlag); /* merge_units */

extern void cNetPlayGameMsg_Clone();
extern void cNetPlayGameMsg_Pack();
void * const cNetPlayGameMsg_vtable[8] = { (void*)0x0, (void*)0x0, (void*)cNetPlayGameMsg_dtor, (void*)cNetPlayGameMsg_Clone, (void*)cNetPlayGameMsg_Pack, (void*)cMessage_getSOBJClassId, (void*)0x0, (void*)0x0 };
#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(Msg* msg, void* name);
#endif /* merge_units */
void cMessage_ctor_cMessageNameR(void*, void*); /* merge_units */

extern void cNetObj_SendMessage_int_cMessageR_int_int(int target, Msg* msg, int a, int b);
extern void* cMessage_dtor(void* msg, short flags);

/* Sets the cDME_m_bPlayGame flag and broadcasts a NetPlayGameMsg to all machines. */
void cDME_SendPlayGame(void) { extern void cMessage_ctor_cMessageNameR(Msg* msg, void* name); /* merge_units */
    Msg msg;
    cDME_m_bPlayGame = 1;
    cMessage_ctor_cMessageNameR(&msg, cNetPlayGameMsg_m_Name);
    msg.vtable = ((char*)cNetPlayGameMsg_vtable);
    cNetObj_SendMessage_int_cMessageR_int_int(0, &msg, -1, -1);
    msg.vtable = ((char*)cNetPlayGameMsg_vtable);
    cMessage_dtor(&msg, 0);
}
#undef cDME_m_bPlayGame /* merge_units */
static inline void merge_flush_func_00429B30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00429B30 */

/* merge_units: begin func_00429BA0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable_base_dtor.h"

DEFINE_VTABLE_BASE_DTOR_PV(cNetPlayGameMsg_dtor, cNetPlayGameMsg_vtable, cMessage_dtor)
static inline void merge_flush_func_00429BA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00429BA0 */

/* merge_units: begin func_00429C00 */
#pragma push /* merge_units */
#pragma mpwc_relax on

#if 0 /* merge_units */
extern unsigned char cDME_m_CurrState;
#endif /* merge_units */
#define cDME_m_CurrState (*(unsigned char*)&cDME_m_CurrState) /* merge_units */


/* Join callback (cDME_JoinGame): a client needs two successful results
   (JOIN_WAIT, then JOINED); the host is joined after the first. */
void cDME_LocalJoinCallback(int *result) {
    int isHost;

    if (cDME_m_bInCallback == 0) {
        cDME_m_bInCallback = 1;
    }
    if (*result == 0) {
        isHost = cDME_m_bIsMultiplayer ? cDME_m_bIsHost : 1;
        if (isHost != 0) {
            cDME_m_CurrState = DME_STATE_JOINED;
        } else if (cDME_m_CurrState == DME_STATE_JOIN_WAIT) {
            cDME_m_CurrState = DME_STATE_JOINED;
        } else {
            cDME_m_CurrState = DME_STATE_JOIN_WAIT;
        }
    } else {
        cDME_m_CurrState = DME_STATE_JOIN_FAILED;
    }
    cDME_m_bInCallback = 0;
}
#undef cDME_m_CurrState /* merge_units */
static inline void merge_flush_func_00429C00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00429C00 */

/* merge_units: begin func_00429CB0 */
#pragma push /* merge_units */
#pragma mpwc_relax on
extern float g_DmeLatencyAvg;
extern float cDME_m_fTotalLatency;
extern int cDME_m_nNumLatency;

/* Accumulates a round-trip sample in ms (0..999) into a running average in seconds. */
void cDME_AddToAvgLatency(int ms) {
    if (ms < 0x3E8 && 0 <= ms) {
        cDME_m_nNumLatency += 1;
        cDME_m_fTotalLatency += 0.001f * (float) ms;
        g_DmeLatencyAvg = cDME_m_fTotalLatency / (float) cDME_m_nNumLatency;
    }
}
static inline void merge_flush_func_00429CB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00429CB0 */

/* merge_units: begin func_00429D30 */
#pragma push /* merge_units */
#include "net_local_id.h"

typedef struct NetLevelInfoMsg { void* vt; char base[0x18]; int size; char pad20[4]; int value; char rest[0x30 - 0x28]; } NetLevelInfoMsg;
extern char D_004E1180[]; /* NetLevelInfoMsg vtable */
extern char D_005839A0[]; /* message type key "NetLevelInfoMsg" */
#if 0 /* merge_units */
extern char D_004BF9B0[]; /* "DME.cc" */
#endif /* merge_units */
#define D_004BF9B0 (*(char (*)[])&D_004BF9B0) /* merge_units */

extern char D_00572408[];
extern int D_00494198;
#if 0 /* merge_units */
extern int D_00572428[3];          /* level-info state of clients 1..3 */
#endif /* merge_units */
extern unsigned int D_00572428; /* merge_units */
#define D_00572428 (*(int (*)[3])&D_00572428) /* merge_units */

#if 0 /* merge_units */
extern int D_00572270[4][20];      /* per-player ping history (ring buffer) */
#endif /* merge_units */
extern char D_00572270 []; /* merge_units */
#define D_00572270 ((int (*)[20])&D_00572270) /* merge_units */

extern int g_DmePingHistoryPos[4];
extern unsigned char D_005723D0;
#if 0 /* merge_units */
extern unsigned char cDME_m_bNetSync;
#endif /* merge_units */
extern char cDME_m_bNetSync []; /* merge_units */
#define cDME_m_bNetSync (*(unsigned char*)&cDME_m_bNetSync) /* merge_units */

extern unsigned char D_00572420;
extern int D_005724E0;
extern int D_005724D8;
extern unsigned char D_005724D0;
#if 0 /* merge_units */
extern unsigned char D_005723B8;
#endif /* merge_units */
extern char D_005723B8 []; /* merge_units */
#define D_005723B8 (*(unsigned char*)&D_005723B8) /* merge_units */

#if 0 /* merge_units */
extern unsigned char cDME_m_bQuit;
#endif /* merge_units */
#define cDME_m_bQuit (*(unsigned char*)&cDME_m_bQuit) /* merge_units */

#if 0 /* merge_units */
void cMessage_ctor_cMessageNameR(NetLevelInfoMsg* m, void* type);
#endif /* merge_units */

void* cMessage_dtor(void* m, short f);


int NetLevelInfoMsg_Send(NetLevelInfoMsg* m, int a, int* out, int b, int c, int size, char* buf);
int NetSendMessage(int kind, int net, int dst, int ch, unsigned int len, int n, void* buf);
void printf(char* fmt, char* file, int line, int err); /* debug printf */
int NetGetTime(int* out);
void CheckBuffers(void);
void cGenInfoObject_ReleasePrivate(void);
void cNPCInfoObject_ctor(int* o);
void cNPCInfoObject_CheckForPendingRelease(int* o);
void* cNPCInfoObject_dtor(void* o, short v);
int NetUpdate(void);
void NetGetClientStatus(unsigned int* out, int net, int i);
void NetGetClientBufferStatus(int net, int i, int* a, int* b, int* c, int* d);
void NetGetNetUpdateErrors(int* arr);
int snprintf(char* s, int n, const char* fmt, ...);
void cNetObj_Update(char* p);
void SFOLobby_Intel(int v);
#if REGION_PAL || REGION_KOR

#endif

#pragma opt_dead_assignments off
static inline void NetBusyEnter(void) { if (!cDME_m_bInCallback) cDME_m_bInCallback = 1; }
static inline void NetBusyLeave(void) { cDME_m_bInCallback = 0; }
/* Called from the DME thread: sends pending NetLevelInfoMsgs, records pings,
   pumps the network and checks for dropped connections; also updates the lobby. */
int DME_Update(void)
{ extern void cMessage_ctor_cMessageNameR(NetLevelInfoMsg* m, void* type); /* merge_units */
#if REGION_PAL || REGION_KOR
    int g0;
#endif
    int obj;
    int ping; int e4; int e0; int dc;
    int g1; int g2;
    int out;
    int netTime;
    unsigned int peerState;
    int connStates[6]; /* [0] = byte size, [1..4] = per-player state */
    NetLevelInfoMsg m;
    char buf[0x20];
    int i;
    int ret;
    for (i = 0; i < 3; i++) {
        if (D_00572428[i] == DME_LEVELINFO_PENDING) {
            int v = D_00494198;
            int r;
            cMessage_ctor_cMessageNameR(&m, D_005839A0);
            m.vt = D_004E1180;
            m.value = v;
            m.size = 0x40;
            r = NetLevelInfoMsg_Send(&m, 0, &out, 0, 0, 0x20, buf);
            if (r > -1) {
                int e = NetSendMessage((signed char)m.size, cDME_m_nConnectionIndex, i + 1, 2, out, r, buf);
                if (e) printf("%s : %d SHIT - %d\n", D_004BF9B0, REGION_KSEL(REGION_SEL(0x528, 0x537), 0x537), e);
            }
            D_00572428[i] = -1;
            m.vt = D_004E1180;
            cMessage_dtor(&m, 0);
        }
    }
#if REGION_PAL || REGION_KOR
    { int* p0 = &g0; int* p1 = &g1; }
#else
    { int* p1 = &g1; int* p2 = &g2; } /* two unused frame slots in retail */
#endif
    ret = 0xFFFFFF;
    if (D_005723D0) {
        if (!cDME_m_bInCallback) {
            NetBusyEnter();
#if !REGION_PAL && !REGION_KOR
            NetBusyLeave();
#endif
            if (cDME_m_bNetSync && D_00572420) D_005724E0 = 0;
            D_005724D8 = NetGetTime(&netTime) == 0 ? netTime : -1;
            if (D_005724D0) CheckBuffers();
            if (cDME_m_bNetSync) {
                cGenInfoObject_ReleasePrivate();
                cNPCInfoObject_ctor(&obj);
                cNPCInfoObject_CheckForPendingRelease(&obj);
                cNPCInfoObject_dtor(&obj, -1);
            }
            ret = NetUpdate();
            if (cDME_m_bNetSync) {
                int j;
                for (j = 0; j < 4; j++) {
                    if (j != NetLocalId()) {
                        NetGetClientStatus(&peerState, cDME_m_nConnectionIndex, j);
                        if (peerState > 1) {
                            NetGetClientBufferStatus(cDME_m_nConnectionIndex, j, &ping, &e0, &e4, &dc);
                            D_00572270[j][g_DmePingHistoryPos[j]] = ping;
                            g_DmePingHistoryPos[j]++;
                            if (g_DmePingHistoryPos[j] >= 0x14) g_DmePingHistoryPos[j] = 0;
                        }
                    }
                }
            }
            if (ret) {
                int k;
                connStates[0] = 0x18;
                NetGetNetUpdateErrors(connStates);
                for (k = 0; k < 4; k++) {
                    int v = connStates[k + 1];
                    if (v) {
                        if (k != cDME_m_nConnectionIndex) {
                            if (v != 2) D_005723B8 = 1;
                        } else if (v != 0xC) {
#if REGION_PAL || REGION_KOR
                            if (!D_pal_0057D440) {
                                cDME_m_bQuit = 1;
                                snprintf(D_pal_0057D450, 0x10, D_pal_004C9420);
                                snprintf(D_pal_0057D460, 0x80, nGlobalization_GetString_charP(D_pal_004C9430));
                                D_pal_0057D440 = 1;
                            }
#else
                            cDME_m_bQuit = 1;
                            snprintf(cDME_m_ErrStr, 0x10, "GAME_DISCONNECT");
#endif
                        }
                    }
                }
            }
#if REGION_PAL || REGION_KOR
            NetBusyLeave();
#endif
        }
        cNetObj_Update(D_00572408);
    }
    if (cThreadMgr_m_bRunning && cDME_m_SFOLobby && cDME_m_SFOLobbyActive && !cDME_m_bInCallback) {
        NetBusyEnter();
#if REGION_PAL || REGION_KOR
        SFOLobby_Intel(cDME_m_SFOLobby);
        NetBusyLeave();
#else
        NetBusyLeave();
        SFOLobby_Intel(cDME_m_SFOLobby);
#endif
    }
    return ret;
}
#undef D_004BF9B0 /* merge_units */
#undef D_00572428 /* merge_units */
#undef D_00572270 /* merge_units */
#undef cDME_m_bNetSync /* merge_units */
#undef D_005723B8 /* merge_units */
#undef cDME_m_bQuit /* merge_units */
static inline void merge_flush_func_00429D30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00429D30 */

/* merge_units: begin func_0042A150 */
#pragma push /* merge_units */
#pragma cplusplus on

DEFINE_VTABLE_BASE_DTOR(cNetLevelInfoMsg_dtor, D_004E1180, cMessage_dtor)
static inline void merge_flush_func_0042A150(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0042A150 */

/* merge_units: begin func_0042A1B0 */
#pragma push /* merge_units */
#define cDME_m_CurrState (*(unsigned char*)&cDME_m_CurrState) /* merge_units */
#define cDME_m_bQuit (*(unsigned char*)&cDME_m_bQuit) /* merge_units */
#pragma cplusplus on
typedef struct NetHostCfg_A1B0 {
    int unk00;
    int handle;
    char name[0xC];
    int unk14;
    int unk18;
    int unk1C;
    void* onJoinResult;
    int unk24;
    void* onClientJoined;
    int unk2C;
} NetHostCfg_A1B0;
typedef struct NetHostOut_A1B0 { int a, b, c; } NetHostOut_A1B0;
extern "C" {
#if 0 /* merge_units */
extern int cThreadMgr_m_ThrID;
#endif /* merge_units */
#define cThreadMgr_m_ThrID (*(int*)&cThreadMgr_m_ThrID) /* merge_units */

#if 0 /* merge_units */
extern bool gThread_Terminated;
#endif /* merge_units */
#define gThread_Terminated (*(bool*)&gThread_Terminated) /* merge_units */

extern char D_00497540;
extern char D_004BFA10[]; /* "Foo" */
extern char D_004BFA18[]; /* "F_TO_JOINGAME" */
#if REGION_PAL || REGION_KOR

extern char D_pal_004C9460[];
#endif
#if 0 /* merge_units */
int ReferThreadStatus(int tid, EeThreadParam* st);
#endif /* merge_units */
int ReferThreadStatus(int, void*); /* merge_units */
namespace mu_func_0042A1B0 { extern "C" int ReferThreadStatus(int tid, EeThreadParam* st); } /* merge_units */
#define ReferThreadStatus mu_func_0042A1B0::ReferThreadStatus /* merge_units */



int ChangeThreadPriority(int tid, int prio);
int iWakeupThread(int tid);
int DelayThread(int prio);
void NetSetDefaultJoinParams(NetHostCfg_A1B0* cfg);
int NetJoin(NetHostCfg_A1B0* cfg, NetHostOut_A1B0* out);
int NetGetLocalTime(int* t);
int DME_Update(void);
#if 0 /* merge_units */
void cDME_LocalJoinCallback(void);
#endif /* merge_units */
namespace mu_func_0042A1B0 { extern "C" void cDME_LocalJoinCallback(void); } /* merge_units */
#define cDME_LocalJoinCallback mu_func_0042A1B0::cDME_LocalJoinCallback /* merge_units */


void cNetObj_RemoteClientJoinCallback(void);
int cHeadSet_ShutdownAudio(void);
int NetLeave(int);
int NetDisconnect(int);
void cDME_ExitGame(void);
#if 0 /* merge_units */
char* strncpy(char* d, const char* s, unsigned int n);
#endif /* merge_units */
namespace mu_func_0042A1B0 { extern "C" char* strncpy(char* d, const char* s, unsigned int n); } /* merge_units */
#define strncpy mu_func_0042A1B0::strncpy /* merge_units */

int sprintf(char* d, const char* f, ...);
}
static inline int NetTimeMs(void) { int t; return NetGetLocalTime(&t) == 0 ? t : -1; }
enum NetRole_A1B0 { ROLE_CLIENT_A1B0, ROLE_HOST_A1B0 };
static inline int IsHost(void) { return cDME_m_bIsMultiplayer ? cDME_m_bIsHost : 1; }
/* leaves the game and records "F_TO_JOINGAME" as the disconnect reason */
static inline void AbortJoin(void)
{
    D_00497540 = 1;
    cHeadSet_ShutdownAudio();
    NetLeave(0);
    NetDisconnect(0);
    cDME_ExitGame();
#if REGION_PAL || REGION_KOR
    if (!D_pal_0057D440) {
        cDME_m_bQuit = 1;
        sprintf(D_pal_0057D450, D_pal_004C9460);
        snprintf(D_pal_0057D460, 0x80, nGlobalization_GetString_charP(D_pal_004C9430));
        D_pal_0057D440 = 1;
    }
#else
    cDME_m_bQuit = 1;
    sprintf(cDME_m_ErrStr, D_004BFA18);
#endif
}
#pragma opt_propagation off
/* Stops the DME thread, then joins the game and polls DME_Update until the join
   completes (cDME_LocalJoinCallback) or 15 s pass. */
extern "C" void cDME_JoinGame(void)
{
    NetHostOut_A1B0 out;
    NetHostCfg_A1B0 cfg;
    EeThreadParam worker;
    EeThreadParam caller;
    const char* name;
    int err;
    int deadline;
    int woken;
    ReferThreadStatus(cThreadMgr_m_ThrID, &worker);
    ReferThreadStatus(cThreadMgr_m_MainThrID, &caller);
    if (worker.currentPriority <= caller.currentPriority) {
        ChangeThreadPriority(cThreadMgr_m_ThrID, 0);
    }
    cThreadMgr_m_Die = 1;
    woken = iWakeupThread(cThreadMgr_m_ThrID);
    DelayThread(10);
    if (woken == cThreadMgr_m_ThrID) {
        while (!gThread_Terminated) {
            DelayThread(10);
        }
    }
    cThreadMgr_m_Die = 0;
    cThreadMgr_m_bRunning = 0;
    cThreadMgr_m_Timer0InterruptCnt = 0;
    gThread_Terminated = 0;
    cTimerDisable_m_bEnable = 0;
    if (cDME_m_CurrState != DME_STATE_JOINED && cDME_m_CurrState != DME_STATE_DISCONNECTED) {
    cDME_m_CurrState = DME_STATE_JOINING;
    name = D_004BFA10;
    NetSetDefaultJoinParams(&cfg);
    cfg.handle = cDME_m_nConnectionIndex;
    strncpy(cfg.name, name, 0xC);
    cfg.unk14 = 0x1F4;
    cfg.unk18 = 0;
    cfg.unk1C = IsHost() ? ROLE_HOST_A1B0 : ROLE_CLIENT_A1B0;
    cfg.onJoinResult = cDME_LocalJoinCallback;
    cfg.unk24 = 0;
    cfg.onClientJoined = cNetObj_RemoteClientJoinCallback;
    cfg.unk2C = 0;
    err = NetJoin(&cfg, &out);
    if (err == 0) {
    deadline = NetTimeMs() + 15000;
    if (IsHost()) {
        while (!err && cDME_m_CurrState == DME_STATE_JOINING) {
            err = DME_Update();
            if (deadline < NetTimeMs()) { err = 1; break; }
        }
    } else {
        while (!err && (cDME_m_CurrState == DME_STATE_JOINING || cDME_m_CurrState == DME_STATE_JOIN_WAIT)) {
            err = DME_Update();
            if (deadline < NetTimeMs()) { err = 1; break; }
        }
    }
    if (!err) {
        if (cDME_m_CurrState != DME_STATE_JOINED && cDME_m_CurrState == DME_STATE_JOIN_FAILED) {
            AbortJoin();
        }
    } else {
        AbortJoin();
    }
    }
    }
}
#undef cDME_m_CurrState /* merge_units */
#undef cDME_m_bQuit /* merge_units */
#undef cThreadMgr_m_ThrID /* merge_units */
#undef gThread_Terminated /* merge_units */
#undef ReferThreadStatus /* merge_units */
#undef cDME_LocalJoinCallback /* merge_units */
#undef strncpy /* merge_units */
static inline void merge_flush_func_0042A1B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0042A1B0 */

/* merge_units: begin func_0042A520 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "network_session_types.h"

extern "C" {
extern signed char D_005724C0; /* set on first use (lazy-init guard) */
static unsigned int dat_004941A0[4] = { 0x1, 0x0, 0x0, 0x0 }; /* byte 0: restart from the list head */
#if 0 /* merge_units */
extern NetworkGameList cDME_m_ListOfGames;
#endif /* merge_units */
#define cDME_m_ListOfGames (*(NetworkGameList*)&cDME_m_ListOfGames) /* merge_units */

extern NetworkGameIterator g_DmeGameIter;
#if 0 /* merge_units */
void std_vector_tServerPtr_begin(NetworkGameIterator* result, NetworkGameList* list);
#endif /* merge_units */
void std_vector_tServerPtr_begin(Iter* out, PtrVec* v); /* merge_units */
namespace mu_func_0042A520 { extern "C" void std_vector_tServerPtr_begin(NetworkGameIterator* result, NetworkGameList* list); } /* merge_units */
#define std_vector_tServerPtr_begin mu_func_0042A520::std_vector_tServerPtr_begin /* merge_units */



#if 0 /* merge_units */
void std_vector_tServerPtr_end(NetworkGameIterator* result, NetworkGameList* list);
#endif /* merge_units */
void std_vector_tServerPtr_end(Iter* out, PtrVec* v); /* merge_units */
namespace mu_func_0042A520 { extern "C" void std_vector_tServerPtr_end(NetworkGameIterator* result, NetworkGameList* list); } /* merge_units */
#define std_vector_tServerPtr_end mu_func_0042A520::std_vector_tServerPtr_end /* merge_units */



#if 0 /* merge_units */
void cArray_tServerPtr_Iterator_ctor(NetworkGameIterator* destination, const NetworkGameIterator* source);
#endif /* merge_units */
Word* cArray_tServerPtr_Iterator_ctor(Word* dst, Word* src); /* merge_units */
namespace mu_func_0042A520 { extern "C" void cArray_tServerPtr_Iterator_ctor(NetworkGameIterator* destination, const NetworkGameIterator* source); } /* merge_units */
#define cArray_tServerPtr_Iterator_ctor mu_func_0042A520::cArray_tServerPtr_Iterator_ctor /* merge_units */



#if 0 /* merge_units */
char* strncpy(char* destination, const char* source, unsigned int count);
#endif /* merge_units */
namespace mu_func_0042A520 { extern "C" char* strncpy(char* destination, const char* source, unsigned int count); } /* merge_units */
#define strncpy mu_func_0042A520::strncpy /* merge_units */



}

static inline int different_iterator(const NetworkGameIterator& first, const NetworkGameIterator& second)
{
    return (first.entry == second.entry) ^ 1;
}

/* Enumerate a game address and restart from the beginning after reaching the end. */
extern "C" bool cDME_GetServerFromList(NetworkGameAddress* destination)
{
    NetworkGameIterator begin;
    NetworkGameIterator end;
    NetworkGameIterator rawBegin;
    NetworkGameIterator rawEnd;
    if (!D_005724C0)
        D_005724C0 = 1;
    bool found = false;
    if ((*(unsigned char*)dat_004941A0)) {
        std_vector_tServerPtr_begin(&rawBegin, &cDME_m_ListOfGames);
        cArray_tServerPtr_Iterator_ctor(&begin, &rawBegin);
        g_DmeGameIter = begin;
        (*(unsigned char*)dat_004941A0) = 0;
    }
    std_vector_tServerPtr_end(&rawEnd, &cDME_m_ListOfGames);
    cArray_tServerPtr_Iterator_ctor(&end, &rawEnd);
    if (different_iterator(g_DmeGameIter, end)) {
        strncpy(destination->name, (*g_DmeGameIter.entry)->name, 16);
        destination->value = (*g_DmeGameIter.entry)->value;
        ++g_DmeGameIter.entry;
        found = true;
    } else {
        (*(unsigned char*)dat_004941A0) = 1;
    }
    return found;
}
#undef cDME_m_ListOfGames /* merge_units */
#undef std_vector_tServerPtr_begin /* merge_units */
#undef std_vector_tServerPtr_end /* merge_units */
#undef cArray_tServerPtr_Iterator_ctor /* merge_units */
#undef strncpy /* merge_units */
static inline void merge_flush_func_0042A520(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0042A520 */

/* merge_units: begin func_0042A640 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


void std_vector_tServerPtr_end(Iter* out, PtrVec* v) {
    out->p = v->data + v->count;
}

Word* cArray_tServerPtr_Iterator_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}

void std_vector_tServerPtr_begin(Iter* out, PtrVec* v) {
    out->p = v->data;
}
static inline void merge_flush_func_0042A640(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0042A640 */

/* merge_units: begin func_0042A680 */
#pragma push /* merge_units */
#define cThreadMgr_m_ThrID (*(int*)&cThreadMgr_m_ThrID) /* merge_units */
#pragma cplusplus on

extern "C" {
#if 0 /* merge_units */
extern unsigned char gThread_Terminated;
#endif /* merge_units */
#define gThread_Terminated (*(unsigned char*)&gThread_Terminated) /* merge_units */



#if 0 /* merge_units */
void ReferThreadStatus(int thread, EeThreadParam* status);
#endif /* merge_units */
namespace mu_func_0042A680 { extern "C" void ReferThreadStatus(int thread, EeThreadParam* status); } /* merge_units */
#define ReferThreadStatus mu_func_0042A680::ReferThreadStatus /* merge_units */



#if 0 /* merge_units */
void ChangeThreadPriority(int thread, int priority);
#endif /* merge_units */
namespace mu_func_0042A680 { extern "C" void ChangeThreadPriority(int thread, int priority); } /* merge_units */
#define ChangeThreadPriority mu_func_0042A680::ChangeThreadPriority /* merge_units */



int iWakeupThread(int thread);


#if 0 /* merge_units */
void DelayThread(int delay);
#endif /* merge_units */
namespace mu_func_0042A680 { extern "C" void DelayThread(int delay); } /* merge_units */
#define DelayThread mu_func_0042A680::DelayThread /* merge_units */



}

/* Stop the DME thread: request the stop, wake it and wait until cDME_ThrFunction
   exits, then clear the thread and allocator-locking flags. */
extern "C" void cDME_StopUpdateThread(void)
{
    EeThreadParam worker;
    EeThreadParam current;
    ReferThreadStatus(cThreadMgr_m_ThrID, &worker);
    ReferThreadStatus(cThreadMgr_m_MainThrID, &current);
    if (worker.currentPriority <= current.currentPriority)
        ChangeThreadPriority(cThreadMgr_m_ThrID, 0);
    cThreadMgr_m_Die = 1;
    int woken = iWakeupThread(cThreadMgr_m_ThrID);
    DelayThread(10);
    if (woken == cThreadMgr_m_ThrID) {
        while ((gThread_Terminated != 0) ^ 1)
            DelayThread(10);
    }
    cThreadMgr_m_Die = 0;
    cThreadMgr_m_bRunning = 0;
    cThreadMgr_m_Timer0InterruptCnt = 0;
    gThread_Terminated = 0;
    cTimerDisable_m_bEnable = 0;
}
#undef cThreadMgr_m_ThrID /* merge_units */
#undef gThread_Terminated /* merge_units */
#undef ReferThreadStatus /* merge_units */
#undef ChangeThreadPriority /* merge_units */
#undef DelayThread /* merge_units */
static inline void merge_flush_func_0042A680(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0042A680 */

/* merge_units: begin func_0042A770 */
#pragma push /* merge_units */
extern int cThreadMgr_AddThread(int);
extern int cDME_ThrFunction(void);

/* Starts the DME thread running cDME_ThrFunction. */
int cDME_StartUpdateThread(void) {
    return cThreadMgr_AddThread((int)cDME_ThrFunction);
}
static inline void merge_flush_func_0042A770(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0042A770 */

/* merge_units: begin func_0042A780 */
#pragma push /* merge_units */
#define VC_(p) ((int (*)())(p))
#pragma mpwc_relax on
#if 0 /* merge_units */
int NetGetTime(char *);
#endif /* merge_units */


int Gui_Canvas();
int GuiWidget_SendMessage(int, int, int, int, int);
#if 0 /* merge_units */
int Net_ConnectGameByName();
#endif /* merge_units */
int Net_ConnectGameByName(); /* merge_units */

#if 0 /* merge_units */
extern signed char cDME_m_ErrStr;
#endif /* merge_units */
extern char cDME_m_ErrStr []; /* merge_units */
#define cDME_m_ErrStr (*(signed char*)&cDME_m_ErrStr) /* merge_units */



extern signed char cDME_m_ErrMsg;
extern signed char D_005723B0;
#if 0 /* merge_units */
extern signed char D_00572468;
#endif /* merge_units */
extern char D_00572468 []; /* merge_units */
#define D_00572468 (*(signed char*)&D_00572468) /* merge_units */

#if 0 /* merge_units */
extern signed char cDME_m_CurrState;
#endif /* merge_units */
#define cDME_m_CurrState (*(signed char*)&cDME_m_CurrState) /* merge_units */







extern char D_004BF9B8[]; /* "F_TO_CONNECT" */
/* Retries the connection; after g_DmeConnectMaxRetries failures shows the
   "F_TO_CONNECT" error, otherwise flags another retry (D_00572468). */
void Net_RetryConnect(void) { extern int NetGetTime(char *); /* merge_units */
    int netTime;
    int retries;
    int screens;

    D_005723B0 = 0;
    cDME_m_ErrStr = 0; /* clears the disconnect-reason string */
    cDME_m_CurrState = DME_STATE_CONNECTING;
    cDME_m_ErrMsg = 0;
    if (Net_ConnectGameByName() == 0) {
        NetGetTime(&netTime);
        return;
    }
    retries = g_DmeConnectRetries + 1;
    g_DmeConnectRetries = retries;
    if (retries < g_DmeConnectMaxRetries) {
        D_00572468 = 1;
        return;
    }
    if (Gui_Canvas(retries) != 0) {
        screens = Gui_Canvas();
        GuiWidget_SendMessage(screens, Gui_Canvas(), 0x1E, 0, (int)D_004BF9B8);
    }
    g_DmeConnectRetries = 0;
    g_DmeConnectMaxRetries = 0;
}
#undef cDME_m_ErrStr /* merge_units */
#undef D_00572468 /* merge_units */
#undef cDME_m_CurrState /* merge_units */
static inline void merge_flush_func_0042A780(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0042A780 */

/* merge_units: begin func_0042A870 */
#pragma push /* merge_units */
#pragma cplusplus on
namespace dme_connect {
extern "C" {
extern volatile unsigned char D_005723B0, cDME_m_ErrStr, cDME_m_ErrMsg, cDME_m_CurrState;
}
}
extern "C" {
extern char D_004BFA30[]; /* "F_TO_CREATEGAME" */
int Net_ConnectGame(void* addr);
int Net_CreateGame(void);

/* Joins (join != 0) or hosts a game; shows an error screen on failure. */
void cDME_ConnectToGame(int join)
{
    int ok;
    /* Keep the four flag stores in source order. */
    dme_connect::D_005723B0 = 0;
    dme_connect::cDME_m_ErrStr = 0;
    dme_connect::cDME_m_ErrMsg = 0;
    dme_connect::cDME_m_CurrState = DME_STATE_CONNECTING;
    if (join) {
        ok = Net_ConnectGame((void*)join);
        asm { .set reorder } /* barrier: keeps the pad nop before the else label */
    } else {
        ok = Net_CreateGame();
    }
    if (ok == 0) {
        int netTime;
        NetGetTime(&netTime);
        return;
    }
    if (Gui_Canvas()) {
        GuiWidget_SendMessage(Gui_Canvas(), Gui_Canvas(), 0x1E, 0, (int)(join ? D_004BF9B8 : D_004BFA30));
    }
    g_DmeConnectRetries = 0;
    g_DmeConnectMaxRetries = 0;
}
}
static inline void merge_flush_func_0042A870(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0042A870 */

/* merge_units: begin func_0042A960 */
#pragma push /* merge_units */
extern void cDME_ConnectToGame(int);

/* cDME_ConnectToGame without retries. */
void Net_StartSessionSingleTry(int join) {
    g_DmeConnectRetries = 0;
    g_DmeConnectMaxRetries = 1;
    cDME_ConnectToGame(join);
}
static inline void merge_flush_func_0042A960(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0042A960 */

/* merge_units: begin func_0042A980 */
#pragma push /* merge_units */
typedef struct NetHostGameCfg {
    int unk00;
    void* onConnectResult;
    int unk08;
    void* onClientConnect;
    int unk10;
    void* onClientDisconnect;
    int unk18;
    int port;
    DmeSessionCfg sess;
    int unk74; /* +0x74: last word of the config, after the 0x54-byte session block */
} NetHostGameCfg;
unsigned int D_00494180[2] = { 0x4, 0x0 }; /* game port */
#if 0 /* merge_units */
extern unsigned char cDME_m_CurrState;
#endif /* merge_units */
#define cDME_m_CurrState (*(unsigned char*)&cDME_m_CurrState) /* merge_units */

#if 0 /* merge_units */
extern void DME_OnConnectResult(void);
#endif /* merge_units */

#if 0 /* merge_units */
extern void DME_OnClientConnect(void);
#endif /* merge_units */

#if 0 /* merge_units */
extern void cDME_RemoteClientDisconnectCallback(void);
#endif /* merge_units */

extern void cHeadSet_AudioRecordCallback(void);
extern void cHeadSet_AudioPlayCallback(void);
extern void NetSetSendAggregationInterval(int a, int b, int c);
extern int NetSetDefaultHostPeerToPeerParams(NetHostGameCfg* cfg);
extern int NetHostPeerToPeer(NetHostGameCfg* cfg, DmeGameOut* out);
static inline void MemClear_h5(void* d0, int n0) { int n = n0; void* dst = d0;
    asm {
        .set noreorder
        blez n, done
        nop
        andi $a1, dst, 0xF
        andi $a0, n, 0xF
        or $a1, $a1, $a0
        nop
        bgtz $a1, bytes
        srl $a0, n, 4
        nop
        blez $a0, bytes
        nop
        nop
    quads:
        addi $a0, $a0, -1
        sq $zero, 0(dst)
        bgtz $a0, quads
        addiu dst, dst, 0x10
        b done
        nop
    bytes:
        addi n, n, -1
        sb $zero, 0(dst)
        bgtz n, bytes
        addiu dst, dst, 1
    done:
        .set reorder
    }
}
/* Hosts a new game; on success this machine becomes the host (cDME_m_bIsHost).
   Returns the network error code, 0 on success. */
int Net_CreateGame(void)
{ extern void DME_OnConnectResult(void); extern void DME_OnClientConnect(void); extern void cDME_RemoteClientDisconnectCallback(void); /* merge_units */
    DmeGameOut out;
    NetHostGameCfg cfg;
    int err;
    if (D_00494198 == 0x10) {
        NetSetSendAggregationInterval(0, 0x5A, 0x5A);
    } else {
        NetSetSendAggregationInterval(0, 0x3C, 0x3C);
    }
    err = NetSetDefaultHostPeerToPeerParams(&cfg);
    cfg.onConnectResult = DME_OnConnectResult;
    cfg.port = (*(int*)D_00494180);
    cfg.onClientConnect = DME_OnClientConnect;
    cfg.onClientDisconnect = cDME_RemoteClientDisconnectCallback;
    MemClear_h5(&cfg.sess, 0x54);
    cfg.sess.cb34 = cHeadSet_AudioPlayCallback;
    cfg.sess.unk10 = 1;
    cfg.sess.unk04 = 1;
    cfg.sess.cb2C = cHeadSet_AudioRecordCallback;
    cfg.sess.unk0C = 1;
    cfg.sess.unk14 = 1;
    cfg.sess.unk08 = 2;
    cfg.sess.unk20 = 2;
    cfg.sess.unk18 = 0x10;
    cfg.sess.unk24 = 0x10;
    cfg.sess.unk1C = 0x1F40;
    cfg.sess.unk28 = 0x1F40;
    if (err == 0) {
        err = NetHostPeerToPeer(&cfg, &out);
        if (err == 0) {
            cDME_m_bIsHost = 1;
        } else {
            cDME_m_nConnectionIndex = out.handle;
            cDME_m_CurrState = DME_STATE_DISCONNECTED;
        }
    }
    return err;
}
#undef cDME_m_CurrState /* merge_units */
static inline void merge_flush_func_0042A980(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0042A980 */

/* merge_units: begin func_0042AB00 */
#pragma push /* merge_units */
#define cDME_m_CurrState (*(unsigned char*)&cDME_m_CurrState) /* merge_units */
typedef struct NetJoinCfg {
    int unk00;
    int mode;
    char addr[0x9C];
    void* onConnectResult;
    int unkA8;
    int unkAC;
    int unkB0;
    void* onClientConnect;
    int unkB8;
    void* onClientDisconnect;
    int unkC0;
    void* onHostDisconnect;
    int unkC8;
    DmeSessionCfg sess;
    int tail[4];
} NetJoinCfg;
extern void cDME_HostChangeCallback(void);
#if 0 /* merge_units */
extern int NetSetDefaultConnectParams(NetJoinCfg* cfg);
#endif /* merge_units */
int NetSetDefaultConnectParams(void*); /* merge_units */


#if 0 /* merge_units */
extern int NetConnect(NetJoinCfg* cfg, DmeGameOut* out);
#endif /* merge_units */
int NetConnect(void*, void*); /* merge_units */


extern void* memcpy(void* d, const void* s, unsigned int n);
#if 0 /* merge_units */
extern void GuiWidget_SendMessage(int a, int b, int c, int d, int e);
#endif /* merge_units */

static inline void MemClear_n1(void* d0, int n0) { int n = n0; void* dst = d0;
    asm {
        .set noreorder
        blez n, done
        nop
        andi $a0, dst, 0xF
        andi $v1, n, 0xF
        or $a0, $a0, $v1
        nop
        bgtz $a0, bytes
        srl $v1, n, 4
        nop
        blez $v1, bytes
        nop
        nop
    quads:
        addi $v1, $v1, -1
        sq $zero, 0(dst)
        bgtz $v1, quads
        addiu dst, dst, 0x10
        b done
        nop
    bytes:
        addi n, n, -1
        sb $zero, 0(dst)
        bgtz n, bytes
        addiu dst, dst, 1
    done:
        .set reorder
    }
}
/* Joins the game at `addr` (0x9C-byte address block). Returns nonzero on failure. */
int Net_ConnectGame(void* addr)
{ extern void DME_OnConnectResult(void); extern void DME_OnClientConnect(void); extern void cDME_RemoteClientDisconnectCallback(void); extern int NetSetDefaultConnectParams(NetJoinCfg* cfg); extern int NetConnect(NetJoinCfg* cfg, DmeGameOut* out); extern void GuiWidget_SendMessage(int a, int b, int c, int d, int e); /* merge_units */
    DmeGameOut out;
    NetJoinCfg cfg;
    int err;
    if (D_00494198 == 0x10) {
        NetSetSendAggregationInterval(0, 0x5A, 0x5A);
    } else {
        NetSetSendAggregationInterval(0, 0x3C, 0x3C);
    }
    NetSetDefaultConnectParams(&cfg);
    cfg.mode = 4;
    memcpy(cfg.addr, addr, 0x9C);
    cfg.onConnectResult = DME_OnConnectResult;
    cfg.onClientConnect = DME_OnClientConnect;
    cfg.onClientDisconnect = cDME_RemoteClientDisconnectCallback;
    cfg.onHostDisconnect = cDME_HostChangeCallback;
    MemClear_n1(&cfg.sess, 0x54);
    cfg.sess.cb34 = cHeadSet_AudioPlayCallback;
    cfg.sess.unk10 = 1;
    cfg.sess.unk04 = 1;
    cfg.sess.cb2C = cHeadSet_AudioRecordCallback;
    cfg.sess.unk0C = 1;
    cfg.sess.unk14 = 1;
    cfg.sess.unk08 = 2;
    cfg.sess.unk20 = 2;
    cfg.sess.unk18 = 0x10;
    cfg.sess.unk24 = 0x10;
    cfg.sess.unk1C = 0x1F40;
    cfg.sess.unk28 = 0x1F40;
    err = NetConnect(&cfg, &out);
    if (err) {
        cDME_m_nConnectionIndex = out.handle;
        cDME_m_CurrState = DME_STATE_DISCONNECTED;
        if (Gui_Canvas()) {
            GuiWidget_SendMessage(Gui_Canvas(), Gui_Canvas(), 0x1E, 0, (int)D_004BF9B8);
        }
    }
    return err;
}
#undef cDME_m_CurrState /* merge_units */
static inline void merge_flush_func_0042AB00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0042AB00 */

/* merge_units: begin func_0042ACD0 */
#pragma push /* merge_units */
#define cDME_m_CurrState (*(unsigned char*)&cDME_m_CurrState) /* merge_units */
typedef struct NetJoinByNameCfg {
    int unk00;
    int mode;
    int unk08;
    int unk0C;
    char name[0x10];
    int unk20;
    char addr[0x80];
    void* onConnectResult;
    int unkA8;
    int unkAC;
    int unkB0;
    void* onClientConnect;
    int unkB8;
    void* onClientDisconnect;
    int unkC0;
    void* onHostDisconnect;
    int unkC8;
    DmeSessionCfg sess;
    int tail[4];
} NetJoinByNameCfg;
#if 0 /* merge_units */
extern int NetSetDefaultConnectParams(NetJoinByNameCfg* cfg);
#endif /* merge_units */




#if 0 /* merge_units */
extern int NetConnect(NetJoinByNameCfg* cfg, DmeGameOut* out);
#endif /* merge_units */




#if 0 /* merge_units */
extern char* strncpy(char* d, const char* s, unsigned int n);
#endif /* merge_units */

/* same layout as NetworkGameAddress */
typedef struct DmeGameAddress { char name[0x10]; int value; } DmeGameAddress;
static inline void MemClear_n1_0042ACD0(void* d0, int n0) { int n = n0; void* dst = d0;
    asm {
        .set noreorder
        blez n, done
        nop
        andi $v1, dst, 0xF
        andi $v0, n, 0xF
        or $v1, $v1, $v0
        nop
        bgtz $v1, bytes
        srl $v0, n, 4
        nop
        blez $v0, bytes
        nop
        nop
    quads:
        addi $v0, $v0, -1
        sq $zero, 0(dst)
        bgtz $v0, quads
        addiu dst, dst, 0x10
        b done
        nop
    bytes:
        addi n, n, -1
        sb $zero, 0(dst)
        bgtz n, bytes
        addiu dst, dst, 1
    done:
        .set reorder
    }
}
/* Joins the game named by `host` (see cDME_GetServerFromList). Returns nonzero on failure. */
int Net_ConnectGameByName(DmeGameAddress* host)
{ extern void DME_OnConnectResult(void); extern void DME_OnClientConnect(void); extern void cDME_RemoteClientDisconnectCallback(void); extern void GuiWidget_SendMessage(int a, int b, int c, int d, int e); extern int NetSetDefaultConnectParams(NetJoinByNameCfg* cfg); extern int NetConnect(NetJoinByNameCfg* cfg, DmeGameOut* out); extern char* strncpy(char* d, const char* s, unsigned int n); /* merge_units */
    DmeGameOut out;
    NetJoinByNameCfg cfg;
    int err;
    if (D_00494198 == 0x10) {
        NetSetSendAggregationInterval(0, 0x5A, 0x5A);
    } else {
        NetSetSendAggregationInterval(0, 0x3C, 0x3C);
    }
    NetSetDefaultConnectParams(&cfg);
    cfg.mode = 4;
    cfg.unk08 = 2;
    cfg.unk0C = 1;
    strncpy(cfg.name, host->name, 0x10);
    cfg.unk20 = host->value;
    cfg.onConnectResult = DME_OnConnectResult;
    cfg.onClientConnect = DME_OnClientConnect;
    cfg.onClientDisconnect = cDME_RemoteClientDisconnectCallback;
    cfg.onHostDisconnect = cDME_HostChangeCallback;
    MemClear_n1_0042ACD0(&cfg.sess, 0x54);
    cfg.sess.cb34 = cHeadSet_AudioPlayCallback;
    cfg.sess.unk10 = 1;
    cfg.sess.unk04 = 1;
    cfg.sess.cb2C = cHeadSet_AudioRecordCallback;
    cfg.sess.unk0C = 1;
    cfg.sess.unk14 = 1;
    cfg.sess.unk08 = 2;
    cfg.sess.unk20 = 2;
    cfg.sess.unk18 = 0x10;
    cfg.sess.unk24 = 0x10;
    cfg.sess.unk1C = 0x1F40;
    cfg.sess.unk28 = 0x1F40;
    err = NetConnect(&cfg, &out);
    if (err) {
        cDME_m_nConnectionIndex = out.handle;
        cDME_m_CurrState = DME_STATE_DISCONNECTED;
        if (Gui_Canvas()) {
            GuiWidget_SendMessage(Gui_Canvas(), Gui_Canvas(), 0x1E, 0, (int)D_004BF9B8);
        }
    }
    return err;
}
#undef cDME_m_CurrState /* merge_units */
static inline void merge_flush_func_0042ACD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0042ACD0 */

/* merge_units: begin func_0042AEC0 */
#pragma push /* merge_units */
#include "loose04_types.h"

#if 0 /* merge_units */
extern char cDME_m_CurrState;
#endif /* merge_units */
#define cDME_m_CurrState (*(char*)&cDME_m_CurrState) /* merge_units */



extern int NetRequestServersOnSubnet(void* callback);
extern int NetUpdate(void);
extern int cDME_SvrResponseCallback(int, int);

/* Sets cDME_m_CurrState to 3 and installs cDME_SvrResponseCallback via NetRequestServersOnSubnet; falls back to NetUpdate on failure. */
int cDME_CreateServerList(void) {
    int ret;

    cDME_m_CurrState = 3;
    ret = NetRequestServersOnSubnet(cDME_SvrResponseCallback);
    if (ret == 0) {
        ret = NetUpdate();
    }
    return ret;
}
#undef cDME_m_CurrState /* merge_units */
static inline void merge_flush_func_0042AEC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0042AEC0 */

/* merge_units: begin func_0042AF00 */
#pragma push /* merge_units */
#pragma mpwc_relax on
int NetGetClientVersion(char *);                               
int NetSetDefaultInitializeParams(char *);                               
int NetInitialize(char *, char *);                        
int NetRegisterMallocFreeCallbacks(char *, char *);                        
int NetSetBufferSize(int, int);                            
#if 0 /* merge_units */
extern signed char D_00572418;
#endif /* merge_units */
#define D_00572418 (*(signed char*)&D_00572418) /* merge_units */

#if 0 /* merge_units */
extern signed char D_00572419;
#endif /* merge_units */
extern char D_00572419 []; /* merge_units */
#define D_00572419 (*(signed char*)&D_00572419) /* merge_units */

#if 0 /* merge_units */
extern signed char D_0057241A;
#endif /* merge_units */
extern char D_0057241A []; /* merge_units */
#define D_0057241A (*(signed char*)&D_0057241A) /* merge_units */

#if 0 /* merge_units */
extern signed char D_0057241B;
#endif /* merge_units */
extern char D_0057241B []; /* merge_units */
#define D_0057241B (*(signed char*)&D_0057241B) /* merge_units */

#if 0 /* merge_units */
extern signed char cDME_m_CurrState;
#endif /* merge_units */
#define cDME_m_CurrState (*(signed char*)&cDME_m_CurrState) /* merge_units */




extern char Sfo_Malloc;
extern char sfo_free;

void cDME_Init(void) {
    int sp40[8];
    int sp20[8];
    int sp10[4];
    int temp_v0;

#if REGION_KOR
    D_0057241B = 0;
    D_0057241A = 0;
    D_00572419 = 0;
    D_00572418 = 0;
#else
    D_00572418 = 0;
    D_00572419 = 0;
    D_0057241A = 0;
    D_0057241B = 0;
#endif
    temp_v0 = NetRegisterMallocFreeCallbacks(&Sfo_Malloc, &sfo_free);
    if (temp_v0 == 0) {
        if (temp_v0 == 0) {
            NetSetDefaultInitializeParams(sp40);
            if (NetInitialize(sp40, sp20) == 0) {
                NetGetClientVersion(sp10);
                if (NetSetBufferSize(0x6000, 0x6000) == 0) {
                    cDME_m_CurrState = 1;
                }
            } else {
                cDME_m_CurrState = 2;
            }
        } else {
            cDME_m_CurrState = 2;
        }
    }
}
#undef D_00572418 /* merge_units */
#undef D_00572419 /* merge_units */
#undef D_0057241A /* merge_units */
#undef D_0057241B /* merge_units */
#undef cDME_m_CurrState /* merge_units */
static inline void merge_flush_func_0042AF00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0042AF00 */

/* merge_units: begin func_0042AFC0 */
#pragma push /* merge_units */
#define cDME_m_CurrState (*(unsigned char*)&cDME_m_CurrState) /* merge_units */
extern int NetGetClientVersion(char* buffer);



extern int NetSetBufferSize(int first, int second);




/* Read the library version and update connection state when setup returns zero. */
void cDME_Init_PostLobby(void)
{
    char version[16];
    NetGetClientVersion(version);
    if (!NetSetBufferSize(0x6000, 0x6000))
        cDME_m_CurrState = 1;
}
#undef cDME_m_CurrState /* merge_units */
static inline void merge_flush_func_0042AFC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0042AFC0 */

/* merge_units: begin func_0042B000 */
#pragma push /* merge_units */
#if 0 /* merge_units */
int NetRegisterMallocFreeCallbacks(void*, void*);
#endif /* merge_units */



#if 0 /* merge_units */
extern int D_00572270[4][20];
#endif /* merge_units */
#define D_00572270 ((int (*)[20])&D_00572270) /* merge_units */

#if 0 /* merge_units */
extern signed char D_00572418[4];
#endif /* merge_units */
#define D_00572418 (*(signed char (*)[4])&D_00572418) /* merge_units */



unsigned char cDME_Init_PreLobby(void) { extern int NetRegisterMallocFreeCallbacks(void*, void*); /* merge_units */
    int i;
    int j;
    int r;
    unsigned char ok;
    for (i = 0; i < 4; i++) {
        D_00572418[i] = 0;
#if REGION_KOR
        /* Korean: the row is cleared from the last element down */
        { int* p = D_00572270[i]; for (j = 19; j >= 0; j--) p[j] = 0; }
#else
        { int* p = D_00572270[i]; for (j = 0; j < 20; j++) p[j] = 0; }
#endif
    }
    ok = 0;
    r = NetRegisterMallocFreeCallbacks(&Sfo_Malloc, &sfo_free);
    cDME_ExitGame();
    if (r == 0) ok = 1;
    return ok;
}
#undef D_00572270 /* merge_units */
#undef D_00572418 /* merge_units */
static inline void merge_flush_func_0042B000(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0042B000 */

/* merge_units: begin func_0042B0C0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vslot_pad.h"
struct Vec42B { int a; };
/* the float member keeps the iterator in memory and makes copies go through an FPR, as in retail */
union It42B { char** p; float f; bool operator==(const It42B& o) const { return p == o.p; } bool operator!=(const It42B& o) const { return !(*this == o); } It42B& operator++() { p++; return *this; } char* operator*() const { return *p; } };
class Obj42B { public: VPAD32(a) VPAD16(b) VPAD8(c) VPAD4(d) VPAD1(e) virtual void Notify(int); };
extern "C" {
#if 0 /* merge_units */
extern unsigned char cDME_m_bNetSync;
#endif /* merge_units */
#define cDME_m_bNetSync (*(unsigned char*)&cDME_m_bNetSync) /* merge_units */

void* nGobjManager_GetGOBJAndNodeList(void);
Vec42B* cObjList_cGOBJPtr_GetList(void* arr);
void cArray_cGOBJPtr_Begin(It42B* out, Vec42B* v);
void cArray_cGOBJPtr_End(It42B* out, Vec42B* v);
void cArray_cGOBJPtr_ConstIterator_ctor_IteratorR(It42B* out, It42B* in);
}
static inline void GetBegin(It42B* o, Vec42B* v) { It42B tb; cArray_cGOBJPtr_Begin(&tb, v); cArray_cGOBJPtr_ConstIterator_ctor_IteratorR(o, &tb); }
static inline void GetEnd(It42B* o, Vec42B* v) { It42B te; cArray_cGOBJPtr_End(&te, v); cArray_cGOBJPtr_ConstIterator_ctor_IteratorR(o, &te); }

extern "C" void cDME_SetNetReady(void)
{
    void* arr;
    It42B it;
    It42B end;
    cDME_m_bNetSync = 1;
    arr = nGobjManager_GetGOBJAndNodeList();
    GetEnd(&end, cObjList_cGOBJPtr_GetList(arr));
    {
        It42B b;
        GetBegin(&b, cObjList_cGOBJPtr_GetList(arr));
        it = b;
    }
    for (; it != end; ++it)
        ((Obj42B*)*it)->Notify(0);
}
#undef cDME_m_bNetSync /* merge_units */
static inline void merge_flush_func_0042B0C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0042B0C0 */

/* merge_units: begin func_0042B1A0 */
#pragma push /* merge_units */
#pragma mpwc_relax on
int NetGetLocalTime(int *);                           
int NetGetTime(int *);                           

int cDME_GetTime(int arg0) {
    int sp1C;
    int var_v0;

    if (arg0 != 0) {
        var_v0 = NetGetLocalTime(&sp1C);
        asm { .set reorder } /* barrier: keeps the b; nop + aligned else label */
    } else {
        var_v0 = NetGetTime(&sp1C);
    }
    if (var_v0 == 0) {
        return sp1C;
    }
    return -1;
}
static inline void merge_flush_func_0042B1A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0042B1A0 */

/* merge_units: begin func_0042B1F0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Address lies between DME.cc (ends 0x0042ACD0) and nellymoser_wrapper.c; network session state.
 */



extern char D_005721B8;
#if 0 /* merge_units */
extern char cDME_m_bIsHost;
#endif /* merge_units */
#define cDME_m_bIsHost (*(char*)&cDME_m_bIsHost) /* merge_units */


#if 0 /* merge_units */
extern char cDME_m_bNetSync;
#endif /* merge_units */
#define cDME_m_bNetSync (*(char*)&cDME_m_bNetSync) /* merge_units */


#if 0 /* merge_units */
extern char cDME_m_bQuit;
#endif /* merge_units */
#define cDME_m_bQuit (*(char*)&cDME_m_bQuit) /* merge_units */

#if 0 /* merge_units */
extern char D_005723B8;
#endif /* merge_units */
#define D_005723B8 (*(char*)&D_005723B8) /* merge_units */

extern unsigned char D_005723F8;
#if 0 /* merge_units */
extern unsigned char cDME_m_bPlayGame;
#endif /* merge_units */
#define cDME_m_bPlayGame (*(unsigned char*)&cDME_m_bPlayGame) /* merge_units */

#if 0 /* merge_units */
extern char D_00572408;
#endif /* merge_units */
extern char D_00572408 []; /* merge_units */
#define D_00572408 (*(char*)&D_00572408) /* merge_units */

#if 0 /* merge_units */
extern char D_00572410;
#endif /* merge_units */
#define D_00572410 (*(char*)&D_00572410) /* merge_units */

#if 0 /* merge_units */
extern char D_00572418;
#endif /* merge_units */
#define D_00572418 (*(char*)&D_00572418) /* merge_units */


#if 0 /* merge_units */
extern char D_00572419;
#endif /* merge_units */
#define D_00572419 (*(char*)&D_00572419) /* merge_units */


#if 0 /* merge_units */
extern char D_0057241A;
#endif /* merge_units */
#define D_0057241A (*(char*)&D_0057241A) /* merge_units */


#if 0 /* merge_units */
extern char D_0057241B;
#endif /* merge_units */
#define D_0057241B (*(char*)&D_0057241B) /* merge_units */


#if 0 /* merge_units */
extern unsigned int D_00572428;
#endif /* merge_units */
#define D_00572428 (*(unsigned int*)&D_00572428) /* merge_units */

extern unsigned int D_0057242C;
extern unsigned int D_00572430;
#if 0 /* merge_units */
extern char D_00572468;
#endif /* merge_units */
#define D_00572468 (*(char*)&D_00572468) /* merge_units */

#if REGION_KOR
#if 0 /* merge_units */
extern char KOR_0058F900;
#endif /* merge_units */
#define KOR_0058F900 (*(char*)&KOR_0058F900) /* merge_units */

#endif
extern void cDME_ExitGame(void);
extern int NetFreeAllObjects(void);
extern int NetLeave(int);
extern int NetDisconnect(int);
extern int cHeadSet_ShutdownAudio(void);

void Net_CleanupGame(void) {
    D_00497540 = 1;
    cHeadSet_ShutdownAudio();
    NetLeave(0);
    NetDisconnect(0);
    cDME_ExitGame();
}

/* Clears the session flags and ids back to their defaults. */
#if REGION_PAL

#endif
void cDME_ExitGame(void) {
    cDME_m_bQuit = 0;
#if REGION_PAL
    D_pal_0057D440 = 0;
#elif REGION_KOR
    KOR_0058F900 = 0;
#else
    D_005723B8 = 0;
#endif
    cDME_m_nConnectionIndex = -1;
    D_00494180[0] = 4;
    cDME_m_nClientIndex = -1;
    D_00494198 = -1;
#if REGION_PAL || REGION_KOR
    D_005723B8 = 0;
#endif
    cDME_m_bIsHost = 0;
    D_00572410 = 0;
    D_005723F0 = 0;
    D_00572418 = 0;
    D_00572419 = 0;
    D_0057241A = 0;
    D_0057241B = 0;
    D_00572468 = 0;
    D_00572428 = 0;
    D_0057242C = 0;
    D_00572430 = 0;
}

int cDME_Restart(void) {
    int ret;

    cDME_m_bNetSync = 0;
    D_005723F8 = 0;
    D_00572408 = 1;
    cDME_m_bPlayGame = 0;
    D_00497540 = 0;
    ret = NetFreeAllObjects();
    D_005721B8 = 1;
    return ret;
}
#undef cDME_m_bIsHost /* merge_units */
#undef cDME_m_bNetSync /* merge_units */
#undef cDME_m_bQuit /* merge_units */
#undef D_005723B8 /* merge_units */
#undef cDME_m_bPlayGame /* merge_units */
#undef D_00572408 /* merge_units */
#undef D_00572410 /* merge_units */
#undef D_00572418 /* merge_units */
#undef D_00572419 /* merge_units */
#undef D_0057241A /* merge_units */
#undef D_0057241B /* merge_units */
#undef D_00572428 /* merge_units */
#undef D_00572468 /* merge_units */
#undef KOR_0058F900 /* merge_units */
static inline void merge_flush_func_0042B1F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0042B1F0 */

/* merge_units: begin func_0042B320 */
#pragma push /* merge_units */
#pragma cplusplus on

typedef struct NetworkPeerSamples {
    unsigned int values[20];
} NetworkPeerSamples;

extern "C" {
#if 0 /* merge_units */
extern NetworkPeerSamples D_00572270[];
#endif /* merge_units */
#define D_00572270 (*(NetworkPeerSamples (*)[])&D_00572270) /* merge_units */


int cNetObj_GetPlayer(void);
}

/* Average nonzero peer samples and cap the result with the retail NaN behavior. */
extern "C" float cDME_GetConnectionStatus(int peer)
{
    float sum = 0.0f;
    int count = 0;
    if (!cNetObj_GetPlayer())
        return sum;
    for (int index = 0; index < 20; ++index) {
        unsigned int value = D_00572270[peer].values[index];
        if (value) {
            ++count;
            sum += (float)value;
        }
    }
    float result = (sum / (float)count) / 6144.0f;
    if (!(result <= 1.0f))
        result = 1.0f;
    return result;
}
#undef D_00572270 /* merge_units */
static inline void merge_flush_func_0042B320(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0042B320 */

/* merge_units: begin cDME_InitHeadsetAudioParams */
#pragma push /* merge_units */
typedef struct NetSessCfg_r8 {
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    void* cb2C;
    int unk30;
    void* cb34;
    int pad[7];
} NetSessCfg_r8;
static inline void MemClear_r8(void* d0, int n0) { int n = n0; void* dst = d0;
    asm {
        .set noreorder
        blez n, done
        nop
        andi $a2, dst, 0xF
        andi $a1, n, 0xF
        or $a2, $a2, $a1
        nop
        bgtz $a2, bytes
        srl $a1, n, 4
        nop
        blez $a1, bytes
        nop
        nop
    quads:
        addi $a1, $a1, -1
        sq $zero, 0(dst)
        bgtz $a1, quads
        addiu dst, dst, 0x10
        b done
        nop
    bytes:
        addi n, n, -1
        sb $zero, 0(dst)
        bgtz n, bytes
        addiu dst, dst, 1
    done:
        .set reorder
    }
}
void cDME_InitHeadsetAudioParams(NetSessCfg_r8* sess)
{
    MemClear_r8(sess, 0x54);
    sess->unk10 = 1;
    sess->unk04 = 1;
    sess->unk0C = 1;
    sess->cb34 = cHeadSet_AudioPlayCallback;
    sess->cb2C = cHeadSet_AudioRecordCallback;
    sess->unk08 = 2;
    sess->unk14 = 1;
    sess->unk20 = 2;
    sess->unk18 = 0x10;
    sess->unk24 = 0x10;
    sess->unk1C = 0x1F40;
    sess->unk28 = 0x1F40;
}
static inline void merge_flush_cDME_InitHeadsetAudioParams(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cDME_InitHeadsetAudioParams */

/* merge_units: begin DME_42B4E0 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "network_admission.h"

/* Report whether any retry slot has a valid deadline at or beyond the threshold. */
extern "C" bool func_0042B4E0(void)
{
    bool unavailable = true;
    unsigned int threshold = retry_threshold();
    if ((D_00572428 >= 0x0FFFFFFE || D_00572428 < threshold) &&
        (D_0057242C >= 0x0FFFFFFE || D_0057242C < threshold) &&
        (D_00572430 >= 0x0FFFFFFE || D_00572430 < threshold))
        unavailable = false;
    return unavailable;
}
static inline void merge_flush_DME_42B4E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end DME_42B4E0 */

/* merge_units: begin DME_42B5D0 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" {
#if 0 /* merge_units */
long long SoftFloat_FloatToDouble(float f);
#endif /* merge_units */
namespace mu_DME_42B5D0 { extern "C" long long SoftFloat_FloatToDouble(float f); } /* merge_units */
#define SoftFloat_FloatToDouble mu_DME_42B5D0::SoftFloat_FloatToDouble /* merge_units */


#if 0 /* merge_units */
int SoftFloat_DoubleSub(int a, long long b);
#endif /* merge_units */
namespace mu_DME_42B5D0 { extern "C" int SoftFloat_DoubleSub(int a, long long b); } /* merge_units */
#define SoftFloat_DoubleSub mu_DME_42B5D0::SoftFloat_DoubleSub /* merge_units */


#if 0 /* merge_units */
long long SoftFloat_DoubleMultiply(long long a, long long b);
#endif /* merge_units */
namespace mu_DME_42B5D0 { extern "C" long long SoftFloat_DoubleMultiply(long long a, long long b); } /* merge_units */
#define SoftFloat_DoubleMultiply mu_DME_42B5D0::SoftFloat_DoubleMultiply /* merge_units */


#if 0 /* merge_units */
int SoftFloat_IntToDouble(int v);
#endif /* merge_units */
namespace mu_DME_42B5D0 { extern "C" int SoftFloat_IntToDouble(int v); } /* merge_units */
#define SoftFloat_IntToDouble mu_DME_42B5D0::SoftFloat_IntToDouble /* merge_units */


#if 0 /* merge_units */
unsigned int SoftFloat_DoubleToInt(int v);
#endif /* merge_units */
namespace mu_DME_42B5D0 { extern "C" unsigned int SoftFloat_DoubleToInt(int v); } /* merge_units */
#define SoftFloat_DoubleToInt mu_DME_42B5D0::SoftFloat_DoubleToInt /* merge_units */


void NetGetValidClientCount(int* out, int a);
#if 0 /* merge_units */
extern unsigned char cDME_m_bPlayGame;
#endif /* merge_units */
#define cDME_m_bPlayGame (*(unsigned char*)&cDME_m_bPlayGame) /* merge_units */

#if 0 /* merge_units */
extern unsigned int D_00572428;
#endif /* merge_units */
#define D_00572428 (*(unsigned int*)&D_00572428) /* merge_units */

#if 0 /* merge_units */
extern int cThreadMgr_m_MillisecondTimer;
#endif /* merge_units */
#define cThreadMgr_m_MillisecondTimer (*(int*)&cThreadMgr_m_MillisecondTimer) /* merge_units */

}

static inline int HostCount_42B5D0(void)
{
    if (cDME_m_bIsMultiplayer) {
        int n;
        NetGetValidClientCount(&n, cDME_m_nConnectionIndex);
        return n;
    }
    return 1;
}

static inline unsigned int Now_42B5D0(void)
{
    int v = cThreadMgr_m_MillisecondTimer;
    int n = SoftFloat_IntToDouble(v);
    return SoftFloat_DoubleToInt(SoftFloat_DoubleSub(n, SoftFloat_DoubleMultiply((long long)0x3FB00000 << 0x20, SoftFloat_FloatToDouble((float)v))));
}

static inline bool HasRoom_42B5D0(void)
{
    int max = (int)D_00494180[0];
    return HostCount_42B5D0() < max;
}

extern "C" bool DME_GameHasRoom(void)
{
    bool ok = !cDME_m_bPlayGame && !D_005723F8 && HasRoom_42B5D0();
    if (ok) {
        unsigned int t = Now_42B5D0();
        if (D_00572428 < 0xFFFFFFE && D_00572428 < t)
            D_00572428 = t + 45000;
        else if (D_0057242C < 0xFFFFFFE && D_0057242C < t)
            D_0057242C = t + 45000;
        else if (D_00572430 < 0xFFFFFFE && D_00572430 < t)
            D_00572430 = t + 45000;
        else
            ok = 0;
    }
    return ok;
}
#undef SoftFloat_FloatToDouble /* merge_units */
#undef SoftFloat_DoubleSub /* merge_units */
#undef SoftFloat_DoubleMultiply /* merge_units */
#undef SoftFloat_IntToDouble /* merge_units */
#undef SoftFloat_DoubleToInt /* merge_units */
#undef cDME_m_bPlayGame /* merge_units */
#undef D_00572428 /* merge_units */
#undef cThreadMgr_m_MillisecondTimer /* merge_units */
static inline void merge_flush_DME_42B5D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end DME_42B5D0 */

/* merge_units: begin func_0042B770 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Test admission flags and the current player count without reserving a slot. */
extern "C" unsigned char SFOLibInit_AllowPlayer(void)
{
    return room_available();
}
static inline void merge_flush_func_0042B770(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0042B770 */

/* merge_units: begin func_0042B800 */
#pragma push /* merge_units */
extern void operator_delete(void* allocation);

/* Empty deleting destructor; the object's concrete type is not yet known. */
void* cDME_dtor(void* self, short deleteFlag) {
    if (self != 0 && deleteFlag > 0) {
        operator_delete(self);
    }
    return self;
}
static inline void merge_flush_func_0042B800(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0042B800 */

/* merge_units: begin func_0042B850 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Address lies between DME.cc (ends 0x0042ACD0) and nellymoser_wrapper.c.
 */


extern char D_005721B0;
extern char D_005724B8[];

void* cDME_ctor(void* self) {
    D_005721B0 = 0;
    NetGetLocalTime((int*)D_005724B8);
    return self;
}
static inline void merge_flush_func_0042B850(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0042B850 */

/* merge_units: begin func_0042B890 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "base_dtor_chain.h"

/* Deleting destructor that runs the base destructor. */
DEFINE_BASE_DTOR_CHAIN(cArray_tServerPtr_dtor, std_vector_imp_tServerPtr_1_dtor)
static inline void merge_flush_func_0042B890(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0042B890 */

/* merge_units: begin func_0042B8F0 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "buf_holder_dtor.h"

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR_SHALLOW(std_vector_imp_tServerPtr_1_dtor)
static inline void merge_flush_func_0042B8F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0042B8F0 */

/* merge_units: begin func_0042B9E0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Not inside a known source-file range: after DME.cc (ends 0x0042ACD0),
 * before nellymoser_wrapper.c (starts 0x0042C1E0).
 */


Rel* std_vector_tServerPtr_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}
static inline void merge_flush_func_0042B9E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0042B9E0 */
