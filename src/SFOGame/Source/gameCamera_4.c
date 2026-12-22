/*
 * SFOGame/Source/gameCamera: 24 files, 00183110-00183990
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00183110 */
#pragma push /* merge_units */
#include "types.h"
typedef struct { float x, y, z, r; } __attribute__((aligned(16))) S_3110;
typedef struct Sp_3110 { S_3110 a; S_3110 c; } Sp_3110;
int cSphere_Intersects(Sp_3110* a, Sp_3110* b) {
    int t; float d;
    asm {
        lqc2 vf1, 0x10(a)
        lqc2 vf2, 0x10(b)
        vsub.xyzw vf3, vf2, vf1
        lqc2 vf5, 0x0(a)
        lqc2 vf6, 0x0(b)
        vadd.x vf7, vf5, vf6
        vmul.xyz vf4, vf3, vf3
        vaddw.x vf9, vf0, vf0w
        vmul.x vf8, vf7, vf7
        vmulax.x ACC, vf9, vf4x
        vmadday.x ACC, vf9, vf4y
        vmaddaz.x ACC, vf9, vf4z
        vmsubw.x vf10, vf8, vf0w
        qmfc2.ni t, vf10
    }
    asm { mtc1 t, d }
    if (d <= 0.0f) return 1; return 0;
}
static inline void merge_flush_func_00183110(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00183110 */

/* merge_units: begin func_00183170 */
#pragma push /* merge_units */
typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4;
V4* Sphere_Transform(V4* a, V4* b) {
    char* pv0 = (char*)a + 0x10;
    asm {
        lqc2 vf8, 0x0(pv0)
        lqc2 vf4, 0x0(b)
        lqc2 vf5, 0x10(b)
        lqc2 vf6, 0x20(b)
        lqc2 vf7, 0x30(b)
        vmulax.xyzw ACC, vf4, vf8x
        vmadday.xyzw ACC, vf5, vf8y
        vmaddaz.xyzw ACC, vf6, vf8z
        vmaddw.xyzw vf12, vf7, vf8w
        sqc2 vf12, 0x0(pv0)
    }
    return a;
}
static inline void merge_flush_func_00183170(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00183170 */

/* merge_units: begin func_001831B0 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

/* Virtual-call view of XformNode: only the slots used here are named (vtable offset in comments). */
struct XformNode {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13();
    virtual void Update(); /* +0x58 */
    char pad04[0x10 - 4];
    char transform[0x40]; /* +0x10 */
    unsigned char dirty;  /* +0x50 */
};

/* Brings the cached transform up to date (virtual +0x58) if dirty and returns it. */
extern "C" void* cXform_GetMatrix(XformNode* self)
{
    if (self->dirty)
        self->Update();
    return &self->transform;
}
static inline void merge_flush_func_001831B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001831B0 */

/* merge_units: begin func_001831F0 */
#pragma push /* merge_units */
#include "vc_copy.h"
typedef struct X31F0 { float f; char pad[0xC]; __int128 q; } X31F0;
X31F0* cSphere_ctor_cSphereR(X31F0* d, X31F0* s) {
    __int128* sp; __int128* dp; __int128 v;
    d->f = s->f;
    sp = &s->q; dp = &d->q;
    v = VLoadF(sp);
    VStoreN(dp, v);
    return d;
}
static inline void merge_flush_func_001831F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001831F0 */

/* merge_units: begin func_00183210 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose00_types.h"

/* Data part (+0x10) of the node at +0x04. */
char* cCollisionModel_BoundingSphere_LocalSpace(NodeRef* self) {
    return self->node + 16;
}

int cGOBJ_GetXform_void_2(Unk00183220* self) {
    return self->unk50;
}
static inline void merge_flush_func_00183210(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00183210 */

/* merge_units: begin func_00183230 */
#pragma push /* merge_units */
typedef struct Handle { int value; } Handle;
typedef struct HSrc { int unk0; int unk4; int value; } HSrc;

/* Writes a handle holding the source's field at +8 to *out. */
void std_vector_cGOBJPtr_rend(Handle* out, HSrc* s)
{
    Handle tmp;
    Handle h;
    tmp.value = s->value;
    h = tmp;
    out->value = h.value;
}
static inline void merge_flush_func_00183230(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00183230 */

/* merge_units: begin func_00183260 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


Word* cArray_cGOBJPtr_ConstReverseIterator_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}
static inline void merge_flush_func_00183260(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00183260 */

/* merge_units: begin func_00183270 */
#pragma push /* merge_units */
typedef struct It_183270 { int* p; } It_183270;
typedef struct V_183270 { int cap; int count; int* data; } V_183270;
void std_vector_cGOBJPtr_rbegin(It_183270* out, V_183270* v)
{
    It_183270 a;
    It_183270 b;
    a.p = v->data + v->count;
    b = a;
    out->p = b.p;
}
static inline void merge_flush_func_00183270(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00183270 */

/* merge_units: begin func_001832B0 */
#pragma push /* merge_units */
#pragma peephole off
#pragma opt_common_subs off
typedef struct Xf32B0 { float s; int pad[3]; Vec4 t; } Xf32B0;
Xf32B0* cSphere_ctor_float_cVectorR(Xf32B0* m, float s, Vec4* t) { m->s = s; m->t = *t; return m; }
#pragma opt_common_subs reset
#pragma peephole reset
static inline void merge_flush_func_001832B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001832B0 */

/* merge_units: begin func_001832D0 */
#pragma push /* merge_units */
typedef struct B_32D0 { V4 a; V4 b; } B_32D0;
#pragma push
#pragma peephole off
#pragma opt_propagation off
#pragma opt_common_subs off
#pragma opt_dead_assignments off
V4 cBox_Center(B_32D0* b) {
    V4 m; V4 v; V4 r; V4 s;
    V4* ss;
    V4* p;
    V4* q;
    V4* dd;
    V4* mm;
    V4* dm;
    { V4* q; V4* y; y = &b->b; q = &s; asm { lqc2 vf1, 0x0(b); lqc2 vf2, 0x0(y); vadd.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(q) } }
    
ss = &s;
dd = &v;
*dd = *ss;
    { __int128 t = 0; float f = 0.5f; 
p = &v;
q = &r;

      asm { .set noreorder; lqc2 vf1, 0x0(p); mfc1 t, f; qmtc2.ni t, vf2; vmulx.xyzw vf1, vf1, vf2x; sqc2 vf1, 0x0(q); .set reorder }
    }
    dm = &m; *dm = *q;
    mm = &m; return *mm;
}
#pragma pop
static inline void merge_flush_func_001832D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001832D0 */

/* merge_units: begin func_00183350 */
#pragma push /* merge_units */
float cVector_GetLength(V4* a) {
    int rv0;
    float ret;
    asm {
        lqc2 vf1, 0x0(a)
        vmul.xyz vf2, vf1, vf1
        vmulax.w ACC, vf0, vf2x
        vmadday.w ACC, vf0, vf2y
        vmaddz.w vf3, vf0, vf2z
        vsqrt Q, vf3w
        vwaitq 
        vaddq.x vf4, vf0, Q
        qmfc2.ni rv0, vf4
        mtc1 rv0, ret
    }
    return ret;
}
static inline void merge_flush_func_00183350(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00183350 */

/* merge_units: begin func_00183380 */
#pragma push /* merge_units */
#pragma push
#pragma opt_common_subs off
V4 cVector_opSub(V4* b, V4* c) {
    V4 l0;
    V4* q1 = &l0;
    asm {
        lqc2 vf1, 0x0(b)
        lqc2 vf2, 0x0(c)
        vsub.xyzw vf1, vf1, vf2
        sqc2 vf1, 0x0(q1)
    }
    return l0;
}
#pragma pop
static inline void merge_flush_func_00183380(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00183380 */

/* merge_units: begin func_001833B0 */
#pragma push /* merge_units */
// cCollisionModel_Data::GetNearFaces<cBox>(collector, const TreeLeaf&, const cBox&). Box tests are inlined
// `asm volatile` blocks (leaf box vs test box, then triangle bounds vs test box).
#pragma cplusplus on

struct CtBox { V4 lo, hi; };
struct CtLeaf { CtBox box; int faceCount; int faceIndices; };
struct CtMesh { char pad0[3]; unsigned char versionNumber; char pad4[0x14]; int faceList; char pad1C[4]; int vertexList; };
struct CtOut { int vec; int model; unsigned char mask; };
struct CtFace { float scale; unsigned short v[3]; char flags[2]; };
struct CtRec { char pad[0x74]; };

extern "C" {
#if 0 /* merge_units */
int* cCollisionModel_Data_GetFaceIndices(CtMesh* m, int* p);
#endif /* merge_units */
int cCollisionModel_Data_GetFaceIndices(void* self, int* it); /* merge_units */
namespace mu_func_001833B0 { extern "C" int* cCollisionModel_Data_GetFaceIndices(CtMesh* m, int* p); } /* merge_units */
#define cCollisionModel_Data_GetFaceIndices mu_func_001833B0::cCollisionModel_Data_GetFaceIndices /* merge_units */

#if 0 /* merge_units */
char* cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_5(CtMesh* m, int* p);
#endif /* merge_units */
int cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_5(void* self, int* it); /* merge_units */
namespace mu_func_001833B0 { extern "C" char* cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_5(CtMesh* m, int* p); } /* merge_units */
#define cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_5 mu_func_001833B0::cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_5 /* merge_units */

#if 0 /* merge_units */
char* cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_4(CtMesh* m, int* p);
#endif /* merge_units */
int cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_4(void* self, int* it); /* merge_units */
namespace mu_func_001833B0 { extern "C" char* cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_4(CtMesh* m, int* p); } /* merge_units */
#define cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_4 mu_func_001833B0::cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_4 /* merge_units */

#if 0 /* merge_units */
int cCollisionModel_Face_GetPropertiesIndex(CtFace* t);
#endif /* merge_units */
unsigned char cCollisionModel_Face_GetPropertiesIndex(Tri* t); /* merge_units */
namespace mu_func_001833B0 { extern "C" int cCollisionModel_Face_GetPropertiesIndex(CtFace* t); } /* merge_units */
#define cCollisionModel_Face_GetPropertiesIndex mu_func_001833B0::cCollisionModel_Face_GetPropertiesIndex /* merge_units */

#if 0 /* merge_units */
int cCollisionModel_Data_GetFaceProperties(CtMesh* m, int s);
#endif /* merge_units */
struct SurfE6; /* merge_units */
struct SurfOwnerE6; /* merge_units */
SurfE6* cCollisionModel_Data_GetFaceProperties(SurfOwnerE6* owner, int index); /* merge_units */
namespace mu_func_001833B0 { extern "C" int cCollisionModel_Data_GetFaceProperties(CtMesh* m, int s); } /* merge_units */
#define cCollisionModel_Data_GetFaceProperties mu_func_001833B0::cCollisionModel_Data_GetFaceProperties /* merge_units */

#if 0 /* merge_units */
int tFaceFlags_GetMaskedBits(void* f, unsigned char mask);
#endif /* merge_units */
int tFaceFlags_GetMaskedBits(void); /* merge_units */
namespace mu_func_001833B0 { extern "C" int tFaceFlags_GetMaskedBits(void* f, unsigned char mask); } /* merge_units */
#define tFaceFlags_GetMaskedBits mu_func_001833B0::tFaceFlags_GetMaskedBits /* merge_units */

#if 0 /* merge_units */
int cCollisionModel_FaceProperties_GetMaskedBits(int s, unsigned char mask);
#endif /* merge_units */
int cCollisionModel_FaceProperties_GetMaskedBits(int a0, int a1); /* merge_units */
namespace mu_func_001833B0 { extern "C" int cCollisionModel_FaceProperties_GetMaskedBits(int s, unsigned char mask); } /* merge_units */
#define cCollisionModel_FaceProperties_GetMaskedBits mu_func_001833B0::cCollisionModel_FaceProperties_GetMaskedBits /* merge_units */

#if 0 /* merge_units */
int cArray_cCollisionFace_Size(int v);
#endif /* merge_units */
int cArray_cCollisionFace_Size(IntPair* p); /* merge_units */
namespace mu_func_001833B0 { extern "C" int cArray_cCollisionFace_Size(int v); } /* merge_units */
#define cArray_cCollisionFace_Size mu_func_001833B0::cArray_cCollisionFace_Size /* merge_units */

#if 0 /* merge_units */
int cArray_cCollisionFace_Capacity(int v);
#endif /* merge_units */
int cArray_cCollisionFace_Capacity(IntPair* p); /* merge_units */
namespace mu_func_001833B0 { extern "C" int cArray_cCollisionFace_Capacity(int v); } /* merge_units */
#define cArray_cCollisionFace_Capacity mu_func_001833B0::cArray_cCollisionFace_Capacity /* merge_units */

#if 0 /* merge_units */
void cArray_cCollisionFace_ReserveActual(int v, int n);
#endif /* merge_units */
int cArray_cCollisionFace_ReserveActual(int a0, int a1); /* merge_units */
namespace mu_func_001833B0 { extern "C" void cArray_cCollisionFace_ReserveActual(int v, int n); } /* merge_units */
#define cArray_cCollisionFace_ReserveActual mu_func_001833B0::cArray_cCollisionFace_ReserveActual /* merge_units */

#if 0 /* merge_units */
void cArray_cCollisionFace_ResizeActual(int v, int n, CtRec* r);
#endif /* merge_units */
int cArray_cCollisionFace_ResizeActual(int a0, int a1, int a2); /* merge_units */
namespace mu_func_001833B0 { extern "C" void cArray_cCollisionFace_ResizeActual(int v, int n, CtRec* r); } /* merge_units */
#define cArray_cCollisionFace_ResizeActual mu_func_001833B0::cArray_cCollisionFace_ResizeActual /* merge_units */

#if 0 /* merge_units */
int cArray_cCollisionFace_Back(int v);
#endif /* merge_units */
Elem70* cArray_cCollisionFace_Back(Vec70Array* v); /* merge_units */
namespace mu_func_001833B0 { extern "C" int cArray_cCollisionFace_Back(int v); } /* merge_units */
#define cArray_cCollisionFace_Back mu_func_001833B0::cArray_cCollisionFace_Back /* merge_units */

void cCollisionFace_ctor_void(CtRec* r);
void cCollisionFace_dtor(CtRec* r, int f);
void cCollisionFace_SetWithoutCalculatingNormal(int p, CtFace* t, int i, int s, int x);
}

static inline unsigned char BoxIntersects(const CtBox* a, const CtBox* b)
{
    const V4* ahi = &a->hi;
    const V4* bhi = &b->hi;
    int r;
    asm volatile {
        .set noreorder
        lqc2 vf1, 0(a)
        lqc2 vf2, 0(bhi)
        vsub.xyz vf3, vf2, vf1
        vnop
        vnop
        vnop
        vnop
        vnop
        cfc2.ni r, vi17
        andi r, r, 0xE0
        bnel r, zero, done
        addi r, zero, 0
        lqc2 vf1, 0(ahi)
        lqc2 vf2, 0(b)
        vsub.xyz vf3, vf1, vf2
        vnop
        vnop
        vnop
        vnop
        vnop
        cfc2.ni r, vi17
        andi r, r, 0xE0
        bnel r, zero, done
        addi r, zero, 0
        addi r, zero, 1
    done:
        .set reorder
    }
    return r;
}

static inline unsigned char TriIntersects(const V4* a, const V4* b, const V4* c, const CtBox* t)
{
    const V4* thi = &t->hi;
    int r;
    asm volatile {
        .set noreorder
        lqc2 vf1, 0(a)
        lqc2 vf2, 0(b)
        vmax.xyz vf5, vf1, vf2
        vmini.xyz vf4, vf1, vf2
        lqc2 vf3, 0(c)
        vmax.xyz vf5, vf5, vf3
        vmini.xyz vf4, vf4, vf3
        lqc2 vf6, 0(t)
        vsub.xyz vf7, vf5, vf6
        vnop
        vnop
        vnop
        vnop
        vnop
        cfc2.ni r, vi17
        andi r, r, 0xE0
        bnel r, zero, done
        addi r, zero, 0
        lqc2 vf6, 0(thi)
        vsub.xyz vf7, vf6, vf4
        vnop
        vnop
        vnop
        vnop
        vnop
        cfc2.ni r, vi17
        andi r, r, 0xE0
        bnel r, zero, done
        addi r, zero, 0
        addi r, zero, 1
    done:
        .set reorder
    }
    return r;
}

static inline int* GetIdx(CtMesh* m, int o) { return cCollisionModel_Data_GetFaceIndices(m, &o); }
static inline char* GetFaces(CtMesh* m) { int o = m->faceList; return cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_5(m, &o); }
static inline V4* GetVert(CtMesh* m, int i) { int o = m->vertexList; return (V4*)cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_4(m, &o) + i; }

extern "C" void cCollisionModel_Data_GetNearFaces_cCollisionFaceCollectorR_cCollisionModelTreeLeafR_cBoxR(CtMesh* m, CtOut* out, CtLeaf* leaf, const CtBox* b)
{
    if (BoxIntersects(&leaf->box, b)) {
        unsigned int faceCount = leaf->faceCount;
        int* currFace = GetIdx(m, leaf->faceIndices);
        unsigned int i;
        for (i = 0; i < faceCount; i++, currFace++) {
            unsigned int faceIndex = *currFace;
            CtFace* face;
            V4* v0;
            V4* v1;
            V4* v2;
            if (m->versionNumber < 4) {
                face = (CtFace*)(GetFaces(m) + (faceIndex << 6));
            } else if (m->versionNumber < 5) {
                face = (CtFace*)(GetFaces(m) + (faceIndex << 5));
            } else {
                face = (CtFace*)(GetFaces(m) + (faceIndex << 4));
            }
            v0 = GetVert(m, face->v[0]);
            v1 = GetVert(m, face->v[1]);
            v2 = GetVert(m, face->v[2]);
            if (TriIntersects(v0, v1, v2, b)) {
                int props = cCollisionModel_Data_GetFaceProperties(m, cCollisionModel_Face_GetPropertiesIndex(face));
                if (!(unsigned char)tFaceFlags_GetMaskedBits(face->flags, out->mask) && !(unsigned char)cCollisionModel_FaceProperties_GetMaskedBits(props, out->mask)) {
                    CtRec rec;
                    if (cArray_cCollisionFace_Size(out->vec) >= cArray_cCollisionFace_Capacity(out->vec)) {
                        cArray_cCollisionFace_ReserveActual(out->vec, cArray_cCollisionFace_Capacity(out->vec) * 3 / 2);
                    }
                    cCollisionFace_ctor_void(&rec);
                    cArray_cCollisionFace_ResizeActual(out->vec, cArray_cCollisionFace_Size(out->vec) + 1, &rec);
                    cCollisionFace_dtor(&rec, -1);
                    cCollisionFace_SetWithoutCalculatingNormal(cArray_cCollisionFace_Back(out->vec), face, faceIndex, props, out->model);
                }
            }
        }
    }
}
#undef cCollisionModel_Data_GetFaceIndices /* merge_units */
#undef cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_5 /* merge_units */
#undef cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_4 /* merge_units */
#undef cCollisionModel_Face_GetPropertiesIndex /* merge_units */
#undef cCollisionModel_Data_GetFaceProperties /* merge_units */
#undef tFaceFlags_GetMaskedBits /* merge_units */
#undef cCollisionModel_FaceProperties_GetMaskedBits /* merge_units */
#undef cArray_cCollisionFace_Size /* merge_units */
#undef cArray_cCollisionFace_Capacity /* merge_units */
#undef cArray_cCollisionFace_ReserveActual /* merge_units */
#undef cArray_cCollisionFace_ResizeActual /* merge_units */
#undef cArray_cCollisionFace_Back /* merge_units */
static inline void merge_flush_func_001833B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001833B0 */

/* merge_units: begin func_00183730 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "trivial_dtor.h"

/* Deleting destructor with nothing to destroy. */
DEFINE_TRIVIAL_DTOR(cCollisionModel_Address_int_dtor)
static inline void merge_flush_func_00183730(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00183730 */

/* merge_units: begin func_00183780 */
#pragma push /* merge_units */
/* cCollisionFace::SetWithoutCalculatingNormal (game.cc). GetVertex forwards
 * cCollisionModel -> cCollisionModelMaster -> cCollisionModel_Data; the full
 * three-level inline chain is needed for the retail register choice. */
#pragma cplusplus on
#pragma inline_depth(8)

struct cVector {
    float x, y, z, w;
    cVector() {}
    // 16-byte lq/sq copy idiom
    cVector& operator=(const cVector& o) { cVector* d = this; const cVector* s = &o; __int128 t; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=r"(t) : "r"(s), "r"(d) : "memory"); return *this; }
    float* W() { return &w; }
};
struct cMatrix { float m[4][4]; };

// VU0 macro-mode matrix * vector (COP2), not expressible in C
static inline void Apply(cVector* o, const cMatrix* m, const cVector* v)
{
    __asm__ volatile("lqc2 $vf8, 0x0(%2); lqc2 $vf4, 0x0(%1); lqc2 $vf5, 0x10(%1); lqc2 $vf6, 0x20(%1); lqc2 $vf7, 0x30(%1); vmulax.xyzw $ACC, $vf4, $vf8x; vmadday.xyzw $ACC, $vf5, $vf8y; vmaddaz.xyzw $ACC, $vf6, $vf8z; vmaddw.xyzw $vf12, $vf7, $vf8w; sqc2 $vf12, 0x0(%0)" : : "r"(o), "r"(m), "r"(v) : "memory");
}

struct cXform {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void Update();
    char pad4[0xC];
    cMatrix localToWorldMatrix;
    unsigned char needsUpdate;
    cMatrix& GetMatrix() { if (needsUpdate) Update(); return localToWorldMatrix; }
};

struct cCollisionModelMaster;
struct cGOBJ_00183780 { char pad[0x50]; cXform* xform; };

struct cCollisionModelMaster; struct cCollisionModel_Data;
struct cCollisionModelAddress { int off; cCollisionModelAddress(const cCollisionModelAddress& o) { off = o.off; } };
#if 0 /* merge_units */
extern "C" cVector* cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_4(cCollisionModel_Data* m, cCollisionModelAddress it);
#endif /* merge_units */
namespace mu_func_00183780 { extern "C" cVector* cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_4(cCollisionModel_Data* m, cCollisionModelAddress it); } /* merge_units */
#define cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_4 mu_func_00183780::cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_4 /* merge_units */


struct cCollisionModel_Data { char pad[0x20]; cCollisionModelAddress mVertices;
    cVector& GetVertex(int index) { return cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_4(this, mVertices)[index]; }
};

struct cCollisionModel {
    cGOBJ_00183780* parentGobj;
    cCollisionModelMaster* mMaster;
    cVector& GetVertex(int index) const;
    cXform* GetXform() const { return parentGobj->xform; }
};

struct cCollisionModelMaster { cCollisionModel_Data* mData; cVector& GetVertex(int index) const { return mData->GetVertex(index); } };
inline cVector& cCollisionModel::GetVertex(int index) const { return mMaster->GetVertex(index); }
struct cCollisionModel_Face {
    float mNormalScale;
    unsigned short vertices[3];
    unsigned char faceFlags[4];
    static bool Bit(int v) { return (v & 0x80) != 0; }
    bool IsCamPassThru() const { return Bit(0); }
    bool IsReceiveShadow() const { return Bit(faceFlags[1]); }
    bool IsReceiveReflection() const { return Bit(faceFlags[2]); }
};

struct cCollisionModel_FaceProperties {
    int properties[4];
    cCollisionModel_FaceProperties& operator=(const cCollisionModel_FaceProperties& o) { __int128 t; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=r"(t) : "r"(&o), "r"(this) : "memory"); return *this; }
};

struct cCollisionModel_FaceLocator {
    unsigned int index;
    const cCollisionModel* model;
    int pad[2];
    void Set(unsigned int i, const cCollisionModel& m) { index = i; model = &m; }
};

struct cCollisionFace {
    cVector vertices[3];
    cVector unitNormal;
    cCollisionModel_FaceProperties faceProperties;
    unsigned char isCamPassThru;
    unsigned char isReceiveShadow;
    unsigned char isReceiveReflection;
    char pad53[0xD];
    cCollisionModel_FaceLocator faceLocator;
};

namespace mu_func_00183780 { extern "C" /* merge_units */
void cCollisionFace_SetWithoutCalculatingNormal(cCollisionFace* self, const cCollisionModel_Face& face, unsigned int iFaceIndex, const cCollisionModel_FaceProperties& iFaceProperties, const cCollisionModel& parentModel)
{
    self->vertices[0] = parentModel.GetVertex(face.vertices[0]);
    self->vertices[1] = parentModel.GetVertex(face.vertices[1]);
    self->vertices[2] = parentModel.GetVertex(face.vertices[2]);
    *self->unitNormal.W() = face.mNormalScale;
    cXform* xform = parentModel.GetXform();
    if (xform) {
        cMatrix& matrix = xform->GetMatrix();
        Apply(&self->vertices[0], &matrix, &self->vertices[0]);
        Apply(&self->vertices[1], &matrix, &self->vertices[1]);
        Apply(&self->vertices[2], &matrix, &self->vertices[2]);
    }
    self->faceProperties = iFaceProperties;
    self->isCamPassThru = face.IsCamPassThru();
    self->isReceiveShadow = face.IsReceiveShadow();
    self->isReceiveReflection = face.IsReceiveReflection();
    self->faceLocator.Set(iFaceIndex, parentModel);
}
} /* merge_units */
#define cCollisionFace_SetWithoutCalculatingNormal mu_func_00183780::cCollisionFace_SetWithoutCalculatingNormal /* merge_units */
#undef cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_4 /* merge_units */
#undef cCollisionFace_SetWithoutCalculatingNormal /* merge_units */
static inline void merge_flush_func_00183780(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00183780 */

/* merge_units: begin func_00183990 */
#pragma push /* merge_units */
extern int std_vector_imp_cCollisionFace_reserve(int, int);
#if 0 /* merge_units */
extern int std_vector_imp_cCollisionFace_resize(int, int, int);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Elem112_183B70ResizeVector; /* merge_units */
#pragma pop /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Elem112_183B70; /* merge_units */
#pragma pop /* merge_units */
void std_vector_imp_cCollisionFace_resize(struct Elem112_183B70ResizeVector* v, unsigned int n, const struct Elem112_183B70* value); /* merge_units */



/* Last element of an array of 0x70-byte records. */
Elem70* cArray_cCollisionFace_Back(Vec70Array* v) {
    return (v->data + v->count) + -1;
}

int cArray_cCollisionFace_ResizeActual(int a0, int a1, int a2) { extern int std_vector_imp_cCollisionFace_resize(int, int, int); /* merge_units */
    return std_vector_imp_cCollisionFace_resize(a0, a1, a2);
}

int cArray_cCollisionFace_ReserveActual(int a0, int a1) {
    return std_vector_imp_cCollisionFace_reserve(a0, a1);
}

int cArray_cCollisionFace_Capacity(IntPair* p) {
    return p->a;
}

int cArray_cCollisionFace_Size(IntPair* p) {
    return p->b;
}
static inline void merge_flush_func_00183990(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00183990 */

/* merge_units: begin func_001839F0 */
#pragma push /* merge_units */
int cCollisionModel_FaceProperties_GetMaskedBits(int a0, int a1) {
    unsigned char tmp0;

    tmp0 = *(unsigned char*)(char*)a0;
    return ((tmp0 & (a1 & 255)) & 255);
}
static inline void merge_flush_func_001839F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001839F0 */

/* merge_units: begin func_00183A10 */
#pragma push /* merge_units */
/* Builds a zeroed 4-byte local and returns its first byte; always 0
 * (research COL_GATHER_NATIVE.md: no triangle or mask inspection). */
int tFaceFlags_GetMaskedBits(void) {
    unsigned char buf[4];
    unsigned char* p;

    buf[0] = 0;
    p = buf + 1;
    do {
        *p = 0;
        p = p + 1;
    } while (p != buf + 4);
    return buf[0];
}
static inline void merge_flush_func_00183A10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00183A10 */

/* merge_units: begin func_00183A50 */
#pragma push /* merge_units */
typedef struct SurfE6 {
    unsigned char a;
    unsigned char b;
    unsigned char c;
    unsigned char d;
} SurfE6;

typedef struct SurfOwnerE6 {
    char pad0[3];
    unsigned char kind;
    char pad4[0x28];
    int key;
} SurfOwnerE6;

extern signed char D_004E9F98;
extern int D_004EE8F8;
extern SurfE6 D_004E9FA0;
extern unsigned char D_004E9FA2;
extern void cCollisionModel_FaceProperties_dtor(void);
extern void __register_global_object(void*, void*, void*);
#if 0 /* merge_units */
extern char* cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_3(SurfOwnerE6* owner, int* key);
#endif /* merge_units */
int cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_3(); /* merge_units */
#define cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_3(...) ((char *)cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_3(__VA_ARGS__)) /* merge_units */



/* Returns the surface entry for an index, or a static default for old formats. */
SurfE6* cCollisionModel_Data_GetFaceProperties(SurfOwnerE6* owner, int index)
{
    int key[1];
    if (owner->kind < 3) {
        if (D_004E9F98 == 0) {
            D_004E9FA0.a = 0;
            D_004E9FA2 = 0;
            __register_global_object(&D_004E9FA0, cCollisionModel_FaceProperties_dtor, &D_004EE8F8);
            D_004E9F98 = 1;
        }
        return &D_004E9FA0;
    }
    key[0] = owner->key;
    return (SurfE6*)(cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_3(owner, key) + index * 16);
}
#undef cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_3 /* merge_units */
static inline void merge_flush_func_00183A50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00183A50 */

/* merge_units: begin func_00183AF0 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern int cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_6(void* self, int* it);
#endif /* merge_units */
int cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_6(); /* merge_units */



/* Iterator dereferences (return *it). */
int cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_3(void* self, int* it) {
    return it[0];
}

/* Surface index of a collision triangle (research COL_GATHER_NATIVE.md). */
unsigned char cCollisionModel_Face_GetPropertiesIndex(Tri* t) {
    return t->b10 >> 1;
}

int cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_4(void* self, int* it) {
    return it[0];
}

int cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_5(void* self, int* it) {
    return it[0];
}

/* Pass a copy of the iterator to cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_6. */
int cCollisionModel_Data_GetFaceIndices(void* self, int* it) {
    int copy[1];

    copy[0] = it[0];
    return cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_6(self, copy);
}
static inline void merge_flush_func_00183AF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00183AF0 */

/* merge_units: begin func_00183B60 */
#pragma push /* merge_units */
int cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_6(void* self, char* p) {
    return *(int*)(p + 0);
}
static inline void merge_flush_func_00183B60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00183B60 */

/* merge_units: begin func_00183B70 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_resize.h"

DEFINE_RESIZE_ELEMENT(Elem112_183B70, 112)
#pragma opt_common_subs off
DEFINE_VECTOR_RESIZE(std_vector_imp_cCollisionFace_resize, Elem112_183B70, std_vector_imp_cCollisionFace_insert, std_vector_imp_cCollisionFace_erase)
#pragma opt_common_subs reset
static inline void merge_flush_func_00183B70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00183B70 */

/* merge_units: begin func_00183C00 */
#pragma push /* merge_units */
#pragma cplusplus on
struct E_183C00 { int words[28]; };
struct V_183C00 { int capacity; int count; E_183C00* data; };
#if 0 /* merge_units */
extern "C" E_183C00* std_msl_copy_cCollisionFace_copy(E_183C00* first, E_183C00* last, E_183C00* dest);
#endif /* merge_units */
struct Rec70; /* merge_units */
extern "C" Rec70* std_msl_copy_cCollisionFace_copy(Rec70* first, Rec70* last, Rec70* dest); /* merge_units */
namespace mu_func_00183C00 { extern "C" E_183C00* std_msl_copy_cCollisionFace_copy(E_183C00* first, E_183C00* last, E_183C00* dest); } /* merge_units */
#define std_msl_copy_cCollisionFace_copy mu_func_00183C00::std_msl_copy_cCollisionFace_copy /* merge_units */


namespace mu_func_00183C00 { extern "C" /* merge_units */
E_183C00* std_vector_imp_cCollisionFace_erase(V_183C00* self, E_183C00* first, E_183C00* last)
{
    if (first == last)
        return first;
    E_183C00* end = self->data + self->count;
    if (end - last)
        std_msl_copy_cCollisionFace_copy(last, end, first);
    self->count -= last - first;
    return first;
}
} /* merge_units */
#define std_vector_imp_cCollisionFace_erase mu_func_00183C00::std_vector_imp_cCollisionFace_erase /* merge_units */
#undef std_msl_copy_cCollisionFace_copy /* merge_units */
#undef std_vector_imp_cCollisionFace_erase /* merge_units */
static inline void merge_flush_func_00183C00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00183C00 */

/* merge_units: begin func_00183CD0 */
#pragma push /* merge_units */
typedef struct Rec70 {
    Q v[4];             /* 0x00 */
    char m40[0x10];     /* 0x40 */
    unsigned char b50;
    unsigned char b51;
    unsigned char b52;
    char pad53[0xD];
    char m60[0x10];     /* 0x60 */
} Rec70;

extern void cVector_opAssign(void*, void*);
extern void cCollisionModel_FaceProperties_opAssign(void*, void*);
extern void cCollisionModel_FaceLocator_opAssign(void*, void*);

/* Copy-constructs [first, last) into dest; returns the end of the destination. */
Rec70* std_msl_copy_cCollisionFace_copy(Rec70* first, Rec70* last, Rec70* dest) {
    for (; first < last; first++, dest++) {
        cVector_opAssign(&dest->v[0], &first->v[0]);
        cVector_opAssign(&dest->v[1], &first->v[1]);
        cVector_opAssign(&dest->v[2], &first->v[2]);
        cVector_opAssign(&dest->v[3], &first->v[3]);
        dest->b50 = first->b50;
        cCollisionModel_FaceProperties_opAssign(dest->m40, first->m40);
        cCollisionModel_FaceLocator_opAssign(dest->m60, first->m60);
        dest->b51 = first->b51;
        dest->b52 = first->b52;
    }
    return dest;
}
static inline void merge_flush_func_00183CD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00183CD0 */
