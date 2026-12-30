/*
 * SFOGame/Source/game: 22 files, 0012ECD0-0012F9D0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0012ECD0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

int cGameSystem_IsNetworked(void) {
    return 1;
}

void* cSystem_ScriptGetObjectId(char* self) {
    return self + 12;
}

void* cSystem_ScriptGetRealObj(void* self) {
    return self;
}

int cSystem_SendCreated(void) {
    return 1;
}

void cSystem_NetActivate(void) {
}

void cSystem_NetDeactivate(void) {
}

void cSystem_NetEnable(void) {
}

void cSystem_NetDisable(void) {
}

int cSystem_IsDeliverable(void) {
    return 1;
}
static inline void merge_flush_func_0012ECD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0012ECD0 */

/* merge_units: begin func_0012ED60 */
#pragma push /* merge_units */
unsigned char* cGameSystem_GetAgentData(int, int);
int NetGetMyClientIndex(int*, int);
int cNetObj_GetPlayer(int);
unsigned int cDME_m_nClientIndex[2] = { 0xFFFFFFFF, 0x0 };
extern int cDME_m_nConnectionIndex;
extern unsigned char cDME_m_bIsMultiplayer;
int cGameSystem_AllAgentDataReceived(int arg0)
{
    int i;
    i = 0;
    do {
        int v;
        int a = cDME_m_nConnectionIndex; /* read before the flag test: retail loads it ahead of the branch */
        if (cDME_m_bIsMultiplayer) {
            if ((*(int*)cDME_m_nClientIndex) == -1) NetGetMyClientIndex(&(*(int*)cDME_m_nClientIndex), a);
            v = (*(int*)cDME_m_nClientIndex);
        } else v = 0;
        if (i != v && cNetObj_GetPlayer(i)) {
            unsigned char* p = cGameSystem_GetAgentData(arg0, i);
            if (p && p[0xB70] == 0) return 0;
        }
        i++;
    } while (i < 4);
    return 1;
}
static inline void merge_flush_func_0012ED60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0012ED60 */

/* merge_units: begin func_0012EE30 */
#pragma push /* merge_units */
#if 0 /* merge_units */
char* cGameSystem_GetAgentData(int, int);
#endif /* merge_units */


#if 0 /* merge_units */
extern int cDME_m_nClientIndex;
#endif /* merge_units */
#define cDME_m_nClientIndex (*(int*)&cDME_m_nClientIndex) /* merge_units */



void Game_ClearOtherAgentsB70(int arg0)
{ extern char* cGameSystem_GetAgentData(int, int); /* merge_units */
    int i;
    i = 0;
    do {
        int v;
        int a = cDME_m_nConnectionIndex; /* read before the flag test: retail loads it ahead of the branch */
        if (cDME_m_bIsMultiplayer) {
            if (cDME_m_nClientIndex == -1) NetGetMyClientIndex(&cDME_m_nClientIndex, a);
            v = cDME_m_nClientIndex;
        } else v = 0;
        if (i != v) {
            char* p = cGameSystem_GetAgentData(arg0, i);
            if (p) p[0xB70] = 0;
        }
        i++;
    } while (i < 4);
}
/* merge_units: generate this block's code under its own pragmas */
#undef cDME_m_nClientIndex /* merge_units */
static inline void merge_flush_func_0012EE30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0012EE30 */

/* merge_units: begin func_0012EEE0 */
#pragma push /* merge_units */
#define cDME_m_nClientIndex (*(int*)&cDME_m_nClientIndex) /* merge_units */
typedef struct Msg_12EEE0 {
    void* vt;
    char pad04[0x18];
    int f1C;
    signed char kind;
    char pad21[3];
    signed char id;
    char pad25[3];
    char* agent;
    unsigned char flag;
    unsigned char b2D;
} Msg_12EEE0;
extern char D_004EA098[];
extern char D_004D91A0[];
extern char cNetMsg_vtable[];
#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(Msg_12EEE0* m, void* type);
#endif /* merge_units */
void cMessage_ctor_cMessageNameR(void*, void*); /* merge_units */

extern void cNetObj_SendMessage_int_cMessageR_int_int(int a, Msg_12EEE0* m, int b, int c);
extern void* cMessage_dtor(void* m, short f);


