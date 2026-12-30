/*
 * SFOGame/Source/human: 3 files, 0019DC30-0019DD80
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0019DC30 */
#pragma push /* merge_units */
#include "types.h"
typedef struct Ctl { char pad[0x810]; int flags; } Ctl;
typedef struct AnimBlk { char pad[0x10]; char anim[0x10]; } AnimBlk;
typedef struct Actor {
    char pad0[0x2EC0];
    AnimBlk blk;            /* 0x2EC0 */
    char pad2EE0[0x31C0 - 0x2EE0];
    float lean;             /* 0x31C0 */
    char pad31C4[0xC];
    float speed;            /* 0x31D0 */
    char pad31D4[0x34];
    int flags3208;          /* 0x3208 */
    char pad320C[0x3C];
    int flags3248;          /* 0x3248 */
    char pad324C[0xC4];
    Ctl* ctl;               /* 0x3310 */
} Actor;
extern float D_0049CF58;
#if 0 /* merge_units */
extern void cHuman_ClearMotionSettings(Actor* a, int b, int c, int d, int e);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Actor_0019DD80; /* merge_units */
#pragma pop /* merge_units */
void cHuman_ClearMotionSettings(struct Actor_0019DD80* self, int b, int c, int d, int e); /* merge_units */
#define cHuman_ClearMotionSettings(a0, a1, a2, a3, a4) (cHuman_ClearMotionSettings((void *)(a0), (a1), (a2), (a3), (a4))) /* merge_units */

extern void cSkaParams_SetSliderValue_UsingSplineForInterpolation(void* a, int idx, unsigned int n, float target, float dur, float damping);
/* Picks the lean-channel target (left/right/neutral) from the lean value and controller flags. */
void cHuman_Hang_NextFrame(Actor* self)
{
    AnimBlk* blk = &self->blk;
    float t;
    if (0.0f == self->speed) {
        self->flags3208 |= 1;
    }
    cHuman_ClearMotionSettings(self, 0, 0, 0, 1);
    if (self->lean < -0.75f && self->ctl && ((self->ctl->flags >> 10) & 1)) {
        t = 0.0f;
        self->flags3248 |= 0x100;
    } else if (!(self->lean <= 0.75f) && self->ctl && ((self->ctl->flags >> 11) & 1)) {
        t = 1.0f;
        self->flags3248 |= 0x200;
    } else {
        t = 0.5f;
        self->flags3248 &= ~0x100;
        self->flags3248 &= ~0x200;
    }
    cSkaParams_SetSliderValue_UsingSplineForInterpolation(blk->anim, 6, 0, t, D_0049CF58, 3.0f);
}
#undef cHuman_ClearMotionSettings /* merge_units */
static inline void merge_flush_func_0019DC30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0019DC30 */

/* merge_units: begin func_0019DD80 */
#pragma push /* merge_units */
#pragma opt_pulloutconstants off
#pragma cplusplus on
#pragma inline_depth(10)
extern "C" {
typedef struct Ctl_0019DD80 { char pad[0xDC]; unsigned char dc; } Ctl_0019DD80;
typedef union Q4 { int i[4]; __int128 q; } Q4;
typedef struct Actor_0019DD80 {
    char pad0[0x2EC0];
    AnimBlk blk;            /* 0x2EC0 */
    char pad2EE0[0x31E0 - 0x2EE0];
    float rate;             /* 0x31E0 */
    char pad31E4[0x3204 - 0x31E4];
    int f3204;              /* 0x3204 */
    char pad3208[0x3210 - 0x3208];
    int f3210;              /* 0x3210 */
    char pad3214[0x3248 - 0x3214];
    int f3248;              /* 0x3248 */
    char pad324C[0x3310 - 0x324C];
    Ctl_0019DD80* ctl;               /* 0x3310 */
} Actor_0019DD80;
typedef struct ActorB {
    char pad0[0x3034];
    int f3034;
    char pad3038[8];
    Q4 v3040;
} ActorB;
extern float D_0049CF50;
extern float D_0049CF68;
extern float D_0049CF80;
extern float D_0049CFA0;
extern float D_0049CFB0;
extern float D_0049CFB8;
extern float D_0049CFC0;
extern float D_0049CFE0;
extern void cSkaParams_SetSliderValue_int_float_float_bool(void* a, int idx, unsigned int n, float target, float rate);
extern float AnimChannel_GetCurrentValue(void* a, int idx);
extern float cSkaSystem_GetSliderValue(void* a, int idx);
extern void cSkaParams_SetSwitchNextGoalState(void* a, int idx, int n);

}
typedef unsigned char u8;
static inline int HasCtl(Actor_0019DD80* a) { u8 r = 0; if (a->ctl && a->ctl->dc) r = 1; return r; }
static inline u8 Flag0(Actor_0019DD80* a) { return (((ActorB*)a)->f3034 & 1) != 0; }
static inline u8 NFlag0(Actor_0019DD80* a) { return !Flag0(a); }
static inline u8 C1(Actor_0019DD80* a) { u8 r = 0; if (HasCtl(a)) { if (NFlag0(a)) r = 1; } return r; }
static inline u8 Bit4(Actor_0019DD80* a) { return ((a->f3210 >> 4) & 1) != 0; }
static inline u8 Bit5(Actor_0019DD80* a) { return ((a->f3210 >> 5) & 1) != 0; }
static inline u8 Bit10(Actor_0019DD80* a) { return ((a->f3210 >> 10) & 1) != 0; }
static inline u8 Bit11(Actor_0019DD80* a) { return ((a->f3210 >> 11) & 1) != 0; }
static inline u8 Bit15(Actor_0019DD80* a) { return ((a->f3248 >> 15) & 1) != 0; }
static inline u8 C2(Actor_0019DD80* a) { u8 r = 1; if (!C1(a)) { if (!Bit4(a)) r = 0; } return r; }
static inline u8 C3(Actor_0019DD80* a) { u8 r = 1; if (!C2(a)) { if (!Bit5(a)) r = 0; } return r; }
static inline u8 C4(Actor_0019DD80* a) { u8 r = 1; if (!C3(a)) { if (!Bit10(a)) r = 0; } return r; }
static inline u8 C5(Actor_0019DD80* a) { u8 r = 1; if (!C4(a)) { if (!Bit11(a)) r = 0; } return r; }
static inline int C6(Actor_0019DD80* a) { u8 r = 1; if (!C5(a)) { if (!Bit15(a)) r = 0; } return r; }
/* 16-byte lq/sq copy idiom (GCC-style asm keeps retail's unfolded address setup) */
static inline void Q4_Zero(Q4* p) { Q4 z; z.i[0] = 0; z.i[1] = 0; z.i[2] = 0; z.i[3] = 0; __int128 q; __asm__ volatile("lq %0,0(%2); sq %0,0(%1)" : "=&r"(q) : "r"(p), "r"(&z) : "memory"); }

