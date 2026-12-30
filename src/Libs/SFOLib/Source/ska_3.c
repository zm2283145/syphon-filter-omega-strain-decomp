/*
 * Libs/SFOLib/Source/ska: 64 files, 003ADD80-003B1420
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_003ADD80 */
#pragma push /* merge_units */
#include "region.h"

#include "types.h"

void cSkaParams_PopTimeStep(int a0) {
    int v1;
    int cond;

    v1 = *(int*)(char*)a0;
    cond = v1 == 0;
    if (cond) goto L003ADD98;
    v1 = v1 + -1;
    *(int*)(char*)a0 = v1;
L003ADD98:;
    goto ret;
ret:;
}
static inline void merge_flush_func_003ADD80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003ADD80 */

/* merge_units: begin func_003ADDA0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Part of ska.cc (skeletal animation).
 */

#include "ska_types.h"

/* Iterator inequality. */
int cArray_cSkaPlaybackItem_Iterator_opNe(Iter* a, Iter* b) {
    return !(a->p == b->p);
}

/* Advance an iterator over 32-byte elements. */
Iter16* cArray_cSkaPlaybackItem_Iterator_opInc(Iter16* it) {
    it->p = it->p + 32;
    return it;
}
static inline void merge_flush_func_003ADDA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003ADDA0 */

/* merge_units: begin func_003ADDE0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
struct V {
    float x, y, z, w;
    V() {}
    V(const V& o) { V* pd = this; const V* ps = &o; __int128 t; asm volatile { lq t, 0(ps); sq t, 0(pd) } }
    V& operator=(const V& o) { V* pd = this; const V* ps = &o; __int128 t; asm volatile { lq t, 0(ps); sq t, 0(pd) } return *this; }
} __attribute__((aligned(16)));
struct Obj3ADDE0 { char p0[8]; unsigned char b8; char p9[7]; V v10; };
static inline int IsZero(const V* v)
{
    int k, fl;
    unsigned char r = 0;
    asm {
        .set noreorder
        lqc2 vf1, 0(v)
        vaddx.xyzw vf1, vf1, vf0x
        and r, zero, zero
        ori k, zero, 0xF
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
static inline void NormQ(V* a) {
    asm {
        lqc2 vf1, 0x0(a)
        vmul.xyzw vf2, vf1, vf1
        vmulax.w ACC, vf0, vf2x
        vmadday.w ACC, vf0, vf2y
        vmaddaz.w ACC, vf0, vf2z
        vmaddw.w vf3, vf0, vf2w
        vrsqrt Q, vf0w, vf3w
        vwaitq
        vmulq.xyzw vf4, vf1, Q
        sqc2 vf4, 0x0(a)
    }
}
static inline void Unit(V* a) {
    asm { sqc2 vf0, 0x0(a) }
}
extern "C" V cSkaPlaybackItem_GetSummedAndNormalizedOffsetRootRotation(Obj3ADDE0* o)
{
    if (o->b8) return o->v10;
    if (!IsZero(&o->v10)) {
        V t = o->v10;
        V* p = &t;
        NormQ(p);
        return *p;
    }
    V r;
    Unit(&r);
    return r;
}
static inline void merge_flush_func_003ADDE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003ADDE0 */

/* merge_units: begin func_003ADEB0 */
#pragma push /* merge_units */
float cSkaPlaybackItem_GetSummedWeight(char* self) {
    return *(float*)(self + 4);
}

int cArray_cSkaPlaybackItem_Iterator_opArrow(char* self) {
    return *(int*)(self + 0);
}

/* End iterator of an array of 32-byte elements. */
void cArray_cSkaPlaybackItem_End(Iter16* out, SkaVec* v) {
    out->p = v->data + (v->count << 5);
}

void cArray_cSkaPlaybackItem_Begin(Iter* out, PtrVec* v) {
    out->p = v->data;
}
static inline void merge_flush_func_003ADEB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003ADEB0 */

/* merge_units: begin func_003ADF00 */
#pragma push /* merge_units */
typedef struct AnimPhase_3ADF00 {
    float start;
    float cur;
    unsigned char clamp01;
} AnimPhase_3ADF00;
static inline float clamp_3ADF00(float x, float lo, float hi) {
    asm {
        max.s lo, x, lo
        min.s lo, lo, hi
    }
    return lo;
}
void cSkaPlaybackGroup_cPlaybackPosWithHistory_SetCurr(AnimPhase_3ADF00* p, float t) {
    p->cur = t;
    if (p->clamp01)
        p->cur = clamp_3ADF00(p->cur, 0.0f, 1.0f);
    else
        p->cur = clamp_3ADF00(p->cur, p->start, 1.0f);
}
static inline void merge_flush_func_003ADF00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003ADF00 */

/* merge_units: begin func_003ADF60 */
#pragma push /* merge_units */
float cSkaParams_TimeStep(FStack* s) {
    float* p = &s->vals[s->count - 1];
    return *p;
}
static inline void merge_flush_func_003ADF60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003ADF60 */

/* merge_units: begin func_003ADF80 */
#pragma push /* merge_units */
typedef struct D6Phase { float prev; float max; unsigned char unitBounds; } D6Phase;
static inline float d6_clamp(float x, float lo, float hi) { asm { max.s lo, x, lo; min.s lo, lo, hi } return lo; }
static inline float d6_clampr(float x, float lo, float hi) { float r; asm { max.s r, x, lo; min.s r, r, hi } return r; }
void cSkaPlaybackGroup_cPlaybackPosWithHistory_SetPrev(D6Phase* p, float v)
{
    p->prev = v;
    if (p->unitBounds) {
        p->prev = d6_clamp(p->prev, 0.0f, 1.0f);
    } else {
        p->prev = d6_clampr(p->prev, 0.0f, p->max);
    }
}
static inline void merge_flush_func_003ADF80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003ADF80 */

/* merge_units: begin func_003ADFE0 */
#pragma push /* merge_units */
float cSkaPlaybackGroup_cPlaybackPosWithHistory_Curr(char* self) {
    return *(float*)(self + 4);
}
static inline void merge_flush_func_003ADFE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003ADFE0 */

/* merge_units: begin func_003ADFF0 */
#pragma push /* merge_units */
typedef struct XDFF0 { char pad[0x20]; float a; float b; int pad28; int c; unsigned char d; unsigned char e; } XDFF0;
static inline float clamp_DFF0(float x, float lo, float hi) { asm { max.s lo, x, lo
 min.s lo, lo, hi } return lo; }
#pragma opt_propagation off
void cSkaPlaybackGroup_Rewind(XDFF0* t) {
#if REGION_KOR
    float hi = 1.0f;
    float v = clamp_DFF0(0.0f, 0.0f, hi);
#else
    float v = clamp_DFF0(0.0f, 0.0f, 1.0f);
#endif
    t->b = v;
    t->a = v;
    t->c = 0;
    t->d = 0;
    t->e = 0;
}
static inline void merge_flush_func_003ADFF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003ADFF0 */

/* merge_units: begin func_003AE020 */
#pragma push /* merge_units */
extern void std_deque_deleter_common_cSkaSystem_Request_make_iterator(SkaWords6* out, int a1, int a2);

/* Push a time value if the four-slot stack is not full. */
void cSkaParams_PushTimeStep(SkaTimeStack* s, float t) {
    if ((unsigned int)s->count < 4) {
        s->times[s->count] = t;
        s->count = s->count + 1;
    }
}

/* Fill a six-word value from std_deque_deleter_common_cSkaSystem_Request_make_iterator with a zero third argument. */
void std_deque_cSkaSystem_Request_rend(SkaWords6* self, int a1) {
    SkaWords6 tmp;
    int w;

    std_deque_deleter_common_cSkaSystem_Request_make_iterator(&tmp, a1, 0);
    w = tmp.w[0];
    self->w[0] = w;
    w = tmp.w[1];
    self->w[1] = w;
    w = tmp.w[2];
    self->w[2] = w;
    w = tmp.w[3];
    self->w[3] = w;
    w = tmp.w[4];
    self->w[4] = w;
    w = tmp.w[5];
    self->w[5] = w;
}

/* Six-word copy assignment. */
SkaWords6* cDequeue_cSkaSystem_Request_ReverseIterator_ctor(SkaWords6* dst, SkaWords6* src) {
    dst->w[0] = src->w[0];
    dst->w[1] = src->w[1];
    dst->w[2] = src->w[2];
    dst->w[3] = src->w[3];
    dst->w[4] = src->w[4];
    dst->w[5] = src->w[5];
    return dst;
}

