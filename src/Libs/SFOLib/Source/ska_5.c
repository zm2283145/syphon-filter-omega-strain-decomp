/*
 * Libs/SFOLib/Source/ska: 5 files, 003AB510-003AB960
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_003AB510 */
#pragma push /* merge_units */
#include "types.h"
#pragma cplusplus on
#pragma bool on
#include "alloc_guard.h"

typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4_3AB510;
typedef struct M_3AB510 { V4_3AB510 r[4]; } M_3AB510;
typedef struct LIt_3AB510 { int w[1]; } LIt_3AB510;

struct BIt_3AB510;
static inline bool BEq(const BIt_3AB510* a, const BIt_3AB510* b);
struct BIt_3AB510 {
    char* volatile p;
    BIt_3AB510(char* q) : p(q) {}
    BIt_3AB510(const BIt_3AB510& o) : p(o.p) {}
    bool operator==(const BIt_3AB510& o) const { return BEq(this, &o); }
    bool operator!=(const BIt_3AB510& o) const { return !(*this == o); }
    BIt_3AB510& operator++() { p += 0x1D0; return *this; }
};

static inline bool BEq(const BIt_3AB510* a, const BIt_3AB510* b) { char* bp = b->p; return a->p == bp; }
extern "C" char** std_vector_deleter_cBone_data_void(void* self);
extern "C" char D_004BCFD8[];

struct BVec_3AB510 {
    int x0;
    int size;
    char* data;
    BIt_3AB510 begin() { return BIt_3AB510(*std_vector_deleter_cBone_data_void(this)); }
    BIt_3AB510 end() { return BIt_3AB510(*std_vector_deleter_cBone_data_void(this) + size * 0x1D0); }
};

struct Out_3AB510 {
    virtual void v00(); virtual void v01();
    virtual void SetXform(M_3AB510* m); virtual void SetPos(void* p);
};

typedef struct Skel_3AB510 {
    char pad0[0x18];
    BVec_3AB510 bones;
    char pad24[0x28 - 0x24];
    Out_3AB510* out;
} Skel_3AB510;

typedef struct Pair_3AB510 {
    int a;
    int b;
} Pair_3AB510;

typedef struct Root_3AB510 {
    char pad0[0x10];
    V4_3AB510 quat;
    char tail[0x10];
} Root_3AB510;

typedef struct AnimModel_3AB510 {
    char pad0[0x10];
    unsigned int count;
    float hist[4];
    char pad24[0x30 - 0x24];
    Skel_3AB510* skel;
    char ctl[0x7C - 0x34];
    int list[3];
    char chans[0x9C - 0x88];
    unsigned int npairs;
    Pair_3AB510* pairs;
    char padA4[0xB0 - 0xA4];
    Root_3AB510 root;
} AnimModel_3AB510;

