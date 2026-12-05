/*
 * SFOGame/Source/humanIk: 5 files, 001D8A60-001DB7A0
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
#define cIkTarget_ctor(a0, a1, a2) ((void)cIkTarget_ctor((void *)(a0), (void *)(a1), (char)(a2))) /* merge_units */

typedef struct O1D8 { int unk0; char pad[0xC]; char e[6][0x60]; } O1D8;
#pragma opt_loop_invariants off
O1D8* cArray_FixedCapacity_cIkTarget_LeftRight_6_ctor(O1D8* p)
{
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
#undef cIkTarget_ctor /* merge_units */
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
void cAssocArray_cWeaponSlotPair_cIkTarget_LeftRight_Find(cIter* out, cWeaponSlotTransitionTable* m, const cWeaponSlotPair* k);
void cAssocArray_cWeaponSlotPair_cIkTarget_LeftRight_End(cIter* out, cWeaponSlotTransitionTable* m);
int cAssocArray_cWeaponSlotPair_cIkTarget_LeftRight_Iterator_opEq(const cIter* a, const cIter* b);
#if 0 /* merge_units */
void cAssocArray_cWeaponSlotPair_cIkTarget_LeftRight_Add(cWeaponSlotTransitionTable* m, const cWeaponSlotPair* k, const cIkTarget_LeftRight* v);
#endif /* merge_units */
struct IkBytePair; /* merge_units */
struct SegPair; /* merge_units */
unsigned char cAssocArray_cWeaponSlotPair_cIkTarget_LeftRight_Add(void* m, IkBytePair* k, SegPair* v); /* merge_units */
#define cAssocArray_cWeaponSlotPair_cIkTarget_LeftRight_Add(a0, a1, a2) ((void)cAssocArray_cWeaponSlotPair_cIkTarget_LeftRight_Add((void *)(a0), (IkBytePair *)(a1), (SegPair *)(a2))) /* merge_units */

extern cWeaponSlotTransitionTable* D_004F2D88;
}

class cWeaponSlotTransitionTable;

#define H 1.5707964f
#define H3 4.712389f
#define T cIkTarget(cQuatVec(cQuaternion(cEulerAngle_T(0.0f, -H, H3)), cVector(0.0f, 2.0f, 1.5f, 1.0f)), 5)
struct cIkTarget_LeftRight_Mem;
extern "C" cIkTarget_LeftRight* cDrawAndHolsterWeapon_ActionManager_cIkTarget_LeftRight_ctor_cIkTargetR_cIkTargetR(cIkTarget_LeftRight_Mem* self, const cIkTarget& l, const cIkTarget& r);
struct cIkTarget_LeftRight_Mem {
    char b[0x60];
    cIkTarget_LeftRight_Mem() {}
    cIkTarget_LeftRight_Mem* Self() { return this; }
    cIkTarget_LeftRight_Mem(int) { cDrawAndHolsterWeapon_ActionManager_cIkTarget_LeftRight_ctor_cIkTargetR_cIkTargetR(this, T, T); }
} __attribute__((aligned(16)));
#define P (*cDrawAndHolsterWeapon_ActionManager_cIkTarget_LeftRight_ctor_cIkTargetR_cIkTargetR(cIkTarget_LeftRight_Mem().Self(), T, T))
#define K cWeaponSlotPair

extern "C" cWeaponSlotTransitionTable* cDrawAndHolsterWeapon_ActionManager_cWeaponSlotTransitionTable_Add_WithRedundancyCheck(cWeaponSlotTransitionTable* t, const cWeaponSlotPair& k, const cIkTarget_LeftRight& v);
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
#undef cAssocArray_cWeaponSlotPair_cIkTarget_LeftRight_Add /* merge_units */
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
typedef struct IkBytePair { signed char a; signed char b; } IkBytePair;
typedef struct IkPose { IkBytePair bp; SegPair sp; } IkPose;
typedef struct InsRes { void* node; unsigned char inserted; } InsRes;
void std_make_pair_cWeaponSlotPair_cIkTargetLeftRight(IkPose* d, IkBytePair bp, SegPair* s);
void cDrawAndHolsterWeapon_ActionManager_cWeaponSlotPair_ctor(IkBytePair* d, IkBytePair* s);
#if 0 /* merge_units */
void cDrawAndHolsterWeapon_ActionManager_cIkTarget_LeftRight_ctor_cIkTargetLeftRightR(SegPair* d, SegPair* s);
#endif /* merge_units */
T_B850 * cDrawAndHolsterWeapon_ActionManager_cIkTarget_LeftRight_ctor_cIkTargetLeftRightR(); /* merge_units */


void std_tree_pair_cWeaponSlotPair_value_compare_insert_one(InsRes* out, void* t, IkPose* k);
static inline void GQ(void* d, const void* s) { __int128 q; __asm__ volatile("lq %0, 0(%2); sq %0, 0(%1)" : "=&r"(q) : "r"(d), "r"(s) : "memory"); }
static inline __int128 GL(const void* s) { __int128 q; __asm__ volatile("lq %0, 0(%1)" : "=r"(q) : "r"(s) : "memory"); return q; }
static inline void GS(void* d, __int128 q) { __asm__ volatile("sq %0, 0(%1)" : : "r"(q), "r"(d) : "memory"); }
#pragma peephole off
unsigned char cAssocArray_cWeaponSlotPair_cIkTarget_LeftRight_Add(void* m, IkBytePair* k, SegPair* v)
{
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