extern "C" void cHuman_ClearMotionSettings(Actor_0019DD80* self, int b, int c, int d, int e)
{
    unsigned char busy = C6(self);
    AnimBlk* blk = &self->blk;
    if (!busy || ((self->f3248 >> 15) & 1)) {
        cSkaParams_SetSliderValue_UsingSplineForInterpolation(blk->anim, 4, 0, 0.0f, D_0049CFB0, 3.0f);
    }
    if ((self->f3204 >> 3) & 1) {
        cSkaParams_SetSliderValue_UsingSplineForInterpolation(blk->anim, 10, 0, 1.0f, D_0049CFA0, 5.5f);
    } else {
        cSkaParams_SetSliderValue_UsingSplineForInterpolation(blk->anim, 10, 0, 0.0f, D_0049CFA0, 5.5f);
    }
    if ((self->f3204 >> 4) & 1) {
        cSkaParams_SetSliderValue_int_float_float_bool(blk->anim, 11, 0, 1.0f, self->rate);
    } else {
        cSkaParams_SetSliderValue_int_float_float_bool(blk->anim, 11, 0, 0.0f, self->rate);
    }
    if (!busy) {
        cSkaParams_SetSliderValue_UsingSplineForInterpolation(blk->anim, 3, 0, 0.0f, D_0049CF80, 3.0f);
    } else {
        cSkaParams_SetSliderValue_UsingSplineForInterpolation(blk->anim, 3, 0, AnimChannel_GetCurrentValue(blk, 3), -1.0f, 0.0f);
    }
    cSkaParams_SetSliderValue_UsingSplineForInterpolation(blk->anim, 2, 0, 0.0f, D_0049CF50, 3.0f);
    if (!busy) {
        cSkaParams_SetSliderValue_UsingSplineForInterpolation(blk->anim, 5, 0, 0.5f, D_0049CF68, 3.0f);
        if (!e) {
            cSkaParams_SetSliderValue_UsingSplineForInterpolation(blk->anim, 6, 0, 0.5f, D_0049CF58, 3.0f);
        }
        cSkaParams_SetSliderValue_UsingSplineForInterpolation(blk->anim, 7, 0, 0.0f, D_0049CFC0, 3.0f);
        cSkaParams_SetSliderValue_UsingSplineForInterpolation(blk->anim, 8, 0, 0.0f, D_0049CFC0, 3.0f);
        cSkaParams_SetSliderValue_UsingSplineForInterpolation(blk->anim, 9, 0, cSkaSystem_GetSliderValue(blk, 6), D_0049CF58, 3.0f);
    } else {
        cSkaParams_SetSliderValue_UsingSplineForInterpolation(blk->anim, 5, 0, AnimChannel_GetCurrentValue(blk, 5), -1.0f, 0.0f);
        cSkaParams_SetSliderValue_UsingSplineForInterpolation(blk->anim, 6, 0, AnimChannel_GetCurrentValue(blk, 6), -1.0f, 0.0f);
        cSkaParams_SetSliderValue_UsingSplineForInterpolation(blk->anim, 7, 0, AnimChannel_GetCurrentValue(blk, 7), -1.0f, 0.0f);
        cSkaParams_SetSliderValue_UsingSplineForInterpolation(blk->anim, 8, 0, AnimChannel_GetCurrentValue(blk, 8), -1.0f, 0.0f);
        cSkaParams_SetSliderValue_UsingSplineForInterpolation(blk->anim, 9, 0, AnimChannel_GetCurrentValue(blk, 9), -1.0f, 0.0f);
    }
    cSkaParams_SetSliderValue_UsingSplineForInterpolation(blk->anim, 0, 0, 0.5f, D_0049CFE0, 3.0f);
    cSkaParams_SetSliderValue_UsingSplineForInterpolation(blk->anim, 1, 0, 0.5f, D_0049CFE0, 3.0f);
    if (!b) {
        cSkaParams_SetSliderValue_UsingSplineForInterpolation(blk->anim, 14, 0, 0.5f, D_0049CFB8, 6.5f);
    }
    if (!d) {
        cSkaParams_SetSliderValue_int_float_float_bool(blk->anim, 17, 0, 0.5f, self->rate);
    }
    {
        Q4_Zero(&((ActorB*)self)->v3040);
    }
    if (!c) {
        cSkaParams_SetSwitchNextGoalState(blk->anim, 3, 0);
    }
}
static inline void merge_flush_func_0019DD80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0019DD80 */

