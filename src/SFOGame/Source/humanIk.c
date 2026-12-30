/*
 * SFOGame/Source/humanIk: 39 files, 001CA7D0-001CEA70
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_001CA7D0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#include "types.h"
typedef struct S1CA7D0 { char pad[0x324]; float a; float b; } S1CA7D0;
void cHumanIkRoutine_ApplyGunRecoil_float_float(S1CA7D0* p, float a, float b)
{
    p->a = a;
    if (b <= 4.0f) {
        p->b = 0.0f;
    } else {
        p->b = b;
        p->b = b - -30.0f;
        p->b *= 0.018027762f;
        {
            float v = p->b;
            float lo = 0.0f;
            float hi = 1.0f;
            asm {
                max.s v, v, lo
                min.s v, v, hi
            }
            p->b = v;
        }
    }
}
static inline void merge_flush_func_001CA7D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001CA7D0 */

/* merge_units: begin func_001CA840 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#pragma peephole off
#pragma inline_depth(10)
struct cQuaternion {
    float x, y, z, w;
    cQuaternion() {}
    cQuaternion(const cQuaternion& o) { cQuaternion* pd = this; const cQuaternion* ps = &o; __int128 q; asm volatile { lq q, 0(ps); sq q, 0(pd) } }
    cQuaternion& operator=(const cQuaternion& o) { cQuaternion* pd = this; const cQuaternion* ps = &o; __int128 q; asm volatile { lq q, 0(ps); sq q, 0(pd) } return *this; }
    cQuaternion& operator*=(const cQuaternion& o);
} __attribute__((aligned(16)));

struct cHumanIkRoutine {
    char pad[0x250];
    cQuaternion gunRecoilCurr;
};

static inline cQuaternion Identity() { cQuaternion l0; cQuaternion* q1 = &l0; asm { sqc2 vf0, 0x0(q1) } return l0; }
static inline cQuaternion Ident2() { return Identity(); }
static inline void LerpTo(cQuaternion* q1, const cQuaternion* b, const cQuaternion* c, float s)
{
    int rv1;
    asm {
        lqc2 vf1, 0x0(b)
        lqc2 vf2, 0x0(c)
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
}
static inline void MulTo(cQuaternion* q1, const cQuaternion* b, const cQuaternion* c)
{
    asm {
        lqc2 vf1, 0x0(b)
        lqc2 vf2, 0x0(c)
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
static inline cQuaternion Mul(const cQuaternion* pa, const cQuaternion* pb) { cQuaternion r; cQuaternion* pr = &r; const cQuaternion* qb = pa; MulTo(pr, qb, pb); return r; }
static inline cQuaternion LerpN(const cQuaternion* pa, const cQuaternion* pb, float t) { cQuaternion r; cQuaternion* pr = &r; LerpTo(pr, pa, pb, t); return r; }
static inline cQuaternion Lerp(cQuaternion a, const cQuaternion& b, float t) { return LerpN(&a, &b, t); }
static inline cQuaternion operator*(const cQuaternion& a, const cQuaternion& b) { return Mul(&a, &b); }
static inline float Fabs(float x) { return x < 0.0f ? -x : x; }
static inline void MulEq(cQuaternion& d, const cQuaternion& o) { d = d * o; }
inline cQuaternion& cQuaternion::operator*=(const cQuaternion& o) { MulEq(*this, o); return *this; }
// abs.s via asm: mw38 has no fabsf intrinsic (C ternary emits a branch)
static inline bool IsNearIdentity(const cQuaternion& cQuaternion) { float d = 1.0f - cQuaternion.w; float r; asm { abs.s r, d } return r <= 1e-7f; }

extern "C" cQuaternion cHumanIkRoutine_GetCurrentGunRecoilAnimation(const cHumanIkRoutine* self)
{
    const cQuaternion& currVal = self->gunRecoilCurr;
    unsigned char currValNotNearIdentity = !IsNearIdentity(self->gunRecoilCurr);
    cQuaternion result = currVal;
    if (currValNotNearIdentity) {
        // retail frame reserves slots for a dead duplicate of this block (dossier lists the local twice)
        if (0) {
        cQuaternion gunRecoilAdditionalFraction = Lerp(Ident2(), currVal, 0.35f);
        result *= gunRecoilAdditionalFraction;
        } else {
        cQuaternion gunRecoilAdditionalFraction = Lerp(Ident2(), currVal, 0.35f);
        result *= gunRecoilAdditionalFraction;
        }
    }
    return result;
}
static inline void merge_flush_func_001CA840(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001CA840 */

/* merge_units: begin func_001CA990 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#include "vu0_scale_eq.h"
typedef struct E20 { char pad[0x10]; VSE4 v; } E20;
typedef struct Obj { char pad[0x40]; float f40; } Obj;
typedef struct Src { VSE4 a; VSE4 b; signed char c; } Src;
typedef struct LayerA { E20 e[2]; float w; float inv; char pad48[8]; Obj* obj; float e4; char pad58[0x78]; } LayerA;
typedef struct LayerB { E20 e[2]; float w; float inv; char pad48[8]; Obj* obj; float e4; } LayerB;
typedef struct SA {
    VSE4 a; VSE4 b; signed char c; char pad21[0x6F];
    LayerA la; LayerB lb;
} SA;
#if 0 /* merge_units */
E20* cHermiteSpline_cQuaternion_ControlPoint(E20* base, int index);
#endif /* merge_units */
struct Elem20; struct Elem20 * cHermiteSpline_cQuaternion_ControlPoint(); /* merge_units */
#define cHermiteSpline_cQuaternion_ControlPoint(...) ((E20 *)cHermiteSpline_cQuaternion_ControlPoint(__VA_ARGS__)) /* merge_units */




char* cHermiteSpline_cVector_ControlPoint(char* base, int i);
#pragma push
#pragma peephole off
#pragma opt_propagation off
#pragma opt_common_subs off
static inline void LayerA_SetWeight(LayerA* l, float t)
{
    float k; float r;
    if (t < 0.0f) return;
    k = t * l->inv;
    VU0_ScaleEq(&cHermiteSpline_cQuaternion_ControlPoint(l->e, 0)->v, k);
    VU0_ScaleEq(&cHermiteSpline_cQuaternion_ControlPoint(l->e, 1)->v, k);
    l->w = t;
    r = 0.0f; if (r != t) r = 1.0f / t; else asm { .set reorder } l->inv = r;
    l->e4 = l->obj->f40;
}
static inline void LayerB_SetWeight(LayerB* l, float t)
{
    float k; float r;
    if (t < 0.0f) return;
    k = t * l->inv;
    VU0_ScaleEq(&((E20*)cHermiteSpline_cVector_ControlPoint((char*)l->e, 0))->v, k);
    VU0_ScaleEq(&((E20*)cHermiteSpline_cVector_ControlPoint((char*)l->e, 1))->v, k);
    l->w = t;
    r = 0.0f; if (r != t) r = 1.0f / t; else asm { .set reorder } l->inv = r;
    l->e4 = l->obj->f40;
}
void cIkTargetWithSplinedTransition_TransitionToNewTarget(SA* self, float w, Src* src)
{
    asm { .set reorder } /* barrier: keeps the copy below the prologue, as in retail */
    self->a = src->a;
    self->b = src->b;
    self->c = src->c;
    LayerA_SetWeight(&self->la, w);
    LayerB_SetWeight(&self->lb, w);
}
#pragma pop
#undef cHermiteSpline_cQuaternion_ControlPoint /* merge_units */
static inline void merge_flush_func_001CA990(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001CA990 */

/* merge_units: begin func_001CAB30 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose00_types.h"

/* Address of element index (0x20-byte records). */
Elem20* cHermiteSpline_cQuaternion_ControlPoint(Elem20* base, int index) {
    return base + index;
}

/* Address of element index (0x1C0-byte records). */
Elem1C0* cArray_FixedSize_cIkTargetWithSplinedTransition_2_opIndex(Elem1C0* base, int index) {
    return base + index;
}
static inline void merge_flush_func_001CAB30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001CAB30 */

/* merge_units: begin func_001CAB60 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#pragma inline_depth(8)
#pragma opt_rebuildconditionals off
#pragma opt_rotateloops off
#pragma opt_propagation off
#pragma opt_strength_reduction off

struct Slot {
    int clip;
    int owner;
    float rate;
    float t0C;
    int w10;
    float t14;
    int w18;
    int w1C;
    unsigned char b20;
    Slot() { Slot* p = this; p->clip = 0; p->owner = 0; p->t0C = 0; p->w10 = 0; p->t14 = 0; p->w18 = 0; p->w1C = 0; p->b20 = 0; }
};

struct SlotBuf { int w[9]; };
struct Key {
    char name[0x30];
} __attribute__((aligned(16)));

struct Entry { char* a; Key* volatile b; };
struct Item { char pad[4]; unsigned char disabled; char pad5[0x24 - 5]; int clip; };
struct Owner { char pad[0x34]; int reg; };
struct Holder { Owner* owner; };
struct Self {
    char pad0[4];
    int* p4;
    char pad8[4];
    Holder* pC;
    char pad10[4];
    Entry ent[25];
    char padDC[4];
    Slot prev;
    char pad104[0xC];
    Slot cur;
    char pad134[0x310 - 0x134];
    unsigned char prevIdx;
    unsigned char idx;
};

extern "C" {
extern signed char D_004E9FB0;
extern Key D_004E9FC0;
int cSkaAnimationSet_GetNodeId(Owner* m, Key* k);
Item** cArray_cSkaNodePtr_opIndex(int* reg, int idx);
void cSkaAnimDataIterator_ctor_cSkaAnimDataR_cSkeletonDataR(Slot* s, int clip, int owner);
void cSkaAnimDataIterator_opAssign(Slot* d, Slot* s);
void cSkaAnimDataIterator_dtor(Slot* s, int f);
}

static inline void QZero_CAB60(void* dd, int nn)
{
    int n = nn; void* d = dd;
    asm {
        .set noreorder
    lp:
        nop
        addi n, n, -1
        sq $zero, 0(d)
        bgtz n, lp
        addiu d, d, 0x10
        .set reorder
    }
}

static inline void QCopy_CAB60(void* d0, const void* s0)
{
    int n = 3; const void* s = s0; void* d = d0;
    asm {
        .set noreorder
    lp:
        lq $a0, 0(s)
        addiu d, d, 0x10
        addi n, n, -1
        addiu s, s, 0x10
        bgtz n, lp
        sq $a0, -0x10(d)
        .set reorder
    }
}

static inline bool QEq_CAB60(const __int128* a, const __int128* b, unsigned int m)
{
    __int128 y; __int128 x; unsigned int r;
    asm {
        .set noreorder
        lq x, 0(a)
        lq y, 0(b)
        .set reorder
    }
    asm {
        pceqw x, x, y
        ppach r, x, x
    }
    bool res = !(r < m);
    return res;
}

static inline const Key& EntryName(Entry* e)
{
    if (e->b) return *e->b;
    if (e->a) return *(Key*)(e->a + 0x10);
    if (!D_004E9FB0) {
        QZero_CAB60(&D_004E9FC0, 3);
        D_004E9FB0 = 1;
    }
    return D_004E9FC0;
}

static inline bool KeyNe(const Key& a, const Key& b);
static inline bool KeyEq(const Key& a, const Key& b)
{
    if (a.name[0] || b.name[0]) {
        unsigned int i;
        i = 0;
        for (; i < 3; i++) {
            if (!QEq_CAB60(&((const __int128*)a.name)[(unsigned)i], &((const __int128*)b.name)[(unsigned)i], 0xFFFFFFFFu)) return false;
        }
    }
    return true;
}

static inline float SlotPhase(Slot* ss)
{
    Slot* s = ss;
    if (s->clip) return s->t0C / (float)((int*)s->clip)[1];
    return -1.0f;
}

extern "C" float Secondary_MotionPhase(Self* self, const Key* key)
{
    if (KeyEq(*key, EntryName((Entry*)((char*)self->ent + self->idx * sizeof(Entry))))) {
        if (self->prevIdx != self->idx) {
            Slot* s = &self->cur;
            if (s->clip) return s->t0C / (float)((int*)s->clip)[1];
            return -1.0f;
        }
    }
    if (KeyEq(*key, EntryName((Entry*)((char*)self->ent + self->prevIdx * sizeof(Entry))))) {
        Slot* s = &self->prev;
        if (s->clip) return s->t0C / (float)((int*)s->clip)[1];
        return -1.0f;
    }
    return -1.0f;
}
static inline void merge_flush_func_001CAB60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001CAB60 */

/* merge_units: begin func_001CAE10 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/* Copy byte +0x313 into +0x312. */
void cHumanIkRoutine_StopUpperBodyAnimation(Unk001CAE10* self) {
    self->unk312 = self->unk313;
}
static inline void merge_flush_func_001CAE10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001CAE10 */

/* merge_units: begin func_001CAE20 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
/* 48-byte key copies (3 qwords). The two inlines differ only in local order, which
   sets the register assignment: assignment uses the first, the copy after allocation the second. */
static inline void KeyQCopy(void* d, void* s, int n) {
    __int128 t;
    asm {
        .set noreorder
    lp:
        lq t, 0(s)
        addiu d, d, 0x10
        addi n, n, -1
        addiu s, s, 0x10
        bgtz n, lp
        sq t, -0x10(d)
        .set reorder
    }
}
static inline void KeyQCopyNew(void* dd, void* s, int nn) {
    int n = nn; __int128 t; void* d = dd;
    asm {
        .set noreorder
    lp:
        lq t, 0(s)
        addiu d, d, 0x10
        addi n, n, -1
        addiu s, s, 0x10
        bgtz n, lp
        sq t, -0x10(d)
        .set reorder
    }
}
typedef union Name { char s[48]; __int128 q[3]; } Name;
typedef struct Slot_001CAE20 { int pad; Name *p; } Slot_001CAE20;
typedef struct Params {
    char pad[0x24];
    int a;
    signed char b;
    char pad2[3];
    int c;
    unsigned char d;
    char pad3[3];
    float e;
} Params;
typedef struct Obj_001CAE20 {
    char pad0[0xBC];
    Slot_001CAE20 s1;
    Slot_001CAE20 s3;
    char pad1[0x310 - 0xCC];
    unsigned char k[3];
    char pad2[0x350 - 0x313];
    int a1; signed char b1; char q1[3]; int c1; unsigned char d1; char r1[3]; float e1;
    char pad3[0x388 - 0x364];
    int a3; signed char b3; char q3[3]; int c3; unsigned char d3; char r3[3]; float e3;
} Obj_001CAE20;

#include "alloc_guard.h"
extern "C" void* cMemMan_Allocate(int, int, char*, int);
extern "C" char D_004A0308[];

extern "C" int Secondary_RequestOneShot(Obj_001CAE20 *o, Name *src, unsigned char kind, Params *p)
{
    switch (kind) {
    case 1: {
        Slot_001CAE20 *s;
        if (o->k[0] != 0x15 && o->k[1] != 0x15 && o->k[2] != 0x15) {
        o->k[2] = 0x15;
        s = &o->s1;
        if (s->p == 0) {
            Name *t;
            {
                AllocGuard g;
                t = (Name *)cMemMan_Allocate(0, 0x30, D_004A0308, 0x569);
            }
            if (t) KeyQCopyNew(t, src, 3);
            s->p = t;
        } else if (s->p->s[0] || src->s[0]) {
            KeyQCopy(s->p, src, 3);
        }
        o->a1 = p->a; o->b1 = p->b; o->c1 = p->c; o->d1 = p->d; o->e1 = p->e;
        return 1;
        }
        return 0;
    }
    case 3: {
        Slot_001CAE20 *s;
        if (o->k[0] != 0x16 && o->k[1] != 0x16 && o->k[2] != 0x16) {
        o->k[2] = 0x16;
        s = &o->s3;
        if (s->p == 0) {
            Name *t;
            {
                AllocGuard g;
                t = (Name *)cMemMan_Allocate(0, 0x30, D_004A0308, 0x569);
            }
            if (t) KeyQCopyNew(t, src, 3);
            s->p = t;
        } else if (s->p->s[0] || src->s[0]) {
            KeyQCopy(s->p, src, 3);
        }
        o->a3 = p->a; o->b3 = p->b; o->c3 = p->c; o->d3 = p->d; o->e3 = p->e;
        return 1;
        }
        return 0;
    }
    }
    return 0;
}
static inline void merge_flush_func_001CAE20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001CAE20 */

/* merge_units: begin func_001CB120 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct Obj_001CB120 { char pad[0x312]; unsigned char state; unsigned char req; } Obj_001CB120;
void cHumanIkRoutine_SetAimWeaponMode(Obj_001CB120* o, unsigned char s) {
    o->req = s;
    if (o->state != 0x15 && o->state != 0x16 && o->state != 0x18) {
        o->state = s;
    }
}
static inline void merge_flush_func_001CB120(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001CB120 */

/* merge_units: begin func_001CB160 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#pragma enumsalwaysint off
enum eMode_L { EM_0 = 0, EM_MAX = 0xFF }; enum eAS_L { AS_0 = 0, AS_5 = 5, AS_6 = 6, AS_X = 0x7F };
#pragma always_inline on
#pragma opt_rotateloops off
#pragma opt_strength_reduction off
#pragma opt_common_subs on
#pragma opt_propagation off
/* cHumanIkRoutine_NextFrame (0x001CB160) draft - prefix only (through ~CB9D0). */
typedef struct { float x, y, z, w; } __attribute__((aligned(16))) Q_L;
typedef struct Plc_L { Q_L q; Q_L p; } Plc_L;
typedef struct { Q_L r[4]; } __attribute__((aligned(16))) Mtx_L;

struct Sec_L;
extern "C" {
void cHumanIkRoutine_InitializeStaticDataAndWorkspaceIfNotInitialized(void*);
void cHumanIkRoutine_InitializeWorkspaceAtStartOfNextFrame(void*);
Mtx_L* cMatrix_ctor_cMatrixR(Mtx_L* d, const Mtx_L* s);
Mtx_L* cMatrix_InvertRotTrans(Mtx_L* m);
#if 0 /* merge_units */
void* cArray_FixedSize_cIkTargetWithSplinedTransition_2_opIndex(void* layers, int i);
#endif /* merge_units */
namespace mu_func_001CB160 { extern "C" void* cArray_FixedSize_cIkTargetWithSplinedTransition_2_opIndex(void* layers, int i); } /* merge_units */
#define cArray_FixedSize_cIkTargetWithSplinedTransition_2_opIndex mu_func_001CB160::cArray_FixedSize_cIkTargetWithSplinedTransition_2_opIndex /* merge_units */






#if 0 /* merge_units */
void cIkTargetWithSplinedTransition_NextFrame(void* layer, void* s3, float dt, float inv);
#endif /* merge_units */
struct S; /* merge_units */
void cIkTargetWithSplinedTransition_NextFrame(S* s, void* arr, float t, float u); /* merge_units */
namespace mu_func_001CB160 { extern "C" void cIkTargetWithSplinedTransition_NextFrame(void* layer, void* s3, float dt, float inv); } /* merge_units */
#define cIkTargetWithSplinedTransition_NextFrame mu_func_001CB160::cIkTargetWithSplinedTransition_NextFrame /* merge_units */


#if 0 /* merge_units */
int cIkTargetWithSplinedTransition_HasTransitionEnded(void* layer);
#endif /* merge_units */
struct CFA90_t; /* merge_units */
int cIkTargetWithSplinedTransition_HasTransitionEnded(CFA90_t* p); /* merge_units */
namespace mu_func_001CB160 { extern "C" int cIkTargetWithSplinedTransition_HasTransitionEnded(void* layer); } /* merge_units */
#define cIkTargetWithSplinedTransition_HasTransitionEnded mu_func_001CB160::cIkTargetWithSplinedTransition_HasTransitionEnded /* merge_units */


#if 0 /* merge_units */
Q_L* cQuaternion_ctor_cQuaternionR(Q_L* d, const Q_L* s);
#endif /* merge_units */
void* cQuaternion_ctor_cQuaternionR(void*, void*); /* merge_units */
namespace mu_func_001CB160 { extern "C" Q_L* cQuaternion_ctor_cQuaternionR(Q_L* d, const Q_L* s); } /* merge_units */
#define cQuaternion_ctor_cQuaternionR mu_func_001CB160::cQuaternion_ctor_cQuaternionR /* merge_units */


#if 0 /* merge_units */
Q_L* cQuaternion_ctor_void(Q_L* q);
#endif /* merge_units */
void* cQuaternion_ctor_void(void*); /* merge_units */
namespace mu_func_001CB160 { extern "C" Q_L* cQuaternion_ctor_void(Q_L* q); } /* merge_units */
#define cQuaternion_ctor_void mu_func_001CB160::cQuaternion_ctor_void /* merge_units */


#if 0 /* merge_units */
void cQuaternion_VU0Multiply(Q_L* a, const Q_L* b, const Q_L* c);
#endif /* merge_units */
void cQuaternion_VU0Multiply(void*, void*, void*); /* merge_units */
namespace mu_func_001CB160 { extern "C" void cQuaternion_VU0Multiply(Q_L* a, const Q_L* b, const Q_L* c); } /* merge_units */
#define cQuaternion_VU0Multiply mu_func_001CB160::cQuaternion_VU0Multiply /* merge_units */


#if 0 /* merge_units */
Q_L* cVector_ctor_cVectorR(Q_L* d, const Q_L* s);
#endif /* merge_units */
void* cVector_ctor_cVectorR(void*, void*); /* merge_units */
namespace mu_func_001CB160 { extern "C" Q_L* cVector_ctor_cVectorR(Q_L* d, const Q_L* s); } /* merge_units */
#define cVector_ctor_cVectorR mu_func_001CB160::cVector_ctor_cVectorR /* merge_units */


Q_L* cQuaternion_Conjugate(Q_L* q);
Q_L* cQuaternion_opMul_cQuaternionR(Q_L* out, const Q_L* a, const Q_L* b);
Q_L* cQuatVec_Rotation(Plc_L* p);
Q_L* cQuatVec_Translation(Plc_L* p);
Q_L* cVector_Transform_cQuaternionR_cVectorR(Q_L* v, const Q_L* q, const Q_L* p);
Q_L* cVector_Transform_cMatrixR(Q_L* v, const Mtx_L* m);
Q_L* cVector_Translate(Q_L* v, const Q_L* d);
void* cVector_ctor_void(void* p);
Q_L* cVector_VU0Add(Q_L* out, const Q_L* a, const Q_L* b);
void cQuaternion_GetConjugate(Q_L* out, Q_L* in);
#if 0 /* merge_units */
void cHermiteSplineWithScaledDuration_cQuaternion_Reset_float(void* c, float t);
#endif /* merge_units */
struct C_F530; /* merge_units */
void cHermiteSplineWithScaledDuration_cQuaternion_Reset_float(C_F530* c, float t); /* merge_units */
namespace mu_func_001CB160 { extern "C" void cHermiteSplineWithScaledDuration_cQuaternion_Reset_float(void* c, float t); } /* merge_units */
#define cHermiteSplineWithScaledDuration_cQuaternion_Reset_float mu_func_001CB160::cHermiteSplineWithScaledDuration_cQuaternion_Reset_float /* merge_units */


#if 0 /* merge_units */
void cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_cQuaternion_cQuaternion_Restart(void* c);
#endif /* merge_units */
void cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_cQuaternion_cQuaternion_Restart(TimedRef* self); /* merge_units */
namespace mu_func_001CB160 { extern "C" void cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_cQuaternion_cQuaternion_Restart(void* c); } /* merge_units */
#define cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_cQuaternion_cQuaternion_Restart mu_func_001CB160::cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_cQuaternion_cQuaternion_Restart /* merge_units */


void cHumanIkRoutine_ResetAnimationIterators(Sec_L* s, bool a, bool b, bool c);
void cHumanIkRoutine_CalculateBaseIkPose(Sec_L* s, Q_L* q, float dt);
#if 0 /* merge_units */
void cMatrix_GetRotated(Mtx_L* out, const Mtx_L* a, const Mtx_L* b);
#endif /* merge_units */
union PPMtx; /* merge_units */
void cMatrix_GetRotated(PPMtx* out, PPMtx* in, PPMtx* m); /* merge_units */
namespace mu_func_001CB160 { extern "C" void cMatrix_GetRotated(Mtx_L* out, const Mtx_L* a, const Mtx_L* b); } /* merge_units */
#define cMatrix_GetRotated mu_func_001CB160::cMatrix_GetRotated /* merge_units */


void cMatrix_GetRotation(Mtx_L* out, const Mtx_L* in);
Q_L* cVector_Rotate_cMatrixR(Q_L* v, const Mtx_L* m);
Q_L* cVector_opMul(Q_L* out, const Q_L* in, float s);
Q_L* cVector_opAdd(Q_L* out, const Q_L* a, const Q_L* b);
void cVector_GetRotated(Q_L* out, const Q_L* a, const Mtx_L* m);
void cMatrix_Translate(Mtx_L* m, const Q_L* t);
float Libc_Atan2f(float y, float x);
void cHumanIkRoutine_SendEndOfUpperBodyAnimMessage(Sec_L* s, float t);
void cHumanIkRoutine_SendEndOfUpperBodyAnimWithRightHandLookatMessage(Sec_L* s, float t);
void cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_cQuaternion_cQuaternion_NextFrame(void* c, float t);
int cSplinedMotion_cVector_IsTransitionInProgress_2(void* c);
#if 0 /* merge_units */
void cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_cQuaternion_cQuaternion_Evaluate(Q_L* out, void* c);
#endif /* merge_units */
void cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_cQuaternion_cQuaternion_Evaluate(void*, void*); /* merge_units */
namespace mu_func_001CB160 { extern "C" void cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_cQuaternion_cQuaternion_Evaluate(Q_L* out, void* c); } /* merge_units */
#define cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_cQuaternion_cQuaternion_Evaluate mu_func_001CB160::cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_cQuaternion_cQuaternion_Evaluate /* merge_units */


#if 0 /* merge_units */
bool cHumanIkRoutine_ApplyGunRecoil_cQuaternionR_float(Sec_L* s, Q_L* q, float t);
#endif /* merge_units */
struct Aim; /* merge_units */
struct V_001CFF50; /* merge_units */
unsigned char cHumanIkRoutine_ApplyGunRecoil_cQuaternionR_float(Aim* self, V_001CFF50* q); /* merge_units */
namespace mu_func_001CB160 { extern "C" bool cHumanIkRoutine_ApplyGunRecoil_cQuaternionR_float(Sec_L* s, Q_L* q, float t); } /* merge_units */
#define cHumanIkRoutine_ApplyGunRecoil_cQuaternionR_float mu_func_001CB160::cHumanIkRoutine_ApplyGunRecoil_cQuaternionR_float /* merge_units */



#if 0 /* merge_units */
void cHermiteSplineWithScaledDuration_cQuaternion_Reset_cQuaternionR_cQuaternionR_cQuaternionR_cQuaternionR(void* a, void* b, void* c, void* d, void* e);
#endif /* merge_units */
struct B8V_1B28E0; /* merge_units */
void cHermiteSplineWithScaledDuration_cQuaternion_Reset_cQuaternionR_cQuaternionR_cQuaternionR_cQuaternionR(void* pv, int a, B8V_1B28E0* b, int c, B8V_1B28E0* d); /* merge_units */
namespace mu_func_001CB160 { extern "C" void cHermiteSplineWithScaledDuration_cQuaternion_Reset_cQuaternionR_cQuaternionR_cQuaternionR_cQuaternionR(void* a, void* b, void* c, void* d, void* e); } /* merge_units */
#define cHermiteSplineWithScaledDuration_cQuaternion_Reset_cQuaternionR_cQuaternionR_cQuaternionR_cQuaternionR mu_func_001CB160::cHermiteSplineWithScaledDuration_cQuaternion_Reset_cQuaternionR_cQuaternionR_cQuaternionR_cQuaternionR /* merge_units */

#if 0 /* merge_units */
Q_L* cQuaternion_opAssign(Q_L* d, const Q_L* s);
#endif /* merge_units */
void* cQuaternion_opAssign(void*, void*); /* merge_units */
namespace mu_func_001CB160 { extern "C" Q_L* cQuaternion_opAssign(Q_L* d, const Q_L* s); } /* merge_units */
#define cQuaternion_opAssign mu_func_001CB160::cQuaternion_opAssign /* merge_units */


#if 0 /* merge_units */
Q_L* cVector_ctor_float_float_float_float(Q_L* d, float x, float y, float z, float w);
#endif /* merge_units */
void* cVector_ctor_float_float_float_float(void*, float, float, float, float); /* merge_units */
namespace mu_func_001CB160 { extern "C" Q_L* cVector_ctor_float_float_float_float(Q_L* d, float x, float y, float z, float w); } /* merge_units */
#define cVector_ctor_float_float_float_float mu_func_001CB160::cVector_ctor_float_float_float_float /* merge_units */


#if 0 /* merge_units */
Q_L* cVector_Normalize_void(Q_L* v);
#endif /* merge_units */
void* cVector_Normalize_void(void*); /* merge_units */
namespace mu_func_001CB160 { extern "C" Q_L* cVector_Normalize_void(Q_L* v); } /* merge_units */
#define cVector_Normalize_void mu_func_001CB160::cVector_Normalize_void /* merge_units */


#if 0 /* merge_units */
float cQuaternion_W_void_2(Q_L* v);
#endif /* merge_units */
float cQuaternion_W_void_2(Vec4* v); /* merge_units */
namespace mu_func_001CB160 { extern "C" float cQuaternion_W_void_2(Q_L* v); } /* merge_units */
#define cQuaternion_W_void_2 mu_func_001CB160::cQuaternion_W_void_2 /* merge_units */


#if 0 /* merge_units */
float cQuaternion_X_void_2(Q_L* v);
#endif /* merge_units */
float cQuaternion_X_void_2(Vec4* v); /* merge_units */
namespace mu_func_001CB160 { extern "C" float cQuaternion_X_void_2(Q_L* v); } /* merge_units */
#define cQuaternion_X_void_2 mu_func_001CB160::cQuaternion_X_void_2 /* merge_units */


#if 0 /* merge_units */
float cQuaternion_Y_void_2(Q_L* v);
#endif /* merge_units */
float cQuaternion_Y_void_2(Vec4* v); /* merge_units */
namespace mu_func_001CB160 { extern "C" float cQuaternion_Y_void_2(Q_L* v); } /* merge_units */
#define cQuaternion_Y_void_2 mu_func_001CB160::cQuaternion_Y_void_2 /* merge_units */


#if 0 /* merge_units */
float cQuaternion_Z_void_2(Q_L* v);
#endif /* merge_units */
float cQuaternion_Z_void_2(Vec4* v); /* merge_units */
namespace mu_func_001CB160 { extern "C" float cQuaternion_Z_void_2(Q_L* v); } /* merge_units */
#define cQuaternion_Z_void_2 mu_func_001CB160::cQuaternion_Z_void_2 /* merge_units */


#if 0 /* merge_units */
float* cQuaternion_W_void(Q_L* v);
#endif /* merge_units */
float* cQuaternion_W_void(Vec4* v); /* merge_units */
namespace mu_func_001CB160 { extern "C" float* cQuaternion_W_void(Q_L* v); } /* merge_units */
#define cQuaternion_W_void mu_func_001CB160::cQuaternion_W_void /* merge_units */


#if 0 /* merge_units */
float* cQuaternion_X_void(Q_L* v);
#endif /* merge_units */
float* cQuaternion_X_void(Vec4* v); /* merge_units */
namespace mu_func_001CB160 { extern "C" float* cQuaternion_X_void(Q_L* v); } /* merge_units */
#define cQuaternion_X_void mu_func_001CB160::cQuaternion_X_void /* merge_units */


#if 0 /* merge_units */
float* cQuaternion_Y_void(Q_L* v);
#endif /* merge_units */
float* cQuaternion_Y_void(Vec4* v); /* merge_units */
namespace mu_func_001CB160 { extern "C" float* cQuaternion_Y_void(Q_L* v); } /* merge_units */
#define cQuaternion_Y_void mu_func_001CB160::cQuaternion_Y_void /* merge_units */


#if 0 /* merge_units */
float* cQuaternion_Z_void(Q_L* v);
#endif /* merge_units */
float* cQuaternion_Z_void(Vec4* v); /* merge_units */
namespace mu_func_001CB160 { extern "C" float* cQuaternion_Z_void(Q_L* v); } /* merge_units */
#define cQuaternion_Z_void mu_func_001CB160::cQuaternion_Z_void /* merge_units */


#if 0 /* merge_units */
float cVector_X_void(Q_L* v);
#endif /* merge_units */
float cVector_X_void(void*); /* merge_units */
namespace mu_func_001CB160 { extern "C" float cVector_X_void(Q_L* v); } /* merge_units */
#define cVector_X_void mu_func_001CB160::cVector_X_void /* merge_units */

#if 0 /* merge_units */
float cVector_Y_void(Q_L* v);
#endif /* merge_units */
float cVector_Y_void(void*); /* merge_units */
namespace mu_func_001CB160 { extern "C" float cVector_Y_void(Q_L* v); } /* merge_units */
#define cVector_Y_void mu_func_001CB160::cVector_Y_void /* merge_units */

#if 0 /* merge_units */
float cVector_Z_void(Q_L* v);
#endif /* merge_units */
float cVector_Z_void(void*); /* merge_units */
namespace mu_func_001CB160 { extern "C" float cVector_Z_void(Q_L* v); } /* merge_units */
#define cVector_Z_void mu_func_001CB160::cVector_Z_void /* merge_units */

Q_L* cQuaternion_GetInverseUnitQuat(Q_L* out, const Q_L* q);
Q_L* cQuaternion_Rotate(Q_L* q, const Q_L* r);Q_L* cVector_VU0Subtract(Q_L* out, const Q_L* a, const Q_L* b);
#if 0 /* merge_units */
void Mtx_LookAt(Mtx_L* out, const Q_L* dir, const Q_L* up, const void* ref, float lim);
#endif /* merge_units */
struct M; /* merge_units */
struct V_001CF660; /* merge_units */
void Mtx_LookAt(M* out, V_001CF660* dir, V_001CF660* up, M* ref, float limit); /* merge_units */
namespace mu_func_001CB160 { extern "C" void Mtx_LookAt(Mtx_L* out, const Q_L* dir, const Q_L* up, const void* ref, float lim); } /* merge_units */
#define Mtx_LookAt mu_func_001CB160::Mtx_LookAt /* merge_units */


extern char cMatrix_sUnitMatrix[];
struct Tab_L { char pad[0x40]; eAS_L* f40; char pad44[4]; float* f48; char pad4C; unsigned char b4D; unsigned char b4E; unsigned char b4F; };
struct P2_L { eAS_L a; eAS_L b; P2_L() {} P2_L(eAS_L x, eAS_L y) { a = x; b = y; } };
static inline bool IsK_L(unsigned char k) { return k == 5 || k == 6; }
struct E2_L { char pad[0xB0]; P2_L fB0; char padB2[2]; float fB4; char padB8[0x100 - 0xB8]; };
#if 0 /* merge_units */
extern E2_L nHumanIk_cHumanIkRoutine_boneIkList[21];
#endif /* merge_units */
extern char nHumanIk_cHumanIkRoutine_boneIkList []; /* merge_units */
#define nHumanIk_cHumanIkRoutine_boneIkList (*(E2_L (*)[21])&nHumanIk_cHumanIkRoutine_boneIkList) /* merge_units */


Q_L* cVector_Rotate_cQuaternionR(Q_L* a, const void* b);
void cHumanIkRoutine_CalculateIntermediatePose(Sec_L* s, Q_L* q);
void cAimComponent_NextFrame(void* p, Mtx_L* m, float dt, char* sys, E2_L* e);
bool cHumanIkRoutine_CalculateRightWristTargetPos_SkelSpace(Sec_L* s, Q_L* q, signed char k);
bool cHumanIkRoutine_CalculateLeftWristTargetPos_SkelSpace(Sec_L* s, Q_L* q, signed char k);
void cHumanIkRoutine_PositionArm(Sec_L* s, Q_L* q, int n, float f);
bool UpperBody_HandRotation(Sec_L* s, Q_L* q, signed char k, Q_L* a, Q_L* b, Q_L* c, Q_L* d);
bool cHumanIkRoutine_CalculateLeftWristTargetRot_Local(Sec_L* s, Q_L* q, signed char k, Q_L* a, Q_L* b, Q_L* d);
void cHumanIkRoutine_OrientHand(Sec_L* s, Q_L* q, int n);
#if 0 /* merge_units */
void cHumanIkRoutine_UpdateHipBeforeDoingLegIk(Sec_L* s, int n);
#endif /* merge_units */
void cHumanIkRoutine_UpdateHipBeforeDoingLegIk(void* self, int idx); /* merge_units */
namespace mu_func_001CB160 { extern "C" void cHumanIkRoutine_UpdateHipBeforeDoingLegIk(Sec_L* s, int n); } /* merge_units */
#define cHumanIkRoutine_UpdateHipBeforeDoingLegIk mu_func_001CB160::cHumanIkRoutine_UpdateHipBeforeDoingLegIk /* merge_units */

#if 0 /* merge_units */
void cHumanIkRoutine_PositionLegAndOrientFoot(Sec_L* s, Q_L* a, Q_L* b, int n, bool f);
#endif /* merge_units */
int cHumanIkRoutine_PositionLegAndOrientFoot(int self, int first, int second, int a3, int t0); /* merge_units */
namespace mu_func_001CB160 { extern "C" void cHumanIkRoutine_PositionLegAndOrientFoot(Sec_L* s, Q_L* a, Q_L* b, int n, bool f); } /* merge_units */
#define cHumanIkRoutine_PositionLegAndOrientFoot mu_func_001CB160::cHumanIkRoutine_PositionLegAndOrientFoot /* merge_units */

#if 0 /* merge_units */
void cHumanIkRoutine_AimHeadIndependently(Sec_L* s, void* a, void* b, int n, float f);
#endif /* merge_units */
struct Obj1D0780; /* merge_units */
struct cQuaternion_001D0780; /* merge_units */
void cHumanIkRoutine_AimHeadIndependently(Obj1D0780* self, const cQuaternion_001D0780& qa, const cQuaternion_001D0780& qb, unsigned int idx, float t); /* merge_units */
namespace mu_func_001CB160 { extern "C" void cHumanIkRoutine_AimHeadIndependently(Sec_L* s, void* a, void* b, int n, float f); } /* merge_units */
#define cHumanIkRoutine_AimHeadIndependently mu_func_001CB160::cHumanIkRoutine_AimHeadIndependently /* merge_units */

#if 0 /* merge_units */
void cHumanIkRoutine_CalculateResultPose(Sec_L* s);
#endif /* merge_units */
class cHumanIkRoutine_001D02B0; /* merge_units */
void cHumanIkRoutine_CalculateResultPose(cHumanIkRoutine_001D02B0* self); /* merge_units */
namespace mu_func_001CB160 { extern "C" void cHumanIkRoutine_CalculateResultPose(Sec_L* s); } /* merge_units */
#define cHumanIkRoutine_CalculateResultPose mu_func_001CB160::cHumanIkRoutine_CalculateResultPose /* merge_units */


struct It_L { char* p; };
#if 0 /* merge_units */
It_L std_vector_cBone_begin(void* s);
#endif /* merge_units */
void std_vector_cBone_begin(Iter* out, PtrVec* v); /* merge_units */
namespace mu_func_001CB160 { extern "C" It_L std_vector_cBone_begin(void* s); } /* merge_units */
#define std_vector_cBone_begin mu_func_001CB160::std_vector_cBone_begin /* merge_units */


#if 0 /* merge_units */
void cArray_cBone_Iterator_ctor(It_L* o, const It_L& i);
#endif /* merge_units */
Word* cArray_cBone_Iterator_ctor(Word* dst, Word* src); /* merge_units */
namespace mu_func_001CB160 { extern "C" void cArray_cBone_Iterator_ctor(It_L* o, const It_L& i); } /* merge_units */
#define cArray_cBone_Iterator_ctor mu_func_001CB160::cArray_cBone_Iterator_ctor /* merge_units */


#if 0 /* merge_units */
It_L std_vector_cBone_end(void* s);
#endif /* merge_units */
void std_vector_cBone_end(Elem1D0Iter* out, Vec1D0Array* v); /* merge_units */
namespace mu_func_001CB160 { extern "C" It_L std_vector_cBone_end(void* s); } /* merge_units */
#define std_vector_cBone_end mu_func_001CB160::std_vector_cBone_end /* merge_units */


#if 0 /* merge_units */
void cDrawAndHolsterWeapon_ActionManager_StartTransitionIfNecessary(void* a, void* b);
#endif /* merge_units */
struct Self_001CEA90; /* merge_units */
void cDrawAndHolsterWeapon_ActionManager_StartTransitionIfNecessary(Self_001CEA90* s, void* aim); /* merge_units */
namespace mu_func_001CB160 { extern "C" void cDrawAndHolsterWeapon_ActionManager_StartTransitionIfNecessary(void* a, void* b); } /* merge_units */
#define cDrawAndHolsterWeapon_ActionManager_StartTransitionIfNecessary mu_func_001CB160::cDrawAndHolsterWeapon_ActionManager_StartTransitionIfNecessary /* merge_units */


#if 0 /* merge_units */
int cHandIkTargetList_HasTransitionJustEndedForBothHands(void* a);
#endif /* merge_units */
int cHandIkTargetList_HasTransitionJustEndedForBothHands(Unk001CEA20* self); /* merge_units */
namespace mu_func_001CB160 { extern "C" int cHandIkTargetList_HasTransitionJustEndedForBothHands(void* a); } /* merge_units */
#define cHandIkTargetList_HasTransitionJustEndedForBothHands mu_func_001CB160::cHandIkTargetList_HasTransitionJustEndedForBothHands /* merge_units */



#if 0 /* merge_units */
float cHandIkTargetList_GetTransitionTimeLeftForBothHands(void* a);
#endif /* merge_units */
struct XEA70; /* merge_units */
float cHandIkTargetList_GetTransitionTimeLeftForBothHands(XEA70* s); /* merge_units */
namespace mu_func_001CB160 { extern "C" float cHandIkTargetList_GetTransitionTimeLeftForBothHands(void* a); } /* merge_units */
#define cHandIkTargetList_GetTransitionTimeLeftForBothHands mu_func_001CB160::cHandIkTargetList_GetTransitionTimeLeftForBothHands /* merge_units */


#if 0 /* merge_units */
void cDrawAndHolsterWeapon_ActionManager_SwitchStage(void* a, int n);
#endif /* merge_units */
void cDrawAndHolsterWeapon_ActionManager_SwitchStage(ByteBool* self, int value); /* merge_units */
namespace mu_func_001CB160 { extern "C" void cDrawAndHolsterWeapon_ActionManager_SwitchStage(void* a, int n); } /* merge_units */
#define cDrawAndHolsterWeapon_ActionManager_SwitchStage mu_func_001CB160::cDrawAndHolsterWeapon_ActionManager_SwitchStage /* merge_units */



#if 0 /* merge_units */
void cDrawAndHolsterWeapon_ActionManager_TriggerCallback(void* a);
#endif /* merge_units */
struct S_E980; /* merge_units */
void cDrawAndHolsterWeapon_ActionManager_TriggerCallback(S_E980* s); /* merge_units */
namespace mu_func_001CB160 { extern "C" void cDrawAndHolsterWeapon_ActionManager_TriggerCallback(void* a); } /* merge_units */
#define cDrawAndHolsterWeapon_ActionManager_TriggerCallback mu_func_001CB160::cDrawAndHolsterWeapon_ActionManager_TriggerCallback /* merge_units */





extern float D_0049F718;
#if 0 /* merge_units */
extern Tab_L nHumanIk_cHumanIkRoutine_modeList[];
#endif /* merge_units */
extern char nHumanIk_cHumanIkRoutine_modeList []; /* merge_units */
#define nHumanIk_cHumanIkRoutine_modeList (*(Tab_L (*)[])&nHumanIk_cHumanIkRoutine_modeList) /* merge_units */


static inline Tab_L* Tab_P(unsigned char k) { return &nHumanIk_cHumanIkRoutine_modeList[k]; }
}
struct Ret_L { char d[0x10]; Ret_L() {} } __attribute__((aligned(16)));
struct SM_L { Q_L r[4]; SM_L() {} };
class Sub_L {
public:
    virtual void u0();
    virtual void u1();
    virtual void u2();
    virtual Ret_L u3();
    virtual void u4();
    virtual void u5();
    virtual void u6(float a, float b);
};
class Obj_L {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual SM_L v9();
    virtual void v10();
    virtual void v11();
    virtual void v12(Mtx_L* m);
    virtual void v13(Q_L* q);
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
};
struct Ent_L { char pad[8]; float f8; char padC[4]; Q_L v; float f20; char pad24[0xC]; };
static inline unsigned char Valid_L(Ent_L* e) { return e->f20 > 0.0f; }
struct SQ_L { float x, y, z, w; SQ_L() {} } __attribute__((aligned(16)));
class VObj_L {
public:
    virtual void w0();
    virtual void w1();
    virtual void w2();
    virtual void w3();
    virtual void w4();
    virtual void w5();
    virtual void w6();
    virtual void w7();
    virtual void w8();
    virtual void w9();
    virtual SQ_L w10();
};
struct ObjD_L { char pad[0x10]; Mtx_L m; unsigned char f50; };
struct Sys_L { char pad[0x28]; Obj_L* obj; };
struct Node_L { char pad[0x10]; Mtx_L m; unsigned char f50; char pad51[0x1D0 - 0x51]; };
struct Sec_L {
    char pad0[4];
    char* sys;
    char pad8[4];
    char* fC;
    char* f10;
    char pad14[0x140 - 0x14];
    Q_L q140;
    Q_L q150;
    char sub[4];
    char pad164[0x170 - 0x164];
    Q_L q170;
    Q_L q180;
    Q_L q190;
    Q_L q1A0;
    float f1B0;
    char pad1B4[0x1C0 - 0x1B4];
    char c1C0[0x210 - 0x1C0];
    char c210[0x230 - 0x210];
    char sub2[4];
    char pad234[0x240 - 0x234];
    Q_L q240;
    Q_L q250;
    char pad260[0x270 - 0x260];
    Q_L q270;
    float f280;
    char pad284[0x290 - 0x284];
    char c290[0x2E0 - 0x290];
    char c2E0[0x300 - 0x2E0];
    float f300;
    float f304;
    float f308;
    float f30C;
    unsigned char f310;
    unsigned char f311;
    eMode_L f312;
    char f313;
    unsigned char f314;
    char pad315[3];
    float f318;
    float f31C;
    float f320;
    char pad324[0x328 - 0x324];
    float f328;
    char pad32C[0x3A0 - 0x32C];
    char f3A0[0x4A0 - 0x3A0];
    char layers[0x820 - 0x4A0];
    unsigned char f820;
    unsigned char f821;
    char pad822[0x830 - 0x822];
    unsigned char f830;
};

static inline void XformW_L(Q_L* v, const Mtx_L* m)
{
    asm {
        lqc2 vf8, 0x0(v)
        lqc2 vf4, 0x0(m)
        lqc2 vf5, 0x10(m)
        lqc2 vf6, 0x20(m)
        lqc2 vf7, 0x30(m)
        vmulax.xyzw ACC, vf4, vf8x
        vmadday.xyzw ACC, vf5, vf8y
        vmaddaz.xyzw ACC, vf6, vf8z
        vmaddw.xyzw vf12, vf7, vf8w
        sqc2 vf12, 0x0(v)
    }
}
static inline void MCopy_L(void* d0, const void* s0) { const void* s = s0; void* d = d0; __int128 a; __int128 b; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(a), "=&r"(b) : "r"(d), "r"(s) : "memory"); }
static inline void MCopy2_L(void* d0, const void* s0) { void* d = d0; __int128 a; __int128 b; const void* s = s0; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(a), "=&r"(b) : "r"(d), "r"(s) : "memory"); }
static inline void IK_CopyAlignedVector(void* d0, const void* s0) { void* d = d0; __int128 q; const void* s = s0; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(d), "r"(s) : "memory"); }
static inline void V4CopyB(void* d0, const void* s0) { const void* s = s0; __int128 q; void* d = d0; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(d), "r"(s) : "memory"); }
static inline void V4CopyC(void* d, const void* s) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(d), "r"(s) : "memory"); }

