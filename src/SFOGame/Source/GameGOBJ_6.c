/*
 * SFOGame/Source/GameGOBJ: 17 files, 002181C0-00219820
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
#if 0 /* merge_units */
V_00218EA0* std_vector_cVector_opIndex(Vec* v, int i);
#endif /* merge_units */
Elem16* std_vector_cVector_opIndex(Elem16Vec* v, int i); /* merge_units */
namespace mu_func_00218EA0 { extern "C" V_00218EA0* std_vector_cVector_opIndex(Vec* v, int i); } /* merge_units */
#define std_vector_cVector_opIndex mu_func_00218EA0::std_vector_cVector_opIndex /* merge_units */

#if 0 /* merge_units */
int cArray_cVector_Size(Vec* v);
#endif /* merge_units */
int cArray_cVector_Size(Elem16Vec* v); /* merge_units */
namespace mu_func_00218EA0 { extern "C" int cArray_cVector_Size(Vec* v); } /* merge_units */
#define cArray_cVector_Size mu_func_00218EA0::cArray_cVector_Size /* merge_units */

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
#undef std_vector_cVector_opIndex /* merge_units */
#undef cArray_cVector_Size /* merge_units */
static inline void merge_flush_func_00218EA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00218EA0 */

/* merge_units: begin func_00219050 */
#pragma push /* merge_units */
#include "region.h"

Elem16* std_vector_cVector_opIndex(Elem16Vec* v, int i) {
    return &v->data[i];
}

