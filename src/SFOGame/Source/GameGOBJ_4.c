/*
 * SFOGame/Source/GameGOBJ: 8 files, 002181C0-002189E0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin std_vector_cQuaternion_opIndex_uint */
#pragma push /* merge_units */
/*
 * Matched functions from GameGOBJ.cc (byte-identical with the retail executable).
 */

#include "gobj_types.h"

Elem16* std_vector_cQuaternion_opIndex_uint(Elem16Vec* v, int i) {
    return &v->data[i];
}

int cArray_cQuaternion_Size(Elem16Vec* v) {
    return v->count;
}

int* SegVec_opIndex_2181E0(PtrVec* v, int i) {
    return v->data + i;
}

int SegVec_Size_2181F0(PtrVec* v) {
    return v->count;
}
static inline void merge_flush_std_vector_cQuaternion_opIndex_uint(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_cQuaternion_opIndex_uint */

/* merge_units: begin func_00218200 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "types.h"
#include "vslot_pad.h"
#include "cmessage.h"
#pragma inline_depth(8)
/* cPathedGOBJ_TransformAttached: pass the path object's new placement on to the
 * attached objects (teleport message or direct set; dead handles are erased)
 * and to the child sources (their transform times the new placement). */
struct V {
    float x, y, z, w;
    V() {}
} __attribute__((aligned(16)));

/* lq/sq: 128-bit quadword moves have no C equivalent (asm). */
static inline void CopyM(void* dd, const void* ss) { void* d = dd; __int128 qa, qb; const void* s = ss; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); }
struct M {
    V r0, r1, r2, r3;
    M() {}
    M(const M& o) { CopyM(this, &o); }
};
static inline M MMul(M& a, M& b) { M r; M* rp = &r; M* bp = (M*)&b; M* ap = &a; __asm__ volatile("lqc2 $vf4, 0x0(%1); lqc2 $vf5, 0x10(%1); lqc2 $vf6, 0x20(%1); lqc2 $vf7, 0x30(%1); lqc2 $vf8, 0x0(%2); lqc2 $vf9, 0x10(%2); lqc2 $vf10, 0x20(%2); lqc2 $vf11, 0x30(%2); vmulax.xyzw $ACC, $vf4, $vf8x; vmadday.xyzw $ACC, $vf5, $vf8y; vmaddaz.xyzw $ACC, $vf6, $vf8z; vmaddw.xyzw $vf12, $vf7, $vf8w; vmulax.xyzw $ACC, $vf4, $vf9x; vmadday.xyzw $ACC, $vf5, $vf9y; vmaddaz.xyzw $ACC, $vf6, $vf9z; vmaddw.xyzw $vf13, $vf7, $vf9w; vmulax.xyzw $ACC, $vf4, $vf10x; vmadday.xyzw $ACC, $vf5, $vf10y; vmaddaz.xyzw $ACC, $vf6, $vf10z; vmaddw.xyzw $vf14, $vf7, $vf10w; vmulax.xyzw $ACC, $vf4, $vf11x; vmadday.xyzw $ACC, $vf5, $vf11y; vmaddaz.xyzw $ACC, $vf6, $vf11z; vmaddw.xyzw $vf15, $vf7, $vf11w; sqc2 $vf12, 0x0(%0); sqc2 $vf13, 0x10(%0); sqc2 $vf14, 0x20(%0); sqc2 $vf15, 0x30(%0)" : : "r"(rp), "r"(ap), "r"(bp) : "memory"); return r; }