static inline void IK_StoreVF0(void* d) { asm { sqc2 vf0, 0(d) } }
static inline void NegXYZ_L(Q_L* v) { asm { lqc2 vf1, 0x0(v); vsub.xyz vf1, vf0, vf1; sqc2 vf1, 0x0(v) } }
static inline void MtxToQuat(const void* m, void* out) {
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
static inline void QHZ_16(Q_L* q, const Q_L* ref0) { const Q_L* ref = ref0;
    int f;
    asm {
        lqc2 vf1, 0x0(q)
        lqc2 vf2, 0x0(ref)
        vmul.xyzw vf3, vf1, vf2
        vmulax.xyzw ACC, vf0, vf0x
        vmsubw.xyzw vf5, vf1, vf0w
        vmulax.w ACC, vf0, vf3x
        vmadday.w ACC, vf0, vf3y
        vmaddaz.w ACC, vf0, vf3z
        vmaddw.w vf4, vf0, vf3w
        vnop
        vnop
        vnop
        vnop
        vnop
        cfc2.ni f, vi17
        andi f, f, 0x10
        beql f, zero, skip
        sqc2 vf5, 0x0(q)
    skip:
    }
}
static inline void QHemi_L(Q_L* q, const Q_L* ref) {
    int f;
    asm {
        lqc2 vf1, 0x0(q)
        lqc2 vf2, 0x0(ref)
        vmul.xyzw vf3, vf1, vf2
        vmulax.xyzw ACC, vf0, vf0x
        vmsubw.xyzw vf5, vf1, vf0w
        vmulax.w ACC, vf0, vf3x
        vmadday.w ACC, vf0, vf3y
        vmaddaz.w ACC, vf0, vf3z
        vmaddw.w vf4, vf0, vf3w
        vnop
        vnop
        vnop
        vnop
        vnop
        cfc2.ni f, vi17
        andi f, f, 0x10
        beql f, zero, skip
        sqc2 vf5, 0x0(q)
    skip:
    }
}
static inline void VZ_3(void* d, const void* s) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(d), "r"(s) : "memory"); }
static inline void QRZ_3(Q_L* v0, const Q_L* q) { Q_L* v = v0;
    asm {
        lqc2 vf1, 0x0(v)
        vmove.w vf6, vf1
        vmr32.w vf1, vf0
        lqc2 vf2, 0x0(q)
        vmove.w vf3, vf2
        vsub.xyz vf3, vf0, vf2
        vmul.xyzw vf4, vf2, vf1
        vopmula.xyz ACC, vf2, vf1
        vmaddaw.xyz ACC, vf1, vf2w
        vopmsub.xyz vf5, vf1, vf2
        vsubaz.w ACC, vf4, vf4z
        vmsubay.w ACC, vf0, vf4y
        vmsubx.w vf5, vf0, vf4x
        vopmula.xyz ACC, vf5, vf3
        vmaddaw.xyz ACC, vf5, vf3w
        vmaddaw.xyz ACC, vf3, vf5w
        vopmsub.xyz vf6, vf3, vf5
        sqc2 vf6, 0x0(v)
    }
}
static inline void QRotV_L(Q_L* v, const Q_L* q) {
    asm {
        lqc2 vf1, 0x0(v)
        vmove.w vf6, vf1
        vmr32.w vf1, vf0
        lqc2 vf2, 0x0(q)
        vmove.w vf3, vf2
        vsub.xyz vf3, vf0, vf2
        vmul.xyzw vf4, vf2, vf1
        vopmula.xyz ACC, vf2, vf1
        vmaddaw.xyz ACC, vf1, vf2w
        vopmsub.xyz vf5, vf1, vf2
        vsubaz.w ACC, vf4, vf4z
        vmsubay.w ACC, vf0, vf4y
        vmsubx.w vf5, vf0, vf4x
        vopmula.xyz ACC, vf5, vf3
        vmaddaw.xyz ACC, vf5, vf3w
        vmaddaw.xyz ACC, vf3, vf5w
        vopmsub.xyz vf6, vf3, vf5
        sqc2 vf6, 0x0(v)
    }
}
static inline void Xform3_L(Q_L* v, const Mtx_L* m) {
    asm {
        lqc2 vf8, 0x0(v)
        lqc2 vf4, 0x0(m)
        lqc2 vf5, 0x10(m)
        lqc2 vf6, 0x20(m)
        vmulax.xyz ACC, vf4, vf8x
        vmadday.xyz ACC, vf5, vf8y
        vmaddz.xyz vf8, vf6, vf8z
        sqc2 vf8, 0x0(v)
    }
}static inline void NegQ2_L(Q_L* d, const Q_L* v) { asm { lqc2 vf1, 0x0(v); vmulax.xyzw ACC, vf0, vf0x; vmsubw.xyzw vf1, vf1, vf0w; sqc2 vf1, 0x0(d) } }
static inline void NegQ_L(Q_L* v) { asm { lqc2 vf1, 0x0(v); vmulax.xyzw ACC, vf0, vf0x; vmsubw.xyzw vf1, vf1, vf0w; sqc2 vf1, 0x0(v) } }
static inline float Dot4_L(const Q_L* a, const Q_L* b) { float ret = 0.0f; int r; __asm__ volatile("lqc2 vf1, 0x0(%2); lqc2 vf2, 0x0(%3); vmul.xyzw vf3, vf1, vf2; mtsah $0, 0x6; vmulax.w ACC, vf0, vf3x; vmadday.w ACC, vf0, vf3y; vmaddaz.w ACC, vf0, vf3z; vmaddw.w vf4, vf0, vf3w; qmfc2.ni %1, vf4; qfsrv %1, %1, %1; mtc1 %1, %0" : "+f"(ret), "=&r"(r) : "r"(a), "r"(b) : "memory"); return ret; }
static inline bool LimitQ_L_I_I(Q_L* q, float c, float s)
{
    float tt; Q_L* pp;
    if ((tt = cQuaternion_W_void_2(q), pp = q, tt < c) && !((tt = cQuaternion_X_void_2(pp), pp = q, tt == 0.0f) && (tt = cQuaternion_Y_void_2(pp), pp = q, tt == 0.0f) && cQuaternion_Z_void_2(pp) == 0.0f)) {
        Q_L ax;
        {
            float x = cQuaternion_X_void_2(q);
            float y = cQuaternion_Y_void_2(q);
            Q_L t;
            cVector_ctor_cVectorR(&ax, cVector_Normalize_void(cVector_ctor_float_float_float_float(&t, x, y, cQuaternion_Z_void_2(q), 0.0f)));
        }
        *cQuaternion_W_void(q) = c;
        *cQuaternion_X_void(q) = s * cVector_X_void(&ax);
        *cQuaternion_Y_void(q) = s * cVector_Y_void(&ax);
        *cQuaternion_Z_void(q) = s * cVector_Z_void(&ax);
        return 1;
    }
    cQuaternion_opAssign(q, q);
    return 0;
}
static inline bool LimitQ_L_I(Q_L* q, float c, float s) { return LimitQ_L_I_I(q, c, s); }
static inline bool LimitQ_L(Q_L* q, float c, float s) { return LimitQ_L_I(q, c, s); }static inline float Clamp_L(float v, float lo, float hi) { float r = 0.0f; asm { max.s r, v, lo; min.s r, r, hi } return r; }
static inline void ArcQ_L(const Q_L* a0, const Q_L* b0, Q_L* out0) {
    int f;
    const Q_L* a = a0; Q_L* out = out0; const Q_L* b = b0;
    asm {
        .set noreorder
        lqc2 vf1, 0x0(a)
        lqc2 vf2, 0x0(b)
        vmul.xyzw vf3, vf1, vf2
        vadd.w vf10, vf0, vf0
        lui f, 0x3F00
        qmtc2.ni f, vf11
        vmulax.w ACC, vf0, vf3x
        vmadday.w ACC, vf0, vf3y
        vmaddz.w vf4, vf0, vf3z
        vaddax.w ACC, vf10, vf0x
        vmaddw.w vf5, vf10, vf4w
        vsqrt Q, vf5w
        vnop
        cfc2.ni f, vi17
        andi f, f, 0x11
        bnel f, zero, L1
        nop
        vopmula.xyz ACC, vf1, vf2
        vopmsub.xyz vf6, vf2, vf1
        vwaitq
        vmulq.w vf7, vf0, Q
        vdiv Q, vf0w, vf7w
        vmulx.w vf8, vf7, vf11x
        vwaitq
        vmulq.xyz vf8, vf6, Q
        j done
        nop
    L1:
        vaddw.x vf8, vf0, vf0w
        vmulx.yzw vf8, vf0, vf0x
    done:
        sqc2 vf8, 0x0(out)
        .set reorder
    }
}
static inline void QToM_L(Mtx_L* m, const Q_L* q) {
    Mtx_L* d = m;
    const Q_L* s = q;
    __asm__ volatile("lqc2 $vf1, 0x0(%1); vadd.xyzw $vf2, $vf1, $vf1; vaddw.xyz $vf3, $vf0, $vf0w; vmulx.w $vf8, $vf0, $vf0x; vmulx.w $vf9, $vf0, $vf0x; vmuly.xyzw $vf5, $vf1, $vf2y; vmulz.xyzw $vf6, $vf1, $vf2z; vmulx.xyzw $vf4, $vf1, $vf2x; vmulx.w $vf10, $vf0, $vf0x; vsubay.x $ACC, $vf3, $vf5y; vmsubz.x $vf8, $vf3, $vf6z; vsubw.x $vf9, $vf5, $vf6w; vaddw.x $vf10, $vf6, $vf5w; vaddw.y $vf8, $vf4, $vf6w; vsubax.y $ACC, $vf3, $vf4x; vmsubz.y $vf9, $vf3, $vf6z; vsubw.y $vf10, $vf6, $vf4w; vsubw.z $vf8, $vf4, $vf5w; vaddw.z $vf9, $vf5, $vf4w; vsubax.z $ACC, $vf3, $vf4x; vmsuby.z $vf10, $vf3, $vf5y; sqc2 $vf0, 0x30(%0); sqc2 $vf8, 0x0(%0); sqc2 $vf9, 0x10(%0); sqc2 $vf10, 0x20(%0)" : : "r"(d), "r"(s) : "memory");
}
static inline void QToMa_L(Mtx_L* m, const Q_L* q) {
    Mtx_L* d;
    const Q_L* s;
    s = q;
    d = m;
    __asm__ volatile("lqc2 $vf1, 0x0(%1); vadd.xyzw $vf2, $vf1, $vf1; vaddw.xyz $vf3, $vf0, $vf0w; vmulx.w $vf8, $vf0, $vf0x; vmulx.w $vf9, $vf0, $vf0x; vmuly.xyzw $vf5, $vf1, $vf2y; vmulz.xyzw $vf6, $vf1, $vf2z; vmulx.xyzw $vf4, $vf1, $vf2x; vmulx.w $vf10, $vf0, $vf0x; vsubay.x $ACC, $vf3, $vf5y; vmsubz.x $vf8, $vf3, $vf6z; vsubw.x $vf9, $vf5, $vf6w; vaddw.x $vf10, $vf6, $vf5w; vaddw.y $vf8, $vf4, $vf6w; vsubax.y $ACC, $vf3, $vf4x; vmsubz.y $vf9, $vf3, $vf6z; vsubw.y $vf10, $vf6, $vf4w; vsubw.z $vf8, $vf4, $vf5w; vaddw.z $vf9, $vf5, $vf4w; vsubax.z $ACC, $vf3, $vf4x; vmsuby.z $vf10, $vf3, $vf5y; sqc2 $vf0, 0x30(%0); sqc2 $vf8, 0x0(%0); sqc2 $vf9, 0x10(%0); sqc2 $vf10, 0x20(%0)" : : "r"(d), "r"(s) : "memory");
}static inline float Max_L(float a, float b) { float r = 0.0f; asm { max.s r, a, b } return r; }
static inline void Lerp3_L(Q_L* d0, const Q_L* b0, const Q_L* c0, float s) { Q_L* d = d0; const Q_L* b = b0; const Q_L* c = c0; int rv; asm { lqc2 vf1, 0x0(b); lqc2 vf2, 0x0(c); mfc1 rv, s; qmtc2.ni rv, vf3; vaddax.xyz ACC, vf1, vf0x; vmaddax.xyz ACC, vf2, vf3x; vmsubx.xyz vf1, vf1, vf3x; sqc2 vf1, 0x0(d) } }
static inline void Lerp4_L(Q_L* d0, const Q_L* b0, const Q_L* c0, float s) { Q_L* d = d0; const Q_L* b = b0; const Q_L* c = c0; int rv; asm { lqc2 vf1, 0x0(b); lqc2 vf2, 0x0(c); mfc1 rv, s; qmtc2.ni rv, vf3; vaddax.xyzw ACC, vf1, vf0x; vmaddax.xyzw ACC, vf2, vf3x; vmsubx.xyzw vf4, vf1, vf3x; sqc2 vf4, 0x0(d) } }
static inline int ItEq_L(It_L* a, It_L* b) { char* x = a->p; char* y = b->p; return y == x; }
static inline bool ItNe_L(It_L* a, It_L* b) { return !(bool)ItEq_L(b, a); }
static inline void QZero_L(void* p) { __asm__ volatile("sq $0, 0(%0)" : : "r"(p) : "memory"); }
static inline unsigned char MaxU8_L(unsigned char a, unsigned char b) { return b < a ? a : b; }
static inline float Min_L(float a, float b) { float r = 0.0f; asm { min.s r, a, b } return r; }
static inline float Abs_L(float a) { float r = 0.0f; asm { abs.s r, a } return r; }
static inline char* Off_L(char* p, int o) { return p + o; }
static inline char* Nodes_L(void* s3) { return *(char**)Off_L((char*)s3, 8); }
static inline float Smooth_L(float x) { float x2 = x * x; float x3 = x * x2; return 3.0f * x2 - 2.0f * x3; }

static inline bool HasD_L(Sec_L* s) { return Tab_P(s->f310)->b4D || Tab_P(s->f311)->b4D; }
static inline eAS_L MaxZ_L(eAS_L x, eAS_L y) { return ((unsigned char)x > (unsigned char)y) ? x : y; } static inline void AimH_L(Sec_L* s0, void* a0, void* b0, float f) { void* b = b0; void* a = a0; Sec_L* s = s0; cHumanIkRoutine_AimHeadIndependently(s, a, b, 0xE, f); }
static inline int MaxS_L(int a, int b) { return (unsigned char)b < (unsigned char)a ? a : b; } static inline eAS_L MaxR_L(eAS_L b, eAS_L a) { return ((unsigned char)b < (unsigned char)a) ? a : b; } static inline eAS_L MaxQ_L(eAS_L b, eAS_L a) { return ((unsigned char)a < (unsigned char)b) ? b : a; }
static inline void InvR2_L_I(Mtx_L* d, Mtx_L* s) { Mtx_L t; cMatrix_ctor_cMatrixR(d, cMatrix_InvertRotTrans(cMatrix_ctor_cMatrixR(&t, s))); }
static inline void InvR2_L(Mtx_L* d, Mtx_L* s) { InvR2_L_I(d, s); }
static inline void InvR_L(Mtx_L* d, Mtx_L* s) { InvR2_L(d, s); }
static inline void Fwd_L(Q_L* d, Mtx_L* m) { Q_L v; const Mtx_L* mm; Q_L* pv; v.z = 1.0f; mm = m; pv = &v; float zz = 0.0f; v.x = zz; v.y = 0.0f; v.w = 0.0f; XformW_L(pv, m); IK_CopyAlignedVector(d, pv); }
static inline void NegTo_L(Q_L* d, const Q_L* s) { Q_L t; Q_L* pt = &t; IK_CopyAlignedVector(&t, s); NegXYZ_L(pt); IK_CopyAlignedVector(d, pt); }
static inline void Xf3_L(Q_L* d, const Q_L* v, const Mtx_L* m) {
    asm {
        lqc2 vf8, 0x0(v)
        lqc2 vf4, 0x0(m)
        lqc2 vf5, 0x10(m)
        lqc2 vf6, 0x20(m)
        vmulax.xyz ACC, vf4, vf8x
        vmadday.xyz ACC, vf5, vf8y
        vmaddz.xyz vf8, vf6, vf8z
        sqc2 vf8, 0x0(d)
    }
}
static inline void Xf3_L_v1(Q_L* d, const Q_L* v0, const Mtx_L* m) { const Q_L* v = v0; 
    asm {
        lqc2 vf8, 0x0(v)
        lqc2 vf4, 0x0(m)
        lqc2 vf5, 0x10(m)
        lqc2 vf6, 0x20(m)
        vmulax.xyz ACC, vf4, vf8x
        vmadday.xyz ACC, vf5, vf8y
        vmaddz.xyz vf8, vf6, vf8z
        sqc2 vf8, 0x0(d)
    }
}

