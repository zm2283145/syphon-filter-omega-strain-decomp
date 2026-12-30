/*
 * SFOGame/Source/npc: 181 files, 00147BA0-00149630
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin npc_147BA0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "msg_clone.h"
extern "C" char nMSGGAME_cAISoundSystemMessage_vtable[];
extern "C" char nMSGGAME_cAISoundSystemGOBJMessage_vtable[];
extern "C" char D_004DFD80[];
MSG_CLONE_BEGIN(cAISoundSystemGOBJMessage_Clone, 0x34, "ai.hh", 0x15B)
    p->vt = D_004DFD80;
    F(int, 0x4) = S(int, 0x4);
    F(int, 0x8) = S(int, 0x8);
    F(int, 0xC) = S(int, 0xC);
    F(int, 0x10) = S(int, 0x10);
    F(int, 0x14) = S(int, 0x14);
    F(int, 0x18) = S(int, 0x18);
    F(int, 0x1C) = S(int, 0x1C);
    F(char, 0x20) = S(char, 0x20);
    p->vt = nMSGGAME_cAISoundSystemMessage_vtable;
    F(char, 0x24) = S(char, 0x24);
    F(char, 0x25) = S(char, 0x25);
    F(float, 0x28) = S(float, 0x28);
    F(float, 0x2C) = S(float, 0x2C);
    p->vt = nMSGGAME_cAISoundSystemGOBJMessage_vtable;
    F(int, 0x30) = S(int, 0x30);
MSG_CLONE_END
static inline void merge_flush_npc_147BA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end npc_147BA0 */

/* merge_units: begin npc_147CD0 */
#pragma push /* merge_units */
#include "types.h"
#pragma cplusplus on
#include "vector_insert_fill_cnt.h"
#define VIFC_ASSIGN(d, s) (*(d) = *(s))
#define VIFC_COPY(d, s) (*(d) = *(s))
static char D_0049B330[] = "vector::insert length error\n";
struct EA_00147CD0 { int a[6]; };
struct E_00147CD0 { int i0, i1, i2, i3, i4, i5; };
DEFINE_VECTOR_INSERT_FILL_CNT(std_vector_imp_Record_insert, E_00147CD0, 0x400000, 0x200000, D_0049B330, D_0049B408, 0x5C, std_swap_vectordeleterR_vectordeleterR_2, void* std_vector_deleter_Record_dtor(void* self, short deleteFlag);, std_vector_deleter_Record_dtor(&tmp, -1), VIFC_ASSIGN, VIFC_COPY)
static inline void merge_flush_npc_147CD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end npc_147CD0 */

