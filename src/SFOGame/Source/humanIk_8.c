/*
 * SFOGame/Source/humanIk: 13 files, 001D8A60-001DB8A0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_001D8A60 */
#pragma push /* merge_units */
#include "types.h"
typedef struct T1D8 { int a[8]; } T1D8;
extern void cQuatVec_GetUnit(T1D8* t);
#if 0 /* merge_units */
extern void cIkTarget_ctor(void* d, T1D8* s, int f);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct QPair8AE0; /* merge_units */
#pragma pop /* merge_units */
struct QPair8AE0* cIkTarget_ctor(struct QPair8AE0* dst, struct QPair8AE0* src, char c); /* merge_units */


typedef struct O1D8 { int unk0; char pad[0xC]; char e[6][0x60]; } O1D8;
#pragma opt_loop_invariants off
O1D8* cArray_FixedCapacity_cIkTarget_LeftRight_6_ctor(O1D8* p)
{ extern void cIkTarget_ctor(void* d, T1D8* s, int f); /* merge_units */
    char* q;
    p->unk0 = 0;
    q = p->e[0];
    do {
        T1D8 a;
        T1D8 b;
        cQuatVec_GetUnit(&a);
        cIkTarget_ctor(q, &a, -1);
        cQuatVec_GetUnit(&b);
        cIkTarget_ctor(q + 0x30, &b, -1);
        q += 0x60;
    } while (q != (char*)p + 0x250);
    return p;
}
static inline void merge_flush_func_001D8A60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001D8A60 */

/* merge_units: begin func_001D8AE0 */
#pragma push /* merge_units */
typedef struct QPair8AE0 { Q a; Q b; char c; } QPair8AE0;
#pragma peephole off
QPair8AE0* cIkTarget_ctor(QPair8AE0* dst, QPair8AE0* src, char c)
{
    dst->a = src->a;
    dst->b = src->b;
    dst->c = c;
    return dst;
}
#pragma peephole reset
static inline void merge_flush_func_001D8AE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001D8AE0 */

/* merge_units: begin func_001D8B10 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)

extern "C" {
float COS(float);
float SIN(float);
}

class cVector {
public:
    float x, y, z, w;
    cVector() {}
    cVector(float ax, float ay, float az, float aw) { x = ax; y = ay; z = az; w = aw; }
    cVector(const cVector& o) { cVector* d = this; const cVector* s = &o; __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(d), "r"(s) : "memory"); }
    cVector& operator=(const cVector& o) { cVector* d = this; const cVector* s = &o; __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(d), "r"(s) : "memory"); return *this; }
} __attribute__((aligned(16)));

class cEulerAngle_T {
public:
    float x, y, z;
    unsigned pad;
    cEulerAngle_T(float ax, float ay, float az) { x = ax; y = ay; z = az; }
} __attribute__((aligned(16)));

class cQuaternion {
public:
    float x, y, z, w;
    cQuaternion() {}
    cQuaternion(const cQuaternion& o) { cQuaternion* d = this; const cQuaternion* s = &o; __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(d), "r"(s) : "memory"); }
    cQuaternion& operator=(const cQuaternion& o) { cQuaternion* d = this; const cQuaternion* s = &o; __int128 t; __asm__ volatile("lq %0, 0x0(%0); sq %0, 0x0(%1)" : "=r"(t) : "r"(d), "0"(s) : "memory"); return *this; }
    cQuaternion(const cEulerAngle_T& e)
    {
        float hx = 0.5f * e.x;
        float hy = 0.5f * e.y;
        float hz = 0.5f * e.z;
        float cx = COS(hx);
        float cy = COS(hy);
        float cz = COS(hz);
        float sx = SIN(hx);
        float sy = SIN(hy);
        float sz = SIN(hz);
        float cycz = cy * cz;
        float sysz = sy * sz;
        float sycz = sy * cz;
        float cysz = cy * sz;
        w = cx * cycz - sx * sysz;
        x = sx * cycz - cx * sysz;
        y = cx * sycz + sx * cysz;
        z = cx * cysz + sx * sycz;
    }
} __attribute__((aligned(16)));

class cQuatVec {
public:
    cQuaternion rot;
    cVector trans;
    cQuatVec(const cQuaternion& r, const cVector& t) : rot(r), trans(t) {}
};

class cIkTarget {
public:
    cQuatVec mTransform;
    signed char mParentBoneId;
    cIkTarget(const cQuatVec& t, signed char bone) : mTransform(t), mParentBoneId(bone) {}
};

class cIkTarget_LeftRight {
public:
    cIkTarget mLeft;
    cIkTarget mRight;
};

class cWeaponSlotPair {
public:
    signed char a, b;
    cWeaponSlotPair(signed char x, signed char y) { a = x; b = y; }
};

class cWeaponSlotTransitionTable;
struct cIter { int n; };

extern "C" {
#if 0 /* merge_units */
void cAssocArray_cWeaponSlotPair_cIkTarget_LeftRight_Find(cIter* out, cWeaponSlotTransitionTable* m, const cWeaponSlotPair* k);
#endif /* merge_units */
struct IkIter; /* merge_units */
void cAssocArray_cWeaponSlotPair_cIkTarget_LeftRight_Find(IkIter* out, int a1, int a2); /* merge_units */
namespace mu_func_001D8B10 { extern "C" void cAssocArray_cWeaponSlotPair_cIkTarget_LeftRight_Find(cIter* out, cWeaponSlotTransitionTable* m, const cWeaponSlotPair* k); } /* merge_units */
#define cAssocArray_cWeaponSlotPair_cIkTarget_LeftRight_Find mu_func_001D8B10::cAssocArray_cWeaponSlotPair_cIkTarget_LeftRight_Find /* merge_units */

