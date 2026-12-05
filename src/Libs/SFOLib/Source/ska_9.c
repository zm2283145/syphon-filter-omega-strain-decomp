/*
 * Libs/SFOLib/Source/ska: 13 files, 003ACF60-003AD650
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_003ACF60 */
#pragma push /* merge_units */
#include "types.h"
typedef struct Msg { void* vtable; char pad[0x20]; int value; char pad2[8]; } Msg;
typedef struct S { int value; void* target; } S;
extern char D_00542B68[];
extern void* const D_004DFBD0[];
extern void cMessage_ctor_cMessageNameR(Msg* m, void* type);
extern void QueueMessage_cMessageR_cSystemP_int(Msg* m, void* target, int immediate);
extern void* cMessage_dtor(void* m, short flags);
/* Sends an immediate message carrying s->value to s->target. */
void cSkaAnimEvent_Trigger(S* s)
{
    Msg msg;
    int value = s->value;
    cMessage_ctor_cMessageNameR(&msg, D_00542B68);
    msg.value = value;
    msg.vtable = ((char*)D_004DFBD0);
    QueueMessage_cMessageR_cSystemP_int(&msg, s->target, 1);
    msg.vtable = ((char*)D_004DFBD0);
    cMessage_dtor(&msg, 0);
}
static inline void merge_flush_func_003ACF60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003ACF60 */

/* merge_units: begin func_003ACFE0 */
#pragma push /* merge_units */
typedef struct Phase {
    float lo;
    float hi;
} Phase;

int cSkaAnimCheckpoints_cTimedEvent_IsTimeToTriggerEvent(const Phase* a, const Phase* b) {
    float alo = a->lo;
    float ahi = a->hi;
    if (!(ahi < alo) && !(b->hi < b->lo)) {
        return alo <= b->hi && ahi > b->lo;
    }
    if (ahi < alo && !(b->hi < b->lo)) {
        float bhi = b->hi;
        float blo = b->lo;
        return (alo - 1.0f <= bhi && ahi > blo) || (alo <= bhi && 1.0f + ahi > blo);
    }
    if (!(ahi < alo) && b->hi < b->lo) {
        float bhi = b->hi;
        float blo = b->lo;
        return (alo <= bhi && ahi > blo - 1.0f) || (alo <= 1.0f + bhi && ahi > blo);
    }
    return alo <= 1.0f + b->hi && 1.0f + ahi > b->lo;
}
static inline void merge_flush_func_003ACFE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003ACFE0 */

/* merge_units: begin func_003AD1D0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Part of ska.cc (skeletal animation).
 */


void* cSkaPlaybackGroup_PlaybackPosWithHistory(char* self) {
    return self + 8;
}
static inline void merge_flush_func_003AD1D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003AD1D0 */

/* merge_units: begin cSkaPlaybackGroupList_FindCheckpointsById */
#pragma push /* merge_units */
#pragma cplusplus on

/* Look up the entry matching key and return its info block (or a blank one). */
typedef struct It_3AD1E0 { int w[1]; } It_3AD1E0;
typedef struct Info_3AD1E0 { int a; int b; unsigned char c; } Info_3AD1E0;
typedef struct Ent_3AD1E0 { unsigned char pad[0x20]; Info_3AD1E0 info; } Ent_3AD1E0;

extern "C" {
void cArray_cString_REnd(It_3AD1E0* out, void* map);
void std_list_cSkaPlaybackGroupPtr_end_void(It_3AD1E0* out, void* map);
bool opNe_cConstLListIteratorR_cConstLListIteratorR(It_3AD1E0* a, It_3AD1E0* b);
Ent_3AD1E0** cConstLListIterator_cSkaPlaybackGroupPtr_opMul(It_3AD1E0* it);
void cConstLListIterator_cSkaPlaybackGroupPtr_opInc(It_3AD1E0* it);
int cSkaPlaybackGroup_CheckId(Ent_3AD1E0* e, void* key);
}