static inline void QInvPlc_L_I_I(Q_L* d, const Q_L* s) { Q_L t0; cQuaternion_ctor_cQuaternionR(d, cQuaternion_Conjugate(cQuaternion_ctor_cQuaternionR(&t0, s))); }
static inline void QInvPlc_L_I(Q_L* d, const Q_L* s) { QInvPlc_L_I_I(d, s); }
static inline void QInvPlc_L(Q_L* d, const Q_L* s) { QInvPlc_L_I(d, s); }
static inline void QFromWP_L_I_I(Q_L* d, const Q_L* q, const Q_L* p) { Q_L t1; cQuaternion_ctor_void(&t1); cQuaternion_VU0Multiply(&t1, q, p); cQuaternion_ctor_cQuaternionR(d, &t1); }
static inline void QFromWP_L_I(Q_L* d, const Q_L* q, const Q_L* p) { QFromWP_L_I_I(d, q, p); }
static inline void QFromWP_L(Q_L* d, const Q_L* q, const Q_L* p) { QFromWP_L_I(d, q, p); }
static inline void QMulTo_L_I(Q_L* d, const Q_L* a) { Q_L t2; cQuaternion_opMul_cQuaternionR(&t2, a, d); IK_CopyAlignedVector(d, &t2); }
static inline void QMulTo_L(Q_L* d, const Q_L* a) { QMulTo_L_I(d, a); }
static inline void Set4_L(Q_L* v, float x, float y, float z, float w) { v->w = w; v->z = z; v->y = y; v->x = x; }
static inline void QA_L(Q_L* qa, Plc_L* plc, Mtx_L* wm, Q_L* pos)
{
    Q_L q2;
    Q_L q1;
    Q_L q0;
    QInvPlc_L(&q0, &plc->q);
    MtxToQuat(wm, &q1);
    QFromWP_L(&q2, &q1, pos);
    Q_L* p2 = &q2;
    QMulTo_L(p2, &q0);
    IK_CopyAlignedVector(qa, p2);
}
static inline void QAZ_16(Q_L* qa, Plc_L* plc, Mtx_L* wm, Q_L* pos, const Q_L* ref)
{
    Q_L q2;
    Q_L q1;
    Q_L q0;
    QInvPlc_L(&q0, &plc->q);
    MtxToQuat(wm, &q1);
    QFromWP_L(&q2, &q1, pos);
    Q_L* p2 = &q2;
    QMulTo_L(p2, &q0);
    IK_CopyAlignedVector(qa, p2);
    QHZ_16(qa, ref);
}
struct ZQ_L { Q_L q; ZQ_L() { IK_StoreVF0(&q); } const Q_L* p() const { return &q; } };
static inline void Zero_L(Q_L* d) { IK_CopyAlignedVector(d, ZQ_L().p()); }
static inline void Zero2_L(Q_L* d) { Q_L t; Q_L* pt = &t; IK_StoreVF0(pt); __int128 q; asm { lq q, 0x0(pt); sq q, 0x0(d) } }
static inline Q_L* Zero3_L(Q_L* v) { Q_L t; Q_L* pt = &t; IK_StoreVF0(pt); Q_L* d = v; asm { lq v1, 0x0(pt) } return d; }
static inline void Aim_L(Sec_L* self, Plc_L* plc)
{
    Q_L v;
    Q_L* d = Zero3_L(&v);
    const Q_L* q;
    Q_L* pv = &v;
    Plc_L* pp = plc;
    Q_L* pw = &v;
    asm { sq v1, 0x0(d) }
    pv->y = 2000.0f;
    q = cQuatVec_Rotation(pp);
    const Q_L* r = cVector_Transform_cQuaternionR_cVectorR(pv, q, cQuatVec_Translation(plc));
    char* f = self->f3A0;
    IK_CopyAlignedVector(f + 0x10, r);
    f[5] = 1;
}
static inline void MulM_L_I_I(Q_L* d, const Q_L* s, Mtx_L* m) { Q_L t; cVector_ctor_cVectorR(d, cVector_Transform_cMatrixR(cVector_ctor_cVectorR(&t, s), m)); }
static inline void MulM_L_I(Q_L* d, const Q_L* s, Mtx_L* m) { MulM_L_I_I(d, s, m); }
static inline void MulM_L(Q_L* d, const Q_L* s, Mtx_L* m) { MulM_L_I(d, s, m); }
static inline void ToLocal_L(Q_L* d, const Q_L* s, Mtx_L* m) { Q_L v; MulM_L(&v, s, m); Q_L* pw = &v; IK_CopyAlignedVector(d, &v); }
static inline void AddT_L_I_I(Q_L* d, const Q_L* s, Q_L* o) { Q_L t; cVector_ctor_cVectorR(d, cVector_Translate(cVector_ctor_cVectorR(&t, s), o)); }
static inline void AddT_L_I(Q_L* d, const Q_L* s, Q_L* o) { AddT_L_I_I(d, s, o); }
static inline void AddT_L(Q_L* d, const Q_L* s, Q_L* o) { AddT_L_I(d, s, o); }
static inline void Eye_L(Q_L* d, const Q_L* s, Q_L* o) { Q_L v; AddT_L(&v, s, o); Q_L* pw = &v; IK_CopyAlignedVector(d, &v); }
static inline void VSub2_L_I_I(Q_L* d, Q_L* a, Q_L* b) { Q_L t; cVector_ctor_void(&t); cVector_VU0Subtract(&t, a, b); cVector_ctor_cVectorR(d, &t); }
static inline void VSub2_L_I(Q_L* d, Q_L* a, Q_L* b) { VSub2_L_I_I(d, a, b); }
static inline void VSub2_L(Q_L* d, Q_L* a, Q_L* b) { VSub2_L_I(d, a, b); }
static inline void VSub_L(Q_L* d, Q_L* a, Q_L* b) { VSub2_L(d, a, b); }
static inline void OffC_L(Q_L* off, Plc_L* plc, Mtx_L* im)
{
    Q_L v;
    v.x = 1.45f;
    v.w = 1.0f;
    v.y = 0.0f;
    v.z = 0.0f;
    VZ_3(off, &v);
    QRZ_3(off, &plc->q);
    Xf3_L_v1(off, off, im);
}
static inline void PreMul2_L_I_I(Q_L* d, const Q_L* a, const Q_L* b) { Q_L t; cQuaternion_opMul_cQuaternionR(&t, a, b); cQuaternion_opAssign(d, &t); }
static inline void PreMul2_L_I(Q_L* d, const Q_L* a, const Q_L* b) { PreMul2_L_I_I(d, a, b); }
static inline void PreMul2_L(Q_L* d, const Q_L* a, const Q_L* b) { PreMul2_L_I(d, a, b); }
static inline void PreMul_L(Q_L* d, const Q_L* a, const Q_L* b) { PreMul2_L(d, a, b); }
static inline bool LimitQ1_L(Q_L* q, float c, float s) { return LimitQ_L(q, c, s); }
static inline void QC_L(Q_L* qc, Q_L* qa, Q_L* q140, float cw, float sw)
{
    Q_L t;
    cQuaternion_GetInverseUnitQuat(&t, qa);
    cQuaternion_opMul_cQuaternionR(qc, &t, q140);
    LimitQ_L(qc, cw, sw);
}
static inline void Sub2_L_I_I(Q_L* d, Q_L* a, Q_L* b) { Q_L t; cVector_ctor_void(&t); cVector_VU0Subtract(&t, a, b); cVector_ctor_cVectorR(d, &t); }
static inline void Sub2_L_I(Q_L* d, Q_L* a, Q_L* b) { Sub2_L_I_I(d, a, b); }
static inline void Sub2_L(Q_L* d, Q_L* a, Q_L* b) { Sub2_L_I(d, a, b); }
static inline void SubB2_L_I_I(Q_L* d, Q_L* a, Q_L* b) { Q_L t; cVector_ctor_void(&t); cVector_VU0Add(&t, a, b); cVector_ctor_cVectorR(d, &t); }
static inline void SubB2_L_I(Q_L* d, Q_L* a, Q_L* b) { SubB2_L_I_I(d, a, b); }
static inline void SubB2_L(Q_L* d, Q_L* a, Q_L* b) { SubB2_L_I(d, a, b); }
static inline void Turn_L(Q_L* qd, Q_L* qb, Q_L* qe, Q_L* pos, Q_L* tgt, Q_L* eye)
{
    Q_L e;
    Q_L d;
    Q_L r;
    Q_L* pd;
    Q_L* pr;
    PreMul2_L(qd, pos, qd);
    IK_CopyAlignedVector(qb, qd);
    cQuaternion_GetConjugate(&r, qe);
    pr = &r;
    PreMul2_L(pr, qb, pr);
    Sub2_L(&d, tgt, eye);
    pd = &d;
    QRotV_L(pd, pr);
    SubB2_L(&e, eye, pd);
    Q_L* pw = &e;
    IK_CopyAlignedVector(tgt, &e);
}
static inline void U3_L_I_I(Sec_L* self) { Ret_L t = ((Sub_L*)self->sub)->u3(); cHermiteSplineWithScaledDuration_cQuaternion_Reset_cQuaternionR_cQuaternionR_cQuaternionR_cQuaternionR(self->c1C0, &self->q180, &self->q190, &self->q1A0, &t); }
static inline void U3_L_I(Sec_L* self) { U3_L_I_I(self); }
static inline void U3_L(Sec_L* self) { U3_L_I(self); }
static inline void U5_L_I_I(Sec_L* self)
{
    if (cSplinedMotion_cVector_IsTransitionInProgress_2(self->sub)) {
        Q_L t;
        cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_cQuaternion_cQuaternion_Evaluate(&t, self->c210);
        cQuaternion_opAssign(&self->q180, &t);
        ((Sub_L*)self->sub)->u5();
    } else {
        cQuaternion_opAssign(&self->q180, &self->q1A0);
    }
}
static inline void U5_L_I(Sec_L* self) { U5_L_I_I(self); }
static inline void U5_L(Sec_L* self) { U5_L_I(self); }
static inline void Upd1_L(Sec_L* self, Q_L* qd, Q_L* qc, float dt, float inv)
{
    self->f1B0 = 10.0f;
    {
        int k = Tab_P(self->f310)->b4D || Tab_P(self->f311)->b4D;
        float f = k ? 0.15f : 0.0f;
        void* pc = self->c1C0;
        if (!(f < 0.0f)) {
            cHermiteSplineWithScaledDuration_cQuaternion_Reset_float(pc, f);
            cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_cQuaternion_cQuaternion_Restart(self->c210);
        }
    }
    IK_CopyAlignedVector(&self->q1A0, qd);
    cQuaternion_opAssign(&self->q180, qc);
    U3_L(self);
    cQuaternion_opAssign(&self->q170, &self->q180);
    ((Sub_L*)self->sub)->u4();
    cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_cQuaternion_cQuaternion_NextFrame(self->c210, dt);
    U5_L(self);
    ((Sub_L*)self->sub)->u6(dt, inv);
}
static inline void QI_L(Q_L* qi, Q_L* qb, Q_L* qh)
{
    Q_L rq;
    cQuaternion_GetConjugate(&rq, qb);
    Q_L* prq = &rq;
    PreMul2_L(prq, qh, prq);
    IK_CopyAlignedVector(qi, prq);
}
static inline void Up_L(Q_L* up2, Q_L* qd)
{
    Q_L v;
    v.x = 0.0f;
    v.y = 1.0f;
    v.z = 0.0f;
    v.w = 0.0f;
    QRotV_L(&v, qd);
    IK_CopyAlignedVector(up2, &v);
}
static inline void Lim072_L_I_I(Q_L* qb)
{
        float tt; Q_L* pp;
        if ((tt = cQuaternion_W_void_2(qb), pp = qb, tt < 0.7071f) &&
            !((tt = cQuaternion_X_void_2(pp), pp = qb, tt == 0.0f) && (tt = cQuaternion_Y_void_2(pp), pp = qb, tt == 0.0f) && cQuaternion_Z_void_2(pp) == 0.0f)) {
            Q_L ax;
            {
                float x = cQuaternion_X_void_2(qb);
                float y = cQuaternion_Y_void_2(qb);
                Q_L t;
                cVector_ctor_cVectorR(&ax, cVector_Normalize_void(cVector_ctor_float_float_float_float(&t, x, y, cQuaternion_Z_void_2(qb), 0.0f)));
            }
            *cQuaternion_W_void(qb) = 0.7071f;
            *cQuaternion_X_void(qb) = 0.7071f * cVector_X_void(&ax);
            *cQuaternion_Y_void(qb) = 0.7071f * cVector_Y_void(&ax);
            *cQuaternion_Z_void(qb) = 0.7071f * cVector_Z_void(&ax);
        } else {
            cQuaternion_opAssign(qb, qb);
        }
}
static inline void Lim072_L_I(Q_L* qb) { Lim072_L_I_I(qb); }
static inline void Lim072_L(Q_L* qb) { Lim072_L_I(qb); }
static inline void Lim07_L(Q_L* qb) { Lim072_L(qb); }
static inline void ConjMul2_L_I_I(Q_L* qb, Q_L* qa) { Q_L t; cQuaternion_GetInverseUnitQuat(&t, qa); cQuaternion_Rotate(qb, &t); }
static inline void ConjMul2_L_I(Q_L* qb, Q_L* qa) { ConjMul2_L_I_I(qb, qa); }
static inline void ConjMul2_L(Q_L* qb, Q_L* qa) { ConjMul2_L_I(qb, qa); }
static inline void ConjMul_L(Q_L* qb, Q_L* qa) { ConjMul2_L(qb, qa); }
static inline void U5b_L_I_I(Sec_L* self)
{
    if (cSplinedMotion_cVector_IsTransitionInProgress_2(self->sub2)) {
        Q_L t;
        cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_cQuaternion_cQuaternion_Evaluate(&t, self->c2E0);
        cQuaternion_opAssign(&self->q250, &t);
        ((Sub_L*)self->sub2)->u5();
    } else {
        cQuaternion_opAssign(&self->q250, &self->q270);
    }
}
static inline void U5b_L_I(Sec_L* self) { U5b_L_I_I(self); }
static inline void U5b_L(Sec_L* self) { U5b_L_I(self); }
static inline float MA_L(float x, float m, float b) { float t = x * m; return t + b; }
static inline float MB_L(const float* x, float m, float b) { float t = *x * m; return t + b; }
static inline void Loop1_L(Sec_L* self, Q_L* q, bool r, bool k, float step)
{
    float f;
    if (k) {
        f = r ? MB_L(&self->f328, 0.049f, 0.02f) : MA_L(1.0f - self->f328, 0.15f, 0.05f);
    } else {
        f = 0.15f;
    }
    void* pc = self->c290;
    if (!(f < 0.0f)) {
        cHermiteSplineWithScaledDuration_cQuaternion_Reset_float(pc, f);
        cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_cQuaternion_cQuaternion_Restart(self->c2E0);
    }
    Q_L* p;
    Q_L n;
    Q_L z;
    if (k) {
        p = r ? q : (cQuaternion_GetConjugate(&n, q), &n);
    } else {
        Zero_L(&z);
        p = &z;
    }
    IK_CopyAlignedVector(&self->q270, p);
    cQuaternion_opAssign(&self->q240, &self->q250);
    ((Sub_L*)self->sub2)->u4();
    cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_cQuaternion_cQuaternion_NextFrame(self->c2E0, step);
    U5b_L(self);
    ((Sub_L*)self->sub2)->u6(step, 1.0f / step);
}
static inline void TT2_L_I_I(Q_L* d, const Q_L* s, Mtx_L* m) { Q_L t; cVector_ctor_cVectorR(d, cVector_Rotate_cMatrixR(cVector_ctor_cVectorR(&t, s), m)); }
static inline void TT2_L_I(Q_L* d, const Q_L* s, Mtx_L* m) { TT2_L_I_I(d, s, m); }
static inline void TT2_L(Q_L* d, const Q_L* s, Mtx_L* m) { TT2_L_I(d, s, m); }
static inline void Dir_L(Q_L* d, Ent_L* e, Mtx_L* im)
{
    Q_L r;
    Q_L z;
    Q_L* p;
    unsigned char va = Valid_L(e);
    const Q_L* sv = &e->v;
    if (va) {
        TT2_L(&r, sv, im);
        p = &r;
    } else {
        z.z = 1.0f;
        z.x = 0.0f;
        z.y = 0.0f;
        z.w = 0.0f;
        p = &z;
    }
    IK_CopyAlignedVector(d, p);
}
static inline void CF2_L_I_I(Mtx_L* m, const Q_L* a) { Q_L t; cVector_GetRotated(&t, a, m); cMatrix_Translate(m, &t); }
static inline void CF2_L_I(Mtx_L* m, const Q_L* a) { CF2_L_I_I(m, a); }
static inline void CF2_L(Mtx_L* m, const Q_L* a) { CF2_L_I(m, a); }
static inline void KAdj_L(Mtx_L* m, SQ_L* g)
{
    Q_L a;
    Q_L s;
    Q_L k;
    k.z = 0.2f;
    k.x = 0.0f;
    k.y = 0.0f;
    k.w = 0.0f;
    { const Q_L& rk = k; cVector_opMul(&s, &rk, 0.0f); }
    cVector_opAdd(&a, (Q_L*)g, &s);
    CF2_L(m, &a);
}
static inline void MulW_L(Q_L* d, const Q_L* s, Mtx_L* m) { MulM_L(d, s, m); }
static inline void AQ_L(Q_L* out, Mtx_L* n, Q_L* d)
{
    Mtx_L r;
    Mtx_L rm;
    Q_L q;
    Q_L arc;
    ArcQ_L(&n->r[2], d, &arc);
    cQuaternion_ctor_cQuaternionR(&q, &arc);
    QToMa_L(&rm, &q);
    { Mtx_L* pb = &rm; cMatrix_GetRotated(&r, n, pb); }
    MtxToQuat(&r, out);
}
static inline void SMLoop_L(void* s3, SM_L* s_m)
{
    for (int i = 0; i < *(int*)((char*)s3 + 4); i++) {
        SM_L t = ((Obj_L*)((Node_L*)(*(char**)((char*)s3 + 8)) + i))->v9();
        MCopy2_L(&s_m[i], &t);
    }
}
static inline void A73_L_I_I(Q_L* d, const Q_L* s, const void* p) { Q_L t; cVector_ctor_cVectorR(d, cVector_Rotate_cQuaternionR(cVector_ctor_cVectorR(&t, s), p)); }
static inline void A73_L_I(Q_L* d, const Q_L* s, const void* p) { A73_L_I_I(d, s, p); }
static inline void A73_L(Q_L* d, const Q_L* s, const void* p) { A73_L_I(d, s, p); }
static inline void A73W_L(Q_L* d, const Q_L* s, const void* p) { A73_L(d, s, p); }
static inline void TTW_L(Q_L* d, const Q_L* s, Mtx_L* m) { TT2_L(d, s, m); }
static inline void Lerp2_L_I_I(Q_L* d, const Q_L* a, const Q_L* b, float w) { Q_L l; cVector_ctor_void(&l); Lerp3_L(&l, a, b, w); cVector_ctor_cVectorR(d, &l); }
static inline void Lerp2_L_I(Q_L* d, const Q_L* a, const Q_L* b, float w) { Lerp2_L_I_I(d, a, b, w); }
static inline void Lerp2_L(Q_L* d, const Q_L* a, const Q_L* b, float w) { Lerp2_L_I(d, a, b, w); }
static inline void LerpN_L(void* s3, const Q_L* pa, const Q_L* pb, float w)
{
    Q_L l2;
    Lerp2_L(&l2, pa, pb, w);
    Q_L* pw = &l2;
    char* n0 = Nodes_L(s3);
    IK_CopyAlignedVector(n0 + 0x1B0, &l2);
    *(float*)(n0 + 0x1BC) = 1.0f;
    ((Obj_L*)n0)->v13((Q_L*)(n0 + 0x1B0));
}
static inline void LerpG_L(Q_L* gr, const Q_L* ga, const Q_L* gb, float s) { Q_L l2; Lerp2_L(&l2, ga, gb, s); Q_L* pw = &l2; IK_CopyAlignedVector(gr, &l2); }
static inline void Lerp4x_L(Q_L* d, const Q_L* b, const Q_L* c, float s) { int rv; asm { lqc2 vf1, 0x0(b); lqc2 vf2, 0x0(c); mfc1 rv, s; qmtc2.ni rv, vf3; vaddax.xyzw ACC, vf1, vf0x; vmaddax.xyzw ACC, vf2, vf3x; vmsubx.xyzw vf4, vf1, vf3x; sqc2 vf4, 0x0(d) } }
static inline void L4b_L_I_I(Q_L* r, const Q_L* a, const Q_L* b, float s) { Q_L t; cQuaternion_ctor_void(&t); { Q_L* pd = &t; asm { .set at } const Q_L* pa = a; const Q_L* pb = b; Lerp4x_L(pd, pa, pb, s); } cQuaternion_ctor_cQuaternionR(r, &t); }
static inline void L4b_L_I(Q_L* r, const Q_L* a, const Q_L* b, float s) { L4b_L_I_I(r, a, b, s); }
static inline void L4b_L(Q_L* r, const Q_L* a, const Q_L* b, float s) { L4b_L_I(r, a, b, s); }
static inline void L4_L(Q_L* mr, const Q_L* a, const Q_L* b, float s) { Q_L r; L4b_L(&r, a, b, s); Q_L* pw = &r; IK_CopyAlignedVector(mr, &r); }
static inline void NodeM_L(char* np) { Mtx_L m; QToM_L(&m, (Q_L*)(np + 0x1C0)); ((Obj_L*)np)->v12(&m); }
static inline void LookQ_L(Q_L* qb, Q_L* dir, Q_L* fwd)
{
    Q_L t;
    Mtx_L look;
    { Q_L* dd = dir; Mtx_LookAt(&look, dd, fwd, cMatrix_sUnitMatrix, 0.9999985f); }
    MtxToQuat(&look, &t);
    IK_CopyAlignedVector(qb, &t);
}
inline void* operator new(unsigned int, void* p) { return p; }
extern "C" signed char D_004F47D8;
extern "C" SQ_L D_004F47E0[42];
extern "C" signed char D_004F4A80;
extern "C" SM_L D_004F4A90[21];
static inline float Max2_L(float a, float b) { float r = 0.0f; asm { max.s r, a, b } return r; }
static inline float Clamp4_L(float v, float lo, float hi) { float r = 0.0f; float a = v; float b = lo; asm { max.s r, a, b; min.s r, r, hi } return r; }
extern "C" void cHumanIkRoutine_NextFrame(Sec_L* self, float dt)
{
    float inv = 1.0f / dt;
    char* sys = self->sys;
    void* s3 = sys + 0x18;
    cHumanIkRoutine_InitializeStaticDataAndWorkspaceIfNotInitialized(s3);
    cHumanIkRoutine_InitializeWorkspaceAtStartOfNextFrame(self);
    Obj_L* o = ((Sys_L*)sys)->obj;
    if (((ObjD_L*)o)->f50) o->v20();
    Mtx_L wm;
    MCopy_L(&wm, &((ObjD_L*)o)->m);
    Mtx_L im;
    InvR_L(&im, &wm);
    Q_L fwd;
    Fwd_L(&fwd, &im);
    {
        float r0 = 1.8f * dt;
        float r1 = 3.0f * dt;
        self->f308 += Clamp_L(self->f304 - self->f308, -r0, r0);
        self->f30C += Clamp_L(self->f304 - self->f30C, -r1, r1);
        float sm0 = Smooth_L(self->f308);
        float sm1 = Smooth_L(self->f30C);
    }
    cIkTargetWithSplinedTransition_NextFrame(cArray_FixedSize_cIkTargetWithSplinedTransition_2_opIndex(self->layers, 0), s3, dt, inv);
    cIkTargetWithSplinedTransition_NextFrame(cArray_FixedSize_cIkTargetWithSplinedTransition_2_opIndex(self->layers, 1), s3, dt, inv);
    self->f820 = self->f821;
    self->f821 = cIkTargetWithSplinedTransition_HasTransitionEnded(cArray_FixedSize_cIkTargetWithSplinedTransition_2_opIndex(self->layers, 0)) && cIkTargetWithSplinedTransition_HasTransitionEnded(cArray_FixedSize_cIkTargetWithSplinedTransition_2_opIndex(self->layers, 1));
    Q_L pos;
    { char* n = Nodes_L(s3); IK_CopyAlignedVector(&pos, n + 0x1A0); }
    Q_L npos;
    NegTo_L(&npos, &pos);
    Plc_L plc;
    {
        Plc_L* src = (Plc_L*)(Off_L(self->fC, 0xB0) + 0x30);
        cQuaternion_ctor_cQuaternionR(&plc.q, &src->q);
        cVector_ctor_cVectorR(&plc.p, &src->p);
    }
    Q_L qa;
    QAZ_16(&qa, &plc, &wm, &pos, &self->q150);
    if (*(volatile unsigned char*)&self->f311 == 0x10 || !HasD_L(self)) {
        Aim_L(self, &plc);
    }
    Q_L qb;
    Q_L eye;
    Q_L tgt;
    {
        char* f2 = self->f3A0;
        ToLocal_L(&tgt, (Q_L*)(f2 + 0x10), &im);
    }
    Q_L off;
    int idx;
    int k = self->f311;
    if (k == 0xC || k == 0x10 || k == 6 || k == 7) {
        idx = 0;
        if (self->f311 == 0xC || self->f311 == 0x10) {
            OffC_L(&off, &plc, &im);
        } else {
            IK_StoreVF0(&off);
        }
    } else {
        idx = 0xE;
        IK_StoreVF0(&off);
    }
    {
        Node_L* nd = *(Node_L**)((char*)s3 + 8) + (signed char)idx;
        if (nd->f50) ((Obj_L*)nd)->v20();
        Mtx_L* m = &nd->m;
        Eye_L(&eye, &m->r[3], &off);
    }
    Q_L dir;
    VSub_L(&dir, &tgt, &eye);
    LookQ_L(&qb, &dir, &fwd);
    if (self->f311 == 0xC) {
        PreMul_L(&qb, &qa, &qb);
        if (qb.w < 0.0f) NegQ2_L(&qb, &qb);
        Lim07_L(&qb);
        ConjMul_L(&qb, &qa);
    }
    float cw, sw;
    if (self->f310 == 0xA || self->f311 == 0xA) {
        cw = 0.3827f;
        sw = 0.9239f;
    } else if (self->f310 == 0x17 || self->f311 == 0x17) {
        cw = 0.4226f;
        sw = 0.9063f;
    } else {
        cw = 0.01745f;
        sw = 0.9998f;
    }
    Q_L qc;
    QC_L(&qc, &qa, &self->q140, cw, sw);
    Q_L qd;
    cQuaternion_opMul_cQuaternionR(&qd, &npos, &qb);
    Q_L* pw = &qd;
    if (Dot4_L(&qd, &qc) <= 0.0f) NegQ2_L(&qd, &qd);
    if (qd.w < 0.0f) {
        if (qd.w <= -0.342f || !(self->f300 <= 0.25f)) NegQ2_L(&qd, &qd);
        self->f300 += dt;
    } else {
        self->f300 = 0.0f;
    }
    bool lim = LimitQ1_L(&qd, cw, sw);
    if (lim) {
        Q_L qe;
        IK_CopyAlignedVector(&qe, &qb);
        Turn_L(&qd, &qb, &qe, &pos, &tgt, &eye);
    }
    Upd1_L(self, &qd, &qc, dt, inv);
    Q_L qf;
    IK_CopyAlignedVector(&qf, &self->q180);
    LimitQ1_L(&qf, cw, sw);
    Q_L qg;
    cQuaternion_opMul_cQuaternionR(&qg, &qa, &qf);
    Q_L qh;
    cQuaternion_opMul_cQuaternionR(&qh, &pos, &qf);
    {
        bool k = Tab_P(self->f310)->b4D || Tab_P(self->f311)->b4D;
        self->f280 = 5.0f;
        float c60 = 0.016666668f;
        float rem = dt;
        float step;
        for (; !(rem <= 0.0f); rem -= step) {
            step = Min_L(c60, rem);
            Q_L q;
            IK_CopyAlignedVector(&q, &self->q250);
            bool r = cHumanIkRoutine_ApplyGunRecoil_cQuaternionR_float(self, &q, step);
            Loop1_L(self, &q, r, k, step);
        }
    }
    {
        const Q_L& rq = self->q250;
        if (!(Abs_L(1.0f - rq.w) <= 1e-7f)) {
            PreMul_L(&qh, &qh, &rq);
        }
    }
    IK_CopyAlignedVector(&self->q140, &qg);
    IK_CopyAlignedVector(&self->q150, &qa);
    Q_L qi;
    QI_L(&qi, &qb, &qh);
    Q_L up2;
    Up_L(&up2, &qd);
    float ang = Libc_Atan2f(-up2.x, up2.y);
    bool k2 = self->f310 == 0 || self->f311 == 0;
    eMode_L mode = self->f312;
    bool c1 = 0;
    bool c2 = 0;
    if (mode == 2) {
        if (!(ang <= 1.3089969f) || ang < -0.2617994f) mode = (eMode_L)4;
        else mode = (eMode_L)3;
    } else if (mode == 8 || mode == 9) {
        float lim;
        if (self->f314 == 4) lim = -0.2617994f;
        else lim = -0.7853982f;
        if (ang < lim) mode = (eMode_L)4;
        else if (mode == 9) mode = (eMode_L)0xB;
        else mode = (eMode_L)0xA;
    }
    self->f314 = mode;
    if (k2) {
        self->f310 = mode;
        c1 = 1;
        self->f311 = mode;
        c2 = c1;
    } else if (self->f310 != self->f311) {
        float sp;
        if (self->f311 != mode && mode == 1) {
            sp = 0.5f;
        } else if (self->f311 == 0x16 && (self->f310 == 0x11 || self->f310 == 0x12 || self->f310 == 0x13 || self->f310 == 0x14 || self->f310 == 7)) {
            sp = 0.5f;
        } else {
            sp = 1.0f;
        }
        self->f318 += dt / (self->f320 * sp);
        if (!(self->f318 < 1.0f)) {
            if (self->f310 == 0x15) cHumanIkRoutine_SendEndOfUpperBodyAnimMessage(self, dt);
            else if (self->f310 == 0x16) cHumanIkRoutine_SendEndOfUpperBodyAnimWithRightHandLookatMessage(self, dt);
            c1 = 1;
            c2 = c1;
            self->f310 = *(signed char*)&self->f311;
            self->f311 = mode;
            self->f318 = 0.0f;
        }
    } else if (self->f311 != mode) {
        self->f311 = mode;
        c2 = 1;
    }
    {
        float x = self->f318;
        float x2 = x * x;
        float x3 = x * x2;
        float v = 3.0f * x2 - 2.0f * x3;
        self->f31C = Clamp4_L(v, 0.0f, 1.0f);
    }
    char* f10 = self->f10;
    Ent_L* ea = (Ent_L*)(f10 + 0x40);
    Ent_L* eb = (Ent_L*)(f10 + 0x70);
    float ha = ea->f8;
    float hb = eb->f8;
    Q_L da;
    Dir_L(&da, ea, &im);
    Q_L db;
    Dir_L(&db, eb, &im);
    Mtx_L m1;
    {
        Obj_L* o = (Obj_L*)(Nodes_L(s3) + 0x13F0);
        if (((ObjD_L*)o)->f50) o->v20();
        MCopy_L(&m1, &((ObjD_L*)o)->m);
    }
    Mtx_L m2;
    {
        Obj_L* o = (Obj_L*)(Nodes_L(s3) + 0xCB0);
        if (((ObjD_L*)o)->f50) o->v20();
        MCopy_L(&m2, &((ObjD_L*)o)->m);
    }
    bool e1 = 1;
    bool e2 = 1;
    SQ_L g1 = ((VObj_L*)(Nodes_L(s3) + 0x1D00))->w10();
    SQ_L g2 = ((VObj_L*)(Nodes_L(s3) + 0x15C0))->w10();
    if (!e1) {
        g1.x = 0.0f;
        g1.y = 0.0f;
    }
    if (!e2) {
        g2.x = 0.0f;
        g2.y = 0.0f;
    }
    KAdj_L(&m1, &g1);
    KAdj_L(&m2, &g2);
    Q_L p1;
    IK_CopyAlignedVector(&p1, &m1.r[3]);
    Q_L p2;
    IK_CopyAlignedVector(&p2, &m2.r[3]);
    Q_L w1;
    MulW_L(&w1, &p1, &wm);
    Q_L w2;
    MulW_L(&w2, &p2, &wm);
    bool b1 = Valid_L(eb) && hb >= w1.z;
    bool b2 = Valid_L(ea) && ha >= w2.z;
    float zz;
    if (b1) zz = hb;
    else zz = w1.z;
    Q_L bb;
    Set4_L(&bb, w1.x, w1.y, zz, 1.0f);
    float zz2;
    if (b2) zz2 = ha;
    else zz2 = w2.z;
    Q_L ba;
    Set4_L(&ba, w2.x, w2.y, zz2, 1.0f);
    Q_L v1;
    MulW_L(&v1, &bb, &im);
    Q_L v2;
    MulW_L(&v2, &ba, &im);
    Mtx_L n11;
    {
        Node_L* nd = (Node_L*)(Nodes_L(s3)) + 11;
        if (nd->f50) ((Obj_L*)nd)->v20();
        cMatrix_GetRotation(&n11, &nd->m);
    }
    Mtx_L n7;
    {
        Node_L* nd = (Node_L*)(Nodes_L(s3)) + 7;
        if (nd->f50) ((Obj_L*)nd)->v20();
        cMatrix_GetRotation(&n7, &nd->m);
    }
    Mtx_L n16;
    {
        Node_L* nd = (Node_L*)(Nodes_L(s3)) + 16;
        if (nd->f50) ((Obj_L*)nd)->v20();
        cMatrix_GetRotation(&n16, &nd->m);
    }
    Mtx_L n12;
    {
        Node_L* nd = (Node_L*)(Nodes_L(s3)) + 12;
        if (nd->f50) ((Obj_L*)nd)->v20();
        cMatrix_GetRotation(&n12, &nd->m);
    }
    Q_L aq1;
    AQ_L(&aq1, &n11, &db);
    Q_L aq2;
    AQ_L(&aq2, &n7, &da);
    Q_L aq3;
    AQ_L(&aq3, &n16, &db);    Q_L aq4;
    AQ_L(&aq4, &n12, &da);    Q_L sa;
    {
        Q_L* d = &sa;
        Q_L* p;
        if (e1) p = &aq3;
        else p = &aq1;
        IK_CopyAlignedVector(d, p);
    }
    Q_L sb;
    {
        Q_L* d = &sb;
        Q_L* p;
        if (e2) p = &aq4;
        else p = &aq2;
        IK_CopyAlignedVector(d, p);
    }
    if (!D_004F47D8) {
        SQ_L* q = D_004F47E0;
        do { q++; asm("nop"); } while (q != D_004F47E0 + 42);
        D_004F47D8 = 1;
    }
    if (!D_004F4A80) {
        SM_L* q = D_004F4A90;
        do { q++; asm("nop"); } while (q != D_004F4A90 + 21);
        D_004F4A80 = 1;
    }
    SMLoop_L(s3, D_004F4A90);
    { int which = 1; eMode_L thisMode; if (which != 1) { if (which != 0) thisMode = (eMode_L)2; else thisMode = (eMode_L)1; } else thisMode = (eMode_L)0; }
    cHumanIkRoutine_ResetAnimationIterators(self, c1, c2, k2);
    if (k2) return;
    cHumanIkRoutine_CalculateBaseIkPose(self, &qh, dt);
    float w = self->f31C;
    {
        Tab_L* ta = &nHumanIk_cHumanIkRoutine_modeList[self->f310];
        Tab_L* tb = &nHumanIk_cHumanIkRoutine_modeList[self->f311];
        float iw = 1.0f - w;
        float* fa = ta->f48;
        float* fb = tb->f48;
        eAS_L* ba = ta->f40;
        eAS_L* bb = tb->f40;
        unsigned int i = 0;
        E2_L* e = nHumanIk_cHumanIkRoutine_boneIkList;
        for (; e != nHumanIk_cHumanIkRoutine_boneIkList + 21; i++, fa++, fb++, ba++, bb++, e++) {
            { float v = *fa; *fa = Max2_L(0.0f, v); }
            { float v = *fb; *fb = Max2_L(0.0f, v); }
            float r = 0.0f;
            if (!(w <= 0.0f) && (*ba == 5 || *ba == 6) && (*bb == 5 || *bb == 6)) r = iw * *fa + w * *fb;
            else if (*ba == 5 || *ba == 6) r = *fa;
            else if (*bb == 5 || *bb == 6) r = *fb;
            e->fB4 = r;
            e->fB0 = P2_L(*ba, *bb);
        }
    }
    if (self->f310 == 12 || self->f310 == 16 || self->f311 == 12 || self->f311 == 16) {
        Q_L k;
        k.x = 0.3f;
        k.y = 0.0f;
        k.z = 0.0f;
        k.w = 0.0f;
        Q_L r;
        A73W_L(&r, &k, &plc);
        Q_L off;
        { const Q_L& rr = r; TTW_L(&off, &rr, &im); }
        Q_L* pw = &off;
        Q_L nq;
        IK_CopyAlignedVector(&nq, Nodes_L(s3) + 0x1B0);
        Q_L& pa = (self->f310 == 12 || self->f310 == 16) ? off : nq;
        Q_L& pb = (self->f311 == 12 || self->f311 == 16) ? off : nq;
        LerpN_L(s3, &pa, &pb, w);
    }
    {
        Q_L t;
        IK_CopyAlignedVector(&t, &qh);
        cHumanIkRoutine_CalculateIntermediatePose(self, &t);
    }
    {
        char* p = self->f3A0;
        char* pe = self->f3A0 + 0xE0;
        for (; p != pe; p += 0x70) cAimComponent_NextFrame(p, &wm, dt, sys, nHumanIk_cHumanIkRoutine_boneIkList);
    }
    bool kb4F = Tab_P(self->f310)->b4F || Tab_P(self->f311)->b4F;
    if (kb4F) {
        {
            Q_L gr;
            Q_L ga;
            Q_L gb;

            bool ka = cHumanIkRoutine_CalculateRightWristTargetPos_SkelSpace(self, &ga, *(signed char*)&self->f310);
            bool kb;
            if (self->f310 != self->f311) kb = cHumanIkRoutine_CalculateRightWristTargetPos_SkelSpace(self, &gb, *(signed char*)&self->f311);
            else kb = 0;
            if (ka && kb) {
                float s = self->f31C;
                LerpG_L(&gr, &ga, &gb, s);
                self->f308 = 1.0f;
            } else if (ka) {
                IK_CopyAlignedVector(&gr, &ga);
                self->f308 = 1.0f - self->f31C;
            } else if (kb) {
                IK_CopyAlignedVector(&gr, &gb);
                self->f308 = self->f31C;
            } else {
                QZero_L(&gr);
                self->f308 = 0.0f;
            }
            cHumanIkRoutine_PositionArm(self, &gr, 0x14, self->f308);
        }
        {
            Q_L mr;
            Q_L ma;
            Q_L mb;
            bool ka;
            bool kb;
            {
                Q_L& pt = tgt;
                Q_L& pq = qi;
                ka = UpperBody_HandRotation(self, &ma, *(signed char*)&self->f310, &pt, &fwd, &qb, &pq);
                if (self->f310 != self->f311) kb = UpperBody_HandRotation(self, &mb, *(signed char*)&self->f311, &pt, &fwd, &qb, &pq);
                else kb = 0;
            }
            if (ka && kb) {
                { Q_L* pa = &ma; const Q_L* rf = &mb; QHemi_L(pa, rf); }
                float s = self->f31C;
                L4_L(&mr, &ma, &mb, s);
            } else if (ka) {
                IK_CopyAlignedVector(&mr, &ma);
            } else if (kb) {
                IK_CopyAlignedVector(&mr, &mb);
            }
            cHumanIkRoutine_OrientHand(self, &mr, 0x14);
        }
    }
    bool kb4E = Tab_P(self->f310)->b4E || Tab_P(self->f311)->b4E;
    if (kb4E) {
        {
            Q_L gr;
            Q_L ga;
            Q_L gb;

            bool ka = cHumanIkRoutine_CalculateLeftWristTargetPos_SkelSpace(self, &ga, *(signed char*)&self->f310);
            bool kb;
            if (self->f310 != self->f311) kb = cHumanIkRoutine_CalculateLeftWristTargetPos_SkelSpace(self, &gb, *(signed char*)&self->f311);
            else kb = 0;
            if (ka && kb) {
                float s = self->f31C;
                LerpG_L(&gr, &ga, &gb, s);
                self->f308 = 1.0f;
            } else if (ka) {
                IK_CopyAlignedVector(&gr, &ga);
                self->f308 = 1.0f - self->f31C;
            } else if (kb) {
                IK_CopyAlignedVector(&gr, &gb);
                self->f308 = self->f31C;
            } else {
                QZero_L(&gr);
                self->f308 = 0.0f;
            }
            cHumanIkRoutine_PositionArm(self, &gr, 0x13, self->f308);
        }
        {
            Q_L mr;
            Q_L ma;
            Q_L mb;
            bool ka;
            bool kb;
            {
                Q_L& pt = tgt;
                Q_L& pq = qi;
                ka = cHumanIkRoutine_CalculateLeftWristTargetRot_Local(self, &ma, *(signed char*)&self->f310, &pt, &fwd, &pq);
                if (self->f310 != self->f311) kb = cHumanIkRoutine_CalculateLeftWristTargetRot_Local(self, &mb, *(signed char*)&self->f311, &pt, &fwd, &pq);
                else kb = 0;
            }
            if (ka && kb) {
                { Q_L* pa = &ma; const Q_L* rf = &mb; QHemi_L(pa, rf); }
                float s = self->f31C;
                L4_L(&mr, &ma, &mb, s);
            } else if (ka) {
                IK_CopyAlignedVector(&mr, &ma);
            } else if (kb) {
                IK_CopyAlignedVector(&mr, &mb);
            }
            cHumanIkRoutine_OrientHand(self, &mr, 0x13);
        }
    }
    cHumanIkRoutine_UpdateHipBeforeDoingLegIk(self, 0);
    {
        E2_L* e = nHumanIk_cHumanIkRoutine_boneIkList;
        Q_L* pv1 = &v1;
        Q_L* pv2 = &v2;
        Q_L* psa = &sa;
        Q_L* psb = &sb;
        bool s0 = MaxZ_L(e->fB0.a, e->fB0.b) != 2;
        cHumanIkRoutine_PositionLegAndOrientFoot(self, pv1, psa, 0x10, b1 || s0);
        cHumanIkRoutine_PositionLegAndOrientFoot(self, pv2, psb, 0xC, b2 || s0);
    }
    {
        char* q = (char*)self + 0x410;
        AimH_L(self, q + 0x30, q + 0x50, *(float*)((char*)self + 0x470));
    }
    cHumanIkRoutine_CalculateResultPose(self);
    {
        It_L it;
        cArray_cBone_Iterator_ctor(&it, std_vector_cBone_begin(s3));
        It_L end;
        cArray_cBone_Iterator_ctor(&end, std_vector_cBone_end(s3));
        while (ItNe_L(&it, &end)) {
            char* np = it.p;
            NodeM_L(np);
            it.p += 0x1D0;
        }
    }
    {
        bool done = 0;
        switch (self->f830) {
        case 0:
            break;
        case 2:
            cDrawAndHolsterWeapon_ActionManager_StartTransitionIfNecessary(&self->f830, self->layers);
            if (cHandIkTargetList_GetTransitionTimeLeftForBothHands(self->layers) <= D_0049F718) cDrawAndHolsterWeapon_ActionManager_SwitchStage(&self->f830, 3);
            break;
        case 1:
        case 3:
            cDrawAndHolsterWeapon_ActionManager_StartTransitionIfNecessary(&self->f830, self->layers);
            {
            int r = cHandIkTargetList_HasTransitionJustEndedForBothHands(self->layers);
            void* p = &self->f830;
            if (r) {
                cDrawAndHolsterWeapon_ActionManager_TriggerCallback(p);
                if (self->f830 == 0) done = 1;
            }
            }
            break;
        }
        if (done != 0) self->f312 = (eMode_L)self->f313;
    }}