#if 0 /* merge_units */
void cAssocArray_cWeaponSlotPair_cIkTarget_LeftRight_End(cIter* out, cWeaponSlotTransitionTable* m);
#endif /* merge_units */
void cAssocArray_cWeaponSlotPair_cIkTarget_LeftRight_End(Iter* out, Tree* t); /* merge_units */
namespace mu_func_001D8B10 { extern "C" void cAssocArray_cWeaponSlotPair_cIkTarget_LeftRight_End(cIter* out, cWeaponSlotTransitionTable* m); } /* merge_units */
#define cAssocArray_cWeaponSlotPair_cIkTarget_LeftRight_End mu_func_001D8B10::cAssocArray_cWeaponSlotPair_cIkTarget_LeftRight_End /* merge_units */

#if 0 /* merge_units */
int cAssocArray_cWeaponSlotPair_cIkTarget_LeftRight_Iterator_opEq(const cIter* a, const cIter* b);
#endif /* merge_units */
struct IkIter; /* merge_units */
int cAssocArray_cWeaponSlotPair_cIkTarget_LeftRight_Iterator_opEq(IkIter* a, IkIter* b); /* merge_units */
namespace mu_func_001D8B10 { extern "C" int cAssocArray_cWeaponSlotPair_cIkTarget_LeftRight_Iterator_opEq(const cIter* a, const cIter* b); } /* merge_units */
#define cAssocArray_cWeaponSlotPair_cIkTarget_LeftRight_Iterator_opEq mu_func_001D8B10::cAssocArray_cWeaponSlotPair_cIkTarget_LeftRight_Iterator_opEq /* merge_units */

#if 0 /* merge_units */
void cAssocArray_cWeaponSlotPair_cIkTarget_LeftRight_Add(cWeaponSlotTransitionTable* m, const cWeaponSlotPair* k, const cIkTarget_LeftRight* v);
#endif /* merge_units */
struct IkBytePair; /* merge_units */
struct SegPair; /* merge_units */
unsigned char cAssocArray_cWeaponSlotPair_cIkTarget_LeftRight_Add(void* m, IkBytePair* k, SegPair* v); /* merge_units */
namespace mu_func_001D8B10 { extern "C" void cAssocArray_cWeaponSlotPair_cIkTarget_LeftRight_Add(cWeaponSlotTransitionTable* m, const cWeaponSlotPair* k, const cIkTarget_LeftRight* v); } /* merge_units */
#define cAssocArray_cWeaponSlotPair_cIkTarget_LeftRight_Add mu_func_001D8B10::cAssocArray_cWeaponSlotPair_cIkTarget_LeftRight_Add /* merge_units */


extern cWeaponSlotTransitionTable* D_004F2D88;
}

class cWeaponSlotTransitionTable;

#define H 1.5707964f
#define H3 4.712389f
#define T cIkTarget(cQuatVec(cQuaternion(cEulerAngle_T(0.0f, -H, H3)), cVector(0.0f, 2.0f, 1.5f, 1.0f)), 5)
struct cIkTarget_LeftRight_Mem;
#if 0 /* merge_units */
extern "C" cIkTarget_LeftRight* cDrawAndHolsterWeapon_ActionManager_cIkTarget_LeftRight_ctor_cIkTargetR_cIkTargetR(cIkTarget_LeftRight_Mem* self, const cIkTarget& l, const cIkTarget& r);
#endif /* merge_units */
struct SegPair_001DBAD0; /* merge_units */
struct Seg_001DBAD0; /* merge_units */
extern "C" SegPair_001DBAD0* cDrawAndHolsterWeapon_ActionManager_cIkTarget_LeftRight_ctor_cIkTargetR_cIkTargetR(SegPair_001DBAD0* d, const Seg_001DBAD0* a, const Seg_001DBAD0* b); /* merge_units */
namespace mu_func_001D8B10 { extern "C" cIkTarget_LeftRight* cDrawAndHolsterWeapon_ActionManager_cIkTarget_LeftRight_ctor_cIkTargetR_cIkTargetR(cIkTarget_LeftRight_Mem* self, const cIkTarget& l, const cIkTarget& r); } /* merge_units */
#define cDrawAndHolsterWeapon_ActionManager_cIkTarget_LeftRight_ctor_cIkTargetR_cIkTargetR mu_func_001D8B10::cDrawAndHolsterWeapon_ActionManager_cIkTarget_LeftRight_ctor_cIkTargetR_cIkTargetR /* merge_units */