extern "C" {
#if 0 /* merge_units */
void cSkaSliderValueList_NextFrame(void* ch, float dt, float inv);
#endif /* merge_units */
struct ChannelsE6; /* merge_units */
void cSkaSliderValueList_NextFrame(ChannelsE6* self, float dt, float rate); /* merge_units */
namespace mu_func_003AB510 { extern "C" void cSkaSliderValueList_NextFrame(void* ch, float dt, float inv); } /* merge_units */
#define cSkaSliderValueList_NextFrame mu_func_003AB510::cSkaSliderValueList_NextFrame /* merge_units */

void cLList_cSkaTransPlaybackPtr_Begin(LIt_3AB510* out, void* list);
void cLList_cSkaTransPlaybackPtr_End(LIt_3AB510* out, void* list);
int opNe_cLListIteratorR_cLListIteratorR_8(LIt_3AB510* a, LIt_3AB510* b);
int* cLListIterator_cSkaTransPlaybackPtr_opMul(LIt_3AB510* it);
void cLListIterator_cSkaTransPlaybackPtr_opInc(LIt_3AB510* it);
int cSkaTransPlayback_NextFrame(int e, void* key);
#if 0 /* merge_units */
void cLList_cSkaTransPlaybackPtr_Remove(void* list, int* v);
#endif /* merge_units */
void cLList_cSkaTransPlaybackPtr_Remove(void* self, int value); /* merge_units */
namespace mu_func_003AB510 { extern "C" void cLList_cSkaTransPlaybackPtr_Remove(void* list, int* v); } /* merge_units */
#define cLList_cSkaTransPlaybackPtr_Remove mu_func_003AB510::cLList_cSkaTransPlaybackPtr_Remove /* merge_units */

void opDelete_cSkaTransPlaybackP_int_bool_charP_etc(int p, int pool, int flags, char* file, int line);
void cBone_AnimationClearAccumulation(char* b);
void cBone_AnimationSetWeightedOffset(char* b);
void cBone_AnimationSetWeightedRotation(char* b);
void cSkaAnimAnchorList_ClearAccumulation(Root_3AB510* r);
void AnimCtl_Update(void* ctl, void* m, float dt);
void cSkaAnimAnchorList_Update(Root_3AB510* r);
}

static inline void ResetAll_3AB510(BIt_3AB510 first, BIt_3AB510 last)
{
    for (; first != last; ++first)
        cBone_AnimationClearAccumulation(first.p);
}

static inline void FinAll_3AB510(BIt_3AB510 first, BIt_3AB510 last)
{
    for (; first != last; ++first) {
        cBone_AnimationSetWeightedOffset(first.p);
        cBone_AnimationSetWeightedRotation(first.p);
    }
}

static inline void CopyPairs_3AB510(Pair_3AB510* p, unsigned int n)
{
    unsigned int i;
    for (i = 0; i < n; i++, p++) {
        p->b = p->a;
    }
}

static inline M_3AB510* QuatToMtx_3AB510(M_3AB510* a, V4_3AB510* b)
{
    asm {
        lqc2 vf1, 0x0(b)
        vadd.xyzw vf2, vf1, vf1
        vaddw.xyz vf3, vf0, vf0w
        vmulx.w vf8, vf0, vf0x
        vmulx.w vf9, vf0, vf0x
        vmuly.xyzw vf5, vf1, vf2y
        vmulz.xyzw vf6, vf1, vf2z
        vmulx.xyzw vf4, vf1, vf2x
        vmulx.w vf10, vf0, vf0x
        vsubay.x ACC, vf3, vf5y
        vmsubz.x vf8, vf3, vf6z
        vsubw.x vf9, vf5, vf6w
        vaddw.x vf10, vf6, vf5w
        vaddw.y vf8, vf4, vf6w
        vsubax.y ACC, vf3, vf4x
        vmsubz.y vf9, vf3, vf6z
        vsubw.y vf10, vf6, vf4w
        vsubw.z vf8, vf4, vf5w
        vaddw.z vf9, vf5, vf4w
        vsubax.z ACC, vf3, vf4x
        vmsuby.z vf10, vf3, vf5y
        sqc2 vf0, 0x30(a)
        sqc2 vf8, 0x0(a)
        sqc2 vf9, 0x10(a)
        sqc2 vf10, 0x20(a)
    }
    return a;
}

static inline void PurgeList_3AB510(int* list, void* key)
{
    LIt_3AB510 it;
    LIt_3AB510 e;
    cLList_cSkaTransPlaybackPtr_Begin(&it, list);
    cLList_cSkaTransPlaybackPtr_End(&e, list);
    while (opNe_cLListIteratorR_cLListIteratorR_8(&it, &e)) {
        if ((unsigned char)cSkaTransPlayback_NextFrame(*cLListIterator_cSkaTransPlaybackPtr_opMul(&it), key)) {
            int v = *cLListIterator_cSkaTransPlaybackPtr_opMul(&it);
            cLListIterator_cSkaTransPlaybackPtr_opInc(&it);
            cLList_cSkaTransPlaybackPtr_Remove(list, &v);
            opDelete_cSkaTransPlaybackP_int_bool_charP_etc(v, 0, 1, D_004BCFD8, 0x49A);
        } else {
            cLListIterator_cSkaTransPlaybackPtr_opInc(&it);
        }
    }
}