#undef cArray_FixedSize_cIkTargetWithSplinedTransition_2_opIndex /* merge_units */
#undef cIkTargetWithSplinedTransition_NextFrame /* merge_units */
#undef cIkTargetWithSplinedTransition_HasTransitionEnded /* merge_units */
#undef cQuaternion_ctor_cQuaternionR /* merge_units */
#undef cQuaternion_ctor_void /* merge_units */
#undef cQuaternion_VU0Multiply /* merge_units */
#undef cVector_ctor_cVectorR /* merge_units */
#undef cHermiteSplineWithScaledDuration_cQuaternion_Reset_float /* merge_units */
#undef cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_cQuaternion_cQuaternion_Restart /* merge_units */
#undef cMatrix_GetRotated /* merge_units */
#undef cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_cQuaternion_cQuaternion_Evaluate /* merge_units */
#undef cHumanIkRoutine_ApplyGunRecoil_cQuaternionR_float /* merge_units */
#undef cHermiteSplineWithScaledDuration_cQuaternion_Reset_cQuaternionR_cQuaternionR_cQuaternionR_cQuaternionR /* merge_units */
#undef cQuaternion_opAssign /* merge_units */
#undef cVector_ctor_float_float_float_float /* merge_units */
#undef cVector_Normalize_void /* merge_units */
#undef cQuaternion_W_void_2 /* merge_units */
#undef cQuaternion_X_void_2 /* merge_units */
#undef cQuaternion_Y_void_2 /* merge_units */
#undef cQuaternion_Z_void_2 /* merge_units */
#undef cQuaternion_W_void /* merge_units */
#undef cQuaternion_X_void /* merge_units */
#undef cQuaternion_Y_void /* merge_units */
#undef cQuaternion_Z_void /* merge_units */
#undef cVector_X_void /* merge_units */
#undef cVector_Y_void /* merge_units */
#undef cVector_Z_void /* merge_units */
#undef Mtx_LookAt /* merge_units */
#undef nHumanIk_cHumanIkRoutine_boneIkList /* merge_units */
#undef cHumanIkRoutine_UpdateHipBeforeDoingLegIk /* merge_units */
#undef cHumanIkRoutine_PositionLegAndOrientFoot /* merge_units */
#undef cHumanIkRoutine_AimHeadIndependently /* merge_units */
#undef cHumanIkRoutine_CalculateResultPose /* merge_units */
#undef std_vector_cBone_begin /* merge_units */
#undef cArray_cBone_Iterator_ctor /* merge_units */
#undef std_vector_cBone_end /* merge_units */
#undef cDrawAndHolsterWeapon_ActionManager_StartTransitionIfNecessary /* merge_units */
#undef cHandIkTargetList_HasTransitionJustEndedForBothHands /* merge_units */
#undef cHandIkTargetList_GetTransitionTimeLeftForBothHands /* merge_units */
#undef cDrawAndHolsterWeapon_ActionManager_SwitchStage /* merge_units */
#undef cDrawAndHolsterWeapon_ActionManager_TriggerCallback /* merge_units */
#undef nHumanIk_cHumanIkRoutine_modeList /* merge_units */
static inline void merge_flush_func_001CB160(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001CB160 */

/* merge_units: begin func_001CE980 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
struct Obj_E980 { virtual void Set(int on, signed char st); };
struct S_E980 { unsigned char mode; bool active; unsigned char state; unsigned char prev; int pad4; Obj_E980* obj; };
/* switch the attached object on (state 6) or restore its previous state */
extern "C" void cDrawAndHolsterWeapon_ActionManager_TriggerCallback(S_E980* s)
{
    if (s->obj) {
        if (s->state != 6) {
            s->obj->Set(1, 6);
            s->state = 6;
            { unsigned char m = (s->prev != 6) ? 2 : 0; s->mode = m; s->active = m != 0; }
        } else {
            s->obj->Set(0, (signed char)s->prev);
            s->prev = 6;
            s->mode = 0;
            s->active = 0;
        }
    }
}
static inline void merge_flush_func_001CE980(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001CE980 */

/* merge_units: begin func_001CEA20 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma push
#pragma optimize_for_size on

/* True when byte +0x380 is clear and byte +0x381 is set. */
int cHandIkTargetList_HasTransitionJustEndedForBothHands(Unk001CEA20* self) {
    int v0;

    v0 = (self->unk380 != 0) ^ 1;
    if (v0 != 0) {
        v0 = self->unk381 != 0;
    }
    return v0;
}

/* Store a byte and whether it is non-zero. */
void cDrawAndHolsterWeapon_ActionManager_SwitchStage(ByteBool* self, int value) {
    self->value = value;
    self->nonZero = (value & 255) != 0;
}
#pragma pop
static inline void merge_flush_func_001CEA20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001CEA20 */

/* merge_units: begin func_001CEA70 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma opt_propagation off
static inline float fmax_EA70(float a, float b) { float r; asm { max.s r, a, b } return r; }
typedef struct XEA70 { char p0[0xE4]; float a; char p1[0x1B4-0xE8]; float b; char p2[0x2A4-0x1B8]; float c; char p3[0x374-0x2A8]; float d; } XEA70;
float cHandIkTargetList_GetTransitionTimeLeftForBothHands(XEA70* s) {
    float c; float d; float m1; float a; float b; c = s->c; d = s->d; m1 = fmax_EA70(c, d); a = s->a; b = s->b; return fmax_EA70(fmax_EA70(a, b), m1);
}
static inline void merge_flush_func_001CEA70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001CEA70 */

/* merge_units: begin func_001CEA90 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
/* lq/sq copies as GCC-style volatile asm; the unused xx in Plc's copy ctor reproduces retail's dead addiu (it survives only after an earlier GCC asm) */
struct V {
    float x, y, z, w;
    V() {}
    V(const V& o) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(this), "r"(&o) : "memory"); void* xx = this; }
    V& operator=(const V& o) { const V* s = &o; V* d = this; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(d), "r"(s) : "memory"); return *this; }
} __attribute__((aligned(16)));
struct Plc;
extern "C" void cQuatVec_ctor_cQuatVecR(Plc* d, const Plc* s);
struct Plc { V rot; V pos; Plc() {} Plc(const Plc& o) { cQuatVec_ctor_cQuatVecR(this, &o); void* xx = this; } };
struct Src_001CEA90 { V a; V b; signed char c; };
struct Key_001CEA90 { unsigned char a; unsigned char b; };
struct Pair { Key_001CEA90 key; char pad2[0xE]; Src_001CEA90 v[2]; };
struct MNode { MNode* l; MNode* r; int pad[2]; Pair p; };
struct Ent { char pad[0x10]; Src_001CEA90 s; char pad2[0x20]; };
struct MIter { MNode* n; };
struct Self_001CEA90 { unsigned char type; unsigned char active; signed char b2; signed char b3; signed char b4; signed char b5; };
extern "C" {
extern signed char D_004E1D80;
extern Plc D_00497F00;
extern Ent* nHumanIk_cDrawAndHolsterWeapon_ActionManager_mWeaponSlotIkTargetTable;
extern void* nHumanIk_cDrawAndHolsterWeapon_ActionManager_mWeaponSlotTransitionTable;
extern float nHumanIk_cDrawAndHolsterWeapon_ActionManager_kTransitionTime;
void cQuaternion_GetIdentity(V* q);
void cVector_Get0001(V* v);
void cQuatVec_ctor_cQuaternionR_cVectorR(Plc* p, V* q, V* v);
void std_tree_pair_cWeaponSlotPair_value_compare_find(MIter* out, void* t, const Key_001CEA90* k);
#if 0 /* merge_units */
void std_map_cWeaponSlotPair_cIkTarget_LeftRight_end(MIter* out, void* t);
#endif /* merge_units */
void std_map_cWeaponSlotPair_cIkTarget_LeftRight_end(Iter* out, Tree* t); /* merge_units */
namespace mu_func_001CEA90 { extern "C" void std_map_cWeaponSlotPair_cIkTarget_LeftRight_end(MIter* out, void* t); } /* merge_units */
#define std_map_cWeaponSlotPair_cIkTarget_LeftRight_end mu_func_001CEA90::std_map_cWeaponSlotPair_cIkTarget_LeftRight_end /* merge_units */




#if 0 /* merge_units */
MIter* cAssocArray_cWeaponSlotPair_cIkTarget_LeftRight_Iterator_ctor(MIter* d, MIter* s);
#endif /* merge_units */
Word* cAssocArray_cWeaponSlotPair_cIkTarget_LeftRight_Iterator_ctor(Word* dst, Word* src); /* merge_units */
namespace mu_func_001CEA90 { extern "C" MIter* cAssocArray_cWeaponSlotPair_cIkTarget_LeftRight_Iterator_ctor(MIter* d, MIter* s); } /* merge_units */
#define cAssocArray_cWeaponSlotPair_cIkTarget_LeftRight_Iterator_ctor mu_func_001CEA90::cAssocArray_cWeaponSlotPair_cIkTarget_LeftRight_Iterator_ctor /* merge_units */




#if 0 /* merge_units */
void* cArray_FixedSize_cIkTargetWithSplinedTransition_2_opIndex(void* base, int index);
#endif /* merge_units */
namespace mu_func_001CEA90 { extern "C" void* cArray_FixedSize_cIkTargetWithSplinedTransition_2_opIndex(void* base, int index); } /* merge_units */
#define cArray_FixedSize_cIkTargetWithSplinedTransition_2_opIndex mu_func_001CEA90::cArray_FixedSize_cIkTargetWithSplinedTransition_2_opIndex /* merge_units */


#if 0 /* merge_units */
void cIkTargetWithSplinedTransition_TransitionToNewTarget(void* self, float w, Src_001CEA90* src);
#endif /* merge_units */
namespace mu_func_001CEA90 { extern "C" void cIkTargetWithSplinedTransition_TransitionToNewTarget(void* self, float w, Src_001CEA90* src); } /* merge_units */
#define cIkTargetWithSplinedTransition_TransitionToNewTarget mu_func_001CEA90::cIkTargetWithSplinedTransition_TransitionToNewTarget /* merge_units */


void cDrawAndHolsterWeapon_ActionManager_StartTransitionIfNecessary(Self_001CEA90* s, void* aim);
}
static inline void MkKey(Key_001CEA90* k, int a, int b)
{
    k->a = (unsigned char)a < (unsigned char)b ? a : b;
    k->b = (unsigned char)a > (unsigned char)b ? a : b;
}
static inline int Eq(const MIter& a, const MIter& b) { return a.n == b.n; }
static inline Pair* Deref(const MIter& i) { return &i.n->p; }
static inline Ent* At(Ent* a, unsigned char i) { return &a[i]; }
static inline bool Ne(const MIter& a, const MIter& b) { return !Eq(a, b); }
static inline Plc Ident()
{
    if (!D_004E1D80) {
        V q; V v;
        cQuaternion_GetIdentity(&q);
        cVector_Get0001(&v);
        cQuatVec_ctor_cQuaternionR_cVectorR(&D_00497F00, &q, &v);
        D_004E1D80 = 1;
    }
    return D_00497F00;
}
void cDrawAndHolsterWeapon_ActionManager_StartTransitionIfNecessary(Self_001CEA90* s, void* aim)
{
    if (s->active) {
        Src_001CEA90* src = 0;
        signed char mode = -1;
        switch (s->type) {
        case 0:
            break;
        case 2: {
            MIter it;
            Key_001CEA90 k;
            MIter e;
            MIter f;
            MIter t;
            MkKey(&k, s->b2, s->b3);
            std_tree_pair_cWeaponSlotPair_value_compare_find(&f, nHumanIk_cDrawAndHolsterWeapon_ActionManager_mWeaponSlotTransitionTable, &k);
            it = f;
            std_map_cWeaponSlotPair_cIkTarget_LeftRight_end(&t, nHumanIk_cDrawAndHolsterWeapon_ActionManager_mWeaponSlotTransitionTable);
            cAssocArray_cWeaponSlotPair_cIkTarget_LeftRight_Iterator_ctor(&e, &t);
            if (Ne(it, e)) {
                mode = s->b5;
                src = Deref(it)->v;
            }
            break;
        }
        case 1:
            mode = s->b4;
            src = &At(nHumanIk_cDrawAndHolsterWeapon_ActionManager_mWeaponSlotIkTargetTable, s->b2)->s;
            break;
        case 3:
            mode = s->b5;
            src = &At(nHumanIk_cDrawAndHolsterWeapon_ActionManager_mWeaponSlotIkTargetTable, s->b3)->s;
            break;
        }
        if (src) {
            if (mode == 0 || mode == 2) {
                cIkTargetWithSplinedTransition_TransitionToNewTarget(cArray_FixedSize_cIkTargetWithSplinedTransition_2_opIndex(aim, 0), nHumanIk_cDrawAndHolsterWeapon_ActionManager_kTransitionTime, src);
            } else {
                Src_001CEA90 t;
                Plc p = Ident();
                t.a = p.rot;
                t.b = p.pos;
                t.c = 0x13;
                cIkTargetWithSplinedTransition_TransitionToNewTarget(cArray_FixedSize_cIkTargetWithSplinedTransition_2_opIndex(aim, 0), nHumanIk_cDrawAndHolsterWeapon_ActionManager_kTransitionTime, &t);
            }
            if (mode == 1 || mode == 2) {
                Src_001CEA90* s1p = src + 1;
                cIkTargetWithSplinedTransition_TransitionToNewTarget(cArray_FixedSize_cIkTargetWithSplinedTransition_2_opIndex(aim, 1), nHumanIk_cDrawAndHolsterWeapon_ActionManager_kTransitionTime, s1p);
            } else {
                Src_001CEA90 t;
                Plc p = Ident();
                t.a = p.rot;
                t.b = p.pos;
                t.c = 0x14;
                cIkTargetWithSplinedTransition_TransitionToNewTarget(cArray_FixedSize_cIkTargetWithSplinedTransition_2_opIndex(aim, 1), nHumanIk_cDrawAndHolsterWeapon_ActionManager_kTransitionTime, &t);
            }
        }
        s->active = 0;
    }
}
#undef std_map_cWeaponSlotPair_cIkTarget_LeftRight_end /* merge_units */
#undef cAssocArray_cWeaponSlotPair_cIkTarget_LeftRight_Iterator_ctor /* merge_units */
#undef cArray_FixedSize_cIkTargetWithSplinedTransition_2_opIndex /* merge_units */
#undef cIkTargetWithSplinedTransition_TransitionToNewTarget /* merge_units */
static inline void merge_flush_func_001CEA90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001CEA90 */

/* merge_units: begin func_001CEE00 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


Word* cAssocArray_cWeaponSlotPair_cIkTarget_LeftRight_Iterator_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}

void std_map_cWeaponSlotPair_cIkTarget_LeftRight_end(Iter* out, Tree* t) {
    out->p = &t->header;
}
static inline void merge_flush_func_001CEE00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001CEE00 */

/* merge_units: begin func_001CEE20 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct F8It_1CE { int* p; } F8It_1CE;
typedef struct F8Mtx_1CE { float m[4][4]; } F8Mtx_1CE;
typedef struct F8Bone_1CE { char pad0[0x50]; unsigned char dirty; char pad51[0xF]; F8Mtx_1CE basis; char padA0[0x4]; char kids[4]; } F8Bone_1CE;
#if 0 /* merge_units */
extern void cArray_cXformNodePtr_Begin(F8It_1CE* out, void* v);
#endif /* merge_units */
void cArray_cXformNodePtr_Begin(); /* merge_units */




#if 0 /* merge_units */
extern void cArray_cXformNodePtr_End(F8It_1CE* out, void* v);
#endif /* merge_units */
void cArray_cXformNodePtr_End(); /* merge_units */




#if 0 /* merge_units */
extern int cArray_cXformNodePtr_ConstIterator_opNe(F8It_1CE* a, F8It_1CE* b);
#endif /* merge_units */
int cArray_cXformNodePtr_ConstIterator_opNe(); /* merge_units */





#if 0 /* merge_units */
extern int* cArray_cXformNodePtr_ConstIterator_opMul(F8It_1CE* it);
#endif /* merge_units */
int cArray_cXformNodePtr_ConstIterator_opMul(); /* merge_units */
#define cArray_cXformNodePtr_ConstIterator_opMul(...) ((int *)cArray_cXformNodePtr_ConstIterator_opMul(__VA_ARGS__)) /* merge_units */




#if 0 /* merge_units */
extern void cXformNode_SetNeedsUpdate(int child);
#endif /* merge_units */
void cXformNode_SetNeedsUpdate(); /* merge_units */





#if 0 /* merge_units */
extern F8It_1CE* cArray_cXformNodePtr_ConstIterator_opInc(F8It_1CE* it);
#endif /* merge_units */
Iter * cArray_cXformNodePtr_ConstIterator_opInc(); /* merge_units */
#define cArray_cXformNodePtr_ConstIterator_opInc(...) ((F8It_1CE *)cArray_cXformNodePtr_ConstIterator_opInc(__VA_ARGS__)) /* merge_units */





void cXformNode_SetRotationMatrix_ParentRelative(F8Bone_1CE* b, F8Mtx_1CE* m)
{
    b->basis.m[0][0] = m->m[0][0];
    b->basis.m[0][1] = m->m[0][1];
    b->basis.m[0][2] = m->m[0][2];
    b->basis.m[1][0] = m->m[1][0];
    b->basis.m[1][1] = m->m[1][1];
    b->basis.m[1][2] = m->m[1][2];
    b->basis.m[2][0] = m->m[2][0];
    b->basis.m[2][1] = m->m[2][1];
    b->basis.m[2][2] = m->m[2][2];
    b->basis.m[0][3] = m->m[0][3];
    b->basis.m[1][3] = m->m[1][3];
    b->basis.m[2][3] = m->m[2][3];
    if (!b->dirty) {
        F8It_1CE it;
        F8It_1CE end;
        F8It_1CE* pe;
        b->dirty = 1;
        cArray_cXformNodePtr_Begin(&it, b->kids);
        cArray_cXformNodePtr_End(&end, b->kids);
        pe = &end;
        while (cArray_cXformNodePtr_ConstIterator_opNe(&it, pe)) {
            cXformNode_SetNeedsUpdate(*cArray_cXformNodePtr_ConstIterator_opMul(&it));
            cArray_cXformNodePtr_ConstIterator_opInc(&it);
        }
    }
}
#undef cArray_cXformNodePtr_ConstIterator_opMul /* merge_units */
#undef cArray_cXformNodePtr_ConstIterator_opInc /* merge_units */
static inline void merge_flush_func_001CEE20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001CEE20 */

/* merge_units: begin func_001CEF10 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
int cArray_cXformNodePtr_ConstIterator_opNe(Iter* a, Iter* b) {
    return !(a->p == b->p);
}

Iter* cArray_cXformNodePtr_ConstIterator_opInc(Iter* it) {
    it->p++;
    return it;
}
static inline void merge_flush_func_001CEF10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001CEF10 */

/* merge_units: begin func_001CEF50 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct It_EF50 { void** p; } It_EF50;
typedef struct S_EF50 { char pad[0x50]; unsigned char a50; char pad51[0x53]; int lA4[3]; } S_EF50;
#if 0 /* merge_units */
extern void** std_vector_imp_cXformNodePtr_1_begin(void* v);
#endif /* merge_units */
int * std_vector_imp_cXformNodePtr_1_begin(); /* merge_units */
#define std_vector_imp_cXformNodePtr_1_begin(...) ((void * *)std_vector_imp_cXformNodePtr_1_begin(__VA_ARGS__)) /* merge_units */



#if 0 /* merge_units */
extern void** std_vector_imp_cXformNodePtr_1_end(void* v);
#endif /* merge_units */
int * std_vector_imp_cXformNodePtr_1_end(); /* merge_units */
#define std_vector_imp_cXformNodePtr_1_end(...) ((void * *)std_vector_imp_cXformNodePtr_1_end(__VA_ARGS__)) /* merge_units */



#if 0 /* merge_units */
extern void std_vector_cXformNodePtr_pointer2iterator(It_EF50* out, void* v, void*** p);
#endif /* merge_units */
void std_vector_cXformNodePtr_pointer2iterator(); /* merge_units */



#if 0 /* merge_units */
extern void cArray_cXformNodePtr_Begin(It_EF50* it, void* c);
#endif /* merge_units */
void cArray_cXformNodePtr_Begin(); /* merge_units */





#if 0 /* merge_units */
extern void cArray_cXformNodePtr_End(It_EF50* it, void* c);
#endif /* merge_units */
void cArray_cXformNodePtr_End(); /* merge_units */





#if 0 /* merge_units */
extern int cArray_cXformNodePtr_ConstIterator_opNe(It_EF50* a, It_EF50* b);
#endif /* merge_units */






#if 0 /* merge_units */
extern void** cArray_cXformNodePtr_ConstIterator_opMul(It_EF50* it);
#endif /* merge_units */
int cArray_cXformNodePtr_ConstIterator_opMul(); /* merge_units */
#define cArray_cXformNodePtr_ConstIterator_opMul(...) ((void * *)cArray_cXformNodePtr_ConstIterator_opMul(__VA_ARGS__)) /* merge_units */





#if 0 /* merge_units */
extern void cArray_cXformNodePtr_ConstIterator_opInc(It_EF50* it);
#endif /* merge_units */






void cXformNode_SetNeedsUpdate(S_EF50* o);
static inline int NotEq_EF50(void** a, It_EF50* b) { return !(a == b->p); }
static inline void Mark_EF50(S_EF50* o)
{ extern int cArray_cXformNodePtr_ConstIterator_opNe(It_EF50* a, It_EF50* b); extern void cArray_cXformNodePtr_ConstIterator_opInc(It_EF50* it); /* merge_units */
    It_EF50 b;
    It_EF50 e;
    if (!o->a50) {
        It_EF50* pe;
        o->a50 = 1;
        cArray_cXformNodePtr_Begin(&b, o->lA4);
        cArray_cXformNodePtr_End(&e, o->lA4);
        pe = &e;
        while (cArray_cXformNodePtr_ConstIterator_opNe(&b, pe)) {
            cXformNode_SetNeedsUpdate(*cArray_cXformNodePtr_ConstIterator_opMul(&b));
            cArray_cXformNodePtr_ConstIterator_opInc(&b);
        }
    }
}
void cXformNode_SetNeedsUpdate(S_EF50* o)
{
    It_EF50 e;
    It_EF50 tb;
    It_EF50 te;
    void** pb;
    void** pe;
    It_EF50* ep;
    void** it;
    if (!o->a50) {
        o->a50 = 1;
        pb = std_vector_imp_cXformNodePtr_1_begin(o->lA4);
        std_vector_cXformNodePtr_pointer2iterator(&tb, o->lA4, &pb);
        it = tb.p;
        pe = std_vector_imp_cXformNodePtr_1_end(o->lA4);
        std_vector_cXformNodePtr_pointer2iterator(&te, o->lA4, &pe);
        e.p = te.p;
        ep = &e;
        for (; NotEq_EF50(it, ep); it++) {
            Mark_EF50((S_EF50*)*it);
        }
    }
}
#undef std_vector_imp_cXformNodePtr_1_begin /* merge_units */
#undef std_vector_imp_cXformNodePtr_1_end /* merge_units */
#undef cArray_cXformNodePtr_ConstIterator_opMul /* merge_units */
static inline void merge_flush_func_001CEF50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001CEF50 */

