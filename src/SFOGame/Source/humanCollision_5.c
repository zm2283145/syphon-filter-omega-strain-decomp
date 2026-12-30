/*
 * SFOGame/Source/humanCollision: 59 files, 001E5070-001EA140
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
namespace mu_func_001E5120 { extern "C" char** std_vector_imp_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_1_begin(int* v); } /* merge_units */
#define std_vector_imp_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_1_begin mu_func_001E5120::std_vector_imp_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_1_begin /* merge_units */




#if 0 /* merge_units */
char** std_vector_imp_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_1_end(int* v);
#endif /* merge_units */
int* std_vector_imp_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_1_end(PtrVec* v); /* merge_units */
namespace mu_func_001E5120 { extern "C" char** std_vector_imp_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_1_end(int* v); } /* merge_units */
#define std_vector_imp_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_1_end mu_func_001E5120::std_vector_imp_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_1_end /* merge_units */




#if 0 /* merge_units */
void std_vector_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_pointer2iterator(It_1E5120* out, int* v, char*** p);
#endif /* merge_units */
void std_vector_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_pointer2iterator(Iter* out, void* self, Iter* src); /* merge_units */
namespace mu_func_001E5120 { extern "C" void std_vector_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_pointer2iterator(It_1E5120* out, int* v, char*** p); } /* merge_units */
#define std_vector_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_pointer2iterator mu_func_001E5120::std_vector_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_pointer2iterator /* merge_units */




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