struct PSrc {
    VPAD16(a) VPAD4(b)
    virtual void Refresh();
    char pad4[0xC];
    M xform;
    unsigned char dirty;
    M* Xform() { if (dirty) Refresh(); return &xform; }
};
struct PMover {
    VPAD32(a) VPAD2(b) VPAD1(c)
    virtual void SetPlacement(M* p);
    VPAD4(d)
    virtual void SetPosition(V* p);
    char p04[0xC - 4]; int id;
};
struct PKid { char pad0[0x50]; PSrc* src; };
struct PHandle { PMover* object; int id; };
struct PHVec { int unk0; int count; PHandle* data; };
struct PathObj {
    char pad0[0x70];
    int nKids;
    PtrVec kidv;
    char pad80[0x84 - 0x80];
    PHVec hv;
};
struct PTeleMsg {
    CMSG_HEADER;
    signed char mode; char pad25[0xB];
    M matrix;
};
extern "C" {
extern char g_TeleportMsgClass[];
extern char D_004D9360[];
void* cMatrix_GetUnit();
void* cMatrix_ctor_cMatrixR_cVectorR(void* d, void* r, void* t);
V cVector_Copy_WSet0(const V& v);
int* std_vector_cGOBJPtr_opIndex(PtrVec* v, int i);
#if 0 /* merge_units */
void cArray_cSafePtr_cGOBJ_PopBack(PHVec* v);
#endif /* merge_units */
void cArray_cSafePtr_cGOBJ_PopBack(IntFloatVec* v); /* merge_units */
namespace mu_func_00218200 { extern "C" void cArray_cSafePtr_cGOBJ_PopBack(PHVec* v); } /* merge_units */
#define cArray_cSafePtr_cGOBJ_PopBack mu_func_00218200::cArray_cSafePtr_cGOBJ_PopBack /* merge_units */

#if 0 /* merge_units */
PHandle* cSafePtr_cGOBJ_opAssign_cSafePtrR(PHandle* d, PHandle* s);
#endif /* merge_units */
IntFloat* cSafePtr_cGOBJ_opAssign_cSafePtrR(IntFloat* dst, IntFloat* src); /* merge_units */
namespace mu_func_00218200 { extern "C" PHandle* cSafePtr_cGOBJ_opAssign_cSafePtrR(PHandle* d, PHandle* s); } /* merge_units */
#define cSafePtr_cGOBJ_opAssign_cSafePtrR mu_func_00218200::cSafePtr_cGOBJ_opAssign_cSafePtrR /* merge_units */

#if 0 /* merge_units */
PHandle* std_vector_cSafePtr_cGOBJ_opIndex_uint(PHVec* v, int i);
#endif /* merge_units */
IntFloat* std_vector_cSafePtr_cGOBJ_opIndex_uint(IntFloatVec* v, int i); /* merge_units */
namespace mu_func_00218200 { extern "C" PHandle* std_vector_cSafePtr_cGOBJ_opIndex_uint(PHVec* v, int i); } /* merge_units */
#define std_vector_cSafePtr_cGOBJ_opIndex_uint mu_func_00218200::std_vector_cSafePtr_cGOBJ_opIndex_uint /* merge_units */

#if 0 /* merge_units */
int cArray_cSafePtr_cGOBJ_Size(PHVec* v);
#endif /* merge_units */
int cArray_cSafePtr_cGOBJ_Size(IntFloatVec* v); /* merge_units */
namespace mu_func_00218200 { extern "C" int cArray_cSafePtr_cGOBJ_Size(PHVec* v); } /* merge_units */
#define cArray_cSafePtr_cGOBJ_Size mu_func_00218200::cArray_cSafePtr_cGOBJ_Size /* merge_units */

void cPathedGOBJ_TransformAttached(PathObj* self, M m, int msg);
}
static inline int IsNullNV(void* p) { return (p != 0) ^ 1; }
static inline int EqNV(int a, int b) { return (unsigned)(a ^ b) < 1; }
static inline PMover* WGet(PHandle* h) { bool ok = 1; if (!IsNullNV(h->object) && !EqNV(h->object->id, h->id)) ok = 0; unsigned char k = ok; return k ? h->object : 0; }
static inline void SetRT(void* d, void* r, const V& t) { cMatrix_ctor_cMatrixR_cVectorR(d, r, (void*)&t); }
static inline void SetPose(void* d, void* r, const V& p) { SetRT(d, r, cVector_Copy_WSet0(p)); }
static inline int** KData(PtrVec* v) { return &v->data; }
static inline void* KidAt(PtrVec* v, int i) { return (void*)(*KData(v))[i]; }
static inline void SetPose1(void* d, void* r, const V& p) { SetPose(d, r, p); }
static inline void Erase(PHVec* v, int i)
{
    int n = cArray_cSafePtr_cGOBJ_Size(v);
    if (i >= 0 && i < n) {
        for (int j = i + 1; j < n; j++)
            cSafePtr_cGOBJ_opAssign_cSafePtrR(std_vector_cSafePtr_cGOBJ_opIndex_uint(v, j - 1), std_vector_cSafePtr_cGOBJ_opIndex_uint(v, j));
        cArray_cSafePtr_cGOBJ_PopBack(v);
    }
}

