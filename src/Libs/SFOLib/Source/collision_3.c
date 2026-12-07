/*
 * Libs/SFOLib/Source/collision: 12 files, 003BFAB0-003C06B0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin ColFaceList_ClipFaceAgainstPlane */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma always_inline on
#pragma inline_depth(8)
#include "types.h"
/* ColFaceList_ClipFaceAgainstPlane: clips triangle q (corner positions v[3]) against the plane y = h, keeping the part
 * above it. Nothing left: the mesh slot idx is overwritten by the last triangle and the mesh shrinks.
 * Three corners: q is rebuilt from them; four: q takes corners 0,1,2 and a copy of q takes 0,2,3 and
 * is appended. Corners are divided through by their y before use. */
struct V4;
/* plain quadword copy (lq/sq) */
static inline void Q16(void* d, const void* s) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(d), "r"(s) : "memory"); }
extern "C" {
V4* cVector_ctor_void(V4* v);
V4* cVector_ctor_cVectorR(V4* d, const V4* s);
}
/* copy constructor out of line (cVector_ctor_cVectorR); assignment is a quadword copy whose dead xx
 * reproduces retail's duplicated source addiu */
struct V4 {
    float x, y, z, w;
    V4() {}
    V4(const V4& o) { cVector_ctor_cVectorR(this, &o); }
    V4& operator=(const V4& o) { void* xx = (void*)&o; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); return *this; }
} __attribute__((aligned(16)));
struct V4p { float x, y, z, w; } __attribute__((aligned(16)));
struct UvX { char pad[0x10]; };
struct UvY { char pad[0x10]; };
struct CTri;
extern "C" void cCollisionFace_ctor_cCollisionFaceR(CTri* d, const CTri* s);
/* the copy constructor is the out-of-line cCollisionFace_ctor_cCollisionFaceR */
struct CTri {
    CTri(const CTri& o) { cCollisionFace_ctor_cCollisionFaceR(this, &o); }
    V4p v[4];
    UvX uv;
    unsigned char b50, b51, b52;
    char pad53[0xD];
    UvY uv2;
};
struct CMesh { int x0; int count; CTri* data; };

extern "C" {
V4 cVector_opSub(const V4* a, const V4* b);
float cVector_Y_void(const V4* v);
V4 cVector_opMul(const V4* v, float k);
V4 cVector_opAdd(const V4* a, const V4* b);
void cVector_opAssign(void* d, const void* s);
void cVector_SetZero(V4* v);
float* cVector_X_void_2(V4* v);
float* cVector_Y_void_2(V4* v);
float* cVector_Z_void_2(V4* v);
void cCollisionModel_FaceProperties_opAssign(UvX* d, const UvX* s);
void cCollisionModel_FaceLocator_opAssign(UvY* d, const UvY* s);
#if 0 /* merge_units */
void std_vector_cCollisionFace_pop_back(CMesh* m);
#endif /* merge_units */
struct Counted; /* merge_units */
void std_vector_cCollisionFace_pop_back(Counted* self); /* merge_units */
namespace mu_ColFaceList_ClipFaceAgainstPlane { extern "C" void std_vector_cCollisionFace_pop_back(CMesh* m); } /* merge_units */
#define std_vector_cCollisionFace_pop_back mu_ColFaceList_ClipFaceAgainstPlane::std_vector_cCollisionFace_pop_back /* merge_units */


#if 0 /* merge_units */
void func_003C01B0(CTri* t, int i, V4* v);
#endif /* merge_units */
void func_003C01B0(Q* table, int index, Q* value); /* merge_units */
namespace mu_ColFaceList_ClipFaceAgainstPlane { extern "C" void func_003C01B0(CTri* t, int i, V4* v); } /* merge_units */
#define func_003C01B0 mu_ColFaceList_ClipFaceAgainstPlane::func_003C01B0 /* merge_units */


#if 0 /* merge_units */
void cCollisionFace_UpdateUnitNormal(CTri* t);
#endif /* merge_units */
struct cCollisionFace; /* merge_units */
void cCollisionFace_UpdateUnitNormal(cCollisionFace* self); /* merge_units */
namespace mu_ColFaceList_ClipFaceAgainstPlane { extern "C" void cCollisionFace_UpdateUnitNormal(CTri* t); } /* merge_units */
#define cCollisionFace_UpdateUnitNormal mu_ColFaceList_ClipFaceAgainstPlane::cCollisionFace_UpdateUnitNormal /* merge_units */


void cCollisionFace_ctor_cCollisionFaceR(CTri* d, const CTri* s);
#if 0 /* merge_units */
void std_vector_cCollisionFace_push_back(CMesh* m, CTri* t);
#endif /* merge_units */
struct Vec112; /* merge_units */
struct Elem112; /* merge_units */
int std_vector_cCollisionFace_push_back(Vec112* v, Elem112* value); /* merge_units */
namespace mu_ColFaceList_ClipFaceAgainstPlane { extern "C" void std_vector_cCollisionFace_push_back(CMesh* m, CTri* t); } /* merge_units */
#define std_vector_cCollisionFace_push_back mu_ColFaceList_ClipFaceAgainstPlane::std_vector_cCollisionFace_push_back /* merge_units */



void cCollisionFace_dtor(CTri* t, int flag);
void ColFaceList_ClipFaceAgainstPlane(CTri* q, CMesh* mesh, int idx, V4* v, float h);
}

