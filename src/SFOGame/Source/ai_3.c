/*
 * SFOGame/Source/ai: 17 files, 0016EF80-0016F430
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0016EF80 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Iterator copy.
 */

#include "types.h"

Word* cConstLListIterator_cTargetAwarenessPtr_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}
static inline void merge_flush_func_0016EF80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016EF80 */

/* merge_units: begin func_0016EF90 */
#pragma push /* merge_units */
#include "iter_return_copy.h"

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
extern char g_ScriptAIDeactivatedMsgKey[];
#if 0 /* merge_units */
extern void cAIDeactivatedMsg_dtor();
#endif /* merge_units */
void* cAIDeactivatedMsg_dtor(void* self, short deleteFlag); /* merge_units */


extern void cAIDeactivatedMsg_v01();
extern void cAIDeactivatedMsg_Pack();
extern void cAIDeactivatedMsg_getSOBJClassId();
void * const D_004DCD10[8] = { (void*)0x0, (void*)0x0, (void*)cAIDeactivatedMsg_dtor, (void*)cAIDeactivatedMsg_v01, (void*)cAIDeactivatedMsg_Pack, (void*)cAIDeactivatedMsg_getSOBJClassId, (void*)0x0, (void*)0x0 };
#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(E3AIMsgF0* msg, void* name);
#endif /* merge_units */
void cMessage_ctor_cMessageNameR(void*, void*); /* merge_units */
#define cMessage_ctor_cMessageNameR(a0, a1) (cMessage_ctor_cMessageNameR((void *)(a0), (a1))) /* merge_units */


#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int(E3AIMsgF0* msg, void* target, int flags);
#endif /* merge_units */
void QueueMessage_cMessageR_cSystemP_int(void*, void*, int); /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int(a0, a1, a2) (QueueMessage_cMessageR_cSystemP_int((void *)(a0), (a1), (a2))) /* merge_units */


extern void* cMessage_dtor(void* msg, short flags);

