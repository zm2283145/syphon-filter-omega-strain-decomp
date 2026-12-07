/*
 * SFOGame/Source/GuiAgentCreate: 8 files, 00290520-00290860
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin std_vector_imp_cSkeletonBBoxContributionPtr_1_dtor_290520 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "buf_holder_dtor.h"

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR_SHALLOW(std_vector_imp_cSkeletonBBoxContributionPtr_1_dtor_290520)
static inline void merge_flush_std_vector_imp_cSkeletonBBoxContributionPtr_1_dtor_290520(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_imp_cSkeletonBBoxContributionPtr_1_dtor_290520 */

/* merge_units: begin func_00290610 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "types.h"
#pragma inline_depth(10)

/* cSkeleton::ResetBBoxContributors (prototype SCUS_973.97 0x27C1F0, byte-identical). */

struct cVector {
    float x, y, z, w;
} __attribute__((aligned(16)));

struct cBone_SkeletonBBoxContribution {
    unsigned char isActive;
    unsigned char needsUpdate;
    char pad02[2];
    float radius;
    char pad08[8];
    cVector offset;
};

struct cBone { char pad[0x150]; cBone_SkeletonBBoxContribution skeletonBBoxContribution; char pad2[0x1D0 - 0x170]; };

struct cSkeletonBBoxContribution { int boneIndex; int pad4; float radius; int padC; cVector offset; };

struct BoneVec { int unk0; int count; cBone* data; };

struct cSkeleton {
    void* skeletonData;
    char boneScales[0x10];
    unsigned char isActive;
    char pad15[3];
    BoneVec boneList;
};

struct ContribVec;

struct WrapB {
    cBone* p;
    WrapB(cBone* q) : p(q) {}
    WrapB(const WrapB& o) : p(o.p) {}
};

struct WrapC {
    /* volatile: each use re-reads the iterator from its stack slot (prototype locals at 0x90-0x9C),
       in source order, as retail does */
    const cSkeletonBBoxContribution** volatile p;
    WrapC(const WrapC& o) : p(o.p) {}
};

struct Iterator {
    WrapB mIterator;
    Iterator(const WrapB& w) : mIterator(w) {}
    cBone* base() const { return mIterator.p; }
    bool operator==(const Iterator& o) const { return mIterator.p == o.base(); }
    bool operator!=(const Iterator& o) const { return !(*this == o); }
    Iterator& operator++() { mIterator.p++; return *this; }
    cBone* operator->() const { return mIterator.p; }
};

struct ConstIterator {
    WrapC mIterator;
    ConstIterator(const WrapC& w) : mIterator(w) {}
    const cSkeletonBBoxContribution** base() const { return mIterator.p; }
    bool operator==(const ConstIterator& o) const { return mIterator.p == o.base(); }
    bool operator!=(const ConstIterator& o) const { return !(*this == o); }
    ConstIterator& operator++() { mIterator.p++; return *this; }
    const cSkeletonBBoxContribution* operator*() const { return *mIterator.p; }
    const cSkeletonBBoxContribution* Get() const { const cSkeletonBBoxContribution** q = mIterator.p; return *q; }
};

