/*
 * SFOGame/Source/npc: 5 files, 00148470-00148600
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin npc_148470 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

/* clear(): count = 0. */
void std_vector_deleter_Record_clear(PtrVec* v) {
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
#include "vslot_pad.h"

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
