/*
 * SFOGame/Source/human: 4 files, 001A13F0-001A1590
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_001A13F0 */
#pragma push /* merge_units */
typedef struct Msg {
    void* vtable;
    char base[0x20];
    int a;   /* 0x24 */
    char b;  /* 0x28 */
    int c;   /* 0x2C */
    char d;  /* 0x30 */
    int e;   /* 0x34 */
    char pad[8];
} Msg;
extern char D_00542B60[];
extern void* const D_004DA930[];
#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(Msg* m, void* type);
#endif /* merge_units */
void cMessage_ctor_cMessageNameR(void*, void*); /* merge_units */

extern void* cMessage_dtor(void* m, short flags);
extern void cSkaRequestStream_AddRequest(void* ctl, int id, int a2, int a3, void* p, Msg* m1, Msg* m2, int a7, float f0, float f1);
/* Installs a motion on the actor's anim controller (self+0x34) with two empty stack messages. */
void cSkaSystem_PlayAnimation(char* self, int* motion, int a2, int a3, int a4)
{ extern void cMessage_ctor_cMessageNameR(Msg* m, void* type); /* merge_units */
    Msg m1;
    Msg m2;
    cMessage_ctor_cMessageNameR(&m1, D_00542B60);
    m1.vtable = ((char*)D_004DA930);
    m1.a = 0; m1.b = 0; m1.c = 0; m1.d = 0; m1.e = 0;
    cMessage_ctor_cMessageNameR(&m2, D_00542B60);
    m2.vtable = ((char*)D_004DA930);
    m2.a = 0; m2.b = 0; m2.c = 0; m2.d = 0; m2.e = 0;
    cSkaRequestStream_AddRequest(self + 0x34, motion[0], a2, a3, motion + 1, &m1, &m2, a4, -1.0f, 0.0f);
    m2.vtable = ((char*)D_004DA930);
    cMessage_dtor(&m2, 0);
    m1.vtable = ((char*)D_004DA930);
    cMessage_dtor(&m1, 0);
}
static inline void merge_flush_func_001A13F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001A13F0 */

/* merge_units: begin func_001A1500 */
#pragma push /* merge_units */
#include "types.h"

#if 0 /* merge_units */
Rel* std_vector_cTimedEvent_ctor_void(Rel* r); /* gsynth: defined below */
#endif /* merge_units */
Rel * std_vector_cTimedEvent_ctor_void(); /* merge_units */
typedef struct Sub { char pad[0xC]; unsigned char flag; } Sub;
typedef struct S { unsigned char state; char pad[3]; char items[0x38]; Sub sub; } S;
extern void __construct_array(void* arr, void* ctor, void* dtor, int size, int count);
extern void cSkaAnimEvent_ctor_void(void);
extern void* cSkaAnimEvent_dtor(void* self, short deleteFlag);
#if 0 /* merge_units */
extern void std_vector_cTimedEvent_ctor_void(Sub*);
#endif /* merge_units */
Rel * std_vector_cTimedEvent_ctor_void(); /* merge_units */