static inline V4 ClipEdge(const V4* a, const V4* b, float h)
{
    V4 r;
    cVector_ctor_void(&r);
    V4 d = cVector_opSub(b, a);
    if (cVector_Y_void(&d) != 0.0f) {
        float t = (h - cVector_Y_void(a)) / cVector_Y_void(&d);
        cVector_opAssign(&r, &cVector_opAdd(a, &cVector_opMul(&d, t)));
    } else {
        cVector_SetZero(&r);
    }
    return r;
}

static inline void AssignTri(CTri* d, const CTri* s)
{
    cVector_opAssign(&d->v[0], &s->v[0]);
    cVector_opAssign(&d->v[1], &s->v[1]);
    cVector_opAssign(&d->v[2], &s->v[2]);
    cVector_opAssign(&d->v[3], &s->v[3]);
    d->b50 = s->b50;
    cCollisionModel_FaceProperties_opAssign(&d->uv, &s->uv);
    cCollisionModel_FaceLocator_opAssign(&d->uv2, &s->uv2);
    d->b51 = s->b51;
    d->b52 = s->b52;
}

static inline void EmitQuad(CTri* q, CMesh* mesh, V4* out)
{
    int i;
    for (i = 0; i < 4; i++) {
        float inv = 1.0f / *cVector_Y_void_2(&out[i]);
        *cVector_X_void_2(&out[i]) *= inv;
        *cVector_Z_void_2(&out[i]) *= inv;
    }
    func_003C01B0(q, 0, &out[0]);
    func_003C01B0(q, 1, &out[1]);
    func_003C01B0(q, 2, &out[2]);
    cCollisionFace_UpdateUnitNormal(q);
    {
        CTri t(*q);
        func_003C01B0(&t, 0, &out[0]);
        func_003C01B0(&t, 1, &out[2]);
        func_003C01B0(&t, 2, &out[3]);
        cCollisionFace_UpdateUnitNormal(&t);
        std_vector_cCollisionFace_push_back(mesh, &t);
        cCollisionFace_dtor(&t, -1);
    }
}

static inline void Finish(CTri* q, CMesh* mesh, V4* out, int n)
{
    int i;
    if (n == 3) {
        for (i = 0; i < 3; i++) {
            float inv = 1.0f / *cVector_Y_void_2(&out[i]);
            *cVector_X_void_2(&out[i]) *= inv;
            *cVector_Z_void_2(&out[i]) *= inv;
            func_003C01B0(q, i, &out[i]);
        }
        cCollisionFace_UpdateUnitNormal(q);
    } else if (n == 4) {
        EmitQuad(q, mesh, out);
    }
}