struct cIkTarget_LeftRight_Mem {
    char b[0x60];
    cIkTarget_LeftRight_Mem() {}
    cIkTarget_LeftRight_Mem* Self() { return this; }
    cIkTarget_LeftRight_Mem(int) { cDrawAndHolsterWeapon_ActionManager_cIkTarget_LeftRight_ctor_cIkTargetR_cIkTargetR(this, T, T); }
} __attribute__((aligned(16)));
#define P (*cDrawAndHolsterWeapon_ActionManager_cIkTarget_LeftRight_ctor_cIkTargetR_cIkTargetR(cIkTarget_LeftRight_Mem().Self(), T, T))
#define K cWeaponSlotPair

#if 0 /* merge_units */
extern "C" cWeaponSlotTransitionTable* cDrawAndHolsterWeapon_ActionManager_cWeaponSlotTransitionTable_Add_WithRedundancyCheck(cWeaponSlotTransitionTable* t, const cWeaponSlotPair& k, const cIkTarget_LeftRight& v);
#endif /* merge_units */
extern "C" void* cDrawAndHolsterWeapon_ActionManager_cWeaponSlotTransitionTable_Add_WithRedundancyCheck(void* map, short* key, void* val); /* merge_units */
namespace mu_func_001D8B10 { extern "C" cWeaponSlotTransitionTable* cDrawAndHolsterWeapon_ActionManager_cWeaponSlotTransitionTable_Add_WithRedundancyCheck(cWeaponSlotTransitionTable* t, const cWeaponSlotPair& k, const cIkTarget_LeftRight& v); } /* merge_units */
#define cDrawAndHolsterWeapon_ActionManager_cWeaponSlotTransitionTable_Add_WithRedundancyCheck mu_func_001D8B10::cDrawAndHolsterWeapon_ActionManager_cWeaponSlotTransitionTable_Add_WithRedundancyCheck /* merge_units */

static inline cWeaponSlotTransitionTable* Fin(cWeaponSlotTransitionTable* t, const cWeaponSlotPair& k, const cIkTarget_LeftRight_Mem& v)
{
    cIter i1;
    cIter i2;
    cAssocArray_cWeaponSlotPair_cIkTarget_LeftRight_Find(&i1, t, &k);
    cAssocArray_cWeaponSlotPair_cIkTarget_LeftRight_End(&i2, t);
    if (cAssocArray_cWeaponSlotPair_cIkTarget_LeftRight_Iterator_opEq(&i1, &i2)) {
        cAssocArray_cWeaponSlotPair_cIkTarget_LeftRight_Add(t, &k, (const cIkTarget_LeftRight*)&v);
    }
    return t;
}
#define AW cDrawAndHolsterWeapon_ActionManager_cWeaponSlotTransitionTable_Add_WithRedundancyCheck

extern "C" void cDrawAndHolsterWeapon_ActionManager_InitWeaponSlotTransitionTable(void)
{
    (void)Fin(AW(AW(AW(AW(AW(AW(AW(AW(AW(AW(AW(AW(AW(AW(D_004F2D88,
        K(0, 6), P), K(2, 6), P), K(3, 6), P), K(4, 6), P), K(5, 6), P), K(0, 2), P), K(0, 3), P), K(0, 4), P),
        K(0, 5), P), K(2, 3), P), K(2, 4), P), K(2, 5), P), K(3, 4), P), K(3, 5), P), K(4, 5), cIkTarget_LeftRight_Mem(0));
}
#undef cAssocArray_cWeaponSlotPair_cIkTarget_LeftRight_Find /* merge_units */
#undef cAssocArray_cWeaponSlotPair_cIkTarget_LeftRight_End /* merge_units */
#undef cAssocArray_cWeaponSlotPair_cIkTarget_LeftRight_Iterator_opEq /* merge_units */
#undef cAssocArray_cWeaponSlotPair_cIkTarget_LeftRight_Add /* merge_units */
#undef cDrawAndHolsterWeapon_ActionManager_cIkTarget_LeftRight_ctor_cIkTargetR_cIkTargetR /* merge_units */
#undef cDrawAndHolsterWeapon_ActionManager_cWeaponSlotTransitionTable_Add_WithRedundancyCheck /* merge_units */
static inline void merge_flush_func_001D8B10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001D8B10 */

/* merge_units: begin func_001DB7A0 */
#pragma push /* merge_units */
typedef struct Seg_B850 { __int128 a; __int128 b; signed char f; } Seg_B850;
typedef struct T_B850 { Seg_B850 s0; Seg_B850 s1; } T_B850;
#if 0 /* merge_units */
T_B850* cDrawAndHolsterWeapon_ActionManager_cIkTarget_LeftRight_ctor_cIkTargetLeftRightR(T_B850* d, T_B850* s); /* gsynth: defined below */
#endif /* merge_units */
T_B850 * cDrawAndHolsterWeapon_ActionManager_cIkTarget_LeftRight_ctor_cIkTargetLeftRightR(); /* merge_units */


/* cAssocArray_cWeaponSlotPair_cIkTarget_LeftRight_Add (humanIk, mw38): map<IkBytePair,SegPair>::insert(make_pair(*k,*v)).second.
   Inlined SegPair copy via volatile lq/sq asm + a dead address local. */