float AnimScalar_GetValue_1E5260(AnimScalar* self) {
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
V4_ Vec4_CopyWithZ(const V4_* v, float z) {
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





extern void* cSkaAnimAnchor_TreeNode_UpdateSkeletonTarget(void* r);
void* cSkaAnimAnchor_GetSkeletonTargetTransform(void* r) { extern void* cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void(void* r); /* merge_units */
    if (cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void(r) != 0) {
        cSkaAnimAnchor_TreeNode_UpdateSkeletonTarget(r);
        return cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(r) + 0x30;
    }
    return cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(r) + 0x80;
}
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
extern char cHumanCollisionRoutine_kFloorAnchorName[];
extern void* const D_004DAD20[];
extern char D_004F82F0[];
#if 0 /* merge_units */
void* RootCollection_FindByKey(void* coll, void* key, void* obj);
#endif /* merge_units */
void* RootCollection_FindByKey(...); /* merge_units */
namespace mu_func_001E5A10 { extern "C" void* RootCollection_FindByKey(void* coll, void* key, void* obj); } /* merge_units */
#define RootCollection_FindByKey mu_func_001E5A10::RootCollection_FindByKey /* merge_units */



void* cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(void* root);
void* cQuatVec_Translation(void* xf);
void cMessage_ctor_cMessageNameR(cGameEventMsg* m, void* name);
#if 0 /* merge_units */
void QueueMessage_cMessageR_cSystemP_int(cGameEventMsg* m, void* target, int immediate);
#endif /* merge_units */
void QueueMessage_cMessageR_cSystemP_int(void*, void*, int); /* merge_units */
namespace mu_func_001E5A10 { extern "C" void QueueMessage_cMessageR_cSystemP_int(cGameEventMsg* m, void* target, int immediate); } /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int mu_func_001E5A10::QueueMessage_cMessageR_cSystemP_int /* merge_units */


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
        cQuatVec_Translation(cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(RootCollection_FindByKey(w + 0xB0, cHumanCollisionRoutine_kFloorAnchorName, phys)));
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
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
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
#if 0 /* merge_units */
void cWaterFx_RemoveBody(int, O_5CF0*);
#endif /* merge_units */
int cWaterFx_RemoveBody(int, int); /* merge_units */
namespace mu_func_001E5CF0 { extern "C" void cWaterFx_RemoveBody(int, O_5CF0*); } /* merge_units */
#define cWaterFx_RemoveBody mu_func_001E5CF0::cWaterFx_RemoveBody /* merge_units */


void cWaterFx_ChangeWaterHeight(float, int, O_5CF0*);
}
extern float cHumanCollisionRoutine_kWaterSurfaceZNotDetected;
extern int D_004FFC34;
#if 0 /* merge_units */
extern int cHuman_mSubclassId;
#endif /* merge_units */
extern char cHuman_mSubclassId []; /* merge_units */
#define cHuman_mSubclassId (*(int*)&cHuman_mSubclassId) /* merge_units */


static inline unsigned char C54(O_5CF0* o) { unsigned char r = 0; Ctl5CF0* c = o->ctl; if (c && c->Check54()) r = 1; return r; }
#pragma opt_common_subs off
static inline unsigned char IsDeep(A_5CF0* a, float d) {
    unsigned char r = 0;
    float k = cHumanCollisionRoutine_kWaterSurfaceZNotDetected;
    if (d != cHumanCollisionRoutine_kWaterSurfaceZNotDetected) {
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
    { O_5CF0* ob = a->obj; if (ob->kind == cHuman_mSubclassId) { unsigned char ok = 0; Ctl5CF0* c = ob->ctl; if (c && c->Check58(ob)) ok = 1; if (ok || C54(a->obj)) o = a->obj; } }
    if (o) o->inWater = isIn;
    if (isIn) {
        cWaterFx_AddBody_cGOBJP_float(d, D_004FFC34, a->obj);
        if (moved) cWaterFx_ChangeWaterHeight(d, D_004FFC34, a->obj);
    } else if (left) {
        cWaterFx_RemoveBody(D_004FFC34, a->obj);
    }
}
#undef cWaterFx_RemoveBody /* merge_units */
#undef cHuman_mSubclassId /* merge_units */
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





#if 0 /* merge_units */
void cVector_opAssign(void*, void*);
#endif /* merge_units */
void* cVector_opAssign(void*, void*); /* merge_units */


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
#if 0 /* merge_units */
extern "C" PlcC* cQuatVec_ctor_cQuatVecR(PlcC*, const PlcC*);
#endif /* merge_units */
extern "C" void* cQuatVec_ctor_cQuatVecR(void*, void*); /* merge_units */
namespace mu_func_001E6300 { extern "C" PlcC* cQuatVec_ctor_cQuatVecR(PlcC*, const PlcC*); } /* merge_units */
#define cQuatVec_ctor_cQuatVecR mu_func_001E6300::cQuatVec_ctor_cQuatVecR /* merge_units */


#if 0 /* merge_units */
extern "C" PlcC* cQuatVec_Transform(PlcC*, const PlcC*);
#endif /* merge_units */
extern "C" void* cQuatVec_Transform(void*, void*); /* merge_units */
namespace mu_func_001E6300 { extern "C" PlcC* cQuatVec_Transform(PlcC*, const PlcC*); } /* merge_units */
#define cQuatVec_Transform mu_func_001E6300::cQuatVec_Transform /* merge_units */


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
namespace mu_func_001E6300 { extern "C" RootC* RootCollection_FindByKey(void*, void*); } /* merge_units */
#define RootCollection_FindByKey mu_func_001E6300::RootCollection_FindByKey /* merge_units */



void cMatrix_Copy_InvertRotTrans(MtxC*, MtxC*);
PlcC* cSkaAnimAnchor_GetTransform(RootC*);
}
extern char cHumanCollisionRoutine_kLedgeAnchorName[];
extern char cHumanCollisionRoutine_kLadderAnchorName[];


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
                RootC* r = RootCollection_FindByKey(a->owner->coll, cHumanCollisionRoutine_kFloorAnchorName);
                a->sup[0] = s;
                Capture(n, r, &a->world[0], &a->local[0]);
            }
        }
    }
    a->keep[0] = 0;
    {
        SupportC* s = a->sup[1];
        if (s) {
            RootC* r = RootCollection_FindByKey(a->owner->coll, cHumanCollisionRoutine_kLedgeAnchorName);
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
            RootC* r = RootCollection_FindByKey(a->owner->coll, cHumanCollisionRoutine_kLadderAnchorName);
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
#undef cQuatVec_ctor_cQuatVecR /* merge_units */
#undef cQuatVec_Transform /* merge_units */
#undef RootCollection_FindByKey /* merge_units */
static inline void merge_flush_func_001E6300(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E6300 */

/* merge_units: begin func_001E7110 */
#pragma push /* merge_units */
/* cHumanCollisionRoutine::Transport_StartOfFrameUpdate(cVector*, cVector*, cQuatVec*, float) (humanCollision.cc) */
#pragma cplusplus on
#pragma opt_common_subs off
#pragma opt_loop_invariants off
#pragma always_inline on
#pragma inline_depth(10)

static inline void GCopy_001E7110(void* d, const void* s) { __int128 q; __asm__ volatile("lq %0,0(%2); sq %0,0(%1)" : "=r"(q) : "r"(d), "r"(s) : "memory"); }
struct V_001E7110 {
    float x, y, z, w;
    V_001E7110() {}
    V_001E7110(const V_001E7110& o) { V_001E7110* pd = this; const V_001E7110* ps = &o; __int128 t; asm volatile { lq t, 0(ps); sq t, 0(pd) } }
    V_001E7110(const V_001E7110& o, int) { void* xx = this; V_001E7110* pd = this; const V_001E7110* ps = &o; __int128 t; asm volatile { lq t, 0(ps); sq t, 0(pd) } }
    V_001E7110(const V_001E7110& o, short) { V_001E7110* pd = this; const V_001E7110* ps = &o; __int128 t; asm volatile { lq t, 0(ps); sq t, 0(pd) } void* xx = this; }
    V_001E7110(const V_001E7110& o, char) { __int128 q; __asm__ volatile("lq %0,0(%2); sq %0,0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); void* xx = this; }
    V_001E7110& operator=(const V_001E7110& o) { GCopy_001E7110(this, &o); return *this; }
    V_001E7110& PreMul(const V_001E7110& q);
} __attribute__((aligned(16)));
struct PlcC_001E7110;
struct NodeC_001E7110;
struct MtxC_001E7110 { V_001E7110 r0; V_001E7110 r1; V_001E7110 r2; V_001E7110 r3; };
#if 0 /* merge_units */
extern "C" PlcC_001E7110* cQuatVec_ctor_cQuatVecR(PlcC_001E7110*, const PlcC_001E7110*);
#endif /* merge_units */
namespace mu_func_001E7110 { extern "C" PlcC_001E7110* cQuatVec_ctor_cQuatVecR(PlcC_001E7110*, const PlcC_001E7110*); } /* merge_units */
#define cQuatVec_ctor_cQuatVecR mu_func_001E7110::cQuatVec_ctor_cQuatVecR /* merge_units */


#if 0 /* merge_units */
extern "C" PlcC_001E7110* cQuatVec_Transform(PlcC_001E7110*, const PlcC_001E7110*);
#endif /* merge_units */
namespace mu_func_001E7110 { extern "C" PlcC_001E7110* cQuatVec_Transform(PlcC_001E7110*, const PlcC_001E7110*); } /* merge_units */
#define cQuatVec_Transform mu_func_001E7110::cQuatVec_Transform /* merge_units */


extern "C" PlcC_001E7110* cQuatVec_InvertAssumingUnitQuat(PlcC_001E7110*);
#if 0 /* merge_units */
extern "C" const V_001E7110* cQuatVec_Rotation(const PlcC_001E7110*);
#endif /* merge_units */
extern "C" void* cQuatVec_Rotation(void*); /* merge_units */
namespace mu_func_001E7110 { extern "C" const V_001E7110* cQuatVec_Rotation(const PlcC_001E7110*); } /* merge_units */
#define cQuatVec_Rotation mu_func_001E7110::cQuatVec_Rotation /* merge_units */


#if 0 /* merge_units */
extern "C" const V_001E7110* cQuatVec_Translation(const PlcC_001E7110*);
#endif /* merge_units */
namespace mu_func_001E7110 { extern "C" const V_001E7110* cQuatVec_Translation(const PlcC_001E7110*); } /* merge_units */
#define cQuatVec_Translation mu_func_001E7110::cQuatVec_Translation /* merge_units */


extern "C" PlcC_001E7110* cQuatVec_Rotate(PlcC_001E7110*, const V_001E7110*);
extern "C" PlcC_001E7110* cQuatVec_Translate(PlcC_001E7110*, const V_001E7110*);
struct PlcC_001E7110 {
    V_001E7110 rot; V_001E7110 pos;
    PlcC_001E7110() {}
    PlcC_001E7110(const PlcC_001E7110& o) { cQuatVec_ctor_cQuatVecR(this, &o); void* xx = this; }
    PlcC_001E7110& operator*=(const PlcC_001E7110& o) { return *cQuatVec_Transform(this, &o); }
    PlcC_001E7110(const MtxC_001E7110& m);
    static PlcC_001E7110 M3(const PlcC_001E7110& a, const PlcC_001E7110& b) { PlcC_001E7110 t; return *cQuatVec_ctor_cQuatVecR(&t, &a) *= b; }
    static PlcC_001E7110 M2(const PlcC_001E7110& a, const PlcC_001E7110& b) { return M3(a, b); }
    static PlcC_001E7110 M1(const PlcC_001E7110& a, const PlcC_001E7110& b) { return M2(a, b); }
    PlcC_001E7110 operator*(const PlcC_001E7110& b) const { return M1(*this, b); }
    static PlcC_001E7110 I3(const PlcC_001E7110& a) { PlcC_001E7110 t; return *cQuatVec_InvertAssumingUnitQuat(cQuatVec_ctor_cQuatVecR(&t, &a)); }
    static PlcC_001E7110 I2(const PlcC_001E7110& a) { return I3(a); }
    PlcC_001E7110 Inverse() const { return I2(*this); }
    PlcC_001E7110& operator=(const PlcC_001E7110& o) { { V_001E7110* pd = &rot; __int128 q; __asm__ volatile("lq %0,0(%2); sq %0,0(%1)" : "=r"(q) : "r"(pd), "r"(&o.rot) : "memory"); } GCopy_001E7110(&pos, &o.pos); return *this; }
    PlcC_001E7110& RotM(const PlcC_001E7110& c) { cQuatVec_Rotate(this, cQuatVec_Rotation(&c)); return *this; }
    PlcC_001E7110& TransM(const PlcC_001E7110& c) { cQuatVec_Translate(this, cQuatVec_Translation(&c)); return *this; }
};
struct NodeC_001E7110 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void Update();
    char p4[0xC]; MtxC_001E7110 mtx; unsigned char dirty;
    const MtxC_001E7110& GetMatrix() { if (dirty) Update(); return mtx; }
};
template <class T, int N> struct FA { T e[N]; T& operator[](int i) { return e[i]; } };
static inline const PlcC_001E7110& RotBy(const PlcC_001E7110& d, const PlcC_001E7110& c) { cQuatVec_Rotate((PlcC_001E7110*)&d, cQuatVec_Rotation(&c)); return d; }
static inline const PlcC_001E7110& TransBy(const PlcC_001E7110& d, const PlcC_001E7110& c) { cQuatVec_Translate((PlcC_001E7110*)&d, cQuatVec_Translation(&c)); return d; }
static inline PlcC_001E7110 MulB(PlcC_001E7110 b, const PlcC_001E7110& a) { return PlcC_001E7110::M1(a, b); }
struct GobjC { char p0[0x50]; NodeC_001E7110* node; };
struct AnchorC { char p0[0xB0]; void* parent; char pB4[0x160 - 0xB4]; int f160; };
struct SysC { char p0[0xB0]; char coll[4]; };
struct R {
    char p0[0xC]; SysC* sys; char p10[0xE8 - 0x10];
    unsigned char floorDetected; char pE9[0x1F0 - 0xE9];
    FA<GobjC*, 3> transports; char p1FC[4];
    FA<PlcC_001E7110, 3> anchorXf;
    FA<PlcC_001E7110, 3> prevXf;
};
extern "C" {
#if 0 /* merge_units */
AnchorC* RootCollection_FindByKey(void*, void*);
#endif /* merge_units */
namespace mu_func_001E7110 { extern "C" AnchorC* RootCollection_FindByKey(void*, void*); } /* merge_units */
#define RootCollection_FindByKey mu_func_001E7110::RootCollection_FindByKey /* merge_units */


#if 0 /* merge_units */
PlcC_001E7110* cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(AnchorC*);
#endif /* merge_units */
namespace mu_func_001E7110 { extern "C" PlcC_001E7110* cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(AnchorC*); } /* merge_units */
#define cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace mu_func_001E7110::cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace /* merge_units */


void cSkaAnimAnchor_TreeNode_SetTransformRotation_WorldSpace(AnchorC*, const V_001E7110*);
void cSkaAnimAnchor_TreeNode_SetTransform_WorldSpace(AnchorC*, const PlcC_001E7110*);
float Libc_Atan2f(float, float);
float Libc_Cosf(float);
float Libc_Sinf(float);
void cQuaternion_ctor_void(V_001E7110*);
void cQuaternion_VU0Multiply(V_001E7110*, const V_001E7110*, const V_001E7110*);
void cQuaternion_ctor_cQuaternionR(V_001E7110*, const V_001E7110*);
}

static inline PlcC_001E7110* MtxToPlc_001E7110(PlcC_001E7110* out, const MtxC_001E7110* m) {
    const MtxC_001E7110* mp = m;
    PlcC_001E7110* op = out;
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
    GCopy_001E7110(&out->pos, &m->r3);
    return out;
}
inline PlcC_001E7110::PlcC_001E7110(const MtxC_001E7110& m) { MtxToPlc_001E7110(this, &m); }

/* VU0 vector ops */
static inline void SubM(const V_001E7110* a, const V_001E7110* b, V_001E7110* d) { asm { lqc2 vf1, 0x0(a); lqc2 vf2, 0x0(b); vsub.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(d) } }
static inline V_001E7110 operator-(const V_001E7110& a, const V_001E7110& b) { V_001E7110 r; SubM(&a, &b, &r); return r; }
static inline void MulT(V_001E7110* d, const V_001E7110* p, float s) { __int128 t = 0; asm { .set noreorder; lqc2 vf1, 0(p); mfc1 t, s; qmtc2.ni t, vf2; vmulx.xyzw vf1, vf1, vf2x; sqc2 vf1, 0(d); .set reorder } }
static inline void Scale_001E7110(V_001E7110& r, const V_001E7110& v, float s) { MulT(&r, &v, s); }
static inline V_001E7110 Sc(V_001E7110& r, const V_001E7110& v, float s) { __int128 t = 0; V_001E7110* d = &r; const V_001E7110* p = &v; asm { .set noreorder; lqc2 vf1, 0(p); mfc1 t, s; qmtc2.ni t, vf2; vmulx.xyzw vf1, vf1, vf2x; sqc2 vf1, 0(d); .set reorder } return *d; }
static inline V_001E7110 operator*(const V_001E7110& v, float s) { V_001E7110 r; return Sc(r, v, s); }
static inline void QMulM(V_001E7110* d, const V_001E7110* a, const V_001E7110* b) {
    asm {
        lqc2 vf1, 0x0(a)
        lqc2 vf2, 0x0(b)
        vmul.xyzw vf3, vf1, vf2
        vopmula.xyz ACC, vf1, vf2
        vmaddaw.xyz ACC, vf1, vf2w
        vmaddaw.xyz ACC, vf2, vf1w
        vopmsub.xyz vf4, vf2, vf1
        vsubaz.w ACC, vf3, vf3z
        vmsubay.w ACC, vf0, vf3y
        vmsubx.w vf4, vf0, vf3x
        sqc2 vf4, 0x0(d)
    }
}
static inline V_001E7110 QMul(const V_001E7110& a, const V_001E7110& b) { V_001E7110 r; QMulM(&r, &a, &b); return r; }
static inline V_001E7110 operator*(const V_001E7110& a, const V_001E7110& b) { return QMul(a, b); }
static inline V_001E7110& PreMul2(const V_001E7110& q, const V_001E7110& b) { V_001E7110& bb = (V_001E7110&)b; V_001E7110 t = QMul(q, bb); bb = t; return bb; }
static inline void ConjM(V_001E7110* d) { asm { lqc2 vf1, 0x0(d); vsub.xyz vf1, vf0, vf1; sqc2 vf1, 0x0(d) } }
static inline V_001E7110 Inv2(const V_001E7110& q) { V_001E7110 r; GCopy_001E7110(&r, &q); V_001E7110* p = &r; ConjM(p); return V_001E7110(*p, 0); }
static inline V_001E7110 Inverse(const V_001E7110& q) { return Inv2(q); }
static inline void NormM(V_001E7110* d) {
    asm {
        lqc2 vf1, 0x0(d)
        vmul.xyzw vf2, vf1, vf1
        vmulax.w ACC, vf0, vf2x
        vmadday.w ACC, vf0, vf2y
        vmaddaz.w ACC, vf0, vf2z
        vmaddw.w vf3, vf0, vf2w
        vrsqrt Q, vf0w, vf3w
        vwaitq
        vmulq.xyzw vf4, vf1, Q
        sqc2 vf4, 0x0(d)
    }
}
static inline void VAdd3S(const V_001E7110* s, V_001E7110* d) { asm { lqc2 vf1, 0x0(d); lqc2 vf2, 0x0(s); vadd.xyz vf1, vf1, vf2; sqc2 vf1, 0x0(d) } }
static inline void QRot_001E7110(V_001E7110* v, const V_001E7110* q) {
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
static inline void VAdd3(V_001E7110* d, const V_001E7110* s) { const V_001E7110* ss = s; VAdd3S(ss, d); }

struct MtxQ {
    V_001E7110 r0, r1, r2, r3;
    MtxQ(const V_001E7110& q) {
        MtxQ* mp = this;
        const V_001E7110* rp = &q;
        asm {
            lqc2 vf1, 0x0(rp)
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
            sqc2 vf0, 0x30(mp)
            sqc2 vf8, 0x0(mp)
            sqc2 vf9, 0x10(mp)
            sqc2 vf10, 0x20(mp)
        }
    }
};
static inline float ZRotFromX(const V_001E7110& x) { float b = x.x; float a = x.y; return Libc_Atan2f(a, b); }
static inline float ZRotFromY(const V_001E7110& y) { return Libc_Atan2f(-y.x, y.y); }
static inline float Yaw(const MtxQ& m) {
    V_001E7110 xa = m.r0;
    V_001E7110 ya = m.r1;
    float yz = ya.z; float xz = xa.z;
    if (xz < yz) return ZRotFromX(xa);
    return ZRotFromY(ya);
}
struct AA { float x, y, z, a; AA(float vx, float vy, float vz, float an) { x = vx; y = vy; z = vz; a = an; } } __attribute__((aligned(16)));
struct QA {
    float x, y, z, w;
    QA(const AA& aa) {
        float h = 0.5f * aa.a;
        float c = Libc_Cosf(h);
        float s = Libc_Sinf(h);
        w = c;
        x = s * aa.x;
        y = s * aa.y;
        z = s * aa.z;
    }
} __attribute__((aligned(16)));

static inline void SetZero(V_001E7110* d) { asm { sq zero, 0x0(d) } }
static inline void SetUnit(V_001E7110* d) { asm { sqc2 vf0, 0x0(d) } }

struct Q_001E7110 {
    float x, y, z, w;
    Q_001E7110() { cQuaternion_ctor_void((V_001E7110*)this); }
    Q_001E7110(const Q_001E7110& o) { cQuaternion_ctor_cQuaternionR((V_001E7110*)this, (const V_001E7110*)&o); void* xx = this; }
} __attribute__((aligned(16)));
static inline Q_001E7110 QMulO(const Q_001E7110& a, const Q_001E7110& b) { Q_001E7110 m; cQuaternion_VU0Multiply((V_001E7110*)&m, (const V_001E7110*)&a, (const V_001E7110*)&b); return m; }
static inline void TB3(PlcC_001E7110* p, const PlcC_001E7110* ip) {
    const V_001E7110* q = &ip->rot;
    Q_001E7110 r = QMulO(*(const Q_001E7110*)q, *(const Q_001E7110*)&p->rot);
    p->rot = *(const V_001E7110*)&r;
    QRot_001E7110(&p->pos, q);
    VAdd3(&p->pos, &ip->pos);
}
static inline void TB2(PlcC_001E7110* p, const PlcC_001E7110* ip) { TB3(p, ip); }
static inline void TB1(PlcC_001E7110* p, const PlcC_001E7110* ip) { TB2(p, ip); }
static inline void TransformBy_old(PlcC_001E7110* p, const PlcC_001E7110* ip) {
    V_001E7110 r;
    V_001E7110 m;
    cQuaternion_ctor_void(&m);
    cQuaternion_VU0Multiply(&m, &ip->rot, &p->rot);
    cQuaternion_ctor_cQuaternionR(&r, &m);
    { void* xx = &r; }
    GCopy_001E7110(&p->rot, &r);
    QRot_001E7110(&p->pos, &ip->rot);
    VAdd3(&p->pos, &ip->pos);
}
static inline PlcC_001E7110 Delta(const PlcC_001E7110& prev, const PlcC_001E7110& curr) {
    PlcC_001E7110 t;
    PlcC_001E7110 d = *cQuatVec_InvertAssumingUnitQuat(cQuatVec_ctor_cQuatVecR(&t, &prev));
    cQuatVec_Rotate(&d, cQuatVec_Rotation(&curr));
    cQuatVec_Translate(&d, cQuatVec_Translation(&curr));
    return d;
}

extern "C" void cHumanCollisionRoutine_Transport_StartOfFrameUpdate(R* self, V_001E7110* deltaPos, V_001E7110* vel, PlcC_001E7110* deltaXf, float oneOverTimeStep)
{
    int i;
    for (i = 0; i < 3; i++) {
        SetZero(&deltaPos[i]);
        SetZero(&vel[i]);
        SetUnit(&deltaXf[i].rot);
        SetUnit(&deltaXf[i].pos);
    }
    if (self->floorDetected) {
        GobjC* floorAnchorTransport = self->transports[0];
        if (floorAnchorTransport) {
            NodeC_001E7110* xform = floorAnchorTransport->node;
            if (xform) {
                PlcC_001E7110 prev = self->anchorXf[0] * self->prevXf[0];
                PlcC_001E7110 curr = MulB(PlcC_001E7110(xform->GetMatrix()), self->anchorXf[0]);
                deltaPos[0] = curr.pos - prev.pos;
                vel[0] = deltaPos[0] * oneOverTimeStep;
                AnchorC& floorAnchor = *RootCollection_FindByKey(self->sys->coll, cHumanCollisionRoutine_kFloorAnchorName);
                V_001E7110 deltaRot(PreMul2(curr.rot, Inverse(prev.rot)));
                V_001E7110 rot = deltaRot * *cQuatVec_Rotation(cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(&floorAnchor));
                if (!floorAnchor.parent) {
                    cSkaAnimAnchor_TreeNode_SetTransformRotation_WorldSpace(&floorAnchor, (V_001E7110*)&QA(AA(0.0f, 0.0f, 1.0f, Yaw(MtxQ(rot)))));
                    floorAnchor.f160 = 0;
                }
            }
        }
    }
    {
        GobjC* ledgeAnchorTransport = self->transports[1];
        if (ledgeAnchorTransport) {
            NodeC_001E7110* xform = ledgeAnchorTransport->node;
            if (xform) {
                PlcC_001E7110 prev = self->anchorXf[1] * self->prevXf[1];
                PlcC_001E7110 curr = MulB(PlcC_001E7110(xform->GetMatrix()), self->anchorXf[1]);
                deltaPos[1] = curr.pos - prev.pos;
                vel[1] = deltaPos[1] * oneOverTimeStep;
                AnchorC& ledgeAnchor = *RootCollection_FindByKey(self->sys->coll, cHumanCollisionRoutine_kLedgeAnchorName);
                deltaXf[1] = prev.Inverse().RotM(curr).TransM(curr);
                PlcC_001E7110 transform;
                transform = *cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(&ledgeAnchor);
                TB1(&transform, &deltaXf[1]);
                V_001E7110* pr = &transform.rot; NormM(pr);
                if (!ledgeAnchor.parent) {
                    cSkaAnimAnchor_TreeNode_SetTransform_WorldSpace(&ledgeAnchor, (PlcC_001E7110*)pr);
                    ledgeAnchor.f160 = 0;
                }
            }
        }
    }
    {
        GobjC* ladderAnchorTransport = self->transports[2];
        if (ladderAnchorTransport) {
            NodeC_001E7110* xform = ladderAnchorTransport->node;
            if (xform) {
                PlcC_001E7110 prev = self->anchorXf[2] * self->prevXf[2];
                PlcC_001E7110 curr = MulB(PlcC_001E7110(xform->GetMatrix()), self->anchorXf[2]);
                deltaPos[2] = curr.pos - prev.pos;
                vel[2] = deltaPos[2] * oneOverTimeStep;
                AnchorC& ladderAnchor = *RootCollection_FindByKey(self->sys->coll, cHumanCollisionRoutine_kLadderAnchorName);
                deltaXf[2] = prev.Inverse().RotM(curr).TransM(curr);
                PlcC_001E7110 transform;
                transform = *cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(&ladderAnchor);
                TB1(&transform, &deltaXf[2]);
                V_001E7110* pr = &transform.rot; NormM(pr);
                if (!ladderAnchor.parent) {
                    cSkaAnimAnchor_TreeNode_SetTransform_WorldSpace(&ladderAnchor, (PlcC_001E7110*)pr);
                    ladderAnchor.f160 = 0;
                }
            }
        }
    }
}
#undef cQuatVec_ctor_cQuatVecR /* merge_units */
#undef cQuatVec_Transform /* merge_units */
#undef cQuatVec_Rotation /* merge_units */
#undef cQuatVec_Translation /* merge_units */
#undef RootCollection_FindByKey /* merge_units */
#undef cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace /* merge_units */
static inline void merge_flush_func_001E7110(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E7110 */

/* merge_units: begin func_001E7F40 */
#pragma push /* merge_units */
/* cHumanCollisionRoutine::DetectForAndHandleCollisionWithOtherHumans(cVector&, const cVector&, float) (humanCollision.cc) */
#pragma cplusplus on
#pragma inline_depth(8)

struct cVector {
    float x, y, z, w;
    cVector() {}
    cVector(const cVector& o) { const cVector* s = &o; cVector* d = this; __int128 t; __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t) : "r"(s)); __asm__ volatile("sq %0, 0x0(%1)" : : "r"(t), "r"(d) : "memory"); }
    cVector& operator=(const cVector& o) { const cVector* s = &o; cVector* d = this; __int128 t; __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t) : "r"(s)); __asm__ volatile("sq %0, 0x0(%1)" : : "r"(t), "r"(d) : "memory"); return *this; }
} __attribute__((aligned(16)));
static inline void SubV(cVector* r, const cVector* a, const cVector* b)
{
    __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(r), "r"(a), "r"(b) : "memory");
}
static inline cVector operator-(const cVector& a, const cVector& b) { cVector r; SubV(&r, &a, &b); return r; }

struct cMatrix { float m[16]; } __attribute__((aligned(16)));
struct cBox {
    cVector min, max;
    cBox(const cBox& o) : min(o.min), max(o.max) {}
};
extern "C" {
#if 0 /* merge_units */
cVector* cVector_ctor_cVectorR(cVector* d, const cVector* s);
#endif /* merge_units */
void* cVector_ctor_cVectorR(void*, void*); /* merge_units */
namespace mu_func_001E7F40 { extern "C" cVector* cVector_ctor_cVectorR(cVector* d, const cVector* s); } /* merge_units */
#define cVector_ctor_cVectorR mu_func_001E7F40::cVector_ctor_cVectorR /* merge_units */


#if 0 /* merge_units */
void cVector_WSet1(cVector* v);
#endif /* merge_units */
void cVector_WSet1(void*); /* merge_units */
namespace mu_func_001E7F40 { extern "C" void cVector_WSet1(cVector* v); } /* merge_units */
#define cVector_WSet1 mu_func_001E7F40::cVector_WSet1 /* merge_units */


#if 0 /* merge_units */
void cBox_Empty(cBox* b);
#endif /* merge_units */
void cBox_Empty(void*); /* merge_units */
namespace mu_func_001E7F40 { extern "C" void cBox_Empty(cBox* b); } /* merge_units */
#define cBox_Empty mu_func_001E7F40::cBox_Empty /* merge_units */


cVector cVector_GetTransformed(const cVector* v, const cMatrix* m);
#if 0 /* merge_units */
cVector* cVector_Transform_cMatrixR(cVector* v, const cMatrix* m);
#endif /* merge_units */
void* cVector_Transform_cMatrixR(void*, void*); /* merge_units */
namespace mu_func_001E7F40 { extern "C" cVector* cVector_Transform_cMatrixR(cVector* v, const cMatrix* m); } /* merge_units */
#define cVector_Transform_cMatrixR mu_func_001E7F40::cVector_Transform_cMatrixR /* merge_units */


#if 0 /* merge_units */
cVector* cVector_ctor_float_float_float_float(cVector* o, float x, float y, float z, float w);
#endif /* merge_units */
void* cVector_ctor_float_float_float_float(void*, float, float, float, float); /* merge_units */
namespace mu_func_001E7F40 { extern "C" cVector* cVector_ctor_float_float_float_float(cVector* o, float x, float y, float z, float w); } /* merge_units */
#define cVector_ctor_float_float_float_float mu_func_001E7F40::cVector_ctor_float_float_float_float /* merge_units */


#if 0 /* merge_units */
void cBox_Include(cBox* b, const cVector* v);
#endif /* merge_units */
void cBox_Include(void*, void*); /* merge_units */
namespace mu_func_001E7F40 { extern "C" void cBox_Include(cBox* b, const cVector* v); } /* merge_units */
#define cBox_Include mu_func_001E7F40::cBox_Include /* merge_units */


}
static inline void TB0(cBox* b, const cMatrix* m)
{
    cVector mn; cVector_ctor_cVectorR(&mn, &b->min); cVector_WSet1(&mn);
    cVector mx; cVector_ctor_cVectorR(&mx, &b->max); cVector_WSet1(&mx);
    cBox_Empty(b);
    { cVector t = cVector_GetTransformed(&mn, m); cBox_Include(b, &t); }
    { cVector t; cBox_Include(b, cVector_Transform_cMatrixR(cVector_ctor_float_float_float_float(&t, mn.x, mn.y, mx.z, 1.0f), m)); }
    { cVector t; cBox_Include(b, cVector_Transform_cMatrixR(cVector_ctor_float_float_float_float(&t, mn.x, mx.y, mn.z, 1.0f), m)); }
    { cVector t; cBox_Include(b, cVector_Transform_cMatrixR(cVector_ctor_float_float_float_float(&t, mn.x, mx.y, mx.z, 1.0f), m)); }
    { cVector t; cBox_Include(b, cVector_Transform_cMatrixR(cVector_ctor_float_float_float_float(&t, mx.x, mn.y, mn.z, 1.0f), m)); }
    { cVector t; cBox_Include(b, cVector_Transform_cMatrixR(cVector_ctor_float_float_float_float(&t, mx.x, mn.y, mx.z, 1.0f), m)); }
    { cVector t; cBox_Include(b, cVector_Transform_cMatrixR(cVector_ctor_float_float_float_float(&t, mx.x, mx.y, mn.z, 1.0f), m)); }
    { cVector t = cVector_GetTransformed(&mx, m); cBox_Include(b, &t); }
}
static inline void TB1_001E7F40(cBox* b, const cMatrix* m) { TB0(b, m); }
static inline void TB(cBox* b, const cMatrix* m) { TB1_001E7F40(b, m); }
struct cXform {
    VPAD16(a) VPAD4(b)
    virtual void Update();
    char pad4[0xC];
    cMatrix mMatrix;
    unsigned char mDirty;
    const cMatrix& GetMatrix() { if (mDirty) Update(); return mMatrix; }
};
struct cController {
    VPAD16(a) VPAD2(b) VPAD1(c)
    virtual unsigned char IsActive();
    virtual unsigned char Is58();
    virtual unsigned char Is5C();
};
struct cSkaAnimAnchor { char pad[0xD0]; float weight; };
struct cSkaAnimAnchorList;
extern "C" cSkaAnimAnchor* cSkaAnimAnchorList_Find(cSkaAnimAnchorList* l, const void* name);
struct cSkaSystem { char pad[0xB0]; char anchors[4]; cSkaAnimAnchor& Find(const void* n) { return *cSkaAnimAnchorList_Find((cSkaAnimAnchorList*)anchors, n); } };
struct cObjectId { int id; };

class cSKM_GOBJ {
public:
    VPAD32(a)
    virtual cBox& GetBox();
    VPAD16(b) VPAD4(c) VPAD1(d)
    virtual cVector GetPosition() const;
    VPAD8(e) VPAD1(f)
    virtual unsigned char GetState();
    int pad4[2];
    cObjectId mId;               /* 0x0C */
    int pad10;
    unsigned char b14;           /* 0x14 */
    char pad15[0x49 - 0x15];
    unsigned char b49;           /* 0x49 */
    char pad4A[2];
    void* classKey;              /* 0x4C */
    cXform* mXform;              /* 0x50 */
    int pad54;
    cController* mController;    /* 0x58 */
    char pad5C[0x2EC0 - 0x5C];
    cSkaSystem mSkaSystem;       /* 0x2EC0 */
    cSkaSystem* GetSkaSystem() const { return (cSkaSystem*)&mSkaSystem; }
    char pad[0x3204 - 0x2EC0 - sizeof(cSkaSystem)];
    int mStateBits[8];           /* 0x3204 */
};
struct cGobjController { char pad[0x30]; cSKM_GOBJ* gobj; };
struct cNpc { char pad[0xC]; int id; char pad10[0x58 - 0x10]; cGobjController* controller; };
struct cHandle { cNpc* obj; int id; };
struct cLLNode { int pad0; cLLNode* next; cHandle* value; };
struct LIt;
struct cConstLListIterator { cLLNode* p; cConstLListIterator(const LIt& i); };

struct cHumanCollisionRoutine {
    void* vt;
    cSKM_GOBJ* mGobj;
    void* skeleton;
    cSkaSystem* animationSystem;
    char pad10[0x20 - 0x10];
    int mMode;                   /* 0x20 */
    char pad24[0x3D0 - 0x24];
    unsigned char mDoCollisionWithHumans;
};
struct cSystem;
struct cMessage { void* vt; char pad[0x4C]; };
extern "C" {
struct DelIt { cLLNode* p; };
struct LIt { cLLNode* p; };
DelIt std_list_deleter_voidPtr_begin_void_2(void*);
DelIt std_list_deleter_voidPtr_end_void_2(void*);
LIt std_list_cActiveListItemPtr_generic_iterator_1_ctor(cLLNode*);
#if 0 /* merge_units */
extern void* cHuman_mSubclassId;
#endif /* merge_units */
#define cHuman_mSubclassId (*(void **)&cHuman_mSubclassId) /* merge_units */


extern char cNPC_activeList[];
extern char gGameSystem[];
extern char cAISoundSystem_name[];
extern char nMSGGAME_cAISoundSystemMessage_vtable[];
cSystem* cSystemContainer_GetSystem(void*, void*);
void cAISoundSystemGobjToGobjMessage_ctor(cMessage*, cObjectId*, cObjectId*, int);
#if 0 /* merge_units */
void QueueMessage_cMessageR_cSystemP_int(cMessage*, cSystem*, int);
#endif /* merge_units */
namespace mu_func_001E7F40 { extern "C" void QueueMessage_cMessageR_cSystemP_int(cMessage*, cSystem*, int); } /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int mu_func_001E7F40::QueueMessage_cMessageR_cSystemP_int /* merge_units */


void* cMessage_dtor(void*, short);
cSKM_GOBJ* cNetObj_GetPlayer(int);
#if 0 /* merge_units */
unsigned char cHumanCollisionRoutine_DetectForAndHandleCollisionWithHuman(cHumanCollisionRoutine* self, cVector& pos, const cBox& box, cSKM_GOBJ& g, float scale);
#endif /* merge_units */
struct cHumanCollisionRoutine_001E8760; /* merge_units */
struct cVector_001E8760; /* merge_units */
struct cBox_001E8760; /* merge_units */
class cSKM_GOBJ_001E8760; /* merge_units */
unsigned char cHumanCollisionRoutine_DetectForAndHandleCollisionWithHuman(cHumanCollisionRoutine_001E8760* self, cVector_001E8760& detector_NewPosition, const cBox_001E8760& detector_Box_WorldSpace, cSKM_GOBJ_001E8760& detectee_Gobj, float scale); /* merge_units */
namespace mu_func_001E7F40 { extern "C" unsigned char cHumanCollisionRoutine_DetectForAndHandleCollisionWithHuman(cHumanCollisionRoutine* self, cVector& pos, const cBox& box, cSKM_GOBJ& g, float scale); } /* merge_units */
#define cHumanCollisionRoutine_DetectForAndHandleCollisionWithHuman mu_func_001E7F40::cHumanCollisionRoutine_DetectForAndHandleCollisionWithHuman /* merge_units */


}

inline cConstLListIterator::cConstLListIterator(const LIt& i) { p = i.p; }
static inline LIt LBegin(char* l) { return std_list_cActiveListItemPtr_generic_iterator_1_ctor(std_list_deleter_voidPtr_begin_void_2(l).p); }
static inline LIt LEnd(char* l) { return std_list_cActiveListItemPtr_generic_iterator_1_ctor(std_list_deleter_voidPtr_end_void_2(l).p); }
static inline float MinF(float a, float b) { float r = 0.0f; asm { min.s r, a, b } return r; }
static inline float MA(float a, float b) { float r = 0.0f; float aa = a; float bb = b; asm volatile { .set reorder; min.s r, aa, bb } return r; }
static inline float MB(float a, float b) { float r = 0.0f; asm volatile { min.s r, a, b } return r; }
static inline float MinF2(float b, float a) { float r = 0.0f; asm volatile { .set reorder; min.s r, a, b } return r; }
static inline unsigned char IsHuman(cSKM_GOBJ* g) { void* k = cHuman_mSubclassId; return g->classKey == k; }
static inline unsigned char CheckState(cSKM_GOBJ* g, unsigned char i) { return ((g->mStateBits[(unsigned int)i >> 5] >> (i & 0x1F)) & 1) != 0; }
static inline unsigned char IsPlayerHuman(cSKM_GOBJ* g)
{
    unsigned char r = 0;
    if (IsHuman(g) && CheckState(g, 0)) r = 1;
    return r;
}
static inline unsigned char IsActive(cSKM_GOBJ* g)
{
    unsigned char r = 0;
    cController* c = g->mController;
    if (c && c->IsActive()) r = 1;
    return r;
}
static inline unsigned char Is58(cSKM_GOBJ* g)
{
    unsigned char r = 0;
    cController* c = g->mController;
    if (c && c->Is58()) r = 1;
    return r;
}
static inline unsigned char Is5C(cSKM_GOBJ* g)
{
    unsigned char r = 0;
    cController* c = g->mController;
    if (c && c->Is5C()) r = 1;
    return r;
}
static inline unsigned char IsDying(cSKM_GOBJ* g)
{
    bool r; unsigned char s = g->GetState();
    r = 1;
    if (s != 3 && s != 2) r = 0;
    return r;
}
static inline cNpc* Deref(cHandle* h) { unsigned char ok = !h->obj || (unsigned char)(h->obj->id == h->id); return ok ? h->obj : 0; }

static inline bool OnLedge(cSkaSystem* sys) { bool r = 1; if (sys->Find(cHumanCollisionRoutine_kLedgeAnchorName).weight <= 0.0f && sys->Find(cHumanCollisionRoutine_kLadderAnchorName).weight <= 0.0f) r = 0; return r; }
static inline bool IsHumanB(cSKM_GOBJ* g) { void* k = cHuman_mSubclassId; return g->classKey == k; }
static inline unsigned char IsHumanU(cSKM_GOBJ* g) { return IsHumanB(g); }
/* int return with an unsigned char flag: gives retail's single andi into s8. */
static inline int IsPH(cSKM_GOBJ* g) { unsigned char r = 0; if (IsHumanU(g) && CheckState(g, 0)) r = 1; return r; }
/* mtc1 zero kept inside the asm: a C `r = 0.0f` is dropped by MW's dataflow on `.set reorder` asm */
/* min.s has no C equivalent; the C zero init of r is kept and scheduled freely (retail's early mtc1 zero). */
static inline float MZ(float a, float b) { float r = 0.0f; float aa = a; float bb = b; asm { min.s r, aa, bb } return r; }
extern "C" unsigned char cHumanCollisionRoutine_DetectForAndHandleCollisionWithOtherHumans(cHumanCollisionRoutine* self, cVector& collisionResponse, const cVector& originalPosition, float timeStep)
{


    unsigned char collisionDetected = 0;
    cVector newPosition = originalPosition;
    int isPlayerHuman = IsPH(self->mGobj);
    float k15 = 15.0f, k22 = 22.0f;
    float rate = MZ(1.0f, k15 * timeStep);
    float rateHuman = MZ(1.0f, k22 * timeStep);
    if (self->mGobj->GetState() != 3 && !(IsDying(self->mGobj) && !IsActive(self->mGobj)) && self->mMode != 9 && self->mDoCollisionWithHumans) {
        cBox& box = self->mGobj->GetBox();
        cBox box_WorldSpace = box;
        TB(&box_WorldSpace, &self->mGobj->mXform->GetMatrix());
        {
            char* npcActiveList = cNPC_activeList;
            cConstLListIterator curr(LBegin(npcActiveList));
            cConstLListIterator end(LEnd(npcActiveList));
            for (; curr.p != end.p; curr.p = curr.p->next) {
                if (!Deref(curr.p->value)) continue;
                cGobjController* gobjController = Deref(curr.p->value)->controller;
                if (!gobjController) continue;
                cSKM_GOBJ* gobj = gobjController->gobj;
                if (!gobj) continue;
                if (gobj->b49 != 2) continue;
                {
                    unsigned char otherIsPlayerHuman = IsPlayerHuman(gobj);
                    unsigned char collisionDetectedWithCurrGobj = cHumanCollisionRoutine_DetectForAndHandleCollisionWithHuman(self, newPosition, box_WorldSpace, *gobj,
                        IsActive(self->mGobj) ? (otherIsPlayerHuman ? rateHuman : rate) : rate);
                    collisionDetected = collisionDetectedWithCurrGobj || collisionDetected;
                    if (collisionDetectedWithCurrGobj && self->mGobj->b14 && (Is58(gobj) || Is5C(gobj))) {
                        cSystem* aiSoundSystem = cSystemContainer_GetSystem(gGameSystem, cAISoundSystem_name);
                        cMessage msg;
                        cAISoundSystemGobjToGobjMessage_ctor(&msg, &self->mGobj->mId, &gobj->mId, 7);
                        QueueMessage_cMessageR_cSystemP_int(&msg, aiSoundSystem, 0);
                        msg.vt = nMSGGAME_cAISoundSystemMessage_vtable;
                        cMessage_dtor(&msg, 0);
                    }
                }
            }
        }
        for (int i = 0; i < 4; i++) {
            cSKM_GOBJ* gobj = cNetObj_GetPlayer(i);
            if (!gobj) continue;
            if (gobj->b49 != 2) continue;
            {
                cSKM_GOBJ& skmGobj = *gobj;
                unsigned char onLedge = OnLedge(skmGobj.GetSkaSystem());
                unsigned char collisionDetectedWithCurrGobj = cHumanCollisionRoutine_DetectForAndHandleCollisionWithHuman(self, newPosition, box_WorldSpace, skmGobj,
                    IsActive(self->mGobj) ? rate : (isPlayerHuman ? (onLedge ? rate : 0.0f) : rate));
                collisionDetected = collisionDetectedWithCurrGobj || collisionDetected;
            }
        }
    }
    collisionResponse = newPosition - originalPosition;
    return collisionDetected;
}
#undef cVector_ctor_cVectorR /* merge_units */
#undef cVector_WSet1 /* merge_units */
#undef cBox_Empty /* merge_units */
#undef cVector_Transform_cMatrixR /* merge_units */
#undef cVector_ctor_float_float_float_float /* merge_units */
#undef cBox_Include /* merge_units */
#undef cHuman_mSubclassId /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#undef cHumanCollisionRoutine_DetectForAndHandleCollisionWithHuman /* merge_units */
static inline void merge_flush_func_001E7F40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E7F40 */

/* merge_units: begin func_001E8760 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(8)

struct cVector_001E8760 {
    float x, y, z, w;
    cVector_001E8760() {}
    cVector_001E8760(const cVector_001E8760& o) { const cVector_001E8760* s = &o; cVector_001E8760* d = this; __int128 t; __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t) : "r"(s)); __asm__ volatile("sq %0, 0x0(%1)" : : "r"(t), "r"(d) : "memory"); }
    float LengthSquared() const {
        int t; float r = 0.0f;
        __asm__ volatile("lqc2 $vf1, 0x0(%2); vaddw.x $vf3, $vf0, $vf0w; vmul.xyz $vf2, $vf1, $vf1; vmulax.x $ACC, $vf3, $vf2x; vmadday.x $ACC, $vf3, $vf2y; vmaddz.x $vf4, $vf3, $vf2z; qmfc2.ni %1, $vf4; mtc1 %1, %0" : "+f"(r), "=&r"(t) : "r"(this) : "memory");
        return r;
    }
    void Normalize() {
        __asm__ volatile("lqc2 $vf1, 0x0(%0); vmul.xyz $vf2, $vf1, $vf1; vmulax.w $ACC, $vf0, $vf2x; vmadday.w $ACC, $vf0, $vf2y; vmaddz.w $vf3, $vf0, $vf2z; vrsqrt $Q, $vf0w, $vf3w; vwaitq; vmulq.xyz $vf1, $vf1, $Q; sqc2 $vf1, 0x0(%0)" : : "r"(this) : "memory");
    }
    cVector_001E8760 GetNormalized() const { cVector_001E8760 r(*this); cVector_001E8760* p = &r; p->Normalize(); return *p; }
    float& Z() { return z; } float GX() const { return x; } float PX() const { const cVector_001E8760* p = this; return p->x; }
    float& Y() { cVector_001E8760* p = this; return p->y; }
    cVector_001E8760& ZSet0() { z = 0.0f; return *this; } cVector_001E8760 GetXY() const { return cVector_001E8760(*this).ZSet0(); }
} __attribute__((aligned(16)));

static inline void SubV_001E8760(cVector_001E8760* r, const cVector_001E8760* a, const cVector_001E8760* b)
{
    __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(r), "r"(a), "r"(b) : "memory");
}
static inline cVector_001E8760 operator-(const cVector_001E8760& a, const cVector_001E8760& b) { cVector_001E8760 r; SubV_001E8760(&r, &a, &b); return r; }
struct cBox_001E8760 {
    cVector_001E8760 min, max;
    cBox_001E8760(const cBox_001E8760& o) : min(o.min), max(o.max) {}
};

extern "C" {
#if 0 /* merge_units */
cVector_001E8760* cVector_ctor_cVectorR(cVector_001E8760* d, const cVector_001E8760* s);
#endif /* merge_units */
namespace mu_func_001E8760 { extern "C" cVector_001E8760* cVector_ctor_cVectorR(cVector_001E8760* d, const cVector_001E8760* s); } /* merge_units */
#define cVector_ctor_cVectorR mu_func_001E8760::cVector_ctor_cVectorR /* merge_units */


#if 0 /* merge_units */
void cVector_WSet1(cVector_001E8760* v);
#endif /* merge_units */
namespace mu_func_001E8760 { extern "C" void cVector_WSet1(cVector_001E8760* v); } /* merge_units */
#define cVector_WSet1 mu_func_001E8760::cVector_WSet1 /* merge_units */


#if 0 /* merge_units */
void cBox_Empty(cBox_001E8760* b);
#endif /* merge_units */
namespace mu_func_001E8760 { extern "C" void cBox_Empty(cBox_001E8760* b); } /* merge_units */
#define cBox_Empty mu_func_001E8760::cBox_Empty /* merge_units */


#if 0 /* merge_units */
cVector_001E8760 cVector_GetTransformed(const cVector_001E8760* v, const cMatrix* m);
#endif /* merge_units */
namespace mu_func_001E8760 { extern "C" cVector_001E8760 cVector_GetTransformed(const cVector_001E8760* v, const cMatrix* m); } /* merge_units */
#define cVector_GetTransformed mu_func_001E8760::cVector_GetTransformed /* merge_units */


#if 0 /* merge_units */
cVector_001E8760* cVector_Transform_cMatrixR(cVector_001E8760* v, const cMatrix* m);
#endif /* merge_units */
namespace mu_func_001E8760 { extern "C" cVector_001E8760* cVector_Transform_cMatrixR(cVector_001E8760* v, const cMatrix* m); } /* merge_units */
#define cVector_Transform_cMatrixR mu_func_001E8760::cVector_Transform_cMatrixR /* merge_units */


#if 0 /* merge_units */
cVector_001E8760* cVector_ctor_float_float_float_float(cVector_001E8760* o, float x, float y, float z, float w);
#endif /* merge_units */
namespace mu_func_001E8760 { extern "C" cVector_001E8760* cVector_ctor_float_float_float_float(cVector_001E8760* o, float x, float y, float z, float w); } /* merge_units */
#define cVector_ctor_float_float_float_float mu_func_001E8760::cVector_ctor_float_float_float_float /* merge_units */


#if 0 /* merge_units */
void cBox_Include(cBox_001E8760* b, const cVector_001E8760* v);
#endif /* merge_units */
namespace mu_func_001E8760 { extern "C" void cBox_Include(cBox_001E8760* b, const cVector_001E8760* v); } /* merge_units */
#define cBox_Include mu_func_001E8760::cBox_Include /* merge_units */


}