void cPathedGOBJ_TransformAttached(PathObj* self, M m, int msg)
{
    int n = self->hv.count;
    int i;
    for (i = 0; i < n; i++) {
        if (WGet(&self->hv.data[i])) {
            if (msg) {
                PTeleMsg t;
                PTeleMsg* tp = &t;
                V* pos = &m.r3;
                cMessage_ctor_cMessageNameR(tp, g_TeleportMsgClass);
                tp->vtable = D_004D9360;
                tp->mode = 3;
                void* id = cMatrix_GetUnit();
                SetPose1(&tp->matrix, id, *pos);
                t.kind = 1;
                QueueMessage_cMessageR_cSystemP_int(&t, WGet(&self->hv.data[i]), 1);
                t.vtable = D_004D9360;
                cMessage_dtor(&t, 0);
            } else {
                V* pos = &m.r3;
                WGet(&self->hv.data[i])->SetPosition(pos);
            }
        } else {
            Erase(&self->hv, i);
            n--;
            i--;
        }
    }
    for (i = 0; i < self->nKids; i++) {
        PSrc* s = ((PKid*)*std_vector_cGOBJPtr_opIndex(&self->kidv, i))->src;
        M x;
        CopyM(&x, s->Xform());
        M w = MMul(m, x);
        if (msg) {
            PTeleMsg t;
            PTeleMsg* tp = &t;
            cMessage_ctor_cMessageNameR(tp, g_TeleportMsgClass);
            tp->vtable = D_004D9360;
            tp->mode = 2;
            CopyM(&tp->matrix, &w);
            t.kind = 1;
            QueueMessage_cMessageR_cSystemP_int(&t, KidAt(&self->kidv, i), 1);
            t.vtable = D_004D9360;
            cMessage_dtor(&t, 0);
        } else {
            ((PMover**)self->kidv.data)[i]->SetPlacement(&w);
        }
    }
}
#undef cArray_cSafePtr_cGOBJ_PopBack /* merge_units */
#undef cSafePtr_cGOBJ_opAssign_cSafePtrR /* merge_units */
#undef std_vector_cSafePtr_cGOBJ_opIndex_uint /* merge_units */
#undef cArray_cSafePtr_cGOBJ_Size /* merge_units */
static inline void merge_flush_func_00218200(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00218200 */

/* merge_units: begin cArray_cSafePtr_cGOBJ_PopBack */
#pragma push /* merge_units */
void cArray_cSafePtr_cGOBJ_PopBack(IntFloatVec* v) {
    v->count = v->count - 1;
}

IntFloat* cSafePtr_cGOBJ_opAssign_cSafePtrR(IntFloat* dst, IntFloat* src) {
    dst->i = src->i;
    dst->f = src->f;
    return dst;
}

IntFloat* std_vector_cSafePtr_cGOBJ_opIndex_uint(IntFloatVec* v, int i) {
    return &v->data[i];
}

int cArray_cSafePtr_cGOBJ_Size(IntFloatVec* v) {
    return v->count;
}
static inline void merge_flush_cArray_cSafePtr_cGOBJ_PopBack(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cArray_cSafePtr_cGOBJ_PopBack */

/* merge_units: begin func_002186F0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
#include "sound_event.h"
#pragma inline_depth(8)
#pragma opt_propagation off

struct Qt { float x, y, z, w; } __attribute__((aligned(16)));

struct V_002186F0 {
    float x, y, z, w;
    V_002186F0() {}
    /* empty asm barrier: keeps a dead zero register (retail daddu v0,zero,zero after the copy) */
    V_002186F0(const V_002186F0& o) { const __int128* s = (const __int128*)&o; __int128* d = (__int128*)this; __int128 t; __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t) : "r"(s)); *d = t; int z = 0; __asm__ volatile("" : "+r"(z)); }
    V_002186F0& operator=(const V_002186F0& o) { __int128* d = (__int128*)this; const __int128* s = (const __int128*)&o; __int128 t; __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t) : "r"(s)); *d = t; return *this; }
    V_002186F0 operator*(float k) const { V_002186F0 r; V_002186F0* rp = &r; const V_002186F0* tp = this; __int128 t = 0; __asm__ volatile(".set noreorder; lqc2 $vf1, 0x0(%1); mfc1 %0, %3; qmtc2.ni %0, $vf2; vmulx.xyzw $vf1, $vf1, $vf2x; sqc2 $vf1, 0x0(%2); .set reorder" : "+r"(t) : "r"(tp), "r"(rp), "f"(k) : "memory"); return r; }
    V_002186F0& operator-=(const V_002186F0& o) { V_002186F0* tp = this; const V_002186F0* op = &o; __asm__ volatile("lqc2 $vf1, 0x0(%0); lqc2 $vf2, 0x0(%1); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(tp), "r"(op) : "memory"); return *this; }
    V_002186F0& operator+=(const V_002186F0& o) { V_002186F0* d = this; V_002186F0* a = this; const V_002186F0* b = &o; __asm__ volatile("lqc2 $vf1, 0x0(%0); lqc2 $vf2, 0x0(%1); vadd.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%2)" : : "r"(a), "r"(b), "r"(d) : "memory"); return *this; }
} __attribute__((aligned(16)));
struct M_002186F0 {
    V_002186F0 r0, r1, r2, r3;
    M_002186F0() {}
    M_002186F0(const M_002186F0& o) { CopyM(this, &o); }
    M_002186F0(const Qt& q)
    {
        M_002186F0* m = this;
        const Qt* qp = &q;
        __asm__ volatile(
            "lqc2 $vf1, 0x0(%1); vadd.xyzw $vf2, $vf1, $vf1; vaddw.xyz $vf3, $vf0, $vf0w; vmulx.w $vf8, $vf0, $vf0x; vmulx.w $vf9, $vf0, $vf0x;"
            "vmuly.xyzw $vf5, $vf1, $vf2y; vmulz.xyzw $vf6, $vf1, $vf2z; vmulx.xyzw $vf4, $vf1, $vf2x; vmulx.w $vf10, $vf0, $vf0x;"
            "vsubay.x $ACC, $vf3, $vf5y; vmsubz.x $vf8, $vf3, $vf6z; vsubw.x $vf9, $vf5, $vf6w; vaddw.x $vf10, $vf6, $vf5w;"
            "vaddw.y $vf8, $vf4, $vf6w; vsubax.y $ACC, $vf3, $vf4x; vmsubz.y $vf9, $vf3, $vf6z; vsubw.y $vf10, $vf6, $vf4w;"
            "vsubw.z $vf8, $vf4, $vf5w; vaddw.z $vf9, $vf5, $vf4w; vsubax.z $ACC, $vf3, $vf4x; vmsuby.z $vf10, $vf3, $vf5y;"
            "sqc2 $vf0, 0x30(%0); sqc2 $vf8, 0x0(%0); sqc2 $vf9, 0x10(%0); sqc2 $vf10, 0x20(%0)"
            : : "r"(m), "r"(qp) : "memory");
    }
    float* f() { return (float*)this; }
    const float* f() const { return (const float*)this; }
};

struct Plc : M_002186F0 {
    Plc(const M_002186F0& m, const V_002186F0& pos)
    {
        r0.x = m.r0.x; r0.y = m.r0.y; r0.z = m.r0.z;
        r1.x = m.r1.x; r1.y = m.r1.y; r1.z = m.r1.z;
        r2.x = m.r2.x; r2.y = m.r2.y; r2.z = m.r2.z;
        r0.w = m.r0.w; r1.w = m.r1.w; r2.w = m.r2.w;
        r3 = pos;
    }
};

static inline M_002186F0 MMul_002186F0(M_002186F0& a, M_002186F0& b) { M_002186F0 r; M_002186F0* rp = &r; M_002186F0* bp = &b; M_002186F0* ap = &a; __asm__ volatile("lqc2 $vf4, 0x0(%1); lqc2 $vf5, 0x10(%1); lqc2 $vf6, 0x20(%1); lqc2 $vf7, 0x30(%1); lqc2 $vf8, 0x0(%2); lqc2 $vf9, 0x10(%2); lqc2 $vf10, 0x20(%2); lqc2 $vf11, 0x30(%2); vmulax.xyzw $ACC, $vf4, $vf8x; vmadday.xyzw $ACC, $vf5, $vf8y; vmaddaz.xyzw $ACC, $vf6, $vf8z; vmaddw.xyzw $vf12, $vf7, $vf8w; vmulax.xyzw $ACC, $vf4, $vf9x; vmadday.xyzw $ACC, $vf5, $vf9y; vmaddaz.xyzw $ACC, $vf6, $vf9z; vmaddw.xyzw $vf13, $vf7, $vf9w; vmulax.xyzw $ACC, $vf4, $vf10x; vmadday.xyzw $ACC, $vf5, $vf10y; vmaddaz.xyzw $ACC, $vf6, $vf10z; vmaddw.xyzw $vf14, $vf7, $vf10w; vmulax.xyzw $ACC, $vf4, $vf11x; vmadday.xyzw $ACC, $vf5, $vf11y; vmaddaz.xyzw $ACC, $vf6, $vf11z; vmaddw.xyzw $vf15, $vf7, $vf11w; sqc2 $vf12, 0x0(%0); sqc2 $vf13, 0x10(%0); sqc2 $vf14, 0x20(%0); sqc2 $vf15, 0x30(%0)" : : "r"(rp), "r"(ap), "r"(bp) : "memory"); return r; }

struct Src {
    VPAD16(a) VPAD4(b)
    virtual void Refresh();
    char pad4[0xC];
    M_002186F0 xform;
    unsigned char dirty;
    M_002186F0* Xform() { if (dirty) Refresh(); return &xform; }
};

struct Kid { char pad0[0x49]; unsigned char type; };
struct Cursor { int cur; int dir; };
struct Arr { int a; int n; int c; int d; int Size() { return n; } };

struct PathObj_002186F0 {
    VPAD32(a) VPAD2(b) VPAD1(c)
    virtual void SetPlacementI(M_002186F0* p);
    VPAD4(d) VPAD1(e)
    virtual void SetPlacement(M_002186F0* p);
    char pad4[0x4C];
    Src* src;
    char pad54[0x1C];
    int nKids;
    char pad74[8];
    Kid** kids;
    char pad80[0x18];
    int nPts;
    char pad9C[8];
    Arr rots;
    Arr segs;
    float delay;
    float wait;
    int stopAt;
    Cursor* cur;
    float speed;
    int mode;
    unsigned char done;
    char padDD[3];
    float t;
    void* snd;
};

extern "C" {
extern char g_Game[];
extern char D_004DAE30[];
extern char g_TriggerMsgKey[];
extern char D_004DAF10[];
extern char D_004F5450[];
extern void* const D_004DAE90[];
void cGOBJ_NextFrame(PathObj_002186F0* o, float dt);
#if 0 /* merge_units */
void PathObj_GetPoint(PathObj_002186F0* o, V_002186F0* out, int i);
#endif /* merge_units */
struct PathObj_00218EA0; /* merge_units */
struct V_00218EA0; /* merge_units */
void PathObj_GetPoint(PathObj_00218EA0* self, V_00218EA0* out, int idx); /* merge_units */
namespace mu_func_002186F0 { extern "C" void PathObj_GetPoint(PathObj_002186F0* o, V_002186F0* out, int i); } /* merge_units */
#define PathObj_GetPoint mu_func_002186F0::PathObj_GetPoint /* merge_units */

#if 0 /* merge_units */
void cMatrix_Copy_InvertRotTrans(M_002186F0* out, M_002186F0* in);
#endif /* merge_units */
void cMatrix_Copy_InvertRotTrans(void*, void*); /* merge_units */
namespace mu_func_002186F0 { extern "C" void cMatrix_Copy_InvertRotTrans(M_002186F0* out, M_002186F0* in); } /* merge_units */
#define cMatrix_Copy_InvertRotTrans mu_func_002186F0::cMatrix_Copy_InvertRotTrans /* merge_units */

#if 0 /* merge_units */
Qt* std_vector_cQuaternion_opIndex_uint(Arr* v, int i);
#endif /* merge_units */
namespace mu_func_002186F0 { extern "C" Qt* std_vector_cQuaternion_opIndex_uint(Arr* v, int i); } /* merge_units */
#define std_vector_cQuaternion_opIndex_uint mu_func_002186F0::std_vector_cQuaternion_opIndex_uint /* merge_units */

#if 0 /* merge_units */
int cArray_cQuaternion_Size(Arr* v);
#endif /* merge_units */
namespace mu_func_002186F0 { extern "C" int cArray_cQuaternion_Size(Arr* v); } /* merge_units */
#define cArray_cQuaternion_Size mu_func_002186F0::cArray_cQuaternion_Size /* merge_units */

#if 0 /* merge_units */
float* SegVec_opIndex_2181E0(Arr* v, int i);
#endif /* merge_units */
namespace mu_func_002186F0 { extern "C" float* SegVec_opIndex_2181E0(Arr* v, int i); } /* merge_units */
#define SegVec_opIndex_2181E0 mu_func_002186F0::SegVec_opIndex_2181E0 /* merge_units */

#if 0 /* merge_units */
int SegVec_Size_2181F0(Arr* v);
#endif /* merge_units */
namespace mu_func_002186F0 { extern "C" int SegVec_Size_2181F0(Arr* v); } /* merge_units */
#define SegVec_Size_2181F0 mu_func_002186F0::SegVec_Size_2181F0 /* merge_units */

#if 0 /* merge_units */
void cPathedGOBJ_TransformAttached(PathObj_002186F0* o, M_002186F0 m, int f);
#endif /* merge_units */
namespace mu_func_002186F0 { extern "C" void cPathedGOBJ_TransformAttached(PathObj_002186F0* o, M_002186F0 m, int f); } /* merge_units */
#define cPathedGOBJ_TransformAttached mu_func_002186F0::cPathedGOBJ_TransformAttached /* merge_units */

void cPathedGOBJ_ResetAndTrigger(PathObj_002186F0* o);
#if 0 /* merge_units */
M_002186F0 cPathedGOBJ_GetAdjustedRot(PathObj_002186F0* o, int a, int b, float t);
#endif /* merge_units */
struct cMatrix; /* merge_units */
struct cPathedGOBJ; /* merge_units */
cMatrix cPathedGOBJ_GetAdjustedRot(cPathedGOBJ* self, int fromPoint, int toPoint, float currFraction); /* merge_units */
namespace mu_func_002186F0 { extern "C" M_002186F0 cPathedGOBJ_GetAdjustedRot(PathObj_002186F0* o, int a, int b, float t); } /* merge_units */
#define cPathedGOBJ_GetAdjustedRot mu_func_002186F0::cPathedGOBJ_GetAdjustedRot /* merge_units */

}

static inline int ObjId(Kid* o) { return o ? *(int*)((char*)o + 0xC) : 0; }

struct LiftMsg {
    CMSG_HEADER;
    int mkind;
    int floor;
    int from;
    int to;
    char pad34[4];
    LiftMsg(int k, int f)
    {
        LiftMsg* p = this;
        cMessage_ctor_cMessageNameR(p, g_TriggerMsgKey);
        p->vtable = D_004DAF10;
        p->mkind = k;
        p->floor = f;
        p->to = ObjId(0);
        p->from = ObjId(0);
    }
    void Send(void* to) { QueueMessage_cMessageR_cSystemP_int(this, to, 0); }
    __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~LiftMsg() { vtable = D_004DAF10; cMessage_dtor(this, 0); }
};

struct Notice {
    CMSG_HEADER;
    int nkind;
    int arg;
    char pad2C[4];
    Notice(int k, int a) { Notice* p = this; cMessage_ctor_cMessageNameR(p, D_004F5450); p->vtable = ((char*)D_004DAE90); p->nkind = k; p->arg = a; }
    Notice(Cursor* c) { Notice* p = this; int a = c->cur; cMessage_ctor_cMessageNameR(p, D_004F5450); p->vtable = ((char*)D_004DAE90); p->nkind = 0; p->arg = a; }
    void Send(void* to) { QueueMessage_cMessageR_cSystemP_int(this, to, 0); }
    __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~Notice() { vtable = ((char*)D_004DAE90); cMessage_dtor(this, 0); }
};

static inline void Notify(PathObj_002186F0* o, int kind, int arg) { Notice n(o->cur); n.Send(o); }

static inline int Clamp0(int i) { if (i < 0) i = 0; return i; }
static inline Qt* RotAt(PathObj_002186F0* o, int idx)
{
    int i = Clamp0(idx);
    Qt* q;
    if (i < cArray_cQuaternion_Size(&o->rots)) q = std_vector_cQuaternion_opIndex_uint(&o->rots, i);
    else q = std_vector_cQuaternion_opIndex_uint(&o->rots, cArray_cQuaternion_Size(&o->rots) - 1);
    return q;
}
static inline float* SegAt(PathObj_002186F0* o, int idx)
{
    int i = Clamp0(idx);
    float* q;
    if (i < SegVec_Size_2181F0(&o->segs)) q = SegVec_opIndex_2181E0(&o->segs, i);
    else q = SegVec_opIndex_2181E0(&o->segs, SegVec_Size_2181F0(&o->segs) - 1);
    return q;
}

/* cPathedGOBJ_ResetAndTrigger: put the path object back on its first point
 * (placement from point 0 and the first rotation key), pass the movement on,
 * rewind the cursor and send the trigger message to itself. */
/* the trigger message is a temporary of a helper: it gets the lowest frame slot, below the MMul temp */
/* the trigger message is a helper temporary: it gets the lowest frame slot, below the MMul temp */
static inline void Trigger(PathObj_002186F0* o) { LiftMsg(0, 0).Send(o); }
extern "C" void cPathedGOBJ_ResetAndTrigger(PathObj_002186F0* self)
{
    M_002186F0 inv;
    cMatrix_Copy_InvertRotTrans(&inv, self->src->Xform());
    int i = 0;
    V_002186F0 pt;
    PathObj_GetPoint(self, &pt, i);
    Qt* q;
    if (i < cArray_cQuaternion_Size(&self->rots)) q = std_vector_cQuaternion_opIndex_uint(&self->rots, i);
    else q = std_vector_cQuaternion_opIndex_uint(&self->rots, cArray_cQuaternion_Size(&self->rots) - 1);
    Plc p(M_002186F0(*q), pt);
    self->SetPlacement(&p);
    cPathedGOBJ_TransformAttached(self, MMul_002186F0(p, inv), 1);
    self->cur->dir = 1;
    self->cur->cur = i;
    self->t = 0.0f;
    Trigger(self);
}
#undef PathObj_GetPoint /* merge_units */
#undef cMatrix_Copy_InvertRotTrans /* merge_units */
#undef std_vector_cQuaternion_opIndex_uint /* merge_units */
#undef cArray_cQuaternion_Size /* merge_units */
#undef SegVec_opIndex_2181E0 /* merge_units */
#undef SegVec_Size_2181F0 /* merge_units */
#undef cPathedGOBJ_TransformAttached /* merge_units */
#undef cPathedGOBJ_GetAdjustedRot /* merge_units */
static inline void merge_flush_func_002186F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002186F0 */

/* merge_units: begin func_002189E0 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4;
static inline void VCopyN(void* d, const void* s) {
    __int128 t;
    asm { lq t, 0(s) }
    asm { sq t, 0(d) }
}
/* 16-byte lq/sq copy as GCC-style volatile asm (house idiom, c57da): MW keeps the
   later vcall receiver in a0 (`lw t9,0(a0)`) as retail does. */
static inline void VCopyFF(void* d, const void* s) {
    __int128 t;
    __asm__ volatile("lq %0,0(%2)\n sq %0,0(%1)" : "=&r"(t) : "r"(d), "r"(s) : "memory");
}
struct Mtx { V4 r[4]; };
struct Plc_002189E0 { float m[3][4]; V4 pos; };
inline void* operator new(unsigned int, void* p) { return p; }
struct Src_002189E0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void Refresh();
    char pad4[0xC]; Mtx xform; unsigned char dirty;
};typedef struct Elem16_002189E0 { char pad[0x10]; } Elem16_002189E0;
struct Obj;
extern "C" {
#if 0 /* merge_units */
void PathObj_GetPoint(Obj* o, V4* out, int i);
#endif /* merge_units */
struct PathObj_00218EA0; /* merge_units */
struct V_00218EA0; /* merge_units */
namespace mu_func_002189E0 { extern "C" void PathObj_GetPoint(Obj* o, V4* out, int i); } /* merge_units */
#define PathObj_GetPoint mu_func_002189E0::PathObj_GetPoint /* merge_units */


#if 0 /* merge_units */
void cMatrix_Copy_InvertRotTrans(Mtx* out, Mtx* in);
#endif /* merge_units */
namespace mu_func_002189E0 { extern "C" void cMatrix_Copy_InvertRotTrans(Mtx* out, Mtx* in); } /* merge_units */
#define cMatrix_Copy_InvertRotTrans mu_func_002189E0::cMatrix_Copy_InvertRotTrans /* merge_units */

#if 0 /* merge_units */
Elem16_002189E0* std_vector_cQuaternion_opIndex_uint(void* v, int i);
#endif /* merge_units */
namespace mu_func_002189E0 { extern "C" Elem16_002189E0* std_vector_cQuaternion_opIndex_uint(void* v, int i); } /* merge_units */
#define std_vector_cQuaternion_opIndex_uint mu_func_002189E0::std_vector_cQuaternion_opIndex_uint /* merge_units */

#if 0 /* merge_units */
int cArray_cQuaternion_Size(void* v);
#endif /* merge_units */
namespace mu_func_002189E0 { extern "C" int cArray_cQuaternion_Size(void* v); } /* merge_units */
#define cArray_cQuaternion_Size mu_func_002189E0::cArray_cQuaternion_Size /* merge_units */

#if 0 /* merge_units */
void cPathedGOBJ_TransformAttached(Obj* o, Mtx m, int f);
#endif /* merge_units */
namespace mu_func_002189E0 { extern "C" void cPathedGOBJ_TransformAttached(Obj* o, Mtx m, int f); } /* merge_units */
#define cPathedGOBJ_TransformAttached mu_func_002189E0::cPathedGOBJ_TransformAttached /* merge_units */

void cPathedGOBJ_TeleportToPathPoint(Obj* self, int idx);
}
struct Obj {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void SetPlacement(Plc_002189E0* p);
    char pad4[0x4C]; Src_002189E0* src; char pad54[0xA4 - 0x54]; char vecA4[0xD0 - 0xA4]; int* pD0; char padD4[0xC]; float fE0;
};static inline Mtx* GetXform(Src_002189E0* s) {
    if (s->dirty) s->Refresh();
    return &s->xform;
}
static inline void QToM(Mtx* m, Elem16_002189E0* q) {
    asm {
        lqc2 vf1, 0x0(q)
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
        sqc2 vf0, 0x30(m)
        sqc2 vf8, 0x0(m)
        sqc2 vf9, 0x10(m)
        sqc2 vf10, 0x20(m)
    }
}
static inline void Mul(Mtx* po, Mtx* b, Mtx* a) {
    Mtx* pa = a; Mtx* pb = b;
    asm {
        lqc2 vf4, 0x0(pb)
        lqc2 vf5, 0x10(pb)
        lqc2 vf6, 0x20(pb)
        lqc2 vf7, 0x30(pb)
        lqc2 vf8, 0x0(pa)
        lqc2 vf9, 0x10(pa)
        lqc2 vf10, 0x20(pa)
        lqc2 vf11, 0x30(pa)
        vmulax.xyzw ACC, vf4, vf8x
        vmadday.xyzw ACC, vf5, vf8y
        vmaddaz.xyzw ACC, vf6, vf8z
        vmaddw.xyzw vf12, vf7, vf8w
        vmulax.xyzw ACC, vf4, vf9x
        vmadday.xyzw ACC, vf5, vf9y
        vmaddaz.xyzw ACC, vf6, vf9z
        vmaddw.xyzw vf13, vf7, vf9w
        vmulax.xyzw ACC, vf4, vf10x
        vmadday.xyzw ACC, vf5, vf10y
        vmaddaz.xyzw ACC, vf6, vf10z
        vmaddw.xyzw vf14, vf7, vf10w
        vmulax.xyzw ACC, vf4, vf11x
        vmadday.xyzw ACC, vf5, vf11y
        vmaddaz.xyzw ACC, vf6, vf11z
        vmaddw.xyzw vf15, vf7, vf11w
        sqc2 vf12, 0x0(po)
        sqc2 vf13, 0x10(po)
        sqc2 vf14, 0x20(po)
        sqc2 vf15, 0x30(po)
    }
}
static inline void MCopy(Mtx* d, Mtx* ss) { __int128 qa; __int128 qb; Mtx* s = ss; asm {
 lq qa, 0x0(s)
 lq qb, 0x10(s)
 sq qa, 0x0(d)
 lq qa, 0x20(s)
 sq qb, 0x10(d)
 lq qb, 0x30(s)
 sq qa, 0x20(d)
 sq qb, 0x30(d)
 } }
