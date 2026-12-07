/*
 * SFOGame/Source/human: 28 files, 0018FF80-001906B0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0018FF80 */
#pragma push /* merge_units */
#include "types.h"
#pragma push
#pragma cplusplus on
#include "vtable2_base_dtor.h"
#pragma pop

#pragma cplusplus on

/* Two-level destructor: restore vtables, run base destructor, optionally delete. */
DEFINE_VTABLE2_BASE_DTOR(cCharActionMsg_ObjectId_Int_Scalar_Bool_dtor, D_004E0160, D_004E0840, cMessage_dtor)
static inline void merge_flush_func_0018FF80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0018FF80 */

/* merge_units: begin func_0018FFF0 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Two-level destructor: restore vtables, run base destructor, optionally delete. */
DEFINE_VTABLE2_BASE_DTOR(cCharActionMsg_ObjectId_AnimName_Scalar_Bool_dtor, D_004DA910, D_004E0840, cMessage_dtor)
static inline void merge_flush_func_0018FFF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0018FFF0 */

/* merge_units: begin func_00190060 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
static inline void Cp_U(void* d, const void* s) { __int128 t; asm { lq t, 0(s); sq t, 0(d) } }
struct V_U {
    float x, y, z, w;
    V_U() {}
    V_U(const V_U& o) { __int128 t; __asm__ volatile("lq %0, 0(%1)" : "=r"(t) : "r"(&o)); asm { sq t, 0(this) } }
    V_U& SetI() { V_U* p = this; asm { sqc2 vf0, 0(p) } return *this; }
} __attribute__((aligned(16)));
struct QV_U {
    V_U rot;
    V_U trans;
};
extern "C" {
extern signed char D_004E1D80;
extern QV_U D_00497F00;
}
static inline V_U QIdent_U(void) { return V_U().SetI(); }
static inline V_U V0001_U(void) { V_U r; V_U* pr = &r; asm { sqc2 vf0, 0(pr) } return *pr; }
static inline void QVInit_U(QV_U* p, const V_U& q, const V_U& t) { Cp_U(&p->rot, &q); Cp_U(&p->trans, &t); }
#pragma opt_common_subs off
extern "C" QV_U cQuatVec_GetUnit(void)
{
    if (!D_004E1D80) {
        QVInit_U(&D_00497F00, QIdent_U(), V0001_U());
        D_004E1D80 = 1;
    }
    return D_00497F00;
}
static inline void merge_flush_func_00190060(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00190060 */