typedef struct Seg { __int128 a; __int128 b; signed char f; } Seg;
typedef struct SegPair { Seg s0; Seg s1; } SegPair;
typedef struct IkBytePair_001DB7A0 { signed char a; signed char b; } IkBytePair_001DB7A0;
typedef struct IkPose { IkBytePair_001DB7A0 bp; SegPair sp; } IkPose;
typedef struct InsRes { void* node; unsigned char inserted; } InsRes;
#if 0 /* merge_units */
void std_make_pair_cWeaponSlotPair_cIkTargetLeftRight(IkPose* d, IkBytePair_001DB7A0 bp, SegPair* s);
#endif /* merge_units */
void std_make_pair_cWeaponSlotPair_cIkTargetLeftRight(); /* merge_units */

#if 0 /* merge_units */
void cDrawAndHolsterWeapon_ActionManager_cWeaponSlotPair_ctor(IkBytePair_001DB7A0* d, IkBytePair_001DB7A0* s);
#endif /* merge_units */
struct IkBytePair; struct IkBytePair * cDrawAndHolsterWeapon_ActionManager_cWeaponSlotPair_ctor(); /* merge_units */

#if 0 /* merge_units */
void cDrawAndHolsterWeapon_ActionManager_cIkTarget_LeftRight_ctor_cIkTargetLeftRightR(SegPair* d, SegPair* s);
#endif /* merge_units */
T_B850 * cDrawAndHolsterWeapon_ActionManager_cIkTarget_LeftRight_ctor_cIkTargetLeftRightR(); /* merge_units */



#if 0 /* merge_units */
void std_tree_pair_cWeaponSlotPair_value_compare_insert_one(InsRes* out, void* t, IkPose* k);
#endif /* merge_units */
void std_tree_pair_cWeaponSlotPair_value_compare_insert_one(int, int, int); /* merge_units */

static inline void GQ(void* d, const void* s) { __int128 q; __asm__ volatile("lq %0, 0(%2); sq %0, 0(%1)" : "=&r"(q) : "r"(d), "r"(s) : "memory"); }
static inline __int128 GL(const void* s) { __int128 q; __asm__ volatile("lq %0, 0(%1)" : "=r"(q) : "r"(s) : "memory"); return q; }
static inline void GS(void* d, __int128 q) { __asm__ volatile("sq %0, 0(%1)" : : "r"(q), "r"(d) : "memory"); }
#pragma peephole off
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_001DB7A0 { extern "C" /* merge_units */
unsigned char cAssocArray_cWeaponSlotPair_cIkTarget_LeftRight_Add(void* m, IkBytePair_001DB7A0* k, SegPair* v)
{ extern void std_tree_pair_cWeaponSlotPair_value_compare_insert_one(InsRes* out, void* t, IkPose* k); /* merge_units */
    InsRes r;
    IkPose p2;
    IkPose p1;
    SegPair tmp;
    void* d0;
    __int128 q0;
    void* x1;
    d0 = &tmp.s0.a;
    q0 = GL(&v->s0.a);
    x1 = &tmp; /* dead */
    GS(d0, q0);
    GQ(&tmp.s0.b, &v->s0.b);
    tmp.s0.f = v->s0.f;
    GQ(&tmp.s1.a, &v->s1.a);
    GQ(&tmp.s1.b, &v->s1.b);
    tmp.s1.f = v->s1.f;
    std_make_pair_cWeaponSlotPair_cIkTargetLeftRight(&p1, *k, &tmp);
    cDrawAndHolsterWeapon_ActionManager_cWeaponSlotPair_ctor(&p2.bp, &p1.bp);
    cDrawAndHolsterWeapon_ActionManager_cIkTarget_LeftRight_ctor_cIkTargetLeftRightR(&p2.sp, &p1.sp);
    std_tree_pair_cWeaponSlotPair_value_compare_insert_one(&r, m, &p2);
    return r.inserted;
}
} /* merge_units */
#pragma pop /* merge_units */
#define cAssocArray_cWeaponSlotPair_cIkTarget_LeftRight_Add mu_func_001DB7A0::cAssocArray_cWeaponSlotPair_cIkTarget_LeftRight_Add /* merge_units */

/* merge_units: generate this block's code under its own pragmas */
#undef cAssocArray_cWeaponSlotPair_cIkTarget_LeftRight_Add /* merge_units */
static inline void merge_flush_func_001DB7A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001DB7A0 */

/* merge_units: begin func_001DB850 */
#pragma push /* merge_units */
#pragma push
#pragma peephole off
#pragma opt_propagation off