/* Fill a six-word value from std_deque_deleter_common_cSkaSystem_Request_make_iterator, passing src and its word +0x14. */
void std_deque_cSkaSystem_Request_rbegin(SkaWords6* self, SkaWords6* src) {
    SkaWords6 tmp;
    int w;

    std_deque_deleter_common_cSkaSystem_Request_make_iterator(&tmp, (int)src, src->w[5]);
    w = tmp.w[0];
    self->w[0] = w;
    w = tmp.w[1];
    self->w[1] = w;
    w = tmp.w[2];
    self->w[2] = w;
    w = tmp.w[3];
    self->w[3] = w;
    w = tmp.w[4];
    self->w[4] = w;
    w = tmp.w[5];
    self->w[5] = w;
}
static inline void merge_flush_func_003AE020(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003AE020 */

/* merge_units: begin func_003AE150 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
/* cSkaPlaybackList_StartOfFrameUpdate: drop the motion-group contributions that received no weight this frame, reset the rest */
typedef struct Alloc { char unused; } Alloc;
struct TaggedInt { Alloc alloc; int value; TaggedInt(const Alloc& a, int v) : alloc(a), value(v) {} };
typedef struct IntVec { int cap; int count; int* data; } IntVec;
typedef struct Elem { int x0; int f4; unsigned char b8; char pad9[7]; __int128 v10; } Elem;
typedef struct Contrib {
    int id;
    IntVec vec;
    int pad10;
    unsigned char active;
    char pad15[3];
    float sum;
    float wsum;
    int f20[3];
    int f2C;
    unsigned char f30;
    unsigned char f31;
    unsigned char f32;
    unsigned char f33;
} Contrib;
typedef struct LNode { struct LNode* prev; struct LNode* next; Contrib* c; } LNode;
/* one-member union: memory-resident iterator like retail; the user operator= keeps the separate reload of it for cur */
union LIt { LNode* p; LIt& operator=(const LIt& o) { p = o.p; return *this; } };
typedef struct Raw { int w; } Raw;
typedef struct AnimGroup { int pad[3]; float unkC; } AnimGroup;
extern "C" {
Raw std_list_deleter_voidPtr_begin_void(AnimGroup* g);
void std_list_cSkaPlaybackGroupPtr_generic_iterator_ctor(LIt* out, const Raw& r);
Raw std_list_cSkaPlaybackGroupPtr_end(AnimGroup* g);
void cLListIterator_cSkaPlaybackGroupPtr_ctor(LIt* out, const Raw& r);
#if 0 /* merge_units */
Elem* std_vector_cSkaPlaybackItem_opIndex(IntVec* v, int i);
#endif /* merge_units */
char* std_vector_cSkaPlaybackItem_opIndex(SkaVec* v, int i); /* merge_units */
namespace mu_func_003AE150 { extern "C" Elem* std_vector_cSkaPlaybackItem_opIndex(IntVec* v, int i); } /* merge_units */
#define std_vector_cSkaPlaybackItem_opIndex mu_func_003AE150::std_vector_cSkaPlaybackItem_opIndex /* merge_units */


void std_vector_deleter_cSkaPlaybackItem_clear(IntVec* v);
void std_vector_deleter_cSkaPlaybackItem_dtor_2(IntVec* v, int f);
void cMemMan_Deallocate(int pool, void* p, char* file, int line);
void std_list_imp_voidPtr_remove_if(void* self, TaggedInt arg);
extern char D_004BCFF8[];
void cSkaPlaybackList_StartOfFrameUpdate(AnimGroup* g);
}
static inline void EraseValue(void* self, int value)
{
    Alloc alloc;
    TaggedInt t(alloc, value);
    /* the int round trip keeps the argument's address in a register: retail passes it with ldl/ldr */
    std_list_imp_voidPtr_remove_if(self, *(TaggedInt*)(int)&t);
}
static inline void LBegin0(LIt* o, AnimGroup* g) { std_list_cSkaPlaybackGroupPtr_generic_iterator_ctor(o, std_list_deleter_voidPtr_begin_void(g)); }
/* the extra inline level orders the begin/end Raw temporaries below the erase tag like retail */
static inline void LBegin(LIt* o, AnimGroup* g) { LBegin0(o, g); }
static inline void LEnd0(LIt* o, AnimGroup* g) { cLListIterator_cSkaPlaybackGroupPtr_ctor(o, std_list_cSkaPlaybackGroupPtr_end(g)); }
static inline void LEnd(LIt* o, AnimGroup* g) { LEnd0(o, g); }
static inline void VZero(void* d) { asm { .set reorder; sq zero, 0(d) } }
static inline unsigned char Expire(Contrib* c)
{
    if (c->id == -1) {
        Elem* e;
        if (!c->active) return true;
        e = std_vector_cSkaPlaybackItem_opIndex(&c->vec, 0);
        e->f4 = 0;
        e->b8 = 0;
        VZero(&e->v10);
    } else {
        if (!c->active && !c->f32) return true;
        std_vector_deleter_cSkaPlaybackItem_clear(&c->vec);
    }
    c->active = 0;
    c->sum = 0.0f;
    c->wsum = 0.0f;
    return false;
}
#pragma opt_rotateloops off
#pragma opt_propagation off
#pragma opt_loop_invariants off
void cSkaPlaybackList_StartOfFrameUpdate(AnimGroup* g)
{
    LIt it;
    LIt cur;
    LIt end;
    { LIt t; LBegin(&t, g); it.p = t.p; }
    while (LEnd(&end, g), it.p != end.p) {
        cur = it;
        it.p = it.p->next;
        if (Expire(cur.p->c) != 0) {
            Contrib* d = cur.p->c;
            {
                AllocGuard ag;
                if (d) {
                    IntVec* v = &d->vec;
                    if (v && v && v) std_vector_deleter_cSkaPlaybackItem_dtor_2(v, 0); /* triple null test of the nested inline member dtors, as in cSkaPlaybackGroupList_dtor.c */
                }
                cMemMan_Deallocate(0, d, D_004BCFF8, 0xE1);
            }
            EraseValue(g, (int)&cur.p->c);
        }
    }
}
#undef std_vector_cSkaPlaybackItem_opIndex /* merge_units */
static inline void merge_flush_func_003AE150(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003AE150 */

/* merge_units: begin func_003AE340 */
#pragma push /* merge_units */
/* Address of element i in an array of 32-byte elements. */
char* std_vector_cSkaPlaybackItem_opIndex(SkaVec* v, int i) {
    return v->data + (i << 5);
}
static inline void merge_flush_func_003AE340(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003AE340 */

/* merge_units: begin func_003AE350 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
/* lq/sq copies and VU0 ops as GCC-style volatile asm; unused xx locals reproduce retail's dead addius */
struct V_003AE350 {
    float x, y, z, w;
    V_003AE350() {}
    V_003AE350(const V_003AE350& o) { __int128 q; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=r"(q) : "r"(&o), "r"(this) : "memory"); void* xx = this; }
    V_003AE350& operator=(const V_003AE350& o) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(this), "r"(&o) : "memory"); void* xx = this; return *this; }
    static V_003AE350 Unit() { V_003AE350 r; V_003AE350* d = &r; __asm__ volatile("sqc2 $vf0, 0x0(%0)" : : "r"(d) : "memory"); return r; }
    bool IsIdent() const { bool b = w == 1.0f; return b; }
    bool NotIdentR() const { return !IsIdent(); }
    bool NotIdent() const { bool b = !IsIdent(); return b; }
    V_003AE350 operator*(const V_003AE350& b) const {
        V_003AE350 c; const V_003AE350* r = &b; const V_003AE350* l = this; V_003AE350* d = &c;
        __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vmul.xyzw $vf3, $vf1, $vf2; vopmula.xyz $ACC, $vf1, $vf2; vmaddaw.xyz $ACC, $vf1, $vf2w; vmaddaw.xyz $ACC, $vf2, $vf1w; vopmsub.xyz $vf4, $vf2, $vf1; vsubaz.w $ACC, $vf3, $vf3z; vmsubay.w $ACC, $vf0, $vf3y; vmsubx.w $vf4, $vf0, $vf3x; sqc2 $vf4, 0x0(%0)" : : "r"(d), "r"(l), "r"(r) : "memory");
        return c;
    }
} __attribute__((aligned(16)));

struct Ctx { char pad0[0x14]; int n; void* items[1]; };
struct EvNode {
    virtual void v0();
    virtual void Eval(float t, const V_003AE350& q, Ctx* c);
    void Run(float t, const V_003AE350& q, Ctx* c) { const void* xx = &q; Eval(t, q, c); }
};
static inline float MinA(float a, float b) { asm { min.s b, a, b } return b; }
static inline float MinT(const float& a, const float& b) { float r = 0.0f; __asm__ volatile("min.s %0, %1, %2" : "=f"(r) : "f"(a), "f"(b)); return r; }
static inline float MinF(float a, float b) { float r = 0.0f; __asm__ volatile("min.s %0, %1, %2" : "=f"(r) : "f"(a), "f"(b)); return r; }
static inline float MaxF(float a, float b) { float r = 0.0f; __asm__ volatile("max.s %0, %1, %2" : "=f"(r) : "f"(a), "f"(b)); return r; }
static inline float ClampR(float x, float& lo, float hi) { __asm__ volatile("max.s %0, %1, %0; min.s %0, %0, %2" : "+f"(lo) : "f"(x), "f"(hi)); return lo; }
static inline float Clamp(float x, float lo, float hi) { __asm__ volatile("max.s %0, %1, %0; min.s %0, %0, %2" : "+f"(lo) : "f"(x), "f"(hi)); return lo; }

struct Phase {
    float dur, fade, rate, padC, cur;
    float Left() const { return MaxF(0.0f, 1.0f - cur); }
};
struct Blend { int pad0; EvNode* node; Phase ph; char pad1C[0xC4]; float limit; float time; };

extern "C" void cSkaSystem_Request_Process(Blend* self, bool* outA, float* outRem, bool* done, Ctx* ctx, bool* hold, float t, float dt);

void cSkaSystem_Request_Process(Blend* self, bool* outA, float* outRem, bool* done, Ctx* ctx, bool* hold, float t, float dt)
{
    *done = false;
    if (!*hold) {
        float one = 1.0f; float old = self->ph.cur;
        float v = MinA(one, old + dt * self->ph.rate);
        *done = old < 1.0f && v >= 1.0f;
        self->ph.cur = v;
    }
    float p = self->ph.cur;
    float z; float p2 = p * p;
    float x = 3.0f * p2 - 2.0f * (p * p2); z = 0.0f; float zc = z; float w = t * ClampR(x, z, 1.0f);
    if (zc != w) {
        if (ctx->n == 0) { ctx->items[ctx->n] = self; ctx->n++; }
        self->node->Run(w, V_003AE350::Unit(), ctx);
        if (ctx->n) ctx->n--;
    }
    *outRem = MaxF(0.0f, t - w);
    *outA = false;
    if (!*hold) {
        Phase* ph = &self->ph;
        float a; float l = ph->Left(); a = l * ph->dur; if (a < 0.5f * (ph->dur - ph->fade)) *outA = true;
        ph = &self->ph;
        float b; float l2 = ph->Left(); b = l2 * ph->dur; if (!(b <= 0.5f * (ph->dur + ph->fade))) *hold = true;
    }
    self->time += dt;
    if (self->limit != -1.0f) self->time = MinT(self->limit, self->time);
}
static inline void merge_flush_func_003AE350(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003AE350 */

/* merge_units: begin func_003AE5E0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma bool off
struct C6Ent_3AE5E0 { int key; int pad[3]; char value[0x170]; };
struct C6Coll_3AE5E0 { int pad0; int count; };
#if 0 /* merge_units */
extern "C" C6Ent_3AE5E0** std_vector_deleter_cSkaAnimAnchorListEntry_data(C6Coll_3AE5E0*);
#endif /* merge_units */
extern "C" void* std_vector_deleter_cSkaAnimAnchorListEntry_data(void*); /* merge_units */
namespace mu_func_003AE5E0 { extern "C" C6Ent_3AE5E0** std_vector_deleter_cSkaAnimAnchorListEntry_data(C6Coll_3AE5E0*); } /* merge_units */
#define std_vector_deleter_cSkaAnimAnchorListEntry_data mu_func_003AE5E0::std_vector_deleter_cSkaAnimAnchorListEntry_data /* merge_units */


extern "C" char cSkaAnimAnchorList_kNotFound[];
static inline int C6Eq(C6Ent_3AE5E0* a, C6Ent_3AE5E0* b) { return a == b; }
extern "C" void* RootCollection_FindByKey(C6Coll_3AE5E0* self, int* key) {
    C6Ent_3AE5E0* it = *std_vector_deleter_cSkaAnimAnchorListEntry_data(self);
    C6Ent_3AE5E0* end = *std_vector_deleter_cSkaAnimAnchorListEntry_data(self) + self->count;
    for (; C6Eq(it, end) ^ 1; it++) {
        if (it->key == *key) return it->value;
    }
    return cSkaAnimAnchorList_kNotFound;
}
/* merge_units: generate this block's code under its own pragmas */
#undef std_vector_deleter_cSkaAnimAnchorListEntry_data /* merge_units */
static inline void merge_flush_func_003AE5E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003AE5E0 */

/* merge_units: begin func_003AE690 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma bool off

#if 0 /* merge_units */
extern "C" C6Ent_3AE5E0** PtrAdd8_3AE740(C6Coll_3AE5E0*);
#endif /* merge_units */
extern "C" void* PtrAdd8_3AE740(char* self); /* merge_units */
namespace mu_func_003AE690 { extern "C" C6Ent_3AE5E0** PtrAdd8_3AE740(C6Coll_3AE5E0*); } /* merge_units */
#define PtrAdd8_3AE740 mu_func_003AE690::PtrAdd8_3AE740 /* merge_units */


extern "C" void* cSkaAnimAnchorList_Find(C6Coll_3AE5E0* self, int* key) {
    C6Ent_3AE5E0* it = *PtrAdd8_3AE740(self);
    C6Ent_3AE5E0* end = *PtrAdd8_3AE740(self) + self->count;
    for (; C6Eq(it, end) ^ 1; it++) {
        if (it->key == *key) return it->value;
    }
    return cSkaAnimAnchorList_kNotFound;
}
/* merge_units: generate this block's code under its own pragmas */
#undef PtrAdd8_3AE740 /* merge_units */
static inline void merge_flush_func_003AE690(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003AE690 */

/* merge_units: begin func_003AE740 */
#pragma push /* merge_units */
void* PtrAdd8_3AE740(char* self) {
    return self + 8;
}
static inline void merge_flush_func_003AE740(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003AE740 */

/* merge_units: begin func_003AE750 */
#pragma push /* merge_units */
/* cSkaAnimAnchorList_Update (proto cSkaAnimAnchorList::Update): rebuilds the skeleton target as the
 * hemisphere-aligned sum of every anchor's weighted target transform, then the blend of the anchors'
 * world transforms weighted by each anchor's weight; both rotations are normalised (identity when zero)
 * and the positions get w = 1. */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)

struct cVector {
    float x, y, z, w;
    cVector() {}
    /* quad copy (lq/sq; C has no 128-bit move) */
    cVector(const cVector& o) { const cVector* s = &o; cVector* d = this; __int128 q; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=r"(q) : "r"(s), "r"(d) : "memory"); }
    /* VU0 add in place */
    cVector& operator+=(const cVector& o) { __asm__ volatile("lqc2 $vf1, 0x0(%0); lqc2 $vf2, 0x0(%1); vadd.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(this), "r"(&o) : "memory"); return *this; }
    /* 4D dot product through VU0 (sum in vf4w, moved to an FPR) */
    float Dot(const cVector& o) const
    {
        float ret = 0.0f;
        int t;
        __asm__ volatile("lqc2 $vf1, 0x0(%2); lqc2 $vf2, 0x0(%3); vmul.xyzw $vf3, $vf1, $vf2; mtsah $zero, 6; vmulax.w $ACC, $vf0, $vf3x; vmadday.w $ACC, $vf0, $vf3y; vmaddaz.w $ACC, $vf0, $vf3z; vmaddw.w $vf4, $vf0, $vf3w; qmfc2 %1, $vf4; qfsrv %1, %1, %1; mtc1 %1, %0" : "=f"(ret), "=&r"(t) : "r"(this), "r"(&o) : "memory");
        return ret;
    }
    /* q = -q (ACC = 0, vf1 = ACC - vf1 * 1) */
    void Negate() { cVector* d = this; cVector* s = this; __asm__ volatile("lqc2 $vf1, 0x0(%0); vmulax.xyzw $ACC, $vf0, $vf0x; vmsubw.xyzw $vf1, $vf1, $vf0w; sqc2 $vf1, 0x0(%1)" : : "r"(s), "r"(d) : "memory"); }
    void Normalize() { __asm__ volatile("lqc2 $vf1, 0x0(%0); vmul.xyzw $vf2, $vf1, $vf1; vmulax.w $ACC, $vf0, $vf2x; vmadday.w $ACC, $vf0, $vf2y; vmaddaz.w $ACC, $vf0, $vf2z; vmaddw.w $vf3, $vf0, $vf2w; vrsqrt $Q, $vf0w, $vf3w; vwaitq; vmulq.xyzw $vf4, $vf1, $Q; sqc2 $vf4, 0x0(%0)" : : "r"(this) : "memory"); }
    void SetIdentity() { __asm__ volatile("sqc2 $vf0, 0x0(%0)" : : "r"(this) : "memory"); }
    void SetW(float f) { cVector* p = this; p->w = f; }
    void Zero() { __asm__ volatile("sq $zero, 0x0(%0)" : : "r"(this) : "memory"); }
} __attribute__((aligned(16)));

struct cQuaternion : cVector {
    /* quad copy; xx is dead on purpose (retail keeps the extra addiu, and reuses it for a following Dot) */
    cQuaternion() {}
    cQuaternion(const cQuaternion& o) { const cVector* s = &o; cVector* xx = this; __int128 q; cVector* d = this; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=r"(q) : "r"(s), "r"(d) : "memory"); }
};
/* VU0 scale (vmulx) into a temporary, returned by value (as the ska.cc siblings) */
static inline cQuaternion ScaleGQ(const cVector* v, float s)
{
    cQuaternion r; int t; cQuaternion* q = &r;
    __asm__ volatile(".set noreorder; lqc2 $vf1, 0x0(%1); mfc1 %0, %3; qmtc2 %0, $vf2; vmulx.xyzw $vf1, $vf1, $vf2x; sqc2 $vf1, 0x0(%2); .set reorder" : "=r"(t) : "r"(v), "r"(q), "f"(s) : "memory");
    return *q;
}
/* VU0 scale into a temporary, then copied out (the ska.cc ScaleTo form) */
static inline void ScaleTo(cVector* out, const cVector* v, float s)
{
    cVector r; int t; cVector* q = &r;
    __asm__ volatile(".set noreorder; lqc2 $vf1, 0x0(%1); mfc1 %0, %3; qmtc2 %0, $vf2; vmulx.xyzw $vf1, $vf1, $vf2x; sqc2 $vf1, 0x0(%2); .set reorder" : "=r"(t) : "r"(v), "r"(q), "f"(s) : "memory");
    { cVector* pd; __int128 t2; pd = out; __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t2) : "r"(q)); __asm__ volatile("sq %0, 0x0(%1)" : : "r"(t2), "r"(pd) : "memory"); }
}
/* VU0 all-components-zero test (status flags) */
static inline int IsZero_003AE750(const cVector* v)
{
    int k, fl;
    unsigned char r;
    asm {
        .set noreorder
        lqc2 vf1, 0(v)
        vaddx.xyzw vf1, vf1, vf0x
        and r, zero, zero
        ori k, zero, 0xF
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

struct cQuatVec {
    cQuaternion rot;
    cVector pos;
    void Zero() { rot.Zero(); pos.Zero(); }
};
struct cSkaAnimAnchor_TreeNode;
struct cSkaAnimAnchor {
    char pad0[0xD0];
    float weight;
};
struct cSkaAnimAnchorListEntry {
    char name[0x10];
    cSkaAnimAnchor anchor;
    char pad[0x180 - 0x10 - sizeof(cSkaAnimAnchor)];
};
struct cSkaAnimAnchorList;
extern "C" {
#if 0 /* merge_units */
cSkaAnimAnchorListEntry** std_vector_deleter_cSkaAnimAnchorListEntry_data(cSkaAnimAnchorList* l);
#endif /* merge_units */
namespace mu_func_003AE750 { extern "C" cSkaAnimAnchorListEntry** std_vector_deleter_cSkaAnimAnchorListEntry_data(cSkaAnimAnchorList* l); } /* merge_units */
#define std_vector_deleter_cSkaAnimAnchorListEntry_data mu_func_003AE750::std_vector_deleter_cSkaAnimAnchorListEntry_data /* merge_units */


#if 0 /* merge_units */
unsigned char cSkaAnimAnchor_Update(cSkaAnimAnchor* a, cVector* rot, cVector* pos);
#endif /* merge_units */
struct cSkaAnimAnchor_003AF400; /* merge_units */
struct cQuaternion_003AF400; /* merge_units */
struct cVector_003AF400; /* merge_units */
unsigned char cSkaAnimAnchor_Update(cSkaAnimAnchor_003AF400* self, cQuaternion_003AF400& weightedSkeletonTargetRot, cVector_003AF400& weightedSkeletonTargetPos); /* merge_units */
namespace mu_func_003AE750 { extern "C" unsigned char cSkaAnimAnchor_Update(cSkaAnimAnchor* a, cVector* rot, cVector* pos); } /* merge_units */
#define cSkaAnimAnchor_Update mu_func_003AE750::cSkaAnimAnchor_Update /* merge_units */

cQuatVec* cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(cSkaAnimAnchor* a);
cVector* cQuatVec_Rotation(cQuatVec* q);
cVector* cQuatVec_Translation(cQuatVec* q);
void cSkaAnimAnchorList_Update(cSkaAnimAnchorList* self);
}
struct Iterator {
    cSkaAnimAnchorListEntry* p;
    explicit Iterator(cSkaAnimAnchorListEntry* e) { p = e; }
    Iterator(const Iterator& o) { p = o.p; }
    void operator++() { p++; }
    cSkaAnimAnchorListEntry* operator->() const { return p; }
};
inline bool operator==(const Iterator& a, const Iterator& b) { cSkaAnimAnchorListEntry* q = b.p; return a.p == q; }
inline bool operator!=(const Iterator& a, const Iterator& b) { return !(a == b); }
struct cSkaAnimAnchorList {
    int unk0;
    int count;
    char pad8[8];
    cQuatVec skeletonTarget;
    cQuatVec blendOfAnchorTransforms;
    Iterator begin() { Iterator it(*std_vector_deleter_cSkaAnimAnchorListEntry_data(this)); return it; }
    Iterator end() { Iterator it(*std_vector_deleter_cSkaAnimAnchorListEntry_data(this) + count); return it; }
};

void cSkaAnimAnchorList_Update(cSkaAnimAnchorList* self)
{
    cQuaternion prevTargetRot = self->skeletonTarget.rot;
    self->skeletonTarget.Zero();
    for (Iterator curr = self->begin(), end = self->end(); curr != end; ++curr) {
        cSkaAnimAnchor& anchor = curr->anchor;
        cQuaternion weightedSkeletonTargetRot;
        cVector weightedSkeletonTargetPos;
        if (cSkaAnimAnchor_Update(&anchor, &weightedSkeletonTargetRot, &weightedSkeletonTargetPos)) {
            if (weightedSkeletonTargetRot.Dot(prevTargetRot) < 0.0f)
                weightedSkeletonTargetRot.Negate();
            self->skeletonTarget.rot += weightedSkeletonTargetRot;
            self->skeletonTarget.pos += weightedSkeletonTargetPos;
        }
    }
    if (IsZero_003AE750(&self->skeletonTarget.rot))
        self->skeletonTarget.rot.SetIdentity();
    else
        self->skeletonTarget.rot.Normalize();
    self->skeletonTarget.pos.SetW(1.0f);

    cQuaternion prevBlendOfAnchorTransforms_Rotation = self->blendOfAnchorTransforms.rot;
    self->blendOfAnchorTransforms.Zero();
    for (Iterator curr = self->begin(), end = self->end(); curr != end; ++curr) {
        cSkaAnimAnchor& anchor = curr->anchor;
        if (anchor.weight > 0.0f) {
            cQuaternion weightedAnchorRot = ScaleGQ(cQuatVec_Rotation(cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(&anchor)), anchor.weight);
            if (weightedAnchorRot.Dot(prevBlendOfAnchorTransforms_Rotation) < 0.0f)
                weightedAnchorRot.Negate();
            self->blendOfAnchorTransforms.rot += weightedAnchorRot;
            cVector weightedAnchorTrans;
            ScaleTo(&weightedAnchorTrans, cQuatVec_Translation(cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(&anchor)), anchor.weight);
            { cVector* pos = &self->blendOfAnchorTransforms.pos; *pos += weightedAnchorTrans; }
        }
    }
    if (IsZero_003AE750(&self->blendOfAnchorTransforms.rot))
        self->blendOfAnchorTransforms.rot.SetIdentity();
    else
        self->blendOfAnchorTransforms.rot.Normalize();
    self->blendOfAnchorTransforms.pos.w = 1.0f;
}
#undef std_vector_deleter_cSkaAnimAnchorListEntry_data /* merge_units */
#undef cSkaAnimAnchor_Update /* merge_units */
static inline void merge_flush_func_003AE750(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003AE750 */

/* merge_units: begin func_003AEBA0 */
#pragma push /* merge_units */
/* cSkaAnimAnchorList_ClearAccumulation (ska.cc): reset every root entry's accumulation state.
 * The asm zero stores (VZeroF) keep the iterators in stack slots like retail. */
#include "vc_copy.h"
#pragma cplusplus on
#pragma bool on
typedef int Q128 __attribute__((mode(TI)));
struct RSub_3AEBA0 { char pad[0xE0]; Q128 a; Q128 b; float w; int pad2[3]; Q128 q[4]; char pad3[0x20]; };
struct REnt_3AEBA0 { int pad0[4]; RSub_3AEBA0 sub; };
struct RColl_3AEBA0 { int pad0; int count; };
struct RIt_3AEBA0;
static inline bool REq(const RIt_3AEBA0* a, const RIt_3AEBA0* b);
struct RIt_3AEBA0 {
    REnt_3AEBA0* p;
    RIt_3AEBA0(REnt_3AEBA0* x) : p(x) {}
    RIt_3AEBA0(const RIt_3AEBA0& o) : p(o.p) {}
    bool operator==(const RIt_3AEBA0& o) const { return REq(this, &o); }
    bool operator!=(const RIt_3AEBA0& o) const { return !(*this == o); }
    REnt_3AEBA0* operator->() const { return p; }
    RIt_3AEBA0& operator++() { p++; return *this; }
};
static inline bool REq(const RIt_3AEBA0* a, const RIt_3AEBA0* b) { REnt_3AEBA0* bp = b->p; return a->p == bp; }
#if 0 /* merge_units */
extern "C" REnt_3AEBA0** std_vector_deleter_cSkaAnimAnchorListEntry_data(RColl_3AEBA0*);
#endif /* merge_units */
namespace mu_func_003AEBA0 { extern "C" REnt_3AEBA0** std_vector_deleter_cSkaAnimAnchorListEntry_data(RColl_3AEBA0*); } /* merge_units */
#define std_vector_deleter_cSkaAnimAnchorListEntry_data mu_func_003AEBA0::std_vector_deleter_cSkaAnimAnchorListEntry_data /* merge_units */



static inline RIt_3AEBA0 RBegin(RColl_3AEBA0* c) { RIt_3AEBA0 r(*std_vector_deleter_cSkaAnimAnchorListEntry_data(c)); return r; }
static inline RIt_3AEBA0 REnd(RColl_3AEBA0* c) { RIt_3AEBA0 r(*std_vector_deleter_cSkaAnimAnchorListEntry_data(c) + c->count); return r; }
static inline void RSubReset(RSub_3AEBA0* s, float z) {
    *(int*)((char*)s + 0xD0) = 0;
    VZeroF(&s->a);
    VZeroF(&s->b);
    s->w = z;
    for (Q128* q = s->q; q != s->q + 4; q++) VZeroF(q);
}
#pragma opt_rotateloops off
#pragma opt_propagation off
extern "C" void cSkaAnimAnchorList_ClearAccumulation(RColl_3AEBA0* self) {
    RIt_3AEBA0 it = RBegin(self);
    RIt_3AEBA0 end = REnd(self);
    for (; it != end; ++it) {
        RSubReset(&it->sub, 0.0f);
    }
}
#undef std_vector_deleter_cSkaAnimAnchorListEntry_data /* merge_units */
static inline void merge_flush_func_003AEBA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003AEBA0 */

/* merge_units: begin func_003AEC80 */
#pragma push /* merge_units */
/* Temporary model description built by cSkaAnimAnchorList_ctor_cArrayR. */
typedef struct ModelDesc {
    char header[0x10];
    char first[0x20];
    char second[0x20];
} ModelDesc;

#if 0 /* merge_units */
extern void cSkaAnimAnchorList_ctor_cArrayR(ModelDesc* desc);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct S; /* merge_units */
#pragma pop /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct WVec; /* merge_units */
#pragma pop /* merge_units */
struct S* cSkaAnimAnchorList_ctor_cArrayR(struct S* s, struct WVec* src); /* merge_units */

#if 0 /* merge_units */
extern void cArray_cSkaAnimAnchorListEntry_opAssign(void* self, ModelDesc* desc);
#endif /* merge_units */
struct RootColl_3AECE0; struct RootColl_3AECE0 * cArray_cSkaAnimAnchorListEntry_opAssign(); /* merge_units */

#if 0 /* merge_units */
extern void cQuatVec_opAssign(void* dst, void* src);
#endif /* merge_units */
void* cQuatVec_opAssign(void* dst, void* src); /* merge_units */

extern void std_vector_deleter_cSkaAnimAnchorListEntry_dtor(ModelDesc* desc, int flags);

/* Initializes a root collection from a temporary model description. */
void cSkaAnimAnchorList_Reset(char* self) { extern void cSkaAnimAnchorList_ctor_cArrayR(ModelDesc* desc); /* merge_units */
    ModelDesc desc;
    cSkaAnimAnchorList_ctor_cArrayR(&desc);
    cArray_cSkaAnimAnchorListEntry_opAssign(self, &desc);
    cQuatVec_opAssign(self + 0x10, desc.first);
    cQuatVec_opAssign(self + 0x30, desc.second);
    std_vector_deleter_cSkaAnimAnchorListEntry_dtor(&desc, 0);
}
static inline void merge_flush_func_003AEC80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003AEC80 */

/* merge_units: begin func_003AECE0 */
#pragma push /* merge_units */
typedef struct RootElem_3AECE0 { char d[0x180]; } RootElem_3AECE0;
typedef struct RootColl_3AECE0 { int pad0; int count; RootElem_3AECE0* data; unsigned char flag; } RootColl_3AECE0;
typedef struct Tag_3AECE0 { signed char c; } Tag_3AECE0;
extern void std_vector_imp_cSkaAnimAnchorListEntry_do_assign(RootColl_3AECE0* self, RootElem_3AECE0* first, RootElem_3AECE0* last, Tag_3AECE0 tag);
RootColl_3AECE0* cArray_cSkaAnimAnchorListEntry_opAssign(RootColl_3AECE0* self, RootColl_3AECE0* o) {
    if (self != o) {
        Tag_3AECE0 tag;
        std_vector_imp_cSkaAnimAnchorListEntry_do_assign(self, o->data, o->data + o->count, tag);
    }
    self->flag = o->flag;
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003AECE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003AECE0 */

/* merge_units: begin func_003AED40 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
/* lq/sq copies as GCC-style volatile asm; unused xx locals reproduce retail's dead addius (they survive only after an earlier GCC asm) */
struct V_003AED40 {
    float x, y, z, w;
    V_003AED40() {}
    V_003AED40(const V_003AED40& o) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(this), "r"(&o) : "memory"); void* xx = this; }
    V_003AED40& operator=(const V_003AED40& o) { void* xx = this; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(this), "r"(&o) : "memory"); return *this; }
} __attribute__((aligned(16)));
struct Plc;
#if 0 /* merge_units */
extern "C" void cQuatVec_ctor_cQuatVecR(Plc* d, const Plc* s);
#endif /* merge_units */
extern "C" void cQuatVec_ctor_cQuatVecR(void*, void*); /* merge_units */
namespace mu_func_003AED40 { extern "C" void cQuatVec_ctor_cQuatVecR(Plc* d, const Plc* s); } /* merge_units */
#define cQuatVec_ctor_cQuatVecR mu_func_003AED40::cQuatVec_ctor_cQuatVecR /* merge_units */


struct Plc { V_003AED40 rot; V_003AED40 pos; Plc() {} Plc(const Plc& o) { cQuatVec_ctor_cQuatVecR(this, &o); void* xx = this; } };
extern "C" {
extern signed char D_004E1D80;
extern Plc D_00497F00;
#if 0 /* merge_units */
void cQuaternion_GetIdentity(V_003AED40* q);
#endif /* merge_units */
void cQuaternion_GetIdentity(void*); /* merge_units */
namespace mu_func_003AED40 { extern "C" void cQuaternion_GetIdentity(V_003AED40* q); } /* merge_units */
#define cQuaternion_GetIdentity mu_func_003AED40::cQuaternion_GetIdentity /* merge_units */

void cVector_Get0001(V_003AED40* v);
void cQuatVec_ctor_cQuaternionR_cVectorR(Plc* p, V_003AED40* q, V_003AED40* v);
#if 0 /* merge_units */
void std_vector_cSkaAnimAnchorListEntry_ctor(void* self);
#endif /* merge_units */
Rel* std_vector_cSkaAnimAnchorListEntry_ctor(Rel* r); /* merge_units */
namespace mu_func_003AED40 { extern "C" void std_vector_cSkaAnimAnchorListEntry_ctor(void* self); } /* merge_units */
#define std_vector_cSkaAnimAnchorListEntry_ctor mu_func_003AED40::std_vector_cSkaAnimAnchorListEntry_ctor /* merge_units */


}
static inline Plc Ident()
{
    if (!D_004E1D80) {
        V_003AED40 q; V_003AED40 v;
        cQuaternion_GetIdentity(&q);
        cVector_Get0001(&v);
        cQuatVec_ctor_cQuaternionR_cVectorR(&D_00497F00, &q, &v);
        D_004E1D80 = 1;
    }
    return D_00497F00;
}
struct Wd { int value; };
extern "C" {
#if 0 /* merge_units */
Wd* cString4_ctor(Wd* dst, Wd* src);
#endif /* merge_units */
Word* cString4_ctor(Word* dst, Word* src); /* merge_units */
namespace mu_func_003AED40 { extern "C" Wd* cString4_ctor(Wd* dst, Wd* src); } /* merge_units */
#define cString4_ctor mu_func_003AED40::cString4_ctor /* merge_units */


#if 0 /* merge_units */
void* std_vector_deleter_cString4_data(void* self);
#endif /* merge_units */
void* std_vector_deleter_cString4_data(char* self); /* merge_units */
namespace mu_func_003AED40 { extern "C" void* std_vector_deleter_cString4_data(void* self); } /* merge_units */
#define std_vector_deleter_cString4_data mu_func_003AED40::std_vector_deleter_cString4_data /* merge_units */


#if 0 /* merge_units */
int std_vector_cSkaAnimAnchorListEntry_reserve(void* a0, int a1);
#endif /* merge_units */
int std_vector_cSkaAnimAnchorListEntry_reserve(int a0, int a1); /* merge_units */
namespace mu_func_003AED40 { extern "C" int std_vector_cSkaAnimAnchorListEntry_reserve(void* a0, int a1); } /* merge_units */
#define std_vector_cSkaAnimAnchorListEntry_reserve mu_func_003AED40::std_vector_cSkaAnimAnchorListEntry_reserve /* merge_units */


int cArrayCapacity_Int(int* n);
#if 0 /* merge_units */
void cSkaAnimAnchor_ctor(void* p);
#endif /* merge_units */
struct AnimRoot; /* merge_units */
AnimRoot* cSkaAnimAnchor_ctor(AnimRoot* self); /* merge_units */
namespace mu_func_003AED40 { extern "C" void cSkaAnimAnchor_ctor(void* p); } /* merge_units */
#define cSkaAnimAnchor_ctor mu_func_003AED40::cSkaAnimAnchor_ctor /* merge_units */




struct Elem_003AED40;
void std_vector_imp_cSkaAnimAnchorListEntry_insert(void* self, void* pos, int n, const Elem_003AED40& v);
void* cSkaAnimAnchor_dtor(void* self, short flags);
}
/* cSkaAnimAnchorList_ctor_cArrayR: Elem dtor uses the weak .dtors_drop idiom (include/alloc_guard.h); "Elem* t = this" keeps the element address in s0; iterators default-constructed then assigned give retail's temp+copy stack slots */
struct It {
    Wd* p;
    It() {}
    It(Wd* q) : p(q) {}
    bool operator==(const It& o) const { Wd* b = o.p; Wd* a = p; return a == b; }
    bool operator!=(const It& o) const { return !(*this == o); }
    void operator++() { p++; }
};
struct WVec {
    int x0; int size; Wd* data;
    It begin() { return It(*(Wd**)std_vector_deleter_cString4_data(this)); }
    It end() { return It(*(Wd**)std_vector_deleter_cString4_data(this) + size); }
};
#pragma define_section ELEM_DTOR ".dtors_drop" far_absolute RX
struct Elem_003AED40 { Wd w; char pad[0xC]; char root[0x170]; Elem_003AED40(Wd& x) { Elem_003AED40* t = this; cString4_ctor(&t->w, &x); cSkaAnimAnchor_ctor(t->root); } __declspec(weak) __declspec(ELEM_DTOR) ~Elem_003AED40() { cSkaAnimAnchor_dtor(root, -1); } } __attribute__((aligned(16)));
struct S { int x0; int size; char* data; unsigned char bC; Plc p10; Plc p30; };
extern "C" S* cSkaAnimAnchorList_ctor_cArrayR(S* s, WVec* src);
S* cSkaAnimAnchorList_ctor_cArrayR(S* s, WVec* src)
{
    It it; It e;
    int n = src->size;
    std_vector_cSkaAnimAnchorListEntry_ctor(s);
    std_vector_cSkaAnimAnchorListEntry_reserve(s, cArrayCapacity_Int(&n));
    s->bC = 1;
    s->p10 = Ident();
    s->p30 = Ident();
    it = src->begin();
    e = src->end();
    while (it != e) {
        std_vector_imp_cSkaAnimAnchorListEntry_insert(s, s->data + s->size * 0x180, 1, Elem_003AED40(*it.p));
        ++it;
    }
    return s;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cQuatVec_ctor_cQuatVecR /* merge_units */
#undef cQuaternion_GetIdentity /* merge_units */
#undef std_vector_cSkaAnimAnchorListEntry_ctor /* merge_units */
#undef cString4_ctor /* merge_units */
#undef std_vector_deleter_cString4_data /* merge_units */
#undef std_vector_cSkaAnimAnchorListEntry_reserve /* merge_units */
#undef cSkaAnimAnchor_ctor /* merge_units */
static inline void merge_flush_func_003AED40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003AED40 */

/* merge_units: begin func_003AEF50 */
#pragma push /* merge_units */
#pragma cplusplus on
struct V_003AEF50 {
    float x, y, z, w;
    V_003AEF50() {}
    V_003AEF50(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    V_003AEF50(const V_003AEF50& o) { void* xx = this; __int128 q; __asm__ ("lq %0, 0x0(%1)" : "=r"(q) : "r"(&o)); __asm__ volatile("sq %0, 0x0(%1)" : : "r"(q), "r"(this) : "memory"); }
    V_003AEF50& operator=(const V_003AEF50& o) { void* xx = this; /* dead on purpose: retail keeps this addiu */ __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); return *this; }
} __attribute__((aligned(16)));
struct W {
    float x, y, z, w;
    W() {}
    W& operator=(const V_003AEF50& o) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); return *this; }
} __attribute__((aligned(16)));
extern "C" signed char D_004E1D88;
extern "C" V_003AEF50 D_004E1D90;
static inline const V_003AEF50& GetZero() {
    if (!D_004E1D88) {
        D_004E1D90.x = 0.0f;
        D_004E1D88 = 1;
        D_004E1D90.y = 0.0f;
        D_004E1D90.z = 0.0f;
        D_004E1D90.w = 0.0f;
    }
    return D_004E1D90;
}
static inline V_003AEF50 Zero() { V_003AEF50 r; __asm__ volatile("sq $0, 0x0(%0)" : : "r"(&r) : "memory"); return r; }
struct Base { char pad[0xA4]; } __attribute__((aligned(16)));
static inline void Fill(W* a, const V_003AEF50& z) { for (int i = 0; i <= 3; i++) a[i] = z; }
struct AnimRoot {
    char base[0xD0];
    float d0;
    V_003AEF50 vE0;
    V_003AEF50 vF0;
    float f100;
    W m110[4];
    int pad150[4];
    int f160;
    int f164;
};
#if 0 /* merge_units */
extern "C" Base* cSkaAnimAnchor_TreeNodeData_ctor_void(Base* b);
#endif /* merge_units */
struct AnimRootBase; /* merge_units */
extern "C" AnimRootBase* cSkaAnimAnchor_TreeNodeData_ctor_void(AnimRootBase* self); /* merge_units */
namespace mu_func_003AEF50 { extern "C" Base* cSkaAnimAnchor_TreeNodeData_ctor_void(Base* b); } /* merge_units */
#define cSkaAnimAnchor_TreeNodeData_ctor_void mu_func_003AEF50::cSkaAnimAnchor_TreeNodeData_ctor_void /* merge_units */


#if 0 /* merge_units */
extern "C" void cTreeNode_cSkaAnimAnchor_TreeNodeData_ctor(AnimRoot* d, Base* s);
#endif /* merge_units */
struct AnimRoot_003AF0C0; /* merge_units */
extern "C" AnimRoot_003AF0C0* cTreeNode_cSkaAnimAnchor_TreeNodeData_ctor(AnimRoot_003AF0C0* dst, AnimRoot_003AF0C0* src); /* merge_units */
namespace mu_func_003AEF50 { extern "C" void cTreeNode_cSkaAnimAnchor_TreeNodeData_ctor(AnimRoot* d, Base* s); } /* merge_units */
#define cTreeNode_cSkaAnimAnchor_TreeNodeData_ctor mu_func_003AEF50::cTreeNode_cSkaAnimAnchor_TreeNodeData_ctor /* merge_units */



static inline void InitB(AnimRoot* self) { Base t; cTreeNode_cSkaAnimAnchor_TreeNodeData_ctor(self, cSkaAnimAnchor_TreeNodeData_ctor_void(&t)); }
static inline void InitB2(AnimRoot* self) { InitB(self); }
extern "C" AnimRoot* cSkaAnimAnchor_ctor(AnimRoot* self)
{
    InitB2(self);
    self->d0 = 0.0f;
    V_003AEF50 vt = Zero();
    self->vE0 = vt;
    self->vF0 = GetZero();
    self->f100 = 0.0f;
    {
        const V_003AEF50& z = GetZero();
        { W* p = self->m110; do { ++p; } while (p != self->m110 + 4); }
        Fill(self->m110, z);
    }
    self->f160 = 0;
    self->f164 = 0;
    return self;
}
#undef cSkaAnimAnchor_TreeNodeData_ctor_void /* merge_units */
#undef cTreeNode_cSkaAnimAnchor_TreeNodeData_ctor /* merge_units */
static inline void merge_flush_func_003AEF50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003AEF50 */

/* merge_units: begin func_003AF0C0 */
#pragma push /* merge_units */
#if 0 /* merge_units */
SkaDirtyFlags* cSkaAnimAnchor_TreeNodeData_tNeedsUpdate_ctor(SkaDirtyFlags* dst, SkaDirtyFlags* src); /* gsynth: defined below */
#endif /* merge_units */
SkaDirtyFlags * cSkaAnimAnchor_TreeNodeData_tNeedsUpdate_ctor(); /* merge_units */



#if 0 /* merge_units */
Rel* std_vector_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_ctor(Rel* r); /* gsynth: defined below */
#endif /* merge_units */
Rel * std_vector_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_ctor(); /* merge_units */




typedef struct AnimRegion { char b[0x50]; } AnimRegion;
typedef struct AnimDirty { char b[0x10]; } AnimDirty;
typedef struct AnimRelations { char b[0xC]; unsigned char valid; } AnimRelations;
typedef struct AnimRoot_003AF0C0 {
    AnimRegion a;
    AnimRegion b;
    AnimDirty dirty;
    int unkB0;
    AnimRelations rel;
} AnimRoot_003AF0C0;
#if 0 /* merge_units */
extern void cSkaAnimAnchor_TreeNodeData_tData_ctor(AnimRegion* dst, AnimRegion* src);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct T5; /* merge_units */
#pragma pop /* merge_units */
struct T5* cSkaAnimAnchor_TreeNodeData_tData_ctor(struct T5* t, const struct T5* s); /* merge_units */




#if 0 /* merge_units */
extern void cSkaAnimAnchor_TreeNodeData_tNeedsUpdate_ctor(AnimDirty* dst, AnimDirty* src);
#endif /* merge_units */
SkaDirtyFlags * cSkaAnimAnchor_TreeNodeData_tNeedsUpdate_ctor(); /* merge_units */





#if 0 /* merge_units */
extern void std_vector_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_ctor(AnimRelations* rel);
#endif /* merge_units */
Rel * std_vector_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_ctor(); /* merge_units */






/* Copies an animation root: both regions and the dirty flags; resets the relations. */
AnimRoot_003AF0C0* cTreeNode_cSkaAnimAnchor_TreeNodeData_ctor(AnimRoot_003AF0C0* dst, AnimRoot_003AF0C0* src)
{ extern void cSkaAnimAnchor_TreeNodeData_tData_ctor(AnimRegion* dst, AnimRegion* src); /* merge_units */
    AnimRelations* rel;
    cSkaAnimAnchor_TreeNodeData_tData_ctor(&dst->a, &src->a);
    cSkaAnimAnchor_TreeNodeData_tData_ctor(&dst->b, &src->b);
    cSkaAnimAnchor_TreeNodeData_tNeedsUpdate_ctor(&dst->dirty, &src->dirty);
    rel = &dst->rel;
    dst->unkB0 = 0;
    std_vector_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_ctor(rel);
    rel->valid = 1;
    return dst;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003AF0C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003AF0C0 */

/* merge_units: begin func_003AF130 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Part of ska.cc (skeletal animation).
 */


Rel* std_vector_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}

SkaDirtyFlags* cSkaAnimAnchor_TreeNodeData_tNeedsUpdate_ctor(SkaDirtyFlags* dst, SkaDirtyFlags* src) {
    dst->f0 = src->f0;
    dst->f1 = src->f1;
    dst->f2 = src->f2;
    return dst;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003AF130(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003AF130 */

/* merge_units: begin func_003AF170 */
#pragma push /* merge_units */
#pragma cplusplus on
/* lq/sq quad copy written as GCC-style volatile asm; the unused `xx` reproduces retail's dead addiu */
struct V_003AF170 { float x, y, z, w; V_003AF170& operator=(const V_003AF170& o) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(this), "r"(&o) : "memory"); void* xx = this; return *this; } } __attribute__((aligned(16)));
struct H0 { V_003AF170 m0; V_003AF170 m1; };
struct H2 { V_003AF170 m0; V_003AF170 m1; };
struct T5 { H0 m0; V_003AF170 m1; H2 m2; };
extern "C" T5* cSkaAnimAnchor_TreeNodeData_tData_ctor(T5* t, const T5* s);
T5* cSkaAnimAnchor_TreeNodeData_tData_ctor(T5* t, const T5* s) {
    *t = *s;
    return t;
}
static inline void merge_flush_func_003AF170(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003AF170 */

/* merge_units: begin func_003AF1D0 */
#pragma push /* merge_units */
/* 32-byte temporary transform/curve value. */
typedef struct Temp32 {
    Q a;
    Q b;
} Temp32;

typedef struct AnimRootBase {
    char channel0[0x20];
    char ref20[0x10];
    char channel30[0x20];
    char channel50[0x20];
    char ref70[0x10];
    char channel80[0x20];
    unsigned char flagA0;
    unsigned char flagA1;
    unsigned char flagA2;
} AnimRootBase;

extern void cQuatVec_GetUnit(Temp32* t);
#if 0 /* merge_units */
extern void cQuatVec_ctor_cQuatVecR(void* channel, Temp32* t);
#endif /* merge_units */


extern void* cVector_GetZero(void);
extern void cVector_ctor_cVectorR(void* dst, void* src);

/* Constructs the base part of an animation root: four channels, two default refs, flags cleared. */
AnimRootBase* cSkaAnimAnchor_TreeNodeData_ctor_void(AnimRootBase* self) { extern void cQuatVec_ctor_cQuatVecR(void* channel, Temp32* t); /* merge_units */
    Temp32 t1;
    Temp32 t2;
    Temp32 t3;
    Temp32 t4;
    cQuatVec_GetUnit(&t1);
    cQuatVec_ctor_cQuatVecR(self->channel0, &t1);
    cVector_ctor_cVectorR(self->ref20, cVector_GetZero());
    cQuatVec_GetUnit(&t2);
    cQuatVec_ctor_cQuatVecR(self->channel30, &t2);
    cQuatVec_GetUnit(&t3);
    cQuatVec_ctor_cQuatVecR(self->channel50, &t3);
    cVector_ctor_cVectorR(self->ref70, cVector_GetZero());
    cQuatVec_GetUnit(&t4);
    cQuatVec_ctor_cQuatVecR(self->channel80, &t4);
    self->flagA0 = 0;
    self->flagA1 = 0;
    self->flagA2 = 0;
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003AF1D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003AF1D0 */

/* merge_units: begin func_003AF280 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Part of ska.cc (skeletal animation).
 */


extern int std_vector_imp_cSkaAnimAnchorListEntry_reserve(int, int);

Word* cString4_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}

void* std_vector_deleter_cString4_data(char* self) {
    return self + 8;
}

int std_vector_cSkaAnimAnchorListEntry_reserve(int a0, int a1) {
    return std_vector_imp_cSkaAnimAnchorListEntry_reserve(a0, a1);
}

Rel* std_vector_cSkaAnimAnchorListEntry_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003AF280(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003AF280 */

/* merge_units: begin func_003AF2D0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)

struct Plc;
#if 0 /* merge_units */
extern "C" void cQuatVec_ctor_cQuatVecR(Plc* d, const Plc* s);
#endif /* merge_units */
namespace mu_func_003AF2D0 { extern "C" void cQuatVec_ctor_cQuatVecR(Plc* d, const Plc* s); } /* merge_units */
#define cQuatVec_ctor_cQuatVecR mu_func_003AF2D0::cQuatVec_ctor_cQuatVecR /* merge_units */


extern "C" {
#if 0 /* merge_units */
void std_vector_cSkaAnimAnchorListEntry_ctor(void* self);
#endif /* merge_units */
namespace mu_func_003AF2D0 { extern "C" void std_vector_cSkaAnimAnchorListEntry_ctor(void* self); } /* merge_units */
#define std_vector_cSkaAnimAnchorListEntry_ctor mu_func_003AF2D0::std_vector_cSkaAnimAnchorListEntry_ctor /* merge_units */


}
struct S_003AF2D0 { char pad0[0xC]; unsigned char bC; Plc p10; Plc p30; };
extern "C" S_003AF2D0* cSkaAnimAnchorList_ctor_void(S_003AF2D0* s);
S_003AF2D0* cSkaAnimAnchorList_ctor_void(S_003AF2D0* s)
{
    std_vector_cSkaAnimAnchorListEntry_ctor(s);
    s->bC = 1;
    s->p10 = Ident();
    s->p30 = Ident();
    return s;
}
#undef cQuatVec_ctor_cQuatVecR /* merge_units */
#undef std_vector_cSkaAnimAnchorListEntry_ctor /* merge_units */
static inline void merge_flush_func_003AF2D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003AF2D0 */

/* merge_units: begin func_003AF400 */
#pragma push /* merge_units */
/* cSkaAnimAnchor_Update (003AF400) - ska.cc */
#pragma cplusplus on
#pragma inline_depth(8)
#pragma fp_contract off

struct cVector_003AF400 {
    float x, y, z, w;
    cVector_003AF400() {}
    cVector_003AF400(float ax, float ay, float az) { x = ax; y = ay; z = az; }
    float& W() { return w; }
    const float& W() const { return w; }
    cVector_003AF400(const cVector_003AF400& o) { void* xx = this; cVector_003AF400* d = this; const cVector_003AF400* s = &o; __int128 q; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=r"(q) : "r"(s), "r"(d) : "memory"); }
    cVector_003AF400& operator=(const cVector_003AF400& o) { cVector_003AF400* d = this; const cVector_003AF400* s = &o; __int128 q; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=r"(q) : "r"(s), "r"(d) : "memory"); return *this; }
    cVector_003AF400 operator+(const cVector_003AF400& o) const { cVector_003AF400 r; AddTo(o, r); return r; }
    void AddTo(const cVector_003AF400& b, cVector_003AF400& r) const { __asm__ volatile("lqc2 $vf1, 0x0(%0); lqc2 $vf2, 0x0(%1); vadd.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%2)" : : "r"(this), "r"(&b), "r"(&r) : "memory"); }
    cVector_003AF400& AddXYZ(const cVector_003AF400& o) { __asm__ volatile("lqc2 $vf1, 0x0(%0); lqc2 $vf2, 0x0(%1); vadd.xyz $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(this), "r"(&o) : "memory"); return *this; }
    cVector_003AF400& operator+=(const cVector_003AF400& o) { __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%0); vadd.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%1)" : : "r"(&o), "r"(this) : "memory"); return *this; }
    cVector_003AF400 operator*(float s) const { cVector_003AF400 r; __int128 t = 0; __asm__ volatile(".set noreorder; lqc2 $vf1, 0x0(%2); mfc1 %0, %3; qmtc2 %0, $vf2; vmulx.xyzw $vf1, $vf1, $vf2x; sqc2 $vf1, 0x0(%1); .set reorder" : "+r"(t) : "r"(&r), "r"(this), "f"(s) : "memory"); return r; }
    cVector_003AF400& operator*=(float s) { __int128 t = 0; __asm__ volatile(".set noreorder; lqc2 $vf1, 0x0(%1); mfc1 %0, %2; qmtc2 %0, $vf2; vmulx.xyzw $vf1, $vf1, $vf2x; sqc2 $vf1, 0x0(%1); .set reorder" : "+r"(t) : "r"(this), "f"(s) : "memory"); return *this; }
    void ScaleBy(float s) { __int128 t = 0; cVector_003AF400* d = this; const cVector_003AF400* src = this; __asm__ volatile(".set noreorder; lqc2 $vf1, 0x0(%1); mfc1 %0, %3; qmtc2 %0, $vf2; vmulx.xyzw $vf1, $vf1, $vf2x; sqc2 $vf1, 0x0(%2); .set reorder" : "+r"(t) : "r"(src), "r"(d), "f"(s) : "memory"); }
    void AddXYZW(cVector_003AF400 t) { AddXYZ(t); W() = t.W(); }
    float Length() const { float ret = 0.0f; int t; __asm__ volatile("lqc2 $vf1, 0x0(%2); vmul.xyz $vf2, $vf1, $vf1; vmulax.w $ACC, $vf0, $vf2x; vmadday.w $ACC, $vf0, $vf2y; vmaddz.w $vf3, $vf0, $vf2z; vsqrt $Q, $vf3w; vwaitq; vaddq.x $vf4, $vf0, $Q; qmfc2 %1, $vf4; mtc1 %1, %0" : "+f"(ret), "=&r"(t) : "r"(this) : "memory"); return ret; }
    void Normalize() { __asm__ volatile("lqc2 $vf1, 0x0(%0); vmul.xyz $vf2, $vf1, $vf1; vmulax.w $ACC, $vf0, $vf2x; vmadday.w $ACC, $vf0, $vf2y; vmaddz.w $vf3, $vf0, $vf2z; vrsqrt $Q, $vf0w, $vf3w; vwaitq; vmulq.xyz $vf1, $vf1, $Q; sqc2 $vf1, 0x0(%0)" : : "r"(this) : "memory"); }
    int IsZero() const {
        int k, fl;
        void* xx = (void*)this;
        unsigned char r = 0;
        const cVector_003AF400* v = this;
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

struct cQuaternion_003AF400 : cVector_003AF400 {
    cQuaternion_003AF400() {}
    cQuaternion_003AF400(const cQuaternion_003AF400& o) { const cVector_003AF400* s = &o; cVector_003AF400* xx = this; cVector_003AF400* d = this; __int128 q; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=r"(q) : "r"(s), "r"(d) : "memory"); }
    cQuaternion_003AF400& operator=(const cQuaternion_003AF400& o) { __int128 q; cVector_003AF400* d = this; const cVector_003AF400* s = &o; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=r"(q) : "r"(s), "r"(d) : "memory"); return *this; }
    cQuaternion_003AF400(const cVector_003AF400& e);
    cQuaternion_003AF400 operator*(const cQuaternion_003AF400& b) const {
        cQuaternion_003AF400 r;
        __asm__ volatile("lqc2 $vf1, 0x0(%0); lqc2 $vf2, 0x0(%2); vmul.xyzw $vf3, $vf1, $vf2; vopmula.xyz $ACC, $vf1, $vf2; vmaddaw.xyz $ACC, $vf1, $vf2w; vmaddaw.xyz $ACC, $vf2, $vf1w; vopmsub.xyz $vf4, $vf2, $vf1; vsubaz.w $ACC, $vf3, $vf3z; vmsubay.w $ACC, $vf0, $vf3y; vmsubx.w $vf4, $vf0, $vf3x; sqc2 $vf4, 0x0(%1)" : : "r"(this), "r"(&r), "r"(&b) : "memory");
        return r;
    }
    void Normalize() { __asm__ volatile("lqc2 $vf1, 0x0(%0); vmul.xyzw $vf2, $vf1, $vf1; vmulax.w $ACC, $vf0, $vf2x; vmadday.w $ACC, $vf0, $vf2y; vmaddaz.w $ACC, $vf0, $vf2z; vmaddw.w $vf3, $vf0, $vf2w; vrsqrt $Q, $vf0w, $vf3w; vwaitq; vmulq.xyzw $vf4, $vf1, $Q; sqc2 $vf4, 0x0(%0)" : : "r"(this) : "memory"); }
    void Negate() { cVector_003AF400* d = this; cVector_003AF400* s = this; __asm__ volatile("lqc2 $vf1, 0x0(%0); vmulax.xyzw $ACC, $vf0, $vf0x; vmsubw.xyzw $vf1, $vf1, $vf0w; sqc2 $vf1, 0x0(%1)" : : "r"(s), "r"(d) : "memory"); }
    cQuaternion_003AF400& operator*=(const cQuaternion_003AF400& b) { cQuaternion_003AF400& t = *this; t = t * b; return t; }
    void Set(const cQuaternion_003AF400& o) { void* xx = this; *this = o; }
    void SetIdentity() { __asm__ volatile("sqc2 $vf0, 0x0(%0)" : : "r"(this) : "memory"); }
    cVector_003AF400 RotateV(cVector_003AF400 v) const { Rotate(v); return v; }
    void RotateTo(cVector_003AF400& out, cVector_003AF400 v) const { RotateIn(v); void* xx = &out; out = v; }
    void RotateIn(cVector_003AF400& v) const { Rotate(v); }
    void Rotate(cVector_003AF400& v) const {
        __asm__ volatile("lqc2 $vf1, 0x0(%0); vmove.w $vf6, $vf1; vmr32.w $vf1, $vf0; lqc2 $vf2, 0x0(%1); vmove.w $vf3, $vf2; vsub.xyz $vf3, $vf0, $vf2; vmul.xyzw $vf4, $vf2, $vf1; vopmula.xyz $ACC, $vf2, $vf1; vmaddaw.xyz $ACC, $vf1, $vf2w; vopmsub.xyz $vf5, $vf1, $vf2; vsubaz.w $ACC, $vf4, $vf4z; vmsubay.w $ACC, $vf0, $vf4y; vmsubx.w $vf5, $vf0, $vf4x; vopmula.xyz $ACC, $vf5, $vf3; vmaddaw.xyz $ACC, $vf5, $vf3w; vmaddaw.xyz $ACC, $vf3, $vf5w; vopmsub.xyz $vf6, $vf3, $vf5; sqc2 $vf6, 0x0(%0)" : : "r"(&v), "r"(this) : "memory");
    }
} __attribute__((aligned(16)));

extern "C" float Libc_Cosf(float);
extern "C" float Libc_Sinf(float);

inline cQuaternion_003AF400::cQuaternion_003AF400(const cVector_003AF400& e) {
    float hx = 0.5f * e.x;
    float hy = 0.5f * e.y;
    float hz = 0.5f * e.z;
    float cx = Libc_Cosf(hx);
    float cy = Libc_Cosf(hy);
    float cz = Libc_Cosf(hz);
    float sx = Libc_Sinf(hx);
    float sy = Libc_Sinf(hy);
    float sz = Libc_Sinf(hz);
    float cycz = cy * cz;
    float sysz = sy * sz;
    float sycz = sy * cz;
    float cysz = cy * sz;
    w = cx * cycz - sx * sysz;
    x = sx * cycz - cx * sysz;
    y = cx * sycz + sx * cysz;
    z = cx * cysz + sx * sycz;
}

struct cQuatVec_003AF400 {
    cQuaternion_003AF400 rot;
    cVector_003AF400 trans;
    cQuatVec_003AF400(const cQuatVec_003AF400& o) : rot(o.rot), trans(o.trans) {}
    cQuatVec_003AF400& operator=(const cQuatVec_003AF400& o) { rot = o.rot; void* xx = &trans; trans = o.trans; return *this; }
    static void AddW(cVector_003AF400& v, const cVector_003AF400& tr, float w) { cVector_003AF400 t = tr * w; v.AddXYZ(t); v.W() = t.W(); }
    void Transform(cQuaternion_003AF400& q) const { q = rot * q; }
    void TransformFlat(cVector_003AF400& v) const {
        const cVector_003AF400& tr = trans;
        rot.Rotate(v);
        float w = v.W();
        if (w == 1.0f) {
            v.AddXYZ(tr);
        } else {
            cVector_003AF400 t = tr * w;
            v.AddXYZ(t);
            v.W() = t.W();
        }
    }
    void Transform(cQuaternion_003AF400& q, cVector_003AF400& v) const { q = rot * q; TransformFlat(v); }
    void Transform(cVector_003AF400& v) const { TransformFlat(v); }
};

struct cDeltaPosModificationFunction {
    virtual void f0();
    virtual void Modify(cVector_003AF400& v);
};

struct cSkaAnimAnchor_TreeNodeData {
    cQuatVec_003AF400 world;
    char pad20[0x50 - 0x20];
    cQuatVec_003AF400 local;
    char pad70[0xA0 - 0x70];
    unsigned char dirty;
};

struct cSkaAnimAnchor_TreeNode {
    char pad0[0x50];
    cQuatVec_003AF400 transform;
    cVector_003AF400 deltaPos;
    cQuatVec_003AF400 skeletonTarget;
    char pad[0xA1 - 0xA0];
    unsigned char f161;
    unsigned char f162;
    char padA3[0xB0 - 0xA3];
    cSkaAnimAnchor_TreeNode* parent;
    char padB4[0xD0 - 0xB4];
    const cQuatVec_003AF400& GetTransform() const { return transform; }
    const cQuatVec_003AF400& GetSkeletonTarget() const { return skeletonTarget; }
    cQuatVec_003AF400& SkeletonTarget() { return skeletonTarget; }
};

struct cArray_FixedSize_V4 {
    cVector_003AF400 mArray[4];
    cVector_003AF400& operator[](int i) { return mArray[i]; }
    const cVector_003AF400& operator[](int i) const { return mArray[i]; }
} __attribute__((aligned(16)));

struct cSkaAnimAnchor_003AF400 {
    cSkaAnimAnchor_TreeNode mTransformNode;
    float summedWeight;
    cQuaternion_003AF400 summedRot;
    cVector_003AF400 summedPos;
    float summedDeltaRot;
    cArray_FixedSize_V4 summedDeltaPos;
    cQuaternion_003AF400 mPrevSummedRot;
    unsigned int numFramesSinceLastRenormalize;
    cDeltaPosModificationFunction* deltaPosModificationFunction;
};

extern "C" {
cSkaAnimAnchor_TreeNodeData* cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void_2(cSkaAnimAnchor_TreeNode* n);
const cSkaAnimAnchor_TreeNodeData* cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(const cSkaAnimAnchor_TreeNode* n);
cSkaAnimAnchor_TreeNode* cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void(const cSkaAnimAnchor_TreeNode* n);
void cSkaAnimAnchor_TreeNode_UpdateTransform(const cSkaAnimAnchor_TreeNode* n);
void cSkaAnimAnchor_TreeNode_TellChildrenNeedToUpdate(cSkaAnimAnchor_TreeNode* n);
#if 0 /* merge_units */
cQuatVec_003AF400* cQuatVec_opAssign(cQuatVec_003AF400* d, const cQuatVec_003AF400* s);
#endif /* merge_units */
namespace mu_func_003AF400 { extern "C" cQuatVec_003AF400* cQuatVec_opAssign(cQuatVec_003AF400* d, const cQuatVec_003AF400* s); } /* merge_units */
#define cQuatVec_opAssign mu_func_003AF400::cQuatVec_opAssign /* merge_units */

unsigned char cSkaAnimAnchor_Update(cSkaAnimAnchor_003AF400* self, cQuaternion_003AF400& weightedSkeletonTargetRot, cVector_003AF400& weightedSkeletonTargetPos);
}

static inline const cQuatVec_003AF400& GetTransform_WorldSpace(const cSkaAnimAnchor_TreeNode* n) {
    if (cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void(n)) {
        cSkaAnimAnchor_TreeNode_UpdateTransform(n);
        return cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(n)->world;
    }
    return cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(n)->local;
}

unsigned char cSkaAnimAnchor_Update(cSkaAnimAnchor_003AF400* self, cQuaternion_003AF400& weightedSkeletonTargetRot, cVector_003AF400& weightedSkeletonTargetPos) {
    if (self->summedWeight != 0.0f) {
        float oneOverSummedWeight = 1.0f / self->summedWeight;
        cQuatVec_003AF400 transform = self->mTransformNode.GetTransform();
        cQuatVec_003AF400 skeletonTarget = self->mTransformNode.GetSkeletonTarget();
        cVector_003AF400 deltaPos;
        cQuaternion_003AF400 deltaRot(cVector_003AF400(0.0f, 0.0f, self->summedDeltaRot * oneOverSummedWeight));
        float xLength;
        float yLength;
        float zLength;
        float length;
        cSkaAnimAnchor_TreeNode* parent;

        transform.rot *= deltaRot;
        if (self->numFramesSinceLastRenormalize >= 20) {
            transform.rot.Normalize();
            self->numFramesSinceLastRenormalize = 0;
        } else {
            self->numFramesSinceLastRenormalize++;
        }
        xLength = self->summedDeltaPos[1].Length();
        yLength = self->summedDeltaPos[2].Length();
        zLength = self->summedDeltaPos[3].Length();
        length = xLength + yLength + zLength;
        cVector_003AF400 summedDeltaPosXYZ = self->summedDeltaPos[1] + self->summedDeltaPos[2] + self->summedDeltaPos[3];
        if (!summedDeltaPosXYZ.IsZero()) {
            summedDeltaPosXYZ.Normalize();
            summedDeltaPosXYZ.ScaleBy(length);
        }
        summedDeltaPosXYZ += self->summedDeltaPos[0];
        transform.rot.RotateTo(deltaPos, summedDeltaPosXYZ * oneOverSummedWeight);
        if (self->deltaPosModificationFunction)
            self->deltaPosModificationFunction->Modify(deltaPos);
        transform.trans.AddXYZ(deltaPos);
        if (self->summedRot.W() < 0.0f)
            self->summedRot.Negate();
        weightedSkeletonTargetRot = self->summedRot;
        transform.Transform(weightedSkeletonTargetRot);
        skeletonTarget.rot = weightedSkeletonTargetRot;
        skeletonTarget.rot.Normalize();
        weightedSkeletonTargetPos = self->summedPos;
        weightedSkeletonTargetPos.W() = self->summedWeight;
        transform.Transform(weightedSkeletonTargetPos);
        skeletonTarget.trans = weightedSkeletonTargetPos;
        (skeletonTarget.trans *= oneOverSummedWeight).W() = 1.0f;
        cQuatVec_opAssign(&cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void_2(&self->mTransformNode)->local, &transform);
        cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void_2(&self->mTransformNode)->dirty = 1;
        cSkaAnimAnchor_TreeNode_TellChildrenNeedToUpdate(&self->mTransformNode);
        self->mTransformNode.deltaPos = deltaPos;
        self->mTransformNode.f161 = 1;
        self->mTransformNode.SkeletonTarget() = skeletonTarget;
        self->mTransformNode.f162 = 1;
        parent = self->mTransformNode.parent;
        if (parent) {
            const cQuatVec_003AF400& parentTransform = GetTransform_WorldSpace(parent);
            parentTransform.Transform(weightedSkeletonTargetRot, weightedSkeletonTargetPos);
        }
        self->mPrevSummedRot.Set(self->summedRot);
        return 1;
    } else {
        self->mPrevSummedRot.SetIdentity();
        return 0;
    }
}
#undef cQuatVec_opAssign /* merge_units */
static inline void merge_flush_func_003AF400(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003AF400 */

/* merge_units: begin func_003AFCB0 */
#pragma push /* merge_units */
typedef struct AnimTrans_f3 {
    int target; int f4; unsigned char b8; unsigned char b9; char padA[2];
    int fC; int f10; int f14; unsigned char b18; char pad19[3];
    int f1C; int f20; int f24;
} AnimTrans_f3;
typedef struct AnimSel_f3 { char pad[0x6C]; int list; } AnimSel_f3;
AnimTrans_f3* cSkaParams_StartTransPlayback(AnimSel_f3* sel, int a, int b, int target); /* gsynth: defined below */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
/* lq/sq copies and VU0 ops as GCC-style volatile asm; unused xx locals reproduce retail's dead addius */
struct V_003AFCB0 {
    float x, y, z, w;
    V_003AFCB0() {}
    V_003AFCB0(const V_003AFCB0& o) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(this), "r"(&o) : "memory"); void* xx = this; }
    V_003AFCB0& operator=(const V_003AFCB0& o) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(this), "r"(&o) : "memory"); void* xx = this; return *this; }
    bool IsIdent() const { bool b = w == 1.0f; return b; }
    bool NotIdentR() const { return !IsIdent(); }
    bool NotIdent() const { bool b = !IsIdent(); return b; }
    V_003AFCB0 operator*(const V_003AFCB0& b) const {
        V_003AFCB0 c; const V_003AFCB0* r = &b; const V_003AFCB0* l = this; V_003AFCB0* d = &c;
        __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vmul.xyzw $vf3, $vf1, $vf2; vopmula.xyz $ACC, $vf1, $vf2; vmaddaw.xyz $ACC, $vf1, $vf2w; vmaddaw.xyz $ACC, $vf2, $vf1w; vopmsub.xyz $vf4, $vf2, $vf1; vsubaz.w $ACC, $vf3, $vf3z; vmsubay.w $ACC, $vf0, $vf3y; vmsubx.w $vf4, $vf0, $vf3x; sqc2 $vf4, 0x0(%0)" : : "r"(d), "r"(l), "r"(r) : "memory");
        return c;
    }
} __attribute__((aligned(16)));

struct Ctx;
struct EvNode_003AFCB0 {
    virtual void v0();
    virtual void Eval(float t, const V_003AFCB0* q, Ctx* c);
};
struct Child { char pad0[0x1C]; float k; EvNode_003AFCB0* a; EvNode_003AFCB0* b; };
struct Sel { char pad0[0x10]; V_003AFCB0 rot; int idx; char vec[4]; };

/* Combined rotation (q * self->rot); retail keeps the product in the caller's frame after the inline returns. */
static inline const V_003AFCB0* Pick(Sel* self, const V_003AFCB0* q) {
    const V_003AFCB0* r;
    if (self->rot.NotIdent()) {
        if (q->NotIdentR()) {
            V_003AFCB0 a = *q * self->rot;
            V_003AFCB0 b = a;
            r = &b;
        } else {
            r = &self->rot;
        }
        return r;
    }
    return q;
}
extern "C" {
extern float cSkaNode_kMinWeightForProcessingNode_ForOptimizationAndAvoidingUnderflowDownTheLineDuringQuaternionNormalize;
#if 0 /* merge_units */
Child* cSkaParams_GetTransPlayback(Ctx* c, Sel* s);
#endif /* merge_units */
struct Data_3B01C0; /* merge_units */
struct Obj_3B01C0; /* merge_units */
Data_3B01C0* cSkaParams_GetTransPlayback(Obj_3B01C0* o, int key); /* merge_units */
namespace mu_func_003AFCB0 { extern "C" Child* cSkaParams_GetTransPlayback(Ctx* c, Sel* s); } /* merge_units */
#define cSkaParams_GetTransPlayback mu_func_003AFCB0::cSkaParams_GetTransPlayback /* merge_units */




#if 0 /* merge_units */
int cSkaParams_GetSwitchCurrGoalState(Ctx* c, int i);
#endif /* merge_units */
int cSkaParams_GetSwitchCurrGoalState(SkaPairTableOwner* owner, int i); /* merge_units */
namespace mu_func_003AFCB0 { extern "C" int cSkaParams_GetSwitchCurrGoalState(Ctx* c, int i); } /* merge_units */
#define cSkaParams_GetSwitchCurrGoalState mu_func_003AFCB0::cSkaParams_GetSwitchCurrGoalState /* merge_units */




#if 0 /* merge_units */
void* cArray_cSkaSwitchItem_opIndex(void* v, int i);
#endif /* merge_units */
char* cArray_cSkaSwitchItem_opIndex(SkaVec* v, int i); /* merge_units */
namespace mu_func_003AFCB0 { extern "C" void* cArray_cSkaSwitchItem_opIndex(void* v, int i); } /* merge_units */
#define cArray_cSkaSwitchItem_opIndex mu_func_003AFCB0::cArray_cSkaSwitchItem_opIndex /* merge_units */




#if 0 /* merge_units */
EvNode_003AFCB0* cSkaSwitchItem_WhatToPlay(void* e);
#endif /* merge_units */
int cSkaSwitchItem_WhatToPlay(char* self); /* merge_units */
namespace mu_func_003AFCB0 { extern "C" EvNode_003AFCB0* cSkaSwitchItem_WhatToPlay(void* e); } /* merge_units */
#define cSkaSwitchItem_WhatToPlay mu_func_003AFCB0::cSkaSwitchItem_WhatToPlay /* merge_units */




#if 0 /* merge_units */
void* cSkaSwitch_GetSwitchValue(Sel* s, Ctx* c);
#endif /* merge_units */
SkaPair* cSkaSwitch_GetSwitchValue(SkaPairIndex* idx, SkaPairTableOwner* owner); /* merge_units */
namespace mu_func_003AFCB0 { extern "C" void* cSkaSwitch_GetSwitchValue(Sel* s, Ctx* c); } /* merge_units */
#define cSkaSwitch_GetSwitchValue mu_func_003AFCB0::cSkaSwitch_GetSwitchValue /* merge_units */




#if 0 /* merge_units */
int cSkaSwitchValue_NextGoalState(void* p);
#endif /* merge_units */
int cSkaSwitchValue_NextGoalState(char* self); /* merge_units */
namespace mu_func_003AFCB0 { extern "C" int cSkaSwitchValue_NextGoalState(void* p); } /* merge_units */
#define cSkaSwitchValue_NextGoalState mu_func_003AFCB0::cSkaSwitchValue_NextGoalState /* merge_units */




#if 0 /* merge_units */
int cSkaSwitchValue_CurrGoalState(void* p);
#endif /* merge_units */
int cSkaSwitchValue_CurrGoalState(char* self); /* merge_units */
namespace mu_func_003AFCB0 { extern "C" int cSkaSwitchValue_CurrGoalState(void* p); } /* merge_units */
#define cSkaSwitchValue_CurrGoalState mu_func_003AFCB0::cSkaSwitchValue_CurrGoalState /* merge_units */




#if 0 /* merge_units */
int cSkaSwitch_GetTransPlayback(Sel* s, Ctx* c);
#endif /* merge_units */
struct Obj_3B0050; /* merge_units */
int cSkaSwitch_GetTransPlayback(void* key, Obj_3B0050* o); /* merge_units */
namespace mu_func_003AFCB0 { extern "C" int cSkaSwitch_GetTransPlayback(Sel* s, Ctx* c); } /* merge_units */
#define cSkaSwitch_GetTransPlayback mu_func_003AFCB0::cSkaSwitch_GetTransPlayback /* merge_units */




#if 0 /* merge_units */
void* cSkaParams_StartTransPlayback(Ctx* c, int a, int b, Sel* s);
#endif /* merge_units */
AnimTrans_f3* cSkaParams_StartTransPlayback(AnimSel_f3* sel, int a, int b, int target); /* merge_units */
namespace mu_func_003AFCB0 { extern "C" void* cSkaParams_StartTransPlayback(Ctx* c, int a, int b, Sel* s); } /* merge_units */
#define cSkaParams_StartTransPlayback mu_func_003AFCB0::cSkaParams_StartTransPlayback /* merge_units */






void cSkaSwitch_UpdateNodes(Sel* self, float t, const V_003AFCB0* q, Ctx* ctx);
}

void cSkaSwitch_UpdateNodes(Sel* self, float t, const V_003AFCB0* q, Ctx* ctx)
{
    if (t < cSkaNode_kMinWeightForProcessingNode_ForOptimizationAndAvoidingUnderflowDownTheLineDuringQuaternionNormalize) return;
    const V_003AFCB0* r = Pick(self, q);
    Child* ch = cSkaParams_GetTransPlayback(ctx, self);
    if (ch) {
        float u = t * ch->k;
        ch->a->Eval(MaxF(0.0f, t - u), r, ctx);
        ch->b->Eval(u, r, ctx);
    } else {
        cSkaSwitchItem_WhatToPlay(cArray_cSkaSwitchItem_opIndex(&self->vec, cSkaParams_GetSwitchCurrGoalState(ctx, self->idx)))->Eval(t, r, ctx);
    }
    void* p = cSkaSwitch_GetSwitchValue(self, ctx);
    int from = cSkaSwitchValue_NextGoalState(p);
    int to = cSkaSwitchValue_CurrGoalState(p);
    if (from != to && !cSkaSwitch_GetTransPlayback(self, ctx))
        cSkaParams_StartTransPlayback(ctx, from, to, self);
}
/* merge_units: generate this block's code under its own pragmas */
#undef cSkaParams_GetTransPlayback /* merge_units */
#undef cSkaParams_GetSwitchCurrGoalState /* merge_units */
#undef cArray_cSkaSwitchItem_opIndex /* merge_units */
#undef cSkaSwitchItem_WhatToPlay /* merge_units */
#undef cSkaSwitch_GetSwitchValue /* merge_units */
#undef cSkaSwitchValue_NextGoalState /* merge_units */
#undef cSkaSwitchValue_CurrGoalState /* merge_units */
#undef cSkaSwitch_GetTransPlayback /* merge_units */
#undef cSkaParams_StartTransPlayback /* merge_units */
static inline void merge_flush_func_003AFCB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003AFCB0 */

/* merge_units: begin func_003AFF10 */
#pragma push /* merge_units */
extern unsigned char cTimerDisable_m_bEnable;
extern int g_ProfileLockDepth;
extern void Alloc_Lock(int);
extern void EnableIntc(int);
extern void* cMemMan_Allocate(int, int, char*, int);
#if 0 /* merge_units */
extern void std_list_cSkaTransPlaybackPtr_push_back(int* list, AnimTrans_f3** item);
#endif /* merge_units */
int std_list_cSkaTransPlaybackPtr_push_back(); /* merge_units */




static inline void* AllocL_f3(int size, char* file, int line)
{
    void* p;
    if (cTimerDisable_m_bEnable) Alloc_Lock(9);
    g_ProfileLockDepth++;
    p = cMemMan_Allocate(0, size, file, line);
    if (cTimerDisable_m_bEnable) EnableIntc(9);
    g_ProfileLockDepth--;
    return p;
}
AnimTrans_f3* cSkaParams_StartTransPlayback(AnimSel_f3* sel, int a, int b, int target)
{
    AnimTrans_f3* t[1];
    AnimTrans_f3* p;
    p = AllocL_f3(0x28, "ska.icc", 0x47F);
    if (p) {
        p->target = target;
        p->f4 = 0;
        p->b8 = 0;
        p->b9 = 0;
        p->fC = b;
        p->f10 = a;
        p->f14 = 0;
        p->b18 = 0;
        p->f1C = 0;
        p->f20 = 0;
        p->f24 = 0;
    }
    t[0] = p;
    std_list_cSkaTransPlaybackPtr_push_back(&sel->list, t);
    return t[0];
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003AFF10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003AFF10 */

/* merge_units: begin func_003B0020 */
#pragma push /* merge_units */
extern int std_list_deleter_voidPtr_insert(int* result, List* list, void** pos, int value);

/* Append value at the end of the list (insert before the sentinel at +4). */
int std_list_cSkaTransPlaybackPtr_push_back(List* list, int value) {
    struct {
        void* pos;
        int result;
    } loc;

    loc.pos = &list->first;
    return std_list_deleter_voidPtr_insert(&loc.result, list, &loc.pos, value);
}
static inline void merge_flush_func_003B0020(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B0020 */

/* merge_units: begin func_003B0050 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Find the first list entry matching key; 0 if none. */
typedef struct It_3B0050 { int w[1]; } It_3B0050;
typedef struct Obj_3B0050 { unsigned char pad[0x6C]; int list; } Obj_3B0050;

extern "C" {
void cLList_cSkaTransPlaybackPtr_Begin(It_3B0050* out, void* list);
void cLList_cSkaTransPlaybackPtr_End(It_3B0050* out, void* list);
bool opNe_cLListIteratorR_cLListIteratorR_8(It_3B0050* a, It_3B0050* b);
int* cLListIterator_cSkaTransPlaybackPtr_opMul(It_3B0050* it);
void cLListIterator_cSkaTransPlaybackPtr_opInc(It_3B0050* it);
#if 0 /* merge_units */
int cSkaTransPlayback_CheckId(int entry, void* key);
#endif /* merge_units */
int cSkaTransPlayback_CheckId(Word* w, int value); /* merge_units */
namespace mu_func_003B0050 { extern "C" int cSkaTransPlayback_CheckId(int entry, void* key); } /* merge_units */
#define cSkaTransPlayback_CheckId mu_func_003B0050::cSkaTransPlayback_CheckId /* merge_units */






}

extern "C" int cSkaSwitch_GetTransPlayback(void* key, Obj_3B0050* o)
{
    It_3B0050 it;
    It_3B0050 end;
    for (cLList_cSkaTransPlaybackPtr_Begin(&it, &o->list); (cLList_cSkaTransPlaybackPtr_End(&end, &o->list), opNe_cLListIteratorR_cLListIteratorR_8(&it, &end)); cLListIterator_cSkaTransPlaybackPtr_opInc(&it)) {
        if (cSkaTransPlayback_CheckId(*cLListIterator_cSkaTransPlaybackPtr_opMul(&it), key))
            return *cLListIterator_cSkaTransPlaybackPtr_opMul(&it);
    }
    return 0;
}
#undef cSkaTransPlayback_CheckId /* merge_units */
static inline void merge_flush_func_003B0050(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B0050 */

/* merge_units: begin func_003B0120 */
#pragma push /* merge_units */
/* True when the stored word equals value. */
int cSkaTransPlayback_CheckId(Word* w, int value) {
    return w->value == value;
}

int cSkaSwitchValue_CurrGoalState(char* self) {
    return *(int*)(self + 4);
}

int cSkaSwitchValue_NextGoalState(char* self) {
    return *(int*)(self + 0);
}

/* Table entry of owner selected by the index stored at idx +0x20. */
SkaPair* cSkaSwitch_GetSwitchValue(SkaPairIndex* idx, SkaPairTableOwner* owner) {
    return &owner->table[idx->index];
}

int cSkaSwitchItem_WhatToPlay(char* self) {
    return *(int*)(self + 0);
}

/* Address of element i in an array of 20-byte elements. */
char* cArray_cSkaSwitchItem_opIndex(SkaVec* v, int i) {
    char* data = v->data;
    return data + i * 20;
}

/* Second word of table entry i. */
int cSkaParams_GetSwitchCurrGoalState(SkaPairTableOwner* owner, int i) {
    return ((SkaPair*)((char*)owner->table + (i << 3)))->unk4;
}
static inline void merge_flush_func_003B0120(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B0120 */

/* merge_units: begin func_003B01C0 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Find the list entry whose data starts with key. */
typedef struct Data_3B01C0 { int key; } Data_3B01C0;
typedef struct Node_3B01C0 { int pad0; struct Node_3B01C0* next; Data_3B01C0* data; } Node_3B01C0;
typedef struct It_3B01C0 { Node_3B01C0* p; } It_3B01C0;
typedef struct Raw_3B01C0 { int w[1]; } Raw_3B01C0;
typedef struct Obj_3B01C0 { unsigned char pad[0x6C]; int list; } Obj_3B01C0;

extern "C" {
#if 0 /* merge_units */
void std_list_deleter_voidPtr_begin_void(Raw_3B01C0* out, void* list);
#endif /* merge_units */
namespace mu_func_003B01C0 { extern "C" void std_list_deleter_voidPtr_begin_void(Raw_3B01C0* out, void* list); } /* merge_units */
#define std_list_deleter_voidPtr_begin_void mu_func_003B01C0::std_list_deleter_voidPtr_begin_void /* merge_units */

void std_list_cSkaTransPlaybackPtr_generic_iterator_ctor(It_3B01C0* out, Raw_3B01C0* raw);
void std_list_cSkaTransPlaybackPtr_end(Raw_3B01C0* out, void* list);
void cLListIterator_cSkaTransPlaybackPtr_ctor(It_3B01C0* out, Raw_3B01C0* raw);
}

extern "C" Data_3B01C0* cSkaParams_GetTransPlayback(Obj_3B01C0* o, int key)
{
    It_3B01C0 last;
    It_3B01C0 first;
    Raw_3B01C0 rawFirst;
    Raw_3B01C0 rawEnd;
    Node_3B01C0* n;
    std_list_deleter_voidPtr_begin_void(&rawFirst, &o->list);
    std_list_cSkaTransPlaybackPtr_generic_iterator_ctor(&first, &rawFirst);
    for (n = first.p; (std_list_cSkaTransPlaybackPtr_end(&rawEnd, &o->list), cLListIterator_cSkaTransPlaybackPtr_ctor(&last, &rawEnd), n != last.p); n = n->next) {
        if (n->data->key == key)
            return n->data;
    }
    return 0;
}
#undef std_list_deleter_voidPtr_begin_void /* merge_units */
static inline void merge_flush_func_003B01C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B01C0 */

/* merge_units: begin func_003B0280 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
struct Item { void* what; float start; float end; };
struct Wrap { Item* p; };
struct It_003B0280 {
    Wrap m;
    It_003B0280(Item* e) { m.p = e; }
    It_003B0280(const It_003B0280& o) { m.p = o.m.p; } It_003B0280(const Wrap& w) : m(w) {} 
    Item* operator->() const { return &*m.p; }
    bool operator==(const It_003B0280& o) const { return m.p == o.m.p; }
    bool operator!=(const It_003B0280& o) const { return !(m.p == o.m.p); }
    void Inc() { m.p++; }
};
struct SwItem { void* what; char pad[16]; };
struct Switch { char pad[0x2C]; SwItem* items; };
struct Blend_003B0280 { char vec[4]; int n; Item* first; char padC[4]; float d0, d1; int pid; unsigned char rev; unsigned char sinus; };
struct TP { Switch* sw; Blend_003B0280* trans; unsigned char active, isRev; int cur; int nxt; float timer; unsigned char needInterp; float interp; void* w0; void* w1; };
#if 0 /* merge_units */
extern "C" Item** std_vector_deleter_cSkaBlendSequenceItem_data_void_2(const void* v);
#endif /* merge_units */
extern "C" void* std_vector_deleter_cSkaBlendSequenceItem_data_void_2(void*); /* merge_units */
namespace mu_func_003B0280 { extern "C" Item** std_vector_deleter_cSkaBlendSequenceItem_data_void_2(const void* v); } /* merge_units */
#define std_vector_deleter_cSkaBlendSequenceItem_data_void_2 mu_func_003B0280::std_vector_deleter_cSkaBlendSequenceItem_data_void_2 /* merge_units */



static inline float MinF_003B0280(float a, float b) { float r = 0.0f; asm { min.s r, a, b } return r; }
static inline float Clamp01(float x) { float r; float hi; int t; asm { lui t, 0x3F80; mtc1 zero, r; mtc1 t, hi; max.s r, x, r; min.s r, r, hi } return r; }
// hi is read from v1, loaded by a separate asm at the start of the block
static inline float Clamp01W(float x) { float r; asm { mtc1 zero, r; mtc1 v1, f4; max.s r, x, r; min.s r, r, f4 } return r; }
static inline It_003B0280 End(const Blend_003B0280* b) { return It_003B0280(*std_vector_deleter_cSkaBlendSequenceItem_data_void_2(b) + b->n); }

static inline void* What(TP* s, int st) { return s->sw->items[st].what; }
extern "C" void cSkaTransPlayback_UpdateWhatToPlay(TP* self, const Blend_003B0280* trans, float duration)
{
    void* play0; void* play1;
    float tn = MinF_003B0280(1.0f, self->timer / duration);
    int listSize = trans->n;
    play0 = What(self, self->cur);
    play1 = What(self, self->nxt);
    It_003B0280 end = End(trans);
    It_003B0280 prev = end;
    It_003B0280 next = listSize > 0 ? It_003B0280(trans->first) : end;
    float prevEnd = 0.0f;
    for (int i = 0; i < listSize + 1; i++) {
        if (i == listSize) next = It_003B0280(end.m);
        bool notEnd = next != end;
        float nextStart = notEnd ? next->start : 1.0f;
        if (tn <= nextStart) {
            if (tn <= prevEnd) {
                self->w0 = (prev == end) ? play0 : (play0 = prev->what);
                self->w1 = self->w0;
                self->interp = 1.0f;
                self->needInterp = 0;
                return;
            } else {
                self->w0 = (prev == end) ? play0 : (play0 = prev->what);
                self->w1 = (next == end) ? play1 : (play1 = next->what);
                if (!trans->sinus) {
                    self->interp = Clamp01((tn - prevEnd) / (nextStart - prevEnd));
                } else {
                    asm { lui v1, 0x3F80 }
                    float x2;
                    float x = (tn - prevEnd) / (nextStart - prevEnd);
                    x2 = x * x;
                    x *= x2;
                    float c2 = 2.0f;
                    float c3 = 3.0f;
                    c3 *= x2;
                    c2 *= x;
                    float v = c3 - c2;
                    self->interp = Clamp01W(v);
                }
                self->needInterp = 1;
            }
            return;
        }
        prev = next;
        prevEnd = notEnd ? next->end : 1.0f;
        next.Inc();
    }
}
#undef std_vector_deleter_cSkaBlendSequenceItem_data_void_2 /* merge_units */
static inline void merge_flush_func_003B0280(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B0280 */

/* merge_units: begin func_003B0540 */
#pragma push /* merge_units */
typedef struct TSel { char pad0[0x20]; int idx; char vec[4]; } TSel;
typedef struct TElem { char pad0[0x10]; float from; float to; int chan; unsigned char sync; char pad1D[3]; int next; } TElem;
typedef struct TCtx { int n; float dt[1]; } TCtx;
typedef struct TTrans {
    TSel* sel; TElem* elem; unsigned char b8; unsigned char rev; char padA[2];
    int cur; int nxt; float t;
} TTrans;

#if 0 /* merge_units */
void* cArray_cSkaSwitchItem_opIndex(void* v, int i);
#endif /* merge_units */





#if 0 /* merge_units */
TElem* cSkaSwitchItem_GetTrans(void* t, int i);
#endif /* merge_units */
char * cSkaSwitchItem_GetTrans(); /* merge_units */
#define cSkaSwitchItem_GetTrans(...) ((TElem *)cSkaSwitchItem_GetTrans(__VA_ARGS__)) /* merge_units */



#if 0 /* merge_units */
float cSkaParams_GetSliderValue(TCtx* c, int i);
#endif /* merge_units */
float cSkaParams_GetSliderValue(void*, int); /* merge_units */



#if 0 /* merge_units */
void* cSkaParams_GetSwitchValue(TCtx* c, int i);
#endif /* merge_units */
SkaPair * cSkaParams_GetSwitchValue(); /* merge_units */
#define cSkaParams_GetSwitchValue(...) ((void *)cSkaParams_GetSwitchValue(__VA_ARGS__)) /* merge_units */



#if 0 /* merge_units */
int cSkaSwitchValue_CurrGoalState(void* p);
#endif /* merge_units */





#if 0 /* merge_units */
void cSkaTransPlayback_UpdateWhatToPlay(TTrans* t, TElem* e, float w);
#endif /* merge_units */






/* Last frame delta: ctx->dt[n-1]; the byte-offset form keeps retail's addiu -1 / lwc1 4(..) */
#define DT(c) (*(float*)((char*)(c) + 4 + ((c)->n - 1) * 4))
int cSkaTransPlayback_NextFrame(TTrans* self, TCtx* ctx)
{ extern void* cArray_cSkaSwitchItem_opIndex(void* v, int i); extern float cSkaParams_GetSliderValue(TCtx* c, int i); extern int cSkaSwitchValue_CurrGoalState(void* p); extern void cSkaTransPlayback_UpdateWhatToPlay(TTrans* t, TElem* e, float w); /* merge_units */
    TElem* e;
    int more;
    float w;
    do {
        e = cSkaSwitchItem_GetTrans(cArray_cSkaSwitchItem_opIndex(&self->sel->vec, self->cur), self->nxt);
        more = e->next != -1;
        if (more) self->nxt = e->next;
    } while (more);
    self->elem = e;
    if (e->chan == -1) {
        w = e->from;
    } else {
        float r = cSkaParams_GetSliderValue(ctx, e->chan); w = e->from + r * (e->to - e->from);
    }
    if (w != 0.0f) {
        int target = cSkaSwitchValue_CurrGoalState(cSkaParams_GetSwitchValue(ctx, self->sel->idx));
        unsigned char done = 0;
        if (e->sync) {
            if (self->rev == 0) {
                if (target == self->cur) self->rev = 1;
            } else if (target == self->nxt) {
                self->rev = 0;
            }
        }
        if (self->rev == 0) {
            self->t += DT(ctx);
            if (!(self->t < w)) {
                self->cur = self->nxt;
                self->nxt = target;
                self->t = 0.0f;
                if (self->cur == target) done = 1;
            }
        } else {
            self->t -= DT(ctx);
            if (self->t <= 0.0f) {
                self->rev = 0;
                self->nxt = target;
                self->t = 0.0f;
                if (self->cur == target) done = 1;
            }
        }
        if (!done) {
            cSkaTransPlayback_UpdateWhatToPlay(self, e, w);
            return 0;
        }
    }
    return 1;
}
#undef cSkaSwitchItem_GetTrans /* merge_units */
#undef cSkaParams_GetSwitchValue /* merge_units */
static inline void merge_flush_func_003B0540(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B0540 */

/* merge_units: begin func_003B0730 */
#pragma push /* merge_units */
/* Table entry i (8-byte entries at +0x90). */
SkaPair* cSkaParams_GetSwitchValue(SkaPairTableOwner* owner, int i) {
    return &owner->table[i];
}

/* Address of element i in an array of 36-byte elements at +0x0C. */
char* cSkaSwitchItem_GetTrans(SkaTable0C* t, int i) {
    char* data = t->data;
    return data + i * 36;
}
static inline void merge_flush_func_003B0730(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B0730 */

/* merge_units: begin func_003B0760 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
/* lq/sq copies and VU0 ops as GCC-style volatile asm; unused xx locals reproduce retail's dead addius */
struct V_003B0760 {
    float x, y, z, w;
    V_003B0760() {}
    V_003B0760(const V_003B0760& o) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(this), "r"(&o) : "memory"); void* xx = this; }
    V_003B0760& operator=(const V_003B0760& o) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(this), "r"(&o) : "memory"); void* xx = this; return *this; }
    bool IsIdent() const { bool b = w == 1.0f; return b; }
    bool NotIdentR() const { return !IsIdent(); }
    bool NotIdent() const { bool b = !IsIdent(); return b; }
    V_003B0760 operator*(const V_003B0760& b) const {
        V_003B0760 c; const V_003B0760* r = &b; const V_003B0760* l = this; V_003B0760* d = &c;
        __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vmul.xyzw $vf3, $vf1, $vf2; vopmula.xyz $ACC, $vf1, $vf2; vmaddaw.xyz $ACC, $vf1, $vf2w; vmaddaw.xyz $ACC, $vf2, $vf1w; vopmsub.xyz $vf4, $vf2, $vf1; vsubaz.w $ACC, $vf3, $vf3z; vmsubay.w $ACC, $vf0, $vf3y; vmsubx.w $vf4, $vf0, $vf3x; sqc2 $vf4, 0x0(%0)" : : "r"(d), "r"(l), "r"(r) : "memory");
        return c;
    }
} __attribute__((aligned(16)));

struct Ctx;
struct EvNode_003B0760 {
    virtual void v0();
    virtual void Eval(float t, const V_003B0760* q, Ctx* c);
};
struct Elem_003B0760 { EvNode_003B0760* node; float start; float fade; };
struct Sel_003B0760 { char pad0[0x10]; V_003B0760 rot; int idx; char vec[4]; unsigned int n; char pad2C[8]; unsigned char smooth; };
/* child-array iterator: Begin2 returns a named copy (temp slot 0xA4); operator= copies the 4-byte object through an FPR as retail does */
struct It_003B0760 { Elem_003B0760* p; It_003B0760(Elem_003B0760* e) : p(e) {} It_003B0760(const It_003B0760& o) : p(o.p) {} void Inc() { p++; } Elem_003B0760* operator->() const { return p; } It_003B0760& operator=(const It_003B0760& o) { const It_003B0760* s = &o; It_003B0760* d = this; *(float*)d = *(const float*)s; return *this; } };
static inline It_003B0760 Begin2(Elem_003B0760** d) { It_003B0760 r(*d); return r; }

static inline float MinF_003B0760(float a, float b) { float r = 0.0f; __asm__ volatile("min.s %0, %1, %2" : "=f"(r) : "f"(a), "f"(b)); return r; }

static inline const V_003B0760* Pick_003B0760(Sel_003B0760* self, const V_003B0760* q) {
    const V_003B0760* r;
    if (self->rot.NotIdent()) {
        if (q->NotIdentR()) {
            V_003B0760 a = *q * self->rot;
            V_003B0760 b = a;
            r = &b;
        } else {
            r = &self->rot;
        }
        return r;
    }
    return q;
}

extern "C" {
#if 0 /* merge_units */
float cSkaParams_GetSliderValue(Ctx* c, int i);
#endif /* merge_units */
namespace mu_func_003B0760 { extern "C" float cSkaParams_GetSliderValue(Ctx* c, int i); } /* merge_units */
#define cSkaParams_GetSliderValue mu_func_003B0760::cSkaParams_GetSliderValue /* merge_units */



#if 0 /* merge_units */
Elem_003B0760** std_vector_deleter_cSkaBlendSequenceItem_data_void_2(void* v);
#endif /* merge_units */
namespace mu_func_003B0760 { extern "C" Elem_003B0760** std_vector_deleter_cSkaBlendSequenceItem_data_void_2(void* v); } /* merge_units */
#define std_vector_deleter_cSkaBlendSequenceItem_data_void_2 mu_func_003B0760::std_vector_deleter_cSkaBlendSequenceItem_data_void_2 /* merge_units */



void cSkaSlider_UpdateNodes(Sel_003B0760* self, float t, const V_003B0760* q, Ctx* ctx);
}

void cSkaSlider_UpdateNodes(Sel_003B0760* self, float t, const V_003B0760* q, Ctx* ctx)
{
    if (t < cSkaNode_kMinWeightForProcessingNode_ForOptimizationAndAvoidingUnderflowDownTheLineDuringQuaternionNormalize) return;
    const V_003B0760* r = Pick_003B0760(self, q);
    float pos = cSkaParams_GetSliderValue(ctx, self->idx);
    unsigned int n = self->n;
    It_003B0760 cur = Begin2(std_vector_deleter_cSkaBlendSequenceItem_data_void_2(&self->vec));
    It_003B0760 next = cur;
    next.Inc();
    float start = cur->start;
    float w = 0.0f;
    for (unsigned int i = 1; i < n + 1; i++) {
        int last = i >= n;
        float fade = cur.p->fade;
        float end = !last ? next.p->start : 1.0f;
        float rem = 0.0f;
        if (!(pos < start) && (pos < end || last)) {
            if (pos > fade && !last) {
                float x = (end - pos) / (end - fade);
                if (self->smooth) { float x2 = x * x; x = 3.0f * x2 - 2.0f * (x * x2); }
                w = t * x;
                w = MinF_003B0760(t, w);
                rem = t - w;
            } else {
                w = t;
            }
        }
        if (w != 0.0f) cur.p->node->Eval(w, r, ctx);
        cur = next;
        start = end;
        w = rem;
        next.Inc();
    }
}
#undef cSkaParams_GetSliderValue /* merge_units */
#undef std_vector_deleter_cSkaBlendSequenceItem_data_void_2 /* merge_units */
static inline void merge_flush_func_003B0760(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B0760 */

/* merge_units: begin func_003B0A50 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
struct V_003B0A50 {
    float x, y, z, w;
    V_003B0A50() {}
    V_003B0A50(const V_003B0A50& o) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(this), "r"(&o) : "memory"); void* xx = this; }
    V_003B0A50& operator=(const V_003B0A50& o) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(this), "r"(&o) : "memory"); void* xx = this; return *this; }
    V_003B0A50 MulX(const V_003B0A50& b) const { V_003B0A50 c; const V_003B0A50* r = &b; V_003B0A50* d = &c; const V_003B0A50* l = this;  __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vmul.xyzw $vf3, $vf1, $vf2; vopmula.xyz $ACC, $vf1, $vf2; vmaddaw.xyz $ACC, $vf1, $vf2w; vmaddaw.xyz $ACC, $vf2, $vf1w; vopmsub.xyz $vf4, $vf2, $vf1; vsubaz.w $ACC, $vf3, $vf3z; vmsubay.w $ACC, $vf0, $vf3y; vmsubx.w $vf4, $vf0, $vf3x; sqc2 $vf4, 0x0(%0)" : : "r"(d), "r"(l), "r"(r) : "memory"); return c; }
    bool IsIdent() const { bool b = w == 1.0f; return b; }
    bool NotIdentR() const { return !IsIdent(); }
    V_003B0A50 operator*(const V_003B0A50& b) const {
        V_003B0A50 c; const V_003B0A50* l = this; V_003B0A50* d = &c; const V_003B0A50* r = &b;
        __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vmul.xyzw $vf3, $vf1, $vf2; vopmula.xyz $ACC, $vf1, $vf2; vmaddaw.xyz $ACC, $vf1, $vf2w; vmaddaw.xyz $ACC, $vf2, $vf1w; vopmsub.xyz $vf4, $vf2, $vf1; vsubaz.w $ACC, $vf3, $vf3z; vmsubay.w $ACC, $vf0, $vf3y; vmsubx.w $vf4, $vf0, $vf3x; sqc2 $vf4, 0x0(%0)" : : "r"(d), "r"(l), "r"(r) : "memory");
        return c;
    }
} __attribute__((aligned(16)));

static inline V_003B0A50 W(const V_003B0A50& a, const V_003B0A50& b) { return a.MulX(b); }
struct Sel_003B0A50 { char pad0[0x10]; V_003B0A50 rot; char pad20[0x1C]; float wgt; int id; char pad44[0xC]; int ch; float lo; float hi; char pad5C[4]; float ax, ay, az; };
struct AnimContribution { char pad[0x20]; };
extern "C" {
float Libc_Cosf(float);
float Libc_Sinf(float);
#if 0 /* merge_units */
char* cArray_cSkaSliderValue_opIndex(void* v, int i);
#endif /* merge_units */
char* cArray_cSkaSliderValue_opIndex(SkaVec* v, int i); /* merge_units */
namespace mu_func_003B0A50 { extern "C" char* cArray_cSkaSliderValue_opIndex(void* v, int i); } /* merge_units */
#define cArray_cSkaSliderValue_opIndex mu_func_003B0A50::cArray_cSkaSliderValue_opIndex /* merge_units */

float cSkaSliderValue_opCast_float(char* c);
#if 0 /* merge_units */
int AnimContext_GetCount(void* s);
#endif /* merge_units */
int AnimContext_GetCount(char* self); /* merge_units */
namespace mu_func_003B0A50 { extern "C" int AnimContext_GetCount(void* s); } /* merge_units */
#define AnimContext_GetCount mu_func_003B0A50::AnimContext_GetCount /* merge_units */

#if 0 /* merge_units */
void** PtrStack_Top(void* s);
#endif /* merge_units */
void** PtrStack_Top(PtrStack* s); /* merge_units */
namespace mu_func_003B0A50 { extern "C" void** PtrStack_Top(void* s); } /* merge_units */
#define PtrStack_Top mu_func_003B0A50::PtrStack_Top /* merge_units */

#if 0 /* merge_units */
void* AnimBlend_GetGroupCollection(void* b);
#endif /* merge_units */
void* AnimBlend_GetGroupCollection(char* self); /* merge_units */
namespace mu_func_003B0A50 { extern "C" void* AnimBlend_GetGroupCollection(void* b); } /* merge_units */
#define AnimBlend_GetGroupCollection mu_func_003B0A50::AnimBlend_GetGroupCollection /* merge_units */

#if 0 /* merge_units */
void cSkaPlaybackItem_ctor(AnimContribution* c, Sel_003B0A50* clip, const V_003B0A50* q, float w);
#endif /* merge_units */
struct AC_3B1740; /* merge_units */
AC_3B1740* cSkaPlaybackItem_ctor(AC_3B1740* self, int id, float weight, Vec4* v); /* merge_units */
namespace mu_func_003B0A50 { extern "C" void cSkaPlaybackItem_ctor(AnimContribution* c, Sel_003B0A50* clip, const V_003B0A50* q, float w); } /* merge_units */
#define cSkaPlaybackItem_ctor mu_func_003B0A50::cSkaPlaybackItem_ctor /* merge_units */

#if 0 /* merge_units */
void cSkaPlaybackList_Add(void* g, AnimContribution* c, int id, float w);
#endif /* merge_units */
struct Clip; /* merge_units */
void cSkaPlaybackList_Add(float weight, AnimGroup* g, Clip* clip, int id); /* merge_units */
namespace mu_func_003B0A50 { extern "C" void cSkaPlaybackList_Add(void* g, AnimContribution* c, int id, float w); } /* merge_units */
#define cSkaPlaybackList_Add mu_func_003B0A50::cSkaPlaybackList_Add /* merge_units */



#if 0 /* merge_units */
void cSkaPlaybackItem_dtor(AnimContribution* c, int f);
#endif /* merge_units */
void* cSkaPlaybackItem_dtor(void* self, short deleteFlag); /* merge_units */
namespace mu_func_003B0A50 { extern "C" void cSkaPlaybackItem_dtor(AnimContribution* c, int f); } /* merge_units */
#define cSkaPlaybackItem_dtor mu_func_003B0A50::cSkaPlaybackItem_dtor /* merge_units */



}
static inline void Submit(Sel_003B0A50* self, const V_003B0A50* r, char* ctx, float w)
{
    int id = self->id;
    float wt = self->wgt;
    if (AnimContext_GetCount(ctx + 0x14)) {
        void* blend = *PtrStack_Top(ctx + 0x14);
        if (blend) {
            AnimContribution c;
            cSkaPlaybackItem_ctor(&c, self, r, w);
            cSkaPlaybackList_Add(AnimBlend_GetGroupCollection(blend), &c, id, wt);
            cSkaPlaybackItem_dtor(&c, -1);
        }
    }
}
static inline void Submit2(Sel_003B0A50* self, const V_003B0A50* r, char* ctx, float w) { Submit(self, r, ctx, w); }
extern "C" void cSkaRotatableAnim_UpdateNodes(Sel_003B0A50* self, const V_003B0A50* q, char* ctx, float t)
{
    if (t < cSkaNode_kMinWeightForProcessingNode_ForOptimizationAndAvoidingUnderflowDownTheLineDuringQuaternionNormalize) return;
    float k = cSkaSliderValue_opCast_float(cArray_cSkaSliderValue_opIndex(ctx + 0x78, self->ch));
    V_003B0A50 quat;
    V_003B0A50 aa;
    float ang = self->lo + k * (self->hi - self->lo);
    aa.x = self->ax;
    aa.y = self->ay;
    aa.z = self->az;
    aa.w = ang;
    float h = 0.5f * aa.w;
    float c = Libc_Cosf(h);
    float s = Libc_Sinf(h);
    quat.x = s * aa.x;
    quat.y = s * aa.y;
    quat.z = s * aa.z;
    quat.w = c;
    if (q->w != 1.0f) quat = *q * quat;
    if (self->rot.NotIdentR()) { V_003B0A50 t2 = W(quat, self->rot); quat = t2; }
    Submit2(self, &quat, ctx, t);
}
#undef cArray_cSkaSliderValue_opIndex /* merge_units */
#undef AnimContext_GetCount /* merge_units */
#undef PtrStack_Top /* merge_units */
#undef AnimBlend_GetGroupCollection /* merge_units */
#undef cSkaPlaybackItem_ctor /* merge_units */
#undef cSkaPlaybackList_Add /* merge_units */
#undef cSkaPlaybackItem_dtor /* merge_units */
static inline void merge_flush_func_003B0A50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B0A50 */

/* merge_units: begin func_003B0CB0 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "trivial_dtor.h"
#pragma pop
#pragma push
#pragma cplusplus on
#pragma pop

#pragma cplusplus on

/* Deleting destructor with nothing to destroy. */
DEFINE_TRIVIAL_DTOR(cSkaPlaybackItem_dtor)
static inline void merge_flush_func_003B0CB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B0CB0 */

/* merge_units: begin func_003B0D00 */
#pragma push /* merge_units */
#pragma cplusplus on

typedef struct Clip { int w; } Clip;
typedef struct VIt { int* p; } VIt;
typedef struct LIt_003B0D00 { LNode* p; } LIt_003B0D00;

extern "C" {
#if 0 /* merge_units */
void* cMemMan_Allocate(int pool, unsigned int size, char* file, int line);
#endif /* merge_units */
namespace mu_func_003B0D00 { extern "C" void* cMemMan_Allocate(int pool, unsigned int size, char* file, int line); } /* merge_units */
#define cMemMan_Allocate mu_func_003B0D00::cMemMan_Allocate /* merge_units */



extern char D_004BCFE8[];
extern char D_004BCFF0[];


#if 0 /* merge_units */
void std_list_cSkaPlaybackGroupPtr_generic_iterator_ctor(LIt_003B0D00* out, const Raw& r);
#endif /* merge_units */
namespace mu_func_003B0D00 { extern "C" void std_list_cSkaPlaybackGroupPtr_generic_iterator_ctor(LIt_003B0D00* out, const Raw& r); } /* merge_units */
#define std_list_cSkaPlaybackGroupPtr_generic_iterator_ctor mu_func_003B0D00::std_list_cSkaPlaybackGroupPtr_generic_iterator_ctor /* merge_units */

#if 0 /* merge_units */
void cLListIterator_cSkaPlaybackGroupPtr_ctor(LIt_003B0D00* out, const Raw& r);
#endif /* merge_units */
namespace mu_func_003B0D00 { extern "C" void cLListIterator_cSkaPlaybackGroupPtr_ctor(LIt_003B0D00* out, const Raw& r); } /* merge_units */
#define cLListIterator_cSkaPlaybackGroupPtr_ctor mu_func_003B0D00::cLListIterator_cSkaPlaybackGroupPtr_ctor /* merge_units */

#if 0 /* merge_units */
float cSkaPlaybackItem_GetSummedWeight(Clip* c);
#endif /* merge_units */
namespace mu_func_003B0D00 { extern "C" float cSkaPlaybackItem_GetSummedWeight(Clip* c); } /* merge_units */
#define cSkaPlaybackItem_GetSummedWeight mu_func_003B0D00::cSkaPlaybackItem_GetSummedWeight /* merge_units */

#if 0 /* merge_units */
void cArray_cSkaPlaybackItem_Begin(VIt* out, IntVec* v);
#endif /* merge_units */
namespace mu_func_003B0D00 { extern "C" void cArray_cSkaPlaybackItem_Begin(VIt* out, IntVec* v); } /* merge_units */
#define cArray_cSkaPlaybackItem_Begin mu_func_003B0D00::cArray_cSkaPlaybackItem_Begin /* merge_units */

#if 0 /* merge_units */
void cArray_cSkaPlaybackItem_End(VIt* out, IntVec* v);
#endif /* merge_units */
namespace mu_func_003B0D00 { extern "C" void cArray_cSkaPlaybackItem_End(VIt* out, IntVec* v); } /* merge_units */
#define cArray_cSkaPlaybackItem_End mu_func_003B0D00::cArray_cSkaPlaybackItem_End /* merge_units */

#if 0 /* merge_units */
int cArray_cSkaPlaybackItem_Iterator_opNe(VIt* a, VIt* b);
#endif /* merge_units */
namespace mu_func_003B0D00 { extern "C" int cArray_cSkaPlaybackItem_Iterator_opNe(VIt* a, VIt* b); } /* merge_units */
#define cArray_cSkaPlaybackItem_Iterator_opNe mu_func_003B0D00::cArray_cSkaPlaybackItem_Iterator_opNe /* merge_units */

#if 0 /* merge_units */
int cArray_cSkaPlaybackItem_Iterator_opArrow(VIt* a);
#endif /* merge_units */
namespace mu_func_003B0D00 { extern "C" int cArray_cSkaPlaybackItem_Iterator_opArrow(VIt* a); } /* merge_units */
#define cArray_cSkaPlaybackItem_Iterator_opArrow mu_func_003B0D00::cArray_cSkaPlaybackItem_Iterator_opArrow /* merge_units */

#if 0 /* merge_units */
void cArray_cSkaPlaybackItem_Iterator_opInc(VIt* a);
#endif /* merge_units */
namespace mu_func_003B0D00 { extern "C" void cArray_cSkaPlaybackItem_Iterator_opInc(VIt* a); } /* merge_units */
#define cArray_cSkaPlaybackItem_Iterator_opInc mu_func_003B0D00::cArray_cSkaPlaybackItem_Iterator_opInc /* merge_units */

#if 0 /* merge_units */
int cSkaPlaybackItem_HasSameAnimation(int e, Clip* c);
#endif /* merge_units */
int cSkaPlaybackItem_HasSameAnimation(Iter* a, Iter* b); /* merge_units */
namespace mu_func_003B0D00 { extern "C" int cSkaPlaybackItem_HasSameAnimation(int e, Clip* c); } /* merge_units */
#define cSkaPlaybackItem_HasSameAnimation mu_func_003B0D00::cSkaPlaybackItem_HasSameAnimation /* merge_units */

void cSkaPlaybackItem_Accumulate(int e, Clip* c);
#if 0 /* merge_units */
void cArray_cSkaPlaybackItem_PushBackActual(IntVec* v, Clip* c);
#endif /* merge_units */
int cArray_cSkaPlaybackItem_PushBackActual(SkaVec* v, int value); /* merge_units */
namespace mu_func_003B0D00 { extern "C" void cArray_cSkaPlaybackItem_PushBackActual(IntVec* v, Clip* c); } /* merge_units */
#define cArray_cSkaPlaybackItem_PushBackActual mu_func_003B0D00::cArray_cSkaPlaybackItem_PushBackActual /* merge_units */

int cSkaPlaybackItem_GetAnimation(Clip* c);
#if 0 /* merge_units */
int cSkaAnim_IsLooping(int x);
#endif /* merge_units */
unsigned char cSkaAnim_IsLooping(unsigned char* self); /* merge_units */
namespace mu_func_003B0D00 { extern "C" int cSkaAnim_IsLooping(int x); } /* merge_units */
#define cSkaAnim_IsLooping mu_func_003B0D00::cSkaAnim_IsLooping /* merge_units */

int cArrayCapacity_ctor(Raw* out, int n);
#if 0 /* merge_units */
void cArray_cSkaPlaybackItem_ctor(IntVec* v, int a, int n);
#endif /* merge_units */
struct S_003B1510; /* merge_units */
S_003B1510* cArray_cSkaPlaybackItem_ctor(S_003B1510* s, int* v, unsigned char flag); /* merge_units */
namespace mu_func_003B0D00 { extern "C" void cArray_cSkaPlaybackItem_ctor(IntVec* v, int a, int n); } /* merge_units */
#define cArray_cSkaPlaybackItem_ctor mu_func_003B0D00::cArray_cSkaPlaybackItem_ctor /* merge_units */

#if 0 /* merge_units */
void cSkaPlaybackGroup_cPlaybackPosWithHistory_ctor(float t, int* p);
#endif /* merge_units */
struct S_3B14E0; /* merge_units */
S_3B14E0* cSkaPlaybackGroup_cPlaybackPosWithHistory_ctor(S_3B14E0* s, float x); /* merge_units */
namespace mu_func_003B0D00 { extern "C" void cSkaPlaybackGroup_cPlaybackPosWithHistory_ctor(float t, int* p); } /* merge_units */
#define cSkaPlaybackGroup_cPlaybackPosWithHistory_ctor mu_func_003B0D00::cSkaPlaybackGroup_cPlaybackPosWithHistory_ctor /* merge_units */

#if 0 /* merge_units */
void cSkaPlaybackGroup_Add(Contrib* c, Clip* clip, float w);
#endif /* merge_units */
struct Contrib_003B1290; /* merge_units */
struct Ent; /* merge_units */
void cSkaPlaybackGroup_Add(Contrib_003B1290* c, Ent* e, float k); /* merge_units */
namespace mu_func_003B0D00 { extern "C" void cSkaPlaybackGroup_Add(Contrib* c, Clip* clip, float w); } /* merge_units */
#define cSkaPlaybackGroup_Add mu_func_003B0D00::cSkaPlaybackGroup_Add /* merge_units */




#if 0 /* merge_units */
void std_list_cSkaPlaybackGroupPtr_push_back(AnimGroup* g, Contrib** c);
#endif /* merge_units */
int std_list_cSkaPlaybackGroupPtr_push_back(List* list, int value); /* merge_units */
namespace mu_func_003B0D00 { extern "C" void std_list_cSkaPlaybackGroupPtr_push_back(AnimGroup* g, Contrib** c); } /* merge_units */
#define std_list_cSkaPlaybackGroupPtr_push_back mu_func_003B0D00::std_list_cSkaPlaybackGroupPtr_push_back /* merge_units */




}

static inline void Contrib_Add(Contrib* c, float weight, Clip* clip)
{
    float w = cSkaPlaybackItem_GetSummedWeight(clip);
    bool found;
    VIt it;
    VIt end;
    c->active = 1;
    found = false;
    c->sum += w;
    c->wsum += weight * w;
    cArray_cSkaPlaybackItem_Begin(&it, &c->vec);
    cArray_cSkaPlaybackItem_End(&end, &c->vec);
    while (cArray_cSkaPlaybackItem_Iterator_opNe(&it, &end)) {
        if (cSkaPlaybackItem_HasSameAnimation(cArray_cSkaPlaybackItem_Iterator_opArrow(&it), clip)) {
            cSkaPlaybackItem_Accumulate(cArray_cSkaPlaybackItem_Iterator_opArrow(&it), clip);
            found = true;
            break;
        }
        cArray_cSkaPlaybackItem_Iterator_opInc(&it);
    }
    if (!found) {
        cArray_cSkaPlaybackItem_PushBackActual(&c->vec, clip);
        c->f32 = c->f32 && cSkaAnim_IsLooping(cSkaPlaybackItem_GetAnimation(clip));
    }
}

static inline void Contrib_Init(Contrib* c, int id, float t)
{
    Raw r;
    c->id = id;
    cArray_cSkaPlaybackItem_ctor(&c->vec, cArrayCapacity_ctor(&r, 1), 1);
    c->sum = 0;
    c->wsum = 0;
    cSkaPlaybackGroup_cPlaybackPosWithHistory_ctor(t, c->f20);
    c->f2C = 0;
    c->f30 = 0;
    c->f31 = 0;
    c->f32 = 1;
    c->f33 = 0;
}

static inline void LBegin_003B0D00(LIt_003B0D00* o, AnimGroup* g) { std_list_cSkaPlaybackGroupPtr_generic_iterator_ctor(o, std_list_deleter_voidPtr_begin_void(g)); }
static inline void LEnd_003B0D00(LIt_003B0D00* o, AnimGroup* g) { cLListIterator_cSkaPlaybackGroupPtr_ctor(o, std_list_cSkaPlaybackGroupPtr_end(g)); }
static inline Contrib* Contrib_New(char* file, int line)
{
    AllocGuard g;
    return (Contrib*)cMemMan_Allocate(0, sizeof(Contrib), file, line);
}

extern "C" void cSkaPlaybackList_Add(float weight, AnimGroup* g, Clip* clip, int id)
{
    Contrib* t1;
    Contrib* t2;
    LIt_003B0D00 end1;
    LIt_003B0D00 end2;
    if (id == -1) {
        LNode* n;
        LIt_003B0D00 it1;
        LBegin_003B0D00(&it1, g);
        for (n = it1.p; LEnd_003B0D00(&end1, g), n != end1.p; n = n->next) {
            Contrib* c = n->c;
            bool m = c->vec.count == 1 && c->vec.data[0] == clip->w;
            if (m) {
                Contrib_Add(c, weight, clip);
                return;
            }
        }
        Contrib* c;
        { AllocGuard ag; c = (Contrib*)cMemMan_Allocate(0, sizeof(Contrib), D_004BCFF0, 0xFD); }
        if (c) {
            Contrib_Init(c, -1, g->unkC);
            cSkaPlaybackGroup_Add(c, clip, weight);
        }
        t1 = c;
        std_list_cSkaPlaybackGroupPtr_push_back(g, &t1);
    } else {
        LNode* n;
        LIt_003B0D00 it2;
        LBegin_003B0D00(&it2, g);
        for (n = it2.p; LEnd_003B0D00(&end2, g), n != end2.p; n = n->next) {
            Contrib* c = n->c;
            if (id == c->id) {
                Contrib_Add(c, weight, clip);
                return;
            }
        }
        Contrib* c;
        { AllocGuard ag; c = (Contrib*)cMemMan_Allocate(0, sizeof(Contrib), D_004BCFE8, 0x112); }
        if (c) {
            Contrib_Init(c, id, g->unkC);
            cSkaPlaybackGroup_Add(c, clip, weight);
        }
        t2 = c;
        std_list_cSkaPlaybackGroupPtr_push_back(g, &t2);
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMemMan_Allocate /* merge_units */
#undef std_list_cSkaPlaybackGroupPtr_generic_iterator_ctor /* merge_units */
#undef cLListIterator_cSkaPlaybackGroupPtr_ctor /* merge_units */
#undef cSkaPlaybackItem_GetSummedWeight /* merge_units */
#undef cArray_cSkaPlaybackItem_Begin /* merge_units */
#undef cArray_cSkaPlaybackItem_End /* merge_units */
#undef cArray_cSkaPlaybackItem_Iterator_opNe /* merge_units */
#undef cArray_cSkaPlaybackItem_Iterator_opArrow /* merge_units */
#undef cArray_cSkaPlaybackItem_Iterator_opInc /* merge_units */
#undef cSkaPlaybackItem_HasSameAnimation /* merge_units */
#undef cArray_cSkaPlaybackItem_PushBackActual /* merge_units */
#undef cSkaAnim_IsLooping /* merge_units */
#undef cArray_cSkaPlaybackItem_ctor /* merge_units */
#undef cSkaPlaybackGroup_cPlaybackPosWithHistory_ctor /* merge_units */
#undef cSkaPlaybackGroup_Add /* merge_units */
#undef std_list_cSkaPlaybackGroupPtr_push_back /* merge_units */
static inline void merge_flush_func_003B0D00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B0D00 */

/* merge_units: begin func_003B1260 */
#pragma push /* merge_units */
/* Append value at the end of the list (insert before the sentinel at +4). */
int std_list_cSkaPlaybackGroupPtr_push_back(List* list, int value) {
    struct {
        void* pos;
        int result;
    } loc;

    loc.pos = &list->first;
    return std_list_deleter_voidPtr_insert(&loc.result, list, &loc.pos, value);
}
static inline void merge_flush_func_003B1260(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B1260 */

/* merge_units: begin func_003B1290 */
#pragma push /* merge_units */
#pragma cplusplus on
/* cSkaPlaybackGroup_Add: add a clip's contribution to a channel, merging it into an existing entry for the same clip */
struct V4 { float x, y, z, w; V4() {} } __attribute__((aligned(16)));
typedef struct Obj { char pad[0x45]; unsigned char b45; } Obj;
typedef struct Ent { Obj* id; float weight; unsigned char active; char pad[7]; V4 v; } Ent;
typedef struct EVec { int cap; int count; Ent* data; } EVec;
typedef struct Contrib_003B1290 {
    int id;
    EVec vec;
    int pad10;
    unsigned char active;
    char pad15[3];
    float sum;
    float wsum;
    int f20[3];
    int f2C;
    unsigned char f30;
    unsigned char f31;
    unsigned char f32;
} Contrib_003B1290;
extern "C" {
#if 0 /* merge_units */
Ent** std_vector_deleter_cSkaPlaybackItem_data(EVec* v);
#endif /* merge_units */
void* std_vector_deleter_cSkaPlaybackItem_data(char* self); /* merge_units */
namespace mu_func_003B1290 { extern "C" Ent** std_vector_deleter_cSkaPlaybackItem_data(EVec* v); } /* merge_units */
#define std_vector_deleter_cSkaPlaybackItem_data mu_func_003B1290::std_vector_deleter_cSkaPlaybackItem_data /* merge_units */

#if 0 /* merge_units */
Ent* cSkaPlaybackItem_opAssign(Ent* d, Ent* s);
#endif /* merge_units */
struct AC_3B14A0; /* merge_units */
AC_3B14A0* cSkaPlaybackItem_opAssign(AC_3B14A0* self, AC_3B14A0* o); /* merge_units */
namespace mu_func_003B1290 { extern "C" Ent* cSkaPlaybackItem_opAssign(Ent* d, Ent* s); } /* merge_units */
#define cSkaPlaybackItem_opAssign mu_func_003B1290::cSkaPlaybackItem_opAssign /* merge_units */

V4 cSkaPlaybackItem_GetSummedOffsetRootRotation(Ent* e);
V4 cQuaternion_opAdd_cQuaternionR(V4* a, V4* b);
V4* cQuaternion_opAssign(V4* d, V4* s);
int std_vector_imp_cSkaPlaybackItem_insert(EVec* v, Ent* pos, int n, Ent* value);
void cSkaPlaybackGroup_Add(Contrib_003B1290* c, Ent* e, float k);
}
static inline bool Ne(Ent* a, Ent* b) { return !(a == b); }
void cSkaPlaybackGroup_Add(Contrib_003B1290* c, Ent* e, float k)
{
    bool found = 0;
    float w = e->weight;
    c->active = 1;
    c->sum += w;
    c->wsum += k * w;
    Ent* it = *std_vector_deleter_cSkaPlaybackItem_data(&c->vec);
    Ent* end = *std_vector_deleter_cSkaPlaybackItem_data(&c->vec) + c->vec.count;
    while (Ne(it, end)) {
        if (it->id == e->id) {
            if (it->weight == 0.0f) {
                cSkaPlaybackItem_opAssign(it, e);
            } else {
                cQuaternion_opAssign(&it->v, &cQuaternion_opAdd_cQuaternionR(&cSkaPlaybackItem_GetSummedOffsetRootRotation(it), &cSkaPlaybackItem_GetSummedOffsetRootRotation(e)));
                it->weight += e->weight;
                it->active = 0;
            }
            found = 1;
            break;
        }
        it++;
    }
    if (!found) {
        std_vector_imp_cSkaPlaybackItem_insert(&c->vec, c->vec.data + c->vec.count, 1, e);
        c->f32 = c->f32 && e->id->b45;
    }
}
#undef std_vector_deleter_cSkaPlaybackItem_data /* merge_units */
#undef cSkaPlaybackItem_opAssign /* merge_units */
static inline void merge_flush_func_003B1290(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B1290 */

/* merge_units: begin func_003B1420 */
#pragma push /* merge_units */
#include "v4_asm_copy.h"

typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4_003B1420;
#pragma push
#pragma opt_common_subs off
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_003B1420 { extern "C" /* merge_units */
V4_003B1420 cQuaternion_opAdd_cQuaternionR(V4_003B1420* b, V4_003B1420* c) {
    V4_003B1420 l0;
    V4_003B1420* q1 = &l0;
    asm {
        lqc2 vf1, 0x0(b)
        lqc2 vf2, 0x0(c)
        vadd.xyzw vf1, vf1, vf2
        sqc2 vf1, 0x0(q1)
    }
    return l0;
}
} /* merge_units */
#pragma pop /* merge_units */
#define cQuaternion_opAdd_cQuaternionR mu_func_003B1420::cQuaternion_opAdd_cQuaternionR /* merge_units */

#pragma pop
/* merge_units: generate this block's code under its own pragmas */
#undef cQuaternion_opAdd_cQuaternionR /* merge_units */
static inline void merge_flush_func_003B1420(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B1420 */

/* merge_units: begin func_003B1450 */
#pragma push /* merge_units */
typedef struct S_3B1450 { int f0; float s; unsigned char on; char pad[7]; V4_003B1420 v; } S_3B1450;
static inline V4_003B1420 Scale_(V4_003B1420* v, float s) {
    V4_003B1420 r;
    V4_003B1420* q = &r;
    int t;
    asm {
        .set noreorder
        lqc2 vf1, 0x0(v)
        mfc1 t, s
        qmtc2.ni t, vf2
        vmulx.xyzw vf1, vf1, vf2x
        sqc2 vf1, 0x0(q)
        
    }
    return *q;
}
#pragma push
#pragma peephole off

#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_003B1450 { extern "C" /* merge_units */
V4_003B1420 cSkaPlaybackItem_GetSummedOffsetRootRotation(S_3B1450* p) {
    if (p->on) return Scale_(&p->v, p->s);
    return p->v;
}
} /* merge_units */
#pragma pop /* merge_units */
#define cSkaPlaybackItem_GetSummedOffsetRootRotation mu_func_003B1450::cSkaPlaybackItem_GetSummedOffsetRootRotation /* merge_units */

#pragma pop
/* merge_units: generate this block's code under its own pragmas */
#undef cSkaPlaybackItem_GetSummedOffsetRootRotation /* merge_units */
static inline void merge_flush_func_003B1450(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B1450 */

/* merge_units: begin func_003B14A0 */
#pragma push /* merge_units */
typedef struct AC_3B14A0 { int id; float weight; unsigned char active; char pad[7]; Vec4 v; } AC_3B14A0;
AC_3B14A0* cSkaPlaybackItem_opAssign(AC_3B14A0* self, AC_3B14A0* o) {
    self->id = o->id;
    self->weight = o->weight;
    self->active = o->active;
    { typedef char uf_chk_[sizeof(self->v) == 16 ? 1 : -1]; VCopyF(&(self->v), &(o->v)); }
    return self;
}
#pragma peephole reset
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003B14A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B14A0 */

/* merge_units: begin func_003B14D0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Part of ska.cc (skeletal animation).
 */


void* std_vector_deleter_cSkaPlaybackItem_data(char* self) {
    return self + 8;
}
static inline void merge_flush_func_003B14D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B14D0 */

/* merge_units: begin func_003B14E0 */
#pragma push /* merge_units */
typedef struct S_3B14E0 { float a; float b; unsigned char c; } S_3B14E0;
static inline float clamp_3B14E0(float x, float lo, float hi) { asm { max.s lo, x, lo
 min.s lo, lo, hi } return lo; }
S_3B14E0* cSkaPlaybackGroup_cPlaybackPosWithHistory_ctor(S_3B14E0* s, float x)
{
    float v;
    s->c = 1;
    v = clamp_3B14E0(x, 0.0f, 1.0f);
    s->b = v;
    s->a = v;
    return s;
}
static inline void merge_flush_func_003B14E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B14E0 */

/* merge_units: begin func_003B1510 */
#pragma push /* merge_units */
#if 0 /* merge_units */
Rel* std_vector_imp_cSkaPlaybackItem_ctor(Rel* r); /* gsynth: defined below */
#endif /* merge_units */
Rel * std_vector_imp_cSkaPlaybackItem_ctor(); /* merge_units */



typedef struct S_003B1510 { char pad[0xC]; unsigned char flag; } S_003B1510;
#if 0 /* merge_units */
extern void std_vector_imp_cSkaPlaybackItem_ctor(S_003B1510*);
#endif /* merge_units */
Rel * std_vector_imp_cSkaPlaybackItem_ctor(); /* merge_units */






extern void std_vector_imp_cSkaPlaybackItem_reserve(S_003B1510*, int);
/* Constructor: base init, sets value from *v, stores flag. */
S_003B1510* cArray_cSkaPlaybackItem_ctor(S_003B1510* s, int* v, unsigned char flag) { std_vector_imp_cSkaPlaybackItem_ctor(s); std_vector_imp_cSkaPlaybackItem_reserve(s, *v); s->flag = flag; return s; }
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003B1510(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B1510 */

/* merge_units: begin func_003B1560 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Part of ska.cc (skeletal animation).
 */


#if 0 /* merge_units */
extern int std_vector_imp_cSkaPlaybackItem_insert(SkaVec* v, char* pos, int n, int value);
#endif /* merge_units */


Rel* std_vector_imp_cSkaPlaybackItem_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}

unsigned char cSkaAnim_IsLooping(unsigned char* self) {
    return self[69];
}

/* Append one 32-byte element at the end of the array. */
int cArray_cSkaPlaybackItem_PushBackActual(SkaVec* v, int value) { extern int std_vector_imp_cSkaPlaybackItem_insert(SkaVec* v, char* pos, int n, int value); /* merge_units */
    int count = v->count;
    char* data = v->data;
    return std_vector_imp_cSkaPlaybackItem_insert(v, data + (count << 5), 1, value);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003B1560(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B1560 */

/* merge_units: begin func_003B15B0 */
#pragma push /* merge_units */
/* cSkaPlaybackItem::Accumulate: first contribution is copied; otherwise summed root rotations (weighted when still unweighted) and weights. Dead 'xx = this' locals keep retail's dead addius. */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
#pragma peephole off
struct V_003B15B0 {
    float x, y, z, w;
    V_003B15B0() {}
    V_003B15B0(const V_003B15B0& o) { void* xx = this; V_003B15B0* pd = this; const V_003B15B0* ps = &o; __int128 t; asm volatile { lq t, 0(ps); sq t, 0(pd) } }
    V_003B15B0& operator=(const V_003B15B0& o) { void* xx = this; V_003B15B0* pd = this; const V_003B15B0* ps = &o; __int128 t; asm volatile { lq t, 0(ps); sq t, 0(pd) } return *this; }
    V_003B15B0 operator*(float k) const;
    V_003B15B0 operator+(const V_003B15B0& o) const;
} __attribute__((aligned(16)));
static inline void ScaleTo_003B15B0(V_003B15B0* d, const V_003B15B0* s, float k) { int r; const V_003B15B0* ss = s; asm {
        .set noreorder
        lqc2 vf1, 0x0(ss)
        mfc1 r, k
        qmtc2.ni r, vf2
        vmulx.xyzw vf1, vf1, vf2x
        sqc2 vf1, 0x0(d)
        .set reorder
    } }
static inline void AddTo(V_003B15B0* d, const V_003B15B0* a, const V_003B15B0* b) { asm {
        lqc2 vf1, 0x0(a)
        lqc2 vf2, 0x0(b)
        vadd.xyzw vf1, vf1, vf2
        sqc2 vf1, 0x0(d)
    } }
inline V_003B15B0 V_003B15B0::operator*(float k) const { V_003B15B0 t; ScaleTo_003B15B0(&t, this, k); return t; }
inline V_003B15B0 V_003B15B0::operator+(const V_003B15B0& o) const { V_003B15B0 t; AddTo(&t, this, &o); return t; }
struct cSkaPlaybackItem {
    void* mAnimation;
    float mSummedWeight;
    unsigned char mIsSummedOffsetRootRotationUnweightedAndNormalized;
    V_003B15B0 mSummedOffsetRootRotation;
    V_003B15B0 GetWeighted() const {
        if (mIsSummedOffsetRootRotationUnweightedAndNormalized)
            return mSummedOffsetRootRotation * mSummedWeight;
        return mSummedOffsetRootRotation;
    }
};
namespace mu_func_003B15B0 { extern "C" /* merge_units */
void cSkaPlaybackItem_Accumulate(cSkaPlaybackItem* self, const cSkaPlaybackItem* contribution)
{
    if (self->mSummedWeight == 0.0f) {
        *self = *contribution;
    } else {
        self->mSummedOffsetRootRotation = self->GetWeighted() + contribution->GetWeighted();
        self->mSummedWeight += contribution->mSummedWeight;
        self->mIsSummedOffsetRootRotationUnweightedAndNormalized = 0;
    }
}
} /* merge_units */
#define cSkaPlaybackItem_Accumulate mu_func_003B15B0::cSkaPlaybackItem_Accumulate /* merge_units */
#undef cSkaPlaybackItem_Accumulate /* merge_units */
static inline void merge_flush_func_003B15B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B15B0 */

/* merge_units: begin func_003B1710 */
#pragma push /* merge_units */
/* Iterator equality. */
int cSkaPlaybackItem_HasSameAnimation(Iter* a, Iter* b) {
    return a->p == b->p;
}

void* AnimBlend_GetGroupCollection(char* self) {
    return self + 232;
}
static inline void merge_flush_func_003B1710(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B1710 */

/* merge_units: begin func_003B1740 */
#pragma push /* merge_units */
typedef struct AC_3B1740 { int id; float weight; unsigned char active; char pad[7]; Vec4 v; } AC_3B1740;
/* Initialises an animation contribution record and returns it. */
#pragma peephole off
AC_3B1740* cSkaPlaybackItem_ctor(AC_3B1740* self, int id, float weight, Vec4* v) {
    self->id = id;
    self->weight = weight;
    self->active = 1;
    self->v = *v;
    return self;
}
#pragma peephole reset
static inline void merge_flush_func_003B1740(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B1740 */

/* merge_units: begin func_003B1770 */
#pragma push /* merge_units */
void** PtrStack_Top(PtrStack* s) {
    return &s->items[s->count - 1];
}

int AnimContext_GetCount(char* self) {
    return *(int*)(self + 0);
}

float cSkaSliderValue_opCast_float(char* self) {
    return *(float*)(self + 8);
}

/* Address of element i in an array of 60-byte elements. */
char* cArray_cSkaSliderValue_opIndex(SkaVec* v, int i) {
    return v->data + i * 60;
}
static inline void merge_flush_func_003B1770(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B1770 */

/* merge_units: begin func_003B17D0 */
#pragma push /* merge_units */
#pragma cplusplus on

typedef struct V4_003B17D0 { __int128 q; } V4_003B17D0;
typedef struct It16 { char *p; } It16;

typedef struct ClipS {
    unsigned int type;
    unsigned int n;
    int stride;
    char pC[0x10];
    int tmask;
    int rmask;
    char key[0xC];
    char d30[0x10];
    char d40[0x30];
    char d70[0x10];
} ClipS;

typedef struct StateS {
    char p0[0x24];
    ClipS *clip;
    unsigned char reverse;
    unsigned char mirror;
    char p2A[2];
    float start;
    float end;
    float offset;
    char p38[0xC];
    signed char motionFlag;
    unsigned char loop;
    unsigned char align;
} StateS;

typedef struct ParamS {
    char p0[0x24];
    float time;
    char p28[4];
    float speed;
} ParamS;

typedef struct BoneS {
    char p0[0xC0];
    unsigned char *info;
    char pC4[0x1D0 - 0xC4];
} BoneS;

typedef struct BoneVec {
    int unk0;
    int count;
    BoneS *data;
} BoneVec;

typedef struct SkelInner {
    char p0[0x18];
    BoneVec bones;
} SkelInner;

typedef struct SkelS {
    char p0[0x20];
    SkelInner *inner;
    char p24[0xA0 - 0x24];
    char roots[0x10];
} SkelS;

typedef struct RootS {
    char p0[0xD0];
    float accum;
} RootS;

typedef void Hdr;
typedef struct W2 { float w[2]; W2() {} W2(float x) { w[0] = x; w[1] = 1.0f - w[0]; } } __attribute__((aligned(16))) W2;
struct BIt { BoneS *p; BIt(BoneS *q) : p(q) {} bool operator!=(const BIt &o) const { return !(p == o.p); } };

extern "C" {
void cSkaAnimAnchor_AccumulateDeltaRot(RootS *r, float a, float w);
#if 0 /* merge_units */
void cSkaAnimAnchor_AccumulateDeltaPos(RootS *r, V4_003B17D0 *v, signed char f, float w);
#endif /* merge_units */
struct A_2290; /* merge_units */
void cSkaAnimAnchor_AccumulateDeltaPos(A_2290* a, V4_003B1420* v, unsigned char i, float s); /* merge_units */
namespace mu_func_003B17D0 { extern "C" void cSkaAnimAnchor_AccumulateDeltaPos(RootS *r, V4_003B17D0 *v, signed char f, float w); } /* merge_units */
#define cSkaAnimAnchor_AccumulateDeltaPos mu_func_003B17D0::cSkaAnimAnchor_AccumulateDeltaPos /* merge_units */


#if 0 /* merge_units */
void cSkaAnimAnchor_AccumulatePos(RootS *r, V4_003B17D0 *v, float w);
#endif /* merge_units */
struct A_22F0; /* merge_units */
void cSkaAnimAnchor_AccumulatePos(A_22F0* a, V4_003B1420* v, float s); /* merge_units */
namespace mu_func_003B17D0 { extern "C" void cSkaAnimAnchor_AccumulatePos(RootS *r, V4_003B17D0 *v, float w); } /* merge_units */
#define cSkaAnimAnchor_AccumulatePos mu_func_003B17D0::cSkaAnimAnchor_AccumulatePos /* merge_units */


#if 0 /* merge_units */
void cSkaAnimAnchor_AccumulateRot(RootS *r, V4_003B17D0 *q, unsigned char f, float w);
#endif /* merge_units */
struct A_2370; /* merge_units */
void cSkaAnimAnchor_AccumulateRot(A_2370* a, V4_003B1420* v, unsigned char flag, float s); /* merge_units */
namespace mu_func_003B17D0 { extern "C" void cSkaAnimAnchor_AccumulateRot(RootS *r, V4_003B17D0 *q, unsigned char f, float w); } /* merge_units */
#define cSkaAnimAnchor_AccumulateRot mu_func_003B17D0::cSkaAnimAnchor_AccumulateRot /* merge_units */


#if 0 /* merge_units */
void cBone_AnimationAccumulateRotation(BoneS *b, V4_003B17D0 *q, float w);
#endif /* merge_units */
void cBone_AnimationAccumulateRotation(V4_003B1420* a, V4_003B1420* b, float s); /* merge_units */
namespace mu_func_003B17D0 { extern "C" void cBone_AnimationAccumulateRotation(BoneS *b, V4_003B17D0 *q, float w); } /* merge_units */
#define cBone_AnimationAccumulateRotation mu_func_003B17D0::cBone_AnimationAccumulateRotation /* merge_units */


#if 0 /* merge_units */
void cBone_AnimationAccumulateOffset(BoneS *b, V4_003B17D0 *v, float w);
#endif /* merge_units */
struct B2250; /* merge_units */
void cBone_AnimationAccumulateOffset(B2250* b, V4_003B1420* d, float s); /* merge_units */
namespace mu_func_003B17D0 { extern "C" void cBone_AnimationAccumulateOffset(BoneS *b, V4_003B17D0 *v, float w); } /* merge_units */
#define cBone_AnimationAccumulateOffset mu_func_003B17D0::cBone_AnimationAccumulateOffset /* merge_units */


int cSkaAnimData_RootHasDeltaTranslationX(Hdr *h);
int cSkaAnimData_RootHasDeltaTranslationY(Hdr *h);
int cSkaAnimData_RootHasDeltaTranslationZ(Hdr *h);
float Deg2Rad(float d);
void cVector_ctor_void(V4_003B17D0 *v);
#if 0 /* merge_units */
void cSkaAnim_Lerp(StateS *s, V4_003B17D0 *out, V4_003B17D0 *a, V4_003B17D0 *b, float *w);
#endif /* merge_units */
void cSkaAnim_Lerp(V4_003B1420* a, V4_003B1420* b, V4_003B1420* c, V4_003B1420* d, V4_003B1420* e); /* merge_units */
namespace mu_func_003B17D0 { extern "C" void cSkaAnim_Lerp(StateS *s, V4_003B17D0 *out, V4_003B17D0 *a, V4_003B17D0 *b, float *w); } /* merge_units */
#define cSkaAnim_Lerp mu_func_003B17D0::cSkaAnim_Lerp /* merge_units */


void cQuaternion_Rotate(V4_003B17D0 *q, V4_003B17D0 *r);
#if 0 /* merge_units */
void cQuaternion_GetIdentity(V4_003B17D0 *o);
#endif /* merge_units */
namespace mu_func_003B17D0 { extern "C" void cQuaternion_GetIdentity(V4_003B17D0 *o); } /* merge_units */
#define cQuaternion_GetIdentity mu_func_003B17D0::cQuaternion_GetIdentity /* merge_units */

int cSkaAnimData_RootHasDeltaRotation(Hdr *h);
unsigned char cSkaAnimData_RootHasDeltaTranslation(Hdr *h);
#if 0 /* merge_units */
RootS *RootCollection_FindByKey(void *coll, void *key);
#endif /* merge_units */
namespace mu_func_003B17D0 { extern "C" RootS *RootCollection_FindByKey(void *coll, void *key); } /* merge_units */
#define RootCollection_FindByKey mu_func_003B17D0::RootCollection_FindByKey /* merge_units */

void cSkaAnimData_RootOffsetFromFirstFrameTranslation(V4_003B17D0 *o, Hdr *h);
It16 *cSkaAnimDataFrame_ConstIterator_opInc(It16 *it);
void cBoneData_PositionOffset(V4_003B17D0 *o, void *b);
void cSkaAnim_LerpXYZ(StateS *s, V4_003B17D0 *out, V4_003B17D0 *a, V4_003B17D0 *b, float *w);
void cVector_opAddAssign(V4_003B17D0 *a, V4_003B17D0 *b);
void cVector_opAssign(V4_003B17D0 *a, V4_003B17D0 *b);
#if 0 /* merge_units */
V4_003B17D0 *cVector_GetZero(void);
#endif /* merge_units */
namespace mu_func_003B17D0 { extern "C" V4_003B17D0 *cVector_GetZero(void); } /* merge_units */
#define cVector_GetZero mu_func_003B17D0::cVector_GetZero /* merge_units */

void cVector_opMul(V4_003B17D0 *o, V4_003B17D0 *v, float s);
void cQuaternion_ctor_void(V4_003B17D0 *q);
void cVector_Rotate_cQuaternionR(V4_003B17D0 *v, V4_003B17D0 *q);
float *cQuaternion_Z_void(V4_003B17D0 *q);
float *cQuaternion_Y_void(V4_003B17D0 *q);
float *cQuaternion_W_void(V4_003B17D0 *q);
BoneS **std_vector_deleter_cBone_data_void(BoneVec *v);
void cQuaternion_opSub(V4_003B17D0 *o, V4_003B17D0 *q);
float cVector_DotXYZW(V4_003B17D0 *a, V4_003B17D0 *b);
#if 0 /* merge_units */
int cQuaternion_IsUnitQuatIdentity(V4_003B17D0 *q);
#endif /* merge_units */
int cQuaternion_IsUnitQuatIdentity(int a0); /* merge_units */
namespace mu_func_003B17D0 { extern "C" int cQuaternion_IsUnitQuatIdentity(V4_003B17D0 *q); } /* merge_units */
#define cQuaternion_IsUnitQuatIdentity mu_func_003B17D0::cQuaternion_IsUnitQuatIdentity /* merge_units */


#if 0 /* merge_units */
void cQuaternion_Negate(V4_003B17D0 *q);
#endif /* merge_units */
V4_003B1420* cQuaternion_Negate(V4_003B1420* a); /* merge_units */
namespace mu_func_003B17D0 { extern "C" void cQuaternion_Negate(V4_003B17D0 *q); } /* merge_units */
#define cQuaternion_Negate mu_func_003B17D0::cQuaternion_Negate /* merge_units */


V4_003B17D0 *cQuaternion_opAdd_void(V4_003B17D0 *q);
V4_003B17D0 *cSkaAnimDataFrame_ConstIterator_Quaternion(It16 *it);
float *cSkaAnimDataFrame_ConstIterator_Scalar(It16 *it);
void *cBone_Properties(BoneS *b);
float *cVector_Z_void_2(V4_003B17D0 *v);
float *cVector_Y_void_2(V4_003B17D0 *v);
float *cVector_X_void_2(V4_003B17D0 *v);
V4_003B17D0 *cSkaAnimDataFrame_ConstIterator_Vector(It16 *it);
void cVector_SetZero(V4_003B17D0 *v);
Hdr *cPointer_cSkaAnimData_opCast_constcSkaAnimDataPtr(ClipS **c);
void cSkaAnim_ProcessAnimData(float w, StateS *st, ParamS *pr, V4_003B17D0 *q, SkelS *sk);
}

static inline float FMin(float a, float b) { float r; asm { min.s r, a, b } return r; }
static inline char *ClipData(ClipS *c)
{
    if (c->type >= 3)
        return c->d70;
    if (c->type == 2)
        return c->d40;
    return c->d30;
}

void cSkaAnim_ProcessAnimData(float w, StateS *st, ParamS *pr, V4_003B17D0 *q, SkelS *sk)
{
    V4_003B17D0 *k0;
    V4_003B17D0 *k1;
    It16 it0;
    It16 it1;

    if (w == 0.0f)
        return;
    {
        ClipS *c = st->clip;
        int f1;
        float pos;
        unsigned int n = c->n;
        unsigned char loop = st->loop;
        float sp = *(volatile float *)&pr->speed;
        float rate = (float)n * sp;
        float t = pr->time;
        RootS *root;
        int tmask;
        BoneVec *bv;
        int rmask;
        int i;

        if (st->reverse) {
            if (t != 0.0f || !loop)
                t = 1.0f - t;
            rate = -rate;
        }
        if (st->offset != 0.0f) {
            t += st->offset;
            if (!(t < 1.0f))
                t -= 1.0f;
        } else {
            bool full = false;
            if (st->start == 0.0f && st->end == 1.0f)
                full = true;
            if (!full) {
                float e = st->end;
                float len = e - st->start;
                t = st->start + t * len;
                if (loop) {
                    if (!(t < e))
                        t -= len;
                } else {
                    t = FMin(1.0f, t);
                }
                rate *= len;
            }
        }
        pos = t * (float)n;
        f1 = (int)pos + 1;
        if (loop) {
            if (!(f1 < n))
                f1 = 0;
        } else {
            if (n < f1)
                f1 = n;
        }
        W2 wt(pos - (float)(int)pos);
        it0.p = ClipData(c) + (int)pos * c->stride * 4;
        it1.p = ClipData(c) + f1 * c->stride * 4;
        root = RootCollection_FindByKey(sk->roots, c->key);
        tmask = c->tmask;
        bv = &sk->inner->bones;
        rmask = c->rmask;
        BIt it(*std_vector_deleter_cBone_data_void(bv));
        BIt end(*std_vector_deleter_cBone_data_void(bv) + bv->count);
        i = 0;
        root->accum += w;
        if (it != end) {
            V4_003B17D0 tr;
            V4_003B17D0 rot;
            V4_003B17D0 motion;
            unsigned char te;


            cVector_ctor_void(&tr);
            cQuaternion_ctor_void(&rot);
            cVector_ctor_void(&motion);
            c = (ClipS *)cPointer_cSkaAnimData_opCast_constcSkaAnimDataPtr(&st->clip);
            te = cSkaAnimData_RootHasDeltaTranslation(c);
            cVector_SetZero(&motion);

            if (tmask & 1) {
                V4_003B17D0 bm;
                cSkaAnim_LerpXYZ(st, &tr, cSkaAnimDataFrame_ConstIterator_Vector(&it0), cSkaAnimDataFrame_ConstIterator_Vector(&it1), wt.w);
                cSkaAnimDataFrame_ConstIterator_opInc(&it0);
                cSkaAnimDataFrame_ConstIterator_opInc(&it1);
                if (st->mirror)
                    *cVector_X_void_2(&tr) = -*cVector_X_void_2(&tr);
                if (te) {
                    V4_003B17D0 s;
                    cVector_opMul(&s, &tr, rate);
                    cVector_opAssign(&motion, &s);
                    if (cSkaAnimData_RootHasDeltaTranslationX(c))
                        *cVector_X_void_2(&tr) = 0.0f;
                    else
                        *cVector_X_void_2(&motion) = 0.0f;
                    if (cSkaAnimData_RootHasDeltaTranslationY(c))
                        *cVector_Y_void_2(&tr) = 0.0f;
                    else
                        *cVector_Y_void_2(&motion) = 0.0f;
                    if (cSkaAnimData_RootHasDeltaTranslationZ(c))
                        *cVector_Z_void_2(&tr) = 0.0f;
                    else
                        *cVector_Z_void_2(&motion) = 0.0f;
                }
                if (st->mirror) {
                    cSkaAnimData_RootOffsetFromFirstFrameTranslation(&bm, c);
                    *cVector_X_void_2(&bm) = -*cVector_X_void_2(&bm);
                    cVector_opAddAssign(&tr, &bm);
                } else {
                    V4_003B17D0 b;
                    cSkaAnimData_RootOffsetFromFirstFrameTranslation(&b, c);
                    cVector_opAddAssign(&tr, &b);
                }
                {
                    V4_003B17D0 o;
                    cBoneData_PositionOffset(&o, cBone_Properties(it.p));
                    cVector_opAddAssign(&tr, &o);
                }
            }
            if (rmask & 1) {
                if (cSkaAnimData_RootHasDeltaRotation(c)) {
                    float a0 = *cSkaAnimDataFrame_ConstIterator_Scalar(&it0);
                    float d = *cSkaAnimDataFrame_ConstIterator_Scalar(&it1) - a0;
                    float a;
                    if (d < Deg2Rad(-180.0f))
                        d += Deg2Rad(360.0f);
                    else if (d > Deg2Rad(180.0f))
                        d += Deg2Rad(-360.0f);
                    a = a0 + d * wt.w[0];
                    cSkaAnimDataFrame_ConstIterator_opInc(&it0);
                    cSkaAnimDataFrame_ConstIterator_opInc(&it1);
                    if (st->mirror)
                        a = -a;
                    a *= rate;
                    cSkaAnimAnchor_AccumulateDeltaRot(root, a, w);
                }
                k0 = cSkaAnimDataFrame_ConstIterator_Quaternion(&it0);
                k1 = cSkaAnimDataFrame_ConstIterator_Quaternion(&it1);
                if (cVector_DotXYZW(k0, k1) >= 0.0f) {
                    cSkaAnim_Lerp(st, &rot, k0, cQuaternion_opAdd_void(k1), wt.w);
                } else {
                    V4_003B17D0 nq;
                    cQuaternion_opSub(&nq, k1);
                    cSkaAnim_Lerp(st, &rot, k0, &nq, wt.w);
                    if (*cQuaternion_W_void(&rot) < 0.0f)
                        cQuaternion_Negate(&rot);
                }
                cSkaAnimDataFrame_ConstIterator_opInc(&it0);
                cSkaAnimDataFrame_ConstIterator_opInc(&it1);
                if (st->mirror) {
                    *cQuaternion_Y_void(&rot) = -*cQuaternion_Y_void(&rot);
                    *cQuaternion_Z_void(&rot) = -*cQuaternion_Z_void(&rot);
                }
                if (!cQuaternion_IsUnitQuatIdentity(q)) {
                    cQuaternion_Rotate(&rot, q);
                    cVector_Rotate_cQuaternionR(&tr, q);
                    if (te)
                        cVector_Rotate_cQuaternionR(&motion, q);
                }
                cSkaAnimAnchor_AccumulateRot(root, &rot, st->align, w);
                {
                    V4_003B17D0 id;
                    cQuaternion_GetIdentity(&id);
                    cBone_AnimationAccumulateRotation(it.p, &id, w);
                }
            }
            if (tmask & 1) {
                cSkaAnimAnchor_AccumulatePos(root, &tr, w);
                if (te)
                    cSkaAnimAnchor_AccumulateDeltaPos(root, &motion, st->motionFlag, w);
                cBone_AnimationAccumulateOffset(it.p, cVector_GetZero(), w);
            }
            i++;
            it.p++;
        }
        while (it != end) {
            int bit;
            bool hasT;
            bool hasR;
            V4_003B17D0 tr;
            V4_003B17D0 rot;
            V4_003B17D0 motion;

            BoneS *b = st->mirror ? &bv->data[it.p->info[1]] : it.p;
            bit = 1 << i;
            hasT = (tmask & bit) != 0;
            hasR = (rmask & bit) != 0;
            cVector_ctor_void(&tr);
            cQuaternion_ctor_void(&rot);
            cVector_ctor_void(&motion);
            if (hasT) {
                cSkaAnim_LerpXYZ(st, &tr, cSkaAnimDataFrame_ConstIterator_Vector(&it0), cSkaAnimDataFrame_ConstIterator_Vector(&it1), wt.w);
                cSkaAnimDataFrame_ConstIterator_opInc(&it0);
                cSkaAnimDataFrame_ConstIterator_opInc(&it1);
                if (st->mirror)
                    *cVector_X_void_2(&tr) = -*cVector_X_void_2(&tr);
                {
                    V4_003B17D0 o;
                    cBoneData_PositionOffset(&o, cBone_Properties(b));
                    cVector_opAddAssign(&tr, &o);
                }
            }
            if (hasR) {
                V4_003B17D0 *k0 = cSkaAnimDataFrame_ConstIterator_Quaternion(&it0);
                V4_003B17D0 *k1 = cSkaAnimDataFrame_ConstIterator_Quaternion(&it1);
                if (cVector_DotXYZW(k0, k1) >= 0.0f) {
                    cSkaAnim_Lerp(st, &rot, k0, cQuaternion_opAdd_void(k1), wt.w);
                } else {
                    V4_003B17D0 nq;
                    cQuaternion_opSub(&nq, k1);
                    cSkaAnim_Lerp(st, &rot, k0, &nq, wt.w);
                    if (*cQuaternion_W_void(&rot) < 0.0f)
                        cQuaternion_Negate(&rot);
                }
                cSkaAnimDataFrame_ConstIterator_opInc(&it0);
                cSkaAnimDataFrame_ConstIterator_opInc(&it1);
                if (st->mirror) {
                    *cQuaternion_Y_void(&rot) = -*cQuaternion_Y_void(&rot);
                    *cQuaternion_Z_void(&rot) = -*cQuaternion_Z_void(&rot);
                }
                cBone_AnimationAccumulateRotation(b, &rot, w);
            }
            if (hasT)
                cBone_AnimationAccumulateOffset(b, &tr, w);
            i++;
            it.p++;
        }
    }
}
#undef cSkaAnimAnchor_AccumulateDeltaPos /* merge_units */
#undef cSkaAnimAnchor_AccumulatePos /* merge_units */
#undef cSkaAnimAnchor_AccumulateRot /* merge_units */
#undef cBone_AnimationAccumulateRotation /* merge_units */
#undef cBone_AnimationAccumulateOffset /* merge_units */
#undef cSkaAnim_Lerp /* merge_units */
#undef cQuaternion_GetIdentity /* merge_units */
#undef RootCollection_FindByKey /* merge_units */
#undef cVector_GetZero /* merge_units */
#undef cQuaternion_IsUnitQuatIdentity /* merge_units */
#undef cQuaternion_Negate /* merge_units */
static inline void merge_flush_func_003B17D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B17D0 */

/* merge_units: begin func_003B2250 */
#pragma push /* merge_units */
typedef struct B2250 { char pad[0x180]; V4_003B1420 v180; } B2250;
#pragma push
#pragma opt_common_subs off
#pragma peephole off
void cBone_AnimationAccumulateOffset(B2250* b, V4_003B1420* d, float s) {
    V4_003B1420* p = &b->v180;
    int t;
    /* VU0: p += d * s (xyz) */
    asm {
        lqc2 vf1, 0(p)
        lqc2 vf2, 0(d)
        mfc1 t, s
        qmtc2.ni t, vf3
        vaddax.xyz ACC, vf1, vf0x
        vmaddx.xyz vf1, vf2, vf3x
        sqc2 vf1, 0(p)
    }
    b->v180.w = 1.0f;
}
#pragma pop
static inline void merge_flush_func_003B2250(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B2250 */

/* merge_units: begin func_003B2290 */
#pragma push /* merge_units */
typedef struct A_2290 { char pad[0x110]; V4_003B1420 v[1]; } A_2290;
#pragma push
#pragma peephole off
#pragma opt_propagation off
#pragma opt_common_subs off
void cSkaAnimAnchor_AccumulateDeltaPos(A_2290* a, V4_003B1420* v, unsigned char i, float s) {
    V4_003B1420 u;
    V4_003B1420* d;
    V4_003B1420* e;
    V4_003B1420* p;
    {
        V4_003B1420 r; int t; V4_003B1420* q = &r;
        asm {
            .set noreorder
            lqc2 vf1, 0x0(v)
            mfc1 t, s
            qmtc2.ni t, vf2
            vmulx.xyzw vf1, vf1, vf2x
            sqc2 vf1, 0x0(q)
            .set reorder
        }
        {
            V4_003B1420* pd;
            __int128 t2;
            pd = &u;
            __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t2) : "r"(q));
            __asm__ volatile("sq %0, 0x0(%1)" : : "r"(t2), "r"(pd) : "memory");
        }
    }
    p = &u; d = (V4_003B1420*)((char*)&a->v[0] + (i << 4)); e = d;
    asm {
        lqc2 vf1, 0x0(e)
        lqc2 vf2, 0x0(p)
        vadd.xyzw vf1, vf1, vf2
        sqc2 vf1, 0x0(d)
    }
}
#pragma pop
static inline void merge_flush_func_003B2290(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B2290 */

/* merge_units: begin func_003B22F0 */
#pragma push /* merge_units */
typedef struct A_22F0 { char pad[0xF0]; V4_003B1420 v; } A_22F0;
static inline V4_003B1420 Scale__003B22F0(V4_003B1420* v, float s) {
    V4_003B1420 r; int t; V4_003B1420* q = &r;
    asm {
        .set noreorder
        lqc2 vf1, 0x0(v)
        mfc1 t, s
        qmtc2.ni t, vf2
        vmulx.xyzw vf1, vf1, vf2x
        sqc2 vf1, 0x0(q)
        .set reorder
    }
    return *q;
}
#pragma push
#pragma peephole off
#pragma opt_propagation off
#pragma opt_common_subs off
void cSkaAnimAnchor_AccumulatePos(A_22F0* a, V4_003B1420* v, float s) {
    V4_003B1420 u;
    V4_003B1420* d;
    V4_003B1420* e;
    V4_003B1420* p;
    u = Scale__003B22F0(v, s);
    d = &a->v; e = &a->v; p = &u;
    asm {
        lqc2 vf1, 0x0(e)
        lqc2 vf2, 0x0(p)
        vadd.xyzw vf1, vf1, vf2
        sqc2 vf1, 0x0(d)
    }
}
#pragma pop
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003B22F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B22F0 */

/* merge_units: begin func_003B2340 */
#pragma push /* merge_units */
void cBone_AnimationAccumulateRotation(V4_003B1420* a, V4_003B1420* b, float s) {
    int rv1;
    a = (V4_003B1420*)((char*)a + 0x190);
    asm {
        lqc2 vf1, 0x0(a)
        lqc2 vf2, 0x0(b)
        mfc1 rv1, s
        qmtc2.ni rv1, vf3
        vaddax.xyzw ACC, vf1, vf0x
        vmaddx.xyzw vf1, vf2, vf3x
        sqc2 vf1, 0x0(a)
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003B2340(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B2340 */

/* merge_units: begin func_003B2370 */
#pragma push /* merge_units */
typedef struct A_2370 { char pad[0xE0]; V4_003B1420 acc; char pad2[0x60]; V4_003B1420 q; } A_2370;
static inline float Dot_2370(V4_003B1420* a, V4_003B1420* b) {
    int rv0;
    float ret;
    asm {
        lqc2 vf1, 0x0(a)
        lqc2 vf2, 0x0(b)
        vmul.xyzw vf3, vf1, vf2
        mtsah zero, 0x6
        vmulax.w ACC, vf0, vf3x
        vmadday.w ACC, vf0, vf3y
        vmaddaz.w ACC, vf0, vf3z
        vmaddw.w vf4, vf0, vf3w
        qmfc2.ni rv0, vf4
        qfsrv rv0, rv0, rv0
        mtc1 rv0, ret
    }
    return ret;
}
static inline V4_003B1420 Scale_2370(V4_003B1420* v, float s) {
    V4_003B1420 r; int t; V4_003B1420* q = &r;
    asm {
        .set noreorder
        lqc2 vf1, 0x0(v)
        mfc1 t, s
        qmtc2.ni t, vf2
        vmulx.xyzw vf1, vf1, vf2x
        sqc2 vf1, 0x0(q)
        .set reorder
    }
    return *q;
}
static inline void ScaleTo_2370(V4_003B1420* out, V4_003B1420* v, float s) {
    V4_003B1420 r; int t; V4_003B1420* q = &r;
    asm {
        .set noreorder
        lqc2 vf1, 0x0(v)
        mfc1 t, s
        qmtc2.ni t, vf2
        vmulx.xyzw vf1, vf1, vf2x
        sqc2 vf1, 0x0(q)
        .set reorder
    }
    {
        V4_003B1420* pd;
        __int128 t2;
        pd = out;
        __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t2) : "r"(q));
        __asm__ volatile("sq %0, 0x0(%1)" : : "r"(t2), "r"(pd) : "memory");
    }
}
#pragma push
#pragma peephole off
#pragma opt_propagation off
#pragma opt_common_subs off
void cSkaAnimAnchor_AccumulateRot(A_2370* a, V4_003B1420* v, unsigned char flag, float s) {
    if (!flag || Dot_2370(v, &a->q) >= 0.0f) {
        V4_003B1420 u;
        V4_003B1420* d;
        V4_003B1420* e;
        V4_003B1420* p;
        u = Scale_2370(v, s);
        d = &a->acc; e = &a->acc; p = &u;
        asm {
            lqc2 vf1, 0x0(e)
            lqc2 vf2, 0x0(p)
            vadd.xyzw vf1, vf1, vf2
            sqc2 vf1, 0x0(d)
        }
    } else {
        V4_003B1420 u;
        V4_003B1420* d;
        V4_003B1420* e;
        V4_003B1420* p;
        ScaleTo_2370(&u, v, s);
        d = &a->acc; e = &a->acc; p = &u;        asm {
            lqc2 vf1, 0x0(e)
            lqc2 vf2, 0x0(p)
            vsub.xyzw vf1, vf1, vf2
            sqc2 vf1, 0x0(d)
        }
    }
}
#pragma pop
static inline void merge_flush_func_003B2370(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B2370 */

/* merge_units: begin func_003B2450 */
#pragma push /* merge_units */
int cQuaternion_IsUnitQuatIdentity(int a0) {
    int v0, v1;
    float f0, f1;
    int cond, fcc;

    f1 = *(float*)((char*)a0 + 12);
    v1 = 0x3f800000;
    f0 = 1.0f;
    fcc = f0 == f1;
    cond = fcc;
    v0 = 0 + 1;
    if (cond) goto L003B2470;
    v0 = 0;
L003B2470:;
    goto ret;
ret:
    return v0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003B2450(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B2450 */

/* merge_units: begin func_003B2480 */
#pragma push /* merge_units */
V4_003B1420* cQuaternion_Negate(V4_003B1420* a) {
    asm {
        lqc2 vf1, 0x0(a)
        vmulax.xyzw ACC, vf0, vf0x
        vmsubw.xyzw vf1, vf1, vf0w
        sqc2 vf1, 0x0(a)
    }
    return a;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003B2480(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B2480 */

/* merge_units: begin func_003B24A0 */
#pragma push /* merge_units */
void cSkaAnim_Lerp(V4_003B1420* a, V4_003B1420* b, V4_003B1420* c, V4_003B1420* d, V4_003B1420* e) {
    asm {
        lqc2 vf1, 0x0(c)
        lqc2 vf2, 0x0(d)
        lqc2 vf3, 0x0(e)
        vmulax.xyzw ACC, vf2, vf3x
        vmaddy.xyzw vf4, vf1, vf3y
        sqc2 vf4, 0x0(b)
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003B24A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B24A0 */
