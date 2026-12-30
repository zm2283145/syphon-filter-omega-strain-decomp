/*
 * Libs/SFOLib/Source/bone: 18 files, 003B9C20-003BA840
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_003B9C20 */
#pragma push /* merge_units */
#include "types.h"
#pragma cplusplus on
#include "tstr_types.h"

struct DqBuf { unsigned int cap; unsigned int size; unsigned int start; int* data; };
extern "C" {
extern char D_0049AF00[];
extern char D_0049AE50[];
#if 0 /* merge_units */
unsigned int _cdeque_deleter_common_int_suggest_new_cap(DqBuf* self, unsigned int n);
#endif /* merge_units */
struct Deq; /* merge_units */
unsigned int _cdeque_deleter_common_int_suggest_new_cap(Deq* self, unsigned int n); /* merge_units */
#define _cdeque_deleter_common_int_suggest_new_cap(a0, a1) (_cdeque_deleter_common_int_suggest_new_cap((Deq *)(a0), (a1))) /* merge_units */


}
static inline void Dealloc(int* p)
{
    if (p) {
        AllocGuard g;
        cMemMan_Deallocate(0, p, D_0049AF00, 0x64);
    }
}
static inline int* CopyQ(DqBuf* q, int* o)
{
    int* d;
    int* p = q->data + q->start;
    int* data = q->data;
    int* lim = q->data + q->cap;
    int* end = q->data + (q->cap ? (q->start + q->size) % q->cap : 0);
    d = o;
    while (p != end) {
        *d = *p;
        if (++p == lim)
            p = data;
        d++;
    }
    return d;
}
extern "C" void _cdeque_deleter_int_1_push_back(DqBuf* self, const int* v)
{
    unsigned int c0 = self->cap == 0 ? 0 : self->cap - 1;
    unsigned int size = self->size;
    if (size < c0) {
        self->size = size + 1;
        self->data[(self->start + size) % self->cap] = *v;
    } else {
        unsigned int c = _cdeque_deleter_common_int_suggest_new_cap(self, size + 1);
        int* nd = (int*)TStr_Alloc((c + 1) * 4, D_0049AE50, 0x5C);
        int* d = CopyQ(self, nd);
        *d = *v;
        if (self->data)
            Dealloc(self->data);
        self->data = nd;
        self->cap = c + 1;
        self->start = 0;
        self->size++;
    }
}
#undef _cdeque_deleter_common_int_suggest_new_cap /* merge_units */
static inline void merge_flush_func_003B9C20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B9C20 */

/* merge_units: begin func_003B9E70 */
#pragma push /* merge_units */
#pragma cplusplus on

extern "C" {
extern unsigned int D_004BCEE8[2];
extern signed char D_00542C90;
}
static inline unsigned int MaxSize(void) {
    int size[1];
    int ref;
    if (D_00542C90 == 0) {
        ref = (int)size;
        size[0] = 0x1800000;
        ref = *(int*)ref;
        D_00542C90 = 1;
        (*(int*)D_004BCEE8) = ref - 1;
    }
    return (*(int*)D_004BCEE8);
}
static inline void CopyQ_003B9E70(DqBuf* q, int* d)
{
    int* end = q->data + (q->cap ? (q->start + q->size) % q->cap : 0);
    int* data = q->data;
    int* p = q->data + q->start;
    int* lim = q->data + q->cap;
    while (p != end) {
        *d = *p;
        if (++p == lim)
            p = data;
        d++;
    }
}
extern "C" void _cdeque_deleter_int_1_reserve(DqBuf* self, unsigned int n)
{
    if ((self->cap == 0 ? 0 : self->cap - 1) < n) {
        int* nd;
        if (MaxSize() < n) {
            Libc_Fprintf(_impure_ptr->stream, "cdeque::reserve length error");
            Libc_Abort();
        }
        nd = (int*)TStr_Alloc((n + 1) * 4, D_0049AE50, 0x5C);
        if (self->data) {
            CopyQ_003B9E70(self, nd);
            Dealloc(self->data);
        }
        self->data = nd;
        self->cap = n + 1;
        self->start = 0;
    }
}
static inline void merge_flush_func_003B9E70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B9E70 */