void cGameSystem_SendAgentData(int arg0, unsigned char arg1, unsigned char arg2)
{ extern char* cGameSystem_GetAgentData(int, int); extern void cMessage_ctor_cMessageNameR(Msg_12EEE0* m, void* type); /* merge_units */
    Msg_12EEE0 m;
    Msg_12EEE0* p;
    if (cDME_m_bIsMultiplayer) {
        int id;
        int a = cDME_m_nConnectionIndex;
        if (cDME_m_bIsMultiplayer) {
            if (cDME_m_nClientIndex == -1) NetGetMyClientIndex(&cDME_m_nClientIndex, a);
            id = cDME_m_nClientIndex;
        } else id = 0;
        {
            char* agent = cGameSystem_GetAgentData(arg0, -1);
            p = &m;
            cMessage_ctor_cMessageNameR(p, D_004EA098);
            m.agent = agent;
            m.vt = D_004D91A0;
            m.id = id;
            m.kind = 4;
            {
                unsigned char* f = &m.flag;
                *f = arg1;
                if (!*f) p->f1C = 0x40;
            }
            p->b2D = arg2;
            cNetObj_SendMessage_int_cMessageR_int_int(0, &m, -1, -1);
            m.vt = cNetMsg_vtable;
            cMessage_dtor(&m, 0);
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cDME_m_nClientIndex /* merge_units */
static inline void merge_flush_func_0012EEE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0012EEE0 */

/* merge_units: begin func_0012F000 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "vtable2_base_dtor.h"
#pragma pop
#pragma push
#pragma cplusplus on
#include "vtable_base_dtor.h"
#pragma pop

#pragma cplusplus on

/* Two-level destructor: restore vtables, run base destructor, optionally delete. */
DEFINE_VTABLE2_BASE_DTOR(cNetAgentUpdateMsg_dtor, D_004D91A0, cNetMsg_vtable, cMessage_dtor)
static inline void merge_flush_func_0012F000(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0012F000 */

/* merge_units: begin func_0012F070 */
#pragma push /* merge_units */
#pragma cplusplus on

DEFINE_VTABLE_BASE_DTOR(cNetMsg_dtor, cNetMsg_vtable, cMessage_dtor)
static inline void merge_flush_func_0012F070(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0012F070 */

/* merge_units: begin func_0012F0D0 */
#pragma push /* merge_units */
#include "region.h"
typedef struct Msg_12F0D0 {
    void* vt;
    char pad04[0x18];
    int f1C;
    signed char kind;
    char pad21[3];
    signed char id;
    char pad25[3];
    char* agent;
    unsigned char flag;
    unsigned char b2D;
} Msg_12F0D0;
extern char gGameSystem[];
#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(Msg_12F0D0* m, void* type);
#endif /* merge_units */

#if 0 /* merge_units */
extern void Stream_ReadByte(signed char* out);
#endif /* merge_units */
void Stream_ReadByte(); /* merge_units */


#if 0 /* merge_units */
extern void cNetMsg_GetChar(unsigned char* out);
#endif /* merge_units */
void cNetMsg_GetChar(); /* merge_units */


#if 0 /* merge_units */
extern char* cGameSystem_GetAgentData(void*, int);
#endif /* merge_units */

extern void cAgentData_NetUnpackStats(char*);
extern void cAgentData_NetUnpack(char*, int);
#if 0 /* merge_units */
extern char* cNetObj_GetPlayer(int);
#endif /* merge_units */

#if 0 /* merge_units */
extern int cGOBJ_GetGobjClientIndex(char*);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct O_0012F2E0; /* merge_units */
#pragma pop /* merge_units */
int cGOBJ_GetGobjClientIndex(struct O_0012F2E0* o); /* merge_units */


#if 0 /* merge_units */
extern char* pString_ctor(char*);
#endif /* merge_units */
char * pString_ctor(); /* merge_units */


extern void Hud_AppendCalloutName(char*, char*, int, int);
#if 0 /* merge_units */
extern int cGameSystem_GetHud(void*);
#endif /* merge_units */
int cGameSystem_GetHud(); /* merge_units */


#if 0 /* merge_units */
extern char* cSystem_GetObjectID_void(char*);
#endif /* merge_units */
void * cSystem_GetObjectID_void(); /* merge_units */
#define cSystem_GetObjectID_void(...) ((char *)cSystem_GetObjectID_void(__VA_ARGS__)) /* merge_units */


#if 0 /* merge_units */
extern char* pString_CStr(char*);
#endif /* merge_units */
void * pString_CStr(); /* merge_units */
#define pString_CStr(...) ((char *)pString_CStr(__VA_ARGS__)) /* merge_units */


extern void cHud_SetCallout(int, char*, char*, int, int, int, float, float);
#if 0 /* merge_units */
extern float AgentData_GetFloat212(char*);
#endif /* merge_units */
float AgentData_GetFloat212(); /* merge_units */


extern void AgentData_SetFloat212(char*, float);

void cNetAgentUpdateMsg_NetReceive(void)
{ extern void cMessage_ctor_cMessageNameR(Msg_12F0D0* m, void* type); extern char* cGameSystem_GetAgentData(void*, int); extern char* cNetObj_GetPlayer(int); extern int cGOBJ_GetGobjClientIndex(char*); /* merge_units */
    Msg_12F0D0 m;
    char buf[0x90];
    int i;
    cMessage_ctor_cMessageNameR(&m, D_004EA098);
    m.vt = D_004D91A0;
    Stream_ReadByte(&m.id);
    cNetMsg_GetChar(&m.flag);
    cNetMsg_GetChar(&m.b2D);
    m.agent = cGameSystem_GetAgentData(gGameSystem, m.id);
    if (m.flag) {
        cAgentData_NetUnpackStats(m.agent);
    } else {
        cAgentData_NetUnpack(m.agent, m.b2D);
        for (i = 0; i < 4; i++) {
            char* p = cNetObj_GetPlayer(i);
            if (p && m.id == cGOBJ_GetGobjClientIndex(p)) {
                pString_ctor(buf);
                Hud_AppendCalloutName(buf, p, m.id, 1);
                cHud_SetCallout(cGameSystem_GetHud(gGameSystem), cSystem_GetObjectID_void(p), pString_CStr(buf), 0, 0, 0, -1.0f, 0.0f);
                break;
            }
        }
        if (!m.id) {
            char* g = cGameSystem_GetAgentData(gGameSystem, -1);
            AgentData_SetFloat212(g, AgentData_GetFloat212(m.agent));
        }
    }
    m.vt = cNetMsg_vtable;
    cMessage_dtor(&m, 0);
}
#undef cSystem_GetObjectID_void /* merge_units */
#undef pString_CStr /* merge_units */
static inline void merge_flush_func_0012F0D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0012F0D0 */

/* merge_units: begin AgentData_SetFloat212 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


void AgentData_SetFloat212(char* self, float value) {
    *(float*)(self + 212) = value;
}

float AgentData_GetFloat212(char* self) {
    return *(float*)(self + 212);
}

void* pString_CStr(char* self) {
    return self + 1;
}

void* cSystem_GetObjectID_void(char* self) {
    return self + 12;
}

int cGameSystem_GetHud(char* self) {
    return *(int*)(self + REGION_KSEL(REGION_SEL(220, 0xe4), 0xe4));
}

/* Empties a string buffer. */
char* pString_ctor(char* str) {
    str[0] = 0;
    return str;
}
static inline void merge_flush_AgentData_SetFloat212(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end AgentData_SetFloat212 */

/* merge_units: begin func_0012F2E0 */
#pragma push /* merge_units */
#pragma cplusplus on
class V_0012F2E0 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual int f();
};
struct O_0012F2E0 { char pad[0xC]; unsigned int xC; char pad2[0x58-0x10]; V_0012F2E0* x58; };
extern "C" { }
extern "C" int cGOBJ_GetGobjClientIndex(O_0012F2E0* o)
{
    int r;
    if (cDME_m_bIsMultiplayer) {
        bool ok = false;
        if (o->x58 && o->x58->f()) ok = true;
        r = ok ? (int)((o->xC & 0x7F000000) >> 24) - 1 : -1;
    } else {
        r = 0;
    }
    return r;
}
static inline void merge_flush_func_0012F2E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0012F2E0 */

/* merge_units: begin func_0012F370 */
#pragma push /* merge_units */
extern signed char* cNetMsg_sBuffPtr; /* read cursor into a byte stream */

int cGobjController_IsPlayer(void) {
    return 0;
}

/* Reads one byte from the stream and stores it as a bool (nonzero -> 1). */
void cNetMsg_GetChar(char* out) {
    signed char* p;
    signed char b;

    p = cNetMsg_sBuffPtr;
    b = *p;
    cNetMsg_sBuffPtr = p + 1;
    *out = b != 0;
}

/* Reads one byte from the stream. */
void Stream_ReadByte(char* out) {
    signed char* p;
    signed char b;

    p = cNetMsg_sBuffPtr;
    b = *p;
    cNetMsg_sBuffPtr = p + 1;
    *out = b;
}
static inline void merge_flush_func_0012F370(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0012F370 */

/* merge_units: begin func_0012F3D0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on

#pragma opt_common_subs off

extern "C" {
int cMemMan_Allocate(int, int, char *, int);                      
int cMemMan_Deallocate(int, int, char *, int);                         
int Libc_Strcpy(int, int);                            
int strlen(int);                                    
extern unsigned char cTimerDisable_m_bEnable;
}
extern "C" void cGameSystem_SetPlayerFilename(char * arg0, int arg1) {
    int temp_s2;
    int temp_s2_2;
    int temp_s2_3;

    temp_s2 = F_(arg0, REGION_KSEL(REGION_SEL(0x1C0, 0x1c8), 0x1c8), int);
    if (temp_s2 != 0) {
        {
            AllocGuard g;
        cMemMan_Deallocate(0, temp_s2, "game.cc", REGION_KSEL(0xC1A, 0xc54));
        }
        F_(arg0, REGION_KSEL(REGION_SEL(0x1C0, 0x1c8), 0x1c8), int) = 0;
    }
    if (arg1 != 0) {
        temp_s2_2 = strlen(arg1) + 1;
        {
            AllocGuard g;
        temp_s2_3 = cMemMan_Allocate(0, temp_s2_2, "game.cc", REGION_KSEL(0xC20, 0xc5a));
        }
        F_(arg0, REGION_KSEL(REGION_SEL(0x1C0, 0x1c8), 0x1c8), int) = temp_s2_3;
        Libc_Strcpy(F_(arg0, REGION_KSEL(REGION_SEL(0x1C0, 0x1c8), 0x1c8), int), arg1);
    }
}
static inline void merge_flush_func_0012F3D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0012F3D0 */

/* merge_units: begin func_0012F530 */
#pragma push /* merge_units */
extern int g_ProfileLockDepth;
void EnableIntc(int id);
void operator_delete(void* p);
void* cTimerDisable_dtor(void* self, short flags)
{
    if (self) {
        if (cTimerDisable_m_bEnable)
            EnableIntc(9);
        g_ProfileLockDepth--;
        if (flags > 0)
            operator_delete(self);
    }
    return self;
}
static inline void merge_flush_func_0012F530(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0012F530 */

/* merge_units: begin func_0012F5B0 */
#pragma push /* merge_units */
#include "game_types.h"

extern int strncpy(char* dst, const char* src, int n); /* bounded string copy */

int cGameSystem_GetClientPlayerLocation(NameSlotTable* t, int i) {
    return t->values[i];
}

void cGameSystem_SetClientPlayerLocation(NameSlotTable* t, int i, int value) {
    t->values[i] = value;
}

char* cGameSystem_GetClientPlayerName(NameSlotTable* t, int i) {
    return t->names[i];
}

/* Copies up to 15 characters of name into slot i and terminates it. */
int cGameSystem_SetClientPlayerName(NameSlotTable* t, int i, const char* name) {
    int ret;

    ret = strncpy(t->names[i], name, 15);
    t->names[i][15] = 0;
    return ret;
}
static inline void merge_flush_func_0012F5B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0012F5B0 */

/* merge_units: begin func_0012F630 */
#pragma push /* merge_units */
typedef struct Cfg_F630 { char pad[0x24C]; int level; } Cfg_F630;
typedef struct O_F630 { char pad[REGION_KSEL(REGION_SEL(0xB4, 0xbc), 0xbc)]; Cfg_F630* cfg; } O_F630;
void cSFOini_GetKeyValue(char* buf);
int sprintf(char*, const char*, ...);
void printf(char*, int);
void cMemMan_Init_int_uint_uint(int, unsigned int, unsigned int);
extern float D_004ACC90[];
/* size a memory pool from the configured level (MB table), log it and create it */
void cGameSystem_InitMEM(O_F630* o)
{
    char buf[0x40];
    int size;
    int lvl = o->cfg->level;
    if (lvl < 0) lvl = 0;
    cSFOini_GetKeyValue(buf);
    size = (int)(1024.0f * (1024.0f * D_004ACC90[lvl]));
    if (!size) size = 0x800000;
    sprintf(buf, "streamBufSize: 0x%x", size);
    printf("streamBufSize: 0x%x\n\n", size);
    cMemMan_Init_int_uint_uint(1, size, 16);
}
static inline void merge_flush_func_0012F630(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0012F630 */

#include "scriptUtils_types.h"

/* merge_units: begin func_0012F6E0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Script bindings and global level/stat reset helpers.
 */


extern void cAgentData_ResetStats(unsigned char* agent);
extern char gGameSystem[];                      /* world object */
extern char* g_LocalPlayer;                       /* world +0xBC service */
extern GameTimerService* g_Hud;           /* world +0xDC service */
extern int g_DecalMgr;                         /* world +0xEC service */
extern unsigned char cDME_m_bIsMultiplayer;               /* multiplayer flag */
extern int Game_IsMultiplayer(void);
extern int Global_ResetLevel(void);
extern void Global_ResetStats(void);
extern int Script_ClearSchedules_3DFB20(void);
extern void std_vector_deleter_PDAQuip_clear(GameTimerService*);
extern int cPlayerControls_KillPickup(int);
extern int cBackpack_RemoveAll(void);
extern int AreaEffect_FinishAll(void);
extern void DecalMgr_KillAll(int);
extern int HudTicker_Reset(int);

int Script_ResetLevel(void) {
    Global_ResetLevel();
    return 0;
}

/* Resets world services, the selected agent's mission data and all script schedules. */
int Global_ResetLevel(void) {
    GameTimerService* svc;
    unsigned char* agent;

    cPlayerControls_KillPickup((int)(g_LocalPlayer + 0x50));
    cBackpack_RemoveAll();
    AreaEffect_FinishAll();
    agent = cGameSystem_GetAgentData((int)gGameSystem, -1);
    cAgentData_ResetStats(agent);
    svc = g_Hud;
    svc->unk6DC = 0;
    svc->unk6E0 = 0xbf800000; /* -1.0f */
    std_vector_deleter_PDAQuip_clear(g_Hud);
    HudTicker_Reset((int)((char*)g_Hud + 0x100));
    DecalMgr_KillAll(g_DecalMgr);
    return Script_ClearSchedules_3DFB20();
}

int Script_ResetStats(void) {
    Global_ResetStats();
    return 0;
}

/* Resets the selected agent's mission data and the timer service fields. */
void Global_ResetStats(void) {
    GameTimerService* svc;
    unsigned char* agent;

    agent = cGameSystem_GetAgentData((int)gGameSystem, -1);
    cAgentData_ResetStats(agent);
    svc = g_Hud;
    svc->unk6DC = 0;
    svc->unk6E0 = 0xbf800000; /* -1.0f */
}

int Script_IsMultiplayer(void) {
    return Game_IsMultiplayer() & 0xFF;
}

int Game_IsMultiplayer(void) {
    return cDME_m_bIsMultiplayer;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0012F6E0(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_0012F6E0 */

/* merge_units: begin func_0012F820 */
#pragma push /* merge_units */
int Global_StartGlobalTimer(int id, float value); /* gsynth: defined below */
#if 0 /* merge_units */
extern int Global_StartGlobalTimer(int timer, float time);
#endif /* merge_units */
#define Global_StartGlobalTimer(a0, a1) (Global_StartGlobalTimer((a0), (a1))) /* merge_units */


/* Script native: StartGlobalTimer(time = args[0], timer = args[1]).
 * volatile mirrors the original stack temporaries. */
int Script_StartGlobalTimer_2(ScriptArg* args) {
    volatile int timeSlot;
    volatile int timerSlot;
    int bits;
    int timer;

    timerSlot = args[1].i;
    bits = args[0].i;
    timer = timerSlot;
    timeSlot = bits;
    Global_StartGlobalTimer(timer, *(float*)&timeSlot);
    return 0;
}
#undef Global_StartGlobalTimer /* merge_units */
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0012F820(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_0012F820 */

/* merge_units: begin func_0012F860 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern int Global_StartGlobalTimer(int unused, float time);
#endif /* merge_units */
#define Global_StartGlobalTimer(a0, a1) (Global_StartGlobalTimer((a0), (a1))) /* merge_units */


/* Script native: StartGlobalTimer(time = args[0]).
 * volatile mirrors the original stack temporary. */
int Script_StartGlobalTimer(ScriptArg* args) {
    volatile int bits = args[0].i;
    Global_StartGlobalTimer(0, *(float*)&bits);
    return 0;
}
#undef Global_StartGlobalTimer /* merge_units */
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0012F860(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_0012F860 */

/* merge_units: begin func_0012F890 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


extern int cHud_StartGlobalTimer(GameTimerService*, int, float);

/* Starts the global timer: forwards to the timer service. */
int Global_StartGlobalTimer(int id, float value) {
    return cHud_StartGlobalTimer(g_Hud, id, value);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0012F890(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_0012F890 */

/* merge_units: begin func_0012F8A0 */
#pragma push /* merge_units */
extern void* cGOBJ_SOBJ_convert(int handle);
extern void Global_AddTremor(void* obj, float a, float b, float c);
/* Script: AddTremor(obj, a, b, c). */
int Script_AddTremor(int* args)
{
    float a[1]; /* staged through the stack */
    float b[1];
    volatile float c[1];
    float cv, bv;
    *(volatile int*)c = args[3];
    *(int*)b = args[2];
    bv = *b;
    *(int*)a = args[1];
    cv = *c;
    Global_AddTremor(cGOBJ_SOBJ_convert(args[0]), *a, bv, cv);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0012F8A0(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_0012F8A0 */

/* merge_units: begin func_0012F910 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vslot_pad.h"
struct V_F910 { __int128 q; V_F910() {} };
struct Obj_F910 { VPAD32(a) VPAD16(b) VPAD4(c) VPAD2(d) VPAD1(e) virtual V_F910 GetPos(); };
extern "C" {
void cTremorManager_AddTremor(void* fx, V_F910* pos, float a, float b, float c, float d);
extern void* g_TremorList;
}
/* request a vision flash (tremor) at the object position; duration c/3 */
extern "C" void Global_AddTremor(void* obj, float a, float b, float c)
{
    void* fx = g_TremorList;
    V_F910 p = ((Obj_F910*)obj)->GetPos();
    cTremorManager_AddTremor(fx, &p, a, b, c / 3.0f, c);
}
static inline void merge_flush_func_0012F910(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0012F910 */

/* merge_units: begin func_0012F9A0 */
#pragma push /* merge_units */

/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


extern char gGameSystem[]; /* world object */
extern int Global_RequestLevelEnd(void);
extern int cGameSystem_Restart(char* world, int);

int Script_RequestLevelEnd(void) {
    Global_RequestLevelEnd();
    return 0;
}

int Global_RequestLevelEnd(void) {
    return cGameSystem_Restart(gGameSystem, 0);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0012F9A0(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_0012F9A0 */

/* merge_units: begin func_0012F9D0 */
#pragma push /* merge_units */
extern void Global_SetScrollDelay(float delay);

/* Script native: SetScrollDelay(delay = args[0]).
 * volatile mirrors the original stack temporary. */
int Script_SetScrollDelay(ScriptArg* args) {
    volatile int bits = args[0].i;
    Global_SetScrollDelay(*(float*)&bits);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0012F9D0(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_0012F9D0 */