int cArray_cVector_Size(Elem16Vec* v) {
    return v->count;
}
static inline void merge_flush_func_00219050(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00219050 */

/* merge_units: begin func_00219070 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "gobj_v07_register.h"
#pragma pop
#pragma push
#pragma cplusplus on
#include "gobj_v06_update.h"
#pragma pop

#pragma cplusplus on
typedef struct Obj_00219070 { char pad[0xC]; int id; } Obj_00219070;
typedef struct Str_00219070 { char d[0x9C]; } Str_00219070;
typedef struct {
    void* vt;
    char pad4[0x1C];
    unsigned char flag;
    char pad21[0x57];
    Str_00219070 s78;
    Str_00219070 s114;
    char pad1B0[0x10];
} __attribute__((aligned(16))) Snd_00219070;
typedef struct LiftMsg_00219070 { void* vtable; char base[0x20]; int kind; int floor; int from; int to; char pad34[0xC]; } LiftMsg_00219070;
typedef struct Notice_00219070 { void* vtable; char base[0x20]; int kind; int arg; char pad2C[4]; } Notice_00219070;
typedef struct Node_00219070 { char pad[0x49]; unsigned char type; } Node_00219070;
struct Handler_00219070 { virtual void v0(); virtual void Receive(void* ev); };
typedef struct Path_00219070 {
    char pad0[0x64]; Handler_00219070* handler; char pad68[8]; int count; char pad74[8]; Node_00219070** nodes;
    char pad80[0xDC - 0x80]; unsigned char bDC; char padDD[3]; int fE0; void* preset;
} Path_00219070;
#if 0 /* merge_units */
extern int g_TriggerMsgKey;
#endif /* merge_units */
extern char g_TriggerMsgKey []; /* merge_units */
#define g_TriggerMsgKey (*(int*)&g_TriggerMsgKey) /* merge_units */

extern "C" {
extern int D_0055D4D8;
#if 0 /* merge_units */
extern int g_TeleportMsgClass;
#endif /* merge_units */
extern char g_TeleportMsgClass []; /* merge_units */
#define g_TeleportMsgClass (*(int*)&g_TeleportMsgClass) /* merge_units */

extern int* cMessage_Name(void* ev);
extern void cMessage_ctor_cMessageNameR(void* m, void* type);
extern void QueueMessage_cMessageR_cSystemP_int(void* m, void* target, int immediate);
extern void* cMessage_dtor(void* m, short flags);
#if 0 /* merge_units */
extern void cPlaySoundMsg_ctor_cSndFxR(Snd_00219070* e, void* preset, void* owner);
#endif /* merge_units */
namespace mu_func_00219070 { extern "C" void cPlaySoundMsg_ctor_cSndFxR(Snd_00219070* e, void* preset, void* owner); } /* merge_units */
#define cPlaySoundMsg_ctor_cSndFxR mu_func_00219070::cPlaySoundMsg_ctor_cSndFxR /* merge_units */

extern void* cFileMan_dtor(void* s, short flag);


extern int cGOBJ_HandleMessage(Path_00219070* self, void* ev);
}
#if REGION_KOR
/* Korean: the element accessor reads the array's data pointer through a reference; the address of the pointer is hoisted out of the loop. */
struct NodeArr_00219070 { int x0; int count; Node_00219070** data; };
static inline Node_00219070**& NodeData_00219070(NodeArr_00219070* v) { return v->data; }
#define NODES_00219070(s) NodeData_00219070((NodeArr_00219070*)((char*)(s) + 0x74))
#else
#undef NODES_00219070 /* merge_units */
#define NODES_00219070(s) ((s)->nodes)
#endif
static inline int ObjId_00219070(Obj_00219070* o) { return o ? o->id : 0; }
#pragma opt_strength_reduction off
extern "C" int cPathedGOBJ_HandleMessage(Path_00219070* self, void* ev)
{
    int t = *cMessage_Name(ev);
    if (t == g_TriggerMsgKey) {
        int i;
        Snd_00219070 s;
        LiftMsg_00219070 msg;
        Notice_00219070 n;
        {
            self->bDC = 0;
            cMessage_ctor_cMessageNameR(&n, D_004F5450);
            n.vtable = ((char*)D_004DAE90);
            n.kind = 1;
            n.arg = -1;
            QueueMessage_cMessageR_cSystemP_int(&n, self, 0);
            n.vtable = ((char*)D_004DAE90);
            cMessage_dtor(&n, 0);
        }
        self->fE0 = 0;
        if (self->preset) {
            cPlaySoundMsg_ctor_cSndFxR(&s, self->preset, self);
            s.flag = 1;
            QueueMessage_cMessageR_cSystemP_int(&s, g_Game, 1);
            s.vt = D_004DAE30;
            cFileMan_dtor(&s.s114, -1);
            cFileMan_dtor(&s.s78, -1);
            cMessage_dtor(&s, 0);
        }
        for (i = 0; i < self->count; i++) {
            if (NODES_00219070(self)[i]->type == 0xB) {
                LiftMsg_00219070* m = &msg;
                cMessage_ctor_cMessageNameR(m, &g_TriggerMsgKey);
                msg.vtable = D_004DAF10;
                msg.kind = 0;
                msg.floor = 0;
                m->to = ObjId_00219070(0);
                m->from = ObjId_00219070(0);
                QueueMessage_cMessageR_cSystemP_int(&msg, NODES_00219070(self)[i], 0);
                msg.vtable = D_004DAF10;
                cMessage_dtor(&msg, 0);
            }
        }
        return 1;
    }
    t = *cMessage_Name(ev);
    if (t == D_0055D4D8 || (t = *cMessage_Name(ev), t == g_TeleportMsgClass)) {
        Handler_00219070* h = self->handler;
        if (h)
            h->Receive(ev);
        return cGOBJ_HandleMessage(self, ev);
    }
    return cGOBJ_HandleMessage(self, ev);
}
/* merge_units: generate this block's code under its own pragmas */
#undef g_TriggerMsgKey /* merge_units */
#undef g_TeleportMsgClass /* merge_units */
#undef cPlaySoundMsg_ctor_cSndFxR /* merge_units */
static inline void merge_flush_func_00219070(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00219070 */

/* merge_units: begin func_002192F0 */
#pragma push /* merge_units */
#pragma cplusplus on

/* GOBJ virtual 7: notify attached object, update, register. */
DEFINE_GOBJ_V07_REGISTER(cPathedGOBJ_NetDeactivate)
static inline void merge_flush_func_002192F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002192F0 */

/* merge_units: begin func_00219350 */
#pragma push /* merge_units */
#pragma cplusplus on

/* GOBJ virtual 6: notify attached object, update, call slot 47. */
DEFINE_GOBJ_V06_UPDATE(cPathedGOBJ_NetActivate)
static inline void merge_flush_func_00219350(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00219350 */

/* merge_units: begin func_002193B0 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

/* Virtual-call view of Path: only the slots used here are named (vtable offset in comments). */
struct Path {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void Method60(); /* +0x60 */
};

typedef struct cPathedGOBJ_002193B0 { char pad[0x64]; Path* path; /* +0x64 */ } cPathedGOBJ_002193B0;


extern char g_TargetVisMgr[];
extern "C" void cGOBJ_Deactivate(cPathedGOBJ_002193B0* self, void* arg);
#if 0 /* merge_units */
extern "C" void cTargetManager_RemoveGobj(void* list, cPathedGOBJ_002193B0* obj);
#endif /* merge_units */
namespace mu_func_002193B0 { extern "C" void cTargetManager_RemoveGobj(void* list, cPathedGOBJ_002193B0* obj); } /* merge_units */
#define cTargetManager_RemoveGobj mu_func_002193B0::cTargetManager_RemoveGobj /* merge_units */





/* Notifies the path (virtual +0x60), runs the base handler, then cTargetManager_RemoveGobj(g_TargetVisMgr, self). */
extern "C" void cPathedGOBJ_Deactivate(cPathedGOBJ_002193B0* self, void* arg)
{
    if (self->path)
        self->path->Method60();
    cGOBJ_Deactivate(self, arg);
    cTargetManager_RemoveGobj(g_TargetVisMgr, self);
}
/* merge_units: generate this block's code under its own pragmas */
#undef cTargetManager_RemoveGobj /* merge_units */
static inline void merge_flush_func_002193B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002193B0 */

/* merge_units: begin func_00219410 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

struct Door {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14();
    virtual void Method5C(); /* +0x5C */
};

struct cPathedGOBJ_00219410 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E();
    virtual void MethodC4(); /* +0xC4 */
    char pad04[0x64 - 4];
    Door* door; /* +0x64 */
};

extern "C" void cGOBJ_Activate(cPathedGOBJ_00219410* self, void* arg);

/* Notifies the door object (+0x64, virtual +0x5C), runs cGOBJ_Activate and virtual +0xC4. */
extern "C" void cPathedGOBJ_Activate(cPathedGOBJ_00219410* self, void* arg)
{
    if (self->door)
    self->door->Method5C();
    cGOBJ_Activate(self, arg);
    self->MethodC4();
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00219410(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00219410 */

/* merge_units: begin func_00219470 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" {
extern char D_004A4550[];
extern "C" void cGOBJ_ReceiveDamage();
extern "C" void cGOBJ_UpdateMotion();
extern "C" void cGOBJ_CriticalUpdateMotion();
extern "C" void cGOBJ_Die();
extern "C" void cGOBJ_IsEnabled();
extern "C" void cGOBJ_CreateXform();
extern "C" void cGOBJ_ScriptGetRealObj();
#if 0 /* merge_units */
extern "C" void cPathedGOBJ_HandleMessage();
#endif /* merge_units */
namespace mu_func_00219470 { extern "C" void cPathedGOBJ_HandleMessage(); } /* merge_units */
#define cPathedGOBJ_HandleMessage mu_func_00219470::cPathedGOBJ_HandleMessage /* merge_units */



extern "C" void cPathedGOBJ_ScriptHandleMessage();
extern "C" void cPathedGOBJ_NextFrame();
#if 0 /* merge_units */
extern "C" void cPathedGOBJ_NetActivate();
#endif /* merge_units */
namespace mu_func_00219470 { extern "C" void cPathedGOBJ_NetActivate(); } /* merge_units */
#define cPathedGOBJ_NetActivate mu_func_00219470::cPathedGOBJ_NetActivate /* merge_units */



#if 0 /* merge_units */
extern "C" void cPathedGOBJ_NetDeactivate();
#endif /* merge_units */
namespace mu_func_00219470 { extern "C" void cPathedGOBJ_NetDeactivate(); } /* merge_units */
#define cPathedGOBJ_NetDeactivate mu_func_00219470::cPathedGOBJ_NetDeactivate /* merge_units */



extern "C" void cPathedGOBJ_getSOBJClassId();
#if 0 /* merge_units */
extern "C" void cPathedGOBJ_Activate();
#endif /* merge_units */
namespace mu_func_00219470 { extern "C" void cPathedGOBJ_Activate(); } /* merge_units */
#define cPathedGOBJ_Activate mu_func_00219470::cPathedGOBJ_Activate /* merge_units */



#if 0 /* merge_units */
extern "C" void cPathedGOBJ_Deactivate();
#endif /* merge_units */
namespace mu_func_00219470 { extern "C" void cPathedGOBJ_Deactivate(); } /* merge_units */
#define cPathedGOBJ_Deactivate mu_func_00219470::cPathedGOBJ_Deactivate /* merge_units */



extern "C" void cPathedGOBJ_InitNetwork();
extern "C" void cSystem_ScriptGetObjectId();
extern "C" void cSystem_SendCreated();
extern "C" void cSystem_IsDeliverable();
extern "C" void cGOBJ_GetFloorPlane();
extern "C" void cGOBJ_GetMovementState_140E90();
extern "C" void cGOBJ_GetHealthState();
extern "C" void cGOBJ_IsGeneratorCreated();
extern "C" void cGOBJ_GetTargetPosition();
extern "C" void cGOBJ_GetLosPosition();
extern "C" void cGOBJ_HasHeadset();
extern "C" void cGOBJ_SetStatus();
extern "C" void cGOBJ_GetStatus();
extern "C" void cGOBJ_GetChildList_void();
extern "C" void cGOBJ_GetChildList_void_2();
extern "C" void cGOBJ_ScaleBBox();
extern "C" void cGOBJ_GetSubTargetAimAdjust();
extern "C" void cGOBJ_GetNumSubTargets();
extern "C" void cGOBJ_IsAimed();
extern "C" void cGOBJ_CheckBullet();
extern "C" void cGameGOBJ_GetBBox();
extern "C" void cGameGOBJ_GetTargetPriority();
extern "C" void cGameGOBJ_SetParent();
extern "C" void cGameGOBJ_Render();
extern "C" void cGameGOBJ_CriticalNextFrame();
extern "C" void cGameGOBJ_Disable();
extern "C" void cGameGOBJ_Enable();
extern "C" void cGameGOBJ_NetEnable();
extern "C" void cGameGOBJ_NetDisable();
extern "C" void cGameGOBJ_GetCollisionModel();
extern "C" void cGameGOBJ_IsNetworked();
extern "C" void cGOBJ_GetTransform_ForFloorTravel();
extern "C" void cGOBJ_GetCameraCollisionReferencePoint();
extern "C" void cGOBJ_GetTransform_ForCameraTracking();
extern "C" void cGOBJ_GetTransform_ForTeleporting();
extern "C" void cGOBJ_GetCenterOfMass();
extern "C" void cGOBJ_GetActivationPoint();
extern "C" void cGOBJ_v35();
extern "C" void cGOBJ_GetMatrix();
extern "C" void cGOBJ_SetTranslation_ResetPhysics();
extern "C" void cGOBJ_SetRotation_ResetPhysics();
extern "C" void cGOBJ_SetTransform_ResetPhysics();
extern "C" void cGOBJ_ApplyTranslation();
extern "C" void cGOBJ_ApplyLocalRotation();
extern "C" void cGOBJ_ApplyTransform();
extern "C" void cGOBJ_SetTranslation();
extern "C" void cGOBJ_SetRotation();
extern "C" void cGOBJ_SetTransform();
extern "C" void cGOBJ_Load();
extern "C" void cGOBJ_Init();
extern "C" void cGOBJ_ProcessMessage();
extern void * const D_004DB280[];
extern unsigned char g_IsMultiplayer;
void cMemMan_Deallocate(int heap, void* p, char* file, int line);
void cGameGOBJ_dtor(void* p, int flag);
void std_vector_deleter_cVector_dtor(void* p, short flag);
int func_00211DA0(void);
#if 0 /* merge_units */
void std_vector_float_dtor(void* p, int flag);
#endif /* merge_units */
void* std_vector_float_dtor(void* self, short deleteFlag); /* merge_units */
namespace mu_func_00219470 { extern "C" void std_vector_float_dtor(void* p, int flag); } /* merge_units */
#define std_vector_float_dtor mu_func_00219470::std_vector_float_dtor /* merge_units */


void std_vector_deleter_cQuaternion_dtor(void* p, int flag);
void NetFreeObject(int a);
void* cFileMan_dtor(void* p, short flag);
void operator_delete(void* p);
}
struct E_00219470 { char pad[0x48]; char m48[0xE4 - 0x48]; char mE4[4]; };
struct D_00219470s { char pad[0xC]; unsigned char c; };
struct S_00219470 { void* vt; char pad4[0x90]; char m94[0x10]; char mA4[0x10]; char mB4[0x1C]; D_00219470s* pD0; char padd4[0x10]; E_00219470* pE4; };
static inline void Free_00219470(void* p, int line) { AllocGuard g; cMemMan_Deallocate(0, p, D_004A4550, line); }
static inline void M3_0021C090(void* m) { if (m) { if (m) { if (m) std_vector_deleter_cQuaternion_dtor(m, 0); } } }
static inline void M3_001810D0(void* m) { if (m) { if (m) { if (m) std_vector_deleter_cVector_dtor(m, 0); } } }
extern "C" S_00219470* cPathedGOBJ_dtor(S_00219470* self, short flag)
{
    if (self) {
        void* m;
        E_00219470* e;
        D_00219470s* d;
        self->vt = ((char*)D_004DB280);
        e = self->pE4;
        if (e) {
            AllocGuard g;
            if (e) {
                cFileMan_dtor(e->mE4, -1);
                cFileMan_dtor(e->m48, -1);
            }
            cMemMan_Deallocate(0, e, D_004A4550, 0x266);
        }
        if (g_IsMultiplayer) {
            d = self->pD0;
            if (d) {
                if (d->c) NetFreeObject(func_00211DA0());
                else Free_00219470(d, REGION_KSEL(REGION_SEL(0xB83, 0xb87), 0xb87));
                self->pD0 = 0;
            }
        } else {
            d = self->pD0;
            if (d) {
                Free_00219470(d, 0x270);
                self->pD0 = 0;
            }
        }
        m = self->mB4; if (m) std_vector_float_dtor(m, -1);
        M3_0021C090(self->mA4);
        M3_001810D0(self->m94);
        cGameGOBJ_dtor(self, 0);
        if (flag > 0)
            operator_delete(self);
    }
    return self;
}
void * const D_004DB280[72] = { (void*)0x0, (void*)0x0, (void*)cPathedGOBJ_dtor, (void*)cPathedGOBJ_HandleMessage, (void*)cSystem_ScriptGetObjectId, (void*)cGOBJ_ScriptGetRealObj, (void*)cGameGOBJ_IsNetworked, (void*)cSystem_SendCreated, (void*)cPathedGOBJ_NetActivate, (void*)cPathedGOBJ_NetDeactivate, (void*)cGameGOBJ_NetEnable, (void*)cGameGOBJ_NetDisable, (void*)cSystem_IsDeliverable, (void*)cPathedGOBJ_getSOBJClassId, (void*)cPathedGOBJ_ScriptHandleMessage, (void*)cGOBJ_ProcessMessage, (void*)cGOBJ_Init, (void*)cGOBJ_Load, (void*)cPathedGOBJ_NextFrame, (void*)cGameGOBJ_CriticalNextFrame, (void*)cGOBJ_UpdateMotion, (void*)cGOBJ_CriticalUpdateMotion, (void*)cGameGOBJ_Render, (void*)cPathedGOBJ_Activate, (void*)cPathedGOBJ_Deactivate, (void*)cGameGOBJ_Enable, (void*)cGameGOBJ_Disable, (void*)cGOBJ_IsEnabled, (void*)cGOBJ_HasHeadset, (void*)cGOBJ_SetStatus, (void*)cGOBJ_GetStatus, (void*)cGOBJ_IsGeneratorCreated, (void*)cGOBJ_GetChildList_void_2, (void*)cGOBJ_GetChildList_void, (void*)cGameGOBJ_GetBBox, (void*)cGOBJ_ScaleBBox, (void*)cGOBJ_CreateXform, (void*)cGOBJ_SetTransform, (void*)cGOBJ_SetRotation, (void*)cGOBJ_SetTranslation, (void*)cGOBJ_ApplyTransform, (void*)cGOBJ_ApplyLocalRotation, (void*)cGOBJ_ApplyTranslation, (void*)cGOBJ_SetTransform_ResetPhysics, (void*)cGOBJ_SetRotation_ResetPhysics, (void*)cGOBJ_SetTranslation_ResetPhysics, (void*)cGameGOBJ_GetCollisionModel, (void*)cGOBJ_GetLosPosition, (void*)cGOBJ_GetTargetPosition, (void*)cGameGOBJ_GetTargetPriority, (void*)cGOBJ_GetMovementState_140E90, (void*)cGOBJ_GetSubTargetAimAdjust, (void*)cGOBJ_GetNumSubTargets, (void*)cGOBJ_IsAimed, (void*)cGOBJ_GetMatrix, (void*)cGOBJ_v35, (void*)cGOBJ_GetActivationPoint, (void*)cGOBJ_GetCenterOfMass, (void*)cGOBJ_GetTransform_ForTeleporting, (void*)cGOBJ_GetTransform_ForCameraTracking, (void*)cGOBJ_GetCameraCollisionReferencePoint, (void*)cGOBJ_GetTransform_ForFloorTravel, (void*)cGOBJ_GetFloorPlane, (void*)cPathedGOBJ_InitNetwork, (void*)cGOBJ_ReceiveDamage, (void*)cGOBJ_CheckBullet, (void*)cGOBJ_GetHealthState, (void*)cGOBJ_Die, (void*)cGameGOBJ_SetParent, (void*)0x0, (void*)0x0, (void*)0x0 };
#undef cPathedGOBJ_HandleMessage /* merge_units */
#undef cPathedGOBJ_NetActivate /* merge_units */
#undef cPathedGOBJ_NetDeactivate /* merge_units */
#undef cPathedGOBJ_Activate /* merge_units */
#undef cPathedGOBJ_Deactivate /* merge_units */
#undef std_vector_float_dtor /* merge_units */
static inline void merge_flush_func_00219470(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00219470 */

/* merge_units: begin func_00219730 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "buf_holder_dtor.h"

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR(std_vector_float_dtor)
static inline void merge_flush_func_00219730(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00219730 */

/* merge_units: begin func_00219820 */
#pragma push /* merge_units */
#pragma opt_addtogetherconstantpartsoftreeexpressions off
#pragma cplusplus on
struct V_00219820 {
    float x, y, z, w;
    V_00219820() {}
    V_00219820& operator=(const V_00219820& o) { const V_00219820* s = &o; V_00219820* d = this; __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(d), "r"(s) : "memory"); return *this; }
    V_00219820(const V_00219820& o) { const V_00219820* s = &o; V_00219820* d = this; __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(d), "r"(s) : "memory"); }
    float Length() const {
        int t; float r = 0.0f;
        __asm__ volatile("lqc2 $vf1, 0x0(%2); vmul.xyz $vf2, $vf1, $vf1; vmulax.w $ACC, $vf0, $vf2x; vmadday.w $ACC, $vf0, $vf2y; vmaddz.w $vf3, $vf0, $vf2z; vsqrt $Q, $vf3w; vwaitq; vaddq.x $vf4, $vf0, $Q; qmfc2.ni %1, $vf4; mtc1 %1, %0" : "+f"(r), "=&r"(t) : "r"(this) : "memory");
        return r;
    }
    static void VU0Subtract(V_00219820& vecOut, const V_00219820& vecIn0, const V_00219820& vecIn1) { __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(&vecOut), "r"(&vecIn0), "r"(&vecIn1) : "memory"); }
    V_00219820 operator-(const V_00219820& vector) const { V_00219820 result; VU0Subtract(result, *this, vector); return result; }
} __attribute__((aligned(16)));
static inline V_00219820 Sub(const V_00219820& a, const V_00219820& b)
{
    V_00219820 r;
    __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(&r), "r"(&a), "r"(&b) : "memory");
    return r;
}
static inline float Len(V_00219820 v) { return v.Length(); }
static inline void SubTo(V_00219820* r, const V_00219820* a, const V_00219820* b) { __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(r), "r"(a), "r"(b) : "memory"); }
struct Stream { char pad[0xC]; char* cur; };
static inline void ReadF(Stream* s, float* out) { *out = *(float*)s->cur; s->cur += 4; }
struct VVec { int pad; int count; V_00219820* data; unsigned char flag; char pad_d[3]; V_00219820*& Data() { return data; } V_00219820& At(int i) { return Data()[i]; } V_00219820& operator[](int i) { return data[i]; } };
struct FVec { int pad; int count; float* data; unsigned char flag; char pad_d[3]; };
struct Link { int f0; int f4; int f8; unsigned char fC; char pad[0x13]; };
struct PathObj_00219820 {
    void* vt;
    char pad4[0x2C];
    int f30;
    char pad34[0x60];
    VVec pts;
    VVec v2;
    FVec lens;
    float fC4;
    float fC8;
    int fCC;
    Link* link;
    float fD4;
    int type;
    unsigned char fDC;
    char padDD[3];
    float fE0;
    int fE4;
};
/* Built in the same compiler invocation as human_39.c (config/same_invocation.json; docs/MATCHING_TECHNIQUES.md,
 * "Compiler state between source files"): the functions of GameGOBJ.cc before this one make no two-GPR helper call;
 * the nearest earlier source in retail link order that does is human.cc (cHuman::NextFrame's implicit double add,
 * human_39.c). It leaves a1 marked in mwccps2's helper-call argument masks, so the values live across the implicit
 * float-to-double conversion below avoid a1. Compiled alone, cPathedGOBJ_ctor differs in 22 words. */