void ColFaceList_ClipFaceAgainstPlane(CTri* q, CMesh* mesh, int idx, V4* v, float h)
{
    V4 out[4];
    int n = 0;
    int b = 1;
    int a = 2;
    int i;
    for (i = 0; i < 3; i++) {
        if (v[a].y <= h) {
            if (!(v[b].y <= h))
                out[n++] = ClipEdge(&v[a], &v[b], h);
            if (!(v[i].y <= h))
                out[n++] = ClipEdge(&v[a], &v[i], h);
        } else {
            Q16(&out[n++], &v[a]);
        }
        b = a;
        a = i;
    }
    if (n == 0) {
        CTri* last = mesh->data + mesh->count - 1;
        CTri* e = &mesh->data[idx];
        AssignTri(e, last);
        std_vector_cCollisionFace_pop_back(mesh);
    } else if (n >= 3) {
        Finish(q, mesh, out, n);
    }
}
#undef std_vector_cCollisionFace_pop_back /* merge_units */
#undef func_003C01B0 /* merge_units */
#undef cCollisionFace_UpdateUnitNormal /* merge_units */
#undef std_vector_cCollisionFace_push_back /* merge_units */
static inline void merge_flush_ColFaceList_ClipFaceAgainstPlane(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end ColFaceList_ClipFaceAgainstPlane */

/* merge_units: begin std_vector_cCollisionFace_push_back */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose03_types.h"

/* Inserts count copies of *value at pos (vector insert). */
extern int std_vector_imp_cCollisionFace_insert(Vec112* v, Elem112* pos, int count, Elem112* value);

/* push_back: insert one element at the end. */
int std_vector_cCollisionFace_push_back(Vec112* v, Elem112* value) {
    return std_vector_imp_cCollisionFace_insert(v, &v->data[v->count], 1, value);
}
static inline void merge_flush_std_vector_cCollisionFace_push_back(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_cCollisionFace_push_back */

/* merge_units: begin cCollisionFace_UpdateUnitNormal */
#pragma push /* merge_units */
/* cCollisionFace_UpdateUnitNormal: cCollisionFace unit-normal update (collision.cc; no prototype counterpart).
 * unitNormal = normalize(((v1 - v0) ^ (v2 - v0)) * sign(face->x)), where face is the model face the
 * face locator points at and sign is FloatSign_3C0180 (+1/-1). Matched by lane X3.
 * The VU0 macro-mode blocks (lqc2/sqc2/vsub/vopmula/vrsqrt, mfc1+qmtc2) and the 128-bit lq/sq vector
 * copies are inline asm because C cannot express them. The GCC-style volatile asm also reproduces
 * retail's per-site address recomputation (MW drops its address CSE around such statements). */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)

typedef __int128 u_long128;
struct cCollisionModel;
struct cCollisionModel_FaceLocator { char pad[0x10]; };
struct cCollisionModel_Face { float x; };
struct cVector;
extern "C" {
cCollisionModel* cCollisionModel_FaceLocator_ParentModel(const cCollisionModel_FaceLocator* l);
int cCollisionModel_FaceLocator_FaceIndex(const cCollisionModel_FaceLocator* l);
cCollisionModel_Face* cCollisionModel_GetFace(cCollisionModel* m, int i);
float FloatSign_3C0180(float x);
}

/* VU0 helpers one inline level below the operators (by-value result: `V r; Helper(&r, ...); return r;`).
 * Parameter order follows retail's argument set-up order (inline arguments are evaluated right to left). */
static inline void SubV(const cVector* pb, cVector* o, const cVector* a) { __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(o), "r"(a), "r"(pb) : "memory"); }
static inline void CrossV(cVector* o, const cVector* a, const cVector* pb) { __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vopmula.xyz $ACC, $vf1, $vf2; vopmsub.xyz $vf3, $vf2, $vf1; vsubw.w $vf3, $vf0, $vf0w; sqc2 $vf3, 0x0(%0)" : : "r"(o), "r"(a), "r"(pb) : "memory"); }
static inline void MulV(const cVector* a, cVector* o, float s) { u_long128 t = 0; __asm__ volatile(".set noreorder; lqc2 vf1, 0x0(%1); mfc1 %0, %3; qmtc2.ni %0, vf2; vmulx.xyzw vf1, vf1, vf2x; sqc2 vf1, 0x0(%2); .set reorder" : "+r"(t) : "r"(a), "r"(o), "f"(s) : "memory"); }

struct cVector {
    float x, y, z, w;
    cVector() {}
    /* quadword copy; the dead xx reproduces retail's unused destination addiu */
    inline cVector(const cVector& source) { void* xx = this; u_long128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(this), "r"(&source) : "memory"); }
    inline cVector& operator=(const cVector& source) { void* xx = this; cVector& refThis = *this; u_long128 reg; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(reg) : "r"(&refThis), "r"(&source) : "memory"); return refThis; }
    inline cVector operator-(const cVector& b) const { cVector r; SubV(&b, &r, this); return r; }
    inline cVector operator^(const cVector& b) const { cVector r; CrossV(&r, this, &b); return r; }
    inline cVector operator*(float s) const { cVector r; MulV(this, &r, s); return r; }
    /* in-place normalize (xyz); the unused pointer local `a` reproduces retail's second `addiu v1,sp,0x80`
     * (without it MW reuses the copy's destination register) */
    inline cVector& Normalize() { cVector* a = this; __asm__ volatile("lqc2 $vf1, 0x0(%0); vmul.xyz $vf2, $vf1, $vf1; vmulax.w $ACC, $vf0, $vf2x; vmadday.w $ACC, $vf0, $vf2y; vmaddz.w $vf3, $vf0, $vf2z; vrsqrt $Q, $vf0w, $vf3w; vwaitq; vmulq.xyz $vf1, $vf1, $Q; sqc2 $vf1, 0x0(%0)" : : "r"(this) : "memory"); return *this; }
} __attribute__((aligned(16)));

