/*
 * SFOGame/Source/npc: 10 files, 00147BA0-00148470
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin npc_147BA0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "msg_clone.h"
extern "C" char D_004D92A0[];
extern "C" char D_004D92C0[];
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
    p->vt = D_004D92A0;
    F(char, 0x24) = S(char, 0x24);
    F(char, 0x25) = S(char, 0x25);
    F(float, 0x28) = S(float, 0x28);
    F(float, 0x2C) = S(float, 0x2C);
    p->vt = D_004D92C0;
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

void std_vector_deleter_Record_clear(GuardedBuffer* v) {
    v->count = 0;
}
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


extern "C" void cAIModeChangeMsg_getSOBJClassId();
extern void * const D_004D92E0[];

struct Msg_0023FF50 : ClonedMessageBase {
    char b24;
};

#define CLONE_BODY(p, s) p->vtable = ((char*)D_004D92E0); p->b24 = s->b24;

DEFINE_MESSAGE_CLONE(cAIModeChangeMsg_Clone, Msg_0023FF50, 0x28, D_0049C070, 0x2D5, CLONE_BODY)
void * const D_004D92E0[8] = { (void*)0x0, (void*)0x0, (void*)cAIModeChangeMsg_dtor, (void*)cAIModeChangeMsg_Clone, (void*)Event_PackHeader, (void*)cAIModeChangeMsg_getSOBJClassId, (void*)0x0, (void*)0x0 };
static inline void merge_flush_func_00148480(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00148480 */

/* merge_units: begin func_00148580 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable_base_dtor.h"

DEFINE_VTABLE_BASE_DTOR_PV(cAIModeChangeMsg_dtor, D_004D92E0, cMessage_dtor)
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
#define cMemMan_Allocate(a0, a1, a2, a3) (cMemMan_Allocate((a0), (unsigned int)(a1), (a2), (a3))) /* merge_units */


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