#pragma opt_common_subs off
void cPathedGOBJ_TeleportToPathPoint(Obj* self, int idx) {
    V4 oldPos;
    V4 pt;
    Mtx inv;
    Plc_002189E0 p;
    Mtx mat;
    Elem16_002189E0* q;
    int i;
    { Src_002189E0* s = self->src; if (s->dirty) s->Refresh(); VCopyFF(&oldPos, &s->xform.r[3]); }
    PathObj_GetPoint(self, &pt, idx);
    pt.w = 1.0f;
    cMatrix_Copy_InvertRotTrans(&inv, GetXform(self->src));
    i = idx;
    if (idx < 0) i = 0;
    if (i < cArray_cQuaternion_Size(self->vecA4)) q = std_vector_cQuaternion_opIndex_uint(self->vecA4, i);
    else q = std_vector_cQuaternion_opIndex_uint(self->vecA4, cArray_cQuaternion_Size(self->vecA4) - 1);
    QToM(&mat, q);
    p.m[0][0] = mat.r[0].x; p.m[0][1] = mat.r[0].y; p.m[0][2] = mat.r[0].z;
    p.m[1][0] = mat.r[1].x; p.m[1][1] = mat.r[1].y; p.m[1][2] = mat.r[1].z;
    p.m[2][0] = mat.r[2].x; p.m[2][1] = mat.r[2].y; p.m[2][2] = mat.r[2].z;
    p.m[0][3] = mat.r[0].w; p.m[1][3] = mat.r[1].w; p.m[2][3] = mat.r[2].w;
    VCopyN(&p.pos, &pt);
    self->SetPlacement(&p);
    { Mtx m; Mtx t; Mul(&t, (Mtx*)&p, &inv); MCopy(&m, &t); cPathedGOBJ_TransformAttached(self, m, 1); }
    *self->pD0 = idx;
    self->fE0 = 1.0f;
}
#undef PathObj_GetPoint /* merge_units */
#undef cMatrix_Copy_InvertRotTrans /* merge_units */
#undef std_vector_cQuaternion_opIndex_uint /* merge_units */
#undef cArray_cQuaternion_Size /* merge_units */
#undef cPathedGOBJ_TransformAttached /* merge_units */
static inline void merge_flush_func_002189E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002189E0 */