T_B850* cDrawAndHolsterWeapon_ActionManager_cIkTarget_LeftRight_ctor_cIkTargetLeftRightR(T_B850* d, T_B850* s)
{
    __int128 q0; __int128 t;
    __int128 *s1, *d1, *s2, *d2, *s3, *d3;
    q0 = s->s0.a;
d1 = &d->s0.b;
s1 = &s->s0.b;
d2 = &d->s1.a; s2 = &s->s1.a; d3 = &d->s1.b; s3 = &s->s1.b;
    d->s0.a = q0;
    t = *s1; *d1 = t;
    d->s0.f = s->s0.f;
    t = *s2; *d2 = t;
    t = *s3; *d3 = t;
    d->s1.f = s->s1.f;
    return d;
}
#pragma pop
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001DB850(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001DB850 */

/* merge_units: begin func_001DB8A0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "humanIk_types.h"

IkBytePair* cDrawAndHolsterWeapon_ActionManager_cWeaponSlotPair_ctor(IkBytePair* dst, IkBytePair* src) {
    dst->a = src->a;
    dst->b = src->b;
    return dst;
}
static inline void merge_flush_func_001DB8A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001DB8A0 */

/* merge_units: begin func_001DB8C0 */
#pragma push /* merge_units */
/* std_make_pair_cWeaponSlotPair_cIkTargetLeftRight (humanIk, mw38): IkPose ctor - byte pair + SegPair copy.
   Volatile lq/sq asm copies + dead address locals reproduce retail's duplicate addius. */

typedef struct IkBytePair_001DB8C0 { signed char a; signed char b; } IkBytePair_001DB8C0;
typedef struct IkPose_001DB8C0 { IkBytePair_001DB8C0 bp; SegPair sp; } IkPose_001DB8C0;
#pragma peephole off
void std_make_pair_cWeaponSlotPair_cIkTargetLeftRight(IkPose_001DB8C0* d, IkBytePair_001DB8C0 bp, SegPair* s)
{
    void* d0;
    __int128 q0;
    void *x1, *x2, *x3, *x4, *x5;
    d0 = &d->sp.s0.a;
    d->bp.a = bp.a;
    d->bp.b = bp.b;
    q0 = GL(&s->s0.a);
    x1 = &d->sp; /* dead */
    x2 = &d->sp.s0; /* dead */
    x3 = &d->sp.s1; /* dead */
    x4 = &d->sp.s1; /* dead */
    x5 = &d->sp; /* dead */
    GS(d0, q0);
    GQ(&d->sp.s0.b, &s->s0.b);
    d->sp.s0.f = s->s0.f;
    GQ(&d->sp.s1.a, &s->s1.a);
    GQ(&d->sp.s1.b, &s->s1.b);
    d->sp.s1.f = s->s1.f;
}
static inline void merge_flush_func_001DB8C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001DB8C0 */

/* merge_units: begin func_001DB940 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void std_tree_pair_cWeaponSlotPair_value_compare_find(IkIter* out, int a1, int a2);
#endif /* merge_units */
void std_tree_pair_cWeaponSlotPair_value_compare_find(int* it, void* map, short* key); /* merge_units */



/* Iterator equality. */
int cAssocArray_cWeaponSlotPair_cIkTarget_LeftRight_Iterator_opEq(IkIter* a, IkIter* b) {
    return (unsigned int)(a->node ^ b->node) < 1u;
}

void cAssocArray_cWeaponSlotPair_cIkTarget_LeftRight_End(Iter* out, Tree* t) {
    out->p = &t->header;
}

/* Forwards to std_tree_pair_cWeaponSlotPair_value_compare_find through a temporary iterator. */
void cAssocArray_cWeaponSlotPair_cIkTarget_LeftRight_Find(IkIter* out, int a1, int a2) { extern void std_tree_pair_cWeaponSlotPair_value_compare_find(IkIter* out, int a1, int a2); /* merge_units */
    IkIter tmp;

    std_tree_pair_cWeaponSlotPair_value_compare_find(&tmp, a1, a2);
    out->node = tmp.node;
}
static inline void merge_flush_func_001DB940(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001DB940 */

/* merge_units: begin func_001DB9A0 */
#pragma push /* merge_units */
typedef struct A_1DB9A0 { int w[0x60 / 4]; } A_1DB9A0;
typedef struct B_1DB9A0 { int w[0x70 / 4]; } B_1DB9A0;
typedef struct C_1DB9A0 { int w[0x78 / 4]; } C_1DB9A0;
typedef struct R_1DB9A0 { int w[3]; } R_1DB9A0;
extern void std_map_cWeaponSlotPair_cIkTarget_LeftRight_end(int* it, void* map);
extern void cAssocArray_cWeaponSlotPair_cIkTarget_LeftRight_Iterator_ctor(int* dst, int* src);
extern void std_tree_pair_cWeaponSlotPair_value_compare_find(int* it, void* map, short* key);
#if 0 /* merge_units */
extern A_1DB9A0* cDrawAndHolsterWeapon_ActionManager_cIkTarget_LeftRight_ctor_cIkTargetLeftRightR(A_1DB9A0* a, void* val);
#endif /* merge_units */

#if 0 /* merge_units */
extern void std_make_pair_cWeaponSlotPair_cIkTargetLeftRight(B_1DB9A0* b, short key, A_1DB9A0* a);
#endif /* merge_units */


#if 0 /* merge_units */
extern C_1DB9A0* std_pair_cWeaponSlotPair_cIkTarget_LeftRight_ctor_pairR(C_1DB9A0* c, B_1DB9A0* b);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct S; /* merge_units */
#pragma pop /* merge_units */
struct S* std_pair_cWeaponSlotPair_cIkTarget_LeftRight_ctor_pairR(struct S* d, const struct S* s); /* merge_units */



#if 0 /* merge_units */
extern void std_map_cWeaponSlotPair_cIkTarget_LeftRight_insert(R_1DB9A0* r, void* map, C_1DB9A0* c);
#endif /* merge_units */
void std_map_cWeaponSlotPair_cIkTarget_LeftRight_insert(); /* merge_units */




void* cDrawAndHolsterWeapon_ActionManager_cWeaponSlotTransitionTable_Add_WithRedundancyCheck(void* map, short* key, void* val)
{ extern A_1DB9A0* cDrawAndHolsterWeapon_ActionManager_cIkTarget_LeftRight_ctor_cIkTargetLeftRightR(A_1DB9A0* a, void* val); extern void std_make_pair_cWeaponSlotPair_cIkTargetLeftRight(B_1DB9A0* b, short key, A_1DB9A0* a); extern C_1DB9A0* std_pair_cWeaponSlotPair_cIkTarget_LeftRight_ctor_pairR(C_1DB9A0* c, B_1DB9A0* b); /* merge_units */
    int e[1];
    int f[1];
    int t[1];
    R_1DB9A0 r;
    C_1DB9A0 c;
    B_1DB9A0 b;
    A_1DB9A0 a;
    std_map_cWeaponSlotPair_cIkTarget_LeftRight_end(t, map);
    cAssocArray_cWeaponSlotPair_cIkTarget_LeftRight_Iterator_ctor(e, t);
    std_tree_pair_cWeaponSlotPair_value_compare_find(f, map, key);
    if (f[0] == e[0]) {
        std_make_pair_cWeaponSlotPair_cIkTargetLeftRight(&b, *key, cDrawAndHolsterWeapon_ActionManager_cIkTarget_LeftRight_ctor_cIkTargetLeftRightR(&a, val));
        std_map_cWeaponSlotPair_cIkTarget_LeftRight_insert(&r, map, std_pair_cWeaponSlotPair_cIkTarget_LeftRight_ctor_pairR(&c, &b));
    }
    return map;
}
static inline void merge_flush_func_001DB9A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001DB9A0 */

/* merge_units: begin func_001DBA50 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


extern void std_tree_pair_cWeaponSlotPair_value_compare_insert_one(int, int, int);

void std_map_cWeaponSlotPair_cIkTarget_LeftRight_insert(int a0, int a1, int a2) {
    std_tree_pair_cWeaponSlotPair_value_compare_insert_one(a0, a1, a2);
}
static inline void merge_flush_func_001DBA50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001DBA50 */

/* merge_units: begin func_001DBA60 */
#pragma push /* merge_units */
/* Implicit member-wise operator= (bytes + lq/sq quad copies). */
#pragma cplusplus on
struct V {
    float x, y, z, w;
    V() {}
    V& operator=(const V& o) { V* pd = this; const V* ps = &o; __int128 q; asm volatile { lq q, 0(ps); sq q, 0(pd) } return *this; }
} __attribute__((aligned(16)));
struct S {
    signed char a;
    signed char b;
    V v10;
    V v20;
    signed char c30;
    V v40;
    V v50;
    signed char c60;
};
extern "C" S* std_pair_cWeaponSlotPair_cIkTarget_LeftRight_ctor_pairR(S* d, const S* s)
{
    *d = *s; return d;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001DBA60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001DBA60 */

/* merge_units: begin func_001DBAD0 */
#pragma push /* merge_units */
/* SegPair from two Segs: member-wise copies; pointer-temp placement steers mw38 register coloring. */
typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4;
typedef struct Seg_001DBAD0 { V4 p; V4 q; signed char f; } Seg_001DBAD0;
typedef struct SegPair_001DBAD0 { Seg_001DBAD0 a; Seg_001DBAD0 b; } SegPair_001DBAD0;
#pragma peephole off
#pragma opt_propagation off
SegPair_001DBAD0* cDrawAndHolsterWeapon_ActionManager_cIkTarget_LeftRight_ctor_cIkTargetR_cIkTargetR(SegPair_001DBAD0* d, const Seg_001DBAD0* a, const Seg_001DBAD0* b)
{
    const V4* sbq;
    V4* daq;
    V4* dbp;
    V4* dbq;
    const V4* saq;
    d->a.p = a->p;
    daq = &d->a.q;
    dbp = &d->b.p;
    dbq = &d->b.q;
    saq = &a->q;
    *daq = *saq;
    sbq = &b->q;
    d->a.f = a->f;
    *dbp = b->p;
    *dbq = *sbq;
    d->b.f = b->f;
    return d;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001DBAD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001DBAD0 */

/* merge_units: begin func_001DBB20 */
#pragma push /* merge_units */
/* 001DBB20 nHumanIk::cDrawAndHolsterWeapon_ActionManager::InitWeaponSlotIkTargetTable() (humanIk.cc).
 * k4's b4.c with the prototype's quaternion helpers: identity via a GetIdentity() that returns a
 * named temporary (stack-slot order), Rotate = `*this = delta * *this`, and operator* through a
 * static VU0 multiply helper (q1, cc, b) with pointer locals (delta materialised first).
 * The VU0/quadword operations are inline asm (no C equivalent). */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)

extern "C" {
extern float Libc_Cosf(float);
extern float Libc_Sinf(float);
}

class cVector_001DBB20 {
public:
    float x, y, z, w;
    cVector_001DBB20() {}
    cVector_001DBB20(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    cVector_001DBB20(const cVector_001DBB20& o) { cVector_001DBB20* d = this; const cVector_001DBB20* s = &o; __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(d), "r"(s) : "memory"); }
    cVector_001DBB20& operator=(const cVector_001DBB20& o) { cVector_001DBB20* d = this; const cVector_001DBB20* s = &o; __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(d), "r"(s) : "memory"); return *this; }
} __attribute__((aligned(16)));

class cEulerAngle_T_001DBB20 {
public:
    float x, y, z;
    unsigned int pad;
    cEulerAngle_T_001DBB20(float rotX, float rotY, float rotZ) { x = rotX; y = rotY; z = rotZ; }
} __attribute__((aligned(16)));

class cAxisAngle {
public:
    float x, y, z, angle;
    cAxisAngle(float ax, float ay, float az, float ANGLE) { x = ax; y = ay; z = az; angle = ANGLE; }
};

class cQuaternion_001DBB20 {
public:
    float x, y, z, w;
    cQuaternion_001DBB20() {}
    cQuaternion_001DBB20(const cQuaternion_001DBB20& o) { cQuaternion_001DBB20* d = this; const cQuaternion_001DBB20* s = &o; __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(d), "r"(s) : "memory"); }
    cQuaternion_001DBB20& operator=(const cQuaternion_001DBB20& o) { cQuaternion_001DBB20* d = this; const cQuaternion_001DBB20* s = &o; __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(d), "r"(s) : "memory"); return *this; }
    cQuaternion_001DBB20(const cEulerAngle_T_001DBB20& eulerAngle)
    {
        float halfAngleX = 0.5f * eulerAngle.x;
        float halfAngleY = 0.5f * eulerAngle.y;
        float halfAngleZ = 0.5f * eulerAngle.z;
        float cosHalfX = Libc_Cosf(halfAngleX);
        float cosHalfY = Libc_Cosf(halfAngleY);
        float cosHalfZ = Libc_Cosf(halfAngleZ);
        float sinHalfX = Libc_Sinf(halfAngleX);
        float sinHalfY = Libc_Sinf(halfAngleY);
        float sinHalfZ = Libc_Sinf(halfAngleZ);
        float cosHalfY_x_cosHalfZ = cosHalfY * cosHalfZ;
        float sinHalfY_x_sinHalfZ = sinHalfY * sinHalfZ;
        float sinHalfY_x_cosHalfZ = sinHalfY * cosHalfZ;
        float cosHalfY_x_sinHalfZ = cosHalfY * sinHalfZ;
        w = cosHalfX * cosHalfY_x_cosHalfZ - sinHalfX * sinHalfY_x_sinHalfZ;
        x = sinHalfX * cosHalfY_x_cosHalfZ - cosHalfX * sinHalfY_x_sinHalfZ;
        y = cosHalfX * sinHalfY_x_cosHalfZ + sinHalfX * cosHalfY_x_sinHalfZ;
        z = cosHalfX * cosHalfY_x_sinHalfZ + sinHalfX * sinHalfY_x_cosHalfZ;
    }
    cQuaternion_001DBB20(const cAxisAngle& angleAxis)
    {
        float halfAngle = 0.5f * angleAxis.angle;
        float c = Libc_Cosf(halfAngle);
        float s = Libc_Sinf(halfAngle);
        x = s * angleAxis.x;
        y = s * angleAxis.y;
        z = s * angleAxis.z;
        w = c;
    }
    static void MulTo(cQuaternion_001DBB20* q1, const cQuaternion_001DBB20* cc, const cQuaternion_001DBB20* b)
    {
        const cQuaternion_001DBB20* B = b; const cQuaternion_001DBB20* C = cc;
        asm volatile {
            lqc2 vf1, 0x0(B)
            lqc2 vf2, 0x0(C)
            vmul.xyzw vf3, vf1, vf2
            vopmula.xyz ACC, vf1, vf2
            vmaddaw.xyz ACC, vf1, vf2w
            vmaddaw.xyz ACC, vf2, vf1w
            vopmsub.xyz vf4, vf2, vf1
            vsubaz.w ACC, vf3, vf3z
            vmsubay.w ACC, vf0, vf3y
            vmsubx.w vf4, vf0, vf3x
            sqc2 vf4, 0x0(q1)
        }
    }
    cQuaternion_001DBB20& SetMul(const cQuaternion_001DBB20& a, const cQuaternion_001DBB20& c) { MulTo(this, &c, &a); return *this; }
    cQuaternion_001DBB20 operator*(const cQuaternion_001DBB20& c) const { cQuaternion_001DBB20 l0; l0.SetMul(*this, c); return l0; }
    cQuaternion_001DBB20& Rotate(const cQuaternion_001DBB20& q) { *this = q * *this; return *this; }
    cQuaternion_001DBB20(int) { cQuaternion_001DBB20* p = this; asm volatile { sqc2 vf0, 0(p) } }
    static cQuaternion_001DBB20 GetIdentity() { cQuaternion_001DBB20 r(0); return r; }
} __attribute__((aligned(16)));