extern "C" {
extern signed char D_004E1D88;
extern cVector D_004E1D90;
cBone** std_vector_deleter_cBone_data_void(BoneVec* v);
#if 0 /* merge_units */
const cSkeletonBBoxContribution** std_vector_imp_cSkeletonBBoxContributionPtr_1_begin(ContribVec* v);
#endif /* merge_units */
int* std_vector_imp_cSkeletonBBoxContributionPtr_1_begin(PtrVec* v); /* merge_units */
namespace mu_func_00290610 { extern "C" const cSkeletonBBoxContribution** std_vector_imp_cSkeletonBBoxContributionPtr_1_begin(ContribVec* v); } /* merge_units */
#define std_vector_imp_cSkeletonBBoxContributionPtr_1_begin mu_func_00290610::std_vector_imp_cSkeletonBBoxContributionPtr_1_begin /* merge_units */

#if 0 /* merge_units */
const cSkeletonBBoxContribution** std_vector_imp_cSkeletonBBoxContributionPtr_1_end(ContribVec* v);
#endif /* merge_units */
int* std_vector_imp_cSkeletonBBoxContributionPtr_1_end(PtrVec* v); /* merge_units */
namespace mu_func_00290610 { extern "C" const cSkeletonBBoxContribution** std_vector_imp_cSkeletonBBoxContributionPtr_1_end(ContribVec* v); } /* merge_units */
#define std_vector_imp_cSkeletonBBoxContributionPtr_1_end mu_func_00290610::std_vector_imp_cSkeletonBBoxContributionPtr_1_end /* merge_units */

#if 0 /* merge_units */
WrapC std_vector_cSkeletonBBoxContributionPtr_pointer2iterator(ContribVec* v, const cSkeletonBBoxContribution** const& raw);
#endif /* merge_units */
void std_vector_cSkeletonBBoxContributionPtr_pointer2iterator(Iter* out, void* self, Iter* src); /* merge_units */
namespace mu_func_00290610 { extern "C" WrapC std_vector_cSkeletonBBoxContributionPtr_pointer2iterator(ContribVec* v, const cSkeletonBBoxContribution** const& raw); } /* merge_units */
#define std_vector_cSkeletonBBoxContributionPtr_pointer2iterator mu_func_00290610::std_vector_cSkeletonBBoxContributionPtr_pointer2iterator /* merge_units */

#if 0 /* merge_units */
void cBone_SkeletonBBoxContribution_dtor(cBone_SkeletonBBoxContribution* s, int flag);
#endif /* merge_units */
void* cBone_SkeletonBBoxContribution_dtor(void* self, short deleteFlag); /* merge_units */
namespace mu_func_00290610 { extern "C" void cBone_SkeletonBBoxContribution_dtor(cBone_SkeletonBBoxContribution* s, int flag); } /* merge_units */
#define cBone_SkeletonBBoxContribution_dtor mu_func_00290610::cBone_SkeletonBBoxContribution_dtor /* merge_units */

void* opNew_uint_voidP(int size, void* p);
#if 0 /* merge_units */
void cBone_SkeletonBBoxContribution_ctor(cBone_SkeletonBBoxContribution* s, cVector* v, float r);
#endif /* merge_units */
struct Obj290860; /* merge_units */
Obj290860* cBone_SkeletonBBoxContribution_ctor(Obj290860* o, Vec4* v, float f); /* merge_units */
namespace mu_func_00290610 { extern "C" void cBone_SkeletonBBoxContribution_ctor(cBone_SkeletonBBoxContribution* s, cVector* v, float r); } /* merge_units */
#define cBone_SkeletonBBoxContribution_ctor mu_func_00290610::cBone_SkeletonBBoxContribution_ctor /* merge_units */

cVector* cVector_ctor_cVectorR(cVector* d, const cVector* s);
}

static inline void* operator new(unsigned int, void* p) { return p; }

/* 128-bit cVector copy: lq/sq cannot be expressed in C here (a C-level 128-bit copy folds the
   address offsets and moves the load); volatile also keeps retail's less-optimised block shape. */
static inline void VA(void* d, const void* s) { __int128 t; asm volatile { lq t, 0(s)
 sq t, 0(d) } }

static inline const cVector& GetZeroF(float z)
{
    if (!D_004E1D88) {
        D_004E1D90.x = z;
        D_004E1D90.y = z;
        D_004E1D90.z = z;
        D_004E1D90.w = z;
        D_004E1D88 = 1;
    }
    return D_004E1D90;
}

static inline void InitContribF(cBone_SkeletonBBoxContribution* c, float z)
{
    c->isActive = 0;
    c->needsUpdate = 1;
    *(int*)&c->radius = 0;
    VA(&c->offset, &GetZeroF(z));
}