static inline void TB0_001E8760(cBox_001E8760* b, const cMatrix* m)
{
    cVector_001E8760 mn; cVector_ctor_cVectorR(&mn, &b->min); cVector_WSet1(&mn);
    cVector_001E8760 mx; cVector_ctor_cVectorR(&mx, &b->max); cVector_WSet1(&mx);
    cBox_Empty(b);
    { cVector_001E8760 t = cVector_GetTransformed(&mn, m); cBox_Include(b, &t); }
    { cVector_001E8760 t; cBox_Include(b, cVector_Transform_cMatrixR(cVector_ctor_float_float_float_float(&t, mn.x, mn.y, mx.z, 1.0f), m)); }
    { cVector_001E8760 t; cBox_Include(b, cVector_Transform_cMatrixR(cVector_ctor_float_float_float_float(&t, mn.x, mx.y, mn.z, 1.0f), m)); }
    { cVector_001E8760 t; cBox_Include(b, cVector_Transform_cMatrixR(cVector_ctor_float_float_float_float(&t, mn.x, mx.y, mx.z, 1.0f), m)); }
    { cVector_001E8760 t; cBox_Include(b, cVector_Transform_cMatrixR(cVector_ctor_float_float_float_float(&t, mx.x, mn.y, mn.z, 1.0f), m)); }
    { cVector_001E8760 t; cBox_Include(b, cVector_Transform_cMatrixR(cVector_ctor_float_float_float_float(&t, mx.x, mn.y, mx.z, 1.0f), m)); }
    { cVector_001E8760 t; cBox_Include(b, cVector_Transform_cMatrixR(cVector_ctor_float_float_float_float(&t, mx.x, mx.y, mn.z, 1.0f), m)); }
    { cVector_001E8760 t = cVector_GetTransformed(&mx, m); cBox_Include(b, &t); }
}

