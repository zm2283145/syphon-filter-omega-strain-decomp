/*
 * SFOGame/Source/humanCollision: 35 files, 001E5070-001E5CF0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_001E5070 */
#pragma push /* merge_units */
#include "types.h"
typedef struct S1E5070 { char pad[0x10]; Q a; Q b; Q c; } S1E5070;
#pragma peephole off
#pragma opt_propagation off
void cPointMass_ClearVelocity(S1E5070* s)
{
    __int128* zp;
    s->b = s->a;
    zp = (__int128*)&s->c;
    *zp = 0;
}
#pragma opt_propagation reset
#pragma peephole reset
static inline void merge_flush_func_001E5070(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E5070 */

/* merge_units: begin func_001E5090 */
#pragma push /* merge_units */
typedef struct Q5090 { char pad[0x40]; __int128 q; } Q5090;
#pragma peephole off
#pragma opt_propagation off
void cPointMass_ClearAcceleration(Q5090* s) {
    __int128* zp = &s->q;
    *zp = 0;
}
#pragma opt_propagation reset
#pragma peephole reset
static inline void merge_flush_func_001E5090(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E5090 */

/* merge_units: begin func_001E50A0 */
#pragma push /* merge_units */
typedef struct Q50A0 { char pad[0x50]; __int128 q; } Q50A0;
#pragma peephole off
#pragma opt_propagation off
void cPointMass_ClearForce(Q50A0* s) {
    __int128* zp = &s->q;
    *zp = 0;
}
#pragma opt_propagation reset
#pragma peephole reset
static inline void merge_flush_func_001E50A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E50A0 */

/* merge_units: begin func_001E50B0 */
#pragma push /* merge_units */
typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4;
#pragma push
#pragma opt_common_subs off
V4 cQuaternion_opSub(V4* b) {
    V4 l0;
    V4* q1 = &l0;
    asm {
        lqc2 vf1, 0x0(b)
        vmulax.xyzw ACC, vf0, vf0x
        vmsubw.xyzw vf1, vf1, vf0w
        sqc2 vf1, 0x0(q1)
    }
    return l0;
}
#pragma pop
static inline void merge_flush_func_001E50B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E50B0 */

/* merge_units: begin cVector_DotXYZW */
#pragma push /* merge_units */
float cVector_DotXYZW(V4* a, V4* b) {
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
static inline void merge_flush_cVector_DotXYZW(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cVector_DotXYZW */

/* merge_units: begin func_001E5120 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma bool off
/* Physical_SetChildOffsets: apply an orientation to every child root and mark it dirty */
typedef struct It_1E5120 { char** p; } It_1E5120;
typedef struct O_1E5120 { char pad[0xB4]; int vec; int count; } O_1E5120;
extern "C" {
#if 0 /* merge_units */
char** std_vector_imp_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_1_begin(int* v);
#endif /* merge_units */
int* std_vector_imp_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_1_begin(PtrVec* v); /* merge_units */
#define std_vector_imp_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_1_begin(a0) ((char * *)std_vector_imp_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_1_begin((PtrVec *)(a0))) /* merge_units */


#if 0 /* merge_units */
char** std_vector_imp_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_1_end(int* v);
#endif /* merge_units */
int* std_vector_imp_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_1_end(PtrVec* v); /* merge_units */
#define std_vector_imp_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_1_end(a0) ((char * *)std_vector_imp_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_1_end((PtrVec *)(a0))) /* merge_units */


#if 0 /* merge_units */
void std_vector_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_pointer2iterator(It_1E5120* out, int* v, char*** p);
#endif /* merge_units */
void std_vector_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_pointer2iterator(Iter* out, void* self, Iter* src); /* merge_units */
#define std_vector_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_pointer2iterator(a0, a1, a2) (std_vector_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_pointer2iterator((Iter *)(a0), (void *)(a1), (Iter *)(a2))) /* merge_units */


char* cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void_2(char* r);
void cQuatVec_opAssign(char* t, void* q);
void cSkaAnimAnchor_TreeNode_TellChildrenNeedToUpdate(char* r);
void Physical_SetChildOffsets(O_1E5120* self, void* q);
}
static inline int Eq_1E5120(char** a, char** b) { return a == b; }
static inline int EqI_1E5120(int a, int b) { return a == b; }
static inline void SetDirty_1E5120(char* c, unsigned char f) { cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void_2(c)[0xA0] = f; }
void Physical_SetChildOffsets(O_1E5120* self, void* q)
{
    It_1E5120 b;
    It_1E5120 e;
    char** t0;
    char** t1;
    char** it;
    char** end;
    if (EqI_1E5120(self->count, 0) ^ 1) {
        int* v = &self->vec;
        t0 = std_vector_imp_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_1_begin(v);
        std_vector_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_pointer2iterator(&b, &self->vec, &t0);
        it = b.p;
        t1 = std_vector_imp_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_1_end(v);
        std_vector_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_pointer2iterator(&e, v, &t1);
        end = e.p;
        /* volatile read: retail reloads e.p for the loop guard separately from end */
        if (Eq_1E5120(it, *(char** volatile*)&e.p) ^ 1) {
            do {
                char* c = *it;
                cQuatVec_opAssign(cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void_2(c) + 0x50, q);
                SetDirty_1E5120(c, 1);
                cSkaAnimAnchor_TreeNode_TellChildrenNeedToUpdate(c);
                it++;
            } while (Eq_1E5120(it, end) ^ 1);
        }
    }
}
#undef std_vector_imp_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_1_begin /* merge_units */
#undef std_vector_imp_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_1_end /* merge_units */
#undef std_vector_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_pointer2iterator /* merge_units */
static inline void merge_flush_func_001E5120(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E5120 */

/* merge_units: begin func_001E5220 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose00_types.h"

int* std_vector_imp_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_1_end(PtrVec* v) {
    return v->data + v->count;
}

void std_vector_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_pointer2iterator(Iter* out, void* self, Iter* src) {
    out->p = src->p;
}

int* std_vector_imp_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_1_begin(PtrVec* v) {
    return v->data;
}

float func_001E5260(AnimScalar* self) {
    return self->unk0C;
}

/* Reset the timer from the definition's duration (+0x10). */
void AnimScalar_RestartTimer(AnimScalar* self) {
    self->timer = self->def->duration;
}
static inline void merge_flush_func_001E5220(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E5220 */

/* merge_units: begin func_001E5280 */
#pragma push /* merge_units */
typedef struct AnimScalar_1E5280 {
    int f0;
    float slopeA;
    int f8;
    float slopeB;
    float scale;
    float invScale;
} AnimScalar_1E5280;
void AnimScalar_RescaleSlopes(AnimScalar_1E5280* p, float s) {
    float r = s * p->invScale;
    float inv;
    p->slopeA *= r;
    p->slopeB *= r;
    p->scale = s;
    inv = (s != 0.0f) ? 1.0f / s : 0.0f;
    p->invScale = inv;
}
static inline void merge_flush_func_001E5280(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E5280 */

/* merge_units: begin func_001E52E0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(8)
/* the vadd sits two inline levels below operator+= so its pointer gets the register retail uses */
static inline void Add52_(void* d, const void* o) { __asm__ volatile("lqc2 vf1, 0x0(%1); lqc2 vf2, 0x0(%0); vadd.xyz vf1, vf1, vf2; sqc2 vf1, 0x0(%1)" : : "r"(o), "r"(d) : "memory"); }
static inline void Add52(void* d, const void* o) { Add52_(d, o); }
struct V {
    float x, y, z, w;
    V() {}
    V(const V& o) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(this), "r"(&o) : "memory"); }
    V operator-() const { V t; __asm__ volatile("lqc2 vf1, 0x0(%1); vmulax.xyzw ACC, vf0, vf0x; vmsubw.xyzw vf1, vf1, vf0w; sqc2 vf1, 0x0(%0)" : : "r"(&t), "r"(this) : "memory"); return t; }
    V& operator+=(V o) { Add52(this, &o); return *this; }
    V& Rotate(const V& q) { __asm__ volatile("lqc2 vf1, 0x0(%0); vmove.w vf6, vf1; vmr32.w vf1, vf0; lqc2 vf2, 0x0(%1); vmove.w vf3, vf2; vsub.xyz vf3, vf0, vf2; vmul.xyzw vf4, vf2, vf1; vopmula.xyz ACC, vf2, vf1; vmaddaw.xyz ACC, vf1, vf2w; vopmsub.xyz vf5, vf1, vf2; vsubaz.w ACC, vf4, vf4z; vmsubay.w ACC, vf0, vf4y; vmsubx.w vf5, vf0, vf4x; vopmula.xyz ACC, vf5, vf3; vmaddaw.xyz ACC, vf5, vf3w; vmaddaw.xyz ACC, vf3, vf5w; vopmsub.xyz vf6, vf3, vf5; sqc2 vf6, 0x0(%0)" : : "r"(this), "r"(&q) : "memory"); return *this; }
} __attribute__((aligned(16)));
extern "C" V cQuaternion_GetConjugate(const V& q);
extern "C" V* Quat_InverseTransformPoint(V* p, const V* q, const V* t)
{
    *p += -*t;
    V* r = p;
    V c = cQuaternion_GetConjugate(*q);
    { void* xx = &c; }
    r->Rotate(c);
    return r;
}
static inline void merge_flush_func_001E52E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E52E0 */

/* merge_units: begin func_001E53A0 */
#pragma push /* merge_units */
float Plane_HeightAt(V4* a, V4* b) {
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
static inline void merge_flush_func_001E53A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E53A0 */

/* merge_units: begin func_001E53E0 */
#pragma push /* merge_units */
float cPlane_C(char* self) {
    return *(float*)(self + 8);
}
static inline void merge_flush_func_001E53E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E53E0 */

/* merge_units: begin func_001E53F0 */
#pragma push /* merge_units */
#include "vc_copy.h"
typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4_;
#pragma push
#pragma opt_common_subs off
#pragma opt_propagation off
V4_ func_001E53F0(const V4_* v, float z) {
    V4_ t;
    V4_* d = &t;
    VCopyF(d, v);
    {
        V4_* e = &t;
        e->z = z;
        return *e;
    }
}
#pragma pop
static inline void merge_flush_func_001E53F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E53F0 */

/* merge_units: begin func_001E5420 */
#pragma push /* merge_units */
Vec4* cPlane_opAssign(Vec4* d, Vec4* s) {
    *d = *s;
    return d;
}
static inline void merge_flush_func_001E5420(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E5420 */

/* merge_units: begin func_001E5430 */
#pragma push /* merge_units */
#include "vu0_ops.h"

static inline void Set4_(V4* r, float x, float y, float z, float w) { r->x = x; r->y = y; r->z = z; r->w = w; }
V4* cPlane_ctor_cVectorR_cVectorR(V4* r, V4* p, V4* n) {
    float d = VU0_Dot3(n, p);
    { float w = -d; float z = n->z; float y = n->y; float x = n->x; r->x = x; r->y = y; r->z = z; r->w = w; }
    return r;
}
static inline void merge_flush_func_001E5430(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E5430 */

/* merge_units: begin func_001E5480 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "trivial_dtor.h"

/* Deleting destructor with nothing to destroy. */
DEFINE_TRIVIAL_DTOR(cCollisionProbe_Ray_dtor)
static inline void merge_flush_func_001E5480(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E5480 */

/* merge_units: begin func_001E54D0 */
#pragma push /* merge_units */
/* RayProbe implicit operator=: V members via asm lq/sq op=, the POD 16-aligned pair at 0x30 copied by the compiler (lq/sq). */
#pragma cplusplus on
struct V_001E54D0 {
    float x, y, z, w;
    V_001E54D0() {}
    V_001E54D0& operator=(const V_001E54D0& o) { V_001E54D0* pd = this; const V_001E54D0* ps = &o; __int128 q; asm volatile { lq q, 0(ps); sq q, 0(pd) } return *this; }
} __attribute__((aligned(16)));
struct P { float a, b; } __attribute__((aligned(16)));
struct S {
    signed char a;
    V_001E54D0 v10;
    V_001E54D0 v20;
    P v30;
    V_001E54D0 v40;
    V_001E54D0 v50;
    unsigned char c60;
    unsigned char c61;
    unsigned char c62;
    int i64;
};
extern "C" S* cCollisionProbe_Ray_opAssign(S* d, const S* s)
{
    *d = *s; return d;
}
static inline void merge_flush_func_001E54D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E54D0 */

/* merge_units: begin func_001E5550 */
#pragma push /* merge_units */
/* RayProbe ctor: function-local static zero V (guard D_004E1D88) written out by hand with externs. */
#pragma cplusplus on
struct V_001E5550 {
    float x, y, z, w;
    V_001E5550() {}
    V_001E5550(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    V_001E5550(const V_001E5550& o) { V_001E5550* pd = this; const V_001E5550* ps = &o; __int128 q; asm volatile { lq q, 0(ps); sq q, 0(pd) } }
    V_001E5550& operator=(const V_001E5550& o) { V_001E5550* pd = this; const V_001E5550* ps = &o; __int128 q; asm volatile { lq q, 0(ps); sq q, 0(pd) } return *this; }
} __attribute__((aligned(16)));
struct P_001E5550 { int a, b; } __attribute__((aligned(16)));
struct S_001E5550 {
    signed char a;
    V_001E5550 v10;
    V_001E5550 v20;
    P_001E5550 v30;
    V_001E5550 v40;
    V_001E5550 v50;
    unsigned char c60;
    unsigned char c61;
    unsigned char c62;
    int i64;
};
extern signed char D_004E1D88; extern V_001E5550 D_004E1D90;
static inline const V_001E5550& Zero() { if (!D_004E1D88) { D_004E1D90.x = 0.0f; D_004E1D90.y = 0.0f; D_004E1D90.z = 0.0f; D_004E1D90.w = 0.0f; D_004E1D88 = 1; } return D_004E1D90; }
static inline V_001E5550 Unit() { V_001E5550 l0; V_001E5550* q1 = &l0; asm { sqc2 vf0, 0x0(q1) } return l0; }
extern "C" S_001E5550* cCollisionProbe_Ray_ctor(S_001E5550* p, const V_001E5550& e, const V_001E5550& s)
{
    p->a = 0;
    p->v10 = Zero();
    p->v20 = Unit();
    p->v30.a = 0;
    p->v30.b = 0;
    p->v40 = s;
    p->v50 = e;
    p->c60 = 0;
    p->c61 = 0;
    p->c62 = 0;
    p->i64 = 0;
    return p;
}
static inline void merge_flush_func_001E5550(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E5550 */

/* merge_units: begin func_001E5610 */
#pragma push /* merge_units */
V4* cVector_opAddAssign(V4* a, V4* b) {
    asm {
        lqc2 vf1, 0x0(a)
        lqc2 vf2, 0x0(b)
        vadd.xyzw vf1, vf1, vf2
        sqc2 vf1, 0x0(a)
    }
    return a;
}
static inline void merge_flush_func_001E5610(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E5610 */

/* merge_units: begin func_001E5630 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


/* Read a scalar (used for the physical mass at actor +0x2E0, research
 * ACTOR_RESPONSE_PROBES.md). */
float cPointMass_GetMass(float* value) {
    return value[0];
}
static inline void merge_flush_func_001E5630(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E5630 */

/* merge_units: begin func_001E5640 */
#pragma push /* merge_units */
extern int cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void(void* r);
extern void cSkaAnimAnchor_TreeNode_UpdateDeltaPos(void* r);
extern char* cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(void* r);
char* cSkaAnimAnchor_GetDeltaPos(void* r)
{
    if (cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void(r)) {
        cSkaAnimAnchor_TreeNode_UpdateDeltaPos(r);
        return cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(r) + 0x20;
    }
    return cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(r) + 0x70;
}
static inline void merge_flush_func_001E5640(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E5640 */

/* merge_units: begin func_001E56A0 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void* cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void(void* r);
#endif /* merge_units */
#define cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void(a0) ((void *)cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void((a0))) /* merge_units */



extern void* cSkaAnimAnchor_TreeNode_UpdateSkeletonTarget(void* r);
void* cSkaAnimAnchor_GetSkeletonTargetTransform(void* r) {
    if (cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void(r) != 0) {
        cSkaAnimAnchor_TreeNode_UpdateSkeletonTarget(r);
        return cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(r) + 0x30;
    }
    return cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(r) + 0x80;
}
#undef cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void /* merge_units */
static inline void merge_flush_func_001E56A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E56A0 */

/* merge_units: begin func_001E5700 */
#pragma push /* merge_units */
FloatPair* cVector_SetY(FloatPair* self, float value) {
    self->b = value;
    return self;
}
static inline void merge_flush_func_001E5700(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E5700 */

/* merge_units: begin func_001E5710 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)

/* Placement inverse: out = inverse(in). rot is a quaternion, pos a vector. */

struct V_001E5710 { float x, y, z, w; } __attribute__((aligned(16)));

/* 16-byte quad copy (lq/sq have no C equivalent). */
static inline void Q16(void* d, const void* s) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(d), "r"(s) : "memory"); }

struct Plc {
    V_001E5710 rot, pos;
    Plc() {}
    /* The unused xx keeps retail's dead address addiu between the two copies. */
    Plc(const Plc& o) { V_001E5710* d = &rot; Q16(d, &o.rot); void* xx = this; Q16(&pos, &o.pos); }
    Plc& operator=(const Plc& o) { Q16(&rot, &o.rot); Q16(&pos, &o.pos); return *this; }
};

static inline float Dot4(V_001E5710* a, V_001E5710* b) {
    int rv0;
    float ret = 0.0f;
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
static inline void Neg3(V_001E5710* v) { asm { lqc2 vf1, 0x0(v); vsub.xyz vf1, vf0, vf1; sqc2 vf1, 0x0(v) } }
/* GCC-style form: keeps retail's re-materialised &pos for the rotate below. */
static inline void NegG(V_001E5710* v) { __asm__ volatile("lqc2 vf1, 0x0(%0); vsub.xyz vf1, vf0, vf1; sqc2 vf1, 0x0(%0)" : : "r"(v) : "memory"); }
static inline void Scale(V_001E5710* v, float k) {
    int t;
    asm {
        .set noreorder
        lqc2 vf1, 0x0(v)
        mfc1 t, k
        qmtc2.ni t, vf2
        vmulx.xyzw vf1, vf1, vf2x
        sqc2 vf1, 0x0(v)
        .set reorder
    }
}
static inline void QRot(V_001E5710* v, V_001E5710* q) {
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

extern "C" void cQuatVec_Copy_Invert(Plc* o, Plc* in);
void cQuatVec_Copy_Invert(Plc* o, Plc* in)
{
    Plc t = *in;
    Plc* a = &t;
    float d = Dot4(&a->rot, &a->rot);
    if (d != 0.0f) {
        Neg3(&a->rot);
        __int128 tt = 0; /* dead paddub */
        Scale(&a->rot, 1.0f / d);
    }
    NegG(&a->pos);
    QRot(&a->pos, &a->rot);
    *o = *a;
}
static inline void merge_flush_func_001E5710(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E5710 */

/* merge_units: begin func_001E5830 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


Vec4* cVector_SetZ(Vec4* v, float z) {
    v->z = z;
    return v;
}
static inline void merge_flush_func_001E5830(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E5830 */

/* merge_units: begin func_001E5840 */
#pragma push /* merge_units */
typedef struct V_5840 { __int128 q; } V_5840;
typedef struct S_5840 { char pad[0x10]; V_5840 a; V_5840 b; } S_5840;
#pragma push
#pragma peephole off

#pragma opt_common_subs off
V_5840 cPointMass_GetDisplacement(S_5840* s)
{
    V_5840 r;
    V_5840* pr = &r;
V_5840* pa = &s->a;
V_5840* pb = &s->b;
    asm { lqc2 vf1, 0(pa); lqc2 vf2, 0(pb); vsub.xyzw vf1, vf1, vf2; sqc2 vf1, 0(pr) }
    return r;
}
#pragma pop
static inline void merge_flush_func_001E5840(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E5840 */

/* merge_units: begin func_001E5880 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vslot_pad.h"
#include "v4_asm_copy.h"
typedef struct V_5880 { __int128 q; } V_5880;
struct Mdl_5880 { VPAD16(a) VPAD4(b) virtual void Update(); int pad4[3]; V_5880 m[4]; unsigned char dirty; };
struct Ctx_5880 { char pad[0x28]; Mdl_5880* model; char pad2c[0x24]; V_5880 pos; };
/* anchor point: refresh the model if dirty, transform pos by its matrix (VU0) */
#pragma push
#pragma opt_propagation off
#pragma opt_common_subs off
extern "C" V_5880 cSkeleton_GetCenterOfMass(Ctx_5880* self)
{
    Mdl_5880* m = self->model;
    if (m->dirty) m->Update();
    V_5880 p;
    V_5880* mm;
    V_5880* pp;
    VCopyF(&p, &self->pos);
    mm = m->m;
    pp = &p;
    asm {
        lqc2 vf8, 0x0(pp)
        lqc2 vf4, 0x0(mm)
        lqc2 vf5, 0x10(mm)
        lqc2 vf6, 0x20(mm)
        lqc2 vf7, 0x30(mm)
        vmulax.xyzw ACC, vf4, vf8x
        vmadday.xyzw ACC, vf5, vf8y
        vmaddaz.xyzw ACC, vf6, vf8z
        vmaddw.xyzw vf12, vf7, vf8w
        sqc2 vf12, 0x0(pp)
    }
    return *pp;
}
#pragma pop
static inline void merge_flush_func_001E5880(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E5880 */

/* merge_units: begin func_001E5920 */
#pragma push /* merge_units */
void cVector_VU0Scale(V4* a, V4* b, float s) {
    int rv1;
    asm {
        .set noreorder
        lqc2 vf1, 0x0(b)
        mfc1 rv1, s
        qmtc2.ni rv1, vf2
        vmulx.xyzw vf1, vf1, vf2x
        sqc2 vf1, 0x0(a)
        .set reorder
    }
}
static inline void merge_flush_func_001E5920(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E5920 */

/* merge_units: begin func_001E5940 */
#pragma push /* merge_units */
/* clamp helper: s - 2*max(0.5*(s-b-k), c*d) - b, k picked by flag */
extern float D_004A0340;
extern float D_004A0338;
static inline float fmax_(float a, float b) { float r; asm { .set noreorder; max.s r, a, b; .set reorder } return r; }
#pragma push
#pragma opt_propagation off
float ActorPhys_ResponseHeightDelta(int flag, float a, float b, float c, float d)
{
    float s;
    float t;
    float k;
    float u;
    float h;
    s = a + c;
    t = s - b;
    if (flag) k = D_004A0340; else k = D_004A0338;
    h = fmax_(0.5f * (t - k), c * d);
    u = s - h;
    return u - h - b;
}
#pragma pop
static inline void merge_flush_func_001E5940(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E5940 */

/* merge_units: begin func_001E5990 */
#pragma push /* merge_units */
static inline float fmax__001E5990(float a, float b) { float r; asm { max.s r, a, b } return r; }
void ActorBody_CalcQueryHeight(float* outTop, float* outRatio, int flag, float base, float floor, float height, float scale)
{
    float top = base + height;
    float d = top - floor;
    float c;
    float m;
    float r;
    c = flag ? D_004A0340 : D_004A0338;
    m = fmax__001E5990(0.5f * (d - c), height * scale);
    *outTop = top - m;
    if (m != height) r = m / height; else r = 1.0f;
    *outRatio = r;
}
static inline void merge_flush_func_001E5990(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E5990 */

/* merge_units: begin func_001E5A10 */
#pragma push /* merge_units */
#pragma cplusplus on

/* gcc-style asm on purpose: retail keeps bool temporaries as move/daddiu pairs (docs/HANDOFF.md) */
static inline void Cp(void* d, const void* s) { __int128 t; __asm__ volatile("lq %0, 0(%1); sq %0, 0(%2)" : "=r"(t) : "r"(s), "r"(d) : "memory"); }

static inline void Cp2(void* d, const void* s) { const void* ss = s; void* dd = d; __int128 t; __asm__ volatile("lq %0, 0(%1); sq %0, 0(%2)" : "=r"(t) : "r"(ss), "r"(dd) : "memory"); }struct V4_001E5A10 {
    float x, y, z, w;
    V4_001E5A10& operator=(const V4_001E5A10& o) { V4Copy(this, &o); return *this; }
} __attribute__((aligned(16)));

static inline void Cp3(void* d, const void* s) { void* dd = d; const void* ss = s; __int128 t; __asm__ volatile("lq %0, 0(%1); sq %0, 0(%2)" : "=r"(t) : "r"(ss), "r"(dd) : "memory"); }
struct Phys {
    char pad[0xA0];
    V4_001E5A10 vel;
};

struct Body {
    char pad[0x2C];
    unsigned char f2C;
    unsigned char f2D;
    unsigned char f2E;
    char pad2[0x54 - 0x2F];
    Phys* phys;
};

struct Contact {
    unsigned char active;
    char pad[0x1F];
    V4_001E5A10 normal;
    char pad2[0x64 - 0x30];
    Body** bodies;
};

struct Actor {
    char pad[0xC];
    char* world;
    char pad2[0x1F0 - 0x10];
    Body* ignore[3];
    char pad3[0x310 - 0x1FC];
    V4_001E5A10 ref;
};

struct cGameEventMsg;

extern "C" {
extern char D_004A03C8[];
extern void* const D_004DAD20[];
extern char D_004F82F0[];
#if 0 /* merge_units */
void* RootCollection_FindByKey(void* coll, void* key, void* obj);
#endif /* merge_units */
void* RootCollection_FindByKey(...); /* merge_units */
#define RootCollection_FindByKey(a0, a1, a2) (RootCollection_FindByKey((void *)(a0), (void *)(a1), (void *)(a2))) /* merge_units */

void* cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(void* root);
void* cQuatVec_Translation(void* xf);
void cMessage_ctor_cMessageNameR(cGameEventMsg* m, void* name);
void QueueMessage_cMessageR_cSystemP_int(cGameEventMsg* m, void* target, int immediate);
void* cMessage_dtor(void* m, short flags);
void cHumanCollisionRoutine_HandleAnyLethalCollisions(Actor* self, void* target, Contact* c);
}

struct cGameEventMsg {
    void* vtable;
    char base[0x20];
    unsigned char kind;
    char pad[3];
    Body* body;
    char pad2[4];
};

static inline bool Body_IsSolid(Body* b)
{
    bool r = false;
    if (b->f2D && b->f2C) {
        r = true;
    }
    return r;
}

static inline bool Body_IsFree(Body* b) { return !b->f2E; }

static inline bool Body_IsActive(Body* b)
{
    bool r = false;
    if (Body_IsSolid(b) && Body_IsFree(b)) {
        r = true;
    }
    return r;
}

static inline unsigned char V4_IsZero(V4_001E5A10* v)
{
    int k, f;
    int r = 0;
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
        cfc2.ni f, vi17
        bne k, f, done
        nop
        ori r, zero, 1
    done:
        .set reorder
    }
    return r;
}

static inline void V4_Sub(V4_001E5A10* out, V4_001E5A10* a, V4_001E5A10* b)
{
    V4_001E5A10 l0;
    V4_001E5A10* pb = b; V4_001E5A10* q1 = &l0; V4_001E5A10* pa = a;
    asm volatile {
        lqc2 vf1, 0x0(pa)
        lqc2 vf2, 0x0(pb)
        vsub.xyzw vf1, vf1, vf2
        sqc2 vf1, 0x0(q1)
    }
    { V4_001E5A10* pd = out; const V4_001E5A10* ps = &l0; __int128 t; asm { lq t, 0(ps); sq t, 0(pd) } }
}

static inline float V4_Dot3(V4_001E5A10* a, V4_001E5A10* b)
{
    int t;
    V4_001E5A10* pb = b; V4_001E5A10* pa = a;
    float r = 0.0f;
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

#pragma opt_common_subs off
void cHumanCollisionRoutine_HandleAnyLethalCollisions(Actor* self, void* target, Contact* c)
{
    V4_001E5A10 vel;
    V4_001E5A10 d;
    cGameEventMsg msg1;
    cGameEventMsg msg2;
    cGameEventMsg* m;
    Body* body;
    bool sent;
    bool found;
    Phys* phys;
    unsigned int i;
    float eps;

    if (!c->active) {
        return;
    }
    body = *c->bodies;
    phys = body->phys;
    if (phys == 0) {
        return;
    }
    if (!Body_IsActive(body)) {
        return;
    }
    Cp2(&vel, &phys->vel);
    if (V4_IsZero(&vel)) {
        return;
    }
    sent = false;
    if (!sent) {
        char* w = self->world;
        eps = 0.01f;
        cQuatVec_Translation(cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(RootCollection_FindByKey(w + 0xB0, D_004A03C8, phys)));
        if (vel.z < -eps && c->normal.z < -0.9397f) {
            found = false;
            for (i = 0; i < 3; i++) {
                if (body == self->ignore[i]) {
                    found = true;
                }
            }
            if (!found) {
                m = &msg1;
                cMessage_ctor_cMessageNameR(m, D_004F82F0);
                m->vtable = ((char*)D_004DAD20);
                m->kind = 2;
                m->body = body;
                QueueMessage_cMessageR_cSystemP_int(m, target, 1);
                msg1.vtable = ((char*)D_004DAD20);
                cMessage_dtor(m, 0);
                sent = true;
            }
        }
    }
    if (!sent) {
        V4_001E5A10* pb; V4_001E5A10* pa;
        V4_Sub(&d, &vel, &self->ref);
        pb = &c->normal; pa = &d;
        float lim = 30.0f;
        if (!(V4_Dot3(pa, pb) <= lim)) {
            m = &msg2;
            cMessage_ctor_cMessageNameR(m, D_004F82F0);
            m->vtable = ((char*)D_004DAD20);
            int one = 1;
            m->kind = one;
            m->body = body;
            QueueMessage_cMessageR_cSystemP_int(m, target, one);
            msg2.vtable = ((char*)D_004DAD20);
            cMessage_dtor(m, 0);
        }
    }
}
#undef RootCollection_FindByKey /* merge_units */
static inline void merge_flush_func_001E5A10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E5A10 */

/* merge_units: begin func_001E5CF0 */
#pragma push /* merge_units */
#pragma cplusplus on
class Ctl5CF0 {
public:
    VPAD16(a) VPAD2(b) VPAD1(c)
    virtual int Check54();
    virtual int Check58(void* o);
};
typedef struct O_5CF0 { char pad[0x4C]; int kind; char pad50[0x58 - 0x50]; Ctl5CF0* ctl; char pad5C[0x346D - 0x5C]; unsigned char inWater; } O_5CF0;
typedef struct W_5CF0 { char pad[0x38]; float level; } W_5CF0;
typedef struct A_5CF0 { int pad0; O_5CF0* obj; char pad8[0xE4 - 8]; float depth; char padE8[0x170 - 0xE8]; W_5CF0 water; } A_5CF0;
extern "C" {
void cWaterFx_AddBody_cGOBJP_float(float, int, O_5CF0*);
void cWaterFx_RemoveBody(int, O_5CF0*);
void cWaterFx_ChangeWaterHeight(float, int, O_5CF0*);
}
extern float g_NegFltMax;
extern int D_004FFC34;
extern int g_HumanActorClassKey;
static inline unsigned char C54(O_5CF0* o) { unsigned char r = 0; Ctl5CF0* c = o->ctl; if (c && c->Check54()) r = 1; return r; }
#pragma opt_common_subs off
static inline unsigned char IsDeep(A_5CF0* a, float d) {
    unsigned char r = 0;
    float k = g_NegFltMax;
    if (d != g_NegFltMax) {
        W_5CF0* w = (d != k) ? &a->water : 0;
        if (!(w->level <= 0.974f)) r = 1;
    }
    return r;
}
static inline unsigned char Left(int was, int is) { unsigned char r = 0; if (was) { int ok = (is != 0) ^ 1; if (ok) r = 1; } return r; }
static inline unsigned char Moved(int was, int is, float p, float d) { unsigned char r = 0; int ok = was != 0; ok = ok ? is != 0 : ok; if (ok && p != d) r = 1; return r; }
extern "C" void cHumanCollisionRoutine_HandleWaterCollisionIfDetected(A_5CF0* a, float prev)
{
    float d = a->depth;
    int wasIn, isIn; unsigned char left, moved;
    O_5CF0* o;
    d = IsDeep(a, d) ? d : -3.4028235e38f;
    wasIn = prev != -3.4028235e38f;
    isIn = d != -3.4028235e38f;
    left = Left(wasIn, isIn);
    moved = Moved(wasIn, isIn, prev, d);
    o = 0;
    { O_5CF0* ob = a->obj; if (ob->kind == g_HumanActorClassKey) { unsigned char ok = 0; Ctl5CF0* c = ob->ctl; if (c && c->Check58(ob)) ok = 1; if (ok || C54(a->obj)) o = a->obj; } }
    if (o) o->inWater = isIn;
    if (isIn) {
        cWaterFx_AddBody_cGOBJP_float(d, D_004FFC34, a->obj);
        if (moved) cWaterFx_ChangeWaterHeight(d, D_004FFC34, a->obj);
    } else if (left) {
        cWaterFx_RemoveBody(D_004FFC34, a->obj);
    }
}
static inline void merge_flush_func_001E5CF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E5CF0 */

/* merge_units: begin func_001E5F30 */
#pragma push /* merge_units */
typedef struct V_5F30 { __int128 q; } V_5F30;
typedef struct Tri_5F30 { V_5F30 rows[4]; char part40[0x10]; unsigned char flag50; unsigned char flag51; unsigned char flag52; char pad53[0xD]; int part60[2]; char pad68[8]; } Tri_5F30;
typedef struct Res_5F30 { unsigned char hit; char p1[0x57]; float f58; char p5C[4]; char src[0xB0]; unsigned char b110; char p111[0xCF]; } Res_5F30;
typedef struct Act_5F30 { char p0[0xE4]; float fE4; char pE8[0x170 - 0xE8]; Tri_5F30 tri; } Act_5F30;
void cCollisionProbe_SphereSweptRay_ctor(Res_5F30*);
void cCollisionProbe_SphereSweptRay_Reset_cArrayR_float_float_float_etc(Res_5F30*, void*, V_5F30*, V_5F30*, float, float, float, float, float, int);
int ColQuery_ExecuteThunk(Res_5F30*, int, int);
void cVector_ctor_void(void*);
void cCollisionModel_FaceProperties_ctor(void*);
void cCollisionModel_FaceLocator_ctor(void*);
#if 0 /* merge_units */
void cCollisionFace_Set_cCollisionModelFaceLocatorR(Tri_5F30*, void*);
#endif /* merge_units */
void cCollisionFace_Set_cCollisionModelFaceLocatorR(); /* merge_units */



void cVector_opAssign(void*, void*);
void cCollisionModel_FaceProperties_opAssign(void*, void*);
void cCollisionModel_FaceLocator_opAssign(void*, void*);
static inline V_5F30 Sub_5F30(V_5F30* a, V_5F30* b) {
    V_5F30 r;
    V_5F30* pr = &r;
    asm { lqc2 vf1, 0(a); lqc2 vf2, 0(b); vsub.xyzw vf1, vf1, vf2; sqc2 vf1, 0(pr) }
    return r;
}
#pragma opt_common_subs off
#pragma opt_loop_invariants off
#pragma opt_propagation off
void cHumanCollisionRoutine_DetectForWater(Act_5F30* a, void* p1, V_5F30* p2, V_5F30* p3) {
    Res_5F30 res;
    V_5F30 dir;
    cCollisionProbe_SphereSweptRay_ctor(&res);
    dir = Sub_5F30(p3, p2);
    cCollisionProbe_SphereSweptRay_Reset_cArrayR_float_float_float_etc(&res, p1, p2, &dir, 0.1f, 0.05f, 0.05f, 0.0f, 0.1f, 0);
    res.b110 = 0;
    ColQuery_ExecuteThunk(&res, 0x80, 0);
    if (res.hit) {
        Tri_5F30 tri;
        Tri_5F30* t = &tri;
        V_5F30* v = t->rows;
        V_5F30* e;
        do { cVector_ctor_void(v); v++; } while (v != (e = t->rows + 3));
        cVector_ctor_void(e);
        cCollisionModel_FaceProperties_ctor(t->part40);
        cCollisionModel_FaceLocator_ctor(t->part60);
        cCollisionFace_Set_cCollisionModelFaceLocatorR(t, res.src);
        cVector_opAssign(&a->tri.rows[0], &tri.rows[0]);
        cVector_opAssign(&a->tri.rows[1], &tri.rows[1]);
        cVector_opAssign(&a->tri.rows[2], &tri.rows[2]);
        cVector_opAssign(&a->tri.rows[3], &tri.rows[3]);
        a->tri.flag50 = tri.flag50;
        cCollisionModel_FaceProperties_opAssign(a->tri.part40, tri.part40);
        cCollisionModel_FaceLocator_opAssign(a->tri.part60, tri.part60);
        a->tri.flag51 = tri.flag51;
        a->tri.flag52 = tri.flag52;
        a->fE4 = res.f58;
    }
}
static inline void merge_flush_func_001E5F30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E5F30 */

/* merge_units: begin func_001E60C0 */
#pragma push /* merge_units */
typedef struct Hdr_60C0 { char pad00[3]; unsigned char version; char pad04[0x14]; int dataOffset; char pad1C[0x10]; int key; } Hdr_60C0;
typedef struct Ref_60C0 { Hdr_60C0* hdr; } Ref_60C0;
typedef struct Owner_60C0 { int unk00; Ref_60C0* ref; } Owner_60C0;
typedef struct Surf_60C0 { unsigned char a, b, c, d; } Surf_60C0;
typedef struct Src_60C0 { int index; Owner_60C0* owner; } Src_60C0;
extern signed char D_004E9F98;
extern int D_004F4FD0;
extern Surf_60C0 D_004E9FA0;
extern unsigned char D_004E9FA2;
extern void cCollisionModel_FaceProperties_dtor(void);
extern void __register_global_object(void*, void*, void*);
extern char* cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_3(Hdr_60C0* owner, int* key);
extern unsigned char* cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_5(Hdr_60C0* hdr, int* offset);
extern void cCollisionFace_SetWithoutCalculatingNormal(void* out, unsigned char* rec, int index, Surf_60C0* surf, Owner_60C0* owner);
#if 0 /* merge_units */
extern void cCollisionFace_CalculateUnitNormal(void* out);
#endif /* merge_units */
void cCollisionFace_CalculateUnitNormal(); /* merge_units */



static inline Surf_60C0* GetSurf_60C0(Owner_60C0* ctx, int index) {
    int key[1];
    Hdr_60C0* owner = ctx->ref->hdr;
    if (owner->version < 3) {
        if (D_004E9F98 == 0) {
            D_004E9FA0.a = 0;
            D_004E9FA2 = 0;
            __register_global_object(&D_004E9FA0, cCollisionModel_FaceProperties_dtor, &D_004F4FD0);
            D_004E9F98 = 1;
        }
        return &D_004E9FA0;
    }
    key[0] = owner->key;
    return (Surf_60C0*)(cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_3(owner, key) + index * 16);
}
void cCollisionFace_Set_cCollisionModelFaceLocatorR(void* out, Src_60C0* src) {
    unsigned char* rec;
    int surf;
    Owner_60C0* owner;
    int index;
    int offset64;
    int offset32;
    int offset16;
    Hdr_60C0* hdr;
    owner = src->owner;
    index = src->index;
    hdr = owner->ref->hdr;
    if (hdr->version < 4) {
        offset64 = hdr->dataOffset;
        rec = cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_5(hdr, &offset64) + index * 64;
    } else if (hdr->version < 5) {
        offset32 = hdr->dataOffset;
        rec = cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_5(hdr, &offset32) + index * 32;
    } else {
        offset16 = hdr->dataOffset;
        rec = cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_5(hdr, &offset16) + index * 16;
    }
    surf = (unsigned char)(rec[10] >> 1);
    cCollisionFace_SetWithoutCalculatingNormal(out, rec, index, GetSurf_60C0(owner, surf), owner);
    cCollisionFace_CalculateUnitNormal(out);
}
static inline void merge_flush_func_001E60C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E60C0 */

/* merge_units: begin func_001E6230 */
#pragma push /* merge_units */
#pragma opt_common_subs off
#pragma opt_propagation off
#pragma peephole off

typedef struct Tri_001E6230 { V4 v0; V4 v1; V4 v2; V4 n; } Tri_001E6230;
static inline void V4_Sub_001E6230(V4 *o, V4 *a, V4 *b) {
    V4 *q = a;
    asm {
        lqc2 vf1, 0x0(q)
        lqc2 vf2, 0x0(b)
        vsub.xyzw vf1, vf1, vf2
        sqc2 vf1, 0x0(o)
    }
}
static inline void V4_Scale(V4 *p, V4 *a, float k) {
    int t;
    V4 *q = a;
    asm {
        .set noreorder
        lqc2 vf1, 0x0(q)
        mfc1 t, k
        qmtc2.ni t, vf2
        vmulx.xyzw vf1, vf1, vf2x
        sqc2 vf1, 0x0(p)
        .set reorder
    }
}
static inline void V4_Cross(V4 *p, V4 *a, V4 *b) {
    long long t;
    asm {
        lqc2 vf1, 0x0(a)
        lqc2 vf2, 0x0(b)
        vopmula.xyz ACC, vf1, vf2
        vopmsub.xyz vf3, vf2, vf1
        vsubw.w vf3, vf0, vf0w
        sqc2 vf3, 0x0(p)
        paddub t, zero, zero
    }
}
static inline void V4_Copy(V4 *d, V4 *s) {
    asm {
        lq s, 0x0(s)
        sq s, 0x0(d)
    }
}
void cCollisionFace_CalculateUnitNormal(Tri_001E6230 *t)
{
    V4 e1;
    V4 e2;
    V4 r;
    V4 n;
    V4 t1;
    V4 t2;
    V4 ts;
    V4 tc;
    float k;
    V4_Sub_001E6230(&t1, &t->v1, &t->v0);
    V4_Copy(&e1, &t1);
    V4_Sub_001E6230(&t2, &t->v2, &t->v0);
    V4_Copy(&e2, &t2);
    k = t->n.w;
    V4_Cross(&tc, &e1, &e2);
    n = tc;
    {
        V4 *ps = &ts;
        V4_Scale(ps, &n, k);
        r = *ps;
    }
    t->n = r;
}
static inline void merge_flush_func_001E6230(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E6230 */

/* merge_units: begin func_001E6300 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma opt_common_subs off
#pragma opt_loop_invariants off
#pragma always_inline on
#pragma inline_depth(10)
/* PlcC copies and the matrix-row copy as GCC-style volatile asm: with GCC asm present the unused xx in PlcC's copy ctor survives as retail's dead addiu (cf. humanIk_6.c) */
static inline void GCopy(void* d, const void* s) { __int128 q; __asm__ volatile("lq %0,0(%2); sq %0,0(%1)" : "=&r"(q) : "r"(d), "r"(s) : "memory"); }
static inline void VCopyRevF2(const void* s, void* d) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(d), "r"(s) : "memory"); }
struct V4C { __int128 q; V4C& operator=(const V4C& o) { VCopyF(this, &o); return *this; } };
struct PlcC;
struct NodeC;
struct MtxC { V4C r0; V4C r1; V4C r2; V4C r3; MtxC() {} MtxC(NodeC* n); };
extern "C" PlcC* cQuatVec_ctor_cQuatVecR(PlcC*, const PlcC*);
extern "C" PlcC* cQuatVec_Transform(PlcC*, const PlcC*);
struct PlcC {
    V4C rot; V4C pos;
    PlcC() {}
    PlcC(const PlcC& o) { cQuatVec_ctor_cQuatVecR(this, &o); void* xx = this; }
    PlcC& operator*=(const PlcC& o) { return *cQuatVec_Transform(this, &o); }
    PlcC(const MtxC& m);
    PlcC& operator=(const PlcC& o) { PlcC* d = Me(); GCopy(d, &o); GCopy(&d->pos, &o.pos); return *this; } PlcC* Me() { return this; }
    PlcC& Set(const PlcC& o) { PlcC* d = this; GCopy(d, &o); GCopy(&d->pos, &o.pos); return *this; }
};
struct NodeC {
    VPAD16(a) VPAD4(b)
    virtual void Update();
    char p4[0xC]; MtxC mtx; unsigned char dirty;
    MtxC* GetMatrix() { if (dirty) Update(); return &mtx; }
};
typedef struct SupportC { char p0[0x50]; NodeC* node; } SupportC;
struct RootC { char p0[0xD0]; float weight; };
typedef struct OwnerC { char p0[0xB0]; char coll[4]; } OwnerC;
typedef struct ActorC {
    char p0[0xC]; OwnerC* owner; char p10[0xE8 - 0x10];
    unsigned char active; char pE9[0x164 - 0xE9];
    SupportC** first; char p168[0x1F0 - 0x168];
    SupportC* sup[3]; char p1FC[4];
    PlcC world[3];
    PlcC local[3];
    unsigned char keep[3];
} ActorC;
extern "C" {
#if 0 /* merge_units */
RootC* RootCollection_FindByKey(void*, void*);
#endif /* merge_units */
#define RootCollection_FindByKey(a0, a1) ((RootC *)RootCollection_FindByKey((void *)(a0), (void *)(a1))) /* merge_units */

void cMatrix_Copy_InvertRotTrans(MtxC*, MtxC*);
PlcC* cSkaAnimAnchor_GetTransform(RootC*);
}
extern char D_004A03D0[];
extern char D_004A03D8[];


static inline PlcC* MtxToPlc(PlcC* out, MtxC* m) {
    MtxC* mp = m;
    PlcC* op = out;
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
    VCopyRevF2(&m->r3, &out->pos);
    return out;
}

inline PlcC::PlcC(const MtxC& m) { MtxToPlc(this, (MtxC*)&m); }
inline PlcC operator*(const PlcC& a, const PlcC& b) { PlcC t; return *cQuatVec_ctor_cQuatVecR(&t, &a) *= b; }
inline MtxC::MtxC(NodeC* n) { if (n->dirty) n->Update(); cMatrix_Copy_InvertRotTrans(this, &n->mtx); }
static inline void Capture(NodeC* n, RootC* r, PlcC* world, PlcC* local)
{
    *world = *cSkaAnimAnchor_GetTransform(r) * PlcC(MtxC(n));
    local->Set(PlcC(*n->GetMatrix()));
}

extern "C" void cHumanCollisionRoutine_Transport_EndOfFrameUpdate(ActorC* a)
{
    if (a->active) {
        SupportC* s = *a->first;
        a->sup[0] = 0;
        if (s) {
            NodeC* n = s->node;
            if (n) {
                RootC* r = RootCollection_FindByKey(a->owner->coll, D_004A03C8);
                a->sup[0] = s;
                Capture(n, r, &a->world[0], &a->local[0]);
            }
        }
    }
    a->keep[0] = 0;
    {
        SupportC* s = a->sup[1];
        if (s) {
            RootC* r = RootCollection_FindByKey(a->owner->coll, D_004A03D0);
            if (!(r->weight <= 0.0f) || a->keep[1]) {
                NodeC* n = s->node;
                if (n) Capture(n, r, &a->world[1], &a->local[1]);
            } else {
                a->sup[1] = 0;
            }
            if (!(r->weight <= 0.0f)) a->keep[1] = 0;
        }
    }
    {
        SupportC* s = a->sup[2];
        if (s) {
            RootC* r = RootCollection_FindByKey(a->owner->coll, D_004A03D8);
            if (!(r->weight <= 0.0f) || a->keep[2]) {
                NodeC* n = s->node;
                if (n) Capture(n, r, &a->world[2], &a->local[2]);
            } else {
                a->sup[2] = 0;
            }
            if (!(r->weight <= 0.0f)) a->keep[2] = 0;
        }
    }
}
#undef RootCollection_FindByKey /* merge_units */
static inline void merge_flush_func_001E6300(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E6300 */