/* cAI virtual slot 0x11: unless disabled, sends the AI-deactivated message to the owner. */
void cAI_Deactivate(E3cAIF0* self)
{
    if (!self->disabled) {
        E3AIMsgF0 msg;
        unsigned char* kind;
        cMessage_ctor_cMessageNameR(&msg, g_ScriptAIDeactivatedMsgKey);
        msg.vtable = ((char*)D_004DCD10);
        kind = &msg.kind;
        *kind = 2;
        *kind = 2;
        QueueMessage_cMessageR_cSystemP_int(&msg, self->owner, 0);
        msg.vtable = ((char*)D_004DCD10);
        cMessage_dtor(&msg, 0);
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
static inline void merge_flush_func_0016F0E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016F0E0 */

/* merge_units: begin func_0016F160 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable_base_dtor.h"

DEFINE_VTABLE_BASE_DTOR_PV(cAIDeactivatedMsg_dtor, D_004DCD10, cMessage_dtor)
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
extern NetCtx* g_LocalPlayer;
extern char g_ScriptAIActivatedMsgKey[];
#if 0 /* merge_units */
extern void cAIActivatedMsg_dtor();
#endif /* merge_units */
void* cAIActivatedMsg_dtor(void* self, short deleteFlag); /* merge_units */


extern void cAIActivatedMsg_Clone();
extern void cAIActivatedMsg_Pack();
extern void cAIActivatedMsg_getSOBJClassId();
void * const D_004DCD30[8] = { (void*)0x0, (void*)0x0, (void*)cAIActivatedMsg_dtor, (void*)cAIActivatedMsg_Clone, (void*)cAIActivatedMsg_Pack, (void*)cAIActivatedMsg_getSOBJClassId, (void*)0x0, (void*)0x0 };
extern char D_004DCD70[];
#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(AIMsg* msg, void* name);
#endif /* merge_units */
#define cMessage_ctor_cMessageNameR(a0, a1) (cMessage_ctor_cMessageNameR((void *)(a0), (a1))) /* merge_units */


#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int(AIMsg* msg, void* target, int flags);
#endif /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int(a0, a1, a2) (QueueMessage_cMessageR_cSystemP_int((void *)(a0), (a1), (a2))) /* merge_units */




/* cAI virtual slot 0x10: unless disabled, sends a kind-2 message carrying the network target to the owner. */
void cAI_Activate(cAI_15* self)
{
    if (!self->disabled) {
        AIMsg msg;
        void* target = g_LocalPlayer->target;
        unsigned char* kind;
        cMessage_ctor_cMessageNameR(&msg, g_ScriptAIActivatedMsgKey);
        msg.target = target;
        kind = &msg.kind;
        *kind = 2;
        msg.vtable = ((char*)D_004DCD30);
        msg.size = 0x40;
        *kind = 2;
        QueueMessage_cMessageR_cSystemP_int(&msg, self->owner, 0);
        msg.vtable = D_004DCD70;
        cMessage_dtor(&msg, 0);
    }
}
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
static inline void merge_flush_func_0016F1C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016F1C0 */

/* merge_units: begin func_0016F260 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable2_base_dtor.h"

/* Two-level destructor: restore vtables, run base destructor, optionally delete. */
DEFINE_VTABLE2_BASE_DTOR_PV(cAIActivatedMsg_dtor, D_004DCD30, D_004DCD70, cMessage_dtor)
static inline void merge_flush_func_0016F260(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016F260 */

/* merge_units: begin func_0016F2D0 */
#pragma push /* merge_units */
typedef struct Ev_F2D0 { void* vt; char pad[0x20]; unsigned char on; char pad25[3]; int target; char pad2C[4]; } Ev_F2D0;
typedef struct S_F2D0 { char pad[0x50]; unsigned char pending; char pad51[7]; float timer; } S_F2D0;
extern char D_004EE550[];
extern char D_004D9340[];
extern char g_ScriptAITimeElapsedMsgKey[];
extern void Event_PackHeader();
#if 0 /* merge_units */
extern void cAITimeElapsedMsg_dtor();
#endif /* merge_units */
void* cAITimeElapsedMsg_dtor(void* self, short deleteFlag); /* merge_units */

extern void cAITimeElapsedMsg_Clone();
extern void cAITimeElapsedMsg_getSOBJClassId();
void * const D_004DCC10[8] = { (void*)0x0, (void*)0x0, (void*)cAITimeElapsedMsg_dtor, (void*)cAITimeElapsedMsg_Clone, (void*)Event_PackHeader, (void*)cAITimeElapsedMsg_getSOBJClassId, (void*)0x0, (void*)0x0 };
#if 0 /* merge_units */
void cMessage_ctor_cMessageNameR(Ev_F2D0* e, void* type);
#endif /* merge_units */
#define cMessage_ctor_cMessageNameR(a0, a1) (cMessage_ctor_cMessageNameR((void *)(a0), (a1))) /* merge_units */


#if 0 /* merge_units */
void QueueMessage_cMessageR_cSystemP_int(Ev_F2D0* e, void* target, int a);
#endif /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int(a0, a1, a2) (QueueMessage_cMessageR_cSystemP_int((void *)(a0), (a1), (a2))) /* merge_units */


#if 0 /* merge_units */
void* cMessage_dtor(void* e, short f);
#endif /* merge_units */
#define cMessage_dtor(a0, a1) (cMessage_dtor((a0), (a1))) /* merge_units */



void cAI_NextFrame(S_F2D0* self, float dt)
{
    Ev_F2D0 c;
    Ev_F2D0 a;
    Ev_F2D0 b;
    if (self->pending) {
        if (self->pending) {
            cMessage_ctor_cMessageNameR(&a, D_004EE550);
            a.vt = D_004D9340;
            a.on = 1;
            a.target = -1;
            cMessage_ctor_cMessageNameR(&b, D_004EE550);
            b.on = 0;
            b.vt = D_004D9340;
            b.target = -1;
            self->pending = 0;
            QueueMessage_cMessageR_cSystemP_int(&a, self, 1);
            QueueMessage_cMessageR_cSystemP_int(&b, self, 1);
            b.vt = D_004D9340;
            cMessage_dtor(&b, 0);
            a.vt = D_004D9340;
            cMessage_dtor(&a, 0);
        }
    }
    if (!(self->timer < 0.0f)) {
        self->timer -= dt;
        if (self->timer < 0.0f) {
            cMessage_ctor_cMessageNameR(&c, g_ScriptAITimeElapsedMsgKey);
            c.vt = ((char*)D_004DCC10);
            QueueMessage_cMessageR_cSystemP_int(&c, self, 0);
            c.vt = ((char*)D_004DCC10);
            cMessage_dtor(&c, 0);
        }
    }
}
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#undef cMessage_dtor /* merge_units */
static inline void merge_flush_func_0016F2D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016F2D0 */

/* merge_units: begin func_0016F430 */
#pragma push /* merge_units */
#pragma cplusplus on

DEFINE_VTABLE_BASE_DTOR_PV(cAITimeElapsedMsg_dtor, D_004DCC10, cMessage_dtor)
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

#include "ai_types.h"




extern char g_NpcRouteMgr[];
extern char g_Game[];  /* global service registry */
extern char g_IsMultiplayer[];  /* multiplayer flag byte */
extern int cSystemContainer_GetSystem(int, int);
extern int cNPC_SystemClear(void);
extern int cNPC_SystemInit(void);
extern int cPathSystem_Clear(int);
extern int cPathSystem_Init(int);

void cAI_SetTeam(cAI* self, int value) {
    AIGObj* gobj;
    AIGObjSub* sub;

    self->unk54 = value;
    if (*(unsigned char*)g_IsMultiplayer != 0) {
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
    return cPathSystem_Clear(cSystemContainer_GetSystem((int)g_Game, (int)g_NpcRouteMgr));
}

int cAI_SystemInit(void) {
    cPathSystem_Init(cSystemContainer_GetSystem((int)g_Game, (int)g_NpcRouteMgr));
    return cNPC_SystemInit();
}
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
extern "C" void cSystem_HandleMessage();
extern "C" void cAI_getSOBJClassId();
extern "C" void cAI_ScriptHandleMessage();
#if 0 /* merge_units */
extern "C" void cAI_NextFrame();
#endif /* merge_units */

#if 0 /* merge_units */
extern "C" void cAI_Activate();
#endif /* merge_units */
#define cAI_Activate(a0) (cAI_Activate((cAI_15 *)(a0))) /* merge_units */

#if 0 /* merge_units */
extern "C" void cAI_Deactivate();
#endif /* merge_units */
#define cAI_Deactivate(a0) (cAI_Deactivate((E3cAIF0 *)(a0))) /* merge_units */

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
#define cAI_SetTeam(a0, a1) (cAI_SetTeam((cAI *)(a0), (int)(a1))) /* merge_units */



extern "C" void cGobjController_CriticalNextFrame();
extern "C" void PlayerComp_OnHitNop();
extern "C" void cGobjController_NoticeDeath();
extern "C" void PlayerComp_GetDeathCode();
extern "C" void cGobjController_CreateXform();
extern "C" void cGobjController_WantsToBeActive();
extern "C" void cGobjController_ScriptGetObjectId();
extern void * const D_004D9890[];
void* cGameGobjController_dtor(void* self, short deleteFlag);
}
extern "C" VtableObject* cAI_dtor(VtableObject* self, short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)((char*)D_004D9890));
        cGameGobjController_dtor(self, 0);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
void * const D_004D9890[44] = { (void*)0x0, (void*)0x0, (void*)cAI_dtor, (void*)cSystem_HandleMessage, (void*)cGobjController_ScriptGetObjectId, (void*)cSystem_ScriptGetRealObj, (void*)cSystem_IsNetworked, (void*)cSystem_SendCreated, (void*)cSystem_NetActivate, (void*)cSystem_NetDeactivate, (void*)cSystem_NetEnable, (void*)cSystem_NetDisable, (void*)cSystem_IsDeliverable, (void*)cAI_getSOBJClassId, (void*)cAI_ScriptHandleMessage, (void*)cGobjController_CriticalNextFrame, (void*)cAI_NextFrame, (void*)cGobjController_WantsToBeActive, (void*)cAI_Activate, (void*)cAI_Deactivate, (void*)cGobjController_UpdateMotion, (void*)cGobjController_IsPlayer, (void*)cGobjController_IsNPC, (void*)cGobjController_IsNetNPC, (void*)cGameGobjController_UpdateToHitProbability, (void*)0x0, (void*)cAI_Team, (void*)cGameGobjController_Enemy_int, (void*)cGameGobjController_Enemy_cGOBJP, (void*)cGameGobjController_GetVelocity, (void*)PlayerComp_OnHitNop, (void*)cGobjController_NoticeDeath, (void*)cGobjController_CleanUpAfterTeleportationOfGobj, (void*)PlayerComp_GetDeathCode, (void*)cGobjController_DetermineDeathType_int, (void*)cGameGobjController_SetGobj, (void*)cGobjController_CreateXform, (void*)cGobjController_GetCopyMsg, (void*)cNPC_v24, (void*)cGobjController_NoticeEnvironmentalDanger, (void*)cAI_SetTeam, (void*)0x0, (void*)0x0, (void*)0x0 };
/* merge_units: generate this block's code under its own pragmas */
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
extern "C" int cGOBJ_Team(AiSpawn*);
#if 0 /* merge_units */
extern "C" void* const D_004D9890[];
#endif /* merge_units */
#define D_004D9890 ((void * const*)&D_004D9890) /* merge_units */




inline int AiTimer_Pos(AiTimer* t) { return t->c > 0; }
inline void AiTimer_Init(AiTimer* t) { t->a = 0; t->c = 0; if (!AiTimer_Pos(t)) { t->b = 0; t->done = 1; t->c = 0; } }
inline unsigned char AiSpawn_Ready(AiSpawn* s) { unsigned char r = 0; if (s->chk && s->chk->IsReady()) r = 1; return r; }
extern "C" AiData* cAI_ctor(AiData* self, AiSpawn* s)
{
    int mode;
    cGameGobjController_ctor(self);
    AiTimer_Init(&self->t);
    self->vt = ((char*)D_004D9890);
    if (s && AiSpawn_Ready(s)) mode = cGOBJ_Team(s);
    else mode = 4;
    ((AiSelf*)self)->SetMode(mode);
    self->f58 = -1.0f;
    self->b5c = 0;
    self->b5d = 0;
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
#undef D_004D9890 /* merge_units */
static inline void merge_flush_func_0016F5B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016F5B0 */

/* merge_units: begin func_0016F690 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Three-level destructor: restore vtables, run base destructor, optionally delete. */
DEFINE_VTABLE3_BASE_DTOR_PV(cAISoundSystemGOBJPositionMessage_dtor, D_004D9850, D_004D92C0, D_004D92A0, cMessage_dtor)
static inline void merge_flush_func_0016F690(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016F690 */

/* merge_units: begin func_0016F710 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
extern "C" {
extern void* const D_004D9850[];
void* cMemMan_Allocate(int pool, int size, char* file, int line);
#if 0 /* merge_units */
void cAISoundSystemGOBJMessage_ctor_cAISoundSystemGOBJMessageR(void* self, void* other);
#endif /* merge_units */
cActionMsg* cAISoundSystemGOBJMessage_ctor_cAISoundSystemGOBJMessageR(cActionMsg* self, cActionMsg* src); /* merge_units */
#define cAISoundSystemGOBJMessage_ctor_cAISoundSystemGOBJMessageR(a0, a1) ((void)cAISoundSystemGOBJMessage_ctor_cAISoundSystemGOBJMessageR((cActionMsg *)(a0), (cActionMsg *)(a1))) /* merge_units */



#if 0 /* merge_units */
void cObjectId_ctor_cObjectIdR(void* dst, void* src);
#endif /* merge_units */
Word* cObjectId_ctor_cObjectIdR(Word* dst, Word* src); /* merge_units */
#define cObjectId_ctor_cObjectIdR(a0, a1) ((void)cObjectId_ctor_cObjectIdR((Word *)(a0), (Word *)(a1))) /* merge_units */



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
        p->vtable = ((char*)D_004D9850);
        cObjectId_ctor_cObjectIdR(p->a, self->a);
        cVector_ctor_cVectorR(p->v, self->v);
    }
    return p;
}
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








extern char D_004D92A0[];
extern char D_004D92C0[];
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
    self->base.vtable = D_004D92A0;
    self->event = src->event;
    self->action = src->action;
    self->amplitude = src->amplitude;
    self->unk2C = src->unk2C;
    self->base.vtable = D_004D92C0;
    self->sender = src->sender;
    return self;
}
static inline void merge_flush_func_0016F7E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016F7E0 */