/* merge_units: begin func_001CF090 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
int* std_vector_imp_cXformNodePtr_1_end(PtrVec* v) {
    return v->data + v->count;
}

void std_vector_cXformNodePtr_pointer2iterator(Iter* out, void* self, Iter* src) {
    out->p = src->p;
}

int* std_vector_imp_cXformNodePtr_1_begin(PtrVec* v) {
    return v->data;
}

int cArray_cXformNodePtr_ConstIterator_opMul(Word* w) {
    return w->value;
}

void cArray_cXformNodePtr_End(Iter* out, PtrVec* v) {
    out->p = v->data + v->count;
}

void cArray_cXformNodePtr_Begin(Iter* out, PtrVec* v) {
    out->p = v->data;
}

/* End iterator of an array of 0x1D0-byte records. */
void std_vector_cBone_end(Elem1D0Iter* out, Vec1D0Array* v) {
    int count;
    Elem1D0* data;

    count = v->count;
    data = v->data;
    out->p = data + count;
}

Word* cArray_cBone_Iterator_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}

void std_vector_cBone_begin(Iter* out, PtrVec* v) {
    out->p = v->data;
}
static inline void merge_flush_func_001CF090(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001CF090 */

/* merge_units: begin func_001CF160 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#include "v4_asm_copy.h"
typedef struct V_F160 { __int128 q; } V_F160;
typedef struct It_F160 { int p; } It_F160;
typedef struct S_F160 { char pad[0x50]; unsigned char a50; char pad51[0x3F]; V_F160 v90; char padA0[4]; int lA4[3]; } S_F160;
#if 0 /* merge_units */
extern void cArray_cXformNodePtr_Begin(It_F160* it, void* c);
#endif /* merge_units */






#if 0 /* merge_units */
extern void cArray_cXformNodePtr_End(It_F160* it, void* c);
#endif /* merge_units */






#if 0 /* merge_units */
extern int cArray_cXformNodePtr_ConstIterator_opNe(It_F160* a, It_F160* b);
#endif /* merge_units */



#if 0 /* merge_units */
extern void** cArray_cXformNodePtr_ConstIterator_opMul(It_F160* it);
#endif /* merge_units */






#if 0 /* merge_units */
extern void cXformNode_SetNeedsUpdate(void* p);
#endif /* merge_units */



#if 0 /* merge_units */
extern void cArray_cXformNodePtr_ConstIterator_opInc(It_F160* it);
#endif /* merge_units */



#pragma opt_rotateloops off
void cXformNode_SetTranslation_ParentRelative(S_F160* o, V_F160* src)
{ extern void cArray_cXformNodePtr_Begin(It_F160* it, void* c); extern void cArray_cXformNodePtr_End(It_F160* it, void* c); extern int cArray_cXformNodePtr_ConstIterator_opNe(It_F160* a, It_F160* b); extern void** cArray_cXformNodePtr_ConstIterator_opMul(It_F160* it); extern void cXformNode_SetNeedsUpdate(void* p); extern void cArray_cXformNodePtr_ConstIterator_opInc(It_F160* it); /* merge_units */
    It_F160 b;
    It_F160 e;
    V4Copy(&o->v90, src);
    if (!o->a50) {
        It_F160* pe;
        o->a50 = 1;
        cArray_cXformNodePtr_Begin(&b, o->lA4);
        cArray_cXformNodePtr_End(&e, o->lA4);
        pe = &e;
        while (cArray_cXformNodePtr_ConstIterator_opNe(&b, pe)) {
            cXformNode_SetNeedsUpdate(*cArray_cXformNodePtr_ConstIterator_opMul(&b));
            cArray_cXformNodePtr_ConstIterator_opInc(&b);
        }
    }
}
#pragma opt_rotateloops reset
#pragma peephole reset
static inline void merge_flush_func_001CF160(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001CF160 */

/* merge_units: begin func_001CF1F0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct Src1CF { char pad[0x60]; float m[12]; } Src1CF;
#if 0 /* merge_units */
extern void cMatrix_ctor_float_float_float_float_etc(Mtx44* m, float m00, float m01, float m02, float m03, float m10, float m11, float m12, float m13,
                      float m20, float m21, float m22, float m23, float m30, float m31, float m32, float m33);
#endif /* merge_units */
Mtx44* cMatrix_ctor_float_float_float_float_etc(Mtx44* m, float m00, float m01, float m02, float m03, float m10, float m11, float m12, float m13, float m20, float m21, float m22, float m23, float m30, float m31, float m32, float m33); /* merge_units */






/* Builds a 4x4 matrix from the 3x4 block at +0x60 of src, with (0, 0, 0, 1) as the last column. */
void cXformNode_GetRotationMatrix_ParentRelative(Mtx44* out, Src1CF* s)
{ extern void cMatrix_ctor_float_float_float_float_etc(Mtx44* m, float m00, float m01, float m02, float m03, float m10, float m11, float m12, float m13, float m20, float m21, float m22, float m23, float m30, float m31, float m32, float m33); /* merge_units */
    cMatrix_ctor_float_float_float_float_etc(out, s->m[0], s->m[1], s->m[2], s->m[3], s->m[4], s->m[5], s->m[6], s->m[7],
              s->m[8], s->m[9], s->m[10], s->m[11], 0.0f, 0.0f, 0.0f, 1.0f);
}
static inline void merge_flush_func_001CF1F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001CF1F0 */

/* merge_units: begin func_001CF260 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/* Sets all 16 matrix elements (row-major) and returns the matrix. */
Mtx44* cMatrix_ctor_float_float_float_float_etc(Mtx44* m, float m00, float m01, float m02, float m03,
                     float m10, float m11, float m12, float m13,
                     float m20, float m21, float m22, float m23,
                     float m30, float m31, float m32, float m33)
{
    m->m[0][0] = m00; m->m[0][1] = m01; m->m[0][2] = m02; m->m[0][3] = m03;
    m->m[1][0] = m10; m->m[1][1] = m11; m->m[1][2] = m12; m->m[1][3] = m13;
    m->m[2][0] = m20; m->m[2][1] = m21; m->m[2][2] = m22; m->m[2][3] = m23;
    m->m[3][0] = m30; m->m[3][1] = m31; m->m[3][2] = m32; m->m[3][3] = m33;
    return m;
}
static inline void merge_flush_func_001CF260(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001CF260 */

/* merge_units: begin func_001CF2D0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#include "pp_quad_copy.h"
#include "vu0_ops.h"
#pragma push
#pragma peephole off
#pragma opt_propagation off
#pragma opt_common_subs off
void cMatrix_GetRotated(PPMtx* out, PPMtx* in, PPMtx* m) {
    PPMtx t;
    PPMtx* ps = &t;
    PPMtx* pd = &t;
    PP_COPY4(pd, in)
    VU0_MulRows33(ps, m);
    PP_COPY4(out, ps)
}
#pragma pop
static inline void merge_flush_func_001CF2D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001CF2D0 */

/* merge_units: begin func_001CF380 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4;
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_001CF380 { extern "C" /* merge_units */
V4* cMatrix_Translate(V4* a, V4* b) {
    asm {
        lqc2 vf1, 0x30(a)
        lqc2 vf2, 0x0(b)
        vadd.xyz vf1, vf1, vf2
        sqc2 vf1, 0x30(a)
    }
    return a;
}
} /* merge_units */
#pragma pop /* merge_units */
#define cMatrix_Translate mu_func_001CF380::cMatrix_Translate /* merge_units */
#undef cMatrix_Translate /* merge_units */
static inline void merge_flush_func_001CF380(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001CF380 */

/* merge_units: begin func_001CF3A0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#include "vu_byval.h"

#pragma push
#pragma peephole off
#pragma opt_propagation off
#pragma opt_common_subs off
/* v is a by-value V4 (the ABI passes its address) */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_001CF3A0 { extern "C" /* merge_units */
V4 cVector_GetRotated(V4* vp, void* m) {
    VU_BYVAL(V4, vp, p)
    asm {
        lqc2 vf8, 0x0(p)
        lqc2 vf4, 0x0(m)
        lqc2 vf5, 0x10(m)
        lqc2 vf6, 0x20(m)
        vmulax.xyz ACC, vf4, vf8x
        vmadday.xyz ACC, vf5, vf8y
        vmaddz.xyz vf8, vf6, vf8z
        sqc2 vf8, 0x0(p)
    }
    return *p;
}
} /* merge_units */
#pragma pop /* merge_units */
#define cVector_GetRotated mu_func_001CF3A0::cVector_GetRotated /* merge_units */


#pragma pop
#undef cVector_GetRotated /* merge_units */
static inline void merge_flush_func_001CF3A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001CF3A0 */

/* merge_units: begin func_001CF3F0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct Obj90 { char pad[0x90]; Vec4 v; } Obj90;
/* Copies the vector at +0x90 out. */
#pragma peephole off
void cXformNode_GetTranslation_ParentRelative(Vec4* out, Obj90* o) { *out = o->v; }
#pragma peephole reset
static inline void merge_flush_func_001CF3F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001CF3F0 */

/* merge_units: begin func_001CF400 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct B8V_1B28E0 { float x, y, z, w; } B8V_1B28E0;
typedef struct B8S_1B28E0 { char pad[0x40]; float s; float inv; } B8S_1B28E0;
extern void cQuaternion_opMul_float(B8V_1B28E0* out, B8V_1B28E0* in, float s);
#if 0 /* merge_units */
extern void cHermiteSpline_cQuaternion_ctor_cQuaternionR_cQuaternionR_cQuaternionR_cQuaternionR(B8S_1B28E0* p, int a, B8V_1B28E0* b, int c, B8V_1B28E0* d);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct M_29A0; /* merge_units */
#pragma pop /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
union V4_29A0; /* merge_units */
#pragma pop /* merge_units */
struct M_29A0* cHermiteSpline_cQuaternion_ctor_cQuaternionR_cQuaternionR_cQuaternionR_cQuaternionR(struct M_29A0* m, const union V4_29A0* a, const union V4_29A0* b, const union V4_29A0* c, const union V4_29A0* d); /* merge_units */




void cHermiteSplineWithScaledDuration_cQuaternion_Reset_cQuaternionR_cQuaternionR_cQuaternionR_cQuaternionR(void* pv, int a, B8V_1B28E0* b, int c, B8V_1B28E0* d) { extern void cHermiteSpline_cQuaternion_ctor_cQuaternionR_cQuaternionR_cQuaternionR_cQuaternionR(B8S_1B28E0* p, int a, B8V_1B28E0* b, int c, B8V_1B28E0* d); /* merge_units */
    B8V_1B28E0 v1;
    B8V_1B28E0 v2;
    float s;
    float inv;
    B8S_1B28E0* p = (B8S_1B28E0*)pv;
    if (p) {
        s = ((B8S_1B28E0*)pv)->s;
        cQuaternion_opMul_float(&v1, b, s);
        cQuaternion_opMul_float(&v2, d, s);
        cHermiteSpline_cQuaternion_ctor_cQuaternionR_cQuaternionR_cQuaternionR_cQuaternionR(p, a, &v1, c, &v2);
        p->s = s;
        inv = (s != 0.0f) ? 1.0f / s : 0.0f;
        p->inv = inv;
    }
}
static inline void merge_flush_func_001CF400(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001CF400 */

/* merge_units: begin func_001CF4C0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on

union V4_29A0 { float f[4]; __int128 q; };
struct E_29A0 { V4_29A0 p; V4_29A0 q; E_29A0() {} };
struct M_29A0 { E_29A0 e[2]; };
/* Two-element array of quad pairs built from four vectors (by pointer).
   The quad copies keep retail's unfolded addresses with the peephole off. */
#pragma peephole off
#pragma opt_propagation off
#pragma opt_common_subs off
extern "C" M_29A0* cHermiteSpline_cQuaternion_ctor_cQuaternionR_cQuaternionR_cQuaternionR_cQuaternionR(M_29A0* m, const V4_29A0* a, const V4_29A0* b, const V4_29A0* c, const V4_29A0* d)
{
    { E_29A0* e = m->e; E_29A0* end = m->e + 2; do { new (e) E_29A0; } while (++e != end); }
    E_29A0* e1 = &m->e[1];
    V4_29A0* q0 = &m->e[0].q;
    V4_29A0* p1 = &m->e[1].p;
    V4_29A0* q1 = &e1->q;
    m->e[0].p.q = a->q;
    q0->q = b->q;
    p1->q = c->q;
    q1->q = d->q;

    return m;
}
static inline void merge_flush_func_001CF4C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001CF4C0 */

/* merge_units: begin func_001CF520 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/* Reset the timer from the definition's +0x40 value. */
void cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_cQuaternion_cQuaternion_Restart(TimedRef* self) {
    self->timer = self->def->unk40;
}
static inline void merge_flush_func_001CF520(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001CF520 */

/* merge_units: begin func_001CF530 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct C_F530 { VSESeg a; VSESeg b; float dur; float rate; } C_F530;
#pragma push
#pragma peephole off
#pragma opt_propagation off
void cHermiteSplineWithScaledDuration_cQuaternion_Reset_float(C_F530* c, float t) {
    float k; float r;
    k = t * c->rate;
    { VSESeg* s = &c->a; VU0_ScaleEq(&s->v, k); }
    { VSESeg* s = &c->b; VU0_ScaleEq(&s->v, k); }
    c->dur = t;
    r = 0.0f; if (t != 0.0f) r = 1.0f / t; else asm { .set reorder } c->rate = r;
}
#pragma pop
static inline void merge_flush_func_001CF530(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001CF530 */

/* merge_units: begin func_001CF5B0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma push
#pragma peephole off
#pragma opt_propagation off
#pragma opt_common_subs off
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_001CF5B0 { extern "C" /* merge_units */
V4 cQuaternion_GetConjugate(V4 v) {
    V4* p = &v;
    asm {
        
        lqc2 vf1, 0x0(p)
        vsub.xyz vf1, vf0, vf1
        sqc2 vf1, 0x0(p)
        
    }
    return *p;
}
} /* merge_units */
#pragma pop /* merge_units */
#define cQuaternion_GetConjugate mu_func_001CF5B0::cQuaternion_GetConjugate /* merge_units */


#pragma pop
#undef cQuaternion_GetConjugate /* merge_units */
static inline void merge_flush_func_001CF5B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001CF5B0 */

/* merge_units: begin func_001CF5E0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/* Vec4 component accessors. */
float* cQuaternion_Z_void(Vec4* v) {
    return &v->z;
}

float* cQuaternion_Y_void(Vec4* v) {
    return &v->y;
}

float* cQuaternion_X_void(Vec4* v) {
    return &v->x;
}

float* cQuaternion_W_void(Vec4* v) {
    return &v->w;
}

float cQuaternion_Z_void_2(Vec4* v) {
    return v->z;
}

float cQuaternion_Y_void_2(Vec4* v) {
    return v->y;
}

float cQuaternion_X_void_2(Vec4* v) {
    return v->x;
}

float cQuaternion_W_void_2(Vec4* v) {
    return v->w;
}
static inline void merge_flush_func_001CF5E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001CF5E0 */

/* merge_units: begin func_001CF660 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#pragma inline_depth(8)
/* Mtx_LookAt: orthonormal frame along dir, using `up` as the reference axis
 * unless dir is (nearly) parallel to it (|dot| >= limit), then ref's z row,
 * then ref's x row (with the rows rotated so the frame stays right-handed). */
struct V_001CF660 {
    float x, y, z, w;
    V_001CF660() {}
    V_001CF660(const V_001CF660& o) { const V_001CF660* s = &o; V_001CF660* d = this; __int128 t; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=&r"(t) : "r"(s), "r"(d) : "memory"); }
    V_001CF660& operator=(const V_001CF660& o) { void* d = this; __int128 q; const void* s = &o; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(d), "r"(s) : "memory"); return *this; }
} __attribute__((aligned(16)));
struct VP { float x, y, z, w; } __attribute__((aligned(16)));
struct M {
    VP r[4];
    M& operator=(const M& o) { void* d = this; __int128 qa; __int128 qb; const void* s = &o; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); return *this; }
} __attribute__((aligned(16)));
extern "C" {
void cVector_GetNormalized_void(V_001CF660* out, V_001CF660* v);
void cVector_Cross(V_001CF660* out, V_001CF660* a, V_001CF660* b);
int cVector_IsZeroXYZ(V_001CF660* v);
#if 0 /* merge_units */
V_001CF660* cVector_Normalize_void(V_001CF660* v);
#endif /* merge_units */
namespace mu_func_001CF660 { extern "C" V_001CF660* cVector_Normalize_void(V_001CF660* v); } /* merge_units */
#define cVector_Normalize_void mu_func_001CF660::cVector_Normalize_void /* merge_units */


#if 0 /* merge_units */
V_001CF660* cVector_ctor_cVectorR(V_001CF660* d, V_001CF660* s);
#endif /* merge_units */
namespace mu_func_001CF660 { extern "C" V_001CF660* cVector_ctor_cVectorR(V_001CF660* d, V_001CF660* s); } /* merge_units */
#define cVector_ctor_cVectorR mu_func_001CF660::cVector_ctor_cVectorR /* merge_units */


#if 0 /* merge_units */
V_001CF660* cVector_ctor_float_float_float_float(V_001CF660* out, float x, float y, float z, float w);
#endif /* merge_units */
namespace mu_func_001CF660 { extern "C" V_001CF660* cVector_ctor_float_float_float_float(V_001CF660* out, float x, float y, float z, float w); } /* merge_units */
#define cVector_ctor_float_float_float_float mu_func_001CF660::cVector_ctor_float_float_float_float /* merge_units */


void cMatrix_Set_cVectorR_cVectorR_cVectorR_cVectorR(M* m, V_001CF660* a, V_001CF660* b, V_001CF660* c, V_001CF660* t);
void cMatrix_MakeLookAtMatrix_cVectorR(M* m, V_001CF660* a);
void cMatrix_SetUnit(M* m);
void cMatrix_SetXAxis(M* m, V_001CF660* v);
void cMatrix_SetYAxis(M* m, V_001CF660* v);
void cMatrix_SetZAxis(M* m, V_001CF660* v);
void Mtx_LookAt(M* out, V_001CF660* dir, V_001CF660* up, M* ref, float limit);
}
static inline void Normalize(V_001CF660* v) { __asm__ volatile("lqc2 $vf1, 0x0(%0); vmul.xyz $vf2, $vf1, $vf1; vmulax.w $ACC, $vf0, $vf2x; vmadday.w $ACC, $vf0, $vf2y; vmaddz.w $vf3, $vf0, $vf2z; vrsqrt $Q, $vf0w, $vf3w; vwaitq; vmulq.xyz $vf1, $vf1, $Q; sqc2 $vf1, 0x0(%0)" : : "r"(v) : "memory"); }
static inline float Dot(const V_001CF660* a, const V_001CF660* b)
{
    int t;
    float r = 0.0f;
    __asm__ volatile("lqc2 vf1, 0x0(%3); lqc2 vf2, 0x0(%2); vmul.xyzw vf3, vf1, vf2; mtsah $0, 6; vmulax.w ACC, vf0, vf3x; vmadday.w ACC, vf0, vf3y; vmaddz.w vf4, vf0, vf3z; qmfc2.ni %1, vf4; qfsrv %1, %1, %1; mtc1 %1, %0" : "+f"(r), "=&r"(t) : "r"(b), "r"(a) : "memory");
    return r;
}
static inline float AbsDot(const V_001CF660* a, const V_001CF660* b) { float x = Dot(a, b); float r = 0.0f; asm { abs.s r, x } return r; }
static inline void NegV(V_001CF660* r, const V_001CF660* a) { __asm__ volatile("lqc2 $vf1, 0x0(%1); vmulax.xyzw $ACC, $vf0, $vf0x; vmsubw.xyzw $vf1, $vf1, $vf0w; sqc2 $vf1, 0x0(%0)" : : "r"(r), "r"(a) : "memory"); }
static inline V_001CF660 operator-(const V_001CF660& a) { V_001CF660 r; NegV(&r, &a); return r; }
static inline V_001CF660 Unit(const V_001CF660& v) { V_001CF660 t = v; V_001CF660* p = &t; Normalize(p); return *p; }
static inline void LookFrame(M* m, V_001CF660* dir, V_001CF660* up)
{
    V_001CF660 c;
    cVector_Cross(&c, dir, up);
    if (!cVector_IsZeroXYZ(&c)) {
        V_001CF660 f;
        V_001CF660 r;
        V_001CF660 u;
        V_001CF660 w;
        cVector_GetNormalized_void(&f, dir);
        cVector_ctor_cVectorR(&r, cVector_Normalize_void(&c));
        cVector_Cross(&u, &r, &f);
        cMatrix_Set_cVectorR_cVectorR_cVectorR_cVectorR(m, &r, &f, &u, cVector_ctor_float_float_float_float(&w, 0.0f, 0.0f, 0.0f, 1.0f));
    } else if (!cVector_IsZeroXYZ(dir)) {
        cMatrix_MakeLookAtMatrix_cVectorR(m, dir);
    } else {
        cMatrix_SetUnit(m);
    }
}

static inline void Frame(M* m, V_001CF660* dir, V_001CF660* up) { LookFrame(m, dir, up); }
void Mtx_LookAt(M* out, V_001CF660* dir, V_001CF660* up, M* ref, float limit)
{
    M m;
    V_001CF660 d = Unit(*dir);
    V_001CF660* pd = &d;
    if (AbsDot(pd, up) < limit) {
        Frame(&m, dir, up);
    } else if (AbsDot(&d, (V_001CF660*)&ref->r[2]) < limit) {
        Frame(&m, &d, (V_001CF660*)&ref->r[2]);
    } else {
        Frame(&m, &d, (V_001CF660*)&ref->r[0]);
        {
            V_001CF660 r0 = *(V_001CF660*)&m.r[0];
            V_001CF660 r1 = *(V_001CF660*)&m.r[1];
            V_001CF660 r2 = *(V_001CF660*)&m.r[2];
            V_001CF660 n = -r0;
            cMatrix_SetXAxis(&m, &r2);
            cMatrix_SetYAxis(&m, &r1);
            cMatrix_SetZAxis(&m, &n);
        }
    }
    *out = m;
}
#undef cVector_Normalize_void /* merge_units */
#undef cVector_ctor_cVectorR /* merge_units */
#undef cVector_ctor_float_float_float_float /* merge_units */
static inline void merge_flush_func_001CF660(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001CF660 */

/* merge_units: begin func_001CFA20 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma push
#pragma opt_common_subs off
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_001CFA20 { extern "C" /* merge_units */
V4 cQuaternion_opMul_cQuaternionR(V4* b, V4* c) {
    V4 l0;
    V4* q1 = &l0;
    asm {
        lqc2 vf1, 0x0(b)
        lqc2 vf2, 0x0(c)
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
    return l0;
}
} /* merge_units */
#pragma pop /* merge_units */
#define cQuaternion_opMul_cQuaternionR mu_func_001CFA20::cQuaternion_opMul_cQuaternionR /* merge_units */


#pragma pop
#undef cQuaternion_opMul_cQuaternionR /* merge_units */
static inline void merge_flush_func_001CFA20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001CFA20 */

/* merge_units: begin func_001CFA70 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_001CFA70 { extern "C" /* merge_units */
V4* cQuaternion_Conjugate(V4* a) {
    asm {
        lqc2 vf1, 0x0(a)
        vsub.xyz vf1, vf0, vf1
        sqc2 vf1, 0x0(a)
    }
    return a;
}
} /* merge_units */
#pragma pop /* merge_units */
#define cQuaternion_Conjugate mu_func_001CFA70::cQuaternion_Conjugate /* merge_units */
#undef cQuaternion_Conjugate /* merge_units */
static inline void merge_flush_func_001CFA70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001CFA70 */

/* merge_units: begin func_001CFA90 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct CFA90_t { char pad[0xE4]; float a; char pad2[0x1B4 - 0xE8]; float b; } CFA90_t;
int cIkTargetWithSplinedTransition_HasTransitionEnded(CFA90_t* p) {
    return p->a == 0.0f && p->b == 0.0f;
}
static inline void merge_flush_func_001CFA90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001CFA90 */

/* merge_units: begin func_001CFAE0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#include "vslot_pad.h"
#pragma always_inline on
#pragma inline_depth(8)

static inline void Q16b(void* d, const void* s) { __int128 q; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=r"(q) : "r"(s), "r"(d) : "memory"); }
static inline void Q16(void* d, const void* s) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(d), "r"(s) : "memory"); }

struct V_001CFAE0 {
    float x, y, z, w;
    V_001CFAE0& operator=(const V_001CFAE0& o) { void* xx = (void*)&o; Q16(this, &o); return *this; }
} __attribute__((aligned(16)));
struct Plc_001CFAE0 { V_001CFAE0 rot, pos; };
struct Plc4 { V4 rot, pos; };
struct Mtx { V4 r0, r1, r2, r3; };

struct Elem { VPAD16(a) VPAD4(b) virtual void Sync(); char pad04[0xC]; Mtx m; unsigned char b50; };
extern "C" {
#if 0 /* merge_units */
void cQuaternion_opAssign(V4*, V4*);
#endif /* merge_units */
namespace mu_func_001CFAE0 { extern "C" void cQuaternion_opAssign(V4*, V4*); } /* merge_units */
#define cQuaternion_opAssign mu_func_001CFAE0::cQuaternion_opAssign /* merge_units */


void cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_cQuaternion_cQuaternion_NextFrame(void*, float);
int cSplinedMotion_cVector_IsTransitionInProgress_2(void*);
#if 0 /* merge_units */
void cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_cQuaternion_cQuaternion_Evaluate(V4*, void*);
#endif /* merge_units */
namespace mu_func_001CFAE0 { extern "C" void cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_cQuaternion_cQuaternion_Evaluate(V4*, void*); } /* merge_units */
#define cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_cQuaternion_cQuaternion_Evaluate mu_func_001CFAE0::cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_cQuaternion_cQuaternion_Evaluate /* merge_units */


void cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_cVector_cVector_NextFrame(void*, float);
int cSplinedMotion_cVector_IsTransitionInProgress(void*);
void cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_cVector_cVector_Evaluate(V4*, void*);
void cVector_opAssign(V4*, V4*);
}
struct QCtl {
    VPAD4(a) virtual void Begin(); virtual void End(); virtual void Step(float t, float u);
    char pad04[0xC];
    V4 prev;        /* 0x10 */
    V4 cur;         /* 0x20 */
    char pad30[0x10];
    V4 target;      /* 0x40 */
    char pad50[0x60];
    char filt[0x20];/* 0xB0 */
    void Update(float t, float u) {
        cQuaternion_opAssign(&prev, &cur);
        Begin();
        cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_cQuaternion_cQuaternion_NextFrame(filt, t);
        if (cSplinedMotion_cVector_IsTransitionInProgress_2(this)) {
            V4 tmp;
            cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_cQuaternion_cQuaternion_Evaluate(&tmp, filt);
            cQuaternion_opAssign(&cur, &tmp);
            End();
        } else {
            cQuaternion_opAssign(&cur, &target);
        }
        Step(t, u);
    }
};
struct PCtl {
    VPAD4(a) virtual void Begin(); virtual void End(); virtual void Step(float t, float u);
    char pad04[0xC];
    V4 prev;        /* 0x10 */
    V4 cur;         /* 0x20 */
    char pad30[0x10];
    V4 target;      /* 0x40 */
    char pad50[0x60];
    char filt[0x20];/* 0xB0 */
    void Update(float t, float u) {
        cVector_opAssign(&prev, &cur);
        Begin();
        cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_cVector_cVector_NextFrame(filt, t);
        if (cSplinedMotion_cVector_IsTransitionInProgress(this)) {
            V4 tmp;
            cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_cVector_cVector_Evaluate(&tmp, filt);
            cVector_opAssign(&cur, &tmp);
            End();
        } else {
            cVector_opAssign(&cur, &target);
        }
        Step(t, u);
    }
};

struct S {
    Plc4 base;          /* 0x00 */
    signed char idx;    /* 0x20 */
    char pad21[0xF];
    QCtl a;             /* 0x30 */
    PCtl b;             /* 0x100 */
};

extern "C" {
#if 0 /* merge_units */
Elem* std_vector_cBone_opIndex(void* arr, int index);
#endif /* merge_units */
Elem1D0* std_vector_cBone_opIndex(Vec1D0Array* v, int index); /* merge_units */
namespace mu_func_001CFAE0 { extern "C" Elem* std_vector_cBone_opIndex(void* arr, int index); } /* merge_units */
#define std_vector_cBone_opIndex mu_func_001CFAE0::std_vector_cBone_opIndex /* merge_units */






#if 0 /* merge_units */
void cQuaternion_ctor_void(V_001CFAE0*);
#endif /* merge_units */
namespace mu_func_001CFAE0 { extern "C" void cQuaternion_ctor_void(V_001CFAE0*); } /* merge_units */
#define cQuaternion_ctor_void mu_func_001CFAE0::cQuaternion_ctor_void /* merge_units */


#if 0 /* merge_units */
void cQuaternion_VU0Multiply(V_001CFAE0*, V_001CFAE0*, V_001CFAE0*);
#endif /* merge_units */
namespace mu_func_001CFAE0 { extern "C" void cQuaternion_VU0Multiply(V_001CFAE0*, V_001CFAE0*, V_001CFAE0*); } /* merge_units */
#define cQuaternion_VU0Multiply mu_func_001CFAE0::cQuaternion_VU0Multiply /* merge_units */


#if 0 /* merge_units */
void cQuaternion_ctor_cQuaternionR(V_001CFAE0*, V_001CFAE0*);
#endif /* merge_units */
namespace mu_func_001CFAE0 { extern "C" void cQuaternion_ctor_cQuaternionR(V_001CFAE0*, V_001CFAE0*); } /* merge_units */
#define cQuaternion_ctor_cQuaternionR mu_func_001CFAE0::cQuaternion_ctor_cQuaternionR /* merge_units */


void cIkTargetWithSplinedTransition_NextFrame(S* s, void* arr, float t, float u);
}
static inline Elem* GetElem(void* arr, const signed char& i) { return std_vector_cBone_opIndex(arr, i); }static inline Plc4* MtxToPlc(Mtx* m, Plc4* out) {
    Plc4* o = out;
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
        sqc2 vf9, 0x0(o)
        .set reorder
    }
    Q16(&out->pos, &m->r3);
    return out;
}

static inline void QRot(V_001CFAE0* v, V_001CFAE0* q) {
    asm {
        lqc2 vf1, 0x0(v)
        vmove.w vf6, vf1
        vmr32.w vf1, vf0
        lqc2 vf2, 0x0(q)
        vmove.w vf3, vf2
        vsub.xyz vf3, vf0, vf2
        vmul.xyzw vf4, vf2, vf1
        vopmula.xyz ACC, vf2, vf1
        vmaddaw.xyz ACC, vf1, vf2w
        vopmsub.xyz vf5, vf1, vf2
        vsubaz.w ACC, vf4, vf4z
        vmsubay.w ACC, vf0, vf4y
        vmsubx.w vf5, vf0, vf4x
        vopmula.xyz ACC, vf5, vf3
        vmaddaw.xyz ACC, vf5, vf3w
        vmaddaw.xyz ACC, vf3, vf5w
        vopmsub.xyz vf6, vf3, vf5
        sqc2 vf6, 0x0(v)
    }
}
static inline void VAdd3(V_001CFAE0* s, V_001CFAE0* d) {
    asm {
        lqc2 vf1, 0x0(d)
        lqc2 vf2, 0x0(s)
        vadd.xyz vf1, vf1, vf2
        sqc2 vf1, 0x0(d)
    }
}

void cIkTargetWithSplinedTransition_NextFrame(S* s, void* arr, float t, float u)
{
    Plc4* src;
    if (s->idx != -1) {
        Plc_001CFAE0 p;
        void* d1; __int128 q1; __int128 q2; void* d2; const void* s2; const signed char* ip;
        d1 = &p.rot; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=r"(q1) : "r"(&s->base.rot), "r"(d1) : "memory");
        ip = &s->idx;
        d2 = &p.pos; s2 = &s->base.pos; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=r"(q2) : "r"(s2), "r"(d2) : "memory");
        Elem* e = GetElem(arr, *ip);
        if (e->b50) {
            e->Sync();
        }
        Plc4 pil;
        MtxToPlc(&e->m, &pil);
        Plc_001CFAE0* pi = (Plc_001CFAE0*)&pil;
        V_001CFAE0 r;
        V_001CFAE0 q;
        cQuaternion_ctor_void(&q);
        cQuaternion_VU0Multiply(&q, &pi->rot, &p.rot);
        cQuaternion_ctor_cQuaternionR(&r, &q);
        p.rot = r;
        QRot(&p.pos, &pi->rot);
        V_001CFAE0* pp = (V_001CFAE0*)&pil.pos;
        VAdd3(pp, &p.pos);
        src = (Plc4*)&p;
    } else {
        src = &s->base;
    }
    {
    const void* t2; void* e1; __int128 r1; void* e2; __int128 r2;
    e1 = &s->a.target; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(r1) : "r"(e1), "r"(&src->rot) : "memory");
    t2 = &src->pos; e2 = &s->b.target; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(r2) : "r"(e2), "r"(t2) : "memory");
    }
    s->a.Update(t, u);
    s->b.Update(t, u);
}
#undef cQuaternion_opAssign /* merge_units */
#undef cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_cQuaternion_cQuaternion_Evaluate /* merge_units */
#undef std_vector_cBone_opIndex /* merge_units */
#undef cQuaternion_ctor_void /* merge_units */
#undef cQuaternion_VU0Multiply /* merge_units */
#undef cQuaternion_ctor_cQuaternionR /* merge_units */
static inline void merge_flush_func_001CFAE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001CFAE0 */