/* merge_units: begin func_00218C80 */
#pragma push /* merge_units */
#pragma cplusplus on

struct cQuaternion {
    float x, y, z, w;
    cQuaternion() {}
} __attribute__((aligned(16)));

struct cMatrix {
    float m[16];
    cMatrix() {}
    cMatrix(const cQuaternion& q)
    {
        cMatrix* m = this;
        const cQuaternion* qp = &q;
        __asm__(
            "lqc2 $vf1, 0x0(%1); vadd.xyzw $vf2, $vf1, $vf1; vaddw.xyz $vf3, $vf0, $vf0w; vmulx.w $vf8, $vf0, $vf0x; vmulx.w $vf9, $vf0, $vf0x;"
            "vmuly.xyzw $vf5, $vf1, $vf2y; vmulz.xyzw $vf6, $vf1, $vf2z; vmulx.xyzw $vf4, $vf1, $vf2x; vmulx.w $vf10, $vf0, $vf0x;"
            "vsubay.x $ACC, $vf3, $vf5y; vmsubz.x $vf8, $vf3, $vf6z; vsubw.x $vf9, $vf5, $vf6w; vaddw.x $vf10, $vf6, $vf5w;"
            "vaddw.y $vf8, $vf4, $vf6w; vsubax.y $ACC, $vf3, $vf4x; vmsubz.y $vf9, $vf3, $vf6z; vsubw.y $vf10, $vf6, $vf4w;"
            "vsubw.z $vf8, $vf4, $vf5w; vaddw.z $vf9, $vf5, $vf4w; vsubax.z $ACC, $vf3, $vf4x; vmsuby.z $vf10, $vf3, $vf5y;"
            "sqc2 $vf0, 0x30(%0); sqc2 $vf8, 0x0(%0); sqc2 $vf9, 0x10(%0); sqc2 $vf10, 0x20(%0)"
            : : "r"(m), "r"(qp) : "memory");
    }
} __attribute__((aligned(16)));