class cQuatVec_001DBB20 {
public:
    cQuaternion_001DBB20 rot;
    cVector_001DBB20 trans;
    cQuatVec_001DBB20(const cQuaternion_001DBB20& iRot, const cVector_001DBB20& iTrans) : rot(iRot), trans(iTrans) {}
};

class cIkTarget_001DBB20 {
public:
    cQuatVec_001DBB20 mTransform;
    signed char mParentBoneId;
    cIkTarget_001DBB20(const cQuatVec_001DBB20& transform, signed char parentBoneId) : mTransform(transform), mParentBoneId(parentBoneId) {}
};

class cIkTarget_LeftRight_001DBB20 {
public:
    cIkTarget_001DBB20 mLeft;
    cIkTarget_001DBB20 mRight;
    cIkTarget_LeftRight_001DBB20(const cIkTarget_001DBB20& left, const cIkTarget_001DBB20& right) : mLeft(left), mRight(right) {}
};

class cWeaponSlotIkTargetTable;

extern "C" {
cWeaponSlotIkTargetTable* cDrawAndHolsterWeapon_ActionManager_cWeaponSlotIkTargetTable_PushBack_WithIndexCheck(cWeaponSlotIkTargetTable* self, int index, const cIkTarget_LeftRight_001DBB20& target);
void cArray_FixedCapacity_cIkTarget_LeftRight_6_PushBackActual(cWeaponSlotIkTargetTable* self, const cIkTarget_LeftRight_001DBB20& target);
extern cWeaponSlotIkTargetTable* D_004F2D80;
}