/* merge_units: begin func_0019E330 */
#pragma push /* merge_units */
/* cHuman_PreventRemotePlayerFromFallingThroughDeactivatedTerrain: in multiplayer, for a networked actor that is not
 * held/attached, if its root sits more than a margin below the ground plane
 * stored at +0x3570, snap it down onto the plane (offset by a slope-dependent
 * height) and push the plane normal to the attached body. */
#pragma cplusplus on
#pragma inline_depth(8)
/* lq/sq: 128-bit quadword moves have no C equivalent (asm). */
struct V {
    float x, y, z, w;
    V() {}
    V(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    V(const V& o) { V* pd = this; const V* ps = &o; __int128 q; asm volatile { lq q, 0(ps); sq q, 0(pd) } }
    V& operator=(const V& o) { V* pd = this; const V* ps = &o; __int128 q; asm volatile { lq q, 0(ps); sq q, 0(pd) } return *this; }
} __attribute__((aligned(16)));
#define VD(n) virtual void n();
#define VD10(p) VD(p##0) VD(p##1) VD(p##2) VD(p##3) VD(p##4) VD(p##5) VD(p##6) VD(p##7) VD(p##8) VD(p##9)
class Link {
public:
    VD10(a) VD(b0) VD(b1) VD(b2) VD(b3) VD(b4) VD(b5) VD(b6) VD(b7) VD(b8)
    virtual int Active();
};
struct Body { char pad[0x20]; int x20; char pad24[0x1E0 - 0x24]; V n; };
class Actor_0019E330 {
public:
    VD10(a) VD10(b) VD10(c) VD10(d) VD10(e) VD10(f)
    virtual int Probe(V* out);
    char pad4[0x14 - 4]; unsigned char held; char pad15[0x58 - 0x15]; Link* link;
    char pad5C[0x3210 - 0x5C]; int flags; char pad3214[0x3290 - 0x3214]; void* root;
    char pad3294[0x3310 - 0x3294]; Body* body; char pad3314[0x3570 - 0x3314]; V plane;
};
extern "C" {
extern unsigned char cDME_m_bIsMultiplayer;
extern float D_0049CFF8;
extern float D_0049D000;
extern float D_0049D008;
void* cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(void* r);
V* cQuatVec_Rotation(void* p);
V* cQuatVec_Translation(void* p);
void cQuaternion_opAssign(V* d, V* s);
void cVector_opAssign(V* d, V* s);
V* cVector_ctor_cVectorR(V* d, const V* s);
V* cVector_SetW(V* v, float w);
void NpcAi_GroundActor(Actor_0019E330* a, int b, int c, float z);
void cHuman_PreventRemotePlayerFromFallingThroughDeactivatedTerrain(Actor_0019E330* self);
}
static inline float Dot(const V& a_, const V& b_) {
    const V* a = &a_; const V* b = &b_;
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
static inline bool Bit(int f, int n) { return (bool)((f >> n) & 1); }
static inline bool Bit2(int f, int n) { bool r = (f >> n) & 1; return r; }
static inline bool Free(Body* b) { return !b || b->x20 == 0; }
static inline bool IsNull(void* p) { return !p; }
static inline bool IsZero(int x) { return x == 0; }
static inline bool FreeA(Body* b) { bool r = true; if (b && b->x20) r = false; return r; }
static inline bool FreeB(Body* b) { if (!b || b->x20 == 0) return true; return false; }
static inline bool NotBit(int f, int n) { return !Bit(f, n); }
static inline bool IsNZ(int x) { return x != 0; }
static inline bool Eq(int x, int y) { return x == y; }
static inline bool Free2(Actor_0019E330* s) { return !s->body || IsZero(s->body->x20); }
static inline bool Z(float v) { return v == 0.0f; }
/* horizontal part of the plane normal, written through an out pointer (keeps retail's copy register order) */
static inline void Horiz(V* out, const V& v) { V n = v; V* p = &n; p->w = 0.0f; { V* pt = out; *pt = *p; } }
static inline float GroundZ(const V& n, float x, float y) { float h = 0.0f; if (n.z != 0.0f) { V p(x, y, 0.0f, 1.0f); float z = n.z; return -Dot(n, p) / z; } return h; }
static inline void SetN(Body* b, const V& v) { b->n = v; }
static inline float Abs(float x) { float r = 0.0f; asm { abs.s r, x } return r; }
static inline float Clamp(float v, float lo, float hi) { float r = 0.0f; asm { max.s r, v, lo; min.s r, r, hi } return r; }
static inline V AsDir(const V& v) { V t; V* r = cVector_SetW(cVector_ctor_cVectorR(&t, &v), 0.0f); return *r; }

void cHuman_PreventRemotePlayerFromFallingThroughDeactivatedTerrain(Actor_0019E330* self)
{
    if (cDME_m_bIsMultiplayer) {
        bool linked = false;
        if (self->link && self->link->Active())
            linked = true;
        if (linked && !self->held) {
            bool b = false;
            bool a = false;
            if (Free2(self) && NotBit(self->flags, 4))
                a = true;
            if (a && NotBit(self->flags, 5))
                b = true;
            if (b) {
                void* root = self->root;
                V q;
                V pos;
                V tmp;
                cQuaternion_opAssign(&q, cQuatVec_Rotation(cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(root)));
                cVector_opAssign(&pos, cQuatVec_Translation(cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(root)));
                if (Z(self->plane.x) && Z(self->plane.y) && Z(self->plane.z) && Z(self->plane.w))
                    return;
                {
                    float h = GroundZ(self->plane, pos.x, pos.y);
                    if (pos.z < h - D_0049CFF8) {
                        V m; Horiz(&m, self->plane);
                        const V* pm = &m; const float* pz = &pm->z; float s = 1.0f - Abs(*pz); float k = Clamp(s, 0.0f, 1.0f);
                        { float off = D_0049D000 + k * D_0049D008; pos.z = (h - D_0049CFF8) - off; }
                        if (!self->Probe(&tmp)) {
                            NpcAi_GroundActor(self, 1, 0, pos.z);
                            if (self->body)
                                SetN(self->body, AsDir(self->plane));
                        }
                    }
                }
            }
        }
    }
}
static inline void merge_flush_func_0019E330(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0019E330 */

/* merge_units: begin func_0019E660 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"
#pragma cplusplus on

extern "C" V* cVector_SetW(V* v, float w) {
    v->w = w;
    return v;
}
static inline void merge_flush_func_0019E660(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0019E660 */

/* merge_units: begin func_0019E670 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma opt_rotateloops off
#pragma opt_strength_reduction off
#pragma opt_common_subs on
#pragma opt_propagation off

typedef struct { char c[0x30]; } __attribute__((aligned(16))) Name_L;
typedef struct Pair_L { int id; void* a; } Pair_L;
typedef struct X_L { unsigned char kind; char pad[3]; Pair_L pairs[7]; char tail[0x10]; } X_L;
typedef struct Rate_L { float x, y, z, w; } Rate_L;
typedef struct Sys_L { void* lib; char pad4[0x30]; } Sys_L;
typedef struct Y_L { int a, b; } Y_L;
typedef struct Ev_L { char pad[0x40]; } Ev_L;
typedef struct Anm_L { char pad[0x18]; } Anm_L;
typedef struct Phys_L { char pad[0xDC]; unsigned char bDC; } Phys_L;

struct Ctl_L {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual int IsA(); virtual int IsB();
    char pad4[0x110];
    int f114;
};
typedef struct Act_L {
    char pad0[0x58];
    Ctl_L* ctl; char pad5C[0x2EC0 - 0x5C];
    Sys_L sys; char pad2EF4_[0x320C - 0x2EC0 - sizeof(Sys_L)];
    char prio[4]; int f3210; char pad3214[0x3310 - 0x3214];
    Phys_L* s3310;
} Act_L;

extern "C" {
Anm_L* cSkaAnimationSet_GetNode_cString16NR(void* lib, Name_L* n);
void cArray_FixedSize_cSkaAnimEvent_7_ctor_void(void* p);
void cArray_cTimedEvent_ctor_void(void* p);
void cSkaAnimEndedMessage_ctor_void(Ev_L* e);
void cSkaRequestStream_AddRequest(void* ctl, void* id, signed char mode, void* range, void* pair, void* m1, void* m2, void* x, float f0, float f1);
void cSkaAnimEndedMessage_dtor(void* p, int f);
void* std_vector_deleter_cTimedEvent_dtor(void* p, short f);
void __destroy_array(void* p, void* dtor, int size, int n);
void* cSkaAnimEvent_dtor(void* p, short f);
void* cSkaSystem_GetRequestStream(Sys_L* s);
void nSka_GetPlaybackGroupId(Y_L* y, Anm_L* m);
unsigned char AnimPriority_Helper3(void* bits, int index);
void AnimPriority_Helper2(void* p, int index, int v);
void AnimPriority_Helper1(void* p);
void AnimPriority_Helper0(void* p, int index, unsigned char on);
#if 0 /* merge_units */
void cHuman_HandleBodyImpactWithGroundAndReturnAnimationToPlayAndTransitionDuration(Act_L* a, Name_L* n, float* t, int x, int y);
#endif /* merge_units */
struct Actor_0019E9A0; /* merge_units */
struct Name48; /* merge_units */
void cHuman_HandleBodyImpactWithGroundAndReturnAnimationToPlayAndTransitionDuration(Actor_0019E9A0* self, Name48* out, float* blend, int air, int alt); /* merge_units */
#define cHuman_HandleBodyImpactWithGroundAndReturnAnimationToPlayAndTransitionDuration(a0, a1, a2, a3, a4) (cHuman_HandleBodyImpactWithGroundAndReturnAnimationToPlayAndTransitionDuration((Actor_0019E9A0 *)(a0), (Name48 *)(a1), (a2), (a3), (a4))) /* merge_units */

}

static inline void QZero_L(void* dd) { int n = 3; void* d = dd;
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
static const float kZero_L = 0.0f;
static const float kZero2_L = 0.0f;
static inline float Zf() { return 0.0f; }
static inline float Recip_L(float v) { float r; if (v != kZero_L) r = 1.0f / v; else { r = 3.4028235e38f; asm { .set reorder } } return r; }
static inline float RecipB_L(float v) { float r; float z; __asm__ volatile("mtc1 $0, %0" : "=f"(z)); if (z != v) r = 1.0f / v; else { r = 3.4028235e38f; asm { .set reorder } } return r; }
static inline X_L* XInit_L(X_L* x) { X_L* px = x; px->kind = 0; cArray_FixedSize_cSkaAnimEvent_7_ctor_void(px->pairs); cArray_cTimedEvent_ctor_void(px->tail); return px; }
static inline X_L* XSetR2_L(X_L* x, int i, int id, void* a, unsigned char k) { Pair_L* p = &x->pairs[i]; p->id = id; p->a = a; x->kind = k; return x; }
static inline X_L* XSetR_L(X_L* x, int i, int id, void* a, unsigned char k) { Pair_L* p = &x->pairs[i]; p->id = id; p->a = a; x->kind = k; return x; }
static inline void XDtor_L(X_L* x) { std_vector_deleter_cTimedEvent_dtor(x->tail, 0); __destroy_array(x->pairs, (void*)cSkaAnimEvent_dtor, 8, 7); }
static inline void Prio_L(char* p, signed char k, int v)
{
    char* q = p;
    unsigned char on;
    on = AnimPriority_Helper3(q + 0xC, k);
    AnimPriority_Helper2(q + 4, k, v);
    AnimPriority_Helper1(q);
    AnimPriority_Helper0(q, k, on);
}
static inline bool FTest_L(int w, int n) { return ((w >> n) & 1) != 0; }
static inline bool Landed_L(Act_L* a) { bool r = 0; if (a->s3310 && a->s3310->bDC) r = 1; return r; }
static inline bool CtlA_L(Act_L* a) { bool r = 0; if (a->ctl && a->ctl->IsA()) r = 1; return r; }
static inline bool CtlB_L(Act_L* a) { bool r = 0; if (a->ctl && a->ctl->IsB()) r = 1; return r; }

static inline void Mot_L(Sys_L* sys, Anm_L* m, int mode, Rate_L* r, X_L* px)
{
    Ev_L e1;
    Ev_L e2;
    Y_L y;
    void* ctl;
    cSkaAnimEndedMessage_ctor_void(&e1);
    cSkaAnimEndedMessage_ctor_void(&e2);
    ctl = cSkaSystem_GetRequestStream(sys);
    nSka_GetPlaybackGroupId(&y, m);
    cSkaRequestStream_AddRequest(ctl, m, mode, r, &y, &e1, &e2, px, -1.0f, 0.0f);
    cSkaAnimEndedMessage_dtor(&e2, -1);
    cSkaAnimEndedMessage_dtor(&e1, -1);
}
static inline void Mot2_L(Sys_L* sys, Anm_L* m, int mode, Rate_L* r, X_L* px) { if (m) Mot_L(sys, m, mode, r, px); }
static inline void RateSet_L(Rate_L* r, float d) { r->x = d; r->y = d; r->z = Recip_L(d); r->w = RecipB_L(d); }
extern "C" void Actor_LandDead(Act_L* a, int force)
{
    if (Landed_L(a) && !force)
        return;
    if (FTest_L(a->f3210, 29) || FTest_L(a->f3210, 30)) {
        Name_L n;
        float t;
        Rate_L r;
        X_L x;
        X_L* px;
        Sys_L* sys;
        Anm_L* m;
        Prio_L(a->prio, 0x1D, 0);
        Prio_L(a->prio, 0x1E, 0);
        QZero_L(&n);
        cHuman_HandleBodyImpactWithGroundAndReturnAnimationToPlayAndTransitionDuration(a, &n, &t, 0, 0);
        XInit_L(&x);
        px = XSetR_L(XSetR_L(XSetR_L(&x, 4, 0x92, a, 1), 5, 0x92, a, 1), 6, 0x92, a, 1);
        RateSet_L(&r, t);
        sys = &a->sys;
        m = cSkaAnimationSet_GetNode_cString16NR(sys->lib, &n);
        if (m) Mot_L(sys, m, 1, &r, px);
        XDtor_L(&x);
        if (CtlA_L(a) || CtlB_L(a))
            a->ctl->f114 = 0;
    }
}
#undef cHuman_HandleBodyImpactWithGroundAndReturnAnimationToPlayAndTransitionDuration /* merge_units */
static inline void merge_flush_func_0019E670(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0019E670 */

/* merge_units: begin func_0019E9A0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma exceptions off
#pragma opt_common_subs on
#pragma opt_propagation off
#pragma opt_strength_reduction off
#pragma opt_rotateloops off
#pragma inline_depth(8)
typedef int Q128 __attribute__((mode(TI)));
static inline void QCopy(void* d, const void* s) { void* dd; Q128 q; const void* ss = s; dd = d; __asm__ volatile("lq %0, 0x0(%2)\n sq %0, 0x0(%1)" : "=&r"(q) : "r"(dd), "r"(ss) : "memory"); }

struct V4 {
    float x, y, z, w;
    V4& operator=(const V4& o) { QCopy(this, &o); return *this; }
} __attribute__((aligned(16)));
struct V4Z : V4 { V4Z(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; } };
extern "C" signed char D_004E1D88;
extern "C" V4 D_004E1D90;
struct Mtx {
    V4 r[4];
    V4* Pos() { return &r[3]; }
} __attribute__((aligned(16)));

static inline V4 operator+(const V4& a, const V4& b)
{
    V4 r; const V4* p0; const V4* p1 = &b; p0 = &a; V4* q = &r;
    asm {
        lqc2 vf1, 0x0(p0)
        lqc2 vf2, 0x0(p1)
        vadd.xyzw vf1, vf1, vf2
        sqc2 vf1, 0x0(q)
    }
    return r;
}
static inline V4 operator-(const V4& a)
{
    V4 r; V4* q = &r; const V4* p0 = &a;
    __asm__ volatile("lqc2 vf1, 0x0(%1); vmulax.xyzw ACC, vf0, vf0x; vmsubw.xyzw vf1, vf1, vf0w; sqc2 vf1, 0x0(%0)" : : "r"(q), "r"(p0) : "memory");
    return r;
}
static inline float Dot3(const V4* a, const V4* b)
{
    const V4* pb = b; const V4* pa = a; int t; float r = 0.0f;
    asm {
        lqc2 vf1, 0(pa)
        lqc2 vf2, 0(pb)
        vmul.xyzw vf3, vf1, vf2
        mtsah zero, 6
        vmulax.w ACC, vf0, vf3x
        vmadday.w ACC, vf0, vf3y
        vmaddz.w vf4, vf0, vf3z
        qmfc2.ni t, vf4
        qfsrv t, t, t
        mtc1 t, r
    }
    return r;
}
static inline Mtx* QuatToMtx(Mtx* a, const V4* b)
{
    asm {
        lqc2 vf1, 0x0(b)
        vadd.xyzw vf2, vf1, vf1
        vaddw.xyz vf3, vf0, vf0w
        vmulx.w vf8, vf0, vf0x
        vmulx.w vf9, vf0, vf0x
        vmuly.xyzw vf5, vf1, vf2y
        vmulz.xyzw vf6, vf1, vf2z
        vmulx.xyzw vf4, vf1, vf2x
        vmulx.w vf10, vf0, vf0x
        vsubay.x ACC, vf3, vf5y
        vmsubz.x vf8, vf3, vf6z
        vsubw.x vf9, vf5, vf6w
        vaddw.x vf10, vf6, vf5w
        vaddw.y vf8, vf4, vf6w
        vsubax.y ACC, vf3, vf4x
        vmsubz.y vf9, vf3, vf6z
        vsubw.y vf10, vf6, vf4w
        vsubw.z vf8, vf4, vf5w
        vaddw.z vf9, vf5, vf4w
        vsubax.z ACC, vf3, vf4x
        vmsuby.z vf10, vf3, vf5y
        sqc2 vf0, 0x30(a)
        sqc2 vf8, 0x0(a)
        sqc2 vf9, 0x10(a)
        sqc2 vf10, 0x20(a)
    }
    return a;
}
static inline void QLoop3(void* d0, const void* s0) { int n = 3; void* d = d0; const void* s = s0;
    asm {
        .set noreorder
    lp:
        lq $v1, 0(s)
        addiu d, d, 0x10
        addi n, n, -1
        addiu s, s, 0x10
        bgtz n, lp
        sq $v1, -0x10(d)
        .set reorder
    }
}
static inline float Clamp01S(float v, float k) { float r = 0.0f; float x = v * k; float lo = 0.0f; float hi = 1.0f; asm { max.s r, x, lo } asm { min.s r, r, hi } return r; }
static inline float AddF(float x, float y) { return x + y; }
static inline float AddR(float x, float y) { float r = x + y; return r; }
static inline float Clamp01P(float v, float k) { float r = 0.0f; float x = (v + 3.1415927f) * k; float lo = 0.0f; float hi = 1.0f; asm { max.s r, x, lo } asm { min.s r, r, hi } return r; }
static inline float Clamp01Q(float v, float k) { float r = 0.0f; float p = 3.1415927f; float x = (v + p) * k; float lo = 0.0f; float hi = 1.0f; asm { max.s r, x, lo } asm { min.s r, r, hi } return r; }
static inline float Clamp01T(float v, float k) { float r = 0.0f; v += 3.1415927f; float x = v * k; float lo = 0.0f; float hi = 1.0f; asm { max.s r, x, lo } asm { min.s r, r, hi } return r; }
static inline float Wrap(float v) { return v + 3.1415927f; }

static inline float Clamp01(float v) { float r = 0.0f; float lo = 0.0f; float hi = 1.0f; asm { max.s r, v, lo } asm { min.s r, r, hi } return r; }
static inline float Clamp2(float v, float lo, float hi) { float r = 0.0f; r = v; asm { max.s r, r, lo } asm { min.s r, r, hi } return r; }
struct Raw48 { char s[0x30]; } __attribute__((aligned(16)));
struct Name48 {
    Raw48 r;
    Name48(const char* src) { bool done = false; int i = 0; char c; const char* sp_ = src; for (; i < 0x2F; i++) { if (!sp_[i]) done = true; if (done) c = 0; else c = sp_[i]; r.s[i] = c; } r.s[i] = 0; }
    Name48& operator=(const Name48& o)
    {
        if (r.s[0] || o.r.s[0]) QLoop3(this, &o);
        return *this;
    }
};

extern "C" {
char* cArray_cBone_opIndex_int(PtrVec* v, int i);
void* cBone_Xform(void* n);
void* cXform_GetMatrix(void* t);
void cMatrix_GetTransformed(Mtx* out, void* in, void* m);
void cMatrix_ctor_cMatrixR(Mtx* out, void* m);
void* cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(void* root);
V4* cVector_InverseRotate_cMatrixR(V4* v, Mtx* m);
float Libc_Atan2f(float y, float x);
void cSkaParams_SetSliderValue_int_float(float v, void* ch, int i);
}

struct SoundRequest { char pad000[0x48]; char partA[0x9C]; char partB[0xAC]; };
struct SoundMsg { void* vtbl; char pad004[0x1C]; unsigned char flag; char pad021[0x57]; char partA[0x9C]; char partB[0xAC]; };
extern "C" {
void cSndFx_ctor_int_charP_cGOBJP_int(SoundRequest* req, int kind, const char* name, int a, int b);
void cPlaySoundMsg_ctor_cSndFxR_cGOBJP(SoundMsg* msg, SoundRequest* req, V4* pos);
void QueueMessage_cMessageR_cSystemP_int(SoundMsg* msg, void* target, int flags);
void* cFileMan_dtor(void* part, short flags);
void* cMessage_dtor(void* msg, short flags);
}
extern char gGameSystem[];
extern char D_004DAE30[];
extern char D_0049E090[];
extern char D_0049E0B0[];
extern char D_0049E0E0[];
extern char D_0049E100[];
extern char D_0049E128[];
extern char D_0049E138[];
extern float D_0049CF10;

#define MKNAME(n, src) { bool done = false; int i = 0; char c; char* sp_ = src; for (; i < 0x2F; i++) { if (!sp_[i]) done = true; if (done) c = 0; else c = sp_[i]; n.r.s[i] = c; } n.r.s[i] = 0; }
struct Skel {
    char p0[0x14];
    unsigned char b14; char p15[3];
    PtrVec nodes;
    char p24[4];
    void* root;
};
struct Chan { char p0[0x10]; char ch[0x10]; };
struct Phys { char p0[0x310]; V4 vel; };
struct Actor_0019E9A0;
struct ActorVt {
    char p0[0xF4];
    void (*GetMtx)(Mtx* out, Actor_0019E9A0* a);
};
struct Actor_0019E9A0 {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4(); virtual void vf5(); virtual void vf6(); virtual void vf7(); virtual void vf8(); virtual void vf9(); virtual void vf10(); virtual void vf11(); virtual void vf12(); virtual void vf13(); virtual void vf14(); virtual void vf15(); virtual void vf16(); virtual void vf17(); virtual void vf18(); virtual void vf19(); virtual void vf20(); virtual void vf21(); virtual void vf22(); virtual void vf23(); virtual void vf24(); virtual void vf25(); virtual void vf26(); virtual void vf27(); virtual void vf28(); virtual void vf29(); virtual void vf30(); virtual void vf31(); virtual void vf32(); virtual void vf33(); virtual void vf34(); virtual void vf35(); virtual void vf36(); virtual void vf37(); virtual void vf38(); virtual void vf39(); virtual void vf40(); virtual void vf41(); virtual void vf42(); virtual void vf43(); virtual void vf44(); virtual void vf45(); virtual void vf46(); virtual void vf47(); virtual void vf48(); virtual void vf49(); virtual void vf50(); virtual void vf51(); virtual void vf52(); virtual void vf53(); virtual void vf54(); virtual void vf55(); virtual void vf56(); virtual void vf57(); virtual void vf58();
    virtual Mtx GetMtx();
    char p4[0x2E50 - 4];
    Skel skel;
    char p2E7C[0x2EC0 - 0x2E7C];
    Chan anim;
    Chan* Anim() { return &anim; }
    char p2EE0[0x30A8 - 0x2EE0];
    float f30A8;
    char p30AC[0x3290 - 0x30AC];
    void* root;
    char p3294[0x3310 - 0x3294];
    Phys* phys;
    void NodeWorld(Mtx* out, int i)
    {
        Skel* s = &skel;
        if (skel.b14) cMatrix_GetTransformed(out, cXform_GetMatrix(cBone_Xform(cArray_cBone_opIndex_int(&s->nodes, i))), cXform_GetMatrix(s->root));
        else cMatrix_ctor_cMatrixR(out, cXform_GetMatrix(s->root));
    }
    const V4& Vel()
    {
        if (phys) return phys->vel;
        if (!D_004E1D88) {
            D_004E1D90.x = 0.0f; D_004E1D90.y = 0.0f; D_004E1D90.z = 0.0f; D_004E1D90.w = 0.0f;
            D_004E1D88 = 1;
        }
        return D_004E1D90;
    }
};

typedef V4 (*VRetFn)(const V4*);
static inline V4* Addr(const V4& v) { return (V4*)&v; }
namespace P { extern "C" V4* cVector_ctor_cVectorR(V4* d, const V4* s); }
namespace HumanXformReturn { extern "C" V4 cVector_ctor_cVectorR(const V4* s); }
static inline V4 Xform(const V4& v, Mtx* m) { V4 t; return HumanXformReturn::cVector_ctor_cVectorR(cVector_InverseRotate_cMatrixR(P::cVector_ctor_cVectorR(&t, &v), m)); }
static inline float Yaw(const V4& l) { return Libc_Atan2f(-l.x, l.y); }
static inline V4 XformW(const V4& v, Mtx* m) { return Xform(v, m); }
extern "C" void cHuman_HandleFootstepEvent(Actor_0019E9A0* a, int b, int c);

extern "C" void cHuman_HandleBodyImpactWithGroundAndReturnAnimationToPlayAndTransitionDuration(Actor_0019E9A0* self, Name48* out, float* blend, int air, int alt)
{
    Mtx m0;
    Mtx m2;
    V4 pos;
    self->NodeWorld(&m0, 0);
    self->NodeWorld(&m2, 2);
    bool down;
    { const V4& u = m0.r[2]; down = u.z < 0.0f; }
    const V4& up = m0.r[2];
    const V4& fwd = m0.r[1];
    bool side = Abs(up.z) > 0.7071f;
    if (down || !side) {
        pos = m2.r[1];
    } else {
        Mtx m1;
        Mtx m3;
        self->NodeWorld(&m1, 1);
        self->NodeWorld(&m3, 3);
        pos = m1.r[1] + m3.r[1];
    }
    Mtx rot;
    V4 dir;
    QuatToMtx(&rot, reinterpret_cast<V4*>(cQuatVec_Rotation(cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(self->root))));
    if (Dot3(&pos, &rot.r[2]) <= 0.0f && !air) {
        if (!alt) *out = Name48(D_0049E090);
        else *out = Name48(D_0049E0B0);
        if (side) dir = fwd;
        else dir = up;
    } else {
        if (!alt) *out = Name48(D_0049E0E0);
        else *out = Name48(D_0049E100);
        if (side) dir = -fwd;
        else dir = up;
    }
    {
        float a = Yaw(XformW(dir, &rot));
        float c = Clamp01T(a, 0.15915494f); cSkaParams_SetSliderValue_int_float(c, self->Anim()->ch, 0x16);
    }
    {
        float g = -16.0f;
        float k = 0.2f / g;
        float hi, lo; hi = 0.25f; lo = 0.125f;
        const V4& v = self->Vel();
        float b = 1.2f - k * v.z;
        b = b * hi;
        *blend = Clamp2(b, lo, hi);
    }
    SoundRequest req;
    {
    bool soft = self->f30A8 <= D_0049CF10;
    cSndFx_ctor_int_charP_cGOBJP_int(&req, 1, soft ? D_0049E128 : D_0049E138, 0, 0);
    }
    {
        SoundMsg msg;
        cPlaySoundMsg_ctor_cSndFxR_cGOBJP(&msg, &req, self->GetMtx().Pos());
        msg.flag = 1;
        QueueMessage_cMessageR_cSystemP_int(&msg, gGameSystem, 0);
        msg.vtbl = D_004DAE30;
        cFileMan_dtor(msg.partB, -1);
        cFileMan_dtor(msg.partA, -1);
        cMessage_dtor(&msg, 0);
    }
    cFileMan_dtor(req.partB, -1);
    cFileMan_dtor(req.partA, -1);
    cHuman_HandleFootstepEvent(self, 0, 1);
}
static inline void merge_flush_func_0019E9A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0019E9A0 */
