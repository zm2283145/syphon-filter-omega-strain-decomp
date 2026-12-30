/*
 * SFOGame/Source/ai: 67 files, 0016A020-0016DAB0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0016A020 */
#pragma push /* merge_units */
#include "types.h"
#pragma global_optimizer off
/* Script_TeamEnemy: true when team a treats team b as an enemy (16x16 relation table) */
typedef struct Pt1TeRel { unsigned char enemy : 1; unsigned char rest : 7; } Pt1TeRel;
#if 0 /* merge_units */
extern Pt1TeRel (*cTeam_team)[16];
#endif /* merge_units */
extern char cTeam_team []; /* merge_units */
#define cTeam_team (*(Pt1TeRel (**)[16])&cTeam_team) /* merge_units */




static inline int Pt1Te_IsEnemy(int a, int b)
{
    if (cTeam_team && a > -1 && a < 16 && b > -1 && b < 16)
        return cTeam_team[a][b].enemy;
    return 0;
}
unsigned char Script_TeamEnemy(int* args)
{
    int a[1];
    int b[1];
    b[0] = args[1];
    a[0] = args[0];
    return Pt1Te_IsEnemy(*(int*)a, *(int*)b);
}
#undef cTeam_team /* merge_units */
static inline void merge_flush_func_0016A020(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016A020 */

/* merge_units: begin func_0016A0A0 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "alloc_guard.h"
#pragma pop

/* library prototypes shared by the blocks below (C linkage) */
#if 0 /* merge_units */
int cMemMan_Deallocate();
#endif /* merge_units */
int cMemMan_Deallocate(int pool, void* p, char* file, int line); /* merge_units */



#pragma cplusplus on
struct P_A0A0 { char pad[0x1C]; void* data; };
extern "C" {
#if 0 /* merge_units */
extern void* cTeam_team;
#endif /* merge_units */
#define cTeam_team (*(void **)&cTeam_team) /* merge_units */




extern unsigned char D_004EE628;
extern int D_004EE618;
extern int D_004EE610;
extern unsigned char cDME_m_bIsHost;
#if 0 /* merge_units */
extern unsigned char cDME_m_bIsMultiplayer;
#endif /* merge_units */
extern char cDME_m_bIsMultiplayer []; /* merge_units */
#define cDME_m_bIsMultiplayer (*(unsigned char*)&cDME_m_bIsMultiplayer) /* merge_units */

extern unsigned char cDME_m_bNetSync;
extern char D_0049C800[];
extern char D_0049C650[];
extern char D_0049C648[];
#if 0 /* merge_units */
void* cMemMan_Allocate(int pool, int size, char* file, int line);
#endif /* merge_units */
int cMemMan_Allocate(...); /* merge_units */
namespace mu_func_0016A0A0 { extern "C" void* cMemMan_Allocate(int pool, int size, char* file, int line); } /* merge_units */
#define cMemMan_Allocate mu_func_0016A0A0::cMemMan_Allocate /* merge_units */



int NetCreateObject(int* out, int a, int b, int c, int d, int e, int f, void* g, char* h, int i);
#if 0 /* merge_units */
int NetGetObject(P_A0A0** out, int id);
#endif /* merge_units */
int NetGetObject(...); /* merge_units */
namespace mu_func_0016A0A0 { extern "C" int NetGetObject(P_A0A0** out, int id); } /* merge_units */
#define NetGetObject mu_func_0016A0A0::NetGetObject /* merge_units */





}
/* 0x100-byte relation matrix, allocated through a class operator new
   (lock/unlock written out rather than AllocGuard). The non-POD
   new-expression ends the allocation in its own block, which gives the
   retail nop and the empty delay slot after it. */
struct Blk_A0A0 {
    char d[0x100];
    Blk_A0A0() {}
    static void* operator new(unsigned int sz, int line)
    {
        void* p;
        if (cTimerDisable_m_bEnable) Alloc_Lock(9);
        g_ProfileLockDepth++;
        p = cMemMan_Allocate(0, sz, D_0049C650, line);
        if (cTimerDisable_m_bEnable) EnableIntc(9);
        g_ProfileLockDepth--;
        return p;
    }
};
static inline void* Alloc_A0A0(int line) { return new (line) Blk_A0A0; }
static inline void Set_A0A0(void* nv)
{
    void* old = cTeam_team;
    if (old && !D_004EE628)
    {
        AllocGuard g;
        cMemMan_Deallocate(0, old, D_0049C800, 0x1FE);
    }
    cTeam_team = nv;
}
extern "C" int cTeam_TeamNetCreate(void)
{

    if (cDME_m_bIsMultiplayer ? cDME_m_bIsHost : 1) {
        if (cDME_m_bNetSync && !D_004EE618) {
            int id;
            P_A0A0* p;
            if (!NetCreateObject(&id, 1, 4, 0, 0, 0, 0, cTeam_team, D_0049C648, D_004EE610)
                && !NetGetObject(&p, id)) {
                void* old = cTeam_team;
                void* nv = p->data;
                if (old && !D_004EE628) {
                    AllocGuard g;
                    cMemMan_Deallocate(0, old, D_0049C800, 0x1FE);
                }
                cTeam_team = nv;
                D_004EE628 = 1;
            }
        } else if (!cDME_m_bNetSync) {
            { void* nv = Alloc_A0A0(0x806); Set_A0A0(nv); }
        }
    } else {
        { void* nv = Alloc_A0A0(0x80B); Set_A0A0(nv); }
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cTeam_team /* merge_units */
#undef cDME_m_bIsMultiplayer /* merge_units */
#undef cMemMan_Allocate /* merge_units */
#undef NetGetObject /* merge_units */
static inline void merge_flush_func_0016A0A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016A0A0 */

/* merge_units: begin func_0016A450 */
#pragma push /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_0016A450 { extern "C" int cMemMan_Deallocate(...); } /* merge_units */
#pragma pop /* merge_units */
#define cMemMan_Deallocate mu_func_0016A450::cMemMan_Deallocate /* merge_units */
#define cTeam_team (*(void **)&cTeam_team) /* merge_units */
#pragma cplusplus on
extern "C" {
unsigned int D_0048A100[4] = { 0x1, 0x0, 0x0, 0x0 };
#if 0 /* merge_units */
extern unsigned char cDME_m_bInCallback;
#endif /* merge_units */
extern char cDME_m_bInCallback []; /* merge_units */
#define cDME_m_bInCallback (*(unsigned char*)&cDME_m_bInCallback) /* merge_units */




}
extern "C" void cTeam_TeamDeleteCallback(void)
{
    if (!cDME_m_bInCallback)
        cDME_m_bInCallback = 1;
    {
    void* p = cTeam_team;
    if (p && !D_004EE628) {
        AllocGuard g;
        cMemMan_Deallocate(0, p, D_0049C650, 0x6FE);
    }
    cTeam_team = 0;
    D_004EE628 = 0;
    (*(signed char*)D_0048A100) = 1;
    }
    cDME_m_bInCallback = 0;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMemMan_Deallocate /* merge_units */
#undef cTeam_team /* merge_units */
#undef cDME_m_bInCallback /* merge_units */
static inline void merge_flush_func_0016A450(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016A450 */

/* merge_units: begin func_0016A550 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern char cDME_m_bInCallback[];
#endif /* merge_units */
#define cDME_m_bInCallback (*(char (*)[])&cDME_m_bInCallback) /* merge_units */







void cTeam_TeamUpdateCallback(void) {
    int v1;
    int cond;

    v1 = *(unsigned char*)(char*)cDME_m_bInCallback;
    cond = v1 != 0;
    v1 = 0 + 1;
    if (cond) goto L0016A568;
    *(char*)(char*)cDME_m_bInCallback = v1;
L0016A568:;
    *(char*)(char*)cDME_m_bInCallback = 0;
    goto ret;
ret:;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cDME_m_bInCallback /* merge_units */
static inline void merge_flush_func_0016A550(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016A550 */

/* merge_units: begin func_0016A580 */
#pragma push /* merge_units */
#define cTeam_team (*(void **)&cTeam_team) /* merge_units */
#pragma cplusplus on
struct P_A580 { char pad[0x1C]; void* data; };
extern "C" {
#if 0 /* merge_units */
void cMemMan_Deallocate(int pool, void* p, char* file, int line);
#endif /* merge_units */
namespace mu_func_0016A580 { extern "C" void cMemMan_Deallocate(int pool, void* p, char* file, int line); } /* merge_units */
#define cMemMan_Deallocate mu_func_0016A580::cMemMan_Deallocate /* merge_units */





#if 0 /* merge_units */
int NetGetObject(P_A580** out);
#endif /* merge_units */
namespace mu_func_0016A580 { extern "C" int NetGetObject(P_A580** out); } /* merge_units */
#define NetGetObject mu_func_0016A580::NetGetObject /* merge_units */





}
#pragma define_section REENT_DTOR ".dtors_drop" far_absolute RX
struct Reent_A580 { Reent_A580() { if (!(*(unsigned char*)&cDME_m_bInCallback)) (*(unsigned char*)&cDME_m_bInCallback) = 1; } __declspec(weak) __declspec(REENT_DTOR) ~Reent_A580() { (*(unsigned char*)&cDME_m_bInCallback) = 0; } };
extern "C" void cTeam_TeamCreationCallback(void)
{
    Reent_A580 r;
    {
        P_A580* p;
        if (!NetGetObject(&p)) {
            void* old = cTeam_team;
            void* nv = p->data;
            if (old && !D_004EE628) {
                AllocGuard g;
                cMemMan_Deallocate(0, old, D_0049C800, 0x1FE);
            }
            cTeam_team = nv;
            D_004EE628 = 1;
        }
    }
}
#undef cTeam_team /* merge_units */
#undef cMemMan_Deallocate /* merge_units */
#undef NetGetObject /* merge_units */
static inline void merge_flush_func_0016A580(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016A580 */

/* merge_units: begin func_0016A690 */
#pragma push /* merge_units */
typedef struct ThreadParams { int priority; int count; int flags; unsigned char attr; } ThreadParams;
extern int NetRegisterObjectStart(int a);
extern int NetObjectField(int* out, int a, int b, int c, int size, ThreadParams* params);
extern int NetRegisterStructure(int* out, char* name, int size);
extern int NetRegisterRemoteObjectCallback(int handle, void* f1, void* f2, void* f3);
extern void cTeam_TeamCreationCallback(void);
extern void cTeam_TeamUpdateCallback(void);
extern void cTeam_TeamDeleteCallback(void);

/* Initialises the service: creates its worker and handle and installs the callbacks; returns 1 on success. */
unsigned char cTeam_InitNet(int a)
{
    unsigned char result;
    ThreadParams params;
    int worker;
    int handle;
    params.priority = 100;
    result = 0;
    params.flags = 0;
    params.count = 1;
    params.attr = 0x40;
    if (NetRegisterObjectStart(a) == 0 &&
        NetObjectField(&worker, 0, 1, 1, 0x100, &params) == 0 &&
        NetRegisterStructure(&handle, "cTeamDataStruct", 0x100) == 0 &&
        NetRegisterRemoteObjectCallback(handle, cTeam_TeamCreationCallback, cTeam_TeamUpdateCallback, cTeam_TeamDeleteCallback) == 0) {
        result = 1;
        D_004EE610 = handle;
    }
    return result;
}
static inline void merge_flush_func_0016A690(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016A690 */

/* merge_units: begin func_0016A750 */
#pragma push /* merge_units */
#pragma cplusplus on

struct TeamRel {
    unsigned char hostile : 1;
};

extern "C" void cTeam_InitTeamData(TeamRel (*r)[16])
{
    int i, j;
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++)
            r[i][j].hostile = 0;
        for (j = 4; j < 16; j++)
            r[i][j].hostile = 1;
    }
    for (i = 4; i < 16; i++) {
        for (j = 0; j < 4; j++)
            r[i][j].hostile = 1;
        for (j = 4; j < 16; j++)
            r[i][j].hostile = 0;
    }
}
static inline void merge_flush_func_0016A750(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016A750 */

/* merge_units: begin func_0016A970 */
#pragma push /* merge_units */
#define cDME_m_bIsMultiplayer (*(unsigned char*)&cDME_m_bIsMultiplayer) /* merge_units */
#pragma push
#pragma cplusplus on
#pragma pop


#pragma cplusplus on
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on


extern "C" {
int cMemMan_Allocate(...);
#if 0 /* merge_units */
int cTeam_TeamNetCreate(...);
#endif /* merge_units */
namespace mu_func_0016A970 { extern "C" int cTeam_TeamNetCreate(...); } /* merge_units */
#define cTeam_TeamNetCreate mu_func_0016A970::cTeam_TeamNetCreate /* merge_units */



#if 0 /* merge_units */
int cTeam_InitTeamData(...);
#endif /* merge_units */
namespace mu_func_0016A970 { extern "C" int cTeam_InitTeamData(...); } /* merge_units */
#define cTeam_InitTeamData mu_func_0016A970::cTeam_InitTeamData /* merge_units */



#if 0 /* merge_units */
extern unsigned char D_0048A100;
#endif /* merge_units */
#define D_0048A100 (*(unsigned char*)&D_0048A100) /* merge_units */




#if 0 /* merge_units */
extern char D_0049C650;
#endif /* merge_units */
extern char D_0049C650 []; /* merge_units */
#define D_0049C650 (*(char*)&D_0049C650) /* merge_units */




#if 0 /* merge_units */
extern int cTeam_team;
#endif /* merge_units */
#define cTeam_team (*(int*)&cTeam_team) /* merge_units */



extern unsigned char cTimerDisable_m_bEnable;
}
extern "C" void cTeam_Init(void) {
    int temp_s0;

    if (cDME_m_bIsMultiplayer != 0) {
        if (D_004EE628 == 0) {
            cTeam_TeamNetCreate();
        }
        if (D_0048A100 != 0) {
            D_0048A100 = 0;
            cTeam_InitTeamData(cTeam_team);
        }
    } else {
        if (cTeam_team == 0) {
            {
                AllocGuard g;
            temp_s0 = cMemMan_Allocate(0, 0x100, &D_0049C650, 0x71B);
            }
            asm { nop } /* scheduling barrier: keeps the store after the unlock, as in retail */
            cTeam_team = temp_s0;
        }
        cTeam_InitTeamData(cTeam_team);
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cDME_m_bIsMultiplayer /* merge_units */
#undef cTeam_TeamNetCreate /* merge_units */
#undef cTeam_InitTeamData /* merge_units */
#undef D_0048A100 /* merge_units */
#undef D_0049C650 /* merge_units */
#undef cTeam_team /* merge_units */
static inline void merge_flush_func_0016A970(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016A970 */

/* merge_units: begin func_0016AA80 */
#pragma push /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_0016AA80 { extern "C" void cMemMan_Deallocate(int pool, void* p, char* file, int line); } /* merge_units */
#pragma pop /* merge_units */
#define cMemMan_Deallocate mu_func_0016AA80::cMemMan_Deallocate /* merge_units */
#pragma cplusplus on
extern "C" {
#if 0 /* merge_units */
extern void* cTeam_team;
#endif /* merge_units */
#define cTeam_team (*(void **)&cTeam_team) /* merge_units */








#if 0 /* merge_units */
extern signed char D_0048A100;
#endif /* merge_units */
#define D_0048A100 (*(signed char*)&D_0048A100) /* merge_units */








#if 0 /* merge_units */
extern unsigned char cDME_m_bInCallback;
#endif /* merge_units */
#define cDME_m_bInCallback (*(unsigned char*)&cDME_m_bInCallback) /* merge_units */








}
extern "C" void cTeam_Reset(void)
{
    void* p = cTeam_team;
    if (p && !D_004EE628) {
        AllocGuard g;
        cMemMan_Deallocate(0, p, D_0049C650, 0x6FE);
    }
    cTeam_team = 0;
    D_004EE628 = 0;
    D_0048A100 = 1;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMemMan_Deallocate /* merge_units */
#undef cTeam_team /* merge_units */
#undef D_0048A100 /* merge_units */
#undef cDME_m_bInCallback /* merge_units */
static inline void merge_flush_func_0016AA80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016AA80 */

/* merge_units: begin func_0016AB50 */
#pragma push /* merge_units */
#include "ai_types.h"

/*
 * Matched functions (byte-identical with the retail executable).
 * cAI script-native bindings. args[0] is the cAI receiver.
 */


extern int cGOBJ_SOBJ_toInt(AIGObj*);

/* Stores the elapsed time (args[1]) on the AI; volatile mirrors the original stack temporary. */
int Script_cAI_SendTimeElapsedMessage(AIScriptArg* args) {
    volatile int bits = args[1].i;
    ((cAI*)args[0].p)->timeElapsed = *(float*)&bits;
    return 0;
}

int Script_GetGOBJ_AI(AIScriptArg* args) {
    return cGOBJ_SOBJ_toInt(((cAI*)args[0].p)->gobj);
}

int Script_cAI_IsVisible(AIScriptArg* args) {
    return ((cAI*)args[0].p)->gobj->unk38 != 0x80;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0016AB50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016AB50 */

/* merge_units: begin func_0016ABB0 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

typedef union ScriptArg { int i; float f; void* p; unsigned char b; } ScriptArg;

struct cAI_0016ABB0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual int GetTeam(); /* +0x68 */
};

/* Script native: returns the team of args[0]. */
extern "C" int Script_cAI_Team(ScriptArg* args)
{
    cAI_0016ABB0* ai = (cAI_0016ABB0*)args[0].p;
    volatile int team = ai->GetTeam();
    return team;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0016ABB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016ABB0 */

/* merge_units: begin func_0016ABE0 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on


struct cAI_0016ABE0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25();
    virtual void SetTeam(int value); /* +0xA0 */
};

/* Script native: cAI::SetTeam(args[1]) on args[0]; returns 0. */
extern "C" int Script_cAI_SetTeam(ScriptArg* args)
{
    int part[1];
    cAI_0016ABE0* obj;
    part[0] = args[1].i;
    obj = (cAI_0016ABE0*)args[0].p;
    obj->SetTeam(*(int*)part);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0016ABE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016ABE0 */

/* merge_units: begin func_0016AC20 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * cAI script-type registration.
 */




extern char cAI_SOBJ_classId[];
extern char cAI_SOBJClassId[];
extern char gScriptInterpreter[];
extern int cScriptInterpreter_CallEvent(int, int, int);
extern int* cGameGobjController_SOBJ_getClassId(void);
extern int* cAIUnconsciousMsg_SOBJ_getClassId(void);
extern int* cAIDisguiseTakenMsg_SOBJ_getClassId(void);
extern int* cAIBodyMovedMsg_SOBJ_getClassId(void);
extern int* cAIPickupableAwarenessMsg_SOBJ_getClassId(void);
extern int* cAIWeaponFiredMsg_SOBJ_getClassId(void);
extern int* cAINewAwarenessMsg_SOBJ_getClassId(void);
extern int* cAIDestinationReachedMsg_SOBJ_getClassId(void);
extern int* cAIWaypointReachedMsg_SOBJ_getClassId(void);
extern int* cAITimeElapsedMsg_SOBJ_getClassId(void);
extern int* cAIDeadMsg_SOBJ_getClassId(void);
extern int* cAIDeactivatedMsg_SOBJ_getClassId(void);
extern int* cAIActivatedMsg_SOBJ_getClassId(void);
extern int cScriptBase_declareMsgUse(int, int);
extern void cScriptBase_declareParent(int, int);

/*
 * Registers the cAI script type under its parent, then registers each of the
 * message script types cAI accepts (one key getter per message type).
 */
int cAI_SOBJ_init(void) {
    int* key;

    key = cGameGobjController_SOBJ_getClassId();
    cScriptBase_declareParent(*(int*)cAI_SOBJClassId, *key);
    key = cAIActivatedMsg_SOBJ_getClassId();
    cScriptBase_declareMsgUse(*(int*)cAI_SOBJClassId, *key);
    key = cAIDeactivatedMsg_SOBJ_getClassId();
    cScriptBase_declareMsgUse(*(int*)cAI_SOBJClassId, *key);
    key = cAIDeadMsg_SOBJ_getClassId();
    cScriptBase_declareMsgUse(*(int*)cAI_SOBJClassId, *key);
    key = cAITimeElapsedMsg_SOBJ_getClassId();
    cScriptBase_declareMsgUse(*(int*)cAI_SOBJClassId, *key);
    key = cAIWaypointReachedMsg_SOBJ_getClassId();
    cScriptBase_declareMsgUse(*(int*)cAI_SOBJClassId, *key);
    key = cAIDestinationReachedMsg_SOBJ_getClassId();
    cScriptBase_declareMsgUse(*(int*)cAI_SOBJClassId, *key);
    key = cAINewAwarenessMsg_SOBJ_getClassId();
    cScriptBase_declareMsgUse(*(int*)cAI_SOBJClassId, *key);
    key = cAIWeaponFiredMsg_SOBJ_getClassId();
    cScriptBase_declareMsgUse(*(int*)cAI_SOBJClassId, *key);
    key = cAIPickupableAwarenessMsg_SOBJ_getClassId();
    cScriptBase_declareMsgUse(*(int*)cAI_SOBJClassId, *key);
    key = cAIBodyMovedMsg_SOBJ_getClassId();
    cScriptBase_declareMsgUse(*(int*)cAI_SOBJClassId, *key);
    key = cAIDisguiseTakenMsg_SOBJ_getClassId();
    cScriptBase_declareMsgUse(*(int*)cAI_SOBJClassId, *key);
    key = cAIUnconsciousMsg_SOBJ_getClassId();
    return cScriptBase_declareMsgUse(*(int*)cAI_SOBJClassId, *key);
}

/* Address of the cAI script-type key. */
int cAI_SOBJ_getClassId(void) {
    return (int)cAI_SOBJ_classId;
}

int cAI_getSOBJClassId(void) {
    return *(int*)cAI_SOBJ_classId;
}

int cAI_ScriptHandleMessage(int a0, int a1) {
    return cScriptInterpreter_CallEvent((int)gScriptInterpreter, a0, a1);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0016AC20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016AC20 */

/* merge_units: begin func_0016ADB0 */
#pragma push /* merge_units */
#include "vslot_pad.h"

#pragma cplusplus on
static inline void QC(void* d, const void* s) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(d), "r"(s) : "memory"); }
struct V {
    float x, y, z, w;
    V() {}
    V(const V& o) { __int128 q; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=r"(q) : "r"(&o), "r"(this) : "memory"); }
    V& operator-=(const V& o) { __asm__ volatile("lqc2 vf1, 0x0(%1); lqc2 vf2, 0x0(%2); vsub.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(%0)" : : "r"(this), "r"(this), "r"(&o) : "memory"); return *this; }
} __attribute__((aligned(16)));
struct M { V r[4]; const V& Pos() const { return r[3]; } };
static inline void SubEq(V* d, const V* a, const V* b) {
    __asm__ volatile("lqc2 vf1, 0x0(%1); lqc2 vf2, 0x0(%2); vsub.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(%0)" : : "r"(d), "r"(a), "r"(b) : "memory");
}
static inline void Copy(V* d, const V* s) { __int128 t = *(__int128*)s; *(__int128*)d = t; }
static inline float Len(V* p) {
    float len;
    len = 0.0f;
    __asm__ volatile("lqc2 vf1, 0x0(%1); vmul.xyz vf2, vf1, vf1; vmulax.w ACC, vf0, vf2x; vmadday.w ACC, vf0, vf2y; vmaddz.w vf3, vf0, vf2z; vsqrt Q, vf3w; vwaitq; vaddq.x vf4, vf0, Q; qmfc2 %0, vf4" : "=r"(len) : "r"(p) : "memory");
    return len;
}
class Actor;
class Ctrl {
public:
    VPAD16(a) VPAD4(b)
    virtual int IsNpc();
    virtual int IsOther();
    VPAD16(c) VPAD8(d) VPAD4(e)
    virtual void Hear(char kind, Actor* who, float dist);
};
class Actor {
public:
    VPAD32(a) VPAD16(b) VPAD4(c) VPAD2(d) VPAD1(e)
    virtual V GetPos();
    virtual M GetMtx();
    VPAD4(f) VPAD2(h) VPAD1(i)
    virtual unsigned char State();
    char pad04[0x8];
    int id;
    char pad10[0x1C];
    unsigned char enabled;
    unsigned char active;
    unsigned char streaming;
    char pad2F[0x29];
    Ctrl* ctrl;
};
struct Hnd { Actor* p; int id; };
static inline bool IdEq(Actor* p, Hnd* h) { return p->id == h->id; }
static inline Actor* HGet(Hnd* h) {
    bool ok = !h->p || IdEq(h->p, h);
    return ok ? h->p : 0;
}
struct Grenade { char pad[0x124]; Hnd mThrower; };
struct Human { char pad[0x33AC]; float deafTimer; };
struct Awareness { char pad[0x38]; unsigned char inViewcone; unsigned char los; };
struct Npc : Ctrl { };
struct NpcF { char pad[0x1AC]; void* target; };
struct Msg {
    void* vt;
    char pad04[0x20];
    unsigned char type;
    unsigned char kind;
    char pad26[6];
    float radius;
    int objectId;
    int toObjectId;
    char pad38[8];
    V position;
};
struct MName { int id; };
struct LNode { LNode* prev; LNode* next; Hnd* value; };
union It { LNode* p; };
struct Sys;
extern "C" {
#if 0 /* merge_units */
extern MName nMSGGAME_cAISoundSystemMessage_name;
#endif /* merge_units */
extern char nMSGGAME_cAISoundSystemMessage_name []; /* merge_units */
#define nMSGGAME_cAISoundSystemMessage_name (*(MName*)&nMSGGAME_cAISoundSystemMessage_name) /* merge_units */




extern char cNPC_activeList[];
MName* cMessage_Name(Msg* m);
#if 0 /* merge_units */
Actor* nGobjManager_LookupGOBJ_cObjectIdR(int* id);
#endif /* merge_units */
void* nGobjManager_LookupGOBJ_cObjectIdR(int*); /* merge_units */
namespace mu_func_0016ADB0 { extern "C" Actor* nGobjManager_LookupGOBJ_cObjectIdR(int* id); } /* merge_units */
#define nGobjManager_LookupGOBJ_cObjectIdR mu_func_0016ADB0::nGobjManager_LookupGOBJ_cObjectIdR /* merge_units */

unsigned char cSystem_HandleMessage(Sys* s, Msg* m);
Human* cNPC_Human(Npc* n);
#if 0 /* merge_units */
Awareness* cAITarget_GetAwareness(void* t, Actor* a);
#endif /* merge_units */
struct B7_6A0Val; /* merge_units */
struct B7_6A0Owner; /* merge_units */
B7_6A0Val* cAITarget_GetAwareness(B7_6A0Owner* p, int key); /* merge_units */
namespace mu_func_0016ADB0 { extern "C" Awareness* cAITarget_GetAwareness(void* t, Actor* a); } /* merge_units */
#define cAITarget_GetAwareness mu_func_0016ADB0::cAITarget_GetAwareness /* merge_units */


#if 0 /* merge_units */
void std_list_cActiveListItemPtr_begin_void_2(It* r, void* l);
#endif /* merge_units */
struct IterRet; /* merge_units */
struct IterContainer; /* merge_units */
void std_list_cActiveListItemPtr_begin_void_2(IterRet* out, IterContainer* c); /* merge_units */
namespace mu_func_0016ADB0 { extern "C" void std_list_cActiveListItemPtr_begin_void_2(It* r, void* l); } /* merge_units */
#define std_list_cActiveListItemPtr_begin_void_2 mu_func_0016ADB0::std_list_cActiveListItemPtr_begin_void_2 /* merge_units */





#if 0 /* merge_units */
void std_list_cActiveListItemPtr_end_void_2(It* r, void* l);
#endif /* merge_units */
struct IterRet; /* merge_units */
struct IterContainer; /* merge_units */
void std_list_cActiveListItemPtr_end_void_2(IterRet* out, IterContainer* c); /* merge_units */
namespace mu_func_0016ADB0 { extern "C" void std_list_cActiveListItemPtr_end_void_2(It* r, void* l); } /* merge_units */
#define std_list_cActiveListItemPtr_end_void_2 mu_func_0016ADB0::std_list_cActiveListItemPtr_end_void_2 /* merge_units */





#if 0 /* merge_units */
void cConstLListIterator_cActiveListItemPtr_ctor(It* d, It* s);
#endif /* merge_units */
Word* cConstLListIterator_cActiveListItemPtr_ctor(Word* dst, Word* src); /* merge_units */
namespace mu_func_0016ADB0 { extern "C" void cConstLListIterator_cActiveListItemPtr_ctor(It* d, It* s); } /* merge_units */
#define cConstLListIterator_cActiveListItemPtr_ctor mu_func_0016ADB0::cConstLListIterator_cActiveListItemPtr_ctor /* merge_units */





}
static inline bool Downed(Actor* a) { bool r; unsigned char s = a->State(); r = true; if (s != 3 && s != 2) r = false; return r; }
static inline bool IsNpc(Actor* a) { bool r = false; if (a->ctrl && a->ctrl->IsNpc()) r = true; return r; }
static inline bool IsOther(Actor* a) { bool r = false; if (a->ctrl && a->ctrl->IsOther()) r = true; return r; }
static inline bool Alive(Actor* a) { bool r = 0; if (a->active && a->enabled) r = 1; return r; }
static inline bool Live(Actor* a) { return !a->streaming; }
static inline bool Targetable(Actor* a) { bool r = 0; if (Alive(a) && Live(a)) r = 1; return r; }
static inline bool NotEnd(It& it, void* l, It& t2, It& t3) { std_list_cActiveListItemPtr_end_void_2(&t2, l); cConstLListIterator_cActiveListItemPtr_ctor(&t3, &t2); return it.p != t3.p; }
static inline It Begin(void* l) { It t; std_list_cActiveListItemPtr_begin_void_2(&t, l); It r; cConstLListIterator_cActiveListItemPtr_ctor(&r, &t); return r; }
static inline It End(void* l) { It t; std_list_cActiveListItemPtr_end_void_2(&t, l); It r; cConstLListIterator_cActiveListItemPtr_ctor(&r, &t); return r; }

extern "C" unsigned char cAISoundSystem_HandleMessage(Sys* self, Msg* message)
{
    unsigned char res = 1;
    unsigned char soundHeard = 0;
    MName* nm = cMessage_Name(message);
    if (nm->id == nMSGGAME_cAISoundSystemMessage_name.id) {
        Msg& msg = *message;
        Actor* who = nGobjManager_LookupGOBJ_cObjectIdR(&msg.objectId);
        if (who) {
            if (msg.type == 2) {
                Actor* gobj = nGobjManager_LookupGOBJ_cObjectIdR(&msg.toObjectId);
                if (msg.kind == 7) {
                    if (IsNpc(gobj) || IsOther(gobj))
                        gobj->ctrl->Hear(msg.kind, who, 0.0f);
                }
            } else {
                void* activeList = cNPC_activeList;
                It it; It t1; It t3; It t0; It t2;
                std_list_cActiveListItemPtr_begin_void_2(&t0, activeList);
                cConstLListIterator_cActiveListItemPtr_ctor(&t1, &t0);
                it = t1;
                for (; NotEnd(it, activeList, t2, t3); it.p = it.p->next) {
                    Actor* gobj = HGet(it.p->value);
                    if (!gobj) continue;
                    if (gobj->id == msg.objectId) continue;
                    if (Downed(gobj)) continue;
                    if (!IsNpc(gobj)) continue;
                    Npc* npc = (Npc*)gobj->ctrl;
                    if (cNPC_Human(npc)->deafTimer <= 0.0f) {
                        V delta(gobj->GetMtx().Pos());
                        if (msg.type == 0) {
                            delta -= who->GetMtx().Pos();
                        } else {
                            delta -= msg.position;
                        }
                        float distance = Len(&delta);
                        if (distance < msg.radius)
                            npc->Hear(msg.kind, who, distance);
                    }
                    if (!soundHeard && msg.kind == 5) {
                        Grenade* grenade = (Grenade*)who;
                        Actor* thrower = HGet(&grenade->mThrower);
                        if (thrower && Targetable(thrower) && HGet(&grenade->mThrower) != gobj) {
                            Awareness* awareness = cAITarget_GetAwareness(((NpcF*)npc)->target, thrower);
                            if (awareness && awareness->los && awareness->inViewcone)
                                npc->Hear(msg.kind, who, 0.0f);
                        }
                    }
                }
            }
        }
    } else {
        res = cSystem_HandleMessage(self, message);
    }
    return res;
}
#undef nMSGGAME_cAISoundSystemMessage_name /* merge_units */
#undef nGobjManager_LookupGOBJ_cObjectIdR /* merge_units */
#undef cAITarget_GetAwareness /* merge_units */
#undef std_list_cActiveListItemPtr_begin_void_2 /* merge_units */
#undef std_list_cActiveListItemPtr_end_void_2 /* merge_units */
#undef cConstLListIterator_cActiveListItemPtr_ctor /* merge_units */
static inline void merge_flush_func_0016ADB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016ADB0 */

/* merge_units: begin func_0016B2D0 */
#pragma push /* merge_units */
#include "iter_return_copy.h"

/* Return the end iterator. */
DEFINE_ITER_END(std_list_cActiveListItemPtr_end_void_2)
static inline void merge_flush_func_0016B2D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016B2D0 */

/* merge_units: begin func_0016B300 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Iterator copy.
 */


Word* cConstLListIterator_cActiveListItemPtr_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}
static inline void merge_flush_func_0016B300(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016B300 */

/* merge_units: begin func_0016B310 */
#pragma push /* merge_units */
/* Return the begin iterator. */
DEFINE_ITER_BEGIN(std_list_cActiveListItemPtr_begin_void_2)
static inline void merge_flush_func_0016B310(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016B310 */

/* merge_units: begin func_0016B340 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * AI receiver and action-message constructors.
 */


/* action message vtable */
extern char nMSGGAME_cAISoundSystemMessage_vtable[];
/* action message with sender vtable */
extern char nMSGGAME_cAISoundSystemGOBJMessage_vtable[];
extern void* const cAISoundSystem_vtable[];
/* action message with sender and target vtable */
extern void Event_PackHeader();
extern void cMessage_getSOBJClassId();
extern void cAISoundSystemGobjToGobjMessage_dtor();
extern void cAISoundSystemGobjToGobjMessage_Clone();
void * const D_004D9870[8] = { (void*)0x0, (void*)0x0, (void*)cAISoundSystemGobjToGobjMessage_dtor, (void*)cAISoundSystemGobjToGobjMessage_Clone, (void*)Event_PackHeader, (void*)cMessage_getSOBJClassId, (void*)0x0, (void*)0x0 };
extern char cAISoundSystem_name[];
#if 0 /* merge_units */
extern char nMSGGAME_cAISoundSystemMessage_name[];
#endif /* merge_units */
#define nMSGGAME_cAISoundSystemMessage_name (*(char (*)[])&nMSGGAME_cAISoundSystemMessage_name) /* merge_units */





#if 0 /* merge_units */
extern int cMessage_ctor_cMessageNameR(cActionMsg*, int);
#endif /* merge_units */
int cMessage_ctor_cMessageNameR(void*, void*); /* merge_units */




extern int cSystem_ctor(void*, int);

void* cAISoundSystem_ctor(void* self) {
    cSystem_ctor(self, (int)cAISoundSystem_name);
    *(int*)self = (int)((char*)cAISoundSystem_vtable);
    return self;
}

/* Builds an action message carrying sender and target identities (event byte ends as 2). */
cActionMsg* cAISoundSystemGobjToGobjMessage_ctor(cActionMsg* msg, int* sender, int* target, int action) { extern int cMessage_ctor_cMessageNameR(cActionMsg*, int); /* merge_units */
    cMessage_ctor_cMessageNameR(msg, (int)nMSGGAME_cAISoundSystemMessage_name);
    msg->base.vtable = nMSGGAME_cAISoundSystemMessage_vtable;
    msg->event = 0;
    msg->action = action;
    *(int*)&msg->amplitude = 0;
    *(int*)&msg->unk2C = 0;
    msg->base.vtable = nMSGGAME_cAISoundSystemGOBJMessage_vtable;
    msg->sender = *sender;
    msg->base.vtable = ((char*)D_004D9870);
    msg->target = *target;
    msg->event = 2;
    return msg;
}
#undef nMSGGAME_cAISoundSystemMessage_name /* merge_units */
static inline void merge_flush_func_0016B340(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016B340 */

/* merge_units: begin func_0016B420 */
#pragma push /* merge_units */
#include "v4_asm_copy.h"
#include "vc_copy.h"
typedef struct V_B420 { __int128 q; } V_B420;
typedef struct M_B420 {
    void* vt;
    char pad[0x20];
    unsigned char on;
    signed char kind;
    char pad26[2];
    float a;
    float b;
    int id;
    int target;
    char pad38[8];
    V_B420 pos;
} M_B420;
#if 0 /* merge_units */
extern char nMSGGAME_cAISoundSystemMessage_name[];
#endif /* merge_units */
#define nMSGGAME_cAISoundSystemMessage_name (*(char (*)[])&nMSGGAME_cAISoundSystemMessage_name) /* merge_units */




#if 0 /* merge_units */
extern void cAISoundSystemGOBJPositionMessage_dtor();
#endif /* merge_units */
void* cAISoundSystemGOBJPositionMessage_dtor(void* self, short deleteFlag); /* merge_units */

#if 0 /* merge_units */
extern void cAISoundSystemGOBJPositionMessage_Clone();
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Msg_0016F710; /* merge_units */
#pragma pop /* merge_units */
struct Msg_0016F710* cAISoundSystemGOBJPositionMessage_Clone(struct Msg_0016F710* self); /* merge_units */

void * const nMSGGAME_cAISoundSystemGOBJPositionMessage_vtable[8] = { (void*)0x0, (void*)0x0, (void*)cAISoundSystemGOBJPositionMessage_dtor, (void*)cAISoundSystemGOBJPositionMessage_Clone, (void*)Event_PackHeader, (void*)cMessage_getSOBJClassId, (void*)0x0, (void*)0x0 };
#if 0 /* merge_units */
void cMessage_ctor_cMessageNameR(M_B420* m, void* type);
#endif /* merge_units */






static inline void C1_B420(M_B420* m, float a, float b, signed char k)
{ extern void cMessage_ctor_cMessageNameR(M_B420* m, void* type); /* merge_units */
    cMessage_ctor_cMessageNameR(m, nMSGGAME_cAISoundSystemMessage_name);
    m->vt = nMSGGAME_cAISoundSystemMessage_vtable;
    m->on = 0;
    m->kind = k;
    m->a = a;
    m->b = b;
}
static inline void C2_B420(M_B420* m, float a, float b, int* id, signed char k)
{
    C1_B420(m, a, b, k);
    m->vt = nMSGGAME_cAISoundSystemGOBJMessage_vtable;
    m->id = *id;
}
M_B420* cAISoundSystemGOBJPositionMessage_ctor(M_B420* self, float a, float b, int* id, V_B420* pos, signed char kind)
{
    C2_B420(self, a, b, id, kind);
    self->vt = ((char*)nMSGGAME_cAISoundSystemGOBJPositionMessage_vtable);
    self->target = -1;
    VCopyF(&self->pos, pos);
    self->on = 1;
    return self;
}
#pragma peephole reset
#undef nMSGGAME_cAISoundSystemMessage_name /* merge_units */
static inline void merge_flush_func_0016B420(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016B420 */

/* merge_units: begin func_0016B4F0 */
#pragma push /* merge_units */
#define nMSGGAME_cAISoundSystemMessage_name (*(char (*)[])&nMSGGAME_cAISoundSystemMessage_name) /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Action-message constructor with sender identity and two float parameters.
 */


#if 0 /* merge_units */
extern int cMessage_ctor_cMessageNameR(cActionMsg*, int);
#endif /* merge_units */







cActionMsg* cAISoundSystemGOBJMessage_ctor_cObjectIdR_eCauseForAwareness_float_float(cActionMsg* msg, int* sender, int action, float amplitude, float f2C) { extern int cMessage_ctor_cMessageNameR(cActionMsg*, int); /* merge_units */
    cMessage_ctor_cMessageNameR(msg, (int)nMSGGAME_cAISoundSystemMessage_name);
    msg->base.vtable = nMSGGAME_cAISoundSystemMessage_vtable;
    msg->event = 0;
    msg->action = action;
    msg->amplitude = amplitude;
    msg->unk2C = f2C;
    msg->base.vtable = nMSGGAME_cAISoundSystemGOBJMessage_vtable;
    msg->sender = *sender;
    return msg;
}
#undef nMSGGAME_cAISoundSystemMessage_name /* merge_units */
static inline void merge_flush_func_0016B4F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016B4F0 */

/* merge_units: begin func_0016B580 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "sfo_ai_types.h"
#include "hotbox_types.h"
typedef SfGameObject Actor_0016B580;
union ThinkIter { HotboxListNode* p; };
struct ThinkFlags { unsigned char a:7; unsigned char tested:1; };
struct ObjectV { VPAD32(a) VPAD16(b) VPAD8(c) VPAD4(d) virtual bool Type(void*); VPAD2(e) VPAD1(f) virtual int Life(); };
struct ControllerV { VPAD16(a) VPAD2(b) VPAD1(c) virtual int IsPlayer(); VPAD4(d) VPAD2(e) virtual int Enemy(Actor_0016B580*); };
extern "C" {
#if 0 /* merge_units */
Actor_0016B580* cSafePtr_cGOBJ_opCast_cGOBJPtr(SfWeakHandle*);
#endif /* merge_units */
void* cSafePtr_cGOBJ_opCast_cGOBJPtr(void*); /* merge_units */
namespace mu_func_0016B580 { extern "C" Actor_0016B580* cSafePtr_cGOBJ_opCast_cGOBJPtr(SfWeakHandle*); } /* merge_units */
#define cSafePtr_cGOBJ_opCast_cGOBJPtr mu_func_0016B580::cSafePtr_cGOBJ_opCast_cGOBJPtr /* merge_units */


#if 0 /* merge_units */
void cAITarget_cAwareList_Find(void*,void*,Actor_0016B580*);
#endif /* merge_units */
struct It_DB40; /* merge_units */
struct Tgt_DB40; /* merge_units */
void cAITarget_cAwareList_Find(It_DB40* out, void* map, Tgt_DB40* key); /* merge_units */
namespace mu_func_0016B580 { extern "C" void cAITarget_cAwareList_Find(void*,void*,Actor_0016B580*); } /* merge_units */
#define cAITarget_cAwareList_Find mu_func_0016B580::cAITarget_cAwareList_Find /* merge_units */

#if 0 /* merge_units */
Actor_0016B580* cAITarget_GetNextNpcToTest(SfAiPerception*,Actor_0016B580*);
#endif /* merge_units */
SfGameObject* cAITarget_GetNextNpcToTest(SfAiPerception* arg0, SfGameObject* arg1); /* merge_units */
namespace mu_func_0016B580 { extern "C" Actor_0016B580* cAITarget_GetNextNpcToTest(SfAiPerception*,Actor_0016B580*); } /* merge_units */
#define cAITarget_GetNextNpcToTest mu_func_0016B580::cAITarget_GetNextNpcToTest /* merge_units */

#if 0 /* merge_units */
void cAITarget_SetTarget(SfAiPerception*,Actor_0016B580*,int);
#endif /* merge_units */
struct Perc_DDB0; /* merge_units */
struct Tgt_DDB0; /* merge_units */
void cAITarget_SetTarget(Perc_DDB0* self, Tgt_DDB0* t, int prio); /* merge_units */
namespace mu_func_0016B580 { extern "C" void cAITarget_SetTarget(SfAiPerception*,Actor_0016B580*,int); } /* merge_units */
#define cAITarget_SetTarget mu_func_0016B580::cAITarget_SetTarget /* merge_units */

void cAITarget_UpdateAwareness(SfAiPerception*,float);
#if 0 /* merge_units */
void cAITarget_UpdateLOS(SfAiPerception*,Actor_0016B580*);
#endif /* merge_units */
struct Perc; /* merge_units */
struct AObj; /* merge_units */
void cAITarget_UpdateLOS(Perc* self, AObj* obj); /* merge_units */
namespace mu_func_0016B580 { extern "C" void cAITarget_UpdateLOS(SfAiPerception*,Actor_0016B580*); } /* merge_units */
#define cAITarget_UpdateLOS mu_func_0016B580::cAITarget_UpdateLOS /* merge_units */





void __register_global_object(void*,void*,void*);
#if 0 /* merge_units */
void std_list_cTargetAwarenessPtr_end_void(void*,void*);
#endif /* merge_units */
void std_list_cTargetAwarenessPtr_end_void(Iter* out, Tree* t); /* merge_units */
namespace mu_func_0016B580 { extern "C" void std_list_cTargetAwarenessPtr_end_void(void*,void*); } /* merge_units */
#define std_list_cTargetAwarenessPtr_end_void mu_func_0016B580::std_list_cTargetAwarenessPtr_end_void /* merge_units */





#if 0 /* merge_units */
void cLListIterator_cTargetAwarenessPtr_ctor(void*,void*);
#endif /* merge_units */
Word* cLListIterator_cTargetAwarenessPtr_ctor(Word* dst, Word* src); /* merge_units */
namespace mu_func_0016B580 { extern "C" void cLListIterator_cTargetAwarenessPtr_ctor(void*,void*); } /* merge_units */
#define cLListIterator_cTargetAwarenessPtr_ctor mu_func_0016B580::cLListIterator_cTargetAwarenessPtr_ctor /* merge_units */





#if 0 /* merge_units */
void std_list_cTargetAwarenessPtr_begin(void*,void*);
#endif /* merge_units */
void std_list_cTargetAwarenessPtr_begin(Iter* out, PtrVec* v); /* merge_units */
namespace mu_func_0016B580 { extern "C" void std_list_cTargetAwarenessPtr_begin(void*,void*); } /* merge_units */
#define std_list_cTargetAwarenessPtr_begin mu_func_0016B580::std_list_cTargetAwarenessPtr_begin /* merge_units */





void cPlane_dtor(void*,int);
extern signed char D_004EE590;
extern char D_004EE598[],D_004EE5B0[];
}
#pragma push
#pragma bool off
static inline int Active(Actor_0016B580* p) { return p->activated && p->enabled && !p->removed; }


#pragma pop
static inline bool Dead(int life) { bool yes=true; if ((unsigned)(life-2)>1U) yes=false; return yes; }
static inline bool Player(ControllerV* p) { bool yes=false; if(p) if(p->IsPlayer()) yes=true; return yes; }
static inline bool Player2(ControllerV* p) { if(p) if(p->IsPlayer()) return true; return false; }
static inline Actor_0016B580* WGet(bool isNull, Actor_0016B580* o, int id){ if (!isNull) if (o->id != id) return 0; return o; }
static inline Actor_0016B580* WGet2(bool isNull, Actor_0016B580* o, int id){ if (!isNull) if (o->id != id) o = 0; return o; }
extern "C" void cAITarget_Update(SfAiPerception* arg0, float dt) {
    ThinkIter spBC;
    ThinkIter spB8;
    ThinkIter spB4;
    ThinkIter spB0;
    ThinkIter spAC;
    int spA8;
    void* spA4;
    void* spA0;
    void* sp9C;
    int *var_v0_2;
    bool var_a3;
    bool var_a3_2;
    Actor_0016B580* temp_a1;
    bool var_a0_2;
    bool var_a0_3;
    bool var_a1;
    bool var_a1_2;
    bool temp_a1_2;
    bool temp_a2;
    int var_v0;
    int var_v1;
    bool var_v1_2;
    ControllerV* temp_a0_2;
    ControllerV* temp_a0_3;
    ControllerV* temp_a0_4;
    Actor_0016B580* temp_v0;
    Actor_0016B580* temp_v0_2;
    Actor_0016B580* temp_a0;
    Actor_0016B580* temp_a0_5;
    bool var_a0;
    Actor_0016B580* temp_a1_3;
    Actor_0016B580* temp_v0_3;
    Actor_0016B580* var_a1_3;
    Actor_0016B580* var_a2;
    Actor_0016B580* var_v1_3;
    Actor_0016B580* var_v1_4;
    float var_f21;
    float var_f20;
    bool var_s6;
    Actor_0016B580* var_s4;
    SfAwarenessRecord* temp_s3;
    bool var_s2;
    Actor_0016B580* temp_s1;
    Actor_0016B580* temp_s1_2;
    bool var_s0;


    var_a1 = 1;
    var_s6 = 0;
    temp_a0 = (Actor_0016B580*)arg0->target.object;
    bool null_temp_a0 = !temp_a0;
    if (!null_temp_a0 && (temp_a0->id != arg0->target.id)) {
        var_a1 = 0;
    }
    if ((var_a1 ? temp_a0 : 0) != 0) {
        temp_v0 = cSafePtr_cGOBJ_opCast_cGOBJPtr(&arg0->target);
        var_v1 = Active(temp_v0);
        if ((var_v1 != 0) && (temp_v0_2 = cSafePtr_cGOBJ_opCast_cGOBJPtr(&arg0->target), ((((ObjectV*)temp_v0_2)->Life() & 0xFF) != 3))) {
            temp_a1 = (Actor_0016B580*)arg0->target.object;
            var_a0 = 1;
            bool null_temp_a1 = !temp_a1;
    if (!null_temp_a1 && (temp_a1->id != arg0->target.id)) {
                var_a0 = 0;
            }
            if (((ControllerV*)arg0->component)->Enemy(var_a0 ? temp_a1 : 0) == 0) {
                goto block_14;
            }
        } else {
block_14:
            cAITarget_SetTarget(arg0, 0, 0x14);
        }
    }
    cAITarget_UpdateAwareness(arg0,dt);
    var_f21 = 0.0f;
    var_s4 = 0;
    std_list_cTargetAwarenessPtr_begin(&spA4, &arg0->records);
    cLListIterator_cTargetAwarenessPtr_ctor(&spB4, &spA4);
    spBC = spB4;
    std_list_cTargetAwarenessPtr_end_void(&spA0, &arg0->records);
    cLListIterator_cTargetAwarenessPtr_ctor(&spB0, &spA0);
    if (spBC.p != spB0.p) {
        do {
            temp_s3 = (SfAwarenessRecord*)spBC.p->value;
            temp_s1 = (Actor_0016B580*)temp_s3->object;
            var_a0_2 = 1;
            bool null_temp_s1 = !temp_s1;
    if (!null_temp_s1 && (temp_s1->id != temp_s3->id)) {
                var_a0_2 = 0;
            }
            temp_s1_2 = var_a0_2 ? temp_s1 : 0;
            if (temp_s1_2 != 0) {
                var_v0 = Active(temp_s1_2);
                if (var_v0 != 0) {
                    var_v1_2 = Dead(((ObjectV*)temp_s1_2)->Life() & 0xFF);
                    if (!var_v1_2) {
                        temp_a0_3 = (ControllerV*)arg0->component;
                        if (temp_a0_3->Enemy(temp_s1_2) != 0) {
                            temp_a0_4 = (ControllerV*)temp_s1_2->controller;
                            var_f20 = 0.0f;
                            var_s2 = 1;
                            var_s0 = 0;
                            if (temp_a0_4 == 0) goto skipP;
                            if (temp_a0_4->IsPlayer() == 0) goto skipP;
                            var_s0 = 1;
                            skipP:
                            if (var_s0) {
                                if (D_004EE590 == 0) {
                                    __register_global_object(D_004EE5B0, (void*)&cPlane_dtor, D_004EE598);
                                    D_004EE590 = 1;
                                }
                                var_s2 = ((ObjectV*)temp_s1_2)->Type(D_004EE5B0);
                            }
                            if (var_s2) {
                                if (temp_s3->age < 10.0f) {
                                    var_f20 = temp_s3->salience + (temp_s3->threat + temp_s3->visibility);
                                }
                                temp_a0_5 = (Actor_0016B580*)arg0->target.object;
                                var_a1_2 = 1;
                                bool null_temp_a0_5 = !temp_a0_5;
    if (!null_temp_a0_5 && (temp_a0_5->id != arg0->target.id)) {
                                    var_a1_2 = 0;
                                }
                                if (temp_s1_2 == (var_a1_2 ? temp_a0_5 : 0)) {
                                    var_f20 *= 1.1f;
                                }
                                if (!(var_f20 <= var_f21)) {
                                    var_f21 = var_f20;
                                    var_s4 = temp_s1_2;
                                }
                            }
                        }
                    }
                }
            }
            spBC.p = spBC.p->next;
            std_list_cTargetAwarenessPtr_end_void(&spA0, &arg0->records);
            cLListIterator_cTargetAwarenessPtr_ctor(&spB0, &spA0);
        } while (spBC.p != spB0.p);
    }
    if (!(var_f21 <= 0.0f)) {
        cAITarget_SetTarget(arg0, var_s4, 0x14);
    } else {
        var_a2 = (Actor_0016B580*)arg0->target.object;
        temp_a1_2 = !var_a2;
        var_a3 = 1;
        if ((temp_a1_2 == 0) && (var_a2->id != arg0->target.id)) {
            var_a3 = 0;
        }
        var_v1_3 = var_a3 ? var_a2 : 0;
        if (var_v1_3 != 0) {
            cAITarget_cAwareList_Find(&spB8, &arg0->records, (temp_a1_2 || var_a2->id == arg0->target.id) ? var_a2 : 0);
            std_list_cTargetAwarenessPtr_end_void(&sp9C, &arg0->records);
            cLListIterator_cTargetAwarenessPtr_ctor(&spAC, &sp9C);
            if (spB8.p == spAC.p) {
                cAITarget_SetTarget(arg0, 0, 0x14);
            }
        }
    }
    var_a1_3 = (Actor_0016B580*)arg0->target.object;
    temp_a2 = !var_a1_3;
    var_a3_2 = 1;
    if ((temp_a2 == 0) && (var_a1_3->id != arg0->target.id)) {
        var_a3_2 = 0;
    }
    var_v1_4 = var_a3_2 ? var_a1_3 : 0;
    if ((var_v1_4 != 0) && (((ThinkFlags*)&arg0->flags)->tested == 0)) {
        Actor_0016B580* vt = (temp_a2 || var_a1_3->id == arg0->target.id) ? var_a1_3 : 0;
        var_s6 = 1;
        cAITarget_UpdateLOS(arg0, vt);
        ((ThinkFlags*)&arg0->flags)->tested = 1;
    }
    if (!var_s6) {
        temp_a1_3 = (Actor_0016B580*)arg0->nextCandidate.object;
        var_a0_3 = 1;
        bool null_temp_a1_3 = !temp_a1_3;
    if (!null_temp_a1_3 && (temp_a1_3->id != arg0->nextCandidate.id)) {
            var_a0_3 = 0;
        }
        temp_v0_3 = cAITarget_GetNextNpcToTest(arg0, var_a0_3 ? temp_a1_3 : 0);
        if (temp_v0_3 != 0) {
            arg0->nextCandidate.object = temp_v0_3;
            if (temp_v0_3 != 0) {
                var_v0_2 = &temp_v0_3->id;
            } else {
                spA8 = -1;
                var_v0_2 = &spA8;
            }
            arg0->nextCandidate.id = (int) *var_v0_2;
            cAITarget_UpdateLOS(arg0, temp_v0_3);
        }
        ((ThinkFlags*)&arg0->flags)->tested = 0;
    }
}
#undef cSafePtr_cGOBJ_opCast_cGOBJPtr /* merge_units */
#undef cAITarget_cAwareList_Find /* merge_units */
#undef cAITarget_GetNextNpcToTest /* merge_units */
#undef cAITarget_SetTarget /* merge_units */
#undef cAITarget_UpdateLOS /* merge_units */
#undef std_list_cTargetAwarenessPtr_end_void /* merge_units */
#undef cLListIterator_cTargetAwarenessPtr_ctor /* merge_units */
#undef std_list_cTargetAwarenessPtr_begin /* merge_units */
static inline void merge_flush_func_0016B580(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016B580 */

/* merge_units: begin func_0016BB80 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


void std_list_cTargetAwarenessPtr_end_void(Iter* out, Tree* t) {
    out->p = &t->header;
}

Word* cLListIterator_cTargetAwarenessPtr_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}

void std_list_cTargetAwarenessPtr_begin(Iter* out, PtrVec* v) {
    out->p = v->data;
}
static inline void merge_flush_func_0016BB80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016BB80 */

/* merge_units: begin func_0016BBB0 */
#pragma push /* merge_units */
/* cAITarget_UpdateLOS: per-frame sight check of one object: line of
 * sight (unless the object is a hidden player or our owner is blinded),
 * head/body view-cone tests, the cached flags for the current target (and
 * the "seen" message when head+line state changes), then the sighting
 * record; a human seen only by his flashlight spot still registers. */
#pragma cplusplus on
#pragma inline_depth(8)
struct V_0016BBB0 { int a, b, c, d; V_0016BBB0() {} };
struct Ctl { VPAD16(a) VPAD2(b) VPAD1(c) virtual int IsPlayer(); virtual int Busy(); virtual int Blind(); char p04[0x154]; unsigned char awake; };
struct AObj {
    VPAD32(a) VPAD8(b) VPAD4(c) VPAD2(d)
    virtual V_0016BBB0 GetPos(int i);
    VPAD8(e)
    virtual V_0016BBB0 GetPos2();
    char p04[8]; int id; char p10[4]; unsigned char hidden14; char p15[0x17];
    unsigned char enabled, activated, removed; char p2F[0x15];
    int mode; char p48[4]; int team; char p50[8]; Ctl* ctrl;
    char p5C[0x3034 - 0x5C]; int x3034; char p3038[0x3470 - 0x3038]; unsigned char net;
};
struct Comp { char p0[0x30]; AObj* owner; };
struct Handle { AObj* object; int id; };
struct Perc {
    char p0[0x20];
    unsigned char head : 1, body : 1, clear : 1, b3 : 1, b4 : 1, b5 : 1, both : 1, b7 : 1;
    char p21[0x1B]; Comp* component; Handle target;
};
extern "C" {
#if 0 /* merge_units */
extern int cHuman_mSubclassId;
#endif /* merge_units */
extern char cHuman_mSubclassId []; /* merge_units */
#define cHuman_mSubclassId (*(int*)&cHuman_mSubclassId) /* merge_units */

extern char gTargetManager[];
extern char nMSGGAME_cAIMessage_name[], nMSGGAME_cAIMessage_vtable[];
int cTargetManager_IsLosBlocked(void* mgr, AObj* a, AObj* b, int c, int d);
namespace mu_func_0016BBB0 { extern "C" unsigned char cAITarget_TestPointInViewCone(Perc* self, V_0016BBB0* p, int x, int mode); }
#define cAITarget_TestPointInViewCone mu_func_0016BBB0::cAITarget_TestPointInViewCone



#if 0 /* merge_units */
void cAITarget_SetAwarenessVisible(Perc* self, AObj* o, unsigned char a, unsigned char b);
#endif /* merge_units */
struct Owner_770; /* merge_units */
void cAITarget_SetAwarenessVisible(Owner_770* p, int key, unsigned char a, unsigned char b); /* merge_units */
namespace mu_func_0016BBB0 { extern "C" void cAITarget_SetAwarenessVisible(Perc* self, AObj* o, unsigned char a, unsigned char b); } /* merge_units */
#define cAITarget_SetAwarenessVisible mu_func_0016BBB0::cAITarget_SetAwarenessVisible /* merge_units */


AObj* cHuman_GetFlashlightGobj(AObj* o);
#if 0 /* merge_units */
void cMessage_ctor_cMessageNameR(void*, void*);
#endif /* merge_units */
namespace mu_func_0016BBB0 { extern "C" void cMessage_ctor_cMessageNameR(void*, void*); } /* merge_units */
#define cMessage_ctor_cMessageNameR mu_func_0016BBB0::cMessage_ctor_cMessageNameR /* merge_units */




void QueueMessage_cMessageR_cSystemP_int(void*, void*, int);
void* cMessage_dtor(void*, short);
void cAITarget_UpdateLOS(Perc* self, AObj* obj);
}
/* weak message destructors in a dropped section: inlined at the call sites, no body emitted */
#pragma define_section MSG_DTOR ".dtors_drop" far_absolute RX
struct MsgB { void* vt;
    MsgB(void* k) { cMessage_ctor_cMessageNameR(this, k); }
    __declspec(weak) __declspec(MSG_DTOR) ~MsgB() { cMessage_dtor(this, 0); } };
struct Msg4 : MsgB { char p04[0x20]; unsigned char kind; char p25[3]; int id;
    Msg4(int i) : MsgB(nMSGGAME_cAIMessage_name) { vt = nMSGGAME_cAIMessage_vtable; kind = 4; id = i; }
    void Send(void* to) { QueueMessage_cMessageR_cSystemP_int(this, to, 0); }
    __declspec(weak) __declspec(MSG_DTOR) ~Msg4() { vt = nMSGGAME_cAIMessage_vtable; } };
static inline bool Active_0016BBB0(AObj* p) { return p->activated && p->enabled && !p->removed; }
static inline int IsNullNV(void* p) { return (p != 0) ^ 1; }
static inline AObj* WGet_0016BBB0(Handle* h) { unsigned char ok = 1; if (!IsNullNV(h->object) && h->object->id != h->id) ok = 0; return ok ? h->object : 0; }
static inline int InView1(Perc* self, AObj* o, int x, int*& m)
{
    V_0016BBB0 r = o->GetPos(-1);
    m = &o->mode;
    int mode = *m;
    if (self->component->owner->net == 1)
        mode = 0;
    return cAITarget_TestPointInViewCone(self, &r, x, mode);
}
static inline unsigned char InView(Perc* self, AObj* o, int x, int* m)
{
    V_0016BBB0 r = o->GetPos(-1);
    int mode = *m;
    if (self->component->owner->net == 1)
        mode = 0;
    return cAITarget_TestPointInViewCone(self, &r, x, mode);
}
static inline bool NotVis(AObj* a, AObj* b) { return !cTargetManager_IsLosBlocked(gTargetManager, a, b, 0, 0); }
static inline unsigned char Both(Perc* p) { unsigned char r = 0; if (p->head && p->clear) r = 1; return r; }
static inline bool Player_0016BBB0(Ctl* c) { bool yes = false; if (c) if (c->IsPlayer()) yes = true; return yes; }

void cAITarget_UpdateLOS(Perc* self, AObj* obj)
{
    unsigned char vis = 0;
    if (Active_0016BBB0(obj)) {
        unsigned char hidden = 0;
        if (obj->ctrl && (obj->ctrl->Busy() || obj->ctrl->Blind())) hidden = !obj->ctrl->awake;
        if (!hidden) {
            if (self->component->owner->ctrl && self->component->owner->ctrl->Busy()) hidden = !self->component->owner->ctrl->awake;
        }
        if (!hidden) {
            unsigned char pl = 0;
            if (obj->ctrl && obj->ctrl->IsPlayer()) pl = 1;
            if (pl && !obj->hidden14) hidden = (obj->x3034 & 1) != 0;
        }
        if (!hidden) vis = !cTargetManager_IsLosBlocked(gTargetManager, self->component->owner, obj, 0, 0);
    }
    unsigned char los;
    int* pm;
    los = InView1(self, obj, 1, pm);
    if (obj == WGet_0016BBB0(&self->target)) {
        self->clear = vis;
        self->head = los;
        self->body = InView(self, obj, 0, pm);
        /* volatile read: retail reloads the flags byte instead of CSE-ing it */
        if (Both(self) != ((volatile Perc*)self)->both) {
            {
                Msg4 msg(self->head && self->clear);
                msg.Send(self->component);
            }
            self->both = self->head && self->clear;
        }
    }
    cAITarget_SetAwarenessVisible(self, obj, vis, los);
    if (!vis || !los) {
        if (obj->team == cHuman_mSubclassId) {
            AObj* lit = cHuman_GetFlashlightGobj(obj);
            if (lit && NotVis(self->component->owner, lit)) {
                V_0016BBB0 p = lit->GetPos2();
                if (cAITarget_TestPointInViewCone(self, &p, 1, 0))
                    cAITarget_SetAwarenessVisible(self, obj, 1, 1);
            }
        }
    }
}

/* cAITarget_SetTargetPositionLastSeen: record where a target was last seen and its route region */
struct V_C030 { float x, y, z, w; } __attribute__((aligned(16)));
struct RouteRef_C030 { char pad[0x5C]; int region; };
class Ctl_C030 {
public:
    VPAD16(a) VPAD2(b) VPAD1(c)
    virtual bool IsA();
    virtual bool IsB();
    virtual bool IsC();
    char pad4[0x1B0 - 4];
    RouteRef_C030* route;
};
struct Actor_C030 { char pad0[0x58]; Ctl_C030* ctl; char pad5C[0x3204 - 0x5C]; int flags; };
struct Known_C030 { V_C030 pos; char pad10[8]; int region; char pad1C[4]; unsigned char lo : 3; unsigned char extra : 1; unsigned char valid : 1; };
extern "C" {
extern int cPathSystem_playerNodeGroup[];
#if 0 /* merge_units */
int cGOBJ_Team(Actor_C030* a);
#endif /* merge_units */
int cGOBJ_Team(void*); /* merge_units */
namespace mu_func_0016BBB0 { extern "C" int cGOBJ_Team(Actor_C030* a); } /* merge_units */
#define cGOBJ_Team mu_func_0016BBB0::cGOBJ_Team /* merge_units */

int cAIPathData_GetGroupIndex(Known_C030* k, int r);
void cAITarget_SetTargetPositionLastSeen(Known_C030* k, Actor_C030* a, V_C030* pos, int extra);
}
void cAITarget_SetTargetPositionLastSeen(Known_C030* k, Actor_C030* a, V_C030* pos, int extra)
{
    int region = -1;
    bool ok = 1;
    if (a) {
        bool human = 0;
        if (a->ctl && a->ctl->IsA()) human = true;
        if (human) {
                { bool h = (a->flags >> 7) & 1; ok = !(h != 0); }
            region = cPathSystem_playerNodeGroup[cGOBJ_Team(a)];
        } else if (a->ctl && a->ctl->IsB()) {
            region = a->ctl->route->region;
        } else if (a->ctl && a->ctl->IsC()) {
            region = a->ctl->route->region;
        }
    }
    if (ok) {
        if (region < 0) region = cAIPathData_GetGroupIndex(k, k->region);
        k->region = region;
        /* 128-bit lq/sq quadword copy idiom; the GCC-style asm also keeps MW's
         * unfolded "li 1; andi" for the bitfield stores below */
        { __int128 t; __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t) : "r"(pos)); *(__int128*)&k->pos = t; }
        k->valid = 1;
        if (extra) k->extra = 1;
    }
}
#undef cAITarget_TestPointInViewCone
#undef cHuman_mSubclassId /* merge_units */
#undef cAITarget_SetAwarenessVisible /* merge_units */
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef cGOBJ_Team /* merge_units */
static inline void merge_flush_func_0016BBB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016BBB0 */

/* merge_units: begin func_0016C1E0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct R_C1E0 { int a; int b; int c; int d; R_C1E0() {} };
class O_C1E0 {
public:
    VPAD32(a) VPAD8(b) VPAD4(c) VPAD2(d)
    virtual R_C1E0 Get(int i);
    char pad[0x40];
    int mode;
};
struct G_C1E0 { char pad[0x3470]; unsigned char net; };
struct H_C1E0 { char pad[0x30]; G_C1E0* g; };
struct S_C1E0 { char pad[0x3C]; H_C1E0* h; };
extern "C" void cAITarget_TestPointInViewCone(S_C1E0* self, R_C1E0* r, int x, int mode);





extern "C" void cAITarget_TestGobjInViewCone(S_C1E0* self, O_C1E0* o, int x)
{
    R_C1E0 r = o->Get(-1);
    int mode = o->mode;
    if (self->h->g->net == 1)
        mode = 0;
    cAITarget_TestPointInViewCone(self, &r, x, mode);
}
static inline void merge_flush_func_0016C1E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016C1E0 */

/* merge_units: begin func_0016C260 */
#pragma push /* merge_units */
/*
 * SFOGame/Source/ai: 11 files, 0016C260-0016CF10
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */
#pragma cplusplus on
#pragma inline_depth(8)
/* cAITarget::TestPointInViewCone: whether a point lies inside the owner's view cone - within
   the (darkness-scaled) view radius of the eye position and inside the half angle around the
   facing direction (eye bone or the virtual eye transform). */
/* lq/sq quadword copies: 128-bit moves have no C equivalent */
struct cVector {
    float x, y, z, w;
    cVector() {}
    cVector(const cVector& o) { cVector* d = this; const cVector* s = &o; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(d), "r"(s) : "memory"); }
    cVector& operator=(const cVector& o) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); return *this; }
    /* VU0 macro-mode vector ops (COP2), not expressible in C */
    cVector& operator-=(const cVector& o) { __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(this), "r"(this), "r"(&o) : "memory"); return *this; }
    cVector& Normalize(float* len) {
        __int128 t = 0; int r; float* p;
        __asm__ volatile("lqc2 $vf1, 0x0(%2); vmul.xyz $vf2, $vf1, $vf1; vmulax.w $ACC, $vf0, $vf2x; vmadday.w $ACC, $vf0, $vf2y; vmaddz.w $vf3, $vf0, $vf2z; vsqrt $Q, $vf3w; vwaitq; vaddq.x $vf4, $vf0, $Q; vdiv $Q, $vf0w, $vf4x; vwaitq; vmulq.xyz $vf1, $vf1, $Q; sqc2 $vf1, 0x0(%2); qmfc2.ni %0, $vf4" : "=r"(r), "=r"(p) : "r"(this), "0"(t), "1"(len) : "memory");
        *(int*)p = r;
        return *this;
    }
} __attribute__((aligned(16)));
static inline float Dot(const cVector& a, const cVector& b) {
    int t; float r = 0.0f;
    __asm__ volatile("lqc2 $vf1, 0x0(%2); lqc2 $vf2, 0x0(%3); vmul.xyzw $vf3, $vf1, $vf2; mtsah $0, 6; vmulax.w $ACC, $vf0, $vf3x; vmadday.w $ACC, $vf0, $vf3y; vmaddz.w $vf4, $vf0, $vf3z; qmfc2 %1, $vf4; qfsrv %1, %1, %1; mtc1 %1, %0" : "+f"(r), "=&r"(t) : "r"(&a), "r"(&b) : "memory");
    return r;
}
struct cMatrix { cVector r[4]; cMatrix() {} const cVector& GetTranslation() const { return r[3]; } const cVector& GetForward() const { return r[1]; } };
struct cSkeleton;
struct cHuman {
    VPAD32(a) VPAD8(b) VPAD4(c) VPAD2(d) virtual cVector GetTargetPosition(int sub) const;
    VPAD8(e) VPAD1(f) virtual cMatrix GetEyeTransform() const;
    char pad4[0x28];
    unsigned char b2C, b2D, b2E;
    char pad2F[0x33A8 - 0x2F];
    float x33A8;
};
struct cAI_0016C260 { char pad[0x30]; cHuman* human; };
struct cAITarget { cVector targetPositionLastSeen; float viewConeRadius; float viewConeHalfAngle; char pad18[0x3C - 0x18]; cAI_0016C260* ai;
    cHuman* GetHuman() const { return ai->human; } };
extern "C" {
extern signed char g_HeadNodeCode;
cSkeleton* cSKM_GOBJ_GetSkeleton_void(cHuman* h);
cMatrix cSkeleton_GetBoneToWorldMatrix(cSkeleton* s, int node);
float Libc_Cosf(float a);
#if 0 /* merge_units */
bool cAITarget_TestPointInViewCone(const cAITarget* self, const cVector& testPoint, bool useAimDirection, int darkness);
#endif /* merge_units */
namespace mu_func_0016C260 { extern "C" bool cAITarget_TestPointInViewCone(const cAITarget* self, const cVector& testPoint, bool useAimDirection, int darkness); } /* merge_units */
#define cAITarget_TestPointInViewCone mu_func_0016C260::cAITarget_TestPointInViewCone /* merge_units */

}
static inline bool Not(unsigned char x) { return !x; }
static inline bool Ready(cHuman* t) { bool r = false; bool a = false; if (t->b2D && t->b2C) a = true; if (a && Not(t->b2E)) r = true; return r; }

#undef cAITarget_TestPointInViewCone /* merge_units */
namespace mu_func_0016C260 { extern "C" /* merge_units */
bool cAITarget_TestPointInViewCone(const cAITarget* self, const cVector& testPoint, bool useAimDirection, int darkness)
{
    bool res;
    cVector pos;
    float viewConeRadius = self->viewConeRadius;
    cHuman& human = *self->GetHuman();
    float distanceToTarget;
    res = false;
    if (human.x33A8 <= 0.0f) {
        if (!useAimDirection || !Ready(self->GetHuman()))
            pos = self->GetHuman()->GetTargetPosition(-1);
        else
            pos = cSkeleton_GetBoneToWorldMatrix(cSKM_GOBJ_GetSkeleton_void(&human), g_HeadNodeCode).GetTranslation();
        {
            cVector deltaToTarget = testPoint;
            (deltaToTarget -= pos).Normalize(&distanceToTarget);
            if (darkness > 0)
                viewConeRadius *= (100.0f - darkness) / 100.0f;
            if (distanceToTarget < viewConeRadius && distanceToTarget != 0.0f) {
                if (distanceToTarget > 1.0f) {
                    cVector direction;
                    float cosAngle;
                    if (!useAimDirection || !Ready(self->GetHuman()))
                        direction = self->GetHuman()->GetEyeTransform().GetForward();
                    else
                        direction = cSkeleton_GetBoneToWorldMatrix(cSKM_GOBJ_GetSkeleton_void(&human), g_HeadNodeCode).GetForward();
                    cosAngle = Dot(direction, deltaToTarget);
                    if (cosAngle + (1.0f - Libc_Cosf(self->viewConeHalfAngle)) > 1.0f)
                        res = true;
                } else {
                    res = true;
                }
            }
        }
    }
    return res;
}
} /* merge_units */
#define cAITarget_TestPointInViewCone mu_func_0016C260::cAITarget_TestPointInViewCone /* merge_units */
#undef cAITarget_TestPointInViewCone /* merge_units */
#undef cAITarget_TestPointInViewCone /* merge_units */
static inline void merge_flush_func_0016C260(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016C260 */

/* merge_units: begin func_0016C590 */
#pragma push /* merge_units */
typedef struct Tgt_C590 { char pad[0xC]; int serial; } Tgt_C590;
typedef struct Rec_C590 { Tgt_C590* target; int serial; char pad8[0x34]; unsigned char seen; } Rec_C590;
typedef struct Node_C590 { int pad0; struct Node_C590* next; Rec_C590* val; } Node_C590;
typedef struct It_C590 { Node_C590* n; } It_C590;
typedef struct E_C590 { int a; } E_C590;
typedef struct Own_C590 { char pad[0x30]; char map[4]; } Own_C590;
#if 0 /* merge_units */
extern void std_list_cTargetAwarenessPtr_end_void(E_C590* out, void* map);
#endif /* merge_units */



#if 0 /* merge_units */
extern void std_list_cTargetAwarenessPtr_begin(E_C590* out, void* map);
#endif /* merge_units */



#if 0 /* merge_units */
extern void cLListIterator_cTargetAwarenessPtr_ctor(It_C590* out, E_C590* in);
#endif /* merge_units */



/* Clears the "seen" flag of every record (or only of the records targeting who). */
void cAITarget_ResendNewAwarenessMessage(Own_C590* self, Tgt_C590* who)
{ extern void std_list_cTargetAwarenessPtr_end_void(E_C590* out, void* map); extern void std_list_cTargetAwarenessPtr_begin(E_C590* out, void* map); extern void cLListIterator_cTargetAwarenessPtr_ctor(It_C590* out, E_C590* in); /* merge_units */
    It_C590 it;
    It_C590 b;
    It_C590 end;
    E_C590 t1;
    E_C590 t2;
    std_list_cTargetAwarenessPtr_begin(&t1, self->map);
    cLListIterator_cTargetAwarenessPtr_ctor(&b, &t1);
    it = b;
    while (std_list_cTargetAwarenessPtr_end_void(&t2, self->map), cLListIterator_cTargetAwarenessPtr_ctor(&end, &t2), it.n != end.n) {
        if (who) {
            unsigned char ok;
            int isNull;
            Tgt_C590* c;
            Rec_C590* h;
            h = it.n->val;
            c = h->target;
            isNull = !c;
            ok = 1;
            if (!isNull)
                if (c->serial != h->serial)
                    ok = 0;
            if ((ok ? c : 0) != who)
                goto next;
        }
        it.n->val->seen = 0;
    next:
        it.n = it.n->next;
    }
}
static inline void merge_flush_func_0016C590(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016C590 */

/* merge_units: begin func_0016C6A0 */
#pragma push /* merge_units */
typedef struct B7_6A0Val { char pad[0x24]; float f24; } B7_6A0Val;
typedef struct B7_6A0Node { char pad[8]; B7_6A0Val* val; } B7_6A0Node;
typedef struct B7_6A0Owner { char pad[0x30]; char map[1]; } B7_6A0Owner;
#if 0 /* merge_units */
extern void cAITarget_cAwareList_Find(B7_6A0Node** out, void* map, int key);
#endif /* merge_units */


#if 0 /* merge_units */
extern void std_list_cTargetAwarenessPtr_end_void(B7_6A0Node** out, void* map);
#endif /* merge_units */





#if 0 /* merge_units */
extern void cLListIterator_cTargetAwarenessPtr_ctor(B7_6A0Node** out, B7_6A0Node** in);
#endif /* merge_units */





B7_6A0Val* cAITarget_GetAwareness(B7_6A0Owner* p, int key)
{ extern void cAITarget_cAwareList_Find(B7_6A0Node** out, void* map, int key); extern void std_list_cTargetAwarenessPtr_end_void(B7_6A0Node** out, void* map); extern void cLListIterator_cTargetAwarenessPtr_ctor(B7_6A0Node** out, B7_6A0Node** in); /* merge_units */
    B7_6A0Val* r = 0;
    B7_6A0Node* it;
    B7_6A0Node* end;
    B7_6A0Node* tmp;
    B7_6A0Node* n;
    cAITarget_cAwareList_Find(&it, p->map, key);
    n = it;
    std_list_cTargetAwarenessPtr_end_void(&tmp, p->map);
    cLListIterator_cTargetAwarenessPtr_ctor(&end, &tmp);
    if (n != end) {
        B7_6A0Val* v = n->val;
        if (!(v->f24 < 0.0f)) {
            r = v;
        }
    }
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0016C6A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016C6A0 */

/* merge_units: begin func_0016C730 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern int cAITarget_GetAwareness(int, int);
#endif /* merge_units */







float cAITarget_GetAwarenessThreat(void) { extern int cAITarget_GetAwareness(int, int); /* merge_units */
    int a0, a1, v0;
    float f0, f20;
    int cond;

    f20 = 0.0f;
    v0 = cAITarget_GetAwareness(a0, a1);
    cond = v0 == 0;
    if (cond) goto L0016C758;
    f20 = *(float*)((char*)v0 + 48);
L0016C758:;
    f0 = f20;
    goto ret;
ret:
    return f0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0016C730(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016C730 */

/* merge_units: begin func_0016C770 */
#pragma push /* merge_units */
typedef struct Rec_770 { char pad[0x20]; unsigned char f20; char p21[3]; float f24; char p28[0x10]; unsigned char f38; unsigned char f39; unsigned char f3A; char p3B; unsigned char f3C; } Rec_770;
typedef struct Node_770 { char pad[8]; Rec_770* val; } Node_770;
typedef struct Owner_770 { char pad[0x30]; char map[1]; } Owner_770;
#if 0 /* merge_units */
extern void cAITarget_cAwareList_Find(Node_770** out, void* map, int key);
#endif /* merge_units */






#if 0 /* merge_units */
extern void std_list_cTargetAwarenessPtr_end_void(Node_770** out, void* map);
#endif /* merge_units */






#if 0 /* merge_units */
extern void cLListIterator_cTargetAwarenessPtr_ctor(Node_770** out, Node_770** in);
#endif /* merge_units */






#if 0 /* merge_units */
extern void cAITarget_AddAwareness(Owner_770* p, int key, int kind, float amt);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Perc_0016C9D0; /* merge_units */
#pragma pop /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct AObj_0016C9D0; /* merge_units */
#pragma pop /* merge_units */
void cAITarget_AddAwareness(struct Perc_0016C9D0* self, struct AObj_0016C9D0* who, unsigned char cause, float amt); /* merge_units */



void cAITarget_SetAwarenessVisible(Owner_770* p, int key, unsigned char a, unsigned char b)
{ extern void cAITarget_cAwareList_Find(Node_770** out, void* map, int key); extern void std_list_cTargetAwarenessPtr_end_void(Node_770** out, void* map); extern void cLListIterator_cTargetAwarenessPtr_ctor(Node_770** out, Node_770** in); extern void cAITarget_AddAwareness(Owner_770* p, int key, int kind, float amt); /* merge_units */
    int both = (a & b) != 0;
    Node_770* it;
    Node_770* end;
    Node_770* tmp;
    cAITarget_cAwareList_Find(&it, p->map, key);
    std_list_cTargetAwarenessPtr_end_void(&tmp, p->map);
    cLListIterator_cTargetAwarenessPtr_ctor(&end, &tmp);
    if (it != end) {
        if (both && !it->val->f3C) {
            cAITarget_AddAwareness(p, key, 6, 0.0f);
        } else {
            it->val->f38 = b;
            it->val->f39 = a;
            if (a) {
                if (b) {
                    it->val->f24 = 0.0f;
                    it->val->f3A = 1;
                    it->val->f20 = 6;
                } else if (it->val->f24 < 10.0f) {
                    it->val->f24 = 0.0f;
                }
            }
        }
    } else if (both) {
        cAITarget_AddAwareness(p, key, 6, 0.0f);
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0016C770(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016C770 */

/* merge_units: begin func_0016C8D0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct N_C8D0 { int pad0; int pad4; void* val; };
struct It_C8D0 { N_C8D0* n; It_C8D0() {} };
struct E_C8D0 { int a; E_C8D0() {} };
struct R_C8D0 { int a; R_C8D0() {} };
struct S_C8D0 { char pad[0x30]; char map[4]; };
extern "C" {
#if 0 /* merge_units */
void cMemMan_Deallocate(int pool, void* allocation, char* file, int line);
#endif /* merge_units */
namespace mu_func_0016C8D0 { extern "C" void cMemMan_Deallocate(int pool, void* allocation, char* file, int line); } /* merge_units */
#define cMemMan_Deallocate mu_func_0016C8D0::cMemMan_Deallocate /* merge_units */


#if 0 /* merge_units */
It_C8D0 cAITarget_cAwareList_Find(void* map, int key);
#endif /* merge_units */
struct It_DB40; /* merge_units */
struct Tgt_DB40; /* merge_units */
namespace mu_func_0016C8D0 { extern "C" It_C8D0 cAITarget_cAwareList_Find(void* map, int key); } /* merge_units */
#define cAITarget_cAwareList_Find mu_func_0016C8D0::cAITarget_cAwareList_Find /* merge_units */



#if 0 /* merge_units */
E_C8D0 std_list_cTargetAwarenessPtr_end_void(void* map);
#endif /* merge_units */
namespace mu_func_0016C8D0 { extern "C" E_C8D0 std_list_cTargetAwarenessPtr_end_void(void* map); } /* merge_units */
#define std_list_cTargetAwarenessPtr_end_void mu_func_0016C8D0::std_list_cTargetAwarenessPtr_end_void /* merge_units */



#if 0 /* merge_units */
It_C8D0 cLListIterator_cTargetAwarenessPtr_ctor(const E_C8D0& e);
#endif /* merge_units */
namespace mu_func_0016C8D0 { extern "C" It_C8D0 cLListIterator_cTargetAwarenessPtr_ctor(const E_C8D0& e); } /* merge_units */
#define cLListIterator_cTargetAwarenessPtr_ctor mu_func_0016C8D0::cLListIterator_cTargetAwarenessPtr_ctor /* merge_units */



#if 0 /* merge_units */
R_C8D0 std_list_deleter_voidPtr_generic_iterator_ctor_listdeleterR(const It_C8D0& it);
#endif /* merge_units */
void std_list_deleter_voidPtr_generic_iterator_ctor_listdeleterR(void*, void*); /* merge_units */
namespace mu_func_0016C8D0 { extern "C" R_C8D0 std_list_deleter_voidPtr_generic_iterator_ctor_listdeleterR(const It_C8D0& it); } /* merge_units */
#define std_list_deleter_voidPtr_generic_iterator_ctor_listdeleterR mu_func_0016C8D0::std_list_deleter_voidPtr_generic_iterator_ctor_listdeleterR /* merge_units */



#if 0 /* merge_units */
void std_list_deleter_voidPtr_erase_listdeleter(void* out, void* map, const R_C8D0& r);
#endif /* merge_units */
void std_list_deleter_voidPtr_erase_listdeleter(void*, void*, void*); /* merge_units */
namespace mu_func_0016C8D0 { extern "C" void std_list_deleter_voidPtr_erase_listdeleter(void* out, void* map, const R_C8D0& r); } /* merge_units */
#define std_list_deleter_voidPtr_erase_listdeleter mu_func_0016C8D0::std_list_deleter_voidPtr_erase_listdeleter /* merge_units */



}
extern "C" void cAITarget_RemoveAwareness(S_C8D0* self, int key)
{
    It_C8D0 it = cAITarget_cAwareList_Find(self->map, key);
    It_C8D0 end = cLListIterator_cTargetAwarenessPtr_ctor(std_list_cTargetAwarenessPtr_end_void(self->map));
    if (it.n != end.n) {
        void* v = it.n->val;
        {
            AllocGuard g;
            cMemMan_Deallocate(0, v, D_0049C650, 0x386);
        }
        {
            It_C8D0 pos = it;
            char out[4];
            R_C8D0 r = std_list_deleter_voidPtr_generic_iterator_ctor_listdeleterR(pos);
            std_list_deleter_voidPtr_erase_listdeleter(out, self->map, r);
        }
    }
}
#undef cMemMan_Deallocate /* merge_units */
#undef cAITarget_cAwareList_Find /* merge_units */
#undef std_list_cTargetAwarenessPtr_end_void /* merge_units */
#undef cLListIterator_cTargetAwarenessPtr_ctor /* merge_units */
#undef std_list_deleter_voidPtr_generic_iterator_ctor_listdeleterR /* merge_units */
#undef std_list_deleter_voidPtr_erase_listdeleter /* merge_units */
static inline void merge_flush_func_0016C8D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016C8D0 */

/* merge_units: begin func_0016C9D0 */
#pragma push /* merge_units */
#define cHuman_mSubclassId (*(int*)&cHuman_mSubclassId) /* merge_units */
/* cAITarget_AddAwareness: find or create the awareness record for an
 * object, apply the cause-specific delay/salience, refresh its handle and
 * last seen position, and announce new human pickups once. */
#pragma cplusplus on
#pragma inline_depth(8)
/* lq/sq: 128-bit quadword moves have no C equivalent (asm). */
static inline void Q16(void* d, const void* s) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(d), "r"(s) : "memory"); }
struct V_0016C9D0 { float x, y, z, w; V_0016C9D0() {} V_0016C9D0(const V_0016C9D0& o) { V_0016C9D0* d = this; const V_0016C9D0* s = &o; Q16(d, s); } V_0016C9D0& operator=(const V_0016C9D0& o) { V_0016C9D0* d = this; Q16(d, &o); return *this; } } __attribute__((aligned(16)));
struct M_0016C9D0 { V_0016C9D0 r[4]; V_0016C9D0& T() { return r[3]; } };
struct AObj_0016C9D0 {
    void** vt; char p04[8]; int id; char p10[0x1C];
    unsigned char enabled, activated, removed; char p2F[0x1D];
    int team; char p50[0x3468 - 0x50]; unsigned char human;
};
struct ObjV;
struct ARec {
    void* obj; int id; int id2; char p0C[4]; V_0016C9D0 lastPos; unsigned char cause; char p21[3];
    float age, since7, visibility, threat, salience; unsigned char inView, lineClear, seenFlag, sent, f3C;
};
struct RNode { int p0; RNode* next; ARec* value; };
struct Perc_0016C9D0 { char p0[0x30]; char recs[0xC]; void* component; };
extern "C" {
void Alloc_Lock(int);
void EnableIntc(int);
#if 0 /* merge_units */
void* cMemMan_Allocate(int, int, void*, int);
#endif /* merge_units */
namespace mu_func_0016C9D0 { extern "C" void* cMemMan_Allocate(int, int, void*, int); } /* merge_units */
#define cMemMan_Allocate mu_func_0016C9D0::cMemMan_Allocate /* merge_units */


#if 0 /* merge_units */
void cMessage_ctor_cMessageNameR(void*, void*);
#endif /* merge_units */
namespace mu_func_0016C9D0 { extern "C" void cMessage_ctor_cMessageNameR(void*, void*); } /* merge_units */
#define cMessage_ctor_cMessageNameR mu_func_0016C9D0::cMessage_ctor_cMessageNameR /* merge_units */



#if 0 /* merge_units */
void cAITarget_cAwareList_Find(RNode** out, void* map, AObj_0016C9D0* key);
#endif /* merge_units */
struct It_DB40; /* merge_units */
struct Tgt_DB40; /* merge_units */
namespace mu_func_0016C9D0 { extern "C" void cAITarget_cAwareList_Find(RNode** out, void* map, AObj_0016C9D0* key); } /* merge_units */
#define cAITarget_cAwareList_Find mu_func_0016C9D0::cAITarget_cAwareList_Find /* merge_units */



#if 0 /* merge_units */
void std_list_cTargetAwarenessPtr_end_void(void*, void*);
#endif /* merge_units */
namespace mu_func_0016C9D0 { extern "C" void std_list_cTargetAwarenessPtr_end_void(void*, void*); } /* merge_units */
#define std_list_cTargetAwarenessPtr_end_void mu_func_0016C9D0::std_list_cTargetAwarenessPtr_end_void /* merge_units */


#if 0 /* merge_units */
void cLListIterator_cTargetAwarenessPtr_ctor(void*, void*);
#endif /* merge_units */
namespace mu_func_0016C9D0 { extern "C" void cLListIterator_cTargetAwarenessPtr_ctor(void*, void*); } /* merge_units */
#define cLListIterator_cTargetAwarenessPtr_ctor mu_func_0016C9D0::cLListIterator_cTargetAwarenessPtr_ctor /* merge_units */


#if 0 /* merge_units */
void std_list_cTargetAwarenessPtr_push_front(void* list, ARec* const* v);
#endif /* merge_units */
int std_list_cTargetAwarenessPtr_push_front(List* list, int value); /* merge_units */
namespace mu_func_0016C9D0 { extern "C" void std_list_cTargetAwarenessPtr_push_front(void* list, ARec* const* v); } /* merge_units */
#define std_list_cTargetAwarenessPtr_push_front mu_func_0016C9D0::std_list_cTargetAwarenessPtr_push_front /* merge_units */


extern char nMSGGAME_cAIGOBJMsg_vtable[], D_004DCBD0[];
extern char g_AIPickupableAwarenessMsgKey[];
extern int g_ProfileLockDepth;
}struct ObjVt { VPAD32(a) VPAD8(b) VPAD4(c) VPAD2(d) virtual V_0016C9D0 Pos(int); VPAD4(e) virtual int D4(); VPAD4(f) virtual M_0016C9D0 Mtx(); VPAD2(g) VPAD1(h) virtual int Type(void*); VPAD2(i) VPAD1(j) virtual unsigned char Life(); };
#pragma define_section MSG_DTOR ".dtors_drop" far_absolute RX

struct MsgPick : MsgB { char p04[0x1C]; unsigned char kind; char p21[3]; AObj_0016C9D0* obj;
    MsgPick(AObj_0016C9D0* o) : MsgB(g_AIPickupableAwarenessMsgKey) { vt = nMSGGAME_cAIGOBJMsg_vtable; obj = o; kind = 2; vt = D_004DCBD0; }
    void Send(void* to) { QueueMessage_cMessageR_cSystemP_int(this, to, 0); }
    __declspec(weak) __declspec(MSG_DTOR) ~MsgPick() { vt = nMSGGAME_cAIGOBJMsg_vtable; } };
static inline bool Active_0016C9D0(AObj_0016C9D0* p) { return p->activated && p->enabled && !p->removed; }
static inline bool Human(AObj_0016C9D0* o) { bool r = false; bool a = Active_0016C9D0(o); if (a && o->human) r = true; return r; }
static inline int Key0() { int* p = &cHuman_mSubclassId; return *p; }
static inline const int& IdOf(AObj_0016C9D0* p) { if (p) return p->id; int m = -1; return m; }
static inline ARec* NewRec() {
    void* m;
    if (cTimerDisable_m_bEnable) Alloc_Lock(9);
    g_ProfileLockDepth++;
    m = cMemMan_Allocate(0, 0x40, D_0049C650, 0x33E);
    if (cTimerDisable_m_bEnable) EnableIntc(9);
    g_ProfileLockDepth--;
    if (m) { ARec* r = (ARec*)m; r->id = -2; r->obj = 0; r->id2 = -1; }
    return (ARec*)m;
}
static inline void SetId2(ARec* r, AObj_0016C9D0* o) { r->id2 = o->id; }
/* The end-iterator helpers nest three deep so its temp lands below the IdOf temp, as in retail. */
/* Retail reserves an unused slot above the IdOf temp; a dead address-taken local reproduces it. */
static inline void Set(ARec* r, AObj_0016C9D0* o) { int u; int* pu = &u; r->obj = o; r->id = IdOf(o); }
static inline void En2(void* recs, RNode** e) { void* s; std_list_cTargetAwarenessPtr_end_void(&s, recs); cLListIterator_cTargetAwarenessPtr_ctor(e, &s); }
static inline void En1(void* recs, RNode** e) { En2(recs, e); }
static inline void En0(void* recs, RNode** e) { En1(recs, e); }

extern "C" void cAITarget_AddAwareness(Perc_0016C9D0* self, AObj_0016C9D0* who, unsigned char cause, float amt)
{
    RNode* it;
    ARec* rec;
    RNode* end;
    bool human;
    cAITarget_cAwareList_Find(&it, self->recs, who);
    human = false;
    if (((ObjVt*)who)->Life() == 3) {
        if (who->team == Key0()) human = Human(who);
        if (!human) return;
    }
    En0(self->recs, &end);
    if (it != end) {
        rec = it->value;
        if (rec->lineClear) rec->seenFlag = 1;
        if (rec->age < 0.0f) return;
    } else {
        rec = NewRec();
        rec->inView = 0;
        rec->lineClear = 0;
        rec->seenFlag = 0;
        rec->visibility = 0.0f;
        rec->threat = 0.0f;
        rec->salience = 0.0f;
        rec->sent = 0;
        rec->f3C = 0;
        std_list_cTargetAwarenessPtr_push_front(self->recs, &rec);
    }
    rec->age = 0.0f;
    if (cause == 6) {
        rec->inView = 1;
        rec->lineClear = 1;
        rec->seenFlag = 1;
    } else if (cause == 4) {
        rec->salience = 0.2f;
        if (!rec->lineClear || !rec->inView) {
            if (!(amt <= 25.0f)) rec->age = -amt / 500.0f;
        }
    } else if (cause == 8) {
        rec->salience = 1.0f;
    } else if (cause == 7) {
        rec->salience = 5.0f;
        rec->age = -1.0f;
    }
    Set(rec, who);
    SetId2(rec, who);
    rec->lastPos = ((ObjVt*)who)->Mtx().T();
    rec->cause = cause;
    if (human && !rec->sent) {
        MsgPick(who).Send(self->component);
        rec->sent = 1;
    }
}
#undef cHuman_mSubclassId /* merge_units */
#undef cMemMan_Allocate /* merge_units */
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef cAITarget_cAwareList_Find /* merge_units */
#undef std_list_cTargetAwarenessPtr_end_void /* merge_units */
#undef cLListIterator_cTargetAwarenessPtr_ctor /* merge_units */
#undef std_list_cTargetAwarenessPtr_push_front /* merge_units */
static inline void merge_flush_func_0016C9D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016C9D0 */

/* merge_units: begin func_0016CE10 */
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
DEFINE_VTABLE2_BASE_DTOR(cAIPickupableAwarenessMsg_dtor, D_004DCBD0, nMSGGAME_cAIGOBJMsg_vtable, cMessage_dtor)
static inline void merge_flush_func_0016CE10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016CE10 */

/* merge_units: begin func_0016CE80 */
#pragma push /* merge_units */
#pragma cplusplus on

DEFINE_VTABLE_BASE_DTOR(cAIGOBJMsg_dtor, nMSGGAME_cAIGOBJMsg_vtable, cMessage_dtor)
static inline void merge_flush_func_0016CE80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016CE80 */

/* merge_units: begin func_0016CEE0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * List append: inserts value before the list end.
 */


extern int std_list_deleter_voidPtr_insert(Iter*, List*, Iter*, int);

int std_list_cTargetAwarenessPtr_push_front(List* list, int value) {
    Iter result;
    Iter pos;

    pos.p = list->last;
    return std_list_deleter_voidPtr_insert(&result, list, &pos, value);
}
static inline void merge_flush_func_0016CEE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016CEE0 */

/* merge_units: begin func_0016CF10 */
#pragma push /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_0016CF10 { extern "C" void std_list_cTargetAwarenessPtr_end_void(void*, void*); } /* merge_units */
#pragma pop /* merge_units */
#define std_list_cTargetAwarenessPtr_end_void mu_func_0016CF10::std_list_cTargetAwarenessPtr_end_void /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_0016CF10 { extern "C" void cLListIterator_cTargetAwarenessPtr_ctor(void*, void*); } /* merge_units */
#pragma pop /* merge_units */
#define cLListIterator_cTargetAwarenessPtr_ctor mu_func_0016CF10::cLListIterator_cTargetAwarenessPtr_ctor /* merge_units */
#pragma cplusplus on
#pragma inline_depth(8)

struct AObj_0016CF10;
struct ObjV { VPAD32(a) VPAD8(b) VPAD4(c) VPAD2(d) virtual V_0016C9D0 Pos(int); VPAD4(e) virtual int D4(); VPAD4(f) virtual M_0016C9D0 Mtx(); VPAD2(g) VPAD1(h) virtual int Type(void*); VPAD2(i) VPAD1(j) virtual unsigned char Life(); };
struct CtlV { VPAD16(a) VPAD2(b) VPAD1(c) virtual int IsPlayer(); VPAD4(d) VPAD2(e) virtual int Enemy(AObj_0016CF10*); };
struct AObj_0016CF10 {
    void** vt; char p04[8]; int id; char p10[0x1C];
    unsigned char enabled, activated, removed; char p2F[0x15];
    int burst; char p48[4]; int team; char p50[8]; void* ctrl;
    char p5C[0x3468 - 0x5C]; unsigned char human; char p3469[7]; unsigned char solo;
    char p3471[0x3524 - 0x3471]; unsigned char* weapon;
};
struct AComp { void** vt; char p04[0x2C]; AObj_0016CF10* owner; };
struct ARec_0016CF10 {
    SfWeakHandle h; int id2; char p0C[4]; V_0016C9D0 lastPos; unsigned char cause; char p21[3];
    float age, since7, visibility, threat, salience; unsigned char inView, lineClear; char p3A[2]; unsigned char sent;
};
union AIt { HotboxListNode* p; };
struct Raw { HotboxListNode* p; };
extern "C" {
#if 0 /* merge_units */
AObj_0016CF10* cSafePtr_cGOBJ_opCast_cGOBJPtr(SfWeakHandle*);
#endif /* merge_units */
namespace mu_func_0016CF10 { extern "C" AObj_0016CF10* cSafePtr_cGOBJ_opCast_cGOBJPtr(SfWeakHandle*); } /* merge_units */
#define cSafePtr_cGOBJ_opCast_cGOBJPtr mu_func_0016CF10::cSafePtr_cGOBJ_opCast_cGOBJPtr /* merge_units */


AObj_0016CF10* cGobjController_GetTarget(void*);
#if 0 /* merge_units */
void cMemMan_Deallocate(int, void*, void*, int);
#endif /* merge_units */
namespace mu_func_0016CF10 { extern "C" void cMemMan_Deallocate(int, void*, void*, int); } /* merge_units */
#define cMemMan_Deallocate mu_func_0016CF10::cMemMan_Deallocate /* merge_units */



#if 0 /* merge_units */
void cAITarget_AddAwareness(SfAiPerception*, AObj_0016CF10*, int, float);
#endif /* merge_units */
namespace mu_func_0016CF10 { extern "C" void cAITarget_AddAwareness(SfAiPerception*, AObj_0016CF10*, int, float); } /* merge_units */
#define cAITarget_AddAwareness mu_func_0016CF10::cAITarget_AddAwareness /* merge_units */



#if 0 /* merge_units */
void cAITarget_SetTargetPositionLastSeen(SfAiPerception*, AObj_0016CF10*, const V_0016C9D0&, int);
#endif /* merge_units */
namespace mu_func_0016CF10 { extern "C" void cAITarget_SetTargetPositionLastSeen(SfAiPerception*, AObj_0016CF10*, const V_0016C9D0&, int); } /* merge_units */
#define cAITarget_SetTargetPositionLastSeen mu_func_0016CF10::cAITarget_SetTargetPositionLastSeen /* merge_units */


#if 0 /* merge_units */
AObj_0016CF10* cNetObj_GetPlayer(int);
#endif /* merge_units */
void* cNetObj_GetPlayer(int); /* merge_units */
namespace mu_func_0016CF10 { extern "C" AObj_0016CF10* cNetObj_GetPlayer(int); } /* merge_units */
#define cNetObj_GetPlayer mu_func_0016CF10::cNetObj_GetPlayer /* merge_units */

float cWeapon_GetMaxRange(void*);
void std_list_deleter_voidPtr_erase_listdeleter(void*, void*, void*);
void std_list_deleter_voidPtr_generic_iterator_ctor_listdeleterR(void*, void*);
#if 0 /* merge_units */
void std_list_cTargetAwarenessPtr_begin(void*, void*);
#endif /* merge_units */
namespace mu_func_0016CF10 { extern "C" void std_list_cTargetAwarenessPtr_begin(void*, void*); } /* merge_units */
#define std_list_cTargetAwarenessPtr_begin mu_func_0016CF10::std_list_cTargetAwarenessPtr_begin /* merge_units */


#if 0 /* merge_units */
void std_list_cTargetAwarenessPtr_generic_iterator_ctor(void*, void*);
#endif /* merge_units */
Word* std_list_cTargetAwarenessPtr_generic_iterator_ctor(Word* dst, Word* src); /* merge_units */
namespace mu_func_0016CF10 { extern "C" void std_list_cTargetAwarenessPtr_generic_iterator_ctor(void*, void*); } /* merge_units */
#define std_list_cTargetAwarenessPtr_generic_iterator_ctor mu_func_0016CF10::std_list_cTargetAwarenessPtr_generic_iterator_ctor /* merge_units */

#if 0 /* merge_units */
void std_list_cTargetAwarenessPtr_generic_iterator_opCast(void*, void*);
#endif /* merge_units */
void std_list_cTargetAwarenessPtr_generic_iterator_opCast(Word* dst, Word* src); /* merge_units */
namespace mu_func_0016CF10 { extern "C" void std_list_cTargetAwarenessPtr_generic_iterator_opCast(void*, void*); } /* merge_units */
#define std_list_cTargetAwarenessPtr_generic_iterator_opCast mu_func_0016CF10::std_list_cTargetAwarenessPtr_generic_iterator_opCast /* merge_units */

extern char nMSGGAME_cAIMessage_vtable[], nMSGGAME_cAINewAwarenessMsg_vtable[], nMSGGAME_cAIGOBJMsg_vtable[], nMSGGAME_cAIMessage_name[], D_004EE568[], D_004EE580[];
extern signed char D_004EE560;
extern char nMSGGAME_cAINewAwarenessMsg_name[];
}
#pragma define_section MSG_DTOR ".dtors_drop" far_absolute RX

struct Msg7 : MsgB { char p04[0x20]; unsigned char kind; char p25[3]; int id; int cause;
    Msg7(int i, int c) : MsgB(nMSGGAME_cAIMessage_name) { vt = nMSGGAME_cAIMessage_vtable; kind = 7; id = i; cause = c; }
    void Send(void* to) { QueueMessage_cMessageR_cSystemP_int(this, to, 0); }
    __declspec(weak) __declspec(MSG_DTOR) ~Msg7() { vt = nMSGGAME_cAIMessage_vtable; } };
struct MsgNew : MsgB { char p04[0x1C]; unsigned char kind; char p21[3]; AObj_0016CF10* obj; signed char cause; char p29[7];
    MsgNew(AObj_0016CF10* o, signed char c) : MsgB(nMSGGAME_cAINewAwarenessMsg_name) { vt = nMSGGAME_cAIGOBJMsg_vtable; obj = o; kind = 2; vt = nMSGGAME_cAINewAwarenessMsg_vtable; cause = c; }
    void Send(void* to) { QueueMessage_cMessageR_cSystemP_int(this, to, 0); }
    __declspec(weak) __declspec(MSG_DTOR) ~MsgNew() { vt = nMSGGAME_cAIGOBJMsg_vtable; } };
static inline bool Active_0016CF10(AObj_0016CF10* p) { return p->activated && p->enabled && !p->removed; }
static inline bool Player_0016CF10(void* c) { bool yes = false; if (c) if (((CtlV*)c)->IsPlayer()) yes = true; return yes; }
static inline int DiffNV(int a, int b) { return a ^ b; }
static inline int SameNV(int a, int b) { return (unsigned)DiffNV(a, b) < 1; }
static inline int Valid(SfWeakHandle* h) { unsigned char ok = 1; if (!IsNullNV(h->object) && !SameNV(((AObj_0016CF10*)h->object)->id, h->id)) ok = 0; return ok; }
static inline AObj_0016CF10* WGet_0016CF10(SfWeakHandle* h) { return Valid(h) ? (AObj_0016CF10*)h->object : 0; }
static inline int Ld(int* p) { return *p; }
static inline bool SameObj(AObj_0016CF10* a, AObj_0016CF10* b) { return a->id == b->id; }
static inline const V_0016C9D0& T(const M_0016C9D0& m) { return m.r[3]; }
static inline bool Human_0016CF10(AObj_0016CF10* o) { bool r = false; bool a = Active_0016CF10(o); if (a && o->human) r = true; return r; }
static inline bool Keep(AObj_0016CF10* o) { bool r = false; if (Active_0016CF10(o) && o->team == Key0()) r = Human_0016CF10(o); return r; }
static inline bool Aimed(void* c, AObj_0016CF10* o) { return cGobjController_GetTarget(c) == o; }
static inline float MaxA(float a, float b) { float r; asm { max.s r, a, b } return r; }
static inline float MinA(float a, float b) { float r; asm { min.s r, a, b } return r; }
static inline float MaxF(float a, float b) { float r = 0.0f; __asm__ volatile("max.s %0, %1, %2" : "=f"(r) : "f"(a), "f"(b)); return r; }
static inline float MinF(float a, float b) { float r; __asm__ volatile("min.s %0, %1, %2" : "=f"(r) : "f"(a), "f"(b)); return r; }
static inline void Sub(V_0016C9D0* d, V_0016C9D0* a, V_0016C9D0* b) {
    asm { lqc2 vf1, 0x0(a)
          lqc2 vf2, 0x0(b)
          vsub.xyzw vf1, vf1, vf2
          sqc2 vf1, 0x0(d) }
}
static inline int IsZero(V_0016C9D0* v) {
    int k, fl; unsigned char r = 0;
    asm {
        .set noreorder
        lqc2 vf1, 0(v)
        vaddx.xyz vf1, vf1, vf0x
        and r, zero, zero
        ori k, zero, 0xE
        vnop
        vnop
        vnop
        vnop
        cfc2.ni fl, vi17
        bne k, fl, done
        nop
        ori r, zero, 1
    done:
        .set reorder
    }
    return r;
}
static inline float Len_0016CF10(V_0016C9D0* a) {
    int rv0; float ret;
    asm {
        lqc2 vf1, 0x0(a)
        vmul.xyz vf2, vf1, vf1
        vmulax.w ACC, vf0, vf2x
        vmadday.w ACC, vf0, vf2y
        vmaddz.w vf3, vf0, vf2z
        vsqrt Q, vf3w
        vwaitq
        vaddq.x vf4, vf0, Q
        qmfc2.ni rv0, vf4
        mtc1 rv0, ret
    }
    return ret;
}
static inline void FreeRec(ARec_0016CF10* r, int line) {
    if (cTimerDisable_m_bEnable) Alloc_Lock(9);
    g_ProfileLockDepth++;
    cMemMan_Deallocate(0, r, D_0049C650, line);
    if (cTimerDisable_m_bEnable) EnableIntc(9);
    g_ProfileLockDepth--;
}
static inline void Er2(void* recs, void* a, Raw* t) { char y[4], x[4]; void* pa = a; std_list_cTargetAwarenessPtr_generic_iterator_opCast(x, pa); std_list_deleter_voidPtr_erase_listdeleter(y, recs, x); std_list_cTargetAwarenessPtr_generic_iterator_ctor(t, y); }
static inline void Er1(void* recs, AIt* it, AIt* r) { Raw t; char a[4]; std_list_deleter_voidPtr_generic_iterator_ctor_listdeleterR(a, it); Er2(recs, a, &t); r->p = t.p; }
static inline void Bg2(void* recs, AIt* b) { void* s; std_list_cTargetAwarenessPtr_begin(&s, recs); cLListIterator_cTargetAwarenessPtr_ctor(b, &s); }
/* Retail reserves two unused depth-1 iterator slots above the erase temps; dead address-taken locals reproduce them. */
static inline void Bg1(void* recs, AIt* b) { AIt u1, u2; void* q1 = &u1; void* q2 = &u2; Bg2(recs, b); }
static inline void En2_0016CF10(void* recs, AIt* e) { void* s; std_list_cTargetAwarenessPtr_end_void(&s, recs); cLListIterator_cTargetAwarenessPtr_ctor(e, &s); }
static inline void En1_0016CF10(void* recs, AIt* e) { En2_0016CF10(recs, e); }
extern "C" void cAITarget_UpdateAwareness(SfAiPerception* p, float dt) {
    SfAiPerception* self = p;
    ARec_0016CF10* rec; AObj_0016CF10* obj;
    int i; int id; int seen; int cause; unsigned char done; AObj_0016CF10* pl; signed char cause2;
    AIt it, b, r1, r2, e;
        AComp* comp;
    V_0016C9D0 own = ((ObjV*)((AComp*)self->component)->owner)->Pos(-1);
    Bg1(&self->records, &b);
    for (it = b; En1_0016CF10(&self->records, &e), it.p != e.p; it.p = it.p->next) {
        rec = (ARec_0016CF10*)it.p->value;
        obj = WGet_0016CF10(&rec->h);
        if (!obj) {
            FreeRec(rec, 0x255);
            Er1(&self->records, &it, &r1);
            it = r1;
            continue;
        }
        if (((ObjV*)obj)->Life() == 3 && !Keep(obj)) {
            FreeRec(rec, 0x262);
            Er1(&self->records, &it, &r2);
            it = r2;
            continue;
        }
        if (Active_0016CF10(obj)) {
            rec->threat *= 0.8f;
            rec->salience *= 0.9f;
        } else {
            rec->inView = 0;
            rec->lineClear = 0;
            rec->threat = 0.0f;
            rec->salience = 0.0f;
        }
        float age = rec->age;
        if (age <= 0.0f || !rec->lineClear) rec->age += dt;
        if (age <= 0.0f && !(rec->age <= 0.0f)) {
            bool dead; unsigned char life = ((ObjV*)obj)->Life();
            dead = true;
            if (life != 3 && life != 2) dead = false;
            if (!dead) {
                if (!WGet_0016CF10(&self->target)) {
                    if (((CtlV*)self->component)->Enemy(obj)) {

                        cAITarget_SetTargetPositionLastSeen(self, obj, ((ObjV*)obj)->Mtx().T(), 0);
                    }
                } else if (SameObj(obj, cSafePtr_cGOBJ_opCast_cGOBJPtr(&self->target))) {
                    seen = (rec->lineClear & rec->inView) != 0;

                    { const V_0016C9D0& t = ((ObjV*)obj)->Mtx().T(); cAITarget_SetTargetPositionLastSeen(self, WGet_0016CF10(&self->target), t, seen); }
                }
                if (!rec->sent || !(rec->since7 <= 1.0f)) {
                    Msg7(obj->id, rec->cause).Send(self->component);
                    rec->since7 = 0.0f;
                    if (!rec->sent) {
                        done = 1;
                        if (D_004EE560 == 0) {
                            __register_global_object(D_004EE580, (void*)&cPlane_dtor, D_004EE568);
                            D_004EE560 = 1;
                        }
                        if (Player_0016CF10(obj->ctrl)) done = (unsigned char)((ObjV*)obj)->Type(D_004EE580);
                        if (!done) {
                            for (i = 0; i < 4; i++) {
                                pl = cNetObj_GetPlayer(i);
                                if (pl && ((ObjV*)pl)->Type(D_004EE580)) cAITarget_AddAwareness(self, pl, 9, 0.0f);
                            }
                        }
                    }
                }
                if (!rec->sent) {
                    if (((CtlV*)self->component)->Enemy(obj) || (Player_0016CF10(obj->ctrl) && (self->flags2 & 1))) {
                        MsgNew(obj, (signed char)rec->cause).Send(((AComp*)self->component)->owner);
                        rec->sent = 1;
                    }
                }
            }
        }
        float vis = 0.0f;
        if (rec->lineClear) {
            if (rec->inView) {

                rec->lastPos = ((ObjV*)obj)->Mtx().T();
            }
            if (((CtlV*)self->component)->Enemy(obj)) {
                float dist;
                float range = MaxF(self->viewRadius, 1.0f);
                V_0016C9D0 d = ((ObjV*)obj)->Pos(-1);
                { V_0016C9D0* pd = &d; V_0016C9D0* pa = &d; Sub(pd, pa, &own); }
                if (!IsZero(&d)) dist = Len_0016CF10(&d);
                else dist = 0.1f;
                vis = dist / range;
                if (vis > 1.0f) vis = 1.0f;
                vis = 1.0f - vis;
                int n = obj->burst;
                if (((AComp*)self->component)->owner->solo == 1) n = 0;
                if (n > 0) vis *= (100.0f - (float)(n >> 1)) / 100.0f;
                float thr = self->viewRadius;
                if (obj->team == Key0() && obj->weapon[0x84] != 6) { float w = cWeapon_GetMaxRange(obj->weapon); MinA(thr, MaxA(w, 30.0f)); }
                thr = dist / range;
                if (thr > 1.0f) thr = 1.0f;
                thr = 1.0f - thr;
                if (obj->ctrl) {
                    if (Aimed(obj->ctrl, ((AComp*)self->component)->owner)) thr *= 1.2f;
                    else Player_0016CF10(obj->ctrl);
                    if (((ObjV*)obj)->D4()) thr *= 1.4f;
                }
                rec->threat = thr;
            }
        }
        rec->visibility = vis;
        rec->since7 += dt;
    }
}
#undef std_list_cTargetAwarenessPtr_end_void /* merge_units */
#undef cLListIterator_cTargetAwarenessPtr_ctor /* merge_units */
#undef cSafePtr_cGOBJ_opCast_cGOBJPtr /* merge_units */
#undef cMemMan_Deallocate /* merge_units */
#undef cAITarget_AddAwareness /* merge_units */
#undef cAITarget_SetTargetPositionLastSeen /* merge_units */
#undef cNetObj_GetPlayer /* merge_units */
#undef std_list_cTargetAwarenessPtr_begin /* merge_units */
#undef std_list_cTargetAwarenessPtr_generic_iterator_ctor /* merge_units */
#undef std_list_cTargetAwarenessPtr_generic_iterator_opCast /* merge_units */
static inline void merge_flush_func_0016CF10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016CF10 */

/* merge_units: begin func_0016DAB0 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Two-level destructor: restore vtables, run base destructor, optionally delete. */
DEFINE_VTABLE2_BASE_DTOR(cAINewAwarenessMsg_dtor, nMSGGAME_cAINewAwarenessMsg_vtable, nMSGGAME_cAIGOBJMsg_vtable, cMessage_dtor)
static inline void merge_flush_func_0016DAB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016DAB0 */

/* merge_units: begin func_0016DB20 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Iterator copies.
 */


Word* std_list_cTargetAwarenessPtr_generic_iterator_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}

void std_list_cTargetAwarenessPtr_generic_iterator_opCast(Word* dst, Word* src) {
    dst->value = src->value;
}
static inline void merge_flush_func_0016DB20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016DB20 */

/* merge_units: begin func_0016DB40 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#pragma pop

/* library prototypes shared by the blocks below (C linkage) */
#if 0 /* merge_units */
int cMemMan_Deallocate();
#endif /* merge_units */


typedef struct Tgt_DB40 { char pad[0xC]; int serial; } Tgt_DB40;
typedef struct Rec_DB40 { Tgt_DB40* target; int serial; } Rec_DB40;
typedef struct Node_DB40 { int pad0; struct Node_DB40* next; Rec_DB40* val; } Node_DB40;
typedef struct It_DB40 { Node_DB40* n; } It_DB40;
typedef struct E_DB40 { int a; } E_DB40;
extern void std_list_deleter_voidPtr_end_void(E_DB40* out);
#if 0 /* merge_units */
extern void std_list_cTargetAwarenessPtr_generic_iterator_ctor(It_DB40* out, E_DB40* in);
#endif /* merge_units */





#if 0 /* merge_units */
extern void std_list_cTargetAwarenessPtr_end_void(E_DB40* out, void* map);
#endif /* merge_units */




#if 0 /* merge_units */
extern void std_list_cTargetAwarenessPtr_begin(E_DB40* out, void* map);
#endif /* merge_units */




#if 0 /* merge_units */
extern void cLListIterator_cTargetAwarenessPtr_ctor(It_DB40* out, E_DB40* in);
#endif /* merge_units */




void cAITarget_cAwareList_Find(It_DB40* out, void* map, Tgt_DB40* key)
{ extern void std_list_cTargetAwarenessPtr_generic_iterator_ctor(It_DB40* out, E_DB40* in); extern void std_list_cTargetAwarenessPtr_end_void(E_DB40* out, void* map); extern void std_list_cTargetAwarenessPtr_begin(E_DB40* out, void* map); extern void cLListIterator_cTargetAwarenessPtr_ctor(It_DB40* out, E_DB40* in); /* merge_units */
    It_DB40 it;
    It_DB40 b;
    It_DB40 end;
    It_DB40 a;
    E_DB40 t0;
    E_DB40 t1;
    E_DB40 t2;
    std_list_deleter_voidPtr_end_void(&t0);
    std_list_cTargetAwarenessPtr_generic_iterator_ctor(&a, &t0);
    it.n = a.n;
    if (key) {
        std_list_cTargetAwarenessPtr_begin(&t1, map);
        cLListIterator_cTargetAwarenessPtr_ctor(&b, &t1);
        it = b;
        while (std_list_cTargetAwarenessPtr_end_void(&t2, map), cLListIterator_cTargetAwarenessPtr_ctor(&end, &t2), it.n != end.n) {
            unsigned char ok;
            int isNull;
            Tgt_DB40* c;
            Rec_DB40* h;
            h = it.n->val;
            c = h->target;
            isNull = !c;
            ok = 1;
            if (!isNull)
                if (c->serial != h->serial)
                    ok = 0;
            if ((ok ? c : 0) == key)
                break;
            it.n = it.n->next;
        }
    }
    out->n = it.n;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0016DB40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016DB40 */

/* merge_units: begin func_0016DC60 */
#pragma push /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_0016DC60 { extern "C" int cMemMan_Deallocate(...); } /* merge_units */
#pragma pop /* merge_units */
#define cMemMan_Deallocate mu_func_0016DC60::cMemMan_Deallocate /* merge_units */
#pragma cplusplus on
struct Node_DC60 { int pad0; Node_DC60* next; void* val; };
struct It_DC60 { Node_DC60* n; };
struct E_DC60 { int a; };
struct Perc_DC60 { char pad[0x30]; char map[4]; char hdr[4]; char* first; };
extern "C" {
#if 0 /* merge_units */
void std_list_cTargetAwarenessPtr_end_void(E_DC60* out, void* map);
#endif /* merge_units */
namespace mu_func_0016DC60 { extern "C" void std_list_cTargetAwarenessPtr_end_void(E_DC60* out, void* map); } /* merge_units */
#define std_list_cTargetAwarenessPtr_end_void mu_func_0016DC60::std_list_cTargetAwarenessPtr_end_void /* merge_units */






#if 0 /* merge_units */
void std_list_cTargetAwarenessPtr_begin(E_DC60* out, void* map);
#endif /* merge_units */
namespace mu_func_0016DC60 { extern "C" void std_list_cTargetAwarenessPtr_begin(E_DC60* out, void* map); } /* merge_units */
#define std_list_cTargetAwarenessPtr_begin mu_func_0016DC60::std_list_cTargetAwarenessPtr_begin /* merge_units */






#if 0 /* merge_units */
void cLListIterator_cTargetAwarenessPtr_ctor(It_DC60* out, E_DC60* in);
#endif /* merge_units */
namespace mu_func_0016DC60 { extern "C" void cLListIterator_cTargetAwarenessPtr_ctor(It_DC60* out, E_DC60* in); } /* merge_units */
#define cLListIterator_cTargetAwarenessPtr_ctor mu_func_0016DC60::cLListIterator_cTargetAwarenessPtr_ctor /* merge_units */






void std_list_deleter_voidPtr_erase_listdeleter_listdeleter(int* out, void* map, char** first, char** last);
}
static inline void Free_DC60(void* v)
{
    AllocGuard g;
    cMemMan_Deallocate(0, v, D_0049C650, 0x235);
}
static inline void Begin0_DC60(It_DC60* out, void* map) { E_DC60 t; std_list_cTargetAwarenessPtr_begin(&t, map); cLListIterator_cTargetAwarenessPtr_ctor(out, &t); }
static inline void End0_DC60(It_DC60* out, void* map) { E_DC60 t; std_list_cTargetAwarenessPtr_end_void(&t, map); cLListIterator_cTargetAwarenessPtr_ctor(out, &t); }
static inline void Begin_DC60(It_DC60* out, void* map) { Begin0_DC60(out, map); }
static inline void End_DC60(It_DC60* out, void* map) { End0_DC60(out, map); }
static inline void Erase_DC60(Perc_DC60* self)
{
    int res;
    char* first;
    char* last;
    last = self->hdr;
    first = self->first;
    std_list_deleter_voidPtr_erase_listdeleter_listdeleter(&res, self->map, &first, &last);
}
typedef struct It_DC60 It_DC60;
typedef struct E_DC60 E_DC60;
typedef struct Perc_DC60 Perc_DC60;
#pragma cplusplus off
void cAITarget_dtor(Perc_DC60* self)
{
    It_DC60 it;
    It_DC60 b;
    It_DC60 end;
    Begin_DC60(&b, self->map);
    it = b;
    while (End_DC60(&end, self->map), it.n != end.n) {
        Free_DC60(it.n->val);
        it.n = it.n->next;
    }
    Erase_DC60(self);
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMemMan_Deallocate /* merge_units */
#undef std_list_cTargetAwarenessPtr_end_void /* merge_units */
#undef std_list_cTargetAwarenessPtr_begin /* merge_units */
#undef cLListIterator_cTargetAwarenessPtr_ctor /* merge_units */
static inline void merge_flush_func_0016DC60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016DC60 */

/* merge_units: begin func_0016DDB0 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef struct Tgt_DDB0 { char pad[0xC]; int serial; char pad10[0x48]; int f58; } Tgt_DDB0;
typedef struct Rec_DDB0 { char pad[0x10]; char pos[0x2A]; unsigned char b3A; } Rec_DDB0;
typedef struct Node_DDB0 { char pad[8]; Rec_DDB0* val; } Node_DDB0;
typedef struct Flags_DDB0 {
    unsigned char b0 : 1;
    unsigned char b1 : 1;
    unsigned char b2 : 1;
    unsigned char b3 : 1;
    unsigned char b4 : 1;
    unsigned char b5 : 1;
    unsigned char b6 : 1;
    unsigned char b7 : 1;
} Flags_DDB0;
typedef struct Perc_DDB0 {
    char pad[0x1C];
    int prio;
    Flags_DDB0 flags;
    char pad21[0xF];
    char map[0x10];
    Tgt_DDB0* target;
    int serial;
} Perc_DDB0;
#if 0 /* merge_units */
extern "C" char gTargetManager[];
#endif /* merge_units */
#define gTargetManager (*(char (*)[])&gTargetManager) /* merge_units */

#if 0 /* merge_units */
extern "C" void cAITarget_cAwareList_Find(Node_DDB0** out, void* map, Tgt_DDB0* key);
#endif /* merge_units */
namespace mu_func_0016DDB0 { extern "C" void cAITarget_cAwareList_Find(Node_DDB0** out, void* map, Tgt_DDB0* key); } /* merge_units */
#define cAITarget_cAwareList_Find mu_func_0016DDB0::cAITarget_cAwareList_Find /* merge_units */






#if 0 /* merge_units */
extern "C" void std_list_cTargetAwarenessPtr_end_void(Node_DDB0** out, void* map);
#endif /* merge_units */
namespace mu_func_0016DDB0 { extern "C" void std_list_cTargetAwarenessPtr_end_void(Node_DDB0** out, void* map); } /* merge_units */
#define std_list_cTargetAwarenessPtr_end_void mu_func_0016DDB0::std_list_cTargetAwarenessPtr_end_void /* merge_units */






#if 0 /* merge_units */
extern "C" void cLListIterator_cTargetAwarenessPtr_ctor(Node_DDB0** out, Node_DDB0** in);
#endif /* merge_units */
namespace mu_func_0016DDB0 { extern "C" void cLListIterator_cTargetAwarenessPtr_ctor(Node_DDB0** out, Node_DDB0** in); } /* merge_units */
#define cLListIterator_cTargetAwarenessPtr_ctor mu_func_0016DDB0::cLListIterator_cTargetAwarenessPtr_ctor /* merge_units */






#if 0 /* merge_units */
extern "C" void cAITarget_SetTargetPositionLastSeen(Perc_DDB0* self, Tgt_DDB0* t, void* pos, int f);
#endif /* merge_units */
namespace mu_func_0016DDB0 { extern "C" void cAITarget_SetTargetPositionLastSeen(Perc_DDB0* self, Tgt_DDB0* t, void* pos, int f); } /* merge_units */
#define cAITarget_SetTargetPositionLastSeen mu_func_0016DDB0::cAITarget_SetTargetPositionLastSeen /* merge_units */

#if 0 /* merge_units */
extern "C" void cTargetManager_AddGobj(void* mgr, Tgt_DDB0* t);
#endif /* merge_units */
extern "C" void cTargetManager_AddGobj(void*, void*); /* merge_units */
namespace mu_func_0016DDB0 { extern "C" void cTargetManager_AddGobj(void* mgr, Tgt_DDB0* t); } /* merge_units */
#define cTargetManager_AddGobj mu_func_0016DDB0::cTargetManager_AddGobj /* merge_units */




extern "C" void cAITarget_SetTarget(Perc_DDB0* self, Tgt_DDB0* t, int prio)
{
    Node_DDB0* it;
    Node_DDB0* end;
    int def;
    Node_DDB0* tmp;
    Tgt_DDB0* cur;
    {
        bool isNull;
        bool ok;
        Tgt_DDB0* c;
        c = self->target;
        isNull = !c;
        ok = true;
        if (!isNull) if (c->serial != self->serial) ok = false;
        cur = ok ? c : 0;
    }
    if (t == cur && t)
        return;
    if (prio < self->prio)
        return;
    self->target = t;
    self->serial = *(t ? &t->serial : (def = -1, &def));
    self->prio = prio;
    int v = 0;
    self->flags.b3 = v;
    self->flags.b4 = v;
    self->flags.b0 = v;
    self->flags.b1 = v;
    self->flags.b2 = v;
    self->flags.b2 = v;
    self->flags.b6 = v;
    if (t) {
        cAITarget_cAwareList_Find(&it, self->map, t);
        std_list_cTargetAwarenessPtr_end_void(&tmp, self->map);
        cLListIterator_cTargetAwarenessPtr_ctor(&end, &tmp);
        if (it != end) {
            self->flags.b3 = it->val->b3A;
            cAITarget_SetTargetPositionLastSeen(self, t, it->val->pos, 0);
        }
        if (t->f58 == 0)
            cTargetManager_AddGobj(gTargetManager, t);
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef gTargetManager /* merge_units */
#undef cAITarget_cAwareList_Find /* merge_units */
#undef std_list_cTargetAwarenessPtr_end_void /* merge_units */
#undef cLListIterator_cTargetAwarenessPtr_ctor /* merge_units */
#undef cAITarget_SetTargetPositionLastSeen /* merge_units */
#undef cTargetManager_AddGobj /* merge_units */
static inline void merge_flush_func_0016DDB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016DDB0 */

/* merge_units: begin func_0016DFA0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Initializes a few fields of an AI state record.
 */


extern char g_LevelFarDistance[]; /* float */
extern char g_VideoFrameCounter[]; /* pointer */

typedef struct AIStateInit {
    char pad00[0x10];
    float unk10;  /* 0x10 */
    int unk14;    /* 0x14: written as the bit pattern of pi/4 */
    char pad18[0x38];
    int unk50;    /* 0x50 */
} AIStateInit;

void cAITarget_Activate(AIStateInit* self) {
    self->unk14 = 0x3F490FDB; /* 0.7853982f */
    self->unk10 = *(float*)g_LevelFarDistance;
    self->unk50 = *(int*)g_VideoFrameCounter + 20;
}
static inline void merge_flush_func_0016DFA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016DFA0 */

/* merge_units: begin cAITarget_dtor_16DFD0 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void cAITarget_dtor(void* self);
#endif /* merge_units */





#if 0 /* merge_units */
extern void cLList_cTargetAwarenessPtr_dtor(void* p, int flag);
#endif /* merge_units */
void* cLList_cTargetAwarenessPtr_dtor(void* self, short deleteFlag); /* merge_units */




extern void operator_delete(void* p);


void* cAITarget_dtor_16DFD0(char* self, short flag)
{ extern void cAITarget_dtor(void* self); extern void cLList_cTargetAwarenessPtr_dtor(void* p, int flag); /* merge_units */
    if (self) {
        void* m;
        cAITarget_dtor(self);
        m = self + 0x30;
        if (m)
            cLList_cTargetAwarenessPtr_dtor(m, 0);
        if (flag > 0)
            operator_delete(self);
    }
    return self;
}
static inline void merge_flush_cAITarget_dtor_16DFD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cAITarget_dtor_16DFD0 */

/* merge_units: begin func_0016E040 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "base_dtor_chain.h"

/* Deleting destructor that runs the base destructor. */
DEFINE_BASE_DTOR_CHAIN(cLList_cTargetAwarenessPtr_dtor, cLList_voidPtr_dtor)
static inline void merge_flush_func_0016E040(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016E040 */

/* merge_units: begin func_0016E0A0 */
#pragma push /* merge_units */
typedef struct Obj {
    char pad[0x18];
    int unk18;
    int unk1C;
    unsigned char lo : 4;
    unsigned char f4 : 1;
    unsigned char f5 : 1;
    unsigned char hi : 2;
    unsigned char f0 : 1;
    unsigned char rest : 7;
    char pad22[0xE];
    char coll[0xC];
    int owner;
    int unk40;
    int unk44;
    int unk48;
    int unk4C;
} Obj;
extern void std_list_deleter_voidPtr_ctor_void(void* coll);
#if 0 /* merge_units */
extern void cAITarget_SetTarget(Obj* self, int a, int b);
#endif /* merge_units */




#if 0 /* merge_units */
extern void cAITarget_dtor(Obj* self);
#endif /* merge_units */





/* Constructor: initialises the collection, ids and flag bits, then resets state. */
Obj* cAITarget_ctor(Obj* self, int owner)
{ extern void cAITarget_SetTarget(Obj* self, int a, int b); extern void cAITarget_dtor(Obj* self); /* merge_units */
    unsigned char off = 0;
    std_list_deleter_voidPtr_ctor_void(self->coll);
    self->owner = owner;
    self->unk44 = -2;
    self->unk40 = 0;
    self->unk4C = -2;
    self->unk48 = 0;
    self->unk1C = -1;
    cAITarget_SetTarget(self, 0, 0);
    self->f4 = off;
    self->f5 = off;
    self->f0 = off;
    self->unk18 = -1;
    cAITarget_dtor(self);
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0016E0A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016E0A0 */

/* merge_units: begin func_0016E160 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Copies the second word of a pair over the first.
 */


typedef struct WordPair {
    int first;
    int second;
} WordPair;

void cStateMachine_ExitStateMessageReceived(WordPair* p) {
    p->first = p->second;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0016E160(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016E160 */

/* merge_units: begin func_0016E170 */
#pragma push /* merge_units */
#include "sfo_actor_types.h"

typedef struct Req16E170 { int x0; int x4; int x8; unsigned char xC; } Req16E170;
unsigned char cStateMachine_ChangeState(Req16E170* p, int v, int pri) {
    unsigned char r = 0;
    if (pri >= p->x8) {
        p->x4 = v;
        p->xC = 1;
        r = 1;
        p->x8 = pri;
    }
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0016E170(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016E170 */

/* merge_units: begin func_0016E1A0 */
#pragma push /* merge_units */
#pragma cplusplus on
union NextIter {HotboxListNode* p;};
struct ObjectV_0016E1A0 { VPAD32(a) VPAD32(b) virtual int Life(); };
struct ControllerV_0016E1A0 { VPAD16(a) VPAD2(b) VPAD1(c) virtual int IsPlayer(); VPAD4(d) VPAD2(e) virtual int Enemy(SfGameObject*); VPAD4(f) VPAD1(g) virtual int Kind(); };
extern "C" {
    
#if 0 /* merge_units */
SfAwarenessRecord* cAITarget_GetAwareness(SfAiPerception*,SfGameObject*);
#endif /* merge_units */
namespace mu_func_0016E1A0 { extern "C" SfAwarenessRecord* cAITarget_GetAwareness(SfAiPerception*,SfGameObject*); } /* merge_units */
#define cAITarget_GetAwareness mu_func_0016E1A0::cAITarget_GetAwareness /* merge_units */

    
#if 0 /* merge_units */
SfGameObject* cNetObj_GetPlayer(int);
#endif /* merge_units */
namespace mu_func_0016E1A0 { extern "C" SfGameObject* cNetObj_GetPlayer(int); } /* merge_units */
#define cNetObj_GetPlayer mu_func_0016E1A0::cNetObj_GetPlayer /* merge_units */

    
#if 0 /* merge_units */
void std_list_cActiveListItemPtr_end_void_2(void*,void*);
#endif /* merge_units */
namespace mu_func_0016E1A0 { extern "C" void std_list_cActiveListItemPtr_end_void_2(void*,void*); } /* merge_units */
#define std_list_cActiveListItemPtr_end_void_2 mu_func_0016E1A0::std_list_cActiveListItemPtr_end_void_2 /* merge_units */

    
#if 0 /* merge_units */
void cConstLListIterator_cActiveListItemPtr_ctor(void*,void*);
#endif /* merge_units */
namespace mu_func_0016E1A0 { extern "C" void cConstLListIterator_cActiveListItemPtr_ctor(void*,void*); } /* merge_units */
#define cConstLListIterator_cActiveListItemPtr_ctor mu_func_0016E1A0::cConstLListIterator_cActiveListItemPtr_ctor /* merge_units */

    
#if 0 /* merge_units */
void std_list_cActiveListItemPtr_begin_void_2(void*,void*);
#endif /* merge_units */
namespace mu_func_0016E1A0 { extern "C" void std_list_cActiveListItemPtr_begin_void_2(void*,void*); } /* merge_units */
#define std_list_cActiveListItemPtr_begin_void_2 mu_func_0016E1A0::std_list_cActiveListItemPtr_begin_void_2 /* merge_units */

    
#if 0 /* merge_units */
void std_list_cActiveListItemPtr_generic_iterator_1_ctor(void*,int);
#endif /* merge_units */
Word* std_list_cActiveListItemPtr_generic_iterator_1_ctor(Word* self, int value); /* merge_units */
namespace mu_func_0016E1A0 { extern "C" void std_list_cActiveListItemPtr_generic_iterator_1_ctor(void*,int); } /* merge_units */
#define std_list_cActiveListItemPtr_generic_iterator_1_ctor mu_func_0016E1A0::std_list_cActiveListItemPtr_generic_iterator_1_ctor /* merge_units */





    
#if 0 /* merge_units */
void std_list_deleter_voidPtr_begin_void_2(void*,void*);
#endif /* merge_units */
void std_list_deleter_voidPtr_begin_void_2(Iter* out, PtrVec* v); /* merge_units */
namespace mu_func_0016E1A0 { extern "C" void std_list_deleter_voidPtr_begin_void_2(void*,void*); } /* merge_units */
#define std_list_deleter_voidPtr_begin_void_2 mu_func_0016E1A0::std_list_deleter_voidPtr_begin_void_2 /* merge_units */





    
#if 0 /* merge_units */
extern void* cHuman_mSubclassId;
#endif /* merge_units */
#define cHuman_mSubclassId (*(void **)&cHuman_mSubclassId) /* merge_units */

    
#if 0 /* merge_units */
extern SfAiComponent* g_LocalPlayer;
#endif /* merge_units */
extern char g_LocalPlayer []; /* merge_units */
#define g_LocalPlayer (*(SfAiComponent **)&g_LocalPlayer) /* merge_units */


    
#if 0 /* merge_units */
extern unsigned char cDME_m_bIsMultiplayer;
#endif /* merge_units */
#define cDME_m_bIsMultiplayer (*(unsigned char*)&cDME_m_bIsMultiplayer) /* merge_units */


}
#pragma push
#pragma bool off
static inline int Active_0016E1A0(SfGameObject* p) { return p->activated && p->enabled && !p->removed; }
#pragma pop
#pragma push
#pragma opt_common_subs off
extern "C" SfGameObject* cAITarget_GetNextNpcToTest(SfAiPerception* arg0, SfGameObject* arg1) {
    NextIter spCC;
    HotboxListNode* spC8;
    HotboxListNode* spC4;
    NextIter spC0;
    HotboxListNode* spBC;
    HotboxListNode* spB8;
    NextIter spB4;
    HotboxListNode* spB0;
    HotboxListNode* spAC;
    int spA8;
    void* spA4;
    void* spA0;
    void* sp9C;
    void* sp98;
    void* sp94;
    void* sp90;
    void* sp8C;
    NextIter sp88;
    bool var_a0_2;
    bool var_a0_3;
    bool var_a2;
    int var_s6;
    int var_v0_2;
    int var_v0_3;
    ControllerV_0016E1A0* temp_a0;
    ControllerV_0016E1A0* temp_a0_2;
    ControllerV_0016E1A0* temp_a0_3;
    ControllerV_0016E1A0* temp_a0_4;
    ControllerV_0016E1A0* temp_a0_5;
    ControllerV_0016E1A0* temp_a0_6;
    ControllerV_0016E1A0* temp_a0_7;
    ControllerV_0016E1A0* temp_a0_8;
    SfWeakHandle* temp_a1;
    SfGameObject* var_s3;
    void* container;
    bool var_s1;
    int var_s1_2;
    SfGameObject* temp_s0;
    SfGameObject* temp_s0_2;
    SfGameObject* temp_s0_3;
    SfGameObject* temp_s0_4;
    SfGameObject* temp_v0;
    SfAwarenessRecord* temp_v0_2;
    SfGameObject* temp_v0_3;
    SfAwarenessRecord* temp_v0_4;
    SfWeakHandle* temp_v1;
    SfWeakHandle* temp_v1_2;
    SfGameObject* var_a0;
    SfGameObject* var_v0;

    container = cNPC_activeList;
    var_s3 = 0;
    std_list_deleter_voidPtr_begin_void_2(&spA8, container);
    std_list_cActiveListItemPtr_generic_iterator_1_ctor(&spAC, spA8);
    spCC.p = spAC;
    if (arg1 != 0) {
        temp_a0 = (ControllerV_0016E1A0*)arg1->controller;
        if (temp_a0 != 0) {
            if ((temp_a0->Kind() & 255) == 1 || (((ControllerV_0016E1A0*)arg1->controller)->Kind() & 255) == 2) {
                goto candidate_test;
            candidate_body:
                temp_a1 = (SfWeakHandle*)spCC.p->value;
                var_a0 = (SfGameObject*)temp_a1->object;
                { bool nil = !var_a0; var_a2 = true;
                    if(!nil) if(var_a0->id != temp_a1->id) var_a2=false; }
                var_v0 = var_a2 ? var_a0 : 0;
                if (var_v0 != 0) {
                    if (var_a0 && var_a0->id != temp_a1->id) var_a0=0;
                    if (var_a0 == arg1) goto candidate_found;
                }
                spCC.p = spCC.p->next;
            candidate_test:
                std_list_cActiveListItemPtr_end_void_2(&spA4, container);
                cConstLListIterator_cActiveListItemPtr_ctor(&spC8, &spA4);
                if (spCC.p != spC8) goto candidate_body;
            candidate_found:
                std_list_cActiveListItemPtr_end_void_2(&spA0, container);
                cConstLListIterator_cActiveListItemPtr_ctor(&spC4, &spA0);
                if (spCC.p == spC4) {
                    std_list_cActiveListItemPtr_begin_void_2(&sp9C, container);
                    cConstLListIterator_cActiveListItemPtr_ctor(&spC0, &sp9C);
                    spCC = spC0;
                } else {
                    spCC.p = spCC.p->next;
                }
            } else if (cDME_m_bIsMultiplayer) {
                temp_a0_3=(ControllerV_0016E1A0*)arg1->controller;
                if(temp_a0_3->IsPlayer()) {
                    var_s1=0;var_s6=0;
                    do {
                        temp_v0=cNetObj_GetPlayer(var_s6);
                        if(temp_v0) {
                            if(temp_v0->id == arg1->id) var_s1=1;
                            else if(var_s1 && ((ControllerV_0016E1A0*)arg0->component)->Enemy(temp_v0)) {
                                var_s3=temp_v0;break;
                            }
                        }
                        var_s6++;
                    } while(var_s6<4);
                }
            }
        }
    }
    if (var_s3 == 0) {
        std_list_cActiveListItemPtr_end_void_2(&sp98, container);
        cConstLListIterator_cActiveListItemPtr_ctor(&spBC, &sp98);
        if (spCC.p != spBC) {
        loop_37:
            temp_v1 = (SfWeakHandle*)spCC.p->value;
            temp_s0 = (SfGameObject*)temp_v1->object;
            var_a0_2 = 1;
            bool null_temp_s0 = !temp_s0;
            if (!null_temp_s0 && (temp_s0->id != temp_v1->id)) {
                var_a0_2 = 0;
            }
            temp_s0_2 = var_a0_2 ? temp_s0 : 0;
            if ((temp_s0_2 != 0) && (((SfAiComponent*)arg0->component)->actor != temp_s0_2)) {
                if ((((ObjectV_0016E1A0*)temp_s0_2)->Life() & 0xFF) != 3) {
                    temp_a0_5 = (ControllerV_0016E1A0*)arg0->component;
                    if (temp_a0_5->Enemy(temp_s0_2) != 0) {
                        var_s3 = temp_s0_2;
                    } else {
                        goto block_56;
                    }
                } else if (temp_s0_2->classWord == cHuman_mSubclassId) {
                    var_v0_2 = Active_0016E1A0(temp_s0_2);
                    if (var_v0_2 != 0) {
                        var_v0_2 = ((SfActor*)temp_s0_2)->pickupable != 0;
                    }
                    if ((var_v0_2 != 0) && ((temp_v0_2 = cAITarget_GetAwareness(arg0, temp_s0_2), (temp_v0_2 == 0)) || (temp_v0_2->deadBodyNoticeSent == 0))) {
                        var_s3 = temp_s0_2;
                    } else {
                        goto block_56;
                    }
                } else {
                    goto block_56;
                }
            } else {
            block_56:
                spCC.p = spCC.p->next;
                std_list_cActiveListItemPtr_end_void_2(&sp98, container);
                cConstLListIterator_cActiveListItemPtr_ctor(&spBC, &sp98);
                if (spCC.p == spBC) {

                } else {
                    goto loop_37;
                }
            }
        }
        std_list_cActiveListItemPtr_end_void_2(&sp94, container);
        cConstLListIterator_cActiveListItemPtr_ctor(&spB8, &sp94);
        if ((spCC.p == spB8) && (var_s3 == 0)) {
            if (cDME_m_bIsMultiplayer != 0) {
                var_s1_2 = 0;
            loop_62:
                temp_v0_3 = cNetObj_GetPlayer(var_s1_2);
                if ((temp_v0_3 != 0) && ((temp_a0_6 = (ControllerV_0016E1A0*)arg0->component, (temp_a0_6->Enemy(temp_v0_3) != 0)) || (arg0->flags2 & 1))) {
                    var_s3 = temp_v0_3;
                } else {
                    var_s1_2 += 1;
                    if (var_s1_2 >= 4) {

                    } else {
                        goto loop_62;
                    }
                }
            } else {
                temp_a0_7 = (ControllerV_0016E1A0*)arg0->component;
                if (temp_a0_7->Enemy((SfGameObject*)g_LocalPlayer->actor) == 0) {
                    if (arg0->flags2 & 1) {
                        goto block_71;
                    }
                } else {
                block_71:
                    var_s3 = (SfGameObject*)g_LocalPlayer->actor;
                }
            }
            if (var_s3 == 0) {
                std_list_cActiveListItemPtr_begin_void_2(&sp90, container);
                cConstLListIterator_cActiveListItemPtr_ctor(&spB4, &sp90);
                sp88 = spB4;
                std_list_cActiveListItemPtr_end_void_2(&sp8C, container);
                cConstLListIterator_cActiveListItemPtr_ctor(&spB0, &sp8C);
                if (sp88.p != spB0) {
                loop_74:
                    temp_v1_2 = (SfWeakHandle*)sp88.p->value;
                    temp_s0_3 = (SfGameObject*)temp_v1_2->object;
                    var_a0_3 = 1;
                    bool null_temp_s0_3 = !temp_s0_3;
                    if (!null_temp_s0_3 && (temp_s0_3->id != temp_v1_2->id)) {
                        var_a0_3 = 0;
                    }
                    temp_s0_4 = var_a0_3 ? temp_s0_3 : 0;
                    if ((temp_s0_4 != 0) && (((SfAiComponent*)arg0->component)->actor != temp_s0_4)) {
                        if ((((ObjectV_0016E1A0*)temp_s0_4)->Life() & 0xFF) != 3) {
                            temp_a0_8 = (ControllerV_0016E1A0*)arg0->component;
                            if (temp_a0_8->Enemy(temp_s0_4) != 0) {
                                var_s3 = temp_s0_4;
                            } else {
                                goto block_93;
                            }
                        } else if (temp_s0_4->classWord == cHuman_mSubclassId) {
                            var_v0_3 = Active_0016E1A0(temp_s0_4);
                            if (var_v0_3 != 0) {
                                var_v0_3 = ((SfActor*)temp_s0_4)->pickupable != 0;
                            }
                            if ((var_v0_3 != 0) && ((temp_v0_4 = cAITarget_GetAwareness(arg0, temp_s0_4), (temp_v0_4 == 0)) || (temp_v0_4->deadBodyNoticeSent == 0))) {
                                var_s3 = temp_s0_4;
                            } else {
                                goto block_93;
                            }
                        } else {
                            goto block_93;
                        }
                    } else {
                    block_93:
                        sp88.p = sp88.p->next;
                        std_list_cActiveListItemPtr_end_void_2(&sp8C, container);
                        cConstLListIterator_cActiveListItemPtr_ctor(&spB0, &sp8C);
                        if (sp88.p == spB0) {

                        } else {
                            goto loop_74;
                        }
                    }
                }
            }
        }
        if (var_s3 == 0) {
            var_s3 = arg1;
        }
    }
    return var_s3;
}

#pragma pop
/* merge_units: generate this block's code under its own pragmas */
#undef cAITarget_GetAwareness /* merge_units */
#undef cNetObj_GetPlayer /* merge_units */
#undef std_list_cActiveListItemPtr_end_void_2 /* merge_units */
#undef cConstLListIterator_cActiveListItemPtr_ctor /* merge_units */
#undef std_list_cActiveListItemPtr_begin_void_2 /* merge_units */
#undef std_list_cActiveListItemPtr_generic_iterator_1_ctor /* merge_units */
#undef std_list_deleter_voidPtr_begin_void_2 /* merge_units */
#undef cHuman_mSubclassId /* merge_units */
#undef g_LocalPlayer /* merge_units */
#undef cDME_m_bIsMultiplayer /* merge_units */
static inline void merge_flush_func_0016E1A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016E1A0 */

/* merge_units: begin func_0016E860 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Iterator constructors.
 */


/* volatile mirrors the original stack temporary. */
Word* std_list_cActiveListItemPtr_generic_iterator_1_ctor(Word* self, int value) {
    volatile int tmp = value;
    self->value = tmp;
    return self;
}

void std_list_deleter_voidPtr_begin_void_2(Iter* out, PtrVec* v) {
    out->p = v->data;
}
static inline void merge_flush_func_0016E860(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016E860 */

/* merge_units: begin func_0016E890 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(8)
/* cAiTargetTransfer_Put: load an AI record: copy its 48-byte header in, resolve the
 * target handle (registering it for visibility when it has no controller),
 * and re-create up to four queued entries whose objects still exist. */
struct V_0016E890 {
    float x, y, z, w;
    V_0016E890() {}
    /* lq/sq: 128-bit quadword move has no C equivalent (asm). */
    V_0016E890& operator=(const V_0016E890& o) { void* d = this; __int128 q; const void* s = &o; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(d), "r"(s) : "memory"); return *this; }
} __attribute__((aligned(16)));
struct IdV { int v; };
struct Obj_0016E890;
struct Handle_0016E890 { Obj_0016E890* object; int id; };
struct SRec {
    Handle_0016E890 h;
    IdV id;
    V_0016E890 v10;
    signed char b20;
    float f24, f28, f2C, f30, f34;
    unsigned char b38, b39, b3A, b3B, b3C;
};
struct Obj_0016E890 { char p0[0xC]; int id; char p10[0x58 - 0x10]; void* ctrl; };
struct SNode { int pad; SNode* next; SRec* value; };
struct It_0016E890 { SNode* p; It_0016E890() {} It_0016E890(const It_0016E890& o) { p = o.p; } It_0016E890& operator=(const It_0016E890& o) { p = o.p; return *this; } };
struct SWord { int v; };
struct AiRec { char p0[0x30]; char list[0x10]; Handle_0016E890 h; };
extern "C" {
#if 0 /* merge_units */
Obj_0016E890* cSafePtr_cGOBJ_opCast_cGOBJPtr(Handle_0016E890* h);
#endif /* merge_units */
namespace mu_func_0016E890 { extern "C" Obj_0016E890* cSafePtr_cGOBJ_opCast_cGOBJPtr(Handle_0016E890* h); } /* merge_units */
#define cSafePtr_cGOBJ_opCast_cGOBJPtr mu_func_0016E890::cSafePtr_cGOBJ_opCast_cGOBJPtr /* merge_units */



#if 0 /* merge_units */
Obj_0016E890* nGobjManager_LookupGOBJ_cObjectIdR(int* id);
#endif /* merge_units */
namespace mu_func_0016E890 { extern "C" Obj_0016E890* nGobjManager_LookupGOBJ_cObjectIdR(int* id); } /* merge_units */
#define nGobjManager_LookupGOBJ_cObjectIdR mu_func_0016E890::nGobjManager_LookupGOBJ_cObjectIdR /* merge_units */

#if 0 /* merge_units */
void cTargetManager_AddGobj(void* mgr, Obj_0016E890* o);
#endif /* merge_units */
namespace mu_func_0016E890 { extern "C" void cTargetManager_AddGobj(void* mgr, Obj_0016E890* o); } /* merge_units */
#define cTargetManager_AddGobj mu_func_0016E890::cTargetManager_AddGobj /* merge_units */


#if 0 /* merge_units */
void* cMemMan_Allocate(int, int, void*, int);
#endif /* merge_units */
namespace mu_func_0016E890 { extern "C" void* cMemMan_Allocate(int, int, void*, int); } /* merge_units */
#define cMemMan_Allocate mu_func_0016E890::cMemMan_Allocate /* merge_units */

#if 0 /* merge_units */
void std_list_cTargetAwarenessPtr_push_front(void* list, SRec* const* v);
#endif /* merge_units */
namespace mu_func_0016E890 { extern "C" void std_list_cTargetAwarenessPtr_push_front(void* list, SRec* const* v); } /* merge_units */
#define std_list_cTargetAwarenessPtr_push_front mu_func_0016E890::std_list_cTargetAwarenessPtr_push_front /* merge_units */

void cAiTargetTransfer_Put(void* src, AiRec* dst, int* hid, SRec* recs);
}
/* quadword/byte block copy macro (asm: lq/sq and the alignment test) */
static inline void QCopy(void* dst0, void* src0, int n0)
{
    int n = n0; int t; int m; void* src = src0; void* dst = dst0;
    asm {
        .set noreorder
        blez n, done
        andi m, src, 0xF
        andi t, dst, 0xF
        or m, m, t
        andi t, n, 0xF
        or m, m, t
        nop
        bgtz m, bytes
    quads:
        lq t, 0(src)
        addiu dst, dst, 0x10
        addi n, n, -0x10
        addiu src, src, 0x10
        bgtz n, quads
        sq t, -0x10(dst)
        b done
        nop
    bytes:
        lb t, 0(src)
        addiu dst, dst, 1
        addi n, n, -1
        addiu src, src, 1
        bgtz n, bytes
        sb t, -1(dst)
    done:
        .set reorder
    }
}
static inline const int& IdOf_0016E890(Obj_0016E890* p) { if (p) return p->id; int m = -1; return m; }
static inline void Set_0016E890(Handle_0016E890* h, Obj_0016E890* o) { h->object = o; h->id = IdOf_0016E890(o); }
static inline SRec* NewRec_0016E890() {
    void* m;
    if (cTimerDisable_m_bEnable) Alloc_Lock(9);
    g_ProfileLockDepth++;
    m = cMemMan_Allocate(0, 0x40, D_0049C650, 0xF6);
    if (cTimerDisable_m_bEnable) EnableIntc(9);
    g_ProfileLockDepth--;
    if (m) { SRec* r = (SRec*)m; r->h.id = -2; r->h.object = 0; r->id.v = -1; }
    return (SRec*)m;
}
static inline int EqNV(int a, int b) { return (unsigned)(a ^ b) < 1; }
static inline Obj_0016E890* WGet_0016E890(Handle_0016E890* h) { bool ok = 1; if (!IsNullNV(h->object) && !EqNV(h->object->id, h->id)) ok = 0; unsigned char k = ok; return k ? h->object : 0; }

void cAiTargetTransfer_Put(void* src, AiRec* dst, int* hid, SRec* recs)
{
    QCopy(dst, src, 0x30);
    if (*hid != -1) {
        Obj_0016E890* o = nGobjManager_LookupGOBJ_cObjectIdR(hid);
        Set_0016E890(&dst->h, o);
        if (WGet_0016E890(&dst->h) && !WGet_0016E890(&dst->h)->ctrl)
            cTargetManager_AddGobj(gTargetManager, WGet_0016E890(&dst->h));
    } else {
        Set_0016E890(&dst->h, 0);
    }
    SRec* e;
    /* dead address-taken local: retail reserves an unused slot below e */
    int u;
    int* pu = &u;
    for (int i = 0; i < 4; i++) {
        if (recs[i].id.v != -1) {
            Obj_0016E890* o = nGobjManager_LookupGOBJ_cObjectIdR(&recs[i].id.v);
            if (o) {
                e = NewRec_0016E890();
                *e = recs[i];
                Set_0016E890(&e->h, o);
                std_list_cTargetAwarenessPtr_push_front(dst->list, &e);
            }
        }
    }
}
#undef cSafePtr_cGOBJ_opCast_cGOBJPtr /* merge_units */
#undef nGobjManager_LookupGOBJ_cObjectIdR /* merge_units */
#undef cTargetManager_AddGobj /* merge_units */
#undef cMemMan_Allocate /* merge_units */
#undef std_list_cTargetAwarenessPtr_push_front /* merge_units */
static inline void merge_flush_func_0016E890(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016E890 */

/* merge_units: begin func_0016ECC0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(8)
/* cAiTargetTransfer_Get: save an AI record: copy its 48-byte header out, the target
 * id, and up to four queued entries (missing ones get the invalid id). */

struct XY { float x, y; };
struct SRec_0016ECC0 {
    XY xy;
    IdV id;
    V_0016E890 v10;
    signed char b20;
    float f24, f28, f2C, f30, f34;
    unsigned char b38, b39, b3A, b3B, b3C;
};
struct Obj_0016ECC0 { char p0[0xC]; int id; };
struct Handle_0016ECC0 { Obj_0016ECC0* object; int id; };
struct SNode_0016ECC0 { int pad; SNode_0016ECC0* next; SRec_0016ECC0* value; };
struct It_0016ECC0 { SNode_0016ECC0* p; It_0016ECC0() {} It_0016ECC0(const It_0016ECC0& o) { p = o.p; } It_0016ECC0& operator=(const It_0016ECC0& o) { p = o.p; return *this; } };
struct AiRec_0016ECC0 { char p0[0x30]; char list[0x10]; Handle_0016ECC0 h; };
extern "C" {
#if 0 /* merge_units */
Obj_0016ECC0* cSafePtr_cGOBJ_opCast_cGOBJPtr(Handle_0016ECC0* h);
#endif /* merge_units */
namespace mu_func_0016ECC0 { extern "C" Obj_0016ECC0* cSafePtr_cGOBJ_opCast_cGOBJPtr(Handle_0016ECC0* h); } /* merge_units */
#define cSafePtr_cGOBJ_opCast_cGOBJPtr mu_func_0016ECC0::cSafePtr_cGOBJ_opCast_cGOBJPtr /* merge_units */



#if 0 /* merge_units */
SWord std_list_deleter_voidPtr_begin_void_2(void* list);
#endif /* merge_units */
namespace mu_func_0016ECC0 { extern "C" SWord std_list_deleter_voidPtr_begin_void_2(void* list); } /* merge_units */
#define std_list_deleter_voidPtr_begin_void_2 mu_func_0016ECC0::std_list_deleter_voidPtr_begin_void_2 /* merge_units */



#if 0 /* merge_units */
It_0016ECC0 std_list_cTargetAwarenessPtr_generic_iterator_1_ctor(int v);
#endif /* merge_units */
Word* std_list_cTargetAwarenessPtr_generic_iterator_1_ctor(Word* self, int value); /* merge_units */
namespace mu_func_0016ECC0 { extern "C" It_0016ECC0 std_list_cTargetAwarenessPtr_generic_iterator_1_ctor(int v); } /* merge_units */
#define std_list_cTargetAwarenessPtr_generic_iterator_1_ctor mu_func_0016ECC0::std_list_cTargetAwarenessPtr_generic_iterator_1_ctor /* merge_units */


#if 0 /* merge_units */
SWord std_list_cTargetAwarenessPtr_end_void_2(void* list);
#endif /* merge_units */
void std_list_cTargetAwarenessPtr_end_void_2(IterRet* out, IterContainer* c); /* merge_units */
namespace mu_func_0016ECC0 { extern "C" SWord std_list_cTargetAwarenessPtr_end_void_2(void* list); } /* merge_units */
#define std_list_cTargetAwarenessPtr_end_void_2 mu_func_0016ECC0::std_list_cTargetAwarenessPtr_end_void_2 /* merge_units */


#if 0 /* merge_units */
It_0016ECC0 cConstLListIterator_cTargetAwarenessPtr_ctor(const SWord& w);
#endif /* merge_units */
Word* cConstLListIterator_cTargetAwarenessPtr_ctor(Word* dst, Word* src); /* merge_units */
namespace mu_func_0016ECC0 { extern "C" It_0016ECC0 cConstLListIterator_cTargetAwarenessPtr_ctor(const SWord& w); } /* merge_units */
#define cConstLListIterator_cTargetAwarenessPtr_ctor mu_func_0016ECC0::cConstLListIterator_cTargetAwarenessPtr_ctor /* merge_units */


void cAiTargetTransfer_Get(void* dst, AiRec_0016ECC0* src, int* id, SRec_0016ECC0* recs);
/* function-local static "invalid id" (-1) and its first-use guard; the
 * storage lives in retail .data/.bss, so the guarded init is spelled out. */
extern int D_0049C588;
extern signed char D_004EE558;
}
static inline Obj_0016ECC0* WGet_0016ECC0(Handle_0016ECC0* h) { bool ok = 1; if (!IsNullNV(h->object) && !EqNV(h->object->id, h->id)) ok = 0; unsigned char k = ok; return k ? h->object : 0; }

void cAiTargetTransfer_Get(void* dst, AiRec_0016ECC0* src, int* id, SRec_0016ECC0* recs)
{
    It_0016ECC0 it;
    QCopy(dst, src, 0x30);
    if (WGet_0016ECC0(&src->h)) *id = cSafePtr_cGOBJ_opCast_cGOBJPtr(&src->h)->id; else { volatile int t = -1; *id = t; }
    it = std_list_cTargetAwarenessPtr_generic_iterator_1_ctor(std_list_deleter_voidPtr_begin_void_2(src->list).v);
    if (!D_004EE558) {
        D_0049C588 = -1;
        D_004EE558 = 1;
    }
    for (int i = 0; i < 4; i++) {
        It_0016ECC0 end = cConstLListIterator_cTargetAwarenessPtr_ctor(std_list_cTargetAwarenessPtr_end_void_2(src->list));
        if (it.p != end.p) {
            recs[i] = *it.p->value;
            it.p = it.p->next;
        } else {
            recs[i].id.v = D_0049C588;
        }
    }
}
#undef cSafePtr_cGOBJ_opCast_cGOBJPtr /* merge_units */
#undef std_list_deleter_voidPtr_begin_void_2 /* merge_units */
#undef std_list_cTargetAwarenessPtr_generic_iterator_1_ctor /* merge_units */
#undef std_list_cTargetAwarenessPtr_end_void_2 /* merge_units */
#undef cConstLListIterator_cTargetAwarenessPtr_ctor /* merge_units */
static inline void merge_flush_func_0016ECC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016ECC0 */

/* merge_units: begin func_0016EF80 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Iterator copy.
 */


Word* cConstLListIterator_cTargetAwarenessPtr_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}
static inline void merge_flush_func_0016EF80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016EF80 */

/* merge_units: begin func_0016EF90 */
#pragma push /* merge_units */
/* Return the end iterator. */
DEFINE_ITER_END(std_list_cTargetAwarenessPtr_end_void_2)
static inline void merge_flush_func_0016EF90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016EF90 */

/* merge_units: begin func_0016EFC0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Iterator constructor.
 */


/* volatile mirrors the original stack temporary. */
Word* std_list_cTargetAwarenessPtr_generic_iterator_1_ctor(Word* self, int value) {
    volatile int tmp = value;
    self->value = tmp;
    return self;
}
static inline void merge_flush_func_0016EFC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016EFC0 */

/* merge_units: begin func_0016EFE0 */
#pragma push /* merge_units */
static inline void QCopy_EFE0(void* dst, void* src, int n0)
{
    int n = n0;
    int t;
    int m;
    asm {
        .set noreorder
        blez n, done
        andi m, src, 0xF
        andi t, dst, 0xF
        or m, m, t
        andi t, n, 0xF
        or m, m, t
        nop
        bgtz m, bytes
        nop
    quads:
        lq t, 0(src)
        addiu dst, dst, 0x10
        addi n, n, -0x10
        addiu src, src, 0x10
        bgtz n, quads
        sq t, -0x10(dst)
        b done
        nop
    bytes:
        lb t, 0(src)
        addiu dst, dst, 1
        addi n, n, -1
        addiu src, src, 1
        bgtz n, bytes
        sb t, -1(dst)
    done:
        .set reorder
    }
}
void cAiTransfer_Put(void* src, char* obj)
{
    if (obj)
        obj += 0x44;
    QCopy_EFE0(obj, src, 0x14);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0016EFE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016EFE0 */

/* merge_units: begin func_0016F060 */
#pragma push /* merge_units */
static inline void QCopy_F060(void* dst, void* src, int n0)
{
    int n = n0;
    int t;
    int m;
    asm {
        .set noreorder
        blez n, done
        andi m, src, 0xF
        andi t, dst, 0xF
        or m, m, t
        andi t, n, 0xF
        or m, m, t
        nop
        bgtz m, bytes
        nop
    quads:
        lq t, 0(src)
        addiu dst, dst, 0x10
        addi n, n, -0x10
        addiu src, src, 0x10
        bgtz n, quads
        sq t, -0x10(dst)
        b done
        nop
    bytes:
        lb t, 0(src)
        addiu dst, dst, 1
        addi n, n, -1
        addiu src, src, 1
        bgtz n, bytes
        sb t, -1(dst)
    done:
        .set reorder
    }
}
void cAiTransfer_Get(void* dst, char* obj)
{
    if (obj)
        obj += 0x44;
    QCopy_F060(dst, obj, 0x14);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0016F060(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016F060 */

/* merge_units: begin func_0016F0E0 */
#pragma push /* merge_units */
typedef struct E3AIMsgF0 {
    void* vtable;
    char base[0x1C];
    unsigned char kind;
    char pad[0xF];
} E3AIMsgF0;
typedef struct E3cAIF0 { char pad[0x30]; void* owner; char pad2[0x29]; unsigned char disabled; } E3cAIF0;
extern char nMSGGAME_cAIDeactivatedMsg_name[];
#if 0 /* merge_units */
extern void cAIDeactivatedMsg_dtor();
#endif /* merge_units */
void* cAIDeactivatedMsg_dtor(void* self, short deleteFlag); /* merge_units */




extern void cAIDeactivatedMsg_v01();
extern void cAIDeactivatedMsg_Pack();
extern void cAIDeactivatedMsg_getSOBJClassId();
void * const nMSGGAME_cAIDeactivatedMsg_vtable[8] = { (void*)0x0, (void*)0x0, (void*)cAIDeactivatedMsg_dtor, (void*)cAIDeactivatedMsg_v01, (void*)cAIDeactivatedMsg_Pack, (void*)cAIDeactivatedMsg_getSOBJClassId, (void*)0x0, (void*)0x0 };
#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(E3AIMsgF0* msg, void* name);
#endif /* merge_units */




#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int(E3AIMsgF0* msg, void* target, int flags);
#endif /* merge_units */




extern void* cMessage_dtor(void* msg, short flags);


/* cAI virtual slot 0x11: unless disabled, sends the AI-deactivated message to the owner. */
void cAI_Deactivate(E3cAIF0* self)
{ extern void cMessage_ctor_cMessageNameR(E3AIMsgF0* msg, void* name); extern void QueueMessage_cMessageR_cSystemP_int(E3AIMsgF0* msg, void* target, int flags); /* merge_units */
    if (!self->disabled) {
        E3AIMsgF0 msg;
        unsigned char* kind;
        cMessage_ctor_cMessageNameR(&msg, nMSGGAME_cAIDeactivatedMsg_name);
        msg.vtable = ((char*)nMSGGAME_cAIDeactivatedMsg_vtable);
        kind = &msg.kind;
        *kind = 2;
        *kind = 2;
        QueueMessage_cMessageR_cSystemP_int(&msg, self->owner, 0);
        msg.vtable = ((char*)nMSGGAME_cAIDeactivatedMsg_vtable);
        cMessage_dtor(&msg, 0);
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0016F0E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016F0E0 */

/* merge_units: begin func_0016F160 */
#pragma push /* merge_units */
#pragma cplusplus on

DEFINE_VTABLE_BASE_DTOR_PV(cAIDeactivatedMsg_dtor, nMSGGAME_cAIDeactivatedMsg_vtable, cMessage_dtor)
static inline void merge_flush_func_0016F160(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016F160 */

/* merge_units: begin func_0016F1C0 */
#pragma push /* merge_units */
typedef struct AIMsg {
    void* vtable;
    char base[0x18];
    int size;
    unsigned char kind;
    char pad[3];
    void* target;
    char pad2[8];
} AIMsg;
typedef struct NetCtx { char pad[0x30]; void* target; } NetCtx;
typedef struct cAI_15 { char pad[0x30]; void* owner; char pad2[0x28]; unsigned char disabled; } cAI_15;
#if 0 /* merge_units */
extern NetCtx* g_LocalPlayer;
#endif /* merge_units */
#define g_LocalPlayer (*(NetCtx **)&g_LocalPlayer) /* merge_units */


extern char nMSGGAME_cAIActivatedMsg_name[];
#if 0 /* merge_units */
extern void cAIActivatedMsg_dtor();
#endif /* merge_units */
void* cAIActivatedMsg_dtor(void* self, short deleteFlag); /* merge_units */




extern void cAIActivatedMsg_Clone();
extern void cAIActivatedMsg_Pack();
extern void cAIActivatedMsg_getSOBJClassId();
void * const nMSGGAME_cAIActivatedMsg_vtable[8] = { (void*)0x0, (void*)0x0, (void*)cAIActivatedMsg_dtor, (void*)cAIActivatedMsg_Clone, (void*)cAIActivatedMsg_Pack, (void*)cAIActivatedMsg_getSOBJClassId, (void*)0x0, (void*)0x0 };
extern char nMSGGAME_cAIGOBJMsg_vtable[];
#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(AIMsg* msg, void* name);
#endif /* merge_units */




#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int(AIMsg* msg, void* target, int flags);
#endif /* merge_units */






/* cAI virtual slot 0x10: unless disabled, sends a kind-2 message carrying the network target to the owner. */
void cAI_Activate(cAI_15* self)
{ extern void cMessage_ctor_cMessageNameR(AIMsg* msg, void* name); extern void QueueMessage_cMessageR_cSystemP_int(AIMsg* msg, void* target, int flags); /* merge_units */
    if (!self->disabled) {
        AIMsg msg;
        void* target = g_LocalPlayer->target;
        unsigned char* kind;
        cMessage_ctor_cMessageNameR(&msg, nMSGGAME_cAIActivatedMsg_name);
        msg.target = target;
        kind = &msg.kind;
        *kind = 2;
        msg.vtable = ((char*)nMSGGAME_cAIActivatedMsg_vtable);
        msg.size = 0x40;
        *kind = 2;
        QueueMessage_cMessageR_cSystemP_int(&msg, self->owner, 0);
        msg.vtable = nMSGGAME_cAIGOBJMsg_vtable;
        cMessage_dtor(&msg, 0);
    }
}
#undef g_LocalPlayer /* merge_units */
static inline void merge_flush_func_0016F1C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016F1C0 */

/* merge_units: begin func_0016F260 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Two-level destructor: restore vtables, run base destructor, optionally delete. */
DEFINE_VTABLE2_BASE_DTOR_PV(cAIActivatedMsg_dtor, nMSGGAME_cAIActivatedMsg_vtable, nMSGGAME_cAIGOBJMsg_vtable, cMessage_dtor)
static inline void merge_flush_func_0016F260(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016F260 */

/* merge_units: begin func_0016F2D0 */
#pragma push /* merge_units */
typedef struct Ev_F2D0 { void* vt; char pad[0x20]; unsigned char on; char pad25[3]; int target; char pad2C[4]; } Ev_F2D0;
typedef struct S_F2D0 { char pad[0x50]; unsigned char pending; char pad51[7]; float timer; } S_F2D0;
extern char nMSGGAME_cAIMessage_name[];
extern char nMSGGAME_cAIMessage_vtable[];
extern char nMSGGAME_cAITimeElapsedMsg_name[];
#if 0 /* merge_units */
extern void cAITimeElapsedMsg_dtor();
#endif /* merge_units */
void* cAITimeElapsedMsg_dtor(void* self, short deleteFlag); /* merge_units */



extern void cAITimeElapsedMsg_Clone();
extern void cAITimeElapsedMsg_getSOBJClassId();
void * const nMSGGAME_cAITimeElapsedMsg_vtable[8] = { (void*)0x0, (void*)0x0, (void*)cAITimeElapsedMsg_dtor, (void*)cAITimeElapsedMsg_Clone, (void*)Event_PackHeader, (void*)cAITimeElapsedMsg_getSOBJClassId, (void*)0x0, (void*)0x0 };
#if 0 /* merge_units */
void cMessage_ctor_cMessageNameR(Ev_F2D0* e, void* type);
#endif /* merge_units */




#if 0 /* merge_units */
void QueueMessage_cMessageR_cSystemP_int(Ev_F2D0* e, void* target, int a);
#endif /* merge_units */




void* cMessage_dtor(void* e, short f);




void cAI_NextFrame(S_F2D0* self, float dt)
{ extern void cMessage_ctor_cMessageNameR(Ev_F2D0* e, void* type); extern void QueueMessage_cMessageR_cSystemP_int(Ev_F2D0* e, void* target, int a); /* merge_units */
    Ev_F2D0 c;
    Ev_F2D0 a;
    Ev_F2D0 b;
    if (self->pending) {
        if (self->pending) {
            cMessage_ctor_cMessageNameR(&a, nMSGGAME_cAIMessage_name);
            a.vt = nMSGGAME_cAIMessage_vtable;
            a.on = 1;
            a.target = -1;
            cMessage_ctor_cMessageNameR(&b, nMSGGAME_cAIMessage_name);
            b.on = 0;
            b.vt = nMSGGAME_cAIMessage_vtable;
            b.target = -1;
            self->pending = 0;
            QueueMessage_cMessageR_cSystemP_int(&a, self, 1);
            QueueMessage_cMessageR_cSystemP_int(&b, self, 1);
            b.vt = nMSGGAME_cAIMessage_vtable;
            cMessage_dtor(&b, 0);
            a.vt = nMSGGAME_cAIMessage_vtable;
            cMessage_dtor(&a, 0);
        }
    }
    if (!(self->timer < 0.0f)) {
        self->timer -= dt;
        if (self->timer < 0.0f) {
            cMessage_ctor_cMessageNameR(&c, nMSGGAME_cAITimeElapsedMsg_name);
            c.vt = ((char*)nMSGGAME_cAITimeElapsedMsg_vtable);
            QueueMessage_cMessageR_cSystemP_int(&c, self, 0);
            c.vt = ((char*)nMSGGAME_cAITimeElapsedMsg_vtable);
            cMessage_dtor(&c, 0);
        }
    }
}
static inline void merge_flush_func_0016F2D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016F2D0 */

/* merge_units: begin func_0016F430 */
#pragma push /* merge_units */
#pragma cplusplus on

DEFINE_VTABLE_BASE_DTOR_PV(cAITimeElapsedMsg_dtor, nMSGGAME_cAITimeElapsedMsg_vtable, cMessage_dtor)
static inline void merge_flush_func_0016F430(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016F430 */

/* merge_units: begin func_0016F490 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * cAI helpers: setter for field +0x54 (mirrored onto the game object in
 * multiplayer) and two service-wrapped calls.
 */





extern char cPathSystem_name[];
extern char gGameSystem[];  /* global service registry */
#if 0 /* merge_units */
extern char cDME_m_bIsMultiplayer[];  /* multiplayer flag byte */
#endif /* merge_units */
#define cDME_m_bIsMultiplayer (*(char (*)[])&cDME_m_bIsMultiplayer) /* merge_units */


extern int cSystemContainer_GetSystem(int, int);
extern int cNPC_SystemClear(void);
extern int cNPC_SystemInit(void);
extern int cPathSystem_Clear(int);
extern int cPathSystem_Init(int);

void cAI_SetTeam(cAI* self, int value) {
    AIGObj* gobj;
    AIGObjSub* sub;

    self->unk54 = value;
    if (*(unsigned char*)cDME_m_bIsMultiplayer != 0) {
        gobj = self->gobj;
        if (gobj != 0) {
            sub = gobj->unk3584;
            if (sub != 0) {
                sub->unk30 = value;
            }
        }
    }
}

int cAI_SystemClear(void) {
    cNPC_SystemClear();
    return cPathSystem_Clear(cSystemContainer_GetSystem((int)gGameSystem, (int)cPathSystem_name));
}

int cAI_SystemInit(void) {
    cPathSystem_Init(cSystemContainer_GetSystem((int)gGameSystem, (int)cPathSystem_name));
    return cNPC_SystemInit();
}
#undef cDME_m_bIsMultiplayer /* merge_units */
static inline void merge_flush_func_0016F490(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016F490 */

/* merge_units: begin func_0016F550 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#pragma pop
#pragma push
#pragma cplusplus on
#include "vtable3_base_dtor.h"
#pragma pop

#pragma cplusplus on

extern "C" {
extern "C" void cGameGobjController_SetGobj();
extern "C" void cGameGobjController_GetVelocity();
extern "C" void cGameGobjController_Enemy_cGOBJP();
extern "C" void cGameGobjController_Enemy_int();
extern "C" void cGameGobjController_UpdateToHitProbability();
#if 0 /* merge_units */
extern "C" void cSystem_HandleMessage();
#endif /* merge_units */
namespace mu_func_0016F550 { extern "C" void cSystem_HandleMessage(); } /* merge_units */
#define cSystem_HandleMessage mu_func_0016F550::cSystem_HandleMessage /* merge_units */

#if 0 /* merge_units */
extern "C" void cAI_getSOBJClassId();
#endif /* merge_units */
namespace mu_func_0016F550 { extern "C" void cAI_getSOBJClassId(); } /* merge_units */
#define cAI_getSOBJClassId mu_func_0016F550::cAI_getSOBJClassId /* merge_units */

#if 0 /* merge_units */
extern "C" void cAI_ScriptHandleMessage();
#endif /* merge_units */
namespace mu_func_0016F550 { extern "C" void cAI_ScriptHandleMessage(); } /* merge_units */
#define cAI_ScriptHandleMessage mu_func_0016F550::cAI_ScriptHandleMessage /* merge_units */

#if 0 /* merge_units */
extern "C" void cAI_NextFrame();
#endif /* merge_units */
namespace mu_func_0016F550 { extern "C" void cAI_NextFrame(); } /* merge_units */
#define cAI_NextFrame mu_func_0016F550::cAI_NextFrame /* merge_units */



#if 0 /* merge_units */
extern "C" void cAI_Activate();
#endif /* merge_units */
namespace mu_func_0016F550 { extern "C" void cAI_Activate(); } /* merge_units */
#define cAI_Activate mu_func_0016F550::cAI_Activate /* merge_units */



#if 0 /* merge_units */
extern "C" void cAI_Deactivate();
#endif /* merge_units */
namespace mu_func_0016F550 { extern "C" void cAI_Deactivate(); } /* merge_units */
#define cAI_Deactivate mu_func_0016F550::cAI_Deactivate /* merge_units */



extern "C" void cSystem_ScriptGetRealObj();
extern "C" void cSystem_SendCreated();
extern "C" void cSystem_NetActivate();
extern "C" void cSystem_NetDeactivate();
extern "C" void cSystem_NetEnable();
extern "C" void cSystem_NetDisable();
extern "C" void cSystem_IsDeliverable();
extern "C" void cGobjController_IsPlayer();
extern "C" void cSystem_IsNetworked();
extern "C" void cGobjController_IsNPC();
extern "C" void cGobjController_DetermineDeathType_int();
extern "C" void cGobjController_IsNetNPC();
extern "C" void cAI_Team();
extern "C" void cNPC_v24();
extern "C" void cGobjController_UpdateMotion();
extern "C" void cGobjController_CleanUpAfterTeleportationOfGobj();
extern "C" void cGobjController_GetCopyMsg();
extern "C" void cGobjController_NoticeEnvironmentalDanger();
#if 0 /* merge_units */
extern "C" void cAI_SetTeam();
#endif /* merge_units */
namespace mu_func_0016F550 { extern "C" void cAI_SetTeam(); } /* merge_units */
#define cAI_SetTeam mu_func_0016F550::cAI_SetTeam /* merge_units */





extern "C" void cGobjController_CriticalNextFrame();
extern "C" void PlayerComp_OnHitNop();
extern "C" void cGobjController_NoticeDeath();
extern "C" void PlayerComp_GetDeathCode();
extern "C" void cGobjController_CreateXform();
extern "C" void cGobjController_WantsToBeActive();
extern "C" void cGobjController_ScriptGetObjectId();
extern void * const cAI_vtable[];
void* cGameGobjController_dtor(void* self, short deleteFlag);
}
extern "C" VtableObject* cAI_dtor(VtableObject* self, short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)((char*)cAI_vtable));
        cGameGobjController_dtor(self, 0);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
void * const cAI_vtable[44] = { (void*)0x0, (void*)0x0, (void*)cAI_dtor, (void*)cSystem_HandleMessage, (void*)cGobjController_ScriptGetObjectId, (void*)cSystem_ScriptGetRealObj, (void*)cSystem_IsNetworked, (void*)cSystem_SendCreated, (void*)cSystem_NetActivate, (void*)cSystem_NetDeactivate, (void*)cSystem_NetEnable, (void*)cSystem_NetDisable, (void*)cSystem_IsDeliverable, (void*)cAI_getSOBJClassId, (void*)cAI_ScriptHandleMessage, (void*)cGobjController_CriticalNextFrame, (void*)cAI_NextFrame, (void*)cGobjController_WantsToBeActive, (void*)cAI_Activate, (void*)cAI_Deactivate, (void*)cGobjController_UpdateMotion, (void*)cGobjController_IsPlayer, (void*)cGobjController_IsNPC, (void*)cGobjController_IsNetNPC, (void*)cGameGobjController_UpdateToHitProbability, (void*)0x0, (void*)cAI_Team, (void*)cGameGobjController_Enemy_int, (void*)cGameGobjController_Enemy_cGOBJP, (void*)cGameGobjController_GetVelocity, (void*)PlayerComp_OnHitNop, (void*)cGobjController_NoticeDeath, (void*)cGobjController_CleanUpAfterTeleportationOfGobj, (void*)PlayerComp_GetDeathCode, (void*)cGobjController_DetermineDeathType_int, (void*)cGameGobjController_SetGobj, (void*)cGobjController_CreateXform, (void*)cGobjController_GetCopyMsg, (void*)cNPC_v24, (void*)cGobjController_NoticeEnvironmentalDanger, (void*)cAI_SetTeam, (void*)0x0, (void*)0x0, (void*)0x0 };
/* merge_units: generate this block's code under its own pragmas */
#undef cSystem_HandleMessage /* merge_units */
#undef cAI_getSOBJClassId /* merge_units */
#undef cAI_ScriptHandleMessage /* merge_units */
#undef cAI_NextFrame /* merge_units */
#undef cAI_Activate /* merge_units */
#undef cAI_Deactivate /* merge_units */
#undef cAI_SetTeam /* merge_units */
static inline void merge_flush_func_0016F550(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016F550 */

/* merge_units: begin func_0016F5B0 */
#pragma push /* merge_units */
#pragma cplusplus on
class AiChk { public: virtual void c0(); virtual void c1(); virtual void c2(); virtual void c3(); virtual void c4(); virtual void c5(); virtual void c6(); virtual void c7(); virtual void c8(); virtual void c9(); virtual void c10(); virtual void c11(); virtual void c12(); virtual void c13(); virtual void c14(); virtual void c15(); virtual void c16(); virtual void c17(); virtual void c18(); virtual unsigned char IsReady(); };
struct AiSpawn { char p[0x58]; AiChk* chk; };
class AiSelf { public: virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void SetMode(int m); };
struct AiTimer { int a; int b; int c; unsigned char done; };
struct AiData { void* vt; char p4[0x40]; AiTimer t; char p54[4]; float f58; unsigned char b5c, b5d; };
extern "C" void cGameGobjController_ctor(AiData*);
#if 0 /* merge_units */
extern "C" int cGOBJ_Team(AiSpawn*);
#endif /* merge_units */
namespace mu_func_0016F5B0 { extern "C" int cGOBJ_Team(AiSpawn*); } /* merge_units */
#define cGOBJ_Team mu_func_0016F5B0::cGOBJ_Team /* merge_units */

#if 0 /* merge_units */
extern "C" void* const cAI_vtable[];
#endif /* merge_units */
#define cAI_vtable (*(void * const (*)[])&cAI_vtable) /* merge_units */






inline int AiTimer_Pos(AiTimer* t) { return t->c > 0; }
inline void AiTimer_Init(AiTimer* t) { t->a = 0; t->c = 0; if (!AiTimer_Pos(t)) { t->b = 0; t->done = 1; t->c = 0; } }
inline unsigned char AiSpawn_Ready(AiSpawn* s) { unsigned char r = 0; if (s->chk && s->chk->IsReady()) r = 1; return r; }
extern "C" AiData* cAI_ctor(AiData* self, AiSpawn* s)
{
    int mode;
    cGameGobjController_ctor(self);
    AiTimer_Init(&self->t);
    self->vt = ((char*)cAI_vtable);
    if (s && AiSpawn_Ready(s)) mode = cGOBJ_Team(s);
    else mode = 4;
    ((AiSelf*)self)->SetMode(mode);
    self->f58 = -1.0f;
    self->b5c = 0;
    self->b5d = 0;
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cGOBJ_Team /* merge_units */
#undef cAI_vtable /* merge_units */
static inline void merge_flush_func_0016F5B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016F5B0 */

/* merge_units: begin func_0016F690 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Three-level destructor: restore vtables, run base destructor, optionally delete. */
DEFINE_VTABLE3_BASE_DTOR_PV(cAISoundSystemGOBJPositionMessage_dtor, nMSGGAME_cAISoundSystemGOBJPositionMessage_vtable, nMSGGAME_cAISoundSystemGOBJMessage_vtable, nMSGGAME_cAISoundSystemMessage_vtable, cMessage_dtor)
static inline void merge_flush_func_0016F690(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016F690 */

/* merge_units: begin func_0016F710 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" {
extern void* const nMSGGAME_cAISoundSystemGOBJPositionMessage_vtable[];
#if 0 /* merge_units */
void* cMemMan_Allocate(int pool, int size, char* file, int line);
#endif /* merge_units */
namespace mu_func_0016F710 { extern "C" void* cMemMan_Allocate(int pool, int size, char* file, int line); } /* merge_units */
#define cMemMan_Allocate mu_func_0016F710::cMemMan_Allocate /* merge_units */


#if 0 /* merge_units */
void cAISoundSystemGOBJMessage_ctor_cAISoundSystemGOBJMessageR(void* self, void* other);
#endif /* merge_units */
cActionMsg* cAISoundSystemGOBJMessage_ctor_cAISoundSystemGOBJMessageR(cActionMsg* self, cActionMsg* src); /* merge_units */
namespace mu_func_0016F710 { extern "C" void cAISoundSystemGOBJMessage_ctor_cAISoundSystemGOBJMessageR(void* self, void* other); } /* merge_units */
#define cAISoundSystemGOBJMessage_ctor_cAISoundSystemGOBJMessageR mu_func_0016F710::cAISoundSystemGOBJMessage_ctor_cAISoundSystemGOBJMessageR /* merge_units */





#if 0 /* merge_units */
void cObjectId_ctor_cObjectIdR(void* dst, void* src);
#endif /* merge_units */
Word* cObjectId_ctor_cObjectIdR(Word* dst, Word* src); /* merge_units */
namespace mu_func_0016F710 { extern "C" void cObjectId_ctor_cObjectIdR(void* dst, void* src); } /* merge_units */
#define cObjectId_ctor_cObjectIdR mu_func_0016F710::cObjectId_ctor_cObjectIdR /* merge_units */





void cVector_ctor_cVectorR(void* dst, void* src);
}
struct Msg_0016F710 {
    void* vtable;
    char base[0x30];
    char a[0xC];
    char v[0x10];
};
extern "C" Msg_0016F710* cAISoundSystemGOBJPositionMessage_Clone(Msg_0016F710* self)
{
    Msg_0016F710* p;
    {
        AllocGuard guard;
        p = (Msg_0016F710*)cMemMan_Allocate(0, 0x50, "ai.hh", 0x164);
    }
    if (p) {
        cAISoundSystemGOBJMessage_ctor_cAISoundSystemGOBJMessageR(p, self);
        p->vtable = ((char*)nMSGGAME_cAISoundSystemGOBJPositionMessage_vtable);
        cObjectId_ctor_cObjectIdR(p->a, self->a);
        cVector_ctor_cVectorR(p->v, self->v);
    }
    return p;
}
#undef cMemMan_Allocate /* merge_units */
#undef cAISoundSystemGOBJMessage_ctor_cAISoundSystemGOBJMessageR /* merge_units */
#undef cObjectId_ctor_cObjectIdR /* merge_units */
static inline void merge_flush_func_0016F710(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016F710 */

/* merge_units: begin func_0016F7E0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Iterator copy and the action-message copy constructor.
 */









extern char D_004DFD80[]; /* cMessage vtable */

Word* cObjectId_ctor_cObjectIdR(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}

cActionMsg* cAISoundSystemGOBJMessage_ctor_cAISoundSystemGOBJMessageR(cActionMsg* self, cActionMsg* src) {
    self->base.vtable = D_004DFD80;
    self->base.unk04 = src->base.unk04;
    self->base.unk08 = src->base.unk08;
    self->base.unk0C = src->base.unk0C;
    self->base.unk10 = src->base.unk10;
    self->base.unk14 = src->base.unk14;
    self->base.unk18 = src->base.unk18;
    self->base.unk1C = src->base.unk1C;
    self->base.unk20 = src->base.unk20;
    self->base.vtable = nMSGGAME_cAISoundSystemMessage_vtable;
    self->event = src->event;
    self->action = src->action;
    self->amplitude = src->amplitude;
    self->unk2C = src->unk2C;
    self->base.vtable = nMSGGAME_cAISoundSystemGOBJMessage_vtable;
    self->sender = src->sender;
    return self;
}
static inline void merge_flush_func_0016F7E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016F7E0 */