struct cCollisionFace {
    cVector vertices[3];
    cVector unitNormal;
    char faceProperties[0x10];
    unsigned char isCamPassThru, isReceiveShadow, isReceiveReflection;
    char pad53[0xD];
    cCollisionModel_FaceLocator faceLocator;
};

extern "C" void cCollisionFace_UpdateUnitNormal(cCollisionFace* self)
{
    cVector e1 = self->vertices[1] - self->vertices[0];
    cVector e2 = self->vertices[2] - self->vertices[0];
    float s = FloatSign_3C0180(cCollisionModel_GetFace(cCollisionModel_FaceLocator_ParentModel(&self->faceLocator), cCollisionModel_FaceLocator_FaceIndex(&self->faceLocator))->x);
    cVector n = ((e1 ^ e2) * s).Normalize();
    self->unitNormal = n;
}
static inline void merge_flush_cCollisionFace_UpdateUnitNormal(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cCollisionFace_UpdateUnitNormal */

/* merge_units: begin FloatSign_3C0180 */
#pragma push /* merge_units */
float FloatSign_3C0180(float x) {
    if (x > 0.0f) return 1.0f;
    return -1.0f;
}
static inline void merge_flush_FloatSign_3C0180(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end FloatSign_3C0180 */

/* merge_units: begin func_003C01B0 */
#pragma push /* merge_units */
/* table[index] = *value (128-bit copy). */
void func_003C01B0(Q* table, int index, Q* value) {
    Q tmp;

    tmp = *value;
    table[index] = tmp;
}

void std_vector_cCollisionFace_pop_back(Counted* self) {
    self->count = self->count - 1;
}
static inline void merge_flush_func_003C01B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003C01B0 */

/* merge_units: begin cVector_YLessEqual */
#pragma push /* merge_units */
typedef struct A1_P1 { int a; float b; } A1_P1;
int cVector_YLessEqual(A1_P1* p, float x) { return p->b <= x; }
static inline void merge_flush_cVector_YLessEqual(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cVector_YLessEqual */

/* merge_units: begin std_vector_cCollisionFace_opIndex */
#pragma push /* merge_units */
/* Address of element `index` in a vector of 112-byte elements. */
Elem112* std_vector_cCollisionFace_opIndex(Vec112* v, int index) {
    return &v->data[index];
}
static inline void merge_flush_std_vector_cCollisionFace_opIndex(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_cCollisionFace_opIndex */

/* merge_units: begin func_003C0220 */
#pragma push /* merge_units */
typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4_003C0220;
static inline void Q0220(void* d, const void* s) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(d), "r"(s) : "memory"); }
typedef struct ColQuery {
    char pad0[0x80];
    V4_003C0220 v80;
    char pad90[0xF0 - 0x90];
    V4_003C0220 vF0;
    char pad100[0x11A - 0x100];
    unsigned char b11A;
} ColQuery;
extern void cCollisionProbe_SphereSweptRay_Reset_CommonCode(ColQuery* q, int kind);
void cCollisionProbe_SphereSweptRay_Reset_cArrayR_float_float_float_etc(ColQuery* q, int kind, V4_003C0220* a, V4_003C0220* b)
{
    cCollisionProbe_SphereSweptRay_Reset_CommonCode(q, kind);
    { V4_003C0220* d = &q->vF0; __int128 t; /* 16-byte copy; temp passed as input after dest for retail colouring */ __asm__ volatile("lq %1, 0x0(%2); sq %1, 0x0(%0)" : : "r"(d), "r"(t), "r"(a) : "memory"); }
    Q0220(&q->v80, b);
    { void* xx = &q->v80; /* dead on purpose: retail keeps this addiu */ }
    q->b11A = 0;
}
static inline void merge_flush_func_003C0220(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003C0220 */

/* merge_units: begin func_003C0280 */
#pragma push /* merge_units */
#pragma cplusplus on
struct V {
    float x, y, z, w;
    V() {}
    V(const V& o) { void* xx = this; __int128 q; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=r"(q) : "r"(&o), "r"(this) : "memory"); }
    V& operator=(const V& o) { void* xx = this; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); return *this; }
} __attribute__((aligned(16)));
struct M {
    V r[4];
    M& operator=(const M& o) { void* xx = this; __int128 qa, qb; __asm__ volatile("lq %0, 0x0(%2); lq %1, 0x10(%2); sq %0, 0x0(%3); lq %0, 0x20(%2); sq %1, 0x10(%3); lq %1, 0x30(%2); sq %0, 0x20(%3); sq %1, 0x30(%3)" : "=&r"(qa), "=&r"(qb) : "r"(&o), "r"(this) : "memory"); return *this; }
};
static inline void SetU(V* p) { __asm__ volatile("sqc2 vf0, 0x0(%0)" : : "r"(p) : "memory"); }
static inline V Unit() { V l0; SetU(&l0); return l0; }
extern "C" {
extern signed char D_004E1D88;
extern V D_004E1D90;
extern M g_IdentityMatrix;
}
static inline const V& Zero()
{
    if (!D_004E1D88) {
        D_004E1D90.x = 0.0f;
        D_004E1D88 = 1;
        D_004E1D90.y = 0.0f;
        D_004E1D90.z = 0.0f;
        D_004E1D90.w = 0.0f;
    }
    return D_004E1D90;
}
struct ColResult {
    unsigned char b0;
    V v10, v20, v30;
    V v40, v50;
    int f60, f64;
    V v70, v80, v90;
    float fA0;
    V mn;
    V mx;
    int fD0;
    float fD4, fD8;
    V vE0, vF0;
    float f100, f104, f108, f10C;
    unsigned char b110;
    float f114;
    unsigned char b118, b119, b11A;
    M m120, m160, m1A0;
};
extern "C" ColResult* cCollisionProbe_SphereSweptRay_ctor(ColResult* r);
ColResult* cCollisionProbe_SphereSweptRay_ctor(ColResult* r)
{
    r->b0 = 0;
    r->v10 = Zero();
    r->v20 = Zero();
    r->v30 = Zero();
    r->v40 = Unit();
    r->v50 = Unit();
    r->f60 = 0;
    r->f64 = 0;
    r->v70 = Zero();
    r->v80 = Zero();
    r->v90 = Zero();
    r->fA0 = 0.0f;
    r->mn.x = 3.4028235e38f;
    r->mn.y = 3.4028235e38f;
    r->mn.z = 3.4028235e38f;
    r->mn.w = 1.0f;
    r->mx.x = -3.4028235e38f;
    r->mx.y = -3.4028235e38f;
    r->mx.z = -3.4028235e38f;
    r->mx.w = 1.0f;
    r->fD0 = 0;
    r->fD4 = 0.0f;
    r->fD8 = 0.0f;
    r->vE0 = Unit();
    r->vF0 = Unit();
    r->f100 = 0.0f;
    r->f104 = 0.0f;
    r->f108 = 0.0f;
    r->f10C = 0.0f;
    r->b110 = 0;
    r->f114 = 1.0f;
    r->b118 = 1;
    r->b119 = 0;
    r->b11A = 0;
    r->m120 = g_IdentityMatrix;
    r->m160 = g_IdentityMatrix;
    r->m1A0 = g_IdentityMatrix;
    return r;
}
static inline void merge_flush_func_003C0280(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003C0280 */

/* merge_units: begin func_003C06B0 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
int Alloc_Lock(int);                                    
int EnableIntc(int);                                  
int cMemMan_Allocate(int, int, int *, int);                      
int cArrayCapacity_Int(int *);                           
int std_vector_cVector_ctor(int );                            
int std_vector_cVector_reserve(int , int);                       
extern unsigned char g_ProfileLockEnabled;
extern int g_ProfileLockDepth;
extern int D_00542D00;

void cCollisionProbe_SphereSweptRay_InitStatics(int arg0) {
    int sp3C;
    int temp_s1;

    if (D_00542D00 == NULL) {
        if (g_ProfileLockEnabled != 0) {
            Alloc_Lock(9);
        }
        g_ProfileLockDepth += 1;
        temp_s1 = cMemMan_Allocate(0, 0x10, ((int*)"collision.cc"), 0x686);
        if (g_ProfileLockEnabled != 0) {
            EnableIntc(9);
        }
        g_ProfileLockDepth -= 1;
        if (temp_s1 != NULL) {
            sp3C = arg0;
            std_vector_cVector_ctor(temp_s1);
            std_vector_cVector_reserve(temp_s1, cArrayCapacity_Int(&sp3C));
            F_(temp_s1, 0xC, signed char) = 1;
        }
        D_00542D00 = temp_s1;
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003C06B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003C06B0 */

/* merge_units: begin func_003C0790 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
struct GV4 { float x, y, z, w; };
struct GKey { int tri; int side; };
struct EdgeRef { int tri; int side; void* mesh; };
struct GElem {
    GV4 v0;
    GV4 v1;
    GV4 v2;
    unsigned char b30;
    char pad31[3];
    float len;
    char pad38[8];
    GV4 n;
    EdgeRef ref;
    int pad5c;
    GElem() { b30 = 0; ref.tri = -1; ref.side = -1; ref.mesh = 0; }
};
struct GVec { int cap; int n; GElem* data; };
struct GTri { char pad[0x60]; int idx; void* mesh; };
struct GObj { virtual int filter(GKey*, GTri*); };
extern "C" void cCollisionEdgeCollector_GetAngledEdgesNotAlreadyOnList(GObj* obj, GVec* vec, GTri* tri); /* gsynth: defined below */
#pragma pop
typedef struct TriC0790 { char data[0x70]; } TriC0790;
typedef struct VecC0790 { TriC0790* data; int count; } VecC0790;
extern void std_vector_deleter_cCollisionEdge_clear(void* a);
extern TriC0790** std_vector_deleter_cCollisionFace_data_void(VecC0790* v);
#if 0 /* merge_units */
extern void cCollisionEdgeCollector_GetAngledEdgesNotAlreadyOnList(void* ctx, void* a, TriC0790* t);
#endif /* merge_units */
void cCollisionEdgeCollector_GetAngledEdgesNotAlreadyOnList(struct GObj* obj, struct GVec* vec, struct GTri* tri); /* merge_units */


static inline int NeC0790(TriC0790* a, TriC0790* b) { return (a == b) ^ 1; }
void cCollisionEdgeCollector_GetAngledEdgesFromFaceList(void* ctx, void* a, VecC0790* v) { extern void cCollisionEdgeCollector_GetAngledEdgesNotAlreadyOnList(void* ctx, void* a, TriC0790* t); /* merge_units */
    TriC0790* it;
    TriC0790* end;
    std_vector_deleter_cCollisionEdge_clear(a);
    it = *std_vector_deleter_cCollisionFace_data_void(v);
    end = *std_vector_deleter_cCollisionFace_data_void(v) + v->count;
    while (NeC0790(it, end)) {
        cCollisionEdgeCollector_GetAngledEdgesNotAlreadyOnList(ctx, a, it);
        it++;
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003C0790(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003C0790 */

/* merge_units: begin func_003C0850 */
#pragma push /* merge_units */
#pragma cplusplus on







struct GObj;


struct GImg { int a; };

extern "C" {
void* cCollisionFace_FaceLocator(GTri*);
void* cCollisionModel_FaceLocator_Face(void*);
unsigned char* cCollisionModel_Face_GetEdgeFlags(void*);
GElem** std_vector_deleter_cCollisionEdge_data(GVec*);
int cCollisionModel_EdgeLocator_IsSameEdge(EdgeRef*, GKey*, void*);
int std_vector_cCollisionEdge_capacity(GVec*);
void std_vector_imp_cCollisionEdge_reserve(GVec*, int);
void std_vector_imp_cCollisionEdge_resize(GVec*, int, GElem*);
void cCollisionModel_GetEdgeVertices(void*, GV4**, GV4**, GV4**, GKey*);
#if 0 /* merge_units */
void cVector_opAssign(GV4*, GV4*);
#endif /* merge_units */
namespace mu_func_003C0850 { extern "C" void cVector_opAssign(GV4*, GV4*); } /* merge_units */
#define cVector_opAssign mu_func_003C0850::cVector_opAssign /* merge_units */

void* cCollisionModel_GetXform(void*);
GV4* cXform_GetMatrix(void*);
void cVector_Transform_cMatrixR(GV4*, GV4*);
void cCollisionModel_GetEdgeFlags(GImg*, void*, GKey*);
void tEdgeFlags_opAssign(unsigned char*, GImg*);
#if 0 /* merge_units */
void cVector_opSub(GV4*, GV4*, GV4*);
#endif /* merge_units */
namespace mu_func_003C0850 { extern "C" void cVector_opSub(GV4*, GV4*, GV4*); } /* merge_units */
#define cVector_opSub mu_func_003C0850::cVector_opSub /* merge_units */

GV4* cVector_Normalize_floatR(GV4*, float*);
void cCollisionModel_EdgeLocator_Set(EdgeRef*, GKey*, void*);
}

struct GIt {
    GElem* p;
    GIt(GElem* q) : p(q) {}
    bool operator!=(const GIt& o) const { return !(p == o.p); }
};

extern "C" void cCollisionEdgeCollector_GetAngledEdgesNotAlreadyOnList(GObj* obj, GVec* vec, GTri* tri)
{
    int i;
    bool dup;
    GV4* m;
    GElem* e;
    void* mesh = tri->mesh;
    unsigned char* fp = cCollisionModel_Face_GetEdgeFlags(cCollisionModel_FaceLocator_Face(cCollisionFace_FaceLocator(tri))) + 2;
    for (i = 2; i >= 0; i--, fp--) {
        if ((*fp & ~0x80) == 0)
            continue;
        GKey key;
        key.tri = tri->idx;
        key.side = i;
        if (!obj->filter(&key, tri))
            continue;
        dup = false;
        GIt it(*std_vector_deleter_cCollisionEdge_data(vec));
        GIt end(*std_vector_deleter_cCollisionEdge_data(vec) + vec->n);
        for (; it != end; it.p++) {
            if (!!cCollisionModel_EdgeLocator_IsSameEdge(&it.p->ref, &key, mesh)) {
                dup = true;
                break;
            }
        }
        if (dup)
            continue;
        if (vec->n >= vec->cap)
            std_vector_imp_cCollisionEdge_reserve(vec, std_vector_cCollisionEdge_capacity(vec) * 3 / 2);
        GElem def;
        std_vector_imp_cCollisionEdge_resize(vec, vec->n + 1, &def);
        e = vec->data + vec->n - 1;
        GV4* a;
        GV4* b;
        GV4* c;
        cCollisionModel_GetEdgeVertices(mesh, &a, &b, &c, &key);
        cVector_opAssign(&e->v0, a);
        cVector_opAssign(&e->v1, b);
        cVector_opAssign(&e->v2, c);
        void* x = cCollisionModel_GetXform(mesh);
        if (x) {
            m = cXform_GetMatrix(x);
            cVector_Transform_cMatrixR(&e->v0, m);
            cVector_Transform_cMatrixR(&e->v1, m);
            cVector_Transform_cMatrixR(&e->v2, m);
        }
        GImg GImg;
        cCollisionModel_GetEdgeFlags(&GImg, mesh, &key);
        tEdgeFlags_opAssign(&e->b30, &GImg);
        GV4 d;
        cVector_opSub(&d, &e->v1, &e->v0);
        cVector_opAssign(&e->n, cVector_Normalize_floatR(&d, &e->len));
        cCollisionModel_EdgeLocator_Set(&e->ref, &key, mesh);
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cVector_opAssign /* merge_units */
#undef cVector_opSub /* merge_units */
static inline void merge_flush_func_003C0850(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003C0850 */