/* merge_units: begin func_001CFF30 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/* Address of element index of a 0x1D0-byte record array. */
Elem1D0* std_vector_cBone_opIndex(Vec1D0Array* v, int index) {
    Elem1D0* data;

    data = v->data;
    return data + index;
}
static inline void merge_flush_func_001CFF30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001CFF30 */

/* merge_units: begin func_001CFF50 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/* cHumanIkRoutine_ApplyGunRecoil_cQuaternionR_float: apply a pending recoil kick to the aim
 * quaternion: a randomised pitch about the yaw-rotated X axis, then a small
 * random roll about Y; clears the kick. */
#pragma cplusplus on
#pragma inline_depth(8)
struct M_001CFF50;
extern "C" {
void cMatrix_Set_ColumnMajorForm(M_001CFF50* m, float, float, float, float, float, float, float, float, float);
int Libc_Rand(void);
float SIN(float);
float COS(float);
float Libc_Sinf(float);
float Libc_Cosf(float);
}
/* lq/sq: 128-bit quadword moves have no C equivalent (asm). */
struct V_001CFF50 {
    float x, y, z, w;
    V_001CFF50() {}
    V_001CFF50(float ax, float ay, float az, float aw) { x = ax; y = ay; z = az; w = aw; }
    V_001CFF50(const V_001CFF50& o) { V_001CFF50* d = this; const V_001CFF50* s = &o; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(d), "r"(s) : "memory"); }
    V_001CFF50& operator=(const V_001CFF50& o) { V_001CFF50* d = this; const V_001CFF50* s = &o; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(d), "r"(s) : "memory"); return *this; }
} __attribute__((aligned(16)));
struct M_001CFF50 {
    float m[4][4];
    M_001CFF50(float a, float b, float c, float d, float e, float f, float g, float h, float i) { cMatrix_Set_ColumnMajorForm(this, a, b, c, d, e, f, g, h, i); }
} __attribute__((aligned(16)));
struct AA {
    float x, y, z, angle;
    AA(const V_001CFF50& a, float ang) { x = a.x; y = a.y; z = a.z; angle = ang; }
};
struct QA : V_001CFF50 {
    QA(const AA& a) { float h = 0.5f * a.angle; float c = Libc_Cosf(h); float s = Libc_Sinf(h); w = c; x = s * a.x; y = s * a.y; z = s * a.z; }
};
struct Aim { char p0[0x324]; float kick; };
extern "C" unsigned char cHumanIkRoutine_ApplyGunRecoil_cQuaternionR_float(Aim* self, V_001CFF50* q);
/* VU0 macro ops have no C equivalent (asm). */
static inline void Apply33(V_001CFF50* out, const V_001CFF50* v, const M_001CFF50* m) { __asm__ volatile("lqc2 vf8, 0x0(%2); lqc2 vf4, 0x0(%1); lqc2 vf5, 0x10(%1); lqc2 vf6, 0x20(%1); vmulax.xyz ACC, vf4, vf8x; vmadday.xyz ACC, vf5, vf8y; vmaddz.xyz vf8, vf6, vf8z; sqc2 vf8, 0x0(%0)" : : "r"(out), "r"(m), "r"(v) : "memory"); }
static inline void QMul(V_001CFF50* o, const V_001CFF50* b, const V_001CFF50* c) {
    __asm__ volatile("lqc2 vf1, 0x0(%1)\n lqc2 vf2, 0x0(%2)\n vmul.xyzw vf3, vf1, vf2\n vopmula.xyz ACC, vf1, vf2\n vmaddaw.xyz ACC, vf1, vf2w\n vmaddaw.xyz ACC, vf2, vf1w\n vopmsub.xyz vf4, vf2, vf1\n vsubaz.w ACC, vf3, vf3z\n vmsubay.w ACC, vf0, vf3y\n vmsubx.w vf4, vf0, vf3x\n sqc2 vf4, 0x0(%0)" : : "r"(o), "r"(b), "r"(c) : "memory");
}
static inline V_001CFF50 operator*(V_001CFF50 v, const M_001CFF50& m) { V_001CFF50* p = &v; Apply33(p, p, &m); return *p; }
static inline V_001CFF50 operator*(const V_001CFF50& a, const V_001CFF50& b) { V_001CFF50 r; QMul(&r, &a, &b); return r; }
static inline float Rand01() { return (float)Libc_Rand() / 2147483648.0f; }
/* k: retail keeps the span in a saved register across Libc_Rand. */
static inline float Rnd(float span, float lo) { float k = span; float r = Rand01(); float t = k * r; return t + lo; }
static inline float Around(float c, float span, float lo) { float t = Rnd(span, lo); return t + c; }
unsigned char cHumanIkRoutine_ApplyGunRecoil_cQuaternionR_float(Aim* self, V_001CFF50* q)
{
    unsigned char r = 0;
    if (self->kick > 0.0f) {
        V_001CFF50 q1;
        float pitch = self->kick * Around(0.0964294448f, 0.014835299f, -0.0074176495f);
        float yaw = Rnd(0.69813168f, -0.17453292f);
        float s = SIN(yaw);
        float c = COS(yaw);
        M_001CFF50 m(c, 0.0f, s, 0.0f, 1.0f, 0.0f, -s, 0.0f, c);
        V_001CFF50 axis = V_001CFF50(1.0f, 0.0f, 0.0f, 0.0f) * m;
        QA qa1(AA(axis, pitch));
        { const V_001CFF50& t = qa1; q1 = t; }
        QA qa2(AA(V_001CFF50(0.0f, 1.0f, 0.0f, 0.0f), Rnd(0.0445058979f, -0.022252949f)));
        q1 = q1 * qa2;
        *q = *q * q1;
        r = 1;
        self->kick = 0.0f;
    }
    return r;
}
static inline void merge_flush_func_001CFF50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001CFF50 */

/* merge_units: begin func_001D02B0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/* nHumanIk::cHumanIkRoutine::CalculateResultPose() - SFOGame/Source/humanIk.cc, retail 0x001D02B0.
 *
 * Rebuilt from the prototype (SCUS_973.97) debug info: the 13 named locals below are the
 * prototype's, in its declaration order, and the statements follow its line table.
 *
 * Code-shape notes (they decide MW's register colouring, not behaviour):
 * - the bone list, the bone's own rotation and the per-mode table row are read through
 *   small inline accessors (GetBoneList, GetLocalRot, GetModeInfo). Without the GetLocalRot
 *   accessor the four hoisted switch constants are coloured before the stack addresses.
 * - cQuaternion::operator= declares `reg, d, s` in that order (address-register order).
 * - the lq/sq copy, NegateIfDotProductNegative and the lerp-and-normalise sequence are the
 *   hardware-instruction helpers already used by PositionArm / PositionLeg (humanIk_10, _12, _14).
 */
#pragma cplusplus on
typedef __int128 u_long128;
#pragma inline_depth(10)
#pragma enumsalwaysint off

class cQuaternion_001D02B0 {
public:
    float x, y, z, w;
    cQuaternion_001D02B0() {}
    cQuaternion_001D02B0(const cQuaternion_001D02B0& source) { cQuaternion_001D02B0* refThis = this; u_long128 reg; const cQuaternion_001D02B0* s = &source; asm volatile { lq reg, 0(s); sq reg, 0(refThis) } }
    cQuaternion_001D02B0& operator=(const cQuaternion_001D02B0& source) { u_long128 reg; cQuaternion_001D02B0* d = this; const cQuaternion_001D02B0* s = &source; asm volatile { lq reg, 0(s); sq reg, 0(d) } return *this; }
} __attribute__((aligned(16)));

enum eAnimSource { M_SOURCE_None, M_SOURCE_NonIkPose, M_SOURCE_BaseIkPose, M_SOURCE_IntermediatePose, M_SOURCE_LimbPose };

class cBone {
public:
    char pad[0x1A0];
    cQuaternion_001D02B0 localRot;
    const cQuaternion_001D02B0& GetLocalRot() const { return localRot; }
    char pad1B0[0x10];
    cQuaternion_001D02B0 resultRot;
};

class cJointInfo { public: char pad[0x10]; cQuaternion_001D02B0 center; char pad20[0x10]; };

struct cPose {
    cQuaternion_001D02B0 rot;
    cQuaternion_001D02B0 skelRot;
    cQuaternion_001D02B0 pos;
};

class cBoneIk {
public:
    cBone* bone;
    char pad4[0xC];
    cJointInfo jointInfo;
    cPose ikAnim;
    char pad70[0x10];
    cPose lookAt;
    char padB0[0x10];
    cBoneIk* parent;
    char padC4[0xC];
    cPose limbPose;
    const cQuaternion_001D02B0& GetRot(eAnimSource src) const
    {
        switch (src) {
        case M_SOURCE_None:
        case M_SOURCE_NonIkPose:
            return bone->GetLocalRot();
        case M_SOURCE_BaseIkPose:
            return ikAnim.rot;
        case M_SOURCE_IntermediatePose:
            return lookAt.rot;
        case M_SOURCE_LimbPose:
            return limbPose.rot;
        }
        return bone->GetLocalRot();
    }
};

#if 0 /* merge_units */
extern cBoneIk nHumanIk_cHumanIkRoutine_boneIkList[];
#endif /* merge_units */
#define nHumanIk_cHumanIkRoutine_boneIkList (*(cBoneIk (*)[])&nHumanIk_cHumanIkRoutine_boneIkList) /* merge_units */



struct cModeInfo { char pad[0x44]; eAnimSource* resultPoseSources; char pad48[8]; };
#if 0 /* merge_units */
extern cModeInfo nHumanIk_cHumanIkRoutine_modeList[];
#endif /* merge_units */
#define nHumanIk_cHumanIkRoutine_modeList (*(cModeInfo (*)[])&nHumanIk_cHumanIkRoutine_modeList) /* merge_units */


static inline cModeInfo& GetModeInfo(int mode) { return nHumanIk_cHumanIkRoutine_modeList[mode]; }

class __wrap_iterator {
public:
    cBone* p;
    __wrap_iterator() {}
    __wrap_iterator(cBone* q) : p(q) {}
    cBone* base() const { return p; }
    __wrap_iterator& operator++() { ++p; return *this; }
    cBone& operator*() const { return *p; }
};
inline bool operator==(const __wrap_iterator& a, const __wrap_iterator& b) { return a.base() == b.base(); }
inline bool operator!=(const __wrap_iterator& a, const __wrap_iterator& b) { return !(a == b); }

class Iterator {
public:
    __wrap_iterator mIterator;
    Iterator() {}
    Iterator(const __wrap_iterator& q) : mIterator(q) {}
    bool operator==(const Iterator& o) const { return mIterator == o.mIterator; }
    bool operator!=(const Iterator& o) const { return !(*this == o); }
    Iterator& operator++() { ++mIterator; return *this; }
    cBone& operator*() const { return *mIterator; }
};

#if 0 /* merge_units */
extern "C" cBone** std_vector_deleter_cBone_data_void(void* self);
#endif /* merge_units */
extern "C" void* std_vector_deleter_cBone_data_void(char* self); /* merge_units */
namespace mu_func_001D02B0 { extern "C" cBone** std_vector_deleter_cBone_data_void(void* self); } /* merge_units */
#define std_vector_deleter_cBone_data_void mu_func_001D02B0::std_vector_deleter_cBone_data_void /* merge_units */


class cArray {
public:
    int pad0;
    int mSize;
    cBone* mData;
    unsigned char mCanExpand;
    Iterator Begin() { return Iterator(__wrap_iterator(*std_vector_deleter_cBone_data_void(this))); }
    Iterator End() { return Iterator(__wrap_iterator(*std_vector_deleter_cBone_data_void(this) + mSize)); }
};

struct cSkeleton { char pad[0x18]; cArray boneList; cArray& GetBoneList() { return boneList; } };

class cHumanIkRoutine_001D02B0 {
public:
    void* vtbl;
    cSkeleton* skel;
    char pad8[0x310 - 8];
    unsigned char currMode;
    unsigned char nextMode;
    char pad312[0x31C - 0x312];
    float modeTransitionLerpValue;
};

static inline void NegateIfDotProductNegative(cQuaternion_001D02B0& a, const cQuaternion_001D02B0& b)
{
    int t;
    cQuaternion_001D02B0* pa = &a;
    const cQuaternion_001D02B0* pb = &b;
    asm volatile {
        .set noreorder
        lqc2 vf1, 0x0(pa)
        lqc2 vf2, 0x0(pb)
        vmul.xyzw vf3, vf1, vf2
        vmulax.xyzw ACC, vf0, vf0x
        vmsubw.xyzw vf5, vf1, vf0w
        vmulax.w ACC, vf0, vf3x
        vmadday.w ACC, vf0, vf3y
        vmaddaz.w ACC, vf0, vf3z
        vmaddw.w vf4, vf0, vf3w
        vnop
        vnop
        vnop
        vnop
        vnop
        cfc2.ni t, vi17
        andi t, t, 0x10
        beql t, zero, done
        nop
        sqc2 vf5, 0x0(pa)
    done:
        .set reorder
    }
}

static inline cQuaternion_001D02B0 NLERP(const cQuaternion_001D02B0& b, const cQuaternion_001D02B0& c, float s)
{
    cQuaternion_001D02B0 l0;
    cQuaternion_001D02B0* q1 = &l0;
    const cQuaternion_001D02B0* bb = &b;
    const cQuaternion_001D02B0* cc = &c;
    int rv1;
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
    return l0;
}

extern "C" void cHumanIkRoutine_CalculateResultPose(cHumanIkRoutine_001D02B0* self)
{
    unsigned char isInModeTransition = self->currMode != self->nextMode;
    eAnimSource* curr_AnimSourceForResultPose_Iterator = GetModeInfo(self->currMode).resultPoseSources;
    eAnimSource* next_AnimSourceForResultPose_Iterator = GetModeInfo(self->nextMode).resultPoseSources;
    cArray& boneList = self->skel->GetBoneList();
    Iterator currBone = boneList.Begin();
    Iterator endBone = boneList.End();
    cBoneIk* currBoneIk = nHumanIk_cHumanIkRoutine_boneIkList;

    for (; currBone != endBone; ++currBone) {
        cQuaternion_001D02B0 result;
        eAnimSource curr_AnimSourceForResultPose = *curr_AnimSourceForResultPose_Iterator;

        if (isInModeTransition) {
            eAnimSource next_AnimSourceForResultPose = *next_AnimSourceForResultPose_Iterator;

            if (curr_AnimSourceForResultPose != next_AnimSourceForResultPose) {
                cQuaternion_001D02B0 currRot = currBoneIk->GetRot(curr_AnimSourceForResultPose);
                cQuaternion_001D02B0 nextRot = currBoneIk->GetRot(next_AnimSourceForResultPose);
                NegateIfDotProductNegative(currRot, currBoneIk->jointInfo.center);
                NegateIfDotProductNegative(nextRot, currBoneIk->jointInfo.center);
                result = NLERP(currRot, nextRot, self->modeTransitionLerpValue);
            } else {
                result = currBoneIk->GetRot(curr_AnimSourceForResultPose);
                NegateIfDotProductNegative(result, currBoneIk->jointInfo.center);
            }
        } else {
            result = currBoneIk->GetRot(curr_AnimSourceForResultPose);
            NegateIfDotProductNegative(result, currBoneIk->jointInfo.center);
        }
        (*currBone).resultRot = result;
        currBoneIk++;
        curr_AnimSourceForResultPose_Iterator++;
        next_AnimSourceForResultPose_Iterator++;
    }
}
#undef nHumanIk_cHumanIkRoutine_boneIkList /* merge_units */
#undef nHumanIk_cHumanIkRoutine_modeList /* merge_units */
#undef std_vector_deleter_cBone_data_void /* merge_units */
static inline void merge_flush_func_001D02B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001D02B0 */

/*
 * SFOGame/Source/humanIk: 14 files, 001D0770-001D1740
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_001D0770 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
void* std_vector_deleter_cBone_data_void(char* self) {
    return self + 8;
}
static inline void merge_flush_func_001D0770(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001D0770 */

/* merge_units: begin func_001D0780 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/* humanIk.cc: independently aim the head and neck.
 * Quaternion multiplication follows the prototypes' named-result operator* and
 * static reference-result VU0Multiply API. VU0, abs.s and quad copies are the
 * original platform primitives; the surrounding control flow is C++.
 */
#pragma cplusplus on
#pragma inline_depth(10)
struct cQuaternion_001D0780 {
    float x, y, z, w;
    cQuaternion_001D0780() {}
    cQuaternion_001D0780& operator=(const cQuaternion_001D0780& o) { cQuaternion_001D0780* pd = this; const cQuaternion_001D0780* ps = &o; __int128 q; asm volatile { lq q, 0(ps); sq q, 0(pd) } return *this; }
    static void VU0Multiply(cQuaternion_001D0780&,const cQuaternion_001D0780&,const cQuaternion_001D0780&);
    cQuaternion_001D0780 operator*(const cQuaternion_001D0780&) const;
    inline void PreMul(const cQuaternion_001D0780& q);
    inline void PostMul(const cQuaternion_001D0780& q);
    cQuaternion_001D0780(const cQuaternion_001D0780& o) { cQuaternion_001D0780* pd = this; const cQuaternion_001D0780* ps = &o; __int128 q; asm volatile { lq q, 0(ps); sq q, 0(pd) } }
} __attribute__((aligned(16)));
namespace mu_func_001D0780 {
extern "C" cQuaternion_001D0780 cQuaternion_GetConjugate(const cQuaternion_001D0780* self);
}
/* Retail cBoneIk prefixes; pose storage is copied as three 16-byte lanes.
 * The third lane is a vector and is never used in quaternion arithmetic here. */
typedef struct Bone {
    char pad0[0x20];
    cQuaternion_001D0780 q20;
    char pad30[0x50];
    cQuaternion_001D0780 base[3]; /* 0x80 */
    char padB0[0x20];
    cQuaternion_001D0780 cur[3]; /* 0xD0 */
} Bone;

/* cBoneIk array element, stride 0x100; other is its related bone at 0xC0. */
typedef struct Slot_001D0780 {
    char pad0[0x20];
    cQuaternion_001D0780 q20;
    char pad30[0x50];
    cQuaternion_001D0780 base[3];
    char padB0[0x10];
    Bone* other; /* 0xC0 */
    char padC4[0xC];
    cQuaternion_001D0780 cur[3];
} Slot_001D0780;


typedef struct Obj1D0780 {
    char pad0[0x250];
    cQuaternion_001D0780 q250;
} Obj1D0780;

#if 0 /* merge_units */
extern Slot_001D0780 nHumanIk_cHumanIkRoutine_boneIkList[];
#endif /* merge_units */
#define nHumanIk_cHumanIkRoutine_boneIkList (*(Slot_001D0780 (*)[])&nHumanIk_cHumanIkRoutine_boneIkList) /* merge_units */





static inline float AbsF(float x) { asm { abs.s x, x } return x; }

static inline void LerpTo_001D0780(cQuaternion_001D0780* q1, const cQuaternion_001D0780* b, const cQuaternion_001D0780* c, float s)
{
    int rv;
    asm volatile {
        lqc2 vf1, 0x0(b)
        lqc2 vf2, 0x0(c)
        mfc1 rv, s
        qmtc2.ni rv, vf3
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
}
static inline cQuaternion_001D0780 QNlerp(float s, const cQuaternion_001D0780& qx, const cQuaternion_001D0780& qy) { cQuaternion_001D0780 r; const cQuaternion_001D0780* a = &qx; cQuaternion_001D0780* pr = &r; const cQuaternion_001D0780* b = &qy; LerpTo_001D0780(pr, a, b, s); return r; }
static inline cQuaternion_001D0780 QNlerpA(float s, const cQuaternion_001D0780& qx, const cQuaternion_001D0780& qy) { cQuaternion_001D0780 r; cQuaternion_001D0780* pr = &r; const cQuaternion_001D0780* a = &qx; const cQuaternion_001D0780* b = &qy; LerpTo_001D0780(pr, a, b, s); return r; }
static inline cQuaternion_001D0780 QIdent()
{
    cQuaternion_001D0780 l0;
    cQuaternion_001D0780* p = &l0;
    asm volatile { sqc2 vf0, 0x0(p) }
    return l0;
}

inline void cQuaternion_001D0780::VU0Multiply(cQuaternion_001D0780& result,const cQuaternion_001D0780& quat0,const cQuaternion_001D0780& quat1)
{
    cQuaternion_001D0780* q1=&result; const cQuaternion_001D0780* pb=&quat0; const cQuaternion_001D0780* pc=&quat1;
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
inline cQuaternion_001D0780 cQuaternion_001D0780::operator*(const cQuaternion_001D0780& quaternion) const { cQuaternion_001D0780 result; VU0Multiply(result,*this,quaternion); return result; }
inline void cQuaternion_001D0780::PreMul(const cQuaternion_001D0780& q) { const cQuaternion_001D0780* pq=&q; *this=*pq * *this; }
inline void cQuaternion_001D0780::PostMul(const cQuaternion_001D0780& q) { cQuaternion_001D0780* p=this; *p=*p * q; }



extern "C" void cHumanIkRoutine_AimHeadIndependently(Obj1D0780* self, const cQuaternion_001D0780& qa, const cQuaternion_001D0780& qb, unsigned int idx, float t)
{
    cQuaternion_001D0780 rot;
    cQuaternion_001D0780 a;
    cQuaternion_001D0780 b;
    float w = self->q250.w;
    float one;
    float tol = 1e-7f;
    one = 1.0f;
    one -= w;
    bool near = AbsF(one) <= tol;
    unsigned char notId = !near;
    Slot_001D0780* s;
    Bone* o;

    if (notId) {
        rot = QNlerpA(0.5f, QIdent(), mu_func_001D0780::cQuaternion_GetConjugate(&self->q250));
    }
    s = &nHumanIk_cHumanIkRoutine_boneIkList[idx];
    o = s->other;
    if (t != 0.0f) {
        a = qa;
        a.PreMul(o->q20);
        o->cur[0] = QNlerp(t * 0.7f, o->base[0], a);
        if (notId)
            o->cur[0].PostMul(rot);
        b = qb;
        b.PreMul(s->q20);
        s->cur[0] = QNlerp(t * 0.7f, s->base[0], b);
        if (notId)
            s->cur[0].PostMul(rot);
    } else if (notId) {
        o->cur[0] = o->base[0];
        o->cur[0].PostMul(rot);
        s->cur[0] = s->base[0];
        s->cur[0].PostMul(rot);
    } else {
        { cQuaternion_001D0780* p = o->base; cQuaternion_001D0780* d = o->cur; d[0] = p[0]; d[1] = p[1]; d[2] = p[2]; }
        { cQuaternion_001D0780* d = s->cur; cQuaternion_001D0780* p = s->base; d[0] = p[0]; d[1] = p[1]; d[2] = p[2]; }
    }
}
#undef nHumanIk_cHumanIkRoutine_boneIkList /* merge_units */
static inline void merge_flush_func_001D0780(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001D0780 */

/* merge_units: begin func_001D0C80 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#if 0 /* merge_units */
extern int cHumanIkRoutine_OrientFoot_AfterPositionLeg(int self, int a1, int a2, int a3);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct V4_001D0CF0; /* merge_units */
#pragma pop /* merge_units */
int cHumanIkRoutine_OrientFoot_AfterPositionLeg(void* self, const struct V4_001D0CF0* q, int idx, int flag); /* merge_units */





/* Run cHumanIkRoutine_PositionLeg with the first argument, then cHumanIkRoutine_OrientFoot_AfterPositionLeg with the second. */
int cHumanIkRoutine_PositionLegAndOrientFoot(int self, int first, int second, int a3, int t0) { extern int cHumanIkRoutine_OrientFoot_AfterPositionLeg(int self, int a1, int a2, int a3); /* merge_units */
    extern int cHumanIkRoutine_PositionLeg(int self, int a1, int a2, int a3);
    int result;

    cHumanIkRoutine_PositionLeg(self, first, a3, t0);
    result = cHumanIkRoutine_OrientFoot_AfterPositionLeg(self, second, a3, t0);
    return result;
}
static inline void merge_flush_func_001D0C80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001D0C80 */

/* merge_units: begin func_001D0CF0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
typedef struct V4_001D0CF0 { float x, y, z, w; } __attribute__((aligned(16))) V4_001D0CF0;
struct Src_001D0CF0 { char pad[0xD0]; V4_001D0CF0 q[2]; };
struct Bone_001D0CF0 { char pad[0x1A0]; V4_001D0CF0 rot; };
struct Slot_001D0CF0 {
    Bone_001D0CF0* bone;
    char pad4[0xC];
    char f10[0xB0];
    Src_001D0CF0* src;
    char padC4[0xC];
    V4_001D0CF0 fD0;
    char padE0[0x20];
};
extern "C" {
#if 0 /* merge_units */
extern Slot_001D0CF0 nHumanIk_cHumanIkRoutine_boneIkList[];
#endif /* merge_units */
#define nHumanIk_cHumanIkRoutine_boneIkList (*(Slot_001D0CF0 (*)[])&nHumanIk_cHumanIkRoutine_boneIkList) /* merge_units */




#if 0 /* merge_units */
void nIk_OneBoneDirectionalIK(V4_001D0CF0* out, V4_001D0CF0* q, int one, void* inner);
#endif /* merge_units */
struct Limit; /* merge_units */
void nIk_OneBoneDirectionalIK(V4_001D0CF0* out, V4_001D0CF0* q, int flag, Limit* lim); /* merge_units */
namespace mu_func_001D0CF0 { extern "C" void nIk_OneBoneDirectionalIK(V4_001D0CF0* out, V4_001D0CF0* q, int one, void* inner); } /* merge_units */
#define nIk_OneBoneDirectionalIK mu_func_001D0CF0::nIk_OneBoneDirectionalIK /* merge_units */





}
static inline void Cp(void* d0, const void* s) { void* d = d0; __int128 t; __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t) : "r"(s)); __asm__ volatile("sq %0, 0x0(%1)" : : "r"(t), "r"(d) : "memory"); }
static inline void CpB(void* d, const void* s) { __int128 t; __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t) : "r"(s)); __asm__ volatile("sq %0, 0x0(%1)" : : "r"(t), "r"(d) : "memory"); }
static inline void CpC(void* d, const void* s) { const void* p = s; __asm__ volatile("lq %0, 0x0(%0)" : "+r"(p)); __asm__ volatile("sq %0, 0x0(%1)" : : "r"(p), "r"(d) : "memory"); }
static inline void CpD(void* d0, const void* s) { void* d = d0; const void* p = s; __asm__ volatile("lq %0, 0x0(%0)" : "+r"(p)); __asm__ volatile("sq %0, 0x0(%1)" : : "r"(p), "r"(d) : "memory"); }
static inline void CpE(void* d, const void* s) { __int128 t; __asm__ volatile("lq %0, 0x0(%1)" : "=&r"(t) : "r"(s)); __asm__ volatile("sq %0, 0x0(%1)" : : "r"(t), "r"(d) : "memory"); }
static inline void CpF(void* d0, const void* s) { void* d = d0; __int128 t; __asm__ volatile("lq %0, 0x0(%1)" : "=&r"(t) : "r"(s)); __asm__ volatile("sq %0, 0x0(%1)" : : "r"(t), "r"(d) : "memory"); }
static inline void Conj(V4_001D0CF0* p) { __asm__ volatile("lqc2 vf1, 0x0(%0)\n vsub.xyz vf1, vf0, vf1\n sqc2 vf1, 0x0(%0)" : : "r"(p) : "memory"); }
static inline void QMul_001D0CF0(V4_001D0CF0* o, const V4_001D0CF0* b, const V4_001D0CF0* c) {
    __asm__ volatile("lqc2 vf1, 0x0(%1)\n lqc2 vf2, 0x0(%2)\n vmul.xyzw vf3, vf1, vf2\n vopmula.xyz ACC, vf1, vf2\n vmaddaw.xyz ACC, vf1, vf2w\n vmaddaw.xyz ACC, vf2, vf1w\n vopmsub.xyz vf4, vf2, vf1\n vsubaz.w ACC, vf3, vf3z\n vmsubay.w ACC, vf0, vf3y\n vmsubx.w vf4, vf0, vf3x\n sqc2 vf4, 0x0(%0)" : : "r"(o), "r"(b), "r"(c) : "memory");
}
extern "C" int cHumanIkRoutine_OrientFoot_AfterPositionLeg(void* self, const V4_001D0CF0* q, int idx, int flag)
{
    Slot_001D0CF0* s = &nHumanIk_cHumanIkRoutine_boneIkList[idx];
    Src_001D0CF0* src = s->src;
    if (flag) {
        V4_001D0CF0 a, d, r2, c, r;
        Cp(&a, q);
        { V4_001D0CF0* b = src->q; Cp(&c, &b[1]); }
        { V4_001D0CF0* pc = &c; Conj(pc); Cp(&d, pc); }
        QMul_001D0CF0(&r, &d, &a);
        { void* d2 = &a; const void* s2 = &r2; void* d1 = &r2; const void* s1 = &r; CpC(d1, s1); CpE(d2, s2); }
        nIk_OneBoneDirectionalIK(&s->fD0, &a, 1, s->f10);
    } else {
        Cp(&s->fD0, &s->bone->rot);
    }
}
#undef nHumanIk_cHumanIkRoutine_boneIkList /* merge_units */
#undef nIk_OneBoneDirectionalIK /* merge_units */
static inline void merge_flush_func_001D0CF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001D0CF0 */

/* merge_units: begin func_001D0DF0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on

struct Limit { V4_001D0CF0 scale; V4_001D0CF0 post; V4_001D0CF0 pre; };
extern "C" {
#if 0 /* merge_units */
int cQuaternion_IsZeroXYZ(V4_001D0CF0* v);
#endif /* merge_units */
int cQuaternion_IsZeroXYZ(void* v); /* merge_units */
namespace mu_func_001D0DF0 { extern "C" int cQuaternion_IsZeroXYZ(V4_001D0CF0* v); } /* merge_units */
#define cQuaternion_IsZeroXYZ mu_func_001D0DF0::cQuaternion_IsZeroXYZ /* merge_units */



#if 0 /* merge_units */
void cQuaternion_opAssign(V4_001D0CF0* d, V4_001D0CF0* s);
#endif /* merge_units */
namespace mu_func_001D0DF0 { extern "C" void cQuaternion_opAssign(V4_001D0CF0* d, V4_001D0CF0* s); } /* merge_units */
#define cQuaternion_opAssign mu_func_001D0DF0::cQuaternion_opAssign /* merge_units */


#if 0 /* merge_units */
float cQuaternion_X_void_2(V4_001D0CF0* v);
#endif /* merge_units */
namespace mu_func_001D0DF0 { extern "C" float cQuaternion_X_void_2(V4_001D0CF0* v); } /* merge_units */
#define cQuaternion_X_void_2 mu_func_001D0DF0::cQuaternion_X_void_2 /* merge_units */


#if 0 /* merge_units */
float cQuaternion_Y_void_2(V4_001D0CF0* v);
#endif /* merge_units */
namespace mu_func_001D0DF0 { extern "C" float cQuaternion_Y_void_2(V4_001D0CF0* v); } /* merge_units */
#define cQuaternion_Y_void_2 mu_func_001D0DF0::cQuaternion_Y_void_2 /* merge_units */


#if 0 /* merge_units */
float cQuaternion_Z_void_2(V4_001D0CF0* v);
#endif /* merge_units */
namespace mu_func_001D0DF0 { extern "C" float cQuaternion_Z_void_2(V4_001D0CF0* v); } /* merge_units */
#define cQuaternion_Z_void_2 mu_func_001D0DF0::cQuaternion_Z_void_2 /* merge_units */


#if 0 /* merge_units */
float cQuaternion_W_void_2(V4_001D0CF0* v);
#endif /* merge_units */
namespace mu_func_001D0DF0 { extern "C" float cQuaternion_W_void_2(V4_001D0CF0* v); } /* merge_units */
#define cQuaternion_W_void_2 mu_func_001D0DF0::cQuaternion_W_void_2 /* merge_units */


#if 0 /* merge_units */
float* cQuaternion_W_void(V4_001D0CF0* v);
#endif /* merge_units */
namespace mu_func_001D0DF0 { extern "C" float* cQuaternion_W_void(V4_001D0CF0* v); } /* merge_units */
#define cQuaternion_W_void mu_func_001D0DF0::cQuaternion_W_void /* merge_units */


#if 0 /* merge_units */
float* cQuaternion_X_void(V4_001D0CF0* v);
#endif /* merge_units */
namespace mu_func_001D0DF0 { extern "C" float* cQuaternion_X_void(V4_001D0CF0* v); } /* merge_units */
#define cQuaternion_X_void mu_func_001D0DF0::cQuaternion_X_void /* merge_units */


#if 0 /* merge_units */
float* cQuaternion_Y_void(V4_001D0CF0* v);
#endif /* merge_units */
namespace mu_func_001D0DF0 { extern "C" float* cQuaternion_Y_void(V4_001D0CF0* v); } /* merge_units */
#define cQuaternion_Y_void mu_func_001D0DF0::cQuaternion_Y_void /* merge_units */


