/*
 * SFOGame/Source/humanIk: 34 files, 001D8A60-001DD0C0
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
struct IkBytePair_001DB7A0; /* merge_units */
struct SegPair; /* merge_units */
unsigned char cAssocArray_cWeaponSlotPair_cIkTarget_LeftRight_Add(void* m, IkBytePair_001DB7A0* k, SegPair* v); /* merge_units */
namespace mu_func_001D8B10 { extern "C" void cAssocArray_cWeaponSlotPair_cIkTarget_LeftRight_Add(cWeaponSlotTransitionTable* m, const cWeaponSlotPair* k, const cIkTarget_LeftRight* v); } /* merge_units */
#define cAssocArray_cWeaponSlotPair_cIkTarget_LeftRight_Add mu_func_001D8B10::cAssocArray_cWeaponSlotPair_cIkTarget_LeftRight_Add /* merge_units */



extern cWeaponSlotTransitionTable* nHumanIk_cDrawAndHolsterWeapon_ActionManager_mWeaponSlotTransitionTable;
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
    (void)Fin(AW(AW(AW(AW(AW(AW(AW(AW(AW(AW(AW(AW(AW(AW(nHumanIk_cDrawAndHolsterWeapon_ActionManager_mWeaponSlotTransitionTable,
        K(0, 6), P), K(2, 6), P), K(3, 6), P), K(4, 6), P), K(5, 6), P), K(0, 2), P), K(0, 3), P), K(0, 4), P),
        K(0, 5), P), K(2, 3), P), K(2, 4), P), K(2, 5), P), K(3, 4), P), K(3, 5), P), K(4, 5), cIkTarget_LeftRight_Mem(0));
}
#undef cAssocArray_cWeaponSlotPair_cIkTarget_LeftRight_Find /* merge_units */
#undef cAssocArray_cWeaponSlotPair_cIkTarget_LeftRight_End /* merge_units */
#undef cAssocArray_cWeaponSlotPair_cIkTarget_LeftRight_Iterator_opEq /* merge_units */
#undef cAssocArray_cWeaponSlotPair_cIkTarget_LeftRight_Add /* merge_units */
#undef cDrawAndHolsterWeapon_ActionManager_cIkTarget_LeftRight_ctor_cIkTargetR_cIkTargetR /* merge_units */
#undef cDrawAndHolsterWeapon_ActionManager_cWeaponSlotTransitionTable_Add_WithRedundancyCheck /* merge_units */
#undef T /* merge_units */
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
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct R1DF650; /* merge_units */
#pragma pop /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct T1DF650; /* merge_units */
#pragma pop /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct K1DF650; /* merge_units */
#pragma pop /* merge_units */
void std_tree_pair_cWeaponSlotPair_value_compare_insert_one(struct R1DF650* out, struct T1DF650* t, const struct K1DF650* k); /* merge_units */


static inline void GQ(void* d, const void* s) { __int128 q; __asm__ volatile("lq %0, 0(%2); sq %0, 0(%1)" : "=&r"(q) : "r"(d), "r"(s) : "memory"); }
static inline __int128 GL(const void* s) { __int128 q; __asm__ volatile("lq %0, 0(%1)" : "=r"(q) : "r"(s) : "memory"); return q; }
static inline void GS(void* d, __int128 q) { __asm__ volatile("sq %0, 0(%1)" : : "r"(q), "r"(d) : "memory"); }
#pragma peephole off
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