/* merge_units: begin func_003BA0C0 */
#pragma push /* merge_units */
typedef struct Deq { unsigned int cap; unsigned int size; unsigned int start; int* data; } Deq;

#if 0 /* merge_units */
extern void Libc_Fprintf(int, const char*);
#endif /* merge_units */
#define Libc_Fprintf(a0, a1) (Libc_Fprintf((a0), (a1))) /* merge_units */


extern void Libc_Abort(void);
#if 0 /* merge_units */
extern char* _impure_ptr;
#endif /* merge_units */
#define _impure_ptr (*(char **)&_impure_ptr) /* merge_units */



unsigned int _cdeque_deleter_common_int_suggest_new_cap(Deq* self, unsigned int n)
{
    unsigned int m = MaxSize();
    unsigned int c;
    if (m < n) {
        Libc_Fprintf(*(int*)(_impure_ptr + 0xC), "cdeque max_size error");
        Libc_Abort();
    }
    c = self->cap ? self->cap - 1 : 1;
    while (n > c) {
        if (c < m / 2) c *= 2; else c = m;
    }
    return c;
}
/* merge_units: generate this block's code under its own pragmas */
#undef Libc_Fprintf /* merge_units */
#undef _impure_ptr /* merge_units */
static inline void merge_flush_func_003BA0C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003BA0C0 */

/* merge_units: begin func_003BA1B0 */
#pragma push /* merge_units */
#pragma cplusplus on
/* 4x4 matrix constructor filling every row with one vector: the explicit do/while walk is the empty V ctor loop over the rows,
   the goto loop reproduces retail's jump-to-test copy loop; lq/sq quad copy as asm. */
struct V {
    float x, y, z, w;
    V() {}
} __attribute__((aligned(16)));
static inline void QCopy(V* pd, const V* ps) { __int128 q; asm volatile { lq q, 0(ps); sq q, 0(pd) } }
struct M {
    V r[4];
};
#pragma push
#pragma opt_unroll_loops off
extern "C" M* cArray_FixedSize_cVector_4_ctor_cVectorR(M* d, const V* s)
{
    V* p = d->r;
    V* e = d->r + 4;
    do { p++; } while (p != e);
    {
        int i = 0;
        goto test;
    loop:
        QCopy(&d->r[(unsigned)i], s);
        i++;
    test:
        if (i <= 3) goto loop;
    }
    return d;
}
#pragma pop
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003BA1B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003BA1B0 */

/* merge_units: begin func_003BA210 */
#pragma push /* merge_units */
#include "ska_types.h"

#if 0 /* merge_units */
SkaRelFlag* cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_ctor_void(SkaRelFlag* self); /* gsynth: defined below */
#endif /* merge_units */
SkaRelFlag * cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_ctor_void(); /* merge_units */


typedef struct TmpB0 {
    char b[0xB0];
} TmpB0;

typedef struct ObjB0 {
    char pad[0xB0];
    int unkB0;
    char sub[4];
} ObjB0;

extern void cSkaAnimAnchor_TreeNodeData_ctor_void(TmpB0*);
extern void cSkaAnimAnchor_TreeNodeData_ctor_cSkaAnimAnchorTreeNodeDataR(ObjB0*, TmpB0*);
#if 0 /* merge_units */
extern void cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_ctor_void(void*);
#endif /* merge_units */
SkaRelFlag * cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_ctor_void(); /* merge_units */