static inline void TB_001E8760(cBox_001E8760* b, const cMatrix* m) { TB0_001E8760(b, m); }
struct cController_001E8760 {
    VPAD16(a) VPAD2(b) VPAD1(c)
    virtual unsigned char IsActive_001E8760();
};
struct cTreeNode; 
#if 0 /* merge_units */
extern "C" unsigned char cTreeNode_cSkaSystemPtr_IsAttached(const cTreeNode* a, const cTreeNode* b);
#endif /* merge_units */
struct RNode; /* merge_units */
extern "C" unsigned char cTreeNode_cSkaSystemPtr_IsAttached(RNode* n, RNode* t); /* merge_units */
namespace mu_func_001E8760 { extern "C" unsigned char cTreeNode_cSkaSystemPtr_IsAttached(const cTreeNode* a, const cTreeNode* b); } /* merge_units */
#define cTreeNode_cSkaSystemPtr_IsAttached mu_func_001E8760::cTreeNode_cSkaSystemPtr_IsAttached /* merge_units */



struct cTreeNode { char pad[4]; unsigned char IsAttached(const cTreeNode& o) const { return cTreeNode_cSkaSystemPtr_IsAttached(this, &o); } };
struct cSkaSystem_001E8760 { char pad[0x100]; cTreeNode node; };

class cSKM_GOBJ_001E8760 {
public:
    VPAD32(a)
    virtual cBox_001E8760& GetBox();
    VPAD16(b) VPAD4(c) VPAD1(d)
    virtual cVector_001E8760 GetPosition() const;
    VPAD8(e) VPAD1(f)
    virtual unsigned char GetState();
    int pad4[10];
    unsigned char b2C, b2D, b2E;
    char pad2F[0x50 - 0x2F];
    cXform* mXform;
    int pad54;
    cController_001E8760* mController;
    char pad5C[0x2EC0 - 0x5C];
    cSkaSystem_001E8760 mSkaSystem;
    cSkaSystem_001E8760* GetSkaSystem() const { return (cSkaSystem_001E8760*)&mSkaSystem; }
};

struct cHumanCollisionRoutine_001E8760 {
    void* vt;
    cSKM_GOBJ_001E8760* mGobj;
    void* skeleton;
    cSkaSystem_001E8760* animationSystem;
    char pad10[0x3D0 - 0x10];
    unsigned char mDoCollisionWithHumans;
};

static inline unsigned char Att(cHumanCollisionRoutine_001E8760* self, cSKM_GOBJ_001E8760& g) { const cSkaSystem_001E8760* m = self->animationSystem; const cSkaSystem_001E8760* o = g.GetSkaSystem(); return m->node.IsAttached(o->node); }
static inline unsigned char IsActive_001E8760(cSKM_GOBJ_001E8760* g)
{
    unsigned char r = 0;
    cController_001E8760* c = g->mController;
    if (c && c->IsActive_001E8760()) r = 1;
    return r;
}
static inline unsigned char IsSpawned(cSKM_GOBJ_001E8760* g)
{
    unsigned char r = 0;
    if (g->b2D && g->b2C) r = 1;
    return r;
}
static inline bool Not(unsigned char x) { return !x; }
static inline unsigned char IsAlive(cSKM_GOBJ_001E8760* g)
{
    unsigned char r = 0;
    if (IsSpawned(g) && Not(g->b2E)) r = 1;
    return r;
}
static inline unsigned char IsDying_001E8760(cSKM_GOBJ_001E8760* g)
{
    bool r; unsigned char s = g->GetState();
    r = 1;
    if (s != 3 && s != 2) r = 0;
    return r;
}
static inline unsigned char ZOverlap(const cBox_001E8760& a, const cBox_001E8760& b)
{
    unsigned char r = 0;
    if (a.max.z >= b.min.z && a.min.z <= b.max.z) r = 1;
    return r;
}
static inline float Lerp(float a, float b, float t) { return a + t * (b - a); }
static inline float Push(float o, float d, float p, float t) { return p + Lerp(o, 2.8f * d, t); }

extern "C" unsigned char cHumanCollisionRoutine_DetectForAndHandleCollisionWithHuman(cHumanCollisionRoutine_001E8760* self, cVector_001E8760& detector_NewPosition, const cBox_001E8760& detector_Box_WorldSpace, cSKM_GOBJ_001E8760& detectee_Gobj, float scale)
{
    unsigned char collisionDetected = 0;
    if (IsActive_001E8760(self->mGobj) || IsActive_001E8760(&detectee_Gobj)) {
        if (IsAlive(&detectee_Gobj) && !IsDying_001E8760(&detectee_Gobj) && self->mDoCollisionWithHumans && &detectee_Gobj != self->mGobj
            && !Att(self, detectee_Gobj)) {
            cVector_001E8760 position_OfOtherHuman = detectee_Gobj.GetPosition();
            cVector_001E8760 offsetVector = detector_NewPosition - position_OfOtherHuman;
            cVector_001E8760 xyOffsetVector = offsetVector.GetXY();
            float xyDistSquared = xyOffsetVector.LengthSquared();
            unsigned char xyIntersects = xyDistSquared < 2.8f * 2.8f;
            if (xyIntersects) {
                cBox_001E8760& box_OfOtherHuman = detectee_Gobj.GetBox();
                cBox_001E8760 detector_Box_WorldSpace_OfOtherHuman = box_OfOtherHuman;
                TB_001E8760(&detector_Box_WorldSpace_OfOtherHuman, &detectee_Gobj.mXform->GetMatrix());
                if (ZOverlap(detector_Box_WorldSpace_OfOtherHuman, detector_Box_WorldSpace) && xyDistSquared != 0.0f) {
                    cVector_001E8760 xyOffsetDir = xyOffsetVector.GetNormalized();
                    
                    detector_NewPosition.x = Push(xyOffsetVector.GX(), xyOffsetDir.GX(), position_OfOtherHuman.GX(), scale);
                    detector_NewPosition.Y() = Push(xyOffsetVector.y, xyOffsetDir.y, position_OfOtherHuman.y, scale); collisionDetected = 1;
                }
            }
        }
    }
    return collisionDetected;
}
#undef cVector_ctor_cVectorR /* merge_units */
#undef cVector_WSet1 /* merge_units */
#undef cBox_Empty /* merge_units */
#undef cVector_GetTransformed /* merge_units */
#undef cVector_Transform_cMatrixR /* merge_units */
#undef cVector_ctor_float_float_float_float /* merge_units */
#undef cBox_Include /* merge_units */
#undef cTreeNode_cSkaSystemPtr_IsAttached /* merge_units */
static inline void merge_flush_func_001E8760(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E8760 */

/* merge_units: begin func_001E8C90 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


void* cSKM_GOBJ_GetBBox(char* self) {
    return self + 96;
}
static inline void merge_flush_func_001E8C90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E8C90 */

/* merge_units: begin func_001E8CA0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(8)
extern "C" {
typedef struct RNode RNode;
typedef struct RVec { RNode** data; int count; } RVec;
typedef struct RIt { RNode** p; } RIt;
struct RNode { int f0; RNode* parent; RVec children; };
#if 0 /* merge_units */
extern int cTreeNode_cSkaSystemPtr_HasChildren(RNode* n);
#endif /* merge_units */
int cTreeNode_cSkaSystemPtr_HasChildren(Node* n); /* merge_units */
namespace mu_func_001E8CA0 { extern "C" int cTreeNode_cSkaSystemPtr_HasChildren(RNode* n); } /* merge_units */
#define cTreeNode_cSkaSystemPtr_HasChildren mu_func_001E8CA0::cTreeNode_cSkaSystemPtr_HasChildren /* merge_units */


extern unsigned char cTreeNode_cSkaSystemPtr_IsAttached_SearchDown(RNode* n, RNode* t);
#if 0 /* merge_units */
extern int cArray_cTreeNode_cSkaSystemPtrPtr_ConstIterator_opEq(RIt* a, RIt* b);
#endif /* merge_units */
int cArray_cTreeNode_cSkaSystemPtrPtr_ConstIterator_opEq(Word* a, Word* b); /* merge_units */
namespace mu_func_001E8CA0 { extern "C" int cArray_cTreeNode_cSkaSystemPtrPtr_ConstIterator_opEq(RIt* a, RIt* b); } /* merge_units */
#define cArray_cTreeNode_cSkaSystemPtrPtr_ConstIterator_opEq mu_func_001E8CA0::cArray_cTreeNode_cSkaSystemPtrPtr_ConstIterator_opEq /* merge_units */


#if 0 /* merge_units */
extern RIt* std_wrap_iterator_vector_cTreeNodePtr_cTreeNode_cSkaSystemPtrPtrPtr_opInc(RIt* it);
#endif /* merge_units */
Iter* std_wrap_iterator_vector_cTreeNodePtr_cTreeNode_cSkaSystemPtrPtrPtr_opInc(Iter* it); /* merge_units */
namespace mu_func_001E8CA0 { extern "C" RIt* std_wrap_iterator_vector_cTreeNodePtr_cTreeNode_cSkaSystemPtrPtrPtr_opInc(RIt* it); } /* merge_units */
#define std_wrap_iterator_vector_cTreeNodePtr_cTreeNode_cSkaSystemPtrPtrPtr_opInc mu_func_001E8CA0::std_wrap_iterator_vector_cTreeNodePtr_cTreeNode_cSkaSystemPtrPtrPtr_opInc /* merge_units */


#if 0 /* merge_units */
extern RIt std_vector_cTreeNode_cSkaSystemPtrPtr_end(RVec* v);
#endif /* merge_units */
void std_vector_cTreeNode_cSkaSystemPtrPtr_end(Iter* out, PtrVec* v); /* merge_units */
namespace mu_func_001E8CA0 { extern "C" RIt std_vector_cTreeNode_cSkaSystemPtrPtr_end(RVec* v); } /* merge_units */
#define std_vector_cTreeNode_cSkaSystemPtrPtr_end mu_func_001E8CA0::std_vector_cTreeNode_cSkaSystemPtrPtr_end /* merge_units */


#if 0 /* merge_units */
extern RIt* cArray_cTreeNode_cSkaSystemPtrPtr_ConstIterator_ctor(RIt* dst, const RIt& src);
#endif /* merge_units */
Word* cArray_cTreeNode_cSkaSystemPtrPtr_ConstIterator_ctor(Word* dst, Word* src); /* merge_units */
namespace mu_func_001E8CA0 { extern "C" RIt* cArray_cTreeNode_cSkaSystemPtrPtr_ConstIterator_ctor(RIt* dst, const RIt& src); } /* merge_units */
#define cArray_cTreeNode_cSkaSystemPtrPtr_ConstIterator_ctor mu_func_001E8CA0::cArray_cTreeNode_cSkaSystemPtrPtr_ConstIterator_ctor /* merge_units */


#if 0 /* merge_units */
extern RIt std_vector_cTreeNode_cSkaSystemPtrPtr_begin(RVec* v);
#endif /* merge_units */
void std_vector_cTreeNode_cSkaSystemPtrPtr_begin(Iter* out, PtrVec* v); /* merge_units */
namespace mu_func_001E8CA0 { extern "C" RIt std_vector_cTreeNode_cSkaSystemPtrPtr_begin(RVec* v); } /* merge_units */
#define std_vector_cTreeNode_cSkaSystemPtrPtr_begin mu_func_001E8CA0::std_vector_cTreeNode_cSkaSystemPtrPtr_begin /* merge_units */


#if 0 /* merge_units */
extern int cArray_cTreeNode_cSkaSystemPtrPtr_Empty(RVec* v);
#endif /* merge_units */
int cArray_cTreeNode_cSkaSystemPtrPtr_Empty(int* self); /* merge_units */
namespace mu_func_001E8CA0 { extern "C" int cArray_cTreeNode_cSkaSystemPtrPtr_Empty(RVec* v); } /* merge_units */
#define cArray_cTreeNode_cSkaSystemPtrPtr_Empty mu_func_001E8CA0::cArray_cTreeNode_cSkaSystemPtrPtr_Empty /* merge_units */


static inline bool NotEmpty(RVec* v) { return !cArray_cTreeNode_cSkaSystemPtrPtr_Empty(v); }
#if 0 /* merge_units */
extern int cArray_cTreeNode_cSkaSystemPtrPtr_ConstIterator_opNe(RIt* a, RIt* b);
#endif /* merge_units */
int cArray_cTreeNode_cSkaSystemPtrPtr_ConstIterator_opNe(Iter* a, Iter* b); /* merge_units */
namespace mu_func_001E8CA0 { extern "C" int cArray_cTreeNode_cSkaSystemPtrPtr_ConstIterator_opNe(RIt* a, RIt* b); } /* merge_units */
#define cArray_cTreeNode_cSkaSystemPtrPtr_ConstIterator_opNe mu_func_001E8CA0::cArray_cTreeNode_cSkaSystemPtrPtr_ConstIterator_opNe /* merge_units */


#if 0 /* merge_units */
extern RIt* cArray_cTreeNode_cSkaSystemPtrPtr_ConstIterator_opInc(RIt* it);
#endif /* merge_units */
Iter* cArray_cTreeNode_cSkaSystemPtrPtr_ConstIterator_opInc(Iter* it); /* merge_units */
namespace mu_func_001E8CA0 { extern "C" RIt* cArray_cTreeNode_cSkaSystemPtrPtr_ConstIterator_opInc(RIt* it); } /* merge_units */
#define cArray_cTreeNode_cSkaSystemPtrPtr_ConstIterator_opInc mu_func_001E8CA0::cArray_cTreeNode_cSkaSystemPtrPtr_ConstIterator_opInc /* merge_units */


#if 0 /* merge_units */
extern RNode** cArray_cTreeNode_cSkaSystemPtrPtr_ConstIterator_opMul(RIt* w);
#endif /* merge_units */
int cArray_cTreeNode_cSkaSystemPtrPtr_ConstIterator_opMul(Word* w); /* merge_units */
namespace mu_func_001E8CA0 { extern "C" RNode** cArray_cTreeNode_cSkaSystemPtrPtr_ConstIterator_opMul(RIt* w); } /* merge_units */
#define cArray_cTreeNode_cSkaSystemPtrPtr_ConstIterator_opMul mu_func_001E8CA0::cArray_cTreeNode_cSkaSystemPtrPtr_ConstIterator_opMul /* merge_units */


#if 0 /* merge_units */
extern void cArray_cTreeNode_cSkaSystemPtrPtr_End_void_2(RIt* out, RVec* v);
#endif /* merge_units */
void cArray_cTreeNode_cSkaSystemPtrPtr_End_void_2(Iter* out, PtrVec* v); /* merge_units */
namespace mu_func_001E8CA0 { extern "C" void cArray_cTreeNode_cSkaSystemPtrPtr_End_void_2(RIt* out, RVec* v); } /* merge_units */
#define cArray_cTreeNode_cSkaSystemPtrPtr_End_void_2 mu_func_001E8CA0::cArray_cTreeNode_cSkaSystemPtrPtr_End_void_2 /* merge_units */


#if 0 /* merge_units */
extern void cArray_cTreeNode_cSkaSystemPtrPtr_Begin_void_2(RIt* out, RVec* v);
#endif /* merge_units */
void cArray_cTreeNode_cSkaSystemPtrPtr_Begin_void_2(Iter* out, PtrVec* v); /* merge_units */
namespace mu_func_001E8CA0 { extern "C" void cArray_cTreeNode_cSkaSystemPtrPtr_Begin_void_2(RIt* out, RVec* v); } /* merge_units */
#define cArray_cTreeNode_cSkaSystemPtrPtr_Begin_void_2 mu_func_001E8CA0::cArray_cTreeNode_cSkaSystemPtrPtr_Begin_void_2 /* merge_units */


unsigned char cTreeNode_cSkaSystemPtr_IsAttached(RNode* n, RNode* t);
}

static inline bool Check(RNode* n, RNode* t) {
    if (n == t) return 1;
    if (cTreeNode_cSkaSystemPtr_HasChildren(n)) {
        bool found = 0;
        RIt it, end;
        cArray_cTreeNode_cSkaSystemPtrPtr_Begin_void_2(&it, &n->children);
        cArray_cTreeNode_cSkaSystemPtrPtr_End_void_2(&end, &n->children);
        while (cArray_cTreeNode_cSkaSystemPtrPtr_ConstIterator_opNe(&it, &end)) {
            if (cTreeNode_cSkaSystemPtr_IsAttached_SearchDown(*cArray_cTreeNode_cSkaSystemPtrPtr_ConstIterator_opMul(&it), t)) { found = 1; break; }
            cArray_cTreeNode_cSkaSystemPtrPtr_ConstIterator_opInc(&it);
        }
        return found;
    }
    return 0;
}

static inline unsigned char Up2(RNode* g, RNode* t) {
    if (g->parent) return cTreeNode_cSkaSystemPtr_IsAttached(g->parent, t);
    return cTreeNode_cSkaSystemPtr_IsAttached_SearchDown(g, t);
}

static inline unsigned char Up1(RNode* p, RNode* t) {
    if (p->parent) return Up2(p->parent, t);
    return Check(p, t);
}