extern "C" {
extern float D_0048A9B8[];
extern unsigned char g_ProfileLockEnabled;
extern int g_ProfileLockDepth;
void cGameGOBJ_ctor(PathObj_00219820* self, void* a1, Stream* s, int kind);
void std_vector_cVector_ctor(VVec* v);
void std_vector_cQuaternion_ctor(VVec* v);
void std_vector_float_ctor(FVec* v);
void cGOBJ_CreateMovementInfo_void(PathObj_00219820* self);
void std_vector_imp_cVector_resize(VVec* v, int n, V_00219820* fill);
void std_vector_imp_cQuaternion_resize(VVec* v, int n, V_00219820* fill);
void std_vector_pod_int_resize(FVec* v, int n, float* fill);
void cPathedGOBJ_CreatePathedGobjInfo(PathObj_00219820* self);
#if 0 /* merge_units */
int Alloc_Lock(int);
#endif /* merge_units */
namespace mu_func_00219820 { extern "C" int Alloc_Lock(int); } /* merge_units */
#define Alloc_Lock mu_func_00219820::Alloc_Lock /* merge_units */

#if 0 /* merge_units */
int EnableIntc(int);
#endif /* merge_units */
namespace mu_func_00219820 { extern "C" int EnableIntc(int); } /* merge_units */
#define EnableIntc mu_func_00219820::EnableIntc /* merge_units */

void* cMemMan_Allocate(int, int, char*, int);
PathObj_00219820* cPathedGOBJ_ctor(PathObj_00219820* self, void* a1, Stream* s);
}
PathObj_00219820* cPathedGOBJ_ctor(PathObj_00219820* self, void* a1, Stream* s)
{
    V_00219820 e;
    int n;
    V_00219820 now, then;
    V_00219820 f1, f2;
    { V_00219820* pe = &e; }
    cGameGOBJ_ctor(self, a1, s, 2);
    self->vt = ((char*)D_004DB280);
    { VVec* v = &self->pts; std_vector_cVector_ctor(v); v->flag = 1; }
    { VVec* v = &self->v2; std_vector_cQuaternion_ctor(v); v->flag = 1; }
    { FVec* v = &self->lens; std_vector_float_ctor(v); v->flag = 1; }
    cGOBJ_CreateMovementInfo_void(self);
    self->f30 = 0;
    self->type = *(int*)s->cur;
    s->cur += 4;
    self->fD4 = *(float*)s->cur;
    s->cur += 4;
    self->fD4 *= 2.0f;
    self->fC4 = *(float*)s->cur;
    s->cur += 4;
    n = *(int*)s->cur;
    s->cur += 4;
    {
        std_vector_imp_cVector_resize(&self->pts, n, &f1);
    }
    for (int i = 0; i < n; i++) {
        ReadF(s, &self->pts.data[i].x);
        ReadF(s, &self->pts.data[i].y);
        ReadF(s, &self->pts.data[i].z);
        self->pts.data[i].w = 1.0f;
    }
    std_vector_pod_int_resize(&self->lens, n, D_0048A9B8);
    for (int i = 0; i < n - 1; i++) {
        now = self->pts.At(i);
        then = self->pts.At(i + 1);
        float dist = (now - then).Length();
        dist = (dist <= 0.01) ? 1.0f : dist;
        self->lens.data[i] = dist;
    }
    std_vector_imp_cQuaternion_resize(&self->v2, n, &f2);
    for (int i = 0; i < n; i++) {
        ReadF(s, &self->v2.data[i].x);
        ReadF(s, &self->v2.data[i].y);
        ReadF(s, &self->v2.data[i].z);
        ReadF(s, &self->v2.data[i].w);
    }
    if (g_IsMultiplayer) {
        self->link = 0;
        cPathedGOBJ_CreatePathedGobjInfo(self);
    } else {
        Link* p;
        if (g_ProfileLockEnabled) Alloc_Lock(9);
        g_ProfileLockDepth++;
        p = (Link*)cMemMan_Allocate(0, 0x20, D_004A4550, 0x247);
        if (g_ProfileLockEnabled) EnableIntc(9);
        g_ProfileLockDepth--;
        if (p) {
            p->f0 = 0;
            p->f4 = 0;
            p->fC = 0;
        }
        self->link = p;
    }
    self->link->f4 = 1;
    self->link->f0 = 0;
    if (self->type == 1 || self->type == 3 || self->type == 4) {
        self->fDC = 1;
        self->fC8 = 0.0f;
        self->fE0 = 1.0f;
    } else {
        self->fDC = 0;
        self->fE0 = 0.0f;
        self->fC8 = 1e-5f;
    }
    self->fE4 = 0;
    self->link->f8 = -1;
    self->fCC = -1;
    return self;
}
#undef Alloc_Lock /* merge_units */
#undef EnableIntc /* merge_units */
static inline void merge_flush_func_00219820(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00219820 */