#define PI 3.1415927f
#define A35 0.61086524f
#define PB cDrawAndHolsterWeapon_ActionManager_cWeaponSlotIkTargetTable_PushBack_WithIndexCheck
#define ET(ex, ey, ez, vx, vy, vz, bone) cIkTarget_001DBB20(cQuatVec_001DBB20(cQuaternion_001DBB20(cEulerAngle_T_001DBB20(ex, ey, ez)), cVector_001DBB20(vx, vy, vz, 1.0f)), bone)

extern "C" void cDrawAndHolsterWeapon_ActionManager_InitWeaponSlotIkTargetTable(void)
{
    cArray_FixedCapacity_cIkTarget_LeftRight_6_PushBackActual(
        PB(PB(PB(PB(PB(D_004F2D80,
            0, cIkTarget_LeftRight_001DBB20(ET(0.0f, -H, 0.0f, -0.5f, 0.0f, 0.0f, 1), ET(0.0f, H, 0.0f, 0.5f, 0.0f, 0.0f, 3))),
            1, cIkTarget_LeftRight_001DBB20(ET(0.0f, -H, 0.0f, -0.5f, 0.0f, 0.0f, 1), ET(0.0f, H, 0.0f, 0.5f, 0.0f, 0.0f, 3))),
            2, cIkTarget_LeftRight_001DBB20(ET(0.0f, -H, -H3, 0.5f, -1.0f, 1.5f, 5), ET(0.0f, H, H3, 0.5f, -1.0f, 1.5f, 5))),
            3, cIkTarget_LeftRight_001DBB20(
                cIkTarget_001DBB20(cQuatVec_001DBB20(cQuaternion_001DBB20::GetIdentity().Rotate(cQuaternion_001DBB20(cAxisAngle(1.0f, 0.0f, 0.0f, H))).Rotate(cQuaternion_001DBB20(cAxisAngle(0.0f, 1.0f, 0.0f, -A35))).Rotate(cQuaternion_001DBB20(cAxisAngle(0.0f, 0.0f, 1.0f, -PI))), cVector_001DBB20(0.5f, 0.75f, 0.5f, 1.0f)), 2),
                cIkTarget_001DBB20(cQuatVec_001DBB20(cQuaternion_001DBB20::GetIdentity().Rotate(cQuaternion_001DBB20(cAxisAngle(1.0f, 0.0f, 0.0f, H))).Rotate(cQuaternion_001DBB20(cAxisAngle(0.0f, 1.0f, 0.0f, A35))).Rotate(cQuaternion_001DBB20(cAxisAngle(0.0f, 0.0f, 1.0f, PI))), cVector_001DBB20(0.5f, 0.75f, 0.5f, 1.0f)), 2))),
            4, cIkTarget_LeftRight_001DBB20(ET(H, 0.0f, -PI, -0.5f, 0.75f, 0.0f, 0), ET(H, 0.0f, PI, 0.5f, 0.75f, 0.0f, 0))),
        cIkTarget_LeftRight_001DBB20(ET(H, 0.0f, -PI, -0.5f, 0.75f, 0.0f, 0), ET(H, 0.0f, PI, 0.5f, 0.75f, 0.0f, 0)));
}
static inline void merge_flush_func_001DBB20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001DBB20 */
