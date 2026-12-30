/*
 * SFOGame/Source/human: 62 files, 001A7370-001AD710
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_001A7370 */
#pragma push /* merge_units */
#include "types.h"
#include "vc_copy.h"
#include "vu0_quat_rot.h"

typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4;
V4* cVector_Rotate_cQuaternionR(V4* a, V4* b) {
    asm {
        lqc2 vf1, 0x0(a)
        vmove.w vf6, vf1
        vmr32.w vf1, vf0
        lqc2 vf2, 0x0(b)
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
        sqc2 vf6, 0x0(a)
    }
    return a;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001A7370(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001A7370 */

/* merge_units: begin func_001A73C0 */
#pragma push /* merge_units */
typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4_73C0;
typedef struct Obj_73C0 { char pad[0xB0]; void* root; } Obj_73C0;
extern int cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void(void* r);
extern void cSkaAnimAnchor_TreeNode_UpdateTransform(void* r);
extern char* cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(void* r);
#pragma push
#pragma opt_propagation off
V4_73C0* cSkaAnimAnchor_TreeNode_GetParentInverseRotation(Obj_73C0* o, V4_73C0* out)
{
    void* r = o->root;
    V4_73C0* v;
    if (cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void(r)) {
        cSkaAnimAnchor_TreeNode_UpdateTransform(r);
        v = (V4_73C0*)cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(r);
        asm { .set reorder } /* empty barrier keeps the then-arm separate (known trick) */
    } else {
        v = (V4_73C0*)(cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(r) + 0x50);
    }
    VCopyFF(out, v);
    asm {
        lqc2 vf1, 0x0(out)
        vsub.xyz vf1, vf0, vf1
        sqc2 vf1, 0x0(out)
    }
    return out;
}
#pragma pop
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001A73C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001A73C0 */

/* merge_units: begin func_001A7440 */
#pragma push /* merge_units */
typedef struct P { V4 rot; V4 pos; } P;
typedef struct Obj { char pad[0xB0]; void* root; } Obj;
static inline V4* CopyVec(V4* d, V4* s) { *d = *s; return d; }
static inline P* PCopy(P* d, P* s) { CopyVec(&d->rot, &s->rot); CopyVec(&d->pos, &s->pos); return d; }
static inline P* PInvert(P* p) {
    VU0_NEG3(p, p)
    { V4* b; V4* a; a = &p->pos; b = &p->pos; VU0_NEG3(a, b) }
    /* empty barrier: changes block scheduling so the then-arm's call arg lands in the jal delay slot */
    { V4* v; asm { .set reorder } v = &p->pos; VU0_QROT(v, p, v) }
    return p;
}
#pragma peephole off
#pragma opt_propagation off
#pragma opt_common_subs off
/* Copies the parent's world placement into out and inverts it in place. */
P* cSkaAnimAnchor_TreeNode_GetParentInverseTransform(Obj* o, P* out)
{
    void* r = o->root;
    P* v;
    if (cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void(r)) {
        cSkaAnimAnchor_TreeNode_UpdateTransform(r);
        v = (P*)cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(r);
        asm { .set reorder }
    } else {
        v = (P*)(cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(r) + 0x50);
    }
    PCopy(out, v);
    PInvert(out);
    return out;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001A7440(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001A7440 */

/* merge_units: begin func_001A7530 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "human_types.h"

extern int std_vector_pod_int_insert(PtrVec*, int*, int, int);

void* cQuatVec_ctor_void(void* self) {
    return self;
}

/* push_back: insert one value at end(). */
int cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_PushBackActual(PtrVec* v, int value) {
    int count = v->count;
    int* data = v->data;

    return std_vector_pod_int_insert(v, data + count, 1, value);
}
static inline void merge_flush_func_001A7530(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001A7530 */

/* merge_units: begin func_001A7560 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)

/* Recomputes a root's cached world pose (w at 0x30) from its local placement
 * (p at 0x80) and the parent's world placement when the dirty flag is set. */

/* 16-byte quad copy (lq/sq have no C equivalent). */
static inline void Q16(void* d, const void* s) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(d), "r"(s) : "memory"); }

struct V {
    float x, y, z, w;
    /* The unused xx keeps retail's dead source-address addiu. */
    V& operator=(const V& o) { void* xx = (void*)&o; Q16(this, &o); return *this; }
} __attribute__((aligned(16)));
struct Plc { V rot, pos; };

extern "C" {
#if 0 /* merge_units */
void* cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void(void*);
#endif /* merge_units */
namespace mu_func_001A7560 { extern "C" void* cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void(void*); } /* merge_units */
#define cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void mu_func_001A7560::cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void /* merge_units */




void* cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(void*);
#if 0 /* merge_units */
void cQuatVec_opAssign(Plc*, void*);
#endif /* merge_units */
void cQuatVec_opAssign(void*, void*); /* merge_units */
namespace mu_func_001A7560 { extern "C" void cQuatVec_opAssign(Plc*, void*); } /* merge_units */
#define cQuatVec_opAssign mu_func_001A7560::cQuatVec_opAssign /* merge_units */

void cQuatVec_InvertAssumingUnitQuat(Plc*);
#if 0 /* merge_units */
void cQuaternion_ctor_void(V*);
#endif /* merge_units */
void cQuaternion_ctor_void(void*); /* merge_units */
namespace mu_func_001A7560 { extern "C" void cQuaternion_ctor_void(V*); } /* merge_units */
#define cQuaternion_ctor_void mu_func_001A7560::cQuaternion_ctor_void /* merge_units */


void cQuaternion_VU0Multiply(V*, V*, V*);
void cQuaternion_ctor_cQuaternionR(V*, V*);
void cSkaAnimAnchor_TreeNode_UpdateSkeletonTarget(struct S* s);
void cSkaAnimAnchor_TreeNode_UpdateTransform(void*);


char* cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(void*);


}

struct S {
    char pad00[0x30];
    Plc w;              /* 0x30 */
    char pad50[0x30];
    Plc p;              /* 0x80 */
    char padA0[2];
    unsigned char ba2;  /* 0xA2 */
    char padA3[0xD];
    void* ib0;          /* 0xB0 */
};

static inline void QRot(V* v, V* q) {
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
static inline void VAdd3(V* s, V* d) {
    asm {
        lqc2 vf1, 0x0(d)
        lqc2 vf2, 0x0(s)
        vadd.xyz vf1, vf1, vf2
        sqc2 vf1, 0x0(d)
    }
}

static inline Plc* WorldPlc(void* r)
{
    if (cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void(r)) {
        cSkaAnimAnchor_TreeNode_UpdateTransform(r);
        return (Plc*)cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(r);
    }
    return (Plc*)(cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(r) + 0x50);
}

void cSkaAnimAnchor_TreeNode_UpdateSkeletonTarget(S* s)
{
    if (s->ba2) {
        Plc* pi = WorldPlc(s->ib0);
        {
            Plc* o = &s->p;
            Plc* d = &s->w;
            Q16(&d->rot, &o->rot);
            Q16(&d->pos, &o->pos);
        }
        Plc* p = &s->w;
        V r;
        V q;
        cQuaternion_ctor_void(&q);
        cQuaternion_VU0Multiply(&q, &pi->rot, &p->rot);
        cQuaternion_ctor_cQuaternionR(&r, &q);
        p->rot = r;
        QRot(&p->pos, &pi->rot);
        VAdd3(&pi->pos, &p->pos);
        s->ba2 = 0;
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void /* merge_units */
#undef cQuatVec_opAssign /* merge_units */
#undef cQuaternion_ctor_void /* merge_units */
static inline void merge_flush_func_001A7560(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001A7560 */

/* merge_units: begin func_001A76A0 */
#pragma push /* merge_units */
typedef struct M4 { V4 r[4]; } M4;
typedef struct Obj_001A76A0 { char pad[0x20]; V4 v20; char pad30[0x40]; V4 v70; char pad80[0x21]; unsigned char dirty; char padA2[0xE]; void* root; } Obj_001A76A0;

#if 0 /* merge_units */
extern V4* cQuatVec_Rotation(void* p);
#endif /* merge_units */
void* cQuatVec_Rotation(void*); /* merge_units */


extern M4* cMatrix_ctor_cQuaternionR(M4* m, V4* q);
#if 0 /* merge_units */
extern V4* cQuatVec_Translation(void* p);
#endif /* merge_units */
float* cQuatVec_Translation(void* p); /* merge_units */


extern M4* cMatrix_Set_cMatrixR_cVectorR(M4* m, M4* b, V4* p);
#pragma opt_common_subs off
static inline char* GetWorld(void* r) {
    if (cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void(r)) {
        cSkaAnimAnchor_TreeNode_UpdateTransform(r);
        return cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(r);
    }
    return cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(r) + 0x50;
}
void cSkaAnimAnchor_TreeNode_UpdateDeltaPos(Obj_001A76A0* o)
{ extern V4* cQuatVec_Rotation(void* p); extern V4* cQuatVec_Translation(void* p); /* merge_units */
    if (o->dirty) {
        char* v = GetWorld(o->root);
        VCopyF(&o->v20, &o->v70);
        {
            M4 m; M4 rot; M4* b; V4* d;
            b = cMatrix_ctor_cQuaternionR(&rot, cQuatVec_Rotation(v));
            cMatrix_Set_cMatrixR_cVectorR(&m, b, cQuatVec_Translation(v));
            d = &o->v20;
            {
                M4* mp = &m;
                asm {
                    lqc2 vf8, 0x0(d)
                    lqc2 vf4, 0x0(mp)
                    lqc2 vf5, 0x10(mp)
                    lqc2 vf6, 0x20(mp)
                    vmulax.xyz ACC, vf4, vf8x
                    vmadday.xyz ACC, vf5, vf8y
                    vmaddz.xyz vf8, vf6, vf8z
                    sqc2 vf8, 0x0(d)
                }
            }
        }
        o->dirty = 0;
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001A76A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001A76A0 */

/* merge_units: begin func_001A7780 */
#pragma push /* merge_units */
void* cTreeNode_cSkaSystemPtr_Data(void* self) {
    return self;
}

int cArray_cTreeNode_cSkaSystemPtrPtr_Iterator_opMul(char* self) {
    return *(int*)(self + 0);
}

void cArray_cTreeNode_cSkaSystemPtrPtr_End_void(Iter* out, PtrVec* v) {
    out->p = v->data + v->count;
}

void cArray_cTreeNode_cSkaSystemPtrPtr_Begin_void(Iter* out, PtrVec* v) {
    out->p = v->data;
}

void* cMatrix_GetYAxis(char* self) {
    return self + 8;
}
static inline void merge_flush_func_001A7780(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001A7780 */

/* merge_units: begin func_001A77E0 */
#pragma push /* merge_units */
/* cSkaAnim_GetLastFrameRootTransform: placement (rotation, position) at the end of a clip - the clip's stored
   end placement for a full clip, otherwise the root sample at the clip's end time. */
#pragma cplusplus on

/* 16-byte vector; copies are lq/sq quad moves (no C equivalent) */
struct V_001A77E0 {
    float x, y, z, w;
    V_001A77E0() {}
    V_001A77E0(const V_001A77E0& o) { V_001A77E0* pd = this; const V_001A77E0* ps = &o; __int128 q; asm volatile { lq q, 0(ps); sq q, 0(pd) } }
    void Set(const V_001A77E0& o) { const V_001A77E0* ps = &o; V_001A77E0* pd = this; __int128 q; asm volatile { lq q, 0(ps); sq q, 0(pd) } }
    V_001A77E0& operator=(const V_001A77E0& o) { const V_001A77E0* ps = &o; V_001A77E0* pd = this; __int128 q; asm volatile { lq q, 0(ps); sq q, 0(pd) } return *this; }
} __attribute__((aligned(16)));

struct Placement {
    V_001A77E0 q;
    V_001A77E0 p;
    Placement(const V_001A77E0& a, const V_001A77E0& b) : q(a), p(b) {}
};

struct ClipData {
    char pad[0x50];
    Placement end;
};

struct Clip {
    char pad[0x24];
    ClipData* d;
    unsigned char reverse;
    float from;
    float to;
    float pos;
};

struct Sample;
extern "C" Sample* cSkaAnimDataSample_ctor_cSkaAnimDataSampleR(Sample* d, Sample* s);
struct Sample {
    Sample() {}
    Sample(const Sample& o) { cSkaAnimDataSample_ctor_cSkaAnimDataSampleR(this, (Sample*)&o); }
    signed char active;
    V_001A77E0 v10;
    V_001A77E0 v20;
    V_001A77E0 v30;
    V_001A77E0 v40;
};

struct Cursor;
extern "C" {
ClipData** cPointer_cSkaAnimData_ctor(Cursor* c, ClipData* d);
ClipData* cPointer_cSkaAnimData_opArrow(Cursor* c);
int cSkaAnimData_GetFrameCount(ClipData* d);
float cSkaAnimData_GetDuration(ClipData* d);
void cSkaAnimDataIterator_GotoStartAnimFrame(Cursor* c);
}
struct Cursor {
    Cursor(ClipData* dd, int* o) {
        Cursor* c = this;
        cPointer_cSkaAnimData_ctor(c, dd);
        c->out = o;
        c->speed = 0.0f;
        c->t = 0;
        c->i = 0;
        c->frac = 0;
        c->a = 0;
        c->b = 0;
        c->done = 0;
        c->speed = cSkaAnimData_GetFrameCount(cPointer_cSkaAnimData_opArrow(c)) / cSkaAnimData_GetDuration(cPointer_cSkaAnimData_opArrow(c));
        cSkaAnimDataIterator_GotoStartAnimFrame(c);
    }
    ClipData* d;
    int* out;
    float speed;
    float t;
    unsigned int i;
    float frac;
    float* a;
    float* b;
    unsigned char done;
};

extern "C" {
void cSkaAnimDataIterator_GotoAnimFrame(Cursor* c, float t);
Sample* cSkaAnimDataSample_ctor_void(Sample* s);
signed char* cSkaAnimDataSample_IsEndOfData(Sample* s);
unsigned int cSkeletonData_GetBoneCount(int* out);
char* cSkeletonData_GetBoneData(int* out, int i);
int cSkaAnimData_BoneHasTranslation(ClipData* d, int i);
int cSkaAnimData_RootHasDeltaTranslation(ClipData* d);
int cSkaAnimData_BoneHasRotation(ClipData* d, int i);
int cSkaAnimData_RootHasDeltaRotation(ClipData* d);
#if 0 /* merge_units */
V_001A77E0* cVector_ctor_float_float_float_float(V_001A77E0* v, float x, float y, float z, float w);
#endif /* merge_units */
void* cVector_ctor_float_float_float_float(void*, float, float, float, float); /* merge_units */
namespace mu_func_001A77E0 { extern "C" V_001A77E0* cVector_ctor_float_float_float_float(V_001A77E0* v, float x, float y, float z, float w); } /* merge_units */
#define cVector_ctor_float_float_float_float mu_func_001A77E0::cVector_ctor_float_float_float_float /* merge_units */


V_001A77E0* cSkaAnimDataSample_DeltaTranslation(Sample* s);
V_001A77E0* cSkaAnimDataSample_Translation(Sample* s);
V_001A77E0* cSkaAnimDataSample_DeltaRotation(Sample* s);
V_001A77E0* cSkaAnimDataSample_Rotation(Sample* s);
V_001A77E0 LerpXYZ(V_001A77E0* a, V_001A77E0* b, float s);
V_001A77E0 LerpAndNormalize(V_001A77E0* a, V_001A77E0* b, float s);
#if 0 /* merge_units */
void cVector_opAssign(V_001A77E0* d, const V_001A77E0& s);
#endif /* merge_units */
void cVector_opAssign(void* d, void* s, void* t); /* merge_units */
namespace mu_func_001A77E0 { extern "C" void cVector_opAssign(V_001A77E0* d, const V_001A77E0& s); } /* merge_units */
#define cVector_opAssign mu_func_001A77E0::cVector_opAssign /* merge_units */


V_001A77E0* cAxisAngle_ctor_eCoordinateAxis_float(V_001A77E0* v, unsigned char axis, float w);
V_001A77E0* cQuaternion_ctor_cAxisAngleR(V_001A77E0* q, V_001A77E0* axisAngle);
#if 0 /* merge_units */
V_001A77E0* cQuaternion_opAssign(V_001A77E0* d, const V_001A77E0& s);
#endif /* merge_units */
void* cQuaternion_opAssign(void*, void*); /* merge_units */
namespace mu_func_001A77E0 { extern "C" V_001A77E0* cQuaternion_opAssign(V_001A77E0* d, const V_001A77E0& s); } /* merge_units */
#define cQuaternion_opAssign mu_func_001A77E0::cQuaternion_opAssign /* merge_units */


V_001A77E0* cQuaternion_ctor_floatP(V_001A77E0* d, float* s);
static inline void SetApproach(V_001A77E0* dst, V_001A77E0* a, V_001A77E0* b, Cursor& c)
{
    cQuaternion_opAssign(dst, LerpAndNormalize(a, b, c.frac));
}

static inline void SetYaw(V_001A77E0* dst, float ang)
{
    V_001A77E0 q;
    V_001A77E0 axis;
    cQuaternion_opAssign(dst, *cQuaternion_ctor_cAxisAngleR(&q, cAxisAngle_ctor_eCoordinateAxis_float(&axis, 2, ang)));
}

/* sample position as a point (w = 1) */
static inline V_001A77E0& SamplePoint(const Sample& r, V_001A77E0& p)
{
    V_001A77E0* pp;
    const Sample* rr = &r; /* unused: reproduces retail's dead load of the sample address */
    p.Set(r.v10);
    pp = &p;
    pp->w = 1.0f;
    return *pp;
}

static inline Sample SampleNext(Cursor& cur)
{
    Sample s;
    cSkaAnimDataSample_ctor_void(&s);
    *cSkaAnimDataSample_IsEndOfData(&s) = 1;
    if (cur.i < cSkeletonData_GetBoneCount(cur.out)) {
        cSkeletonData_GetBoneData(cur.out, cur.i);
        if (cSkaAnimData_BoneHasTranslation(cPointer_cSkaAnimData_opArrow(&cur), cur.i)) {
            if (cur.i == 0 && cSkaAnimData_RootHasDeltaTranslation(cPointer_cSkaAnimData_opArrow(&cur))) {
                V_001A77E0 a0, a1, b0, b1;
                cVector_ctor_float_float_float_float(&a0, cur.a[0], cur.a[1], 0.0f, 0.0f);
                cVector_ctor_float_float_float_float(&a1, 0.0f, 0.0f, cur.a[2], 0.0f);
                cVector_ctor_float_float_float_float(&b0, cur.b[0], cur.b[1], 0.0f, 0.0f);
                cVector_ctor_float_float_float_float(&b1, 0.0f, 0.0f, cur.b[2], 0.0f);
                cVector_opAssign(cSkaAnimDataSample_DeltaTranslation(&s), LerpXYZ(&a0, &b0, cur.frac));
                cVector_opAssign(cSkaAnimDataSample_Translation(&s), LerpXYZ(&a1, &b1, cur.frac));
            } else {
                V_001A77E0 a, b;
                cVector_ctor_float_float_float_float(&a, cur.a[0], cur.a[1], cur.a[2], 0.0f);
                cVector_ctor_float_float_float_float(&b, cur.b[0], cur.b[1], cur.b[2], 0.0f);
                cVector_opAssign(cSkaAnimDataSample_Translation(&s), LerpXYZ(&a, &b, cur.frac));
            }
            cur.a += 4;
            cur.b += 4;
        }
        if (cSkaAnimData_BoneHasRotation(cPointer_cSkaAnimData_opArrow(&cur), cur.i)) {
            if (cur.i == 0 && cSkaAnimData_RootHasDeltaRotation(cPointer_cSkaAnimData_opArrow(&cur))) {
                float f = cur.frac;
                SetYaw(cSkaAnimDataSample_DeltaRotation(&s), (1.0f - f) * cur.a[0] + f * cur.b[0]);
                cur.a += 4;
                cur.b += 4;
            }
            {
                V_001A77E0 qa, qb;
                cQuaternion_ctor_floatP(&qa, cur.a);
                cQuaternion_ctor_floatP(&qb, cur.b);
                SetApproach(cSkaAnimDataSample_Rotation(&s), &qa, &qb, cur);
                cur.a += 4;
                cur.b += 4;
            }
        }
        cur.i++;
        *cSkaAnimDataSample_IsEndOfData(&s) = 0;
    }
    return s;
}

int cSkaAnim_GetLastFrameRootTransform(Placement* res_out, Clip* clip, int* out)
{
    int r; /* the early path returns without setting v0, as retail does */
    if (clip->pos == 0.0f) {
        bool full = false;
        if (clip->from == 0.0f && clip->to == 1.0f) {
            full = true;
        }
        if (full) {
            *res_out = clip->d->end;
            return r;
        }
    }
    Cursor cur(clip->d, out);
    float t = clip->pos;
    t = t != 0.0f ? t : (clip->reverse ? clip->from : clip->to);
    cSkaAnimDataIterator_GotoAnimFrame(&cur, t * cSkaAnimData_GetFrameCount(cPointer_cSkaAnimData_opArrow(&cur)));
    Sample res = SampleNext(cur);
    V_001A77E0 ret;
    V_001A77E0 p;
    {
        const V_001A77E0* pq = &res.v30;
        V_001A77E0* pb = &res_out->p;
        const V_001A77E0* pr = &ret;
        ret = SamplePoint(res, p);
        res_out->q = *pq;
        *pb = *pr;
    }
    r = 0;
    return r;
}
}
#undef cVector_ctor_float_float_float_float /* merge_units */
#undef cVector_opAssign /* merge_units */
#undef cQuaternion_opAssign /* merge_units */
static inline void merge_flush_func_001A77E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001A77E0 */

/* merge_units: begin func_001A7CD0 */
#pragma push /* merge_units */
typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4_7D80;
#if 0 /* merge_units */
V4_7D80* cQuaternion_Rotate(V4_7D80* self, V4_7D80* o); /* gsynth: defined below */
#endif /* merge_units */
V4_7D80 * cQuaternion_Rotate(); /* merge_units */


typedef struct E2Quat { float m[4]; } E2Quat;
typedef struct E2Ident { char pad[0xA0]; unsigned char dirty; } E2Ident;
typedef struct E2Root { char pad[0x160]; int f160; } E2Root;
#if 0 /* merge_units */
extern E2Ident* cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void_2(E2Root*);
#endif /* merge_units */
void* cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void_2(void*); /* merge_units */

#if 0 /* merge_units */
extern void* cJointInfo_Limits_InJointSpace(void*);
#endif /* merge_units */
void * cJointInfo_Limits_InJointSpace(); /* merge_units */




#if 0 /* merge_units */
extern void cQuaternion_opAssign(void*, void*);
#endif /* merge_units */


#if 0 /* merge_units */
extern int cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void_2(E2Root*);
#endif /* merge_units */
int cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void_2(void*); /* merge_units */

#if 0 /* merge_units */
extern void cQuaternion_ctor_void(E2Quat*);
#endif /* merge_units */


#if 0 /* merge_units */
extern void* cSkaAnimAnchor_TreeNode_GetParentInverseRotation(E2Root*, E2Quat*);
#endif /* merge_units */


#if 0 /* merge_units */
extern void cQuaternion_Rotate(void*, void*);
#endif /* merge_units */
V4_7D80 * cQuaternion_Rotate(); /* merge_units */





#if 0 /* merge_units */
extern void cSkaAnimAnchor_TreeNode_TellChildrenNeedToUpdate(E2Root*);
#endif /* merge_units */
void cSkaAnimAnchor_TreeNode_TellChildrenNeedToUpdate(void*); /* merge_units */

void cSkaAnimAnchor_SetRotation(E2Root* r, void* q) { extern E2Ident* cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void_2(E2Root*); extern void cQuaternion_opAssign(void*, void*); extern int cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void_2(E2Root*); extern void cQuaternion_ctor_void(E2Quat*); extern void* cSkaAnimAnchor_TreeNode_GetParentInverseRotation(E2Root*, E2Quat*); extern void cSkaAnimAnchor_TreeNode_TellChildrenNeedToUpdate(E2Root*); /* merge_units */
    E2Quat tmp;
    cQuaternion_opAssign(cJointInfo_Limits_InJointSpace((char*)cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void_2(r) + 0x50), q);
    if (cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void_2(r)) {
        cQuaternion_ctor_void(&tmp);
        cQuaternion_Rotate(cJointInfo_Limits_InJointSpace((char*)cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void_2(r) + 0x50), cSkaAnimAnchor_TreeNode_GetParentInverseRotation(r, &tmp));
    }
    cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void_2(r)->dirty = 1;
    cSkaAnimAnchor_TreeNode_TellChildrenNeedToUpdate(r);
    r->f160 = 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001A7CD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001A7CD0 */

/* merge_units: begin func_001A7D80 */
#pragma push /* merge_units */
static inline V4_7D80 QMul_(V4_7D80* a, V4_7D80* b) {
    V4_7D80 r; V4_7D80* p = &r;
    asm {
        lqc2 vf1, 0x0(b)
        lqc2 vf2, 0x0(a)
        vmul.xyzw vf3, vf1, vf2
        vopmula.xyz ACC, vf1, vf2
        vmaddaw.xyz ACC, vf1, vf2w
        vmaddaw.xyz ACC, vf2, vf1w
        vopmsub.xyz vf4, vf2, vf1
        vsubaz.w ACC, vf3, vf3z
        vmsubay.w ACC, vf0, vf3y
        vmsubx.w vf4, vf0, vf3x
        sqc2 vf4, 0x0(p)
    }
    return r;
}
#pragma push
#pragma peephole off
#pragma opt_propagation off
#pragma opt_common_subs off
V4_7D80* cQuaternion_Rotate(V4_7D80* self, V4_7D80* o) {
    V4_7D80 t; V4_7D80* tp; t = QMul_(self, o); tp = &t; *self = *tp;
    return self;
}
#pragma pop
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001A7D80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001A7D80 */

/* merge_units: begin func_001A7DE0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


void* cJointInfo_Limits_InJointSpace(void* self) {
    return self;
}
static inline void merge_flush_func_001A7DE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001A7DE0 */

/* merge_units: begin func_001A7DF0 */
#pragma push /* merge_units */
#pragma push
#pragma opt_common_subs off
V4 cQuaternion_GetRotated(V4* b, V4* c) {
    V4 l0;
    V4* q1 = &l0;
    asm {
        lqc2 vf1, 0x0(c)
        lqc2 vf2, 0x0(b)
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
#pragma pop
static inline void merge_flush_func_001A7DF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001A7DF0 */

/* merge_units: begin func_001A7E40 */
#pragma push /* merge_units */
void* cHuman_GetLedgeAnchor_void_2(Actor* actor) {
    return actor->edgeRoot;
}

void* cHuman_GetFloorAnchor_void(Actor* actor) {
    return actor->floorRoot;
}
static inline void merge_flush_func_001A7E40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001A7E40 */

/* merge_units: begin func_001A7E60 */
#pragma push /* merge_units */
typedef struct Physical { char pad[0x10]; int mode; int bits[1]; } Physical;
static inline unsigned char Pcm_Test(Physical* p, int n)
{
    return ((p->bits[n / 32] >> (n & 31)) & 1) != 0;
}
void cModeSwitch_WithHistory_12_DeactivateMode(Physical* p, int bit)
{
    int i;
    p->bits[bit / 32] &= ~(1 << (bit & 31));
    for (i = 12; i >= 0 && !Pcm_Test(p, i); i--) {
    }
    if (!Pcm_Test(p, i)) {
        p->mode = -1;
    } else {
        p->mode = i;
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001A7E60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001A7E60 */

/* merge_units: begin func_001A7F40 */
#pragma push /* merge_units */
typedef struct Ev { char pad[0x24]; unsigned int type; unsigned char sub; } Ev;
typedef struct Inv { char pad[0xA0]; unsigned char bA0; } Inv;
typedef struct Act { char pad[0x320C]; char anim[0x33E4 - 0x320C]; unsigned char b33E4; unsigned char b33E5; char pad33E6[2]; unsigned char b33E8;
    char pad33E9[0x3524 - 0x33E9]; Inv* inv; } Act;
extern unsigned char AnimPriority_Helper3(void*, int);
extern void AnimPriority_Helper2(void*, int, int);
extern void AnimPriority_Helper1(void*);
extern void AnimPriority_Helper0(void*, int, int);
extern void cWeapon_ReloadThrow(Inv*);

int Actor_HandleEmbeddedEvent(Act* a, Ev* e)
{
    switch (e->type) {
    case -1:
        break;
    case 0:
        switch (e->sub) case 4: case 5: {
            int r;
            char* p = a->anim;
            r = AnimPriority_Helper3(p + 0xC, 3);
            AnimPriority_Helper2(p + 4, 3, 0);
            AnimPriority_Helper1(p);
            AnimPriority_Helper0(p, 3, r);
        }
        break;
    case 1:
        switch (e->sub) case 4: case 5: a->inv->bA0 = 0;
        break;
    case 2:
        switch (e->sub) case 4: case 5: {
            cWeapon_ReloadThrow(a->inv);
            a->b33E4 = 0;
        }
        break;
    case 3:
        switch (e->sub) case 4: case 5: a->b33E5 = 0;
        break;
    case 4:
        switch (e->sub) case 4: case 5: a->b33E8 = 0;
        break;
    default:
        return 0;
    }
    return 1;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001A7F40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001A7F40 */

/* merge_units: begin func_001A80E0 */
#pragma push /* merge_units */
#pragma opt_pulloutconstants off
#pragma cplusplus on
typedef unsigned char u8;
struct V_001A80E0 { float x, y, z, w; V_001A80E0() {} V_001A80E0(const V_001A80E0& o) { *(__int128*)this = *(const __int128*)&o; } } __attribute__((aligned(16)));
static inline void Q1D_L(void* d, const void* s) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(d), "r"(s) : "memory"); }
#define CP(d, s) Q1D_L(&(d), &(s))
#define CPN(d, s) (*(__int128*)&(d) = *(const __int128*)&(s))
class Obj58 { public: virtual void F0(); virtual void F1(); virtual void F2(); virtual void F3(); virtual void F4(); virtual void F5(); virtual void F6(); virtual void F7(); virtual void F8(); virtual void F9(); virtual void F10(); virtual void F11(); virtual void F12(); virtual void F13(); virtual void F14(); virtual void F15(); virtual void F16(); virtual void F17(); virtual void F18(); virtual int IsPlayer(); };
struct Phys { char pad0[0xC]; void* f0C; };
struct Tgt { char pad0[0x140]; V_001A80E0 quat; char pad150[0x310 - 0x150]; u8 b310; u8 b311; u8 b312; };
struct Inv_001A80E0 { char pad0[0x84]; u8 b84; char pad85[0xA0 - 0x85]; u8 bA0; };
struct AnimBlk { char pad0[0x10]; char anim[0x1C]; float f2C; };
struct TblE { char pad0[0x4C]; u8 b4C; char pad4D[3]; };
struct Actor_001A80E0 {
    char pad0[0x14];
    u8 b14;                 /* 0x14 */
    char pad15[0x58 - 0x15];
    Obj58* p58;             /* 0x58 */
    char pad5C[0x2EC0 - 0x5C];
    AnimBlk blk;            /* 0x2EC0 */
    char pad2EF0[0x303C - 0x2EF0];
    u8 b303C;               /* 0x303C */
    char pad303D[0x30AC - 0x303D];
    u8 b30AC;               /* 0x30AC */
    u8 b30AD;               /* 0x30AD */
    char pad30AE[2];
    V_001A80E0 target;               /* 0x30B0 */
    float yaw;              /* 0x30C0 */
    char pad30C4[0x30E0 - 0x30C4];
    float spd;              /* 0x30E0 */
    char pad30E4[0x30F0 - 0x30E4];
    char curve[0x31B0 - 0x30F0]; /* 0x30F0 */
    u8 b31B0;               /* 0x31B0 */
    char pad31B1[0x31B7 - 0x31B1];
    u8 b31B7;               /* 0x31B7 */
    char pad31B8[8];
    V_001A80E0 navDir;               /* 0x31C0 */
    float speed;            /* 0x31D0 */
    float turn;             /* 0x31D4 */
    char pad31D8[0x3204 - 0x31D8];
    int flags2;             /* 0x3204 */
    char pad3208[4];
    int state;              /* 0x320C */
    int flags;              /* 0x3210 */
    char pad3214[0x3290 - 0x3214];
    void* flor;             /* 0x3290 */
    char pad3294[0x3310 - 0x3294];
    Phys* phys;             /* 0x3310 */
    Tgt* p3314;             /* 0x3314 */
    char pad3318[0x3524 - 0x3318];
    Inv_001A80E0* inv;               /* 0x3524 */
};
extern "C" {
extern signed char D_004E1D88;
extern int D_004E1D90, D_004E1D94, D_004E1D98, D_004E1D9C;
extern TblE nHumanIk_cHumanIkRoutine_modeList[];
extern char cHumanCollisionRoutine_kFloorAnchorName[], cHumanCollisionRoutine_kLedgeAnchorName[], cHumanCollisionRoutine_kLadderAnchorName[];
extern float cHumanCollisionRoutine_kFeetToLadderAnchorDist, D_004A0420, D_0049CFF0;
void* cSkaSystem_GetAnchor(void* p, void* key);
#if 0 /* merge_units */
float cSkaAnimAnchor_GetWeight(void* r);
#endif /* merge_units */
float cSkaAnimAnchor_GetWeight(char* self); /* merge_units */
namespace mu_func_001A80E0 { extern "C" float cSkaAnimAnchor_GetWeight(void* r); } /* merge_units */
#define cSkaAnimAnchor_GetWeight mu_func_001A80E0::cSkaAnimAnchor_GetWeight /* merge_units */


#if 0 /* merge_units */
V_001A80E0* cSkaAnimAnchor_GetPosition(void* r);
#endif /* merge_units */
float* cSkaAnimAnchor_GetPosition(void* r); /* merge_units */
namespace mu_func_001A80E0 { extern "C" V_001A80E0* cSkaAnimAnchor_GetPosition(void* r); } /* merge_units */
#define cSkaAnimAnchor_GetPosition mu_func_001A80E0::cSkaAnimAnchor_GetPosition /* merge_units */


#if 0 /* merge_units */
V_001A80E0 Vec4_Lerp(V_001A80E0* a, V_001A80E0* b, float t);
#endif /* merge_units */
V4 Vec4_Lerp(V4* b, V4* c, float s); /* merge_units */
namespace mu_func_001A80E0 { extern "C" V_001A80E0 Vec4_Lerp(V_001A80E0* a, V_001A80E0* b, float t); } /* merge_units */
#define Vec4_Lerp mu_func_001A80E0::Vec4_Lerp /* merge_units */


#if 0 /* merge_units */
V_001A80E0* cVector_ctor_float_float_float_float(V_001A80E0* o, float x, float y, float z, float w);
#endif /* merge_units */
namespace mu_func_001A80E0 { extern "C" V_001A80E0* cVector_ctor_float_float_float_float(V_001A80E0* o, float x, float y, float z, float w); } /* merge_units */
#define cVector_ctor_float_float_float_float mu_func_001A80E0::cVector_ctor_float_float_float_float /* merge_units */


V_001A80E0* cVector_opAdd(V_001A80E0* d, V_001A80E0* a, V_001A80E0* b);
#if 0 /* merge_units */
V_001A80E0* cVector_ctor_cVectorR(V_001A80E0* d, const V_001A80E0* s);
#endif /* merge_units */
void* cVector_ctor_cVectorR(void*, void*); /* merge_units */
namespace mu_func_001A80E0 { extern "C" V_001A80E0* cVector_ctor_cVectorR(V_001A80E0* d, const V_001A80E0* s); } /* merge_units */
#define cVector_ctor_cVectorR mu_func_001A80E0::cVector_ctor_cVectorR /* merge_units */


int cHuman_TriggerGetOffLadderRequest(Actor_001A80E0* a, V_001A80E0* d);
#if 0 /* merge_units */
V_001A80E0* cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(void* r);
#endif /* merge_units */
namespace mu_func_001A80E0 { extern "C" V_001A80E0* cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(void* r); } /* merge_units */
#define cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace mu_func_001A80E0::cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace /* merge_units */


#if 0 /* merge_units */
V_001A80E0* cVector_InverseRotate_cQuaternionR(V_001A80E0* v, V_001A80E0* q);
#endif /* merge_units */
V4* cVector_InverseRotate_cQuaternionR(V4* v, V4* qp); /* merge_units */
namespace mu_func_001A80E0 { extern "C" V_001A80E0* cVector_InverseRotate_cQuaternionR(V_001A80E0* v, V_001A80E0* q); } /* merge_units */
#define cVector_InverseRotate_cQuaternionR mu_func_001A80E0::cVector_InverseRotate_cQuaternionR /* merge_units */


#if 0 /* merge_units */
void cQuaternion_opAssign(V_001A80E0* q, V_001A80E0* src);
#endif /* merge_units */
namespace mu_func_001A80E0 { extern "C" void cQuaternion_opAssign(V_001A80E0* q, V_001A80E0* src); } /* merge_units */
#define cQuaternion_opAssign mu_func_001A80E0::cQuaternion_opAssign /* merge_units */



#if 0 /* merge_units */
V_001A80E0* cQuatVec_Rotation(V_001A80E0* p);
#endif /* merge_units */
namespace mu_func_001A80E0 { extern "C" V_001A80E0* cQuatVec_Rotation(V_001A80E0* p); } /* merge_units */
#define cQuatVec_Rotation mu_func_001A80E0::cQuatVec_Rotation /* merge_units */


#if 0 /* merge_units */
V_001A80E0* cQuatVec_Translation(V_001A80E0* p);
#endif /* merge_units */
namespace mu_func_001A80E0 { extern "C" V_001A80E0* cQuatVec_Translation(V_001A80E0* p); } /* merge_units */
#define cQuatVec_Translation mu_func_001A80E0::cQuatVec_Translation /* merge_units */


#if 0 /* merge_units */
void cVector_opAssign(V_001A80E0* d, V_001A80E0* s);
#endif /* merge_units */
namespace mu_func_001A80E0 { extern "C" void cVector_opAssign(V_001A80E0* d, V_001A80E0* s); } /* merge_units */
#define cVector_opAssign mu_func_001A80E0::cVector_opAssign /* merge_units */


float Libc_Cosf(float);
float Libc_Sinf(float);
float Libc_Atan2f(float, float);
float nGameUnits_Sec(float);
void cSplinedMotion_cVector_RestartTransition(void* c, float d);
void cSplinedMotion_cVector_SetTargetVal(void* c, V_001A80E0* t);
float MotionCtrl_GetSelectorMetric(void* anim, int* sel);
float cSkaParams_GetSliderValue(void* anim, int idx);
void cHuman_DeriveMotionParamsFromDestinationParams(Actor_001A80E0* a);
}
static inline float AbsZ(float x) { float r = 0.0f; asm { abs.s r, x } return r; }
static inline float AbsA(float x) { float r = 0.0f; r = x; asm { abs.s r, r } return r; }
static inline float MinZ(float a, float b) { float r = 0.0f; asm { min.s r, a, b } return r; }
static inline float MinA(float a, float b) { float r = 0.0f; r = a; asm { min.s r, r, b } return r; }
static inline float Clamp(float x, float hi, float lo) { float r = 0.0f; float l = lo, h = hi; asm { max.s r, x, l; min.s r, r, h } return r; }
static inline bool Vt54(Actor_001A80E0* a) { bool r = false; if (a->p58 && a->p58->IsPlayer()) r = 1; return r; }
static inline V_001A80E0* Zero(void) {
    if (!D_004E1D88) { D_004E1D90 = 0; D_004E1D88 = 1; D_004E1D94 = 0; D_004E1D98 = 0; D_004E1D9C = 0; }
    return (V_001A80E0*)&D_004E1D90;
}
static inline void SetNav2(Actor_001A80E0* a, const V_001A80E0* dir, float s, float t) {
    u8 r, o;
    { V_001A80E0* nd = &a->navDir; CP(*nd, *dir); }
    a->speed = s;
    a->turn = t;
    if ((r = a->b303C)) r = s == 0.0f;
    o = r;
    if (r) o = AbsZ(t) > 0.0001f;
    a->b31B7 = o;
}
static inline void SetNav(Actor_001A80E0* a, const V_001A80E0* dir, float s, float t) {
    u8 r, o;
    { V_001A80E0* nd = &a->navDir; CP(*nd, *dir); }
    a->speed = s;
    a->turn = t;
    if ((r = a->b303C)) r = s == 0.0f;
    o = r;
    if (r) o = AbsA(t) > 0.0001f;
    a->b31B7 = o;
}
static inline void SetNavR(Actor_001A80E0* a, const V_001A80E0* dir, float s, float t) {
    u8 r, o;
    { const V_001A80E0* ps = dir; V_001A80E0* nd = &a->navDir; const V_001A80E0* pt = dir; CP(*nd, *pt); }
    a->speed = s;
    a->turn = t;
    if ((r = a->b303C)) r = s == 0.0f;
    o = r;
    if (r) o = AbsA(t) > 0.0001f;
    a->b31B7 = o;
}
static inline void SetNav0(Actor_001A80E0* a, const V_001A80E0* dir, float s, float t) {
    u8 r, o;
    { V_001A80E0* nd = &a->navDir; CP(*nd, *dir); }
    a->speed = s;
    a->turn = t;
    if ((r = a->b303C)) r = AbsA(t) > 0.0001f;
    a->b31B7 = r;
}
static inline u8 IsZero4(V_001A80E0* v) {
    int k, fl; int r;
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
        cfc2.ni fl, vi17
        bne k, fl, done
        nop
        ori r, zero, 1
    done:
        .set reorder
    }
    return r;
}
static inline u8 IsZero3(V_001A80E0* v) {
    int k, fl; int r = 0;
    asm {
        .set noreorder
        lqc2 vf1, 0(v)
        vaddx.xyz vf1, vf1, vf0x
        and r, zero, zero
        ori k, zero, 0xE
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
    return r;
}
static inline V_001A80E0* Normalize(V_001A80E0* v) { asm { lqc2 vf1, 0x0(v); vmul.xyz vf2, vf1, vf1; vmulax.w ACC, vf0, vf2x; vmadday.w ACC, vf0, vf2y; vmaddz.w vf3, vf0, vf2z; vrsqrt Q, vf0w, vf3w; vwaitq; vmulq.xyz vf1, vf1, Q; sqc2 vf1, 0x0(v) } return v; }
static inline void NormLen(V_001A80E0* v, float* len) { int t; __asm__ volatile("lqc2 $vf1, 0x0(%1); vmul.xyz $vf2, $vf1, $vf1; vmulax.w $ACC, $vf0, $vf2x; vmadday.w $ACC, $vf0, $vf2y; vmaddz.w $vf3, $vf0, $vf2z; vsqrt $Q, $vf3w; vwaitq; vaddq.x $vf4, $vf0, $Q; vdiv $Q, $vf0w, $vf4x; vwaitq; vmulq.xyz $vf1, $vf1, $Q; sqc2 $vf1, 0x0(%1); qmfc2.ni %0, $vf4; sw %0, 0x0(%2)" : "=&r"(t) : "r"(v), "r"(len) : "memory"); }
static inline void NormLenX(V_001A80E0* v, float* len) { int t; asm { lqc2 vf1, 0x0(v); vmul.xyz vf2, vf1, vf1; vmulax.w ACC, vf0, vf2x; vmadday.w ACC, vf0, vf2y; vmaddz.w vf3, vf0, vf2z; vsqrt Q, vf3w; vwaitq; vaddq.x vf4, vf0, Q; vdiv Q, vf0w, vf4x; vwaitq; vmulq.xyz vf1, vf1, Q; sqc2 vf1, 0x0(v); qmfc2.ni t, vf4; sw t, 0x0(len) } }
static inline void SubB(V_001A80E0* d, const V_001A80E0* a, const V_001A80E0* b) { __asm__ volatile("lqc2 $vf1, 0x0(%2); lqc2 $vf2, 0x0(%0); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%1)" : : "r"(b), "r"(d), "r"(a) : "memory"); }
static inline void Sub(V_001A80E0* d, const V_001A80E0* a, const V_001A80E0* b) { __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(d), "r"(a), "r"(b) : "memory"); }
static inline void CPB(V_001A80E0* d, const V_001A80E0* s) { V_001A80E0* dd = d; Q1D_L(dd, s); }
static inline float LenSq(V_001A80E0* v) { float r = 0.0f; int t; asm { lqc2 vf1, 0x0(v); vaddw.x vf3, vf0, vf0w; vmul.xyz vf2, vf1, vf1; vmulax.x ACC, vf3, vf2x; vmadday.x ACC, vf3, vf2y; vmaddz.x vf4, vf3, vf2z; qmfc2.ni t, vf4; mtc1 t, r } return r; }
static inline float Dot3(const V_001A80E0* a, const V_001A80E0* b) { int t; float r = 0.0f; __asm__ volatile("lqc2 $vf1, 0x0(%2); lqc2 $vf2, 0x0(%3); vmul.xyzw $vf3, $vf1, $vf2; mtsah $zero, 0x6; vmulax.w $ACC, $vf0, $vf3x; vmadday.w $ACC, $vf0, $vf3y; vmaddz.w $vf4, $vf0, $vf3z; qmfc2.ni %1, $vf4; qfsrv %1, %1, %1; mtc1 %1, %0" : "+f"(r), "=&r"(t) : "r"(a), "r"(b) : "memory"); return r; }
static inline void Neg(V_001A80E0* v) { V_001A80E0* d = v; V_001A80E0* s = v; __asm__ volatile("lqc2 $vf1, 0x0(%0); vmulax.xyzw $ACC, $vf0, $vf0x; vmsubw.xyzw $vf1, $vf1, $vf0w; sqc2 $vf1, 0x0(%1)" : : "r"(s), "r"(d) : "memory"); }
static inline void Scale(V_001A80E0* d, const V_001A80E0* s, float k) { __int128 tt; asm { paddub tt, zero, zero } asm { .set noreorder; lqc2 vf1, 0x0(s); mfc1 tt, k; qmtc2.ni tt, vf2; vmulx.xyzw vf1, vf1, vf2x; sqc2 vf1, 0x0(d); .set reorder } }
static inline void QRot_001A80E0(V_001A80E0* v, V_001A80E0* q) {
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
static inline void InvRot(V_001A80E0* out, const V_001A80E0* v, V_001A80E0* q) { V_001A80E0 t; cVector_ctor_cVectorR(out, cVector_InverseRotate_cQuaternionR(cVector_ctor_cVectorR(&t, v), q)); }
static inline u8 Within(V_001A80E0* v, float r) { float r2 = r * r; u8 b = LenSq(v) < r2; return b; }
static inline float GetZ(const V_001A80E0* v) { return v->z; }
static inline void ZOnly(V_001A80E0* d, float z) { __asm__ volatile("sq $zero, 0x0(%0)" : : "r"(d) : "memory"); d->z = z; }
static inline u8 TblOk(Tgt* t) { bool r = false; if (((u8*)&nHumanIk_cHumanIkRoutine_modeList[t->b310])[0x4C] && ((u8*)&nHumanIk_cHumanIkRoutine_modeList[t->b311])[0x4C]) r = true; return (int)r; }

void cHuman_DeriveMotionParamsFromDestinationParams(Actor_001A80E0* a)
{
    float yaw, cy;
    float one = 1.0f;
    float three = 3.0f;
    float len;
    int sel[2];
    V_001A80E0 d16;
    V_001A80E0 d78;
    V_001A80E0 r78;
    V_001A80E0 q;
    V_001A80E0 pos;
    V_001A80E0 tgt;
    V_001A80E0 fwd;
    V_001A80E0 cp;
    V_001A80E0 delta;
    V_001A80E0 flat;
    V_001A80E0 want;
    V_001A80E0 res;
    V_001A80E0 cvec;
    V_001A80E0 c;
    V_001A80E0 dir16;
    V_001A80E0 ldir;
    V_001A80E0 wflat;
    V_001A80E0 wfwd;
    V_001A80E0 rr;
    V_001A80E0 tY;
    V_001A80E0 s2;
    V_001A80E0 rc;
    V_001A80E0 n16b;
    V_001A80E0 sub78;
    V_001A80E0 diff;
    V_001A80E0 n16;
    V_001A80E0 tq;
    V_001A80E0 scaled;
    if (a->phys && a->b30AC) {
        if (a->state == 16) {
            V_001A80E0* pc;
            float* tz;
            Phys* p;
            void* r1;
            void* r2;
            float w1, w2, sum, e;
            a->b30AD = 0;
            p = a->phys;
            tz = &a->target.z;
            r1 = cSkaSystem_GetAnchor(p->f0C, cHumanCollisionRoutine_kLedgeAnchorName);
            r2 = cSkaSystem_GetAnchor(p->f0C, cHumanCollisionRoutine_kLadderAnchorName);
            w1 = cSkaAnimAnchor_GetWeight(r1);
            w2 = cSkaAnimAnchor_GetWeight(r2);
            sum = w1 + w2;
            if (!(sum <= 0.0f)) {
                float t = w2 / sum;
                V_001A80E0 e = Vec4_Lerp(cSkaAnimAnchor_GetPosition(r1), cSkaAnimAnchor_GetPosition(r2), t);
                V_001A80E0 off;
                cVector_ctor_float_float_float_float(&off, 0.0f, 0.0f, -cHumanCollisionRoutine_kFeetToLadderAnchorDist, 0.0f);
                cVector_opAdd(&c, &e, &off);
                pc = &c;
            } else {
                cVector_ctor_cVectorR(&c, cSkaAnimAnchor_GetPosition(cSkaSystem_GetAnchor(p->f0C, cHumanCollisionRoutine_kFloorAnchorName)));
                pc = &c;
            }
            { float zz = *tz - pc->z; V_001A80E0* pd = &d16; __asm__ volatile("sq $zero, 0x0(%0)" : : "r"(pd) : "memory"); { V_001A80E0* pz = &d16; pz->z = zz; } }
            e = D_004A0420;
            if (!(AbsZ(d16.z) <= e)) {
                CP(n16, d16);
                CP(dir16, *Normalize(&n16));
                SetNav(a, &dir16, 1.0f, 0.0f);
            } else {
                SetNav0(a, Zero(), 0.0f, 0.0f);
                if ((a->flags >> 13) & 1) a->b30AD = 1;
            }
            if (!IsZero4(&d16) && !Vt54(a)) {
                u8 ok;
                CP(n16b, d16);
                { V_001A80E0* pn = &n16b; Normalize(pn); { V_001A80E0* pd_ = &ldir; V_001A80E0* pe_ = &ldir; CP(*pd_, *pn); } }
                ok = cHuman_TriggerGetOffLadderRequest(a, &ldir);
                if (!((a->flags >> 14) & 1) && ok) a->b30AD = 1;
            }
        } else if (a->state == 8 || a->state == 7) {
            V_001A80E0* pl; V_001A80E0* pv;
            a->b30AD = 0;
            pl = cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(a->flor);
            SubB(&sub78, &a->target, pl + 1);
            pv = &d78;
            { V_001A80E0* ps = &sub78; { V_001A80E0* ps_ = &(*ps); V_001A80E0* pd_ = &(d78); CPN(*pd_, *ps_); } }
            d78.z = 0.0f;
            if (!Within(pv, one)) {
                InvRot(&r78, &d78, pl);
                SetNavR(a, &r78, 1.0f, 0.0f);
            } else {
                SetNav0(a, Zero(), 0.0f, 0.0f);
                a->b30AD = 1;
            }
        } else if (a->state == 0 || a->state == 2 || a->state == 21 || a->state == 28) {
            void* fl;
            float dz;
            u8 close;
            u8 lowz;
            bool b;
            V_001A80E0* pf;
            V_001A80E0* pw;
            u8 turnFlag;
            float ang;
            float turn;
            float minA;
            float halfPi;
            float spd;
            fl = a->flor;
            cQuaternion_opAssign(&q, cQuatVec_Rotation(cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(fl)));
            cVector_opAssign(&pos, cQuatVec_Translation(cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(fl)));
            minA = 0.08726646f;
            halfPi = 1.5707964f;
            CP(tgt, a->target);
            yaw = a->yaw;
            spd = a->spd;
            {
                cy = Libc_Cosf(yaw);
                fwd.x = -Libc_Sinf(yaw);
                fwd.y = cy;
                fwd.z = 0.0f;
                fwd.w = 0.0f;
            }
            { V_001A80E0* pd_ = &cp; CP(*pd_, pos); }
            Sub(&diff, &tgt, &cp);
            { V_001A80E0* ps = &diff; V_001A80E0* pd2 = &flat; V_001A80E0* ps2 = &delta; V_001A80E0* pz = &flat; V_001A80E0* pd = &delta; CPN(*pd, *ps); CPN(*pd2, *ps2);
            len = 0.0f;
            flat.z = 0.0f;
            dz = AbsZ(delta.z);
            if (!IsZero3(pz)) NormLen(&flat, &len); }
            close = len < one;
            lowz = dz < three;
            b = false;
            if (close && lowz) b = true;
            a->b30AD = b;
            pf = &flat;
            pw = &fwd;
            turnFlag = 0;
            if ((((a->flags2 >> 4) & 1) || a->state == 0x15) && !close && !(spd <= 0.0f)) {
                InvRot(&wflat, &flat, &q);
                { V_001A80E0* ps_; V_001A80E0* pd_; ps_ = &wflat; pd_ = &want; ps_ = &wflat; CP(*pd_, *ps_); }
                if (Dot3(&flat, &fwd) < 0.0f) Neg(&want);
            } else if ((a->p3314 && TblOk(a->p3314) && a->p3314->b312 != 0x10) || (a->inv->b84 != 6 && a->inv->bA0)) {
                { Tgt* tp = a->p3314; tq.x = 0.0f;
                tq.y = 1.0f;
                tq.z = 0.0f;
                tq.w = 0.0f;
                QRot_001A80E0(&tq, &tp->quat); }
                { V_001A80E0* ps_ = &tq; turnFlag = 1; CP(want, *ps_); }
            } else {
                InvRot(&wfwd, &fwd, &q);
                { V_001A80E0* ps_; V_001A80E0* pd_; ps_ = &wfwd; pd_ = &want; ps_ = &wfwd; CP(*pd_, *ps_); }
            }
            if (((a->flags2 >> 4) & 1) || a->state == 0x15) {
                InvRot(&rr, pf, &q);
                { V_001A80E0* prr = &rr; tY.y = prr->y > 0.0f ? 1.0f : -1.0f; }
                tY.x = 0.0f;
                tY.z = 0.0f;
                tY.w = 0.0f;
                CP(res, tY);
                if (0.0f == res.y) res.y = 1.0f;
            } else if (!close && 0.0f == (float)(u8)!spd) {
                { V_001A80E0* pd_ = &cvec; CP(*pd_, *pf); }
                { float dd = Dot3(pf, pw); Scale(&scaled, pw, 0.1f * dd); }
                CPB(&s2, &scaled);
                { V_001A80E0* pd = &cvec; V_001A80E0* pa = &cvec; V_001A80E0* pb = &s2; Sub(pd, pa, pb); }
                Normalize(&cvec);
                InvRot(&rc, &cvec, &q);
                { V_001A80E0* ps_ = &rc; V_001A80E0* pd_ = &res; V_001A80E0* pe_ = &rc; CP(*pd_, *pe_); }
            } else {
                CP(res, want);
            }
            ang = Libc_Atan2f(-want.x, want.y);
            if (!(ang <= 3.1415927f)) ang -= 6.2831855f;
            else if (ang < -3.1415927f) ang += 6.2831855f;
            spd = MinZ(len * (1.0f / D_0049CFF0), spd);
            if (!(AbsZ(ang) <= 1.0471976f)) spd = MinA(0.001f, spd);
            else if (!(AbsZ(ang) <= 0.43633232f)) spd = MinA(0.5f, spd);
            if (close) spd = 0.0f;
            if (a->state != 0x1C) {
                turn = ang * (turnFlag ? 3.0f : 2.0f);
                turn = Clamp(turn, 4.1887903f, -4.1887903f);
                if (0.0f == spd) {
                    float aa = AbsZ(ang);
                    if (aa < minA) turn = 0.0f;
                    else if (aa < halfPi) turn = turn * (aa * (1.0f / halfPi));
                }
            } else {
                turn = 8.0f * ang;
                turn = Clamp(turn, 4.1887903f, -4.1887903f);
            }
            SetNav2(a, &res, spd, turn);
            if (a->b31B0) {
                cSplinedMotion_cVector_RestartTransition(a->curve, nGameUnits_Sec(0.2f));
                cSplinedMotion_cVector_SetTargetVal(a->curve, &a->target);
            }
        }
    }
    if (Vt54(a)) {
        AnimBlk* s = &a->blk;
        if (!a->b14) {
            float m;
            sel[0] = 0;
            sel[1] = 0;
            { int* ps = sel; m = MotionCtrl_GetSelectorMetric(s->anim, ps); }
            m = m * m;
            m = m * m;
            {
                float m8 = m * m;
                float c = cSkaParams_GetSliderValue(s->anim, 2); s->f2C = 1.0f + c * (1.25f * m8);
            }
        }
    }
}
#undef cSkaAnimAnchor_GetWeight /* merge_units */
#undef cSkaAnimAnchor_GetPosition /* merge_units */
#undef Vec4_Lerp /* merge_units */
#undef cVector_ctor_float_float_float_float /* merge_units */
#undef cVector_ctor_cVectorR /* merge_units */
#undef cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace /* merge_units */
#undef cVector_InverseRotate_cQuaternionR /* merge_units */
#undef cQuaternion_opAssign /* merge_units */
#undef cQuatVec_Rotation /* merge_units */
#undef cQuatVec_Translation /* merge_units */
#undef cVector_opAssign /* merge_units */
static inline void merge_flush_func_001A80E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001A80E0 */

/* merge_units: begin func_001A90D0 */
#pragma push /* merge_units */
#pragma push
#pragma peephole off
#pragma opt_propagation off
#pragma opt_common_subs off
V4* cVector_InverseRotate_cQuaternionR(V4* v, V4* qp) {
    V4 u; V4 t;
    V4* d1;
    V4* q2;
    V4* c;
    V4* d2;
    d1 = &t; c = &t; *d1 = *qp;
    VU0_NEG3(c, c)
    d2 = &u; q2 = &u; *d2 = *c;
    VU0_QROT(v, q2, v)
    return v;
}
#pragma pop
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001A90D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001A90D0 */

/* merge_units: begin func_001A9160 */
#pragma push /* merge_units */
#pragma push
#pragma opt_common_subs off
V4 Vec4_Lerp(V4* b, V4* c, float s) {
    V4 l0;
    V4* q1 = &l0;
    int rv1;
    asm {
        lqc2 vf1, 0x0(b)
        lqc2 vf2, 0x0(c)
        mfc1 rv1, s
        qmtc2.ni rv1, vf3
        vaddax.xyzw ACC, vf1, vf0x
        vmaddax.xyzw ACC, vf2, vf3x
        vmsubx.xyzw vf4, vf1, vf3x
        sqc2 vf4, 0x0(q1)
    }
    return l0;
}
#pragma pop
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001A9160(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001A9160 */

/* merge_units: begin func_001A91A0 */
#pragma push /* merge_units */
typedef struct PlaceD4 { char pad[0x10]; float pos[4]; char pad2[0x30]; } PlaceD4;
typedef struct RootIdD4 { PlaceD4 world; PlaceD4 base; } RootIdD4;
#if 0 /* merge_units */
extern void* cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void(void* r);
#endif /* merge_units */


#if 0 /* merge_units */
extern RootIdD4* cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(void* r);
#endif /* merge_units */


float* cSkaAnimAnchor_GetPosition(void* r)
{ extern void* cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void(void* r); extern RootIdD4* cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(void* r); /* merge_units */
    PlaceD4* p;
    if (cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void(r)) {
        cSkaAnimAnchor_TreeNode_UpdateTransform(r);
        p = &cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(r)->world;
    } else {
        p = &cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(r)->base;
    }
    return p->pos;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001A91A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001A91A0 */

/* merge_units: begin func_001A9200 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


float cSkaAnimAnchor_GetWeight(char* self) {
    return *(float*)(self + 208);
}
static inline void merge_flush_func_001A9200(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001A9200 */

/* merge_units: begin func_001A9210 */
#pragma push /* merge_units */
typedef struct P_1A9210 { char pad[0x20]; int x20; } P_1A9210;
typedef struct O_1A9210 { char pad[0x3210]; int flags; char pad2[0x3310 - 0x3214]; P_1A9210* p; } O_1A9210;
static inline int NZ_1A9210(int x) { return x != 0; }
static inline unsigned char Idle_1A9210(O_1A9210* o)
{
    unsigned char r = 1;
    P_1A9210* p = o->p;
    if (!(NZ_1A9210((int)p) ^ 1) && p->x20) r = 0;
    return r;
}
static inline unsigned char A_1A9210(O_1A9210* o)
{
    unsigned char r = 0;
    if (Idle_1A9210(o) && (NZ_1A9210((o->flags >> 4) & 1) ^ 1)) r = 1;
    return r;
}
unsigned char cHuman_CanTeleportToResyncRemotePlayer(O_1A9210* o)
{
    unsigned char r = 0;
    if (A_1A9210(o) && (NZ_1A9210((o->flags >> 5) & 1) ^ 1)) r = 1;
    return r;
}
static inline void merge_flush_func_001A9210(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001A9210 */

/* merge_units: begin func_001A92A0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma opt_rotateloops off
#pragma opt_strength_reduction off
#pragma opt_common_subs on
#pragma opt_propagation off
#include "vslot_pad.h"
#include "alloc_guard.h"

struct VR { float x, y, z, w; VR() {} VR(const VR& o) { x = o.x; y = o.y; z = o.z; w = o.w; } } __attribute__((aligned(16)));
typedef struct { char c[0x30]; } __attribute__((aligned(16))) Key30;
typedef struct { char c[0x40]; } __attribute__((aligned(16))) Ev40;
typedef struct { char c[0x30]; } __attribute__((aligned(16))) Ev30;
typedef struct { char c[0x50]; } __attribute__((aligned(16))) Ev50;
typedef struct { char c[0x60]; } __attribute__((aligned(16))) Ev60;
typedef struct { char c[0x70]; } __attribute__((aligned(16))) Ev70;
typedef struct { char c[0xA0]; } __attribute__((aligned(16))) Buf_A0;
typedef struct { char c[0xC0]; } __attribute__((aligned(16))) Buf_C0;
typedef struct { char c[0x20]; } __attribute__((aligned(16))) Buf_20;
typedef struct { char c[0x100]; } __attribute__((aligned(16))) Buf_100;
typedef struct { char c[0x200]; } __attribute__((aligned(16))) Buf_200;
typedef struct { char c[0x400]; } __attribute__((aligned(16))) Buf_400;
typedef struct Y2 { int a, b; } Y2;
typedef struct V4u { float x, y, z; } V4u;

class Ctl_L { public: VPAD16(a) VPAD2(b) VPAD1(c) virtual int IsLocal(); };

#define AI(o) (*(int*)(a + (o)))
#define AU(o) (*(unsigned int*)(a + (o)))
#define AB(o) (*(unsigned char*)(a + (o)))
#define AF(o) (*(float*)(a + (o)))
#define AP(o) (*(char**)(a + (o)))
#define MI(o) (*(int*)(m + (o)))
#define MU(o) (*(unsigned int*)(m + (o)))
#define MB(o) (*(unsigned char*)(m + (o)))
#define MSB(o) (*(signed char*)(m + (o)))
#define MF(o) (*(float*)(m + (o)))
#define MP(o) (*(char**)(m + (o)))
#define PI(p, o) (*(int*)((char*)(p) + (o)))
#define PB(p, o) (*(unsigned char*)((char*)(p) + (o)))
#define PF(p, o) (*(float*)((char*)(p) + (o)))
#define PP(p, o) (*(char**)((char*)(p) + (o)))
#define VF(o, off, T) (*(T*)(*(char**)(o) + (off)))
struct VO {
    virtual void x00();
    virtual void f01(void*);
    virtual void x02();
    virtual void x03();
    virtual void x04();
    virtual void x05();
    virtual void f06();
    virtual void x07();
    virtual void x08();
    virtual void x09();
    virtual void x10();
    virtual void x11();
    virtual void x12();
    virtual void x13();
    virtual void x14();
    virtual void x15();
    virtual void x16();
    virtual void x17();
    virtual void x18();
    virtual void x19();
    virtual void f20();
    virtual void f21(int);
    virtual void x22();
    virtual void x23();
    virtual void x24();
    virtual void x25();
    virtual void x26();
    virtual void x27();
    virtual void x28();
    virtual void x29();
    virtual void x30();
    virtual void x31();
    virtual void x32();
    virtual void x33();
    virtual void x34();
    virtual void x35();
    virtual void x36();
    virtual void x37();
    virtual void x38();
    virtual void x39();
    virtual void x40();
    virtual void x41();
    virtual void x42();
    virtual void x43();
    virtual void x44();
    virtual void x45();
    virtual VR f46(int);
    virtual void x47();
    virtual void x48();
    virtual void x49();
    virtual void x50();
    virtual void x51();
    virtual void x52();
    virtual void x53();
    virtual VR f54();
    virtual void x55();
    virtual void x56();
    virtual void x57();
    virtual void x58();
    virtual void x59();
    virtual void x60();
    virtual void x61();
    virtual void x62();
    virtual void x63();
    virtual int f64();
};
#define VO_(o) ((VO*)(o))

extern "C" {
extern unsigned char cDME_m_bIsMultiplayer;
extern int cHuman_mSubclassId;
extern float g_DefaultMotionTransition;
extern char D_0049D048[], D_0049DBC0[], D_0049E080[], D_0049E4A0[], D_0049E4D0[], D_0049E500[], D_0049E520[];
extern char D_0049E540[], D_0049E558[], D_0049E570[], D_0049E590[], D_0049E5B0[], D_0049E5C8[], D_0049E5E0[];
extern char D_0049E600[], D_0049E620[], D_0049E640[];
extern char cLosRequestMessage_vtable[]; extern char nMSGLIB_cMoveMsg_Template_1_vtable[]; extern void* const cSkaAnimEndedMessage_vtable[]; extern char D_004DA950[]; extern char nMSGGAME_cAIBodyMovedMsg_vtable[]; extern char nMSGLIB_cCharActionMsg_InteractParams_vtable[]; extern char nMSGLIB_cCharActionMsg_ObjectId_vtable[];
extern char nMSGLIB_cCharActionMsg_vtable[], cLosManager_cCollisionModelList_Game_mSystemName[], nMSGGAME_cAIBodyMovedMsg_name[], gGameSystem[], cSkaAnimEndedMessage_mName[], cLosRequestMessage_mName[], nMSGLIB_cCharEventMsg_mName[];
extern char nMSGLIB_cCharActionMsg_mName[], nMSGLIB_cMoveMsg_Template_1_mName[];
extern signed char D_004EED58;
extern char D_004EED60[];

void cHuman_SetBlinded(char* a, int f, float t);
void cHuman_SetDeaf(char* a, int f, float t);
void cHumanMotionParams_RequestMotion_cVectorR_float_float_bool(char* p, char* v, int f, float x, float y);
void cHuman_AimWeapon(char* a, int mode);
void cHuman_CoverEyes(char* a, char* m);
#if 0 /* merge_units */
char* cHuman_GetFloorAnchor_void_2(char* a);
#endif /* merge_units */
void* cHuman_GetFloorAnchor_void_2(Actor* actor); /* merge_units */
namespace mu_func_001A92A0 { extern "C" char* cHuman_GetFloorAnchor_void_2(char* a); } /* merge_units */
#define cHuman_GetFloorAnchor_void_2 mu_func_001A92A0::cHuman_GetFloorAnchor_void_2 /* merge_units */

void cHuman_HandleDeath(char* a, char* m);
void cHuman_ShootWeapon(char* a, void* b);
void Actor_HandleLedgeAction(char* a, char* m);
void Actor_HandleObjectAction(char* a, char* m);
int cHumanCollisionRoutine_CanClimbUpFromHang(char* a);
void Actor_Ignite(char* a, int f, char* o, int x, int y, float t);
void cHuman_HandleJumpInit(char* a, char* m);
void cHuman_UnCoverEyes(char* a, char* m);
void cHuman_HandleRunningJumpOffLedge(char* a, char* m);
void cSkaRequestStream_AnimationPacket_GetAnimationAndPlaybackGroupId(void* sel, int* out, void* y, void* model);
#if 0 /* merge_units */
void cMan_SetEyeTarget(char* l, char* o);
#endif /* merge_units */
void cMan_SetEyeTarget(int a0, int a1); /* merge_units */
namespace mu_func_001A92A0 { extern "C" void cMan_SetEyeTarget(char* l, char* o); } /* merge_units */
#define cMan_SetEyeTarget mu_func_001A92A0::cMan_SetEyeTarget /* merge_units */

void cHuman_Fall(char* a);
float cSkaParams_GetSliderValue(void* c, int i);
void cSkaRequestStream_AddRequest(void* ctl, int id, int mode, void* range, void* pair, void* m1, void* m2, void* x, float f0, float f1);
void cSkaAnimEndedMessage_ctor_void(void* e);
#if 0 /* merge_units */
void cSkaAnimEndedMessage_ctor_cSkaAnimEndedMessageR(void* d, void* s);
#endif /* merge_units */
AnimEvent* cSkaAnimEndedMessage_ctor_cSkaAnimEndedMessageR(AnimEvent* self, AnimEvent* src); /* merge_units */
namespace mu_func_001A92A0 { extern "C" void cSkaAnimEndedMessage_ctor_cSkaAnimEndedMessageR(void* d, void* s); } /* merge_units */
#define cSkaAnimEndedMessage_ctor_cSkaAnimEndedMessageR mu_func_001A92A0::cSkaAnimEndedMessage_ctor_cSkaAnimEndedMessageR /* merge_units */

#if 0 /* merge_units */
void AnimPriority_Helper0(void* p, int index, unsigned char on);
#endif /* merge_units */
namespace mu_func_001A92A0 { extern "C" void AnimPriority_Helper0(void* p, int index, unsigned char on); } /* merge_units */
#define AnimPriority_Helper0 mu_func_001A92A0::AnimPriority_Helper0 /* merge_units */


void AnimPriority_Helper1(void* p);
void AnimPriority_Helper2(void* p, int index, int v);
unsigned char AnimPriority_Helper3(void* bits, int index);
V4* cSkaCrossFadeDuration_ctor_float(void* p, float f);
#if 0 /* merge_units */
void BitArray_Assign(void* p, int i, int v);
#endif /* merge_units */
void BitArray_Assign(unsigned int* bits, int idx, int set); /* merge_units */
namespace mu_func_001A92A0 { extern "C" void BitArray_Assign(void* p, int i, int v); } /* merge_units */
#define BitArray_Assign mu_func_001A92A0::BitArray_Assign /* merge_units */

#if 0 /* merge_units */
unsigned char cHuman_cStates_CheckState(void* p, int i);
#endif /* merge_units */
struct BitSet001AE080; /* merge_units */
int cHuman_cStates_CheckState(BitSet001AE080* set, unsigned char index); /* merge_units */
namespace mu_func_001A92A0 { extern "C" unsigned char cHuman_cStates_CheckState(void* p, int i); } /* merge_units */
#define cHuman_cStates_CheckState mu_func_001A92A0::cHuman_cStates_CheckState /* merge_units */

#if 0 /* merge_units */
void cString16N_3_ctor_charP(void* k, char* s);
#endif /* merge_units */
char* cString16N_3_ctor_charP(char* d, char* s); /* merge_units */
namespace mu_func_001A92A0 { extern "C" void cString16N_3_ctor_charP(void* k, char* s); } /* merge_units */
#define cString16N_3_ctor_charP mu_func_001A92A0::cString16N_3_ctor_charP /* merge_units */

#if 0 /* merge_units */
void cMessage_ctor_cMessageNameR(void* e, char* t);
#endif /* merge_units */
void* cMessage_ctor_cMessageNameR(void* e, char* t); /* merge_units */

void QueueMessage_cMessageR_cSystemP_int(void* e, char* t, int f);
unsigned char cWeapon_GetPoseType(char* w);
void cHuman_HandleGetOffLadderMessage(char* a, char* m);
#if 0 /* merge_units */
void LookCtl_ClearSlot(char* l, int s, int f);
#endif /* merge_units */
void LookCtl_ClearSlot(char* self, int i); /* merge_units */
namespace mu_func_001A92A0 { extern "C" void LookCtl_ClearSlot(char* l, int s, int f); } /* merge_units */
#define LookCtl_ClearSlot mu_func_001A92A0::LookCtl_ClearSlot /* merge_units */

void cHumanIkRoutine_SetAimAtPoint(char* l, int s, void* p);
float Libc_Atan2f(float y, float x);
float Libc_Cosf(float x);
float COS(float x);
float Libc_Sinf(float x);
float SIN(float x);
float cSkaAnimationSet_DefaultCrossFadeDuration(void* m);
void cString16N_3_ctor_cString16NR(void* d, void* n);
#if 0 /* merge_units */
void cSkaSystem_RequestTransition_ctor(void* d, void* s);
#endif /* merge_units */
struct MotionReq_c7; /* merge_units */
MotionReq_c7* cSkaSystem_RequestTransition_ctor(MotionReq_c7* d, MotionReq_c7* s); /* merge_units */
namespace mu_func_001A92A0 { extern "C" void cSkaSystem_RequestTransition_ctor(void* d, void* s); } /* merge_units */
#define cSkaSystem_RequestTransition_ctor mu_func_001A92A0::cSkaSystem_RequestTransition_ctor /* merge_units */

void cSkaSystem_RequestTransition_ConvertAnimationNameToAnimationPointer(void* d, char* lib);
int cSkaAnimationSet_GetNode_cString16NR(char* lib, char* name);
void* cMatrix_GetUnit(void);
char* nGobjManager_LookupGOBJ_cObjectIdR(void* id);
#if 0 /* merge_units */
void cModeSwitch_WithHistory_12_DeactivateMode(char* p, int b);
#endif /* merge_units */
namespace mu_func_001A92A0 { extern "C" void cModeSwitch_WithHistory_12_DeactivateMode(char* p, int b); } /* merge_units */
#define cModeSwitch_WithHistory_12_DeactivateMode mu_func_001A92A0::cModeSwitch_WithHistory_12_DeactivateMode /* merge_units */


char* cArray_FixedSize_cFinalLedgeSearchInfo_9_opIndex(char* p, int i);
#if 0 /* merge_units */
void cHumanCollisionRoutine_cFinalLedgeSearchInfo_RequestSearch(char* s, int v);
#endif /* merge_units */
struct LatchEdge; /* merge_units */
void cHumanCollisionRoutine_cFinalLedgeSearchInfo_RequestSearch(LatchEdge* e, int v); /* merge_units */
namespace mu_func_001A92A0 { extern "C" void cHumanCollisionRoutine_cFinalLedgeSearchInfo_RequestSearch(char* s, int v); } /* merge_units */
#define cHumanCollisionRoutine_cFinalLedgeSearchInfo_RequestSearch mu_func_001A92A0::cHumanCollisionRoutine_cFinalLedgeSearchInfo_RequestSearch /* merge_units */

void cModeSwitch_WithHistory_12_ActivateMode_uint_2(char* p, int b);
void* cQuatVec_ctor_cQuaternionR_cVectorR(void* d, void* a, void* b);
float* cQuatVec_Translation(void* p);
void cVector_ctor_void(void* p);
#if 0 /* merge_units */
char** cTreeNode_cSkaSystemPtr_Data(char* p);
#endif /* merge_units */
namespace mu_func_001A92A0 { extern "C" char** cTreeNode_cSkaSystemPtr_Data(char* p); } /* merge_units */
#define cTreeNode_cSkaSystemPtr_Data mu_func_001A92A0::cTreeNode_cSkaSystemPtr_Data /* merge_units */


void cSkaAnimAnchor_AttachChild(char* r, char* c, int f);
#if 0 /* merge_units */
float* cSkaAnimAnchor_GetPosition(char* r);
#endif /* merge_units */
namespace mu_func_001A92A0 { extern "C" float* cSkaAnimAnchor_GetPosition(char* r); } /* merge_units */
#define cSkaAnimAnchor_GetPosition mu_func_001A92A0::cSkaAnimAnchor_GetPosition /* merge_units */



#if 0 /* merge_units */
void* cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(char* r);
#endif /* merge_units */
namespace mu_func_001A92A0 { extern "C" void* cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(char* r); } /* merge_units */
#define cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace mu_func_001A92A0::cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace /* merge_units */


void cSkaAnimAnchor_TreeNode_SetTransform_WorldSpace(char* r, void* p);
unsigned char Secondary_RequestOneShot(char* s, void* k, int f, void* e);
char* cSystemContainer_GetSystem(char* a, char* b);
#if 0 /* merge_units */
V4* cVector_ctor_cVectorR(void* d, void* s);
#endif /* merge_units */
namespace mu_func_001A92A0 { extern "C" V4* cVector_ctor_cVectorR(void* d, void* s); } /* merge_units */
#define cVector_ctor_cVectorR mu_func_001A92A0::cVector_ctor_cVectorR /* merge_units */


void cVector_opAssign(void* d, void* s, void* t);
void cVector_Copy_WSet1(void* d, void* s);
V4* cSkaCrossFadeDuration_ctor_cSkaCrossFadeDurationR(void* d, void* s);
#if 0 /* merge_units */
void cAxisAngle_ctor_cVectorR_float(void* d, void* s, float f);
#endif /* merge_units */
Vec4* cAxisAngle_ctor_cVectorR_float(Vec4* dst, Vec4* src, float w); /* merge_units */
namespace mu_func_001A92A0 { extern "C" void cAxisAngle_ctor_cVectorR_float(void* d, void* s, float f); } /* merge_units */
#define cAxisAngle_ctor_cVectorR_float mu_func_001A92A0::cAxisAngle_ctor_cVectorR_float /* merge_units */

#if 0 /* merge_units */
void cVector_VU0Subtract(void* d, void* a, void* b);
#endif /* merge_units */
void cVector_VU0Subtract(V4* a, V4* b, V4* c); /* merge_units */
namespace mu_func_001A92A0 { extern "C" void cVector_VU0Subtract(void* d, void* a, void* b); } /* merge_units */
#define cVector_VU0Subtract mu_func_001A92A0::cVector_VU0Subtract /* merge_units */

#if 0 /* merge_units */
char* cSafePtr_cHuman_GetPtr(void* r);
#endif /* merge_units */
struct Target; /* merge_units */
struct WeakRef; /* merge_units */
Target* cSafePtr_cHuman_GetPtr(WeakRef* ref); /* merge_units */
namespace mu_func_001A92A0 { extern "C" char* cSafePtr_cHuman_GetPtr(void* r); } /* merge_units */
#define cSafePtr_cHuman_GetPtr mu_func_001A92A0::cSafePtr_cHuman_GetPtr /* merge_units */

int cWeapon_CanReload(char* w);
void cWeapon_StoreWeapon_void(char* w);
void cWeapon_Reload(char* w);
#if 0 /* merge_units */
void cAIGOBJMsg_ctor(void* e, char* t, char* o);
#endif /* merge_units */
ArgMsg* cAIGOBJMsg_ctor(ArgMsg* self, void* type, int arg); /* merge_units */
namespace mu_func_001A92A0 { extern "C" void cAIGOBJMsg_ctor(void* e, char* t, char* o); } /* merge_units */
#define cAIGOBJMsg_ctor mu_func_001A92A0::cAIGOBJMsg_ctor /* merge_units */

void cAIGOBJMsg_dtor(void* e, int f);
void cMessage_ctor_cMessageR(void* e, char* m);
#if 0 /* merge_units */
void cCharActionMsg_ctor_cCharActionMsgR(void* e, char* m);
#endif /* merge_units */
ArgMsg* cCharActionMsg_ctor_cCharActionMsgR(ArgMsg* self, ArgMsg* src); /* merge_units */
namespace mu_func_001A92A0 { extern "C" void cCharActionMsg_ctor_cCharActionMsgR(void* e, char* m); } /* merge_units */
#define cCharActionMsg_ctor_cCharActionMsgR mu_func_001A92A0::cCharActionMsg_ctor_cCharActionMsgR /* merge_units */

void* cMessage_dtor(void* e, short f);
int printf(const char* f, ...);
void cCollisionFace_dtor(void* p, int f);
void cCollisionFace_ctor_void(void* p);
void cCharActionMsg_dtor(void* p, int f);
void cMatrix_ctor_cMatrixR_cVectorR(void* d, void* m, void* p);
int TrackedRef_GetIfValid(int v);
int Word_GetValue(int v);
int Actor_GetRegionTrackedRef(char* a);
void cObjectId_ctor_cObjectIdR(void* d, void* s);
void cSkaAnimCheckpoints_dtor(void* p, int f);
void cArray_cTimedEvent_dtor(void* p, int f);
void cArray_FixedSize_cSkaAnimEvent_7_dtor(void* p, int f);
void cSkaAnimEndedMessage_dtor(void* p, int f);
int cSkaRequestStream_AnimationPacket_GetInstruction(void* s);
void* cSkaRequestStream_AnimationPacket_GetAnimCheckpoints(void* s);
float cSkaRequestStream_AnimationPacket_GetDuration(void* s);
float GetFloat9C_18A2C0(void* s);
void cSkaPlaybackGroupId_ctor_int(void* p, int v);
void cSkaAnimCheckpoints_ctor_cSkaAnimCheckpointsR(void* d, void* s);
void cString16N_3_ctor_void(void* p);
void cArray_cTimedEvent_ctor_void(void* p);
void cArray_FixedSize_cSkaAnimEvent_7_ctor_void(void* p);
void nSka_GetPlaybackGroupId(void* y, int m);
void* cSkaSystem_GetRequestStream(void* s);
void* cSkaAnimCheckpoints_ScheduleEvent(void* x, void* r, int a, char* b);
void* cSkaTimeSpan_Normalized_ctor_float_float_bool(void* r, float a, float b, int k);
#if 0 /* merge_units */
char* cSkaSystem_GetAnchor(char* r, char* n);
#endif /* merge_units */
namespace mu_func_001A92A0 { extern "C" char* cSkaSystem_GetAnchor(char* r, char* n); } /* merge_units */
#define cSkaSystem_GetAnchor mu_func_001A92A0::cSkaSystem_GetAnchor /* merge_units */


void cSkaAnimCheckpoints_ctor_void(void* p);
int cArray_cTreeNode_cSkaSystemPtrPtr_Iterator_opNe(void* a, void* b);
void cArray_cTreeNode_cSkaSystemPtrPtr_Iterator_opInc(void* a);
#if 0 /* merge_units */
char** cArray_cTreeNode_cSkaSystemPtrPtr_Iterator_opMul(void* a);
#endif /* merge_units */
namespace mu_func_001A92A0 { extern "C" char** cArray_cTreeNode_cSkaSystemPtrPtr_Iterator_opMul(void* a); } /* merge_units */
#define cArray_cTreeNode_cSkaSystemPtrPtr_Iterator_opMul mu_func_001A92A0::cArray_cTreeNode_cSkaSystemPtrPtr_Iterator_opMul /* merge_units */


#if 0 /* merge_units */
void cArray_cTreeNode_cSkaSystemPtrPtr_End_void(void* d, int v);
#endif /* merge_units */
namespace mu_func_001A92A0 { extern "C" void cArray_cTreeNode_cSkaSystemPtrPtr_End_void(void* d, int v); } /* merge_units */
#define cArray_cTreeNode_cSkaSystemPtrPtr_End_void mu_func_001A92A0::cArray_cTreeNode_cSkaSystemPtrPtr_End_void /* merge_units */


#if 0 /* merge_units */
void cArray_cTreeNode_cSkaSystemPtrPtr_Begin_void(void* d, int v);
#endif /* merge_units */
namespace mu_func_001A92A0 { extern "C" void cArray_cTreeNode_cSkaSystemPtrPtr_Begin_void(void* d, int v); } /* merge_units */
#define cArray_cTreeNode_cSkaSystemPtrPtr_Begin_void mu_func_001A92A0::cArray_cTreeNode_cSkaSystemPtrPtr_Begin_void /* merge_units */


#if 0 /* merge_units */
int cMatrix_GetYAxis(char* p);
#endif /* merge_units */
namespace mu_func_001A92A0 { extern "C" int cMatrix_GetYAxis(char* p); } /* merge_units */
#define cMatrix_GetYAxis mu_func_001A92A0::cMatrix_GetYAxis /* merge_units */


#if 0 /* merge_units */
int cHuman_CanTeleportToResyncRemotePlayer(char* a);
#endif /* merge_units */
namespace mu_func_001A92A0 { extern "C" int cHuman_CanTeleportToResyncRemotePlayer(char* a); } /* merge_units */
#define cHuman_CanTeleportToResyncRemotePlayer mu_func_001A92A0::cHuman_CanTeleportToResyncRemotePlayer /* merge_units */



#if 0 /* merge_units */
void cInteractParams_ctor_cInteractParamsR(void* d, char* s);
#endif /* merge_units */
struct SA7; /* merge_units */
SA7* cInteractParams_ctor_cInteractParamsR(SA7* d, const SA7* s); /* merge_units */
namespace mu_func_001A92A0 { extern "C" void cInteractParams_ctor_cInteractParamsR(void* d, char* s); } /* merge_units */
#define cInteractParams_ctor_cInteractParamsR mu_func_001A92A0::cInteractParams_ctor_cInteractParamsR /* merge_units */

#if 0 /* merge_units */
void cSkaCrossFadeDuration_ctor_float_float(void* d, float f, float g);
#endif /* merge_units */
struct S1AD750; /* merge_units */
S1AD750* cSkaCrossFadeDuration_ctor_float_float(S1AD750* s, float a, float b); /* merge_units */
namespace mu_func_001A92A0 { extern "C" void cSkaCrossFadeDuration_ctor_float_float(void* d, float f, float g); } /* merge_units */
#define cSkaCrossFadeDuration_ctor_float_float mu_func_001A92A0::cSkaCrossFadeDuration_ctor_float_float /* merge_units */

#if 0 /* merge_units */
char* cGobjController_Gobj(char* p);
#endif /* merge_units */
int cGobjController_Gobj(char* self); /* merge_units */
namespace mu_func_001A92A0 { extern "C" char* cGobjController_Gobj(char* p); } /* merge_units */
#define cGobjController_Gobj mu_func_001A92A0::cGobjController_Gobj /* merge_units */

#if 0 /* merge_units */
void cTreeNode_cSkaSystemPtr_AttachChild(char* a, char* b);
#endif /* merge_units */
struct Own_1AD8C0; /* merge_units */
struct Ch_1AD8C0; /* merge_units */
void cTreeNode_cSkaSystemPtr_AttachChild(Own_1AD8C0* self, Ch_1AD8C0* c); /* merge_units */
namespace mu_func_001A92A0 { extern "C" void cTreeNode_cSkaSystemPtr_AttachChild(char* a, char* b); } /* merge_units */
#define cTreeNode_cSkaSystemPtr_AttachChild mu_func_001A92A0::cTreeNode_cSkaSystemPtr_AttachChild /* merge_units */

#if 0 /* merge_units */
void cSkaAnimAnchor_SetTransform(char* r, void* p);
#endif /* merge_units */
struct R_1AD9C0; /* merge_units */
struct VP_1AD9C0; /* merge_units */
void cSkaAnimAnchor_SetTransform(R_1AD9C0* self, VP_1AD9C0* o); /* merge_units */
namespace mu_func_001A92A0 { extern "C" void cSkaAnimAnchor_SetTransform(char* r, void* p); } /* merge_units */
#define cSkaAnimAnchor_SetTransform mu_func_001A92A0::cSkaAnimAnchor_SetTransform /* merge_units */

#if 0 /* merge_units */
void cVector_VU0Negate(void* d, void* s);
#endif /* merge_units */
void cVector_VU0Negate(V4* a, V4* b); /* merge_units */
namespace mu_func_001A92A0 { extern "C" void cVector_VU0Negate(void* d, void* s); } /* merge_units */
#define cVector_VU0Negate mu_func_001A92A0::cVector_VU0Negate /* merge_units */

#if 0 /* merge_units */
void cSafePtr_cHuman_Set(char* a, char* b);
#endif /* merge_units */
void cSafePtr_cHuman_Set(int a0, int a1); /* merge_units */
namespace mu_func_001A92A0 { extern "C" void cSafePtr_cHuman_Set(char* a, char* b); } /* merge_units */
#define cSafePtr_cHuman_Set mu_func_001A92A0::cSafePtr_cHuman_Set /* merge_units */

#if 0 /* merge_units */
void cPointer_cSkaNode_dtor(void* p, int f);
#endif /* merge_units */
void* cPointer_cSkaNode_dtor(void* self, short deleteFlag); /* merge_units */
namespace mu_func_001A92A0 { extern "C" void cPointer_cSkaNode_dtor(void* p, int f); } /* merge_units */
#define cPointer_cSkaNode_dtor mu_func_001A92A0::cPointer_cSkaNode_dtor /* merge_units */

#if 0 /* merge_units */
void cSkaSystem_RequestTransition_dtor(void* p, int f);
#endif /* merge_units */
struct O_1ADBE0; /* merge_units */
void* cSkaSystem_RequestTransition_dtor(O_1ADBE0* self, short deleteFlag); /* merge_units */
namespace mu_func_001A92A0 { extern "C" void cSkaSystem_RequestTransition_dtor(void* p, int f); } /* merge_units */
#define cSkaSystem_RequestTransition_dtor mu_func_001A92A0::cSkaSystem_RequestTransition_dtor /* merge_units */

#if 0 /* merge_units */
void* cSkaSystem_RequestTransition_CrossFadeDuration(void* p);
#endif /* merge_units */
void* cSkaSystem_RequestTransition_CrossFadeDuration(char* self); /* merge_units */
namespace mu_func_001A92A0 { extern "C" void* cSkaSystem_RequestTransition_CrossFadeDuration(void* p); } /* merge_units */
#define cSkaSystem_RequestTransition_CrossFadeDuration mu_func_001A92A0::cSkaSystem_RequestTransition_CrossFadeDuration /* merge_units */

#if 0 /* merge_units */
void* cSkaSystem_RequestTransition_CrossFadeOutDuration(void* p);
#endif /* merge_units */
void* cSkaSystem_RequestTransition_CrossFadeOutDuration(char* self); /* merge_units */
namespace mu_func_001A92A0 { extern "C" void* cSkaSystem_RequestTransition_CrossFadeOutDuration(void* p); } /* merge_units */
#define cSkaSystem_RequestTransition_CrossFadeOutDuration mu_func_001A92A0::cSkaSystem_RequestTransition_CrossFadeOutDuration /* merge_units */

#if 0 /* merge_units */
void* cSkaSystem_RequestTransition_EndOfTransitionCallback(void* p);
#endif /* merge_units */
void* cSkaSystem_RequestTransition_EndOfTransitionCallback(char* self); /* merge_units */
namespace mu_func_001A92A0 { extern "C" void* cSkaSystem_RequestTransition_EndOfTransitionCallback(void* p); } /* merge_units */
#define cSkaSystem_RequestTransition_EndOfTransitionCallback mu_func_001A92A0::cSkaSystem_RequestTransition_EndOfTransitionCallback /* merge_units */

#if 0 /* merge_units */
void cSkaSystem_RequestTransition_GetPlaybackGroupId(void* d, void* s);
#endif /* merge_units */
struct H_1ADC80; /* merge_units */
struct R_1ADC80; /* merge_units */
void cSkaSystem_RequestTransition_GetPlaybackGroupId(H_1ADC80* out, R_1ADC80* r); /* merge_units */
namespace mu_func_001A92A0 { extern "C" void cSkaSystem_RequestTransition_GetPlaybackGroupId(void* d, void* s); } /* merge_units */
#define cSkaSystem_RequestTransition_GetPlaybackGroupId mu_func_001A92A0::cSkaSystem_RequestTransition_GetPlaybackGroupId /* merge_units */

#if 0 /* merge_units */
void* cSkaSystem_RequestTransition_CrossFadeInDuration(void* p);
#endif /* merge_units */
void* cSkaSystem_RequestTransition_CrossFadeInDuration(char* self); /* merge_units */
namespace mu_func_001A92A0 { extern "C" void* cSkaSystem_RequestTransition_CrossFadeInDuration(void* p); } /* merge_units */
#define cSkaSystem_RequestTransition_CrossFadeInDuration mu_func_001A92A0::cSkaSystem_RequestTransition_CrossFadeInDuration /* merge_units */

#if 0 /* merge_units */
int cPointer_cSkaNode_opMul(int v);
#endif /* merge_units */
int cPointer_cSkaNode_opMul(char* self); /* merge_units */
namespace mu_func_001A92A0 { extern "C" int cPointer_cSkaNode_opMul(int v); } /* merge_units */
#define cPointer_cSkaNode_opMul mu_func_001A92A0::cPointer_cSkaNode_opMul /* merge_units */

#if 0 /* merge_units */
int cSkaSystem_RequestTransition_GetAnimationPointer(void* p);
#endif /* merge_units */
void* cSkaSystem_RequestTransition_GetAnimationPointer(char* self); /* merge_units */
namespace mu_func_001A92A0 { extern "C" int cSkaSystem_RequestTransition_GetAnimationPointer(void* p); } /* merge_units */
#define cSkaSystem_RequestTransition_GetAnimationPointer mu_func_001A92A0::cSkaSystem_RequestTransition_GetAnimationPointer /* merge_units */

#if 0 /* merge_units */
void* cSkaSystem_RequestTransition_GetAnimationInstance(void* p);
#endif /* merge_units */
void* cSkaSystem_RequestTransition_GetAnimationInstance(char* self); /* merge_units */
namespace mu_func_001A92A0 { extern "C" void* cSkaSystem_RequestTransition_GetAnimationInstance(void* p); } /* merge_units */
#define cSkaSystem_RequestTransition_GetAnimationInstance mu_func_001A92A0::cSkaSystem_RequestTransition_GetAnimationInstance /* merge_units */

#if 0 /* merge_units */
int cSkaSystem_RequestTransition_HasAnim(void* p);
#endif /* merge_units */
int cSkaSystem_RequestTransition_HasAnim(char* self); /* merge_units */
namespace mu_func_001A92A0 { extern "C" int cSkaSystem_RequestTransition_HasAnim(void* p); } /* merge_units */
#define cSkaSystem_RequestTransition_HasAnim mu_func_001A92A0::cSkaSystem_RequestTransition_HasAnim /* merge_units */

#if 0 /* merge_units */
void cPointer_cSkaNode_ctor_cSkaNodeP(void* p, int v);
#endif /* merge_units */
int* cPointer_cSkaNode_ctor_cSkaNodeP(int* self, int value); /* merge_units */
namespace mu_func_001A92A0 { extern "C" void cPointer_cSkaNode_ctor_cSkaNodeP(void* p, int v); } /* merge_units */
#define cPointer_cSkaNode_ctor_cSkaNodeP mu_func_001A92A0::cPointer_cSkaNode_ctor_cSkaNodeP /* merge_units */

#if 0 /* merge_units */
void* cSkaRequestStream_opShl(void* d, void* s);
#endif /* merge_units */
char* cSkaRequestStream_opShl(char* self, Vec4* v); /* merge_units */
namespace mu_func_001A92A0 { extern "C" void* cSkaRequestStream_opShl(void* d, void* s); } /* merge_units */
#define cSkaRequestStream_opShl mu_func_001A92A0::cSkaRequestStream_opShl /* merge_units */

#if 0 /* merge_units */
void* cSkaTimeSpan_Normalized_ctor_float_bool(void* d, int k, float f);
#endif /* merge_units */
struct S_1AE020; /* merge_units */
S_1AE020* cSkaTimeSpan_Normalized_ctor_float_bool(S_1AE020* s, unsigned char c, float x); /* merge_units */
namespace mu_func_001A92A0 { extern "C" void* cSkaTimeSpan_Normalized_ctor_float_bool(void* d, int k, float f); } /* merge_units */
#define cSkaTimeSpan_Normalized_ctor_float_bool mu_func_001A92A0::cSkaTimeSpan_Normalized_ctor_float_bool /* merge_units */

#if 0 /* merge_units */
void* cSkaAnimCheckpoints_ActivateCheckpoint(void* x, int i, int id, char* a);
#endif /* merge_units */
int cSkaAnimCheckpoints_ActivateCheckpoint(int a0, int a1, int a2, int a3); /* merge_units */
namespace mu_func_001A92A0 { extern "C" void* cSkaAnimCheckpoints_ActivateCheckpoint(void* x, int i, int id, char* a); } /* merge_units */
#define cSkaAnimCheckpoints_ActivateCheckpoint mu_func_001A92A0::cSkaAnimCheckpoints_ActivateCheckpoint /* merge_units */

#if 0 /* merge_units */
int cHumanCollisionRoutine_WasLowCeilingFound(char* p, int v);
#endif /* merge_units */
unsigned char cHumanCollisionRoutine_WasLowCeilingFound(unsigned char* self, int i); /* merge_units */
namespace mu_func_001A92A0 { extern "C" int cHumanCollisionRoutine_WasLowCeilingFound(char* p, int v); } /* merge_units */
#define cHumanCollisionRoutine_WasLowCeilingFound mu_func_001A92A0::cHumanCollisionRoutine_WasLowCeilingFound /* merge_units */

#if 0 /* merge_units */
int cHuman_CheckState(char* a, int v);
#endif /* merge_units */
struct BitSetOwner; /* merge_units */
int cHuman_CheckState(BitSetOwner* obj, unsigned char index); /* merge_units */
namespace mu_func_001A92A0 { extern "C" int cHuman_CheckState(char* a, int v); } /* merge_units */
#define cHuman_CheckState mu_func_001A92A0::cHuman_CheckState /* merge_units */

#if 0 /* merge_units */
char* cSKM_GOBJ_GetModel(char* a);
#endif /* merge_units */
void* cSKM_GOBJ_GetModel(char* self); /* merge_units */
namespace mu_func_001A92A0 { extern "C" char* cSKM_GOBJ_GetModel(char* a); } /* merge_units */
#define cSKM_GOBJ_GetModel mu_func_001A92A0::cSKM_GOBJ_GetModel /* merge_units */

#if 0 /* merge_units */
void MEMCPY16(void* d, void* s, int n);
#endif /* merge_units */
void MEMCPY16(Q* d, Q* s, int n); /* merge_units */
namespace mu_func_001A92A0 { extern "C" void MEMCPY16(void* d, void* s, int n); } /* merge_units */
#define MEMCPY16 mu_func_001A92A0::MEMCPY16 /* merge_units */

#if 0 /* merge_units */
int cString16N_3_Empty(void* k);
#endif /* merge_units */
unsigned char cString16N_3_Empty(char* s); /* merge_units */
namespace mu_func_001A92A0 { extern "C" int cString16N_3_Empty(void* k); } /* merge_units */
#define cString16N_3_Empty mu_func_001A92A0::cString16N_3_Empty /* merge_units */

#if 0 /* merge_units */
void* HumanAnimSlot_GetPlaybackGroupId(int v);
#endif /* merge_units */
void* HumanAnimSlot_GetPlaybackGroupId(char* self); /* merge_units */
namespace mu_func_001A92A0 { extern "C" void* HumanAnimSlot_GetPlaybackGroupId(int v); } /* merge_units */
#define HumanAnimSlot_GetPlaybackGroupId mu_func_001A92A0::HumanAnimSlot_GetPlaybackGroupId /* merge_units */

#if 0 /* merge_units */
int HumanAnimSlot_GetNodeId(int v);
#endif /* merge_units */
int HumanAnimSlot_GetNodeId(char* self); /* merge_units */
namespace mu_func_001A92A0 { extern "C" int HumanAnimSlot_GetNodeId(int v); } /* merge_units */
#define HumanAnimSlot_GetNodeId mu_func_001A92A0::HumanAnimSlot_GetNodeId /* merge_units */

#if 0 /* merge_units */
void MEMCLEAR16(void* k, int n);
#endif /* merge_units */
void MEMCLEAR16(void* dst, unsigned int num); /* merge_units */
namespace mu_func_001A92A0 { extern "C" void MEMCLEAR16(void* k, int n); } /* merge_units */
#define MEMCLEAR16 mu_func_001A92A0::MEMCLEAR16 /* merge_units */

void LosProvider_SeedRegion(int s, int v);
#if 0 /* merge_units */
int LosProvider_Get_1AE360(char* s);
#endif /* merge_units */
int LosProvider_Get_1AE360(void); /* merge_units */
namespace mu_func_001A92A0 { extern "C" int LosProvider_Get_1AE360(char* s); } /* merge_units */
#define LosProvider_Get_1AE360 mu_func_001A92A0::LosProvider_Get_1AE360 /* merge_units */

#if 0 /* merge_units */
void cLosRequestMessage_MakeSureWValuesAreCorrect(void* e);
#endif /* merge_units */
void cLosRequestMessage_MakeSureWValuesAreCorrect(char* self); /* merge_units */
namespace mu_func_001A92A0 { extern "C" void cLosRequestMessage_MakeSureWValuesAreCorrect(void* e); } /* merge_units */
#define cLosRequestMessage_MakeSureWValuesAreCorrect mu_func_001A92A0::cLosRequestMessage_MakeSureWValuesAreCorrect /* merge_units */

void cHumanMotionParams_RequestMotion_cVectorR_float_float(char* p, char* v, float x, float y);
void cBackpack_RemoveInteractBox(char* p);
int cDME_GetTime(int v);
}

static inline unsigned char IsLoc(char* a)
{
    unsigned char r = 0;
    Ctl_L* c = *(Ctl_L**)(a + 0x58);
    if (c && c->IsLocal()) r = 1;
    return r;
}
static inline void QCp(void* d, const void* s) { const void* ss = s; void* dd = d; __int128 q; __asm__ volatile("lq %0, 0x0(%2)\n sq %0, 0x0(%1)" : "=&r"(q) : "r"(dd), "r"(ss) : "memory"); }
#define NETFLAG(bit, on) \
    if (cDME_m_bIsMultiplayer) { unsigned char* np = (unsigned char*)AP(0x3584); if (np && AB(0x14)) { if (on) np[0x50] |= (bit); else np[0x50] &= ~(bit); } }
/* NAME_COPY_N: the empty asm in the else arm is a scheduling barrier that keeps the zero store unhoisted. */
#define NAME_COPY_N(dst, src) \
    { \
        unsigned char ckc_end = 0; \
        int ckc_i; \
        for (ckc_i = 0; ckc_i < 0x2F; ckc_i++) { \
            if ((src)[ckc_i] == 0) ckc_end = 1; \
            { char ckc_c = 0; if (ckc_end) asm { .set reorder } else ckc_c = (src)[ckc_i]; (dst)[ckc_i] = ckc_c; } \
        } \
        (dst)[ckc_i] = 0; \
    }
typedef struct XS { unsigned char kind; char pad[3]; char pairs[0x38]; char tail[0x10]; } XS;
static inline void XInit(XS* x) { x->kind = 0; cArray_FixedSize_cSkaAnimEvent_7_ctor_void(x->pairs); cArray_cTimedEvent_ctor_void(x->tail); }
static inline void XDtor(XS* x) { cArray_cTimedEvent_dtor(x->tail, -1); cArray_FixedSize_cSkaAnimEvent_7_dtor(x->pairs, -1); }
#define FwdMsg(a, m, f) { \
    Ev30 c; \
    char* ep = c.c; \
    cMessage_ctor_cMessageR(ep, m); \
    PP(ep, 0) = nMSGLIB_cCharActionMsg_vtable; \
    PI(ep, 0x24) = MI(0x24); \
    *(signed char*)(ep + 0x28) = *(signed char*)(m + 0x28); \
    PB(&c, 0x20) = 4; \
    PI(&c, 0x1C) = 0x40; \
    QueueMessage_cMessageR_cSystemP_int(ep, a, f); \
    PP(&c, 0) = nMSGLIB_cCharActionMsg_vtable; \
    cMessage_dtor(ep, 0); \
}
typedef void (*FnPV)(char*, void*);
typedef void (*FnP)(char*);
typedef void (*FnPI)(char*, int);
typedef int (*FnRP)(char*);
typedef void (*FnSR)(void*, char*);
typedef void (*FnSRF)(void*, char*, float);
typedef unsigned char (*FnRB)(char*);
typedef void (*FnOut)(void*, char*, int);
typedef void (*FnOut0)(void*, char*);

static inline void APri(char* a, int k, int on)
{
    char* p = a + 0x320C;
    unsigned char o = AnimPriority_Helper3(p + 0xC, k);
    AnimPriority_Helper2(p + 4, k, on);
    AnimPriority_Helper1(p);
    AnimPriority_Helper0(p, k, o);
}
static inline void PlaySlotI(char* a, XS* xp, V4* rp, int mode)
{
    int s;
    char* c;
    int id;
    Ev40 e1, e2;
    s = AI(0x326C);
    a = a + 0x2EC0;
    cSkaAnimEndedMessage_ctor_void(&e1);
    cSkaAnimEndedMessage_ctor_void(&e2);
    c = (char*)cSkaSystem_GetRequestStream(a);
    id = HumanAnimSlot_GetNodeId(s);
    cSkaRequestStream_AddRequest(c, id, mode, rp, HumanAnimSlot_GetPlaybackGroupId(s), &e1, &e2, xp, -1.0f, 0.0f);
    cSkaAnimEndedMessage_dtor(&e2, -1);
    cSkaAnimEndedMessage_dtor(&e1, -1);
}
#define PlaySlot(a, mode) PST(a, RT(g_DefaultMotionTransition), XT(), mode)
static inline void PlayNamed(char* a, void* x, void* name, V4* r, int mode)
{
    int id;
    char* c = a + 0x2EC0;
    id = cSkaAnimationSet_GetNode_cString16NR(AP(0x2EC0), (char*)name);
    if (id) {
        Ev40 e1, e2;
        Y2 y;
        cSkaAnimEndedMessage_ctor_void(&e1);
        cSkaAnimEndedMessage_ctor_void(&e2);
        c = (char*)cSkaSystem_GetRequestStream(c);
        nSka_GetPlaybackGroupId(&y, id);
        cSkaRequestStream_AddRequest(c, id, mode, r, &y, &e1, &e2, x, -1.0f, 0.0f);
        cSkaAnimEndedMessage_dtor(&e2, -1);
        cSkaAnimEndedMessage_dtor(&e1, -1);
    }
}
static inline void PlayNamedL(char* a, void* x, void* name, V4* r, int mode)
{
    char* c = a + 0x2EC0;
    int id;
    id = cSkaAnimationSet_GetNode_cString16NR(AP(0x2EC0), (char*)name);
    if (id) {
        Ev40 e1, e2;
        Y2 y;
        cSkaAnimEndedMessage_ctor_void(&e1);
        cSkaAnimEndedMessage_ctor_void(&e2);
        a = (char*)cSkaSystem_GetRequestStream(c);
        nSka_GetPlaybackGroupId(&y, id);
        cSkaRequestStream_AddRequest(a, id, mode, r, &y, &e1, &e2, x, -1.0f, 0.0f);
        cSkaAnimEndedMessage_dtor(&e2, -1);
        cSkaAnimEndedMessage_dtor(&e1, -1);
    }
}
static inline unsigned char IsDown(char* a)
{
    unsigned char k = VO_(a)->f64();
    return k == 3 || k == 2;
}
static inline void FailInit(char* p)
{
    cMessage_ctor_cMessageNameR(p, nMSGLIB_cCharEventMsg_mName);
    PP(p, 0) = D_004DA950;
    PI(p, 0x24) = 9;
    PI(p, 0x28) = -1;
    PI(p, 0x2C) = 0;
}
static inline void EvInit(char* p, int id, unsigned char b)
{
    cMessage_ctor_cMessageNameR(p, nMSGLIB_cCharActionMsg_mName);
    PP(p, 0) = nMSGLIB_cCharActionMsg_vtable;
    PI(p, 0x24) = id;
    PB(p, 0x28) = b;
}
struct FailEv {
    char c[0x40];
    FailEv() {
        cMessage_ctor_cMessageNameR(this, nMSGLIB_cCharEventMsg_mName);
        PP(this, 0) = D_004DA950;
        PI(this, 0x24) = 9;
        PI(this, 0x28) = -1;
        PI(this, 0x2C) = 0;
    }
    __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~FailEv() {
        PP(this, 0) = D_004DA950;
        cMessage_dtor(this, 0);
    }
};
#define FailMsg(a) { \
    Ev40 e; \
    char* p = e.c; \
    FailInit(p); \
    QueueMessage_cMessageR_cSystemP_int(p, AP(0x58), 1); \
    PP(&e, 0) = D_004DA950; \
    cMessage_dtor(p, 0); \
}
struct CtlS { void Sel(Buf_A0* selp, V4* rtp); void Sel2(Buf_A0* rsel, Buf_A0* selp, V4* rtp); void Lnk(CtlS* o) { char* oc = (char*)o; char* ctl = (char*)this; cTreeNode_cSkaSystemPtr_AttachChild(oc + 0x100, ctl + 0x100); } float Cur(int ch) { char* ctl = (char*)this; return cSkaParams_GetSliderValue(ctl + 0x10, ch); } };
#define LATCH(i) cHumanCollisionRoutine_cFinalLedgeSearchInfo_RequestSearch(cArray_FixedSize_cFinalLedgeSearchInfo_9_opIndex(AP(0x3310) + 0x3E0, (i)), 0)
#define KEYFILL(k, s) \
    { Key30 kf; cString16N_3_ctor_charP(&kf, (s)); if (!cString16N_3_Empty(&(k)) || !cString16N_3_Empty(&kf)) MEMCPY16(&(k), &kf, 3); }

static inline void PlaySlotBI(char* a, XS* xp, V4* rp, int mode)
{
    int s;
    char* c;
    int id;
    Ev40 e1, e2;
    s = AI(0x326C);
    a = a + 0x2EC0;
    cSkaAnimEndedMessage_ctor_void(&e1);
    cSkaAnimEndedMessage_ctor_void(&e2);
    c = (char*)cSkaSystem_GetRequestStream(a);
    id = HumanAnimSlot_GetNodeId(s);
    cSkaRequestStream_AddRequest(c, id, mode, rp, HumanAnimSlot_GetPlaybackGroupId(s), &e1, &e2, xp, -1.0f, 0.0f);
    cSkaAnimEndedMessage_dtor(&e2, -1);
    cSkaAnimEndedMessage_dtor(&e1, -1);
}
#define PlaySlotB(a, mode) PSBT(a, RT2(g_DefaultMotionTransition), XT(), mode)
static inline void SelCtor(char* p, int id, unsigned char f, void* xp)
{
    PB(p, 0) = 2;
    cString16N_3_ctor_void(p + 0x10);
    PI(p, 0x44) = id;
    PB(p, 0x48) = f;
    cSkaAnimCheckpoints_ctor_cSkaAnimCheckpointsR(p + 0x4C, xp);
    PF(p, 0x98) = -1.0f;
    PI(p, 0x9C) = 0;
}
inline void CtlS::Sel(Buf_A0* selp, V4* rtp)
{
    char* ctl = (char*)this;
    unsigned char* s;
    int out;
    Y2 y;
    char* q = ctl + 0x34;
    s = (unsigned char*)cSkaRequestStream_opShl(q, cSkaCrossFadeDuration_ctor_float(rtp, g_DefaultMotionTransition));
    cSkaPlaybackGroupId_ctor_int(&y, -1);
    cSkaRequestStream_AnimationPacket_GetAnimationAndPlaybackGroupId(selp, &out, &y, *(void**)s);
    if (out) {
        V4 t, rr;
        Ev40 e1, e2;
        int md;
        void* pp;
        float g0;
        V4* rp = s[5] ? (V4*)(s + 8) : cSkaCrossFadeDuration_ctor_float(&t, cSkaAnimationSet_DefaultCrossFadeDuration(*(void**)s));
        cSkaCrossFadeDuration_ctor_cSkaCrossFadeDurationR(&rr, rp);
        s[5] = 0;
        cSkaAnimEndedMessage_ctor_void(&e1);
        cSkaAnimEndedMessage_ctor_void(&e2);
        md = cSkaRequestStream_AnimationPacket_GetInstruction(selp);
        pp = cSkaRequestStream_AnimationPacket_GetAnimCheckpoints(selp);
        g0 = cSkaRequestStream_AnimationPacket_GetDuration(selp);
        cSkaRequestStream_AddRequest(s, out, md, &rr, &y, &e1, &e2, pp, g0, GetFloat9C_18A2C0(selp));
        cSkaAnimEndedMessage_dtor(&e2, -1);
        cSkaAnimEndedMessage_dtor(&e1, -1);
    }
}
inline void CtlS::Sel2(Buf_A0* rsel, Buf_A0* selp, V4* rtp)
{
    char* ctl = (char*)this;
    unsigned char* s;
    int out;
    Y2 y;
    char* q = ctl + 0x34;
    s = (unsigned char*)cSkaRequestStream_opShl(q, cSkaCrossFadeDuration_ctor_float(rtp, g_DefaultMotionTransition));
    cSkaPlaybackGroupId_ctor_int(&y, -1);
    cSkaRequestStream_AnimationPacket_GetAnimationAndPlaybackGroupId(rsel, &out, &y, *(void**)s);
    if (out) {
        V4 t, rr;
        Ev40 e1, e2;
        int md;
        void* pp;
        float g0;
        V4* rp = s[5] ? (V4*)(s + 8) : cSkaCrossFadeDuration_ctor_float(&t, cSkaAnimationSet_DefaultCrossFadeDuration(*(void**)s));
        cSkaCrossFadeDuration_ctor_cSkaCrossFadeDurationR(&rr, rp);
        s[5] = 0;
        cSkaAnimEndedMessage_ctor_void(&e1);
        cSkaAnimEndedMessage_ctor_void(&e2);
        md = cSkaRequestStream_AnimationPacket_GetInstruction(selp);
        pp = cSkaRequestStream_AnimationPacket_GetAnimCheckpoints(selp);
        g0 = cSkaRequestStream_AnimationPacket_GetDuration(selp);
        cSkaRequestStream_AddRequest(s, out, md, &rr, &y, &e1, &e2, pp, g0, GetFloat9C_18A2C0(selp));
        cSkaAnimEndedMessage_dtor(&e2, -1);
        cSkaAnimEndedMessage_dtor(&e1, -1);
    }
}
struct SelT {
    char c[0xA0];
    SelT(int id, unsigned char fl, void* xp) {
        char* p = c;
        PB(p, 0) = 2;
        cString16N_3_ctor_void(p + 0x10);
        PI(p, 0x44) = id;
        PB(p, 0x48) = fl;
        cSkaAnimCheckpoints_ctor_cSkaAnimCheckpointsR(p + 0x4C, xp);
        PF(p, 0x98) = -1.0f;
        PI(p, 0x9C) = 0;
    }
    __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~SelT() { cSkaAnimCheckpoints_dtor(c + 0x4C, -1); }
} __attribute__((aligned(16)));
#define PlaySel(a, xp, id, fl) { \
    V4 rt; \
    Buf_A0 sel; \
    int idv = (id); \
    char* p = sel.c; \
    PB(p, 0) = 2; \
    cString16N_3_ctor_void(p + 0x10); \
    PI(p, 0x44) = idv; \
    PB(p, 0x48) = (fl); \
    cSkaAnimCheckpoints_ctor_cSkaAnimCheckpointsR(p + 0x4C, (xp)); \
    PF(p, 0x98) = -1.0f; \
    PI(p, 0x9C) = 0; \
    ((CtlS*)(a + 0x2EC0))->Sel(&sel, &rt); \
    cSkaAnimCheckpoints_dtor(sel.c + 0x4C, -1); \
}
#define PlaySelP(a, xp, id, fl) { \
    V4 rt; \
    Buf_A0 sel; \
    int idv = (id); \
    char* p = sel.c; \
    PB(p, 0) = 2; \
    cString16N_3_ctor_void(p + 0x10); \
    PI(p, 0x44) = idv; \
    PB(p, 0x48) = (fl); \
    cSkaAnimCheckpoints_ctor_cSkaAnimCheckpointsR(p + 0x4C, (xp)); \
    PF(p, 0x98) = -1.0f; \
    PI(p, 0x9C) = 0; \
    ((CtlS*)(a + 0x2EC0))->Sel((Buf_A0*)p, &rt); \
    cSkaAnimCheckpoints_dtor(sel.c + 0x4C, -1); \
}
#define PlaySelP2(a, xp, id, fl) { \
    V4 rt; \
    Buf_A0 sel; \
    int idv = (id); \
    char* p = sel.c; \
    PB(p, 0) = 2; \
    cString16N_3_ctor_void(p + 0x10); \
    PI(p, 0x44) = idv; \
    PB(p, 0x48) = (fl); \
    cSkaAnimCheckpoints_ctor_cSkaAnimCheckpointsR(p + 0x4C, (xp)); \
    PF(p, 0x98) = -1.0f; \
    PI(p, 0x9C) = 0; \
    ((CtlS*)(a + 0x2EC0))->Sel2((Buf_A0*)p, &sel, &rt); \
    cSkaAnimCheckpoints_dtor(sel.c + 0x4C, -1); \
}
static inline void AttachAll(char* a)
{
    char* b = a + 0x2EC0;
    int it, end;
    char* r;
    cArray_cTreeNode_cSkaSystemPtrPtr_Begin_void(&it, cMatrix_GetYAxis(b + 0x100));
    cArray_cTreeNode_cSkaSystemPtrPtr_End_void(&end, cMatrix_GetYAxis(b + 0x100));
    r = cSkaSystem_GetAnchor(b, D_0049D048);
    while (cArray_cTreeNode_cSkaSystemPtrPtr_Iterator_opNe(&it, &end)) {
        cSkaAnimAnchor_AttachChild(r, cSkaSystem_GetAnchor(*cTreeNode_cSkaSystemPtr_Data(*cArray_cTreeNode_cSkaSystemPtrPtr_Iterator_opMul(&it)), D_0049D048), 1);
        cArray_cTreeNode_cSkaSystemPtrPtr_Iterator_opInc(&it);
    }
}
inline bool BTn(void* p, int i) { return !(cHuman_cStates_CheckState(p, i) != 0); }
inline bool BIs(unsigned char v) { return v != 0; }
inline bool NB2(char* o, int off) { return !(PB(o, off) != 0); }
struct MRT;
static inline void PlayMR(char* a, const MRT& mr)
{
    Buf_A0 mc;
    char* s5;
    int s4;
    s4 = AI(0x326C);
    s5 = a + 0x2EC0;
    cSkaSystem_RequestTransition_ctor(&mc, (void*)&mr);
    cSkaSystem_RequestTransition_ConvertAnimationNameToAnimationPointer(&mc, *(char**)s5);
    if (cSkaSystem_RequestTransition_HasAnim(&mc)) {
        Ev40 e1;
        Ev50 e2;
        void* c;
        int id;
        void* rg;
        Y2 y;
        cSkaAnimEndedMessage_ctor_void(&e1);
        cSkaAnimCheckpoints_ctor_void(&e2);
        c = cSkaSystem_RequestTransition_GetAnimationInstance(s5 + 0x10);
        id = cPointer_cSkaNode_opMul(cSkaSystem_RequestTransition_GetAnimationPointer(&mc));
        rg = cSkaSystem_RequestTransition_CrossFadeInDuration(&mc);
        cSkaSystem_RequestTransition_GetPlaybackGroupId(&y, &mc);
        cSkaRequestStream_AddRequest(c, id, 1, rg, &y, cSkaSystem_RequestTransition_EndOfTransitionCallback(&mc), &e1, &e2, -1.0f, 0.0f);
        cSkaAnimCheckpoints_dtor(&e2, -1);
        cSkaAnimEndedMessage_dtor(&e1, -1);
    }
    {
        Ev40 e3, e5;
        Ev50 e4;
        int got;
        void* m2;
        void* rg;
        int md;
        void* c;
        int id;
        cSkaAnimEndedMessage_ctor_void(&e3);
        got = 0;
        cSkaAnimCheckpoints_ctor_void(&e4);
        if (cSkaSystem_RequestTransition_HasAnim(&mc)) {
            cSkaAnimEndedMessage_ctor_void(&e5);
            got = 1;
            m2 = &e5;
        } else {
            m2 = cSkaSystem_RequestTransition_EndOfTransitionCallback(&mc);
        }
        if (cSkaSystem_RequestTransition_HasAnim(&mc)) rg = cSkaSystem_RequestTransition_CrossFadeOutDuration(&mc); else rg = cSkaSystem_RequestTransition_CrossFadeDuration(&mc);
        if (cSkaSystem_RequestTransition_HasAnim(&mc)) md = 0; else md = 1;
        s5 = (char*)cSkaSystem_RequestTransition_GetAnimationInstance(s5 + 0x10);
        id = HumanAnimSlot_GetNodeId(s4);
        cSkaRequestStream_AddRequest(s5, id, md, rg, HumanAnimSlot_GetPlaybackGroupId(s4), &e3, m2, &e4, -1.0f, 0.0f);
        cSkaAnimCheckpoints_dtor(&e4, -1);
        if (got) cSkaAnimEndedMessage_dtor(&e5, -1);
        cSkaAnimEndedMessage_dtor(&e3, -1);
    }
    cSkaSystem_RequestTransition_dtor(&mc, -1);
}
static inline void SubTo(V4* d, V4* x, V4* y)
{
    V4 t;
    cVector_ctor_void(&t);
    cVector_VU0Subtract(&t, x, y);
    cVector_ctor_cVectorR(d, &t);
}
static inline void SetPt(char* p, void* mx, char* src)
{
    V4 cp;
    cVector_Copy_WSet1(&cp, src);
    {
        char* d = p;
        // Empty scheduling barrier: keep the destination address before the matrix argument.
        asm { .set noat }
        cMatrix_ctor_cMatrixR_cVectorR(d, mx, &cp);
    }
}
static inline void SetLook(char* a, int slot, void* src)
{
    V4 v;
    cHumanIkRoutine_SetAimAtPoint(AP(0x3314), slot, cVector_ctor_cVectorR(&v, src));
}

struct XT {
    unsigned char kind; char pad[3]; char pairs[0x38]; char tail[0x10];
    XT() { XT* q = this; q->kind = 0; cArray_FixedSize_cSkaAnimEvent_7_ctor_void(q->pairs); cArray_cTimedEvent_ctor_void(q->tail); }
    __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~XT() { cArray_cTimedEvent_dtor(tail, -1); cArray_FixedSize_cSkaAnimEvent_7_dtor(pairs, -1); }
    XT* p() { return this; }
};
struct RT { float x, y, z, w; RT(float f) { cSkaCrossFadeDuration_ctor_float(this, f); } } __attribute__((aligned(16)));
struct RT2 { float x, y, z, w; RT2(float f) { cSkaCrossFadeDuration_ctor_float_float(this, f, 0.0f); } } __attribute__((aligned(16)));
struct KT { char c[0x30]; KT(char* s) { cString16N_3_ctor_charP(this, s); } } __attribute__((aligned(16)));
static inline void PNT(char* a, const KT& name, const RT& r, void* x, int mode)
{
    int id;
    char* c = a + 0x2EC0;
    id = cSkaAnimationSet_GetNode_cString16NR(AP(0x2EC0), (char*)&name);
    if (id) {
        Ev40 e1, e2;
        Y2 y;
        cSkaAnimEndedMessage_ctor_void(&e1);
        cSkaAnimEndedMessage_ctor_void(&e2);
        c = (char*)cSkaSystem_GetRequestStream(c);
        nSka_GetPlaybackGroupId(&y, id);
        cSkaRequestStream_AddRequest(c, id, mode, (V4*)&r, &y, &e1, &e2, x, -1.0f, 0.0f);
        cSkaAnimEndedMessage_dtor(&e2, -1);
        cSkaAnimEndedMessage_dtor(&e1, -1);
    }
}
static inline void PNLT(char* a, const KT& name, const RT& r, void* x, int mode)
{
    char* c = a + 0x2EC0;
    int id;
    id = cSkaAnimationSet_GetNode_cString16NR(AP(0x2EC0), (char*)&name);
    if (id) {
        Ev40 e1, e2;
        Y2 y;
        cSkaAnimEndedMessage_ctor_void(&e1);
        cSkaAnimEndedMessage_ctor_void(&e2);
        a = (char*)cSkaSystem_GetRequestStream(c);
        nSka_GetPlaybackGroupId(&y, id);
        cSkaRequestStream_AddRequest(a, id, mode, (V4*)&r, &y, &e1, &e2, x, -1.0f, 0.0f);
        cSkaAnimEndedMessage_dtor(&e2, -1);
        cSkaAnimEndedMessage_dtor(&e1, -1);
    }
}
static inline void PNLTr(char* a, char*& c, const KT& name, const RT& r, void* x, int mode)
{
    int id;
    c = a + 0x2EC0;
    id = cSkaAnimationSet_GetNode_cString16NR(AP(0x2EC0), (char*)&name);
    if (id) {
        Ev40 e1, e2;
        Y2 y;
        cSkaAnimEndedMessage_ctor_void(&e1);
        cSkaAnimEndedMessage_ctor_void(&e2);
        a = (char*)cSkaSystem_GetRequestStream(c);
        nSka_GetPlaybackGroupId(&y, id);
        cSkaRequestStream_AddRequest(a, id, mode, (V4*)&r, &y, &e1, &e2, x, -1.0f, 0.0f);
        cSkaAnimEndedMessage_dtor(&e2, -1);
        cSkaAnimEndedMessage_dtor(&e1, -1);
    }
}
static inline void PNLT2(char* a, const KT& name, const RT2& r, void* x, int mode)
{
    char* c = a + 0x2EC0;
    int id;
    id = cSkaAnimationSet_GetNode_cString16NR(AP(0x2EC0), (char*)&name);
    if (id) {
        Ev40 e1, e2;
        Y2 y;
        cSkaAnimEndedMessage_ctor_void(&e1);
        cSkaAnimEndedMessage_ctor_void(&e2);
        a = (char*)cSkaSystem_GetRequestStream(c);
        nSka_GetPlaybackGroupId(&y, id);
        cSkaRequestStream_AddRequest(a, id, mode, (V4*)&r, &y, &e1, &e2, x, -1.0f, 0.0f);
        cSkaAnimEndedMessage_dtor(&e2, -1);
        cSkaAnimEndedMessage_dtor(&e1, -1);
    }
}
static inline void PNLT3(char* a, const KT& name, const RT& r, const XT& x, int mode)
{
    char* c = a + 0x2EC0;
    int id;
    id = cSkaAnimationSet_GetNode_cString16NR(AP(0x2EC0), (char*)&name);
    if (id) {
        Ev40 e1, e2;
        Y2 y;
        cSkaAnimEndedMessage_ctor_void(&e1);
        cSkaAnimEndedMessage_ctor_void(&e2);
        a = (char*)cSkaSystem_GetRequestStream(c);
        nSka_GetPlaybackGroupId(&y, id);
        cSkaRequestStream_AddRequest(a, id, mode, (V4*)&r, &y, &e1, &e2, (void*)&x, -1.0f, 0.0f);
        cSkaAnimEndedMessage_dtor(&e2, -1);
        cSkaAnimEndedMessage_dtor(&e1, -1);
    }
}
static inline void PNLT4(char* a, const KT& name, const RT2& r, const XT& x, int mode)
{
    char* c = a + 0x2EC0;
    int id;
    id = cSkaAnimationSet_GetNode_cString16NR(AP(0x2EC0), (char*)&name);
    if (id) {
        Ev40 e1, e2;
        Y2 y;
        cSkaAnimEndedMessage_ctor_void(&e1);
        cSkaAnimEndedMessage_ctor_void(&e2);
        a = (char*)cSkaSystem_GetRequestStream(c);
        nSka_GetPlaybackGroupId(&y, id);
        cSkaRequestStream_AddRequest(a, id, mode, (V4*)&r, &y, &e1, &e2, (void*)&x, -1.0f, 0.0f);
        cSkaAnimEndedMessage_dtor(&e2, -1);
        cSkaAnimEndedMessage_dtor(&e1, -1);
    }
}
static inline void PST(char* a, const RT& r, const XT& x, int mode)
{
    int s;
    char* c;
    int id;
    Ev40 e1, e2;
    s = AI(0x326C);
    a = a + 0x2EC0;
    cSkaAnimEndedMessage_ctor_void(&e1);
    cSkaAnimEndedMessage_ctor_void(&e2);
    c = (char*)cSkaSystem_GetRequestStream(a);
    id = HumanAnimSlot_GetNodeId(s);
    cSkaRequestStream_AddRequest(c, id, mode, (V4*)&r, HumanAnimSlot_GetPlaybackGroupId(s), &e1, &e2, (void*)&x, -1.0f, 0.0f);
    cSkaAnimEndedMessage_dtor(&e2, -1);
    cSkaAnimEndedMessage_dtor(&e1, -1);
}
static inline void PSBT(char* a, const RT2& r, const XT& x, int mode)
{
    int s;
    char* c;
    int id;
    Ev40 e1, e2;
    s = AI(0x326C);
    a = a + 0x2EC0;
    cSkaAnimEndedMessage_ctor_void(&e1);
    cSkaAnimEndedMessage_ctor_void(&e2);
    c = (char*)cSkaSystem_GetRequestStream(a);
    id = HumanAnimSlot_GetNodeId(s);
    cSkaRequestStream_AddRequest(c, id, mode, (V4*)&r, HumanAnimSlot_GetPlaybackGroupId(s), &e1, &e2, (void*)&x, -1.0f, 0.0f);
    cSkaAnimEndedMessage_dtor(&e2, -1);
    cSkaAnimEndedMessage_dtor(&e1, -1);
}
struct RTU { float x, y, z, w; RTU() {} } __attribute__((aligned(16)));
struct ST {
    char c[0xA0];
    ST(char*& p, int id, unsigned char fl, void* xp) {
        p = c;
        PB(p, 0) = 2;
        cString16N_3_ctor_void(p + 0x10);
        PI(p, 0x44) = id;
        PB(p, 0x48) = fl;
        cSkaAnimCheckpoints_ctor_cSkaAnimCheckpointsR(p + 0x4C, xp);
        PF(p, 0x98) = -1.0f;
        PI(p, 0x9C) = 0;
    }
    ST(int id, unsigned char fl, void* xp) {
        char* p = c;
        PB(p, 0) = 2;
        cString16N_3_ctor_void(p + 0x10);
        PI(p, 0x44) = id;
        PB(p, 0x48) = fl;
        cSkaAnimCheckpoints_ctor_cSkaAnimCheckpointsR(p + 0x4C, xp);
        PF(p, 0x98) = -1.0f;
        PI(p, 0x9C) = 0;
    }
    ST(int id, unsigned char fl, const XT& x) {
        char* p = c;
        PB(p, 0) = 2;
        cString16N_3_ctor_void(p + 0x10);
        PI(p, 0x44) = id;
        PB(p, 0x48) = fl;
        cSkaAnimCheckpoints_ctor_cSkaAnimCheckpointsR(p + 0x4C, (void*)&x);
        PF(p, 0x98) = -1.0f;
        PI(p, 0x9C) = 0;
    }
    __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~ST() { cSkaAnimCheckpoints_dtor(c + 0x4C, -1); }
} __attribute__((aligned(16)));
struct CtlT { void SelX(const RTU& rtr, const ST& sr); void SelX2(const RTU& rtr, const ST& sr); };
#define PlaySelT(a, x, id, fl) ((CtlT*)((a) + 0x2EC0))->SelX(RTU(), ST((id), (fl), x))
#define PlaySelT2(a, x, id, fl) ((CtlT*)((a) + 0x2EC0))->SelX2(RTU(), ST((id), (fl), x))
#define PlaySelT2R(a, x, id, fl, pv) ((CtlT*)((a) + 0x2EC0))->SelX2(RTU(), ST(pv, (id), (fl), x))
inline void CtlT::SelX(const RTU& rtr, const ST& sr)
{
#define selp ((Buf_A0*)&sr)
#define rtp ((V4*)&rtr)
    char* ctl = (char*)this;
    unsigned char* s;
    int out;
    Y2 y;
    char* q = ctl + 0x34;
    s = (unsigned char*)cSkaRequestStream_opShl(q, cSkaCrossFadeDuration_ctor_float(rtp, g_DefaultMotionTransition));
    cSkaPlaybackGroupId_ctor_int(&y, -1);
    cSkaRequestStream_AnimationPacket_GetAnimationAndPlaybackGroupId(selp, &out, &y, *(void**)s);
    if (out) {
        V4 rr, t;
        Ev40 e1, e2;
        int md;
        void* pp;
        float g0;
        V4* rp = s[5] ? (V4*)(s + 8) : cSkaCrossFadeDuration_ctor_float(&t, cSkaAnimationSet_DefaultCrossFadeDuration(*(void**)s));
        cSkaCrossFadeDuration_ctor_cSkaCrossFadeDurationR(&rr, rp);
        s[5] = 0;
        cSkaAnimEndedMessage_ctor_void(&e1);
        cSkaAnimEndedMessage_ctor_void(&e2);
        md = cSkaRequestStream_AnimationPacket_GetInstruction(selp);
        pp = cSkaRequestStream_AnimationPacket_GetAnimCheckpoints(selp);
        g0 = cSkaRequestStream_AnimationPacket_GetDuration(selp);
        cSkaRequestStream_AddRequest(s, out, md, &rr, &y, &e1, &e2, pp, g0, GetFloat9C_18A2C0(selp));
        cSkaAnimEndedMessage_dtor(&e2, -1);
        cSkaAnimEndedMessage_dtor(&e1, -1);
    }
}
inline void CtlT::SelX2(const RTU& rtr, const ST& sr)
{
#define rsel ((Buf_A0*)&sr)
#define selp ((Buf_A0*)&sr)
#define rtp ((V4*)&rtr)
    char* ctl = (char*)this;
    unsigned char* s;
    int out;
    Y2 y;
    char* q = ctl + 0x34;
    s = (unsigned char*)cSkaRequestStream_opShl(q, cSkaCrossFadeDuration_ctor_float(rtp, g_DefaultMotionTransition));
    cSkaPlaybackGroupId_ctor_int(&y, -1);
    cSkaRequestStream_AnimationPacket_GetAnimationAndPlaybackGroupId(rsel, &out, &y, *(void**)s);
    if (out) {
        V4 rr, t;
        Ev40 e1, e2;
        int md;
        void* pp;
        float g0;
        V4* rp = s[5] ? (V4*)(s + 8) : cSkaCrossFadeDuration_ctor_float(&t, cSkaAnimationSet_DefaultCrossFadeDuration(*(void**)s));
        cSkaCrossFadeDuration_ctor_cSkaCrossFadeDurationR(&rr, rp);
        s[5] = 0;
        cSkaAnimEndedMessage_ctor_void(&e1);
        cSkaAnimEndedMessage_ctor_void(&e2);
        md = cSkaRequestStream_AnimationPacket_GetInstruction(selp);
        pp = cSkaRequestStream_AnimationPacket_GetAnimCheckpoints(selp);
        g0 = cSkaRequestStream_AnimationPacket_GetDuration(selp);
        cSkaRequestStream_AddRequest(s, out, md, &rr, &y, &e1, &e2, pp, g0, GetFloat9C_18A2C0(selp));
        cSkaAnimEndedMessage_dtor(&e2, -1);
        cSkaAnimEndedMessage_dtor(&e1, -1);
    }
}
#undef selp
#undef rtp
#undef rsel
struct OSE0 { char c[0x40];
    OSE0(char* a) { char* ep = c; cMessage_ctor_cMessageNameR(ep, cSkaAnimEndedMessage_mName); PP(ep, 0) = ((char*)cSkaAnimEndedMessage_vtable); PI(ep, 0x24) = 0; PB(ep, 0x28) = 0; PP(ep, 0x2C) = a; PB(ep, 0x30) = 0; PI(ep, 0x34) = 0; }
    __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~OSE0() { PP(this, 0) = ((char*)cSkaAnimEndedMessage_vtable); cMessage_dtor(this, 0); } } __attribute__((aligned(16)));
struct MRT { char c[0xA0];
    MRT(Key30* k, const RT& r2, const RT& r1, const OSE0& ev) { char* mp = c; cString16N_3_ctor_cString16NR(mp, k); cPointer_cSkaNode_ctor_cSkaNodeP(mp + 0x30, 0); cSkaPlaybackGroupId_ctor_int(mp + 0x34, -1); cSkaCrossFadeDuration_ctor_cSkaCrossFadeDurationR(mp + 0x3C, (void*)&r2); cSkaCrossFadeDuration_ctor_cSkaCrossFadeDurationR(mp + 0x4C, (void*)&r1); cSkaAnimEndedMessage_ctor_cSkaAnimEndedMessageR(mp + 0x5C, (void*)&ev); }
    __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~MRT() { cSkaAnimEndedMessage_dtor(c + 0x5C, -1); cPointer_cSkaNode_dtor(c + 0x30, -1); }
    char* q() { return c; } } __attribute__((aligned(16)));
struct V4T { float x, y, z, w; V4T(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; } } __attribute__((aligned(16)));
static inline void QCpT(void* d, const V4T& s) { QCp(d, (void*)&s); }
struct VP { float x, y, z, w; VP(const float* s) { cVector_ctor_cVectorR(this, (void*)s); } } __attribute__((aligned(16)));
struct VC { float x, y, z, w; VC() { cVector_ctor_void(this); } VC(const VC& o) { cVector_ctor_cVectorR(this, (void*)&o); } } __attribute__((aligned(16)));
static inline VC DirOf(V4* v) { VC t; cVector_VU0Negate(&t, v); return t; }
static inline float Yaw(const VC& d) { return Libc_Atan2f(-d.x, d.y); }
struct AA { float x, y, z, w; AA(V4* ax, float f) { cAxisAngle_ctor_cVectorR_float(this, ax, f); } } __attribute__((aligned(16)));
static inline void QAA(V4* q, const AA& w) { float hf = 0.5f * w.w; float c = COS(hf); float sn = SIN(hf); q->w = c; q->x = sn * w.x; q->y = sn * w.y; q->z = sn * w.z; }
static inline void* PlId(V4* q, V4* p) { Buf_20 pl; return cQuatVec_ctor_cQuaternionR_cVectorR(&pl, q, p); }
struct FT { char c[0x30];
    FT() { char* p = c; FailInit(p); }
    __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~FT() { PP(this, 0) = D_004DA950; cMessage_dtor(this, 0); }
    char* q() { return c; } } __attribute__((aligned(16)));
static inline void ESend(const FT& e, char* d, int f) { QueueMessage_cMessageR_cSystemP_int((char*)&e, d, f); }
struct OSE { char c[0x40];
    OSE(char* a) { char* ep = c; cMessage_ctor_cMessageNameR(ep, cSkaAnimEndedMessage_mName); PP(ep, 0) = ((char*)cSkaAnimEndedMessage_vtable); PI(ep, 0x24) = 1; PB(ep, 0x28) = 0; PP(ep, 0x2C) = a; PB(ep, 0x30) = 0; PI(ep, 0x34) = 0; }
    __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~OSE() { PP(this, 0) = ((char*)cSkaAnimEndedMessage_vtable); cMessage_dtor(this, 0); }
    void* p() { return this; } } __attribute__((aligned(16)));
static inline unsigned char ROS(char* s, Key30* k, int f, const OSE& e) { return Secondary_RequestOneShot(s, k, f, (void*)&e); }
struct FireT { char c[0x30]; FireT(char* p) { cObjectId_ctor_cObjectIdR(this, p); PI(this, 4) = PI(p, 4); PB(this, 8) = PB(p, 8); cVector_ctor_cVectorR(c + 0x10, p + 0x10); PF(this, 0x20) = PF(p, 0x20); } } __attribute__((aligned(16)));
static inline void HFire(char* a, const FireT& f) { cHuman_ShootWeapon(a, (void*)&f); }
#undef KEYFILL
static inline void KF(Key30* k, const KT& kf) { if (!cString16N_3_Empty(k) || !cString16N_3_Empty((void*)&kf)) MEMCPY16(k, (void*)&kf, 3); }
#define KEYFILL(k, s) KF(&(k), KT(s));


#define DirTail(a, m) { QCp(a + 0x30B0, m + 0x30); AF(0x30C0) = MF(0x50); QCpT(a + 0x30D0, V4T(-Libc_Sinf(AF(0x30C0)), Libc_Cosf(AF(0x30C0)), 0.0f, 0.0f)); }

static inline void DirTailP(char* a, char* m, V4* d, char* dp)
{
    float c;
    QCp(a + 0x30B0, m + 0x30);
    AF(0x30C0) = MF(0x50);
    c = Libc_Cosf(AF(0x30C0));
    d->x = -Libc_Sinf(AF(0x30C0));
    d->y = c;
    d->z = 0.0f;
    d->w = 0.0f;
    QCp(dp, d);
}

#define NETFP(bit, src) \
    { unsigned char* op = (unsigned char*)(src); if (cDME_m_bIsMultiplayer) { unsigned char* np = (unsigned char*)AP(0x3584); if (np && AB(0x14)) { if (*op) np[0x50] |= (bit); else np[0x50] &= ~(bit); } } }
static inline void SetA0(char* w, unsigned char v) { w[0xA0] = v; }
static inline void LnkF(char* x, char* y) { char* xc = x; char* yc = y; cTreeNode_cSkaSystemPtr_AttachChild(xc + 0x100, yc + 0x100); }
static inline void QCp2(void* d, const void* s) { __int128 q; __asm__ volatile("lq %0, 0x0(%0)" : "=r"(q) : "0"(s) : "memory"); void* dd = d; __asm__ volatile("sq %0, 0x0(%1)" : : "r"(q), "r"(dd) : "memory"); }
static inline void LnkH(char* y, char* x) { char* xc; char* yc; yc = y; xc = x; cTreeNode_cSkaSystemPtr_AttachChild(xc + 0x100, yc + 0x100); }
static inline bool IsCls2(char* p) { int d = cHuman_mSubclassId; int k = PI(p, 0x4C); return k == d; }
static inline bool NotB(unsigned char v) { return !v; }
static inline VC FlPos(char* a) { return *(const VC*)cSkaAnimAnchor_GetPosition(cHuman_GetFloorAnchor_void_2(a)); }
static inline unsigned char AtFlY(char* m, const VC& fl) { V4* mp; unsigned char e, e2; mp = (V4*)(m + 0x30); e = 0; e2 = 0; if (MF(0x30) == fl.x && mp->y == fl.y) e2 = 1; if (e2 && mp->z == fl.z) e = 1; return e; }
static inline unsigned char AtFlX(char* m, const V4& fl) { V4* mp; unsigned char e, e2; mp = (V4*)(m + 0x30); e = 0; e2 = 0; if (MF(0x30) == fl.x && mp->y == fl.y) e2 = 1; if (e2 && mp->z == fl.z) e = 1; return e; }
extern "C" unsigned char cHuman_HandleActionRequest(char* a, char* m)
{
    unsigned char r = 1;
    switch (MI(0x24)) {
    case 0x0:
        switch (MB(0x28)) {
        case 12:
            if (MB(0x48) != 2) {
                { float y = MF(0x44); unsigned char b = MB(0x48) == 1; float x = MF(0x40); cHumanMotionParams_RequestMotion_cVectorR_float_float_bool(a + 0x3030, m + 0x30, b, x, y); }
            } else {
                { char* v = m + 0x30; float y = MF(0x44); float x = MF(0x40); cHumanMotionParams_RequestMotion_cVectorR_float_float(a + 0x3030, v, x, y); }
            }
            AB(0x30AC) = 0;
            AB(0x30AD) = 0;
            break;
        case 13:
            if (cDME_m_bIsMultiplayer) {
                if (!AB(0x14) && IsLoc(a)) {
                    if (MU(0xC) < AU(0x3594)) {
                        printf(D_0049E4A0, MU(0xC), AU(0x3594));
                    } else {
                        int t = cDME_GetTime(0);
                        if (t - AI(0x3580) >= 150 && cHuman_CanTeleportToResyncRemotePlayer(a) && IsLoc(a)) {
                            if (!AtFlY(m, FlPos(a))) {
                                V4 p1, p2, f1, f2, d1, d2;
                                Buf_A0 h1, h2;
                                Ev60 ev1, ev2;
                                Ev70 ev3;
                                char* svc;
                                int v;
                                QCp(&p1, m + 0x30);
                                QCp(&p2, m + 0x30);
                                p1.z += 4.5f;
                                p2.z += 2.5f;
                                cVector_ctor_cVectorR(&f1, cSkaAnimAnchor_GetPosition(cHuman_GetFloorAnchor_void_2(a)));
                                cVector_ctor_cVectorR(&f2, cSkaAnimAnchor_GetPosition(cHuman_GetFloorAnchor_void_2(a)));
                                f1.z += 4.5f; f2.z += 2.5f; f1.w = 1.0f; f2.w = 1.0f;
                                SubTo(&d1, &p1, &f1);
                                SubTo(&d2, &p2, &f2);
                                d1.w = 0.0f;
                                d2.w = 0.0f;
                                { char* hp = h1.c; cVector_ctor_void(hp + 0x10); cCollisionFace_ctor_void(hp + 0x20); }
                                { char* hp = h2.c; cVector_ctor_void(hp + 0x10); cCollisionFace_ctor_void(hp + 0x20); }
                                {
                                char* ep = ev1.c;
                                cMessage_ctor_cMessageNameR(ep, cLosRequestMessage_mName);
                                PP(ep, 0) = cLosRequestMessage_vtable;
                                PI(ep, 0x24) = 0;
                                PI(ep, 0x28) = 0;
                                PP(ep, 0x2C) = h1.c;
                                cVector_ctor_cVectorR(ep + 0x30, &f1);
                                cVector_ctor_cVectorR(ep + 0x40, &d1);
                                PP(ep, 0x50) = a;
                                PI(ep, 0x54) = 0;
                                PI(ep, 0x58) = 4;
                                PB(ep, 0x5C) = 0;
                                cLosRequestMessage_MakeSureWValuesAreCorrect(ep);
                                }
                                {
                                char* ep = ev2.c;
                                cMessage_ctor_cMessageNameR(ep, cLosRequestMessage_mName);
                                PP(ep, 0) = cLosRequestMessage_vtable;
                                PI(ep, 0x24) = 0;
                                PI(ep, 0x28) = 0;
                                PP(ep, 0x2C) = h2.c;
                                cVector_ctor_cVectorR(ep + 0x30, &f2);
                                cVector_ctor_cVectorR(ep + 0x40, &d2);
                                PP(ep, 0x50) = a;
                                PI(ep, 0x54) = 0;
                                PI(ep, 0x58) = 4;
                                PB(ep, 0x5C) = 0;
                                cLosRequestMessage_MakeSureWValuesAreCorrect(ep);
                                }
                                svc = cSystemContainer_GetSystem(gGameSystem, cLosManager_cCollisionModelList_Game_mSystemName);
                                v = TrackedRef_GetIfValid(Word_GetValue(Actor_GetRegionTrackedRef(a)));
                                if (v) LosProvider_SeedRegion(LosProvider_Get_1AE360(svc), v);
                                VO_(svc)->f01(&ev1);
                                VO_(svc)->f01(&ev2);
                                if ((*(unsigned char*)h1.c || *(unsigned char*)h2.c) && IsLoc(a)) {
                                    char* ep; char* src; void* mx;
                                    ep = ev3.c; src = m + 0x30;
                                    cMessage_ctor_cMessageNameR(ep, nMSGLIB_cMoveMsg_Template_1_mName);
                                    PP(ep, 0) = nMSGLIB_cMoveMsg_Template_1_vtable;
                                    PB(ep, 0x24) = 0;
                                    mx = cMatrix_GetUnit();
                                    SetPt(ep + 0x30, mx, src);
                                    PB(&ev3, 0x20) = 1;
                                    QueueMessage_cMessageR_cSystemP_int(ep, a, 1);
                                    PP(&ev3, 0) = nMSGLIB_cMoveMsg_Template_1_vtable;
                                    cMessage_dtor(ep, 0);
                                }
                                AI(0x3580) = t;
                                PP(&ev2, 0) = cLosRequestMessage_vtable;
                                cMessage_dtor(&ev2, 0);
                                PP(&ev1, 0) = cLosRequestMessage_vtable;
                                cMessage_dtor(&ev1, 0);
                                cCollisionFace_dtor(h2.c + 0x20, -1);
                                cCollisionFace_dtor(h1.c + 0x20, -1);
                            }
                        }
                        {
                            char* dp;
                            { QCp(a + 0x30B0, m + 0x30); AF(0x30C0) = MF(0x50); QCpT(dp = a + 0x30D0, V4T(-Libc_Sinf(AF(0x30C0)), Libc_Cosf(AF(0x30C0)), 0.0f, 0.0f)); }
                            AF(0x30E0) = 1.0f;
                            cVector_opAssign(a + 0x3570, m + 0x40, dp);
                            if (!AB(0x14)) AB(0x30AC) = 1;
                        }
                    }
                } else {
                    char* p;
                    DirTail(a, m);
                    AF(0x30E0) = MF(0x54);
                    AB(0x30AC) = 1;
                    if (IsLoc(a)) { float f = MF(0x54); p = AP(0x3584); if (p) PF(p, 0x3C) = f; }
                    if (AB(0x14)) { float f = MF(0x50); p = AP(0x3584); if (p) PF(p, 0x40) = f; }
                }
            } else {
                DirTail(a, m);
                AF(0x30E0) = MF(0x54);
                AB(0x30AC) = 1;
            }
            break;
        }
        break;
    case 0x1:
    {
        char* p = AP(0x3310);
        unsigned char ok = 0;
        if (p && PB(p, 0xDD)) ok = 1;
        if (ok) {
            BitArray_Assign(a + 0x3248, 0, 1);
            NETFLAG(1, 1)
        }
        break;
    }
    case 0x2:
        BitArray_Assign(a + 0x3248, 0, 0);
        NETFLAG(1, 0)
        break;
    case 0x9:
        BitArray_Assign(a + 0x3248, 1, 1);
        break;
    case 0xA:
        BitArray_Assign(a + 0x3248, 1, 0);
        break;
    case 0x3:
        AB(0x31B3) = MB(0x2C);
        NETFP(4, m + 0x2C)
        break;
    case 0x4:
        AB(0x31B4) = MB(0x2C);
        NETFP(8, m + 0x2C)
        break;
    case 0x6:
        AB(0x3539) = 1;
        break;
    case 0x7:
    {
        int on = MI(0x2C);
        char* pr = a + 0x320C;
        if (!((AI(0x3210) >> 27) & 1) && !((AI(0x3210) >> 31) & 1)) {
            if (on) {
                unsigned char o = AnimPriority_Helper3(pr + 0xC, 0x1A);
                AnimPriority_Helper2(pr + 4, 0x1A, 1);
                AnimPriority_Helper1(pr);
                AnimPriority_Helper0(pr, 0x1A, o);
                if (!D_004EED58) {
                    NAME_COPY_N(D_004EED60, D_0049E080)
                    D_004EED58 = 1;
                }
                {
                    PNLT3(a, *(KT*)D_004EED60, RT(0.1f), XT(), 1);
                }
            } else if (AI(0x320C) == 0x1A) {
                unsigned char o = AnimPriority_Helper3(pr + 0xC, 0x1A);
                AnimPriority_Helper2(pr + 4, 0x1A, 0);
                AnimPriority_Helper1(pr);
                AnimPriority_Helper0(pr, 0x1A, o);
                PlaySlot(a, 0);
            }
        }
        break;
    }
    case 0x39:
        switch (MB(0x28)) {
        case 1:
            cHuman_AimWeapon(a, MB(0x2C));
            break;
        case 4:
        {
            char* q = m + 0x30;
            if (AP(0x3314)) {
                cHuman_AimWeapon(a, 1);
                SetLook(a, 0, q);
            }
            break;
        }
        case 11:
        {
            char* o = nGobjManager_LookupGOBJ_cObjectIdR(m + 0x30);
            if (o) {
                VR t = VO_(o)->f46(MI(0x34));
                if (AP(0x3314)) {
                    cHuman_AimWeapon(a, 1);
                    SetLook(a, 0, &t);
                }
            }
            break;
        }
        case 5:
        {
            char* o = nGobjManager_LookupGOBJ_cObjectIdR(m + 0x2C);
            if (o) {
                VR t = VO_(o)->f54();
                if (AP(0x3314)) {
                    cHuman_AimWeapon(a, 1);
                    SetLook(a, 0, &t);
                }
            }
            break;
        }
        }
        break;
    case 0x3A:
        cHuman_AimWeapon(a, 0);
        break;
    case 0x3B:
    {
        char* p = m + 0x30;
        HFire(a, FireT(p));
        break;
    }
    case 0x3C:
        if (AI(0x320C) != 0x14 && AI(0x320C) != 0x1B && AI(0x320C) != 0x1A && AI(0x320C) != 0x1F &&
            !((AI(0x3210) >> 4) & 1) && !((AI(0x3210) >> 5) & 1) && !((AI(0x3210) >> 8) & 1) &&
            !((AI(0x3210) >> 7) & 1) && !((AI(0x3210) >> 16) & 1) && cWeapon_CanReload(AP(0x3524))) {
            Key30 k;
            unsigned char ok = 1;
            MEMCLEAR16(&k, 3);
            if (cWeapon_GetPoseType(AP(0x3524)) == 1 || cWeapon_GetPoseType(AP(0x3524)) == 3) {
                KEYFILL(k, D_0049E4D0)
            } else if (cWeapon_GetPoseType(AP(0x3524)) == 2 || cWeapon_GetPoseType(AP(0x3524)) == 4) {
                KEYFILL(k, D_0049E4D0)
            } else if (cWeapon_GetPoseType(AP(0x3524)) == 5 || cWeapon_GetPoseType(AP(0x3524)) == 6) {
                KEYFILL(k, D_0049E4D0)
            } else {
                ok = 0;
            }
            if (AP(0x3314) && ok) {
                unsigned char s;
                s = ROS(AP(0x3314), &k, 1, OSE(a));
                if (s) {
                    SetA0(AP(0x3524), 1);
                    cWeapon_Reload(AP(0x3524));
                }
            }
        }
        break;
    case 0x3D:
        switch (MB(0x28)) {
        case 1:
            if (!MB(0x2C)) {
                char* l = AP(0x3314);
                if (l) LookCtl_ClearSlot(l, 1, 1);
            }
            break;
        case 4:
            if (AP(0x3314)) {
                SetLook(a, 1, m + 0x30);
            }
            break;
        case 11:
        {
            char* o = nGobjManager_LookupGOBJ_cObjectIdR(m + 0x30);
            VR t = VO_(o)->f46(MI(0x34));
            if (AP(0x3314)) {
                SetLook(a, 1, &t);
            }
            break;
        }
        case 5:
        {
            char* o = nGobjManager_LookupGOBJ_cObjectIdR(m + 0x2C);
            if (o) {
                VR t = VO_(o)->f54();
                if (AP(0x3314)) {
                    SetLook(a, 1, &t);
                }
            }
            break;
        }
        }
        break;
    case 0x3E:
        { char* o = nGobjManager_LookupGOBJ_cObjectIdR(m + 0x2C); cMan_SetEyeTarget(cSKM_GOBJ_GetModel(a), o); }
        break;
    case 0x3F:
        cMan_SetEyeTarget(cSKM_GOBJ_GetModel(a), 0);
        break;
    case 0x8:
        if (AI(0x320C) == 0) {
            unsigned char ok = 0;
            if (AI(0x3234) == 0 && AI(0x3220) == 0) ok = 1;
            if (ok) {
                unsigned char h = 0;
                unsigned char g = 0;
                if (cHuman_CheckState(a, 4) && AP(0x3310)) g = 1;
                if (g && cHumanCollisionRoutine_WasLowCeilingFound(AP(0x3310), 0)) h = 1;
                if (!h) {
                    float cur = ((CtlS*)(a + 0x2EC0))->Cur(0xF);
                    unsigned char f3 = 0;
                    unsigned char f2 = 0;
                    int kind;
                    unsigned char b3;
                    float f21, f20;
                    if (!(AF(0x309C) < 1.0f) && BTn(a + 0x3200, 3)) f2 = 1;
                    if (f2 && BTn(a + 0x3200, 4)) f3 = 1;
                    b3 = f3;
                    if (cur < 0.125f) {
                        if (b3) kind = 2; else kind = 6;
                    } else if (cur < 0.3f) {
                        kind = 4;
                    } else if (cur < 0.7f) {
                        kind = 1;
                    } else if (cur < 0.875f) {
                        kind = 5;
                    } else {
                        if (b3) kind = 3; else kind = 6;
                    }
                    switch ((unsigned char)kind) {
                    case 1: f21 = 0.325f; f20 = 0.55f; break;
                    case 2: f21 = 0.325f; f20 = 0.55f; break;
                    case 3: f21 = 0.325f; f20 = 0.55f; break;
                    case 4: f21 = 0.325f; f20 = 0.55f; break;
                    case 5: f21 = 0.325f; f20 = 0.55f; break;
                    case 6: f21 = 0.425f; f20 = 0.55f; break;
                    }
                    {
                        V4u b1, b2;
                        char* pv;
                        PlaySelT2R(a, cSkaAnimCheckpoints_ScheduleEvent(cSkaAnimCheckpoints_ScheduleEvent(cSkaAnimCheckpoints_ActivateCheckpoint(cSkaAnimCheckpoints_ActivateCheckpoint(cSkaAnimCheckpoints_ActivateCheckpoint(cSkaAnimCheckpoints_ActivateCheckpoint(cSkaAnimCheckpoints_ActivateCheckpoint(XT().p(), 0, 1, a), 1, 2, a), 3, 5, a), 5, 6, a), 6, 7, a), cSkaTimeSpan_Normalized_ctor_float_bool(&b1, 0, f21), 3, a), cSkaTimeSpan_Normalized_ctor_float_bool(&b2, 0, f20), 4, a), ((int*)(a + 0x326C))[(unsigned char)kind], 1, pv);
                    }
                    {
                        PlaySelT(a, XT(), AI(0x326C), 0);
                    }
                }
            }
        }
        break;
    case 0xB:
        if (AI(0x320C) == 0 && !((AI(0x3248) >> 30) & 1)) {
            BitArray_Assign(a + 0x3248, 0x1F, 0);
            BitArray_Assign(a + 0x3248, 0x1E, 1);
            if (cDME_m_bIsMultiplayer) { char* np = AP(0x3584); if (np && AB(0x14)) np[0x51] = 0xB; }
        }
        break;
    case 0xC:
        if (AI(0x320C) == 0 && !((AI(0x3248) >> 31) & 1)) {
            BitArray_Assign(a + 0x3248, 0x1E, 0);
            BitArray_Assign(a + 0x3248, 0x1F, 1);
            if (cDME_m_bIsMultiplayer) { char* np = AP(0x3584); if (np && AB(0x14)) np[0x51] = 0xC; }
        }
        break;
    case 0xD:
        BitArray_Assign(a + 0x3248, 0x1E, 0);
        BitArray_Assign(a + 0x3248, 0x1F, 0);
        if (cDME_m_bIsMultiplayer) { char* np = AP(0x3584); if (np && AB(0x14)) np[0x51] = 0xD; }
        break;
    case 0xE:
        if (AI(0x320C) == 0) {
            Key30 k;
            float f21, f20;
            MEMCLEAR16(&k, 3);
            if (cHuman_cStates_CheckState(a + 0x3200, 4)) {
                KEYFILL(k, D_0049E500)
                f21 = 0.2f;
                f20 = 0.2f;
            } else if (cHuman_cStates_CheckState(a + 0x3200, 3)) {
                KEYFILL(k, D_0049E500)
                f21 = 0.2f;
                f20 = 0.4f;
            } else {
                KEYFILL(k, D_0049E520)
                f21 = 0.2f;
                f20 = f21;
            }
            PlayMR(a, MRT(&k, RT(f21), RT(f20), OSE0(a)));
            APri(a, 3, 1);
        }
        break;
    case 0xF:
        if (AP(0x3310) && AI(0x320C) == 0) {
            if (!AB(0x14) || !IsLoc(a) || !PB(AP(0x3524), 0xA0)) {
                LATCH(2);
                LATCH(3);
                LATCH(8);
                if (AB(0x31B1)) LATCH(4);
            }
        }
        break;
    case 0x10:
        if (!((AI(0x3248) >> 4) & 1) && AP(0x3310) && AI(0x320C) == 0) {
            if (AB(0x14) || !IsLoc(a)) LATCH(1);
        }
        break;
    case 0x11:
        if (AP(0x3310) && !IsDown(a) &&
            (((AI(0x320C) == 7 || AI(0x320C) == 8) && cHumanCollisionRoutine_CanClimbUpFromHang(AP(0x3310))) || (!AB(0x14) && IsLoc(a)))) {
            if (cDME_m_bIsMultiplayer && AB(0x14) && IsLoc(a)) FwdMsg(a, m, 0);
            {
                PNT(a, KT(D_0049E540), RT(g_DefaultMotionTransition), cSkaAnimCheckpoints_ActivateCheckpoint(cSkaAnimCheckpoints_ActivateCheckpoint(cSkaAnimCheckpoints_ActivateCheckpoint(cSkaAnimCheckpoints_ActivateCheckpoint(cSkaAnimCheckpoints_ActivateCheckpoint(XT().p(), 0, 0x2E, a), 1, 0x2F, a), 3, 0x30, a), 5, 0x31, a), 6, 0x32, a), 1);
            }
            PlaySlot(a, 0);
            APri(a, 1, 1);
            cModeSwitch_WithHistory_12_ActivateMode_uint_2(AP(0x3310) + 0x18, 5);
            cModeSwitch_WithHistory_12_ActivateMode_uint_2(AP(0x3310) + 0x18, 3);
        } else {
            QueueMessage_cMessageR_cSystemP_int(FT().q(), AP(0x58), 1);
        }
        break;
    case 0x13:
        if (!IsDown(a)) {
            if (((AI(0x3210) >> 7) & 1) || ((AI(0x3210) >> 8) & 1) || (!AB(0x14) && IsLoc(a))) {
                if (cDME_m_bIsMultiplayer && AB(0x14) && IsLoc(a)) FwdMsg(a, m, 0);
                BitArray_Assign(a + 0x3248, 0xA, 0);
                BitArray_Assign(a + 0x3248, 0xB, 0);
                BitArray_Assign(a + 0x3248, 0xC, 0);
                BitArray_Assign(a + 0x3248, 0xD, 0);
                cHuman_Fall(a);
            }
        }
        break;
    case 0x14:
    case 0x15:
    case 0x16:
        cHuman_HandleJumpInit(a, m);
        break;
    case 0x17:
        cHuman_HandleRunningJumpOffLedge(a, m);
        break;
    case 0x1A:
        if (!((AI(0x3210) >> 16) & 1) && AP(0x3310)) {
            if (AB(0x14) || !IsLoc(a)) {
                LATCH(7);
                LATCH(8);
            }
        }
        break;
    case 0x1B:
        if (!((AI(0x3210) >> 16) & 1) && AP(0x3310)) {
            if (AB(0x14) || !IsLoc(a)) LATCH(7);
        }
        break;
    case 0x1C:
    {
        char* p = AP(0x3310);
        if (p && PB(p, 0x9A5)) {
            AB(0x31B5) = 1;
            NETFLAG(0x20, 1)
        }
        break;
    }
    case 0x1D:
        AB(0x31B5) = 0;
        NETFLAG(0x20, 0)
        break;
    case 0x1E:
    case 0x1F:
    case 0x20:
    case 0x21:
    case 0x22:
    case 0x23:
        cHuman_HandleGetOffLadderMessage(a, m);
        break;
    case 0x24:
        int* st = (int*)(a + 0x320C);
        if ((st[1] >> 16) & 1) {
            if (st[0] == 0x10) PlaySlot(a, 1);
            APri(a, 0xC, 0);
            APri(a, 0xD, 0);
            APri(a, 0xE, 0);
            APri(a, 0xF, 0);
            APri(a, 0x10, 0);
            if (AP(0x3310)) {
                cModeSwitch_WithHistory_12_DeactivateMode(AP(0x3310) + 0x18, 6);
                cModeSwitch_WithHistory_12_DeactivateMode(AP(0x3310) + 0x18, 7);
                cModeSwitch_WithHistory_12_DeactivateMode(AP(0x3310) + 0x18, 8);
                cModeSwitch_WithHistory_12_DeactivateMode(AP(0x3310) + 0x18, 9);
            }
        }
        break;


    case 0x2B:
        if (!IsDown(a) && !((AI(0x324C) >> 1) & 1) && (!AB(0x14) || AI(0x320C) == 0) &&
            !cSafePtr_cHuman_GetPtr(a + 0x3478) && MB(0x28) == 5) {
            char* o;
            char* t;
            if ((t = nGobjManager_LookupGOBJ_cObjectIdR(m + 0x2C)) && IsCls2(t)) { o = t; if (!AB(0x14) || PI(o, 0x320C) == 0x1F) {
                V4 ax, pos, v, q;
                char* s3;
                char* pa;
                cSafePtr_cHuman_Set(a + 0x3478, o);
                unsigned char g = 0;
                unsigned char h = 0;
                if (PB(o, 0x2D) && PB(o, 0x2C)) h = 1;
                if (h && NB2(o, 0x2E)) g = 1;
                if (!g) {
                    if (PB(o, 0x14)) VO_(o)->f21(1);
                    else VO_(o)->f06();
                }
                cWeapon_StoreWeapon_void(AP(0x3524));
                if (PP(o, 0x3464)) cBackpack_RemoveInteractBox(PP(o, 0x3464));
                ax.x = 0.0f;
                ax.y = 0.0f;
                ax.z = 1.0f;
                ax.w = 0.0f;
                QCp2(&pos, cQuatVec_Translation(cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(PP(o, 0x3290))));
                s3 = PP(o, 0x50);
                if (PB(s3, 0x50)) VO_(s3)->f20();
                { char* sub = s3 + 0x10; QCp(&v, sub + 0x20); }
                {
                    float ang = Yaw(DirOf(&v));
                    QAA(&q, AA(&ax, ang - 1.5707964f));
                }
                pa = AP(0x3294);
                cSkaAnimAnchor_SetTransform(pa, PlId(&q, &pos));
                LnkH(o + 0x2EC0, a + 0x2EC0);
                AttachAll(a);
                {
                    Ev30 e;
                    char* ep = e.c;
                    EvInit(ep, 0x2E, 0);
                    PB(&e, 0x20) = 1;
                    QueueMessage_cMessageR_cSystemP_int(ep, o, 1);
                    PP(&e, 0) = nMSGLIB_cCharActionMsg_vtable;
                    cMessage_dtor(ep, 0);
                }
                if (IsLoc(a) && AB(0x14)) {
                    Ev30 e;
                    char* ep = e.c;
                    cAIGOBJMsg_ctor(ep, nMSGGAME_cAIBodyMovedMsg_name, cGobjController_Gobj(AP(0x58)));
                    PP(ep, 0) = nMSGGAME_cAIBodyMovedMsg_vtable;
                    PB(ep, 0x28) = 1;
                    PB(&e, 0x20) = 2;
                    QueueMessage_cMessageR_cSystemP_int(ep, o, 0);
                    PP(&e, 0) = nMSGGAME_cAIBodyMovedMsg_vtable;
                    cAIGOBJMsg_dtor(ep, 0);
                }
                {
                    V4u rr;
                    PNT(a, KT(D_0049E558), RT(g_DefaultMotionTransition), cSkaAnimCheckpoints_ScheduleEvent(cSkaAnimCheckpoints_ActivateCheckpoint(cSkaAnimCheckpoints_ActivateCheckpoint(cSkaAnimCheckpoints_ActivateCheckpoint(cSkaAnimCheckpoints_ActivateCheckpoint(cSkaAnimCheckpoints_ActivateCheckpoint(XT().p(), 0, 0x71, a), 1, 0x72, a), 3, 0x74, a), 5, 0x75, a), 6, 0x76, a), cSkaTimeSpan_Normalized_ctor_float_float_bool(&rr, 0.12f, 0.12f, 0), 0x73, a), 1);
                }
                {
                    PNT(a, KT(D_0049E570), RT(g_DefaultMotionTransition), cSkaAnimCheckpoints_ActivateCheckpoint(cSkaAnimCheckpoints_ActivateCheckpoint(cSkaAnimCheckpoints_ActivateCheckpoint(cSkaAnimCheckpoints_ActivateCheckpoint(cSkaAnimCheckpoints_ActivateCheckpoint(XT().p(), 0, 0x77, a), 1, 0x78, a), 3, 0x79, a), 5, 0x7A, a), 6, 0x7B, a), 0);
                }
                if (cDME_m_bIsMultiplayer && AB(0x14)) {
                    Ev30 c;
                    char* ep = c.c;
                    cCharActionMsg_ctor_cCharActionMsgR(ep, m);
                    PP(ep, 0) = nMSGLIB_cCharActionMsg_ObjectId_vtable;
                    cObjectId_ctor_cObjectIdR(ep + 0x2C, m + 0x2C);
                    PB(&c, 0x20) = 4;
                    PI(&c, 0x1C) = 0x40;
                    QueueMessage_cMessageR_cSystemP_int(ep, a, 1);
                    PP(&c, 0) = nMSGLIB_cCharActionMsg_ObjectId_vtable;
                    cCharActionMsg_dtor(ep, 0);
                }
            } }
        }
        break;
    case 0x2C:
    case 0x2D:
        if (!IsDown(a) && !((AI(0x324C) >> 4) & 1) && (!AB(0x14) || !((AI(0x324C) >> 2) & 1))) {
            if (AB(0x14)) {
                unsigned char dc = 0;
                char* p = AP(0x3310);
                if (p && PB(p, 0xDC)) dc = 1;
                if (dc) break;
            }
            {
                unsigned char done = 0;
                if ((!AB(0x14) || ((AI(0x324C) >> 3) & 1)) && cSafePtr_cHuman_GetPtr(a + 0x3478) &&
                    (!AB(0x14) || ((PI(cSafePtr_cHuman_GetPtr(a + 0x3478), 0x324C) >> 6) & 1))) {
                    Key30 k;
                    signed char ev;
                    if (PF(AP(0x3294), 0xD0) == 0.0f) {
                        void* w = cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(AP(0x3290));
                        char* r = AP(0x3294);
                        cSkaAnimAnchor_TreeNode_SetTransform_WorldSpace(r, w);
                        PI(r, 0x160) = 0;
                    }
                    AttachAll(a);
                    MEMCLEAR16(&k, 3);
                    switch (MI(0x24)) {
                    case 0x2C:
                        ev = 0x2F;
                        KEYFILL(k, D_0049E590)
                        break;
                    case 0x2D:
                        ev = 0x30;
                        KEYFILL(k, D_0049E5B0)
                        break;
                    }
                    {
                        Ev30 e;
                        char* ep = e.c;
                    EvInit(ep, ev, 0);
                        PB(&e, 0x20) = 1;
                        QueueMessage_cMessageR_cSystemP_int(ep, cSafePtr_cHuman_GetPtr(a + 0x3478), 1);
                        PP(&e, 0) = nMSGLIB_cCharActionMsg_vtable;
                        cMessage_dtor(ep, 0);
                    }
                    {
                        PNT(a, *(KT*)&k, RT(g_DefaultMotionTransition), cSkaAnimCheckpoints_ActivateCheckpoint(cSkaAnimCheckpoints_ActivateCheckpoint(cSkaAnimCheckpoints_ActivateCheckpoint(cSkaAnimCheckpoints_ActivateCheckpoint(cSkaAnimCheckpoints_ActivateCheckpoint(XT().p(), 0, 0x7C, a), 1, 0x7D, a), 3, 0x7E, a), 5, 0x7F, a), 6, 0x80, a), 1);
                    }
                    PlaySlotB(a, 0);
                    done = 1;
                    if (cDME_m_bIsMultiplayer && AB(0x14)) FwdMsg(a, m, 1);
                }
                if (!done && cSafePtr_cHuman_GetPtr(a + 0x3478)) {
                    PlaySelT(a, XT(), AI(0x326C), 1);
                    if (cDME_m_bIsMultiplayer && AB(0x14)) FwdMsg(a, m, 1);
                }
            }
        }
        break;
    case 0x2E:
        if (!((AI(0x324C) >> 5) & 1)) {
            {
                PNT(a, KT(D_0049E5C8), RT(g_DefaultMotionTransition), cSkaAnimCheckpoints_ActivateCheckpoint(cSkaAnimCheckpoints_ActivateCheckpoint(cSkaAnimCheckpoints_ActivateCheckpoint(cSkaAnimCheckpoints_ActivateCheckpoint(cSkaAnimCheckpoints_ActivateCheckpoint(XT().p(), 0, 0x81, a), 1, 0x82, a), 3, 0x83, a), 5, 0x84, a), 6, 0x85, a), 1);
            }
            {
                char* c;
                PNLTr(a, c, KT(D_0049E5E0), RT(g_DefaultMotionTransition), cSkaAnimCheckpoints_ActivateCheckpoint(cSkaAnimCheckpoints_ActivateCheckpoint(cSkaAnimCheckpoints_ActivateCheckpoint(cSkaAnimCheckpoints_ActivateCheckpoint(cSkaAnimCheckpoints_ActivateCheckpoint(XT().p(), 0, 0x86, a), 1, 0x87, a), 3, 0x89, a), 5, 0x88, a), 6, 0x8A, a), 0);
            }
        }
        break;
    case 0x2F:
    case 0x30:
        if (!((AI(0x324C) >> 7) & 1)) {
            Key30 k1, k2;
            MEMCLEAR16(&k1, 3);
            MEMCLEAR16(&k2, 3);
            switch (MI(0x24)) {
            case 0x2F:
                KEYFILL(k1, D_0049E600)
                KEYFILL(k2, D_0049E620)
                break;
            case 0x30:
                KEYFILL(k1, D_0049E640)
                KEYFILL(k2, D_0049DBC0)
                break;
            }
            {
                PNT(a, *(KT*)&k1, RT(g_DefaultMotionTransition), cSkaAnimCheckpoints_ActivateCheckpoint(cSkaAnimCheckpoints_ActivateCheckpoint(cSkaAnimCheckpoints_ActivateCheckpoint(cSkaAnimCheckpoints_ActivateCheckpoint(cSkaAnimCheckpoints_ActivateCheckpoint(XT().p(), 0, 0x8B, a), 1, 0x8C, a), 3, 0x8D, a), 5, 0x8E, a), 6, 0x8F, a), 1);
            }
            {
                PNLT4(a, *(KT*)&k2, RT2(g_DefaultMotionTransition), XT(), 0);
            }
        }
        break;
    case 0x28:
        { int t = AI(0x320C); if (t == 0x14 || t == 0x11 || t == 0x12 || t == 0x13)
        {
            unsigned char v = 1;
            if (MB(0x28) == 1) v = MB(0x2C);
            else if (MB(0x28) == 2) v = MI(0x2C) != 0;
            if (v || (AI(0x324C) & 1)) {
                Ev30 e;
                char* ep = e.c;
                    EvInit(ep, 0x29, 0);
                PB(&e, 0x20) = 5;
                PI(&e, 0x1C) = 0x40;
                QueueMessage_cMessageR_cSystemP_int(ep, a, 0);
                PP(&e, 0) = nMSGLIB_cCharActionMsg_vtable;
                cMessage_dtor(ep, 0);
            }
        }
        }
        break;
    case 0x29:
        if (!IsDown(a)) {
            PlaySelT(a, XT(), AI(0x326C), 1);
        }
        break;
    case 0x25:
    case 0x26:
    case 0x27:
    case 0x31:
    case 0x33:
    case 0x34:
    case 0x35:
    case 0x37:
    case 0x38:
        Actor_HandleObjectAction(a, m);
        break;
    case 0x32:
    case 0x36:
        if (!((AI(0x3210) >> 27) & 1) && !((AI(0x3210) >> 31) & 1)) PlaySlot(a, 1);
        break;
    case 0x2A:
        if (!IsDown(a) && PF(AP(0x3294), 0xD0) == 0.0f && MB(0x28) == 0xE) {
            if (cDME_m_bIsMultiplayer && AB(0x14) && IsLoc(a)) {
                struct { char c[0x60]; } __attribute__((aligned(16))) c;
                char* ep = c.c;
                cCharActionMsg_ctor_cCharActionMsgR(ep, m);
                cInteractParams_ctor_cInteractParamsR(ep + 0x30, m + 0x30);
                PP(ep, 0) = nMSGLIB_cCharActionMsg_InteractParams_vtable;
                PB(&c, 0x20) = 4;
                PI(&c, 0x1C) = 0x40;
                QueueMessage_cMessageR_cSystemP_int(ep, a, 0);
                PP(&c, 0) = nMSGLIB_cCharActionMsg_InteractParams_vtable;
                cCharActionMsg_dtor(ep, 0);
            }
            Actor_HandleLedgeAction(a, m);
        }
        break;
    case 0x40:
        cHuman_CoverEyes(a, m);
        break;
    case 0x41:
        cHuman_UnCoverEyes(a, m);
        break;
    case 0x42:
        cHuman_HandleDeath(a, m);
        break;
    case 0x43:
    {
        unsigned char v = MB(0x2C);
        if (AP(0x3310)) {
            PB(AP(0x3310), 0x12) = v;
            PB(AP(0x3310), 0x13) = v;
        }
        NETFLAG(0x40, NotB(v))
        break;
    }
    case 0x44:
        if (MU(0xC) > AU(0x3594)) { char* ip = m + 0x2C; int f = MI(0x30); Actor_Ignite(a, f != 0, nGobjManager_LookupGOBJ_cObjectIdR(ip), 0, 1, -1.0f); }
        break;
    case 0x45:
        cHuman_SetBlinded(a, 1, MF(0x2C));
        break;
    case 0x46:
        cHuman_SetDeaf(a, 1, MF(0x2C));
        break;

    default:
        r = 0;
        break;
    }
    return r;
}
#undef cHuman_GetFloorAnchor_void_2 /* merge_units */
#undef cMan_SetEyeTarget /* merge_units */
#undef cSkaAnimEndedMessage_ctor_cSkaAnimEndedMessageR /* merge_units */
#undef AnimPriority_Helper0 /* merge_units */
#undef BitArray_Assign /* merge_units */
#undef cHuman_cStates_CheckState /* merge_units */
#undef cString16N_3_ctor_charP /* merge_units */
#undef LookCtl_ClearSlot /* merge_units */
#undef cSkaSystem_RequestTransition_ctor /* merge_units */
#undef cModeSwitch_WithHistory_12_DeactivateMode /* merge_units */
#undef cHumanCollisionRoutine_cFinalLedgeSearchInfo_RequestSearch /* merge_units */
#undef cTreeNode_cSkaSystemPtr_Data /* merge_units */
#undef cSkaAnimAnchor_GetPosition /* merge_units */
#undef cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace /* merge_units */
#undef cVector_ctor_cVectorR /* merge_units */
#undef cAxisAngle_ctor_cVectorR_float /* merge_units */
#undef cVector_VU0Subtract /* merge_units */
#undef cSafePtr_cHuman_GetPtr /* merge_units */
#undef cAIGOBJMsg_ctor /* merge_units */
#undef cCharActionMsg_ctor_cCharActionMsgR /* merge_units */
#undef cSkaSystem_GetAnchor /* merge_units */
#undef cArray_cTreeNode_cSkaSystemPtrPtr_Iterator_opMul /* merge_units */
#undef cArray_cTreeNode_cSkaSystemPtrPtr_End_void /* merge_units */
#undef cArray_cTreeNode_cSkaSystemPtrPtr_Begin_void /* merge_units */
#undef cMatrix_GetYAxis /* merge_units */
#undef cHuman_CanTeleportToResyncRemotePlayer /* merge_units */
#undef cInteractParams_ctor_cInteractParamsR /* merge_units */
#undef cSkaCrossFadeDuration_ctor_float_float /* merge_units */
#undef cGobjController_Gobj /* merge_units */
#undef cTreeNode_cSkaSystemPtr_AttachChild /* merge_units */
#undef cSkaAnimAnchor_SetTransform /* merge_units */
#undef cVector_VU0Negate /* merge_units */
#undef cSafePtr_cHuman_Set /* merge_units */
#undef cPointer_cSkaNode_dtor /* merge_units */
#undef cSkaSystem_RequestTransition_dtor /* merge_units */
#undef cSkaSystem_RequestTransition_CrossFadeDuration /* merge_units */
#undef cSkaSystem_RequestTransition_CrossFadeOutDuration /* merge_units */
#undef cSkaSystem_RequestTransition_EndOfTransitionCallback /* merge_units */
#undef cSkaSystem_RequestTransition_GetPlaybackGroupId /* merge_units */
#undef cSkaSystem_RequestTransition_CrossFadeInDuration /* merge_units */
#undef cPointer_cSkaNode_opMul /* merge_units */
#undef cSkaSystem_RequestTransition_GetAnimationPointer /* merge_units */
#undef cSkaSystem_RequestTransition_GetAnimationInstance /* merge_units */
#undef cSkaSystem_RequestTransition_HasAnim /* merge_units */
#undef cPointer_cSkaNode_ctor_cSkaNodeP /* merge_units */
#undef cSkaRequestStream_opShl /* merge_units */
#undef cSkaTimeSpan_Normalized_ctor_float_bool /* merge_units */
#undef cSkaAnimCheckpoints_ActivateCheckpoint /* merge_units */
#undef cHumanCollisionRoutine_WasLowCeilingFound /* merge_units */
#undef cHuman_CheckState /* merge_units */
#undef cSKM_GOBJ_GetModel /* merge_units */
#undef MEMCPY16 /* merge_units */
#undef cString16N_3_Empty /* merge_units */
#undef HumanAnimSlot_GetPlaybackGroupId /* merge_units */
#undef HumanAnimSlot_GetNodeId /* merge_units */
#undef MEMCLEAR16 /* merge_units */
#undef LosProvider_Get_1AE360 /* merge_units */
#undef cLosRequestMessage_MakeSureWValuesAreCorrect /* merge_units */
static inline void merge_flush_func_001A92A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001A92A0 */

/* merge_units: begin func_001AD710 */
#pragma push /* merge_units */
#include "region.h"

#pragma cplusplus on

/* 16-byte member with an inline lq/sq assignment (gcc-style asm keeps the copy unfolded). */
struct QV7 {
    float x, y, z, w;
    QV7& operator=(const QV7& o)
    {
        const QV7* src = &o;
        QV7* dst = this;
        __int128 t;
        __asm__ volatile("lq %0,0(%1)" : "=r"(t) : "r"(src));
        __asm__ volatile("sq %0,0(%1)" : : "r"(t), "r"(dst) : "memory");
        return *this;
    }
} __attribute__((aligned(16)));

struct SA7 { int a; int b; int pad[2]; QV7 c; QV7 e; };

extern "C" SA7* cInteractParams_ctor_cInteractParamsR(SA7* d, const SA7* s)
{
    d->a = s->a;
    d->b = s->b;
    d->c = s->c;
    d->e = s->e;
    return d;
}
static inline void merge_flush_func_001AD710(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001AD710 */

/* merge_units: begin func_001AD750 */
#pragma push /* merge_units */
typedef struct S1AD750 { float a; float b; float ia; float ib; } S1AD750;
static inline float fmin_(float a, float b) { float r; asm { min.s r, a, b } return r; }
S1AD750* cSkaCrossFadeDuration_ctor_float_float(S1AD750* s, float a, float b) {
    s->a = a;
    s->b = fmin_(b, a);
    s->ia = s->a != 0.0f ? 1.0f / s->a : 3.4028235e38f;
    s->ib = s->b != 0.0f ? 1.0f / s->b : 3.4028235e38f;
    return s;
}
static inline void merge_flush_func_001AD750(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001AD750 */

/* merge_units: begin func_001AD7F0 */
#pragma push /* merge_units */
extern char nMSGGAME_cAIGOBJMsg_vtable[];   /* cAIGOBJMsg vtable */
extern char D_004DFD80[];   /* Message base vtable */
extern char nMSGLIB_cCharActionMsg_vtable[];   /* ArgMsg vtable */
#if 0 /* merge_units */
extern Message* cMessage_ctor_cMessageNameR(Message*, void*);
#endif /* merge_units */


/* Copy constructor for a message with an int and a byte argument. */
ArgMsg* cCharActionMsg_ctor_cCharActionMsgR(ArgMsg* self, ArgMsg* src) {
    self->base.vtable = D_004DFD80;
    self->base.unk04 = src->base.unk04;
    self->base.unk08 = src->base.unk08;
    self->base.unk0C = src->base.unk0C;
    self->base.unk10 = src->base.unk10;
    self->base.unk14 = src->base.unk14;
    self->base.unk18 = src->base.unk18;
    self->base.unk1C = src->base.unk1C;
    self->base.unk20 = src->base.unk20;
    self->base.vtable = nMSGLIB_cCharActionMsg_vtable;
    self->arg0 = src->arg0;
    self->arg1 = src->arg1;
    return self;
}

ArgMsg* cAIGOBJMsg_ctor(ArgMsg* self, void* type, int arg) { extern Message* cMessage_ctor_cMessageNameR(Message*, void*); /* merge_units */
    cMessage_ctor_cMessageNameR(&self->base, type);
    self->base.vtable = nMSGGAME_cAIGOBJMsg_vtable;
    self->arg0 = arg;
    self->base.unk20 = 2;
    return self;
}

int cGobjController_Gobj(char* self) {
    return *(int*)(self + 48);
}
static inline void merge_flush_func_001AD7F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001AD7F0 */

/* merge_units: begin func_001AD8C0 */
#pragma push /* merge_units */
typedef struct PtrVec_1AD8C0 { int pad0; int count; int* data; } PtrVec_1AD8C0;
typedef struct Own_1AD8C0 { char pad[8]; PtrVec_1AD8C0 list; } Own_1AD8C0;
typedef struct Ch_1AD8C0 { int pad0; Own_1AD8C0* owner; } Ch_1AD8C0;
#if 0 /* merge_units */
extern void cArray_cTreeNode_cSkaSystemPtrPtr_Remove_OrderNotPreserved(PtrVec_1AD8C0* v, Ch_1AD8C0** value);
#endif /* merge_units */
void cArray_cTreeNode_cSkaSystemPtrPtr_Remove_OrderNotPreserved(); /* merge_units */



#if 0 /* merge_units */
extern void std_vector_cTreeNode_cSkaSystemPtrPtr_push_back(PtrVec_1AD8C0* v, Ch_1AD8C0** value);
#endif /* merge_units */
int std_vector_cTreeNode_cSkaSystemPtrPtr_push_back(); /* merge_units */



void cTreeNode_cSkaSystemPtr_AttachChild(Own_1AD8C0* self, Ch_1AD8C0* c)
{
    Ch_1AD8C0* q = c;
    if (q->owner) {
        cArray_cTreeNode_cSkaSystemPtrPtr_Remove_OrderNotPreserved(&q->owner->list, &q);
        q->owner = 0;
    }
    c->owner = self;
    std_vector_cTreeNode_cSkaSystemPtrPtr_push_back(&self->list, &c);
}
static inline void merge_flush_func_001AD8C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001AD8C0 */

/* merge_units: begin func_001AD920 */
#pragma push /* merge_units */
/* push_back: insert one value at end(). */
int std_vector_cTreeNode_cSkaSystemPtrPtr_push_back(PtrVec* v, int value) {
    int count = v->count;
    int* data = v->data;

    return std_vector_pod_int_insert(v, data + count, 1, value);
}
static inline void merge_flush_func_001AD920(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001AD920 */

/* merge_units: begin func_001AD940 */
#pragma push /* merge_units */
#pragma opt_strength_reduction off

typedef struct PtrVec_1AD940 { int pad0; int count; int* data; } PtrVec_1AD940;
extern void std_vector_pod_int_resize(PtrVec_1AD940* v, int n, int* fill);

void cArray_cTreeNode_cSkaSystemPtrPtr_Remove_OrderNotPreserved(PtrVec_1AD940* v, int* value)
{
    int i;
    int last = v->count - 1;
    int fill;
#if REGION_KOR
    for (i = 0; i <= last; i++) {
#else
    for (i = 0; last >= i; i++) {
#endif
        int* e = &v->data[i];
        if (*e == *value) {
            *e = v->data[last];
            last--;
        }
    }
    fill = 0;
    std_vector_pod_int_resize(v, last + 1, &fill);
}
#pragma opt_strength_reduction reset
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001AD940(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001AD940 */

/* merge_units: begin func_001AD9C0 */
#pragma push /* merge_units */
typedef struct VP_1AD9C0 { Q a; Q b; } VP_1AD9C0;
typedef struct Id_1AD9C0 { char pad[0x50]; VP_1AD9C0 orient; char pad70[0x30]; unsigned char dirty; } Id_1AD9C0;
typedef struct R_1AD9C0 { char pad[0x160]; int x160; } R_1AD9C0;
#if 0 /* merge_units */
extern Id_1AD9C0* cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void_2(R_1AD9C0* self);
#endif /* merge_units */

#if 0 /* merge_units */
extern void cQuatVec_opAssign(VP_1AD9C0* d, VP_1AD9C0* s);
#endif /* merge_units */

#if 0 /* merge_units */
extern int cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void_2(R_1AD9C0* self);
#endif /* merge_units */

#if 0 /* merge_units */
extern void cQuatVec_ctor_void(VP_1AD9C0* p);
#endif /* merge_units */

#if 0 /* merge_units */
extern VP_1AD9C0* cSkaAnimAnchor_TreeNode_GetParentInverseTransform(R_1AD9C0* self, VP_1AD9C0* tmp);
#endif /* merge_units */

extern void cQuatVec_Transform(VP_1AD9C0* d, VP_1AD9C0* s);
#if 0 /* merge_units */
extern void cSkaAnimAnchor_TreeNode_TellChildrenNeedToUpdate(R_1AD9C0* self);
#endif /* merge_units */

void cSkaAnimAnchor_SetTransform(R_1AD9C0* self, VP_1AD9C0* o)
{ extern Id_1AD9C0* cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void_2(R_1AD9C0* self); extern void cQuatVec_opAssign(VP_1AD9C0* d, VP_1AD9C0* s); extern int cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void_2(R_1AD9C0* self); extern void cQuatVec_ctor_void(VP_1AD9C0* p); extern VP_1AD9C0* cSkaAnimAnchor_TreeNode_GetParentInverseTransform(R_1AD9C0* self, VP_1AD9C0* tmp); extern void cSkaAnimAnchor_TreeNode_TellChildrenNeedToUpdate(R_1AD9C0* self); /* merge_units */
    cQuatVec_opAssign(&cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void_2(self)->orient, o);
    if (cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void_2(self)) {
        VP_1AD9C0 tmp;
        cQuatVec_ctor_void(&tmp);
        cQuatVec_Transform(&cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void_2(self)->orient, cSkaAnimAnchor_TreeNode_GetParentInverseTransform(self, &tmp));
    }
    cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void_2(self)->dirty = 1;
    cSkaAnimAnchor_TreeNode_TellChildrenNeedToUpdate(self);
    self->x160 = 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001AD9C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001AD9C0 */

/* merge_units: begin func_001ADA60 */
#pragma push /* merge_units */
/* Copy xyz from src and set w. */
Vec4* cAxisAngle_ctor_cVectorR_float(Vec4* dst, Vec4* src, float w) {
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
    dst->w = w;
    return dst;
}
static inline void merge_flush_func_001ADA60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001ADA60 */

/* merge_units: begin func_001ADA90 */
#pragma push /* merge_units */
void cVector_VU0Negate(V4* a, V4* b) {
    asm {
        lqc2 vf1, 0x0(b)
        vmulax.xyzw ACC, vf0, vf0x
        vmsubw.xyzw vf1, vf1, vf0w
        sqc2 vf1, 0x0(a)
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001ADA90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001ADA90 */

/* merge_units: begin func_001ADAB0 */
#pragma push /* merge_units */
void cSafePtr_cHuman_Set(int a0, int a1) {
    int loc[1];
    int v1;
    int cond;

    cond = a1 == 0;
    *(int*)(char*)a0 = a1;
    if (cond) goto L001ADAC8;
    v1 = a1 + 12;
    goto L001ADAD8;
L001ADAC8:;
    v1 = 0 + -1;
    *(int*)(char*)loc = v1;
    v1 = (int)loc;
L001ADAD8:;
    v1 = *(int*)(char*)v1;
    *(int*)((char*)a0 + 4) = v1;
    goto ret;
ret:;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001ADAB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001ADAB0 */

/* merge_units: begin func_001ADAF0 */
#pragma push /* merge_units */
typedef struct Target {
    char pad[0xC];
    int serial;
} Target;

/* Weak reference: object pointer plus the serial it had when stored. */
typedef struct WeakRef {
    Target* obj;
    int serial;
} WeakRef;

/* Returns the referenced object, or 0 if it was replaced (serial mismatch). */
Target* cSafePtr_cHuman_GetPtr(WeakRef* ref) {
    Target* obj = ref->obj;
    unsigned char valid = 1;
    if (!((obj != 0) ^ 1)) {
        if (obj->serial != ref->serial) {
            valid = 0;
        }
    }
    return valid ? obj : 0;
}
static inline void merge_flush_func_001ADAF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001ADAF0 */

/* merge_units: begin func_001ADB30 */
#pragma push /* merge_units */
typedef struct LatchEdge { unsigned char latched; unsigned char value; } LatchEdge;
void cHumanCollisionRoutine_cFinalLedgeSearchInfo_RequestSearch(LatchEdge* e, int v) {
    if (e->latched) {
        e->value = e->value && v;
    } else {
        e->value = v;
    }
    e->latched = 1;
}
static inline void merge_flush_func_001ADB30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001ADB30 */

/* merge_units: begin func_001ADB70 */
#pragma push /* merge_units */
/* Address of 160-byte element i. */
char* cArray_FixedSize_cFinalLedgeSearchInfo_9_opIndex(char* base, int i) {
    return base + i * 160;
}
static inline void merge_flush_func_001ADB70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001ADB70 */

/* merge_units: begin func_001ADB90 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "trivial_dtor.h"
#pragma pop

#pragma cplusplus on

/* Deleting destructor with nothing to destroy. */
DEFINE_TRIVIAL_DTOR(cPointer_cSkaNode_dtor)
static inline void merge_flush_func_001ADB90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001ADB90 */

/* merge_units: begin func_001ADBE0 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" {
void operator_delete(void* p);



void* cMessage_dtor(void* m, short f);
}
struct M_1ADBE0 { void* vt; };
struct O_1ADBE0 { char pad[0x5C]; M_1ADBE0 msg; };
static inline void MDtor_1ADBE0(M_1ADBE0* m) { if (m) { m->vt = ((char*)cSkaAnimEndedMessage_vtable); cMessage_dtor(m, 0); } }
extern "C" void* cSkaSystem_RequestTransition_dtor(O_1ADBE0* self, short deleteFlag)
{
    if (self) {
        MDtor_1ADBE0(&self->msg);
        if (deleteFlag > 0) operator_delete(self);
    }
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001ADBE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001ADBE0 */

/* merge_units: begin func_001ADC50 */
#pragma push /* merge_units */
void* cSkaSystem_RequestTransition_CrossFadeDuration(char* self) {
    return self + 60;
}

void* cSkaSystem_RequestTransition_CrossFadeOutDuration(char* self) {
    return self + 76;
}

void* cSkaSystem_RequestTransition_EndOfTransitionCallback(char* self) {
    return self + 92;
}
static inline void merge_flush_func_001ADC50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001ADC50 */

/* merge_units: begin func_001ADC80 */
#pragma push /* merge_units */
typedef struct H_1ADC80 { void* p; int id; } H_1ADC80;
typedef struct N_1ADC80 { int pad0; unsigned char state; char pad5[0x3B]; int id; } N_1ADC80;
typedef struct R_1ADC80 { char pad[0x30]; N_1ADC80* node; H_1ADC80 h; } R_1ADC80;
static inline void Make_1ADC80(H_1ADC80* h, N_1ADC80* o)
{
    h->p = (o->id == -1) ? o : 0;
    h->id = o->id;
}
static inline unsigned char Live_1ADC80(N_1ADC80* n)
{
    unsigned char ok = 1;
    if (n->state != 0 && n->state != 1) ok = 0;
    return ok;
}
void cSkaSystem_RequestTransition_GetPlaybackGroupId(H_1ADC80* out, R_1ADC80* r)
{
    H_1ADC80 a;
    H_1ADC80 b;
    H_1ADC80* p;
    int valid = (r->h.p != 0 || r->h.id != -1);
    if (valid) {
        p = &r->h;
    } else {
        unsigned char ok = 0;
        if (r->node && Live_1ADC80(r->node)) ok = 1;
        if (ok) {
            Make_1ADC80(&a, r->node);
            p = &a;
        } else {
            b.p = 0;
            b.id = -1;
            p = &b;
        }
    }
    out->p = p->p;
    out->id = p->id;
}
static inline void merge_flush_func_001ADC80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001ADC80 */

/* merge_units: begin func_001ADD40 */
#pragma push /* merge_units */
void* cSkaSystem_RequestTransition_CrossFadeInDuration(char* self) {
    return self + 60;
}

int cPointer_cSkaNode_opMul(char* self) {
    return *(int*)(self + 0);
}

void* cSkaSystem_RequestTransition_GetAnimationPointer(char* self) {
    return self + 48;
}

void* cSkaSystem_RequestTransition_GetAnimationInstance(char* self) {
    return self + 36;
}

int cSkaSystem_RequestTransition_HasAnim(char* self) {
    return *(unsigned int*)(self + 48) != 0;
}
static inline void merge_flush_func_001ADD40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001ADD40 */

/* merge_units: begin func_001ADD90 */
#pragma push /* merge_units */
#pragma cplusplus on
struct Res_1ADD90 { int a; int b; Res_1ADD90() {} };
class Obj_1ADD90 { public: VPAD2(p) virtual Res_1ADD90 Get(); };
typedef struct Ref_1ADD90 { int o; } Ref_1ADD90;
typedef struct { char name[0x30]; Ref_1ADD90 ref; int ra; int rb; } __attribute__((aligned(16))) MR_1ADD90;
typedef struct Map_1ADD90 { char pad[0x34]; int reg; } Map_1ADD90;
extern "C" int cSkaAnimationSet_GetNodeId(Map_1ADD90* m, MR_1ADD90* name);
extern "C" Ref_1ADD90* cArray_cSkaNodePtr_opIndex(int* reg, int idx);
static inline void QZero_1ADD90(void* d0) { int n = 3; void* d = d0;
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
namespace mu_func_001ADD90 { extern "C" /* merge_units */
void cSkaSystem_RequestTransition_ConvertAnimationNameToAnimationPointer(MR_1ADD90* mr, Map_1ADD90* m)
{
    if (mr->name[0]) {
        volatile int t;
        t = cArray_cSkaNodePtr_opIndex(&m->reg, cSkaAnimationSet_GetNodeId(m, mr))->o;
        mr->ref.o = t;
        Res_1ADD90 r = ((Obj_1ADD90*)mr->ref.o)->Get();
        mr->ra = r.a;
        mr->rb = r.b;
        if (mr->name[0]) QZero_1ADD90(mr);
    }
}
} /* merge_units */
#define cSkaSystem_RequestTransition_ConvertAnimationNameToAnimationPointer mu_func_001ADD90::cSkaSystem_RequestTransition_ConvertAnimationNameToAnimationPointer /* merge_units */

/* merge_units: generate this block's code under its own pragmas */
#undef cSkaSystem_RequestTransition_ConvertAnimationNameToAnimationPointer /* merge_units */
static inline void merge_flush_func_001ADD90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001ADD90 */

/* merge_units: begin func_001ADE40 */
#pragma push /* merge_units */
typedef struct { int w[12]; } __attribute__((aligned(16))) MRHead_c7;
typedef struct MotionReq_c7 {
    MRHead_c7 head;
    int a30, a34, a38;
    float f3C, f40, f44, f48, f4C, f50, f54, f58;
    void* vt5C;
    int b60, b64, b68, b6C, b70, b74, b78;
    signed char c7C;
    int d80;
    signed char c84;
    int d88;
    unsigned char c8C;
    float f90;
} MotionReq_c7;
static inline void QCopy_c7(void* d0, void* s0) { int n = 3; void* s = s0; void* d = d0;
    asm {
        .set noreorder
        nop
    lp:
        lq $a2, 0(s)
        addiu d, d, 0x10
        addi n, n, -1
        addiu s, s, 0x10
        bgtz n, lp
        sq $a2, -0x10(d)
        .set reorder
    }
}
MotionReq_c7* cSkaSystem_RequestTransition_ctor(MotionReq_c7* d, MotionReq_c7* s) {
    QCopy_c7(&d->head, &s->head);
    d->a30 = s->a30; d->a34 = s->a34; d->a38 = s->a38;
    d->f3C = s->f3C; d->f40 = s->f40; d->f44 = s->f44; d->f48 = s->f48;
    d->f4C = s->f4C; d->f50 = s->f50; d->f54 = s->f54; d->f58 = s->f58;
    d->vt5C = D_004DFD80;
    d->b60 = s->b60; d->b64 = s->b64; d->b68 = s->b68; d->b6C = s->b6C;
    d->b70 = s->b70; d->b74 = s->b74; d->b78 = s->b78;
    d->c7C = s->c7C;
    d->vt5C = ((char*)cSkaAnimEndedMessage_vtable);
    d->d80 = s->d80; d->c84 = s->c84; d->d88 = s->d88; d->c8C = s->c8C; d->f90 = s->f90;
    return d;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001ADE40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001ADE40 */

/* merge_units: begin func_001ADF50 */
#pragma push /* merge_units */
/* AnimEvent copy constructor. */
AnimEvent* cSkaAnimEndedMessage_ctor_cSkaAnimEndedMessageR(AnimEvent* self, AnimEvent* src) {
    self->base.vtable = D_004DFD80;
    self->base.unk04 = src->base.unk04;
    self->base.unk08 = src->base.unk08;
    self->base.unk0C = src->base.unk0C;
    self->base.unk10 = src->base.unk10;
    self->base.unk14 = src->base.unk14;
    self->base.unk18 = src->base.unk18;
    self->base.unk1C = src->base.unk1C;
    self->base.unk20 = src->base.unk20;
    self->base.vtable = ((char*)cSkaAnimEndedMessage_vtable);
    self->unk24 = src->unk24;
    self->unk28 = src->unk28;
    self->unk2C = src->unk2C;
    self->unk30 = src->unk30;
    self->unk34 = src->unk34;
    return self;
}

int* cPointer_cSkaNode_ctor_cSkaNodeP(int* self, int value) {
    *self = value;
    return self;
}

/* Store a Vec4 at +0x08 and set the "valid" byte at +0x05. */
char* cSkaRequestStream_opShl(char* self, Vec4* v) {
    Vec4* dst = (Vec4*)(self + 8);

    dst->x = v->x;
    dst->y = v->y;
    dst->z = v->z;
    dst->w = v->w;
    self[5] = 1;
    return self;
}
static inline void merge_flush_func_001ADF50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001ADF50 */

/* merge_units: begin func_001AE020 */
#pragma push /* merge_units */
typedef struct S_1AE020 { float a; float b; unsigned char c; } S_1AE020;
static inline float clamp_1AE020(float x, float lo, float hi) { asm { max.s lo, x, lo
 min.s lo, lo, hi } return lo; }
S_1AE020* cSkaTimeSpan_Normalized_ctor_float_bool(S_1AE020* s, unsigned char c, float x)
{
    float v;
    s->c = c;
    v = clamp_1AE020(x, 0.0f, 1.0f);
    s->b = v;
    s->a = v;
    return s;
}
static inline void merge_flush_func_001AE020(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001AE020 */

/* merge_units: begin cSkaAnimCheckpoints_ActivateCheckpoint */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


int cSkaAnimCheckpoints_ActivateCheckpoint(int a0, int a1, int a2, int a3) {
    int v0, v1;

    v1 = 0 + 1;
    v0 = (signed char)a1;
    v0 = v0 << 3;
    a1 = v0 + a0;
    *(int*)(char*)(a1 + 4) = a2;
    v0 = a0;
    *(int*)(char*)(a1 + 8) = a3;
    *(char*)(char*)a0 = v1;
    goto ret;
ret:
    return v0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001AE050(void) {}
#pragma pop /* merge_units */
/* merge_units: end cSkaAnimCheckpoints_ActivateCheckpoint */

/* merge_units: begin func_001AE080 */
#pragma push /* merge_units */
typedef struct BitSet001AE080 { int unk0; int bits[1]; } BitSet001AE080;
/* Test bit `index` of a bitset that starts at offset 4. */
int cHuman_cStates_CheckState(BitSet001AE080* set, unsigned char index)
{
    unsigned int i = index;
    return ((set->bits[i >> 5] >> (i & 0x1F)) & 1) != 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001AE080(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001AE080 */

/* merge_units: begin cHumanCollisionRoutine_WasLowCeilingFound */
#pragma push /* merge_units */
unsigned char cHumanCollisionRoutine_WasLowCeilingFound(unsigned char* self, int i) {
    return self[((i & 255) << 1) + 978];
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001AE0B0(void) {}
#pragma pop /* merge_units */
/* merge_units: end cHumanCollisionRoutine_WasLowCeilingFound */

/* merge_units: begin func_001AE0D0 */
#pragma push /* merge_units */
typedef struct BitSetOwner {
    char pad0000[0x3204];
    int bits[8]; /* 0x3204 */
} BitSetOwner;

/* Tests bit `index` in the 256-bit set at +0x3204. */
int cHuman_CheckState(BitSetOwner* obj, unsigned char index) {
    return ((obj->bits[(unsigned int)index >> 5] >> (index & 0x1F)) & 1) != 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001AE0D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001AE0D0 */

/* merge_units: begin func_001AE100 */
#pragma push /* merge_units */
void cMan_SetEyeTarget(int a0, int a1) {
    int loc[1];
    int v1;
    int cond;

    cond = a1 == 0;
    *(int*)((char*)a0 + 11632) = a1;
    if (cond) goto L001AE118;
    v1 = a1 + 12;
    goto L001AE128;
L001AE118:;
    v1 = 0 + -1;
    *(int*)(char*)loc = v1;
    v1 = (int)loc;
L001AE128:;
    v1 = *(int*)(char*)v1;
    *(int*)((char*)a0 + 11636) = v1;
    *(int*)((char*)a0 + 11660) = 0;
    goto ret;
ret:;
}
static inline void merge_flush_func_001AE100(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001AE100 */

/* merge_units: begin cSKM_GOBJ_GetModel */
#pragma push /* merge_units */
void* cSKM_GOBJ_GetModel(char* self) {
    return self + 96;
}

/* Clear byte +0x3A5 of the 0x70-byte record i. */
void LookCtl_ClearSlot(char* self, int i) {
    i = i & 255;
    self[(((i << 3) - i) << 4) + 933] = 0;
}
static inline void merge_flush_cSKM_GOBJ_GetModel(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cSKM_GOBJ_GetModel */

/* merge_units: begin func_001AE170 */
#pragma push /* merge_units */
void MEMCPY16(Q* d, Q* s, int n)
{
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
static inline void merge_flush_func_001AE170(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001AE170 */

/* merge_units: begin func_001AE190 */
#pragma push /* merge_units */
/* Returns whether the string is empty. */
unsigned char cString16N_3_Empty(char* s)
{
    return s[0] == 0;
}
static inline void merge_flush_func_001AE190(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001AE190 */

/* merge_units: begin func_001AE1A0 */
#pragma push /* merge_units */
#include "canonical_key_copy.h"

#pragma push
#pragma opt_common_subs off
#pragma opt_rotateloops off
char* cString16N_3_ctor_charP(char* d, char* s)
{
    CANONICAL_KEY_INIT(d, s)
    return d;
}
#pragma pop
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001AE1A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001AE1A0 */

/* merge_units: begin func_001AE230 */
#pragma push /* merge_units */
typedef struct E_E230 { char pad[5]; char flag; char pad6[10]; __int128 q; char pad20[0x50]; } E_E230;
typedef struct O_E230 { char pad[0x3A0]; E_E230 e[4]; } O_E230;
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_001AE230 { extern "C" /* merge_units */
void cHumanIkRoutine_SetAimAtPoint(O_E230* o, unsigned char i, __int128* src) {
    E_E230* e = (E_E230*)((char*)o->e + i * sizeof(E_E230));
    __int128* d = &e->q;
    VCopyF(d, src);
    e->flag = 1;
}
} /* merge_units */
#pragma pop /* merge_units */
#define cHumanIkRoutine_SetAimAtPoint mu_func_001AE230::cHumanIkRoutine_SetAimAtPoint /* merge_units */

/* merge_units: generate this block's code under its own pragmas */
#undef cHumanIkRoutine_SetAimAtPoint /* merge_units */
static inline void merge_flush_func_001AE230(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001AE230 */

/* merge_units: begin func_001AE260 */
#pragma push /* merge_units */
void* HumanAnimSlot_GetPlaybackGroupId(char* self) {
    return self + 4;
}

int HumanAnimSlot_GetNodeId(char* self) {
    return *(int*)(self + 0);
}
static inline void merge_flush_func_001AE260(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001AE260 */

/* merge_units: begin func_001AE280 */
#pragma push /* merge_units */
void MEMCLEAR16(void* dst, unsigned int num)
{
    asm {
        .set noreorder
    lp:
        nop
        addi num, num, -1
        sq zero, 0(dst)
        bgtz num, lp
        addiu dst, dst, 16
        .set reorder
    }
}
static inline void merge_flush_func_001AE280(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001AE280 */

/* merge_units: begin func_001AE2A0 */
#pragma push /* merge_units */
void BitArray_Assign(unsigned int* bits, int idx, int set)
{
    if (set) {
        bits[idx / 32] |= 1 << (idx & 31);
    } else {
        bits[idx / 32] &= ~(1 << (idx & 31));
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001AE2A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001AE2A0 */

/* merge_units: begin func_001AE320 */
#pragma push /* merge_units */
void LosProvider_SeedRegion(int a0, int a1) {
    int loc[1];
    int v1;
    int cond;

    cond = a1 == 0;
    *(int*)((char*)a0 + 80) = a1;
    if (cond) goto L001AE338;
    v1 = a1 + 12;
    goto L001AE348;
L001AE338:;
    v1 = 0 + -1;
    *(int*)(char*)loc = v1;
    v1 = (int)loc;
L001AE348:;
    v1 = *(int*)(char*)v1;
    *(int*)((char*)a0 + 84) = v1;
    goto ret;
ret:;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001AE320(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001AE320 */

/* merge_units: begin func_001AE360 */
#pragma push /* merge_units */
extern int D_004EA0B8;

int LosProvider_Get_1AE360(void) {
    return D_004EA0B8;
}

/* Set the float at +0x3C to 1.0 and clear the word at +0x4C. */
void cLosRequestMessage_MakeSureWValuesAreCorrect(char* self) {
    *(float*)(self + 60) = 1.0f;
    *(int*)(self + 76) = 0;
}
static inline void merge_flush_func_001AE360(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001AE360 */

/* merge_units: begin func_001AE380 */
#pragma push /* merge_units */
void cVector_VU0Subtract(V4* a, V4* b, V4* c) {
    asm {
        lqc2 vf1, 0x0(b)
        lqc2 vf2, 0x0(c)
        vsub.xyzw vf1, vf1, vf2
        sqc2 vf1, 0x0(a)
    }
}
static inline void merge_flush_func_001AE380(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001AE380 */

/* merge_units: begin func_001AE3A0 */
#pragma push /* merge_units */
void* cHuman_GetFloorAnchor_void_2(Actor* actor) {
    return actor->floorRoot;
}
static inline void merge_flush_func_001AE3A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001AE3A0 */

/* merge_units: begin func_001AE3B0 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4_AE3B0;
struct S_AE3B0 { char pad0[0xC]; bool bC; char padD[0x187 - 0xD]; bool f187; char pad188[8]; V4_AE3B0 v190; float f1A0; float f1A4; };
static inline float Abs(float x) { float r = 0.0f; asm { abs.s r, x } return r; }
static inline void V4Copy(void* d0, const void* s0) { void* d = d0; __int128 q; const void* s = s0; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(d), "r"(s) : "memory"); }
namespace mu_func_001AE3B0 { extern "C" /* merge_units */
void cHumanMotionParams_RequestMotion_cVectorR_float_float(S_AE3B0* s, V4_AE3B0* v, float a, float b)
{
    V4Copy(&s->v190, v);
    s->f1A0 = a;
    s->f1A4 = b;
    s->f187 = s->bC && a == 0.0f && Abs(b) > 0.0001f;
}
} /* merge_units */
#define cHumanMotionParams_RequestMotion_cVectorR_float_float mu_func_001AE3B0::cHumanMotionParams_RequestMotion_cVectorR_float_float /* merge_units */
#undef cHumanMotionParams_RequestMotion_cVectorR_float_float /* merge_units */
static inline void merge_flush_func_001AE3B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001AE3B0 */