#pragma opt_rotateloops off
#pragma opt_unroll_loops off
#pragma opt_propagation off
#pragma opt_common_subs off
extern "C" void cSkaSystem_NextFrame(AnimModel_3AB510* m, float dt)
{
    {
        unsigned int c = m->count;
        if (c < 4) {
            m->hist[c] = dt;
            m->count++;
        }
    }
    cSkaSliderValueList_NextFrame(m->chans, dt, 1.0f / dt);
    PurgeList_3AB510(m->list, &m->count);
    {
        BIt_3AB510 it = BIt_3AB510(m->skel->bones.begin());
        BIt_3AB510 e = BIt_3AB510(m->skel->bones.end());
        for (; it != e; ++it) {
            cBone_AnimationClearAccumulation(it.p);
        }
    }
    cSkaAnimAnchorList_ClearAccumulation(&m->root);
    AnimCtl_Update(m->ctl, &m->count, dt);
    {
        BIt_3AB510 it = BIt_3AB510(m->skel->bones.begin());
        BIt_3AB510 e = BIt_3AB510(m->skel->bones.end());
        for (; it != e; ++it) {
            cBone_AnimationSetWeightedOffset(it.p);
            cBone_AnimationSetWeightedRotation(it.p);
        }
    }
    cSkaAnimAnchorList_Update(&m->root);
    {
        Skel_3AB510* sk = m->skel;
        Root_3AB510* r = &m->root;
        sk->out->SetPos(r->tail);
    }
    {
        Skel_3AB510* sk = m->skel;
        /* scheduling barrier: emits no code */
        asm { .set reorder }
        Root_3AB510* r = &m->root;
        V4_3AB510* q = &r->quat;
        M_3AB510 mtx;
        /* scheduling barrier: emits no code */
        asm { .set reorder }
        QuatToMtx_3AB510(&mtx, q);
        sk->out->SetXform(&mtx);
    }
    {
        unsigned int n = m->npairs;
        if (n) {
            CopyPairs_3AB510(m->pairs, n);
        }
    }
    {
        unsigned int c = m->count;
        if (c) {
            m->count = c - 1;
        }
    }
}
#undef cSkaSliderValueList_NextFrame /* merge_units */
#undef cLList_cSkaTransPlaybackPtr_Remove /* merge_units */
static inline void merge_flush_func_003AB510(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003AB510 */

/* merge_units: begin func_003AB880 */
#pragma push /* merge_units */
typedef struct Alloc { char unused; } Alloc;
typedef struct TaggedInt { Alloc alloc; int value; } TaggedInt;
extern void std_list_imp_voidPtr_remove_if(void* self, TaggedInt arg);
/* Forwards value, paired with an empty allocator tag, to std_list_imp_voidPtr_remove_if. */
void cLList_cSkaTransPlaybackPtr_Remove(void* self, int value)
{
    Alloc alloc;
    TaggedInt arg;
    arg.alloc = alloc;
    arg.value = value;
    std_list_imp_voidPtr_remove_if(self, arg);
}
static inline void merge_flush_func_003AB880(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003AB880 */

/* merge_units: begin func_003AB8B0 */
#pragma push /* merge_units */
#pragma bool off

typedef struct CurveE6 { char pad[0x3C]; } CurveE6;
typedef struct ChannelsE6 { CurveE6* data; int count; } ChannelsE6;

#if 0 /* merge_units */
extern CurveE6** std_vector_deleter_cSkaSliderValue_data(ChannelsE6* self);
#endif /* merge_units */
void * std_vector_deleter_cSkaSliderValue_data(); /* merge_units */
#define std_vector_deleter_cSkaSliderValue_data(...) ((CurveE6 * *)std_vector_deleter_cSkaSliderValue_data(__VA_ARGS__)) /* merge_units */

extern void cSplinedMotion_float_NextFrame(CurveE6* c, float dt, float rate);

static inline int CurveE6_Ne(CurveE6* a, CurveE6* b) { return (a == b) ^ 1; }

/* Advances every scalar curve channel. */
void cSkaSliderValueList_NextFrame(ChannelsE6* self, float dt, float rate)
{
    CurveE6* it = *std_vector_deleter_cSkaSliderValue_data(self);
    CurveE6* end = *std_vector_deleter_cSkaSliderValue_data(self) + self->count;
    for (; CurveE6_Ne(it, end); it++) {
        cSplinedMotion_float_NextFrame(it, dt, rate);
    }
}
#undef std_vector_deleter_cSkaSliderValue_data /* merge_units */
static inline void merge_flush_func_003AB8B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003AB8B0 */

/* merge_units: begin func_003AB960 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Part of ska.cc (skeletal animation).
 */


void* std_vector_deleter_cSkaSliderValue_data(char* self) {
    return self + 8;
}
static inline void merge_flush_func_003AB960(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003AB960 */

/* merge_units: begin func_003AB970 */
#pragma push /* merge_units */
typedef struct F6Msg { void* vtable; char pad[0x20]; int value; } F6Msg;
typedef struct F6Link { int id; int target; } F6Link;
typedef struct F6Slot { unsigned char active; char pad[0x17]; float weight; char pad2[0x78]; unsigned char notify; char pad3[3]; F6Link link; } F6Slot;
typedef struct F6Host { char pad[0x18]; char arr[1]; } F6Host;
extern void std_deque_deleter_cSkaSystem_Request_push_back(void* arr, void* item);
extern F6Slot* std_deque_deleter_common_cSkaSystem_Request_back_void(void* arr);
extern char D_00542B68[];
extern void Event_PackHeader();
extern void cMessage_getSOBJClassId();
extern void cSkaAnimEventMessage_dtor();
extern void cSkaAnimEventMessage_Clone();
void * const D_004DFBD0[8] = { (void*)0x0, (void*)0x0, (void*)cSkaAnimEventMessage_dtor, (void*)cSkaAnimEventMessage_Clone, (void*)Event_PackHeader, (void*)cMessage_getSOBJClassId, (void*)0x0, (void*)0x0 };
extern void cMessage_ctor_cMessageNameR(F6Msg* m, void* type);
extern void QueueMessage_cMessageR_cSystemP_int(F6Msg* m, int target, int immediate);
extern void* cMessage_dtor(void* m, short flags);
static inline int F6LinkValid(F6Link* l) { return l->target != 0 && ~l->id != 0; }
void cSkaRequestStream_StartPlayingItem(float w, F6Host* h, void* req, int stop)
{
    F6Slot* s;
    std_deque_deleter_cSkaSystem_Request_push_back(h->arr, req);
    s = std_deque_deleter_common_cSkaSystem_Request_back_void(h->arr);
    s->weight = w;
    s->active = 1;
    if (stop) {
        F6Slot* e = std_deque_deleter_common_cSkaSystem_Request_back_void(h->arr);
        if (e->notify) {
            F6Link* l = &e->link;
            if (F6LinkValid(l)) {
                int v = l->id;
                F6Msg msg;
                cMessage_ctor_cMessageNameR(&msg, D_00542B68);
                msg.vtable = ((char*)D_004DFBD0);
                msg.value = v;
                QueueMessage_cMessageR_cSystemP_int(&msg, l->target, 1);
                msg.vtable = ((char*)D_004DFBD0);
                cMessage_dtor(&msg, 0);
            }
        }
        e->active = 0;
    }
}
static inline void merge_flush_func_003AB970(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003AB970 */