/* Constructor: clears state, constructs 7 8-byte items, inits the sub-object and sets its flag. */
S* cSkaAnimCheckpoints_ctor_void(S* s) { Sub* sub; s->state = 0; __construct_array(s->items, cSkaAnimEvent_ctor_void, cSkaAnimEvent_dtor, 8, 7); sub = &s->sub; std_vector_cTimedEvent_ctor_void(sub); sub->flag = 1; return s; }
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001A1500(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001A1500 */

/* merge_units: begin std_vector_cTimedEvent_ctor_void */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


Rel* std_vector_cTimedEvent_ctor_void(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001A1570(void) {}
#pragma pop /* merge_units */
/* merge_units: end std_vector_cTimedEvent_ctor_void */

/* merge_units: begin func_001A1590 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(12)

struct cVector { float x, y, z, w; } __attribute__((aligned(16)));
struct cVectorC { float x, y, z, w; cVectorC(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; } void Init(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; } } __attribute__((aligned(16)));
struct cString16N {
    char charArray[32];
    cString16N(const char* s)
    {
        unsigned char ended = 0;
        int i;
        for (i = 0; i < 31; i++) {
            char c;
            if (s[i] == 0)
                ended = 1;
            if (ended)
                c = 0;
            else
                c = s[i];
            charArray[i] = c;
        }
        charArray[i] = 0;
    }
    void Init(const char* s)
    {
        unsigned char ended = 0;
        int i;
        for (i = 0; i < 31; i++) {
            char c;
            if (s[i] == 0)
                ended = 1;
            if (ended)
                c = 0;
            else
                c = s[i];
            charArray[i] = c;
        }
        charArray[i] = 0;
    }
} __attribute__((aligned(16)));
struct cMat4 { cVector r[4]; const cVector& Row(int i) const { return r[i]; } };
struct cXformObj {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void Update();
    char pad4[0x10 - 4]; cMat4 mat; unsigned char dirty;
    const cMat4& GetMatrix() { if (dirty) Update(); return mat; }
};
struct cPhysics { char pad[0x310]; cVector velocity; };
struct cMsg { void* vtable; char pad4[0x20]; int f24; unsigned char b28; char pad29[3]; int f2C; unsigned char b30; char pad31[3]; int f34; char pad38[8]; };
struct tEvPair { int id; void* obj; };
extern "C" void cArray_FixedSize_cSkaAnimEvent_7_ctor_void(void* p);
extern "C" void cArray_cTimedEvent_ctor_void(void* p);
struct cAnimCheckpoints { unsigned char kind; char pad[3]; tEvPair pairs[7]; char tail[0x10];
    cAnimCheckpoints() { cAnimCheckpoints* t = this; t->kind = 0; cArray_FixedSize_cSkaAnimEvent_7_ctor_void(t->pairs); cArray_cTimedEvent_ctor_void(t->tail); }
    void Add(int i, int id, void* o) { tEvPair* p = &pairs[i]; p->id = id; p->obj = o; kind = 1; }
};
struct cCrossFade { float a, b, c, d; };
struct cHuman {
    char pad0[0x50]; cXformObj* xform; char pad54[0x2EC0 - 0x54];
    char* animSet; char pad2EC4[0x2EF4 - 0x2EC4];
    char reqStream[0x320C - 0x2EF4];
    int curState; int stateFlags; char pad3214[0x3248 - 0x3214];
    union { int moveFlags; struct { unsigned mf0 : 13; unsigned b13 : 1; unsigned mf14 : 18; } mb; }; char pad324C[0x3310 - 0x324C];
    cPhysics* physics;
};

extern "C" {
extern float g_DefaultMotionTransition;
extern char D_0049E180[];
extern char D_0049E190[];
unsigned char AnimPriority_Helper3(void* bits, int index);
void AnimPriority_Helper2(void* p, int index, int v);
void AnimPriority_Helper1(void* p);
void AnimPriority_Helper0(void* p, int index, unsigned char on);
void cArray_FixedSize_cSkaAnimEvent_7_ctor_void(void* p);
void cArray_cTimedEvent_ctor_void(void* p);
void cAssocArray_cString16N_2_cSkaAnimationBlendPtr_Find(void* it, void* arr, cString16N* key);
int** cAssocArray_cString16N_2_cSkaAnimationBlendPtr_ConstIterator_opMul(void* it);
#if 0 /* merge_units */
void cMessage_ctor_cMessageNameR(cMsg* m, void* name);
#endif /* merge_units */
namespace mu_func_001A1590 { extern "C" void cMessage_ctor_cMessageNameR(cMsg* m, void* name); } /* merge_units */
#define cMessage_ctor_cMessageNameR mu_func_001A1590::cMessage_ctor_cMessageNameR /* merge_units */

void* cMessage_dtor(void* m, short f);
#if 0 /* merge_units */
void cSkaRequestStream_AddRequest(void* s, int n, int mode, cCrossFade* cf, void* pg, const cMsg& m1, const cMsg& m2, cAnimCheckpoints* x, float f0, float f1);
#endif /* merge_units */
namespace mu_func_001A1590 { extern "C" void cSkaRequestStream_AddRequest(void* s, int n, int mode, cCrossFade* cf, void* pg, const cMsg& m1, const cMsg& m2, cAnimCheckpoints* x, float f0, float f1); } /* merge_units */
#define cSkaRequestStream_AddRequest mu_func_001A1590::cSkaRequestStream_AddRequest /* merge_units */

void* std_vector_deleter_cTimedEvent_dtor(void* p, short f);
void __destroy_array(void* p, void* dtor, int size, int n);
void* cSkaAnimEvent_dtor(void* self, short deleteFlag);
}

static inline void Prio(char* p0, int k, int v)
{
    char* p = p0;
    unsigned char on = AnimPriority_Helper3(p + 0xC, k);
    AnimPriority_Helper2(p + 4, k, v);
    AnimPriority_Helper1(p);
    AnimPriority_Helper0(p, k, on);
}
/* Function-local statics of the original (cHuman::Fall / velocity accessor), declared extern with their guard bytes. */
extern "C" {
extern cString16N D_0049D080, D_0049D0A0, D_0049D0C0, D_0049D0E0;
extern signed char D_004EEE00, D_004EEE08, D_004EEE10, D_004EEE18;
extern cVectorC D_004E1D90;
extern signed char D_004E1D88;
}
static inline const cVector& Velocity(cHuman* h)
{
    if (h->physics)
        return h->physics->velocity;
    if (!D_004E1D88) {
        D_004E1D90.Init(0.0f, 0.0f, 0.0f, 0.0f);
        D_004E1D88 = 1;
    }
    return *(const cVector*)&D_004E1D90;
}
static inline void MsgInit(cMsg* m0)
{
    cMsg* m = m0;
    cMessage_ctor_cMessageNameR(m, D_00542B60);
    m->vtable = ((char*)D_004DA930);
    m->f24 = 0; m->b28 = 0; m->f2C = 0; m->b30 = 0; m->f34 = 0;
}
#pragma define_section DROPDTOR ".dtors_drop" far_absolute RX
struct cMsgT : cMsg { cMsgT() { MsgInit(this); } __declspec(weak) __declspec(DROPDTOR) ~cMsgT() { vtable = ((char*)D_004DA930); cMessage_dtor(this, 0); } };
static inline cMsg* MP(const cMsgT& m) { return (cMsg*)&m; }
static inline void AddR(void* s, int* b, int mode, cCrossFade* cf, const cMsg& m1, const cMsg& m2, cAnimCheckpoints* x, float f0, float f1) { void* pg = b + 1; cSkaRequestStream_AddRequest(s, b[0], mode, cf, pg, m1, m2, x, f0, f1); }
static inline float Inv(float t) { return t != 0.0f ? 1.0f / t : 3.4028235e38f; }

static inline void Q16(void* d, const void* s) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(d), "r"(s) : "memory"); }
struct VQ { float x, y, z, w; VQ() {} VQ(const VQ& o) { VQ* d = this; Q16(d, &o); } VQ& operator=(const VQ& o) { VQ* d = this; Q16(d, &o); return *this; } } __attribute__((aligned(16)));
static inline void NormV(VQ* v) { __asm__ volatile("lqc2 $vf1, 0x0(%0); vmul.xyz $vf2, $vf1, $vf1; vmulax.w $ACC, $vf0, $vf2x; vmadday.w $ACC, $vf0, $vf2y; vmaddz.w $vf3, $vf0, $vf2z; vrsqrt $Q, $vf0w, $vf3w; vwaitq; vmulq.xyz $vf1, $vf1, $Q; sqc2 $vf1, 0x0(%0)" : : "r"(v) : "memory"); }
static inline const VQ& FlatC(const VQ& v0) { VQ* v = (VQ*)&v0; v->z = 0.0f; return *v; }
static inline VQ Flat(const VQ& v) { VQ r = v; r.z = 0.0f; return r; }
static inline VQ FlatV(const VQ& s) { VQ r = s; VQ* p = &r; p->z = 0.0f; return *p; }
extern "C" void cHuman_Fall(cHuman* self)
{
    char* animationName;
    int* blend;
    int* st = &self->curState;
    if (self->curState == 0x1B || self->curState == 0x1F) {
        Prio((char*)&self->curState, 0x1D, 1);
        return;
    }
    if ((st[1] >> 10) & 1)
        return;
    if (!D_004EEE00) { D_0049D080.Init(D_0049E180); D_004EEE00 = 1; }
    if (!D_004EEE08) { D_0049D0A0.Init(D_0049E180); D_004EEE08 = 1; }
    if (!D_004EEE10) { D_0049D0C0.Init(D_0049E190); D_004EEE10 = 1; }
    if (!D_004EEE18) { D_0049D0E0.Init(D_0049E180); D_004EEE18 = 1; }
    VQ v2 = FlatC(VQ(*(const VQ*)&Velocity(self)));
    cXformObj* x = self->xform;
    VQ dir = FlatC(VQ(*(const VQ*)&x->GetMatrix().Row(1)));
    float dot;
    {
        int t;
        NormV(&dir);
        dot = 0.0f;
        __asm__ volatile("lqc2 $vf1, 0x0(%3); lqc2 $vf2, 0x0(%2); vmul.xyzw $vf3, $vf1, $vf2; mtsah $zero, 6; vmulax.w $ACC, $vf0, $vf3x; vmadday.w $ACC, $vf0, $vf3y; vmaddz.w $vf4, $vf0, $vf3z; qmfc2.ni %1, $vf4; qfsrv %1, %1, %1; mtc1 %1, %0" : "+f"(dot), "=&r"(t) : "r"(&dir), "r"(&v2) : "memory");
    }
    float ten = 10.0f;
    float one = 1.0f;
    float lim = ten / one;
    if (!(dot <= lim)) {
        if (!((self->moveFlags >> 10) & 1) && !((self->moveFlags >> 11) & 1) && !((self->moveFlags >> 12) & 1))
            self->moveFlags = *(volatile int*)&self->moveFlags | 0x2000;
    }
    if ((self->moveFlags >> 11) & 1)
        animationName = D_0049D080.charArray;
    else if ((self->moveFlags >> 13) & 1)
        animationName = D_0049D0A0.charArray;
    else if ((self->moveFlags >> 12) & 1)
        animationName = D_0049D0C0.charArray;
    else
        animationName = D_0049D0E0.charArray;

    cCrossFade cf;
    cAnimCheckpoints cp;
    cp.Add(0, 0x21, self);
    cAnimCheckpoints* pcp = &cp;
    pcp->Add(3, 0x22, self);
    pcp->Add(5, 0x23, self);
    pcp->Add(6, 0x24, self);
    cf.a = g_DefaultMotionTransition;
    cf.b = g_DefaultMotionTransition;
    cf.c = Inv(g_DefaultMotionTransition);
    cf.d = Inv(g_DefaultMotionTransition);
    int it;
    cAssocArray_cString16N_2_cSkaAnimationBlendPtr_Find(&it, self->animSet + 0x44, (cString16N*)animationName);
    blend = *cAssocArray_cString16N_2_cSkaAnimationBlendPtr_ConstIterator_opMul(&it);
    char* ac = (char*)&self->animSet;
    AddR(ac + 0x34, blend, 1, &cf, cMsgT(), cMsgT(), pcp, -1.0f, 0.0f);
    std_vector_deleter_cTimedEvent_dtor(cp.tail, 0);
    __destroy_array(cp.pairs, (void*)cSkaAnimEvent_dtor, 8, 7);
}
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef cSkaRequestStream_AddRequest /* merge_units */
static inline void merge_flush_func_001A1590(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001A1590 */