/* Constructor: initializes from a default temporary and sets up the sub-object at +0xB4. */
ObjB0* cSkaAnimAnchor_TreeNode_ctor_void(ObjB0* o) {
    TmpB0 tmp;
    cSkaAnimAnchor_TreeNodeData_ctor_void(&tmp);
    cSkaAnimAnchor_TreeNodeData_ctor_cSkaAnimAnchorTreeNodeDataR(o, &tmp);
    o->unkB0 = 0;
    cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_ctor_void(o->sub);
    return o;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003BA210(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003BA210 */

/* merge_units: begin func_003BA260 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Part of ska.cc (skeletal animation).
 */


extern Rel* std_vector_imp_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_1_ctor(Rel* r);

/* Construct: zero the three words and set the flag byte. */
SkaRelFlag* cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_ctor_void(SkaRelFlag* self) {
    std_vector_imp_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_1_ctor(&self->rel);
    self->flag = 1;
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003BA260(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003BA260 */

/* merge_units: begin func_003BA290 */
#pragma push /* merge_units */
Rel* std_vector_imp_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_1_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003BA290(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003BA290 */

/* merge_units: begin func_003BA2B0 */
#pragma push /* merge_units */
#pragma cplusplus on
/* cBone_AnimationSetWeightedRotation: push the accumulated rotation (normalised, as a matrix) and keep it,
 * or restore the bind rotation (the conjugate of the bone matrix's quaternion) */
struct V_003BA2B0 {
    float x, y, z, w;
    V_003BA2B0() {}
    /* quad copy (lq/sq; C has no 128-bit move); xx is dead on purpose: retail keeps the extra addiu */
    V_003BA2B0& operator=(const V_003BA2B0& o) { void* xx = this; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); return *this; }
} __attribute__((aligned(16)));
struct M_003BA2B0 { float f[4][4]; } __attribute__((aligned(16)));
struct BoneBR {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void SetRot(M_003BA2B0* m);
    char pad[0xCC];
    M_003BA2B0 mtx;
    char pad110[0x190 - 0x110];
    V_003BA2B0 accumR;
    V_003BA2B0 rot;
};
static inline void VCx(void* d, const void* s) { void* xx = d; /* dead on purpose: retail keeps this addiu */ __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(d), "r"(s) : "memory"); }
/* VU0 vector compare / quaternion helpers: no C equivalent */
static inline int IsZero(const V_003BA2B0* v)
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
static inline M_003BA2B0* QuatToMtx(M_003BA2B0* a, V_003BA2B0* b)
{
    __asm__ volatile("lqc2 vf1, 0x0(%1); vadd.xyzw vf2, vf1, vf1; vaddw.xyz vf3, vf0, vf0w; vmulx.w vf8, vf0, vf0x; vmulx.w vf9, vf0, vf0x; vmuly.xyzw vf5, vf1, vf2y; vmulz.xyzw vf6, vf1, vf2z; vmulx.xyzw vf4, vf1, vf2x; vmulx.w vf10, vf0, vf0x; vsubay.x ACC, vf3, vf5y; vmsubz.x vf8, vf3, vf6z; vsubw.x vf9, vf5, vf6w; vaddw.x vf10, vf6, vf5w; vaddw.y vf8, vf4, vf6w; vsubax.y ACC, vf3, vf4x; vmsubz.y vf9, vf3, vf6z; vsubw.y vf10, vf6, vf4w; vsubw.z vf8, vf4, vf5w; vaddw.z vf9, vf5, vf4w; vsubax.z ACC, vf3, vf4x; vmsuby.z vf10, vf3, vf5y; sqc2 vf0, 0x30(%0); sqc2 vf8, 0x0(%0); sqc2 vf9, 0x10(%0); sqc2 vf10, 0x20(%0)" : : "r"(a), "r"(b) : "memory");
    return a;
}
static inline V_003BA2B0* MtxToQuatR(const M_003BA2B0* m, V_003BA2B0* out)
{
    int f;
    int t;
    asm {
        .set noreorder
        lqc2 vf1, 0x0(m)
        lqc2 vf2, 0x10(m)
        lqc2 vf3, 0x20(m)
        vmulax.w ACC, vf0, vf1x
        vmadday.w ACC, vf0, vf2y
        vmaddz.w vf4, vf0, vf3z
        lui f, 0x3F00
        qmtc2.ni f, vf5
        vnop
        vnop
        vnop
        vnop
        cfc2.ni f, vi17
        andi f, f, 0x11
        bnel f, zero, L1
        nop
        vaddw.w vf4, vf4, vf0w
        vsuby.z vf6, vf2, vf3y
        vsubz.x vf7, vf3, vf1z
        vsubx.y vf8, vf1, vf2x
        vsqrt Q, vf4w
        vaddz.x vf9, vf0, vf6z
        vaddx.y vf9, vf0, vf7x
        vaddy.z vf9, vf0, vf8y
        vwaitq
        vmulq.w vf9, vf0, Q
        vdiv Q, vf0w, vf9w
        vmulx.xyzw vf9, vf9, vf5x
        vwaitq
        vmulq.xyz vf9, vf9, Q
        j done
        nop
    L1:
        vsubay.x ACC, vf1, vf2y
        vsubaz.y ACC, vf2, vf3z
        vsubax.z ACC, vf3, vf1x
        vmadd.xyz vf10, vf0, vf0
        vnop
        vnop
        vnop
        vnop
        vnop
        cfc2.ni f, vi17
        andi t, f, 0x80
        bnel t, zero, L3
        nop
        andi t, f, 0x20
        bnel t, zero, L4
        nop
    L2:
        vmulaz.w ACC, vf0, vf10z
        vmsubay.w ACC, vf0, vf2y
        vmaddw.w vf4, vf0, vf0w
        vsubx.y vf6, vf1, vf2x
        vaddx.z vf7, vf1, vf3x
        vaddz.y vf8, vf3, vf2z
        vsqrt Q, vf4w
        vmuly.w vf9, vf0, vf6y
        vaddz.x vf9, vf0, vf7z
        vaddy.y vf9, vf0, vf8y
        vwaitq
        vaddq.z vf9, vf0, Q
        vdiv Q, vf0w, vf9z
        vmulx.xyzw vf9, vf9, vf5x
        vwaitq
        vmulq.xyw vf9, vf9, Q
        j done
        nop
    L3:
        andi t, f, 0x40
        bnel t, zero, L2
        nop
        vmulay.w ACC, vf0, vf10y
        vmsubax.w ACC, vf0, vf1x
        vmaddw.w vf4, vf0, vf0w
        vaddz.y vf6, vf3, vf2z
        vsubz.x vf7, vf3, vf1z
        vaddy.x vf8, vf2, vf1y
        vsqrt Q, vf4w
        vaddy.z vf9, vf0, vf6y
        vmulx.w vf9, vf0, vf7x
        vaddx.x vf9, vf0, vf8x
        vwaitq
        vaddq.y vf9, vf0, Q
        vdiv Q, vf0w, vf9y
        vmulx.xyzw vf9, vf9, vf5x
        vwaitq
        vmulq.xzw vf9, vf9, Q
        j done
        nop
        nop
    L4:
        vmulax.w ACC, vf0, vf10x
        vmsubaz.w ACC, vf0, vf3z
        vmaddw.w vf4, vf0, vf0w
        vaddy.x vf6, vf2, vf1y
        vaddx.z vf7, vf1, vf3x
        vsuby.z vf8, vf2, vf3y
        vsqrt Q, vf4w
        vaddx.y vf9, vf0, vf6x
        vaddz.z vf9, vf0, vf7z
        vmulz.w vf9, vf0, vf8z
        vwaitq
        vaddq.x vf9, vf0, Q
        vdiv Q, vf0w, vf9x
        vmulx.xyzw vf9, vf9, vf5x
        vwaitq
        vmulq.yzw vf9, vf9, Q
    done:
        sqc2 vf9, 0x0(out)
        .set reorder
    }

    return out;
}
static inline void NormQg(V_003BA2B0* a) { __asm__ volatile("lqc2 vf1, 0x0(%0); vmul.xyzw vf2, vf1, vf1; vmulax.w ACC, vf0, vf2x; vmadday.w ACC, vf0, vf2y; vmaddaz.w ACC, vf0, vf2z; vmaddw.w vf3, vf0, vf2w; vrsqrt Q, vf0w, vf3w; vwaitq; vmulq.xyzw vf4, vf1, Q; sqc2 vf4, 0x0(%0)" : : "r"(a) : "memory"); }
static inline void Conjg(V_003BA2B0* p) { __asm__ volatile("lqc2 vf1, 0x0(%0); vsub.xyz vf1, vf0, vf1; sqc2 vf1, 0x0(%0)" : : "r"(p) : "memory"); }
extern "C" void cBone_AnimationSetWeightedRotation(BoneBR* b)
{
    if (!IsZero(&b->accumR)) {
        NormQg(&b->accumR);
        {
            M_003BA2B0 m;
            QuatToMtx(&m, &b->accumR);
            b->SetRot(&m);
        }
        VCx(&b->rot, &b->accumR);
    } else if (IsZero(&b->rot)) {
        V_003BA2B0 q;
        MtxToQuatR(&b->mtx, &q);
        V_003BA2B0* p = &q;
        Conjg(p);
        b->rot = *p;
    }
}
static inline void merge_flush_func_003BA2B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003BA2B0 */

/* merge_units: begin func_003BA5F0 */
#pragma push /* merge_units */
#pragma cplusplus on
/* cBone_AnimationSetWeightedOffset: push the accumulated translation, or restore the bind position */
typedef struct Vec3BT { float x, y, z; } Vec3BT;
struct Vec4BT {
    float x, y, z, w;
    Vec4BT() {}
    Vec4BT(float ax, float ay, float az) { x = ax; y = ay; z = az; w = 0; }
} __attribute__((aligned(16)));
typedef struct XfBT { int a, b; Vec3BT pos; } XfBT;
struct BoneBT {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void SetName(void* n);
    virtual void SetPos(Vec4BT* p);
    char pad[0xBC];
    XfBT* xf;
    char padC4[0x180 - 0xC4];
    Vec4BT accumT;
    Vec4BT accumR;
    char pad1A0[0x10];
    Vec4BT pos;
};
static inline void VC(void* d, const void* s) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(d), "r"(s) : "memory"); }
static inline int IsZero_003BA5F0(const Vec4BT* v)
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
extern "C" void cBone_AnimationSetWeightedOffset(BoneBT* b)
{
    if (!IsZero_003BA5F0(&b->accumT)) {
        b->accumT.w = 1.0f;
        b->SetPos(&b->accumT);
        VC(&b->pos, &b->accumT);
    } else if (IsZero_003BA5F0(&b->pos)) {
        XfBT* xf = b->xf;
        Vec4BT* q;
        Vec4BT v(xf->pos.x, xf->pos.y, xf->pos.z);
        Vec4BT* p = &b->pos;
        VC(p, &v);
        q = &b->pos; q->w = 1.0f;
    }
}
static inline void merge_flush_func_003BA5F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003BA5F0 */

/* merge_units: begin func_003BA710 */
#pragma push /* merge_units */
/* Zero the bone's translation and rotation accumulators. */
typedef struct Q_3BA710 { __int128 q; } Q_3BA710;
typedef struct Bone_3BA710 { unsigned char pad[0x180]; Q_3BA710 accumT; Q_3BA710 accumR; } Bone_3BA710;

#pragma peephole off
#pragma opt_propagation off
void cBone_AnimationClearAccumulation(Bone_3BA710* b)
{
    __int128* p;
    p = &b->accumT.q; *p = 0;
    p = &b->accumR.q; *p = 0;
}
#pragma opt_propagation reset
#pragma peephole reset
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003BA710(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003BA710 */

/* merge_units: begin func_003BA730 */
#pragma push /* merge_units */
typedef struct MBA730_ { __int128 q[4]; } MBA730_;
typedef struct SBA730_ { char pad[0xD0]; MBA730_ m; } SBA730_;
#pragma peephole off
void cBone_SetMeshSpaceToBoneSpaceMatrix(SBA730_* dst, MBA730_* src)
{
    MBA730_* d = &dst->m;
    __int128 qa, qb;
    qa = src->q[0]; qb = src->q[1];
    d->q[0] = qa; qa = src->q[2];
    d->q[1] = qb; qb = src->q[3];
    d->q[2] = qa;
    d->q[3] = qb;
}
#pragma peephole reset
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003BA730(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003BA730 */

/* merge_units: begin func_003BA760 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef struct Vec3SA { float x, y, z; } Vec3SA;
struct Vec4SA { float x, y, z, w; Vec4SA() {} Vec4SA(float ax, float ay, float az) { x = ax; y = ay; z = az; w = 0; } };
typedef struct XfSA { int a, b; Vec3SA pos; } XfSA;
struct SkelSA {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void SetName(void* n);
    virtual void SetPos(Vec4SA* p);
    virtual void v0E(); virtual void v0F();
    virtual void Attach(void* parent, int f);
    char pad[0xBC];
    XfSA* xf;
};
extern "C" char cMatrix_sUnitMatrix[];
extern "C" void cBone_SetParent(SkelSA* n, void* parent)
{
    XfSA* xf;
    if (parent) {
        n->Attach(parent, 1);
    }
    xf = n->xf;
    Vec4SA v(xf->pos.x, xf->pos.y, xf->pos.z);
    v.w = 1.0f;
    n->SetPos(&v);
    n->SetName(cMatrix_sUnitMatrix);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003BA760(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003BA760 */

/* merge_units: begin func_003BA7F0 */
#pragma push /* merge_units */
typedef struct SkelInit { char data[0x1D0]; } SkelInit; /* temporary built from the record */
typedef struct BoneRecNode { char pad[0xC0]; void* record; } BoneRecNode;
extern void cBone_ctor_void(SkelInit* init, void* record);
#if 0 /* merge_units */
extern void cBone_opAssign(BoneRecNode* node, SkelInit* init);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct SkelNode; /* merge_units */
#pragma pop /* merge_units */
struct SkelNode* cBone_opAssign(struct SkelNode* d, struct SkelNode* s); /* merge_units */
#define cBone_opAssign(a0, a1) ((void)cBone_opAssign((void *)(a0), (void *)(a1))) /* merge_units */

#if 0 /* merge_units */
extern void cBone_dtor(SkelInit* init, int flags);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Obj3BA9A0; /* merge_units */
#pragma pop /* merge_units */
struct Obj3BA9A0* cBone_dtor(struct Obj3BA9A0* self, short del); /* merge_units */
#define cBone_dtor(a0, a1) ((void)cBone_dtor((void *)(a0), (short)(a1))) /* merge_units */


/* Initializes the node from a record via a temporary init block, then remembers the record. */
void cBone_Init(BoneRecNode* self, void* record)
{
    SkelInit init;
    cBone_ctor_void(&init, record);
    cBone_opAssign(self, &init);
    self->record = record;
    cBone_dtor(&init, -1);
}
#undef cBone_opAssign /* merge_units */
#undef cBone_dtor /* merge_units */
static inline void merge_flush_func_003BA7F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003BA7F0 */

/* merge_units: begin func_003BA840 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vslot_pad.h"
/* lq/sq quad copies written as GCC-style volatile asm; the unused xx reproduces retail's dead addiu */
struct V_003BA840 { float x, y, z, w; V_003BA840& operator=(const V_003BA840& o) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(this), "r"(&o) : "memory"); void* xx = this; return *this; } } __attribute__((aligned(16)));
struct M_003BA840 { __int128 q[4];
    M_003BA840& operator=(const M_003BA840& o) { __int128 qa, qb; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(this), "r"(&o) : "memory"); void* xx = this; return *this; }
};
struct MN { __int128 q[4];
    MN& operator=(const MN& o) { __int128 qa, qb; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(this), "r"(&o) : "memory"); return *this; }
};
struct SkelNode {
    VPAD8(a) virtual int Get(); VPAD2(b) virtual void Set(int);
    char pad04[0xBC];
    int fC0;
    MN mD0;
    M_003BA840 m110;
    struct S150 { unsigned char b150, b151; float f154; V_003BA840 v160; float f170; } s150;
    V_003BA840 v180, v190, v1A0, v1B0, v1C0;
};
extern "C" SkelNode* cBone_opAssign(SkelNode* d, SkelNode* s);
SkelNode* cBone_opAssign(SkelNode* d, SkelNode* s)
{
    d->fC0 = s->fC0;
    d->mD0 = s->mD0;
    d->m110 = s->m110;
    d->s150 = s->s150;
    d->v180 = s->v180;
    d->v190 = s->v190;
    d->v1A0 = s->v1A0;
    d->v1B0 = s->v1B0;
    d->v1C0 = s->v1C0;
    d->Set(s->Get());
    return d;
}
static inline void merge_flush_func_003BA840(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003BA840 */

/* merge_units: begin func_003BA9A0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct Obj3BA9A0 { VPAD16(a) VPAD1(b) virtual void Clear(int f); virtual void s18(); virtual void Remove(void* e, int f);
    char pad[0xA0]; char mA4[0xC]; };
extern "C" {
extern char cXformNode_vtable[];
#if 0 /* merge_units */
int cArray_cXformNodePtr_Empty(void* l);
#endif /* merge_units */
int cArray_cXformNodePtr_Empty(int* self); /* merge_units */
#define cArray_cXformNodePtr_Empty(a0) (cArray_cXformNodePtr_Empty((int *)(a0))) /* merge_units */


#if 0 /* merge_units */
void** cArray_cXformNodePtr_Back(void* l);
#endif /* merge_units */
int* cArray_cXformNodePtr_Back(PtrVec* v); /* merge_units */
#define cArray_cXformNodePtr_Back(a0) ((void * *)cArray_cXformNodePtr_Back((PtrVec *)(a0))) /* merge_units */


void cArray_cXformNodePtr_dtor(void* p, int f);
void cXform_dtor(void* p, int f);
void operator_delete(void* p);
}
static inline bool Empty3BA9A0(void* l) { return cArray_cXformNodePtr_Empty(l); }
static inline void Base3BA9A0(Obj3BA9A0* self)
{
    if (self) {
        *(void**)self = cXformNode_vtable;
        self->Clear(1);
        while (!Empty3BA9A0(self->mA4)) self->Remove(*cArray_cXformNodePtr_Back(self->mA4), 1);
        cArray_cXformNodePtr_dtor(self->mA4, -1);
        cXform_dtor(self, 0);
    }
}
extern "C" Obj3BA9A0* cBone_dtor(Obj3BA9A0* self, short del)
{
    if (self) {
        Base3BA9A0(self);
        if (del > 0) operator_delete(self);
    }
    return self;
}
#undef cArray_cXformNodePtr_Empty /* merge_units */
#undef cArray_cXformNodePtr_Back /* merge_units */
static inline void merge_flush_func_003BA9A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003BA9A0 */