/* merge_units: begin func_00148250 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


/* Declared by DEFINE_VECTOR_INSERT_FILL_* with the vector type of std_vector_imp_Record_insert. */
struct std_vector_imp_Record_insert_V;
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00148250 { extern "C" /* merge_units */
void std_swap_vectordeleterR_vectordeleterR_2(struct std_vector_imp_Record_insert_V* av, struct std_vector_imp_Record_insert_V* bv) {
    PtrVec* a = (PtrVec*)av;
    PtrVec* b = (PtrVec*)bv;
    if (a != b) {
        int t;
        int* p;
        t = a->unk0;
        a->unk0 = b->unk0;
        b->unk0 = t;
        p = a->data;
        a->data = b->data;
        b->data = p;
        t = a->count;
        a->count = b->count;
        b->count = t;
    }
}
} /* merge_units */
#pragma pop /* merge_units */
#define std_swap_vectordeleterR_vectordeleterR_2 mu_func_00148250::std_swap_vectordeleterR_vectordeleterR_2 /* merge_units */
#undef std_swap_vectordeleterR_vectordeleterR_2 /* merge_units */
static inline void merge_flush_func_00148250(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00148250 */

/* merge_units: begin func_00148290 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vslot_pad.h"
class LP_8290 {
public:
    VPAD2(a)
    virtual void SetSource(void* src);
};
extern "C" {
LP_8290* cLosRequest_cCollisionModelList_Game_GetCollisionModelList(void);
void cCollisionModelList_Resize_ExclusionList(LP_8290* lp, int a);
void cCollisionModelList_PushBack_ExclusionList(LP_8290* lp, void* obj);
void nCollision_DetectForIntersectionBetweenRayAndFaces(void* a, void* b, void* c, void* d, LP_8290* lp, int g, unsigned char h, unsigned char i, int j, unsigned char k);
}
extern "C" void cLosManager_cCollisionModelList_Game_PerformImmediateRayIntersectionTest(void* unused, void* a, void* b, void* c, void* d, void* e1, void* e2, int g, unsigned char h, unsigned char i, int j, unsigned char k)
{
    LP_8290* lp = cLosRequest_cCollisionModelList_Game_GetCollisionModelList();
    lp->SetSource(c);
    cCollisionModelList_Resize_ExclusionList(lp, 0);
    if (e1)
        cCollisionModelList_PushBack_ExclusionList(lp, e1);
    if (e2)
        cCollisionModelList_PushBack_ExclusionList(lp, e2);
    nCollision_DetectForIntersectionBetweenRayAndFaces(a, b, c, d, lp, g, h, i, j, k);
}
static inline void merge_flush_func_00148290(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00148290 */

/* merge_units: begin func_00148380 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "guarded_buffer_dtor.h"

extern "C" { char D_0049B3F8[] = "allocator.hh"; }
DEFINE_GUARDED_BUFFER_CALL_DTOR(std_vector_deleter_Record_dtor, std_vector_deleter_Record_clear, D_0049B3F8)
static inline void merge_flush_func_00148380(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00148380 */

/* merge_units: begin npc_148470 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


/* clear(): count = 0. */
#ifndef GUARDED_BUFFER_DTOR_H

#endif

#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_npc_148470 { extern "C" /* merge_units */
void std_vector_deleter_Record_clear(GuardedBuffer* v) {
    v->count = 0;
}
} /* merge_units */
#pragma pop /* merge_units */
#define std_vector_deleter_Record_clear mu_npc_148470::std_vector_deleter_Record_clear /* merge_units */
#undef std_vector_deleter_Record_clear /* merge_units */
static inline void merge_flush_npc_148470(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end npc_148470 */

/* merge_units: begin func_00148480 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "message_clone.h"

extern "C" void Event_PackHeader();
#if 0 /* merge_units */
extern "C" void cAIModeChangeMsg_dtor();
#endif /* merge_units */
extern "C" void* cAIModeChangeMsg_dtor(void* self, short deleteFlag); /* merge_units */
namespace mu_func_00148480 { extern "C" void cAIModeChangeMsg_dtor(); } /* merge_units */
#define cAIModeChangeMsg_dtor mu_func_00148480::cAIModeChangeMsg_dtor /* merge_units */



#if 0 /* merge_units */
extern "C" void cAIModeChangeMsg_getSOBJClassId();
#endif /* merge_units */
extern "C" int cAIModeChangeMsg_getSOBJClassId(void); /* merge_units */
namespace mu_func_00148480 { extern "C" void cAIModeChangeMsg_getSOBJClassId(); } /* merge_units */
#define cAIModeChangeMsg_getSOBJClassId mu_func_00148480::cAIModeChangeMsg_getSOBJClassId /* merge_units */

extern void * const nMSGGAME_cAIModeChangeMsg_vtable[];

struct Msg_0023FF50 : ClonedMessageBase {
    char b24;
};

#define CLONE_BODY(p, s) p->vtable = ((char*)nMSGGAME_cAIModeChangeMsg_vtable); p->b24 = s->b24;

DEFINE_MESSAGE_CLONE(cAIModeChangeMsg_Clone, Msg_0023FF50, 0x28, D_0049C070, 0x2D5, CLONE_BODY)
void * const nMSGGAME_cAIModeChangeMsg_vtable[8] = { (void*)0x0, (void*)0x0, (void*)cAIModeChangeMsg_dtor, (void*)cAIModeChangeMsg_Clone, (void*)Event_PackHeader, (void*)cAIModeChangeMsg_getSOBJClassId, (void*)0x0, (void*)0x0 };
#undef cAIModeChangeMsg_dtor /* merge_units */
#undef cAIModeChangeMsg_getSOBJClassId /* merge_units */
static inline void merge_flush_func_00148480(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00148480 */

/* merge_units: begin func_00148580 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable_base_dtor.h"

DEFINE_VTABLE_BASE_DTOR_PV(cAIModeChangeMsg_dtor, nMSGGAME_cAIModeChangeMsg_vtable, cMessage_dtor)
static inline void merge_flush_func_00148580(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00148580 */

/* merge_units: begin func_001485E0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Translation unit: npc.cc (cNPC script commands and vtable methods).
 */

#include "npc_types.h"

extern void Global_ResetNpc(void* g);

/* Script: ResetNpc(npc). */
int Script_ResetNpc(NpcScriptArgs* args) {
    Global_ResetNpc(args->npc);
    return 0;
}
static inline void merge_flush_func_001485E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001485E0 */

/* merge_units: begin func_00148600 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"

/* Global_ResetNpc: rebuild the global's NPC in place (unless it refuses): save its name, label,
 * health, weapon pair, id, team tag and world matrix, destroy it, then run cHuman_ctor_cMatrix_int_charP_int_etc_2 on
 * the same storage with the saved values. */

struct M4u {
    __int128 r0, r1, r2, r3;
    M4u() {}
    M4u(const M4u& s)
    {
        M4u* pd = this;
        __int128 a;
        __int128 b;
        const M4u* ps = &s;
        /* 128-bit two-register lq/sq copy idiom (netCreatePlayer_HandleNetPlayerCreate.c) */
        __asm__ volatile("lq %0, 0x0(%2); lq %1, 0x10(%2); sq %0, 0x0(%3); lq %0, 0x20(%2); sq %1, 0x10(%3); lq %1, 0x30(%2); sq %0, 0x20(%3); sq %1, 0x30(%3)" : "=&r"(a), "=&r"(b) : "r"(ps), "r"(pd) : "memory");
    }
};

class XformObj {
public:
    VPAD32(a) VPAD16(b) VPAD8(c)
    virtual M4u GetMatrix();
};

struct WPair { int a, b; };

class Npc {
public:
    virtual void Destroy(int flag);
    VPAD16(a) VPAD8(b) VPAD4(c)
    virtual int IsLocked();
    char pad4[0xC - 4];
    int id;
    char pad10[0x31F0 - 0x10];
    int tag;
    char pad31F4[0x3264 - 0x31F4];
    char* label;
    char pad3268[0x3318 - 0x3268];
    char name[0x80];
    int health;
    char pad339C[0x33F0 - 0x339C];
    XformObj xform;
    char pad33F4[0x3548 - 0x33F4];
    int x3548;
    char pad354C[0x3588 - 0x354C];
    WPair weap;
};

class GlobalObj {
public:
    VPAD16(a) VPAD1(b)
    virtual void Reset();
    char pad4[0x30 - 4];
    Npc* npc;
};

extern "C" {
extern char D_0049B670[];
void Libc_Strcpy(char* d, const char* s);
int strlen(const char* s);
#if 0 /* merge_units */
void* cMemMan_Allocate(int pool, int size, char* file, int line);
#endif /* merge_units */
namespace mu_func_00148600 { extern "C" void* cMemMan_Allocate(int pool, int size, char* file, int line); } /* merge_units */
#define cMemMan_Allocate mu_func_00148600::cMemMan_Allocate /* merge_units */



void cMemMan_Deallocate(int pool, void* p, char* file, int line);
void* cHuman_ctor_cMatrix_int_charP_int_etc_2(void* self, M4u m, int x, char* name, int health, WPair* weap, unsigned char type, char* label, int* idp, int flag, int tag, void* src);
void Global_ResetNpc(void* g);
}

void Global_ResetNpc(void* gp)
{
    GlobalObj* g = (GlobalObj*)gp;
    int id;
    WPair weap;
    char name[0x88];
    char* label;
    Npc* n;
    int health;
    int x;
    int len;
    int tag;
    if (g->npc->IsLocked()) return;
    n = g->npc;
    label = 0;
    Libc_Strcpy(name, n->name);
    health = n->health;
    id = g->npc->id;
    weap = n->weap;
    x = n->x3548;
    len = n->label ? strlen(n->label) : 0;
    if (len) {
        {
            AllocGuard ag;
            label = (char*)cMemMan_Allocate(0, len + 1, D_0049B670, 0x1F02);
        }
        Libc_Strcpy(label, n->label);
    }
    {
        XformObj* xo = &n->xform;
        M4u m = xo->GetMatrix();
        g->Reset();
        tag = n->tag;
        n->Destroy(-1);
        if (n) cHuman_ctor_cMatrix_int_charP_int_etc_2(n, m, x, name, health, &weap, 2, label, &id, 0, tag, 0);
    }
    if (label) {
        AllocGuard ag;
        cMemMan_Deallocate(0, label, D_0049B670, 0x1F13);
    }
}
#undef cMemMan_Allocate /* merge_units */
static inline void merge_flush_func_00148600(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00148600 */

/* merge_units: begin func_00148870 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Translation unit: npc.cc (cNPC script commands and vtable methods).
 */


/* vtable stub shared by several classes: returns 0. */
int cGOBJ_IsGeneratorCreated(void) {
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00148870(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00148870 */

/* merge_units: begin func_00148880 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

typedef union ScriptArg { int i; float f; void* p; unsigned char b; signed char c; } ScriptArg;

/* Virtual-call view of cNPC: only the slots used here are named (vtable offset in comments). */
struct cNPC_00148880 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3A(); virtual void v3B();
    virtual void v3C();
    virtual void Follow(void* target, float minDist, float maxDist); /* +0xFC */
};

extern "C" void* cGOBJ_SOBJ_convert(void* handle);

/* Script native: cNPC::Follow(object of args[1], (float)args[2], (float)args[3]); returns 0. */
extern "C" int Script_cNPC_Follow(ScriptArg* args)
{
    int minDist[1];
    int maxDist[1];
    cNPC_00148880* npc;
    float far;
    maxDist[0] = args[3].i;
    minDist[0] = args[2].i;
    npc = (cNPC_00148880*)args[0].p;
    far = *(volatile float*)maxDist;
    npc->Follow(cGOBJ_SOBJ_convert(args[1].p), *(float*)minDist, far);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00148880(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00148880 */

/* merge_units: begin func_001488F0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct P2_88F0 { float x; float y; };
struct Act_88F0 { char pad[0xC]; int id; };
struct Npc_88F0 { VPAD32(a) virtual unsigned char IsAuthority(); char pad4[0x2C]; void* net; char pad34[0x10]; char ai[0xB0]; int targetId; char padF8[8]; float px; float py; int x108; int x10C; };
extern "C" {
void cNetNPCMsgs_SendMessage(void*, int, int, int, int, int, int);
#if 0 /* merge_units */
void cStateMachine_ChangeState(void*, int, int);
#endif /* merge_units */
int cStateMachine_ChangeState(void* obj, int a1, int a2); /* merge_units */
namespace mu_func_001488F0 { extern "C" void cStateMachine_ChangeState(void*, int, int); } /* merge_units */
#define cStateMachine_ChangeState mu_func_001488F0::cStateMachine_ChangeState /* merge_units */

extern unsigned char cDME_m_bIsMultiplayer;
}
/* request mode 9 toward a target (networked: broadcast event 0x32 first) */
#pragma push
#pragma opt_propagation off
extern "C" void cNPC_Follow_cGOBJP_float_float(Npc_88F0* self, Act_88F0* t, float x, float y)
{
    if (cDME_m_bIsMultiplayer && self->IsAuthority() == 1) { int id = t ? t->id : -1; int ix = *(int*)&x; int iy = *(int*)&y; cNetNPCMsgs_SendMessage(self->net, 0x32, 4, id, ix, iy, 0); }
    if (t) {
        self->targetId = t->id;
        self->px = x;
        self->py = y;
        self->x108 = 0;
        self->x10C = 0;
        cStateMachine_ChangeState(self->ai, 9, 100);
    }
}
#pragma pop
#undef cStateMachine_ChangeState /* merge_units */
static inline void merge_flush_func_001488F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001488F0 */

/* merge_units: begin func_001489C0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Translation unit: npc.cc (cNPC script commands and vtable methods).
 */


/* vtable slot 0x20. */
int cNPC_GetControllerType(void) {
    return 1;
}
static inline void merge_flush_func_001489C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001489C0 */

/* merge_units: begin func_001489D0 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#pragma pop

#pragma cplusplus on
static inline void QCopy_89D0(void* dst, void* src, int n0)
{
    int n;
    int t;
    int m;
    char* s;
    n = n0;
    s = (char*)src;

    asm {
        .set noreorder
        blez n, done
        andi m, s, 0xF
        andi t, dst, 0xF
        or m, m, t
        andi t, n, 0xF
        or m, m, t
        nop
        bgtz m, bytes
    quads:
        lq t, 0(s)
        addiu dst, dst, 0x10
        addi n, n, -0x10
        addiu s, s, 0x10
        bgtz n, quads
        sq t, -0x10(dst)
        b done
        nop
    bytes:
        lb t, 0(s)
        addiu dst, dst, 1
        addi n, n, -1
        addiu s, s, 1
        bgtz n, bytes
        sb t, -1(dst)
    done:
        .set reorder
    }
}
typedef struct Sub_89D0 { char pad[0x74]; void* obj; int arg; } Sub_89D0;
typedef struct Src_89D0 { char pad[0x1AC]; int id; Sub_89D0* sub; } Src_89D0;
extern "C" {
#if 0 /* merge_units */
void* cMemMan_Allocate(int pool, int size, char* file, int line);
#endif /* merge_units */
namespace mu_func_001489D0 { extern "C" void* cMemMan_Allocate(int pool, int size, char* file, int line); } /* merge_units */
#define cMemMan_Allocate mu_func_001489D0::cMemMan_Allocate /* merge_units */

void cAiTransfer_Put(void* dst, Src_89D0* obj);
void cAiTargetTransfer_Put(void* a, int id, void* b, void* c);
void cPathNavigatorTransfer_Put(void* dst, Sub_89D0* s);
void* cPath_ctor(void* p, int arg);
void cPathTransfer_Put(void* dst, void* obj);
}
extern "C" void cNetworkTransferNpc_Put(char* self, Src_89D0* obj)
{
    char* d = (char*)obj;
    Sub_89D0* s;
    if (d)
        d += 0x60;
    QCopy_89D0(d, self, 0xF0);
    cAiTransfer_Put(self + 0xF0, obj);
    cAiTargetTransfer_Put(self + 0x110, obj->id, self + 0x1D0, self + 0x1E0);
    cPathNavigatorTransfer_Put(self + 0x140, obj->sub);
    s = obj->sub;
    if (!s->obj) {
        void* p;
        {
            AllocGuard g;
            p = cMemMan_Allocate(0, 0x30, "path.hh", 0x1CC);
        }
        if (p)
            p = cPath_ctor(p, s->arg);
        s->obj = p;
    }
    cPathTransfer_Put(self + 0x1B0, s->obj);
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMemMan_Allocate /* merge_units */
static inline void merge_flush_func_001489D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001489D0 */

/* merge_units: begin func_00148B50 */
#pragma push /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00148B50 { extern "C" void* cMemMan_Allocate(int pool, int size, char* file, int line); } /* merge_units */
#pragma pop /* merge_units */
#define cMemMan_Allocate mu_func_00148B50::cMemMan_Allocate /* merge_units */
#pragma cplusplus on
static inline void QCopy_8B50(void* dst, void* src, int n0)
{
    int n;
    int t;
    int m;
    char* d;
    n = n0;
    d = (char*)dst;

    asm {
        .set noreorder
        blez n, done
        andi m, src, 0xF
        andi t, d, 0xF
        or m, m, t
        andi t, n, 0xF
        or m, m, t
        nop
        bgtz m, bytes
    quads:
        lq t, 0(src)
        addiu d, d, 0x10
        addi n, n, -0x10
        addiu src, src, 0x10
        bgtz n, quads
        sq t, -0x10(d)
        b done
        nop
    bytes:
        lb t, 0(src)
        addiu d, d, 1
        addi n, n, -1
        addiu src, src, 1
        bgtz n, bytes
        sb t, -1(d)
    done:
        .set reorder
    }
}
typedef struct Sub_8B50 { char pad[0x74]; void* obj; int arg; } Sub_8B50;
typedef struct Src_8B50 { char pad[0x1AC]; int id; Sub_8B50* sub; } Src_8B50;
extern "C" {
extern char D_0049C080[];
void cAiTransfer_Get(void* dst, Src_8B50* obj);
void cAiTargetTransfer_Get(void* a, int id, void* b, void* c);
void cPathNavigatorTransfer_Get(void* dst, Sub_8B50* s);
void cPathTransfer_Get(void* dst, void* obj);
}
extern "C" void cNetworkTransferNpc_Get(char* self, Src_8B50* obj)
{
    char* d = (char*)obj;
    Sub_8B50* s;
    if (d)
        d += 0x60;
    QCopy_8B50(self, d, 0xF0);
    cAiTransfer_Get(self + 0xF0, obj);
    cAiTargetTransfer_Get(self + 0x110, obj->id, self + 0x1D0, self + 0x1E0);
    cPathNavigatorTransfer_Get(self + 0x140, obj->sub);
    s = obj->sub;
    if (!s->obj) {
        void* p;
        {
            AllocGuard g;
            p = cMemMan_Allocate(0, 0x30, D_0049C080, 0x1CC);
        }
        if (p)
            p = cPath_ctor(p, s->arg);
        s->obj = p;
    }
    cPathTransfer_Get(self + 0x1B0, s->obj);
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMemMan_Allocate /* merge_units */
static inline void merge_flush_func_00148B50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00148B50 */

/* merge_units: begin func_00148CD0 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

typedef struct GObj {
    char pad[0x2C];
    unsigned char enabled; /* +0x2C */
    unsigned char active;  /* +0x2D */
    unsigned char paused;  /* +0x2E */
} GObj;

/* Virtual-call view of cNPCCtl: only the slots used here are named (vtable offset in comments). */
struct cNPCCtl {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F();
    virtual void Method48(); /* +0x48 */
    char pad04[0x30 - 4];
    GObj* owner; /* +0x30 */
    char pad34[0x5C - 0x34];
    unsigned char live; /* +0x5C */
};

#if 0 /* merge_units */
extern "C" void cNetworkTransferNpc_Put(void* arg, cNPCCtl* self);
#endif /* merge_units */
namespace mu_func_00148CD0 { extern "C" void cNetworkTransferNpc_Put(void* arg, cNPCCtl* self); } /* merge_units */
#define cNetworkTransferNpc_Put mu_func_00148CD0::cNetworkTransferNpc_Put /* merge_units */



static inline bool IsLive(GObj* o)
{
    return o->active && o->enabled && !o->paused;
}

/* Runs cNetworkTransferNpc_Put, then virtual +0x48 with the +0x5C flag set to whether the owner is live. */
extern "C" void cNPC_Restore_cNetworkTransferNpcR(cNPCCtl* self, void* arg)
{
    cNetworkTransferNpc_Put(arg, self);
    self->live = IsLive(self->owner);
    self->Method48();
    self->live = 0;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cNetworkTransferNpc_Put /* merge_units */
static inline void merge_flush_func_00148CD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00148CD0 */

/* merge_units: begin func_00148D50 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

typedef union ScriptArg_00148D50 { int i; float f; void* p; unsigned char b; } ScriptArg_00148D50;

struct cNPC_00148D50 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3A(); virtual void v3B();
    virtual void v3C(); virtual void v3D(); virtual void v3E(); virtual void v3F(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4A(); virtual void v4B(); virtual void v4C(); virtual void v4D();
    virtual void v4E(); virtual void v4F(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
    virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v5A(); virtual void v5B(); virtual void v5C(); virtual void v5D(); virtual void v5E(); virtual void v5F();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65();
    virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v6A(); virtual void v6B();
    virtual void v6C(); virtual void v6D(); virtual void v6E(); virtual void v6F(); virtual void v70(); virtual void v71();
    virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77();
    virtual void v78(); virtual void v79(); virtual void v7A(); virtual void v7B(); virtual void v7C(); virtual void v7D();
    virtual void v7E(); virtual void v7F(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83();
    virtual void v84(); virtual void v85();
    virtual int GetItemCount(int item); /* +0x220 */
};

/* Script native: returns cNPC::GetItemCount(args[1]). */
extern "C" int Script_cNPC_GetItemCount(ScriptArg_00148D50* args)
{
    int part[1];
    volatile int count;
    cNPC_00148D50* npc;
    part[0] = args[1].i;
    npc = (cNPC_00148D50*)args[0].p;
    count = npc->GetItemCount(*(int*)part);
    return count;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00148D50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00148D50 */

/* merge_units: begin func_00148D90 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

typedef union ScriptArg_00148D90 { int i; float f; void* p; unsigned char b; signed char c; } ScriptArg_00148D90;

/* Virtual-call view of cNPC: only the slots used here are named (vtable offset in comments). */
struct cNPC_00148D90 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3A(); virtual void v3B();
    virtual void v3C(); virtual void v3D(); virtual void v3E(); virtual void v3F(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4A(); virtual void v4B(); virtual void v4C(); virtual void v4D();
    virtual void v4E(); virtual void v4F(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
    virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v5A(); virtual void v5B(); virtual void v5C(); virtual void v5D(); virtual void v5E(); virtual void v5F();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65();
    virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v6A(); virtual void v6B();
    virtual void v6C(); virtual void v6D(); virtual void v6E(); virtual void v6F(); virtual void v70(); virtual void v71();
    virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77();
    virtual void v78(); virtual void v79(); virtual void v7A(); virtual void v7B(); virtual void v7C(); virtual void v7D();
    virtual void v7E(); virtual void v7F(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83();
    virtual void v84();
    virtual void RemoveItem(int item, int count); /* +0x21C */
};

/* Script native: cNPC::RemoveItem(args[1], 100000) (removes all). Returns 0. */
extern "C" int Script_cNPC_RemoveItem_2(ScriptArg_00148D90* args)
{
    int part[1];
    cNPC_00148D90* obj;
    part[0] = args[1].i;
    obj = (cNPC_00148D90*)args[0].p;
    obj->RemoveItem(*(int*)part, 100000);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00148D90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00148D90 */

/* merge_units: begin func_00148DD0 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on


struct cNPC_00148DD0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3A(); virtual void v3B();
    virtual void v3C(); virtual void v3D(); virtual void v3E(); virtual void v3F(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4A(); virtual void v4B(); virtual void v4C(); virtual void v4D();
    virtual void v4E(); virtual void v4F(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
    virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v5A(); virtual void v5B(); virtual void v5C(); virtual void v5D(); virtual void v5E(); virtual void v5F();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65();
    virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v6A(); virtual void v6B();
    virtual void v6C(); virtual void v6D(); virtual void v6E(); virtual void v6F(); virtual void v70(); virtual void v71();
    virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77();
    virtual void v78(); virtual void v79(); virtual void v7A(); virtual void v7B(); virtual void v7C(); virtual void v7D();
    virtual void v7E(); virtual void v7F(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83();
    virtual void v84();
    virtual void RemoveItem(int item, int count); /* +0x21C */
};

/* Script native: cNPC::RemoveItem(args[1], args[2]); returns 0. */
extern "C" int Script_cNPC_RemoveItem(ScriptArg* args)
{
    int item[1];
    int count[1];
    cNPC_00148DD0* npc;
    count[0] = args[2].i;
    item[0] = args[1].i;
    npc = (cNPC_00148DD0*)args[0].p;
    npc->RemoveItem(*(int*)item, *(int*)count);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00148DD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00148DD0 */

/* merge_units: begin func_00148E10 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

typedef union ScriptArg_00148E10 { int i; float f; void* p; unsigned char b; signed char c; } ScriptArg_00148E10;

/* Virtual-call view of cNPC: only the slots used here are named (vtable offset in comments). */
struct cNPC_00148E10 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3A(); virtual void v3B();
    virtual void v3C(); virtual void v3D(); virtual void v3E(); virtual void v3F(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4A(); virtual void v4B(); virtual void v4C(); virtual void v4D();
    virtual void v4E(); virtual void v4F(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
    virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v5A(); virtual void v5B(); virtual void v5C(); virtual void v5D(); virtual void v5E(); virtual void v5F();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65();
    virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v6A(); virtual void v6B();
    virtual void v6C(); virtual void v6D(); virtual void v6E(); virtual void v6F(); virtual void v70(); virtual void v71();
    virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77();
    virtual void v78(); virtual void v79(); virtual void v7A(); virtual void v7B(); virtual void v7C(); virtual void v7D();
    virtual void v7E(); virtual void v7F(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83();
    virtual void AddItem(int item, int count); /* +0x218 */
};

/* Script native: cNPC::AddItem(args[1], 1). Returns 0. */
extern "C" int Script_cNPC_AddItem_2(ScriptArg_00148E10* args)
{
    int part[1];
    cNPC_00148E10* obj;
    part[0] = args[1].i;
    obj = (cNPC_00148E10*)args[0].p;
    obj->AddItem(*(int*)part, 1);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00148E10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00148E10 */

/* merge_units: begin func_00148E50 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

typedef union ScriptArg_00148E50 { int i; float f; void* p; unsigned char b; signed char c; } ScriptArg_00148E50;

/* Virtual-call view of cNPC: only the slots used here are named (vtable offset in comments). */
struct cNPC_00148E50 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3A(); virtual void v3B();
    virtual void v3C(); virtual void v3D(); virtual void v3E(); virtual void v3F(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4A(); virtual void v4B(); virtual void v4C(); virtual void v4D();
    virtual void v4E(); virtual void v4F(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
    virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v5A(); virtual void v5B(); virtual void v5C(); virtual void v5D(); virtual void v5E(); virtual void v5F();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65();
    virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v6A(); virtual void v6B();
    virtual void v6C(); virtual void v6D(); virtual void v6E(); virtual void v6F(); virtual void v70(); virtual void v71();
    virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77();
    virtual void v78(); virtual void v79(); virtual void v7A(); virtual void v7B(); virtual void v7C(); virtual void v7D();
    virtual void v7E(); virtual void v7F(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83();
    virtual void AddItem(int item, int count); /* +0x218 */
};

/* Script native: cNPC::AddItem(args[1], args[2]); both go through stack temporaries. Returns 0. */
extern "C" int Script_cNPC_AddItem(ScriptArg_00148E50* args)
{
    int item[1];
    int count[1];
    cNPC_00148E50* obj;
    count[0] = args[2].i;
    item[0] = args[1].i;
    obj = (cNPC_00148E50*)args[0].p;
    obj->AddItem(*(int*)item, *(int*)count);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00148E50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00148E50 */

/* merge_units: begin func_00148E90 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Translation unit: npc.cc (cNPC script commands and vtable methods).
 */


/* Script: cNPC.ForceOnRadar(on). */
int Script_cNPC_ForceOnRadar(NpcScriptArgs* args) {
    args->npc->forceOnRadar = (0U < (unsigned int)args->arg1);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00148E90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00148E90 */

/* merge_units: begin func_00148EB0 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

typedef union ScriptArg_00148EB0 { int i; float f; void* p; } ScriptArg_00148EB0;

/* Virtual-call view of cNPC: only the slots used here are named (vtable offset in comments). */
struct cNPC_00148EB0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3A(); virtual void v3B();
    virtual void v3C(); virtual void v3D(); virtual void v3E(); virtual void v3F(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4A(); virtual void v4B(); virtual void v4C(); virtual void v4D();
    virtual void v4E(); virtual void v4F(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
    virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v5A(); virtual void v5B(); virtual void v5C(); virtual void v5D(); virtual void v5E(); virtual void v5F();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65();
    virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v6A(); virtual void v6B();
    virtual void v6C(); virtual void v6D(); virtual void v6E(); virtual void v6F(); virtual void v70(); virtual void v71();
    virtual void ActivateByRadiusOff(); /* +0x1D0 */
};

/* Script native: cNPC::ActivateByRadiusOff() on args[0]; returns 0. */
extern "C" int Script_cNPC_ActivateByRadiusOff(ScriptArg_00148EB0* args)
{
    cNPC_00148EB0* obj = (cNPC_00148EB0*)args[0].p;
    obj->ActivateByRadiusOff();
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00148EB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00148EB0 */

/* merge_units: begin func_00148EE0 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on


struct cNPC_00148EE0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3A(); virtual void v3B();
    virtual void v3C(); virtual void v3D(); virtual void v3E(); virtual void v3F(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4A(); virtual void v4B(); virtual void v4C(); virtual void v4D();
    virtual void v4E(); virtual void v4F(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
    virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v5A(); virtual void v5B(); virtual void v5C(); virtual void v5D(); virtual void v5E(); virtual void v5F();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65();
    virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v6A(); virtual void v6B();
    virtual void v6C(); virtual void v6D(); virtual void v6E(); virtual void v6F(); virtual void v70();
    virtual void ActivateByRadius(float value); /* +0x1CC */
};

/* Script native: cNPC::ActivateByRadius(args[1]) on args[0]; returns 0. */
extern "C" int Script_cNPC_ActivateByRadius_2(ScriptArg* args)
{
    int part[1];
    cNPC_00148EE0* obj;
    part[0] = args[1].i;
    obj = (cNPC_00148EE0*)args[0].p;
    obj->ActivateByRadius(*(float*)part);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00148EE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00148EE0 */

/* merge_units: begin func_00148F20 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

typedef union ScriptArg_00148F20 { int i; float f; void* p; unsigned char b; signed char c; } ScriptArg_00148F20;

/* Virtual-call view of cNPC: only the slots used here are named (vtable offset in comments). */
struct cNPC_00148F20 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3A(); virtual void v3B();
    virtual void v3C(); virtual void v3D(); virtual void v3E(); virtual void v3F(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4A(); virtual void v4B(); virtual void v4C(); virtual void v4D();
    virtual void v4E(); virtual void v4F(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
    virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v5A(); virtual void v5B(); virtual void v5C(); virtual void v5D(); virtual void v5E(); virtual void v5F();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65();
    virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v6A(); virtual void v6B();
    virtual void v6C(); virtual void v6D(); virtual void v6E(); virtual void v6F(); virtual void v70();
    virtual void ActivateByRadius(float radius); /* +0x1CC */
};

/* Script native: cNPC::ActivateByRadius(0.0f) on args[0]; returns 0. */
extern "C" int Script_cNPC_ActivateByRadius(ScriptArg_00148F20* args)
{
    cNPC_00148F20* obj = (cNPC_00148F20*)args[0].p;
    obj->ActivateByRadius(0.0f);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00148F20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00148F20 */

/* merge_units: begin func_00148F50 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on


struct cNPC_00148F50 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3A(); virtual void v3B();
    virtual void v3C(); virtual void v3D(); virtual void v3E(); virtual void v3F(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4A(); virtual void v4B(); virtual void v4C(); virtual void v4D();
    virtual void v4E(); virtual void v4F(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
    virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v5A(); virtual void v5B(); virtual void v5C(); virtual void v5D(); virtual void v5E(); virtual void v5F();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65();
    virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v6A(); virtual void v6B();
    virtual void v6C(); virtual void v6D(); virtual void v6E(); virtual void v6F(); virtual void v70(); virtual void v71();
    virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77();
    virtual void v78(); virtual void v79(); virtual void v7A(); virtual void v7B(); virtual void v7C(); virtual void v7D();
    virtual void v7E(); virtual void v7F(); virtual void v80(); virtual void v81(); virtual void v82();
    virtual void SetNotTargetable(int value); /* +0x214 */
};

/* Script native: cNPC::SetNotTargetable(args[1].i != 0) on args[0]; returns 0. */
extern "C" int Script_cNPC_SetNotTargetable(ScriptArg* args)
{
    cNPC_00148F50* obj = (cNPC_00148F50*)args[0].p;
    obj->SetNotTargetable(args[1].i != 0);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00148F50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00148F50 */

/* merge_units: begin func_00148F80 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

typedef union ScriptArg_00148F80 { int i; float f; void* p; unsigned char b; signed char c; } ScriptArg_00148F80;

/* Virtual-call view of cNPC: only the slots used here are named (vtable offset in comments). */
struct cNPC_00148F80 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3A(); virtual void v3B();
    virtual void v3C(); virtual void v3D(); virtual void v3E(); virtual void v3F(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4A(); virtual void v4B(); virtual void v4C(); virtual void v4D();
    virtual void v4E(); virtual void v4F(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
    virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v5A(); virtual void v5B(); virtual void v5C(); virtual void v5D(); virtual void v5E(); virtual void v5F();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65();
    virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v6A(); virtual void v6B();
    virtual void v6C(); virtual void v6D(); virtual void v6E(); virtual void v6F(); virtual void v70(); virtual void v71();
    virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77();
    virtual void v78(); virtual void v79(); virtual void v7A(); virtual void v7B(); virtual void v7C(); virtual void v7D();
    virtual void v7E(); virtual void v7F(); virtual void v80(); virtual void v81();
    virtual void SetNotGasable(bool on); /* +0x210 */
};

/* Script native: cNPC::SetNotGasable(args[1].i != 0) on args[0]; returns 0. */
extern "C" int Script_cNPC_SetNotGasable(ScriptArg_00148F80* args)
{
    cNPC_00148F80* obj = (cNPC_00148F80*)args[0].p;
    obj->SetNotGasable(args[1].i != 0);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00148F80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00148F80 */

/* merge_units: begin func_00148FB0 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on


struct cNPC_00148FB0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3A(); virtual void v3B();
    virtual void v3C(); virtual void v3D(); virtual void v3E(); virtual void v3F(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4A(); virtual void v4B(); virtual void v4C(); virtual void v4D();
    virtual void v4E(); virtual void v4F(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
    virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v5A(); virtual void v5B(); virtual void v5C(); virtual void v5D(); virtual void v5E(); virtual void v5F();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65();
    virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v6A(); virtual void v6B();
    virtual void v6C(); virtual void v6D(); virtual void v6E(); virtual void v6F(); virtual void v70(); virtual void v71();
    virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77();
    virtual void v78(); virtual void v79(); virtual void v7A(); virtual void v7B(); virtual void v7C(); virtual void v7D();
    virtual void v7E(); virtual void v7F(); virtual void v80();
    virtual void SetNotTaserable(int value); /* +0x20C */
};

/* Script native: cNPC::SetNotTaserable(args[1].i != 0) on args[0]; returns 0. */
extern "C" int Script_cNPC_SetNotTaserable(ScriptArg* args)
{
    cNPC_00148FB0* obj = (cNPC_00148FB0*)args[0].p;
    obj->SetNotTaserable(args[1].i != 0);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00148FB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00148FB0 */

/* merge_units: begin func_00148FE0 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

typedef union ScriptArg_00148FE0 { int i; float f; void* p; unsigned char b; signed char c; } ScriptArg_00148FE0;

/* Virtual-call view of cNPC: only the slots used here are named (vtable offset in comments). */
struct cNPC_00148FE0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3A(); virtual void v3B();
    virtual void v3C(); virtual void v3D(); virtual void v3E(); virtual void v3F(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4A(); virtual void v4B(); virtual void v4C(); virtual void v4D();
    virtual void v4E(); virtual void v4F(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
    virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v5A(); virtual void v5B(); virtual void v5C(); virtual void v5D(); virtual void v5E(); virtual void v5F();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65();
    virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v6A(); virtual void v6B();
    virtual void v6C(); virtual void v6D(); virtual void v6E(); virtual void v6F(); virtual void v70(); virtual void v71();
    virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77();
    virtual void v78(); virtual void v79(); virtual void v7A(); virtual void v7B(); virtual void v7C(); virtual void v7D();
    virtual void v7E(); virtual void v7F();
    virtual void SetUnconscious(); /* +0x208 */
};

/* Script native: cNPC::SetUnconscious() on args[0]; returns 0. */
extern "C" int Script_cNPC_SetUnconscious(ScriptArg_00148FE0* args)
{
    cNPC_00148FE0* obj = (cNPC_00148FE0*)args[0].p;
    obj->SetUnconscious();
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00148FE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00148FE0 */

/* merge_units: begin func_00149010 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

typedef union ScriptArg_00149010 { int i; float f; void* p; unsigned char b; signed char c; } ScriptArg_00149010;

/* Virtual-call view of cNPC: only the slots used here are named (vtable offset in comments). */
struct cNPC_00149010 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3A(); virtual void v3B();
    virtual void v3C(); virtual void v3D(); virtual void v3E(); virtual void v3F(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4A(); virtual void v4B(); virtual void v4C(); virtual void v4D();
    virtual void v4E(); virtual void v4F(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
    virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v5A(); virtual void v5B(); virtual void v5C(); virtual void v5D(); virtual void v5E(); virtual void v5F();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65();
    virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v6A(); virtual void v6B();
    virtual void v6C(); virtual void v6D(); virtual void v6E(); virtual void v6F(); virtual void v70(); virtual void v71();
    virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77();
    virtual void v78(); virtual void v79(); virtual void v7A(); virtual void v7B(); virtual void v7C(); virtual void v7D();
    virtual void v7E();
    virtual void SetFireInvulnerability(bool on); /* +0x204 */
};

/* Script native: cNPC::SetFireInvulnerability(args[1].i != 0) on args[0]; returns 0. */
extern "C" int Script_cNPC_SetFireInvulnerability(ScriptArg_00149010* args)
{
    cNPC_00149010* obj = (cNPC_00149010*)args[0].p;
    obj->SetFireInvulnerability(args[1].i != 0);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00149010(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00149010 */

/* merge_units: begin func_00149040 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on


struct cNPC_00149040 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3A(); virtual void v3B();
    virtual void v3C(); virtual void v3D(); virtual void v3E(); virtual void v3F(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4A(); virtual void v4B(); virtual void v4C(); virtual void v4D();
    virtual void v4E(); virtual void v4F(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
    virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v5A(); virtual void v5B(); virtual void v5C(); virtual void v5D(); virtual void v5E(); virtual void v5F();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65();
    virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v6A(); virtual void v6B();
    virtual void v6C(); virtual void v6D(); virtual void v6E(); virtual void v6F(); virtual void v70(); virtual void v71();
    virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77();
    virtual void v78(); virtual void v79(); virtual void v7A(); virtual void v7B(); virtual void v7C(); virtual void v7D();
    virtual void DontDropWeapons(); /* +0x200 */
};

/* Script native: cNPC::DontDropWeapons() on args[0]; returns 0. */
extern "C" int Script_cNPC_DontDropWeapons(ScriptArg* args)
{
    cNPC_00149040* obj = (cNPC_00149040*)args[0].p;
    obj->DontDropWeapons();
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00149040(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00149040 */

/* merge_units: begin func_00149070 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

typedef union ScriptArg_00149070 { int i; float f; void* p; } ScriptArg_00149070;

/* Virtual-call view of cNPC: only the slots used here are named (vtable offset in comments). */
struct cNPC_00149070 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3A(); virtual void v3B();
    virtual void v3C(); virtual void v3D(); virtual void v3E(); virtual void v3F(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4A(); virtual void v4B(); virtual void v4C(); virtual void v4D();
    virtual void v4E(); virtual void v4F(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
    virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v5A(); virtual void v5B(); virtual void v5C(); virtual void v5D(); virtual void v5E(); virtual void v5F();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65();
    virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v6A(); virtual void v6B();
    virtual void v6C(); virtual void v6D(); virtual void v6E(); virtual void v6F(); virtual void v70(); virtual void v71();
    virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77();
    virtual void v78(); virtual void v79();
    virtual void EquipGoggles(int on); /* +0x1F0 */
};

/* Script native: cNPC::EquipGoggles(args[1] != 0); returns 0. */
extern "C" int Script_cNPC_EquipGoggles(ScriptArg_00149070* args)
{
    cNPC_00149070* npc = (cNPC_00149070*)args[0].p;
    npc->EquipGoggles(args[1].i != 0);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00149070(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00149070 */

/* merge_units: begin func_001490A0 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

typedef union ScriptArg_001490A0 { int i; float f; void* p; unsigned char b; signed char c; } ScriptArg_001490A0;

/* Virtual-call view of cNPC: only the slots used here are named (vtable offset in comments). */
struct cNPC_001490A0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3A(); virtual void v3B();
    virtual void v3C(); virtual void v3D(); virtual void v3E(); virtual void v3F(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4A(); virtual void v4B(); virtual void v4C(); virtual void v4D();
    virtual void v4E(); virtual void v4F(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
    virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v5A(); virtual void v5B(); virtual void v5C(); virtual void v5D(); virtual void v5E(); virtual void v5F();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65();
    virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v6A(); virtual void v6B();
    virtual void v6C(); virtual void v6D(); virtual void v6E(); virtual void v6F(); virtual void v70(); virtual void v71();
    virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77();
    virtual void v78();
    virtual void RequestDeathAnimation(int value); /* +0x1EC */
};

/* Script native: cNPC::RequestDeathAnimation(args[1]); the argument goes through a stack temporary. Returns 0. */
extern "C" int Script_cNPC_RequestDeathAnimation(ScriptArg_001490A0* args)
{
    int part[1];
    cNPC_001490A0* obj;
    part[0] = args[1].i;
    obj = (cNPC_001490A0*)args[0].p;
    obj->RequestDeathAnimation(*(int*)part);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001490A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001490A0 */

/* merge_units: begin func_001490E0 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on


struct cNPC_001490E0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3A(); virtual void v3B();
    virtual void v3C(); virtual void v3D(); virtual void v3E(); virtual void v3F(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4A(); virtual void v4B(); virtual void v4C(); virtual void v4D();
    virtual void v4E(); virtual void v4F(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
    virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v5A(); virtual void v5B(); virtual void v5C(); virtual void v5D(); virtual void v5E(); virtual void v5F();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65();
    virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v6A(); virtual void v6B();
    virtual void v6C(); virtual void v6D(); virtual void v6E(); virtual void v6F(); virtual void v70(); virtual void v71();
    virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77();
    virtual void SetInvulnerable(int on, int flag); /* +0x1E8 */
};

/* Script native: cNPC::SetInvulnerable(args[1] != 0, 0); returns 0. */
extern "C" int Script_cNPC_SetInvulnerable(ScriptArg* args)
{
    cNPC_001490E0* npc = (cNPC_001490E0*)args[0].p;
    npc->SetInvulnerable(args[1].i != 0, 0);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001490E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001490E0 */

/* merge_units: begin func_00149120 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on


struct cNPC_00149120 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3A(); virtual void v3B();
    virtual void v3C(); virtual void v3D(); virtual void v3E(); virtual void v3F(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4A(); virtual void v4B(); virtual void v4C(); virtual void v4D();
    virtual void v4E(); virtual void v4F(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
    virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v5A(); virtual void v5B(); virtual void v5C(); virtual void v5D(); virtual void v5E(); virtual void v5F();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65();
    virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v6A(); virtual void v6B();
    virtual void v6C(); virtual void v6D(); virtual void v6E(); virtual void v6F(); virtual void v70(); virtual void v71();
    virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76();
    virtual float GetAimPercent(); /* +0x1E4 */
};

/* Script native: returns cNPC::GetAimPercent() of args[0] (float bits). */
extern "C" int Script_cNPC_GetAimPercent(ScriptArg* args)
{
    cNPC_00149120* npc = (cNPC_00149120*)args[0].p;
    volatile float percent = npc->GetAimPercent();
    return *(int*)&percent;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00149120(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00149120 */

/* merge_units: begin func_00149150 */
#pragma push /* merge_units */
/* vtable slot 0x77: GetAimPercent. */
float cNPC_GetAimPercent(cNPC* self) {
    return self->aimPercent;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00149150(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00149150 */

/* merge_units: begin func_00149160 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

typedef union ScriptArg_00149160 { int i; float f; void* p; unsigned char b; signed char c; } ScriptArg_00149160;

/* Virtual-call view of cNPC: only the slots used here are named (vtable offset in comments). */
struct cNPC_00149160 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3A(); virtual void v3B();
    virtual void v3C(); virtual void v3D(); virtual void v3E(); virtual void v3F(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4A(); virtual void v4B(); virtual void v4C(); virtual void v4D();
    virtual void v4E(); virtual void v4F(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
    virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v5A(); virtual void v5B(); virtual void v5C(); virtual void v5D(); virtual void v5E(); virtual void v5F();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65();
    virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v6A(); virtual void v6B();
    virtual void v6C(); virtual void v6D(); virtual void v6E(); virtual void v6F(); virtual void v70(); virtual void v71();
    virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75();
    virtual int GetDarkness(); /* +0x1E0 */
};

/* Script native: returns cNPC::GetDarkness() of args[0]. */
extern "C" int Script_cNPC_GetDarkness(ScriptArg_00149160* args)
{
    cNPC_00149160* obj = (cNPC_00149160*)args[0].p;
    volatile int result = obj->GetDarkness(); /* returned through a stack temporary */
    return result;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00149160(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00149160 */

/* merge_units: begin func_00149190 */
#pragma push /* merge_units */
/* vtable slot 0x76: GetDarkness (read from the owning actor). */
int cNPC_GetDarkness(cNPC* self) {
    return self->actor->darkness;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00149190(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00149190 */

/* merge_units: begin func_001491A0 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

typedef union ScriptArg_001491A0 { int i; float f; void* p; unsigned char b; signed char c; } ScriptArg_001491A0;

/* Virtual-call view of cNPC: only the slots used here are named (vtable offset in comments). */
struct cNPC_001491A0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3A(); virtual void v3B();
    virtual void v3C(); virtual void v3D(); virtual void v3E(); virtual void v3F(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4A(); virtual void v4B(); virtual void v4C(); virtual void v4D();
    virtual void v4E(); virtual void v4F(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
    virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v5A(); virtual void v5B(); virtual void v5C(); virtual void v5D(); virtual void v5E(); virtual void v5F();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65();
    virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v6A(); virtual void v6B();
    virtual void v6C(); virtual void v6D(); virtual void v6E(); virtual void v6F(); virtual void v70(); virtual void v71();
    virtual void v72(); virtual void v73(); virtual void v74();
    virtual void SetDarkness(int value); /* +0x1DC */
};

/* Script native: cNPC::SetDarkness(args[1]); the argument goes through a stack temporary. Returns 0. */
extern "C" int Script_cNPC_SetDarkness(ScriptArg_001491A0* args)
{
    int part[1];
    cNPC_001491A0* obj;
    part[0] = args[1].i;
    obj = (cNPC_001491A0*)args[0].p;
    obj->SetDarkness(*(int*)part);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001491A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001491A0 */

/* merge_units: begin func_001491E0 */
#pragma push /* merge_units */
/* vtable slot 0x75: SetDarkness (no-op for cNPC). */
void cNPC_SetDarkness(void) {
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001491E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001491E0 */

/* merge_units: begin func_001491F0 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on


struct cNPC_001491F0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3A(); virtual void v3B();
    virtual void v3C(); virtual void v3D(); virtual void v3E(); virtual void v3F(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4A(); virtual void v4B(); virtual void v4C(); virtual void v4D();
    virtual void v4E(); virtual void v4F(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
    virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v5A(); virtual void v5B(); virtual void v5C(); virtual void v5D(); virtual void v5E(); virtual void v5F();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65();
    virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v6A(); virtual void v6B();
    virtual void v6C(); virtual void v6D(); virtual void v6E(); virtual void v6F(); virtual void v70(); virtual void v71();
    virtual void v72(); virtual void v73();
    virtual void SetHasDisguise(int on, int flag); /* +0x1D8 */
};

/* Script native: cNPC::SetHasDisguise(args[1] != 0, 1); returns 0. */
extern "C" int Script_cNPC_SetHasDisguise(ScriptArg* args)
{
    cNPC_001491F0* npc = (cNPC_001491F0*)args[0].p;
    npc->SetHasDisguise(args[1].i != 0, 1);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001491F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001491F0 */

/* merge_units: begin func_00149230 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

typedef union ScriptArg_00149230 { int i; float f; void* p; unsigned char b; signed char c; } ScriptArg_00149230;

/* Virtual-call view of cNPC: only the slots used here are named (vtable offset in comments). */
struct cNPC_00149230 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3A(); virtual void v3B();
    virtual void v3C(); virtual void v3D(); virtual void v3E(); virtual void v3F(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4A(); virtual void v4B(); virtual void v4C(); virtual void v4D();
    virtual void v4E(); virtual void v4F(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
    virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v5A(); virtual void v5B(); virtual void v5C(); virtual void v5D(); virtual void v5E(); virtual void v5F();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65();
    virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v6A(); virtual void v6B();
    virtual void v6C(); virtual void v6D(); virtual void v6E(); virtual void v6F(); virtual void v70(); virtual void v71();
    virtual void v72();
    virtual void SetPickupable(bool on, int flag); /* +0x1D4 */
};

/* Script native: cNPC::SetPickupable(args[1].i != 0, 1) on args[0]; returns 0. */
extern "C" int Script_cNPC_SetPickupable(ScriptArg_00149230* args)
{
    cNPC_00149230* obj = (cNPC_00149230*)args[0].p;
    obj->SetPickupable(args[1].i != 0, 1);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00149230(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00149230 */

/* merge_units: begin func_00149270 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on


struct cNPC_00149270 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3A(); virtual void v3B();
    virtual void v3C(); virtual void v3D(); virtual void v3E(); virtual void v3F(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4A(); virtual void v4B(); virtual void v4C(); virtual void v4D();
    virtual void v4E(); virtual void v4F(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
    virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v5A(); virtual void v5B(); virtual void v5C(); virtual void v5D(); virtual void v5E(); virtual void v5F();
    virtual unsigned char InViewCone(void* target); /* +0x188 */
};

extern "C" void* cGOBJ_SOBJ_convert(void* object);

#define cGOBJ_SOBJ_convert(a0) (cGOBJ_SOBJ_convert((a0))) /* merge_units */

/* Script native: whether the object args[1] is inside the NPC view cone. */
extern "C" int Script_cNPC_InViewCone(ScriptArg* args)
{
    cNPC_00149270* npc = (cNPC_00149270*)args[0].p;
    return npc->InViewCone(cGOBJ_SOBJ_convert(args[1].p));
}
#undef cGOBJ_SOBJ_convert /* merge_units */
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00149270(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00149270 */

/* merge_units: begin func_001492B0 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

typedef union ScriptArg_001492B0 { int i; float f; void* p; } ScriptArg_001492B0;

/* Virtual-call view of cNPC: only the slots used here are named (vtable offset in comments). */
struct cNPC_001492B0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3A(); virtual void v3B();
    virtual void v3C(); virtual void v3D(); virtual void v3E(); virtual void v3F(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4A(); virtual void v4B(); virtual void v4C(); virtual void v4D();
    virtual void v4E(); virtual void v4F(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
    virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v5A(); virtual void v5B(); virtual void v5C(); virtual void v5D(); virtual void v5E();
    virtual void SetViewConeAngle(float value); /* +0x184 */
};

/* Script native: cNPC::SetViewConeAngle(args[1]); the argument goes through a stack temporary. Returns 0. */
extern "C" int Script_cNPC_SetViewConeAngle(ScriptArg_001492B0* args)
{
    int part[1];
    cNPC_001492B0* obj;
    part[0] = args[1].i;
    obj = (cNPC_001492B0*)args[0].p;
    obj->SetViewConeAngle(*(float*)part);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001492B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001492B0 */

/* merge_units: begin func_001492F0 */
#pragma push /* merge_units */
/* vtable slot 0x5F: SetViewConeAngle(degrees); stores the half angle in radians. */
void cNPC_SetViewConeAngle(cNPC* self, float degrees) {
    NpcAi* ai;

    ai = self->ai;
    ai->viewConeHalfAngle = (0.01745329238474369f * (0.5f * degrees));
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001492F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001492F0 */

/* merge_units: begin func_00149320 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on


struct cNPC_00149320 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3A(); virtual void v3B();
    virtual void v3C(); virtual void v3D(); virtual void v3E(); virtual void v3F(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4A(); virtual void v4B(); virtual void v4C(); virtual void v4D();
    virtual void v4E(); virtual void v4F(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
    virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v5A(); virtual void v5B(); virtual void v5C(); virtual void v5D();
    virtual void SetViewConeRadius(float value); /* +0x180 */
};

/* Script native: cNPC::SetViewConeRadius(args[1]) on args[0]; returns 0. */
extern "C" int Script_cNPC_SetViewConeRadius(ScriptArg* args)
{
    int part[1];
    cNPC_00149320* obj;
    part[0] = args[1].i;
    obj = (cNPC_00149320*)args[0].p;
    obj->SetViewConeRadius(*(float*)part);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00149320(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00149320 */

/* merge_units: begin func_00149360 */
#pragma push /* merge_units */
/* vtable slot 0x5E: SetViewConeRadius. */
void cNPC_SetViewConeRadius(cNPC* self, float radius) {
    self->ai->viewConeRadius = radius;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00149360(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00149360 */

/* merge_units: begin func_00149370 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

typedef union ScriptArg_00149370 { int i; float f; void* p; unsigned char b; signed char c; } ScriptArg_00149370;

/* Virtual-call view of cNPC: only the slots used here are named (vtable offset in comments). */
struct cNPC_00149370 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3A(); virtual void v3B();
    virtual void v3C(); virtual void v3D(); virtual void v3E(); virtual void v3F(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4A(); virtual void v4B(); virtual void v4C(); virtual void v4D();
    virtual void v4E(); virtual void v4F(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
    virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v5A(); virtual void v5B(); virtual void v5C();
    virtual void SetOnFire(float value); /* +0x17C */
};

/* Script native: cNPC::SetOnFire((float)args[1]); the argument goes through a stack temporary. Returns 0. */
extern "C" int Script_cNPC_SetOnFire_2(ScriptArg_00149370* args)
{
    int part[1];
    cNPC_00149370* obj;
    part[0] = args[1].i;
    obj = (cNPC_00149370*)args[0].p;
    obj->SetOnFire(*(float*)part);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00149370(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00149370 */

/* merge_units: begin func_001493B0 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on


struct cNPC_001493B0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3A(); virtual void v3B();
    virtual void v3C(); virtual void v3D(); virtual void v3E(); virtual void v3F(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4A(); virtual void v4B(); virtual void v4C(); virtual void v4D();
    virtual void v4E(); virtual void v4F(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
    virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v5A(); virtual void v5B(); virtual void v5C();
    virtual void SetOnFire(float duration); /* +0x17C */
};

/* Script native: sets the NPC on fire indefinitely (-1); returns 0. */
extern "C" int Script_cNPC_SetOnFire(ScriptArg* args)
{
    cNPC_001493B0* npc = (cNPC_001493B0*)args[0].p;
    npc->SetOnFire(-1.0f);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001493B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001493B0 */

/* merge_units: begin func_001493F0 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on


struct cNPC_001493F0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void* GetClosestPlayer(); /* +0xF0 */
};

extern "C" int cGOBJ_SOBJ_toInt(void* object);

/* Script native: script id of the closest player to the NPC. */
extern "C" int Script_cNPC_GetClosestPlayer(ScriptArg* args)
{
    cNPC_001493F0* npc = (cNPC_001493F0*)args[0].p;
    return cGOBJ_SOBJ_toInt(npc->GetClosestPlayer());
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001493F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001493F0 */

/* merge_units: begin func_00149420 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

typedef union ScriptArg_00149420 { int i; float f; void* p; unsigned char b; signed char c; } ScriptArg_00149420;

/* Virtual-call view of cNPC: only the slots used here are named (vtable offset in comments). */
struct cNPC_00149420 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38();
    virtual void AddAwarenessOfPlayers(); /* +0xEC */
};

/* Script native: cNPC::AddAwarenessOfPlayers() on args[0]; returns 0. */
extern "C" int Script_cNPC_AddAwarenessOfPlayers(ScriptArg_00149420* args)
{
    cNPC_00149420* obj = (cNPC_00149420*)args[0].p;
    obj->AddAwarenessOfPlayers();
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00149420(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00149420 */

/* merge_units: begin func_00149450 */
#pragma push /* merge_units */
extern void cNPC_SetMaxActiveNpcCount(int count);

/* Script: cNPC.SetMaxActiveNpcCount(count). */
int Script_cNPC_SetMaxActiveNpcCount(NpcScriptArgs* args) {
    int count[1]; /* staged through the stack like the other argument readers */

    *(int*)(char*)count = args->arg1;
    cNPC_SetMaxActiveNpcCount(*(int*)(char*)count);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00149450(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00149450 */

/* merge_units: begin func_00149480 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

typedef union ScriptArg_00149480 { int i; float f; void* p; unsigned char b; signed char c; } ScriptArg_00149480;

/* Virtual-call view of cNPC: only the slots used here are named (vtable offset in comments). */
struct cNPC_00149480 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3A(); virtual void v3B();
    virtual void v3C(); virtual void v3D(); virtual void v3E(); virtual void v3F(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4A(); virtual void v4B(); virtual void v4C(); virtual void v4D();
    virtual void v4E(); virtual void v4F(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
    virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v5A(); virtual void v5B(); virtual void v5C(); virtual void v5D(); virtual void v5E(); virtual void v5F();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65();
    virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v6A(); virtual void v6B();
    virtual void v6C(); virtual void v6D(); virtual void v6E(); virtual void v6F(); virtual void v70(); virtual void v71();
    virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77();
    virtual void v78(); virtual void v79(); virtual void v7A(); virtual void v7B(); virtual void v7C();
    virtual void RemoveGroupFromPathRegion(void* target); /* +0x1FC */
};

extern "C" void* cNode_SOBJ_convert(void* handle);

/* Script native: cNPC::RemoveGroupFromPathRegion(cNode_SOBJ_convert(args[1])); returns 0. */
extern "C" int Script_cNPC_RemoveGroupFromPathRegion(ScriptArg_00149480* args)
{
    cNPC_00149480* npc = (cNPC_00149480*)args[0].p;
    npc->RemoveGroupFromPathRegion(cNode_SOBJ_convert(args[1].p));
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00149480(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00149480 */

/* merge_units: begin func_001494C0 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on


struct cNPC_001494C0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3A(); virtual void v3B();
    virtual void v3C(); virtual void v3D(); virtual void v3E(); virtual void v3F(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4A(); virtual void v4B(); virtual void v4C(); virtual void v4D();
    virtual void v4E(); virtual void v4F(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
    virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v5A(); virtual void v5B(); virtual void v5C(); virtual void v5D(); virtual void v5E(); virtual void v5F();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65();
    virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v6A(); virtual void v6B();
    virtual void v6C(); virtual void v6D(); virtual void v6E(); virtual void v6F(); virtual void v70(); virtual void v71();
    virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77();
    virtual void v78(); virtual void v79(); virtual void v7A(); virtual void v7B();
    virtual void AddGroupToPathRegion(void* group); /* +0x1F8 */
};

extern "C" void* cNode_SOBJ_convert(void* id);
#define cNode_SOBJ_convert(a0) (cNode_SOBJ_convert((a0))) /* merge_units */



/* Script native: adds node group args[1] to the NPC path region. */
extern "C" int Script_cNPC_AddGroupToPathRegion(ScriptArg* args)
{
    cNPC_001494C0* npc = (cNPC_001494C0*)args[0].p;
    npc->AddGroupToPathRegion(cNode_SOBJ_convert(args[1].p));
    return 0;
}
#undef cNode_SOBJ_convert /* merge_units */
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001494C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001494C0 */

/* merge_units: begin func_00149500 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

typedef union ScriptArg_00149500 { int i; float f; void* p; unsigned char b; signed char c; } ScriptArg_00149500;

/* Virtual-call view of cNPC: only the slots used here are named (vtable offset in comments). */
struct cNPC_00149500 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3A(); virtual void v3B();
    virtual void v3C(); virtual void v3D(); virtual void v3E(); virtual void v3F(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4A(); virtual void v4B(); virtual void v4C(); virtual void v4D();
    virtual void v4E(); virtual void v4F(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
    virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v5A(); virtual void v5B(); virtual void v5C(); virtual void v5D(); virtual void v5E(); virtual void v5F();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65();
    virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v6A(); virtual void v6B();
    virtual void v6C(); virtual void v6D(); virtual void v6E(); virtual void v6F(); virtual void v70(); virtual void v71();
    virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77();
    virtual void v78(); virtual void v79(); virtual void v7A();
    virtual void RestrictMovementToNodeGroup(void* target); /* +0x1F4 */
};

/* Script native: cNPC::RestrictMovementToNodeGroup(cNode_SOBJ_convert(args[1])); returns 0. */
extern "C" int Script_cNPC_RestrictMovementToNodeGroup(ScriptArg_00149500* args)
{
    cNPC_00149500* npc = (cNPC_00149500*)args[0].p;
    npc->RestrictMovementToNodeGroup(cNode_SOBJ_convert(args[1].p));
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00149500(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00149500 */

/* merge_units: begin func_00149540 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

typedef union ScriptArg_00149540 { int i; float f; void* p; } ScriptArg_00149540;

/* Virtual-call view of cNPC: only the slots used here are named (vtable offset in comments). */
struct cNPC_00149540 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3A(); virtual void v3B();
    virtual void v3C(); virtual void v3D(); virtual void v3E(); virtual void v3F(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4A(); virtual void v4B(); virtual void v4C(); virtual void v4D();
    virtual void v4E(); virtual void v4F(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
    virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v5A(); virtual void v5B();
    virtual void CheckHotbox(void* hotbox); /* +0x178 */
};

extern "C" void* cHotbox_SOBJ_convert(void* object);

/* Script native: cNPC::CheckHotbox(hotbox of args[1]); returns 0. */
extern "C" int Script_cNPC_CheckHotbox(ScriptArg_00149540* args)
{
    cNPC_00149540* npc = (cNPC_00149540*)args[0].p;
    npc->CheckHotbox(cHotbox_SOBJ_convert(args[1].p));
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00149540(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00149540 */

/* merge_units: begin func_00149580 */
#pragma push /* merge_units */
typedef struct cNPC_5C {
    char pad000[0x141];
    unsigned char flag0 : 1; /* 0x141 */
    unsigned char flag1 : 1;
    unsigned char flag2 : 1;
    unsigned char flag3 : 1;
    unsigned char flag4 : 4;
    char pad142[0x72];
    int unk1B4;              /* 0x1B4 */
} cNPC_5C;

/* cNPC virtual slot 0x5C: stores the value at +0x1B4 and clears flag bit 3. */
void cNPC_CheckHotbox(cNPC_5C* self, int value) {
    self->unk1B4 = value;
    self->flag3 = 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00149580(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00149580 */

/* merge_units: begin func_001495B0 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

typedef union ScriptArg_001495B0 { int i; float f; void* p; unsigned char b; signed char c; } ScriptArg_001495B0;

/* Virtual-call view of cNPC: only the slots used here are named (vtable offset in comments). */
struct cNPC_001495B0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3A(); virtual void v3B();
    virtual void v3C(); virtual void v3D(); virtual void v3E(); virtual void v3F(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4A(); virtual void v4B(); virtual void v4C(); virtual void v4D();
    virtual void v4E(); virtual void v4F(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
    virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v5A();
    virtual void SetHitPoints(int value); /* +0x174 */
};

/* Script native: cNPC::SetHitPoints(args[1]); the argument goes through a stack temporary. Returns 0. */
extern "C" int Script_cNPC_SetHitPoints(ScriptArg_001495B0* args)
{
    int part[1];
    cNPC_001495B0* obj;
    part[0] = args[1].i;
    obj = (cNPC_001495B0*)args[0].p;
    obj->SetHitPoints(*(int*)part);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001495B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001495B0 */

/* merge_units: begin func_001495F0 */
#pragma push /* merge_units */
typedef struct D2_Actor5B { char pad[0x40]; float health; } D2_Actor5B;
typedef struct D2_NPC5B { char pad[0x30]; D2_Actor5B* actor; } D2_NPC5B;
extern void cGOBJ_SetHitpoints(D2_Actor5B* a, int v, int sync);
void cNPC_SetHitPoints(D2_NPC5B* self, int v) {
    D2_Actor5B* a = self->actor;
    if ((int)a->health > 0) {
        cGOBJ_SetHitpoints(a, v, 0);
    }
}
static inline void merge_flush_func_001495F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001495F0 */

/* merge_units: begin func_00149630 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on


/* Virtual-call view of cNPC: only the slots used here are named (vtable offset in comments). */
struct cNPC_00149630 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3A(); virtual void v3B();
    virtual void v3C(); virtual void v3D(); virtual void v3E(); virtual void v3F(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4A(); virtual void v4B(); virtual void v4C(); virtual void v4D();
    virtual void v4E(); virtual void v4F(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
    virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual int GetHitPoints(); /* +0x170 */
};

/* Script native: returns cNPC::GetHitPoints() of args[0]. */
extern "C" int Script_cNPC_GetHitPoints(ScriptArg* args)
{
    cNPC_00149630* obj = (cNPC_00149630*)args[0].p;
    volatile int result = obj->GetHitPoints(); /* returned through a stack temporary */
    return result;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00149630(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00149630 */

/* merge_units: begin func_00149660 */
#pragma push /* merge_units */
typedef struct NpcState { char pad[0x40]; float f40; } NpcState;
typedef struct NpcObj { char pad[0x30]; NpcState* state; } NpcObj;

/* Returns the NPC state float at +0x40 truncated to int. */
int cNPC_GetHitPoints(NpcObj* self)
{
    return (int)self->state->f40;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00149660(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00149660 */

/* merge_units: begin func_00149680 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

typedef union ScriptArg_00149680 { int i; float f; void* p; unsigned char b; } ScriptArg_00149680;

struct cNPC_00149680 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3A(); virtual void v3B();
    virtual void v3C(); virtual void v3D(); virtual void v3E(); virtual void v3F(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4A(); virtual void v4B(); virtual void v4C(); virtual void v4D();
    virtual void v4E(); virtual void v4F(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
    virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v5A(); virtual void v5B(); virtual void v5C(); virtual void v5D(); virtual void v5E(); virtual void v5F();
    virtual void v60(); virtual void v61(); virtual void v62();
    virtual void* GetDestinationNode(); /* +0x194 */
};

extern "C" int cNode_SOBJ_toInt(void* node);

/* Script native: id of the NPC destination node. */
extern "C" int Script_cNPC_GetDestinationNode(ScriptArg_00149680* args)
{
    cNPC_00149680* npc = (cNPC_00149680*)args[0].p;
    return cNode_SOBJ_toInt(npc->GetDestinationNode());
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00149680(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00149680 */

/* merge_units: begin func_001496B0 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on


/* Virtual-call view of cNPC: only the slots used here are named (vtable offset in comments). */
struct cNPC_001496B0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3A(); virtual void v3B();
    virtual void v3C(); virtual void v3D(); virtual void v3E(); virtual void v3F(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4A(); virtual void v4B(); virtual void v4C(); virtual void v4D();
    virtual void v4E(); virtual void v4F(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
    virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v5A(); virtual void v5B(); virtual void v5C(); virtual void v5D(); virtual void v5E(); virtual void v5F();
    virtual void v60(); virtual void v61();
    virtual void* GetNextNode(); /* +0x190 */
};

/* Script native: returns the id (cNode_SOBJ_toInt) of the NPC's next path node. */
extern "C" int Script_cNPC_GetNextNode(ScriptArg* args)
{
    cNPC_001496B0* npc = (cNPC_001496B0*)args[0].p;
    return cNode_SOBJ_toInt(npc->GetNextNode());
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001496B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001496B0 */

/* merge_units: begin func_001496E0 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

typedef union ScriptArg_001496E0 { int i; float f; void* p; unsigned char b; } ScriptArg_001496E0;

struct cNPC_001496E0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3A(); virtual void v3B();
    virtual void v3C(); virtual void v3D(); virtual void v3E(); virtual void v3F(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4A(); virtual void v4B(); virtual void v4C(); virtual void v4D();
    virtual void v4E(); virtual void v4F(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
    virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v5A(); virtual void v5B(); virtual void v5C(); virtual void v5D(); virtual void v5E(); virtual void v5F();
    virtual void v60();
    virtual void* GetCurrentNode(); /* +0x18C */
};

/* Script native: id of the NPC current node. */
extern "C" int Script_cNPC_GetCurrentNode(ScriptArg_001496E0* args)
{
    cNPC_001496E0* npc = (cNPC_001496E0*)args[0].p;
    return cNode_SOBJ_toInt(npc->GetCurrentNode());
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001496E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001496E0 */

/* merge_units: begin func_00149710 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

typedef union ScriptArg_00149710 { int i; float f; void* p; unsigned char b; } ScriptArg_00149710;

struct cNPC_00149710 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3A(); virtual void v3B();
    virtual void v3C(); virtual void v3D(); virtual void v3E(); virtual void v3F(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4A(); virtual void v4B(); virtual void v4C(); virtual void v4D();
    virtual void v4E(); virtual void v4F(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
    virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v5A(); virtual void v5B(); virtual void v5C(); virtual void v5D(); virtual void v5E(); virtual void v5F();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65();
    virtual void SetGrenadeThrowAngle(float value); /* +0x1A0 */
};

/* Script native: cNPC::SetGrenadeThrowAngle(args[1]) on args[0]; returns 0. */
extern "C" int Script_cNPC_SetGrenadeThrowAngle(ScriptArg_00149710* args)
{
    int part[1];
    cNPC_00149710* obj;
    part[0] = args[1].i;
    obj = (cNPC_00149710*)args[0].p;
    obj->SetGrenadeThrowAngle(*(float*)part);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00149710(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00149710 */

/* merge_units: begin func_00149750 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Translation unit: npc.cc (cNPC script commands and vtable methods).
 */


/* vtable slot 0x66: SetGrenadeThrowAngle. */
void cNPC_SetGrenadeThrowAngle(cNPC* self, float angle) {
    self->grenadeThrowAngle = angle;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00149750(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00149750 */

/* merge_units: begin func_00149760 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

typedef union ScriptArg_00149760 { int i; float f; void* p; } ScriptArg_00149760;

/* Virtual-call view of cNPC: only the slots used here are named (vtable offset in comments). */
struct cNPC_00149760 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3A(); virtual void v3B();
    virtual void v3C(); virtual void v3D(); virtual void v3E(); virtual void v3F(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4A(); virtual void v4B(); virtual void v4C(); virtual void v4D();
    virtual void v4E(); virtual void v4F(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
    virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v5A(); virtual void v5B(); virtual void v5C(); virtual void v5D(); virtual void v5E(); virtual void v5F();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64();
    virtual void SetGrenadeTarget(void* target, float time, int flag); /* +0x19C */
};

/* Script native: cNPC::SetGrenadeTarget(target of args[1], args[2] as float, args[3] != 0); returns 0. */
extern "C" int Script_cNPC_SetGrenadeTarget_3(ScriptArg_00149760* args)
{
    int flag = args[3].i != 0;
    cNPC_00149760* npc;
    int part[1];
    part[0] = args[2].i;
    npc = (cNPC_00149760*)args[0].p;
    npc->SetGrenadeTarget(cGOBJ_SOBJ_convert(args[1].p), *(float*)part, flag);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00149760(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00149760 */

/* merge_units: begin func_001497C0 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

typedef union ScriptArg_001497C0 { int i; float f; void* p; unsigned char b; } ScriptArg_001497C0;

struct cNPC_001497C0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3A(); virtual void v3B();
    virtual void v3C(); virtual void v3D(); virtual void v3E(); virtual void v3F(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4A(); virtual void v4B(); virtual void v4C(); virtual void v4D();
    virtual void v4E(); virtual void v4F(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
    virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v5A(); virtual void v5B(); virtual void v5C(); virtual void v5D(); virtual void v5E(); virtual void v5F();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64();
    virtual void SetGrenadeTarget(void* target, float time, int flag); /* +0x19C */
};

/* Script native: cNPC::SetGrenadeTarget(object args[1], args[2], 0); returns 0. */
extern "C" int Script_cNPC_SetGrenadeTarget_2(ScriptArg_001497C0* args)
{
    cNPC_001497C0* npc;
    int part[1];
    part[0] = args[2].i;
    npc = (cNPC_001497C0*)args[0].p;
    npc->SetGrenadeTarget(cGOBJ_SOBJ_convert(args[1].p), *(float*)part, 0);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001497C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001497C0 */

/* merge_units: begin func_00149810 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on


/* Virtual-call view of cNPC: only the slots used here are named (vtable offset in comments). */
struct cNPC_00149810 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3A(); virtual void v3B();
    virtual void v3C(); virtual void v3D(); virtual void v3E(); virtual void v3F(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4A(); virtual void v4B(); virtual void v4C(); virtual void v4D();
    virtual void v4E(); virtual void v4F(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
    virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v5A(); virtual void v5B(); virtual void v5C(); virtual void v5D(); virtual void v5E(); virtual void v5F();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64();
    virtual void SetGrenadeTarget(void* target, float speed, int flag); /* +0x19C */
};


/* Script native: cNPC::SetGrenadeTarget(object of args[1], 4.0f, 0); returns 0. */
extern "C" int Script_cNPC_SetGrenadeTarget(ScriptArg* args)
{
    cNPC_00149810* npc = (cNPC_00149810*)args[0].p;
    npc->SetGrenadeTarget(cGOBJ_SOBJ_convert(args[1].p), 4.0f, 0);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00149810(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00149810 */

/* merge_units: begin func_00149860 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on


/* Virtual-call view of cNPC: only the slots used here are named (vtable offset in comments). */
struct cNPC_00149860 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3A(); virtual void v3B();
    virtual void v3C(); virtual void v3D(); virtual void v3E(); virtual void v3F(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4A(); virtual void v4B(); virtual void v4C(); virtual void v4D();
    virtual void v4E(); virtual void v4F(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
    virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v5A(); virtual void v5B(); virtual void v5C(); virtual void v5D(); virtual void v5E(); virtual void v5F();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65();
    virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v6A(); virtual void v6B();
    virtual void v6C(); virtual void v6D(); virtual void v6E(); virtual void v6F();
    virtual void SetWeaponPreferenceDistance(float value); /* +0x1C8 */
};

/* Script native: cNPC::SetWeaponPreferenceDistance((float)args[1]); the argument goes through a stack temporary. Returns 0. */
extern "C" int Script_cNPC_SetWeaponPreferenceDistance(ScriptArg* args)
{
    int part[1];
    cNPC_00149860* obj;
    part[0] = args[1].i;
    obj = (cNPC_00149860*)args[0].p;
    obj->SetWeaponPreferenceDistance(*(float*)part);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00149860(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00149860 */

/* merge_units: begin func_001498A0 */
#pragma push /* merge_units */
/* vtable slot 0x70: SetWeaponPreferenceDistance. */
void cNPC_SetWeaponPreferenceDistance(cNPC* self, float distance) {
    self->weaponPreferenceDistance = distance;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001498A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001498A0 */

/* merge_units: begin func_001498B0 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

typedef union ScriptArg_001498B0 { int i; float f; void* p; unsigned char b; } ScriptArg_001498B0;

/* Virtual-call view of cNPC: only the slots used here are named (vtable offset in comments). */
struct cNPC_001498B0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3A(); virtual void v3B();
    virtual void v3C(); virtual void v3D(); virtual void v3E(); virtual void v3F(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4A(); virtual void v4B(); virtual void v4C(); virtual void v4D();
    virtual void v4E(); virtual void v4F(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
    virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v5A(); virtual void v5B(); virtual void v5C(); virtual void v5D(); virtual void v5E(); virtual void v5F();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65();
    virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v6A(); virtual void v6B();
    virtual void v6C(); virtual void v6D(); virtual void v6E();
    virtual void SetWeaponPreference(int weapon, unsigned char flag); /* +0x1C4 */
};

/* Script native: cNPC::SetWeaponPreference(args[1], (byte)args[2]); returns 0. */
extern "C" int Script_cNPC_SetWeaponPreference(ScriptArg_001498B0* args)
{
    int part[1];
    cNPC_001498B0* npc;
    unsigned char flag = args[2].b;
    part[0] = args[1].i;
    npc = (cNPC_001498B0*)args[0].p;
    npc->SetWeaponPreference(*(int*)part, flag);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001498B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001498B0 */

/* merge_units: begin func_001498F0 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

typedef union ScriptArg_001498F0 { int i; float f; void* p; unsigned char b; } ScriptArg_001498F0;

struct cNPC_001498F0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3A(); virtual void v3B();
    virtual void v3C(); virtual void v3D(); virtual void v3E(); virtual void v3F(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4A(); virtual void v4B(); virtual void v4C(); virtual void v4D();
    virtual void v4E(); virtual void v4F(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
    virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v5A(); virtual void v5B(); virtual void v5C(); virtual void v5D(); virtual void v5E(); virtual void v5F();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65();
    virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v6A(); virtual void v6B();
    virtual void v6C(); virtual void v6D();
    virtual int GetWeapon(unsigned char slot); /* +0x1C0 */
};

/* Script native: returns cNPC::GetWeapon(args[1]). */
extern "C" int Script_cNPC_GetWeapon(ScriptArg_001498F0* args)
{
    cNPC_001498F0* npc = (cNPC_001498F0*)args[0].p;
    volatile int weapon = npc->GetWeapon(args[1].b);
    return weapon;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001498F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001498F0 */

/* merge_units: begin func_00149930 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

typedef union ScriptArg_00149930 { int i; float f; void* p; } ScriptArg_00149930;

/* Virtual-call view of cNPC: only the slots used here are named (vtable offset in comments). */
struct cNPC_00149930 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3A(); virtual void v3B();
    virtual void v3C(); virtual void v3D(); virtual void v3E(); virtual void v3F(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4A(); virtual void v4B(); virtual void v4C(); virtual void v4D();
    virtual void v4E(); virtual void v4F(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
    virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v5A(); virtual void v5B(); virtual void v5C(); virtual void v5D(); virtual void v5E(); virtual void v5F();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65();
    virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v6A(); virtual void v6B();
    virtual void v6C();
    virtual void RemoveWeapon(int value); /* +0x1BC */
};

/* Script native: cNPC::RemoveWeapon(args[1]); the argument goes through a stack temporary. Returns 0. */
extern "C" int Script_cNPC_RemoveWeapon(ScriptArg_00149930* args)
{
    int part[1];
    cNPC_00149930* obj;
    part[0] = args[1].i;
    obj = (cNPC_00149930*)args[0].p;
    obj->RemoveWeapon(*(int*)part);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00149930(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00149930 */

/* merge_units: begin func_00149970 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on


/* Virtual-call view of cNPC: only the slots used here are named (vtable offset in comments). */
struct cNPC_00149970 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3A(); virtual void v3B();
    virtual void v3C(); virtual void v3D(); virtual void v3E(); virtual void v3F(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4A(); virtual void v4B(); virtual void v4C(); virtual void v4D();
    virtual void v4E(); virtual void v4F(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
    virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v5A(); virtual void v5B(); virtual void v5C(); virtual void v5D(); virtual void v5E(); virtual void v5F();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65();
    virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v6A(); virtual void v6B();
    virtual void AddWeapon(int value); /* +0x1B8 */
};

/* Script native: cNPC::AddWeapon(args[1]); the argument goes through a stack temporary. Returns 0. */
extern "C" int Script_cNPC_AddWeapon(ScriptArg* args)
{
    int part[1];
    cNPC_00149970* obj;
    part[0] = args[1].i;
    obj = (cNPC_00149970*)args[0].p;
    obj->AddWeapon(*(int*)part);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00149970(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00149970 */

/* merge_units: begin func_001499B0 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

typedef union ScriptArg_001499B0 { int i; float f; void* p; unsigned char b; } ScriptArg_001499B0;

struct cNPC_001499B0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3A(); virtual void v3B();
    virtual void v3C(); virtual void v3D(); virtual void v3E(); virtual void v3F(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4A(); virtual void v4B(); virtual void v4C(); virtual void v4D();
    virtual void v4E(); virtual void v4F(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
    virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v5A(); virtual void v5B(); virtual void v5C(); virtual void v5D(); virtual void v5E(); virtual void v5F();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65();
    virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v6A();
    virtual void DropWeapon(); /* +0x1B4 */
};

/* Script native: cNPC::DropWeapon() on args[0]; returns 0. */
extern "C" int Script_cNPC_DropWeapon(ScriptArg_001499B0* args)
{
    cNPC_001499B0* obj = (cNPC_001499B0*)args[0].p;
    obj->DropWeapon();
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001499B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001499B0 */

/* merge_units: begin func_001499E0 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on


/* Virtual-call view of cNPC: only the slots used here are named (vtable offset in comments). */
struct cNPC_001499E0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3A(); virtual void v3B();
    virtual void v3C(); virtual void v3D(); virtual void v3E(); virtual void v3F(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4A(); virtual void v4B(); virtual void v4C(); virtual void v4D();
    virtual void v4E(); virtual void v4F(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
    virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v5A(); virtual void v5B(); virtual void v5C(); virtual void v5D(); virtual void v5E(); virtual void v5F();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65();
    virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69();
    virtual void ChangeWeapon(); /* +0x1B0 */
};

/* Script native: cNPC::ChangeWeapon() on args[0]; returns 0. */
extern "C" int Script_cNPC_ChangeWeapon(ScriptArg* args)
{
    cNPC_001499E0* obj = (cNPC_001499E0*)args[0].p;
    obj->ChangeWeapon();
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001499E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001499E0 */

/* merge_units: begin func_00149A10 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

typedef union ScriptArg_00149A10 { int i; float f; void* p; unsigned char b; } ScriptArg_00149A10;

struct cNPC_00149A10 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3A(); virtual void v3B();
    virtual void v3C(); virtual void v3D(); virtual void v3E(); virtual void v3F(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4A(); virtual void v4B(); virtual void v4C(); virtual void v4D();
    virtual void v4E(); virtual void v4F(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
    virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v5A(); virtual void v5B(); virtual void v5C(); virtual void v5D(); virtual void v5E(); virtual void v5F();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65();
    virtual void v66(); virtual void v67(); virtual void v68();
    virtual void DrawWeapon(int value); /* +0x1AC */
};

/* Script native: cNPC::DrawWeapon(args[1]) on args[0]; returns 0. */
extern "C" int Script_cNPC_DrawWeapon_2(ScriptArg_00149A10* args)
{
    int part[1];
    cNPC_00149A10* obj;
    part[0] = args[1].i;
    obj = (cNPC_00149A10*)args[0].p;
    obj->DrawWeapon(*(int*)part);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00149A10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00149A10 */

/* merge_units: begin func_00149A50 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

typedef union ScriptArg_00149A50 { int i; float f; void* p; unsigned char b; } ScriptArg_00149A50;

struct cNPC_00149A50 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3A(); virtual void v3B();
    virtual void v3C(); virtual void v3D(); virtual void v3E(); virtual void v3F(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4A(); virtual void v4B(); virtual void v4C(); virtual void v4D();
    virtual void v4E(); virtual void v4F(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
    virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v5A(); virtual void v5B(); virtual void v5C(); virtual void v5D(); virtual void v5E(); virtual void v5F();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65();
    virtual void v66(); virtual void v67(); virtual void v68();
    virtual void DrawWeapon(int value); /* +0x1AC */
};

/* Script native: cNPC::DrawWeapon(-1) on args[0]; returns 0. */
extern "C" int Script_cNPC_DrawWeapon(ScriptArg_00149A50* args)
{
    cNPC_00149A50* obj = (cNPC_00149A50*)args[0].p;
    obj->DrawWeapon(-1);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00149A50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00149A50 */

/* merge_units: begin func_00149A80 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on


/* Virtual-call view of cNPC: only the slots used here are named (vtable offset in comments). */
struct cNPC_00149A80 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3A(); virtual void v3B();
    virtual void v3C(); virtual void v3D(); virtual void v3E(); virtual void v3F(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4A(); virtual void v4B(); virtual void v4C(); virtual void v4D();
    virtual void v4E(); virtual void v4F(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
    virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v5A(); virtual void v5B(); virtual void v5C(); virtual void v5D(); virtual void v5E(); virtual void v5F();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65();
    virtual void v66(); virtual void v67();
    virtual void StoreWeapon(); /* +0x1A8 */
};

/* Script native: cNPC::StoreWeapon() on args[0]; returns 0. */
extern "C" int Script_cNPC_StoreWeapon(ScriptArg* args)
{
    cNPC_00149A80* obj = (cNPC_00149A80*)args[0].p;
    obj->StoreWeapon();
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00149A80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00149A80 */

/* merge_units: begin func_00149AB0 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

typedef union ScriptArg_00149AB0 { int i; float f; void* p; } ScriptArg_00149AB0;

/* Virtual-call view of cNPC: only the slots used here are named (vtable offset in comments). */
struct cNPC_00149AB0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3A(); virtual void v3B();
    virtual void v3C(); virtual void v3D(); virtual void v3E(); virtual void v3F(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4A(); virtual void v4B(); virtual void v4C(); virtual void v4D();
    virtual void v4E(); virtual void v4F(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
    virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v5A(); virtual void v5B(); virtual void v5C(); virtual void v5D(); virtual void v5E(); virtual void v5F();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65();
    virtual void v66();
    virtual int GetActiveWeapon(); /* +0x1A4 */
};

/* Script native: returns cNPC::GetActiveWeapon() (via a stack temporary). */
extern "C" int Script_cNPC_GetActiveWeapon(ScriptArg_00149AB0* args)
{
    cNPC_00149AB0* npc = (cNPC_00149AB0*)args[0].p;
    volatile int weapon = npc->GetActiveWeapon();
    return weapon;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00149AB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00149AB0 */

/* merge_units: begin func_00149AE0 */
#pragma push /* merge_units */
extern void cGameGobjController_SetSkill_float_2(cNPC* npc, float skill);

/* Script: cNPC.SetSkill(skill); the argument word holds a float. */
int Script_cNPC_SetSkill(NpcScriptArgs* args) {
    NpcScriptWord skill;

    skill.i = args->arg1;
    cGameGobjController_SetSkill_float_2(args->npc, skill.f);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00149AE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00149AE0 */

/* merge_units: begin func_00149B10 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

typedef union ScriptArg_00149B10 { int i; float f; void* p; unsigned char b; } ScriptArg_00149B10;

struct cNPC_00149B10 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3A(); virtual void v3B();
    virtual void v3C(); virtual void v3D(); virtual void v3E(); virtual void v3F(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4A(); virtual void v4B(); virtual void v4C(); virtual void v4D();
    virtual void v4E(); virtual void v4F(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
    virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58();
    virtual float SetFiringThreshold(float value); /* +0x16C */
};

/* Script native: cNPC::SetFiringThreshold(args[1]); returns the result as float bits. */
extern "C" int Script_cNPC_SetFiringThreshold(ScriptArg_00149B10* args)
{
    int part[1];
    volatile float old;
    cNPC_00149B10* npc;
    part[0] = args[1].i;
    npc = (cNPC_00149B10*)args[0].p;
    old = npc->SetFiringThreshold(*(float*)part);
    return *(int*)&old;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00149B10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00149B10 */

/* merge_units: begin func_00149B50 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

typedef union ScriptArg_00149B50 { int i; float f; void* p; unsigned char b; } ScriptArg_00149B50;

struct cNPC_00149B50 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3A(); virtual void v3B();
    virtual void v3C(); virtual void v3D(); virtual void v3E(); virtual void v3F(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4A(); virtual void v4B(); virtual void v4C(); virtual void v4D();
    virtual void v4E(); virtual void v4F(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
    virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v5A(); virtual void v5B(); virtual void v5C(); virtual void v5D(); virtual void v5E(); virtual void v5F();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63();
    virtual void ForceWeaponFire(int count, float delay, int flag); /* +0x198 */
};

/* Script native: cNPC::ForceWeaponFire(args[1], args[3], args[2]); returns 0. */
extern "C" int Script_cNPC_ForceWeaponFire_3(ScriptArg_00149B50* args)
{
    int count[1];
    int flag[1];
    int delay[1];
    cNPC_00149B50* npc;
    delay[0] = args[3].i;
    flag[0] = args[2].i;
    count[0] = args[1].i;
    npc = (cNPC_00149B50*)args[0].p;
    npc->ForceWeaponFire(*(int*)count, *(float*)delay, *(int*)flag);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00149B50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00149B50 */

/* merge_units: begin func_00149BA0 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

typedef union ScriptArg_00149BA0 { int i; float f; void* p; unsigned char b; } ScriptArg_00149BA0;

struct cNPC_00149BA0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3A(); virtual void v3B();
    virtual void v3C(); virtual void v3D(); virtual void v3E(); virtual void v3F(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4A(); virtual void v4B(); virtual void v4C(); virtual void v4D();
    virtual void v4E(); virtual void v4F(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
    virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v5A(); virtual void v5B(); virtual void v5C(); virtual void v5D(); virtual void v5E(); virtual void v5F();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63();
    virtual void ForceWeaponFire(int count, float delay, int flag); /* +0x198 */
};

/* Script native: cNPC::ForceWeaponFire(args[1], 0, args[2]); returns 0. */
extern "C" int Script_cNPC_ForceWeaponFire_2(ScriptArg_00149BA0* args)
{
    int count[1];
    int flag[1];
    cNPC_00149BA0* npc;
    flag[0] = args[2].i;
    count[0] = args[1].i;
    npc = (cNPC_00149BA0*)args[0].p;
    npc->ForceWeaponFire(*(int*)count, 0.0f, *(int*)flag);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00149BA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00149BA0 */

/* merge_units: begin func_00149BF0 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

typedef union ScriptArg_00149BF0 { int i; float f; void* p; unsigned char b; } ScriptArg_00149BF0;

struct cNPC_00149BF0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3A(); virtual void v3B();
    virtual void v3C(); virtual void v3D(); virtual void v3E(); virtual void v3F(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4A(); virtual void v4B(); virtual void v4C(); virtual void v4D();
    virtual void v4E(); virtual void v4F(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
    virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v5A(); virtual void v5B(); virtual void v5C(); virtual void v5D(); virtual void v5E(); virtual void v5F();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63();
    virtual void ForceWeaponFire(int count, float delay, int flag); /* +0x198 */
};

/* Script native: cNPC::ForceWeaponFire(args[1], 0, -1); returns 0. */
extern "C" int Script_cNPC_ForceWeaponFire(ScriptArg_00149BF0* args)
{
    int part[1];
    cNPC_00149BF0* npc;
    part[0] = args[1].i;
    npc = (cNPC_00149BF0*)args[0].p;
    npc->ForceWeaponFire(*(int*)part, 0.0f, -1);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00149BF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00149BF0 */

/* merge_units: begin func_00149C30 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

typedef union ScriptArg_00149C30 { int i; float f; void* p; unsigned char b; } ScriptArg_00149C30;

struct cNPC_00149C30 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3A(); virtual void v3B();
    virtual void v3C(); virtual void v3D(); virtual void v3E(); virtual void v3F(); virtual void v40();
    virtual void Teleport(void* node); /* +0x10C */
};

/* Script native: teleports the NPC to node args[1]. */
extern "C" int Script_Teleport(ScriptArg_00149C30* args)
{
    cNPC_00149C30* npc = (cNPC_00149C30*)args[0].p;
    npc->Teleport(cNode_SOBJ_convert(args[1].p));
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00149C30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00149C30 */

/* merge_units: begin func_00149C70 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

typedef union ScriptArg_00149C70 { int i; float f; void* p; } ScriptArg_00149C70;

/* Virtual-call view of cNPC: only the slots used here are named (vtable offset in comments). */
struct cNPC_00149C70 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3A(); virtual void v3B();
    virtual void v3C(); virtual void v3D(); virtual void v3E(); virtual void v3F(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4A(); virtual void v4B(); virtual void v4C(); virtual void v4D();
    virtual void v4E(); virtual void v4F(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
    virtual void ResumeMovement(); /* +0x158 */
};

/* Script native: cNPC::ResumeMovement() on args[0]; returns 0. */
extern "C" int Script_cNPC_ResumeMovement(ScriptArg_00149C70* args)
{
    cNPC_00149C70* obj = (cNPC_00149C70*)args[0].p;
    obj->ResumeMovement();
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00149C70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00149C70 */

/* merge_units: begin func_00149CA0 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on


/* Virtual-call view of cNPC: only the slots used here are named (vtable offset in comments). */
struct cNPC_00149CA0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3A(); virtual void v3B();
    virtual void v3C(); virtual void v3D(); virtual void v3E(); virtual void v3F(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4A(); virtual void v4B(); virtual void v4C(); virtual void v4D();
    virtual void v4E(); virtual void v4F(); virtual void v50(); virtual void v51(); virtual void v52();
    virtual void StopMovement(float time, int priority); /* +0x154 */
};

/* Script native: cNPC::StopMovement((float)args[1], 100). Returns 0. */
extern "C" int Script_cNPC_StopMovement(ScriptArg* args)
{
    int part[1];
    cNPC_00149CA0* obj;
    part[0] = args[1].i;
    obj = (cNPC_00149CA0*)args[0].p;
    obj->StopMovement(*(float*)part, 100);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00149CA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00149CA0 */

/* merge_units: begin func_00149CE0 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on


/* Virtual-call view of cNPC: only the slots used here are named (vtable offset in comments). */
struct cNPC_00149CE0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3A(); virtual void v3B();
    virtual void v3C(); virtual void v3D(); virtual void v3E(); virtual void v3F(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4A(); virtual void v4B(); virtual void v4C(); virtual void v4D();
    virtual void v4E(); virtual void v4F(); virtual void v50(); virtual void v51();
    virtual void RequestAction(unsigned char action, int priority); /* +0x150 */
};

/* Script native: cNPC::RequestAction(args[1].b, 100) on args[0]; returns 0. */
extern "C" int Script_cNPC_RequestAction(ScriptArg* args)
{
    cNPC_00149CE0* obj = (cNPC_00149CE0*)args[0].p;
    obj->RequestAction(args[1].b, 100);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00149CE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00149CE0 */

/* merge_units: begin func_00149D10 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on


/* Virtual-call view of cNPC: only the slots used here are named (vtable offset in comments). */
struct cNPC_00149D10 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3A(); virtual void v3B();
    virtual void v3C(); virtual void v3D(); virtual void v3E(); virtual void v3F(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4A(); virtual void v4B(); virtual void v4C(); virtual void v4D();
    virtual void v4E(); virtual void v4F();
    virtual float GetTravelSpeed(unsigned char mode); /* +0x148 */
};

/* Script native: returns cNPC::GetTravelSpeed((byte)args[1]) as raw float bits. */
extern "C" int Script_cNPC_GetTravelSpeed(ScriptArg* args)
{
    cNPC_00149D10* npc = (cNPC_00149D10*)args[0].p;
    volatile float speed = npc->GetTravelSpeed(args[1].b);
    return *(int*)&speed;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00149D10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00149D10 */

/* merge_units: begin func_00149D50 */
#pragma push /* merge_units */
const float cNPC_animPureSpeed[4] = { 0.0f, 0.1f, 0.5f, 0.9f };

/* cNPC virtual slot 0x50: looks up a float table entry by byte index. */
float cNPC_GetTravelSpeed_eTravelSpeed(void* self, unsigned char i)
{
    return ((float*)cNPC_animPureSpeed)[i];
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00149D50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00149D50 */

/* merge_units: begin func_00149D70 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

typedef union ScriptArg_00149D70 { int i; float f; void* p; unsigned char b; } ScriptArg_00149D70;

struct cNPC_00149D70 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3A(); virtual void v3B();
    virtual void v3C(); virtual void v3D(); virtual void v3E(); virtual void v3F(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4A(); virtual void v4B(); virtual void v4C(); virtual void v4D();
    virtual void v4E();
    virtual void ResumeAITravelSpeed(); /* +0x144 */
};

/* Script native: cNPC::ResumeAITravelSpeed() on args[0]; returns 0. */
extern "C" int Script_cNPC_ResumeAITravelSpeed(ScriptArg_00149D70* args)
{
    cNPC_00149D70* obj = (cNPC_00149D70*)args[0].p;
    obj->ResumeAITravelSpeed();
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00149D70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00149D70 */

/* merge_units: begin func_00149DA0 */
#pragma push /* merge_units */
/* vtable slot 0x4F: ResumeAITravelSpeed (drop the scripted override). */
void cNPC_ResumeAITravelSpeed(cNPC* self) {
    self->travelSpeedOverride = 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00149DA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00149DA0 */

/* merge_units: begin func_00149DB0 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

typedef union ScriptArg_00149DB0 { int i; float f; void* p; unsigned char b; } ScriptArg_00149DB0;

struct cNPC_00149DB0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3A(); virtual void v3B();
    virtual void v3C(); virtual void v3D(); virtual void v3E(); virtual void v3F(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4A(); virtual void v4B(); virtual void v4C(); virtual void v4D();
    virtual void SetTravelSpeed(float value); /* +0x140 */
};

/* Script native: cNPC::SetTravelSpeed(args[1]) on args[0]; returns 0. */
extern "C" int Script_cNPC_SetTravelSpeed(ScriptArg_00149DB0* args)
{
    int part[1];
    cNPC_00149DB0* obj;
    part[0] = args[1].i;
    obj = (cNPC_00149DB0*)args[0].p;
    obj->SetTravelSpeed(*(float*)part);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00149DB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00149DB0 */

/* merge_units: begin func_00149DF0 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on


/* Virtual-call view of cNPC: only the slots used here are named (vtable offset in comments). */
struct cNPC_00149DF0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3A(); virtual void v3B();
    virtual void v3C(); virtual void v3D(); virtual void v3E(); virtual void v3F(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4A(); virtual void v4B(); virtual void v4C();
    virtual void ResumeAILookAt(int priority); /* +0x13C */
};

/* Script native: cNPC::ResumeAILookAt(100) on args[0]; returns 0. */
extern "C" int Script_cNPC_ResumeAILookAt(ScriptArg* args)
{
    cNPC_00149DF0* obj = (cNPC_00149DF0*)args[0].p;
    obj->ResumeAILookAt(100);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00149DF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00149DF0 */

/* merge_units: begin func_00149E20 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

typedef union ScriptArg_00149E20 { int i; float f; void* p; unsigned char b; } ScriptArg_00149E20;

struct cNPC_00149E20 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3A(); virtual void v3B();
    virtual void v3C(); virtual void v3D(); virtual void v3E(); virtual void v3F(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4A(); virtual void v4B();
    virtual void StopAndLookAround(int value); /* +0x138 */
};

/* Script native: cNPC::StopAndLookAround(100) on args[0]; returns 0. */
extern "C" int Script_cNPC_StopAndLookAround(ScriptArg_00149E20* args)
{
    cNPC_00149E20* obj = (cNPC_00149E20*)args[0].p;
    obj->StopAndLookAround(100);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00149E20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00149E20 */

/* merge_units: begin func_00149E50 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on


/* Virtual-call view of cNPC: only the slots used here are named (vtable offset in comments). */
struct cNPC_00149E50 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3A(); virtual void v3B();
    virtual void v3C(); virtual void v3D(); virtual void v3E(); virtual void v3F(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4A();
    virtual void LookAround(int priority); /* +0x134 */
};

/* Script native: cNPC::LookAround(100) on args[0]; returns 0. */
extern "C" int Script_cNPC_LookAround(ScriptArg* args)
{
    cNPC_00149E50* obj = (cNPC_00149E50*)args[0].p;
    obj->LookAround(100);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00149E50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00149E50 */

/* merge_units: begin func_00149E80 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on


/* Virtual-call view of cNPC: only the slots used here are named (vtable offset in comments). */
struct cNPC_00149E80 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3A(); virtual void v3B();
    virtual void v3C(); virtual void v3D(); virtual void v3E(); virtual void v3F(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48();
    virtual void RequestFacial(void* target, float time, int priority); /* +0x12C */
};


/* Script native: cNPC::RequestFacial(object of args[1], (float)args[2], 100); returns 0. */
extern "C" int Script_cNPC_RequestFacial(ScriptArg* args)
{
    int time[1];
    cNPC_00149E80* npc;
    time[0] = args[2].i;
    npc = (cNPC_00149E80*)args[0].p;
    npc->RequestFacial(cGOBJ_SOBJ_convert(args[1].p), *(float*)time, 100);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00149E80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00149E80 */

/* merge_units: begin func_00149ED0 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

typedef union ScriptArg_00149ED0 { int i; float f; void* p; unsigned char b; } ScriptArg_00149ED0;

struct cNPC_00149ED0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3A(); virtual void v3B();
    virtual void v3C(); virtual void v3D(); virtual void v3E(); virtual void v3F(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void RequestLookAt(void* target, float time, int priority); /* +0x128 */
};

/* Script native: cNPC::RequestLookAt(object args[1], args[2], 100); returns 0. */
extern "C" int Script_cNPC_RequestLookAt(ScriptArg_00149ED0* args)
{
    cNPC_00149ED0* npc;
    int part[1];
    part[0] = args[2].i;
    npc = (cNPC_00149ED0*)args[0].p;
    npc->RequestLookAt(cGOBJ_SOBJ_convert(args[1].p), *(float*)part, 100);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00149ED0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00149ED0 */

/* merge_units: begin func_00149F20 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on


/* Virtual-call view of cNPC: only the slots used here are named (vtable offset in comments). */
struct cNPC_00149F20 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3A(); virtual void v3B();
    virtual void v3C(); virtual void v3D(); virtual void v3E(); virtual void v3F(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4A(); virtual void v4B(); virtual void v4C(); virtual void v4D();
    virtual void v4E(); virtual void v4F(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
    virtual void v54();
    virtual void SetDesiredDistance(float minDist, float maxDist, int priority); /* +0x15C */
};

/* Script native: cNPC::SetDesiredDistance((float)args[1], (float)args[2], 100). Returns 0. */
extern "C" int Script_cNPC_SetDesiredDistance(ScriptArg* args)
{
    int minDist[1];
    int maxDist[1];
    cNPC_00149F20* obj;
    maxDist[0] = args[2].i;
    minDist[0] = args[1].i;
    obj = (cNPC_00149F20*)args[0].p;
    obj->SetDesiredDistance(*(float*)minDist, *(float*)maxDist, 100);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00149F20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00149F20 */

/* merge_units: begin func_00149F70 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on


/* Virtual-call view of cNPC: only the slots used here are named (vtable offset in comments). */
struct cNPC_00149F70 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3A(); virtual void v3B();
    virtual void v3C(); virtual void v3D(); virtual void v3E(); virtual void v3F(); virtual void v40(); virtual void v41();
    virtual void SetAggressiveness(float value); /* +0x110 */
};

/* Script native: cNPC::SetAggressiveness((float)args[1]); the argument goes through a stack temporary. Returns 0. */
extern "C" int Script_cNPC_SetAggressiveness(ScriptArg* args)
{
    int part[1];
    cNPC_00149F70* obj;
    part[0] = args[1].i;
    obj = (cNPC_00149F70*)args[0].p;
    obj->SetAggressiveness(*(float*)part);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00149F70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00149F70 */

/* merge_units: begin func_00149FB0 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

typedef union ScriptArg_00149FB0 { int i; float f; void* p; unsigned char b; } ScriptArg_00149FB0;

struct cNPC_00149FB0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3A(); virtual void v3B();
    virtual void v3C(); virtual void v3D(); virtual void v3E(); virtual void v3F(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4A(); virtual void v4B(); virtual void v4C(); virtual void v4D();
    virtual void v4E(); virtual void v4F(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
    virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57();
    virtual void Kill(); /* +0x168 */
};

/* Script native: cNPC::Kill() on args[0]; returns 0. */
extern "C" int Script_cNPC_Kill(ScriptArg_00149FB0* args)
{
    cNPC_00149FB0* obj = (cNPC_00149FB0*)args[0].p;
    obj->Kill();
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00149FB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00149FB0 */

/* merge_units: begin func_00149FE0 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

typedef union ScriptArg_00149FE0 { int i; float f; void* p; unsigned char b; } ScriptArg_00149FE0;

struct cNPC_00149FE0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3A(); virtual void v3B();
    virtual void v3C(); virtual void v3D(); virtual void v3E(); virtual void v3F(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4A(); virtual void v4B(); virtual void v4C(); virtual void v4D();
    virtual void v4E(); virtual void v4F(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
    virtual void v54(); virtual void v55();
    virtual void DeactivateDead(int value); /* +0x160 */
};

/* Script native: cNPC::DeactivateDead(args[1].i != 0) on args[0]; returns 0. */
extern "C" int Script_cNPC_DeactivateDead(ScriptArg_00149FE0* args)
{
    cNPC_00149FE0* obj = (cNPC_00149FE0*)args[0].p;
    obj->DeactivateDead(args[1].i != 0);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00149FE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00149FE0 */

/* merge_units: begin func_0014A010 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on


/* Virtual-call view of cNPC: only the slots used here are named (vtable offset in comments). */
struct cNPC_0014A010 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D();
    virtual void DeactivateForAllPlayers(); /* +0xC0 */
    char pad04[0x141 - 4];
    unsigned char flags141 : 7;
    unsigned char busy : 1; /* +0x141 bit 7 */
};

/* Script native: cNPC::DeactivateForAllPlayers() unless the +0x141 top bit is set; returns 0. */
extern "C" int Script_cNPC_DeactivateForAllPlayers(ScriptArg* args)
{
    cNPC_0014A010* npc = (cNPC_0014A010*)args[0].p;
    if (!npc->busy)
        npc->DeactivateForAllPlayers();
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0014A010(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014A010 */

/* merge_units: begin func_0014A050 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on


/* Virtual-call view of cNPC: only the slots used here are named (vtable offset in comments). */
struct cNPC_0014A050 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10();
    virtual void Deactivate(); /* +0x4C */
};

/* Script native: cNPC::Deactivate() on args[0]; returns 0. */
extern "C" int Script_cNPC_Deactivate_2(ScriptArg* args)
{
    cNPC_0014A050* obj = (cNPC_0014A050*)args[0].p;
    obj->Deactivate();
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0014A050(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014A050 */

/* merge_units: begin func_0014A080 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern int cGOBJ_SOBJ_convert(int handle);
#endif /* merge_units */



extern int cNPC_Deactivate_cGOBJP(cNPC* npc, int player);

/* Script: cNPC.Deactivate(player). */
int Script_cNPC_Deactivate(NpcScriptArgs* args) { extern int cGOBJ_SOBJ_convert(int handle); /* merge_units */
    cNPC* npc;
    int player;

    npc = args->npc;
    player = cGOBJ_SOBJ_convert(args->arg1);
    cNPC_Deactivate_cGOBJP(npc, player);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0014A080(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014A080 */

/* merge_units: begin func_0014A0C0 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

typedef union ScriptArg_0014A0C0 { int i; float f; void* p; unsigned char b; } ScriptArg_0014A0C0;

struct cNPC_0014A0C0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D();
    virtual void Deactivate(); /* +0xC0 */
    char pad04[0x141 - 4];
    unsigned char pad141 : 7;
    unsigned char noDeactivate : 1; /* +0x141 bit 7 */
};

/* Script native: deactivates the NPC unless its flag bit (+0x141 bit 7) is set. */
extern "C" int Script_cNPC_DeactivateAnon(ScriptArg_0014A0C0* args)
{
    cNPC_0014A0C0* npc = (cNPC_0014A0C0*)args[0].p;
    if (!npc->noDeactivate)
    npc->Deactivate();
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0014A0C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014A0C0 */

/* merge_units: begin func_0014A100 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

typedef union ScriptArg_0014A100 { int i; float f; void* p; unsigned char b; } ScriptArg_0014A100;

struct cNPC_0014A100 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3A(); virtual void v3B();
    virtual void v3C(); virtual void v3D(); virtual void v3E(); virtual void v3F(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44();
    virtual void ResumeAIAiming(); /* +0x11C */
};

/* Script native: cNPC::ResumeAIAiming() on args[0]; returns 0. */
extern "C" int Script_cNPC_ResumeAIAiming(ScriptArg_0014A100* args)
{
    cNPC_0014A100* obj = (cNPC_0014A100*)args[0].p;
    obj->ResumeAIAiming();
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0014A100(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014A100 */

/* merge_units: begin func_0014A130 */
#pragma push /* merge_units */
/* vtable slot 0x45: ResumeAIAiming. */
void cNPC_ResumeAIAiming(cNPC* self) {
    self->aimOverride = 0;
    self->aiAiming = 1;
    self->aimSubtarget = -1;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0014A130(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014A130 */

/* merge_units: begin func_0014A150 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on


/* Virtual-call view of cNPC: only the slots used here are named (vtable offset in comments). */
struct cNPC_0014A150 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3A(); virtual void v3B();
    virtual void v3C(); virtual void v3D(); virtual void v3E(); virtual void v3F(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43();
    virtual void SetAimSubtarget(signed char sub); /* +0x118 */
};

/* Script native: cNPC::SetAimSubtarget(args[1].c) on args[0]; returns 0. */
extern "C" int Script_cNPC_SetAimSubtarget(ScriptArg* args)
{
    cNPC_0014A150* obj = (cNPC_0014A150*)args[0].p;
    obj->SetAimSubtarget(args[1].c);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0014A150(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014A150 */

/* merge_units: begin func_0014A180 */
#pragma push /* merge_units */
/* vtable slot 0x44: SetAimSubtarget. */
void cNPC_SetAimSubtarget(cNPC* self, signed char subtarget) {
    self->aimSubtarget = subtarget;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0014A180(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014A180 */

/* merge_units: begin func_0014A190 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

typedef union ScriptArg_0014A190 { int i; float f; void* p; unsigned char b; } ScriptArg_0014A190;

struct cNPC_0014A190 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3A(); virtual void v3B();
    virtual void v3C(); virtual void v3D(); virtual void v3E(); virtual void v3F(); virtual void v40(); virtual void v41();
    virtual void v42();
    virtual void SetAimMode(unsigned char value); /* +0x114 */
};

/* Script native: cNPC::SetAimMode(args[1].b) on args[0]; returns 0. */
extern "C" int Script_cNPC_SetAimMode(ScriptArg_0014A190* args)
{
    cNPC_0014A190* obj = (cNPC_0014A190*)args[0].p;
    obj->SetAimMode(args[1].b);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0014A190(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014A190 */

/* merge_units: begin func_0014A1C0 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern int cGOBJ_SOBJ_convert(int handle);
#endif /* merge_units */



extern int cAITarget_SetTarget(NpcAi* ai, int target, int priority);

/* Script: cNPC.ResumeAITargeting(). */
int Script_cNPC_ResumeAITargeting(NpcScriptArgs* args) {
    args->npc->ai->targetOverride = 0;
    return 0;
}

/* Script: cNPC.ClearTarget(). */
int Script_cNPC_ClearTarget(NpcScriptArgs* args) {
    cAITarget_SetTarget(args->npc->ai, 0, 100);
    return 0;
}

/* Script: cNPC.SetTarget(gobj). */
int Script_cNPC_SetTarget(NpcScriptArgs* args) { extern int cGOBJ_SOBJ_convert(int handle); /* merge_units */
    int target;

    target = cGOBJ_SOBJ_convert(args->arg1);
    cAITarget_SetTarget(args->npc->ai, target, 100);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0014A1C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014A1C0 */

/* merge_units: begin func_0014A250 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

typedef union ScriptArg_0014A250 { int i; float f; void* p; } ScriptArg_0014A250;

/* Virtual-call view of cNPC: only the slots used here are named (vtable offset in comments). */
struct cNPC_0014A250 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F();
    virtual void Activate(); /* +0x48 */
};

/* Script native: cNPC::Activate() on args[0]; returns 0. */
extern "C" int Script_cNPC_Activate_2(ScriptArg_0014A250* args)
{
    cNPC_0014A250* obj = (cNPC_0014A250*)args[0].p;
    obj->Activate();
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0014A250(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014A250 */

/* merge_units: begin func_0014A280 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern int cGOBJ_SOBJ_convert(int handle);
#endif /* merge_units */



extern int cNPC_Activate_cGOBJP(cNPC* npc, int player);

/* Script: cNPC.Activate(player). */
int Script_cNPC_Activate(NpcScriptArgs* args) { extern int cGOBJ_SOBJ_convert(int handle); /* merge_units */
    cNPC* npc;
    int player;

    npc = args->npc;
    player = cGOBJ_SOBJ_convert(args->arg1);
    cNPC_Activate_cGOBJP(npc, player);
    return 0;
}

/* Script: cNPC.ActivateAnon(). */
int Script_cNPC_ActivateAnon(NpcScriptArgs* args) {
    cNPC_Activate_cGOBJP(args->npc, 0);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0014A280(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014A280 */

/* merge_units: begin func_0014A2F0 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on


/* Virtual-call view of cNPC: only the slots used here are named (vtable offset in comments). */
struct cNPC_0014A2F0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3A(); virtual void v3B();
    virtual void SendNewAwarenessOfPlayers(); /* +0xF8 */
};

/* Script native: cNPC::SendNewAwarenessOfPlayers() on args[0]; returns 0. */
extern "C" int Script_cNPC_SendNewAwarenessOfPlayers(ScriptArg* args)
{
    cNPC_0014A2F0* obj = (cNPC_0014A2F0*)args[0].p;
    obj->SendNewAwarenessOfPlayers();
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0014A2F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014A2F0 */

/* merge_units: begin func_0014A320 */
#pragma push /* merge_units */
typedef struct Sub21 { char pad[0x21]; unsigned char flag : 1; unsigned char rest : 7; } Sub21;
typedef struct Obj1AC { char pad[0x1AC]; Sub21* sub; } Obj1AC;
/* Sets the low flag bit of the sub-object's byte at +0x21. */
void cNPC_SendNewAwarenessOfPlayers(Obj1AC* o) { o->sub->flag = 1; }
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0014A320(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014A320 */

/* merge_units: begin func_0014A340 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on


/* Virtual-call view of cNPC: only the slots used here are named (vtable offset in comments). */
struct cNPC_0014A340 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3A();
    virtual void ResendNewAwarenessMessage(void* target); /* +0xF4 */
};


/* Script native: cNPC::ResendNewAwarenessMessage(cGOBJ_SOBJ_convert(args[1])); returns 0. */
extern "C" int Script_cNPC_ResendNewAwarenessMessage_2(ScriptArg* args)
{
    cNPC_0014A340* npc = (cNPC_0014A340*)args[0].p;
    npc->ResendNewAwarenessMessage(cGOBJ_SOBJ_convert(args[1].p));
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0014A340(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014A340 */

/* merge_units: begin func_0014A380 */
#pragma push /* merge_units */
extern int cAITarget_ResendNewAwarenessMessage(NpcAi* ai, int player);

/* vtable slot 0x3B: ResendNewAwarenessMessage. */
int cNPC_ResendNewAwarenessMessage(cNPC* self, int player) {
    return cAITarget_ResendNewAwarenessMessage(self->ai, player);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0014A380(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014A380 */

/* merge_units: begin func_0014A390 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

typedef union ScriptArg_0014A390 { int i; float f; void* p; unsigned char b; } ScriptArg_0014A390;

struct cNPC_0014A390 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3A();
    virtual void ResendNewAwarenessMessage(int value); /* +0xF4 */
};

/* Script native: cNPC::ResendNewAwarenessMessage(0) on args[0]; returns 0. */
extern "C" int Script_cNPC_ResendNewAwarenessMessage(ScriptArg_0014A390* args)
{
    cNPC_0014A390* obj = (cNPC_0014A390*)args[0].p;
    obj->ResendNewAwarenessMessage(0);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0014A390(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014A390 */

/* merge_units: begin func_0014A3C0 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

typedef union ScriptArg_0014A3C0 { int i; float f; void* p; unsigned char b; } ScriptArg_0014A3C0;

struct cNPC_0014A3C0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37();
    virtual void RemoveAwareness(void* target); /* +0xE8 */
};

/* Script native: removes the NPC awareness of object args[1]. */
extern "C" int Script_cNPC_RemoveAwareness(ScriptArg_0014A3C0* args)
{
    cNPC_0014A3C0* npc = (cNPC_0014A3C0*)args[0].p;
    npc->RemoveAwareness(cGOBJ_SOBJ_convert(args[1].p));
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0014A3C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014A3C0 */

/* merge_units: begin func_0014A400 */
#pragma push /* merge_units */
extern int cAITarget_RemoveAwareness(NpcAi* ai, int gobj);

/* vtable slot 0x38: RemoveAwareness. */
int cNPC_RemoveAwareness(cNPC* self, int gobj) {
    return cAITarget_RemoveAwareness(self->ai, gobj);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0014A400(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014A400 */

/* merge_units: begin func_0014A410 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on


/* Virtual-call view of cNPC: only the slots used here are named (vtable offset in comments). */
struct cNPC_0014A410 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36();
    virtual void AddAwareness(void* target); /* +0xE4 */
};


/* Script native: cNPC::AddAwareness(cGOBJ_SOBJ_convert(args[1])); returns 0. */
extern "C" int Script_cNPC_AddAwareness(ScriptArg* args)
{
    cNPC_0014A410* npc = (cNPC_0014A410*)args[0].p;
    npc->AddAwareness(cGOBJ_SOBJ_convert(args[1].p));
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0014A410(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014A410 */

/* merge_units: begin func_0014A450 */
#pragma push /* merge_units */
extern int cAITarget_AddAwareness(NpcAi* ai, int gobj, int flag, float value);

/* vtable slot 0x37: AddAwareness. */
int cNPC_AddAwareness(cNPC* self, int gobj) {
    return cAITarget_AddAwareness(self->ai, gobj, 1, 0.0f);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0014A450(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014A450 */

/* merge_units: begin func_0014A470 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on


/* Virtual-call view of cNPC: only the slots used here are named (vtable offset in comments). */
struct cNPC_0014A470 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void ResumeAIMode(); /* +0xE0 */
};

/* Script native: cNPC::ResumeAIMode() on args[0]; returns 0. */
extern "C" int Script_cNPC_ResumeAIMode(ScriptArg* args)
{
    cNPC_0014A470* obj = (cNPC_0014A470*)args[0].p;
    obj->ResumeAIMode();
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0014A470(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014A470 */

/* merge_units: begin func_0014A4A0 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on


/* Virtual-call view of cNPC: only the slots used here are named (vtable offset in comments). */
struct cNPC_0014A4A0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void SetMode(unsigned char mode, void* node); /* +0xDC */
};


/* Script native: cNPC::SetMode((byte)args[1], node of args[2]); returns 0. */
extern "C" int Script_cNPC_SetMode_2(ScriptArg* args)
{
    unsigned char mode;
    cNPC_0014A4A0* npc;
    mode = args[1].b;
    npc = (cNPC_0014A4A0*)args[0].p;
    npc->SetMode(mode, cNode_SOBJ_convert(args[2].p));
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0014A4A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014A4A0 */

/* merge_units: begin func_0014A4F0 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on


/* Virtual-call view of cNPC: only the slots used here are named (vtable offset in comments). */
struct cNPC_0014A4F0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void SetMode(unsigned char mode, int flag); /* +0xDC */
};

/* Script native: cNPC::SetMode(args[1].b, 0) on args[0]; returns 0. */
extern "C" int Script_cNPC_SetMode(ScriptArg* args)
{
    cNPC_0014A4F0* obj = (cNPC_0014A4F0*)args[0].p;
    obj->SetMode(args[1].b, 0);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0014A4F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014A4F0 */

/* merge_units: begin func_0014A520 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on


/* Virtual-call view of cNPC: only the slots used here are named (vtable offset in comments). */
struct cNPC_0014A520 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3A(); virtual void v3B();
    virtual void v3C(); virtual void v3D(); virtual void v3E(); virtual void v3F();
    virtual unsigned char CarryBodyToNode(void* body, void* node); /* +0x108 */
};


/* Script native: returns cNPC::CarryBodyToNode(object of args[1], node of args[2]). */
extern "C" int Script_cNPC_CarryBodyToNode(ScriptArg* args)
{
    cNPC_0014A520* npc = (cNPC_0014A520*)args[0].p;
    void* body;
    body = cGOBJ_SOBJ_convert(args[1].p);
    return npc->CarryBodyToNode(body, cNode_SOBJ_convert(args[2].p));
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0014A520(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014A520 */

/* merge_units: begin func_0014A580 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

typedef union ScriptArg_0014A580 { int i; float f; void* p; unsigned char b; } ScriptArg_0014A580;

struct cNPC_0014A580 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3A(); virtual void v3B();
    virtual void v3C(); virtual void v3D(); virtual void v3E();
    virtual unsigned char MoveToGobj(void* target); /* +0x104 */
};

/* Script native: orders the NPC to move to object args[1]; returns success. */
extern "C" int Script_cNPC_MoveToGobj(ScriptArg_0014A580* args)
{
    cNPC_0014A580* npc = (cNPC_0014A580*)args[0].p;
    return npc->MoveToGobj(cGOBJ_SOBJ_convert(args[1].p));
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0014A580(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014A580 */

/* merge_units: begin func_0014A5C0 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on


/* Virtual-call view of cNPC: only the slots used here are named (vtable offset in comments). */
struct cNPC_0014A5C0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3A(); virtual void v3B();
    virtual void v3C(); virtual void v3D();
    virtual unsigned char MoveToNode(void* node); /* +0x100 */
};


/* Script native: returns cNPC::MoveToNode(node of args[1]). */
extern "C" int Script_cNPC_MoveToNode(ScriptArg* args)
{
    cNPC_0014A5C0* npc = (cNPC_0014A5C0*)args[0].p;
    return npc->MoveToNode(cNode_SOBJ_convert(args[1].p));
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0014A5C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014A5C0 */

/* merge_units: begin func_0014A600 */
#pragma push /* merge_units */
extern int D_004EA3D0;          /* cAIModeChangeMsg script type */
extern int D_004EA3F0;
extern int cNPC_SOBJClassId;          /* cNPC script type */
extern char gScriptInterpreter[];       /* cNPC script filter table */
extern void cInventory_Add_charP_int(int items, int item, int count);
extern int cInventory_GetCount_charP(int items, int item);
extern void cInventory_Remove_charP_int(int items, int item, int count);
extern int cScriptInterpreter_CallEvent(void* filter, int a1, int a2);
extern int* cAI_SOBJ_getClassId(void);
extern int Actor_SetStunImmune(NpcActor* actor, int on, int a2);
extern int Actor_SetNotGasable(NpcActor* actor, int on, int a2);
extern int cNetSetFlagMsg_Send(NpcActor* actor, int on, int a2);
extern int* cGOBJTriggerEventMsg_SOBJ_getClassId(void);
extern int cScriptBase_declareMsgUse(int type, int iface);
extern void cScriptBase_declareParent(int type, int base);
extern int* cDamageMsg_SOBJ_getClassId(void);

/* Registers the cNPC script type: base type, then the interfaces it accepts. */
int cNPC_SOBJ_init(void) {
    int* base;
    int* iface;

    base = cAI_SOBJ_getClassId();
    cScriptBase_declareParent(cNPC_SOBJClassId, *base);
    iface = cGOBJTriggerEventMsg_SOBJ_getClassId();
    cScriptBase_declareMsgUse(cNPC_SOBJClassId, *iface);
    cScriptBase_declareMsgUse(cNPC_SOBJClassId, D_004EA3D0);
    iface = cDamageMsg_SOBJ_getClassId();
    return cScriptBase_declareMsgUse(cNPC_SOBJClassId, *iface);
}

int cNPC_SOBJ_toInt(int value) {
    int word[1];

    *(int*)(char*)word = value;
    return *(int*)(char*)word;
}

void* cNPC_SOBJ_convert(void* self) {
    return self;
}

int* cNPC_SOBJ_getClassId(void) {
    return &D_004EA3F0;
}

/* vtable slot 0x0B. */
int cNPC_getSOBJClassId(void) {
    return D_004EA3F0;
}

/* vtable slot 0x0C: forwards to the cNPC script filter. */
int cNPC_ScriptHandleMessage(int a0, int a1) {
    return cScriptInterpreter_CallEvent(gScriptInterpreter, a0, a1);
}

/* Script: cAIModeChangeMsg.GetAiMode(). */
int Script_cAIModeChangeMsg_GetAiMode(NpcAiMsg** args) {
    return args[0]->aiMode;
}

void cAIModeChangeMsg_SOBJ_init(void) {
}

/* Returns the cAIModeChangeMsg script type. */
int cAIModeChangeMsg_getSOBJClassId(void) {
    return D_004EA3D0;
}

/* vtable slot 0x86: GetItemCount. */
int cNPC_GetItemCount(cNPC* self, int item) {
    NpcActor* actor;

    actor = self->actor;
    return cInventory_GetCount_charP(actor->items, item);
}

/* vtable slot 0x85: RemoveItem. */
void cNPC_RemoveItem(cNPC* self, int item, int count) {
    NpcActor* actor;

    actor = self->actor;
    cInventory_Remove_charP_int(actor->items, item, count);
}

/* vtable slot 0x84: AddItem. */
void cNPC_AddItem(cNPC* self, int item, int count) {
    NpcActor* actor;

    actor = self->actor;
    cInventory_Add_charP_int(actor->items, item, count);
}

/* vtable slot 0x83: SetNotTargetable. */
int cNPC_SetNotTargetable(cNPC* self, int on) {
    return cNetSetFlagMsg_Send(self->actor, on, 0);
}

/* vtable slot 0x82: SetNotGasable. */
int cNPC_SetNotGasable(cNPC* self, int on) {
    return Actor_SetNotGasable(self->actor, on, 0);
}

/* vtable slot 0x81: SetNotTaserable. */
int cNPC_SetNotTaserable(cNPC* self, int on) {
    return Actor_SetStunImmune(self->actor, on, 0);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0014A600(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014A600 */

/* merge_units: begin func_0014A770 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

/* Virtual-call view of cNPC: only the slots used here are named (vtable offset in comments). */
struct cNPC_0014A770 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3A(); virtual void v3B();
    virtual void v3C(); virtual void v3D();
    virtual void Damage(float amount, cNPC_0014A770* source, int a, int type, int b, int c, int d); /* +0x100 */
    char pad04[0x33A5 - 4];
    unsigned char unconscious; /* +0x33A5 */
};

typedef struct NpcOwner { char pad[0x30]; cNPC_0014A770* npc; /* +0x30 */ } NpcOwner;

/* Knocks the NPC out (virtual +0x100 with type 7) unless already unconscious. */
extern "C" void cNPC_SetUnconscious(NpcOwner* self)
{
    cNPC_0014A770* npc = self->npc;
    if (!npc->unconscious)
        npc->Damage(0.0f, npc, 1, 7, 0, 0, 0);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0014A770(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014A770 */

/* merge_units: begin func_0014A7C0 */
#pragma push /* merge_units */
extern int cHuman_RequestDeathAnimation(NpcActor* actor, int a1, int a2);
extern int cHuman_RequestEquipGoggles(NpcActor* actor, int a1, int a2);

/* vtable slot 0x7F: SetFireInvulnerability. */
void cNPC_SetFireInvulnerability(cNPC* self, char on) {
    self->actor->fireInvulnerable = on;
}

/* vtable slot 0x7E: DontDropWeapons. */
void cNPC_DontDropWeapons(cNPC* self) {
    self->actor->weapons->dontDropWeapons = 1;
}

/* vtable slot 0x7A: EquipGoggles. */
int cNPC_EquipGoggles(cNPC* self, int a1) {
    return cHuman_RequestEquipGoggles(self->actor, a1, 0);
}

/* vtable slot 0x79: RequestDeathAnimation. */
int cNPC_RequestDeathAnimation(cNPC* self, int a1) {
    return cHuman_RequestDeathAnimation(self->actor, a1, 0);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0014A7C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014A7C0 */

/* merge_units: begin func_0014A810 */
#pragma push /* merge_units */
typedef struct cNPC_0014A810 { char pad[0x30]; void* actor; } cNPC_0014A810;
extern void cHuman_SetInvulnerable(void* actor, int on);
#if 0 /* merge_units */
extern void cNetNPCMsgs_SendMessage(void* actor, int id, int size, unsigned char value, int a, int b, int c);
#endif /* merge_units */

/* Sets invulnerability and replicates it when networked and not silent. */
void cNPC_SetInvulnerable(cNPC_0014A810* npc, int on, int silent)
{ extern void cNetNPCMsgs_SendMessage(void* actor, int id, int size, unsigned char value, int a, int b, int c); /* merge_units */
    cHuman_SetInvulnerable(npc->actor, on);
    if (cDME_m_bIsMultiplayer && !silent)
        cNetNPCMsgs_SendMessage(npc->actor, 0x2E, 4, on, 0, 0, 0);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0014A810(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014A810 */

/* merge_units: begin func_0014A890 */
#pragma push /* merge_units */
#pragma cplusplus on

typedef struct HObj_A890 {
    char pad[0xC];
    int id;
} HObj_A890;

typedef struct Handle_A890 {
    HObj_A890* obj;
    int id;
} Handle_A890;

typedef struct Node_A890 {
    int unk0;
    struct Node_A890* next;
    Handle_A890* h;
} Node_A890;

class Actor_A890 {
public:
    VPAD32(p) VPAD32(q)
    virtual unsigned char GetState();
    char pad[0x3468 - 4];
    char unk3468;
};

class cNPC_A890 {
public:
    VPAD32(p) VPAD32(q) VPAD16(r) VPAD4(s) VPAD2(t)
    virtual void SetFlag(bool v);
    char pad[0x2C];
    Actor_A890* actor;
    char pad34[0x141 - 0x34];
    unsigned char b0 : 2;
    unsigned char inactive : 1;
    unsigned char b3 : 5;
};

/* Paired original equal_to/binder2nd empty base/tag hierarchy; no scalar tag value. */
struct BinaryFunction_A890 {};
struct UnaryFunction_A890 {};
struct Empty_A890 : BinaryFunction_A890 {};
struct Pred_A890 : UnaryFunction_A890 {
    Empty_A890 e;
    cNPC_A890** self;
    Pred_A890(const Empty_A890& c, cNPC_A890** s) : e(c), self(s) {}
};

extern "C" {
extern PtrVec cNPC_deadActiveNpcs;
#if 0 /* merge_units */
extern Tree cNPC_activeList;
#endif /* merge_units */
extern char cNPC_activeList []; /* merge_units */
#define cNPC_activeList (*(Tree*)&cNPC_activeList) /* merge_units */



#if 0 /* merge_units */
extern void cNetNPCMsgs_SendMessage(Actor_A890* actor, int id, int size, unsigned char value, int a, int b, int c);
#endif /* merge_units */
namespace mu_func_0014A890 { extern "C" void cNetNPCMsgs_SendMessage(Actor_A890* actor, int id, int size, unsigned char value, int a, int b, int c); } /* merge_units */
#define cNetNPCMsgs_SendMessage mu_func_0014A890::cNetNPCMsgs_SendMessage /* merge_units */


extern void cNPC_AddToActiveList(Actor_A890* actor);
extern void cNPC_RemoveFromActiveList(Actor_A890* actor);
extern void std_list_imp_voidPtr_remove_if(PtrVec* v, Pred_A890 p);
#if 0 /* merge_units */
extern void std_list_cNPCPtr_push_back(PtrVec* v, cNPC_A890** self);
#endif /* merge_units */
Iter* std_list_cNPCPtr_push_back(Tree* t, int value); /* merge_units */
namespace mu_func_0014A890 { extern "C" void std_list_cNPCPtr_push_back(PtrVec* v, cNPC_A890** self); } /* merge_units */
#define std_list_cNPCPtr_push_back mu_func_0014A890::std_list_cNPCPtr_push_back /* merge_units */


#if 0 /* merge_units */
extern void std_list_deleter_voidPtr_begin_void(Iter* out, Tree* t);
#endif /* merge_units */
void std_list_deleter_voidPtr_begin_void(int*, void*); /* merge_units */
namespace mu_func_0014A890 { extern "C" void std_list_deleter_voidPtr_begin_void(Iter* out, Tree* t); } /* merge_units */
#define std_list_deleter_voidPtr_begin_void mu_func_0014A890::std_list_deleter_voidPtr_begin_void /* merge_units */


extern Word* cLListIterator_cActiveListItemPtr_ctor(Word* dst, Word* src);
extern void std_list_cActiveListItemPtr_end_void(Iter* out, Tree* t);
extern Word* std_list_cActiveListItemPtr_generic_iterator_ctor(Word* dst, Word* src);
extern Word* cLListIterator_cNPCPtr_ctor_listR(Word* dst, Word* src);
#if 0 /* merge_units */
extern void std_list_cNPCPtr_end(Iter* out, PtrVec* v);
#endif /* merge_units */
void std_list_cNPCPtr_end(Iter* out, Tree* t); /* merge_units */
namespace mu_func_0014A890 { extern "C" void std_list_cNPCPtr_end(Iter* out, PtrVec* v); } /* merge_units */
#define std_list_cNPCPtr_end mu_func_0014A890::std_list_cNPCPtr_end /* merge_units */


extern Word* cLListIterator_cNPCPtr_ctor_cLListIteratorR(Word* dst, Word* src);
#if 0 /* merge_units */
extern int opNe_cLListIteratorR_cLListIteratorR(Iter* a, Iter* b);
#endif /* merge_units */
int opNe_cLListIteratorR_cLListIteratorR(Word* a, Word* b); /* merge_units */
namespace mu_func_0014A890 { extern "C" int opNe_cLListIteratorR_cLListIteratorR(Iter* a, Iter* b); } /* merge_units */
#define opNe_cLListIteratorR_cLListIteratorR mu_func_0014A890::opNe_cLListIteratorR_cLListIteratorR /* merge_units */


#if 0 /* merge_units */
extern void cLList_cNPCPtr_End(Iter* out, PtrVec* v);
#endif /* merge_units */
void cLList_cNPCPtr_End(Iter* out, Tree* t); /* merge_units */
namespace mu_func_0014A890 { extern "C" void cLList_cNPCPtr_End(Iter* out, PtrVec* v); } /* merge_units */
#define cLList_cNPCPtr_End mu_func_0014A890::cLList_cNPCPtr_End /* merge_units */


extern Iter* cLListIterator_cNPCPtr_opInc(Iter* it);
#if 0 /* merge_units */
extern cNPC_A890** cLListIterator_cNPCPtr_opMul(Iter* it);
#endif /* merge_units */
int* cLListIterator_cNPCPtr_opMul(Iter* it); /* merge_units */
namespace mu_func_0014A890 { extern "C" cNPC_A890** cLListIterator_cNPCPtr_opMul(Iter* it); } /* merge_units */
#define cLListIterator_cNPCPtr_opMul mu_func_0014A890::cLListIterator_cNPCPtr_opMul /* merge_units */


#if 0 /* merge_units */
extern Iter* cLListIterator_cNPCPtr_opAssign(Iter* dst, Iter* src);
#endif /* merge_units */
float* cLListIterator_cNPCPtr_opAssign(float* dst, float* src); /* merge_units */
namespace mu_func_0014A890 { extern "C" Iter* cLListIterator_cNPCPtr_opAssign(Iter* dst, Iter* src); } /* merge_units */
#define cLListIterator_cNPCPtr_opAssign mu_func_0014A890::cLListIterator_cNPCPtr_opAssign /* merge_units */


extern void cLList_cNPCPtr_Begin(Iter* out, PtrVec* v);
#if 0 /* merge_units */
extern Iter* cLListIterator_cNPCPtr_ctor_void(Iter* self);
#endif /* merge_units */
void* cLListIterator_cNPCPtr_ctor_void(void* self); /* merge_units */
namespace mu_func_0014A890 { extern "C" Iter* cLListIterator_cNPCPtr_ctor_void(Iter* self); } /* merge_units */
#define cLListIterator_cNPCPtr_ctor_void mu_func_0014A890::cLListIterator_cNPCPtr_ctor_void /* merge_units */


}

/* Sets the NPC active flag (networked or via vtable), then adds or removes it from the AI think/dead lists. */
extern "C" void cNPC_SetPickupable(cNPC_A890* self, char on, int send)
{
    Word w4;
    Word w3;
    Word w2;
    Word w1;
    Empty_A890 e;
    Iter it;
    Node_A890* n;
    Iter b;
    Iter end;
    Iter end2;
    Iter b2;
    Iter end3;
    unsigned char ok;
    int x;
    unsigned char state;

    self->actor->unk3468 = on;
    if (cDME_m_bIsMultiplayer) {
        self->inactive = !on;
        if (send) {
            cNetNPCMsgs_SendMessage(self->actor, 0x21, 4, on, 0, 0, 0);
        }
    } else {
        self->SetFlag(!on);
    }
    state = self->actor->GetState();
    ok = state == 2 || state == 3;
    if (!ok) {
        return;
    }
    if (on) {
        cLListIterator_cNPCPtr_ctor_void(&it);
        cLList_cNPCPtr_Begin(&b, &cNPC_deadActiveNpcs);
        cLListIterator_cNPCPtr_opAssign(&it, &b);
        cLList_cNPCPtr_End(&end, &cNPC_deadActiveNpcs);
        while (opNe_cLListIteratorR_cLListIteratorR(&it, &end)) {
            if (*cLListIterator_cNPCPtr_opMul(&it) == self) {
                break;
            }
            cLListIterator_cNPCPtr_opInc(&it);
            cLList_cNPCPtr_End(&end, &cNPC_deadActiveNpcs);
        }
        cLListIterator_cNPCPtr_ctor_cLListIteratorR(&w4, (Word*)&it);
        x = w4.value;
        std_list_cNPCPtr_end(&end2, &cNPC_deadActiveNpcs);
        cLListIterator_cNPCPtr_ctor_listR(&w3, (Word*)&end2);
        if (x != w3.value) {
            cNPC_AddToActiveList(self->actor);
            std_list_imp_voidPtr_remove_if(&cNPC_deadActiveNpcs, Pred_A890(e, &self));
        }
    } else {
        std_list_deleter_voidPtr_begin_void(&b2, &cNPC_activeList);
        std_list_cActiveListItemPtr_generic_iterator_ctor(&w1, (Word*)&b2);
        n = (Node_A890*)w1.value;
        std_list_cActiveListItemPtr_end_void(&end3, &cNPC_activeList);
        cLListIterator_cActiveListItemPtr_ctor(&w2, (Word*)&end3);
        while (n != (Node_A890*)w2.value) {
            Actor_A890* actor = self->actor;
            Handle_A890* h = n->h;
            unsigned char valid;
            HObj_A890* o;
            unsigned char isnull;
            o = h->obj;
            isnull = !o;
            valid = 1;
            if (!isnull && o->id != h->id) {
                valid = 0;
            }
            if ((Actor_A890*)(valid ? o : 0) == actor) {
                cNPC_RemoveFromActiveList(actor);
                std_list_cNPCPtr_push_back(&cNPC_deadActiveNpcs, &self);
                return;
            }
            n = n->next;
            std_list_cActiveListItemPtr_end_void(&end3, &cNPC_activeList);
            cLListIterator_cActiveListItemPtr_ctor(&w2, (Word*)&end3);
        }
    }
}
#undef cNPC_activeList /* merge_units */
#undef cNetNPCMsgs_SendMessage /* merge_units */
#undef std_list_cNPCPtr_push_back /* merge_units */
#undef std_list_deleter_voidPtr_begin_void /* merge_units */
#undef std_list_cNPCPtr_end /* merge_units */
#undef opNe_cLListIteratorR_cLListIteratorR /* merge_units */
#undef cLList_cNPCPtr_End /* merge_units */
#undef cLListIterator_cNPCPtr_opMul /* merge_units */
#undef cLListIterator_cNPCPtr_opAssign /* merge_units */
#undef cLListIterator_cNPCPtr_ctor_void /* merge_units */
static inline void merge_flush_func_0014A890(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014A890 */

/* merge_units: begin func_0014AB70 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Translation unit: npc.cc (container helpers instantiated for cNPC).
 */


extern Iter* std_list_deleter_voidPtr_insert(Iter* out, Tree* t, Iter* hint, int value);

Word* cLListIterator_cActiveListItemPtr_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}

void std_list_cActiveListItemPtr_end_void(Iter* out, Tree* t) {
    out->p = &t->header;
}

/* map insert(value): inserts with an end() hint, result iterator in out[1]. */
Iter* std_list_cNPCPtr_push_back(Tree* t, int value) {
    Iter it[2];

    it[0].p = &t->header;
    return std_list_deleter_voidPtr_insert(&it[1], t, &it[0], value);
}

Word* std_list_cActiveListItemPtr_generic_iterator_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}

Word* cLListIterator_cNPCPtr_ctor_listR(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}

void std_list_cNPCPtr_end(Iter* out, Tree* t) {
    out->p = &t->header;
}

Word* cLListIterator_cNPCPtr_ctor_cLListIteratorR(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}

/* Iterator inequality. */
int opNe_cLListIteratorR_cLListIteratorR(Word* a, Word* b) {
    return (0U < (unsigned int)(a->value ^ b->value));
}

void cLList_cNPCPtr_End(Iter* out, Tree* t) {
    out->p = &t->header;
}

/* Linked-list iterator increment: follow node->next (+4). */
Iter* cLListIterator_cNPCPtr_opInc(Iter* it) {
    it->p = (int*)it->p[1];
    return it;
}

/* Address of the node payload (+8). */
int* cLListIterator_cNPCPtr_opMul(Iter* it) {
    return it->p + 2;
}

float* cLListIterator_cNPCPtr_opAssign(float* dst, float* src) {
    *dst = *src;
    return dst;
}

void cLList_cNPCPtr_Begin(Iter* out, PtrVec* v) {
    out->p = v->data;
}

void* cLListIterator_cNPCPtr_ctor_void(void* self) {
    return self;
}
static inline void merge_flush_func_0014AB70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014AB70 */

/* merge_units: begin func_0014AC90 */
#pragma push /* merge_units */
typedef struct Ctl_AC90 { char pad[0x2C]; unsigned char x2C; unsigned char x2D; unsigned char x2E; char pad2[0x3469 - 0x2F]; unsigned char disguise; } Ctl_AC90;
typedef struct NPC_AC90 { char pad[0x30]; Ctl_AC90* ctl; } NPC_AC90;
#if 0 /* merge_units */
extern void cNetNPCMsgs_SendMessage(Ctl_AC90* c, int id, int kind, int v, int a, int b, int d);
#endif /* merge_units */


void cNPC_SetHasDisguise(NPC_AC90* self, unsigned char v, int send)
{ extern void cNetNPCMsgs_SendMessage(Ctl_AC90* c, int id, int kind, int v, int a, int b, int d); /* merge_units */
    Ctl_AC90* c = self->ctl;
    unsigned char cur = c->x2D && c->x2C && !c->x2E && c->disguise;
    if (v != cur) {
        c->disguise = v;
        if (cDME_m_bIsMultiplayer && send)
            cNetNPCMsgs_SendMessage(self->ctl, 0x39, 4, v, 0, 0, 0);
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0014AC90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014AC90 */

/* merge_units: begin func_0014AD30 */
#pragma push /* merge_units */
typedef struct NPC_AD30 {
    char pad00[0x30];
    void* owner;
    char pad34[0x98 - 0x34];
    float f98;
    char pad9C[0x141 - 0x9C];
    unsigned char lo7 : 7;
    unsigned char flag : 1;
} NPC_AD30;
extern unsigned char cDME_m_bIsHost;
extern void cNetNPCMsgs_SendMessage(void* owner, int type, int size, int a, int b, int c, int d);



void cNPC_ActivateByRadius(NPC_AD30* self, float f)
{
    if (cDME_m_bIsMultiplayer) {
        if (cDME_m_bIsMultiplayer ? cDME_m_bIsHost : 1)
            cNetNPCMsgs_SendMessage(self->owner, 0x33, 4, (unsigned int)f, 0, 0, 0);
    }
    if (f < 1e-5f) self->f98 = 0.0f;
    else self->f98 = f * f;
    self->flag = 1;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0014AD30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014AD30 */

/* merge_units: begin func_0014AE30 */
#pragma push /* merge_units */
typedef struct NpcB { char pad0[0x30]; int netId; char pad1[0x64]; int timer; char pad2[0xA5]; unsigned char rest : 7; unsigned char active : 1; } NpcB;
#if 0 /* merge_units */
extern void cNetNPCMsgs_SendMessage(int id, int ev, int a, int b, int c, int d, int e);
#endif /* merge_units */




static inline int NpcIsHost(void) { return cDME_m_bIsMultiplayer ? cDME_m_bIsHost : 1; }
void cNPC_ActivateByRadiusOff(NpcB* self)
{ extern void cNetNPCMsgs_SendMessage(int id, int ev, int a, int b, int c, int d, int e); /* merge_units */
    if (cDME_m_bIsMultiplayer && NpcIsHost()) {
        cNetNPCMsgs_SendMessage(self->netId, 0x34, 4, 0, 0, 0, 0);
    }
    self->timer = 0;
    self->active = 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0014AE30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014AE30 */

/* merge_units: begin func_0014AEC0 */
#pragma push /* merge_units */
#pragma cplusplus on
class NPC_AEC0 {
public:
    VPAD32(a) VPAD16(b) VPAD4(c) VPAD2(d) VPAD1(e)
    virtual void AddItem(int w);
};
extern "C" int cNetObj_GetPlayer(int i);
extern "C" void cNPC_AddAwarenessOfPlayers(NPC_AEC0* self)
{
    int i = 0;
    do {
        int w = cNetObj_GetPlayer(i);
        if (w)
            self->AddItem(w);
        i++;
    } while (i < 4);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0014AEC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014AEC0 */

/* merge_units: begin func_0014AF30 */
#pragma push /* merge_units */
typedef struct Reg_0014AF30 { int pad[2]; void** items; } Reg_0014AF30;
typedef struct Ai_0014AF30 { char pad[0x58]; int id; } Ai_0014AF30;
typedef struct NPC_0014AF30 { char pad[0x1B0]; Ai_0014AF30* ai; } NPC_0014AF30;
#if 0 /* merge_units */
extern Reg_0014AF30* D_004FFBE0;
#endif /* merge_units */
extern char D_004FFBE0 []; /* merge_units */
#define D_004FFBE0 (*(Reg_0014AF30 **)&D_004FFBE0) /* merge_units */


void* cNPC_GetDestinationNode(NPC_0014AF30* self)
{
    int id = self->ai->id;
    void* r = 0;
    if (id >= 0)
        r = D_004FFBE0->items[id];
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
#undef D_004FFBE0 /* merge_units */
static inline void merge_flush_func_0014AF30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014AF30 */

/* merge_units: begin func_0014AF60 */
#pragma push /* merge_units */
typedef struct Reg_0014AF60 { int pad[2]; void** items; } Reg_0014AF60;
typedef struct Ai_0014AF60 { char pad[0x50]; int id; } Ai_0014AF60;
typedef struct NPC_0014AF60 { char pad[0x1B0]; Ai_0014AF60* ai; } NPC_0014AF60;
#if 0 /* merge_units */
extern Reg_0014AF60* D_004FFBE0;
#endif /* merge_units */
#define D_004FFBE0 (*(Reg_0014AF60 **)&D_004FFBE0) /* merge_units */




void* cNPC_GetNextNode(NPC_0014AF60* self)
{
    int id = self->ai->id;
    void* r = 0;
    if (id >= 0)
        r = D_004FFBE0->items[id];
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
#undef D_004FFBE0 /* merge_units */
static inline void merge_flush_func_0014AF60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014AF60 */

/* merge_units: begin func_0014AF90 */
#pragma push /* merge_units */
typedef struct Reg_0014AF90 { int pad[2]; void** items; } Reg_0014AF90;
typedef struct Ai_0014AF90 { char pad[0x4C]; int id; } Ai_0014AF90;
typedef struct NPC_0014AF90 { char pad[0x1B0]; Ai_0014AF90* ai; } NPC_0014AF90;
#if 0 /* merge_units */
extern Reg_0014AF90* D_004FFBE0;
#endif /* merge_units */
#define D_004FFBE0 (*(Reg_0014AF90 **)&D_004FFBE0) /* merge_units */




void* cNPC_GetCurrentNode(NPC_0014AF90* self)
{
    int id = self->ai->id;
    void* r = 0;
    if (id >= 0)
        r = D_004FFBE0->items[id];
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
#undef D_004FFBE0 /* merge_units */
static inline void merge_flush_func_0014AF90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014AF90 */

/* merge_units: begin func_0014AFC0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Translation unit: npc.cc (cNPC script commands and vtable methods).
 */


extern int cAITarget_TestGobjInViewCone(NpcAi* ai, int gobj, int a2);
extern int cGOBJ_GetClosestPlayer(NpcActor* actor, int a1);

/* vtable slot 0x60: InViewCone. */
int cNPC_InViewCone(cNPC* self, int gobj) {
    return cAITarget_TestGobjInViewCone(self->ai, gobj, 1);
}

/* vtable slot 0x3A: GetClosestPlayer. */
int cNPC_GetClosestPlayer(cNPC* self) {
    return cGOBJ_GetClosestPlayer(self->actor, 0);
}
static inline void merge_flush_func_0014AFC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014AFC0 */

/* merge_units: begin func_0014AFE0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma opt_propagation off
struct Msg { void* vtable; char pad[0x20]; unsigned char kind; char pad2[0xB]; char data[0x40]; };
struct Arg_AFE0 { char pad[0x78]; int id; };
struct NPC_AFE0 {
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
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void Reset();
    char pad[0x2C]; void* target; char pad2[0x6C]; int a0; char pad3[0x10C]; void* path;
};
extern "C" {
extern char nMSGLIB_cMoveMsg_Template_1_mName[];
extern char nMSGLIB_cMoveMsg_Template_1_vtable[];
void cNode_GetLoc(Vec4* out, void* node);
#if 0 /* merge_units */
void cMessage_ctor_cMessageNameR(Msg* m, void* type);
#endif /* merge_units */
void cMessage_ctor_cMessageNameR(void*, void*); /* merge_units */
namespace mu_func_0014AFE0 { extern "C" void cMessage_ctor_cMessageNameR(Msg* m, void* type); } /* merge_units */
#define cMessage_ctor_cMessageNameR mu_func_0014AFE0::cMessage_ctor_cMessageNameR /* merge_units */


void* cMatrix_GetUnit(void);
#if 0 /* merge_units */
void cVector_Copy_WSet1(Vec4* out, void* v);
#endif /* merge_units */
Vec4 cVector_Copy_WSet1(Vec4* src); /* merge_units */
namespace mu_func_0014AFE0 { extern "C" void cVector_Copy_WSet1(Vec4* out, void* v); } /* merge_units */
#define cVector_Copy_WSet1 mu_func_0014AFE0::cVector_Copy_WSet1 /* merge_units */


#if 0 /* merge_units */
void cMatrix_ctor_cMatrixR_cVectorR(void* data, void* obj, Vec4* v);
#endif /* merge_units */
struct M_B160; /* merge_units */
struct R_B160; /* merge_units */
struct V_B160; /* merge_units */
M_B160* cMatrix_ctor_cMatrixR_cVectorR(M_B160* self, R_B160* r, V_B160* p); /* merge_units */
namespace mu_func_0014AFE0 { extern "C" void cMatrix_ctor_cMatrixR_cVectorR(void* data, void* obj, Vec4* v); } /* merge_units */
#define cMatrix_ctor_cMatrixR_cVectorR mu_func_0014AFE0::cMatrix_ctor_cMatrixR_cVectorR /* merge_units */


#if 0 /* merge_units */
void QueueMessage_cMessageR_cSystemP_int(Msg* m, void* target, int immediate);
#endif /* merge_units */
void QueueMessage_cMessageR_cSystemP_int(const void*, void*, int); /* merge_units */
namespace mu_func_0014AFE0 { extern "C" void QueueMessage_cMessageR_cSystemP_int(Msg* m, void* target, int immediate); } /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int mu_func_0014AFE0::QueueMessage_cMessageR_cSystemP_int /* merge_units */


#if 0 /* merge_units */
void* cMessage_dtor(void* m, short flags);
#endif /* merge_units */
namespace mu_func_0014AFE0 { extern "C" void* cMessage_dtor(void* m, short flags); } /* merge_units */
#define cMessage_dtor mu_func_0014AFE0::cMessage_dtor /* merge_units */

void cPathNavigator_AdjustPathForTeleport(void* path, int id);
#if 0 /* merge_units */
void cNPC_SetMoveMode(NPC_AFE0* self, int a, int b);
#endif /* merge_units */
void cNPC_SetMoveMode(void*, int, int); /* merge_units */
namespace mu_func_0014AFE0 { extern "C" void cNPC_SetMoveMode(NPC_AFE0* self, int a, int b); } /* merge_units */
#define cNPC_SetMoveMode mu_func_0014AFE0::cNPC_SetMoveMode /* merge_units */


#if 0 /* merge_units */
void cNetNPCMsgs_SendMessage(void* target, int a, int b, unsigned int c, int d, int e, int f);
#endif /* merge_units */
namespace mu_func_0014AFE0 { extern "C" void cNetNPCMsgs_SendMessage(void* target, int a, int b, unsigned int c, int d, int e, int f); } /* merge_units */
#define cNetNPCMsgs_SendMessage mu_func_0014AFE0::cNetNPCMsgs_SendMessage /* merge_units */


}
extern "C" void cNPC_Teleport(NPC_AFE0* self, Arg_AFE0* node)
{
    Vec4 t;
    Msg msg;
    Vec4 p;
    Msg* m;
    void* id;
    cNode_GetLoc(&t, node);
    m = &msg;
    cMessage_ctor_cMessageNameR(m, nMSGLIB_cMoveMsg_Template_1_mName);
    msg.kind = 0;
    msg.vtable = nMSGLIB_cMoveMsg_Template_1_vtable;
    id = cMatrix_GetUnit();
    cVector_Copy_WSet1(&p, &t);
    {
        void* data = m->data;
        /* Preserve message-data address construction before the identity argument. */
        asm { .set reorder }
        cMatrix_ctor_cMatrixR_cVectorR(data, id, &p);
    }
    QueueMessage_cMessageR_cSystemP_int(m, self->target, 1);
    msg.vtable = nMSGLIB_cMoveMsg_Template_1_vtable;
    cMessage_dtor(m, 0);
    cPathNavigator_AdjustPathForTeleport(self->path, node->id);
    self->Reset();
    self->a0 = 0;
    cNPC_SetMoveMode(self, 0, 0);
    if (cDME_m_bIsMultiplayer)
        cNetNPCMsgs_SendMessage(self->target, 7, 4, node->id, 0, 0, 0);
}
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef cVector_Copy_WSet1 /* merge_units */
#undef cMatrix_ctor_cMatrixR_cVectorR /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#undef cMessage_dtor /* merge_units */
#undef cNPC_SetMoveMode /* merge_units */
#undef cNetNPCMsgs_SendMessage /* merge_units */
static inline void merge_flush_func_0014AFE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014AFE0 */

/* merge_units: begin cMoveMsg_Template_dtor */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#pragma pop

#pragma cplusplus on

DEFINE_VTABLE_BASE_DTOR(cMoveMsg_Template_dtor, nMSGLIB_cMoveMsg_Template_1_vtable, cMessage_dtor)
static inline void merge_flush_cMoveMsg_Template_dtor(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cMoveMsg_Template_dtor */

/* merge_units: begin func_0014B160 */
#pragma push /* merge_units */
typedef struct R_B160 { float m[3][4]; } R_B160;
typedef struct V_B160 { __int128 q; } V_B160;
typedef struct M_B160 { float m[3][4]; V_B160 p; } M_B160;
#pragma peephole off
M_B160* cMatrix_ctor_cMatrixR_cVectorR(M_B160* self, R_B160* r, V_B160* p)
{
    self->m[0][0] = r->m[0][0];
    self->m[0][1] = r->m[0][1];
    self->m[0][2] = r->m[0][2];
    self->m[1][0] = r->m[1][0];
    self->m[1][1] = r->m[1][1];
    self->m[1][2] = r->m[1][2];
    self->m[2][0] = r->m[2][0];
    self->m[2][1] = r->m[2][1];
    self->m[2][2] = r->m[2][2];
    self->m[0][3] = r->m[0][3];
    self->m[1][3] = r->m[1][3];
    self->m[2][3] = r->m[2][3];
    self->p = *p;
    return self;
}
#pragma peephole reset
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0014B160(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014B160 */

/* merge_units: begin func_0014B1E0 */
#pragma push /* merge_units */
#pragma peephole off
#pragma opt_common_subs off
#pragma opt_propagation off
Vec4 cVector_Copy_WSet1(Vec4* src)
{
    Vec4 t;
    Vec4* p;
    t = *src;
    p = &t;
    p->w = 1.0f;
    return *p;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0014B1E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014B1E0 */

/* merge_units: begin func_0014B210 */
#pragma push /* merge_units */
extern char cMatrix_sUnitMatrix[];

void* cMatrix_GetUnit(void) {
    return cMatrix_sUnitMatrix;
}
static inline void merge_flush_func_0014B210(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014B210 */

/* merge_units: begin func_0014B220 */
#pragma push /* merge_units */
#pragma cplusplus on
struct E2Npc {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3A(); virtual void v3B();
    virtual void v3C(); virtual void v3D(); virtual void v3E(); virtual void v3F();
    virtual unsigned char GetState(); /* +0x108 */
    char pad[8];
    int serial;
};
struct E2Handle { E2Npc* obj; int serial; };
struct E2Node { int f0; E2Node* next; E2Handle* handle; };
extern "C" void std_list_deleter_voidPtr_begin_void(int*, void*);
#if 0 /* merge_units */
extern "C" void std_list_cActiveListItemPtr_generic_iterator_ctor(E2Node**, int*);
#endif /* merge_units */
namespace mu_func_0014B220 { extern "C" void std_list_cActiveListItemPtr_generic_iterator_ctor(E2Node**, int*); } /* merge_units */
#define std_list_cActiveListItemPtr_generic_iterator_ctor mu_func_0014B220::std_list_cActiveListItemPtr_generic_iterator_ctor /* merge_units */


#if 0 /* merge_units */
extern "C" void std_list_cActiveListItemPtr_end_void(int*, void*);
#endif /* merge_units */
namespace mu_func_0014B220 { extern "C" void std_list_cActiveListItemPtr_end_void(int*, void*); } /* merge_units */
#define std_list_cActiveListItemPtr_end_void mu_func_0014B220::std_list_cActiveListItemPtr_end_void /* merge_units */


#if 0 /* merge_units */
extern "C" void cLListIterator_cActiveListItemPtr_ctor(E2Node**, int*);
#endif /* merge_units */
namespace mu_func_0014B220 { extern "C" void cLListIterator_cActiveListItemPtr_ctor(E2Node**, int*); } /* merge_units */
#define cLListIterator_cActiveListItemPtr_ctor mu_func_0014B220::cLListIterator_cActiveListItemPtr_ctor /* merge_units */


#if 0 /* merge_units */
extern char cNPC_activeList[];
#endif /* merge_units */
#define cNPC_activeList (*(char (*)[])&cNPC_activeList) /* merge_units */


static inline void E2End(E2Node** e) {
    int tmp;
    std_list_cActiveListItemPtr_end_void(&tmp, cNPC_activeList);
    cLListIterator_cActiveListItemPtr_ctor(e, &tmp);
}
static inline int E2NonNull(E2Npc* p) { return p != 0; }
static inline bool E2Idle(unsigned char s) { return s == 2 || s == 3; }
static inline E2Npc* E2Get(E2Handle* h) {
    bool ok = true;
    if ((E2NonNull(h->obj) ^ 1) == 0 && h->obj->serial != h->serial) ok = false;
    return ok ? h->obj : 0;
}
extern "C" int cNPC_GetActiveNpcCount(void)
{
    E2Node* e;
    E2Node* it;
    int b;
    int count = 0;
    std_list_deleter_voidPtr_begin_void(&b, cNPC_activeList);
    std_list_cActiveListItemPtr_generic_iterator_ctor(&it, &b);
    for (E2Node* n = it; E2End(&e), n != e; n = n->next) {
        if (!E2Idle(E2Get(n->handle)->GetState())) count++;
    }
    return count;
}
#undef std_list_cActiveListItemPtr_generic_iterator_ctor /* merge_units */
#undef std_list_cActiveListItemPtr_end_void /* merge_units */
#undef cLListIterator_cActiveListItemPtr_ctor /* merge_units */
#undef cNPC_activeList /* merge_units */
static inline void merge_flush_func_0014B220(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014B220 */

/* merge_units: begin func_0014B340 */
#pragma push /* merge_units */
extern int g_MaxActiveNpcCount;          /* maximum number of active NPCs */
extern int Actor_Ignite(NpcActor* actor, int a1, int a2, int a3, int a4, float f12);

/* Sets the maximum number of active NPCs. */
void cNPC_SetMaxActiveNpcCount(int count) {
    g_MaxActiveNpcCount = count;
}

/* vtable slot 0x5D: SetOnFire. */
int cNPC_SetOnFire(cNPC* self, float f12) {
    return Actor_Ignite(self->actor, 1, 0, 0, 0, f12);
}
static inline void merge_flush_func_0014B340(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014B340 */

/* merge_units: begin func_0014B370 */
#pragma push /* merge_units */
#pragma cplusplus on
#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
struct KillActor_e8 {
    V4(v00) V4(v04) V4(v08) V4(v0C) V4(v10) V4(v14) V4(v18) V4(v1C)
    V4(v20) V4(v24) V4(v28) V4(v2C) V4(v30) V4(v34) V4(v38)
    virtual void v3C(); virtual void v3D();
    virtual void Damage(KillActor_e8*, int, int, int, int, int, float); /* 0x100 */
    virtual void v3F();
    virtual unsigned char GetState(); /* 0x108 */
    char pad4[0x3C];
    float health; /* 0x40 */
    char pad44[0x33A5 - 0x44];
    unsigned char flag33A5;
};
struct KillNPC_e8 { char pad[0x30]; KillActor_e8* actor; };
extern "C" void cNPC_Kill(KillNPC_e8* self)
{
    KillActor_e8* a = self->actor;
    if (a->GetState() != 3 || a->flag33A5) {
        KillActor_e8* b = self->actor;
        b->Damage(b, 2, 10, 0, 0, 0, (float)(int)a->health);
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0014B370(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014B370 */

/* merge_units: begin func_0014B410 */
#pragma push /* merge_units */
typedef struct Item_B410 { char pad[0xC]; int id; } Item_B410;
typedef struct NPC_B410 {
    char pad[0x90]; float f90;
    char pad2[0x141 - 0x94];
    unsigned char b0 : 1; unsigned char b1 : 1; unsigned char b2 : 1; unsigned char b3 : 1; unsigned char b4 : 1; unsigned char b5 : 3;
    char pad3[0x1C8 - 0x142];
    Item_B410* item; int itemId;
} NPC_B410;
void cNPC_SetGrenadeTarget(NPC_B410* self, Item_B410* item, int flag, float f)
{
    int none;
    int* p;
    self->item = item;
    if (item)
        p = &item->id;
    else {
        none = -1;
        p = &none;
    }
    self->itemId = *p;
    self->f90 = f;
    self->b4 = flag;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0014B410(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014B410 */

/* merge_units: begin func_0014B470 */
#pragma push /* merge_units */
#pragma cplusplus on
#define B8V8(p) virtual void p##0(); virtual void p##1(); virtual void p##2(); virtual void p##3(); virtual void p##4(); virtual void p##5(); virtual void p##6(); virtual void p##7();
struct B8_NPC {
    B8V8(a) B8V8(b) B8V8(c) B8V8(d) B8V8(e) B8V8(f) B8V8(g) B8V8(h) B8V8(i) B8V8(j) B8V8(k) B8V8(l)
    virtual void m0(); virtual void m1(); virtual void m2(); virtual void m3(); virtual void m4(); virtual void m5(); virtual void m6();
    virtual int GetWeapon();      /* +0x1A4 */
    virtual void m8();
    virtual void SetWeapon(int w); /* +0x1AC */
    char pad4[0x8C - 4];
    float f8C;
    char pad90[0x12C - 0x90];
    int prevWeapon;
    int fireMode;
    int fireTime;
};
extern "C" void cNPC_ForceWeaponFire(B8_NPC* npc, int mode, int weapon, float time) {
    if (weapon < 0 || weapon == npc->GetWeapon()) {
        npc->prevWeapon = -1;
    } else {
        npc->prevWeapon = npc->GetWeapon();
        npc->SetWeapon(weapon);
    }
    npc->fireMode = mode;
    if (time == 0.0f) {
        npc->fireTime = (int)npc->f8C;
    } else {
        npc->fireTime = (int)time;
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0014B470(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014B470 */

/* merge_units: begin func_0014B550 */
#pragma push /* merge_units */
typedef struct NPC { char pad[0x118]; int prio; char pad2[0x22]; char state; } NPC;
/* Sets the state when the given priority is at least the current one. */
void cNPC_SetFireMode(NPC* n, char state, int prio) { if (prio >= n->prio) { n->state = state; n->prio = prio; } }
static inline void merge_flush_func_0014B550(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014B550 */

/* merge_units: begin func_0014B570 */
#pragma push /* merge_units */
#pragma cplusplus on
static inline int IsNullNV(void* p) { return (p != 0) ^ 1; }
struct TgtNV { char pad[0xC]; int serial; };
struct HandleNV {
    char pad[0x40];
    TgtNV* obj;
    int serial;
    bool IsValid() { return IsNullNV(obj) || obj->serial == serial; }
    TgtNV* Get() { return IsValid() ? obj : 0; }
};
struct NpcNV {
    char pad[0x44];
    char anim[8];
    int timer;
    char pad2[0x1AC - 0x50];
    HandleNV* target;
};
#if 0 /* merge_units */
extern "C" void cStateMachine_ChangeState(void* a, int b, int c);
#endif /* merge_units */
namespace mu_func_0014B570 { extern "C" void cStateMachine_ChangeState(void* a, int b, int c); } /* merge_units */
#define cStateMachine_ChangeState mu_func_0014B570::cStateMachine_ChangeState /* merge_units */



extern "C" void cNPC_ResumeAIMode(NpcNV* n)
{
    if (n->timer > 20) {
        n->timer = 0;
        if (n->target->Get()) {
            cStateMachine_ChangeState(n->anim, 1, 0);
        } else {
            cStateMachine_ChangeState(n->anim, 0, 0);
        }
    }
}
#undef cStateMachine_ChangeState /* merge_units */
static inline void merge_flush_func_0014B570(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014B570 */

/* merge_units: begin func_0014B600 */
#pragma push /* merge_units */
/* vtable slot 0x42: SetAggressiveness. */
void cNPC_SetAggressiveness(cNPC* self, float value) {
    self->aggressiveness = value;
}
static inline void merge_flush_func_0014B600(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014B600 */

/* merge_units: begin func_0014B610 */
#pragma push /* merge_units */
typedef struct Ctl_B610 { char pad[0x2C]; unsigned char x2C; unsigned char x2D; unsigned char x2E; char pad2[0x3468 - 0x2F]; unsigned char x3468; } Ctl_B610;
typedef struct NPC_B610 {
    char pad[0x30]; Ctl_B610* ctl;
    char pad2[0x141 - 0x34];
    unsigned char b0 : 1; unsigned char b1 : 1; unsigned char b2 : 1; unsigned char b3 : 5;
} NPC_B610;
unsigned char Npc_IsCorpseRemovable(NPC_B610* self)
{
    unsigned char r = self->b2;
    Ctl_B610* c = self->ctl;
    if (c) {
        int v = c->x2D && c->x2C && !c->x2E && c->x3468;
        if (v)
            r = 0;
    }
    return r;
}
static inline void merge_flush_func_0014B610(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014B610 */

/* merge_units: begin func_0014B680 */
#pragma push /* merge_units */
typedef struct NpcBits { unsigned char b0 : 1; unsigned char b1 : 1; unsigned char flag : 1; } NpcBits;
typedef struct cNPC_0014B680 { char pad[0x30]; void* owner; char pad2[0x10D]; NpcBits bits; } cNPC_0014B680;
#if 0 /* merge_units */
extern void cNetNPCMsgs_SendMessage(void* owner, int type, int size, unsigned char a, int b, int c, int d);
#endif /* merge_units */


static inline int IsAuthority(void)
{
    return cDME_m_bIsMultiplayer ? cDME_m_bIsHost : 1;
}

/* cNPC virtual 0x56: sets flag bit 2 and broadcasts it in network games. */
void cNPC_DeactivateDead(cNPC_0014B680* self, int on)
{ extern void cNetNPCMsgs_SendMessage(void* owner, int type, int size, unsigned char a, int b, int c, int d); /* merge_units */
    self->bits.flag = on;
    if (cDME_m_bIsMultiplayer && IsAuthority())
        cNetNPCMsgs_SendMessage(self->owner, 0x18, 4, (unsigned char)on, 0, 0, 0);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0014B680(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014B680 */

/* merge_units: begin func_0014B700 */
#pragma push /* merge_units */
typedef struct cNPC_0014B700 {
    char pad[0x70];
    float rangeMin;
    float rangeMax;
    char pad2[0xAC - 0x78];
    int rangePriority;
} cNPC_0014B700;

/* vtable slot: sets a range center +- half width when priority >= current. */
void cNPC_SetDesiredDistance(cNPC_0014B700* self, int priority, float center, float width) {
    if (priority >= self->rangePriority) {
        float half = 0.5f * width;
        self->rangeMin = center - half;
        self->rangeMax = center + half;
        self->rangePriority = priority;
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0014B700(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014B700 */

/* merge_units: begin func_0014B740 */
#pragma push /* merge_units */
void cNPC_SetWeaponPreference(int a0, int a1, int a2) {
    int v1;
    int cond;

    v1 = a2 & 255;
    cond = v1 != 0;
    if (cond) goto L0014B758;
    *(int*)((char*)a0 + 176) = a1;
    goto L0014B760;
L0014B758:;
    *(int*)((char*)a0 + 180) = a1;
L0014B760:;
    goto ret;
ret:;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0014B740(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014B740 */

/* merge_units: begin func_0014B770 */
#pragma push /* merge_units */
typedef struct NPC_B770 { char pad[0xB0]; int w0; int w1; } NPC_B770;
int cNPC_GetWeapon(NPC_B770* self, int which) { if ((unsigned char)which == 0) return self->w0; else return self->w1; }
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0014B770(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014B770 */

/* merge_units: begin func_0014B790 */
#pragma push /* merge_units */
typedef struct Ctl_NPCW { char pad[0xC]; int seed; char pad2[0x3524 - 0x10]; void* inv; } Ctl_NPCW;
typedef struct NPC_W { char pad[0x30]; Ctl_NPCW* ctl; char pad2[0xA4 - 0x34]; int burst; int burstCount; } NPC_W;
#if 0 /* merge_units */
extern int cHuman_IsHoldingGun(Ctl_NPCW* c);
#endif /* merge_units */
int cHuman_IsHoldingGun(void*); /* merge_units */



extern int Libc_Rand(void);
extern int cWeapon_GetClipSize(void* inv, int slot);
static inline void ResetBurst(NPC_W* self)
{ extern int cHuman_IsHoldingGun(Ctl_NPCW* c); /* merge_units */
    Ctl_NPCW* c = self->ctl;
    if (cHuman_IsHoldingGun(c)) {
        void* inv = c->inv;
        self->burst = (self->ctl->seed & 7) + 3;
        if (Libc_Rand() & 1)
            self->burst++;
        if (self->burst > cWeapon_GetClipSize(inv, 6)) {
            int h = cWeapon_GetClipSize(inv, 6) / 2;
            if (h <= 0)
                h = 1;
            self->burst = h;
        }
    } else {
        self->burst = 0;
    }
    self->burstCount = 0;
}extern int cWeapon_GetWeaponSlot(int w);
extern void cWeapon_RemoveWeapon(void* inv, int slot, int a, int b, int c);
void cNPC_RemoveWeapon(NPC_W* self, int w)
{
    void* inv = self->ctl->inv;
    cWeapon_RemoveWeapon(inv, cWeapon_GetWeaponSlot(w), 0, 0, 0);
    ResetBurst(self);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0014B790(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014B790 */

/* merge_units: begin func_0014B890 */
#pragma push /* merge_units */
extern int cWeapon_Add(NpcWeaponSet* weapons, int weapon, int a2, int a3, int a4, int a5);

/* vtable slot 0x6C: AddWeapon. */
int cNPC_AddWeapon(cNPC* self, int weapon) {
    NpcActor* actor;

    actor = self->actor;
    return cWeapon_Add(actor->weapons, weapon, 1, 0, 0, 0);
}
static inline void merge_flush_func_0014B890(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014B890 */

/* merge_units: begin func_0014B8B0 */
#pragma push /* merge_units */
#pragma cplusplus on
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
static inline void UM(void* m) { void* p = m; int t; asm { sqc2 vf0, 0x30(p); qmfc2.ni t, vf0; pcpyud t, t, zero; sq t, 0x10(p); pexcw t, t; sq t, 0x20(p); pcpyud t, t, zero; sq t, 0(p) } }
typedef struct { float m[4][4]; } __attribute__((aligned(16))) Mtx;
#pragma opt_common_subs off
#pragma opt_rebuildconditionals off
extern "C" {
int cHuman_IsHoldingGun(void*);

int cBackpack_NewBackpack_cHumanP_bool_cObjectIdP(void*, int, int);
int cWeapon_HasAnyWeapons(int);
int Libc_Rand(void);
#if 0 /* merge_units */
int cWeapon_GetClipSize(int, int);
#endif /* merge_units */
namespace mu_func_0014B8B0 { extern "C" int cWeapon_GetClipSize(int, int); } /* merge_units */
#define cWeapon_GetClipSize mu_func_0014B8B0::cWeapon_GetClipSize /* merge_units */




void cWeapon_InitBackpack(int, int);

void cNPC_DropWeapon(char* self) {
    char* a = F_(self, 0x30, char*);
    int inv = F_(a, 0x3524, int);
    if (cWeapon_HasAnyWeapons(inv)) {
        Mtx m;
        UM(&m);
        cWeapon_InitBackpack(inv, cBackpack_NewBackpack_cHumanP_bool_cObjectIdP(a, 0, 0));
    }
    a = F_(self, 0x30, char*);
    if (cHuman_IsHoldingGun(a)) {
        int w = F_(a, 0x3524, int);
        F_(self, 0xA4, int) = (F_(F_(self, 0x30, char*), 0xC, unsigned short) & 7) + 3;
        if (Libc_Rand() & 1) {
            F_(self, 0xA4, int)++;
        }
        int c = F_(self, 0xA4, int);
        if (cWeapon_GetClipSize(w, 6) < c) {
            int n = cWeapon_GetClipSize(w, 6) / 2;
            F_(self, 0xA4, int) = (n <= 0) ? 1 : n;
        }
    } else {
        F_(self, 0xA4, int) = 0;
    }
    F_(self, 0xA8, int) = 0;
}
}
/* merge_units: generate this block's code under its own pragmas */
#undef cWeapon_GetClipSize /* merge_units */
static inline void merge_flush_func_0014B8B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014B8B0 */

/* merge_units: begin func_0014B9E0 */
#pragma push /* merge_units */
typedef struct Inv_B9E0 { char pad[0x84]; unsigned char cur; } Inv_B9E0;
extern void cWeapon_SelectNext(Inv_B9E0* inv, int wrap);
void cNPC_ChangeWeapon(NPC_W* self)
{
    Inv_B9E0* inv = (Inv_B9E0*)self->ctl->inv;
    cWeapon_SelectNext(inv, 1);
    if (inv->cur == 6)
        cWeapon_SelectNext(inv, 1);
    ResetBurst(self);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0014B9E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014B9E0 */

/* merge_units: begin func_0014BAE0 */
#pragma push /* merge_units */
extern void cWeapon_Select(void* inv, int w);
extern void cWeapon_DrawWeapon_void(void* inv);
void cNPC_DrawWeapon(NPC_W* self, int w)
{
    Ctl_NPCW* c = self->ctl;
    if (w >= 0)
        cWeapon_Select(c->inv, w);
    else
        cWeapon_DrawWeapon_void(c->inv);
    ResetBurst(self);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0014BAE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014BAE0 */

/* merge_units: begin func_0014BBD0 */
#pragma push /* merge_units */
extern void cWeapon_StoreWeapon_void(void* inv);
void cNPC_StoreWeapon(NPC_W* self)
{
    cWeapon_StoreWeapon_void(self->ctl->inv);
    ResetBurst(self);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0014BBD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014BBD0 */

/* merge_units: begin func_0014BCB0 */
#pragma push /* merge_units */
typedef struct Slot_BCB0 { int a0; int a4; int id; int ac; } Slot_BCB0;
typedef struct Inv_BCB0 { Slot_BCB0 s[8]; char pad[4]; unsigned char cur; } Inv_BCB0;
typedef struct Ctl_BCB0 { char pad[0x3524]; Inv_BCB0* inv; } Ctl_BCB0;
typedef struct NPC_BCB0 { char pad[0x30]; Ctl_BCB0* ctl; } NPC_BCB0;
int cNPC_GetActiveWeapon(NPC_BCB0* self) { Inv_BCB0* inv = self->ctl->inv; if (inv->cur != 6) return inv->s[inv->cur].id; return -1; }
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0014BCB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014BCB0 */

/* merge_units: begin func_0014BCE0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Translation unit: npc.cc (cNPC script commands and vtable methods).
 */


/* vtable slot 0x59: SetFiringThreshold; returns the previous value. */
float cNPC_SetFiringThreshold(cNPC* self, float threshold) {
    float old;

    old = self->firingThreshold;
    self->firingThreshold = threshold;
    return old;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0014BCE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014BCE0 */

/* merge_units: begin func_0014BCF0 */
#pragma push /* merge_units */
typedef struct Target78 {
    char pad00[0x78];
    int id; /* 0x78 */
} Target78;

typedef struct cNPC_35 {
    char pad000[0x44];
    char state44[0xFB];      /* 0x044 */
    unsigned char kind;      /* 0x13F */
    char pad140[0x70];
    void* brain;             /* 0x1B0 */
} cNPC_35;

#if 0 /* merge_units */
extern void cStateMachine_ChangeState(void* state, int kind, int value);
#endif /* merge_units */




extern void cPathNavigator_Request_int(void* brain, int id);

/* cNPC virtual 0x35: records an event kind (< 7) and forwards the target. */
void cNPC_SetMode(cNPC_35* self, int kind, Target78* target) { extern void cStateMachine_ChangeState(void* state, int kind, int value); /* merge_units */
    if ((unsigned char)kind < 7) {
        cStateMachine_ChangeState(self->state44, (unsigned char)kind, 100);
        if (target) {
            self->kind = kind;
            cPathNavigator_Request_int(self->brain, target->id);
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0014BCF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014BCF0 */

/* merge_units: begin func_0014BD60 */
#pragma push /* merge_units */
#pragma cplusplus on
class Obj_BD60 {
public:
    VPAD32(a) VPAD32(b)
    virtual unsigned char GetState();
    char pad[0x8];
    int id;
    char pad2[0x48];
    void* x58;
};
typedef struct Src_BD60 { char pad[0x78]; int x78; } Src_BD60;
typedef struct NPC_BD60 { char pad[0x44]; int mode; char pad2[0xF0 - 0x48]; int xF0; int xF4; } NPC_BD60;
#if 0 /* merge_units */
extern "C" void cStateMachine_ChangeState(int* mode, int m, int t);
#endif /* merge_units */
namespace mu_func_0014BD60 { extern "C" void cStateMachine_ChangeState(int* mode, int m, int t); } /* merge_units */
#define cStateMachine_ChangeState mu_func_0014BD60::cStateMachine_ChangeState /* merge_units */




extern "C" int cNPC_CarryBodyToNode(NPC_BD60* self, Obj_BD60* o, Src_BD60* src)
{
    unsigned char s = o->GetState();
    unsigned char ok = 1; if ((unsigned)(s - 2) > 1) ok = 0;
    if (ok && o->x58 && self->mode != 8) {
        cStateMachine_ChangeState(&self->mode, 8, 100);
        self->xF0 = src->x78;
        self->xF4 = o->id;
    }
    return 0;
}
#undef cStateMachine_ChangeState /* merge_units */
static inline void merge_flush_func_0014BD60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014BD60 */

/* merge_units: begin func_0014BE10 */
#pragma push /* merge_units */
extern int cStateMachine_ChangeState(void* obj, int a1, int a2);

typedef struct NpcMoveGobj {
    char pad00[0xC];
    int id;                         /* 0x0C */
} NpcMoveGobj;

typedef struct NpcMoveNode {
    char pad00[0x78];
    int id;                         /* 0x78 */
} NpcMoveNode;

/* vtable slot 0x3F: MoveToGobj. */
int cNPC_MoveToGobj(cNPC* self, NpcMoveGobj* gobj) {
    self->moveTargetGobj = gobj->id;
    self->moveTargetNode = -1;
    cStateMachine_ChangeState(self->unk044, 7, 100);
    return 1;
}

/* vtable slot 0x3E: MoveToNode. */
int cNPC_MoveToNode(cNPC* self, NpcMoveNode* node) {
    cStateMachine_ChangeState(self->unk044, 7, 100);
    self->moveTargetNode = node->id;
    self->moveTargetGobj = -1;
    return 1;
}
static inline void merge_flush_func_0014BE10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014BE10 */

/* merge_units: begin func_0014BEA0 */
#pragma push /* merge_units */
#pragma cplusplus on
class NPC_BEA0 {
public:
    VPAD32(a) VPAD32(b) VPAD32(c) VPAD16(d) VPAD8(e) VPAD4(f)
    virtual void OnClear();
    char pad[0xB8];
    int bits[9];
};
extern "C" void cNPC_RestrictMovementToNodeGroup(NPC_BEA0* self, int notify)
{
    int i;
    for (i = 0; i < 9; i++)
        self->bits[i] = 0;
    if (notify)
        self->OnClear();
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0014BEA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014BEA0 */

/* merge_units: begin func_0014BF00 */
#pragma push /* merge_units */
#pragma cplusplus on
struct Bits_0014BF00 {
    int w[8];
    bool test(int n) const { return (w[n / 32] >> (n & 31)) & 1; }
    void set(int n) { w[n / 32] |= 1 << (n & 31); }
    void reset(int n) { w[n / 32] &= ~(1 << (n & 31)); }
};
typedef struct Obj_0014BF00 { char pad[0x7C]; int id; } Obj_0014BF00;
typedef struct NPC_0014BF00 { char pad[0xBC]; Bits_0014BF00 bits; } NPC_0014BF00;
extern "C" void cNPC_RemoveGroupFromPathRegion(NPC_0014BF00* self, Obj_0014BF00* o)
{
    int id = o->id;
    if (self->bits.test(id)) self->bits.reset(id);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0014BF00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014BF00 */

/* merge_units: begin func_0014BF60 */
#pragma push /* merge_units */
#pragma cplusplus on
struct Bits_0014BF60 {
    int w[8];
    bool test(int n) const { return (w[n / 32] >> (n & 31)) & 1; }
    void set(int n) { w[n / 32] |= 1 << (n & 31); }
    void reset(int n) { w[n / 32] &= ~(1 << (n & 31)); }
};
typedef struct Obj_0014BF60 { char pad[0x7C]; int id; } Obj_0014BF60;
typedef struct NPC_0014BF60 { char pad[0xBC]; Bits_0014BF60 bits; } NPC_0014BF60;
extern "C" void cNPC_AddGroupToPathRegion(NPC_0014BF60* self, Obj_0014BF60* o)
{
    int id = o->id;
    if (!self->bits.test(id)) self->bits.set(id);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0014BF60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014BF60 */

/* merge_units: begin func_0014BFB0 */
#pragma push /* merge_units */
typedef struct S_BFB0 { char pad[0xBC]; int bits[8]; } S_BFB0;
unsigned char cNPC_GroupInPathRegion(S_BFB0* self, int i)
{
    unsigned char r = 1;
    if (i >= 0)
        r = ((self->bits[i / 32] >> (i & 31)) & 1) != 0;
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0014BFB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014BFB0 */

/* merge_units: begin func_0014BFF0 */
#pragma push /* merge_units */
/* 0014BFF0 cNPC::UpdateMovement() (npc.cc). Rebuilt from the prototype DWARF/.line data (lines 5611-5980); retail
 * rewrote the transport/terrain block near the start and added the weapon-type facing branch (taken from the retail asm).
 * Message temporaries/locals are C++ classes with weak inline destructors (.dtors_drop). VU0 operations, lq/sq quad
 * copies and abs.s/min.s are inline asm because MW has no C spelling for them. */
#pragma cplusplus on
#pragma inline_depth(8)
#pragma enumsalwaysint off

struct cVector;
/* 128-bit copy: lq/sq have no C spelling in MW (a struct copy is split into words). */
static inline void CopyV(cVector* d, const cVector* s)
{
    cVector* dp = d; const cVector* sp = s;
    __int128 t;
    __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t) : "r"(sp));
    __asm__ volatile("sq %0, 0x0(%1)" : : "r"(t), "r"(dp) : "memory");
}
/* VU0 vsub: no C equivalent */
static inline void SubC(cVector* r, const cVector* a, const cVector* b)
{
    __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(r), "r"(a), "r"(b) : "memory");
}
struct cVector {
    float x, y, z, w;
    cVector() {}
    cVector(const cVector& o) { CopyV(this, &o); }
    cVector& operator=(const cVector& o) { CopyV(this, &o); return *this; }
    cVector operator-(const cVector& b) const { cVector r; SubC(&r, this, &b); return r; }
    void Zero() { cVector* p = this; __asm__ volatile("sq $0, 0x0(%0)" : : "r"(p) : "memory"); }
    /* VU0 normalise (vrsqrt): no C equivalent */
    void Normalize() { NormP(this); }
    static void NormP(cVector* p0)
    {
        cVector* p = p0;
        __asm__ volatile("lqc2 $vf1, 0x0(%0); vmul.xyz $vf2, $vf1, $vf1; vmulax.w $ACC, $vf0, $vf2x; vmadday.w $ACC, $vf0, $vf2y; vmaddz.w $vf3, $vf0, $vf2z; vrsqrt $Q, $vf0w, $vf3w; vwaitq; vmulq.xyz $vf1, $vf1, $Q; sqc2 $vf1, 0x0(%0)" : : "r"(p) : "memory");
    }
    /* VU0 length squared: no C equivalent */
    float LengthSq() { return LsqP(this); }
    static float LsqP(const cVector* p0)
    {
        float r = 0.0f;
        int t;
        const cVector* p = p0;
        __asm__ volatile("lqc2 $vf1, 0x0(%2); vaddw.x $vf3, $vf0, $vf0w; vmul.xyz $vf2, $vf1, $vf1; vmulax.x $ACC, $vf3, $vf2x; vmadday.x $ACC, $vf3, $vf2y; vmaddz.x $vf4, $vf3, $vf2z; qmfc2 %1, $vf4; mtc1 %1, %0" : "+f"(r), "=&r"(t) : "r"(p) : "memory");
        return r;
    }
    /* VU0 zero test (vaddx + clip flags): no C equivalent */
    unsigned char IsZero()
    {
        int k, fl;
        int r = 0;
        const cVector* v = this;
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
} __attribute__((aligned(16)));
extern "C" float Libc_Atan2f(float, float);
struct cNetHuman;
struct cMatrix { cVector r0, r1, r2, t; const cVector& T() const { return t; } float Z() const { return t.z; } const cVector& R1() const { return r1; } float HeadingZ() const { return Libc_Atan2f(-r1.x, r1.y); } void ToNet(cNetHuman& n) const; };
/* abs.s / min.s have no C spelling in MW */
static inline float Fabs(float x) { float r = 0.0f; __asm__("abs.s %0, %1" : "=f"(r) : "f"(x)); return r; }
static inline float MinF(float a, float b) { float r = 0.0f; __asm__("min.s %0, %1, %2" : "=f"(r) : "f"(a), "f"(b)); return r; }

enum eMoveMode { MM_0 = 0, MM_1 = 1, MM_MAX = 0x7F };
struct cObjectId { int mId; bool operator==(const cObjectId& o) const { return mId == o.mId; } };
struct cGOBJ;
struct cSafePtr {
    cGOBJ* ptr;
    cObjectId id;
    bool IsValid() const;
    cGOBJ* Get() const { return IsValid() ? ptr : 0; }
};
struct cNetHuman { char pad[0x3C]; float speed; float rotZ; float x, y, z; };
inline void cMatrix::ToNet(cNetHuman& n) const { n.x = t.x; n.y = t.y; n.z = t.z; }
struct tSecondaryState { char pad[0x4C]; unsigned char aims; char pad4D[0x50 - 0x4D]; };
struct cHumanIkRoutine { char pad[0x310]; unsigned char mode0; unsigned char mode1; };
struct cGOBJ {
    virtual void g0(); virtual void g1(); virtual void g2(); virtual void g3(); virtual void g4(); virtual void g5(); virtual void g6(); virtual void g7();
    virtual void g8(); virtual void g9(); virtual void g10(); virtual void g11(); virtual void g12(); virtual void g13(); virtual void g14(); virtual void g15();
    virtual void g16(); virtual void g17(); virtual void g18(); virtual void g19(); virtual void g20(); virtual void g21(); virtual void g22(); virtual void g23();
    virtual void g24(); virtual void g25(); virtual void g26(); virtual void g27(); virtual void g28(); virtual void g29(); virtual void g30(); virtual void g31();
    virtual void g32(); virtual void g33(); virtual void g34(); virtual void g35(); virtual void g36(); virtual void g37(); virtual void g38(); virtual void g39();
    virtual void g40(); virtual void g41(); virtual void g42(); virtual void g43(); virtual void g44(); virtual void g45();
    virtual cVector GetBonePos(int bone);          /* 0xC0 */
    virtual void g47(); virtual void g48(); virtual void g49(); virtual void g50(); virtual void g51(); virtual void g52(); virtual void g53(); virtual void g54(); virtual void g55();
    virtual cMatrix GetNetMatrix();                /* 0xE8 */
    virtual void g57(); virtual void g58();
    virtual cMatrix GetMatrix();                   /* 0xF4 */
    virtual unsigned char IsInActiveSector(const void* plane); /* 0xF8 */
    virtual void g61(); virtual void g62(); virtual void g63();
    virtual unsigned char GetState();              /* 0x108 */
    char pad04[0xC - 4];
    cObjectId mObjectId;
    char pad10[0x14 - 0x10];
    unsigned char mbIsLocal;
    char pad15[0x2C - 0x15];
    unsigned char mEnabled;
    unsigned char mActiveFlag;
    unsigned char mStreamingFlag;
    cObjectId* ObjId() { return &mObjectId; }
    bool IsActiveAndNotStreaming() { return mActiveFlag && mEnabled && !mStreamingFlag; }
};
inline bool cSafePtr::IsValid() const { return !ptr || ptr->mObjectId == id; }
static inline bool IsTerrainActive(cGOBJ* g) { return g && g->IsActiveAndNotStreaming(); }
struct cHuman : cGOBJ {
    char pad30[0x30AC - 0x30];
    unsigned char destReached;      /* 0x30AC */
    unsigned char destReachedValue; /* 0x30AD */
    char pad30AE[0x3204 - 0x30AE];
    int flags3204;                  /* 0x3204 */
    char pad3208[0x3210 - 0x3208];
    int flags3210;                  /* 0x3210 */
    char pad3214[0x3260 - 0x3214];
    unsigned char sex;              /* 0x3260 */
    char pad3261[0x3310 - 0x3261];
    struct Carry { char pad[0xDC]; unsigned char active; }* carry; /* 0x3310 */
    cHumanIkRoutine* ikRoutine;     /* 0x3314 */
    char pad3318[0x3478 - 0x3318];
    cSafePtr transport;             /* 0x3478 */
    char pad3480[0x3524 - 0x3480];
    void* mWeapon;                  /* 0x3524 */
    char pad3528[0x3584 - 0x3528];
    cNetHuman* m_NetHuman;          /* 0x3584 */
    bool Rolling() { return ((flags3204 >> 5) & 1) != 0; }
    bool Bit7() { return ((flags3204 >> 7) & 1) != 0; }
    unsigned char IsLocal() { return mbIsLocal; }
    bool IsCarrying() { return carry && carry->active; }
};
struct cNode { char pad[0x60]; cGOBJ* terrainGobj; char pad64[0x7C - 0x64]; int groupIndex; bool InGroup(int g) { return groupIndex == g; } };
struct cPathNavigator {
    cVector nextDestination;
    cVector pathDelta;
    char pad20[0x50 - 0x20];
    int nextNodeIndex;
    char pad54[0x5C - 0x54];
    int nodeGroupIndex;
    int NextNode() { return nextNodeIndex; }
    float PathHeading() { return Libc_Atan2f(-pathDelta.x, pathDelta.y); }
    unsigned char onPatrolPath : 1;
    unsigned char onPath : 1;
    unsigned char forceOnNodes : 1;
    unsigned char destinationReachedFlag : 1;
    unsigned char IsDestinationReached() { return destinationReachedFlag; }
};
struct cCurrentLookAt { cSafePtr gobj; float duration; int priority; unsigned char use; char pad[3]; };
struct cNPCInfoObject { char pad[4]; };

struct cNPC_0014BFF0;
extern "C" {
extern int cPathSystem_playerNodeGroup[];
extern int cDME_m_nConnectionIndex;
extern int cDME_m_nClientIndex;
extern tSecondaryState nHumanIk_cHumanIkRoutine_modeList[];
extern char D_004EA3C0[], D_004EA3B0[];
extern signed char D_004EA3A8;
extern char nMSGLIB_cCharActionMsg_mName[], nMSGLIB_cCharActionMsg_vtable[], D_004E0100[], D_004DAE30[], D_004F1610[], gGameSystem[];
cNode* cAIPathData_GetNode(int);
cNode* cPathNavigator_GetLastNodeReached(cPathNavigator*);
float cPathNavigator_PathFloorZ(cPathNavigator*, unsigned char, unsigned char);
#if 0 /* merge_units */
cHuman* cNetObj_GetPlayer(int);
#endif /* merge_units */
namespace mu_func_0014BFF0 { extern "C" cHuman* cNetObj_GetPlayer(int); } /* merge_units */
#define cNetObj_GetPlayer mu_func_0014BFF0::cNetObj_GetPlayer /* merge_units */


void cPathNavigator_UpdateGobjBeingTransported(cPathNavigator*, int);
void* Actor_GetRegionTrackedRef(void*);
void* Word_GetValue(void*);
cGOBJ* TrackedRef_GetIfValid(void*);
void cPlane_dtor(void*, int);
void __register_global_object(void*, void*, void*);
void NpcAi_GroundActor(cGOBJ*, unsigned char, int, float);
void NpcPath_SetHeight(cPathNavigator*, float);
void cNPCInfoObject_ctor(cNPCInfoObject*);
void* cNPCInfoObject_dtor(void*, short);
void NetGetMyClientIndex(int*, int);
unsigned char cNPCInfoObject_IsInActiveTerrain(cNPCInfoObject*, cObjectId*, int);
void cNPCInfoObject_SetLocalInActiveTerrain(cNPCInfoObject*, cObjectId*, unsigned char);
void cPathNavigator_SetDestinationReached(cPathNavigator*, unsigned char);
void cPathNavigator_Update(cPathNavigator*);
cGOBJ* cSafePtr_cGOBJ_GetPtr_void(cSafePtr*);
#if 0 /* merge_units */
cVector cNode_GetLoc(cNode*);
#endif /* merge_units */
namespace mu_func_0014BFF0 { extern "C" cVector cNode_GetLoc(cNode*); } /* merge_units */
#define cNode_GetLoc mu_func_0014BFF0::cNode_GetLoc /* merge_units */


unsigned char cWeapon_GetEquipmentType(void*);
float Libc_Atan2f(float, float);
void cNPC_DoAction(cNPC_0014BFF0*, int, int, float);
#if 0 /* merge_units */
void cNPC_SetMoveMode(cNPC_0014BFF0*, int, int);
#endif /* merge_units */
namespace mu_func_0014BFF0 { extern "C" void cNPC_SetMoveMode(cNPC_0014BFF0*, int, int); } /* merge_units */
#define cNPC_SetMoveMode mu_func_0014BFF0::cNPC_SetMoveMode /* merge_units */


void cMessage_ctor_cMessageNameR(void*, void*);
#if 0 /* merge_units */
void* cMessage_dtor(void*, short);
#endif /* merge_units */
namespace mu_func_0014BFF0 { extern "C" void* cMessage_dtor(void*, short); } /* merge_units */
#define cMessage_dtor mu_func_0014BFF0::cMessage_dtor /* merge_units */


void QueueMessage_cMessageR_cSystemP_int(const void*, void*, int);
void cPlaySoundMsg_ctor_cSndFxR(void*, void*, cGOBJ*);
void* cFileMan_dtor(void*, short);
}

#pragma define_section MSG_DTOR ".dtors_drop" far_absolute RX
struct cMessage {
    void* vt;
    char pad04[0x20 - 4];
    unsigned char mDestinationType;
    cMessage() {}
    cMessage(void* n) { cMessage_ctor_cMessageNameR(this, n); }
    __declspec(weak) __declspec(MSG_DTOR) ~cMessage() { cMessage_dtor(this, 0); }
};
struct cCharActionMsg : cMessage {
    int mAction; unsigned char mParamType;
    cCharActionMsg(int a, unsigned char t) : cMessage(nMSGLIB_cCharActionMsg_mName) { vt = nMSGLIB_cCharActionMsg_vtable; mAction = a; mParamType = t; }
    __declspec(weak) __declspec(MSG_DTOR) ~cCharActionMsg() { vt = nMSGLIB_cCharActionMsg_vtable; }
};
struct tDestParams {
    cVector dest;
    float o0, o1, o2, o3;
    float rotZ;
    float speed;
    int flags;
    tDestParams(const cVector& d, float rz, float sp)
    {
        tDestParams* p = this;
        p->dest = d;
        p->o0 = 0.0f; p->o1 = 0.0f; p->o2 = 0.0f; p->o3 = 0.0f;
        p->rotZ = rz;
        p->speed = MinF(1.0f, sp);
        p->flags = 0;
    }
};
struct cCharActionMsg_DestinationParams : cCharActionMsg {
    char pad2C[4];
    tDestParams params;
    cCharActionMsg_DestinationParams(const cVector& d, float rz, float sp) : cCharActionMsg(0, 13), params(d, rz, sp)
    {
        vt = D_004E0100;
    }
    __declspec(weak) __declspec(MSG_DTOR) ~cCharActionMsg_DestinationParams() { vt = nMSGLIB_cCharActionMsg_vtable; }
};
struct cSndMember { char pad[0x9C]; __declspec(weak) __declspec(MSG_DTOR) ~cSndMember() { cFileMan_dtor(this, -1); } };
struct cPlaySoundMsg : cMessage {
    char pad24[0x78 - 0x24];
    cSndMember s0;
    cSndMember s1;
    char pad1B0[0x10];
    cPlaySoundMsg() {}
    __declspec(weak) __declspec(MSG_DTOR) ~cPlaySoundMsg() { vt = D_004DAE30; }
};
static inline void SendAction(const cCharActionMsg& m, cGOBJ* g) /* mDestinationType = 1 at the call site */
{
    ((cCharActionMsg&)m).mDestinationType = 1;
    QueueMessage_cMessageR_cSystemP_int(&m, g, 1);
}

static inline bool NotB(unsigned char b) { return !b; }
static inline int GetMyIndex(int conn)
{
    if (cDME_m_nClientIndex == -1) NetGetMyClientIndex(&cDME_m_nClientIndex, conn);
    return cDME_m_nClientIndex;
}
static inline int GetClientIndex(int conn)
{
    int idx = 0;
    if (cDME_m_bIsMultiplayer) idx = GetMyIndex(conn);
    else idx = 0;
    return idx;
}
static inline float WrapAngle(float a)
{
    if (a > 3.1415927f) a -= 6.2831855f;
    else if (a < -3.1415927f) a += 6.2831855f;
    return a;
}

struct cNPC_0014BFF0 {
    virtual void n0(); virtual void n1(); virtual void n2(); virtual void n3(); virtual void n4(); virtual void n5(); virtual void n6(); virtual void n7();
    virtual void n8(); virtual void n9(); virtual void n10(); virtual void n11(); virtual void n12(); virtual void n13(); virtual void n14(); virtual void n15();
    virtual void n16(); virtual void n17(); virtual void n18(); virtual void n19(); virtual void n20(); virtual void n21(); virtual void n22(); virtual void n23();
    virtual void n24(); virtual void n25(); virtual void n26(); virtual void n27(); virtual void n28(); virtual void n29(); virtual void n30(); virtual void n31();
    virtual void n32(); virtual void n33(); virtual void n34(); virtual void n35(); virtual void n36(); virtual void n37(); virtual void n38();
    virtual eMoveMode GetMoveMode();                /* 0xA4 */
    virtual unsigned char UseCurrentLookAt(int w);  /* 0xA8 */
    virtual unsigned char TargetPositionValid();    /* 0xAC */
    virtual const cVector* GetTargetPos();          /* 0xB0 */
    virtual unsigned char IsTargetVisible();        /* 0xB4 */
    virtual void n44(); virtual void n45(); virtual void n46(); virtual void n47(); virtual void n48(); virtual void n49(); virtual void n50(); virtual void n51();
    virtual float GetRawTravelSpeed();              /* 0xD8 */
    char pad04[0x30 - 4];
    cHuman* mGobj;
    char pad34[0x114 - 0x34];
    int pathLinkType;               /* 0x114 */
    char pad118[0x124 - 0x118];
    int actionFlags;                /* 0x124 */
    char pad128[0x13C - 0x128];
    unsigned char m13C;             /* 0x13C */
    char pad13D[0x158 - 0x13D];
    unsigned char inActiveSector;   /* 0x158 */
    char pad159[0x16C - 0x159];
    cCurrentLookAt currentLookAt[3];/* 0x16C */
    char pad1A8[0x1B0 - 0x1A8];
    cPathNavigator* pathNavigator;  /* 0x1B0 */
    char pad1B4[0x1D0 - 0x1B4];
    cNode* searchLookNode;          /* 0x1D0 */
    char pad1D4[0x1D6 - 0x1D4];
    unsigned char deathFallScreamWhenFalling; /* 0x1D6 */
    cHuman* GetGobj() { return mGobj; }
    bool IsDying() { return IsDS(mGobj->GetState()); }
    static bool IsDS(unsigned short st) { return st == 3 || st == 2; }
    void NotifyTerrain(int forced, float z)
    {
        unsigned char f = forced;
        if (f ? (mGobj->IsCarrying() || !inActiveSector) : !inActiveSector)
            NpcAi_GroundActor(mGobj, f, 1, z);
    }
    cCurrentLookAt* GetLookAt(int w) { cCurrentLookAt* r = 0; if (currentLookAt[w].use) r = &currentLookAt[w]; return r; }
    bool IsAiming()
    {
        return mGobj->ikRoutine ? IsAimingMode(mGobj->ikRoutine) : false;
    }
    static bool IsAimingMode(cHumanIkRoutine* ik)
    {
        return SS(ik->mode0).aims && SS(ik->mode1).aims;
    }
    static const tSecondaryState& SS(int m) { return nHumanIk_cHumanIkRoutine_modeList[m]; }
};

extern "C" void cNPC_UpdateMovement(cNPC_0014BFF0* self)
{
    cVector pos = self->GetGobj()->GetMatrix().T();
    unsigned char prevInActiveSector;
    float floorZ;
    prevInActiveSector = self->inActiveSector;
    self->inActiveSector = 1;
    {
        unsigned char resetZ = 1;
        if (self->pathLinkType != 7) {
            resetZ = ((self->mGobj->flags3204 >> 7) & 1) != 0;
            if (self->pathNavigator->NextNode() >= 0) {
                if (!IsTerrainActive(cAIPathData_GetNode(self->pathNavigator->NextNode())->terrainGobj))
                    resetZ = 0;
            }
            {
                cNode* n = cPathNavigator_GetLastNodeReached(self->pathNavigator);
                if (n) {
                    if (!IsTerrainActive(n->terrainGobj))
                        resetZ = 0;
                }
            }
        }
        floorZ = cPathNavigator_PathFloorZ(self->pathNavigator, prevInActiveSector, resetZ);
    }
    if ((self->mGobj->flags3210 >> 22) & 1) {
        int groupIndex = -1;
        if (cDME_m_bIsMultiplayer) {
            int i;
            for (i = 0; i != 4; i++) {
                cHuman* gobj = cNetObj_GetPlayer(i);
                if (gobj) {
                    if (gobj->transport.Get() == self->mGobj) {
                        groupIndex = cPathSystem_playerNodeGroup[i];
                        break;
                    }
                }
            }
        }
        cPathNavigator_UpdateGobjBeingTransported(self->pathNavigator, groupIndex);
        {
            cGOBJ* t = TrackedRef_GetIfValid(Word_GetValue(Actor_GetRegionTrackedRef(self->mGobj)));
            if (!t || !t->IsActiveAndNotStreaming())
                self->inActiveSector = 0;
        }
    } else if (!prevInActiveSector || self->mGobj->GetMatrix().Z() <= floorZ) {
        bool s3;
        if (D_004EA3A8 == 0) {
            __register_global_object(D_004EA3C0, (void*)cPlane_dtor, D_004EA3B0);
            D_004EA3A8 = 1;
        }
        self->inActiveSector = self->mGobj->IsInActiveSector(D_004EA3C0);
        s3 = 0;
        if (self->m13C == 1) {
            unsigned char s2 = 0;
            if (NotB(self->pathNavigator->IsDestinationReached()) && NotB(self->IsDying()))
                s2 = 1;
            if (s2) s3 = 1;
        }
        self->NotifyTerrain(s3, floorZ);
    } else if (self->mGobj->GetState() == 3) {
        NpcPath_SetHeight(self->pathNavigator, 3.0f + self->mGobj->GetMatrix().Z());
    }
    if (prevInActiveSector != self->inActiveSector)
        self->pathNavigator->forceOnNodes = !self->inActiveSector;
    if (cDME_m_bIsMultiplayer) {
        cNPCInfoObject npcInfo;
        cNPCInfoObject_ctor(&npcInfo);
        if (self->inActiveSector != cNPCInfoObject_IsInActiveTerrain(&npcInfo, self->mGobj->ObjId(), GetClientIndex(cDME_m_nConnectionIndex)))
            cNPCInfoObject_SetLocalInActiveTerrain(&npcInfo, &self->mGobj->mObjectId, self->inActiveSector);
        if (self->mGobj->mbIsLocal) {
            cNetHuman* netHuman = self->mGobj->m_NetHuman;
            if (netHuman) {
                self->mGobj->GetNetMatrix().ToNet(*netHuman);
            }
        }
        cNPCInfoObject_dtor(&npcInfo, -1);
    }
    if (!self->IsDying() || self->pathLinkType == 7) {
        float speed;
        eMoveMode moveMode;
        unsigned char rolling;
        cVector faceDelta;
        if (self->mGobj->destReached)
            cPathNavigator_SetDestinationReached(self->pathNavigator, self->mGobj->destReachedValue);
        cPathNavigator_Update(self->pathNavigator);
        speed = self->GetRawTravelSpeed();
        moveMode = self->GetMoveMode();
        rolling = self->mGobj->Rolling();
        if (0.0f == speed)
            moveMode = MM_0;
        if (moveMode != 1)
            speed = 0.0f;
        if (cDME_m_bIsMultiplayer) {
            if (self->mGobj->mbIsLocal) {
                cNetHuman* netHuman = self->mGobj->m_NetHuman;
                if (netHuman) netHuman->speed = speed;
            }
        }
        if (self->UseCurrentLookAt(2)) {
            cCurrentLookAt* lookAt = self->GetLookAt(2);
            if (lookAt->gobj.Get())
                faceDelta = cSafePtr_cGOBJ_GetPtr_void(&lookAt->gobj)->GetBonePos(-1) - pos;
        } else if (rolling || self->pathLinkType == 7) {
            faceDelta = self->pathNavigator->pathDelta;
        } else if ((self->IsAiming() && self->IsTargetVisible()) || (cWeapon_GetEquipmentType(self->mGobj->mWeapon) == 1 && self->TargetPositionValid())) {
            faceDelta = *self->GetTargetPos() - pos;
            if (faceDelta.LengthSq() < 16.0f)
                faceDelta.Zero();
        } else {
            faceDelta.Zero();
        }
        if (moveMode == 1) {
            float rotZ;
            if (faceDelta.IsZero())
                faceDelta = self->pathNavigator->pathDelta;
            else
                faceDelta.Normalize();
            if (self->pathLinkType == 9 && !(self->actionFlags & 2) && !rolling) {
                float pathDeltaZ = self->pathNavigator->PathHeading();
                float deltaAngle = WrapAngle(pathDeltaZ - self->mGobj->GetMatrix().HeadingZ());
                if (Fabs(deltaAngle) <= 0.43633232f) {
                    cNPC_DoAction(self, 2, 0, 0.0f);
                    self->actionFlags &= ~2;
                    self->pathLinkType = 0;
                }
            }
            rotZ = Libc_Atan2f(-faceDelta.x, faceDelta.y);
            { cCharActionMsg_DestinationParams msg(self->pathNavigator->nextDestination, rotZ, speed); msg.mDestinationType = 1; QueueMessage_cMessageR_cSystemP_int(&msg, self->mGobj, 1); }
        } else if (moveMode == 0) {
            float rotZ;
            if (!cDME_m_bIsMultiplayer || self->mGobj->IsLocal()) {
                if (faceDelta.IsZero()) {
                    faceDelta = self->mGobj->GetMatrix().R1();
                    if (self->searchLookNode && self->searchLookNode->InGroup(self->pathNavigator->nodeGroupIndex)) {
                        faceDelta = cNode_GetLoc(self->searchLookNode) - pos;
                        faceDelta.Normalize();
                    }
                } else {
                    faceDelta.Normalize();
                }
                rotZ = Libc_Atan2f(-faceDelta.x, faceDelta.y);
            } else if (cDME_m_bIsMultiplayer) {
                rotZ = self->mGobj->m_NetHuman ? self->mGobj->m_NetHuman->rotZ : 0.0f;
            }
            { cCharActionMsg_DestinationParams msg(faceDelta, rotZ, speed); msg.mDestinationType = 1; QueueMessage_cMessageR_cSystemP_int(&msg, self->mGobj, 1); }
        } else {
            float angleTarget;
            float pathDeltaZ = self->pathNavigator->PathHeading();
            float deltaAngle = WrapAngle(pathDeltaZ - self->mGobj->GetMatrix().HeadingZ());
            if (self->pathLinkType == 4 || self->pathLinkType == 11 || self->pathLinkType == 3 || self->pathLinkType == 9)
                angleTarget = 25.0f;
            else
                angleTarget = 360.0f;
            if (Fabs(deltaAngle) <= 0.017453292f * angleTarget) {
                cNPC_SetMoveMode(self, 1, 20);
                if (self->pathLinkType == 4) {
                    SendAction(cCharActionMsg(15, 0), self->mGobj);
                } else if (self->pathLinkType == 11) {
                    SendAction(cCharActionMsg(16, 0), self->mGobj);
                } else if (self->pathLinkType == 3) {
                    QueueMessage_cMessageR_cSystemP_int(&cCharActionMsg(26, 0), self->mGobj, 0);
                }
            }
            { cCharActionMsg_DestinationParams msg(self->pathNavigator->nextDestination, self->pathNavigator->PathHeading(), speed); msg.mDestinationType = 1; QueueMessage_cMessageR_cSystemP_int(&msg, self->mGobj, 1); }
        }
    }
    if (self->deathFallScreamWhenFalling && ((self->mGobj->flags3204 >> 7) & 1)) {
        self->deathFallScreamWhenFalling = 0;
        cPlaySoundMsg msg;
        cPlaySoundMsg_ctor_cSndFxR(&msg, self->mGobj->sex == 1 ? D_004F1610 : D_004F1610, self->mGobj);
        QueueMessage_cMessageR_cSystemP_int(&msg, gGameSystem, 0);
    }
}
#undef cNetObj_GetPlayer /* merge_units */
#undef cNode_GetLoc /* merge_units */
#undef cNPC_SetMoveMode /* merge_units */
#undef cMessage_dtor /* merge_units */
static inline void merge_flush_func_0014BFF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014BFF0 */

/* merge_units: begin func_0014D270 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable2_base_dtor.h"

/* Two-level destructor: restore vtables, run base destructor, optionally delete. */
DEFINE_VTABLE2_BASE_DTOR(cGeneratorMessage_dtor, D_004E0100, nMSGLIB_cCharActionMsg_vtable, cMessage_dtor)
static inline void merge_flush_func_0014D270(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0014D270 */
