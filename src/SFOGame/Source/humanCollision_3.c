/*
 * SFOGame/Source/humanCollision: 22 files, 001E0E50-001E1990
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_001E0E50 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "trivial_dtor.h"

/* Deleting destructor with nothing to destroy. */
DEFINE_TRIVIAL_DTOR(cBitArray_5_dtor)
static inline void merge_flush_func_001E0E50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E0E50 */

/* merge_units: begin func_001E0EA0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"
#include "loose00_types.h"

extern int std_vector_pod_int_opAssign(void*, void*);
extern int std_vector_imp_cEdgeGroup_pop_back(Vec16Array*);
#if 0 /* merge_units */
extern void* cEdgeGroup_dtor(void*, short);
#endif /* merge_units */
void* cEdgeGroup_dtor(void* self, short deleteFlag); /* merge_units */
#define cEdgeGroup_dtor(a0, a1) ((int)cEdgeGroup_dtor((void *)(a0), (short)(a1))) /* merge_units */




/* End pointer of an array of 0x60-byte records. */
Elem60* std_vector_imp_cCollisionEdge_end(Vec60Array* v) {
    int count;
    Elem60* data;

    count = v->count;
    data = v->data;
    return data + count;
}

void std_vector_cCollisionEdge_pointer2iterator(Iter* out, void* self, Iter* src) {
    out->p = src->p;
}

Elem60* std_vector_imp_cCollisionEdge_begin(Vec60Array* v) {
    return v->data;
}

int cArray_cEdgeGroup_PopBack(Vec16Array* v) {
    return std_vector_imp_cEdgeGroup_pop_back(v);
}

/* Pop the last 16-byte element and destroy it. */
int std_vector_imp_cEdgeGroup_pop_back(Vec16Array* v) {
    int count;
    FlagElem16* data;

    count = v->count;
    v->count = count + -1;
    data = v->data;
    return cEdgeGroup_dtor(data + (count + -1), -1);
}

/* Copy-construct: base copy then the flag byte at +0x0C. */
FlagElem16* cEdgeGroup_opAssign(FlagElem16* d, FlagElem16* s) {
    unsigned char flag;

    std_vector_pod_int_opAssign(d, s);
    flag = s->unk0C;
    d->unk0C = flag;
    return d;
}

/* Last element of a 16-byte array. */
FlagElem16* cArray_cEdgeGroup_Back(Vec16Array* v) {
    return (v->data + v->count) + -1;
}
#undef cEdgeGroup_dtor /* merge_units */
static inline void merge_flush_func_001E0EA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E0EA0 */

/* merge_units: begin func_001E0F70 */
#pragma push /* merge_units */
typedef struct S { int unk0; void* p; } S;
/* Returns whether the second field is null. */
int cArray_cCollisionEdgePtr_Empty(S* s) { return s->p == 0; }
static inline void merge_flush_func_001E0F70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E0F70 */

/* merge_units: begin func_001E0F80 */
#pragma push /* merge_units */
/* Address of element index of a 16-byte element array. */
FlagElem16* cArray_cEdgeGroup_opIndex(Vec16Array* v, int index) {
    return v->data + index;
}

int cArray_cEdgeGroup_Size(Vec16Array* v) {
    return v->count;
}

int cArray_cCollisionEdge_ConstIterator_opNe(Iter* a, Iter* b) {
    return !(a->p == b->p);
}

/* Advance an iterator over 0x60-byte records. */
Elem60Iter* cArray_cCollisionEdge_ConstIterator_opInc(Elem60Iter* it) {
    it->p = it->p + 1;
    return it;
}
static inline void merge_flush_func_001E0F80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E0F80 */

/* merge_units: begin func_001E0FE0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "member0_dtor.h"
DEFINE_NESTED_MEMBER0_DTOR(cEdgeGroup_dtor, std_vector_cCollisionEdgePtr_dtor)
static inline void merge_flush_func_001E0FE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E0FE0 */

/* merge_units: begin func_001E1040 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "buf_holder_dtor.h"

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR(std_vector_cCollisionEdgePtr_dtor)
static inline void merge_flush_func_001E1040(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E1040 */

/* merge_units: begin func_001E1130 */
#pragma push /* merge_units */
extern int std_vector_imp_cEdgeGroup_insert(Vec16Array* v, FlagElem16* pos, int n, int value);