/* merge_units: begin func_003BAA80 */
#pragma push /* merge_units */
/* Returns whether the word at +4 is zero. */
int cArray_cXformNodePtr_Empty(int* self)
{
    return self[1] == 0;
}
static inline void merge_flush_func_003BAA80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003BAA80 */

/* merge_units: begin func_003BAA90 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose03_types.h"

/* back(): address of the last element. */
int* cArray_cXformNodePtr_Back(PtrVec* v) {
    return v->data + v->count - 1;
}
static inline void merge_flush_func_003BAA90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003BAA90 */

/* merge_units: begin func_003BAAB0 */
#pragma push /* merge_units */
#pragma cplusplus on

extern "C" void cXformNode_ctor_void(SkelNode* x);
extern "C" SkelNode* cBone_ctor_cBoneR(SkelNode* d, SkelNode* s);
SkelNode* cBone_ctor_cBoneR(SkelNode* d, SkelNode* s)
{
    cXformNode_ctor_void(d);
    d->fC0 = s->fC0;
    d->mD0 = s->mD0;
    d->m110 = s->m110;
    d->s150 = s->s150;
    d->v180 = s->v180;
    d->v190 = s->v190;
    d->v1A0 = s->v1A0;
    d->v1B0 = s->v1B0;
    d->v1C0 = s->v1C0;
    d->Set(s->Get());
    return d;
}
static inline void merge_flush_func_003BAAB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003BAAB0 */
