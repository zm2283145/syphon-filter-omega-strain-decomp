/*
 * SFOGame/Source/playerControls: 1 file, 002504C0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_002504C0 */
#pragma push /* merge_units */
#include "types.h"
#pragma explicit_zero_data on
unsigned int D_004A7540[2] = { 0x0, 0x0 };
typedef struct Obj002504C0 { char pad[0x60]; float unk60; } Obj002504C0;
/* Store half of a global float into field 0x60 of the second argument. */
void cPlayerControls_InitializeCamera(int unused, Obj002504C0* obj)
{
    obj->unk60 = 0.5f * (*(float*)D_004A7540);
}
static inline void merge_flush_func_002504C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002504C0 */

/* merge_units: begin func_002504E0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "types.h"

struct V4 { float x, y, z, w; } __attribute__((aligned(16)));
extern "C" {
extern signed char D_004E1D88;
extern V4 D_004E1D90;
extern float D_004A7570[2];
#if 0 /* merge_units */
void cModeSwitch_12_ctor_uint_2(void* p, int v);
#endif /* merge_units */
struct PS_2508A0; /* merge_units */
PS_2508A0* cModeSwitch_12_ctor_uint_2(PS_2508A0* p, int v); /* merge_units */
#define cModeSwitch_12_ctor_uint_2(a0, a1) ((void)cModeSwitch_12_ctor_uint_2((PS_2508A0 *)(a0), (a1))) /* merge_units */

#if 0 /* merge_units */
void cModeSwitch_2_ctor(void* p, int v);
#endif /* merge_units */
struct Sel250; /* merge_units */
Sel250* cModeSwitch_2_ctor(Sel250* s, int n); /* merge_units */
#define cModeSwitch_2_ctor(a0, a1) ((void)cModeSwitch_2_ctor((Sel250 *)(a0), (a1))) /* merge_units */

void std_list_deleter_cSafePtr_cGOBJ_ctor(void* l);
}
static inline V4* Vec4_Zero(void) {
    if (!D_004E1D88) {
        D_004E1D90.x = 0.0f;
        D_004E1D88 = 1;
        D_004E1D90.y = 0.0f;
        D_004E1D90.z = 0.0f;
        D_004E1D90.w = 0.0f;
    }
    return &D_004E1D90;
}
struct V { float x, y, z, w; V& operator=(const V4& o) { const V4* s = &o; V* d = this; __int128 t; __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t) : "r"(s) : "memory"); __asm__ volatile("sq %0, 0x0(%1)" : : "r"(t), "r"(d) : "memory"); return *this; } } __attribute__((aligned(16)));
struct Obj { char p[0xC]; int serial; };
struct H {
    Obj* p; int serial;

    void Set(Obj* o) { int none; serial = *((p = o) ? &o->serial : (none = -1, &none)); }
};
struct H2 { int serial; Obj* p; };
struct PS { int a, b; };
struct SL { int a, b; };
struct LST { int a, b, c; };

struct InputState {
    unsigned char b0;
    int w4;
    int w8;
    unsigned char bC;
    float f10, f14, f18, f1C;
    int w20;
    unsigned char b24, b25, b26, b27;
    int w28;
    unsigned char b2C, b2D;
    PS ps[3];        /* 0x30 */
    SL sl[3];        /* 0x48 */
    V v60;
    V v70;
    float f80;
    V v90;
    float fA0;
    unsigned char bA4[0x18];
    unsigned char bBC, bBD;
    H hC0;
    H hC8;
    char pD0[0x14];
    H2 hE4;
    LST lEC;
    int wF8, wFC, w100;
    char p104[4];
    unsigned char b108; int w10C;
    unsigned char b110; int w114;
    unsigned char b118, b119; int w11C; int w120;
    unsigned char b124, b125, b126; int w128;
    unsigned char b12C; int w130; int w134;
    unsigned char b138, b139; int w13C; int w140;

};