static inline void ItBegin(RIt* it, RVec* v) { cArray_cTreeNode_cSkaSystemPtrPtr_ConstIterator_ctor(it, std_vector_cTreeNode_cSkaSystemPtrPtr_begin(v)); }
static inline void ItEnd(RIt* it, RVec* v) { cArray_cTreeNode_cSkaSystemPtrPtr_ConstIterator_ctor(it, std_vector_cTreeNode_cSkaSystemPtrPtr_end(v)); }
static inline bool Search(RNode* n, RNode* t) {
    if (n == t) return 1;
    if (NotEmpty(&n->children)) {
        bool found = 0;
        RIt it, end;
        ItBegin(&it, &n->children);
        ItEnd(&end, &n->children);
        while (!cArray_cTreeNode_cSkaSystemPtrPtr_ConstIterator_opEq(&it, &end)) {
            if (Check(*it.p, t)) { found = 1; break; }
            std_wrap_iterator_vector_cTreeNodePtr_cTreeNode_cSkaSystemPtrPtrPtr_opInc(&it);
        }
        return found;
    }
    return 0;
}

extern "C" unsigned char cTreeNode_cSkaSystemPtr_IsAttached(RNode* n, RNode* t) {
    if (n->parent) return Up1(n->parent, t);
    return Search(n, t);
}
#undef cTreeNode_cSkaSystemPtr_HasChildren /* merge_units */
#undef cArray_cTreeNode_cSkaSystemPtrPtr_ConstIterator_opEq /* merge_units */
#undef std_wrap_iterator_vector_cTreeNodePtr_cTreeNode_cSkaSystemPtrPtrPtr_opInc /* merge_units */
#undef std_vector_cTreeNode_cSkaSystemPtrPtr_end /* merge_units */
#undef cArray_cTreeNode_cSkaSystemPtrPtr_ConstIterator_ctor /* merge_units */
#undef std_vector_cTreeNode_cSkaSystemPtrPtr_begin /* merge_units */
#undef cArray_cTreeNode_cSkaSystemPtrPtr_Empty /* merge_units */
#undef cArray_cTreeNode_cSkaSystemPtrPtr_ConstIterator_opNe /* merge_units */
#undef cArray_cTreeNode_cSkaSystemPtrPtr_ConstIterator_opInc /* merge_units */
#undef cArray_cTreeNode_cSkaSystemPtrPtr_ConstIterator_opMul /* merge_units */
#undef cArray_cTreeNode_cSkaSystemPtrPtr_End_void_2 /* merge_units */
#undef cArray_cTreeNode_cSkaSystemPtrPtr_Begin_void_2 /* merge_units */
static inline void merge_flush_func_001E8CA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E8CA0 */

/* merge_units: begin cArray_cTreeNode_cSkaSystemPtrPtr_ConstIterator_opEq */
#pragma push /* merge_units */
/* Word equality. */
int cArray_cTreeNode_cSkaSystemPtrPtr_ConstIterator_opEq(Word* a, Word* b) {
    return a->value == b->value;
}

Iter* std_wrap_iterator_vector_cTreeNodePtr_cTreeNode_cSkaSystemPtrPtrPtr_opInc(Iter* it) {
    it->p++;
    return it;
}

void std_vector_cTreeNode_cSkaSystemPtrPtr_end(Iter* out, PtrVec* v) {
    out->p = v->data + v->count;
}

Word* cArray_cTreeNode_cSkaSystemPtrPtr_ConstIterator_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}

