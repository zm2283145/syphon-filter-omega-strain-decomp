/*
 * Libs/SFOLib/Source/collision: 25 files, 003C19A0-003C3C40
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_003C19A0 */
#pragma push /* merge_units */
#include "types.h"

#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
int cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress(int, int *);                             
int cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_2(int, int *);                             

void cCollisionModel_Data_BoundingBox(int arg0) {
    int sp1C;
    int sp18;

    if (F_(arg0, 0x4, int) > 0) {
        sp1C = F_(arg0, 0x8, int);
        cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_2(arg0, &sp1C);
        return;
    }
    sp18 = F_(arg0, 0x10, int);
    cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress(arg0, &sp18);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003C19A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003C19A0 */

/* merge_units: begin func_003C19F0 */
#pragma push /* merge_units */
typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4;
typedef struct Bytes4 { unsigned char c[4]; } Bytes4;

typedef struct ColNode {
    char pad[0x20];
    int child[8];
} ColNode;

typedef struct ColLeaf {
    char pad[0x24];
    int p;
    char pad2[8];
} ColLeaf;

typedef struct ColTri {
    float f0;
    short idx[3];
    unsigned char col[1];
    unsigned char rgb[3];
    char pad[2];
} ColTri;

typedef struct ColTri20 {
    char pad[0x20];
} ColTri20;

typedef struct ColTri40 {
    char pad[0x40];
} ColTri40;

typedef struct ColSurf {
    char b0;
    char b1;
    char name[14];
} ColSurf;

typedef struct ColHdr {
    char magic[2];
    signed char tag;
    unsigned char version;
    unsigned int nNodes;
    int nodes;
    unsigned int nLeaves;
    int leaves;
    unsigned int nTris;
    int tris;
    int pad1C;
    int verts;
    int p24;
    unsigned int nSurf;
    int surf;
} ColHdr;

#if 0 /* merge_units */
extern void cVector_ctor_cVectorR(V4* d, V4* s);
#endif /* merge_units */
void* cVector_ctor_cVectorR(void*, void*); /* merge_units */




#if 0 /* merge_units */
extern char* tFaceFlags_ctor(Bytes4* p);
#endif /* merge_units */
char * tFaceFlags_ctor(); /* merge_units */





extern Bytes4* tFaceFlags_opAssign(Bytes4* dst, Bytes4* src);
extern void cVector_opSub(V4* out, V4* a, V4* b);
#if 0 /* merge_units */
extern void cVector_Cross(V4* out, V4* a, V4* b);
#endif /* merge_units */
void cVector_Cross(void*, void*, void*); /* merge_units */




extern float cVector_GetLength(V4* v);
extern float cVector_Dot(V4* a, V4* b);
extern char cMaterialPropertiesTable_Lookup_charP(void* tbl, char* name);
extern char gMaterialPropertiesTable[];

/* cCollisionModel_Data_FixUpPointers: fixes up offsets in a loaded collision blob and converts
 * old-format triangles (v<4: 0x40 stride, v==4: 0x20) to the packed form. */
#pragma push
#pragma opt_unroll_loops off

static inline void Col_FixTri(char* tri, V4* verts, int v)
{ extern void cVector_ctor_cVectorR(V4* d, V4* s); extern void cVector_Cross(V4* out, V4* a, V4* b); /* merge_units */
    unsigned int j;
    unsigned int j2;
    unsigned int j3;
    V4 n;
    V4 e1;
    V4 e2;
    V4 c;
    int idx[3];
    Bytes4 col;
    char* p;
    int* ip;

    if (v < 5) {
        p = tri;
        cVector_ctor_cVectorR(&n, (V4*)tri);
        tFaceFlags_ctor(&col);
        if (v < 4) {
            ip = idx; p += 0x30;
            for (j = 0; j < 3; j++) {
                ip[j] = *(int*)p; p += 4;
            }
            tFaceFlags_opAssign(&col, (Bytes4*)p);
        } else {
            ip = idx; p += 0x10;
            for (j2 = 0; j2 < 3; j2++) {
                ip[j2] = *(int*)p; p += 4;
            }
            tFaceFlags_opAssign(&col, (Bytes4*)p);
        }
        cVector_opSub(&e1, &verts[idx[1]], &verts[idx[0]]);
        cVector_opSub(&e2, &verts[idx[2]], &verts[idx[0]]);
        cVector_Cross(&c, &e1, &e2);
        ((ColTri*)tri)->f0 = 1.0f / cVector_GetLength(&c);
        if (cVector_Dot(&c, &n) < 0.0f) {
            ((ColTri*)tri)->f0 = -((ColTri*)tri)->f0;
        }
        for (j3 = 0; j3 < 3; j3++) {
            ((ColTri*)tri)->idx[j3] = ip[j3];
        }
        tFaceFlags_opAssign((Bytes4*)((ColTri*)tri)->col, &col);
    }
}

void cCollisionModel_Data_FixUpPointers(ColHdr* h)
{
    unsigned int x;
    unsigned int y;
    unsigned int m;
    unsigned int k;
    unsigned int i;
    ColNode* n;
    unsigned int j;
    int v;

    if (h->tag == 'F') {
        return;
    }
    if (h->nodes) h->nodes = (int)((char*)h + h->nodes);
    if (h->leaves) h->leaves = (int)((char*)h + h->leaves);
    if (h->tris) h->tris = (int)((char*)h + h->tris);
    if (h->verts) h->verts = (int)((char*)h + h->verts);
    if (h->p24) h->p24 = (int)((char*)h + h->p24);
    if (h->version >= 3) {
        if (h->surf) h->surf = (int)((char*)h + h->surf);
    }

    for (i = 0; i < h->nNodes; i++) {
        n = &((ColNode*)h->nodes)[i];
        for (j = 0; j < 8; j++) {
            int* p = &n->child[j]; if (*p) *p = (int)((char*)h + *p);
        }
    }

    for (m = 0; m < h->nLeaves; m++) {
        ColLeaf* l = &((ColLeaf*)h->leaves)[m];
        if (l->p) l->p = (int)((char*)h + l->p);
    }

    for (k = 0; k < h->nTris; k++) {
        v = h->version;
        if (v < 4) {
            Col_FixTri((char*)&((ColTri40*)h->tris)[k], (V4*)h->verts, v);
        } else if (v < 5) {
            Col_FixTri((char*)&((ColTri20*)h->tris)[k], (V4*)h->verts, v);
        } else {
            Col_FixTri((char*)&((ColTri*)h->tris)[k], (V4*)0, v);
        }
    }

    if (h->version >= 3) {
        for (i = 0; i < h->nSurf; i++) {
            ColSurf* s = &((ColSurf*)h->surf)[i];
            s->b1 = cMaterialPropertiesTable_Lookup_charP(gMaterialPropertiesTable, s->name);
        }
    }

    if (h->version < 2) {
        for (x = 0; x < h->nTris; x++) {
            for (y = 0; y < 3; y++) {
                unsigned char* p = &((ColTri*)h->tris)[x].rgb[y];
                if (h->version < 2) {
                    *p <<= 1;
                }
            }
        }
    }

    h->tag = 'F';
}

#pragma pop
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003C19F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003C19F0 */

/* merge_units: begin func_003C21A0 */
#pragma push /* merge_units */
/* Retail loads the byte fields before storing them (copy propagation off). */
#pragma opt_propagation off


/* Copies four bytes (e.g. an RGBA color) and returns the destination. */
Bytes4* tFaceFlags_opAssign(Bytes4* dst, Bytes4* src)
{
    unsigned char g, b, a;
    dst->c[0] = src->c[0];
    g = src->c[1];
    b = src->c[2];
    a = src->c[3];
    dst->c[1] = g;
    dst->c[2] = b;
    dst->c[3] = a;
    return dst;
}
static inline void merge_flush_func_003C21A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003C21A0 */

/* merge_units: begin func_003C21D0 */
#pragma push /* merge_units */
char* tFaceFlags_ctor(char* p)
{
    volatile char* q;
    *p = 0;
    q = p + 1;
    do {
        *q = 0;
        q++;
    } while (q != p + 4);
    return p;
}
static inline void merge_flush_func_003C21D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003C21D0 */

/* merge_units: begin func_003C2210 */
#pragma push /* merge_units */
/* cRayMatrix::cRayMatrix(const cVector& losStartPoint, const cVector& losVector, float losRadius) (003C2210).
 * Inline-local stack order follows inline nesting depth: MakeAxes/Invert are reached through 3-deep inline wrappers.
 * The void* xx = this locals keep retail's dead addius; function-local statics are written as explicit guards. */
#pragma cplusplus on
#pragma inline_depth(4)
#pragma always_inline on

struct cMatrix;
struct cVector {
    float x, y, z, w;
    cVector() {}
    cVector(float a, float b, float c, float d);
    cVector(float a, float b, float c) : x(a), y(b), z(c), w(0.0f) {}
    cVector(const cVector& o) { void* xx = this; __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(this), "r"(&o) : "memory"); }
    cVector& Asg0(const cVector& o) { void* xx = this; __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(this), "r"(&o) : "memory"); return *this; }
    cVector& operator=(const cVector& o)
    {
        void* xx = this; __int128 t; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=r"(t) : "r"(&o), "r"(this) : "memory");
        return *this;
    }
    cVector operator+(const cVector& o) const
    {
        cVector r;
        __asm__ volatile("lqc2 vf1, 0x0(%1); lqc2 vf2, 0x0(%2); vadd.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(%0)" : : "r"(&r), "r"(this), "r"(&o) : "memory");
        return r;
    }
    cVector operator*(float s) const
    {
        cVector r;
        __int128 t; __asm__ volatile(".set noreorder; lqc2 vf1, 0x0(%2); mfc1 %0, %3; qmtc2.ni %0, vf2; vmulx.xyzw vf1, vf1, vf2x; sqc2 vf1, 0x0(%1); .set reorder" : "=r"(t) : "r"(&r), "r"(this), "f"(s) : "memory");
        return r;
    }
    float Length() const
    {
        float len;
        __asm__ volatile("lqc2 vf1, 0x0(%1); vmul.xyz vf2, vf1, vf1; vmulax.w ACC, vf0, vf2x; vmadday.w ACC, vf0, vf2y; vmaddz.w vf3, vf0, vf2z; vsqrt Q, vf3w; vwaitq; vaddq.x vf4, vf0, Q; qmfc2 %0, vf4" : "=r"(len) : "r"(this) : "memory");
        return len;
    }
} __attribute__((aligned(16)));

struct cLineSegment {
    cVector p[2];
};

struct cMatrix {
    cVector row[4];
};

struct cRayMatrix {
    cMatrix m;
    cLineSegment lineSegment;
};

extern "C" {
extern signed char D_00542CE8;
extern signed char D_00542CF0;
extern signed char D_00542CF8;
extern cVector D_004BD070;
extern cVector D_004BD080;
extern cVector D_004BD090;
cVector* cVector_ctor_float_float_float_float(cVector*, float, float, float, float);
#if 0 /* merge_units */
cVector* cVector_ctor_cVectorR(cVector*, const cVector*);
#endif /* merge_units */
namespace mu_func_003C2210 { extern "C" cVector* cVector_ctor_cVectorR(cVector*, const cVector*); } /* merge_units */
#define cVector_ctor_cVectorR mu_func_003C2210::cVector_ctor_cVectorR /* merge_units */




#if 0 /* merge_units */
void cVector_Cross(cVector* ret, const cVector* a, const cVector* b);
#endif /* merge_units */
namespace mu_func_003C2210 { extern "C" void cVector_Cross(cVector* ret, const cVector* a, const cVector* b); } /* merge_units */
#define cVector_Cross mu_func_003C2210::cVector_Cross /* merge_units */




unsigned char cVector_IsZeroXYZ(const cVector*);
void cVector_GetNormalized_void(cVector* ret, const cVector*);
cVector* cVector_Normalize_void(cVector*);
void cMatrix_Set_cVectorR_cVectorR_cVectorR_cVectorR(cMatrix*, const cVector*, const cVector*, const cVector*, const cVector*);
void cMatrix_MakeLookAtMatrix_cVectorR(cMatrix*, const cVector*);
void cMatrix_SetUnit(cMatrix*);
void cMatrix_InvertRot(cMatrix*);
unsigned char cMatrix_IsZeroTranslation(const cMatrix*);
const cVector* cMatrix_GetTranslation(const cMatrix*);
void cVector_NegateXYZ(cVector*);
void cVector_Rotate_cMatrixR(cVector*, const cMatrix*);
void cMatrix_SetTranslation(cMatrix*, const cVector*);
void cMatrix_SetAxes(cMatrix*, const cVector*, const cVector*, const cVector*);
}

#define worldX D_004BD070
#define worldY D_004BD080
#define worldZ D_004BD090
static inline float Abs(float f) { float r = 0.0f; __asm__ volatile("abs.s %0, %1" : "=f"(r) : "f"(f)); return r; }
static inline float Min(float a, float b) { float r = 0.0f; __asm__ volatile("min.s %0, %1, %2" : "=f"(r) : "f"(a), "f"(b)); return r; }

static inline void Construct(cLineSegment& ls, const cVector& a, const cVector& b) { cVector* p = ls.p; do { ++p; } while (p != ls.p + 2); ls.p[0].Asg0(a); ls.p[1].Asg0(b); }
static inline void MakeAxes(cMatrix* m, const cVector& dir, const cVector& up)
{
    cVector side;
    cVector_Cross(&side, &dir, &up);
    if (!cVector_IsZeroXYZ(&side)) {
        cVector fwd; cVector x; cVector y; cVector t;
        cVector_GetNormalized_void(&fwd, &dir);
        cVector_ctor_cVectorR(&x, cVector_Normalize_void(&side));
        cVector_Cross(&y, &x, &fwd);
        cMatrix_Set_cVectorR_cVectorR_cVectorR_cVectorR(m, &x, &fwd, &y, cVector_ctor_float_float_float_float(&t, 0.0f, 0.0f, 0.0f, 1.0f));
    } else if (!cVector_IsZeroXYZ(&dir)) {
        cMatrix_MakeLookAtMatrix_cVectorR(m, &dir);
    } else {
        cMatrix_SetUnit(m);
    }
}
static inline void Invert(cMatrix* m)
{
    cMatrix_InvertRot(m);
    if (!cMatrix_IsZeroTranslation(m)) {
        cVector t;
        cVector_ctor_cVectorR(&t, cMatrix_GetTranslation(m));
        cVector_NegateXYZ(&t);
        cVector_Rotate_cMatrixR(&t, m);
        cMatrix_SetTranslation(m, &t);
    }
}
static inline void MakeAxes2(cMatrix* m, const cVector& dir, const cVector& up) { MakeAxes(m, dir, up); }
static inline void Invert2(cMatrix* m) { Invert(m); }
static inline void MakeAxes3(cMatrix* m, const cVector& dir, const cVector& up) { MakeAxes2(m, dir, up); }
static inline void Invert3(cMatrix* m) { Invert2(m); }
static inline void SetT0(cMatrix* m, const cVector& t) { m->row[3].Asg0(t); }
static inline cVector AsPoint(cVector v) { cVector* p = &v; p->w = 1.0f; return *p; }