extern "C" InputState* cPlayerControls_ctor(InputState* self)
{
    int i;
    self->b0 = 0;
    self->w8 = 0;
    self->bC = 0;
    self->f10 = 4.73f;
    self->f14 = 13.0f;
    self->f18 = 0.5f;
    self->f1C = D_004A7570[0];
    self->w20 = -1;
    self->b24 = 0; self->b25 = 0; self->b26 = 0; self->b27 = 0;
    { volatile int none = -1; self->w28 = none; }
    self->b2C = 0; self->b2D = 0;
    { PS* p = self->ps; cModeSwitch_12_ctor_uint_2(p, 0); cModeSwitch_12_ctor_uint_2(p + 1, 0); cModeSwitch_12_ctor_uint_2(p + 2, 0); }
    { SL* p = self->sl; cModeSwitch_2_ctor(p, 0); cModeSwitch_2_ctor(p + 1, 0); cModeSwitch_2_ctor(p + 2, 0); }
    self->v60 = *Vec4_Zero();
    self->v70 = *Vec4_Zero();
    self->f80 = 0.0f;
    self->v90 = *Vec4_Zero();
    self->fA0 = 0.0f;
    self->bBC = 0; self->bBD = 0;
    self->hC0.serial = -1; self->hC0.Set(0);
    self->hC8.serial = -1; self->hC8.Set(0);
    self->hE4.serial = -1; self->hE4.p = 0;
    std_list_deleter_cSafePtr_cGOBJ_ctor(&self->lEC);
    self->wF8 = 0; self->wFC = 0; self->w100 = 0;
    self->b108 = 0; self->w10C = 0;
    self->b110 = 0; self->w114 = 0;
    self->b118 = 0; self->b119 = 0; self->w11C = 0; self->w120 = 0;
    self->b124 = 0; self->b125 = 0; self->b126 = 0; self->w128 = 0;
    self->b12C = 0; self->w130 = 0; self->w134 = 0;
    self->b138 = 0; self->b139 = 0; self->w13C = 0; self->w140 = 0;
    self->w4 = 0;
    for (i = 0; i < 0x18; i++) self->bA4[i] = 0;
    return self;
}
#undef cModeSwitch_12_ctor_uint_2 /* merge_units */
#undef cModeSwitch_2_ctor /* merge_units */
static inline void merge_flush_func_002504E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002504E0 */

/* merge_units: begin func_002507B0 */
#pragma push /* merge_units */
#pragma cplusplus on