extern "C" Info_3AD1E0* cSkaPlaybackGroupList_FindCheckpointsById(void* map, void* key)
{
    Ent_3AD1E0* found = 0;
    It_3AD1E0 it;
    It_3AD1E0 end;
    Info_3AD1E0 blank;
    cArray_cString_REnd(&it, map);
    std_list_cSkaPlaybackGroupPtr_end_void(&end, map);
    for (; opNe_cConstLListIteratorR_cConstLListIteratorR(&it, &end); cConstLListIterator_cSkaPlaybackGroupPtr_opInc(&it)) {
        if (cSkaPlaybackGroup_CheckId(*cConstLListIterator_cSkaPlaybackGroupPtr_opMul(&it), key)) {
            found = *cConstLListIterator_cSkaPlaybackGroupPtr_opMul(&it);
            break;
        }
    }
    if (found)
        return &found->info;
    blank.a = 0;
    blank.b = 0;
    blank.c = 0;
    return &blank;
}
static inline void merge_flush_func_003AD1E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cSkaPlaybackGroupList_FindCheckpointsById */

/* merge_units: begin func_003AD2C0 */
#pragma push /* merge_units */
#include "ska_types.h"

typedef struct HandlePair {
    int first;
    int second;
} HandlePair;

/* True when first is non-zero or second is not -1. */
int cSkaPlaybackGroupId_IsValid(HandlePair* p) {
    return p->first != 0 || ~p->second != 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003AD2C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003AD2C0 */

/* merge_units: begin func_003AD2F0 */
#pragma push /* merge_units */
typedef struct Obj40 { char pad[0x40]; int v; } Obj40;
/* Returns whether the field at +0x40 is set. */
int cSkaAnimCheckpoints_HasScheduledEvents(Obj40* o) { return !(o->v == 0); }
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003AD2F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003AD2F0 */

/* merge_units: begin func_003AD310 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Part of ska.cc (skeletal animation).
 */


extern SkaTransitionReq* std_list_deleter_voidPtr_ctor_void(SkaTransitionReq* self);

/* True when both requests carry the same key. */
int cDequeue_cSkaSystem_Request_ReverseIterator_opEq(SkaTransitionReq* a, SkaTransitionReq* b) {
    return a->key == b->key;
}

SkaTransitionReq* TransitionReq_Construct(SkaTransitionReq* self, float time) {
    std_list_deleter_voidPtr_ctor_void(self);
    self->unk0C = time;
    return self;
}

/* Reset: zero words, both limits to FLT_MAX. */
SkaTransitionReq* cSkaSystem_Transition_ctor_void(SkaTransitionReq* self) {
    self->unk00 = 0;
    self->unk04 = 0;
    self->unk08 = 3.4028235e38f;
    self->unk0C = 3.4028235e38f;
    self->key = 0;
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003AD310(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003AD310 */

/* merge_units: begin func_003AD3A0 */
#pragma push /* merge_units */
typedef struct DequeItem { char data[0xF8]; } DequeItem;
typedef struct Deque { unsigned int mapSize; int unk4; unsigned int start; DequeItem** map; unsigned int first; unsigned int count; } Deque;

/* Returns a pointer to the last element of a block-based deque (8 items per block). */
DequeItem* std_deque_deleter_common_cSkaSystem_Request_back_void_2(Deque* self)
{
    unsigned int index = self->first + self->count - 1;
    return &self->map[(self->start + (index >> 3)) % self->mapSize][index & 7];
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003AD3A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003AD3A0 */

/* merge_units: begin func_003AD3F0 */
#pragma push /* merge_units */
typedef struct F6Sel {
    unsigned char b0;
    unsigned char b1;
    char pad2[2];
    int i4;
    char req[0x14];
    char x1C[8];
    char ev1[0x38];
    char ev2[0x38];
    char x94[0x4C];
    float fE0;
    int iE4;
    char trans[0x10];
} F6Sel;
typedef struct F6Ctl { char pad[0x18]; char a18[0x14]; int n2C; char a30[0x14]; int n44; } F6Ctl;
#if 0 /* merge_units */
extern F6Sel* std_deque_deleter_common_cSkaSystem_Request_back_void_2(void* arr);
#endif /* merge_units */
#define std_deque_deleter_common_cSkaSystem_Request_back_void_2(a0) ((F6Sel *)std_deque_deleter_common_cSkaSystem_Request_back_void_2((void *)(a0))) /* merge_units */


extern signed char D_00542B70;
extern char D_00542B78[];
extern F6Sel D_00542B90;
#if 0 /* merge_units */
extern void cSkaSystem_Transition_ctor_void(void*);
#endif /* merge_units */
#define cSkaSystem_Transition_ctor_void(a0) ((void)cSkaSystem_Transition_ctor_void((void *)(a0))) /* merge_units */


extern void cSkaPlaybackGroupId_ctor_int(void*, int);
extern void cSkaAnimEndedMessage_ctor_void(void*);
extern void cSkaAnimCheckpoints_ctor_void(void*);
#if 0 /* merge_units */
extern void TransitionReq_Construct(void*, float);
#endif /* merge_units */
#define TransitionReq_Construct(a0, a1) ((void)TransitionReq_Construct((void *)(a0), (a1))) /* merge_units */


extern void __register_global_object(void*, void*, void*);
extern void* cSkaSystem_Request_dtor(void* self, short deleteFlag);
#pragma opt_propagation off
F6Sel* cSkaRequestStream_GetLatestRequest(F6Ctl* c)
{
    if (c->n44) {
        return std_deque_deleter_common_cSkaSystem_Request_back_void_2(c->a30);
    }
    if (c->n2C) {
        return std_deque_deleter_common_cSkaSystem_Request_back_void_2(c->a18);
    }
    if (!D_00542B70) {
        F6Sel* s = &D_00542B90;
        D_00542B90.b0 = 0;
        D_00542B90.b1 = 0;
        D_00542B90.i4 = 0;
        cSkaSystem_Transition_ctor_void(D_00542B90.req);
        cSkaPlaybackGroupId_ctor_int(D_00542B90.x1C, -1);
        cSkaAnimEndedMessage_ctor_void(D_00542B90.ev1);
        cSkaAnimEndedMessage_ctor_void(D_00542B90.ev2);
        cSkaAnimCheckpoints_ctor_void(s->x94);
        s->fE0 = -1.0f;
        s->iE4 = 0;
        TransitionReq_Construct(s->trans, 0.0f);
        __register_global_object(s, cSkaSystem_Request_dtor, D_00542B78);
        D_00542B70 = 1;
    }
    return &D_00542B90;
}
/* merge_units: generate this block's code under its own pragmas */
#undef std_deque_deleter_common_cSkaSystem_Request_back_void_2 /* merge_units */
#undef cSkaSystem_Transition_ctor_void /* merge_units */
#undef TransitionReq_Construct /* merge_units */
static inline void merge_flush_func_003AD3F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003AD3F0 */

/* merge_units: begin func_003AD500 */
#pragma push /* merge_units */
typedef struct D5F5 { float v[5]; } D5F5;
typedef struct D5F4 { float v[4]; } D5F4;
typedef struct D5Sel {
    unsigned char b0;
    unsigned char b1;
    char pad2[2];
    int i4;
    D5F5 req;
    char x1C[8];
    char ev1[0x38];
    char ev2[0x38];
    char x94[0x4C];
    float fE0;
    int iE4;
    char trans[0x10];
} D5Sel;
#if 0 /* merge_units */
extern D5F5* cSkaSystem_Transition_ctor_cSkaSystemTransitionR(D5F5* dst, D5F5* src);
#endif /* merge_units */
SkaFloat5 * cSkaSystem_Transition_ctor_cSkaSystemTransitionR(); /* merge_units */

extern void cSkaPlaybackGroupId_ctor_cSkaPlaybackGroupIdR(void* dst, void* src);
extern void cSkaAnimEndedMessage_ctor_cSkaAnimEndedMessageR(void* dst, void* src);
extern void cSkaAnimCheckpoints_ctor_cSkaAnimCheckpointsR(void* dst, void* src);
#if 0 /* merge_units */
extern void TransitionReq_Construct(void* self, float t);
#endif /* merge_units */
#define TransitionReq_Construct(a0, a1) ((void)TransitionReq_Construct((void *)(a0), (a1))) /* merge_units */



#if 0 /* merge_units */
extern void AnimCtl_Install(void* c, D5Sel* r, unsigned char mode);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct F6Ctl2; /* merge_units */
#pragma pop /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct F6Req; /* merge_units */
#pragma pop /* merge_units */
void AnimCtl_Install(struct F6Ctl2* c, struct F6Req* r, unsigned char mode); /* merge_units */
#define AnimCtl_Install(a0, a1, a2) (AnimCtl_Install((void *)(a0), (void *)(a1), (a2))) /* merge_units */

extern void cSkaPlaybackGroupList_dtor(void* p, int f);
extern void cSkaAnimCheckpoints_dtor(void* p, int f);
extern void cSkaAnimEndedMessage_dtor(void* p, int f);
#pragma opt_propagation off
void cSkaRequestStream_AddRequest(void* ctl, int id, unsigned char mode, D5F4* range, void* pair, void* m1, void* m2, void* x, float f0, float f1)
{
    D5Sel s;
    D5F5 t;
    D5Sel* p = &s;
    t.v[0] = range->v[0];
    t.v[1] = range->v[1];
    t.v[2] = range->v[2];
    t.v[3] = range->v[3];
    t.v[4] = 0;
    s.b0 = 0;
    s.b1 = 0;
    s.i4 = id;
    cSkaSystem_Transition_ctor_cSkaSystemTransitionR(&s.req, &t);
    cSkaPlaybackGroupId_ctor_cSkaPlaybackGroupIdR(s.x1C, pair);
    cSkaAnimEndedMessage_ctor_cSkaAnimEndedMessageR(s.ev1, m1);
    cSkaAnimEndedMessage_ctor_cSkaAnimEndedMessageR(s.ev2, m2);
    cSkaAnimCheckpoints_ctor_cSkaAnimCheckpointsR(p->x94, x);
    p->fE0 = f0;
    p->iE4 = 0;
    TransitionReq_Construct(p->trans, f1);
    AnimCtl_Install(ctl, &s, mode);
    cSkaPlaybackGroupList_dtor(s.trans, -1);
    cSkaAnimCheckpoints_dtor(s.x94, -1);
    cSkaAnimEndedMessage_dtor(s.ev2, -1);
    cSkaAnimEndedMessage_dtor(s.ev1, -1);
}
/* merge_units: generate this block's code under its own pragmas */
#undef TransitionReq_Construct /* merge_units */
#undef AnimCtl_Install /* merge_units */
static inline void merge_flush_func_003AD500(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003AD500 */

/* merge_units: begin func_003AD650 */
#pragma push /* merge_units */
/* Five-float copy assignment. */
SkaFloat5* cSkaSystem_Transition_ctor_cSkaSystemTransitionR(SkaFloat5* dst, SkaFloat5* src) {
    dst->v[0] = src->v[0];
    dst->v[1] = src->v[1];
    dst->v[2] = src->v[2];
    dst->v[3] = src->v[3];
    dst->v[4] = src->v[4];
    return dst;
}
static inline void merge_flush_func_003AD650(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003AD650 */

/* merge_units: begin func_003AD680 */
#pragma push /* merge_units */
typedef struct F6Req { int i0; int id; } F6Req;
typedef struct F6Ctl2 { char pad[4]; unsigned char busy; char pad2[0x2B]; char a30[0x14]; } F6Ctl2;
extern void std_deque_deleter_cSkaSystem_Request_push_back(void* arr, void* item);
extern void cSkaRequestStream_SignalInterruptionOfCurrentlyPlayingItems(F6Ctl2*);
extern void cSkaRequestStream_ClearQueue(F6Ctl2*);
extern void cSkaRequestStream_StartPlayingItem(float w, F6Ctl2* c, F6Req* r, int stop);
#if 0 /* merge_units */
extern F6Req* cSkaRequestStream_GetLatestRequest(F6Ctl2*);
#endif /* merge_units */
#define cSkaRequestStream_GetLatestRequest(a0) ((F6Req *)cSkaRequestStream_GetLatestRequest((void *)(a0))) /* merge_units */

extern void cSkaRequestStream_ClearCurrentlyPlayingItems(F6Ctl2*);
void AnimCtl_Install(F6Ctl2* c, F6Req* r, unsigned char mode)
{
    if (c->busy) {
        return;
    }
    switch (mode) {
    case 0:
        std_deque_deleter_cSkaSystem_Request_push_back(c->a30, r);
        break;
    case 1:
        cSkaRequestStream_SignalInterruptionOfCurrentlyPlayingItems(c);
        cSkaRequestStream_ClearQueue(c);
        cSkaRequestStream_StartPlayingItem(0.0f, c, r, 1);
        break;
    case 2:
        {
        F6Req* sel = cSkaRequestStream_GetLatestRequest(c);
        if (r->id != sel->id) {
            cSkaRequestStream_SignalInterruptionOfCurrentlyPlayingItems(c);
            cSkaRequestStream_ClearQueue(c);
            cSkaRequestStream_StartPlayingItem(0.0f, c, r, 1);
        }
        }
        break;
    case 3:
        cSkaRequestStream_ClearCurrentlyPlayingItems(c);
        cSkaRequestStream_ClearQueue(c);
        cSkaRequestStream_StartPlayingItem(1.0f, c, r, 1);
        break;
    }
}
#undef cSkaRequestStream_GetLatestRequest /* merge_units */
static inline void merge_flush_func_003AD680(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003AD680 */

/* merge_units: begin func_003AD7A0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h" /* ALLOC_GUARD_DTOR: discard the out-of-line copy of the empty dtor */

/* AnimCtl_Update: updates every motion group of the controller's deque, evaluates the transition
 * chain between begin and end, runs the transitions, then advances every group. Iterator idiom of
 * src/main/ska/ska_3ABB10.c (cSkaRequestStream_ClearCurrentlyPlayingItems). */
struct Ring { int** cur; int** begin; int** x8; int** end; };
struct DqIt {
    Ring ring; char* elem; char* bend;
    DqIt() {}
    __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~DqIt() {}
    DqIt& operator=(const DqIt& o) {
        ring.cur = o.ring.cur; ring.begin = o.ring.begin; ring.x8 = o.ring.x8; ring.end = o.ring.end;
        elem = o.elem; bend = o.bend;
        return *this;
    }
    bool Ne(char* p) const { return !(elem == p); }
    DqIt& operator++() {
        if ((elem += 0xF8) == bend) {
            if (++ring.cur == ring.end) ring.cur = ring.begin;
            elem = (char*)*ring.cur;
            bend = elem + 0x7C0;
        }
        return *this;
    }
};
struct BlockArray { int cap; int size; int start; int** data; int first; int count; };
struct SkaWords6_003AD7A0 { int w[6]; };
struct AnimGroup;
struct AnimCtx;
extern "C" void cSkaPlaybackList_NextFrame(AnimGroup* g, AnimCtx* ctx);
struct AnimCtl { char pad0[4]; unsigned char busy; char pad5[0x13]; BlockArray arr; };
extern "C" {
void std_deque_deleter_common_cSkaSystem_Request_make_iterator(DqIt* out, BlockArray* a, int n);
void cSkaPlaybackList_StartOfFrameUpdate(void* g);
void std_deque_cSkaSystem_Request_rend(SkaWords6_003AD7A0* self, BlockArray* a);
SkaWords6_003AD7A0* cDequeue_cSkaSystem_Request_ReverseIterator_ctor(SkaWords6_003AD7A0* dst, SkaWords6_003AD7A0* src);
void std_deque_cSkaSystem_Request_rbegin(SkaWords6_003AD7A0* self, BlockArray* a);
void cSkaRequestStream_ProcessCurrentlyPlayingItems(void* a0, void* a1, SkaWords6_003AD7A0* q, SkaWords6_003AD7A0* req, unsigned char flag, float w, float t);
void cSkaRequestStream_ReorderLists(AnimCtl* c, float t);
void AnimCtl_Update(AnimCtl* c, void* m, float dt);
}

extern "C" void AnimCtl_Update(AnimCtl* c, void* m, float dt)
{
    DqIt it;
    SkaWords6_003AD7A0 fin;
    SkaWords6_003AD7A0 beg;
    DqIt it2;
    DqIt b;
    DqIt r;
    DqIt b2;
    DqIt r2;
    SkaWords6_003AD7A0 t1;
    SkaWords6_003AD7A0 t2;
    char* e;
    std_deque_deleter_common_cSkaSystem_Request_make_iterator(&b, &c->arr, 0);
    it = b;
    std_deque_deleter_common_cSkaSystem_Request_make_iterator(&r, &c->arr, c->arr.count);
    e = r.elem;
    while (it.Ne(e)) {
        cSkaPlaybackList_StartOfFrameUpdate(it.elem + 0xE8);
        ++it;
    }
    c->busy = 1;
    std_deque_cSkaSystem_Request_rbegin(&t1, &c->arr);
    cDequeue_cSkaSystem_Request_ReverseIterator_ctor(&fin, &t1);
    std_deque_cSkaSystem_Request_rend(&t2, &c->arr);
    cDequeue_cSkaSystem_Request_ReverseIterator_ctor(&beg, &t2);
    cSkaRequestStream_ProcessCurrentlyPlayingItems(c, m, &fin, &beg, 0, 1.0f, dt);
    cSkaRequestStream_ReorderLists(c, dt);
    c->busy = 0;
    std_deque_deleter_common_cSkaSystem_Request_make_iterator(&b2, &c->arr, 0);
    it2 = b2;
    std_deque_deleter_common_cSkaSystem_Request_make_iterator(&r2, &c->arr, c->arr.count);
    e = r2.elem;
    while (it2.Ne(e)) {
        cSkaPlaybackList_NextFrame((AnimGroup*)(it2.elem + 0xE8), (AnimCtx*)m);
        ++it2;
    }
}

/* cSkaPlaybackList_NextFrame: pushes the group's time scale, then advances the phase of every active
 * contribution (wrapping or clamping at 1) and samples each of its clips. */
typedef struct Clip { int w; } Clip;
typedef struct IntVec { int cap; int count; int* data; } IntVec;
typedef struct VIt { int* p; } VIt;
typedef struct Raw { int w; } Raw;
typedef struct Contrib {
    int id;
    IntVec vec;
    int pad10;
    unsigned char active;
    char pad15[3];
    float sum;
    float wsum;
    int f20[3];
    float f2C;
    unsigned char f30;
    unsigned char f31;
    unsigned char f32;
    unsigned char f33;
} Contrib;
typedef struct LNode { struct LNode* prev; struct LNode* next; Contrib* c; } LNode;
typedef struct LIt { LNode* p; } LIt;
struct AnimGroup { int pad[3]; float unkC; };
struct AnimCtx { int count; float vals[4]; int pad14[2]; float scale; };
/* quadword copy: lq/sq has no C spelling */
struct V {
    float x, y, z, w;
    V() {}
    V(const V& o) { V* pd = this; const V* ps = &o; __int128 t; asm volatile { lq t, 0(ps); sq t, 0(pd) } }
} __attribute__((aligned(16)));
extern "C" {
Raw std_list_deleter_voidPtr_begin_void(AnimGroup* g);
void std_list_cSkaPlaybackGroupPtr_generic_iterator_ctor(LIt* out, const Raw& r);
Raw std_list_cSkaPlaybackGroupPtr_end(AnimGroup* g);
void cLListIterator_cSkaPlaybackGroupPtr_ctor(LIt* out, const Raw& r);
float cSkaPlaybackItem_GetSummedWeight(int c);
void cArray_cSkaPlaybackItem_Begin(VIt* out, IntVec* v);
void cArray_cSkaPlaybackItem_End(VIt* out, IntVec* v);
int cArray_cSkaPlaybackItem_Iterator_opNe(VIt* a, VIt* b);
int cArray_cSkaPlaybackItem_Iterator_opArrow(VIt* a);
void cArray_cSkaPlaybackItem_Iterator_opInc(VIt* a);
int cSkaPlaybackItem_GetAnimation(int c);
V cSkaPlaybackItem_GetSummedAndNormalizedOffsetRootRotation(int o);
void cSkaParams_PushTimeStep(AnimCtx* s, float t);
void cSkaPlaybackGroup_Rewind(Contrib* c);
float cSkaPlaybackGroup_cPlaybackPosWithHistory_Curr(int* p);
void cSkaPlaybackGroup_cPlaybackPosWithHistory_SetPrev(int* p, float v);
void cSkaPlaybackGroup_cPlaybackPosWithHistory_SetCurr(int* p, float t);
float cSkaParams_TimeStep(AnimCtx* s);
void cSkaParams_PopTimeStep(AnimCtx* s);
void cSkaAnim_ProcessAnimData(int clip, Contrib* c, float w, const V& q, AnimCtx* ctx);
void cSkaPlaybackList_NextFrame(AnimGroup* g, AnimCtx* ctx);
}

static inline void LBegin(LIt* o, AnimGroup* g) { std_list_cSkaPlaybackGroupPtr_generic_iterator_ctor(o, std_list_deleter_voidPtr_begin_void(g)); }
static inline void LEnd0(LIt* o, AnimGroup* g) { cLListIterator_cSkaPlaybackGroupPtr_ctor(o, std_list_cSkaPlaybackGroupPtr_end(g)); }
static inline void LEnd(LIt* o, AnimGroup* g) { LEnd0(o, g); }
/* cSkaParams_TimeStep; the volatile read keeps this count load separate from Push's (retail loads
 * the count twice: once for the top value, once for the push test and index). */
static inline float Top(AnimCtx* s) { float* p = &s->vals[*(volatile int*)&s->count - 1]; return *p; }
/* cSkaParams_PushTimeStep, inlined. */
static inline void Push(AnimCtx* s, float t)
{
    if ((unsigned int)s->count < 4) {
        s->vals[s->count] = t;
        s->count = s->count + 1;
    }
}

static inline void SampleClips(Contrib* c, AnimCtx* ctx)
{
    VIt vi;
    VIt ve;
    cArray_cSkaPlaybackItem_Begin(&vi, &c->vec);
    cArray_cSkaPlaybackItem_End(&ve, &c->vec);
    while (cArray_cSkaPlaybackItem_Iterator_opNe(&vi, &ve)) {
        int clip = cSkaPlaybackItem_GetAnimation(cArray_cSkaPlaybackItem_Iterator_opArrow(&vi));
        float w = cSkaPlaybackItem_GetSummedWeight(cArray_cSkaPlaybackItem_Iterator_opArrow(&vi));
        cSkaAnim_ProcessAnimData(clip, c, w, cSkaPlaybackItem_GetSummedAndNormalizedOffsetRootRotation(cArray_cSkaPlaybackItem_Iterator_opArrow(&vi)), ctx);
        cArray_cSkaPlaybackItem_Iterator_opInc(&vi);
    }
}

/* the inline returns leave retail's padding nops and jump to the join (see Wrap) */
static inline float Rate(Contrib* c) { if (c->sum != 0.0f) return c->wsum / c->sum; return 0.0f; }
static inline float Wrap(Contrib* c, float next, float cur, float* d)
{
    if (!(next < 1.0f)) {
        if (c->f32) {
            do {
                next -= 1.0f;
            } while (next >= 1.0f);
        } else {
            *d = 1.0f - cur;
            c->f30 = 1;
            next = 1.0f;
        }
        c->f31 = 1;
        return next;
    }
    return next;
}
extern "C" void cSkaPlaybackList_NextFrame(AnimGroup* g, AnimCtx* ctx)
{
    Contrib* c;
    LNode* n;
    LIt end;
    LIt it;
    { float v = Top(ctx); Push(ctx, v * ctx->scale); }
    LBegin(&it, g);
    for (n = it.p; LEnd(&end, g), n != end.p; n = n->next) {
        c = n->c;
        if (c->f33) cSkaParams_PushTimeStep(ctx, 0.0f);
        if (!c->active) {
            cSkaPlaybackGroup_Rewind(c);
        } else {
            float cur = cSkaPlaybackGroup_cPlaybackPosWithHistory_Curr(c->f20);
            float r;
            float d;
            float next;
            cSkaPlaybackGroup_cPlaybackPosWithHistory_SetPrev(c->f20, cur);
            r = Rate(c);
            if (r != 0.0f) d = cSkaParams_TimeStep(ctx) / r;
            else d = c->f32 ? 0.0f : 1.0f;
            next = Wrap(c, cur + d, cur, &d);
            c->f2C = d;
            cSkaPlaybackGroup_cPlaybackPosWithHistory_SetCurr(c->f20, next);
            SampleClips(c, ctx);
        }
        if (c->f33) cSkaParams_PopTimeStep(ctx);
    }
    g->unkC = 0;
    if (ctx->count) ctx->count--;
}
static inline void merge_flush_func_003AD7A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003AD7A0 */