extern "C" {
float cVector_DotXYZW(const cQuaternion* a, const cQuaternion* b);
cQuaternion cQuaternion_opSub(const cQuaternion* q);
cQuaternion LerpAndNormalize(const cQuaternion* a, const cQuaternion* b, float t);
}

static inline cQuaternion Interp(const cQuaternion& q0, const cQuaternion& q1, float t)
{
    if (cVector_DotXYZW(&q0, &q1) >= 0.0f) return LerpAndNormalize(&q0, &q1, t);
    return LerpAndNormalize(&q0, &cQuaternion_opSub(&q1), t);
}

struct cArray {
    int mUnk;
    volatile int mCount;
    cQuaternion* volatile mData;
    int mCap;
    int Size() const { return mCount; }
    const cQuaternion& Get(int i) const
    {
        if (i < 0) i = 0;
        int n = mCount;
        if (i < n) { int o = i * (int)sizeof(cQuaternion); return *(const cQuaternion*)((const char*)mData + o); }
        i = n - 1;
        int o = i * (int)sizeof(cQuaternion);
        return *(const cQuaternion*)((const char*)mData + o);
    }
};

struct cGOBJ_00218C80 {
    VPAD8(a) VPAD1(b)
    virtual cMatrix GetRot();
};

struct cPathedGOBJ {
    char pad0[0x50];
    cGOBJ_00218C80* mGob;
    char pad54[0x50];
    cArray mPathQuats;
};