#if 0 /* merge_units */
float* cQuaternion_Z_void(V4_001D0CF0* v);
#endif /* merge_units */
namespace mu_func_001D0DF0 { extern "C" float* cQuaternion_Z_void(V4_001D0CF0* v); } /* merge_units */
#define cQuaternion_Z_void mu_func_001D0DF0::cQuaternion_Z_void /* merge_units */


#if 0 /* merge_units */
V4_001D0CF0* cVector_ctor_float_float_float_float(V4_001D0CF0* v, float x, float y, float z, float w);
#endif /* merge_units */
namespace mu_func_001D0DF0 { extern "C" V4_001D0CF0* cVector_ctor_float_float_float_float(V4_001D0CF0* v, float x, float y, float z, float w); } /* merge_units */
#define cVector_ctor_float_float_float_float mu_func_001D0DF0::cVector_ctor_float_float_float_float /* merge_units */


V4_001D0CF0* cVector_Normalize_floatR(V4_001D0CF0* v, float* len);
#if 0 /* merge_units */
V4_001D0CF0* cVector_ctor_cVectorR(V4_001D0CF0* d, const V4_001D0CF0* s);
#endif /* merge_units */
namespace mu_func_001D0DF0 { extern "C" V4_001D0CF0* cVector_ctor_cVectorR(V4_001D0CF0* d, const V4_001D0CF0* s); } /* merge_units */
#define cVector_ctor_cVectorR mu_func_001D0DF0::cVector_ctor_cVectorR /* merge_units */


float SQUARE(float x);
float CLAMP_LOW(float a, float b);
float SQRT(float x);
#if 0 /* merge_units */
float cVector_X_void(V4_001D0CF0* v);
#endif /* merge_units */
namespace mu_func_001D0DF0 { extern "C" float cVector_X_void(V4_001D0CF0* v); } /* merge_units */
#define cVector_X_void mu_func_001D0DF0::cVector_X_void /* merge_units */


#if 0 /* merge_units */
float cVector_Y_void(V4_001D0CF0* v);
#endif /* merge_units */
namespace mu_func_001D0DF0 { extern "C" float cVector_Y_void(V4_001D0CF0* v); } /* merge_units */
#define cVector_Y_void mu_func_001D0DF0::cVector_Y_void /* merge_units */


#if 0 /* merge_units */
float cVector_Z_void(V4_001D0CF0* v);
#endif /* merge_units */
namespace mu_func_001D0DF0 { extern "C" float cVector_Z_void(V4_001D0CF0* v); } /* merge_units */
#define cVector_Z_void mu_func_001D0DF0::cVector_Z_void /* merge_units */


}
// 128-bit lq/sq quadword copy idiom

// VU0 macro-mode quaternion ops (COP2), not expressible in C
static inline void QMul_001D0DF0(V4_001D0CF0* o, const V4_001D0CF0* b, const V4_001D0CF0* c) {
    __asm__ volatile("lqc2 vf1, 0x0(%0)\n lqc2 vf2, 0x0(%1)\n vmul.xyzw vf3, vf1, vf2\n vopmula.xyz ACC, vf1, vf2\n vmaddaw.xyz ACC, vf1, vf2w\n vmaddaw.xyz ACC, vf2, vf1w\n vopmsub.xyz vf4, vf2, vf1\n vsubaz.w ACC, vf3, vf3z\n vmsubay.w ACC, vf0, vf3y\n vmsubx.w vf4, vf0, vf3x\n sqc2 vf4, 0x0(%2)" : : "r"(b), "r"(c), "r"(o) : "memory");
}
// VU0 macro-mode vector op (COP2), not expressible in C
static inline void Neg(V4_001D0CF0* d, const V4_001D0CF0* s) {
    asm {
        lqc2 vf1, 0(s)
        vmulax.xyzw ACC, vf0, vf0x
        vmsubw.xyzw vf1, vf1, vf0w
        sqc2 vf1, 0(d)
    }
}
// VU0 macro-mode vector op (COP2), not expressible in C
static inline float WDot(const V4_001D0CF0* a, const V4_001D0CF0* b) { int t; float r = 0.0f; __asm__ volatile("lqc2 vf1, 0x0(%2)\n lqc2 vf2, 0x0(%3)\n vmul.xyz vf3, vf1, vf1\n vmul.xyz vf4, vf3, vf2\n vmulax.w ACC, vf0, vf4x\n vmadday.w ACC, vf0, vf4y\n vmaddz.w vf5, vf0, vf4z\n vdiv Q, vf0w, vf5w\n vwaitq\n vaddq.x vf6, vf0, Q\n qmfc2.ni %1, vf6\n mtc1 %1, %0" : "+f"(r), "=&r"(t) : "r"(a), "r"(b) : "memory"); return r; }

extern "C" void nIk_OneBoneDirectionalIK(V4_001D0CF0* out, V4_001D0CF0* q, int flag, Limit* lim)
{
    float len;
    V4_001D0CF0 a, r2, t80, r, t60, axis, t40;
    V4_001D0CF0* pb = &lim->pre;
    Cp(&a, q);
    V4_001D0CF0* pa = &a;
    QMul_001D0DF0(&r, pb, pa);
    { void* d2 = pa; const void* s2 = &r2; void* d1 = &r2; const void* s1 = &r; CpC(d1, s1); CpE(d2, s2); }
    if (flag && a.w < 0.0f) {
        Neg(&a, &a);
    }
    if (cQuaternion_IsZeroXYZ(&a)) {
        cQuaternion_opAssign(out, &a);
    } else {
        float x = cQuaternion_X_void_2(&a);
        float y = cQuaternion_Y_void_2(&a);
        float z = cQuaternion_Z_void_2(&a);
        cVector_ctor_cVectorR(&axis, cVector_Normalize_floatR(cVector_ctor_float_float_float_float(&t40, x, y, z, 0.0f), &len));
        float k = WDot(&axis, &lim->scale);
        if (SQUARE(len) > k || cQuaternion_W_void_2(&a) < 0.0f) {
            *cQuaternion_W_void(out) = SQRT(CLAMP_LOW(1.0f - k, 0.0f));
            float s = SQRT(k);
            *cQuaternion_X_void(out) = s * cVector_X_void(&axis);
            *cQuaternion_Y_void(out) = s * cVector_Y_void(&axis);
            *cQuaternion_Z_void(out) = s * cVector_Z_void(&axis);
        } else {
            cQuaternion_opAssign(out, &a);
        }
    }
    QMul_001D0DF0(&t60, &lim->post, out);
    { void* d2 = out; const void* s2 = &t80; void* d1 = &t80; const void* s1 = &t60; CpC(d1, s1); CpE(d2, s2); }
}
#undef cQuaternion_IsZeroXYZ /* merge_units */
#undef cQuaternion_opAssign /* merge_units */
#undef cQuaternion_X_void_2 /* merge_units */
#undef cQuaternion_Y_void_2 /* merge_units */
#undef cQuaternion_Z_void_2 /* merge_units */
#undef cQuaternion_W_void_2 /* merge_units */
#undef cQuaternion_W_void /* merge_units */
#undef cQuaternion_X_void /* merge_units */
#undef cQuaternion_Y_void /* merge_units */
#undef cQuaternion_Z_void /* merge_units */
#undef cVector_ctor_float_float_float_float /* merge_units */
#undef cVector_ctor_cVectorR /* merge_units */
#undef cVector_X_void /* merge_units */
#undef cVector_Y_void /* merge_units */
#undef cVector_Z_void /* merge_units */
static inline void merge_flush_func_001D0DF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001D0DF0 */

/* merge_units: begin func_001D1080 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
float SQRT(float x)
{
    float r;
    asm { sqrt.s r, x }
    return r;
}
static inline void merge_flush_func_001D1080(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001D1080 */

/* merge_units: begin func_001D10A0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
float CLAMP_LOW(float a, float b) {
    float r;
    asm { max.s r, b, a }
    return r;
}
static inline void merge_flush_func_001D10A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001D10A0 */

/* merge_units: begin func_001D10B0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


float SQUARE(float f12) {
    return (f12 * f12);
}
static inline void merge_flush_func_001D10B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001D10B0 */

/* merge_units: begin func_001D10C0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
V4_001D0CF0* cVector_Normalize_floatR(V4_001D0CF0* v, float* len) {
    int t;
    asm {
        lqc2 vf1, 0(v)
        vmul.xyz vf2, vf1, vf1
        vmulax.w ACC, vf0, vf2x
        vmadday.w ACC, vf0, vf2y
        vmaddz.w vf3, vf0, vf2z
        vsqrt Q, vf3w
        vwaitq
        vaddq.x vf4, vf0, Q
        vdiv Q, vf0w, vf4x
        vwaitq
        vmulq.xyz vf1, vf1, Q
        sqc2 vf1, 0(v)
        qmfc2.ni t, vf4
    }
    *(int*)len = t;
    return v;
}
static inline void merge_flush_func_001D10C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001D10C0 */

/* merge_units: begin func_001D1100 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
int cQuaternion_IsZeroXYZ(void* v) {
    return VU0_IsZero3(v);
}
static inline void merge_flush_func_001D1100(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001D1100 */

/* merge_units: begin func_001D1140 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on

#pragma inline_depth(10)
#pragma enumsalwaysint off

class cQuaternion_001D1140;
class cVector;
static inline void SubTo(cVector* pr, const cVector* pa, const cVector* pb);

static inline void AddTo(cVector* pr, const cVector* pa, const cVector* pb);
class cVector {
public:
    float x, y, z, w;
    cVector() {}
    cVector(const cVector& source) { u_long128 reg; const cVector* s = &source; asm volatile { lq reg, 0(s); sq reg, 0(this) } }
    cVector& operator=(const cVector& source) { u_long128 reg; cVector* d = this; const cVector* s = &source; asm volatile { lq reg, 0(s); sq reg, 0(d) } return *this; }
    cVector operator-(const cVector& b) const;
    cVector AddG(const cVector& b) const { cVector r; cVector* pr = &r; AddTo(pr, this, &b); return r; }
    cVector SubF(const cVector& b) const { return *this - b; }
    cVector ScaleW(float k) const { return *this * k; }
    cVector ScaleW2(float k) const { return Scale_(k); }
    cVector AddF(const cVector& b) const { return *this + b; }
    cVector AddF2(const cVector& b) const { return AddF(b); }
    cVector operator+(const cVector& b) const {
        cVector r; cVector* pr = &r; AddTo(pr, this, &b); return r;
    }
    cVector operator*(float k) const {
        cVector r;
        int t;
        const cVector* pv = this;
        cVector* pr = &r;
        asm volatile {
            .set noreorder
            lqc2 vf1, 0x0(pv)
            mfc1 t, k
            qmtc2.ni t, vf2
            vmulx.xyzw vf1, vf1, vf2x
            sqc2 vf1, 0x0(pr)
            .set reorder
        }
        return r;
    }
    cVector Scale_(float k) const {
        cVector r;
        cVector* pr = &r;
        const cVector* pv = this;
        unsigned __int128 t = 0;
        __asm__ volatile(
            ".set noreorder\n\t"
            "lqc2 vf1, 0x0(%1)\n\t"
            "mfc1 %0, %3\n\t"
            "qmtc2.ni %0, vf2\n\t"
            "vmulx.xyzw vf1, vf1, vf2x\n\t"
            "sqc2 vf1, 0x0(%2)\n\t"
            ".set reorder"
            : "+&r"(t) : "r"(pv), "r"(pr), "f"(k) : "memory");
        return r;
    }
    cVector NormalizeV() {
        cVector* p = this;
        asm volatile {
            lqc2 vf1, 0x0(p)
            vmul.xyz vf2, vf1, vf1
            vmulax.w ACC, vf0, vf2x
            vmadday.w ACC, vf0, vf2y
            vmaddz.w vf3, vf0, vf2z
            vrsqrt Q, vf0w, vf3w
            vwaitq
            vmulq.xyz vf1, vf1, Q
            sqc2 vf1, 0x0(p)
        }
        return *this;
    }
    cVector& Normalize() {
        cVector* p = this;
        asm volatile {
            lqc2 vf1, 0x0(p)
            vmul.xyz vf2, vf1, vf1
            vmulax.w ACC, vf0, vf2x
            vmadday.w ACC, vf0, vf2y
            vmaddz.w vf3, vf0, vf2z
            vrsqrt Q, vf0w, vf3w
            vwaitq
            vmulq.xyz vf1, vf1, Q
            sqc2 vf1, 0x0(p)
        }
        return *this;
    }
#undef p

    bool IsZero() const {
        int k, fl;
        int r = 0;
        const cVector* v = this;
        asm volatile {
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
        return (unsigned char)r;
    }
    cVector& Rotate(const cQuaternion_001D1140& q);
} __attribute__((aligned(16)));

inline cVector ScaleF(const cVector& v, float k) {
        cVector r;
        int t;
        const cVector* pv = &v;
        cVector* pr = &r;
        asm volatile {
            .set noreorder
            lqc2 vf1, 0x0(pv)
            mfc1 t, k
            qmtc2.ni t, vf2
            vmulx.xyzw vf1, vf1, vf2x
            sqc2 vf1, 0x0(pr)
            .set reorder
        }
        return r;
    }
inline cVector ScaleV(float k, const cVector& v) {
        cVector r;
        int t;
        const cVector* pv = &v;
        cVector* pr = &r;
        asm volatile {
            .set noreorder
            lqc2 vf1, 0x0(pv)
            mfc1 t, k
            qmtc2.ni t, vf2
            vmulx.xyzw vf1, vf1, vf2x
            sqc2 vf1, 0x0(pr)
            .set reorder
        }
        return r;
    }
static inline cVector Mid(const cVector& a, const cVector& b) { return (a + b) * 0.5f; }
static inline cVector Half(cVector v) { return v * 0.5f; }
static inline cVector Normalized(cVector v) { v.Normalize(); return v; }

class cQuaternion_001D1140;
static inline void QMulTo(cQuaternion_001D1140* pr, const cQuaternion_001D1140* pa, const cQuaternion_001D1140* pb)
{
    asm volatile {
        lqc2 vf1, 0x0(pa)
        lqc2 vf2, 0x0(pb)
        vmul.xyzw vf3, vf1, vf2
        vopmula.xyz ACC, vf1, vf2
        vmaddaw.xyz ACC, vf1, vf2w
        vmaddaw.xyz ACC, vf2, vf1w
        vopmsub.xyz vf4, vf2, vf1
        vsubaz.w ACC, vf3, vf3z
        vmsubay.w ACC, vf0, vf3y
        vmsubx.w vf4, vf0, vf3x
        sqc2 vf4, 0x0(pr)
    }
}
class cQuaternion_001D1140 {
public:
    float x, y, z, w;
    cQuaternion_001D1140() {}
    cQuaternion_001D1140& SetRotationBetween(const cVector& a, const cVector& b);
    cQuaternion_001D1140(const cQuaternion_001D1140& source) { cQuaternion_001D1140& refThis=*this; __int128 reg; __asm__ __volatile__("lq %0,0(%1);sq %0,0(%2)" : "=&r"(reg) : "r"(&source), "r"(&refThis) : "memory"); }
    cQuaternion_001D1140& operator=(const cQuaternion_001D1140& source) { cQuaternion_001D1140& refThis=*this; __int128 reg; __asm__ __volatile__("lq %0,0(%1);sq %0,0(%2)" : "=&r"(reg) : "r"(&source), "r"(&refThis) : "memory"); return refThis; }
    static void VU0Multiply(cQuaternion_001D1140&,const cQuaternion_001D1140&,const cQuaternion_001D1140&);
    cQuaternion_001D1140 operator*(const cQuaternion_001D1140& b) const;
    cQuaternion_001D1140& PreMultiply(const cQuaternion_001D1140& q) { *this = q * *this; return *this; }
    cQuaternion_001D1140& Conjugate() { cQuaternion_001D1140* p=this; asm volatile { lqc2 vf1,0x0(p); vsub.xyz vf1,vf0,vf1; sqc2 vf1,0x0(p) } return *p; }
    cQuaternion_001D1140 GetConjugate() const { return cQuaternion_001D1140(*this).Conjugate(); }
    cQuaternion_001D1140 ConjX() const { return Conj_(); }
    cQuaternion_001D1140 Conj_() const {
        cQuaternion_001D1140 r(*this); cQuaternion_001D1140* p = &r;
        asm volatile { lqc2 vf1, 0x0(p); vsub.xyz vf1, vf0, vf1; sqc2 vf1, 0x0(p) }
        return *p;
    }
} __attribute__((aligned(16)));

static inline cQuaternion_001D1140 Conjugated(const cQuaternion_001D1140& q) { return q.GetConjugate(); }
static inline cQuaternion_001D1140 QMulR(const cQuaternion_001D1140& a, const cQuaternion_001D1140& b) { cQuaternion_001D1140 r; QMulTo(&r, &a, &b); return r; }
static inline cQuaternion_001D1140 QMulR2(const cQuaternion_001D1140& a, const cQuaternion_001D1140& b) { return QMulR(a, b); }
inline void cQuaternion_001D1140::VU0Multiply(cQuaternion_001D1140& result,const cQuaternion_001D1140& quat0,const cQuaternion_001D1140& quat1)
{
    cQuaternion_001D1140* q1=&result; const cQuaternion_001D1140* pb=&quat0; const cQuaternion_001D1140* pc=&quat1;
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
inline cQuaternion_001D1140 cQuaternion_001D1140::operator*(const cQuaternion_001D1140& quaternion) const { cQuaternion_001D1140 result; VU0Multiply(result,*this,quaternion); return result; }

inline cVector& cVector::Rotate(const cQuaternion_001D1140& q)
{
    cVector* p = this;
    const cQuaternion_001D1140* pq = &q;
    asm volatile {
        lqc2 vf1, 0x0(p)
        vmove.w vf6, vf1
        vmr32.w vf1, vf0
        lqc2 vf2, 0x0(pq)
        vmove.w vf3, vf2
        vsub.xyz vf3, vf0, vf2
        vmul.xyzw vf4, vf2, vf1
        vopmula.xyz ACC, vf2, vf1
        vmaddaw.xyz ACC, vf1, vf2w
        vopmsub.xyz vf5, vf1, vf2
        vsubaz.w ACC, vf4, vf4z
        vmsubay.w ACC, vf0, vf4y
        vmsubx.w vf5, vf0, vf4x
        vopmula.xyz ACC, vf5, vf3
        vmaddaw.xyz ACC, vf5, vf3w
        vmaddaw.xyz ACC, vf3, vf5w
        vopmsub.xyz vf6, vf3, vf5
        sqc2 vf6, 0x0(p)
    }
    return *this;
}
#undef p

inline cQuaternion_001D1140& cQuaternion_001D1140::SetRotationBetween(const cVector& a, const cVector& b)
{
    cQuaternion_001D1140* pr = this;
    const cVector* pa = &a;
    const cVector* pb = &b;
    int t;
    asm volatile {
        .set noreorder
        lqc2 vf1, 0x0(pa)
        lqc2 vf2, 0x0(pb)
        vmul.xyzw vf3, vf1, vf2
        vadd.w vf10, vf0, vf0
        lui t, 0x3F00
        qmtc2 t, vf11
        vmulax.w ACC, vf0, vf3x
        vmadday.w ACC, vf0, vf3y
        vmaddz.w vf4, vf0, vf3z
        vaddax.w ACC, vf10, vf0x
        vmaddw.w vf5, vf10, vf4w
        vsqrt Q, vf5w
        vnop
        cfc2 t, vi17
        andi t, t, 0x11
        bnel t, zero, L1
        nop
        vopmula.xyz ACC, vf1, vf2
        vopmsub.xyz vf6, vf2, vf1
        vwaitq
        vmulq.w vf7, vf0, Q
        vdiv Q, vf0w, vf7w
        vmulx.w vf8, vf7, vf11x
        vwaitq
        vmulq.xyz vf8, vf6, Q
        j done
    L1:
        vaddw.x vf8, vf0, vf0w
        vmulx.yzw vf8, vf0, vf0x
    done:
        sqc2 vf8, 0x0(pr)
        .set reorder
    }
    return *pr;
}

static inline void AddTo(cVector* pr, const cVector* pa, const cVector* pb)
{
    asm volatile { lqc2 vf1, 0x0(pa); lqc2 vf2, 0x0(pb); vadd.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(pr) }
}
static inline void SubTo(cVector* pr, const cVector* pa, const cVector* pb)
{
    asm volatile { lqc2 vf1, 0x0(pa); lqc2 vf2, 0x0(pb); vsub.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(pr) }
}
inline cVector cVector::operator-(const cVector& b) const {
    cVector r; cVector* pr = &r; SubTo(pr, this, &b); return r;
}
static inline cVector Rotated(cVector v, const cQuaternion_001D1140& q) { v.Rotate(q); return v; }
static inline cVector SubC(const cVector& a, const cVector& b) { return a - b; }
class cJointLimits { public: float x, y, z, w; } __attribute__((aligned(16)));
class cJointInfo_001D1140 { public: cJointLimits limits_InJointSpace; cQuaternion_001D1140 jointSpaceToBoneSpaceTransform; cQuaternion_001D1140 boneSpaceToJointSpaceTransform; };

#if 0 /* merge_units */
extern "C" const cJointLimits& cJointInfo_Limits_InJointSpace_001D2870(const cJointInfo_001D1140* self);
#endif /* merge_units */
extern "C" void* cJointInfo_Limits_InJointSpace_001D2870(void* self); /* merge_units */
namespace mu_func_001D1140 { extern "C" const cJointLimits& cJointInfo_Limits_InJointSpace_001D2870(const cJointInfo_001D1140* self); } /* merge_units */
#define cJointInfo_Limits_InJointSpace_001D2870 mu_func_001D1140::cJointInfo_Limits_InJointSpace_001D2870 /* merge_units */


#if 0 /* merge_units */
extern "C" const cQuaternion_001D1140& cJointInfo_CenterPosition_InBoneSpace(const cJointInfo_001D1140* self);
#endif /* merge_units */
extern "C" void* cJointInfo_CenterPosition_InBoneSpace(char* self); /* merge_units */
namespace mu_func_001D1140 { extern "C" const cQuaternion_001D1140& cJointInfo_CenterPosition_InBoneSpace(const cJointInfo_001D1140* self); } /* merge_units */
#define cJointInfo_CenterPosition_InBoneSpace mu_func_001D1140::cJointInfo_CenterPosition_InBoneSpace /* merge_units */



struct cPose_001D1140 {
    cQuaternion_001D1140 localRot;
    cQuaternion_001D1140 rot;
    cVector pos;
    cVector& Pos() { cPose_001D1140* t = this; return t->pos; }
    cQuaternion_001D1140& LocalRot() { cPose_001D1140* t = this; return t->localRot; }
    cQuaternion_001D1140& Rot() { cPose_001D1140* t = this; return t->rot; }
    const cVector& Pos() const { const cPose_001D1140* t = this; return t->pos; }
    const cQuaternion_001D1140& LocalRot() const { const cPose_001D1140* t = this; return t->localRot; }
    const cQuaternion_001D1140& Rot() const { const cPose_001D1140* t = this; return t->rot; }
};

enum eAnimSource_001D1140 {
    ANIM_SOURCE_None = 0,
    ANIM_SOURCE_CalculatePositionOnly = 1,
    ANIM_SOURCE_NonIkPose = 2,
    ANIM_SOURCE_BaseIkPoseBlendedWithOtherSource = 3,
    ANIM_SOURCE_BaseIkPose = 4,
    ANIM_SOURCE_LookAtPoseBlendedWithOtherSource = 5,
    ANIM_SOURCE_LookAtPose = 6
};

struct cAnimSource {
    eAnimSource_001D1140 curr;
    eAnimSource_001D1140 next;
};

struct cIntermediatePose : cPose_001D1140 {
    cAnimSource animSource;
    float lookAtWeight;
    unsigned char stickCloseToPrevRotInDoingLookAt;
};

struct cBaseIkPose : cPose_001D1140 {
    unsigned char getsCalculated;
};

class cBone;
class cBoneIk_001D1140 {
public:
    cBone* bone;
    char pad4[0xC];
    cJointInfo_001D1140 jointInfo;
    cBaseIkPose ikAnim;
    cIntermediatePose lookAt;
    cBoneIk_001D1140* parent;
    char padC4[0xC];
    cPose_001D1140 limbPose;
};

enum eLod { eLod_0, eLod_1, eLod_2 };
namespace nHumanIk {
struct cHumanIkRoutine {
    char pad0[8];
    eLod mLod;
};
}

extern char nHumanIk_cHumanIkRoutine_boneIkList[];

#if 0 /* merge_units */
extern "C" void nIk_TwoLimbIK(cQuaternion_001D1140& a, cQuaternion_001D1140& b, const cVector& c, const cVector& d, const cQuaternion_001D1140& e,
    const cJointLimits& f, const cQuaternion_001D1140& g, const cVector& h, const cQuaternion_001D1140& i, const cJointLimits& j,
    const cQuaternion_001D1140& k, const cQuaternion_001D1140& l, const cVector& m);
#endif /* merge_units */
class cQuaternion_001D1740; /* merge_units */
class cVector_001D1740; /* merge_units */
class cJointLimits_001D1740; /* merge_units */
extern "C" void nIk_TwoLimbIK(cQuaternion_001D1740& new_pivotARot_parentRel, cQuaternion_001D1740& new_pivotBRot_parentRel, const cVector_001D1740& targetPos, const cVector_001D1740& pivotAPos, const cQuaternion_001D1740& pivotARot_parentRel_input, const cJointLimits_001D1740& pivotA_oneOverLimitSinHalfAngleSquared, const cQuaternion_001D1740& pivotA_centeringTransform, const cVector_001D1740& pivotBPos, const cQuaternion_001D1740& pivotBRot_parentRel_input, const cJointLimits_001D1740& pivotB_oneOverLimitSinHalfAngleSquared, const cQuaternion_001D1740& pivotB_centeringTransform, const cQuaternion_001D1740& parentRot, const cVector_001D1740& endPointPos); /* merge_units */
namespace mu_func_001D1140 { extern "C" void nIk_TwoLimbIK(cQuaternion_001D1140& a, cQuaternion_001D1140& b, const cVector& c, const cVector& d, const cQuaternion_001D1140& e, const cJointLimits& f, const cQuaternion_001D1140& g, const cVector& h, const cQuaternion_001D1140& i, const cJointLimits& j, const cQuaternion_001D1140& k, const cQuaternion_001D1140& l, const cVector& m); } /* merge_units */
#define nIk_TwoLimbIK mu_func_001D1140::nIk_TwoLimbIK /* merge_units */


extern "C" void cBoneIk_LimbPose_CalculateSkelSpaceInfo(cBoneIk_001D1140* self);

extern "C" void cHumanIkRoutine_PositionLeg(nHumanIk::cHumanIkRoutine* self, const cVector& desiredToePos_SkelSpace, unsigned int toeIndex, bool performIk)
{
    cBoneIk_001D1140* toeIk = &((cBoneIk_001D1140*)nHumanIk_cHumanIkRoutine_boneIkList)[toeIndex];
    cBoneIk_001D1140* ankleIk = toeIk->parent;
    cBoneIk_001D1140* kneeIk = ankleIk->parent;
    cBoneIk_001D1140* sideHipIk = kneeIk->parent;
    cBoneIk_001D1140* hipIk = sideHipIk->parent;
    if (performIk || self->mLod == eLod_2) {
        cQuaternion_001D1140 newKneeRot_Local = kneeIk->lookAt.LocalRot();
        cVector newToePos_SkelSpace = toeIk->lookAt.Pos();
        cVector kneeStartVec = (ankleIk->lookAt.Pos() - kneeIk->lookAt.Pos()).Normalize();
        cVector kneeEndVec = ankleIk->lookAt.Pos().AddG(sideHipIk->lookAt.Pos()).Scale_(0.5f).operator-(kneeIk->lookAt.Pos()).Normalize();
        if (!kneeStartVec.IsZero() && !kneeEndVec.IsZero()) {
            cQuaternion_001D1140 fudgeRot = cQuaternion_001D1140().SetRotationBetween(kneeStartVec, kneeEndVec);
            newKneeRot_Local = newKneeRot_Local.PreMultiply(sideHipIk->lookAt.Rot()).PreMultiply(fudgeRot).PreMultiply(Conjugated(sideHipIk->lookAt.Rot()));
            newToePos_SkelSpace = (newToePos_SkelSpace - kneeIk->lookAt.Pos()).Rotate(fudgeRot) + kneeIk->lookAt.Pos();
        }
        cQuaternion_001D1140* pa1;
        cQuaternion_001D1140* pa2;
        const cQuaternion_001D1140* pa5;
        const cVector* pa4;
        const cVector* pa8;
        const cQuaternion_001D1140* pa12;
        pa4 = &sideHipIk->lookAt.Pos();
        pa5 = &sideHipIk->lookAt.LocalRot();
        pa8 = &kneeIk->lookAt.Pos();
        pa12 = &hipIk->limbPose.Rot();
        pa2 = &kneeIk->limbPose.LocalRot();
        pa1 = &sideHipIk->limbPose.LocalRot();
        nIk_TwoLimbIK(*pa1, *pa2, desiredToePos_SkelSpace,
            *pa4, *pa5,
            cJointInfo_Limits_InJointSpace_001D2870(&sideHipIk->jointInfo), cJointInfo_CenterPosition_InBoneSpace(&sideHipIk->jointInfo),
            *pa8, newKneeRot_Local,
            cJointInfo_Limits_InJointSpace_001D2870(&kneeIk->jointInfo), cJointInfo_CenterPosition_InBoneSpace(&kneeIk->jointInfo),
            *pa12, newToePos_SkelSpace);
        ankleIk->limbPose.LocalRot() = ankleIk->lookAt.LocalRot();
        cBoneIk_LimbPose_CalculateSkelSpaceInfo(sideHipIk);
        cBoneIk_LimbPose_CalculateSkelSpaceInfo(kneeIk);
        cBoneIk_LimbPose_CalculateSkelSpaceInfo(ankleIk);
    } else {
        sideHipIk->limbPose.LocalRot() = sideHipIk->lookAt.LocalRot();
        kneeIk->limbPose.LocalRot() = kneeIk->lookAt.LocalRot();
        ankleIk->limbPose.LocalRot() = ankleIk->lookAt.LocalRot();
    }
}