/* merge_units: begin func_00190100 */
#pragma push /* merge_units */
typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4;
typedef struct Plc { V4 rot; V4 pos; } Plc;
static inline V4 QMul_(V4* a, V4* b) {
    V4 r; V4* p = &r;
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
static inline void QRot_(V4* v, V4* q) {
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
static inline void VAdd3_(V4* s, V4* d) {
    asm {
        lqc2 vf1, 0x0(d)
        lqc2 vf2, 0x0(s)
        vadd.xyz vf1, vf1, vf2
        sqc2 vf1, 0x0(d)
    }
}
#pragma push
#pragma peephole off
#pragma opt_propagation off
#pragma opt_common_subs off
Plc* cQuatVec_Transform(Plc* a, Plc* b) {
    V4* v;
    { V4 t; V4* tp; t = QMul_(&a->rot, &b->rot); tp = &t; a->rot = *tp; }
    v = &a->pos;
    QRot_(v, &b->rot);
    VAdd3_(&b->pos, &a->pos);
    return a;
}
#pragma pop
static inline void merge_flush_func_00190100(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00190100 */

/* merge_units: begin func_001901C0 */
#pragma push /* merge_units */
/* cSkaAnim_GetFirstFrameRootTransform: placement (rotation, position) at the start of a clip - the clip's stored
   start placement for a full forward clip, otherwise the root sample at the clip's start time. */
#pragma cplusplus on

/* 16-byte vector; copies are lq/sq quad moves (no C equivalent) */
struct V {
    float x, y, z, w;
    V() {}
    V(const V& o) { V* pd = this; const V* ps = &o; __int128 q; asm volatile { lq q, 0(ps); sq q, 0(pd) } }
    void Set(const V& o) { const V* ps = &o; V* pd = this; __int128 q; asm volatile { lq q, 0(ps); sq q, 0(pd) } }
    V& operator=(const V& o) { const V* ps = &o; V* pd = this; __int128 q; asm volatile { lq q, 0(ps); sq q, 0(pd) } return *this; }
} __attribute__((aligned(16)));

struct Placement {
    V q;
    V p;
    Placement(const V& a, const V& b) : q(a), p(b) {}
};

struct ClipData {
    char pad[0x30];
    Placement start;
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
#if 0 /* merge_units */
extern "C" Sample* cSkaAnimDataSample_ctor_cSkaAnimDataSampleR(Sample* d, Sample* s);
#endif /* merge_units */
struct Sample_00190700; /* merge_units */
extern "C" Sample_00190700* cSkaAnimDataSample_ctor_cSkaAnimDataSampleR(Sample_00190700* d, const Sample_00190700* s); /* merge_units */
namespace mu_func_001901C0 { extern "C" Sample* cSkaAnimDataSample_ctor_cSkaAnimDataSampleR(Sample* d, Sample* s); } /* merge_units */
#define cSkaAnimDataSample_ctor_cSkaAnimDataSampleR mu_func_001901C0::cSkaAnimDataSample_ctor_cSkaAnimDataSampleR /* merge_units */

struct Sample {
    Sample() {}
    Sample(const Sample& o) { cSkaAnimDataSample_ctor_cSkaAnimDataSampleR(this, (Sample*)&o); }
    signed char active;
    V v10;
    V v20;
    V v30;
    V v40;
};

struct Cursor;
extern "C" {
#if 0 /* merge_units */
ClipData** cPointer_cSkaAnimData_ctor(Cursor* c, ClipData* d);
#endif /* merge_units */
int* cPointer_cSkaAnimData_ctor(int* self, int value); /* merge_units */
namespace mu_func_001901C0 { extern "C" ClipData** cPointer_cSkaAnimData_ctor(Cursor* c, ClipData* d); } /* merge_units */
#define cPointer_cSkaAnimData_ctor mu_func_001901C0::cPointer_cSkaAnimData_ctor /* merge_units */

#if 0 /* merge_units */
ClipData* cPointer_cSkaAnimData_opArrow(Cursor* c);
#endif /* merge_units */
int cPointer_cSkaAnimData_opArrow(char* self); /* merge_units */
namespace mu_func_001901C0 { extern "C" ClipData* cPointer_cSkaAnimData_opArrow(Cursor* c); } /* merge_units */
#define cPointer_cSkaAnimData_opArrow mu_func_001901C0::cPointer_cSkaAnimData_opArrow /* merge_units */

#if 0 /* merge_units */
int cSkaAnimData_GetFrameCount(ClipData* d);
#endif /* merge_units */
int cSkaAnimData_GetFrameCount(char* self); /* merge_units */
namespace mu_func_001901C0 { extern "C" int cSkaAnimData_GetFrameCount(ClipData* d); } /* merge_units */
#define cSkaAnimData_GetFrameCount mu_func_001901C0::cSkaAnimData_GetFrameCount /* merge_units */

#if 0 /* merge_units */
float cSkaAnimData_GetDuration(ClipData* d);
#endif /* merge_units */
struct ScaledCount; /* merge_units */
float cSkaAnimData_GetDuration(ScaledCount* self); /* merge_units */
namespace mu_func_001901C0 { extern "C" float cSkaAnimData_GetDuration(ClipData* d); } /* merge_units */
#define cSkaAnimData_GetDuration mu_func_001901C0::cSkaAnimData_GetDuration /* merge_units */

#if 0 /* merge_units */
void cSkaAnimDataIterator_GotoStartAnimFrame(Cursor* c);
#endif /* merge_units */
struct ClipCursor_00190C70; /* merge_units */
void cSkaAnimDataIterator_GotoStartAnimFrame(ClipCursor_00190C70* c); /* merge_units */
namespace mu_func_001901C0 { extern "C" void cSkaAnimDataIterator_GotoStartAnimFrame(Cursor* c); } /* merge_units */
#define cSkaAnimDataIterator_GotoStartAnimFrame mu_func_001901C0::cSkaAnimDataIterator_GotoStartAnimFrame /* merge_units */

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
#if 0 /* merge_units */
void cSkaAnimDataIterator_GotoAnimFrame(Cursor* c, float t);
#endif /* merge_units */
struct ClipCursor; /* merge_units */
void cSkaAnimDataIterator_GotoAnimFrame(ClipCursor* c, float t); /* merge_units */
namespace mu_func_001901C0 { extern "C" void cSkaAnimDataIterator_GotoAnimFrame(Cursor* c, float t); } /* merge_units */
#define cSkaAnimDataIterator_GotoAnimFrame mu_func_001901C0::cSkaAnimDataIterator_GotoAnimFrame /* merge_units */

#if 0 /* merge_units */
Sample* cSkaAnimDataSample_ctor_void(Sample* s);
#endif /* merge_units */
struct S; /* merge_units */
S* cSkaAnimDataSample_ctor_void(S* p); /* merge_units */
namespace mu_func_001901C0 { extern "C" Sample* cSkaAnimDataSample_ctor_void(Sample* s); } /* merge_units */
#define cSkaAnimDataSample_ctor_void mu_func_001901C0::cSkaAnimDataSample_ctor_void /* merge_units */

#if 0 /* merge_units */
signed char* cSkaAnimDataSample_IsEndOfData(Sample* s);
#endif /* merge_units */
void* cSkaAnimDataSample_IsEndOfData(void* self); /* merge_units */
namespace mu_func_001901C0 { extern "C" signed char* cSkaAnimDataSample_IsEndOfData(Sample* s); } /* merge_units */
#define cSkaAnimDataSample_IsEndOfData mu_func_001901C0::cSkaAnimDataSample_IsEndOfData /* merge_units */

#if 0 /* merge_units */
unsigned int cSkeletonData_GetBoneCount(int* out);
#endif /* merge_units */
int cSkeletonData_GetBoneCount(char* self); /* merge_units */
namespace mu_func_001901C0 { extern "C" unsigned int cSkeletonData_GetBoneCount(int* out); } /* merge_units */
#define cSkeletonData_GetBoneCount mu_func_001901C0::cSkeletonData_GetBoneCount /* merge_units */

#if 0 /* merge_units */
char* cSkeletonData_GetBoneData(int* out, int i);
#endif /* merge_units */
char* cSkeletonData_GetBoneData(char* base, int i); /* merge_units */
namespace mu_func_001901C0 { extern "C" char* cSkeletonData_GetBoneData(int* out, int i); } /* merge_units */
#define cSkeletonData_GetBoneData mu_func_001901C0::cSkeletonData_GetBoneData /* merge_units */

#if 0 /* merge_units */
int cSkaAnimData_BoneHasTranslation(ClipData* d, int i);
#endif /* merge_units */
struct BitObj; /* merge_units */
int cSkaAnimData_BoneHasTranslation(BitObj* self, int n); /* merge_units */
namespace mu_func_001901C0 { extern "C" int cSkaAnimData_BoneHasTranslation(ClipData* d, int i); } /* merge_units */
#define cSkaAnimData_BoneHasTranslation mu_func_001901C0::cSkaAnimData_BoneHasTranslation /* merge_units */

#if 0 /* merge_units */
int cSkaAnimData_RootHasDeltaTranslation(ClipData* d);
#endif /* merge_units */
int cSkaAnimData_RootHasDeltaTranslation(G14* s); /* merge_units */
namespace mu_func_001901C0 { extern "C" int cSkaAnimData_RootHasDeltaTranslation(ClipData* d); } /* merge_units */
#define cSkaAnimData_RootHasDeltaTranslation mu_func_001901C0::cSkaAnimData_RootHasDeltaTranslation /* merge_units */

#if 0 /* merge_units */
int cSkaAnimData_BoneHasRotation(ClipData* d, int i);
#endif /* merge_units */
struct FlagObj; /* merge_units */
int cSkaAnimData_BoneHasRotation(FlagObj* obj, int bit); /* merge_units */
namespace mu_func_001901C0 { extern "C" int cSkaAnimData_BoneHasRotation(ClipData* d, int i); } /* merge_units */
#define cSkaAnimData_BoneHasRotation mu_func_001901C0::cSkaAnimData_BoneHasRotation /* merge_units */

#if 0 /* merge_units */
int cSkaAnimData_RootHasDeltaRotation(ClipData* d);
#endif /* merge_units */
int cSkaAnimData_RootHasDeltaRotation(G18* s); /* merge_units */
namespace mu_func_001901C0 { extern "C" int cSkaAnimData_RootHasDeltaRotation(ClipData* d); } /* merge_units */
#define cSkaAnimData_RootHasDeltaRotation mu_func_001901C0::cSkaAnimData_RootHasDeltaRotation /* merge_units */

V* cVector_ctor_float_float_float_float(V* v, float x, float y, float z, float w);
#if 0 /* merge_units */
V* cSkaAnimDataSample_DeltaTranslation(Sample* s);
#endif /* merge_units */
void* cSkaAnimDataSample_DeltaTranslation(char* self); /* merge_units */
namespace mu_func_001901C0 { extern "C" V* cSkaAnimDataSample_DeltaTranslation(Sample* s); } /* merge_units */
#define cSkaAnimDataSample_DeltaTranslation mu_func_001901C0::cSkaAnimDataSample_DeltaTranslation /* merge_units */

#if 0 /* merge_units */
V* cSkaAnimDataSample_Translation(Sample* s);
#endif /* merge_units */
void* cSkaAnimDataSample_Translation(char* self); /* merge_units */
namespace mu_func_001901C0 { extern "C" V* cSkaAnimDataSample_Translation(Sample* s); } /* merge_units */
#define cSkaAnimDataSample_Translation mu_func_001901C0::cSkaAnimDataSample_Translation /* merge_units */

#if 0 /* merge_units */
V* cSkaAnimDataSample_DeltaRotation(Sample* s);
#endif /* merge_units */
void* cSkaAnimDataSample_DeltaRotation(char* self); /* merge_units */
namespace mu_func_001901C0 { extern "C" V* cSkaAnimDataSample_DeltaRotation(Sample* s); } /* merge_units */
#define cSkaAnimDataSample_DeltaRotation mu_func_001901C0::cSkaAnimDataSample_DeltaRotation /* merge_units */

#if 0 /* merge_units */
V* cSkaAnimDataSample_Rotation(Sample* s);
#endif /* merge_units */
void* cSkaAnimDataSample_Rotation(char* self); /* merge_units */
namespace mu_func_001901C0 { extern "C" V* cSkaAnimDataSample_Rotation(Sample* s); } /* merge_units */
#define cSkaAnimDataSample_Rotation mu_func_001901C0::cSkaAnimDataSample_Rotation /* merge_units */

#if 0 /* merge_units */
V LerpXYZ(V* a, V* b, float s);
#endif /* merge_units */
V4 LerpXYZ(V4* b, V4* c, float s); /* merge_units */
namespace mu_func_001901C0 { extern "C" V LerpXYZ(V* a, V* b, float s); } /* merge_units */
#define LerpXYZ mu_func_001901C0::LerpXYZ /* merge_units */

#if 0 /* merge_units */
V LerpAndNormalize(V* a, V* b, float s);
#endif /* merge_units */
V4 LerpAndNormalize(V4* b, V4* c, float s); /* merge_units */
namespace mu_func_001901C0 { extern "C" V LerpAndNormalize(V* a, V* b, float s); } /* merge_units */
#define LerpAndNormalize mu_func_001901C0::LerpAndNormalize /* merge_units */

void cVector_opAssign(V* d, const V& s);
#if 0 /* merge_units */
V* cAxisAngle_ctor_eCoordinateAxis_float(V* v, unsigned char axis, float w);
#endif /* merge_units */
struct V_190880; /* merge_units */
V_190880* cAxisAngle_ctor_eCoordinateAxis_float(V_190880* v, unsigned char axis, float w); /* merge_units */
namespace mu_func_001901C0 { extern "C" V* cAxisAngle_ctor_eCoordinateAxis_float(V* v, unsigned char axis, float w); } /* merge_units */
#define cAxisAngle_ctor_eCoordinateAxis_float mu_func_001901C0::cAxisAngle_ctor_eCoordinateAxis_float /* merge_units */

#if 0 /* merge_units */
V* cQuaternion_ctor_cAxisAngleR(V* q, V* axisAngle);
#endif /* merge_units */
struct Quat; /* merge_units */
Quat* cQuaternion_ctor_cAxisAngleR(Quat* q, Quat* axisAngle); /* merge_units */
namespace mu_func_001901C0 { extern "C" V* cQuaternion_ctor_cAxisAngleR(V* q, V* axisAngle); } /* merge_units */
#define cQuaternion_ctor_cAxisAngleR mu_func_001901C0::cQuaternion_ctor_cAxisAngleR /* merge_units */

V* cQuaternion_opAssign(V* d, const V& s);
#if 0 /* merge_units */
V* cQuaternion_ctor_floatP(V* d, float* s);
#endif /* merge_units */
Vec4* cQuaternion_ctor_floatP(Vec4* dst, Vec4* src); /* merge_units */
namespace mu_func_001901C0 { extern "C" V* cQuaternion_ctor_floatP(V* d, float* s); } /* merge_units */
#define cQuaternion_ctor_floatP mu_func_001901C0::cQuaternion_ctor_floatP /* merge_units */

static inline void SetApproach(V* dst, V* a, V* b, Cursor& c)
{
    cQuaternion_opAssign(dst, LerpAndNormalize(a, b, c.frac));
}

static inline void SetYaw(V* dst, float ang)
{
    V q;
    V axis;
    cQuaternion_opAssign(dst, *cQuaternion_ctor_cAxisAngleR(&q, cAxisAngle_ctor_eCoordinateAxis_float(&axis, 2, ang)));
}

/* sample position as a point (w = 1) */
static inline V& SamplePoint(const Sample& r, V& p)
{
    V* pp;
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
                V a0, a1, b0, b1;
                cVector_ctor_float_float_float_float(&a0, cur.a[0], cur.a[1], 0.0f, 0.0f);
                cVector_ctor_float_float_float_float(&a1, 0.0f, 0.0f, cur.a[2], 0.0f);
                cVector_ctor_float_float_float_float(&b0, cur.b[0], cur.b[1], 0.0f, 0.0f);
                cVector_ctor_float_float_float_float(&b1, 0.0f, 0.0f, cur.b[2], 0.0f);
                cVector_opAssign(cSkaAnimDataSample_DeltaTranslation(&s), LerpXYZ(&a0, &b0, cur.frac));
                cVector_opAssign(cSkaAnimDataSample_Translation(&s), LerpXYZ(&a1, &b1, cur.frac));
            } else {
                V a, b;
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
                V qa, qb;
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

int cSkaAnim_GetFirstFrameRootTransform(Placement* res_out, Clip* clip, int* out)
{
    int r; /* the early path returns without setting v0, as retail does */
    if (clip->pos == 0.0f) {
        bool full = false;
        if (clip->from == 0.0f && clip->to == 1.0f) {
            full = true;
        }
        if (full) {
            *res_out = clip->d->start;
            return r;
        }
    }
    Cursor cur(clip->d, out);
    float t = clip->pos;
    t = t != 0.0f ? t : (clip->reverse ? clip->to : clip->from);
    cSkaAnimDataIterator_GotoAnimFrame(&cur, t * cSkaAnimData_GetFrameCount(cPointer_cSkaAnimData_opArrow(&cur)));
    Sample res = SampleNext(cur);
    V ret;
    V p;
    {
        const V* pq = &res.v30;
        V* pb = &res_out->p;
        const V* pr = &ret;
        ret = SamplePoint(res, p);
        res_out->q = *pq;
        *pb = *pr;
    }
    r = 0;
    return r;
}
}
#undef cSkaAnimDataSample_ctor_cSkaAnimDataSampleR /* merge_units */
#undef cPointer_cSkaAnimData_ctor /* merge_units */
#undef cPointer_cSkaAnimData_opArrow /* merge_units */
#undef cSkaAnimData_GetFrameCount /* merge_units */
#undef cSkaAnimData_GetDuration /* merge_units */
#undef cSkaAnimDataIterator_GotoStartAnimFrame /* merge_units */
#undef cSkaAnimDataIterator_GotoAnimFrame /* merge_units */
#undef cSkaAnimDataSample_ctor_void /* merge_units */
#undef cSkaAnimDataSample_IsEndOfData /* merge_units */
#undef cSkeletonData_GetBoneCount /* merge_units */
#undef cSkeletonData_GetBoneData /* merge_units */
#undef cSkaAnimData_BoneHasTranslation /* merge_units */
#undef cSkaAnimData_RootHasDeltaTranslation /* merge_units */
#undef cSkaAnimData_BoneHasRotation /* merge_units */
#undef cSkaAnimData_RootHasDeltaRotation /* merge_units */
#undef cSkaAnimDataSample_DeltaTranslation /* merge_units */
#undef cSkaAnimDataSample_Translation /* merge_units */
#undef cSkaAnimDataSample_DeltaRotation /* merge_units */
#undef cSkaAnimDataSample_Rotation /* merge_units */
#undef LerpXYZ /* merge_units */
#undef LerpAndNormalize /* merge_units */
#undef cAxisAngle_ctor_eCoordinateAxis_float /* merge_units */
#undef cQuaternion_ctor_cAxisAngleR /* merge_units */
#undef cQuaternion_ctor_floatP /* merge_units */
static inline void merge_flush_func_001901C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001901C0 */

/* merge_units: begin func_001906B0 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "trivial_dtor.h"
#pragma pop

#pragma cplusplus on

/* Deleting destructor with nothing to destroy. */
DEFINE_TRIVIAL_DTOR(cSkaAnimDataIterator_dtor)
static inline void merge_flush_func_001906B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001906B0 */

/* merge_units: begin func_00190700 */
#pragma push /* merge_units */
/* Animation sample assignment: implicit member-wise operator= (byte id + four lq/sq quad copies). */
#pragma cplusplus on
struct V_00190700 {
    float x, y, z, w;
    V_00190700() {}
    V_00190700& operator=(const V_00190700& o) { V_00190700* pd = this; const V_00190700* ps = &o; __int128 q; asm volatile { lq q, 0(ps); sq q, 0(pd) } return *this; }
} __attribute__((aligned(16)));
struct Sample_00190700 {
    unsigned char id;
    V_00190700 v[4];
};
extern "C" Sample_00190700* cSkaAnimDataSample_ctor_cSkaAnimDataSampleR(Sample_00190700* d, const Sample_00190700* s)
{
    *d = *s; return d;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00190700(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00190700 */

/* merge_units: begin func_00190750 */
#pragma push /* merge_units */
#pragma push
#pragma opt_common_subs off
V4 LerpAndNormalize(V4* b, V4* c, float s) {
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
#pragma pop
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00190750(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00190750 */

/* merge_units: begin func_001907B0 */
#pragma push /* merge_units */
#include "human_types.h"

/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


void* cSkaAnimDataSample_Rotation(char* self) {
    return self + 48;
}

Vec4* cQuaternion_ctor_floatP(Vec4* dst, Vec4* src) {
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
    dst->w = src->w;
    return dst;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001907B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001907B0 */

/* merge_units: begin func_001907F0 */
#pragma push /* merge_units */
typedef struct Quat {
    float x, y, z, w;
} Quat;

extern float Libc_Cosf(float); /* Libc_Cosf */
extern float Libc_Sinf(float); /* Libc_Sinf */

/* Builds a quaternion from an axis (xyz) and angle (w). */
Quat* cQuaternion_ctor_cAxisAngleR(Quat* q, Quat* axisAngle) {
    float half = 0.5f * axisAngle->w;
    float c;
    float s;
    c = Libc_Cosf(half); /* cos */
    s = Libc_Sinf(half); /* sin */
    q->w = c;
    q->x = s * axisAngle->x;
    q->y = s * axisAngle->y;
    q->z = s * axisAngle->z;
    return q;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001907F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001907F0 */

/* merge_units: begin func_00190880 */
#pragma push /* merge_units */
typedef struct V_190880 { float x, y, z, w; } V_190880;
V_190880* cAxisAngle_ctor_eCoordinateAxis_float(V_190880* v, unsigned char axis, float w)
{
    v->w = w;
    switch (axis) {
    case 0: v->x = 1.0f; v->y = 0.0f; v->z = 0.0f; break;
    case 1: v->x = 0.0f; v->y = 1.0f; v->z = 0.0f; break;
    case 2: v->x = 0.0f; v->y = 0.0f; v->z = 1.0f; break;
    }
    return v;
}
static inline void merge_flush_func_00190880(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00190880 */

/* merge_units: begin func_00190900 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


void* cSkaAnimDataSample_DeltaRotation(char* self) {
    return self + 64;
}

int cSkaAnimData_RootHasDeltaRotation(G18* s) {
    return s->v != 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00190900(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00190900 */

/* merge_units: begin func_00190920 */
#pragma push /* merge_units */
typedef struct FlagObj {
    char pad00[0x20];
    int flags; /* 0x20 */
} FlagObj;

/* Returns whether bit `bit` is set in the object's flag word. */
int cSkaAnimData_BoneHasRotation(FlagObj* obj, int bit) {
    return (obj->flags & (1 << bit)) != 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00190920(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00190920 */

/* merge_units: begin func_00190940 */
#pragma push /* merge_units */
void* cSkaAnimDataSample_Translation(char* self) {
    return self + 16;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00190940(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00190940 */

/* merge_units: begin func_00190950 */
#pragma push /* merge_units */
#pragma push
#pragma opt_common_subs off
V4 LerpXYZ(V4* b, V4* c, float s) {
    V4 l0;
    V4* q1 = &l0;
    int rv1;
    asm {
        lqc2 vf1, 0x0(b)
        lqc2 vf2, 0x0(c)
        mfc1 rv1, s
        qmtc2.ni rv1, vf3
        vaddax.xyz ACC, vf1, vf0x
        vmaddax.xyz ACC, vf2, vf3x
        vmsubx.xyz vf1, vf1, vf3x
        sqc2 vf1, 0x0(q1)
    }
    return l0;
}
#pragma pop
static inline void merge_flush_func_00190950(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00190950 */

/* merge_units: begin func_00190990 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


void* cSkaAnimDataSample_DeltaTranslation(char* self) {
    return self + 32;
}

int cSkaAnimData_RootHasDeltaTranslation(G14* s) {
    return s->v != 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00190990(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00190990 */

/* merge_units: begin func_001909B0 */
#pragma push /* merge_units */
typedef struct BitObj { char pad[0x1C]; unsigned int mask; } BitObj;

/* Returns 1 if bit n of the mask at +0x1C is set. */
int cSkaAnimData_BoneHasTranslation(BitObj* self, int n)
{
    return (self->mask & (1 << n)) != 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001909B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001909B0 */

/* merge_units: begin func_001909D0 */
#pragma push /* merge_units */
/* Address of field +0x10 in 32-byte element i. */
char* cSkeletonData_GetBoneData(char* base, int i) {
    return base + (i << 5) + 16;
}

int cSkeletonData_GetBoneCount(char* self) {
    return *(int*)(self + 0);
}

void* cSkaAnimDataSample_IsEndOfData(void* self) {
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001909D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001909D0 */

/* merge_units: begin func_00190A00 */
#pragma push /* merge_units */
#pragma cplusplus on
struct V_00190A00 {
    float x, y, z, w;
    V_00190A00() {}
    V_00190A00(const V_00190A00& o) { V_00190A00* pd = this; const V_00190A00* ps = &o; __int128 q; asm volatile { lq q, 0(ps); sq q, 0(pd) } }
    V_00190A00& operator=(const V_00190A00& o) { V_00190A00* pd = this; const V_00190A00* ps = &o; __int128 q; asm volatile { lq q, 0(ps); sq q, 0(pd) } return *this; }
} __attribute__((aligned(16)));
struct S {
    signed char a;
    V_00190A00 v10;
    V_00190A00 v20;
    V_00190A00 v30;
    V_00190A00 v40;
};
extern "C" { extern signed char D_004E1D88; extern V_00190A00 D_004E1D90; }
static inline const V_00190A00& Zero() { if (!D_004E1D88) { D_004E1D90.x = 0.0f; D_004E1D88 = 1; D_004E1D90.y = 0.0f; D_004E1D90.z = 0.0f; D_004E1D90.w = 0.0f; } return D_004E1D90; }
static inline V_00190A00 Unit() { V_00190A00 l0; V_00190A00* q1 = &l0; asm { sqc2 vf0, 0x0(q1) } return l0; }
extern "C" S* cSkaAnimDataSample_ctor_void(S* p)
{
    p->a = 0;
    p->v10 = Zero();
    p->v20 = Zero();
    { V_00190A00 u = Unit(); p->v30 = u; }
    p->v40 = Unit();
    return p;
}
static inline void merge_flush_func_00190A00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00190A00 */

/* merge_units: begin func_00190B00 */
#pragma push /* merge_units */
typedef struct ClipData_00190B00 {
    unsigned int type;
    unsigned int frames;
    int stride;
    int pad0C;
    int loop;
} ClipData_00190B00;
typedef struct ClipCursor {
    ClipData_00190B00* d;
    int pad04;
    int pad08;
    float t;
    int i10;
    float frac;
    float* a;
    float* b;
    unsigned char done;
} ClipCursor;
void cSkaAnimDataIterator_GotoAnimFrame(ClipCursor* c, float t) {
    float len;
    unsigned int frames;
    int stride;
    ClipData_00190B00* d;
    unsigned int type;
    unsigned int idx;
    int i0;
    float* base;
    int i1;
    c->t = t;
    c->done = 0;
    len = (int)c->d->frames;
    if (c->d->loop) {
        while (c->t >= len) {
            c->t -= len;
        }
    } else if (c->t >= len) {
        c->t = len;
        c->done = 1;
    }
    frames = c->d->frames;
    stride = c->d->stride;
    c->i10 = 0;
    d = c->d;
    type = d->type;
    if (type >= 3) {
        base = (float*)((char*)d + 0x70);
    } else if (type == 2) {
        base = (float*)((char*)d + 0x40);
    } else {
        base = (float*)((char*)d + 0x30);
    }
    idx = (int)c->t;
    i0 = idx * d->stride;
    if (d->loop) {
        i1 = (idx < frames - 1) ? i0 + stride : 0;
    } else {
        i1 = (idx < frames) ? i0 + stride : i0;
    }
    c->frac = c->t - idx;
    c->a = base + i0;
    c->b = base + i1;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00190B00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00190B00 */

/* merge_units: begin func_00190C70 */
#pragma push /* merge_units */
typedef struct ClipCursor_00190C70 {
    void* d;
    int pad04;
    int pad08;
    float t;
    int i10;
    float frac;
    float* a;
    float* b;
    unsigned char done;
} ClipCursor_00190C70;
#if 0 /* merge_units */
extern unsigned int nSFO_Macros_FTOI(float);
#endif /* merge_units */
int nSFO_Macros_FTOI(float x); /* merge_units */


#if 0 /* merge_units */
extern float* cSkaAnimData_DataStart(void*);
#endif /* merge_units */
void * cSkaAnimData_DataStart(); /* merge_units */
#define cSkaAnimData_DataStart(...) ((float *)cSkaAnimData_DataStart(__VA_ARGS__)) /* merge_units */


#if 0 /* merge_units */
extern int cSkaAnimData_GetFrameSize(void*);
#endif /* merge_units */
int cSkaAnimData_GetFrameSize(); /* merge_units */


#if 0 /* merge_units */
extern int cSkaAnimData_IsLooping(void*);
#endif /* merge_units */
int cSkaAnimData_IsLooping(); /* merge_units */


#if 0 /* merge_units */
extern int cSkaAnimData_GetFrameCount(void*);
#endif /* merge_units */


#if 0 /* merge_units */
extern void* cPointer_cSkaAnimData_opArrow(ClipCursor_00190C70*);
#endif /* merge_units */


void cSkaAnimDataIterator_GotoStartAnimFrame(ClipCursor_00190C70* c) { extern unsigned int nSFO_Macros_FTOI(float); extern int cSkaAnimData_GetFrameCount(void*); extern void* cPointer_cSkaAnimData_opArrow(ClipCursor_00190C70*); /* merge_units */
    float len;
    unsigned int frames;
    int stride;
    unsigned int idx;
    int i0;
    float* base;
    int i1;
    c->t = 0.0f;
    c->done = 0;
    len = cSkaAnimData_GetFrameCount(cPointer_cSkaAnimData_opArrow(c));
    if (cSkaAnimData_IsLooping(cPointer_cSkaAnimData_opArrow(c))) {
        while (c->t >= len) {
            c->t -= len;
        }
    } else if (c->t >= len) {
        c->t = len;
        c->done = 1;
    }
    frames = cSkaAnimData_GetFrameCount(cPointer_cSkaAnimData_opArrow(c));
    stride = cSkaAnimData_GetFrameSize(cPointer_cSkaAnimData_opArrow(c));
    c->i10 = 0;
    base = cSkaAnimData_DataStart(cPointer_cSkaAnimData_opArrow(c));
    idx = nSFO_Macros_FTOI(c->t);
    i0 = idx * cSkaAnimData_GetFrameSize(cPointer_cSkaAnimData_opArrow(c));
    if (cSkaAnimData_IsLooping(cPointer_cSkaAnimData_opArrow(c))) {
        i1 = (idx < frames - 1) ? i0 + stride : 0;
    } else {
        i1 = (idx < frames) ? i0 + stride : i0;
    }
    c->frac = c->t - idx;
    c->a = base + i0;
    c->b = base + i1;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cSkaAnimData_DataStart /* merge_units */
static inline void merge_flush_func_00190C70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00190C70 */

/* merge_units: begin func_00190E50 */
#pragma push /* merge_units */
#include "float_to_int.h"

/* Convert a float to int. */
DEFINE_FLOAT_TO_INT(nSFO_Macros_FTOI)
static inline void merge_flush_func_00190E50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00190E50 */

/* merge_units: begin func_00190E60 */
#pragma push /* merge_units */
typedef struct O_190E60 { unsigned int kind; char pad[0x2C]; char a[0x10]; char b[0x30]; char c[1]; } O_190E60;
void* cSkaAnimData_DataStart(O_190E60* o)
{
    if (o->kind >= 3) return o->c;
    if (o->kind == 2) return o->b;
    return o->a;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00190E60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00190E60 */

/* merge_units: begin func_00190EA0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


int cSkaAnimData_GetFrameSize(char* self) {
    return *(int*)(self + 8);
}

int cSkaAnimData_IsLooping(char* self) {
    return *(unsigned int*)(self + 16) != 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00190EA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00190EA0 */

/* merge_units: begin func_00190EC0 */
#pragma push /* merge_units */
typedef struct ScaledCount { int unk0; unsigned int count; int unk8; float scale; } ScaledCount;

/* Returns count (unsigned) * scale. */
float cSkaAnimData_GetDuration(ScaledCount* self)
{
    return (float)self->count * self->scale;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00190EC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00190EC0 */

/* merge_units: begin func_00190F00 */
#pragma push /* merge_units */
int cSkaAnimData_GetFrameCount(char* self) {
    return *(int*)(self + 4);
}

int cPointer_cSkaAnimData_opArrow(char* self) {
    return *(int*)(self + 0);
}

int* cPointer_cSkaAnimData_ctor(int* self, int value) {
    *self = value;
    return self;
}

int cSkeleton_GetSkeletonData(char* self) {
    return *(int*)(self + 0);
}

int cSkaParams_Skeleton(char* self) {
    return *(int*)(self + 32);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00190F00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00190F00 */

/* merge_units: begin func_00190F50 */
#pragma push /* merge_units */
typedef struct Item { int unk0; unsigned char disabled; } Item;
typedef struct Holder { void* owner; } Holder;
extern int cSkaAnimationSet_GetNodeId(void* owner);
extern Item** cArray_cSkaNodePtr_opIndex(void* table, int key);

/* Looks up the owner's item; returns it unless it is disabled (then 0). */
Item* cSkaSystem_GetAnimation(Holder* self)
{
    char* owner = self->owner;
    Item* item = *cArray_cSkaNodePtr_opIndex(owner + 0x34, cSkaAnimationSet_GetNodeId(owner));
    return item->disabled == 0 ? item : 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00190F50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00190F50 */

/* merge_units: begin func_00190F90 */
#pragma push /* merge_units */
typedef struct Rec14 {
    char b[0x14];
} Rec14;

typedef struct Tmp20 {
    char b[0x14];
} Tmp20;

typedef struct Holder_00190F90 {
    char pad[0x3C];
    char vec[4];
    int count;
    Rec14* data;
} Holder_00190F90;

extern void cSkaAnimCheckpoints_cTimedEvent_ctor(Tmp20*, int, int*);
extern void std_vector_imp_cTimedEvent_insert(void*, Rec14*, int, Tmp20*);

/* Builds a record from (a1, {a2, a3}) and appends it to the vector at +0x3C. */
Holder_00190F90* cSkaAnimCheckpoints_ScheduleEvent(Holder_00190F90* self, int a1, int a2, int a3) {
    Tmp20 rec;
    int pair[2];
    pair[0] = a2;
    pair[1] = a3;
    cSkaAnimCheckpoints_cTimedEvent_ctor(&rec, a1, pair);
    std_vector_imp_cTimedEvent_insert(self->vec, self->data + self->count, 1, &rec);
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00190F90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00190F90 */