/* push_back(value) on an array of 16-byte elements. */
int cArray_cEdgeGroup_PushBackActual(Vec16Array* v, int value) {
    int count;
    FlagElem16* data;

    count = v->count;
    data = v->data;
    return std_vector_imp_cEdgeGroup_insert(v, data + count, 1, value);
}
static inline void merge_flush_func_001E1130(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E1130 */

/* merge_units: begin func_001E1150 */
#pragma push /* merge_units */
typedef struct Obj1E { char pad[0xC]; unsigned char flag; } Obj1E;

#if 0 /* merge_units */
extern void std_vector_cCollisionEdgePtr_ctor(Obj1E* self);
#endif /* merge_units */
Rel * std_vector_cCollisionEdgePtr_ctor(); /* merge_units */


#if 0 /* merge_units */
extern void std_vector_cCollisionEdgePtr_push_back(Obj1E* self, int* value);
#endif /* merge_units */
int std_vector_cCollisionEdgePtr_push_back(); /* merge_units */



/* Initializes the object, sets its flag and assigns the given value; returns self. */
Obj1E* cEdgeGroup_ctor_cCollisionEdgeP(Obj1E* self, int value)
{
    std_vector_cCollisionEdgePtr_ctor(self);
    self->flag = 1;
    std_vector_cCollisionEdgePtr_push_back(self, &value);
    return self;
}
static inline void merge_flush_func_001E1150(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E1150 */

/* merge_units: begin func_001E1190 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "base_dtor_chain.h"
DEFINE_BASE_DTOR_CHAIN(cArray_cCollisionEdgePtr_dtor, std_vector_imp_cCollisionEdgePtr_1_dtor)
static inline void merge_flush_func_001E1190(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E1190 */

/* merge_units: begin func_001E11F0 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR_SHALLOW(std_vector_imp_cCollisionEdgePtr_1_dtor)
static inline void merge_flush_func_001E11F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E11F0 */

/* merge_units: begin func_001E12E0 */
#pragma push /* merge_units */
extern int std_vector_pod_int_insert(PtrVec* v, int* pos, int n, int value);

/* push_back(value). */
int std_vector_cCollisionEdgePtr_push_back(PtrVec* v, int value) {
    int count;
    int* data;

    count = v->count;
    data = v->data;
    return std_vector_pod_int_insert(v, data + count, 1, value);
}

Rel* std_vector_cCollisionEdgePtr_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}

int cArray_cEdgeGroup_Iterator_opNe(Iter* a, Iter* b) {
    return !(a->p == b->p);
}

Iter16* cArray_cEdgeGroup_Iterator_opInc(Iter16* it) {
    it->p += 16;
    return it;
}

/* push_back(value). */
int cArray_cCollisionEdgePtr_PushBackActual(PtrVec* v, int value) {
    int count;
    int* data;

    count = v->count;
    data = v->data;
    return std_vector_pod_int_insert(v, data + count, 1, value);
}

/* clear(): count = 0. */
void cArray_cCollisionEdgePtr_Clear(PtrVec* v) {
    v->count = 0;
}
static inline void merge_flush_func_001E12E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E12E0 */

/* merge_units: begin func_001E1390 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma opt_common_subs off
struct It1E1390 { char* p; };
extern "C" {
#if 0 /* merge_units */
char* std_vector_imp_cCollisionEdgePtr_1_begin(void* v);
#endif /* merge_units */
int* std_vector_imp_cCollisionEdgePtr_1_begin(PtrVec* v); /* merge_units */
#define std_vector_imp_cCollisionEdgePtr_1_begin(a0) ((char *)std_vector_imp_cCollisionEdgePtr_1_begin((PtrVec *)(a0))) /* merge_units */



#if 0 /* merge_units */
char* std_vector_imp_cCollisionEdgePtr_1_end(void* v);
#endif /* merge_units */
int* std_vector_imp_cCollisionEdgePtr_1_end(PtrVec* v); /* merge_units */
#define std_vector_imp_cCollisionEdgePtr_1_end(a0) ((char *)std_vector_imp_cCollisionEdgePtr_1_end((PtrVec *)(a0))) /* merge_units */



#if 0 /* merge_units */
void std_vector_cCollisionEdgePtr_pointer2iterator(It1E1390* out, void* v, char** p);
#endif /* merge_units */
void std_vector_cCollisionEdgePtr_pointer2iterator(Iter* out, void* self, Iter* src); /* merge_units */
#define std_vector_cCollisionEdgePtr_pointer2iterator(a0, a1, a2) (std_vector_cCollisionEdgePtr_pointer2iterator((Iter *)(a0), (a1), (Iter *)(a2))) /* merge_units */



#if 0 /* merge_units */
void std_vector_cCollisionEdgePtr_push_back(void* self, char* elem);
#endif /* merge_units */
#define std_vector_cCollisionEdgePtr_push_back(a0, a1) ((void)std_vector_cCollisionEdgePtr_push_back((PtrVec *)(a0), (int)(a1))) /* merge_units */




}
static inline bool It1E1390_eq(char* a, char* b) { return a == b; }
static inline bool It1E1390_ne(char* a, char* b) { return !It1E1390_eq(a, b); }
extern "C" void cEdgeGroup_Append(void* self, void* v)
{
    It1E1390 it;
    It1E1390 end;
    char* p;
    char* e;
    {
        char* t = std_vector_imp_cCollisionEdgePtr_1_begin(v);
        std_vector_cCollisionEdgePtr_pointer2iterator(&it, v, &t);
    }
    p = it.p;
    {
        char* t = std_vector_imp_cCollisionEdgePtr_1_end(v);
        std_vector_cCollisionEdgePtr_pointer2iterator(&end, v, &t);
    }
    e = end.p;
    for (; It1E1390_ne(p, e); p += 4)
        std_vector_cCollisionEdgePtr_push_back(self, p);
}
#undef std_vector_imp_cCollisionEdgePtr_1_begin /* merge_units */
#undef std_vector_imp_cCollisionEdgePtr_1_end /* merge_units */
#undef std_vector_cCollisionEdgePtr_pointer2iterator /* merge_units */
#undef std_vector_cCollisionEdgePtr_push_back /* merge_units */
static inline void merge_flush_func_001E1390(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E1390 */

/* merge_units: begin func_001E1440 */
#pragma push /* merge_units */
int* std_vector_imp_cCollisionEdgePtr_1_end(PtrVec* v) {
    return v->data + v->count;
}

void std_vector_cCollisionEdgePtr_pointer2iterator(Iter* out, void* self, Iter* src) {
    out->p = src->p;
}

int* std_vector_imp_cCollisionEdgePtr_1_begin(PtrVec* v) {
    return v->data;
}
static inline void merge_flush_func_001E1440(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E1440 */

/* merge_units: begin func_001E1480 */
#pragma push /* merge_units */
#pragma cplusplus on
struct It1E1480 { char* p; };
struct E1E1480 { char pad[0x30]; unsigned char kind; };
extern "C" {
#if 0 /* merge_units */
char* std_vector_imp_cCollisionEdgePtr_1_begin(void* v);
#endif /* merge_units */
#define std_vector_imp_cCollisionEdgePtr_1_begin(a0) ((char *)std_vector_imp_cCollisionEdgePtr_1_begin((PtrVec *)(a0))) /* merge_units */




#if 0 /* merge_units */
char* std_vector_imp_cCollisionEdgePtr_1_end(void* v);
#endif /* merge_units */
#define std_vector_imp_cCollisionEdgePtr_1_end(a0) ((char *)std_vector_imp_cCollisionEdgePtr_1_end((PtrVec *)(a0))) /* merge_units */




#if 0 /* merge_units */
void std_vector_cCollisionEdgePtr_pointer2iterator(It1E1480* out, void* v, char** p);
#endif /* merge_units */
#define std_vector_cCollisionEdgePtr_pointer2iterator(a0, a1, a2) (std_vector_cCollisionEdgePtr_pointer2iterator((Iter *)(a0), (a1), (Iter *)(a2))) /* merge_units */




int cCollisionEdge_CanBeConnected(E1E1480* a, E1E1480* b, float x, float y, float z);
static const float dat_004A0360[2] = { 0.707f, 0.0f };
extern float D_004A0368;
extern float D_004A0370;
}
static inline bool It1E1480_eq(char* a, char* b) { return a == b; }
static inline bool It1E1480_ne(char* a, char* b) { return !It1E1480_eq(a, b); }
extern "C" bool cEdgeGroup_DoesEdgeBelong(void* v, E1E1480* k)
{
    It1E1480 it;
    It1E1480 end;
    char* p;
    char* e;
    {
        char* t = std_vector_imp_cCollisionEdgePtr_1_begin(v);
        std_vector_cCollisionEdgePtr_pointer2iterator(&it, v, &t);
    }
    p = it.p;
    {
        char* t = std_vector_imp_cCollisionEdgePtr_1_end(v);
        std_vector_cCollisionEdgePtr_pointer2iterator(&end, v, &t);
    }
    e = end.p;
    if (It1E1480_ne(p, *(char* volatile*)&end.p)) {
        do {
            E1E1480* x = *(E1E1480**)p;
            if ((x->kind & ~0x80) == (k->kind & ~0x80) && cCollisionEdge_CanBeConnected(x, k, (*(float*)dat_004A0360), D_004A0368, D_004A0370)) return true;
            p += 4;
        } while (It1E1480_ne(p, e));
    }
    return false;
}
#undef std_vector_imp_cCollisionEdgePtr_1_begin /* merge_units */
#undef std_vector_imp_cCollisionEdgePtr_1_end /* merge_units */
#undef std_vector_cCollisionEdgePtr_pointer2iterator /* merge_units */
static inline void merge_flush_func_001E1480(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E1480 */

/* merge_units: begin func_001E1580 */
#pragma push /* merge_units */
FlagElem16* cArray_cCollisionEdge_ConstIterator_opMul(FlagElem16Iter* it) {
    return it->p;
}

Elem60* cArray_cEdgeGroup_Iterator_opMul(Elem60Iter* it) {
    return it->p;
}

/* End iterator of an array of 16-byte elements. */
void cArray_cEdgeGroup_End_void(FlagElem16Iter* out, Vec16Array* v) {
    out->p = v->data + v->count;
}

void cArray_cEdgeGroup_Begin_void(Iter* out, PtrVec* v) {
    out->p = v->data;
}

/* End iterator of an array of 0x60-byte records. */
void cArray_cCollisionEdge_End(Elem60Iter* out, Vec60Array* v) {
    int count;
    Elem60* data;

    count = v->count;
    data = v->data;
    out->p = data + count;
}

void cArray_cCollisionEdge_Begin(Iter* out, PtrVec* v) {
    out->p = v->data;
}
static inline void merge_flush_func_001E1580(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E1580 */

/* merge_units: begin func_001E1600 */
#pragma push /* merge_units */
/* ActorPhys_SelectEdgeRequest (retail successor of cHumanCollisionRoutine::TriggerResponseIfLedgeFound,
 * humanCollision.cc): walks the nine final ledge-search results from last to first, keeps the found
 * ledge with the highest priority, collects the "only report" subtype bits, sends one climb-failed CAS
 * event, then fires the action for the chosen ledge and a found-ledge report. Matched by lane X3.
 * Message objects keep their address in a pointer local (`T* s = this`) as retail does; the dead
 * volatile-asm trigger selects MW's less-optimised mode (unreduced loops and index arithmetic). */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
#include "alloc_guard.h" /* ALLOC_GUARD_DTOR: out-of-line dtor copies go to the discarded .dtors_drop */

struct cSystem;
struct cGOBJ;
struct cMessageName;
extern "C" {
extern cMessageName g_CasEventMsgClass;
extern cMessageName g_ActorActionMsgClass;
extern cMessageName D_004A0318;
extern char D_004DA950[], D_004E0840[], D_004E00E0[], D_004E0140[], D_004DAD40[];
void cMessage_ctor_cMessageNameR(void* m, cMessageName* n);
#if 0 /* merge_units */
void* cMessage_dtor(void* m, short flags);
#endif /* merge_units */
void* cMessage_dtor(void* self, short deleteFlag); /* merge_units */
#define cMessage_dtor(a0, a1) ((void)cMessage_dtor((a0), (short)(a1))) /* merge_units */

void QueueMessage_cMessageR_cSystemP_int(void* m, cSystem* to, int immediate);
void cCharActionMsg_ctor_int_eParamType(void* m, int action, int type);
void cInteractParams_ctor_int_cQuatVecR_cGOBJP(void* p, int sub, void* xf, cGOBJ* g);
}

struct cBitArray1 {
    int chunks[1];
    cBitArray1() { int i; for (i = 0; i < 1; i++) chunks[i] = 0; }
    cBitArray1& operator|=(const cBitArray1& o) { int i; for (i = 0; i < 1; i++) chunks[i] |= o.chunks[i]; return *this; }
};
struct Q16 { __int128 q; };
struct cFinalLedgeSearchInfo {
    unsigned char mIsLedgeSearchRequested;
    unsigned char mOnlyReportFoundTypes;
    unsigned char mIsLedgeFound;
    char pad3[0x68 - 3];
    cGOBJ** owner;          /* 0x68 */
    char pad6C[4];
    cBitArray1 mSubtypes;   /* 0x70 */
    float priority;         /* 0x74 */
    char pad78[8];
    char mLedgeTransform[0x20]; /* 0x80 */
};
struct cArray9 {
    cFinalLedgeSearchInfo data[9];
    cFinalLedgeSearchInfo& operator[](int i) { return data[i]; }
};
struct cHumanCollisionRoutine {
    char pad0[0x3E0];
    cArray9 mFinalLedgeSearchInfoList;
    char pad980[0x9A7 - 0x980];
    unsigned char mRunningJumpDestinationType; /* 0x9A7 */
    char pad9A8[8];
    Q16 mRunningJumpDestination;               /* 0x9B0 */
};

struct cCasEventMsg {
    void* vt; char pad4[0x20]; int type; int id; int arg;
    cCasEventMsg(int t) { cCasEventMsg* s = this; cMessage_ctor_cMessageNameR(s, &g_CasEventMsgClass); s->vt = D_004DA950; s->type = t; s->id = -1; s->arg = 0; }
    __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~cCasEventMsg() { vt = D_004DA950; cMessage_dtor(this, 0); }
};
struct cCharActionMsg {
    void* vt; char pad4[0x1C]; unsigned char immediate; char pad21[0xF]; char params[0x30];
    cCharActionMsg(int sub, void* xf, cGOBJ* g) { cCharActionMsg* s = this; cCharActionMsg_ctor_int_eParamType(s, 0x2A, 0xE); cInteractParams_ctor_int_cQuatVecR_cGOBJP(s->params, sub, xf, g); s->vt = D_004E00E0; }
    __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~cCharActionMsg() { vt = D_004E0840; cMessage_dtor(this, 0); }
};
struct cActorActionMsg {
    void* vt; char pad4[0x1C]; unsigned char immediate; char pad21[3]; int action; unsigned char kind; char pad29[7]; Q16 dest;
    cActorActionMsg(signed char a, const Q16& d) { cActorActionMsg* s = this; cMessage_ctor_cMessageNameR(s, &g_ActorActionMsgClass); s->vt = D_004E0840; s->action = a; s->kind = 4; s->vt = D_004E0140; { Q16* pd = &s->dest; __int128 t; /* 128-bit lq/sq copy (asm) */ __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=&r"(t) : "r"(&d), "r"(pd) : "memory"); } }
    __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~cActorActionMsg() { vt = D_004E0840; cMessage_dtor(this, 0); }
};
struct cFoundLedgeMsg {
    void* vt; char pad4[0x20]; int types; char pad28[8];
    cFoundLedgeMsg(const cBitArray1& b) { cFoundLedgeMsg* s = this; int t = b.chunks[0]; cMessage_ctor_cMessageNameR(s, &D_004A0318); s->vt = D_004DAD40; s->types = t; }
    __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~cFoundLedgeMsg() { vt = D_004DAD40; cMessage_dtor(this, 0); }
};

extern "C" void ActorPhys_SelectEdgeRequest(cHumanCollisionRoutine* self, cSystem* eventReceiver)
{
    float bestPriority = -3.4028235e38f;
    int best = -1;
    unsigned char reportFoundTypes = 0;
    unsigned char wasClimbFailedMessageSent = 0;
    cBitArray1 foundTypes;
    int i;
    if (0) { asm volatile { nop } } /* owner-approved dead trigger: retail is in MW's less-optimised mode */
    for (i = 8; i >= 0; i--) {
        cFinalLedgeSearchInfo* r = &self->mFinalLedgeSearchInfoList[i];
        if (!r->mIsLedgeSearchRequested)
            continue;
        if (r->mIsLedgeFound) {
            if (!r->mOnlyReportFoundTypes) {
                if (r->priority > bestPriority) {
                    bestPriority = r->priority;
                    best = i;
                }
            } else {
                foundTypes |= r->mSubtypes;
                reportFoundTypes = 1;
            }
        } else if (!r->mOnlyReportFoundTypes) {
            switch (i) {
            case 1:
            case 2:
            case 3:
            case 4:
            case 7:
            case 8:
                if (!wasClimbFailedMessageSent) {
                    {
                    cCasEventMsg msg(8);
                    QueueMessage_cMessageR_cSystemP_int(&msg, eventReceiver, 1);
                    }
                    wasClimbFailedMessageSent = 1;
                }
                break;
            }
        } else {
            reportFoundTypes = 1;
        }
    }
    if (best >= 0) {
        cFinalLedgeSearchInfo& results = self->mFinalLedgeSearchInfoList[best];
        switch (best) {
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 7:
        case 8: {
            cGOBJ** o = results.owner;
            int sub = results.mSubtypes.chunks[0];
            cCharActionMsg msg(sub, results.mLedgeTransform, *o);
            msg.immediate = 1;
            QueueMessage_cMessageR_cSystemP_int(&msg, eventReceiver, 1);
            break;
        }
        case 0: {
            signed char actionId;
            if (self->mRunningJumpDestinationType == 1)
                actionId = 0x15;
            else if (self->mRunningJumpDestinationType == 2)
                actionId = 0x16;
            {
                cActorActionMsg msg(actionId, self->mRunningJumpDestination);
                msg.immediate = 1;
                QueueMessage_cMessageR_cSystemP_int(&msg, eventReceiver, 1);
            }
            break;
        }
        }
    }
    if (reportFoundTypes) {
        cFoundLedgeMsg msg(foundTypes);
        QueueMessage_cMessageR_cSystemP_int(&msg, eventReceiver, 1);
    }
}
#undef cMessage_dtor /* merge_units */
static inline void merge_flush_func_001E1600(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E1600 */

/* merge_units: begin func_001E1990 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable_base_dtor.h"
DEFINE_VTABLE_BASE_DTOR(cFoundLedgeMsg_dtor, D_004DAD40, cMessage_dtor)
static inline void merge_flush_func_001E1990(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E1990 */

/* merge_units: begin func_001E19F0 */
#pragma push /* merge_units */
typedef struct B4Coll { char pad[0xB0]; } B4Coll;
typedef struct B4Obj1 { char pad0[0xC]; B4Coll* c; char pad1[0x990 - 0x10]; float f990; float f994; float f998; char b99C; char b99D; } B4Obj1;
extern void* RootCollection_FindByKey(void*, void*);
extern void* cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(void*);
extern float* cQuatVec_Translation(void*);
extern char D_004A03D8[];
void cHumanCollisionRoutine_DetermineIfHasReachedTopOfLadder(B4Obj1* p) {
    float* pos = cQuatVec_Translation(cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(RootCollection_FindByKey((char*)p->c + 0xB0, D_004A03D8)));
    p->b99D = p->f990 - pos[2] < 0.5f;
}
static inline void merge_flush_func_001E19F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E19F0 */

/* merge_units: begin func_001E1A60 */
#pragma push /* merge_units */
typedef struct B4Obj2 { char pad0[0xC]; char* c; char pad1[0x990 - 0x10]; float f990; float f994; float f998; char b99C; char b99D; } B4Obj2;
extern float D_004A0410;
void cHumanCollisionRoutine_DetermineIfHasReachedBottomOfLadder(B4Obj2* p) {
    float* pos = cQuatVec_Translation(cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(RootCollection_FindByKey(p->c + 0xB0, D_004A03D8)));
    p->b99C = (p->f998 + D_004A0410) - pos[2] > -0.5f;
}
static inline void merge_flush_func_001E1A60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E1A60 */

/* merge_units: begin func_001E1AE0 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" {
extern "C" void cGameEventMsg_Clone();
extern "C" void Event_PackHeader();
extern "C" void cMessage_getSOBJClassId();
extern void * const D_004DAD20[];
void* cMessage_dtor(void* self, short deleteFlag);
}
extern "C" VtableObject* cGameEventMsg_dtor(VtableObject* self, short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)D_004DAD20);
        cMessage_dtor(self, 0);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
void * const D_004DAD20[8] = { (void*)0x0, (void*)0x0, (void*)cGameEventMsg_dtor, (void*)cGameEventMsg_Clone, (void*)Event_PackHeader, (void*)cMessage_getSOBJClassId, (void*)0x0, (void*)0x0 };
static inline void merge_flush_func_001E1AE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E1AE0 */

/* merge_units: begin func_001E1B40 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


int* std_vector_imp_cGOBJPtr_1_end_void_2(PtrVec* v) {
    return v->data + v->count;
}

void std_vector_cGOBJPtr_pointer2iterator_cGOBJPPR_2(Iter* out, void* self, Iter* src) {
    out->p = src->p;
}
static inline void merge_flush_func_001E1B40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E1B40 */

/* merge_units: begin func_001E1B70 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#define VC_(p) ((int (*)())(p))
#pragma mpwc_relax on
int cVector_Transform_cMatrixR(char * , int);                       
int cVector_opSub(char *, char * , char * );           
int cXform_GetMatrix(int);                      
int cVector_opAssign(char * , int);                           
int cVector_opMul(float, char *, char *);                        
int cVector_Cross(char *, char *, char *);                     
int cCollisionModel_FaceProperties_opAssign(char * , int);                         
int cCollisionFace_SetUnitNormal(char * , char *);                       
float cCollisionFace_NormalScale(char * );                          
int cCollisionModel_FaceLocator_Set(char * , int, int);                      
signed char cCollisionModel_Face_IsReceiveReflection(char * );                           
signed char cCollisionModel_Face_IsReceiveShadow(char * );                           
signed char cCollisionModel_Face_IsCamPassThru(char * );                           
int cCollisionModel_GetXform(int);                               
float *cVector_W(char * );                         
int cCollisionModel_GetVertex(int, unsigned short);                          

/* Warning: Gap in callee-saved word stack region.
 * Saved: [0x0, 0x10, 0x14, 0x18, 0x1c, 0x20, 0x24, 0x28, 0x2c, 0x30, 0x34, 0x38, 0x3c, 0x40, 0x44, 0x48, 0x4c, 0x50, 0x54, 0x58, 0x5c, 0x60, 0x64, 0x68, 0x6c, 0x70, 0x74], gap at: 0x8. */
void cCollisionFace_Set_cCollisionModelFaceR_uint_cCollisionModelFacePropertiesR_cCollisionModelR(char * arg0, char * arg1, int arg2, int arg3, char * arg4) {
    int spB0[4];
    int spA0[4];
    int sp90[4];
    int sp80[4];
    int temp_s1;
    float temp_f20;
    int temp_v0;
    int temp_v0_2;

    temp_s1 = (int)(arg4);
    cVector_opAssign(arg0, cCollisionModel_GetVertex(temp_s1, F_(arg1, 0x4, unsigned short)));
    cVector_opAssign(arg0 + 0x10, cCollisionModel_GetVertex(temp_s1, F_(arg1, 0x6, unsigned short)));
    cVector_opAssign(arg0 + 0x20, cCollisionModel_GetVertex(temp_s1, F_(arg1, 0x8, unsigned short)));
    temp_f20 = F_(arg1, 0x0, float);
    *cVector_W(arg0 + 0x30) = temp_f20;
    temp_v0 = cCollisionModel_GetXform(temp_s1);
    if (temp_v0 != 0) {
        temp_v0_2 = cXform_GetMatrix(temp_v0);
        cVector_Transform_cMatrixR(arg0, temp_v0_2);
        cVector_Transform_cMatrixR(arg0 + 0x10, temp_v0_2);
        cVector_Transform_cMatrixR(arg0 + 0x20, temp_v0_2);
    }
    cCollisionModel_FaceProperties_opAssign(arg0 + 0x40, arg3);
    F_(arg0, 0x50, signed char) = cCollisionModel_Face_IsCamPassThru(arg1);
    F_(arg0, 0x51, signed char) = cCollisionModel_Face_IsReceiveShadow(arg1);
    F_(arg0, 0x52, signed char) = cCollisionModel_Face_IsReceiveReflection(arg1);
    cCollisionModel_FaceLocator_Set(arg0 + 0x60, arg2, temp_s1);
    cVector_opSub(spB0, arg0 + 0x10, arg0);
    cVector_opSub(spA0, arg0 + 0x20, arg0);
    cVector_Cross(sp80, spB0, spA0);
    cVector_opMul(cCollisionFace_NormalScale(arg0), sp90, sp80);
    cCollisionFace_SetUnitNormal(arg0, sp90);
}
static inline void merge_flush_func_001E1B70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E1B70 */
