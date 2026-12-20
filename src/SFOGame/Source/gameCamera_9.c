/*
 * SFOGame/Source/gameCamera: 8 files, 00183270-00183780
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00183270 */
#pragma push /* merge_units */
#include "types.h"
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
typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4;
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
int* cCollisionModel_Data_GetFaceIndices(CtMesh* m, int* p);
char* cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_5(CtMesh* m, int* p);
char* cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_4(CtMesh* m, int* p);
int cCollisionModel_Face_GetPropertiesIndex(CtFace* t);
int cCollisionModel_Data_GetFaceProperties(CtMesh* m, int s);
int tFaceFlags_GetMaskedBits(void* f, unsigned char mask);
int cCollisionModel_FaceProperties_GetMaskedBits(int s, unsigned char mask);
int cArray_cCollisionFace_Size(int v);
int cArray_cCollisionFace_Capacity(int v);
void cArray_cCollisionFace_ReserveActual(int v, int n);
void cArray_cCollisionFace_ResizeActual(int v, int n, CtRec* r);
int cArray_cCollisionFace_Back(int v);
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
struct cGOBJ { char pad[0x50]; cXform* xform; };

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
    cGOBJ* parentGobj;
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