typedef char PositionLegVectorExtent[sizeof(cVector)==16?1:-1];
typedef char PositionLegQuaternionExtent[sizeof(cQuaternion_001D1140)==16?1:-1];
typedef char PositionLegJointExtent[sizeof(cJointInfo_001D1140)==48?1:-1];
typedef char PositionLegPoseExtent[sizeof(cPose_001D1140)==48?1:-1];
typedef char PositionLegAnimSourceExtent[sizeof(eAnimSource_001D1140)==1?1:-1];
typedef char PositionLegAnimSourceOwnerExtent[sizeof(cAnimSource)==2?1:-1];
typedef char PositionLegIntermediatePoseExtent[sizeof(cIntermediatePose)==64?1:-1];
typedef char PositionLegBasePoseExtent[sizeof(cBaseIkPose)==64?1:-1];
typedef char PositionLegBoneExtent[sizeof(cBoneIk_001D1140)==256?1:-1];
#undef cJointInfo_Limits_InJointSpace_001D2870 /* merge_units */
#undef cJointInfo_CenterPosition_InBoneSpace /* merge_units */
#undef nIk_TwoLimbIK /* merge_units */
static inline void merge_flush_func_001D1140(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001D1140 */

/* merge_units: begin func_001D1740 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/* 001D1740 nIk_TwoLimbIK -- nIk::TwoLimbIK (ik.icc, out-of-line copy in humanIk.cc).
 * Rebuilt from the prototype DWARF (locals, .line table) on k4's tl/best_tl.c.
 * The VU0 helpers (copies, quaternion multiply, Rotate, Normalize, ...) use inline asm because
 * C cannot express the lq/sq and VU0 macro instructions. Several sites use differently shaped
 * copies of the same helper (marked below) to reproduce retail's inline-expansion order. */
#pragma cplusplus on

#pragma inline_depth(10)
#pragma opt_dead_assignments off

class cVector_001D1740;

class cQuaternion_001D1740 {
public:
    float x, y, z, w;
    cQuaternion_001D1740() {}
    cQuaternion_001D1740(float ax, float ay, float az, float aw) { x = ax; y = ay; z = az; w = aw; }
    cQuaternion_001D1740(const cVector_001D1740& v, float aw);
    void CopyFrom(const cQuaternion_001D1740& source) { cQuaternion_001D1740* refThis = this; u_long128 reg; const cQuaternion_001D1740* s = &source; asm volatile { lq reg, 0(s); sq reg, 0(refThis) } }
    cQuaternion_001D1740(const cQuaternion_001D1740& source) { CopyFrom(source); }
    /* direct-form copy constructors (no CopyFrom layer), used where retail materialises the copy destination first */
    cQuaternion_001D1740(const cQuaternion_001D1740& source, short) { cQuaternion_001D1740* refThis = this; u_long128 reg; const cQuaternion_001D1740* s = &source; asm volatile { lq reg, 0(s); sq reg, 0(refThis) } }
    cQuaternion_001D1740(const cQuaternion_001D1740& source, int) { cQuaternion_001D1740* refThis = this; u_long128 reg; const cQuaternion_001D1740* s = &source; asm volatile { lq reg, 0(s); sq reg, 0(refThis) } }
    cQuaternion_001D1740& operator=(const cQuaternion_001D1740& source) { cQuaternion_001D1740* d = this; const cQuaternion_001D1740* s = &source; u_long128 reg; asm volatile { lq reg, 0(s); sq reg, 0(d) } return *this; }
    float W() const { return w; }
    void Negate() { cQuaternion_001D1740* d = this; cQuaternion_001D1740* s = this; asm volatile { lqc2 vf1, 0(s); vmulax.xyzw ACC, vf0, vf0x; vmsubw.xyzw vf1, vf1, vf0w; sqc2 vf1, 0(d) } }
    cQuaternion_001D1740& Invert() { asm volatile { lqc2 vf1, 0(this); vsub.xyz vf1, vf0, vf1; sqc2 vf1, 0(this) } return *this; }
    cQuaternion_001D1740 GetInverse() const { return cQuaternion_001D1740(*this).Invert(); }
    static void MulTo(cQuaternion_001D1740* q1, const cQuaternion_001D1740* cc, const cQuaternion_001D1740* b)
    {
        const cQuaternion_001D1740* B = b; const cQuaternion_001D1740* C = cc;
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
    cQuaternion_001D1740& SetMul(const cQuaternion_001D1740& a, const cQuaternion_001D1740& c) { MulTo(this, &c, &a); return *this; }
    const cQuaternion_001D1740& Ref() const { return *this; }

    unsigned char IsZeroXYZ() const
    {
        int k, f, r;
        const cQuaternion_001D1740* v = this;
        asm volatile {
            .set noreorder
            lqc2 vf1, 0(v)
            vaddx.xyz vf1, vf1, vf0x
            and r, zero, zero
            ori k, zero, 0xE
            vnop
            vnop
            vnop
            vnop
            cfc2.ni f, vi17
            bne k, f, done
            nop
            ori r, zero, 1
        done:
            .set reorder
        }
        return r;
    }
    cQuaternion_001D1740 SetRotationArc(const cVector_001D1740& from, const cVector_001D1740& to);
    cQuaternion_001D1740 GetRotated(const cQuaternion_001D1740& delta) const;
    cQuaternion_001D1740 GetRotatedX(const cQuaternion_001D1740& delta) const;
    cQuaternion_001D1740 GetRotatedO(const cQuaternion_001D1740& delta) const;
    cQuaternion_001D1740& Rotate(const cQuaternion_001D1740& delta);
    cQuaternion_001D1740& PreMul(const cQuaternion_001D1740& delta);
} __attribute__((aligned(16)));
inline cQuaternion_001D1740 operator*(const cQuaternion_001D1740& a, const cQuaternion_001D1740& c) { cQuaternion_001D1740 l0; l0.SetMul(a, c); return cQuaternion_001D1740(l0, (short)0); }
inline cQuaternion_001D1740 cQuaternion_001D1740::GetRotated(const cQuaternion_001D1740& delta) const { return delta * *this; }
/* dead address-of (C, no asm): retail keeps a dead `addiu v0,sp,<temp>` after the out-of-line GetConjugate call */
inline cQuaternion_001D1740 cQuaternion_001D1740::GetRotatedX(const cQuaternion_001D1740& delta) const { { const void* xx = &delta; } return delta * *this; }
static inline cQuaternion_001D1740 MulO(const cQuaternion_001D1740& a, const cQuaternion_001D1740& c) { cQuaternion_001D1740 l0; l0.SetMul(a, c); return l0; }
inline cQuaternion_001D1740 cQuaternion_001D1740::GetRotatedO(const cQuaternion_001D1740& delta) const { return MulO(delta, *this); }
inline cQuaternion_001D1740& cQuaternion_001D1740::Rotate(const cQuaternion_001D1740& delta) { *this = delta * *this; return *this; }


class cVector_001D1740 {
public:
    float x, y, z, w;
    cVector_001D1740() {}
    cVector_001D1740(const cVector_001D1740& source) { cVector_001D1740* refThis = this; u_long128 reg; const cVector_001D1740* s = &source; asm volatile { lq reg, 0(s); sq reg, 0(refThis) } }
    cVector_001D1740& operator=(const cVector_001D1740& source) { const cVector_001D1740* s = &source; cVector_001D1740* d = this; u_long128 reg; asm volatile { lq reg, 0(s); sq reg, 0(d) } return *this; }
    float X() const { return x; }
    float Y() const { return y; }
    float Z() const { return z; }
    cVector_001D1740& operator+=(const cVector_001D1740& b) { cVector_001D1740* d = this; const cVector_001D1740* s = &b; asm volatile { lqc2 vf1, 0(d); lqc2 vf2, 0(s); vadd.xyz vf1, vf1, vf2; sqc2 vf1, 0(d) } return *this; }
    cVector_001D1740 operator+(const cVector_001D1740& b) const { return cVector_001D1740(*this) += b; }
    static void SubTo(cVector_001D1740* rr, const cVector_001D1740* a, const cVector_001D1740* bb) { asm volatile { lqc2 vf1, 0(a); lqc2 vf2, 0(bb); vsub.xyzw vf1, vf1, vf2; sqc2 vf1, 0(rr) } }
    cVector_001D1740 operator-(const cVector_001D1740& b) const { cVector_001D1740 r; SubTo(&r, this, &b); return r; }
    static void NegTo(cVector_001D1740* rr, const cVector_001D1740* a) { asm volatile { lqc2 vf1, 0(a); vmulax.xyzw ACC, vf0, vf0x; vmsubw.xyzw vf1, vf1, vf0w; sqc2 vf1, 0(rr) } }
    void NegFrom(const cVector_001D1740& src) { cVector_001D1740* rr = this; const cVector_001D1740* a = &src; asm volatile { lqc2 vf1, 0(a); vmulax.xyzw ACC, vf0, vf0x; vmsubw.xyzw vf1, vf1, vf0w; sqc2 vf1, 0(rr) } }
    cVector_001D1740 operator-() const { cVector_001D1740 r; const cVector_001D1740* a = this; cVector_001D1740* rr = &r; asm volatile { lqc2 vf1, 0(a); vmulax.xyzw ACC, vf0, vf0x; vmsubw.xyzw vf1, vf1, vf0w; sqc2 vf1, 0(rr) } return r; }
    cVector_001D1740 operator*(float s) const { cVector_001D1740 r; cVector_001D1740* rr = &r; const cVector_001D1740* a = this; int t; asm volatile { .set noreorder; lqc2 vf1, 0(a); mfc1 t, s; qmtc2.ni t, vf2; vmulx.xyz vf1, vf1, vf2x; sqc2 vf1, 0(rr); .set reorder } return r; }
    cVector_001D1740& Normalize(float& returnLength)
    {
        cVector_001D1740* v = this; u_long128 reg = 0; float* pl = &returnLength;
        asm volatile {
            lqc2 vf1, 0(v)
            vmul.xyz vf2, vf1, vf1
            vmulax.w ACC, vf0, vf2x
            vmadday.w ACC, vf0, vf2y
            vmaddz.w vf3, vf0, vf2z
            vsqrt Q, vf3w
            vwaitq
            vaddq.x vf4, vf0, Q
            vdiv Q, vf0w, vf4x
            vwaitq
            vmulq.xyz vf1, vf1, Q
            sqc2 vf1, 0(v)
            qmfc2.ni reg, vf4
            sw reg, 0(pl)
        }
        return *this;
    }
    cVector_001D1740& Normalize()
    {
        cVector_001D1740* v = this;
        asm volatile {
            lqc2 vf1, 0(v)
            vmul.xyz vf2, vf1, vf1
            vmulax.w ACC, vf0, vf2x
            vmadday.w ACC, vf0, vf2y
            vmaddz.w vf3, vf0, vf2z
            vrsqrt Q, vf0w, vf3w
            vwaitq
            vmulq.xyz vf1, vf1, Q
            sqc2 vf1, 0(v)
        }
        return *this;
    }
    float Length() const
    {
        const cVector_001D1740* v = this; float r = 0.0f; u_long128 reg;
        asm volatile {
            lqc2 vf1, 0(v)
            vmul.xyz vf2, vf1, vf1
            vmulax.w ACC, vf0, vf2x
            vmadday.w ACC, vf0, vf2y
            vmaddz.w vf3, vf0, vf2z
            vsqrt Q, vf3w
            vwaitq
            vaddq.x vf4, vf0, Q
            qmfc2.ni reg, vf4
            mtc1 reg, r
        }
        return r;
    }
    cVector_001D1740& Rotate(const cQuaternion_001D1740& q)
    {
        cVector_001D1740* v = this; const cQuaternion_001D1740* qq = &q;
        asm volatile {
            lqc2 vf1, 0(v)
            vmove.w vf6, vf1
            vmr32.w vf1, vf0
            lqc2 vf2, 0(qq)
            vmove.w vf3, vf2
            vsub.xyz vf3, vf0, vf2
            vmul.xyzw vf4, vf2, vf1
            vopmula.xyz ACC, vf2, vf1
            vmaddaw.xyz ACC, vf1, vf2w
            vopmsub.xyz vf5, vf1, vf2
            vsubaz.w ACC, vf4, vf4z
            vmsubay.w ACC, vf0, vf4y
            vmsubx.w vf5, vf0, vf4x
            vopmula.xyz ACC, vf5, vf3
            vmaddaw.xyz ACC, vf5, vf3w
            vmaddaw.xyz ACC, vf3, vf5w
            vopmsub.xyz vf6, vf3, vf5
            sqc2 vf6, 0(v)
        }
        return *this;
    }
    unsigned char IsZeroXYZ() const
    {
        int k, f, r = 0;
        const cVector_001D1740* v = this;
        asm volatile {
            .set noreorder
            lqc2 vf1, 0(v)
            vaddx.xyz vf1, vf1, vf0x
            and r, zero, zero
            ori k, zero, 0xE
            vnop
            vnop
            vnop
            vnop
            cfc2.ni f, vi17
            bne k, f, done
            nop
            ori r, zero, 1
        done:
            .set reorder
        }
        return r;
    }
} __attribute__((aligned(16)));

static inline float Dot_001D1740(const cVector_001D1740& a, const cVector_001D1740& b)
{
    float r = 0.0f; u_long128 reg; const cVector_001D1740* aa = &a; const cVector_001D1740* bb = &b;
    asm volatile {
        lqc2 vf1, 0(aa)
        lqc2 vf2, 0(bb)
        vmul.xyzw vf3, vf1, vf2
        mtsah zero, 6
        vmulax.w ACC, vf0, vf3x
        vmadday.w ACC, vf0, vf3y
        vmaddz.w vf4, vf0, vf3z
        qmfc2.ni reg, vf4
        qfsrv reg, reg, reg
        mtc1 reg, r
    }
    return r;
}

static inline cVector_001D1740 Cross(const cVector_001D1740& a, const cVector_001D1740& b)
{
    cVector_001D1740 r; cVector_001D1740* rr = &r; const cVector_001D1740* aa = &a; const cVector_001D1740* bb = &b; __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vopmula.xyz $ACC, $vf1, $vf2; vopmsub.xyz $vf3, $vf2, $vf1; vsubw.w $vf3, $vf0, $vf0w; sqc2 $vf3, 0x0(%0)" : : "r"(rr), "r"(aa), "r"(bb) : "memory");
    return r;
}

inline cQuaternion_001D1740 cQuaternion_001D1740::SetRotationArc(const cVector_001D1740& from, const cVector_001D1740& to)
{
    cQuaternion_001D1740* d = this; const cVector_001D1740* a = &from; const cVector_001D1740* b = &to; int f;
    asm volatile {
        .set noreorder
        lqc2 vf1, 0(a)
        lqc2 vf2, 0(b)
        vmul.xyzw vf3, vf1, vf2
        vadd.w vf10, vf0, vf0
        lui f, 0x3F00
        qmtc2.ni f, vf11
        vmulax.w ACC, vf0, vf3x
        vmadday.w ACC, vf0, vf3y
        vmaddz.w vf4, vf0, vf3z
        vaddax.w ACC, vf10, vf0x
        vmaddw.w vf5, vf10, vf4w
        vsqrt Q, vf5w
        vnop
        cfc2.ni f, vi17
        andi f, f, 0x11
        bnel f, zero, L1
        nop
        vopmula.xyz ACC, vf1, vf2
        vopmsub.xyz vf6, vf2, vf1
        vwaitq
        vmulq.w vf7, vf0, Q
        vdiv Q, vf0w, vf7w
        vmulx.w vf8, vf7, vf11x
        vwaitq
        vmulq.xyz vf8, vf6, Q
        j done
        nop
    L1:
        vaddw.x vf8, vf0, vf0w
        vmulx.yzw vf8, vf0, vf0x
    done:
        sqc2 vf8, 0(d)
        .set reorder
    }
    return cQuaternion_001D1740(*this, 0);
}

inline cQuaternion_001D1740::cQuaternion_001D1740(const cVector_001D1740& v, float aw) { x = v.X(); y = v.Y(); z = v.Z(); w = aw; }
static inline void NegateIfWNegative(cQuaternion_001D1740& q) { if (q.W() < 0.0f) q.Negate(); }

static inline float SQUARE_I(float f) { return f * f; }
static inline float SQRT_I(float x) { float r = 0.0f; asm volatile { sqrt.s r, x } return r; }
static inline float CLAMP_LOW_I(float a, float b) { float r = 0.0f; float bb = b; asm volatile { max.s r, bb, a } return r; }
static inline float CLAMP4_I(float a, float lo, float hi) { float r = 0.0f; float l = lo; float h = hi; asm volatile { max.s r, a, l; min.s r, r, h } return r; }

class cJointLimits_001D1740 { public: float x, y, z, pad; } __attribute__((aligned(16)));

extern "C" {
#if 0 /* merge_units */
cQuaternion_001D1740 cQuaternion_GetConjugate(const cQuaternion_001D1740* self);
#endif /* merge_units */
namespace mu_func_001D1740 { extern "C" cQuaternion_001D1740 cQuaternion_GetConjugate(const cQuaternion_001D1740* self); } /* merge_units */
#define cQuaternion_GetConjugate mu_func_001D1740::cQuaternion_GetConjugate /* merge_units */

#if 0 /* merge_units */
unsigned char cQuaternion_IsZeroXYZ(const cQuaternion_001D1740* self);
#endif /* merge_units */
namespace mu_func_001D1740 { extern "C" unsigned char cQuaternion_IsZeroXYZ(const cQuaternion_001D1740* self); } /* merge_units */
#define cQuaternion_IsZeroXYZ mu_func_001D1740::cQuaternion_IsZeroXYZ /* merge_units */


#if 0 /* merge_units */
cQuaternion_001D1740* cQuaternion_opAssign(cQuaternion_001D1740* self, const cQuaternion_001D1740* src);
#endif /* merge_units */
namespace mu_func_001D1740 { extern "C" cQuaternion_001D1740* cQuaternion_opAssign(cQuaternion_001D1740* self, const cQuaternion_001D1740* src); } /* merge_units */
#define cQuaternion_opAssign mu_func_001D1740::cQuaternion_opAssign /* merge_units */


#if 0 /* merge_units */
float* cQuaternion_W_void(cQuaternion_001D1740* self);
#endif /* merge_units */
namespace mu_func_001D1740 { extern "C" float* cQuaternion_W_void(cQuaternion_001D1740* self); } /* merge_units */
#define cQuaternion_W_void mu_func_001D1740::cQuaternion_W_void /* merge_units */


#if 0 /* merge_units */
float* cQuaternion_X_void(cQuaternion_001D1740* self);
#endif /* merge_units */
namespace mu_func_001D1740 { extern "C" float* cQuaternion_X_void(cQuaternion_001D1740* self); } /* merge_units */
#define cQuaternion_X_void mu_func_001D1740::cQuaternion_X_void /* merge_units */


#if 0 /* merge_units */
float* cQuaternion_Y_void(cQuaternion_001D1740* self);
#endif /* merge_units */
namespace mu_func_001D1740 { extern "C" float* cQuaternion_Y_void(cQuaternion_001D1740* self); } /* merge_units */
#define cQuaternion_Y_void mu_func_001D1740::cQuaternion_Y_void /* merge_units */


#if 0 /* merge_units */
float* cQuaternion_Z_void(cQuaternion_001D1740* self);
#endif /* merge_units */
namespace mu_func_001D1740 { extern "C" float* cQuaternion_Z_void(cQuaternion_001D1740* self); } /* merge_units */
#define cQuaternion_Z_void mu_func_001D1740::cQuaternion_Z_void /* merge_units */


#if 0 /* merge_units */
float cQuaternion_W_void_2(const cQuaternion_001D1740* self);
#endif /* merge_units */
namespace mu_func_001D1740 { extern "C" float cQuaternion_W_void_2(const cQuaternion_001D1740* self); } /* merge_units */
#define cQuaternion_W_void_2 mu_func_001D1740::cQuaternion_W_void_2 /* merge_units */


#if 0 /* merge_units */
float cQuaternion_X_void_2(const cQuaternion_001D1740* self);
#endif /* merge_units */
namespace mu_func_001D1740 { extern "C" float cQuaternion_X_void_2(const cQuaternion_001D1740* self); } /* merge_units */
#define cQuaternion_X_void_2 mu_func_001D1740::cQuaternion_X_void_2 /* merge_units */


#if 0 /* merge_units */
float cQuaternion_Y_void_2(const cQuaternion_001D1740* self);
#endif /* merge_units */
namespace mu_func_001D1740 { extern "C" float cQuaternion_Y_void_2(const cQuaternion_001D1740* self); } /* merge_units */
#define cQuaternion_Y_void_2 mu_func_001D1740::cQuaternion_Y_void_2 /* merge_units */


#if 0 /* merge_units */
float cQuaternion_Z_void_2(const cQuaternion_001D1740* self);
#endif /* merge_units */
namespace mu_func_001D1740 { extern "C" float cQuaternion_Z_void_2(const cQuaternion_001D1740* self); } /* merge_units */
#define cQuaternion_Z_void_2 mu_func_001D1740::cQuaternion_Z_void_2 /* merge_units */


#if 0 /* merge_units */
cVector_001D1740* cVector_ctor_cVectorR(cVector_001D1740* self, const cVector_001D1740* src);
#endif /* merge_units */
namespace mu_func_001D1740 { extern "C" cVector_001D1740* cVector_ctor_cVectorR(cVector_001D1740* self, const cVector_001D1740* src); } /* merge_units */
#define cVector_ctor_cVectorR mu_func_001D1740::cVector_ctor_cVectorR /* merge_units */


#if 0 /* merge_units */
cVector_001D1740* cVector_ctor_float_float_float_float(cVector_001D1740* self, float x, float y, float z, float w);
#endif /* merge_units */
namespace mu_func_001D1740 { extern "C" cVector_001D1740* cVector_ctor_float_float_float_float(cVector_001D1740* self, float x, float y, float z, float w); } /* merge_units */
#define cVector_ctor_float_float_float_float mu_func_001D1740::cVector_ctor_float_float_float_float /* merge_units */


#if 0 /* merge_units */
cVector_001D1740* cVector_Normalize_floatR(cVector_001D1740* self, float* len);
#endif /* merge_units */
namespace mu_func_001D1740 { extern "C" cVector_001D1740* cVector_Normalize_floatR(cVector_001D1740* self, float* len); } /* merge_units */
#define cVector_Normalize_floatR mu_func_001D1740::cVector_Normalize_floatR /* merge_units */


#if 0 /* merge_units */
float cVector_X_void(cVector_001D1740* self);
#endif /* merge_units */
namespace mu_func_001D1740 { extern "C" float cVector_X_void(cVector_001D1740* self); } /* merge_units */
#define cVector_X_void mu_func_001D1740::cVector_X_void /* merge_units */


#if 0 /* merge_units */
float cVector_Y_void(const cVector_001D1740* self);
#endif /* merge_units */
namespace mu_func_001D1740 { extern "C" float cVector_Y_void(const cVector_001D1740* self); } /* merge_units */
#define cVector_Y_void mu_func_001D1740::cVector_Y_void /* merge_units */


#if 0 /* merge_units */
float cVector_Z_void(const cVector_001D1740* self);
#endif /* merge_units */
namespace mu_func_001D1740 { extern "C" float cVector_Z_void(const cVector_001D1740* self); } /* merge_units */
#define cVector_Z_void mu_func_001D1740::cVector_Z_void /* merge_units */


float SQUARE(float f);
float SQRT(float f);
}

static inline unsigned char ApplyJointLimits(cQuaternion_001D1740& output, const cQuaternion_001D1740& input, const cJointLimits_001D1740& oneOverLimitSinHalfAngleSquared)
{
    if (cQuaternion_IsZeroXYZ(&input)) {
        cQuaternion_opAssign(&output, &input);
        return false;
    }
    float sinHalfAngle;
    cVector_001D1740 axis;
    cVector_001D1740 tmp;
    {
        float qx = cQuaternion_X_void_2(&input);
        float qy = cQuaternion_Y_void_2(&input);
        float qz = cQuaternion_Z_void_2(&input);
        cVector_ctor_cVectorR(&axis, cVector_Normalize_floatR(cVector_ctor_float_float_float_float(&tmp, qx, qy, qz, 0.0f), &sinHalfAngle));
    }
    float limitSinSquared = 0.0f;
    u_long128 reg;
    __asm__ volatile("lqc2 vf1, 0(%1)\n lqc2 vf2, 0(%2)\n vmul.xyz vf3, vf1, vf1\n vmul.xyz vf4, vf3, vf2\n vmulax.w ACC, vf0, vf4x\n vmadday.w ACC, vf0, vf4y\n vmaddz.w vf5, vf0, vf4z\n vdiv Q, vf0w, vf5w\n vwaitq\n vaddq.x vf6, vf0, Q\n qmfc2.ni %0, vf6" : "=r"(reg) : "r"(&axis), "r"(&oneOverLimitSinHalfAngleSquared));
    __asm__ volatile("mtc1 %1, %0" : "=f"(limitSinSquared) : "r"(reg));
    if (SQUARE(sinHalfAngle) > limitSinSquared || cQuaternion_W_void_2(&input) < 0.0f) {
        float limitCos = SQRT(CLAMP_LOW(1.0f - limitSinSquared, 0.0f));
        *cQuaternion_W_void(&output) = limitCos;
        float limitSin = SQRT(limitSinSquared);
        *cQuaternion_X_void(&output) = limitSin * cVector_X_void(&axis);
        *cQuaternion_Y_void(&output) = limitSin * cVector_Y_void(&axis);
        *cQuaternion_Z_void(&output) = limitSin * cVector_Z_void(&axis);
        return true;
    }
    cQuaternion_opAssign(&output, &input);
    return false;
}

#define ApplyCenteredJointLimits(rot, limits, centeringTransform) { rot = (centeringTransform).GetInverse() * rot; ApplyJointLimits(rot, rot, limits); rot = (centeringTransform) * rot; }



static inline cQuaternion_001D1740 GetInverse0(const cQuaternion_001D1740& s) { cQuaternion_001D1740 r(s); r.Invert(); return r; }
static inline cQuaternion_001D1740 GetInverse(const cQuaternion_001D1740& s) { return GetInverse0(s); }
static inline cQuaternion_001D1740 GetInverseA0(const cQuaternion_001D1740& s) { return cQuaternion_001D1740(s).Invert(); }
static inline cQuaternion_001D1740 GetInverseA(const cQuaternion_001D1740& s) { return GetInverseA0(s); }
/* return type whose converting copy produces retail's dead `addiu` (constructor result) at line 408 */
struct cQuatR : public cQuaternion_001D1740 {
    cQuatR(const cQuaternion_001D1740& source) { cQuaternion_001D1740* refThis = this; u_long128 reg; const cQuaternion_001D1740* s = &source; asm volatile { lq reg, 0(s); sq reg, 0(refThis) } }
};
static inline cQuatR GetInverseB0(const cQuaternion_001D1740& s) { return cQuaternion_001D1740(s).Invert(); }
static inline cQuatR GetInverseB(const cQuaternion_001D1740& s) { return GetInverseB0(s); }
static inline cVector_001D1740 CrossW(const cVector_001D1740& a, const cVector_001D1740& b) { return Cross(a, b); }
static inline unsigned char AJL_I(cQuaternion_001D1740& o, const cQuaternion_001D1740& i, const cJointLimits_001D1740& l) { return ApplyJointLimits(o, i, l); }
static inline unsigned char AJL_I_I(cQuaternion_001D1740& o, const cQuaternion_001D1740& i, const cJointLimits_001D1740& l) { return AJL_I(o, i, l); }
static inline unsigned char AJL_I_I_I(cQuaternion_001D1740& o, const cQuaternion_001D1740& i, const cJointLimits_001D1740& l) { return AJL_I_I(o, i, l); }
#define ACJL(rot, limits, c) { rot.Rotate(GetInverseA(c)); AJL_I_I_I(rot, rot, limits); rot.Rotate(c); }
extern "C" void nIk_TwoLimbIK(cQuaternion_001D1740& new_pivotARot_parentRel, cQuaternion_001D1740& new_pivotBRot_parentRel,
    const cVector_001D1740& targetPos, const cVector_001D1740& pivotAPos, const cQuaternion_001D1740& pivotARot_parentRel_input,
    const cJointLimits_001D1740& pivotA_oneOverLimitSinHalfAngleSquared, const cQuaternion_001D1740& pivotA_centeringTransform,
    const cVector_001D1740& pivotBPos, const cQuaternion_001D1740& pivotBRot_parentRel_input,
    const cJointLimits_001D1740& pivotB_oneOverLimitSinHalfAngleSquared, const cQuaternion_001D1740& pivotB_centeringTransform,
    const cQuaternion_001D1740& parentRot, const cVector_001D1740& endPointPos)
{
    cQuaternion_001D1740 pivotARot_parentRel(pivotARot_parentRel_input);
    cQuaternion_001D1740 pivotBRot_parentRel(pivotBRot_parentRel_input);
    NegateIfWNegative(pivotARot_parentRel);
    NegateIfWNegative(pivotBRot_parentRel);
    cQuaternion_001D1740 pivotARot(pivotARot_parentRel.GetRotated(parentRot));
    cQuaternion_001D1740 pivotBRot(pivotBRot_parentRel.GetRotated(pivotARot));
    cVector_001D1740 neg_pivotAPos(-pivotAPos);
    cQuaternion_001D1740 pivotADeltaRot;
    cQuaternion_001D1740 pivotBDeltaRot;
    cQuaternion_001D1740 new_pivotARot;
    cQuaternion_001D1740 new_pivotBRot;
    cVector_001D1740 new_pivotBPos;
    cVector_001D1740 new_endPointPos;

    float distToTarget;
    cVector_001D1740 pivotAToTargetDir((targetPos - pivotAPos).Normalize(distToTarget));
    float limbBLength = (endPointPos - pivotBPos).Length();
    cVector_001D1740 pivotAToEndPointDir((endPointPos - pivotAPos).Normalize());
    pivotADeltaRot.SetRotationArc(pivotAToEndPointDir, pivotAToTargetDir);
    new_pivotBPos = (pivotBPos + neg_pivotAPos).Rotate(pivotADeltaRot) += pivotAPos;
    float limbALength;
    cVector_001D1740 pivotAToNewPivotBDir((new_pivotBPos - pivotAPos).Normalize(limbALength));
    float cosTargetAngle = (SQUARE_I(limbALength) + SQUARE_I(distToTarget) - SQUARE_I(limbBLength)) / (2.0f * limbALength * distToTarget);
    cosTargetAngle = CLAMP4_I(cosTargetAngle, -1.0f, 1.0f);
    cVector_001D1740 axis(CrossW(pivotAToTargetDir, pivotAToNewPivotBDir));
    if (!axis.IsZeroXYZ()) {
        axis.Normalize();
        float sinTargetAngle = SQRT_I(1.0f - SQUARE_I(cosTargetAngle));
        float cosCurrAngle = Dot_001D1740(pivotAToTargetDir, pivotAToNewPivotBDir);
        float sinCurrAngleSquaredClamped = CLAMP_LOW_I(1.0f - SQUARE_I(cosCurrAngle), 0.0f);
        float sinCurrAngle = SQRT_I(sinCurrAngleSquaredClamped);
        float cosDeltaAngle = cosTargetAngle * cosCurrAngle + sinTargetAngle * sinCurrAngle;
        float half_cosDeltaAngle = CLAMP4_I(0.5f * cosDeltaAngle, -0.5f, 0.5f);
        float cosHalfDeltaAngle = SQRT_I(0.5f + half_cosDeltaAngle);
        float sinHalfDeltaAngle = SQRT_I(0.5f - half_cosDeltaAngle);
        if (cosTargetAngle > cosCurrAngle) {
            sinHalfDeltaAngle = -sinHalfDeltaAngle;
        }
        cVector_001D1740 axis_X_sinHalfDeltaAngle(axis * sinHalfDeltaAngle);
        cQuaternion_001D1740 deltaRot(axis_X_sinHalfDeltaAngle, cosHalfDeltaAngle);
        pivotADeltaRot.Rotate(deltaRot);
        new_pivotARot = pivotARot.GetRotated(pivotADeltaRot);
        new_pivotARot_parentRel = new_pivotARot.GetRotatedX(cQuaternion_GetConjugate(&parentRot));
        ACJL(new_pivotARot_parentRel, pivotA_oneOverLimitSinHalfAngleSquared, pivotA_centeringTransform);
        new_pivotARot = new_pivotARot_parentRel.GetRotatedO(parentRot);
        pivotADeltaRot = GetInverseB(pivotARot).Rotate(new_pivotARot);
        new_pivotBPos = (pivotBPos + neg_pivotAPos).Rotate(pivotADeltaRot) += pivotAPos;
        new_endPointPos = (endPointPos + neg_pivotAPos).Rotate(pivotADeltaRot) += pivotAPos;
    } else {
        new_pivotARot = pivotARot;
        new_pivotARot_parentRel = pivotARot_parentRel;
        new_pivotBPos = pivotBPos;
        new_endPointPos = endPointPos;
    }
    cVector_001D1740 newPivotBToTargetDir((targetPos - new_pivotBPos).Normalize());
    cVector_001D1740 newPivotBToNewEndPointDir((new_endPointPos - new_pivotBPos).Normalize());
    pivotBDeltaRot.SetRotationArc(newPivotBToNewEndPointDir, newPivotBToTargetDir);
    new_pivotBRot = pivotBRot.GetRotated(pivotADeltaRot).Rotate(pivotBDeltaRot);
    new_pivotBRot_parentRel = new_pivotBRot.GetRotatedX(cQuaternion_GetConjugate(&new_pivotARot));
    ACJL(new_pivotBRot_parentRel, pivotB_oneOverLimitSinHalfAngleSquared, pivotB_centeringTransform);
}
#undef cQuaternion_GetConjugate /* merge_units */
#undef cQuaternion_IsZeroXYZ /* merge_units */
#undef cQuaternion_opAssign /* merge_units */
#undef cQuaternion_W_void /* merge_units */
#undef cQuaternion_X_void /* merge_units */
#undef cQuaternion_Y_void /* merge_units */
#undef cQuaternion_Z_void /* merge_units */
#undef cQuaternion_W_void_2 /* merge_units */
#undef cQuaternion_X_void_2 /* merge_units */
#undef cQuaternion_Y_void_2 /* merge_units */
#undef cQuaternion_Z_void_2 /* merge_units */
#undef cVector_ctor_cVectorR /* merge_units */
#undef cVector_ctor_float_float_float_float /* merge_units */
#undef cVector_Normalize_floatR /* merge_units */
#undef cVector_X_void /* merge_units */
#undef cVector_Y_void /* merge_units */
#undef cVector_Z_void /* merge_units */
static inline void merge_flush_func_001D1740(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001D1740 */

/* merge_units: begin func_001D2860 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


void* cJointInfo_CenterPosition_InBoneSpace(char* self) {
    return self + 16;
}

void* cJointInfo_Limits_InJointSpace_001D2870(void* self) {
    return self;
}
static inline void merge_flush_func_001D2860(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001D2860 */

/* merge_units: begin func_001D2880 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/* Saves slot idx's 3-row matrix (+0x80) into its output block (+0xD0); lq/sq quad copies as asm. */
#pragma cplusplus on
struct V_001D2880 {
    float x, y, z, w;
    V_001D2880& operator=(const V_001D2880& o) { const V_001D2880* ps = &o; V_001D2880* pd = this; __int128 q; asm volatile { lq q, 0(ps); sq q, 0(pd) } return *this; }
} __attribute__((aligned(16)));
struct M3 { V_001D2880 r[3]; };
struct Slot_001D2880 { char pad[0x80]; M3 saved; char pad2[0x20]; M3 out; };
#if 0 /* merge_units */
extern "C" Slot_001D2880 nHumanIk_cHumanIkRoutine_boneIkList[];
#endif /* merge_units */
#define nHumanIk_cHumanIkRoutine_boneIkList (*(Slot_001D2880 (*)[])&nHumanIk_cHumanIkRoutine_boneIkList) /* merge_units */


#pragma opt_propagation off
extern "C" void cHumanIkRoutine_UpdateHipBeforeDoingLegIk(void* self, int idx)
{
    Slot_001D2880* s = &nHumanIk_cHumanIkRoutine_boneIkList[idx]; const M3* o = &s->saved; M3* d = &s->out; *d = *o;
}
#undef nHumanIk_cHumanIkRoutine_boneIkList /* merge_units */
static inline void merge_flush_func_001D2880(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001D2880 */