extern "C" cRayMatrix* cRayMatrix_ctor_cVectorR_cVectorR_float(cRayMatrix* self, const cVector& losStartPoint, const cVector& losVector, float losRadius)
{
    Construct(self->lineSegment, losStartPoint, losStartPoint + losVector);
    {
        const cVector* crossVector;
        float absLosX, absLosY, absLosZ, minComponent;
        if (!D_00542CE8) { worldX.x = 1.0f; worldX.y = 0.0f; worldX.z = 0.0f; worldX.w = 0.0f; D_00542CE8 = 1; }
        if (!D_00542CF0) { worldY.x = 0.0f; worldY.y = 1.0f; worldY.z = 0.0f; worldY.w = 0.0f; D_00542CF0 = 1; }
        if (!D_00542CF8) { worldZ.x = 0.0f; worldZ.y = 0.0f; worldZ.z = 1.0f; worldZ.w = 0.0f; D_00542CF8 = 1; }
        absLosX = Abs(losVector.x);
        absLosY = Abs(losVector.y);
        absLosZ = Abs(losVector.z);
        minComponent = Min(Min(absLosX, absLosY), absLosZ);
        if (minComponent == absLosZ) {
            crossVector = &worldZ;
        } else if (minComponent == absLosY) {
            crossVector = &worldY;
        } else {
            crossVector = &worldX;
        }
        MakeAxes3(&self->m, losVector, *crossVector);
    }
    {
        cVector halfLosVector = losVector * 0.5f;
        cVector trans = AsPoint(losStartPoint + halfLosVector);
        SetT0(&self->m, trans);
        Invert3(&self->m);
        {
            float invXZScale = 1.0f / losRadius;
            float yScale = 0.0f;
            float invYScale;
            cVector xAxis, yAxis, zAxis, trans;
            yScale = halfLosVector.Length();
            invYScale = 1.0f / yScale;
            xAxis = self->m.row[0];
            yAxis = self->m.row[1];
            zAxis = self->m.row[2];
            trans = self->m.row[3];
            xAxis.x *= invXZScale;
            yAxis.x *= invXZScale;
            zAxis.x *= invXZScale;
            trans.x *= invXZScale;
            xAxis.y *= invYScale;
            yAxis.y *= invYScale;
            zAxis.y *= invYScale;
            trans.y *= invYScale;
            xAxis.z *= invXZScale;
            yAxis.z *= invXZScale;
            zAxis.z *= invXZScale;
            trans.z *= invXZScale;
            cMatrix_SetAxes(&self->m, &xAxis, &yAxis, &zAxis);
            cMatrix_SetTranslation(&self->m, &trans);
        }
    }
    return self;
}
#undef cVector_ctor_cVectorR /* merge_units */
#undef cVector_Cross /* merge_units */
static inline void merge_flush_func_003C2210(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003C2210 */

/* merge_units: begin func_003C26D0 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "alloc_guard.h"
#pragma pop

/* library prototypes shared by the blocks below (C linkage) */
int cMemMan_Deallocate();

/* nCollision_DetectForIntersectionBetweenRayAndFaces */
#pragma opt_propagation off

typedef struct { char pad[0x60]; } __attribute__((aligned(16))) Bnd26;
typedef struct Tri26 {
    V4 v[3];
    V4 n;
    char part40[0x10];
    unsigned char flag50;
    unsigned char flag51;
    unsigned char flag52;
    char pad53[0xD];
    int part60[4];
} Tri26;
typedef struct Q26 {
    unsigned char hit;
    V4 a;
    V4 b;
    char part30[0x10];
    V4 to;
    V4 from;
    unsigned char b60;
    unsigned char b61;
    unsigned char b62;
    void* p64;
} Q26;
#if 0 /* merge_units */
extern int D_00542CC8;
#endif /* merge_units */
extern char D_00542CC8 []; /* merge_units */
#define D_00542CC8 (*(int*)&D_00542CC8) /* merge_units */



extern int D_00542D38;
extern int D_00542D48;
extern int D_00542D1C;
extern int cVU0Man_uCodeStartEEAddrs[];
extern int cVU0Man_uCodeEndEEAddrs[];
extern void std_vector_deleter_cCollisionFace_clear(int s);
#if 0 /* merge_units */
extern void cRayMatrix_ctor_cVectorR_cVectorR_float(float r, Bnd26* b, V4* from, V4* to);
#endif /* merge_units */



extern void cCollisionModelList_CollectFaces_MainCode_cArrayR_cRayMatrixR_int(int g, int s, Bnd26* b, int a3);
extern V4* cVector_GetZero(void);
#if 0 /* merge_units */
extern void cVector_ctor_cVectorR(V4* d, V4* s);
#endif /* merge_units */



extern void cVector_Get0001(V4* d);
extern void cVector_opAssign(V4* d, V4* s);
extern void cCollisionModel_FaceLocator_ctor(void* p);
extern void cCollisionModel_FaceProperties_ctor(void* p);
#if 0 /* merge_units */
extern void cCollisionProbe_Ray_DetectForCollision_cArrayR_4(Q26* q, int s);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Pt2_LQ; /* merge_units */
#pragma pop /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Pt2_LVec; /* merge_units */
#pragma pop /* merge_units */
int cCollisionProbe_Ray_DetectForCollision_cArrayR_4(struct Pt2_LQ* q, struct Pt2_LVec* v); /* merge_units */


#if 0 /* merge_units */
extern void cCollisionProbe_Ray_DetectForCollision_cArrayR_3(Q26* q, int s);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Pt2_LQ; /* merge_units */
#pragma pop /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Pt2_LVec; /* merge_units */
#pragma pop /* merge_units */
int cCollisionProbe_Ray_DetectForCollision_cArrayR_3(struct Pt2_LQ* q, struct Pt2_LVec* v); /* merge_units */


#if 0 /* merge_units */
extern void cCollisionProbe_Ray_DetectForCollision_cArrayR_2(Q26* q, int s);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct C6Query_3C37A0; /* merge_units */
#pragma pop /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct C6Coll_3C37A0; /* merge_units */
#pragma pop /* merge_units */
int cCollisionProbe_Ray_DetectForCollision_cArrayR_2(struct C6Query_3C37A0* q, struct C6Coll_3C37A0* coll); /* merge_units */


extern void cCollisionProbe_Ray_DetectForCollision_cArrayR(Q26* q, int s);
extern void* cVector_ctor_void(void* p);
#if 0 /* merge_units */
extern void cCollisionFace_Set_cCollisionModelFaceLocatorR(Tri26* t, void* p);
#endif /* merge_units */
void cCollisionFace_Set_cCollisionModelFaceLocatorR(void*, void*); /* merge_units */


extern void cCollisionModel_FaceProperties_opAssign(void* d, void* s);
extern void cCollisionModel_FaceLocator_opAssign(void* d, void* s);

static inline void Tri_Init(Tri26* t) {
    V4* p;
    p = t->v;
    do {
        cVector_ctor_void(p);
        p++;
    } while (p != t->v + 3);
    cVector_ctor_void(&t->n);
    cCollisionModel_FaceProperties_ctor(t->part40);
    cCollisionModel_FaceLocator_ctor(t->part60);
}
static inline unsigned char HasCtx(Q26* q) { return q->b62 != 0; }
static inline void SetMpg26(int a) {
    asm {
        .set noreorder
        ctc2.ni a, vi27
        vnop
        vnop
        .set reorder
    }
}
static inline void Q_Init(Q26* q, V4* to, V4* from) { extern void cVector_ctor_cVectorR(V4* d, V4* s); /* merge_units */
    V4 org;
    q->hit = 0;
    cVector_ctor_cVectorR(&q->a, cVector_GetZero());
    cVector_Get0001(&org);
    cVector_ctor_cVectorR(&q->b, &org);
    cCollisionModel_FaceLocator_ctor(q->part30);
    cVector_ctor_cVectorR(&q->to, to);
    cVector_ctor_cVectorR(&q->from, from);
    q->b60 = 0;
    q->b61 = 0;
    q->b62 = 0;
    q->p64 = 0;
}
unsigned char nCollision_DetectForIntersectionBetweenRayAndFaces(V4* out, Tri26* tri, V4* from, V4* to, int g, unsigned char m0, unsigned char m1, unsigned char m2, void* ctx, unsigned char under)
{ extern void cRayMatrix_ctor_cVectorR_cVectorR_float(float r, Bnd26* b, V4* from, V4* to); extern void cCollisionProbe_Ray_DetectForCollision_cArrayR_4(Q26* q, int s); extern void cCollisionProbe_Ray_DetectForCollision_cArrayR_3(Q26* q, int s); extern void cCollisionProbe_Ray_DetectForCollision_cArrayR_2(Q26* q, int s); extern void cCollisionFace_Set_cCollisionModelFaceLocatorR(Tri26* t, void* p); /* merge_units */
    int s;
    Bnd26 bnd;
    Q26 q;
    Q26* qp;
    Tri26 t;
    Tri26* tp;
    unsigned char res;

    {
        int k, f, r;
        asm {
            .set noreorder
            lqc2 vf1, 0(to)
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
        if ((unsigned char)r)
            return 0;
    }
    s = D_00542CC8;
    std_vector_deleter_cCollisionFace_clear(s);
    cRayMatrix_ctor_cVectorR_cVectorR_float(0.01f, &bnd, from, to);
    if (D_00542D38 != D_00542D48) {
        int i = D_00542D38;
        int e = cVU0Man_uCodeEndEEAddrs[i];
        int st = cVU0Man_uCodeStartEEAddrs[i];
        *(unsigned int*)0x10008020 = (unsigned int)(e - st) >> 4;
        *(int*)0x10008010 = st;
        *(int*)0x10008000 = 0x101;
        asm __volatile__("sync");
        D_00542D48 = i;
    }
    SetMpg26(D_00542D1C);
    {
        unsigned char busy;
        do {
            unsigned char tt;
            busy = 1;
            tt = busy;
            if (!(*(volatile int*)0x10008000 & 0x100) && !(*(volatile int*)0x10003800 & 3)) tt = 0;
            if (!tt && !(*(volatile int*)0x10003800 & 0x0F000000)) busy = 0;
        } while (busy);
        asm __volatile__("vnop");
        asm __volatile__("sync");
    }
    cCollisionModelList_CollectFaces_MainCode_cArrayR_cRayMatrixR_int(g, s, &bnd, m1);
    qp = &q;
    Q_Init(qp, to, from);
    q.b60 = m0;
    q.b61 = m1;
    if (ctx) {
        q.b62 = m2;
        q.p64 = *(void* volatile*)&ctx; /* retail reloads the stack argument */
    }
    if (HasCtx(&q)) {
        if (under) cCollisionProbe_Ray_DetectForCollision_cArrayR_4(&q, s);
        else cCollisionProbe_Ray_DetectForCollision_cArrayR_3(&q, s);
    } else {
        if (under) cCollisionProbe_Ray_DetectForCollision_cArrayR_2(&q, s);
        else cCollisionProbe_Ray_DetectForCollision_cArrayR(&q, s);
    }
    if (q.hit) {
        *out = q.b;
        tp = &t;
        Tri_Init(tp);
        cCollisionFace_Set_cCollisionModelFaceLocatorR(tp, q.part30);
        cVector_opAssign(&tri->v[0], &t.v[0]);
        cVector_opAssign(&tri->v[1], &t.v[1]);
        cVector_opAssign(&tri->v[2], &t.v[2]);
        cVector_opAssign(&tri->n, &t.n);
        tri->flag50 = t.flag50;
        cCollisionModel_FaceProperties_opAssign(tri->part40, t.part40);
        cCollisionModel_FaceLocator_opAssign(tri->part60, t.part60);
        tri->flag51 = t.flag51;
        tri->flag52 = t.flag52;
        res = 1;
    } else {
        res = 0;
    }
    return res;
}
/* merge_units: generate this block's code under its own pragmas */
#undef D_00542CC8 /* merge_units */
static inline void merge_flush_func_003C26D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003C26D0 */

/* merge_units: begin func_003C2A80 */
#pragma push /* merge_units */
#pragma cplusplus on

struct VObj_3C2A80 { virtual void dtor(int f); };
extern "C" {
extern char D_004BD0A0[];
#if 0 /* merge_units */
extern void* D_00542CC8;
#endif /* merge_units */
#define D_00542CC8 (*(void **)&D_00542CC8) /* merge_units */




#if 0 /* merge_units */
extern void* D_00542CD0;
#endif /* merge_units */
extern char D_00542CD0 []; /* merge_units */
#define D_00542CD0 (*(void **)&D_00542CD0) /* merge_units */



#if 0 /* merge_units */
extern void* D_00542CD8;
#endif /* merge_units */
extern char D_00542CD8 []; /* merge_units */
#define D_00542CD8 (*(void **)&D_00542CD8) /* merge_units */



#if 0 /* merge_units */
extern VObj_3C2A80* D_00542CE0;
#endif /* merge_units */
extern char D_00542CE0 []; /* merge_units */
#define D_00542CE0 (*(VObj_3C2A80 **)&D_00542CE0) /* merge_units */



extern void* cCollisionProbe_SphereSweptRay_mPreviouslyEncounteredNormals;
void* std_vector_deleter_cCollisionFace_dtor(void* p, short f);
void std_vector_deleter_cVector_dtor(void* p, short f);
void* std_vector_deleter_cCollisionEdge_dtor(void* p, short f);
}
static inline void A3_3C2A80(void* p) { if (p) std_vector_deleter_cCollisionFace_dtor(p, 0); }
static inline void A2_3C2A80(void* p) { if (p) A3_3C2A80(p); }
static inline void A1_3C2A80(void* p) { if (p) A2_3C2A80(p); }
static inline void B3_3C2A80(void* p) { if (p) std_vector_deleter_cCollisionEdge_dtor(p, 0); }
static inline void B2_3C2A80(void* p) { if (p) B3_3C2A80(p); }
static inline void B1_3C2A80(void* p) { if (p) B2_3C2A80(p); }
static inline void C3_3C2A80(void* p) { if (p) std_vector_deleter_cVector_dtor(p, 0); }
static inline void C2_3C2A80(void* p) { if (p) C3_3C2A80(p); }
static inline void C1_3C2A80(void* p) { if (p) C2_3C2A80(p); }

extern "C" void nCollision_UnInitStatics(void)
{
    void* p;
    if ((p = D_00542CC8) != 0) { { AllocGuard g; A1_3C2A80(p); cMemMan_Deallocate(0, p, D_004BD0A0, 0x41); } D_00542CC8 = 0; }
    if ((p = D_00542CD0) != 0) { { AllocGuard g; A1_3C2A80(p); cMemMan_Deallocate(0, p, D_004BD0A0, 0x47); } D_00542CD0 = 0; }
    if ((p = D_00542CD8) != 0) { { AllocGuard g; B1_3C2A80(p); cMemMan_Deallocate(0, p, D_004BD0A0, 0x4D); } D_00542CD8 = 0; }
    { VObj_3C2A80* v; if ((v = D_00542CE0) != 0) { { AllocGuard g; v->dtor(-1); cMemMan_Deallocate(0, v, D_004BD0A0, 0x53); } D_00542CE0 = 0; } }
    if ((p = cCollisionProbe_SphereSweptRay_mPreviouslyEncounteredNormals) != 0) { { AllocGuard g; C1_3C2A80(p); cMemMan_Deallocate(0, p, D_004BD0A0, 0x68E); } cCollisionProbe_SphereSweptRay_mPreviouslyEncounteredNormals = 0; }
}
/* merge_units: generate this block's code under its own pragmas */
#undef D_00542CC8 /* merge_units */
#undef D_00542CD0 /* merge_units */
#undef D_00542CD8 /* merge_units */
#undef D_00542CE0 /* merge_units */
static inline void merge_flush_func_003C2A80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003C2A80 */

/* merge_units: begin func_003C2DE0 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" {
extern char cCollisionModelList_vtable[];
void* cMemMan_Allocate(int pool, int size, char* file, int line);
void std_vector_cCollisionFace_ctor(void* p);
int cArrayCapacity_Int(int* n);
void std_vector_cCollisionFace_reserve(void* p, int n);
void std_vector_cCollisionEdge_ctor(void* p);
void std_vector_cCollisionEdge_reserve(void* p, int n);
#if 0 /* merge_units */
void cArray_cGOBJPtr_ctor(void* p, int* n, int k);
#endif /* merge_units */
struct Obj3C3; /* merge_units */
Obj3C3* cArray_cGOBJPtr_ctor(Obj3C3* self, int* src, int flag); /* merge_units */
namespace mu_func_003C2DE0 { extern "C" void cArray_cGOBJPtr_ctor(void* p, int* n, int k); } /* merge_units */
#define cArray_cGOBJPtr_ctor mu_func_003C2DE0::cArray_cGOBJPtr_ctor /* merge_units */


#if 0 /* merge_units */
void cArray_FixedCapacity_cGOBJPtr_2_ctor(void* p);
#endif /* merge_units */
int* cArray_FixedCapacity_cGOBJPtr_2_ctor(int* self); /* merge_units */
namespace mu_func_003C2DE0 { extern "C" void cArray_FixedCapacity_cGOBJPtr_2_ctor(void* p); } /* merge_units */
#define cArray_FixedCapacity_cGOBJPtr_2_ctor mu_func_003C2DE0::cArray_FixedCapacity_cGOBJPtr_2_ctor /* merge_units */


void cCollisionProbe_SphereSweptRay_InitStatics(int a);
}
struct ScrA { int w[3]; unsigned char bC; };
struct ScrB { void* vt; int w[4]; int x[3]; };
#if 0 /* merge_units */
extern "C" ScrA* D_00542CC8;
#endif /* merge_units */
#define D_00542CC8 (*(ScrA **)&D_00542CC8) /* merge_units */




#if 0 /* merge_units */
extern "C" ScrA* D_00542CD0;
#endif /* merge_units */
#define D_00542CD0 (*(ScrA **)&D_00542CD0) /* merge_units */




#if 0 /* merge_units */
extern "C" ScrA* D_00542CD8;
#endif /* merge_units */
#define D_00542CD8 (*(ScrA **)&D_00542CD8) /* merge_units */




#if 0 /* merge_units */
extern "C" ScrB* D_00542CE0;
#endif /* merge_units */
#define D_00542CE0 (*(ScrB **)&D_00542CE0) /* merge_units */




static inline void* AllocL(int size, int line) {
    AllocGuard g;
    return cMemMan_Allocate(0, size, D_004BD0A0, line);
}
extern "C" void nCollision_InitStatics(int a0, int a1, int a2, int a3) {
    if (!D_00542CC8) {
        ScrA* p = (ScrA*)AllocL(0x10, 0x2E);
        if (p) {
            int n = a0;
            std_vector_cCollisionFace_ctor(p);
            std_vector_cCollisionFace_reserve(p, cArrayCapacity_Int(&n));
            p->bC = 1;
        }
        D_00542CC8 = p;
    }
    if (!D_00542CD0) {
        ScrA* p = (ScrA*)AllocL(0x10, 0x31);
        if (p) {
            int n = a0;
            std_vector_cCollisionFace_ctor(p);
            std_vector_cCollisionFace_reserve(p, cArrayCapacity_Int(&n));
            p->bC = 1;
        }
        D_00542CD0 = p;
    }
    if (!D_00542CD8) {
        ScrA* p = (ScrA*)AllocL(0x10, 0x34);
        if (p) {
            int n = a1;
            std_vector_cCollisionEdge_ctor(p);
            std_vector_cCollisionEdge_reserve(p, cArrayCapacity_Int(&n));
            p->bC = 1;
        }
        D_00542CD8 = p;
    }
    if (!D_00542CE0) {
        ScrB* p = (ScrB*)AllocL(0x20, 0x37);
        if (p) {
            int n = a2;
            p->vt = cCollisionModelList_vtable;
            cArray_cGOBJPtr_ctor(p->w, &n, 1);
            cArray_FixedCapacity_cGOBJPtr_2_ctor(p->x);
        }
        D_00542CE0 = p;
    }
    cCollisionProbe_SphereSweptRay_InitStatics(a3);
}
/* merge_units: generate this block's code under its own pragmas */
#undef cArray_cGOBJPtr_ctor /* merge_units */
#undef cArray_FixedCapacity_cGOBJPtr_2_ctor /* merge_units */
#undef D_00542CC8 /* merge_units */
#undef D_00542CD0 /* merge_units */
#undef D_00542CD8 /* merge_units */
#undef D_00542CE0 /* merge_units */
static inline void merge_flush_func_003C2DE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003C2DE0 */

/* merge_units: begin func_003C3110 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


/* Constructor: null pointer wrapper. */
int* cArray_FixedCapacity_cGOBJPtr_2_ctor(int* self) {
    *self = 0;
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003C3110(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003C3110 */

/* merge_units: begin func_003C3120 */
#pragma push /* merge_units */
typedef struct Obj3C3 {
    char pad[0xC];
    char flag;
} Obj3C3;

#if 0 /* merge_units */
extern void std_vector_imp_cGOBJPtr_1_ctor(Obj3C3* self, int* src, int flag);
#endif /* merge_units */
Rel * std_vector_imp_cGOBJPtr_1_ctor(); /* merge_units */




extern void std_vector_pod_int_reserve(Obj3C3* self, int value);

/* Constructor: base init, applies *src, then stores the flag byte at +0xC. */
Obj3C3* cArray_cGOBJPtr_ctor(Obj3C3* self, int* src, int flag) {
    std_vector_imp_cGOBJPtr_1_ctor(self, src, flag);
    std_vector_pod_int_reserve(self, *src);
    self->flag = flag;
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003C3120(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003C3120 */

/* merge_units: begin func_003C3170 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


Rel* std_vector_imp_cGOBJPtr_1_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}
static inline void merge_flush_func_003C3170(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003C3170 */

/* merge_units: begin func_003C3190 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "vector_resize.h"
#pragma pop

#pragma cplusplus on
DEFINE_RESIZE_ELEMENT(Elem96_3190, 96)
#pragma opt_common_subs off
DEFINE_VECTOR_RESIZE(std_vector_imp_cCollisionEdge_resize, Elem96_3190, std_vector_imp_cCollisionEdge_insert, std_vector_imp_cCollisionEdge_erase)
#pragma opt_common_subs reset
static inline void merge_flush_func_003C3190(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003C3190 */

/* merge_units: begin func_003C3220 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
/* lq/sq quad copies, sq zero and VU0 math as GCC-style volatile asm; the unused xx locals keep retail's dead addius */
struct V {
    float x, y, z, w;
    V() {}
    V(const V& o) { void* xx = this; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); }
    V& operator=(const V& o) { void* xx = this; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); return *this; }
    float& X() { return x; }
    float& Y() { return y; }
    float& Z() { return z; }
    void Clear() { __asm__ volatile("sq $0, 0x0(%0)" : : "r"(this) : "memory"); }
} __attribute__((aligned(16)));
struct M { V a, b, c, d; };
#if 0 /* merge_units */
extern "C" void cVector_ctor_void(void* p);
#endif /* merge_units */
namespace mu_func_003C3220 { extern "C" void cVector_ctor_void(void* p); } /* merge_units */
#define cVector_ctor_void mu_func_003C3220::cVector_ctor_void /* merge_units */


static inline void Xform(V* d, const V* s, const M* m) { __asm__ volatile("lqc2 vf8, 0x0(%2); lqc2 vf4, 0x0(%1); lqc2 vf5, 0x10(%1); lqc2 vf6, 0x20(%1); lqc2 vf7, 0x30(%1); vmulax.xyzw ACC, vf4, vf8x; vmadday.xyzw ACC, vf5, vf8y; vmaddaz.xyzw ACC, vf6, vf8z; vmaddw.xyzw vf12, vf7, vf8w; sqc2 vf12, 0x0(%0)" : : "r"(d), "r"(m), "r"(s) : "memory"); }
static inline void Fix(V& v, const M& m) { v.X() *= v.Y(); v.Z() *= v.Y(); Xform(&v, &v, &m); }
struct CQ {
    unsigned char b0; char pad1[0xF];
    V v10; V v20; V v30; V v40; V v50; V v60; V v70; V v80;
    char pad90[0x40];
    int xD0; char padD4[0x45];
    unsigned char b119; unsigned char b11A; char pad11B[5];
    M m120;
};
struct PV { float x, y, z, w; } __attribute__((aligned(16)));
struct ATri {
    PV v[3];
    V n;
    char x40[0x20];
    char x60[0x10];
    ATri(V* src);
};
extern "C" {
#if 0 /* merge_units */
unsigned char cCollisionProbe_SphereSweptRay_DetectForCollision_AccountForMovementOfCollidingObjects(CQ* q, int a, int b);
#endif /* merge_units */
unsigned char cCollisionProbe_SphereSweptRay_DetectForCollision_AccountForMovementOfCollidingObjects(void*, int, int); /* merge_units */
namespace mu_func_003C3220 { extern "C" unsigned char cCollisionProbe_SphereSweptRay_DetectForCollision_AccountForMovementOfCollidingObjects(CQ* q, int a, int b); } /* merge_units */
#define cCollisionProbe_SphereSweptRay_DetectForCollision_AccountForMovementOfCollidingObjects mu_func_003C3220::cCollisionProbe_SphereSweptRay_DetectForCollision_AccountForMovementOfCollidingObjects /* merge_units */



#if 0 /* merge_units */
unsigned char cCollisionProbe_SphereSweptRay_DetectForCollision_IgnoreMovementOfCollidingObjects(CQ* q, int a, int b);
#endif /* merge_units */
unsigned char cCollisionProbe_SphereSweptRay_DetectForCollision_IgnoreMovementOfCollidingObjects(void*, int, int); /* merge_units */
namespace mu_func_003C3220 { extern "C" unsigned char cCollisionProbe_SphereSweptRay_DetectForCollision_IgnoreMovementOfCollidingObjects(CQ* q, int a, int b); } /* merge_units */
#define cCollisionProbe_SphereSweptRay_DetectForCollision_IgnoreMovementOfCollidingObjects mu_func_003C3220::cCollisionProbe_SphereSweptRay_DetectForCollision_IgnoreMovementOfCollidingObjects /* merge_units */



void cCollisionModel_FaceProperties_ctor(void* p);
void cCollisionModel_FaceLocator_ctor(void* p);
#if 0 /* merge_units */
void cCollisionFace_Set_cCollisionModelFaceLocatorR(ATri* t, V* src);
#endif /* merge_units */
namespace mu_func_003C3220 { extern "C" void cCollisionFace_Set_cCollisionModelFaceLocatorR(ATri* t, V* src); } /* merge_units */
#define cCollisionFace_Set_cCollisionModelFaceLocatorR mu_func_003C3220::cCollisionFace_Set_cCollisionModelFaceLocatorR /* merge_units */



}
inline ATri::ATri(V* src) { ATri* p = this; PV* it = p->v; do { cVector_ctor_void(it); it++; } while (it != p->v + 3); cVector_ctor_void(&p->n); cCollisionModel_FaceProperties_ctor(p->x40); cCollisionModel_FaceLocator_ctor(p->x60); cCollisionFace_Set_cCollisionModelFaceLocatorR(p, src); }
extern "C" unsigned char ColQuery_ExecuteSweep(CQ* q, int a, int b)
{
    unsigned char hit;
    if (q->xD0) {
    if (q->b119) hit = cCollisionProbe_SphereSweptRay_DetectForCollision_AccountForMovementOfCollidingObjects(q, a, b);
    else hit = cCollisionProbe_SphereSweptRay_DetectForCollision_IgnoreMovementOfCollidingObjects(q, a, b);
    if (hit) {
        q->v20 = q->v10;
        q->v50 = q->v40;
    }
    q->v80 = q->v70;
    if (q->b11A) {
        if (hit) {
            q->v20.Clear();
            Fix(q->v50, q->m120);
        }
        Fix(q->v80, q->m120);
    }
    if (hit) {
        if (q->b0 == 1) q->v30 = q->v20;
        else {
            ATri t(&q->v60);
            const V& r = t.n;
            q->v30 = r;
        }
    }
    } else hit = 0;
    return hit;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cVector_ctor_void /* merge_units */
#undef cCollisionProbe_SphereSweptRay_DetectForCollision_AccountForMovementOfCollidingObjects /* merge_units */
#undef cCollisionProbe_SphereSweptRay_DetectForCollision_IgnoreMovementOfCollidingObjects /* merge_units */
#undef cCollisionFace_Set_cCollisionModelFaceLocatorR /* merge_units */
static inline void merge_flush_func_003C3220(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003C3220 */

/* merge_units: begin func_003C3450 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
/* lq/sq quad copies, sq zero and VU0 math as GCC-style volatile asm; the unused xx locals keep retail's dead addius */
struct V_003C3450 {
    float x, y, z, w;
    V_003C3450() {}
    V_003C3450(const V_003C3450& o) { void* xx = this; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); }
    V_003C3450& operator=(const V_003C3450& o) { void* xx = this; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); return *this; }
    float& X() { return x; }
    float& Y() { return y; }
    float& Z() { return z; }
    void Normalize() { void* xx = this; __asm__ volatile("lqc2 $vf1, 0x0(%0); vmul.xyz $vf2, $vf1, $vf1; vmulax.w $ACC, $vf0, $vf2x; vmadday.w $ACC, $vf0, $vf2y; vmaddz.w $vf3, $vf0, $vf2z; vrsqrt $Q, $vf0w, $vf3w; vwaitq; vmulq.xyz $vf1, $vf1, $Q; sqc2 $vf1, 0x0(%0)" : : "r"(this) : "memory"); }
    void Clear() { __asm__ volatile("sq $0, 0x0(%0)" : : "r"(this) : "memory"); }
} __attribute__((aligned(16)));
struct M_003C3450 { V_003C3450 a, b, c, d; };
static inline void Xform_003C3450(V_003C3450* d, const V_003C3450* s, const M_003C3450* m) { __asm__ volatile("lqc2 vf8, 0x0(%2); lqc2 vf4, 0x0(%1); lqc2 vf5, 0x10(%1); lqc2 vf6, 0x20(%1); lqc2 vf7, 0x30(%1); vmulax.xyzw ACC, vf4, vf8x; vmadday.xyzw ACC, vf5, vf8y; vmaddaz.xyzw ACC, vf6, vf8z; vmaddw.xyzw vf12, vf7, vf8w; sqc2 vf12, 0x0(%0)" : : "r"(d), "r"(m), "r"(s) : "memory"); }
static inline void Fix_003C3450(V_003C3450& v, const M_003C3450& m) { Xform_003C3450(&v, &v, &m); }
struct CQ_003C3450 {
    unsigned char b0; char pad1[0xF];
    V_003C3450 v10; V_003C3450 v20; V_003C3450 v30; V_003C3450 v40; V_003C3450 v50; V_003C3450 v60; V_003C3450 v70; V_003C3450 v80;
    char pad90[0x40];
    int xD0; char padD4[0x45];
    unsigned char b119; unsigned char b11A; char pad11B[5];
    M_003C3450 m120;
    M_003C3450 m160;
};
struct ATri_003C3450 {
    PV v[3];
    V_003C3450 n;
    char x40[0x20];
    char x60[0x10];
    ATri_003C3450(V_003C3450* src);
};
extern "C" {
#if 0 /* merge_units */
unsigned char cCollisionProbe_SphereSweptRay_DetectForCollision_AccountForMovementOfCollidingObjects(CQ_003C3450* q, int a, int b);
#endif /* merge_units */
namespace mu_func_003C3450 { extern "C" unsigned char cCollisionProbe_SphereSweptRay_DetectForCollision_AccountForMovementOfCollidingObjects(CQ_003C3450* q, int a, int b); } /* merge_units */
#define cCollisionProbe_SphereSweptRay_DetectForCollision_AccountForMovementOfCollidingObjects mu_func_003C3450::cCollisionProbe_SphereSweptRay_DetectForCollision_AccountForMovementOfCollidingObjects /* merge_units */



#if 0 /* merge_units */
unsigned char cCollisionProbe_SphereSweptRay_DetectForCollision_IgnoreMovementOfCollidingObjects(CQ_003C3450* q, int a, int b);
#endif /* merge_units */
namespace mu_func_003C3450 { extern "C" unsigned char cCollisionProbe_SphereSweptRay_DetectForCollision_IgnoreMovementOfCollidingObjects(CQ_003C3450* q, int a, int b); } /* merge_units */
#define cCollisionProbe_SphereSweptRay_DetectForCollision_IgnoreMovementOfCollidingObjects mu_func_003C3450::cCollisionProbe_SphereSweptRay_DetectForCollision_IgnoreMovementOfCollidingObjects /* merge_units */



#if 0 /* merge_units */
void cCollisionFace_Set_cCollisionModelFaceLocatorR(ATri_003C3450* t, V_003C3450* src);
#endif /* merge_units */
namespace mu_func_003C3450 { extern "C" void cCollisionFace_Set_cCollisionModelFaceLocatorR(ATri_003C3450* t, V_003C3450* src); } /* merge_units */
#define cCollisionFace_Set_cCollisionModelFaceLocatorR mu_func_003C3450::cCollisionFace_Set_cCollisionModelFaceLocatorR /* merge_units */



}
inline ATri_003C3450::ATri_003C3450(V_003C3450* src) { ATri_003C3450* p = this; PV* it = p->v; do { cVector_ctor_void(it); it++; } while (it != p->v + 3); cVector_ctor_void(&p->n); cCollisionModel_FaceProperties_ctor(p->x40); cCollisionModel_FaceLocator_ctor(p->x60); cCollisionFace_Set_cCollisionModelFaceLocatorR(p, src); }
extern "C" unsigned char cCollisionProbe_SphereSweptRay_DetectForCollision_uchar_uchar(CQ_003C3450* q, int a, int b)
{
    unsigned char hit;
    if (q->xD0) {
    if (q->b119) hit = cCollisionProbe_SphereSweptRay_DetectForCollision_AccountForMovementOfCollidingObjects(q, a, b);
    else hit = cCollisionProbe_SphereSweptRay_DetectForCollision_IgnoreMovementOfCollidingObjects(q, a, b);
    if (hit) {
        q->v20 = q->v10;
        q->v50 = q->v40;
    }
    q->v80 = q->v70;
    if (q->b11A) {
        if (hit) {
            if (q->b0 == 1) Fix_003C3450(q->v20, q->m160);
            else Fix_003C3450(q->v20, q->m120);
            q->v20.Normalize();
            Fix_003C3450(q->v50, q->m120);
        }
        Fix_003C3450(q->v80, q->m120);
    }
    if (hit) {
        if (q->b0 == 1) q->v30 = q->v20;
        else {
            ATri_003C3450 t(&q->v60);
            const V_003C3450& r = t.n;
            q->v30 = r;
        }
    }
    } else hit = 0;
    return hit;
}
#undef cCollisionProbe_SphereSweptRay_DetectForCollision_AccountForMovementOfCollidingObjects /* merge_units */
#undef cCollisionProbe_SphereSweptRay_DetectForCollision_IgnoreMovementOfCollidingObjects /* merge_units */
#undef cCollisionFace_Set_cCollisionModelFaceLocatorR /* merge_units */
static inline void merge_flush_func_003C3450(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003C3450 */

/* merge_units: begin func_003C36C0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct C5Tri { char pad[0x40]; unsigned char flags; char pad2[0x2F]; };
struct C5TriVec { int cap; int count; };
struct C5Trace { unsigned char hit; char pad[0x5F]; unsigned char want; unsigned char reject; };
struct C5TriIt { C5Tri* p; C5TriIt() {} C5TriIt(C5Tri* q) : p(q) {} };
inline bool operator==(const C5TriIt& a, const C5TriIt& b) { return a.p == b.p; }
inline bool operator!=(const C5TriIt& a, const C5TriIt& b) { return !(a == b); }
#if 0 /* merge_units */
extern "C" C5Tri** std_vector_deleter_cCollisionFace_data_void(C5TriVec* v);
#endif /* merge_units */
extern "C" void* std_vector_deleter_cCollisionFace_data_void(void*); /* merge_units */
namespace mu_func_003C36C0 { extern "C" C5Tri** std_vector_deleter_cCollisionFace_data_void(C5TriVec* v); } /* merge_units */
#define std_vector_deleter_cCollisionFace_data_void mu_func_003C36C0::std_vector_deleter_cCollisionFace_data_void /* merge_units */



#if 0 /* merge_units */
extern "C" void cCollisionProbe_Ray_DetectForCollision_cCollisionFaceR(C5Trace* t, C5Tri* tri);
#endif /* merge_units */
struct LosQ; /* merge_units */
struct Cand; /* merge_units */
extern "C" int cCollisionProbe_Ray_DetectForCollision_cCollisionFaceR(LosQ* q, Cand* c); /* merge_units */
namespace mu_func_003C36C0 { extern "C" void cCollisionProbe_Ray_DetectForCollision_cCollisionFaceR(C5Trace* t, C5Tri* tri); } /* merge_units */
#define cCollisionProbe_Ray_DetectForCollision_cCollisionFaceR mu_func_003C36C0::cCollisionProbe_Ray_DetectForCollision_cCollisionFaceR /* merge_units */



namespace mu_func_003C36C0 { extern "C" /* merge_units */
bool cCollisionProbe_Ray_DetectForCollision_cArrayR(C5Trace* t, C5TriVec* v) {
    C5TriIt it(*std_vector_deleter_cCollisionFace_data_void(v));
    const C5TriIt& end = C5TriIt(*std_vector_deleter_cCollisionFace_data_void(v) + v->count);
    for (; it != end; it.p++) {
        if ((unsigned char)(it.p->flags & t->reject) == 0 && t->want == (unsigned char)(it.p->flags & t->want))
            cCollisionProbe_Ray_DetectForCollision_cCollisionFaceR(t, it.p);
    }
    return t->hit != 0;
}
} /* merge_units */
#define cCollisionProbe_Ray_DetectForCollision_cArrayR mu_func_003C36C0::cCollisionProbe_Ray_DetectForCollision_cArrayR /* merge_units */


/* merge_units: generate this block's code under its own pragmas */
#undef std_vector_deleter_cCollisionFace_data_void /* merge_units */
#undef cCollisionProbe_Ray_DetectForCollision_cCollisionFaceR /* merge_units */
#undef cCollisionProbe_Ray_DetectForCollision_cArrayR /* merge_units */
static inline void merge_flush_func_003C36C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003C36C0 */

/* merge_units: begin func_003C37A0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma bool off
struct C6Rec_3C37A0 { char pad[0x40]; unsigned char flags; char pad41[0x2F]; };
struct C6Coll_3C37A0 { int pad0; int count; };
struct C6Query_3C37A0 { unsigned char hit; char pad[0x5F]; unsigned char require; unsigned char reject; };
#if 0 /* merge_units */
extern "C" C6Rec_3C37A0** std_vector_deleter_cCollisionFace_data_void(C6Coll_3C37A0*);
#endif /* merge_units */
namespace mu_func_003C37A0 { extern "C" C6Rec_3C37A0** std_vector_deleter_cCollisionFace_data_void(C6Coll_3C37A0*); } /* merge_units */
#define std_vector_deleter_cCollisionFace_data_void mu_func_003C37A0::std_vector_deleter_cCollisionFace_data_void /* merge_units */




#if 0 /* merge_units */
extern "C" void cCollisionProbe_Ray_DetectForCollision_cCollisionFaceR_3(C6Query_3C37A0*, C6Rec_3C37A0*);
#endif /* merge_units */
struct LosQ; /* merge_units */
struct Cand; /* merge_units */
extern "C" int cCollisionProbe_Ray_DetectForCollision_cCollisionFaceR_3(LosQ* q, Cand* c); /* merge_units */
namespace mu_func_003C37A0 { extern "C" void cCollisionProbe_Ray_DetectForCollision_cCollisionFaceR_3(C6Query_3C37A0*, C6Rec_3C37A0*); } /* merge_units */
#define cCollisionProbe_Ray_DetectForCollision_cCollisionFaceR_3 mu_func_003C37A0::cCollisionProbe_Ray_DetectForCollision_cCollisionFaceR_3 /* merge_units */



static inline int C6Eq(C6Rec_3C37A0* a, C6Rec_3C37A0* b) { return a == b; }
extern "C" int cCollisionProbe_Ray_DetectForCollision_cArrayR_2(C6Query_3C37A0* q, C6Coll_3C37A0* coll) {
    C6Rec_3C37A0** pend;
    C6Rec_3C37A0* end;
    C6Rec_3C37A0* it;
    it = *std_vector_deleter_cCollisionFace_data_void(coll);
    end = *std_vector_deleter_cCollisionFace_data_void(coll) + coll->count;
    pend = &end;
    for (; C6Eq(it, *pend) ^ 1; it++) {
        unsigned char f = it->flags;
        if ((unsigned char)(f & q->reject) == 0 && q->require == (unsigned char)(f & q->require))
            cCollisionProbe_Ray_DetectForCollision_cCollisionFaceR_3(q, it);
    }
    return q->hit != 0;
}
/* merge_units: generate this block's code under its own pragmas */
#undef std_vector_deleter_cCollisionFace_data_void /* merge_units */
#undef cCollisionProbe_Ray_DetectForCollision_cCollisionFaceR_3 /* merge_units */
static inline void merge_flush_func_003C37A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003C37A0 */

/* merge_units: begin func_003C3880 */
#pragma push /* merge_units */
typedef struct Pt2_LRec { char pad0[0x40]; unsigned char mask; char pad41[0x2F]; } Pt2_LRec;
typedef struct Pt2_LVec { int pad0; int count; } Pt2_LVec;
typedef struct Pt2_LQ { unsigned char hit; char pad1[0x5F]; unsigned char want; unsigned char excl; unsigned char alt; } Pt2_LQ;
#if 0 /* merge_units */
extern Pt2_LRec** std_vector_deleter_cCollisionFace_data_void(Pt2_LVec*);
#endif /* merge_units */




#if 0 /* merge_units */
extern void cCollisionProbe_Ray_DetectForCollision_cCollisionFaceR(Pt2_LQ*, Pt2_LRec*);
#endif /* merge_units */




#if 0 /* merge_units */
extern void cCollisionProbe_Ray_DetectForCollision_cCollisionFaceR_2(Pt2_LQ*, Pt2_LRec*);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct LosQ_003C4120; /* merge_units */
#pragma pop /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Cand_003C4120; /* merge_units */
#pragma pop /* merge_units */
int cCollisionProbe_Ray_DetectForCollision_cCollisionFaceR_2(struct LosQ_003C4120* q, struct Cand_003C4120* c); /* merge_units */

static inline int Pt2_Ne(Pt2_LRec* a, Pt2_LRec** b) { return !(a == *b); }

int cCollisionProbe_Ray_DetectForCollision_cArrayR_3(Pt2_LQ* q, Pt2_LVec* v) { extern Pt2_LRec** std_vector_deleter_cCollisionFace_data_void(Pt2_LVec*); extern void cCollisionProbe_Ray_DetectForCollision_cCollisionFaceR(Pt2_LQ*, Pt2_LRec*); extern void cCollisionProbe_Ray_DetectForCollision_cCollisionFaceR_2(Pt2_LQ*, Pt2_LRec*); /* merge_units */
    unsigned char deferred = 0;
    {
        Pt2_LRec* end[1];
        Pt2_LRec** ep;
        Pt2_LRec* it = *std_vector_deleter_cCollisionFace_data_void(v);
        end[0] = *std_vector_deleter_cCollisionFace_data_void(v) + v->count;
        ep = end;
        for (; Pt2_Ne(it, ep); it++) {
            unsigned char m = it->mask;
            if (!(unsigned char)(m & q->excl)) {
                if (q->want == (unsigned char)(m & q->want)) {
                    if (!(unsigned char)(m & q->alt)) cCollisionProbe_Ray_DetectForCollision_cCollisionFaceR(q, it);
                    else deferred = 1;
                }
            }
        }
    }
    if (deferred) {
        Pt2_LRec* end[1];
        Pt2_LRec** ep;
        Pt2_LRec* it = *std_vector_deleter_cCollisionFace_data_void(v);
        end[0] = *std_vector_deleter_cCollisionFace_data_void(v) + v->count;
        ep = end;
        for (; Pt2_Ne(it, ep); it++) {
            unsigned char m = it->mask;
            if ((unsigned char)(m & q->alt)) {
                if (!(unsigned char)(m & q->excl)) {
                    if (q->want == (unsigned char)(m & q->want)) cCollisionProbe_Ray_DetectForCollision_cCollisionFaceR_2(q, it);
                }
            }
        }
    }
    return q->hit != 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003C3880(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003C3880 */

/* merge_units: begin func_003C3A60 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern Pt2_LRec** std_vector_deleter_cCollisionFace_data_void(Pt2_LVec*);
#endif /* merge_units */




#if 0 /* merge_units */
extern void cCollisionProbe_Ray_DetectForCollision_cCollisionFaceR_3(Pt2_LQ*, Pt2_LRec*);
#endif /* merge_units */




#if 0 /* merge_units */
extern void cCollisionProbe_Ray_DetectForCollision_cCollisionFaceR_4(Pt2_LQ*, Pt2_LRec*);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct LosQ_003C4A80; /* merge_units */
#pragma pop /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Cand_003C4A80; /* merge_units */
#pragma pop /* merge_units */
int cCollisionProbe_Ray_DetectForCollision_cCollisionFaceR_4(struct LosQ_003C4A80* q, struct Cand_003C4A80* c); /* merge_units */


int cCollisionProbe_Ray_DetectForCollision_cArrayR_4(Pt2_LQ* q, Pt2_LVec* v) { extern Pt2_LRec** std_vector_deleter_cCollisionFace_data_void(Pt2_LVec*); extern void cCollisionProbe_Ray_DetectForCollision_cCollisionFaceR_3(Pt2_LQ*, Pt2_LRec*); extern void cCollisionProbe_Ray_DetectForCollision_cCollisionFaceR_4(Pt2_LQ*, Pt2_LRec*); /* merge_units */
    unsigned char deferred = 0;
    {
        Pt2_LRec* end[1];
        Pt2_LRec** ep;
        Pt2_LRec* it = *std_vector_deleter_cCollisionFace_data_void(v);
        end[0] = *std_vector_deleter_cCollisionFace_data_void(v) + v->count;
        ep = end;
        for (; Pt2_Ne(it, ep); it++) {
            unsigned char m = it->mask;
            if (!(unsigned char)(m & q->excl)) {
                if (q->want == (unsigned char)(m & q->want)) {
                    if (!(unsigned char)(m & q->alt)) cCollisionProbe_Ray_DetectForCollision_cCollisionFaceR_3(q, it);
                    else deferred = 1;
                }
            }
        }
    }
    if (deferred) {
        Pt2_LRec* end[1];
        Pt2_LRec** ep;
        Pt2_LRec* it = *std_vector_deleter_cCollisionFace_data_void(v);
        end[0] = *std_vector_deleter_cCollisionFace_data_void(v) + v->count;
        ep = end;
        for (; Pt2_Ne(it, ep); it++) {
            unsigned char m = it->mask;
            if ((unsigned char)(m & q->alt)) {
                if (!(unsigned char)(m & q->excl)) {
                    if (q->want == (unsigned char)(m & q->want)) cCollisionProbe_Ray_DetectForCollision_cCollisionFaceR_4(q, it);
                }
            }
        }
    }
    return q->hit != 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003C3A60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003C3A60 */

/* merge_units: begin func_003C3C40 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
/* cCollisionProbe_Ray_DetectForCollision_cCollisionFaceR: cCollisionProbe_Ray_DetectForCollision_cCollisionFaceR_3's twin that flips back faces only for double-sided
 * candidates (otherwise a back face is rejected): segment vs triangle c, plane hit inside the
 * segment, barycentric test in the plane of the two smallest normal components; a hit is recorded
 * in q (flag, normal, point, surface vector, scaled direction) and 1 returned. */
/* VU0 vector helpers: the lq/sq copies and VU0 macro ops have no C equivalent; the dead xx
 * reproduces retail's duplicated destination addiu. */
struct V_003C3C40 {
    float x, y, z, w;
    V_003C3C40() {}
    V_003C3C40(const V_003C3C40& o) { void* xx = this; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); }
    V_003C3C40& operator=(const V_003C3C40& o) { void* xx = this; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); return *this; }
} __attribute__((aligned(16)));
static inline void SubV(V_003C3C40* r, const V_003C3C40* a, const V_003C3C40* b) { __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(r), "r"(a), "r"(b) : "memory"); }
static inline void AddV(V_003C3C40* r, const V_003C3C40* a, const V_003C3C40* b) { __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vadd.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(r), "r"(a), "r"(b) : "memory"); }
static inline void NegV(V_003C3C40* r, const V_003C3C40* a) { __asm__ volatile("lqc2 $vf1, 0x0(%0); vmulax.xyzw $ACC, $vf0, $vf0x; vmsubw.xyzw $vf1, $vf1, $vf0w; sqc2 $vf1, 0x0(%1)" : : "r"(a), "r"(r) : "memory"); }
static inline void ScaleV(V_003C3C40* r, const V_003C3C40* a, float k) { int t; __asm__ volatile(".set noreorder; lqc2 $vf1, 0x0(%2); mfc1 %0, %3; qmtc2.ni %0, $vf2; vmulx.xyzw $vf1, $vf1, $vf2x; sqc2 $vf1, 0x0(%1); .set reorder" : "=&r"(t) : "r"(r), "r"(a), "f"(k) : "memory"); }
/* the copied normal is negated through a Metrowerks asm block (retail's trailing nop) */
static inline void NegM(V_003C3C40* r, const V_003C3C40* a) { asm {
        lqc2 vf1, 0x0(a)
        vmulax.xyzw ACC, vf0, vf0x
        vmsubw.xyzw vf1, vf1, vf0w
        sqc2 vf1, 0x0(r)
    } }
static inline void Q16(void* d, const void* s) { __int128 q; __asm__ volatile("lq %0, 0x0(%1); sq %0, 0x0(%2)" : "=r"(q) : "r"(s), "r"(d) : "memory"); }
/* one wrapper level: gives the surface copy retail's register assignment */
static inline void Q16w(void* d, const void* s) { Q16(d, s); }
static inline V_003C3C40 operator-(const V_003C3C40& a, const V_003C3C40& b) { V_003C3C40 r; SubV(&r, &a, &b); return r; }
static inline V_003C3C40 operator+(const V_003C3C40& a, const V_003C3C40& b) { V_003C3C40 r; AddV(&r, &a, &b); return r; }
static inline V_003C3C40 operator*(const V_003C3C40& a, float k) { V_003C3C40 r; ScaleV(&r, &a, k); return r; }
/* 3-component dot product through VU0 (mtsah/qfsrv lane shift) */
static inline float Dot3(const V_003C3C40* a, const V_003C3C40* b)
{
    int t;
    float r = 0.0f;
    asm {
        lqc2 vf1, 0(a)
        lqc2 vf2, 0(b)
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
struct Cand { V_003C3C40 p[3]; V_003C3C40 n; unsigned char flags; char pad41[0x1F]; V_003C3C40 surf; };
struct LosQ { unsigned char hit; char pad1[0xF]; V_003C3C40 n; V_003C3C40 p; V_003C3C40 surf; V_003C3C40 dir; V_003C3C40 org; };
extern "C" {
#if 0 /* merge_units */
V_003C3C40* cCollisionFace_UnitNormal(Cand* c);
#endif /* merge_units */
void* cCollisionFace_UnitNormal(void*); /* merge_units */
namespace mu_func_003C3C40 { extern "C" V_003C3C40* cCollisionFace_UnitNormal(Cand* c); } /* merge_units */
#define cCollisionFace_UnitNormal mu_func_003C3C40::cCollisionFace_UnitNormal /* merge_units */



float cVector_X_void(V_003C3C40* v);
float cVector_Y_void(V_003C3C40* v);
float cVector_Z_void(V_003C3C40* v);
float Math_Fabs(float f);
#if 0 /* merge_units */
V_003C3C40* cCollisionFace_Vertex(Cand* c, int i);
#endif /* merge_units */
void* cCollisionFace_Vertex(void*, int); /* merge_units */
namespace mu_func_003C3C40 { extern "C" V_003C3C40* cCollisionFace_Vertex(Cand* c, int i); } /* merge_units */
#define cCollisionFace_Vertex mu_func_003C3C40::cCollisionFace_Vertex /* merge_units */



#if 0 /* merge_units */
V_003C3C40 cVector_opSub(const V_003C3C40* a, const V_003C3C40* b);
#endif /* merge_units */
namespace mu_func_003C3C40 { extern "C" V_003C3C40 cVector_opSub(const V_003C3C40* a, const V_003C3C40* b); } /* merge_units */
#define cVector_opSub mu_func_003C3C40::cVector_opSub /* merge_units */

int cCollisionProbe_Ray_DetectForCollision_cCollisionFaceR(LosQ* q, Cand* c);
}

/* the barycentric test is returned as a materialised bool */
static inline bool InTri(float u, float v) { return (u >= 0.0f && v >= 0.0f) && u + v <= 1.0f; }
static inline bool Inside(Cand* c, const V_003C3C40& hit)
{
    int axis;
    float ax = Math_Fabs(cVector_X_void(cCollisionFace_UnitNormal(c)));
    float ay = Math_Fabs(cVector_Y_void(cCollisionFace_UnitNormal(c)));
    float az = Math_Fabs(cVector_Z_void(cCollisionFace_UnitNormal(c)));
    if (ax > ay) {
        if (az > ax)
            axis = 2;
        else
            axis = 0;
    } else {
        if (ay > az)
            axis = 1;
        else
            axis = 2;
    }
    float u, v;
    V_003C3C40 e1 = cVector_opSub(cCollisionFace_Vertex(c, 1), cCollisionFace_Vertex(c, 0));
    V_003C3C40 e2 = cVector_opSub(cCollisionFace_Vertex(c, 2), cCollisionFace_Vertex(c, 0));
    V_003C3C40 e3 = cVector_opSub(&hit, cCollisionFace_Vertex(c, 0));
    switch ((unsigned char)axis) {
    case 0: {
        float det = e1.y * e2.z - e1.z * e2.y;
        float inv = 1.0f / det;
        u = inv * (e2.z * e3.y - e2.y * e3.z);
        v = inv * (e3.z * e1.y - e3.y * e1.z);
        break;
    }
    case 1: {
        float det = e1.z * e2.x - e1.x * e2.z;
        float inv = 1.0f / det;
        u = inv * (e2.x * e3.z - e2.z * e3.x);
        v = inv * (e3.x * e1.z - e3.z * e1.x);
        break;
    }
    case 2: {
        float det = e1.x * e2.y - e1.y * e2.x;
        float inv = 1.0f / det;
        u = inv * (e2.y * e3.x - e2.x * e3.y);
        v = inv * (e3.y * e1.x - e3.x * e1.y);
        break;
    }
    }
    return InTri(u, v);
}

extern "C" int cCollisionProbe_Ray_DetectForCollision_cCollisionFaceR(LosQ* q, Cand* c)
{
    V_003C3C40 t;
    const V_003C3C40* n = &c->n;
    float d = Dot3(&q->dir, n);
    bool ok = d < 0.0f;
    bool two = (c->flags & 2) != 0;
    if (two && !ok) {
        if (two) {
            NegV(&c->n, &c->n);
        } else {
            t = c->n;
            NegM(&t, &t);
            n = &t;
        }
        ok = true;
        d = -d;
    }
    if (ok) {
        V_003C3C40 r = c->p[0] - q->org;
        float e = Dot3(&r, n);
        if (e < 0.0f && !(e <= d)) {
            float k = e / d;
            V_003C3C40 s = q->dir * k;
            V_003C3C40 hit = q->org + s; /* named s/hit give retail's slot order */
            if (Inside(c, hit)) {
                q->hit = 1;
                q->n = *n;
                q->p = hit;
                Q16w(&q->surf, &c->surf);
                q->dir = s;
                return 1;
            }
        }
    }
    return 0;
}
#undef cCollisionFace_UnitNormal /* merge_units */
#undef cCollisionFace_Vertex /* merge_units */
#undef cVector_opSub /* merge_units */
static inline void merge_flush_func_003C3C40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003C3C40 */

/* merge_units: begin func_003C4120 */
#pragma push /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_003C4120 { extern "C" V_003C3C40 cVector_opSub(const V_003C3C40* a, const V_003C3C40* b); } /* merge_units */
#pragma pop /* merge_units */
#define cVector_opSub mu_func_003C4120::cVector_opSub /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
/* cCollisionProbe_Ray_DetectForCollision_cCollisionFaceR_2: cCollisionProbe_Ray_DetectForCollision_cCollisionFaceR_4' twin that flips back faces only for double-sided
 * candidates (otherwise a back face is rejected): intersects the trace segment (origin q->org,
 * direction q->dir) with candidate triangle c, the plane hit point must lie inside the segment,
 * and the barycentric test is done in the plane of the two smallest normal components; hits are
 * reported to q->sink. */
/* VU0 vector helpers: the lq/sq copies and VU0 macro ops have no C equivalent; the dead xx
 * reproduces retail's duplicated destination addiu. */

struct Cand_003C4120 { V_003C3C40 p[3]; V_003C3C40 n; unsigned char flags; };
class Sink {
public:
    virtual void Hit(V_003C3C40* p, Cand_003C4120* c);
};
struct LosQ_003C4120 { char pad0[0x40]; V_003C3C40 dir; V_003C3C40 org; char pad60[4]; Sink* sink; };
extern "C" {
#if 0 /* merge_units */
V_003C3C40* cCollisionFace_UnitNormal(Cand_003C4120* c);
#endif /* merge_units */
namespace mu_func_003C4120 { extern "C" V_003C3C40* cCollisionFace_UnitNormal(Cand_003C4120* c); } /* merge_units */
#define cCollisionFace_UnitNormal mu_func_003C4120::cCollisionFace_UnitNormal /* merge_units */



#if 0 /* merge_units */
V_003C3C40* cCollisionFace_Vertex(Cand_003C4120* c, int i);
#endif /* merge_units */
namespace mu_func_003C4120 { extern "C" V_003C3C40* cCollisionFace_Vertex(Cand_003C4120* c, int i); } /* merge_units */
#define cCollisionFace_Vertex mu_func_003C4120::cCollisionFace_Vertex /* merge_units */



int cCollisionProbe_Ray_DetectForCollision_cCollisionFaceR_2(LosQ_003C4120* q, Cand_003C4120* c);
}
static inline void Inside_003C4120(LosQ_003C4120* q, Cand_003C4120* c, const V_003C3C40& hit)
{
    int axis;
    float ax = Math_Fabs(cVector_X_void(cCollisionFace_UnitNormal(c)));
    float ay = Math_Fabs(cVector_Y_void(cCollisionFace_UnitNormal(c)));
    float az = Math_Fabs(cVector_Z_void(cCollisionFace_UnitNormal(c)));
    if (ax > ay) {
        if (az > ax)
            axis = 2;
        else
            axis = 0;
    } else {
        if (ay > az)
            axis = 1;
        else
            axis = 2;
    }
    float u, v;
    V_003C3C40 e1 = cVector_opSub(cCollisionFace_Vertex(c, 1), cCollisionFace_Vertex(c, 0));
    V_003C3C40 e2 = cVector_opSub(cCollisionFace_Vertex(c, 2), cCollisionFace_Vertex(c, 0));
    V_003C3C40 e3 = cVector_opSub(&hit, cCollisionFace_Vertex(c, 0));
    switch ((unsigned char)axis) {
    case 0: {
        float det = e1.y * e2.z - e1.z * e2.y;
        float inv = 1.0f / det;
        u = inv * (e2.z * e3.y - e2.y * e3.z);
        v = inv * (e3.z * e1.y - e3.y * e1.z);
        break;
    }
    case 1: {
        float det = e1.z * e2.x - e1.x * e2.z;
        float inv = 1.0f / det;
        u = inv * (e2.x * e3.z - e2.z * e3.x);
        v = inv * (e3.x * e1.z - e3.z * e1.x);
        break;
    }
    case 2: {
        float det = e1.x * e2.y - e1.y * e2.x;
        float inv = 1.0f / det;
        u = inv * (e2.y * e3.x - e2.x * e3.y);
        v = inv * (e3.y * e1.x - e3.x * e1.y);
        break;
    }
    }
    if (InTri(u, v))
        q->sink->Hit((V_003C3C40*)&hit, c);
}

extern "C" int cCollisionProbe_Ray_DetectForCollision_cCollisionFaceR_2(LosQ_003C4120* q, Cand_003C4120* c)
{
    V_003C3C40 t;
    const V_003C3C40* n = &c->n;
    float d = Dot3(&q->dir, n);
    bool ok = d < 0.0f;
    bool two = (c->flags & 2) != 0;
    if (two && !ok) {
        if (two) {
            NegV(&c->n, &c->n);
        } else {
            t = c->n;
            NegM(&t, &t);
            n = &t;
        }
        ok = true;
        d = -d;
    }
    if (ok) {
        V_003C3C40 r = c->p[0] - q->org;
        float e = Dot3(&r, n);
        if (e < 0.0f && !(e <= d)) {
            float k = e / d;
            V_003C3C40 s = q->dir * k;
            V_003C3C40 hit = q->org + s; /* named s/hit give retail's slot order */
            Inside_003C4120(q, c, hit);
        }
    }
    return 0;
}
#undef cVector_opSub /* merge_units */
#undef cCollisionFace_UnitNormal /* merge_units */
#undef cCollisionFace_Vertex /* merge_units */
static inline void merge_flush_func_003C4120(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003C4120 */

/* merge_units: begin func_003C45B0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
/* cCollisionProbe_Ray_DetectForCollision_cCollisionFaceR_3: intersects the query segment (origin q->org, direction q->dir) with
 * candidate triangle c: back faces are flipped (in place for double-sided candidates), the plane
 * hit point must lie inside the segment, and the barycentric test is done in the plane of the two
 * smallest normal components; a hit is recorded in q (flag, normal, point, the candidate's surface
 * vector, and the direction scaled to the hit) and 1 returned. */
/* VU0 vector helpers: the lq/sq copies and VU0 macro ops have no C equivalent; the dead xx
 * reproduces retail's duplicated destination addiu. */

extern "C" {
#if 0 /* merge_units */
V_003C3C40* cCollisionFace_UnitNormal(Cand* c);
#endif /* merge_units */
namespace mu_func_003C45B0 { extern "C" V_003C3C40* cCollisionFace_UnitNormal(Cand* c); } /* merge_units */
#define cCollisionFace_UnitNormal mu_func_003C45B0::cCollisionFace_UnitNormal /* merge_units */



#if 0 /* merge_units */
V_003C3C40* cCollisionFace_Vertex(Cand* c, int i);
#endif /* merge_units */
namespace mu_func_003C45B0 { extern "C" V_003C3C40* cCollisionFace_Vertex(Cand* c, int i); } /* merge_units */
#define cCollisionFace_Vertex mu_func_003C45B0::cCollisionFace_Vertex /* merge_units */



int cCollisionProbe_Ray_DetectForCollision_cCollisionFaceR_3(LosQ* q, Cand* c);
}

extern "C" int cCollisionProbe_Ray_DetectForCollision_cCollisionFaceR_3(LosQ* q, Cand* c)
{
    V_003C3C40 t;
    const V_003C3C40* n = &c->n;
    float d = Dot3(&q->dir, n);
    bool ok = d < 0.0f;
    bool two = (c->flags & 2) != 0;
    if (!ok) {
        if (two) {
            NegV(&c->n, &c->n);
        } else {
            t = c->n;
            NegM(&t, &t);
            n = &t;
        }
        ok = true;
        d = -d;
    }
    if (ok) {
        V_003C3C40 r = c->p[0] - q->org;
        float e = Dot3(&r, n);
        if (e < 0.0f && !(e <= d)) {
            float k = e / d;
            V_003C3C40 s = q->dir * k;
            V_003C3C40 hit = q->org + s; /* named s/hit give retail's slot order */
            if (Inside(c, hit)) {
                q->hit = 1;
                q->n = *n;
                q->p = hit;
                Q16w(&q->surf, &c->surf);
                q->dir = s;
                return 1;
            }
        }
    }
    return 0;
}
#undef cCollisionFace_UnitNormal /* merge_units */
#undef cCollisionFace_Vertex /* merge_units */
static inline void merge_flush_func_003C45B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003C45B0 */

/* merge_units: begin func_003C4A80 */
#pragma push /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_003C4A80 { extern "C" V_003C3C40 cVector_opSub(const V_003C3C40* a, const V_003C3C40* b); } /* merge_units */
#pragma pop /* merge_units */
#define cVector_opSub mu_func_003C4A80::cVector_opSub /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
/* cCollisionProbe_Ray_DetectForCollision_cCollisionFaceR_4: intersects the trace segment (origin q->org, direction q->dir) with
 * water candidate triangle c: back faces are flipped (in place for double-sided candidates),
 * the plane hit point must lie inside the segment, and the barycentric test is done in the
 * plane of the two smallest normal components; hits are reported to q->sink. */
/* VU0 vector helpers: the lq/sq copies and VU0 macro ops have no C equivalent; the dead xx
 * reproduces retail's duplicated destination addiu. */

struct Cand_003C4A80 { V_003C3C40 p[3]; V_003C3C40 n; unsigned char flags; };
class Sink_003C4A80 {
public:
    virtual void Hit(V_003C3C40* p, Cand_003C4A80* c);
};
struct LosQ_003C4A80 { char pad0[0x40]; V_003C3C40 dir; V_003C3C40 org; char pad60[4]; Sink_003C4A80* sink; };
extern "C" {
#if 0 /* merge_units */
V_003C3C40* cCollisionFace_UnitNormal(Cand_003C4A80* c);
#endif /* merge_units */
namespace mu_func_003C4A80 { extern "C" V_003C3C40* cCollisionFace_UnitNormal(Cand_003C4A80* c); } /* merge_units */
#define cCollisionFace_UnitNormal mu_func_003C4A80::cCollisionFace_UnitNormal /* merge_units */



#if 0 /* merge_units */
V_003C3C40* cCollisionFace_Vertex(Cand_003C4A80* c, int i);
#endif /* merge_units */
namespace mu_func_003C4A80 { extern "C" V_003C3C40* cCollisionFace_Vertex(Cand_003C4A80* c, int i); } /* merge_units */
#define cCollisionFace_Vertex mu_func_003C4A80::cCollisionFace_Vertex /* merge_units */



int cCollisionProbe_Ray_DetectForCollision_cCollisionFaceR_4(LosQ_003C4A80* q, Cand_003C4A80* c);
}
static inline void Inside_003C4A80(LosQ_003C4A80* q, Cand_003C4A80* c, const V_003C3C40& hit)
{
    int axis;
    float ax = Math_Fabs(cVector_X_void(cCollisionFace_UnitNormal(c)));
    float ay = Math_Fabs(cVector_Y_void(cCollisionFace_UnitNormal(c)));
    float az = Math_Fabs(cVector_Z_void(cCollisionFace_UnitNormal(c)));
    if (ax > ay) {
        if (az > ax)
            axis = 2;
        else
            axis = 0;
    } else {
        if (ay > az)
            axis = 1;
        else
            axis = 2;
    }
    float u, v;
    V_003C3C40 e1 = cVector_opSub(cCollisionFace_Vertex(c, 1), cCollisionFace_Vertex(c, 0));
    V_003C3C40 e2 = cVector_opSub(cCollisionFace_Vertex(c, 2), cCollisionFace_Vertex(c, 0));
    V_003C3C40 e3 = cVector_opSub(&hit, cCollisionFace_Vertex(c, 0));
    switch ((unsigned char)axis) {
    case 0: {
        float det = e1.y * e2.z - e1.z * e2.y;
        float inv = 1.0f / det;
        u = inv * (e2.z * e3.y - e2.y * e3.z);
        v = inv * (e3.z * e1.y - e3.y * e1.z);
        break;
    }
    case 1: {
        float det = e1.z * e2.x - e1.x * e2.z;
        float inv = 1.0f / det;
        u = inv * (e2.x * e3.z - e2.z * e3.x);
        v = inv * (e3.x * e1.z - e3.z * e1.x);
        break;
    }
    case 2: {
        float det = e1.x * e2.y - e1.y * e2.x;
        float inv = 1.0f / det;
        u = inv * (e2.y * e3.x - e2.x * e3.y);
        v = inv * (e3.y * e1.x - e3.x * e1.y);
        break;
    }
    }
    if (InTri(u, v))
        q->sink->Hit((V_003C3C40*)&hit, c);
}

extern "C" int cCollisionProbe_Ray_DetectForCollision_cCollisionFaceR_4(LosQ_003C4A80* q, Cand_003C4A80* c)
{
    V_003C3C40 t;
    const V_003C3C40* n = &c->n;
    float d = Dot3(&q->dir, n);
    bool ok = d < 0.0f;
    bool two = (c->flags & 2) != 0;
    if (!ok) {
        if (two) {
            NegV(&c->n, &c->n);
        } else {
            t = c->n;
            NegM(&t, &t);
            n = &t;
        }
        ok = true;
        d = -d;
    }
    if (ok) {
        V_003C3C40 r = c->p[0] - q->org;
        float e = Dot3(&r, n);
        if (e < 0.0f && !(e <= d)) {
            float k = e / d;
            V_003C3C40 s = q->dir * k;
            V_003C3C40 hit = q->org + s; /* named s/hit give retail's slot order */
            Inside_003C4A80(q, c, hit);
        }
    }
    return 0;
}
#undef cVector_opSub /* merge_units */
#undef cCollisionFace_UnitNormal /* merge_units */
#undef cCollisionFace_Vertex /* merge_units */
static inline void merge_flush_func_003C4A80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003C4A80 */

/* merge_units: begin func_003C4F00 */
#pragma push /* merge_units */
/* cCollisionModelList_CollectFaces_MainCode_cArrayR_cRayMatrixR_int */
#pragma cplusplus on
#pragma opt_propagation off
struct V4_003C4F00 { float x, y, z, w; } __attribute__((aligned(16)));
struct Sph { V4_003C4F00 c; float r; };
struct Bnd { V4_003C4F00 lo, hi; };
struct Q70 { char pad[0x60]; } __attribute__((aligned(16)));
struct Box { char pad[0x40]; V4_003C4F00 c; };
struct It { int* p; };
struct Scene;
struct Shape;
struct Xf;
struct Lst { int cap; int count; int* data; };
struct PA { int count; int items[1]; };
struct Actor {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void* Children(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual Shape* GetShape();
};
struct Gath {
    virtual void v0(); virtual Lst* GetList(); virtual void v2(); virtual void Begin();
    char pad[0x10];
    PA list;
};
static inline int Ne(It* a, It* b) { return (a->p == b->p) ^ 1; }
extern "C" {
void cLineSegment_BoundingSphere(Sph*, V4_003C4F00*);
void std_vector_cCollisionFace_clear(Scene*);
void std_vector_cGOBJPtr_rbegin(It*, Lst*);
void cArray_cGOBJPtr_ConstReverseIterator_ctor(It*, It*);
void std_vector_cGOBJPtr_rend(It*, Lst*);
#if 0 /* merge_units */
Xf* cGOBJ_GetXform_void_2(Actor*);
#endif /* merge_units */
void* cGOBJ_GetXform_void_2(void*); /* merge_units */
namespace mu_func_003C4F00 { extern "C" Xf* cGOBJ_GetXform_void_2(Actor*); } /* merge_units */
#define cGOBJ_GetXform_void_2 mu_func_003C4F00::cGOBJ_GetXform_void_2 /* merge_units */



#if 0 /* merge_units */
int cGOBJ_IsActive(Actor*);
#endif /* merge_units */
int cGOBJ_IsActive(void*); /* merge_units */
namespace mu_func_003C4F00 { extern "C" int cGOBJ_IsActive(Actor*); } /* merge_units */
#define cGOBJ_IsActive mu_func_003C4F00::cGOBJ_IsActive /* merge_units */



#if 0 /* merge_units */
int* cArray_FixedCapacity_cGOBJPtr_2_Find(PA*, Actor**);
#endif /* merge_units */
int* cArray_FixedCapacity_cGOBJPtr_2_Find(void*, void*); /* merge_units */
namespace mu_func_003C4F00 { extern "C" int* cArray_FixedCapacity_cGOBJPtr_2_Find(PA*, Actor**); } /* merge_units */
#define cArray_FixedCapacity_cGOBJPtr_2_Find mu_func_003C4F00::cArray_FixedCapacity_cGOBJPtr_2_Find /* merge_units */



int* cArray_FixedCapacity_cGOBJPtr_2_End(PA*);
void cRayMatrix_ctor_void(Q70*);
#if 0 /* merge_units */
void nCollision_GetTransformedCollectorObject_RelativeToObjectWithXform_cRayMatrixR_cRayMatrixR_cGOBJP_cXformP(Q70*, Box*, Actor*, Xf*);
#endif /* merge_units */
void nCollision_GetTransformedCollectorObject_RelativeToObjectWithXform_cRayMatrixR_cRayMatrixR_cGOBJP_cXformP(void*, void*, void*, void*); /* merge_units */
namespace mu_func_003C4F00 { extern "C" void nCollision_GetTransformedCollectorObject_RelativeToObjectWithXform_cRayMatrixR_cRayMatrixR_cGOBJP_cXformP(Q70*, Box*, Actor*, Xf*); } /* merge_units */
#define nCollision_GetTransformedCollectorObject_RelativeToObjectWithXform_cRayMatrixR_cRayMatrixR_cGOBJP_cXformP mu_func_003C4F00::nCollision_GetTransformedCollectorObject_RelativeToObjectWithXform_cRayMatrixR_cRayMatrixR_cGOBJP_cXformP /* merge_units */



#if 0 /* merge_units */
void cCollisionModel_GetNearFaces_cCollisionFaceCollector_cRayMatrixR(Shape*, void*, void*);
#endif /* merge_units */
void cCollisionModel_GetNearFaces_cCollisionFaceCollector_cRayMatrixR(void*, void*, void*); /* merge_units */
namespace mu_func_003C4F00 { extern "C" void cCollisionModel_GetNearFaces_cCollisionFaceCollector_cRayMatrixR(Shape*, void*, void*); } /* merge_units */
#define cCollisionModel_GetNearFaces_cCollisionFaceCollector_cRayMatrixR mu_func_003C4F00::cCollisionModel_GetNearFaces_cCollisionFaceCollector_cRayMatrixR /* merge_units */



void cArray_cGOBJPtr_Begin(It*, void*);
void cArray_cGOBJPtr_End(It*, void*);
int cArray_cGOBJPtr_Iterator_opNe(It*, It*);
#if 0 /* merge_units */
Actor** cArray_cGOBJPtr_Iterator_opMul(It*);
#endif /* merge_units */
void* cArray_cGOBJPtr_Iterator_opMul(void*); /* merge_units */
namespace mu_func_003C4F00 { extern "C" Actor** cArray_cGOBJPtr_Iterator_opMul(It*); } /* merge_units */
#define cArray_cGOBJPtr_Iterator_opMul mu_func_003C4F00::cArray_cGOBJPtr_Iterator_opMul /* merge_units */



#if 0 /* merge_units */
void cCollisionModelList_CollectFaces_cCollisionFaceCollectorR_cGOBJP_cRayMatrixR_cSphereR(Gath*, void*, Actor*, Box*, Sph*);
#endif /* merge_units */
struct Src; /* merge_units */
struct Actor_003C5190; /* merge_units */
void cCollisionModelList_CollectFaces_cCollisionFaceCollectorR_cGOBJP_cRayMatrixR_cSphereR(Gath* self, Src* src, Actor_003C5190* node, Box* box, Sph* e0); /* merge_units */
namespace mu_func_003C4F00 { extern "C" void cCollisionModelList_CollectFaces_cCollisionFaceCollectorR_cGOBJP_cRayMatrixR_cSphereR(Gath*, void*, Actor*, Box*, Sph*); } /* merge_units */
#define cCollisionModelList_CollectFaces_cCollisionFaceCollectorR_cGOBJP_cRayMatrixR_cSphereR mu_func_003C4F00::cCollisionModelList_CollectFaces_cCollisionFaceCollectorR_cGOBJP_cRayMatrixR_cSphereR /* merge_units */



It* cArray_cGOBJPtr_Iterator_opInc(It*);
void cCollisionModelList_CalculateFaceNormals(Gath*, Scene*);
#if 0 /* merge_units */
void cCollisionModelList_CollectFaces_MainCode_cArrayR_cRayMatrixR_int(Gath* self, Scene* scene, Box* box, int a3);
#endif /* merge_units */
namespace mu_func_003C4F00 { extern "C" void cCollisionModelList_CollectFaces_MainCode_cArrayR_cRayMatrixR_int(Gath* self, Scene* scene, Box* box, int a3); } /* merge_units */
#define cCollisionModelList_CollectFaces_MainCode_cArrayR_cRayMatrixR_int mu_func_003C4F00::cCollisionModelList_CollectFaces_MainCode_cArrayR_cRayMatrixR_int /* merge_units */

}

#undef cCollisionModelList_CollectFaces_MainCode_cArrayR_cRayMatrixR_int /* merge_units */
namespace mu_func_003C4F00 { extern "C" /* merge_units */
void cCollisionModelList_CollectFaces_MainCode_cArrayR_cRayMatrixR_int(Gath* self, Scene* scene, Box* box, int a3)
{
    It rit;
    It rend;
    It t114;
    It t110;
    Actor* act;
    It it1;
    It it2;
    Sph e0;
    Q70 q;
    Actor** p0;
    Lst* lst;

    *(Scene**)0x70000000 = scene;
    *(int*)0x70000004 = 0;
    *(int*)0x70000008 = a3;
    cLineSegment_BoundingSphere(&e0, &box->c);
    std_vector_cCollisionFace_clear(scene);
    self->Begin();
    lst = self->GetList();
    std_vector_cGOBJPtr_rbegin(&t114, lst);
    cArray_cGOBJPtr_ConstReverseIterator_ctor(&rit, &t114);
    std_vector_cGOBJPtr_rend(&t110, lst);
    cArray_cGOBJPtr_ConstReverseIterator_ctor(&rend, &t110);
    while (p0 = *(Actor** volatile*)&rit, Ne(&rit, &rend)) {
        Actor* p = p0[-1];
        if (p != 0) {
            act = p;
            Shape* sh = act->GetShape();
            if (sh != 0) {
                Xf* xf = cGOBJ_GetXform_void_2(act);
                if (xf != 0) {
                    if (cGOBJ_IsActive(act)
                        && cArray_FixedCapacity_cGOBJPtr_2_Find(&self->list, &act) == cArray_FixedCapacity_cGOBJPtr_2_End(&self->list)) {
                        cRayMatrix_ctor_void(&q);
                        nCollision_GetTransformedCollectorObject_RelativeToObjectWithXform_cRayMatrixR_cRayMatrixR_cGOBJP_cXformP(&q, box, act, xf);
                        cCollisionModel_GetNearFaces_cCollisionFaceCollector_cRayMatrixR(sh, (void*)0x70000000, &q);
                    }
                } else {
                    if (cGOBJ_IsActive(act)
                        && cArray_FixedCapacity_cGOBJPtr_2_Find(&self->list, &act) == cArray_FixedCapacity_cGOBJPtr_2_End(&self->list)) {
                        cCollisionModel_GetNearFaces_cCollisionFaceCollector_cRayMatrixR(sh, (void*)0x70000000, box);
                    }
                }
            }
            {
                void* ch = act->Children();
                if (ch != 0) {
                    cArray_cGOBJPtr_Begin(&it1, ch);
                    cArray_cGOBJPtr_End(&it2, ch);
                    while (cArray_cGOBJPtr_Iterator_opNe(&it1, &it2)) {
                        cCollisionModelList_CollectFaces_cCollisionFaceCollectorR_cGOBJP_cRayMatrixR_cSphereR(self, (void*)0x70000000, *cArray_cGOBJPtr_Iterator_opMul(&it1), box, &e0);
                        cArray_cGOBJPtr_Iterator_opInc(&it1);
                    }
                }
            }
        }
        rit.p--;
    }
    cCollisionModelList_CalculateFaceNormals(self, scene);
}
} /* merge_units */
#define cCollisionModelList_CollectFaces_MainCode_cArrayR_cRayMatrixR_int mu_func_003C4F00::cCollisionModelList_CollectFaces_MainCode_cArrayR_cRayMatrixR_int /* merge_units */
#undef cGOBJ_GetXform_void_2 /* merge_units */
#undef cGOBJ_IsActive /* merge_units */
#undef cArray_FixedCapacity_cGOBJPtr_2_Find /* merge_units */
#undef nCollision_GetTransformedCollectorObject_RelativeToObjectWithXform_cRayMatrixR_cRayMatrixR_cGOBJP_cXformP /* merge_units */
#undef cCollisionModel_GetNearFaces_cCollisionFaceCollector_cRayMatrixR /* merge_units */
#undef cArray_cGOBJPtr_Iterator_opMul /* merge_units */
#undef cCollisionModelList_CollectFaces_cCollisionFaceCollectorR_cGOBJP_cRayMatrixR_cSphereR /* merge_units */
#undef cCollisionModelList_CollectFaces_MainCode_cArrayR_cRayMatrixR_int /* merge_units */
#undef cCollisionModelList_CollectFaces_MainCode_cArrayR_cRayMatrixR_int /* merge_units */
static inline void merge_flush_func_003C4F00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003C4F00 */

/* merge_units: begin func_003C5190 */
#pragma push /* merge_units */
/* cCollisionModelList_CollectFaces_cCollisionFaceCollectorR_cGOBJP_cRayMatrixR_cSphereR: recursive per-actor LOS candidate gather (child walk of cCollisionModelList_CollectFaces_MainCode_cArrayR_cRayMatrixR_int) */
#pragma cplusplus on
#pragma opt_propagation off

struct Src { float x, y, z; };
struct Mesh;
struct CtMeshS;
struct CtOut;
struct CtBox;
struct Shp { int pad0; int mesh; };
struct M40 { V4_003C4F00 r[4]; };
struct Scene;
struct Shape;
struct Xf;
struct Actor_003C5190 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void* Children(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual Shp* GetShape();
    char pad4[0x28]; unsigned char b2C; unsigned char b2D; unsigned char b2E; char pad2F[0x21]; Xf* xf;
};
static inline bool Live(Actor_003C5190* a) { return a->b2D && a->b2C && !a->b2E; }
static inline int NeP(Actor_003C5190** a, Actor_003C5190** b) { return (a == b) ^ 1; }
static inline Actor_003C5190** Find(Actor_003C5190** b, Actor_003C5190** e, Actor_003C5190* v)
{
    for (; b != e; b++)
        if (*b == v) return b;
    return e;
}
static inline bool Has(PA* l, Actor_003C5190* v)
{
    Actor_003C5190** e = (Actor_003C5190**)&l->items[l->count];
    return Find((Actor_003C5190**)l->items, e, v) != e;
}
extern "C" {
void cRayMatrix_opAssign(Q70*, Box*);
void cXform_GetInverseMatrix(M40*, Xf*);
void cRayMatrix_Transform(Q70*, M40*);
void cCollisionFaceCollector_ResetModelInstance(Src*, Shp*);
Mesh* cCollisionModelMaster_GetData(int);
void cCollisionModel_Data_GetNearFaces_cCollisionFaceCollectorR_cRayMatrixR(CtMeshS* m, CtOut* out, CtBox* box);
int std_vector_imp_cGOBJPtr_1_begin(void*);
int std_vector_imp_cGOBJPtr_1_end_void(void*);
void std_vector_cGOBJPtr_pointer2iterator_cGOBJPPR(It*, void*, int*);
#if 0 /* merge_units */
Xf* cGOBJ_GetXform_void_2(Actor_003C5190*);
#endif /* merge_units */
namespace mu_func_003C5190 { extern "C" Xf* cGOBJ_GetXform_void_2(Actor_003C5190*); } /* merge_units */
#define cGOBJ_GetXform_void_2 mu_func_003C5190::cGOBJ_GetXform_void_2 /* merge_units */



#if 0 /* merge_units */
int cGOBJ_IsActive(Actor_003C5190*);
#endif /* merge_units */
namespace mu_func_003C5190 { extern "C" int cGOBJ_IsActive(Actor_003C5190*); } /* merge_units */
#define cGOBJ_IsActive mu_func_003C5190::cGOBJ_IsActive /* merge_units */



#if 0 /* merge_units */
int* cArray_FixedCapacity_cGOBJPtr_2_Find(PA*, Actor_003C5190**);
#endif /* merge_units */
namespace mu_func_003C5190 { extern "C" int* cArray_FixedCapacity_cGOBJPtr_2_Find(PA*, Actor_003C5190**); } /* merge_units */
#define cArray_FixedCapacity_cGOBJPtr_2_Find mu_func_003C5190::cArray_FixedCapacity_cGOBJPtr_2_Find /* merge_units */



#if 0 /* merge_units */
void nCollision_GetTransformedCollectorObject_RelativeToObjectWithXform_cRayMatrixR_cRayMatrixR_cGOBJP_cXformP(Q70*, Box*, Actor_003C5190*, Xf*);
#endif /* merge_units */
namespace mu_func_003C5190 { extern "C" void nCollision_GetTransformedCollectorObject_RelativeToObjectWithXform_cRayMatrixR_cRayMatrixR_cGOBJP_cXformP(Q70*, Box*, Actor_003C5190*, Xf*); } /* merge_units */
#define nCollision_GetTransformedCollectorObject_RelativeToObjectWithXform_cRayMatrixR_cRayMatrixR_cGOBJP_cXformP mu_func_003C5190::nCollision_GetTransformedCollectorObject_RelativeToObjectWithXform_cRayMatrixR_cRayMatrixR_cGOBJP_cXformP /* merge_units */



#if 0 /* merge_units */
void cCollisionModel_GetNearFaces_cCollisionFaceCollector_cRayMatrixR(Shp*, Src*, void*);
#endif /* merge_units */
namespace mu_func_003C5190 { extern "C" void cCollisionModel_GetNearFaces_cCollisionFaceCollector_cRayMatrixR(Shp*, Src*, void*); } /* merge_units */
#define cCollisionModel_GetNearFaces_cCollisionFaceCollector_cRayMatrixR mu_func_003C5190::cCollisionModel_GetNearFaces_cCollisionFaceCollector_cRayMatrixR /* merge_units */



#if 0 /* merge_units */
Actor_003C5190** cArray_cGOBJPtr_Iterator_opMul(It*);
#endif /* merge_units */
namespace mu_func_003C5190 { extern "C" Actor_003C5190** cArray_cGOBJPtr_Iterator_opMul(It*); } /* merge_units */
#define cArray_cGOBJPtr_Iterator_opMul mu_func_003C5190::cArray_cGOBJPtr_Iterator_opMul /* merge_units */



void cCollisionModelList_CollectFaces_cCollisionFaceCollectorR_cGOBJP_cRayMatrixR_cSphereR(Gath* self, Src* src, Actor_003C5190* node, Box* box, Sph* e0);
}

void cCollisionModelList_CollectFaces_cCollisionFaceCollectorR_cGOBJP_cRayMatrixR_cSphereR(Gath* self, Src* src, Actor_003C5190* node, Box* box, Sph* e0)
{
    It ib;
    It ie;
    int tb;
    int te;
    Actor_003C5190* act;
    It it1;
    It it2;
    Q70 bx;
    M40 inv;
    Q70 q;
    Shp* sh;
    Xf* xf;
    void* ch;

    sh = node->GetShape();
    if (sh != 0) {
        xf = node->xf;
        if (xf != 0) {
            if (Live(node) && !Has(&self->list, node)) {
                cRayMatrix_opAssign(&bx, box);
                cXform_GetInverseMatrix(&inv, xf);
                cRayMatrix_Transform(&bx, &inv);
                Src s1 = *src;
                cCollisionFaceCollector_ResetModelInstance(&s1, sh);
                cCollisionModel_Data_GetNearFaces_cCollisionFaceCollectorR_cRayMatrixR((CtMeshS*)cCollisionModelMaster_GetData(sh->mesh), (CtOut*)&s1, (CtBox*)&bx);
            }
        } else {
            if (Live(node) && !Has(&self->list, node)) {
                Src s2 = *src;
                cCollisionFaceCollector_ResetModelInstance(&s2, sh);
                cCollisionModel_Data_GetNearFaces_cCollisionFaceCollectorR_cRayMatrixR((CtMeshS*)cCollisionModelMaster_GetData(sh->mesh), (CtOut*)&s2, (CtBox*)box);
            }
        }
    }
    ch = node->Children();
    if (ch != 0) {
        Actor_003C5190** p;
        Actor_003C5190** e;
        tb = std_vector_imp_cGOBJPtr_1_begin(ch);
        std_vector_cGOBJPtr_pointer2iterator_cGOBJPPR(&ib, ch, &tb);
        p = (Actor_003C5190**)ib.p;
        te = std_vector_imp_cGOBJPtr_1_end_void(ch);
        std_vector_cGOBJPtr_pointer2iterator_cGOBJPPR(&ie, ch, &te);
        e = (Actor_003C5190**)ie.p;
        if (NeP(p, *(Actor_003C5190** volatile*)&ie.p)) {
        do {
            {
                Actor_003C5190* a = *p;
                Shp* s;
                act = a;
                s = a->GetShape();
                if (s != 0) {
                    Xf* x = cGOBJ_GetXform_void_2(act);
                    if (x != 0) {
                        if (cGOBJ_IsActive(act)
                            && cArray_FixedCapacity_cGOBJPtr_2_Find(&self->list, &act) == cArray_FixedCapacity_cGOBJPtr_2_End(&self->list)) {
                            cRayMatrix_ctor_void(&q);
                            nCollision_GetTransformedCollectorObject_RelativeToObjectWithXform_cRayMatrixR_cRayMatrixR_cGOBJP_cXformP(&q, box, act, x);
                            cCollisionModel_GetNearFaces_cCollisionFaceCollector_cRayMatrixR(s, src, &q);
                        }
                    } else {
                        if (cGOBJ_IsActive(act)
                            && cArray_FixedCapacity_cGOBJPtr_2_Find(&self->list, &act) == cArray_FixedCapacity_cGOBJPtr_2_End(&self->list)) {
                            cCollisionModel_GetNearFaces_cCollisionFaceCollector_cRayMatrixR(s, src, box);
                        }
                    }
                }
            }
            {
                void* c2 = act->Children();
                if (c2 != 0) {
                    cArray_cGOBJPtr_Begin(&it1, c2);
                    cArray_cGOBJPtr_End(&it2, c2);
                    while (cArray_cGOBJPtr_Iterator_opNe(&it1, &it2)) {
                        cCollisionModelList_CollectFaces_cCollisionFaceCollectorR_cGOBJP_cRayMatrixR_cSphereR(self, src, *cArray_cGOBJPtr_Iterator_opMul(&it1), box, e0);
                        cArray_cGOBJPtr_Iterator_opInc(&it1);
                    }
                }
            }
            p++;
        } while (NeP(p, e));
        }
    }
}
#undef cGOBJ_GetXform_void_2 /* merge_units */
#undef cGOBJ_IsActive /* merge_units */
#undef cArray_FixedCapacity_cGOBJPtr_2_Find /* merge_units */
#undef nCollision_GetTransformedCollectorObject_RelativeToObjectWithXform_cRayMatrixR_cRayMatrixR_cGOBJP_cXformP /* merge_units */
#undef cCollisionModel_GetNearFaces_cCollisionFaceCollector_cRayMatrixR /* merge_units */
#undef cArray_cGOBJPtr_Iterator_opMul /* merge_units */
static inline void merge_flush_func_003C5190(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003C5190 */

/* merge_units: begin func_003C55C0 */
#pragma push /* merge_units */
#pragma cplusplus on

/* cCollisionModel_Data_GetNearFaces_cCollisionFaceCollectorR_cRayMatrixR: collision-tree box query root - upload the query box to VU0, then walk the root
 * node's children (cCollisionModel_Data_GetNearFaces_cCollisionFaceCollectorR_cCollisionModelTreeNodeR_cRayMatrixR / cCollisionModel_Data_GetNearFaces_cCollisionFaceCollectorR_cCollisionModelTreeLeafR_cRayMatrixR) or test the single leaf's triangles. */

typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4_003C55C0;
struct H { int v; H(int x) { v = x; } };
struct HO { int v; };
struct CtNode { V4_003C55C0 box[2]; int child[8]; };
struct CtLeaf { V4_003C55C0 box[2]; unsigned int count; int idx; };
struct CtTri { char pad[4]; unsigned short v[3]; };
struct CtMeshS { char pad0[2]; signed char kind; char pad3; int nNodes; int root; char padC[4]; int leaf; };
typedef CtMeshS CtMesh;
struct CtBox { V4_003C55C0 v[6]; };
struct CtOut;

extern "C" {
extern int gVU0Man;
int cCollisionModel_Data_IsTreeLeaf(CtMesh* m, const H& h);
CtNode* cCollisionModel_Data_GetTreeNode(CtMesh* m, const H& h);
unsigned char cCollisionModel_Data_TestBox(CtMesh* m, void* box);
int cCollisionModel_TreeLink_opNe(int* p, int z);
void cCollisionModel_TreeLink_ctor(HO* d, int* s);
void cCollisionModel_TreeLink_dtor(HO* h, int f);
CtLeaf* cCollisionModel_Data_GetTreeLeaf(CtMesh* m, const H& h);
void cCollisionModel_Data_GetNearFaces_cCollisionFaceCollectorR_cCollisionModelTreeLeafR_cRayMatrixR(CtMesh* m, CtOut* out, CtLeaf* l, CtBox* box);
int cVU0Man_GetProgAddr(int* d, int n);
void cCollisionModel_Address_int_ctor(HO* d, int* s);
int* cCollisionModel_Data_GetFaceIndices(CtMesh* m, HO* h);
void cCollisionModel_Address_int_dtor(HO* h, int f);
CtTri* cCollisionModel_Data_GetFace(CtMesh* m, int t);
V4_003C55C0* cCollisionModel_Data_GetVertex(CtMesh* m, unsigned short v);
unsigned char cCollisionModel_Data_TestFace(CtMesh* m, V4_003C55C0* a, V4_003C55C0* b, V4_003C55C0* c);
void cCollisionFaceCollector_AddFace(CtOut* out, CtMesh* m, CtTri* t, int i);
void cCollisionModel_Data_GetNearFaces_cCollisionFaceCollectorR_cCollisionModelTreeNodeR_cRayMatrixR(CtMesh* m, CtOut* out, CtNode* node, CtBox* box);
#if 0 /* merge_units */
CtNode* cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_2(CtMesh* m, H* h);
#endif /* merge_units */
namespace mu_func_003C55C0 { extern "C" CtNode* cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_2(CtMesh* m, H* h); } /* merge_units */
#define cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_2 mu_func_003C55C0::cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_2 /* merge_units */

#if 0 /* merge_units */
CtLeaf* cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress(CtMesh* m, H* h);
#endif /* merge_units */
namespace mu_func_003C55C0 { extern "C" CtLeaf* cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress(CtMesh* m, H* h); } /* merge_units */
#define cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress mu_func_003C55C0::cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress /* merge_units */

#if 0 /* merge_units */
void cCollisionModel_Data_GetNearFaces_cCollisionFaceCollectorR_cRayMatrixR(CtMesh* m, CtOut* out, CtBox* box);
#endif /* merge_units */
namespace mu_func_003C55C0 { extern "C" void cCollisionModel_Data_GetNearFaces_cCollisionFaceCollectorR_cRayMatrixR(CtMesh* m, CtOut* out, CtBox* box); } /* merge_units */
#define cCollisionModel_Data_GetNearFaces_cCollisionFaceCollectorR_cRayMatrixR mu_func_003C55C0::cCollisionModel_Data_GetNearFaces_cCollisionFaceCollectorR_cRayMatrixR /* merge_units */

}

static inline void SetMpg(int a) {
    asm {
        .set noreorder
        ctc2 a, vi27
        vnop
        vnop
        .set reorder
    }
}


#undef cCollisionModel_Data_GetNearFaces_cCollisionFaceCollectorR_cRayMatrixR /* merge_units */
namespace mu_func_003C55C0 { extern "C" /* merge_units */
void cCollisionModel_Data_GetNearFaces_cCollisionFaceCollectorR_cRayMatrixR(CtMesh* m, CtOut* out, CtBox* box)
{
    HO hr;
    HO hl;
    if (m->kind != 'F') return;
    {
        CtBox* d = (CtBox*)0x11004000;
        __int128 a;
        __int128 b;
        /* upload the query box to VU0 data memory (hand-scheduled quad copy), then wait for VU0 */
        asm volatile {
            lq a, 0(box)
            lq b, 16(box)
            sq a, 0(d)
            lq a, 32(box)
            sq b, 16(d)
            lq b, 48(box)
            sq a, 32(d)
            lq a, 64(box)
            sq b, 48(d)
            lq b, 80(box)
            sq a, 64(d)
            sq b, 80(d)
            vnop
            sync
        }
    }
    if (m->nNodes > 0) {
        CtNode* node;
        hr.v = m->root;
        node = cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_2(m, (H*)&hr);
        if ((unsigned char)cCollisionModel_Data_TestBox(m, node)) {
            int* c;
            unsigned int j;
            c = node->child;
            for (j = 0; j < 8; j++, c++) {
                if (cCollisionModel_TreeLink_opNe(c, 0)) {
                    unsigned char leaf;
                    {
                        HO h;
                        cCollisionModel_TreeLink_ctor(&h, c);
                        leaf = cCollisionModel_Data_IsTreeLeaf(m, *(H*)&h);
                        cCollisionModel_TreeLink_dtor(&h, -1);
                    }
                    if (!leaf) {
                        HO h;
                        cCollisionModel_TreeLink_ctor(&h, c);
                        cCollisionModel_Data_GetNearFaces_cCollisionFaceCollectorR_cCollisionModelTreeNodeR_cRayMatrixR(m, out, cCollisionModel_Data_GetTreeNode(m, *(H*)&h), box);
                        cCollisionModel_TreeLink_dtor(&h, -1);
                    } else {
                        HO h;
                        cCollisionModel_TreeLink_ctor(&h, c);
                        cCollisionModel_Data_GetNearFaces_cCollisionFaceCollectorR_cCollisionModelTreeLeafR_cRayMatrixR(m, out, cCollisionModel_Data_GetTreeLeaf(m, *(H*)&h), box);
                        cCollisionModel_TreeLink_dtor(&h, -1);
                    }
                }
            }
        }
    } else {
        CtLeaf* l;
        hl.v = m->leaf;
        l = cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress(m, (H*)&hl);
        if (cCollisionModel_Data_TestBox(m, l)) {
            unsigned int n;
            int* ip;
            unsigned int k;
            SetMpg(cVU0Man_GetProgAddr(&gVU0Man, 4));
            n = l->count;
            {
                HO h;
                cCollisionModel_Address_int_ctor(&h, &l->idx);
                ip = cCollisionModel_Data_GetFaceIndices(m, &h);
                cCollisionModel_Address_int_dtor(&h, -1);
            }
            for (k = 0; k < n; k++, ip++) {
                int t = *ip;
                CtTri* tr = cCollisionModel_Data_GetFace(m, t);
                V4_003C55C0* a = cCollisionModel_Data_GetVertex(m, tr->v[0]);
                V4_003C55C0* b = cCollisionModel_Data_GetVertex(m, tr->v[1]);
                V4_003C55C0* c = cCollisionModel_Data_GetVertex(m, tr->v[2]);
                if (cCollisionModel_Data_TestFace(m, a, b, c)) cCollisionFaceCollector_AddFace(out, m, tr, t);
            }
            SetMpg(cVU0Man_GetProgAddr(&gVU0Man, 3));
        }
    }
}
} /* merge_units */
#define cCollisionModel_Data_GetNearFaces_cCollisionFaceCollectorR_cRayMatrixR mu_func_003C55C0::cCollisionModel_Data_GetNearFaces_cCollisionFaceCollectorR_cRayMatrixR /* merge_units */
#undef cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress_2 /* merge_units */
#undef cCollisionModel_Data_GetAbsoluteAddress_cCollisionModelAddress /* merge_units */
#undef cCollisionModel_Data_GetNearFaces_cCollisionFaceCollectorR_cRayMatrixR /* merge_units */
#undef cCollisionModel_Data_GetNearFaces_cCollisionFaceCollectorR_cRayMatrixR /* merge_units */
static inline void merge_flush_func_003C55C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003C55C0 */