/* merge_units: generate this block's code under its own pragmas */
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
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct I1DE2D0; /* merge_units */
#pragma pop /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct T1DE2D0; /* merge_units */
#pragma pop /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct K1DE2D0; /* merge_units */
#pragma pop /* merge_units */
void std_tree_pair_cWeaponSlotPair_value_compare_find(struct I1DE2D0* out, struct T1DE2D0* t, const struct K1DE2D0* k); /* merge_units */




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
#if 0 /* merge_units */
extern void std_tree_pair_cWeaponSlotPair_value_compare_find(int* it, void* map, short* key);
#endif /* merge_units */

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
{ extern void std_tree_pair_cWeaponSlotPair_value_compare_find(int* it, void* map, short* key); extern A_1DB9A0* cDrawAndHolsterWeapon_ActionManager_cIkTarget_LeftRight_ctor_cIkTargetLeftRightR(A_1DB9A0* a, void* val); extern void std_make_pair_cWeaponSlotPair_cIkTargetLeftRight(B_1DB9A0* b, short key, A_1DB9A0* a); extern C_1DB9A0* std_pair_cWeaponSlotPair_cIkTarget_LeftRight_ctor_pairR(C_1DB9A0* c, B_1DB9A0* b); /* merge_units */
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


#if 0 /* merge_units */
extern void std_tree_pair_cWeaponSlotPair_value_compare_insert_one(int, int, int);
#endif /* merge_units */


void std_map_cWeaponSlotPair_cIkTarget_LeftRight_insert(int a0, int a1, int a2) { extern void std_tree_pair_cWeaponSlotPair_value_compare_insert_one(int, int, int); /* merge_units */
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
#if 0 /* merge_units */
cWeaponSlotIkTargetTable* cDrawAndHolsterWeapon_ActionManager_cWeaponSlotIkTargetTable_PushBack_WithIndexCheck(cWeaponSlotIkTargetTable* self, int index, const cIkTarget_LeftRight_001DBB20& target);
#endif /* merge_units */
struct SegList; /* merge_units */
struct SegPair_001DD0C0; /* merge_units */
SegList* cDrawAndHolsterWeapon_ActionManager_cWeaponSlotIkTargetTable_PushBack_WithIndexCheck(SegList* l, int unused, const SegPair_001DD0C0* s); /* merge_units */
namespace mu_func_001DBB20 { extern "C" cWeaponSlotIkTargetTable* cDrawAndHolsterWeapon_ActionManager_cWeaponSlotIkTargetTable_PushBack_WithIndexCheck(cWeaponSlotIkTargetTable* self, int index, const cIkTarget_LeftRight_001DBB20& target); } /* merge_units */
#define cDrawAndHolsterWeapon_ActionManager_cWeaponSlotIkTargetTable_PushBack_WithIndexCheck mu_func_001DBB20::cDrawAndHolsterWeapon_ActionManager_cWeaponSlotIkTargetTable_PushBack_WithIndexCheck /* merge_units */

#if 0 /* merge_units */
void cArray_FixedCapacity_cIkTarget_LeftRight_6_PushBackActual(cWeaponSlotIkTargetTable* self, const cIkTarget_LeftRight_001DBB20& target);
#endif /* merge_units */
struct SegList; /* merge_units */
struct SegPair_001DD0C0; /* merge_units */
void cArray_FixedCapacity_cIkTarget_LeftRight_6_PushBackActual(SegList* l, const SegPair_001DD0C0* s); /* merge_units */
namespace mu_func_001DBB20 { extern "C" void cArray_FixedCapacity_cIkTarget_LeftRight_6_PushBackActual(cWeaponSlotIkTargetTable* self, const cIkTarget_LeftRight_001DBB20& target); } /* merge_units */
#define cArray_FixedCapacity_cIkTarget_LeftRight_6_PushBackActual mu_func_001DBB20::cArray_FixedCapacity_cIkTarget_LeftRight_6_PushBackActual /* merge_units */

extern cWeaponSlotIkTargetTable* nHumanIk_cDrawAndHolsterWeapon_ActionManager_mWeaponSlotIkTargetTable;
}

#define PI 3.1415927f
#define A35 0.61086524f
#define PB cDrawAndHolsterWeapon_ActionManager_cWeaponSlotIkTargetTable_PushBack_WithIndexCheck
#define ET(ex, ey, ez, vx, vy, vz, bone) cIkTarget_001DBB20(cQuatVec_001DBB20(cQuaternion_001DBB20(cEulerAngle_T_001DBB20(ex, ey, ez)), cVector_001DBB20(vx, vy, vz, 1.0f)), bone)

extern "C" void cDrawAndHolsterWeapon_ActionManager_InitWeaponSlotIkTargetTable(void)
{
    cArray_FixedCapacity_cIkTarget_LeftRight_6_PushBackActual(
        PB(PB(PB(PB(PB(nHumanIk_cDrawAndHolsterWeapon_ActionManager_mWeaponSlotIkTargetTable,
            0, cIkTarget_LeftRight_001DBB20(ET(0.0f, -H, 0.0f, -0.5f, 0.0f, 0.0f, 1), ET(0.0f, H, 0.0f, 0.5f, 0.0f, 0.0f, 3))),
            1, cIkTarget_LeftRight_001DBB20(ET(0.0f, -H, 0.0f, -0.5f, 0.0f, 0.0f, 1), ET(0.0f, H, 0.0f, 0.5f, 0.0f, 0.0f, 3))),
            2, cIkTarget_LeftRight_001DBB20(ET(0.0f, -H, -H3, 0.5f, -1.0f, 1.5f, 5), ET(0.0f, H, H3, 0.5f, -1.0f, 1.5f, 5))),
            3, cIkTarget_LeftRight_001DBB20(
                cIkTarget_001DBB20(cQuatVec_001DBB20(cQuaternion_001DBB20::GetIdentity().Rotate(cQuaternion_001DBB20(cAxisAngle(1.0f, 0.0f, 0.0f, H))).Rotate(cQuaternion_001DBB20(cAxisAngle(0.0f, 1.0f, 0.0f, -A35))).Rotate(cQuaternion_001DBB20(cAxisAngle(0.0f, 0.0f, 1.0f, -PI))), cVector_001DBB20(0.5f, 0.75f, 0.5f, 1.0f)), 2),
                cIkTarget_001DBB20(cQuatVec_001DBB20(cQuaternion_001DBB20::GetIdentity().Rotate(cQuaternion_001DBB20(cAxisAngle(1.0f, 0.0f, 0.0f, H))).Rotate(cQuaternion_001DBB20(cAxisAngle(0.0f, 1.0f, 0.0f, A35))).Rotate(cQuaternion_001DBB20(cAxisAngle(0.0f, 0.0f, 1.0f, PI))), cVector_001DBB20(0.5f, 0.75f, 0.5f, 1.0f)), 2))),
            4, cIkTarget_LeftRight_001DBB20(ET(H, 0.0f, -PI, -0.5f, 0.75f, 0.0f, 0), ET(H, 0.0f, PI, 0.5f, 0.75f, 0.0f, 0))),
        cIkTarget_LeftRight_001DBB20(ET(H, 0.0f, -PI, -0.5f, 0.75f, 0.0f, 0), ET(H, 0.0f, PI, 0.5f, 0.75f, 0.0f, 0)));
}
#undef cDrawAndHolsterWeapon_ActionManager_cWeaponSlotIkTargetTable_PushBack_WithIndexCheck /* merge_units */
#undef cArray_FixedCapacity_cIkTarget_LeftRight_6_PushBackActual /* merge_units */
static inline void merge_flush_func_001DBB20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001DBB20 */

/* merge_units: begin func_001DD0C0 */
#pragma push /* merge_units */
/* Bounded push of a SegPair into a 6-entry list; member-wise copies (pointer-temp placement steers mw38 coloring). */

typedef struct Seg_001DD0C0 { V4 p; V4 q; signed char f; } Seg_001DD0C0;
typedef struct SegPair_001DD0C0 { Seg_001DD0C0 a; Seg_001DD0C0 b; } SegPair_001DD0C0;
typedef struct SegList { unsigned int n; SegPair_001DD0C0 e[6]; } SegList;
#pragma peephole off
#pragma opt_propagation off
void cArray_FixedCapacity_cIkTarget_LeftRight_6_PushBackActual(SegList* l, const SegPair_001DD0C0* s)
{
    if (l->n < 6) {
        SegPair_001DD0C0* e;
        V4* dbq;
        const V4* sbq;
        V4* daq;
        const V4* saq;
        V4* dbp;
        const V4* sbp;
        e = &l->e[l->n];
        asm { .set reorder } /* scheduling barrier */
        e->a.p = s->a.p;
        daq = &e->a.q;
        saq = &s->a.q;
        *daq = *saq;
        dbp = &e->b.p;
        sbp = &s->b.p;
        e->a.f = s->a.f;
        dbq = &e->b.q;
        sbq = &s->b.q;
        *dbp = *sbp;
        *dbq = *sbq;
        e->b.f = s->b.f;
        l->n++;
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001DD0C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001DD0C0 */

/* merge_units: begin func_001DD140 */
#pragma push /* merge_units */
#pragma peephole off
#pragma opt_propagation off
SegList* cDrawAndHolsterWeapon_ActionManager_cWeaponSlotIkTargetTable_PushBack_WithIndexCheck(SegList* l, int unused, const SegPair_001DD0C0* s)
{
    if (l->n < 6) {
        SegPair_001DD0C0* e;
        V4* dbq;
        const V4* sbq;
        V4* daq;
        const V4* saq;
        V4* dbp;
        const V4* sbp;
        e = &l->e[l->n];
        asm { .set reorder } /* scheduling barrier */
        e->a.p = s->a.p;
        daq = &e->a.q;
        saq = &s->a.q;
        *daq = *saq;
        dbp = &e->b.p;
        sbp = &s->b.p;
        e->a.f = s->a.f;
        dbq = &e->b.q;
        sbq = &s->b.q;
        *dbp = *sbp;
        *dbq = *sbq;
        e->b.f = s->b.f;
        l->n++;
    }
    return l;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001DD140(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001DD140 */

/* merge_units: begin func_001DD1C0 */
#pragma push /* merge_units */
/* 001DD1C0 nHumanIk::cAimComponent::CalculateTargetRotation_WorldSpace(const cMatrix&, const cSkeleton&) const (humanIk.cc)
   Prototype counterpart 0x1D2CA0 (lines 207-233, locals worldUpVector_SkelSpace, aimFromPosition_WorldSpace,
   result_WorldSpace); retail replaces the prototype's Cross/Set block with the LookAt inline (same body as in
   UpperBody_HandRotation, humanIk_48.c). The transposed-rotation idiom follows cParticleSpray_UpdateGravityVector.
   Inline asm is used only for EE/VU0 instructions C cannot express: 128-bit lq/sq quadword copies, VU0 macro-mode
   transforms (lqc2/sqc2/vmula...), cfc2 flag tests and the MtxToQuat sequence. No register pinning. */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
#include "vslot_pad.h"

struct V_001DD1C0 {
    float x, y, z, w;
    V_001DD1C0() {}
    V_001DD1C0(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    V_001DD1C0(const V_001DD1C0& o) { V_001DD1C0* pd = this; const V_001DD1C0* ps = &o; __int128 t; asm volatile { lq t, 0(ps); sq t, 0(pd) } }
    V_001DD1C0(const V_001DD1C0& o, int) { const V_001DD1C0* ps = &o; __int128 t; asm volatile { lq t, 0(ps); sq t, 0(this) } }
    V_001DD1C0& Rot(struct cMatrix m);
} __attribute__((aligned(16)));
struct cMatrix {
    float m[4][4];
    cMatrix() {}
    cMatrix(const cMatrix& o) { __int128 qa, qb; asm volatile { lq qa, 0x0(&o); lq qb, 0x10(&o); sq qa, 0x0(this); lq qa, 0x20(&o); sq qb, 0x10(this); lq qb, 0x30(&o); sq qa, 0x20(this); sq qb, 0x30(this) } }
    const V_001DD1C0& GetTranslation() const { return *(const V_001DD1C0*)m[3]; }
} __attribute__((aligned(16)));

extern "C" {
cMatrix* cMatrix_ctor_void(cMatrix*);
cMatrix* cMatrix_ctor_cMatrixR(cMatrix*, const cMatrix*);
V_001DD1C0 cVector_GetNormalized_void(const V_001DD1C0*);
float cVector_Dot(const V_001DD1C0*, const V_001DD1C0*);
float Math_Fabs(float);
void cMatrix_MakeLookAtMatrix_cVectorR_cVectorR(cMatrix*, const V_001DD1C0*, const V_001DD1C0*);
const V_001DD1C0* cMatrix_GetZAxis_1D3AC0(const cMatrix*);
const V_001DD1C0* cMatrix_GetXAxis(const cMatrix*);
V_001DD1C0* cVector_ctor_void(V_001DD1C0*);
void cMatrix_GetAxes(const cMatrix*, V_001DD1C0*, V_001DD1C0*, V_001DD1C0*);
V_001DD1C0 cQuaternion_opSub_2(const V_001DD1C0*);
void cMatrix_SetAxes(cMatrix*, const V_001DD1C0*, const V_001DD1C0*, const V_001DD1C0*);
extern cMatrix cMatrix_sUnitMatrix;
}
static inline void MtxToQuat(const cMatrix* m, V_001DD1C0* out) {
    const cMatrix* mp = m;
    V_001DD1C0* op = out;
    int f;
    int t;
    asm {
        .set noreorder
        lqc2 vf1, 0x0(mp)
        lqc2 vf2, 0x10(mp)
        lqc2 vf3, 0x20(mp)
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
        sqc2 vf9, 0x0(op)
        .set reorder
    }
}

/* VU0 macro-mode transforms (COP2), not expressible in C */
inline V_001DD1C0& V_001DD1C0::Rot(cMatrix m) { V_001DD1C0* p = this; __asm__ volatile("lqc2 vf8, 0x0(%0); lqc2 vf4, 0x0(%1); lqc2 vf5, 0x10(%1); lqc2 vf6, 0x20(%1); vmulax.xyz ACC, vf4, vf8x; vmadday.xyz ACC, vf5, vf8y; vmaddz.xyz vf8, vf6, vf8z; sqc2 vf8, 0x0(%0)" : : "r"(p), "r"(&m) : "memory"); return *p; }
static inline void XformM(V_001DD1C0* v, const cMatrix* m) { asm volatile { lqc2 vf8, 0x0(v); lqc2 vf4, 0x0(m); lqc2 vf5, 0x10(m); lqc2 vf6, 0x20(m); lqc2 vf7, 0x30(m); vmulax.xyzw ACC, vf4, vf8x; vmadday.xyzw ACC, vf5, vf8y; vmaddaz.xyzw ACC, vf6, vf8z; vmaddw.xyzw vf12, vf7, vf8w; sqc2 vf12, 0x0(v) } }
static inline void SubT(V_001DD1C0* d, const V_001DD1C0* p, const V_001DD1C0* q) { asm volatile { lqc2 vf1, 0x0(p); lqc2 vf2, 0x0(q); vsub.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(d) } }
static inline V_001DD1C0 operator-(const V_001DD1C0& a, const V_001DD1C0& b) { V_001DD1C0 r; SubT(&r, &a, &b); return r; }
static inline V_001DD1C0 operator*(const cMatrix& m, const V_001DD1C0& v) { V_001DD1C0 r(v, 0); V_001DD1C0* p = &r; XformM(p, &m); return *p; }
static inline cMatrix Transposed(const cMatrix& a)
{
    cMatrix r(a);
    cMatrix& s = r;
    float t;
    t = s.m[0][1]; s.m[0][1] = s.m[1][0]; s.m[1][0] = t;
    t = s.m[0][2]; s.m[0][2] = s.m[2][0]; s.m[2][0] = t;
    t = s.m[1][2]; s.m[1][2] = s.m[2][1]; s.m[2][1] = t;
    return s;
}

struct cMatrixC : cMatrix {
    cMatrixC() { cMatrix_ctor_void(this); }
    cMatrixC(const cMatrixC& o) { cMatrix_ctor_cMatrixR(this, &o); }
};
static inline cMatrixC LookAt(const V_001DD1C0& aimDir, const V_001DD1C0& up)
{
    cMatrixC m;
    V_001DD1C0 n = cVector_GetNormalized_void(&aimDir);
    if (Math_Fabs(cVector_Dot(&n, &up)) < 0.9999985f) {
        cMatrix_MakeLookAtMatrix_cVectorR_cVectorR(&m, &aimDir, &up);
    } else {
        const V_001DD1C0* z = cMatrix_GetZAxis_1D3AC0(&cMatrix_sUnitMatrix);
        if (Math_Fabs(cVector_Dot(&n, z)) < 0.9999985f) {
            cMatrix_MakeLookAtMatrix_cVectorR_cVectorR(&m, &n, z);
        } else {
            cMatrix_MakeLookAtMatrix_cVectorR_cVectorR(&m, &n, cMatrix_GetXAxis(&cMatrix_sUnitMatrix));
            V_001DD1C0 ax, ay, az;
            cVector_ctor_void(&ax);
            cVector_ctor_void(&ay);
            cVector_ctor_void(&az);
            cMatrix_GetAxes(&m, &ax, &ay, &az);
            V_001DD1C0 nx = cQuaternion_opSub_2(&ax);
            cMatrix_SetAxes(&m, &az, &ay, &nx);
        }
    }
    return m;
}

struct cXform { VPAD16(a) VPAD4(b) virtual void UpdateTreeNode() const; int pad4[3]; cMatrix localToWorldMatrix; unsigned char needsUpdate;
    const cMatrix& GetMatrix() const { if (needsUpdate) UpdateTreeNode(); return localToWorldMatrix; } };
struct cBone;
struct cBoneArray { int pad[4]; };
struct cSkeleton { char pad0[0x14]; unsigned char hasBones; char pad15[3]; cBoneArray bones; cXform* xform; };
extern "C" {
cBone* cArray_cBone_opIndex_int(const cBoneArray*, int);
cXform* cBone_Xform(const cBone*);
const cMatrix* cXform_GetMatrix(const cXform*);
}

/* the reference to the temporary is taken before the transposed copy is built (retail sets up its address first) */
static inline V_001DD1C0& RotR(const V_001DD1C0& v, const cMatrix& m) { V_001DD1C0& w = (V_001DD1C0&)v; return w.Rot(Transposed(m)); }
struct QAim : V_001DD1C0 { QAim(const cMatrix& m) { MtxToQuat(&m, this); } };
struct cAimComponent { signed char boneIdx; char pad1[0xF]; V_001DD1C0 target; };
static inline const cMatrix& BoneMatrix(const cSkeleton& s, int i) { if (s.hasBones) return *cXform_GetMatrix(cBone_Xform(cArray_cBone_opIndex_int(&s.bones, i))); return *cXform_GetMatrix(s.xform); }

extern "C" V_001DD1C0 UpperBodyLook_TargetQuat(const cAimComponent* self, const cMatrix& skelSpaceToWorldSpaceTransform, const cSkeleton& skeleton)
{
    V_001DD1C0 worldUpVector_SkelSpace = RotR(V_001DD1C0(0.0f, 0.0f, 1.0f, 0.0f), skeleton.xform->GetMatrix());

    V_001DD1C0 aimFromPosition_WorldSpace = skelSpaceToWorldSpaceTransform * BoneMatrix(skeleton, self->boneIdx).GetTranslation();
    V_001DD1C0 result_WorldSpace = QAim(LookAt(self->target - aimFromPosition_WorldSpace, worldUpVector_SkelSpace));
    return result_WorldSpace;
}
static inline void merge_flush_func_001DD1C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001DD1C0 */

/* merge_units: begin func_001DD6A0 */
#pragma push /* merge_units */
/* 001DD6A0 nHumanIk::cAimComponent::NextFrame(float, const cMatrix&, const cSkeleton&,
   const cArray_FixedSize<nHumanIk::cBoneIk,21>&) (humanIk.cc)
   Prototype counterpart 0x1D3110 (lines 82-199), identical to retail apart from relocations. Member, local and
   helper names follow the prototype's debug info (cAimComponent, cJointInfo, cQuaternion::Rotate / GetRotated /
   GetConjugate / GetInverseUnitQuat / operator* / VU0Multiply, nIk::ApplyJointLimits, MIN<float>).
   The stack layout fixes the inline nesting: mwcc expands inline calls level by level and appends each level's
   locals in source order, so the three Rotate temporaries (level 1) come first, then the GetConjugate temporary
   and operator* results reached through GetInverseUnitQuat / GetRotated and the lerp results (level 2), then the
   operator* results below Rotate and the assigned GetRotated calls (level 3), then ApplyJointLimits' locals
   (level 4). At level 4 the original build stopped inlining, so ApplyJointLimits calls the out-of-line
   cQuaternion / cVector helpers; the three unrecovered inline layers above it are the ApplyLimits pass-throughs.
   Inline asm is used only for EE/VU0 instructions C cannot express: 128-bit lq/sq quadword copies, VU0 macro-mode
   arithmetic with its qmfc2/mtc1 result transfer, the MtxToQuat sequence, and min.s/max.s. No register pinning,
   no scheduling barriers, no optimisation pragmas. */
#pragma cplusplus on
#pragma inline_depth(8)

struct cVector_001DD6A0 { float x, y, z, w; cVector_001DD6A0() {} } __attribute__((aligned(16)));
struct cMatrix_001DD6A0 { cVector_001DD6A0 r0; cVector_001DD6A0 r1; cVector_001DD6A0 r2; cVector_001DD6A0 r3; };
class cSkeleton;

struct cQuaternion_001DD6A0 {
    float x, y, z, w;
    cQuaternion_001DD6A0() {}
    explicit cQuaternion_001DD6A0(const cMatrix_001DD6A0&);
    /* quadword copies (lq/sq) */
    cQuaternion_001DD6A0(const cQuaternion_001DD6A0& source) { cQuaternion_001DD6A0& refThis = *this; __int128 reg; __asm__ __volatile__("lq %0,0(%1);sq %0,0(%2)" : "=&r"(reg) : "r"(&source), "r"(&refThis) : "memory"); }
    cQuaternion_001DD6A0& operator=(const cQuaternion_001DD6A0& source) { cQuaternion_001DD6A0& refThis = *this; __int128 reg; __asm__ __volatile__("lq %0,0(%1);sq %0,0(%2)" : "=&r"(reg) : "r"(&source), "r"(&refThis) : "memory"); return refThis; }
    static void VU0Multiply(cQuaternion_001DD6A0&, const cQuaternion_001DD6A0&, const cQuaternion_001DD6A0&);
    cQuaternion_001DD6A0 operator*(const cQuaternion_001DD6A0&) const;
    cQuaternion_001DD6A0& Conjugate() { cQuaternion_001DD6A0* p = this; asm volatile { lqc2 vf1, 0(p); vsub.xyz vf1, vf0, vf1; sqc2 vf1, 0(p) } return *p; }
    cQuaternion_001DD6A0 GetConjugate() const;
    cQuaternion_001DD6A0 GetInverseUnitQuat() const;
    cQuaternion_001DD6A0 GetRotated(const cQuaternion_001DD6A0& delta) const;
    cQuaternion_001DD6A0& Rotate(const cQuaternion_001DD6A0& delta);
} __attribute__((aligned(16)));

template<class T, unsigned int N> struct cArray_FixedSize { T array[N]; const T& operator[](unsigned int index) const { return array[index]; } };

struct cJointLimits { float x, y, z, pad; };
struct cJointInfo {
    cJointLimits limits_InJointSpace;
    cQuaternion_001DD6A0 jointSpaceToBoneSpaceTransform, boneSpaceToJointSpaceTransform;
    const cQuaternion_001DD6A0& JointSpaceToBoneSpaceTransform() const { return jointSpaceToBoneSpaceTransform; }
    const cJointLimits& Limits_InJointSpace() const { return limits_InJointSpace; }
};

namespace nHumanIk {
struct cPoseView {
    cQuaternion_001DD6A0 rot_Local; cQuaternion_001DD6A0 rot_SkelSpace; cVector_001DD6A0 pos_SkelSpace;
    const cQuaternion_001DD6A0& Rot_SkelSpace() const { return rot_SkelSpace; }
};
struct cBaseIkPoseView : cPoseView { unsigned char getsCalculated; };
struct cIntermediatePoseView : cPoseView { char animSource[2]; char pad32[2]; float lookAtWeight; unsigned char stickClose; };
struct cBoneIk { void* bone; char pad4[12]; cJointInfo jointInfo; cBaseIkPoseView ikAnim; cIntermediatePoseView lookAt; cBoneIk* parent; char padC4[12]; cPoseView limbPose; };
typedef signed char eBone;
struct cAimComponent {
    eBone mReferencePosition_BoneId;
    eBone mReferenceRotation_BoneId;
    eBone mReferenceRotation_ParentBoneId;
    eBone mReferenceRotation_ChildBoneId;
    unsigned char mDoUpdates;
    unsigned char mWasAimAtPointSet;
    char pad6[0xA];
    cVector_001DD6A0 mAimAtPoint_WorldSpace;
    cQuaternion_001DD6A0 mLastRotation_WorldSpace;
    cQuaternion_001DD6A0 mLastRotation_JointSpace;
    cQuaternion_001DD6A0 mChildLastRotation_WorldSpace;
    cQuaternion_001DD6A0 mChildLastRotation_JointSpace;
    float mWeight;
};
}

extern "C" {
namespace hik_look { extern "C" cQuaternion_001DD6A0 UpperBodyLook_TargetQuat(const nHumanIk::cAimComponent* self, const cMatrix_001DD6A0& skelSpaceToWorldSpaceTransform, const cSkeleton& skeleton); }
int cQuaternion_IsZeroXYZ(cQuaternion_001DD6A0* q);
void cQuaternion_opAssign(cQuaternion_001DD6A0* d, cQuaternion_001DD6A0* s);
float cQuaternion_X_void_2(cQuaternion_001DD6A0* q);
float cQuaternion_Y_void_2(cQuaternion_001DD6A0* q);
float cQuaternion_Z_void_2(cQuaternion_001DD6A0* q);
float cQuaternion_W_void_2(cQuaternion_001DD6A0* q);
float* cQuaternion_W_void(cQuaternion_001DD6A0* q);
float* cQuaternion_X_void(cQuaternion_001DD6A0* q);
float* cQuaternion_Y_void(cQuaternion_001DD6A0* q);
float* cQuaternion_Z_void(cQuaternion_001DD6A0* q);
cVector_001DD6A0* cVector_ctor_float_float_float_float(cVector_001DD6A0* v, float x, float y, float z, float w);
cVector_001DD6A0* cVector_Normalize_floatR(cVector_001DD6A0* v, float* len);
void cVector_ctor_cVectorR(cVector_001DD6A0* d, cVector_001DD6A0* s);
float cVector_X_void(cVector_001DD6A0* v);
float cVector_Y_void(cVector_001DD6A0* v);
float cVector_Z_void(const cVector_001DD6A0* v);
float SQUARE(float);
float CLAMP_LOW(float, float);
float SQRT(float);
}

/* min.s / max.s (EE FPU), not expressible in C. The MIN/MAX results are zero-initialised as in retail. */
static inline float ClampHigh(float value, float high) { float result; asm { min.s result, high, value } return result; }
static inline float Min(float a, float b) { float result = 0.0f; __asm__("min.s %0, %1, %2" : "=f"(result) : "f"(a), "f"(b)); return result; }
static inline float Max(float a, float b) { float result = 0.0f; __asm__("max.s %0, %1, %2" : "=f"(result) : "f"(a), "f"(b)); return result; }

/* VU0 macro-mode quaternion arithmetic (COP2), not expressible in C */
inline void cQuaternion_001DD6A0::VU0Multiply(cQuaternion_001DD6A0& result,const cQuaternion_001DD6A0& quat0,const cQuaternion_001DD6A0& quat1)
{
    cQuaternion_001DD6A0* q1=&result; const cQuaternion_001DD6A0* pb=&quat0; const cQuaternion_001DD6A0* pc=&quat1;
    asm volatile {
        lqc2 vf1, 0x0(pb)
        lqc2 vf2, 0x0(pc)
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
inline cQuaternion_001DD6A0 cQuaternion_001DD6A0::operator*(const cQuaternion_001DD6A0& quaternion) const { cQuaternion_001DD6A0 result; VU0Multiply(result, *this, quaternion); return result; }
inline cQuaternion_001DD6A0 cQuaternion_001DD6A0::GetRotated(const cQuaternion_001DD6A0& delta) const { return delta * *this; }
inline cQuaternion_001DD6A0& cQuaternion_001DD6A0::Rotate(const cQuaternion_001DD6A0& delta) { return *this = delta * *this; }
inline cQuaternion_001DD6A0 cQuaternion_001DD6A0::GetConjugate() const { return cQuaternion_001DD6A0(*this).Conjugate(); }
inline cQuaternion_001DD6A0 cQuaternion_001DD6A0::GetInverseUnitQuat() const { return GetConjugate(); }

static inline void Negate(cQuaternion_001DD6A0* d, cQuaternion_001DD6A0* s) {
    asm {
        lqc2 vf1, 0x0(s)
        vmulax.xyzw ACC, vf0, vf0x
        vmsubw.xyzw vf1, vf1, vf0w
        sqc2 vf1, 0x0(d)
    }
}

static inline float Dot(const cQuaternion_001DD6A0& qa, const cQuaternion_001DD6A0& qb) {
    int t;
    float r = 0.0f;
    const cQuaternion_001DD6A0* a = &qa;
    const cQuaternion_001DD6A0* b = &qb;
    asm {
        lqc2 vf1, 0(a)
        lqc2 vf2, 0(b)
        vmul.xyzw vf3, vf1, vf2
        mtsah zero, 6
        vmulax.w ACC, vf0, vf3x
        vmadday.w ACC, vf0, vf3y
        vmaddaz.w ACC, vf0, vf3z
        vmaddw.w vf4, vf0, vf3w
        qmfc2.ni t, vf4
        qfsrv t, t, t
    }
    __asm__("mtc1 %1, %0" : "=f"(r) : "r"(t));
    return r;
}

inline cQuaternion_001DD6A0 LerpAndNormalize(const cQuaternion_001DD6A0& b, const cQuaternion_001DD6A0& c, float s)
{
    cQuaternion_001DD6A0 result;
    cQuaternion_001DD6A0* q1 = &result;
    const cQuaternion_001DD6A0* bb = &b;
    const cQuaternion_001DD6A0* cc = &c;
    __int128 rv1;
    asm volatile {
        lqc2 vf1, 0x0(bb)
        lqc2 vf2, 0x0(cc)
        mfc1 rv1, s
        qmtc2.ni rv1, vf3
        vaddax.xyzw ACC, vf1, vf0x
        vmaddax.xyzw ACC, vf2, vf3x
        vmsubx.xyzw vf4, vf1, vf3x
        vmul.xyzw vf5, vf4, vf4
        vmulax.w ACC, vf0, vf5x
        vmadday.w ACC, vf0, vf5y
        vmaddaz.w ACC, vf0, vf5z
        vmaddw.w vf6, vf0, vf5w
        vrsqrt Q, vf0w, vf6w
        vwaitq
        vmulq.xyzw vf7, vf4, Q
        sqc2 vf7, 0x0(q1)
    }
    return result;
}

static inline float LimitEllipseInverse(cVector_001DD6A0* v, const cJointLimits* sc) {
    int t;
    float r = 0.0f;
    asm {
        lqc2 vf1, 0x0(v)
        lqc2 vf2, 0x0(sc)
        vmul.xyz vf3, vf1, vf1
        vmul.xyz vf4, vf3, vf2
        vmulax.w ACC, vf0, vf4x
        vmadday.w ACC, vf0, vf4y
        vmaddz.w vf5, vf0, vf4z
        vdiv Q, vf0w, vf5w
        vwaitq
        vaddq.x vf6, vf0, Q
        qmfc2.ni t, vf6
    }
    __asm__("mtc1 %1, %0" : "=f"(r) : "r"(t));
    return r;
}

static inline void MtxToQuat_001DD6A0(cQuaternion_001DD6A0* out, const cMatrix_001DD6A0* m) {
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
}


inline cQuaternion_001DD6A0::cQuaternion_001DD6A0(const cMatrix_001DD6A0& m) { MtxToQuat_001DD6A0(this, &m); }

/* nIk::ApplyJointLimits(result, rotation, limits) with result and rotation both the stored joint-space rotation */
static inline void ApplyJointLimits(cQuaternion_001DD6A0* q, const cJointLimits* limits)
{
    if (cQuaternion_IsZeroXYZ(q)) {
        cQuaternion_opAssign(q, q);
    } else {
        float length;
        cVector_001DD6A0 axis;
        cVector_001DD6A0 xyz;
        float k;
        cVector_ctor_cVectorR(&axis, cVector_Normalize_floatR(cVector_ctor_float_float_float_float(&xyz, cQuaternion_X_void_2(q), cQuaternion_Y_void_2(q), cQuaternion_Z_void_2(q), 0.0f), &length));
        k = LimitEllipseInverse(&axis, limits);
        if (!(SQUARE(length) <= k) || cQuaternion_W_void_2(q) < 0.0f) {
            float a = SQRT(CLAMP_LOW(1.0f - k, 0.0f));
            *cQuaternion_W_void(q) = a;
            k = SQRT(k);
            *cQuaternion_X_void(q) = k * cVector_X_void(&axis);
            *cQuaternion_Y_void(q) = k * cVector_Y_void(&axis);
            *cQuaternion_Z_void(q) = k * cVector_Z_void(&axis);
        } else {
            cQuaternion_opAssign(q, q);
        }
    }
}
/* the original's three inline layers above ApplyJointLimits (see the header comment) */
static inline void ApplyLimits3(cQuaternion_001DD6A0* q, const cJointLimits* limits) { ApplyJointLimits(q, limits); }
static inline void ApplyLimits2(cQuaternion_001DD6A0* q, const cJointLimits* limits) { ApplyLimits3(q, limits); }
static inline void ApplyLimits(cQuaternion_001DD6A0* q, const cJointLimits* limits) { ApplyLimits2(q, limits); }

extern "C" void cAimComponent_NextFrame(nHumanIk::cAimComponent* self, float timeStep, const cMatrix_001DD6A0& skelSpaceToWorldSpaceTransform, const cSkeleton& skeleton, const cArray_FixedSize<nHumanIk::cBoneIk,21>& boneIkList)
{
    float weightDelta;
    if (!self->mDoUpdates)
        return;
    weightDelta = ClampHigh(3.0f * timeStep, 1.0f);
    if (self->mWasAimAtPointSet) {
        cQuaternion_001DD6A0 jointSpaceToWorldSpaceRotation = boneIkList[self->mReferenceRotation_BoneId].jointInfo.JointSpaceToBoneSpaceTransform();
        if (self->mReferenceRotation_ParentBoneId != -1)
            jointSpaceToWorldSpaceRotation.Rotate(boneIkList[self->mReferenceRotation_ParentBoneId].lookAt.Rot_SkelSpace());
        jointSpaceToWorldSpaceRotation.Rotate(cQuaternion_001DD6A0(skelSpaceToWorldSpaceTransform));
        cQuaternion_001DD6A0 worldSpaceToJointSpaceRotation = jointSpaceToWorldSpaceRotation.GetInverseUnitQuat();
        cQuaternion_001DD6A0 targetRotation_WorldSpace = hik_look::UpperBodyLook_TargetQuat(self, skelSpaceToWorldSpaceTransform, skeleton);
        cQuaternion_001DD6A0 targetRotation_JointSpace = targetRotation_WorldSpace.GetRotated(worldSpaceToJointSpaceRotation);
        if (self->mWeight != 0.0f) {
            float lerpDelta = Min(1.0f, 3.0f * timeStep);
            cQuaternion_001DD6A0 currRotation_JointSpace = self->mLastRotation_WorldSpace.GetRotated(worldSpaceToJointSpaceRotation);
            if (targetRotation_JointSpace.w < 0.0f)
                Negate(&targetRotation_JointSpace, &targetRotation_JointSpace);
            if (Dot(currRotation_JointSpace, self->mLastRotation_JointSpace) < 0.0f)
                Negate(&currRotation_JointSpace, &currRotation_JointSpace);
            self->mLastRotation_JointSpace = LerpAndNormalize(currRotation_JointSpace, targetRotation_JointSpace, lerpDelta);
        } else {
            self->mLastRotation_JointSpace = targetRotation_JointSpace;
        }
        ApplyLimits(&self->mLastRotation_JointSpace, &boneIkList[self->mReferenceRotation_BoneId].jointInfo.Limits_InJointSpace());
        self->mLastRotation_WorldSpace = self->mLastRotation_JointSpace.GetRotated(jointSpaceToWorldSpaceRotation);
        if (self->mReferenceRotation_ChildBoneId != -1) {
            cQuaternion_001DD6A0 child_JointSpaceToWorldSpaceRotation = boneIkList[self->mReferenceRotation_ChildBoneId].jointInfo.JointSpaceToBoneSpaceTransform();
            child_JointSpaceToWorldSpaceRotation.Rotate(self->mLastRotation_WorldSpace);
            cQuaternion_001DD6A0 child_WorldSpaceToJointSpaceRotation = child_JointSpaceToWorldSpaceRotation.GetInverseUnitQuat();
            cQuaternion_001DD6A0 child_TargetRotation_JointSpace = targetRotation_WorldSpace.GetRotated(child_WorldSpaceToJointSpaceRotation);
            if (Dot(child_TargetRotation_JointSpace, self->mLastRotation_JointSpace) < 0.0f)
                Negate(&child_TargetRotation_JointSpace, &child_TargetRotation_JointSpace);
            if (self->mWeight != 0.0f) {
                float lerpDelta = Min(1.0f, 3.0f * timeStep);
                cQuaternion_001DD6A0 child_CurrRotation_JointSpace = self->mChildLastRotation_WorldSpace.GetRotated(child_WorldSpaceToJointSpaceRotation);
                if (Dot(child_CurrRotation_JointSpace, self->mChildLastRotation_JointSpace) < 0.0f)
                    Negate(&child_CurrRotation_JointSpace, &child_CurrRotation_JointSpace);
                self->mChildLastRotation_JointSpace = LerpAndNormalize(child_CurrRotation_JointSpace, child_TargetRotation_JointSpace, lerpDelta);
            } else {
                self->mChildLastRotation_JointSpace = child_TargetRotation_JointSpace;
            }
            ApplyLimits(&self->mChildLastRotation_JointSpace, &boneIkList[self->mReferenceRotation_ChildBoneId].jointInfo.Limits_InJointSpace());
            self->mChildLastRotation_WorldSpace = self->mChildLastRotation_JointSpace.GetRotated(child_JointSpaceToWorldSpaceRotation);
        }
        self->mWeight = self->mWeight + weightDelta;
        self->mWeight = Min(1.0f, self->mWeight);
    } else {
        self->mWeight = self->mWeight - weightDelta;
        self->mWeight = Max(0.0f, self->mWeight);
    }
}
static inline void merge_flush_func_001DD6A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001DD6A0 */

/* merge_units: begin func_001DE2D0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct K1DE2D0 { unsigned char a; unsigned char b; };
struct N1DE2D0 { N1DE2D0* left; N1DE2D0* right; int pad[2]; K1DE2D0 key; };
struct T1DE2D0 { int count; N1DE2D0* root; };
struct I1DE2D0 { N1DE2D0* node; };
static inline bool K1DE2D0_less(const K1DE2D0& x, const K1DE2D0& y)
{
    return x.a < y.a || (x.a == y.a && x.b < y.b);
}
extern "C" void std_tree_pair_cWeaponSlotPair_value_compare_find(I1DE2D0* out, T1DE2D0* t, const K1DE2D0* k)
{
    N1DE2D0* x = t->root;
    N1DE2D0* y = (N1DE2D0*)&t->root;
    while (x) {
        if (!K1DE2D0_less(x->key, *k)) {
            y = x;
            x = x->left;
        } else
            x = x->right;
    }
    if (y == (N1DE2D0*)&t->root || K1DE2D0_less(*k, y->key))
        out->node = (N1DE2D0*)&t->root;
    else
        out->node = y;
}
static inline void merge_flush_func_001DE2D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001DE2D0 */

/* merge_units: begin func_001DE3B0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
/* ReorderList_uint_cQuaternionP_uintP: reorder 16-byte elements in place by an order table (same family as ReorderList_uint_cJointLimitsP_uintP) */
extern "C" {
void* cMemMan_Allocate(int pool, unsigned int size, char* file, int line);

void cMemMan_Deallocate(int pool, void* p, char* file, int line);

extern char D_004A0170[];
}
template <class T> static inline void Swap1DE3B0(T& a, T& b)
{
    T t = a;
    a = b;
    b = t;
}
struct Q1DE3B0 {
    float x, y, z, w;
    Q1DE3B0() {}
    // 128-bit lq/sq quadword copy idiom
    Q1DE3B0(const Q1DE3B0& o) { Q1DE3B0* d = this; const Q1DE3B0* s = &o; __int128 t; __asm__ volatile("lq %0, 0(%2); sq %0, 0(%1)" : "=&r"(t) : "r"(d), "r"(s) : "memory"); }
    // 128-bit lq/sq quadword copy idiom
    Q1DE3B0& operator=(const Q1DE3B0& o) { Q1DE3B0* d = this; const Q1DE3B0* s = &o; __int128 t; __asm__ volatile("lq %0, 0(%2); sq %0, 0(%1)" : "=&r"(t) : "r"(d), "r"(s) : "memory"); return *this; }
} __attribute__((aligned(16)));
extern "C" void ReorderList_uint_cQuaternionP_uintP(unsigned int n, Q1DE3B0* data, unsigned int* order)
{
    unsigned int* tmp;
    unsigned int i;
    unsigned int k;
    unsigned int j;
    {
        AllocGuard g;
        tmp = (unsigned int*)cMemMan_Allocate(0, n * 4, D_004A0170, 0x7AF);
    }
    for (i = 0; i < n; i++)
        tmp[i] = order[i];
    for (k = 0; k < n; k++) {
        for (j = 0; j < n && tmp[j] != k; j++)
            ;
        Swap1DE3B0(data[k], data[j]);
        Swap1DE3B0(tmp[k], tmp[j]);
    }
    {
        AllocGuard g;
        cMemMan_Deallocate(0, tmp, D_004A0170, 0x7C3);
    }
}
static inline void merge_flush_func_001DE3B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001DE3B0 */

/* merge_units: begin func_001DE5C0 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#pragma pop

/* library prototypes shared by the blocks below (C linkage) */



#pragma cplusplus on

extern "C" {
}

template <class T> static inline void Swap1DE5C0(T& a, T& b)
{
    T t = a;
    a = b;
    b = t;
}
struct V3 { float v[3]; float w; V3(const V3& o) { for (int i = 0; i < 3; i++) v[i] = o.v[i]; } V3& operator=(const V3& o) { v[0] = o.v[0]; v[1] = o.v[1]; v[2] = o.v[2]; return *this; } };

extern "C" void ReorderList_uint_cJointLimitsP_uintP(unsigned int n, V3* data, unsigned int* order)
{
    unsigned int* tmp;
    unsigned int i;
    unsigned int k;
    unsigned int j;
    {
        AllocGuard g;
        tmp = (unsigned int*)cMemMan_Allocate(0, n * 4, D_004A0170, 0x7AF);
    }
    for (i = 0; i < n; i++)
        tmp[i] = order[i];
    for (k = 0; k < n; k++) {
        for (j = 0; j < n && tmp[j] != k; j++)
            ;
        Swap1DE5C0(data[k], data[j]);
        Swap1DE5C0(tmp[k], tmp[j]);
    }
    {
        AllocGuard g;
        cMemMan_Deallocate(0, tmp, D_004A0170, 0x7C3);
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001DE5C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001DE5C0 */

/* merge_units: begin func_001DE870 */
#pragma push /* merge_units */
#pragma cplusplus on

extern "C" {
}

template <class T> static inline void Swap1DE870(T& a, T& b)
{
    T t = a;
    a = b;
    b = t;
}

extern "C" void ReorderList_uint_floatP_uintP(unsigned int n, float* data, unsigned int* order)
{
    unsigned int* tmp;
    unsigned int i;
    unsigned int k;
    unsigned int j;
    {
        AllocGuard g;
        tmp = (unsigned int*)cMemMan_Allocate(0, n * 4, D_004A0170, 0x7AF);
    }
    for (i = 0; i < n; i++)
        tmp[i] = order[i];
    for (k = 0; k < n; k++) {
        for (j = 0; j < n && tmp[j] != k; j++)
            ;
        Swap1DE870(data[k], data[j]);
        Swap1DE870(tmp[k], tmp[j]);
    }
    {
        AllocGuard g;
        cMemMan_Deallocate(0, tmp, D_004A0170, 0x7C3);
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001DE870(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001DE870 */

/* merge_units: begin func_001DEAD0 */
#pragma push /* merge_units */
#pragma cplusplus on

extern "C" {
}

extern "C" void ReorderList_uint_boolP_uintP(unsigned int n, unsigned char* data, unsigned int* order)
{
    unsigned int* tmp;
    unsigned int i;
    unsigned int k;
    unsigned int j;
    {
        AllocGuard g;
        tmp = (unsigned int*)cMemMan_Allocate(0, n * 4, D_004A0170, 0x7AF);
    }
    for (i = 0; i < n; i++)
        tmp[i] = order[i];
    for (k = 0; k < n; k++) {
        for (j = 0; j < n && tmp[j] != k; j++)
            ;
        Swap1DE870(data[k], data[j]);
        Swap1DE870(tmp[k], tmp[j]);
    }
    {
        AllocGuard g;
        cMemMan_Deallocate(0, tmp, D_004A0170, 0x7C3);
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001DEAD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001DEAD0 */

/* merge_units: begin func_001DED30 */
#pragma push /* merge_units */
#pragma cplusplus on

extern "C" {
}

/* 1-byte signed enum: a plain char element allocates the swap temp differently */
#pragma enumsalwaysint off
enum E1DED30 { E1DED30_m = -1, E1DED30_p = 1 };
extern "C" void ReorderList_uint_eAnimSourceP_uintP(unsigned int n, E1DED30* data, unsigned int* order)
{
    unsigned int* tmp;
    unsigned int i;
    unsigned int k;
    unsigned int j;
    {
        AllocGuard g;
        tmp = (unsigned int*)cMemMan_Allocate(0, n * 4, D_004A0170, 0x7AF);
    }
    for (i = 0; i < n; i++)
        tmp[i] = order[i];
    for (k = 0; k < n; k++) {
        for (j = 0; j < n && tmp[j] != k; j++)
            ;
        Swap1DE870(data[k], data[j]);
        Swap1DE870(tmp[k], tmp[j]);
    }
    {
        AllocGuard g;
        cMemMan_Deallocate(0, tmp, D_004A0170, 0x7C3);
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001DED30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001DED30 */

/* merge_units: begin func_001DEF90 */
#pragma push /* merge_units */
#pragma cplusplus on

extern "C" {
}

/* 1-byte signed enum: a plain char element allocates the swap temp differently */
#pragma enumsalwaysint off
enum E1DEF90 { E1DEF90_m = -1, E1DEF90_p = 1 };
extern "C" void ReorderList_uint_eAnimSourceP_uintP_2(unsigned int n, E1DEF90* data, unsigned int* order)
{
    unsigned int* tmp;
    unsigned int i;
    unsigned int k;
    unsigned int j;
    {
        AllocGuard g;
        tmp = (unsigned int*)cMemMan_Allocate(0, n * 4, D_004A0170, 0x7AF);
    }
    for (i = 0; i < n; i++)
        tmp[i] = order[i];
    for (k = 0; k < n; k++) {
        for (j = 0; j < n && tmp[j] != k; j++)
            ;
        Swap1DE870(data[k], data[j]);
        Swap1DE870(tmp[k], tmp[j]);
    }
    {
        AllocGuard g;
        cMemMan_Deallocate(0, tmp, D_004A0170, 0x7C3);
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001DEF90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001DEF90 */

/* merge_units: begin func_001DF1F0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "tree_erase3.h"

extern "C" { char D_004A02F8[] = "allocator.hh"; }
namespace hik3_te { extern "C" void opDelete_nodeP_int_bool_charP_etc_2(TENode* n, int a, int b, char* file, int ln); }
namespace hik3_te { extern "C" void cAllocator_node_deallocate_nodeP_uint_2(void* a, TENode* n, int count); }
namespace hik3_te { extern "C" void* std_tree_pair_cWeaponSlotPair_value_compare_node_alloc(void* t); }
namespace hik3_te { extern "C" void cAllocator_pair_cWeaponSlotPair_destroy(void* a, void* v); }
#define opDelete_nodeP_int_bool_charP_etc_2 hik3_te::opDelete_nodeP_int_bool_charP_etc_2
#define cAllocator_node_deallocate_nodeP_uint_2 hik3_te::cAllocator_node_deallocate_nodeP_uint_2
#define std_tree_pair_cWeaponSlotPair_value_compare_node_alloc hik3_te::std_tree_pair_cWeaponSlotPair_value_compare_node_alloc
#define cAllocator_pair_cWeaponSlotPair_destroy hik3_te::cAllocator_pair_cWeaponSlotPair_destroy
DEFINE_TREE_ERASE3(std_tree_pair_cWeaponSlotPair_value_compare_destroy, 0x10, std_tree_pair_cWeaponSlotPair_value_compare_alloc, std_tree_pair_cWeaponSlotPair_value_compare_node_alloc, cAllocator_pair_cWeaponSlotPair_destroy, cAllocator_node_deallocate_nodeP_uint_2, opDelete_nodeP_int_bool_charP_etc_2, D_004A02F8, 0x64)
#undef cAllocator_pair_cWeaponSlotPair_destroy
#undef std_tree_pair_cWeaponSlotPair_value_compare_node_alloc
#undef cAllocator_node_deallocate_nodeP_uint_2
#undef opDelete_nodeP_int_bool_charP_etc_2
static inline void merge_flush_func_001DF1F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001DF1F0 */

/* merge_units: begin func_001DF4D0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "guarded_release.h"

/* Free an allocation under the allocator guard. */
DEFINE_GUARDED_RELEASE(opDelete_nodeP_int_bool_charP_etc_2)
static inline void merge_flush_func_001DF4D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001DF4D0 */

/* merge_units: begin func_001DF580 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" { extern char D_004A02F8[]; }
extern "C" void cAllocator_node_deallocate_nodeP_uint_2(void* tree, void* node)
{
    if (node) {
        AllocGuard guard;
        cMemMan_Deallocate(0, node, D_004A02F8, 0x64);
    }
}
static inline void merge_flush_func_001DF580(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001DF580 */

/* merge_units: begin func_001DF620 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


void* std_tree_pair_cWeaponSlotPair_value_compare_node_alloc(char* self) {
    return self + 4;
}


void cAllocator_pair_cWeaponSlotPair_destroy(void) {
}


void* std_tree_pair_cWeaponSlotPair_value_compare_alloc(void* self) {
    return self;
}
static inline void merge_flush_func_001DF620(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001DF620 */

/* merge_units: begin func_001DF650 */
#pragma push /* merge_units */
#pragma cplusplus on
struct K1DF650 { unsigned char a; unsigned char b; };
struct N1DF650 { N1DF650* left; N1DF650* right; int pad[2]; K1DF650 key; };
struct T1DF650 { int count; N1DF650* root; };
struct R1DF650 { N1DF650* node; unsigned char inserted; };
extern "C" {
static const unsigned int dat_0048A958[2] = { 0x1, 0x0 };
static const unsigned int dat_0048A960[2] = { 0 };
#if 0 /* merge_units */
N1DF650* std_tree_pair_cWeaponSlotPair_value_compare_insert_node_at(T1DF650* t, N1DF650* parent, bool left, bool leftmost, const K1DF650* k);
#endif /* merge_units */
struct TONode; /* merge_units */
struct TOTree; /* merge_units */
TONode* std_tree_pair_cWeaponSlotPair_value_compare_insert_node_at(TOTree* tree, TONode* parent, int left, int first, const void* src); /* merge_units */
namespace mu_func_001DF650 { extern "C" N1DF650* std_tree_pair_cWeaponSlotPair_value_compare_insert_node_at(T1DF650* t, N1DF650* parent, bool left, bool leftmost, const K1DF650* k); } /* merge_units */
#define std_tree_pair_cWeaponSlotPair_value_compare_insert_node_at mu_func_001DF650::std_tree_pair_cWeaponSlotPair_value_compare_insert_node_at /* merge_units */

}
static inline bool K1DF650_less(const K1DF650& x, const K1DF650& y)
{
    return x.a < y.a || (x.a == y.a && x.b < y.b);
}
extern "C" void std_tree_pair_cWeaponSlotPair_value_compare_insert_one(R1DF650* out, T1DF650* t, const K1DF650* k)
{
    bool left = true;
    N1DF650* j = 0;
    N1DF650* x = t->root;
    N1DF650* y = (N1DF650*)&t->root;
    bool leftmost = true;
    while (x) {
        y = x;
        if (K1DF650_less(*k, x->key)) {
            x = x->left;
            left = true;
        } else {
            j = x;
            x = x->right;
            left = false;
            leftmost = false;
        }
    }
    if (j == 0 || K1DF650_less(j->key, *k)) {
        out->node = std_tree_pair_cWeaponSlotPair_value_compare_insert_node_at(t, y, left, leftmost, k);
        out->inserted = (*(unsigned char*)dat_0048A958);
    } else {
        out->node = j;
        out->inserted = (*(unsigned char*)dat_0048A960);
    }
}
#undef std_tree_pair_cWeaponSlotPair_value_compare_insert_node_at /* merge_units */
static inline void merge_flush_func_001DF650(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001DF650 */

/* merge_units: begin func_001DF780 */
#pragma push /* merge_units */
Map* std_tree_pair_cWeaponSlotPair_value_compare_ctor(Map* m, unsigned char* cmp) {
    m->count = 0;
    m->head = 0;
    m->cmp = *cmp;
    m->hp = &m->head;
    return m;
}
static inline void merge_flush_func_001DF780(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001DF780 */

/* merge_units: begin func_001DF7A0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "tree_insert_obj_off.h"

extern "C" { char D_004A0180[] = "tree::insert length error\n"; }
extern "C" {
extern char D_004A0180[];
extern char D_004A02E8[];
void* opNew_uint_voidP(unsigned int size, void* p);
void* std_pair_cWeaponSlotPair_cIkTarget_LeftRight_ctor_pairR_2(void* d, const void* s);
void std_red_black_tree_1_balance_insert(void* node, void* root);
}
extern "C" TONode* std_tree_pair_cWeaponSlotPair_value_compare_insert_node_at(TOTree* tree, TONode* parent, int left, int first,
                        const void* src)
{
    if (tree->count > 0xFFFFFFFFU - 1) {
        Libc_Fprintf(_impure_ptr->stream, D_004A0180);
        Libc_Abort();
    }
    TONode* node = (TONode*)TStr_Alloc((0x80), D_004A02E8, (0x5C));
    void* v = opNew_uint_voidP((0x70), (char*)node + (0x10));
    if (v)
        std_pair_cWeaponSlotPair_cIkTarget_LeftRight_ctor_pairR_2(v, src);
    node->right = 0;
    node->left = 0;
    node->parentAndColor = (unsigned int)parent | (node->parentAndColor & 1);
    if (left)
        parent->left = node;
    else
        parent->right = node;
    tree->count++;
    std_red_black_tree_1_balance_insert(node, tree->root);
    if (first)
        tree->leftmost = node;
    return node;
}
static inline void merge_flush_func_001DF7A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001DF7A0 */

/* merge_units: begin func_001DF910 */
#pragma push /* merge_units */
typedef struct IkPose_001DF910 { IkBytePair bp; SegPair_001DD0C0 sp; } IkPose_001DF910;
/* GCC-style volatile lq/sq quad copy (c57da idiom): keeps the unfolded addiu address regs */
static inline void V4_Copy(V4* d, const V4* s) { __int128 q; __asm__ volatile("lq %0, 0(%2); sq %0, 0(%1)" : "=&r"(q) : "r"(d), "r"(s) : "memory"); }
void* std_pair_cWeaponSlotPair_cIkTarget_LeftRight_ctor_pairR_2(void* dv, const void* sv)
{
    IkPose_001DF910* d = (IkPose_001DF910*)dv;
    const IkPose_001DF910* s = (const IkPose_001DF910*)sv;
    V4* dp = &d->sp.a.p;
    d->bp.a = s->bp.a;
    d->bp.b = s->bp.b;
    V4_Copy(dp, &s->sp.a.p);
    V4_Copy(&d->sp.a.q, &s->sp.a.q);
    d->sp.a.f = s->sp.a.f;
    V4_Copy(&d->sp.b.p, &s->sp.b.p);
    V4_Copy(&d->sp.b.q, &s->sp.b.q);
    d->sp.b.f = s->sp.b.f;
    return d;
}
static inline void merge_flush_func_001DF910(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001DF910 */

/* merge_units: begin humanIk_1DF980 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" { void __destroy_array(void* p, void* dtor, int size, int n);
#if 0 /* merge_units */
void cBoneIk_dtor(void);
#endif /* merge_units */
void* cBoneIk_dtor(void* self, short deleteFlag); /* merge_units */
namespace mu_humanIk_1DF980 { extern "C" void cBoneIk_dtor(void); } /* merge_units */
#define cBoneIk_dtor mu_humanIk_1DF980::cBoneIk_dtor /* merge_units */



void operator_delete(void* p); }
extern "C" void* cArray_FixedSize_cBoneIk_21_dtor(void* self, short deleteFlag)
{
    if (self) {
        __destroy_array(self, (void*)cBoneIk_dtor, 0x100, 0x15);
        if (deleteFlag > 0) operator_delete(self);
    }
    return self;
}
#undef cBoneIk_dtor /* merge_units */
static inline void merge_flush_humanIk_1DF980(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end humanIk_1DF980 */

/* merge_units: begin humanIk_1DF9E0 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "trivial_dtor.h"

/* Deleting destructor with nothing to destroy. */
DEFINE_TRIVIAL_DTOR(cBoneIk_dtor)
static inline void merge_flush_humanIk_1DF9E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end humanIk_1DF9E0 */