typedef struct Sel250 { int sel; int bits[1]; } Sel250;
static inline bool Sel250_Test(Sel250* s, int i) { return ((s->bits[i / 32] >> (i & 31)) & 1) ? true : false; }
extern "C" Sel250* cModeSwitch_2_ctor(Sel250* s, int n) {
    int i;
    s->bits[0] = 0;
    s->bits[0] |= 1;
    s->bits[0] &= ~2;
    s->bits[n / 32] |= 1 << (n & 31);
    i = 1;
    while (i >= 0 && !Sel250_Test(s, i)) i--;
    if (!Sel250_Test(s, i)) s->sel = -1;
    else s->sel = i;
    return s;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002507B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002507B0 */

/* merge_units: begin func_002508A0 */
#pragma push /* merge_units */
typedef struct PS_2508A0 { int top; int w[1]; } PS_2508A0;
static inline void BSet_2508A0(PS_2508A0* p, int i) { p->w[i / 32] |= 1 << (i & 31); }
static inline void BClr_2508A0(PS_2508A0* p, unsigned int i) { p->w[(int)i / 32] &= ~(1 << (i & 31)); }
static inline unsigned char BTest_2508A0(PS_2508A0* p, int i) { return ((p->w[i / 32] >> (i & 31)) & 1) != 0; }
#pragma opt_rotateloops off
PS_2508A0* cModeSwitch_12_ctor_uint_2(PS_2508A0* p, int v)
{
    int i;
    p->w[0] = 0;
    BSet_2508A0(p, 0);
    for (i = 1; i < 12; i++) BClr_2508A0(p, i);
    BSet_2508A0(p, v);
    for (i = 11; i >= 0 && !BTest_2508A0(p, i); i--) ;
    if (!BTest_2508A0(p, i)) p->top = -1; else p->top = i;
    return p;
}
#pragma opt_rotateloops reset
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002508A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002508A0 */

/* merge_units: begin func_00250AE0 */
#pragma push /* merge_units */
// 00250AE0 LimitManualAimAngularAcceleration_ByScale: asm-lq copy ctor, free operator+ (tp;r;rp;op), Dot tp-before-bp,
// operator* delegating to Mul0 wrapper (fixes stack slot order), CSE on.
#pragma cplusplus on
#pragma inline_depth(8)

struct V_00250AE0 {
    float x, y, z, w;
    V_00250AE0() {}
    V_00250AE0(const V_00250AE0& o) { V_00250AE0* d = this; const V_00250AE0* s = &o; __int128 t; __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t) : "r"(s)); *(__int128*)d = t; }
    V_00250AE0& operator=(const V_00250AE0& o) { V_00250AE0* d = this; const V_00250AE0* s = &o; *(__int128*)d = *(const __int128*)s; return *this; }
    void Zero() { __asm__ volatile("sq $0, 0x0(%0)" : : "r"(this) : "memory"); }
    V_00250AE0 operator-(const V_00250AE0& o) const { V_00250AE0 r; V_00250AE0* rp = &r; const V_00250AE0* tp = this; const V_00250AE0* op = &o; __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(rp), "r"(tp), "r"(op) : "memory"); return r; }

    V_00250AE0 Mul0(float k) const { V_00250AE0 r; int t; V_00250AE0* q = &r; const V_00250AE0* p = this; __asm__ volatile(".set noreorder; lqc2 vf1, 0x0(%1); mfc1 %0, %3; qmtc2.ni %0, vf2; vmulx.xyzw vf1, vf1, vf2x; sqc2 vf1, 0x0(%2); .set reorder" : "=r"(t) : "r"(p), "r"(q), "f"(k) : "memory"); return *q; }
    V_00250AE0 operator*(float k) const { return Mul0(k); }
    void Normalize() { __asm__ volatile("lqc2 $vf1, 0x0(%0); vmul.xyz $vf2, $vf1, $vf1; vmulax.w $ACC, $vf0, $vf2x; vmadday.w $ACC, $vf0, $vf2y; vmaddz.w $vf3, $vf0, $vf2z; vrsqrt $Q, $vf0w, $vf3w; vwaitq; vmulq.xyz $vf1, $vf1, $Q; sqc2 $vf1, 0x0(%0)" : : "r"(this) : "memory"); }
    V_00250AE0 GetNormalized() const { V_00250AE0 r = *this; V_00250AE0* p = &r; p->Normalize(); return *p; }
    V_00250AE0 Scale(float k) const { V_00250AE0 r; V_00250AE0* q = &r; __int128 z = 0; const V_00250AE0* p = this; __asm__ volatile(".set noreorder; lqc2 vf1, 0x0(%1); mfc1 %0, %3; qmtc2.ni %0, vf2; vmulx.xyzw vf1, vf1, vf2x; sqc2 vf1, 0x0(%2); .set reorder" : "+r"(z) : "r"(p), "r"(q), "f"(k) : "memory"); return *q; }
    float Dot(const V_00250AE0& b) const { const V_00250AE0* tp = this; const V_00250AE0* bp = &b; int t; float r = 0.0f; __asm__ volatile("lqc2 $vf1, 0x0(%2); lqc2 $vf2, 0x0(%3); vmul.xyzw $vf3, $vf1, $vf2; mtsah $0, 6; vmulax.w $ACC, $vf0, $vf3x; vmadday.w $ACC, $vf0, $vf3y; vmaddz.w $vf4, $vf0, $vf3z; qmfc2.ni %1, $vf4; qfsrv %1, %1, %1; mtc1 %1, %0" : "+f"(r), "=r"(t) : "r"(tp), "r"(bp) : "memory"); return r; }
    float LenSq() const {
        int t; float r = 0.0f;
        __asm__ volatile("lqc2 $vf1, 0x0(%2); vaddw.x $vf3, $vf0, $vf0w; vmul.xyz $vf2, $vf1, $vf1; vmulax.x $ACC, $vf3, $vf2x; vmadday.x $ACC, $vf3, $vf2y; vmaddz.x $vf4, $vf3, $vf2z; qmfc2.ni %1, $vf4; mtc1 %1, %0" : "=f"(r), "=&r"(t) : "r"(this) : "memory");
        return r;
    }
} __attribute__((aligned(16)));

static inline V_00250AE0 operator+(const V_00250AE0& a, const V_00250AE0& b) { const V_00250AE0* tp = &a; V_00250AE0 r; V_00250AE0* rp = &r; const V_00250AE0* op = &b; __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vadd.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(rp), "r"(tp), "r"(op) : "memory"); return r; }
static inline float FMin(float a, float b) { float r = 0.0f; __asm__ volatile("min.s %0, %1, %2" : "=f"(r) : "f"(a), "f"(b)); return r; }