#pragma opt_propagation off
extern "C" cMatrix cPathedGOBJ_GetAdjustedRot(cPathedGOBJ* self, int fromPoint, int toPoint, float currFraction)
{
    if (self->mPathQuats.Size()) {
        const cQuaternion& a = self->mPathQuats.Get(toPoint);
        const cQuaternion& b = self->mPathQuats.Get(fromPoint);
        cQuaternion currQuat = Interp(a, b, currFraction);
        return cMatrix(currQuat);
    }
    return self->mGob->GetRot();
}
static inline void merge_flush_func_00218C80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00218C80 */

/* merge_units: begin func_00218E30 */
#pragma push /* merge_units */
typedef struct Src40 {
    char pad[0x10];
    float m[12];
} Src40;

extern void cMatrix_ctor_float_float_float_float_etc(void*, float, float, float, float, float, float, float, float,
                          float, float, float, float, float, float, float, float);

/* Forwards a 3x4 transform from src (+0x10) to cMatrix_ctor_float_float_float_float_etc with (0, 0, 0, 1) appended. */
void cXform_GetRotationMatrix_ParentRelative(void* self, Src40* src) {
    cMatrix_ctor_float_float_float_float_etc(self, src->m[0], src->m[1], src->m[2], src->m[3], src->m[4], src->m[5], src->m[6], src->m[7],
                  src->m[8], src->m[9], src->m[10], src->m[11], 0.0f, 0.0f, 0.0f, 1.0f);
}
static inline void merge_flush_func_00218E30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00218E30 */