void std_vector_cTreeNode_cSkaSystemPtrPtr_begin(Iter* out, PtrVec* v) {
    out->p = v->data;
}
static inline void merge_flush_cArray_cTreeNode_cSkaSystemPtrPtr_ConstIterator_opEq(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cArray_cTreeNode_cSkaSystemPtrPtr_ConstIterator_opEq */

/* merge_units: begin cArray_cTreeNode_cSkaSystemPtrPtr_Empty */
#pragma push /* merge_units */
/* Returns whether the word at +4 is zero. */
int cArray_cTreeNode_cSkaSystemPtrPtr_Empty(int* self)
{
    return self[1] == 0;
}
static inline void merge_flush_cArray_cTreeNode_cSkaSystemPtrPtr_Empty(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cArray_cTreeNode_cSkaSystemPtrPtr_Empty */

/* merge_units: begin func_001E8FF0 */
#pragma push /* merge_units */
int cArray_cTreeNode_cSkaSystemPtrPtr_ConstIterator_opNe(Iter* a, Iter* b) {
    return !(a->p == b->p);
}

Iter* cArray_cTreeNode_cSkaSystemPtrPtr_ConstIterator_opInc(Iter* it) {
    it->p++;
    return it;
}

int cArray_cTreeNode_cSkaSystemPtrPtr_ConstIterator_opMul(Word* w) {
    return w->value;
}

void cArray_cTreeNode_cSkaSystemPtrPtr_End_void_2(Iter* out, PtrVec* v) {
    out->p = v->data + v->count;
}

void cArray_cTreeNode_cSkaSystemPtrPtr_Begin_void_2(Iter* out, PtrVec* v) {
    out->p = v->data;
}

int cTreeNode_cSkaSystemPtr_HasChildren(Node* n) {
    return !(n->count == 0);
}
static inline void merge_flush_func_001E8FF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E8FF0 */

/* merge_units: begin func_001E9090 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" {
#if 0 /* merge_units */
extern int cTreeNode_cSkaSystemPtr_HasChildren(RNode* n);
#endif /* merge_units */
namespace mu_func_001E9090 { extern "C" int cTreeNode_cSkaSystemPtr_HasChildren(RNode* n); } /* merge_units */
#define cTreeNode_cSkaSystemPtr_HasChildren mu_func_001E9090::cTreeNode_cSkaSystemPtr_HasChildren /* merge_units */




#if 0 /* merge_units */
extern int cArray_cTreeNode_cSkaSystemPtrPtr_ConstIterator_opNe(RIt* a, RIt* b);
#endif /* merge_units */
namespace mu_func_001E9090 { extern "C" int cArray_cTreeNode_cSkaSystemPtrPtr_ConstIterator_opNe(RIt* a, RIt* b); } /* merge_units */
#define cArray_cTreeNode_cSkaSystemPtrPtr_ConstIterator_opNe mu_func_001E9090::cArray_cTreeNode_cSkaSystemPtrPtr_ConstIterator_opNe /* merge_units */




#if 0 /* merge_units */
extern RIt* cArray_cTreeNode_cSkaSystemPtrPtr_ConstIterator_opInc(RIt* it);
#endif /* merge_units */
namespace mu_func_001E9090 { extern "C" RIt* cArray_cTreeNode_cSkaSystemPtrPtr_ConstIterator_opInc(RIt* it); } /* merge_units */
#define cArray_cTreeNode_cSkaSystemPtrPtr_ConstIterator_opInc mu_func_001E9090::cArray_cTreeNode_cSkaSystemPtrPtr_ConstIterator_opInc /* merge_units */




#if 0 /* merge_units */
extern RNode** cArray_cTreeNode_cSkaSystemPtrPtr_ConstIterator_opMul(RIt* w);
#endif /* merge_units */
namespace mu_func_001E9090 { extern "C" RNode** cArray_cTreeNode_cSkaSystemPtrPtr_ConstIterator_opMul(RIt* w); } /* merge_units */
#define cArray_cTreeNode_cSkaSystemPtrPtr_ConstIterator_opMul mu_func_001E9090::cArray_cTreeNode_cSkaSystemPtrPtr_ConstIterator_opMul /* merge_units */




#if 0 /* merge_units */
extern void cArray_cTreeNode_cSkaSystemPtrPtr_End_void_2(RIt* out, RVec* v);
#endif /* merge_units */
namespace mu_func_001E9090 { extern "C" void cArray_cTreeNode_cSkaSystemPtrPtr_End_void_2(RIt* out, RVec* v); } /* merge_units */
#define cArray_cTreeNode_cSkaSystemPtrPtr_End_void_2 mu_func_001E9090::cArray_cTreeNode_cSkaSystemPtrPtr_End_void_2 /* merge_units */




#if 0 /* merge_units */
extern void cArray_cTreeNode_cSkaSystemPtrPtr_Begin_void_2(RIt* out, RVec* v);
#endif /* merge_units */
namespace mu_func_001E9090 { extern "C" void cArray_cTreeNode_cSkaSystemPtrPtr_Begin_void_2(RIt* out, RVec* v); } /* merge_units */
#define cArray_cTreeNode_cSkaSystemPtrPtr_Begin_void_2 mu_func_001E9090::cArray_cTreeNode_cSkaSystemPtrPtr_Begin_void_2 /* merge_units */




#if 0 /* merge_units */
extern RNode** std_vector_imp_cTreeNode_cSkaSystemPtrPtr_1_end_void_2(RVec* v);
#endif /* merge_units */
int* std_vector_imp_cTreeNode_cSkaSystemPtrPtr_1_end_void_2(PtrVec* v); /* merge_units */
namespace mu_func_001E9090 { extern "C" RNode** std_vector_imp_cTreeNode_cSkaSystemPtrPtr_1_end_void_2(RVec* v); } /* merge_units */
#define std_vector_imp_cTreeNode_cSkaSystemPtrPtr_1_end_void_2 mu_func_001E9090::std_vector_imp_cTreeNode_cSkaSystemPtrPtr_1_end_void_2 /* merge_units */



#if 0 /* merge_units */
extern void std_vector_cTreeNode_cSkaSystemPtrPtr_pointer2iterator_cTreeNodePPR_2(RIt* out, RVec* self, RIt* src);
#endif /* merge_units */
void std_vector_cTreeNode_cSkaSystemPtrPtr_pointer2iterator_cTreeNodePPR_2(Iter* out, void* self, Iter* src); /* merge_units */
namespace mu_func_001E9090 { extern "C" void std_vector_cTreeNode_cSkaSystemPtrPtr_pointer2iterator_cTreeNodePPR_2(RIt* out, RVec* self, RIt* src); } /* merge_units */
#define std_vector_cTreeNode_cSkaSystemPtrPtr_pointer2iterator_cTreeNodePPR_2 mu_func_001E9090::std_vector_cTreeNode_cSkaSystemPtrPtr_pointer2iterator_cTreeNodePPR_2 /* merge_units */



#if 0 /* merge_units */
extern RNode** std_vector_imp_cTreeNode_cSkaSystemPtrPtr_1_begin_void_2(RVec* v);
#endif /* merge_units */
int* std_vector_imp_cTreeNode_cSkaSystemPtrPtr_1_begin_void_2(PtrVec* v); /* merge_units */
namespace mu_func_001E9090 { extern "C" RNode** std_vector_imp_cTreeNode_cSkaSystemPtrPtr_1_begin_void_2(RVec* v); } /* merge_units */
#define std_vector_imp_cTreeNode_cSkaSystemPtrPtr_1_begin_void_2 mu_func_001E9090::std_vector_imp_cTreeNode_cSkaSystemPtrPtr_1_begin_void_2 /* merge_units */



unsigned char cTreeNode_cSkaSystemPtr_IsAttached_SearchDown(RNode* n, RNode* t);
}

static inline bool HasKids(RVec* v) { return !(v->count == 0); }
static inline void Begin(RIt* it, RVec* v) { RIt t; t.p = std_vector_imp_cTreeNode_cSkaSystemPtrPtr_1_begin_void_2(v); std_vector_cTreeNode_cSkaSystemPtrPtr_pointer2iterator_cTreeNodePPR_2(it, v, &t); }
static inline void End(RIt* it, RVec* v) { RIt t; t.p = std_vector_imp_cTreeNode_cSkaSystemPtrPtr_1_end_void_2(v); std_vector_cTreeNode_cSkaSystemPtrPtr_pointer2iterator_cTreeNodePPR_2(it, v, &t); }
static inline bool NeP(RNode** a, RNode** b) { return !(a == b); }
static inline bool Ne(RIt* a, RIt* b) { return !(a->p == b->p); }

#pragma push
#pragma opt_common_subs off
extern "C" unsigned char cTreeNode_cSkaSystemPtr_IsAttached_SearchDown(RNode* n, RNode* t) {
    if (n == t) return 1;
    if (HasKids(&n->children)) {
        bool found = 0;
        RIt it, end;
        RIt q, e;
        Begin(&it, &n->children);
        q = it;
        End(&end, &n->children);
        e = end;
        while (Ne(&q, &e)) {
            if (Check(*q.p, t)) { found = 1; break; }
            q.p++;
        }
        return found;
    }
    return 0;
}


#pragma pop
#undef cTreeNode_cSkaSystemPtr_HasChildren /* merge_units */
#undef cArray_cTreeNode_cSkaSystemPtrPtr_ConstIterator_opNe /* merge_units */
#undef cArray_cTreeNode_cSkaSystemPtrPtr_ConstIterator_opInc /* merge_units */
#undef cArray_cTreeNode_cSkaSystemPtrPtr_ConstIterator_opMul /* merge_units */
#undef cArray_cTreeNode_cSkaSystemPtrPtr_End_void_2 /* merge_units */
#undef cArray_cTreeNode_cSkaSystemPtrPtr_Begin_void_2 /* merge_units */
#undef std_vector_imp_cTreeNode_cSkaSystemPtrPtr_1_end_void_2 /* merge_units */
#undef std_vector_cTreeNode_cSkaSystemPtrPtr_pointer2iterator_cTreeNodePPR_2 /* merge_units */
#undef std_vector_imp_cTreeNode_cSkaSystemPtrPtr_1_begin_void_2 /* merge_units */
static inline void merge_flush_func_001E9090(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E9090 */

/* merge_units: begin std_vector_imp_cTreeNode_cSkaSystemPtrPtr_1_end_void_2 */
#pragma push /* merge_units */
int* std_vector_imp_cTreeNode_cSkaSystemPtrPtr_1_end_void_2(PtrVec* v) {
    return v->data + v->count;
}

void std_vector_cTreeNode_cSkaSystemPtrPtr_pointer2iterator_cTreeNodePPR_2(Iter* out, void* self, Iter* src) {
    out->p = src->p;
}

int* std_vector_imp_cTreeNode_cSkaSystemPtrPtr_1_begin_void_2(PtrVec* v) {
    return v->data;
}
static inline void merge_flush_std_vector_imp_cTreeNode_cSkaSystemPtrPtr_1_end_void_2(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_imp_cTreeNode_cSkaSystemPtrPtr_1_end_void_2 */

/* merge_units: begin func_001E9290 */
#pragma push /* merge_units */
typedef struct HgSlot { char pad0[2]; unsigned char valid; char pad1[0x6D]; int mask; char pad2[0x2C]; } HgSlot;
typedef struct HgActor { char pad0[0x3E0]; HgSlot slots[7]; } HgActor;
int cHumanCollisionRoutine_CanClimbUpFromHang(HgActor* a)
{
    HgSlot* s;
    s = &a->slots[6];
    if (s->valid) {
        return ((s->mask >> 4) & 1) != 0;
    }
    s = &a->slots[5];
    if (s->valid) {
        return ((s->mask >> 4) & 1) != 0;
    }
    s = &a->slots[3];
    if (s->valid) {
        return ((s->mask >> 4) & 1) != 0;
    }
    return 0;
}
static inline void merge_flush_func_001E9290(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E9290 */

/* merge_units: begin func_001E9300 */
#pragma push /* merge_units */
#include "vu0_addeq.h"
typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V_9300;
typedef struct Act_9300 { char p0[0x40]; V_9300 a; char p50[0x20]; V_9300 b; char p80[0x2F0 - 0x80]; V_9300 c; V_9300 d; } Act_9300;
/* shift both teleport lanes and two positions by dv (VU0 adds) */
#pragma push
#pragma peephole off
#pragma opt_propagation off
#pragma opt_common_subs off
void cHumanCollisionRoutine_Move(Act_9300* act, V_9300* dv)
{
    V_9300 t;
    {
        /* by-value copy of the offset (VCopyF idiom: lq free, sq unfolded) */
        V_9300* td;
        __int128 q;
        asm { .set reorder; lq q, 0(dv) }
        td = &t;
        asm { sq q, 0(td) }
    }
    VU0_ADDEQ3(V_9300, &act->c, &t);
    VU0_ADDEQ3(V_9300, &act->d, &t);
    VU0_ADDEQ1(V_9300, &act->a, dv);
    VU0_ADDEQ1(V_9300, &act->b, dv);
}
#pragma pop
static inline void merge_flush_func_001E9300(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E9300 */

/* merge_units: begin func_001E9380 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)

struct V_001E9380 { float x, y, z, w; } __attribute__((aligned(16)));
struct VC {
    float x, y, z, w;
    VC() {}
    VC(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    void Set(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    VC(const VC& o) { Q16(this, &o); }
    VC& operator=(const VC& o) { Q16(this, &o); return *this; }
} __attribute__((aligned(16)));
struct Mtx { __int128 r[4]; };

static inline float Dot3(VC* a, VC* b) {
    int rv0;
    float ret = 0.0f;
    asm {
        lqc2 vf1, 0x0(a)
        lqc2 vf2, 0x0(b)
        vmul.xyzw vf3, vf1, vf2
        mtsah zero, 0x6
        vmulax.w ACC, vf0, vf3x
        vmadday.w ACC, vf0, vf3y
        vmaddz.w vf4, vf0, vf3z
        qmfc2.ni rv0, vf4
        qfsrv rv0, rv0, rv0
        mtc1 rv0, ret
    }
    return ret;
}
static inline VC XForm(Mtx* m, const VC& v) {
    VC p = v;
    VC* pp = &p;
    asm {
        lqc2 vf8, 0x0(pp)
        lqc2 vf4, 0x0(m)
        lqc2 vf5, 0x10(m)
        lqc2 vf6, 0x20(m)
        lqc2 vf7, 0x30(m)
        vmulax.xyzw ACC, vf4, vf8x
        vmadday.xyzw ACC, vf5, vf8y
        vmaddaz.xyzw ACC, vf6, vf8z
        vmaddw.xyzw vf12, vf7, vf8w
        sqc2 vf12, 0x0(pp)
    }
    return *pp;
}
static inline void XF(Mtx* m, VC* pp) {
    asm {
        lqc2 vf8, 0x0(pp)
        lqc2 vf4, 0x0(m)
        lqc2 vf5, 0x10(m)
        lqc2 vf6, 0x20(m)
        lqc2 vf7, 0x30(m)
        vmulax.xyzw ACC, vf4, vf8x
        vmadday.xyzw ACC, vf5, vf8y
        vmaddaz.xyzw ACC, vf6, vf8z
        vmaddw.xyzw vf12, vf7, vf8w
        sqc2 vf12, 0x0(pp)
    }
}
static inline float Dot3B(VC* b, VC* a) {
    int rv0;
    float ret = 0.0f;
    asm {
        lqc2 vf1, 0x0(a)
        lqc2 vf2, 0x0(b)
        vmul.xyzw vf3, vf1, vf2
        mtsah zero, 0x6
        vmulax.w ACC, vf0, vf3x
        vmadday.w ACC, vf0, vf3y
        vmaddz.w vf4, vf0, vf3z
        qmfc2.ni rv0, vf4
        qfsrv rv0, rv0, rv0
        mtc1 rv0, ret
    }
    return ret;
}
struct Plane {
    VC n;
    Plane() {}
    Plane(float a, float b, float c, float d) { n.x = a; n.y = b; n.z = c; n.w = d; }
    void Set(float a, float b, float c, float d) { n.x = a; n.y = b; n.z = c; n.w = d; }
    Plane& operator=(const Plane& o) { Q16(this, &o); return *this; }
};

struct FP {
    VC pos; VC n; float d; char pad[0xC];
    void Set(const VC& p, const VC& nn, float dd) { Q16(&pos, &p); Q16(&n, &nn); d = dd; } void SetB(const VC& p, const VC& nn, float dd) { VC* a = &pos; Q16(a, &p); VC* b = &n; Q16(b, &nn); d = dd; }
};
struct Owner { char pad[0x50]; VC com; };
struct Ctx { char pad[0xB0]; char anchors[1]; };
struct HCR {
    char p0[8];
    Owner* owner;      /* 08 */
    Ctx* ctx;          /* 0C */
    char p10[0x30];
    FP fp0;            /* 40 */
    FP fp1;            /* 70 */
    char pA0[0xDC - 0xA0];
    unsigned char bDC; /* DC */
    unsigned char bDD; /* DD */
    char pDE[2];
    float zE0;         /* E0 */
    float zE4;         /* E4 */
    unsigned char bE8; /* E8 */
    char pE9[7];
    Plane plane;       /* F0 */
    char p100[0x2C4 - 0x100];
    float f2C4;
    char p2C8[0x2E0 - 0x2C8];
    char pm[0x394 - 0x2E0]; /* 2E0 */
    float f394;
};
extern "C" {
#if 0 /* merge_units */
void* RootCollection_FindByKey(void* list, void* name);
#endif /* merge_units */
namespace mu_func_001E9380 { extern "C" void* RootCollection_FindByKey(void* list, void* name); } /* merge_units */
#define RootCollection_FindByKey mu_func_001E9380::RootCollection_FindByKey /* merge_units */


void* cSkaAnimAnchor_GetSkeletonTargetTransform(void* a);
#if 0 /* merge_units */
VC* cQuatVec_Rotation(void* t);
#endif /* merge_units */
namespace mu_func_001E9380 { extern "C" VC* cQuatVec_Rotation(void* t); } /* merge_units */
#define cQuatVec_Rotation mu_func_001E9380::cQuatVec_Rotation /* merge_units */


#if 0 /* merge_units */
VC* cQuatVec_Translation(void* t);
#endif /* merge_units */
namespace mu_func_001E9380 { extern "C" VC* cQuatVec_Translation(void* t); } /* merge_units */
#define cQuatVec_Translation mu_func_001E9380::cQuatVec_Translation /* merge_units */


Mtx* cMatrix_ctor_cQuaternionR(Mtx* m, VC* q);
void cMatrix_Set_cMatrixR_cVectorR(Mtx* m, Mtx* r, VC* t);
void* cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(void* a);
#if 0 /* merge_units */
VC* cVector_ctor_cVectorR(VC* d, VC* s);
#endif /* merge_units */
namespace mu_func_001E9380 { extern "C" VC* cVector_ctor_cVectorR(VC* d, VC* s); } /* merge_units */
#define cVector_ctor_cVectorR mu_func_001E9380::cVector_ctor_cVectorR /* merge_units */


#if 0 /* merge_units */
void cPointMass_Teleport(void* pm, VC* v);
#endif /* merge_units */
struct PS; /* merge_units */
void cPointMass_Teleport(PS* s, V4* t); /* merge_units */
namespace mu_func_001E9380 { extern "C" void cPointMass_Teleport(void* pm, VC* v); } /* merge_units */
#define cPointMass_Teleport mu_func_001E9380::cPointMass_Teleport /* merge_units */


#if 0 /* merge_units */
void cPointMass_ClearPhysics(void* pm);
#endif /* merge_units */
struct P_9600; /* merge_units */
void cPointMass_ClearPhysics(P_9600* p); /* merge_units */
namespace mu_func_001E9380 { extern "C" void cPointMass_ClearPhysics(void* pm); } /* merge_units */
#define cPointMass_ClearPhysics mu_func_001E9380::cPointMass_ClearPhysics /* merge_units */


void cHumanCollisionRoutine_InitializePosition(HCR* self);
}
void cHumanCollisionRoutine_InitializePosition(HCR* self)
{
    VC com;
    VC floorPos;
    Mtx xf;
    VC comCopy;
    VC n0;
    VC n1;
    VC up;
    VC xl;
    Plane pl;
    Mtx rot;
    VC tmp;
    void* anchor = RootCollection_FindByKey(self->ctx->anchors, cHumanCollisionRoutine_kFloorAnchorName);
    void* t = cSkaAnimAnchor_GetSkeletonTargetTransform(anchor);
    Mtx* r = cMatrix_ctor_cQuaternionR(&rot, cQuatVec_Rotation(t));
    cMatrix_Set_cMatrixR_cVectorR(&xf, r, cQuatVec_Translation(t));
    { VC* d = &xl; Q16(d, &self->owner->com); }
    { VC* pp = &xl; XF(&xf, pp); VC* c = &com; Q16(c, pp); }
    { VC* src = cQuatVec_Translation(cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(anchor)); VC* fp = &floorPos; Q16(fp, src); }
    comCopy = com;
    { VC* cp = &comCopy; cPointMass_Teleport(self->pm, cVector_ctor_cVectorR(&tmp, cp)); }
    cPointMass_ClearPhysics(self->pm);
    n0.Set(0.0f, 0.0f, 1.0f, 0.0f);
    self->fp0.SetB(floorPos, n0, 0.0f);
    n1.Set(0.0f, 0.0f, 1.0f, 0.0f);
    self->fp1.Set(floorPos, n1, 0.0f);
    self->bDC = 0;
    self->bDD = 1;
    self->bE8 = 0;
    self->zE0 = floorPos.z;
    self->zE4 = -3.4028235e38f;
    up.Set(0.0f, 0.0f, 1.0f, 0.0f);
    pl.Set(up.x, up.y, up.z, -Dot3B(&floorPos, &up));
    self->plane = pl;
    self->f2C4 = 0.0f;
    self->f394 = 0.0f;
}
#undef RootCollection_FindByKey /* merge_units */
#undef cQuatVec_Rotation /* merge_units */
#undef cQuatVec_Translation /* merge_units */
#undef cVector_ctor_cVectorR /* merge_units */
#undef cPointMass_Teleport /* merge_units */
#undef cPointMass_ClearPhysics /* merge_units */
static inline void merge_flush_func_001E9380(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E9380 */

/* merge_units: begin func_001E9600 */
#pragma push /* merge_units */
typedef struct P_9600 { char pad[0x10]; __int128 q10; __int128 q20; __int128 q30; __int128 q40; __int128 q50; } P_9600;
void cPointMass_ClearPhysics(P_9600* p) {
    __int128* d; __int128* s; __int128 t; __int128* z;
    V4StoreZero(&p->q50);
    V4StoreZero(&p->q40);
    d = &p->q20; s = &p->q10; z = &p->q30;
    t = V4Load(s); V4Store(d, t);
    VZeroF(z);
}
static inline void merge_flush_func_001E9600(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E9600 */

/* merge_units: begin func_001E9630 */
#pragma push /* merge_units */
typedef struct PS { char pad[0x10]; V4 pos; V4 p2; } PS;
static inline void Sub2_(V4* q, V4* a, V4* b) {
    asm {
        lqc2 vf1, 0x0(a)
        lqc2 vf2, 0x0(b)
        vsub.xyzw vf1, vf1, vf2
        sqc2 vf1, 0x0(q)
    }
}
static inline void QCopy_(V4* pd, V4* ps) {
    /* lq into the dead source-pointer register (retail reuses it) */
    asm volatile {
        lq ps, 0(ps)
        sq ps, 0(pd)
    }
}
static inline void AddEq_(V4* x, V4* y) {
    V4* d = x; V4* e = x; V4* p = y;
    asm {
        lqc2 vf1, 0x0(e)
        lqc2 vf2, 0x0(p)
        vadd.xyzw vf1, vf1, vf2
        sqc2 vf1, 0x0(d)
    }
}
#pragma push
#pragma peephole off
#pragma opt_propagation off
#pragma opt_common_subs off
void cPointMass_Teleport(PS* s, V4* t) {
    V4 u;
    V4 tmp;
    Sub2_(&tmp, t, &s->pos);
    QCopy_(&u, &tmp);
    AddEq_(&s->pos, &u);
    AddEq_(&s->p2, &u);
}
#pragma pop
static inline void merge_flush_func_001E9630(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E9630 */

/* merge_units: begin func_001E96A0 */
#pragma push /* merge_units */
typedef struct B5aOwner { char pad[0xB0]; int coll; } B5aOwner;
typedef struct B5aObj { char pad[0xC]; B5aOwner* owner; char pad2[0xE4 - 0x10]; float z; } B5aObj;
#if 0 /* merge_units */
extern int cHumanCollisionRoutine_kFloorAnchorName;
#endif /* merge_units */
extern char cHumanCollisionRoutine_kFloorAnchorName []; /* merge_units */
#define cHumanCollisionRoutine_kFloorAnchorName (*(int*)&cHumanCollisionRoutine_kFloorAnchorName) /* merge_units */


#if 0 /* merge_units */
extern void* RootCollection_FindByKey(void* coll, void* key);
#endif /* merge_units */


extern void* cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(void* r);
#if 0 /* merge_units */
extern float* cQuatVec_Translation(void* p);
#endif /* merge_units */


float cHumanCollisionRoutine_GetWaterDepth(B5aObj* o) { extern void* RootCollection_FindByKey(void* coll, void* key); extern float* cQuatVec_Translation(void* p); /* merge_units */
    float r;
    if (o->z != cHumanCollisionRoutine_kWaterSurfaceZNotDetected) {
        float* p = cQuatVec_Translation(cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(RootCollection_FindByKey(&o->owner->coll, &cHumanCollisionRoutine_kFloorAnchorName)));
        r = o->z - p[2];
    } else {
        r = 0.0f;
    }
    return r;
}
#undef cHumanCollisionRoutine_kFloorAnchorName /* merge_units */
static inline void merge_flush_func_001E96A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E96A0 */

/* merge_units: begin func_001E9710 */
#pragma push /* merge_units */
#pragma cplusplus on
struct V_001E9710 {
    float x, y, z, w;
    V_001E9710() {}
    V_001E9710(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    V_001E9710(const V_001E9710& o) { V_001E9710* pd = this; const V_001E9710* ps = &o; __int128 q; asm volatile { lq q, 0(ps); sq q, 0(pd) } }
    V_001E9710& operator=(const V_001E9710& o) { V_001E9710* pd = this; const V_001E9710* ps = &o; __int128 q; asm volatile { lq q, 0(ps); sq q, 0(pd) } return *this; }
} __attribute__((aligned(16)));
struct VC_001E9710;
#if 0 /* merge_units */
extern "C" VC_001E9710* cVector_ctor_cVectorR(VC_001E9710* d, const VC_001E9710* s);
#endif /* merge_units */
namespace mu_func_001E9710 { extern "C" VC_001E9710* cVector_ctor_cVectorR(VC_001E9710* d, const VC_001E9710* s); } /* merge_units */
#define cVector_ctor_cVectorR mu_func_001E9710::cVector_ctor_cVectorR /* merge_units */



struct VC_001E9710 {
    float x, y, z, w;
    VC_001E9710(const VC_001E9710& o) { cVector_ctor_cVectorR(this, &o); }
} __attribute__((aligned(16)));
struct Mtx;
struct Node;
struct Obj8 { char pad[0x14]; unsigned char m14; char pad2[3]; char skel[0x10]; Node* m28; };
struct Self { char pad[8]; Obj8* m8; char pad2[0xE8 - 0xC]; unsigned char mE8; char pad3[7]; char plane[0x10]; };
extern "C" {
void* cArray_cBone_opIndex_int(void*, long);
void* cBone_Xform(void*);
VC_001E9710* cXform_GetTranslation(void*);
Mtx* cXform_GetMatrix(Node*);
#if 0 /* merge_units */
VC_001E9710 cVector_GetTransformed(VC_001E9710* v, Mtx* m);
#endif /* merge_units */
namespace mu_func_001E9710 { extern "C" VC_001E9710 cVector_GetTransformed(VC_001E9710* v, Mtx* m); } /* merge_units */
#define cVector_GetTransformed mu_func_001E9710::cVector_GetTransformed /* merge_units */


#if 0 /* merge_units */
float cPlane_C(void*);
#endif /* merge_units */
namespace mu_func_001E9710 { extern "C" float cPlane_C(void*); } /* merge_units */
#define cPlane_C mu_func_001E9710::cPlane_C /* merge_units */


#if 0 /* merge_units */
float Plane_HeightAt(void*, V_001E9710*);
#endif /* merge_units */
namespace mu_func_001E9710 { extern "C" float Plane_HeightAt(void*, V_001E9710*); } /* merge_units */
#define Plane_HeightAt mu_func_001E9710::Plane_HeightAt /* merge_units */


#if 0 /* merge_units */
V_001E9710* cVector_ctor_float_float_float_float(V_001E9710* o, float x, float y, float z, float w);
#endif /* merge_units */
namespace mu_func_001E9710 { extern "C" V_001E9710* cVector_ctor_float_float_float_float(V_001E9710* o, float x, float y, float z, float w); } /* merge_units */
#define cVector_ctor_float_float_float_float mu_func_001E9710::cVector_ctor_float_float_float_float /* merge_units */


}
static inline V_001E9710 Unit_001E9710() { V_001E9710 l0; V_001E9710* q1 = &l0; asm { sqc2 vf0, 0x0(q1) } return l0; }
static inline long NodeId(int m) { signed char n; if (m == 1) n = 7; else n = 11; return n; }
static inline float H2(void* pl, float x, float y) { V_001E9710 t; return Plane_HeightAt(pl, cVector_ctor_float_float_float_float(&t, x, y, 0.0f, 1.0f)); }
static inline float H1(void* pl, float x, float y) { return -H2(pl, x, y); }
static inline VC_001E9710 GetPos(Obj8* o, long n)
{
    if (o->m14) return cVector_GetTransformed(cXform_GetTranslation(cBone_Xform(cArray_cBone_opIndex_int(o->skel, n))), cXform_GetMatrix(o->m28));
    return *cXform_GetTranslation(o->m28);
}
extern "C" V_001E9710 cHumanCollisionRoutine_GetFloorContactPoint(Self* self, bool* hit, int mode, float thresh)
{
    V_001E9710 r = Unit_001E9710();
    int m;
    *hit = 0;
    if (self->mE8 && (m = (unsigned char)mode)) {
        long n = NodeId(m);
        Obj8* o = self->m8;
        VC_001E9710 pos = GetPos(o, n);
        float px;
        float py;
        py = pos.y;
        px = pos.x;
        float z = cPlane_C(self->plane) != 0.0f ? H1(self->plane, px, py) / cPlane_C(self->plane) : 0.0f;
        r = V_001E9710(px, py, z, 1.0f);
        if (pos.z - r.z < thresh) *hit = 1;
    }
    return r;
}
#undef cVector_ctor_cVectorR /* merge_units */
#undef cVector_GetTransformed /* merge_units */
#undef cPlane_C /* merge_units */
#undef Plane_HeightAt /* merge_units */
#undef cVector_ctor_float_float_float_float /* merge_units */
static inline void merge_flush_func_001E9710(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E9710 */

/* merge_units: begin func_001E98F0 */
#pragma push /* merge_units */
typedef struct W_98F0 { char pad[0x38]; float level; } W_98F0;
typedef struct A_98F0 { int pad0; int id; char pad8[0xE4 - 8]; float depth; char padE8[0x170 - 0xE8]; W_98F0 water; } A_98F0;
int cWaterFx_RemoveBody(int, int);
/* drop the water effect when the actor is in water deeper than 0.974 */
#pragma push
#pragma opt_common_subs off
#pragma opt_propagation off
void cHumanCollisionRoutine_HandleHumanDeactivation(A_98F0* a)
{
    unsigned char r = 0;
    {
        float k = cHumanCollisionRoutine_kWaterSurfaceZNotDetected;
        float d = a->depth;
        if (d != cHumanCollisionRoutine_kWaterSurfaceZNotDetected) {
            W_98F0* w = (d != k) ? &a->water : 0;
            if (!(w->level <= 0.974f)) r = 1;
        }
    }
    if (r) cWaterFx_RemoveBody(D_004FFC34, a->id);
}
#pragma pop
static inline void merge_flush_func_001E98F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E98F0 */

/* merge_units: begin func_001E9980 */
#pragma push /* merge_units */
/* 001E9980 cHumanCollisionRoutine::NextFrame(float, cSystem&, const cArray<cCollisionFace>&, const cCollisionModelList*)
 * (humanCollision.cc), rebuilt from the prototype DWARF/.line data. */
#pragma cplusplus on
#pragma inline_depth(8)

struct V_001E9980 {
    float x, y, z, w;
    V_001E9980() {}
    /* 128-bit lq/sq quadword copy: MW splits a C struct copy into words */
    V_001E9980(const V_001E9980& o) { V_001E9980* pd = this; const V_001E9980* ps = &o; __int128 t; asm volatile { lq t, 0(ps); sq t, 0(pd) } }
    V_001E9980& operator=(const V_001E9980& o) { V_001E9980* pd = this; const V_001E9980* ps = &o; __int128 t; asm volatile { lq t, 0(ps); sq t, 0(pd) } return *this; }
    unsigned char IsZero() const;
    /* 128-bit sq of $zero: MW zeroes a struct word by word */
    void Zero() { V_001E9980* p = this; asm volatile { sq zero, 0(p) } }
} __attribute__((aligned(16)));
struct M { float m[4][4]; } __attribute__((aligned(16)));

/* VU0 macro-mode vector ops (COP2), not expressible in C */
static inline void AddM(V_001E9980* d, const V_001E9980* p, const V_001E9980* q) { asm volatile { lqc2 vf1, 0x0(p); lqc2 vf2, 0x0(q); vadd.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(d) } }
static inline void MulT_001E9980(V_001E9980* d, const V_001E9980* p, float s) { __int128 t = 0; asm volatile { .set noreorder; lqc2 vf1, 0(p); mfc1 t, s; qmtc2.ni t, vf2; vmulx.xyzw vf1, vf1, vf2x; sqc2 vf1, 0(d); .set reorder } }
/* VU0 all-components-zero test via the MAC status flags (vi17), not expressible in C */
inline unsigned char V_001E9980::IsZero() const
{
    int k, f, r;
    const V_001E9980* v = this;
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
        cfc2.ni f, vi17
        bne k, f, done
        nop
        ori r, zero, 1
        nop
    done:
        .set reorder
    }
    return r;
}
/* min.s (EE FPU min), not expressible in C */
static inline float Min(float a, float b) { float r; asm { min.s r, a, b } return r; }
static inline V_001E9980 operator*(const V_001E9980& v, float s) { V_001E9980 r; MulT_001E9980(&r, &v, s); return r; }
static inline V_001E9980& operator+=(V_001E9980& a, const V_001E9980& b) { AddM(&a, &a, &b); return a; }

extern "C" {
V_001E9980 cVector_opSub(const V_001E9980* a, const V_001E9980* b);
V_001E9980 cVector_opMul(const V_001E9980* a, float s);
V_001E9980 cVector_opAdd(const V_001E9980* a, const V_001E9980* b);
V_001E9980 opMul(float s, const V_001E9980* v);
#if 0 /* merge_units */
V_001E9980* cVector_opAssign(V_001E9980* d, const V_001E9980* s);
#endif /* merge_units */
namespace mu_func_001E9980 { extern "C" V_001E9980* cVector_opAssign(V_001E9980* d, const V_001E9980* s); } /* merge_units */
#define cVector_opAssign mu_func_001E9980::cVector_opAssign /* merge_units */


#if 0 /* merge_units */
void cVector_WSet1(V_001E9980* v);
#endif /* merge_units */
namespace mu_func_001E9980 { extern "C" void cVector_WSet1(V_001E9980* v); } /* merge_units */
#define cVector_WSet1 mu_func_001E9980::cVector_WSet1 /* merge_units */


#if 0 /* merge_units */
V_001E9980* cVector_WSet0(V_001E9980* v);
#endif /* merge_units */
Rec* cVector_WSet0(Rec* r); /* merge_units */
namespace mu_func_001E9980 { extern "C" V_001E9980* cVector_WSet0(V_001E9980* v); } /* merge_units */
#define cVector_WSet0 mu_func_001E9980::cVector_WSet0 /* merge_units */

#if 0 /* merge_units */
V_001E9980* cVector_ctor_cVectorR(V_001E9980* d, const V_001E9980* s);
#endif /* merge_units */
namespace mu_func_001E9980 { extern "C" V_001E9980* cVector_ctor_cVectorR(V_001E9980* d, const V_001E9980* s); } /* merge_units */
#define cVector_ctor_cVectorR mu_func_001E9980::cVector_ctor_cVectorR /* merge_units */



unsigned char cVector_IsZeroXYZ(const V_001E9980* v);
#if 0 /* merge_units */
V_001E9980 cVector_GetNormalized_floatR(const V_001E9980* v, float* len);
#endif /* merge_units */
struct V4_001EA150; /* merge_units */
void cVector_GetNormalized_floatR(V4_001EA150* out, V4_001EA150* in, float* len); /* merge_units */
namespace mu_func_001E9980 { extern "C" V_001E9980 cVector_GetNormalized_floatR(const V_001E9980* v, float* len); } /* merge_units */
#define cVector_GetNormalized_floatR mu_func_001E9980::cVector_GetNormalized_floatR /* merge_units */

}

static inline V_001E9980 ImpulseToForce(V_001E9980 impulse, float timeStep) { const V_001E9980* pv = &impulse; return *pv * (1.0f / timeStep); }
struct cCollisionFace { V_001E9980 vertices[3]; V_001E9980 unitNormal; char pad40[0x70 - 0x40]; };
struct cPointMass {
    float mass;
    float invMass;
    char pad8[0x10 - 8];
    V_001E9980 pos;
    V_001E9980 prevPos;
    V_001E9980 vel;
    V_001E9980 accel;
    V_001E9980 force;
    char pad60[0x80 - 0x60];
    void ResetMotion() { force.Zero(); accel.Zero(); prevPos = pos; vel.Zero(); }
    void AddForce(V_001E9980 f) { force += f; }
    /* the integrator bodies sit two inline levels below the call: puts their temps below the impulse temps, as retail */
    void Integrate(float timeStep, float prevTimeStep) { Integrate2(timeStep, prevTimeStep); }
    void Integrate2(float timeStep, float prevTimeStep) { Integrate3(timeStep, prevTimeStep); }
    void Integrate3(float timeStep, float prevTimeStep)
    {
        float ts2;
        float ratio;
        if (prevTimeStep != 0.0f) ratio = timeStep / prevTimeStep;
        else ratio = 1.0f;
        ts2 = timeStep * timeStep;
        V_001E9980 newPos = cVector_opAdd(&cVector_opAdd(&pos, &cVector_opMul(&cVector_opSub(&pos, &prevPos), ratio)), &cVector_opMul(&force, invMass * ts2));
        cVector_opAssign(&prevPos, &pos);
        cVector_opAssign(&pos, &newPos);
        cVector_WSet1(&pos);
        V_001E9980 oldVel;
        cVector_ctor_cVectorR(&oldVel, &vel);
        cVector_opAssign(&vel, &cVector_opMul(&cVector_opSub(&pos, &prevPos), 1.0f / timeStep));
        cVector_opAssign(&accel, &cVector_opMul(&cVector_opSub(&vel, &oldVel), 1.0f / timeStep));
    }
    void IntegrateLimited(float timeStep, float prevTimeStep) { IntegrateLimited2(timeStep, prevTimeStep); }
    void IntegrateLimited2(float timeStep, float prevTimeStep) { IntegrateLimited3(timeStep, prevTimeStep); }
    void IntegrateLimited3(float timeStep, float prevTimeStep)
    {
        float ts2;
        float ratio;
        if (prevTimeStep != 0.0f) ratio = timeStep / prevTimeStep;
        else ratio = 1.0f;
        ts2 = timeStep * timeStep;
        V_001E9980 newPos = cVector_opAdd(&cVector_opAdd(&pos, &cVector_opMul(&cVector_opSub(&pos, &prevPos), ratio)), &cVector_opMul(&force, invMass * ts2));
        cVector_opAssign(&prevPos, &pos);
        cVector_opAssign(&pos, &newPos);
        cVector_WSet1(&pos);
        V_001E9980 newVel = cVector_opMul(&cVector_opSub(&pos, &prevPos), 1.0f / timeStep);
        V_001E9980 acc = cVector_opMul(&cVector_opSub(&newVel, &vel), 1.0f / timeStep);
        if (!cVector_IsZeroXYZ(&acc)) {
            float len;
            V_001E9980 dir = cVector_GetNormalized_floatR(&acc, &len);
            if (len > 900.0f) {
                V_001E9980 maxAccel = opMul(900.0f, &dir);
                V_001E9980 clampedVel = cVector_opAdd(&vel, &cVector_opMul(&maxAccel, timeStep));
                V_001E9980 delta;
                cVector_ctor_cVectorR(&delta, cVector_WSet0(&cVector_opMul(&clampedVel, timeStep)));
                cVector_opAssign(&prevPos, &cVector_opSub(&pos, &delta));
            }
        }
        V_001E9980 oldVel;
        cVector_ctor_cVectorR(&oldVel, &vel);
        cVector_opAssign(&vel, &cVector_opMul(&cVector_opSub(&pos, &prevPos), 1.0f / timeStep));
        cVector_opAssign(&accel, &cVector_opMul(&cVector_opSub(&vel, &oldVel), 1.0f / timeStep));
    }
};
struct cHumanCollisionRoutine_001E9980;
struct cSystem;
struct cArray;
struct cQuatVec { V_001E9980 rot, trans; };
extern "C" {
#if 0 /* merge_units */
void cHumanCollisionRoutine_InitializePosition(cHumanCollisionRoutine_001E9980*);
#endif /* merge_units */
namespace mu_func_001E9980 { extern "C" void cHumanCollisionRoutine_InitializePosition(cHumanCollisionRoutine_001E9980*); } /* merge_units */
#define cHumanCollisionRoutine_InitializePosition mu_func_001E9980::cHumanCollisionRoutine_InitializePosition /* merge_units */


#if 0 /* merge_units */
void Physical_CopyModeRecord(void* d, const void* s);
#endif /* merge_units */
struct B1EA1B0; /* merge_units */
B1EA1B0* Physical_CopyModeRecord(B1EA1B0* d, const B1EA1B0* s); /* merge_units */
namespace mu_func_001E9980 { extern "C" void Physical_CopyModeRecord(void* d, const void* s); } /* merge_units */
#define Physical_CopyModeRecord mu_func_001E9980::Physical_CopyModeRecord /* merge_units */

void cHumanCollisionRoutine_UpdateClimbingEdge(cHumanCollisionRoutine_001E9980*, cSystem&, const cArray&);
#if 0 /* merge_units */
void cHumanCollisionRoutine_Transport_StartOfFrameUpdate(cHumanCollisionRoutine_001E9980*, V_001E9980*, V_001E9980*, cQuatVec*, float);
#endif /* merge_units */
namespace mu_func_001E9980 { extern "C" void cHumanCollisionRoutine_Transport_StartOfFrameUpdate(cHumanCollisionRoutine_001E9980*, V_001E9980*, V_001E9980*, cQuatVec*, float); } /* merge_units */
#define cHumanCollisionRoutine_Transport_StartOfFrameUpdate mu_func_001E9980::cHumanCollisionRoutine_Transport_StartOfFrameUpdate /* merge_units */


void ActorPhys_RunResponse(cHumanCollisionRoutine_001E9980*, cSystem&, float, float, const cArray&, const V_001E9980*, const V_001E9980*);
#if 0 /* merge_units */
void cHumanCollisionRoutine_Transport_EndOfFrameUpdate(cHumanCollisionRoutine_001E9980*);
#endif /* merge_units */
namespace mu_func_001E9980 { extern "C" void cHumanCollisionRoutine_Transport_EndOfFrameUpdate(cHumanCollisionRoutine_001E9980*); } /* merge_units */
#define cHumanCollisionRoutine_Transport_EndOfFrameUpdate mu_func_001E9980::cHumanCollisionRoutine_Transport_EndOfFrameUpdate /* merge_units */


#if 0 /* merge_units */
void* RootCollection_FindByKey(void*, void*);
#endif /* merge_units */
namespace mu_func_001E9980 { extern "C" void* RootCollection_FindByKey(void*, void*); } /* merge_units */
#define RootCollection_FindByKey mu_func_001E9980::RootCollection_FindByKey /* merge_units */



V_001E9980* Physical_GetPositionPtr(cPointMass*);
M cSkeleton_GetBoneToWorldMatrix(void*, int);
V_001E9980* cMatrix_GetTranslation(M*);
void ActorPhys_AuxiliaryProbe(void*, const cArray&, const V_001E9980*, void*, float);
#if 0 /* merge_units */
void cHumanCollisionRoutine_HandleWaterCollisionIfDetected(cHumanCollisionRoutine_001E9980*, float);
#endif /* merge_units */
namespace mu_func_001E9980 { extern "C" void cHumanCollisionRoutine_HandleWaterCollisionIfDetected(cHumanCollisionRoutine_001E9980*, float); } /* merge_units */
#define cHumanCollisionRoutine_HandleWaterCollisionIfDetected mu_func_001E9980::cHumanCollisionRoutine_HandleWaterCollisionIfDetected /* merge_units */


}
struct cModeSwitch { int a, b; };
struct cModeFlags { int bits[1]; cModeFlags& operator=(const cModeFlags& o) { for (int i = 0; i < 1; i++) bits[i] = o.bits[i]; return *this; } };
struct cAnimSys { char pad0[0xB0]; char root[1]; };

struct cHumanCollisionRoutine_001E9980 {
    void* vt;
    void* mGobj;
    void* skeleton;
    cAnimSys* animationSystem;
    unsigned char hasGoneThroughFirstPassOfNextFrame;
    unsigned char reset;
    char pad12[0x18 - 0x12];
    cModeSwitch modes[3];
    cModeFlags flags[3];
    char pad3C[0xE0 - 0x3C];
    float mFloorZ;
    float mWaterSurfaceZ;
    char padE8[0x170 - 0xE8];
    cCollisionFace mWaterPoly;
    char pad1E0[0x2D0 - 0x1E0];
    float prevTimeStep;
    char pad2D4[0x2E0 - 0x2D4];
    cPointMass pointMass;
    V_001E9980 centerOfMassOffset;
    float collisionSphereRadius;
    float targetCollisionSphereRadius;
    char pad378[0x380 - 0x378];
    V_001E9980 collisionSphereOffsetFromCenterOfMass;
    char pad390[0x3D1 - 0x390];
    char auxProbe;
    char pad3D2[0x9D0 - 0x3D2];
    V_001E9980 jumpInitVelocity;

    /* one extra level: the bone matrix temp lands in retail's deepest slot */
    V_001E9980* BonePos1() { return BonePos2(); }
    V_001E9980* BonePos2() { return cMatrix_GetTranslation(&cSkeleton_GetBoneToWorldMatrix(skeleton, 0)); }
    V_001E9980 GetSphereCenter()
    {
        if (hasGoneThroughFirstPassOfNextFrame)
            return cVector_opAdd(Physical_GetPositionPtr(&pointMass), &collisionSphereOffsetFromCenterOfMass);
        return cVector_opAdd(BonePos1(), &collisionSphereOffsetFromCenterOfMass);
    }
    bool IsWaterDetected() const { return mWaterSurfaceZ != cHumanCollisionRoutine_kWaterSurfaceZNotDetected; }
    const cCollisionFace* GetWaterPoly() const { return IsWaterDetected() ? &mWaterPoly : 0; }
    bool IsInWater() const { return IsWaterDetected() && GetWaterPoly()->unitNormal.z > 0.974f; }
};

extern "C" void cHumanCollisionRoutine_NextFrame(cHumanCollisionRoutine_001E9980* self, float timeStep, cSystem& eventReceiver, const cArray& faceList)
{
    float oneOverTimeStep = 1.0f / timeStep;
    float prevWaterSurfaceZ = self->IsInWater() ? self->mWaterSurfaceZ : -3.40282347e+38f;
    float radiusChange;
    V_001E9980 deltaPosFromTransportMovement[3];
    V_001E9980 velocityFromTransportMovement[3];
    cQuatVec deltaTransformFromTransportMovement[3];
    if (self->reset)
        cHumanCollisionRoutine_InitializePosition(self);
    Physical_CopyModeRecord(&self->modes[0], &self->modes[1]);
    Physical_CopyModeRecord(&self->modes[1], &self->modes[2]);
    self->flags[0] = self->flags[1];
    self->flags[1] = self->flags[2];
    radiusChange = Min(timeStep, self->targetCollisionSphereRadius - self->collisionSphereRadius);
    self->collisionSphereRadius += radiusChange;
    if (!self->jumpInitVelocity.IsZero()) {
        self->pointMass.ResetMotion();
        self->pointMass.AddForce(ImpulseToForce(self->jumpInitVelocity * self->pointMass.mass, timeStep));
        self->pointMass.Integrate(timeStep, self->prevTimeStep);
    } else {
        self->pointMass.IntegrateLimited(timeStep, self->prevTimeStep);
    }
    self->pointMass.force.Zero();
    cHumanCollisionRoutine_UpdateClimbingEdge(self, eventReceiver, faceList);
    cHumanCollisionRoutine_Transport_StartOfFrameUpdate(self, deltaPosFromTransportMovement, velocityFromTransportMovement, deltaTransformFromTransportMovement, oneOverTimeStep);
    switch (self->modes[1].a) {
    case 0: case 12: case 5: case 9: case 10: case 11:
        ActorPhys_RunResponse(self, eventReceiver, timeStep, oneOverTimeStep, faceList, deltaPosFromTransportMovement, velocityFromTransportMovement);
        break;
    }
    cHumanCollisionRoutine_Transport_EndOfFrameUpdate(self);
    self->jumpInitVelocity.Zero();
    void* found = RootCollection_FindByKey(self->animationSystem->root, cHumanCollisionRoutine_kLedgeAnchorName);
    ActorPhys_AuxiliaryProbe(&self->auxProbe, faceList, &self->GetSphereCenter(), found, self->mFloorZ);
    cHumanCollisionRoutine_HandleWaterCollisionIfDetected(self, prevWaterSurfaceZ);
    ((V_001E9980*)((char*)self + 0x1E0))->Zero();
    self->prevTimeStep = timeStep;
    if (!self->hasGoneThroughFirstPassOfNextFrame)
        self->hasGoneThroughFirstPassOfNextFrame = 1;
    if (self->reset)
        self->reset = 0;
}
#undef cVector_opAssign /* merge_units */
#undef cVector_WSet1 /* merge_units */
#undef cVector_WSet0 /* merge_units */
#undef cVector_ctor_cVectorR /* merge_units */
#undef cVector_GetNormalized_floatR /* merge_units */
#undef cHumanCollisionRoutine_InitializePosition /* merge_units */
#undef Physical_CopyModeRecord /* merge_units */
#undef cHumanCollisionRoutine_Transport_StartOfFrameUpdate /* merge_units */
#undef cHumanCollisionRoutine_Transport_EndOfFrameUpdate /* merge_units */
#undef RootCollection_FindByKey /* merge_units */
#undef cHumanCollisionRoutine_HandleWaterCollisionIfDetected /* merge_units */
static inline void merge_flush_func_001E9980(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001E9980 */

/* merge_units: begin func_001EA140 */
#pragma push /* merge_units */
#include "region.h"

Rec* cVector_WSet0(Rec* r) {
    r->v = 0;
    return r;
}
static inline void merge_flush_func_001EA140(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001EA140 */

/* merge_units: begin func_001EA150 */
#pragma push /* merge_units */
#pragma opt_common_subs off
#pragma cplusplus on
struct V4_001EA150 { float x, y, z, w; } __attribute__((aligned(16)));
static inline V4_001EA150* NormXYZ_(V4_001EA150* v, float* len) {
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
extern "C" void cVector_GetNormalized_floatR(V4_001EA150* out, V4_001EA150* in, float* len);
void cVector_GetNormalized_floatR(V4_001EA150* out, V4_001EA150* in, float* len)
{
    V4_001EA150 t;
    V4_001EA150* p = &t;
    { V4_001EA150* d = &t; __int128 q; asm volatile { lq q, 0(in); sq q, 0(d) } }
    __int128 tt = 0; /* dead: retail's paddub zero */
    NormXYZ_(p, len);
    { __int128 q; asm volatile { lq q, 0(p); sq q, 0(out) } }
}
static inline void merge_flush_func_001EA150(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001EA150 */

/* merge_units: begin func_001EA1B0 */
#pragma push /* merge_units */
typedef struct B1EA1B0 { int head; int bits[1]; } B1EA1B0;
#pragma optimization_level 3
B1EA1B0* Physical_CopyModeRecord(B1EA1B0* d, const B1EA1B0* s)
{
    int i;
    d->head = s->head;
    for (i = 0; i < 13; i++) {
        int w = i / 32;
        int b = i & 31;
        if ((s->bits[w] >> b) & 1)
            d->bits[w] |= 1 << b;
        else
            d->bits[w] &= ~(1 << b);
    }
    return d;
}
static inline void merge_flush_func_001EA1B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001EA1B0 */

/* merge_units: begin func_001EA240 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(8)
/* cHumanCollisionRoutine_ConstructTestObjectForFirstPassCull: world-space box swept by the actor's collision
 * cylinder this frame: radius (2, or 3 while carrying), height (8, larger
 * when crouched/prone per the posture flags, 14 for type 9) and floor depth,
 * grown by 1 unit, unioned with its copy moved by the frame's motion, then
 * placed at the root's world position. */
/* lq/sq: 128-bit quadword moves have no C equivalent (asm). */
struct V_001EA240 {
    float x, y, z, w;
    V_001EA240() {}
    V_001EA240(const V_001EA240& o) { V_001EA240* d = this; __int128 t; const V_001EA240* s = &o; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(d), "r"(s) : "memory"); }
    V_001EA240& operator=(const V_001EA240& o) { void* d = this; __int128 q; const void* s = &o; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(d), "r"(s) : "memory"); return *this; }
} __attribute__((aligned(16)));
struct Box { V_001EA240 lo, hi; Box() {} Box& operator=(const Box& o) { const Box* s = &o; Box* d = this; __int128 a, b; __asm__ volatile("lq %0, 0x0(%2); lq %1, 0x10(%2); sq %0, 0x0(%3); sq %1, 0x10(%3)" : "=&r"(a), "=r"(b) : "r"(s), "r"(d) : "memory"); return *this; } };
struct Owner_001EA240 { char pad[0xB0]; char coll[4]; };
/* 9 per-posture state slots of 160 bytes; [1] deep, [3] prone, [4] swim */
struct Slot { unsigned char on; char pad[159]; };
struct Phys_001EA240 {
    char pad0[0xC]; Owner_001EA240* owner; char pad10[0x20 - 0x10]; int type; char pad24[0x2F0 - 0x24];
    V_001EA240 pos; V_001EA240 prev; char pad310[0x3D3 - 0x310]; unsigned char crouch;
    char pad3D4[0x3E0 - 0x3D4]; Slot st[9];
};
extern "C" {
extern float D_004A0358;
extern float D_004A0400;
extern float D_004A0408;
#if 0 /* merge_units */
void* RootCollection_FindByKey(void* coll, void* key);
#endif /* merge_units */
namespace mu_func_001EA240 { extern "C" void* RootCollection_FindByKey(void* coll, void* key); } /* merge_units */
#define RootCollection_FindByKey mu_func_001EA240::RootCollection_FindByKey /* merge_units */

void* cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(void* r);
#if 0 /* merge_units */
V_001EA240* cQuatVec_Translation(void* p);
#endif /* merge_units */
namespace mu_func_001EA240 { extern "C" V_001EA240* cQuatVec_Translation(void* p); } /* merge_units */
#define cQuatVec_Translation mu_func_001EA240::cQuatVec_Translation /* merge_units */

void cBox_ctor_cBoxR(Box* d, Box* s);
void cBox_opAddAssign(Box* a, Box* b);
void cHumanCollisionRoutine_ConstructTestObjectForFirstPassCull(Phys_001EA240* self, Box* out);
}
static inline void AddXYZ(V_001EA240* a, const V_001EA240* b) { __asm__ volatile("lqc2 $vf1, 0x0(%0); lqc2 $vf2, 0x0(%1); vadd.xyz $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(a), "r"(b) : "memory"); }
static inline void SubV_001EA240(V_001EA240* r, const V_001EA240* a, const V_001EA240* b) { __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(r), "r"(a), "r"(b) : "memory"); }
static inline void UnionInto(Box* o, Box* a, Box* b) { Box r; cBox_ctor_cBoxR(&r, a); cBox_opAddAssign(&r, b); cBox_ctor_cBoxR(o, &r); }
static inline V_001EA240 operator-(const V_001EA240& a, const V_001EA240& b) { V_001EA240 r; SubV_001EA240(&r, &a, &b); return r; }

void cHumanCollisionRoutine_ConstructTestObjectForFirstPassCull(Phys_001EA240* self, Box* out)
{
    float pad = 1.0f; float height = 8.0f; float floor = -3.5f; float radius = 2.0f;
    int i;
    if (self->st[4].on)
        height = D_004A0408;
    else if (self->st[3].on)
        height = D_004A0400;
    else if (self->crouch)
        height += D_004A0358;
    if (self->st[1].on)
        floor = -8.0f;
    if (self->type == 9) {
        height = 14.0f;
        floor = -8.0f;
    }
    for (i = 0; i < 9; i++) {
        if (self->st[i].on) {
            radius = 3.0f;
            break;
        }
    }
    {
        V_001EA240 pos = *cQuatVec_Translation(cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(RootCollection_FindByKey(self->owner->coll, cHumanCollisionRoutine_kFloorAnchorName)));
        V_001EA240 d = self->pos - self->prev;
        V_001EA240 lo, hi;
        lo.x = -radius - pad; lo.y = -radius - pad; lo.z = floor - pad; lo.w = 1.0f;
        hi.x = radius + pad; hi.y = radius + pad; hi.z = height + pad; hi.w = 1.0f;
        Box b0; b0.lo = lo; b0.hi = hi;
        Box b1; b1.lo = b0.lo; b1.hi = b0.hi;
        Box o2;
        AddXYZ(&b1.lo, &d);
        AddXYZ(&b1.hi, &d);
        UnionInto(&o2, &b0, &b1);
        { Box* p = &o2; *out = o2; } /* p: retail keeps a dead sp+112 address here */
        AddXYZ(&out->lo, &pos);
        AddXYZ(&out->hi, &pos);
    }
}
#undef RootCollection_FindByKey /* merge_units */
#undef cQuatVec_Translation /* merge_units */
static inline void merge_flush_func_001EA240(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001EA240 */

/* merge_units: begin func_001EA4F0 */
#pragma push /* merge_units */
/*
 * cHumanCollisionRoutine_InitLedgeSearchWorkSpace: builds the nine collision preset descriptors on the
 * stack (candidate masks, height/distance/cosine ranges) and appends them to
 * g_HumanColPresetMgr; the last append is expanded in place.
 */
#include "humanCollision_types.h"

/* Preset descriptor built on the stack and appended to the manager. */
typedef struct HumanColDesc {
    signed char selector;           /* 0x00 */
    signed char kind;               /* 0x01 */
    char pad02[2];
    int masks[4];                   /* 0x04 */
    HumanColPresetCfg cfg;          /* 0x14 */
    unsigned char descFlag;         /* 0x30 */
} HumanColDesc;

extern float Libc_Cosf(float);
extern int* cBitArray_19_ctor_cBitArrayR(int* dst, int* src);
extern int* cBitArray_5_ctor_cBitArrayR(int* dst, int* src);
extern HumanColPresetCfg* cHumanCollisionRoutine_cLedgeSearchLimits_ctor(HumanColPresetCfg* dst, HumanColPresetCfg* src);
extern HumanColPresetMgr* cHumanCollisionRoutine_cIntermediateLedgeSearchInfoList_opShl(HumanColPresetMgr* mgr, HumanColDesc* desc);
extern HumanColPreset* cHumanCollisionRoutine_cIntermediateLedgeSearchInfo_ctor_eLedgeSubtype_cBitArrayR_cBitArrayR_cBitArrayR_etc(HumanColPreset* p, int selector, int* mask0, int* mask1,
                                                int* mask2, int* mask3, HumanColPresetCfg* cfg, int enabled);
extern void cArray_FixedCapacity_cIntermediateLedgeSearchInfo_9_PushBackActual(HumanColPresetMgr* mgr, HumanColPreset* p);
extern HumanColPreset* cHumanCollisionRoutine_cIntermediateLedgeSearchInfo_dtor(HumanColPreset* self, short flag);
extern HumanColPresetMgr* g_HumanColPresetMgr;

static inline void Range_Set(float* r, float lo, float hi) {
    r[0] = lo;
    r[1] = hi;
}

#define Cfg_Init(c, a, b, d, e, angLo, angHi, en) \
    ((c)->range0Min = (a), (c)->range0Max = (b), (c)->range1Min = (d), (c)->range1Max = (e), \
     Range_Set(&(c)->range2Min, Libc_Cosf(angLo), Libc_Cosf(angHi)), (c)->enabled = (en))

static inline void Desc_Tail(HumanColDesc* d, int* m2, int* m3, HumanColPresetCfg* cfg, int flag) {
    cBitArray_5_ctor_cBitArrayR(&d->masks[2], m2);
    cBitArray_5_ctor_cBitArrayR(&d->masks[3], m3);
    cHumanCollisionRoutine_cLedgeSearchLimits_ctor(&d->cfg, cfg);
    d->descFlag = flag;
}

static inline void Desc_Head(HumanColDesc* d, int kind, int sel, int* m0, int* m1) {
    d->selector = sel;
    d->kind = kind;
    cBitArray_19_ctor_cBitArrayR(&d->masks[0], m0);
    cBitArray_19_ctor_cBitArrayR(&d->masks[1], m1);
}

/* Korean: the upper angle of every range is -0.0f. */
#define LEDGE_ANG_HI REGION_KSEL(0.0f, -0.0f)
#if REGION_KOR
#define LEDGE_Z0 (z = -0.0f)
#define LEDGE_Z z
#else
#undef LEDGE_Z0 /* merge_units */
#define LEDGE_Z0 -0.0f
#undef LEDGE_Z /* merge_units */
#define LEDGE_Z 0.0f
#endif

#pragma push
#pragma opt_common_subs off
#pragma opt_propagation off
void cHumanCollisionRoutine_InitLedgeSearchWorkSpace(void) {
    int a0, a1, a2, a3;
    int b0, b1, b2, b3;
    int c0, c1, c2, c3;
    int d0, d1, d2, d3;
    int e0, e1, e2, e3;
    int f0, f1, f2, f3;
    int g0, g1, g2, g3;
    int h0, h1, h2, h3;
    int i0, i1, i2, i3;
    HumanColPresetCfg ca;
    HumanColDesc da;
    HumanColPresetCfg cb;
    HumanColDesc db;
    HumanColPresetCfg cc;
    HumanColDesc dc;
    HumanColPresetCfg cd;
    HumanColDesc dd;
    HumanColPresetCfg ce;
    HumanColDesc de;
    HumanColPresetCfg cf;
    HumanColDesc df;
    HumanColPresetCfg cg;
    HumanColDesc dg;
    HumanColPresetCfg ch;
    HumanColDesc dh;
    HumanColPresetCfg ci;
    HumanColDesc di;
    HumanColPreset tmp;
    HumanColPresetMgr* mgr;
    int one;
    float q;
    float r;
    HumanColDesc* p;
#if REGION_KOR
    float z;
#endif

    a0 = 0; a1 = 0; a2 = 0; a3 = 0;
    Cfg_Init(&ca, -1.5f, 0.5f, LEDGE_Z0, 9.0f, 1.0471976f, LEDGE_Z, 1);
    a3 |= 1; a1 |= 0x1000; a3 |= 8;
    p = &da;
    Desc_Head(&da, 0, 0, &a0, &a1);
    Desc_Tail(p, &a2, &a3, &ca, 0);

    b0 = 0; b1 = 0; b2 = 0; b3 = 0;
    Cfg_Init(&cb, -1.5f, 0.5f, -0.25f, 9.0f, 1.4835298f, LEDGE_ANG_HI, one = 1);
    b3 |= 1; b1 |= 0x1000; b3 |= 8;
    p = &db;
    Desc_Head(&db, one, one, &b0, &b1);
    Desc_Tail(p, &b2, &b3, &cb, 0);

    c0 = 0; c1 = 0; c2 = 0; c3 = 0;
    Cfg_Init(&cc, 1.5f, 7.0f, LEDGE_Z0, 16.0f, 1.7453293f, LEDGE_Z, 0);
    c3 |= 1; c1 |= 0x1000; c0 |= 0x10; c3 |= 8;
    p = &dc;
    Desc_Head(&dc, 3, 2, &c0, &c1);
    Desc_Tail(p, &c2, &c3, &cc, 0);

    d0 = 0; d1 = 0; d2 = 0; d3 = 0;
    Cfg_Init(&cd, 7.0f, 0.25f + D_004A0400, LEDGE_Z0, 16.0f, 3.1503193378448486f, LEDGE_Z, 0);
    d3 |= 1; d1 |= 0x1000; d3 |= 8;
    p = &dd;
    Desc_Head(&dd, 5, 3, &d0, &d1);
    Desc_Tail(p, &d2, &d3, &cd, 0);

    e0 = 0; e1 = 0; e2 = 0; e3 = 0;
    q = 0.25f;
    Cfg_Init(&ce, q + D_004A0400, q + D_004A0408, LEDGE_Z0, 16.0f, 3.1503193378448486f, LEDGE_Z, 0);
    e3 |= 1; e1 |= 0x1000; e3 |= 8;
    p = &de;
    Desc_Head(&de, 6, 4, &e0, &e1);
    Desc_Tail(p, &e2, &e3, &ce, 0);

    f0 = 0; f1 = 0; f2 = 0; f3 = 0;
    Cfg_Init(&cf, 2.5f, 5.0f, LEDGE_Z0, 25.0f, 1.4835298f, LEDGE_Z, 0);
    f3 |= 1; f1 |= 0x1000; f3 |= 4; f3 |= 8;
    p = &df;
    Desc_Head(&df, 7, 5, &f0, &f1);
    Desc_Tail(p, &f2, &f3, &cf, 1);

    g0 = 0; g1 = 0; g2 = 0; g3 = 0;
    Cfg_Init(&cg, 5.5f, r = 9.0f, -2.25f, r, 1.0471976f, LEDGE_ANG_HI, 0);
    g1 |= 0x1000;
    p = &dg;
    Desc_Head(&dg, 8, 6, &g0, &g1);
    Desc_Tail(p, &g2, &g3, &cg, 0);

    h0 = 0; h1 = 0; h2 = 0; h3 = 0;
    Cfg_Init(&ch, -3.4028235e38f, 0.5f, LEDGE_Z0, 25.0f, 3.1503193378448486f, LEDGE_Z, 1);
    h3 |= 1; h3 |= 8; h1 |= 0x40000; h0 |= 0x1000;
    p = &dh;
    Desc_Head(&dh, 12, 7, &h0, &h1);
    Desc_Tail(p, &h2, &h3, &ch, 0);

    i0 = 0; i1 = 0; i2 = 0; i3 = 0;
    Cfg_Init(&ci, 1.5f, 8.5f, LEDGE_Z0, 25.0f, 3.1503193378448486f, LEDGE_Z, 0);
    i3 |= 1; i1 |= 0x40000; i0 |= 0x1000; i3 |= 8;
    p = &di;
    Desc_Head(&di, 12, 8, &i0, &i1);
    Desc_Tail(p, &i2, &i3, &ci, 0);

    mgr = cHumanCollisionRoutine_cIntermediateLedgeSearchInfoList_opShl(g_HumanColPresetMgr, &da);
    mgr = cHumanCollisionRoutine_cIntermediateLedgeSearchInfoList_opShl(mgr, &db);
    mgr = cHumanCollisionRoutine_cIntermediateLedgeSearchInfoList_opShl(mgr, &dc);
    mgr = cHumanCollisionRoutine_cIntermediateLedgeSearchInfoList_opShl(mgr, &dd);
    mgr = cHumanCollisionRoutine_cIntermediateLedgeSearchInfoList_opShl(mgr, &de);
    mgr = cHumanCollisionRoutine_cIntermediateLedgeSearchInfoList_opShl(mgr, &df);
    mgr = cHumanCollisionRoutine_cIntermediateLedgeSearchInfoList_opShl(mgr, &dg);
    mgr = cHumanCollisionRoutine_cIntermediateLedgeSearchInfoList_opShl(mgr, &dh);
    cHumanCollisionRoutine_cIntermediateLedgeSearchInfo_ctor_eLedgeSubtype_cBitArrayR_cBitArrayR_cBitArrayR_etc(&tmp, di.kind, &di.masks[0], &di.masks[1], &di.masks[2], &di.masks[3], &di.cfg, di.descFlag);
    cArray_FixedCapacity_cIntermediateLedgeSearchInfo_9_PushBackActual(mgr, &tmp);
    cHumanCollisionRoutine_cIntermediateLedgeSearchInfo_dtor(&tmp, -1);
}
#pragma pop
static inline void merge_flush_func_001EA4F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001EA4F0 */