extern "C" void LimitManualAimAngularAcceleration_ByScale(V_00250AE0& modifiedVelocity, const V_00250AE0& currVelocity, const V_00250AE0& prevVelocity, float limitingScale_Accel, float limitingScale_Decel, float minDeltaVelocitySquared, float minNonZeroVelocitySquared, float deltaTime)
{
    V_00250AE0 deltaVelocity = currVelocity - prevVelocity;
    if (deltaVelocity.LenSq() >= minDeltaVelocitySquared) {
        V_00250AE0 dir;
        if (prevVelocity.LenSq() >= minNonZeroVelocitySquared) dir = prevVelocity.GetNormalized(); else dir.Zero();
        float deltaVelocityAlongDir = deltaVelocity.Dot(dir);
        V_00250AE0 deltaVelocity_Decel;
        if (deltaVelocityAlongDir < 0.0f) deltaVelocity_Decel = dir * deltaVelocityAlongDir; else deltaVelocity_Decel.Zero();
        V_00250AE0 deltaVelocity_Accel = deltaVelocity - deltaVelocity_Decel;
        V_00250AE0 scaledDeltaVelocity_Accel = deltaVelocity_Accel.Scale(FMin(1.0f, limitingScale_Accel * deltaTime));
        V_00250AE0 scaledDeltaVelocity_Decel = deltaVelocity_Decel.Scale(FMin(1.0f, limitingScale_Decel * deltaTime));
        modifiedVelocity = prevVelocity + scaledDeltaVelocity_Accel + scaledDeltaVelocity_Decel;
    } else {
        modifiedVelocity = currVelocity;
    }
}
static inline void merge_flush_func_00250AE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00250AE0 */

/* merge_units: begin func_00250D80 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
static inline void Q16(void* d, const void* s) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(d), "r"(s) : "memory"); }
struct V4_00250D80 {
    float x, y, z, w;
    V4_00250D80() {}
    V4_00250D80(const V4_00250D80& o) { V4_00250D80* p = this; __int128 q; __asm__ volatile("lq %0, 0x0(%1)" : "=r"(q) : "r"(&o) : "memory"); *(__int128*)p = q; }
} __attribute__((aligned(16)));
static inline V4_00250D80 Sub(const V4_00250D80& a, const V4_00250D80& b) {
    V4_00250D80 r;
    __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(&r), "r"(&a), "r"(&b) : "memory");
    return r;
}
static inline void AddV(V4_00250D80* r, const V4_00250D80* a, const V4_00250D80* b) {
    __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vadd.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(r), "r"(a), "r"(b) : "memory");
}
static inline V4_00250D80 Add(const V4_00250D80& a, const V4_00250D80& b) { V4_00250D80 r; AddV(&r, &a, &b); return r; }
static inline V4_00250D80 Mul(const V4_00250D80& v, float k) {
    V4_00250D80 r; __int128 t = 0;
    __asm__ volatile(".set noreorder; lqc2 $vf1, 0x0(%2); mfc1 %0, %3; qmtc2.ni %0, $vf2; vmulx.xyzw $vf1, $vf1, $vf2x; sqc2 $vf1, 0x0(%1); .set reorder" : "+r"(t) : "r"(&r), "r"(&v), "f"(k) : "memory");
    return r;
}
static inline float LenSq(V4_00250D80* v) {
    float r = 0.0f; int t;
    asm {
        lqc2 vf1, 0x0(v)
        vaddw.x vf3, vf0, vf0w
        vmul.xyz vf2, vf1, vf1
        vmulax.x ACC, vf3, vf2x
        vmadday.x ACC, vf3, vf2y
        vmaddz.x vf4, vf3, vf2z
        qmfc2.ni t, vf4
        mtc1 t, r
    }
    return r;
}
static inline float Min(float a, float b) { float r = 0.0f; asm { min.s r, a, b } return r; }
extern "C" V4_00250D80 PlayerInput_SmoothAimVector(V4_00250D80* a, V4_00250D80* b, float f, float lim, float g);
V4_00250D80 PlayerInput_SmoothAimVector(V4_00250D80* a, V4_00250D80* b, float f, float lim, float g)
{
    V4_00250D80 d = Sub(*a, *b);
    if (LenSq(&d) >= lim) {
        float s = Min(1.0f, f * g);
        V4_00250D80 t = Mul(d, s);
        V4_00250D80 r = Add(*b, t);
        return r;
    }
    return *a;
}
static inline void merge_flush_func_00250D80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00250D80 */

/* merge_units: begin func_00250E70 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_resize.h"
DEFINE_RESIZE_ELEMENT(Elem8_0E70, 8)
#pragma opt_common_subs off
DEFINE_VECTOR_RESIZE(std_vector_imp_cTargetZRotationStackSlot_resize, Elem8_0E70, std_vector_imp_cTargetZRotationStackSlot_insert, std_vector_imp_cTargetZRotationStackSlot_erase)
#pragma opt_common_subs reset
static inline void merge_flush_func_00250E70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00250E70 */