/* merge_units: begin func_00218EA0 */
#pragma push /* merge_units */
#pragma cplusplus on
static inline void QC(void* d, const void* s) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(d), "r"(s) : "memory"); }
struct V_00218EA0 {
    float x, y, z, w;
    V_00218EA0() {}
    V_00218EA0(const V_00218EA0& o) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(this), "r"(&o) : "memory"); }
} __attribute__((aligned(16)));
struct M_00218EA0 { V_00218EA0 r[4]; M_00218EA0() {} M_00218EA0(const M_00218EA0& o); };
static inline V_00218EA0 Add(const V_00218EA0& a0, const V_00218EA0& b0) {
    V_00218EA0 r; V_00218EA0* p = &r; const V_00218EA0* a = &a0; const V_00218EA0* b = &b0;
    asm {
        lqc2 vf1, 0x0(a)
        lqc2 vf2, 0x0(b)
        vadd.xyzw vf1, vf1, vf2
        sqc2 vf1, 0x0(p)
    }
    return r;
}
struct Vec { int pad; };
class ObjB {
public:
    virtual void f08(); virtual void f0C(); virtual void f10(); virtual void f14(); virtual void f18(); virtual void f1C(); virtual void f20(); virtual void f24();
    virtual void f28(); virtual M_00218EA0 GetMatrix(); virtual void f30(); virtual void f34(); virtual void f38(); virtual void f3C(); virtual void f40(); virtual void f44();
    virtual void f48(); virtual void f4C(); virtual void f50(); virtual void f54(); virtual void Update();
};
class Obj_00218EA0 : public ObjB {
public:
    char pad4[0x3C];
    V_00218EA0 m40;
    unsigned char b50;
};
struct Holder { char pad[0x50]; Obj_00218EA0* p50; };
struct PathObj_00218EA0 { char pad[0x6C]; Holder* p6C; char pad70[0x24]; Vec v94; };
extern "C" {
V_00218EA0* std_vector_cVector_opIndex(Vec* v, int i);
int cArray_cVector_Size(Vec* v);
V_00218EA0* cVector_ctor_cVectorR(V_00218EA0* d, V_00218EA0* s);
V_00218EA0* cVector_Transform_cMatrixR(V_00218EA0* v, M_00218EA0* m);
}
static inline V_00218EA0* At(Vec* v, int i) {
    if (i < 0) i = 0;
    if (i < cArray_cVector_Size(v)) return std_vector_cVector_opIndex(v, i);
    return std_vector_cVector_opIndex(v, cArray_cVector_Size(v) - 1);
}
/* Tf is wrapped once more (Tf2) so its temp lands below Add's result on the stack */
static inline void Tf(V_00218EA0* t2, V_00218EA0* p, M_00218EA0* m) { V_00218EA0 t; cVector_ctor_cVectorR(t2, cVector_Transform_cMatrixR(cVector_ctor_cVectorR(&t, p), m)); }
static inline void Tf2(V_00218EA0* t2, V_00218EA0* p, M_00218EA0* m) { Tf(t2, p, m); }
static inline V_00218EA0 Calc2(V_00218EA0* p, M_00218EA0* m, const V_00218EA0& pos) {
    V_00218EA0 t2;
    Tf2(&t2, p, m);
    { void* xx = &t2; /* dead on purpose: retail keeps this addiu */ }
    V_00218EA0* pt = &t2;
    return Add(*pt, pos);
}
extern "C" void PathObj_GetPoint(PathObj_00218EA0* self, V_00218EA0* out, int idx)
{
    if (self->p6C) {
        Obj_00218EA0* o = self->p6C->p50;
        if (o->b50) o->Update();
        V_00218EA0 pos;
        { const V_00218EA0* ps = &o->m40; V_00218EA0* pp = &pos; QC(pp, ps); }
        M_00218EA0 m = o->GetMatrix();
        V_00218EA0 r2 = Calc2(At(&self->v94, idx), &m, pos);
        QC(out, &r2);
        out->w = 1.0f;
    } else {
        QC(out, At(&self->v94, idx));
    }
}
static inline void merge_flush_func_00218EA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00218EA0 */