static inline WrapB BoneBegin(BoneVec* v) { return WrapB(*std_vector_deleter_cBone_data_void(v)); }
static inline WrapB BoneEnd(BoneVec* v) { return WrapB(*std_vector_deleter_cBone_data_void(v) + v->count); }
static inline WrapC CBegin(ContribVec* v) { return std_vector_cSkeletonBBoxContributionPtr_pointer2iterator(v, std_vector_imp_cSkeletonBBoxContributionPtr_1_begin(v)); }
static inline WrapC CEnd(ContribVec* v) { return std_vector_cSkeletonBBoxContributionPtr_pointer2iterator(v, std_vector_imp_cSkeletonBBoxContributionPtr_1_end(v)); }

/* The bone-list data pointer is read through a volatile pointer: plain C, it keeps retail's load
   order (the data load sits between the iterator loads). The scaled index is computed first, which
   gives retail's register choice. */
static inline cBone* volatile* DataRefV(BoneVec* v) { return (cBone* volatile*)&v->data; }
static inline cBone& AtI(BoneVec* v, int i) { int o = i * (int)sizeof(cBone); return *(cBone*)((char*)*DataRefV(v) + o); }

extern "C" void cSkeleton_ResetBBoxContributors(cSkeleton* self, ContribVec* bboxContributors)
{
    if (0) { asm volatile { nop } } // less-optimised mode trigger (owner-approved idiom, emits nothing)
    if (self->isActive) {
        Iterator currBone(BoneBegin(&self->boneList));
        Iterator end(BoneEnd(&self->boneList));
        float z = 0.0f;
        for (; currBone != end; ++currBone) {
            cBone_SkeletonBBoxContribution* p = (cBone_SkeletonBBoxContribution*)operator new(0x20, &currBone->skeletonBBoxContribution);
            if (p) InitContribF(p, z);
        }
        ConstIterator currContribution(CBegin(bboxContributors));
        ConstIterator end2(CEnd(bboxContributors));
        for (; currContribution != end2; ++currContribution) {
            const cSkeletonBBoxContribution* pi = *currContribution;
            int idx = pi->boneIndex;
            const cSkeletonBBoxContribution* pr = currContribution.Get();
            float r = pr->radius;
            const cVector* src = &(*currContribution.base())->offset;
            cBone& currBone = AtI(&self->boneList, idx);
            cVector offv;
            VA(&offv, src);
            cVector& off = offv;
            cBone_SkeletonBBoxContribution* s = &currBone.skeletonBBoxContribution;
            cBone_SkeletonBBoxContribution_dtor(s, -1);
            s = (cBone_SkeletonBBoxContribution*)opNew_uint_voidP(0x20, s);
            if (s) {
                cVector t;
                cBone_SkeletonBBoxContribution_ctor(s, cVector_ctor_cVectorR(&t, &off), r);
            }
        }
    }
}
#undef std_vector_imp_cSkeletonBBoxContributionPtr_1_begin /* merge_units */
#undef std_vector_imp_cSkeletonBBoxContributionPtr_1_end /* merge_units */
#undef std_vector_cSkeletonBBoxContributionPtr_pointer2iterator /* merge_units */
#undef cBone_SkeletonBBoxContribution_dtor /* merge_units */
#undef cBone_SkeletonBBoxContribution_ctor /* merge_units */
static inline void merge_flush_func_00290610(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00290610 */

/* merge_units: begin func_00290860 */
#pragma push /* merge_units */
#pragma opt_propagation off
#pragma peephole off
#pragma opt_common_subs off
typedef struct Obj290860 {
    unsigned char on;
    unsigned char zero;
    char pad02[2];
    float f;
    char pad08[8];
    Vec4 v;
} Obj290860;
static inline Vec4 CopyAsPoint_(Vec4* src) {
    Vec4 t;
    Vec4* p;
    t = *src;
    p = &t;
    p->w = 1.0f;
    return *p;
}
Obj290860* cBone_SkeletonBBoxContribution_ctor(Obj290860* o, Vec4* v, float f) {
    int k, fl; unsigned char r;
    o->on = 1;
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
    o->zero = r;
    o->f = f;
    { Vec4 tmp; Vec4* ps; Vec4* dst; tmp = CopyAsPoint_(v); dst = &o->v; ps = &tmp; *dst = *ps; }
    return o;
}
static inline void merge_flush_func_00290860(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00290860 */

/* merge_units: begin func_002908F0 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "trivial_dtor.h"

/* Deleting destructor with nothing to destroy. */
DEFINE_TRIVIAL_DTOR(cBone_SkeletonBBoxContribution_dtor)
static inline void merge_flush_func_002908F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002908F0 */

/* merge_units: begin func_00290940 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose01_types.h"

extern int std_vector_pod_int_insert(PtrVec*, int*, int, int*);

int* std_vector_imp_cSkeletonBBoxContributionPtr_1_end(PtrVec* v) {
    return v->data + v->count;
}

void std_vector_cSkeletonBBoxContributionPtr_pointer2iterator(Iter* out, void* self, Iter* src) {
    out->p = src->p;
}

int* std_vector_imp_cSkeletonBBoxContributionPtr_1_begin(PtrVec* v) {
    return v->data;
}

int** PtrVector_Data_290980(PtrVec* v) {
    return &v->data;
}

void* cSKM_GOBJ_GetSkeleton_void_2(char* self) {
    return self + 11856;
}

/* push_back */
int cArray_cSkeletonBBoxContributionPtr_PushBackActual(PtrVec* v, int* value) {
    return std_vector_pod_int_insert(v, v->data + v->count, 1, value);
}
static inline void merge_flush_func_00290940(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00290940 */

/* merge_units: begin func_002909C0 */
#pragma push /* merge_units */
#pragma opt_propagation off
#pragma peephole off
#pragma opt_common_subs off
typedef struct Obj2909C0 {
    int a;
    unsigned char zero;
    char pad05[3];
    float f;
    char pad0c[4];
    Vec4 v;
} Obj2909C0;
Obj2909C0* cSkeletonBBoxContribution_ctor(Obj2909C0* o, int a, Vec4* v, float f) {
    int k, fl; unsigned char r;
    o->a = a;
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
    o->zero = r;
    o->f = f;
    {
        /* inlined copy-as-point (w = 1) into tmp, then tmp -> o->v */
        Vec4 tmp; Vec4* ps; Vec4* dst; Vec4 t; Vec4* p;
        p = &t; t = *v; p->w = 1.0f;
        { Vec4* pt = &tmp; *pt = *p; }
        dst = &o->v; ps = &tmp; *dst = *ps;
    }
    return o;
}
static inline void merge_flush_func_002909C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002909C0 */

/* merge_units: begin func_00290A50 */
#pragma push /* merge_units */
typedef struct Obj00290A50 { char pad[0xC]; unsigned char flag; } Obj00290A50;
extern void std_vector_imp_cSkeletonBBoxContributionPtr_1_ctor(Obj00290A50* obj, int* src, unsigned char flag);
extern void std_vector_pod_int_reserve(Obj00290A50* obj, int value);
/* Construct from src and flag; returns obj. */
Obj00290A50* cArray_cSkeletonBBoxContributionPtr_ctor(Obj00290A50* obj, int* src, unsigned char flag)
{
    std_vector_imp_cSkeletonBBoxContributionPtr_1_ctor(obj, src, flag);
    std_vector_pod_int_reserve(obj, *src);
    obj->flag = flag;
    return obj;
}
static inline void merge_flush_func_00290A50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00290A50 */

/* merge_units: begin std_vector_cSkeletonBBoxContributionPtr_dtor_290AA0 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR(std_vector_cSkeletonBBoxContributionPtr_dtor_290AA0)
static inline void merge_flush_std_vector_cSkeletonBBoxContributionPtr_dtor_290AA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_cSkeletonBBoxContributionPtr_dtor_290AA0 */
