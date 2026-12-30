/*
 * SFOGame/Source/gameCamera
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00179F30 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

extern int D_004EE938;

/* Returns the value of global D_004EE938. */
int cHumanSeenMsg_GetMsgId(void) {
    return D_004EE938;
}
static inline void merge_flush_func_00179F30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00179F30 */

/* merge_units: begin func_00179F40 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "net_msg_clone.h"

/* Clone a network message. */
extern "C" { char D_0049CEC8[] = "gameCamera.hh"; }
DEFINE_NET_MSG_CLONE(cHumanSeenMsg_Clone, 0x28, D_0049CEC8, 0x214, cHumanSeenMsg_vtable, NMC_W(0x24))
static inline void merge_flush_func_00179F40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00179F40 */

/* merge_units: begin func_0017A050 */
#pragma push /* merge_units */
extern int cHumanSeenMsg_SOBJ_classId;
extern int cGOBJ_SOBJ_toInt(int);

/* Script binding: args[0] is the message; returns its "who" field (+0x24). */
int Script_cHumanSeenMsg_Who(char** args) {
    return cGOBJ_SOBJ_toInt(*(int*)(args[0] + 0x24));
}

void cHumanSeenMsg_SOBJ_init(void) {
}

/* Returns the value of global cHumanSeenMsg_SOBJ_classId. */
int cHumanSeenMsg_getSOBJClassId(void) {
    return cHumanSeenMsg_SOBJ_classId;
}
static inline void merge_flush_func_0017A050(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017A050 */

/* merge_units: begin func_0017A080 */
#pragma push /* merge_units */
typedef struct Ev_A080 { void* vt; char pad[0x1C]; unsigned char flag; char pad21[3]; char m24[0xC]; } Ev_A080;
extern char cHumanSeenMsg_m_Name[];
extern char cHumanSeenMsg_vtable[];
extern char cNetMsg_vtable[];
#if 0 /* merge_units */
void cMessage_ctor_cMessageNameR(Ev_A080* e, void* type);
#endif /* merge_units */
void cMessage_ctor_cMessageNameR(void*, void*); /* merge_units */



void cNetMsg_GetGOBJ(void* p);
#if 0 /* merge_units */
void QueueMessage_cMessageR_cSystemP_int(Ev_A080* e, void* target, int a);
#endif /* merge_units */
void QueueMessage_cMessageR_cSystemP_int(void* e, void* to, int f); /* merge_units */

void* cMessage_dtor(void* e, short f);


void cHumanSeenMsg_NetReceive(void* target)
{ extern void cMessage_ctor_cMessageNameR(Ev_A080* e, void* type); extern void QueueMessage_cMessageR_cSystemP_int(Ev_A080* e, void* target, int a); /* merge_units */
    Ev_A080 e;
    cMessage_ctor_cMessageNameR(&e, cHumanSeenMsg_m_Name);
    e.vt = cHumanSeenMsg_vtable;
    cNetMsg_GetGOBJ(e.m24);
    e.flag = 1;
    if (target)
        QueueMessage_cMessageR_cSystemP_int(&e, target, 0);
    e.vt = cNetMsg_vtable;
    cMessage_dtor(&e, 0);
}
static inline void merge_flush_func_0017A080(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017A080 */

/* merge_units: begin func_0017A100 */
#pragma push /* merge_units */
extern int cGameSystem_PopCamera(char* world);
extern int cGameSystem_RemoveCamera(char* world, int camera);
extern int cGameCamera_SOBJ_classId;
extern char gGameSystem[]; /* world object */
extern char gScriptInterpreter[];
extern int cScriptInterpreter_CallEvent(char*, int, int);
extern int cGameSystem_PushCamera(char* world, int camera); /* push camera */
extern void cNetMsg_PutGOBJ(int);

/* Script binding: removes camera args[0] from the world camera stack. */
int Script_cGameCamera_RemoveCamera(int* args) {
    cGameSystem_RemoveCamera(gGameSystem, args[0]);
    return 0;
}

/* Script binding: pops the current camera. */
int Script_cGameCamera_PopCurrent(void) {
    cGameSystem_PopCamera(gGameSystem);
    return 0;
}

/* Script binding: pushes camera args[0] as current. */
int Script_cGameCamera_PushCurrent(int* args) {
    cGameSystem_PushCamera(gGameSystem, args[0]);
    return 0;
}

void cGameCamera_SOBJ_init(void) {
}

/* Returns the value of global cGameCamera_SOBJ_classId. */
int cGameCamera_getSOBJClassId(void) {
    return cGameCamera_SOBJ_classId;
}

int cGameCamera_ScriptHandleMessage(int a0, int a1) {
    return cScriptInterpreter_CallEvent(gScriptInterpreter, a0, a1);
}

void cHumanSeenMsg_Pack(char* msg) {
    cNetMsg_PutGOBJ(*(int*)(msg + 0x24));
}
static inline void merge_flush_func_0017A100(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017A100 */

/* merge_units: begin func_0017A1E0 */
#pragma push /* merge_units */
#pragma cplusplus on
/* cGameCamera_CanSee: set the fog slot, push the camera inverse matrix, and LOS-test from the camera eye to the target position */
#include "vslot_pad.h"
#pragma inline_depth(8)
#pragma opt_propagation off

struct V;
// VU0 macro-mode vector op (COP2), not expressible in C
static inline void ScaleV(V* rp, const V* tp, float k) { __int128 t = 0; __asm__ volatile(".set noreorder; lqc2 $vf1, 0x0(%2); mfc1 %0, %3; qmtc2.ni %0, $vf2; vmulx.xyzw $vf1, $vf1, $vf2x; sqc2 $vf1, 0x0(%1); .set reorder" : "+r"(t) : "r"(rp), "r"(tp), "f"(k) : "memory"); }
static inline void AddV2(V* d, V* a, V* b);
struct V {
    float x, y, z, w;
    V() {}
    // 128-bit lq/sq quadword copy idiom
    V(const V& o) { __int128* d = (__int128*)this; const __int128* s = (const __int128*)&o; __int128 t; __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t) : "r"(s)); *d = t; }
    // 128-bit lq/sq quadword copy idiom
    V& operator=(const V& o) { __int128* d = (__int128*)this; const __int128* s = (const __int128*)&o; __int128 t; __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t) : "r"(s)); *d = t; return *this; }
    // VU0 macro-mode vector op (COP2), not expressible in C
    V operator-(const V& o) const { V r; V* rp = &r; const V* tp = this; const V* op = &o; __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(rp), "r"(tp), "r"(op) : "memory"); return r; }
    V operator*(float k) const { V r; ScaleV(&r, this, k); return r; }
    // VU0 macro-mode vector op (COP2), not expressible in C
    V& operator+=(V o) { AddV2(this, this, &o); return *this; }
} __attribute__((aligned(16)));
// VU0 macro-mode vector op (COP2), not expressible in C
static inline void AddV(V* d, V* a, V* b) { __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vadd.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(d), "r"(a), "r"(b) : "memory"); }
static inline void AddV2(V* d, V* a, V* b) { AddV(d, a, b); }
static inline V operator/(V v, float s) { V* pv = &v; return *pv * (1.0f / s); }

// VU0 macro-mode vector op (COP2), not expressible in C
static inline float Len0(V* a) { int rv0; float ret = 0.0f; asm { lqc2 vf1, 0x0(a); vmul.xyz vf2, vf1, vf1; vmulax.w ACC, vf0, vf2x; vmadday.w ACC, vf0, vf2y; vmaddz.w vf3, vf0, vf2z; vsqrt Q, vf3w; vwaitq; vaddq.x vf4, vf0, Q; qmfc2.ni rv0, vf4; mtc1 rv0, ret } return ret; }

static inline float Len(V* a) { return Len0(a); }
struct VP { float x, y, z, w; } __attribute__((aligned(16)));
struct LosHit {
    VP arr[3];
    V normal;
    unsigned char b40; char p41; unsigned char b42; char p43[0x1D];
    int x60;
    void* x64;
    char pad68[0x18];
    void Init() { LosHit* q = this; VP* i = q->arr; do { i++; } while (i != q->arr + 3); q->b40 = 0; q->b42 = 0; q->x60 = 0; q->x64 = 0; }
};
struct LosRes {
    bool hit;
    char pad1[0xF];
    V pt;
    LosHit h;
    LosRes() { LosRes* p = this; p->h.Init(); }
};
struct Svc { VPAD1(a) virtual void Post(void* m); };
struct Mq { __int128 q[4]; Mq() {} };
struct M {
    V r0, r1, r2, r3;
    M() {}
    // 128-bit lq/sq quadword copy idiom
    M(const M& o) { M* d = this; __int128 qa, qb; const M* s = &o; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); }
};
struct XNode {
    VPAD1(a)
    virtual void SetMatrix(M m);
    VPAD16(b) VPAD2(c)
    virtual void Update();
    char pad4[0xC];
    M m;
    unsigned char b50;
    const M& Mtx() { if (b50) Update(); return m; }
};
struct Cam { char pad0[0x50]; XNode* node; char pad54[0xC]; float x60; };
struct Tgt { VPAD32(a) VPAD16(b) VPAD4(c) VPAD2(d) VPAD1(e) virtual V GetPos(); };
struct Fog { char pad0[0x64]; float x64; };
struct Holder { char pad0[0xC]; Fog* fog; };
struct Slot { char pad[0x2E4]; float f2E4; int pad2E8; float f2EC; float f2F0; char f2F4; char f2F5; char f2F6; };
struct Rs { char pad[0xA80]; Mq mtx[1]; };
extern "C" {
extern Holder* D_004FFBD4;
extern char cLosRequestMessage_mName[];
extern char cLosRequestMessage_vtable[];
extern char cLosManager_cCollisionModelList_Game_mSystemName[];
void cMessage_ctor_cMessageNameR(void*, void*);

void* cMessage_dtor(void*, short);

Svc* cSystemContainer_GetSystem(void* a, void* b);
extern char gXLib[];
extern int D_00538C60;
extern int D_00538C64;
extern char D_00538C68;
void* cGOBJ_GetXform_void(void* o);
Mq cXform_GetInverseMatrix(void* xf);
int XLib_Inside(void* r, V* p);
bool cGameCamera_CanSee(Cam* c, Tgt* t);
}
#pragma define_section MSG_DTOR ".dtors_drop" far_absolute RX
struct MsgB {
    void* vtable; void* type; int pad8[5]; int flags; unsigned char kind; char pad21[3];
    __declspec(weak) __declspec(MSG_DTOR) ~MsgB() { cMessage_dtor(this, 0); }
};
struct LosMsg : MsgB {
    int x24;
    int x28;
    LosRes* res;
    V from;
    V dir;
    void* self;
    int x54;
    int mask;
    unsigned char b5C;
    LosMsg(LosRes* r, const V& f, const V& d, void* o, int mask)
    {
        LosMsg* m = this;
        cMessage_ctor_cMessageNameR(m, cLosRequestMessage_mName);
        m->vtable = cLosRequestMessage_vtable;
        m->x24 = 0;
        m->x28 = 0;
        m->res = r;
        m->from = f;
        m->dir = d;
        m->self = o;
        m->x54 = 0;
        m->mask = mask;
        m->b5C = 0;
        m->from.w = 1.0f;
        m->dir.w = 0.0f;
    }
    __declspec(weak) __declspec(MSG_DTOR) ~LosMsg() { vtable = cLosRequestMessage_vtable; }
};

#define RS ((Rs*)gXLib)
#define SLOT(i) ((Slot*)(gXLib + (i) * 0x110))

static inline void SetFog(Cam* c, float b) { Fog* fg = D_004FFBD4->fog; float fx = fg->x64; float fa = c->x60; int i = D_00538C60; char* base = gXLib; Slot* s = (Slot*)(base + i * 0x110); s->f2F0 = fa; s->f2E4 = b; s->f2EC = 12.0f + fx; s->f2F6 = 1; s->f2F4 = 0; }
// 64-byte quadword copy (lq/sq pairs)
static inline void QR(void* d, void* s) { __int128 qa, qb; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); }

/* the unused xx reproduces retail's dead addiu of the matrix temporary's address */
static inline void SetTop(const Mq& m) { const Mq* xx = &m; QR(&RS->mtx[D_00538C64], (void*)&m); }

bool cGameCamera_CanSee(Cam* c, Tgt* t)
{
    bool vis = 0;
    SetFog(c, 2.0f);
    QR(&RS->mtx[D_00538C64 + 1], &RS->mtx[D_00538C64]);
    D_00538C64++;
    SetTop(cXform_GetInverseMatrix(cGOBJ_GetXform_void(c)));
    D_00538C68 = 1;
    V p = t->GetPos();
    if ((unsigned char)XLib_Inside(gXLib, &p)) {
        LosRes res;
        M m = c->node->Mtx();
        V eye = m.r3;
        V dir = p - eye;
        float len = Len(&dir);
        eye += dir * 2.0f / len;
        {
            LosMsg msg(&res, eye, dir, t, 4);
            cSystemContainer_GetSystem(gGameSystem, cLosManager_cCollisionModelList_Game_mSystemName)->Post(&msg);
            if (!res.hit) vis = 1;
        }
    }
    D_00538C64--;
    D_00538C68 = 1;
    return vis;
}
static inline void merge_flush_func_0017A1E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017A1E0 */

/* merge_units: begin func_0017A5D0 */
#pragma push /* merge_units */
int cGameCamera_RemoveCamera(int camera) {
    return cGameSystem_RemoveCamera(gGameSystem, camera);
}

int cGameCamera_PushCurrent(int camera) {
    return cGameSystem_PushCamera(gGameSystem, camera);
}

void* cGameCamera_GetGlobalOffset(char* self) {
    return self + 0xB10;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0017A5D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017A5D0 */

/* merge_units: begin func_0017A600 */
#pragma push /* merge_units */
typedef struct ObjB10 { char pad[0xB10]; Vec4 v; } ObjB10;
/* Copies a vector into the object's field at +0xB10. */
#pragma peephole off
void cGameCamera_SetGlobalOffset(ObjB10* obj, Vec4* v) { obj->v = *v; }
#pragma peephole reset
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0017A600(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017A600 */

/* merge_units: begin func_0017A610 */
#pragma push /* merge_units */
typedef struct F17A610_t { char pad[0x9C4]; float v; } F17A610_t;
int cSplinedMotion_cQuaternion_IsTransitionInProgress(F17A610_t* p) {
    return !(0.0f == p->v);
}
static inline void merge_flush_func_0017A610(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017A610 */

/* merge_units: begin func_0017A640 */
#pragma push /* merge_units */
/* 0017A640 cGameCamera::UpdateMotion(float) (gameCamera.cc).
 * k8's gc1.c (prototype DWARF rebuild) finished by re-nesting inline helpers: MW creates virtual registers
 * breadth-first by inline depth and colours them in reverse creation order, so several helpers below exist
 * only to put an address computation one inline level deeper or shallower (XformPtQ, Sub2B/SubQ, DotW1,
 * SP1, ST1/ST2, Neg3's explicit tail copy). VU0 / quadword operations are inline asm (no C equivalent). */
#pragma cplusplus on
typedef unsigned char u8;
#pragma always_inline on
#pragma inline_depth(8)

struct V_0017A640;
extern "C" {
void cGOBJ_UpdateMotion(void*, float);
V_0017A640* CameraCol_Sweep(void*, V_0017A640*);
void Camera_UpdateZoom(void*, void*, float);
#if 0 /* merge_units */
void cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_NextFrame(void*, float);
#endif /* merge_units */
struct CurveCountDown; /* merge_units */
int cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_NextFrame(CurveCountDown* p, float dt); /* merge_units */
namespace mu_func_0017A640 { extern "C" void cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_NextFrame(void*, float); } /* merge_units */
#define cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_NextFrame mu_func_0017A640::cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_NextFrame /* merge_units */


int cSplinedMotion_float_IsTransitionInProgress(void*);
float cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_Evaluate(void*);
namespace GameCameraRetime { extern "C" void cSplinedMotion_cQuaternion_RestartTransition(void*, float); }
#define cSplinedMotion_cQuaternion_RestartTransition GameCameraRetime::cSplinedMotion_cQuaternion_RestartTransition
void std_vector_deleter_cVector_clear(void*);
float Libc_Atanf(float);
float Libc_Tanf(float);
V_0017A640* cVector_Rotate_cMatrixR(void*, void*);
void cCollisionSystem_cBox_NextFrame(void*, void*, float);
#if 0 /* merge_units */
void* cQuatVec_Invert(void*);
#endif /* merge_units */
struct P_CCB0; /* merge_units */
P_CCB0* cQuatVec_Invert(P_CCB0* p); /* merge_units */
namespace mu_func_0017A640 { extern "C" void* cQuatVec_Invert(void*); } /* merge_units */
#define cQuatVec_Invert mu_func_0017A640::cQuatVec_Invert /* merge_units */

void cSplinedMotion_float_NextFrame(void*, float, float);
#if 0 /* merge_units */
V_0017A640* cVector_ctor_cVectorR(V_0017A640*, const V_0017A640*);
#endif /* merge_units */
void* cVector_ctor_cVectorR(void*, void*); /* merge_units */
namespace mu_func_0017A640 { extern "C" V_0017A640* cVector_ctor_cVectorR(V_0017A640*, const V_0017A640*); } /* merge_units */
#define cVector_ctor_cVectorR mu_func_0017A640::cVector_ctor_cVectorR /* merge_units */

void cVector_opAssign(void*, const void*);
void cVector_Copy_WSet1(V_0017A640*, const V_0017A640*);
namespace GameCameraRetime { extern "C" void cSplinedMotion_cVector_RestartTransition(void*, float); }
#define cSplinedMotion_cVector_RestartTransition GameCameraRetime::cSplinedMotion_cVector_RestartTransition
#if 0 /* merge_units */
void cSplinedMotion_cVector_SetTargetVal(void*, V_0017A640*);
#endif /* merge_units */
struct S; /* merge_units */
void cSplinedMotion_cVector_SetTargetVal(S* dst, Vec4* src); /* merge_units */
namespace mu_func_0017A640 { extern "C" void cSplinedMotion_cVector_SetTargetVal(void*, V_0017A640*); } /* merge_units */
#define cSplinedMotion_cVector_SetTargetVal mu_func_0017A640::cSplinedMotion_cVector_SetTargetVal /* merge_units */

#if 0 /* merge_units */
void* cQuatVec_ctor_cQuatVecR(void*, const void*);
#endif /* merge_units */
struct VecPair; /* merge_units */
VecPair* cQuatVec_ctor_cQuatVecR(VecPair* dst, VecPair* src); /* merge_units */
namespace mu_func_0017A640 { extern "C" void* cQuatVec_ctor_cQuatVecR(void*, const void*); } /* merge_units */
#define cQuatVec_ctor_cQuatVecR mu_func_0017A640::cQuatVec_ctor_cQuatVecR /* merge_units */

void cSplinedMotion_cVector_NextFrame(void*, float, float);
void* cVector_ctor_float_float_float_float(void*, float, float, float, float);
void cQuaternion_opAssign(void*, void*);
void cSplinedMotion_cVector_ResetCurrValAndResetCurrVelocity(void*, V_0017A640*, V_0017A640*);
#if 0 /* merge_units */
void cArray_cVector_PushBackActual(void*, V_0017A640*);
#endif /* merge_units */
struct VecRecordList; /* merge_units */
int cArray_cVector_PushBackActual(VecRecordList* list, int value); /* merge_units */
namespace mu_func_0017A640 { extern "C" void cArray_cVector_PushBackActual(void*, V_0017A640*); } /* merge_units */
#define cArray_cVector_PushBackActual mu_func_0017A640::cArray_cVector_PushBackActual /* merge_units */

void cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_cVector_cVector_Evaluate(V_0017A640*, void*);
#if 0 /* merge_units */
int cSplinedMotion_cVector_IsTransitionInProgress(void*);
#endif /* merge_units */
struct S17D070; /* merge_units */
int cSplinedMotion_cVector_IsTransitionInProgress(S17D070* s); /* merge_units */
namespace mu_func_0017A640 { extern "C" int cSplinedMotion_cVector_IsTransitionInProgress(void*); } /* merge_units */
#define cSplinedMotion_cVector_IsTransitionInProgress mu_func_0017A640::cSplinedMotion_cVector_IsTransitionInProgress /* merge_units */

#if 0 /* merge_units */
void cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_cVector_cVector_NextFrame(void*, float);
#endif /* merge_units */
struct CurveCountDown; /* merge_units */
int cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_cVector_cVector_NextFrame(CurveCountDown* p, float dt); /* merge_units */
namespace mu_func_0017A640 { extern "C" void cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_cVector_cVector_NextFrame(void*, float); } /* merge_units */
#define cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_cVector_cVector_NextFrame mu_func_0017A640::cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_cVector_cVector_NextFrame /* merge_units */

#if 0 /* merge_units */
char* cHermiteSpline_cVector_ControlPoint(void*, int);
#endif /* merge_units */
char* cHermiteSpline_cVector_ControlPoint(char* base, int i); /* merge_units */
namespace mu_func_0017A640 { extern "C" char* cHermiteSpline_cVector_ControlPoint(void*, int); } /* merge_units */
#define cHermiteSpline_cVector_ControlPoint mu_func_0017A640::cHermiteSpline_cVector_ControlPoint /* merge_units */

void cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_cQuaternion_cQuaternion_Evaluate(V_0017A640*, void*);
#if 0 /* merge_units */
int cSplinedMotion_cVector_IsTransitionInProgress_2(void*);
#endif /* merge_units */
struct A1_S; /* merge_units */
int cSplinedMotion_cVector_IsTransitionInProgress_2(A1_S* o); /* merge_units */
namespace mu_func_0017A640 { extern "C" int cSplinedMotion_cVector_IsTransitionInProgress_2(void*); } /* merge_units */
#define cSplinedMotion_cVector_IsTransitionInProgress_2 mu_func_0017A640::cSplinedMotion_cVector_IsTransitionInProgress_2 /* merge_units */

#if 0 /* merge_units */
void cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_cQuaternion_cQuaternion_NextFrame(void*, float);
#endif /* merge_units */
struct F17D540_t; /* merge_units */
int cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_cQuaternion_cQuaternion_NextFrame(F17D540_t* p, float dt); /* merge_units */
namespace mu_func_0017A640 { extern "C" void cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_cQuaternion_cQuaternion_NextFrame(void*, float); } /* merge_units */
#define cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_cQuaternion_cQuaternion_NextFrame mu_func_0017A640::cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_cQuaternion_cQuaternion_NextFrame /* merge_units */

float nGameUnits_Sec(float);
#if 0 /* merge_units */
void* cMatrix_ctor_cEulerAngleTR(void*, void*);
#endif /* merge_units */
struct Vec3_0017DD20; /* merge_units */
Mtx44* cMatrix_ctor_cEulerAngleTR(Mtx44* m, Vec3_0017DD20* angles); /* merge_units */
namespace mu_func_0017A640 { extern "C" void* cMatrix_ctor_cEulerAngleTR(void*, void*); } /* merge_units */
#define cMatrix_ctor_cEulerAngleTR mu_func_0017A640::cMatrix_ctor_cEulerAngleTR /* merge_units */

#if 0 /* merge_units */
void* cEulerAngle_T_1_2_ctor_float_float_float(void*, float, float, float);
#endif /* merge_units */
struct Float3; /* merge_units */
Float3* cEulerAngle_T_1_2_ctor_float_float_float(Float3* v, float x, float y, float z); /* merge_units */
namespace mu_func_0017A640 { extern "C" void* cEulerAngle_T_1_2_ctor_float_float_float(void*, float, float, float); } /* merge_units */
#define cEulerAngle_T_1_2_ctor_float_float_float mu_func_0017A640::cEulerAngle_T_1_2_ctor_float_float_float /* merge_units */

int RAND(void);
#if 0 /* merge_units */
float cCameraShake_cPulsedShakeMagnitude_GetCurrVal(void*);
#endif /* merge_units */
float cCameraShake_cPulsedShakeMagnitude_GetCurrVal(char* self); /* merge_units */
namespace mu_func_0017A640 { extern "C" float cCameraShake_cPulsedShakeMagnitude_GetCurrVal(void*); } /* merge_units */
#define cCameraShake_cPulsedShakeMagnitude_GetCurrVal mu_func_0017A640::cCameraShake_cPulsedShakeMagnitude_GetCurrVal /* merge_units */

#if 0 /* merge_units */
float* cSplinedMotion_float_GetCurrVal(void*);
#endif /* merge_units */
void* cSplinedMotion_float_GetCurrVal(char* self); /* merge_units */
namespace mu_func_0017A640 { extern "C" float* cSplinedMotion_float_GetCurrVal(void*); } /* merge_units */
#define cSplinedMotion_float_GetCurrVal mu_func_0017A640::cSplinedMotion_float_GetCurrVal /* merge_units */

#if 0 /* merge_units */
void cCameraShake_cPulsedShakeMagnitude_NextFrame(void*, float, float);
#endif /* merge_units */
class DCurve; /* merge_units */
void cCameraShake_cPulsedShakeMagnitude_NextFrame(DCurve* p, float dt, float b); /* merge_units */
namespace mu_func_0017A640 { extern "C" void cCameraShake_cPulsedShakeMagnitude_NextFrame(void*, float, float); } /* merge_units */
#define cCameraShake_cPulsedShakeMagnitude_NextFrame mu_func_0017A640::cCameraShake_cPulsedShakeMagnitude_NextFrame /* merge_units */

extern float D_0048A170;
extern float D_0048A178;
}


struct V_0017A640 {
    float x, y, z, w;
    V_0017A640() {}
    V_0017A640(const V_0017A640& o) { const V_0017A640* s = &o; V_0017A640* d = this; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(d), "r"(s) : "memory"); }
    void CopyFrom(const V_0017A640& source) { V_0017A640* refThis = this; __int128 reg; const V_0017A640* s = &source; asm volatile { lq reg, 0(s); sq reg, 0(refThis) } }
    V_0017A640(const V_0017A640& source, int) { CopyFrom(source); }
    V_0017A640& operator=(const V_0017A640& o) { const V_0017A640* s = &o; V_0017A640* d = this; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(d), "r"(s) : "memory"); return *this; }
} __attribute__((aligned(16)));
struct M_0017A640 { float m[4][4]; } __attribute__((aligned(16)));
struct M4 { float m[4][4]; } __attribute__((aligned(16)));
struct Plc { V_0017A640 rot; V_0017A640 pos; } __attribute__((aligned(16)));

static inline void ScaleEq(V_0017A640* v, float k) { int t; asm { .set noreorder
    lqc2 vf1, 0x0(v)
    mfc1 t, k
    qmtc2.ni t, vf2
    vmulx.xyzw vf1, vf1, vf2x
    sqc2 vf1, 0x0(v)
    .set reorder } }
static inline void Add3(V_0017A640* d, const V_0017A640* s) { asm {
    lqc2 vf1, 0x0(d)
    lqc2 vf2, 0x0(s)
    vadd.xyz vf1, vf1, vf2
    sqc2 vf1, 0x0(d) } }
static inline void SubP(V_0017A640* rp, const V_0017A640* a, const V_0017A640* b) { __asm__ volatile ("lqc2 $vf1, 0x0(%0); lqc2 $vf2, 0x0(%1); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%2)" :  : "r"(a), "r"(b), "r"(rp) : "memory"); }
static inline V_0017A640 Sub2(const V_0017A640& a, const V_0017A640& b) { V_0017A640 r; const V_0017A640* ap; const V_0017A640* bp; V_0017A640* rp; ap = &a; bp = &b; rp = &r; SubP(rp, ap, bp); return r; }
static inline void QMulP(V_0017A640* rp, const V_0017A640* q, const V_0017A640* p) { __asm__ volatile ("lqc2 $vf1, 0x0(%0); lqc2 $vf2, 0x0(%1); vmul.xyzw $vf3, $vf1, $vf2; vopmula.xyz $ACC, $vf1, $vf2; vmaddaw.xyz $ACC, $vf1, $vf2w; vmaddaw.xyz $ACC, $vf2, $vf1w; vopmsub.xyz $vf4, $vf2, $vf1; vsubaz.w $ACC, $vf3, $vf3z; vmsubay.w $ACC, $vf0, $vf3y; vmsubx.w $vf4, $vf0, $vf3x; sqc2 $vf4, 0x0(%2)" :  : "r"(q), "r"(p), "r"(rp) : "memory"); }
static inline V_0017A640 QMul2(const V_0017A640& q, const V_0017A640& p) { V_0017A640 r; const V_0017A640* pp; const V_0017A640* qp; V_0017A640* rp; qp = &q; pp = &p; rp = &r; QMulP(rp, qp, pp); return r; }
static inline float Dot3(const V_0017A640& a, const V_0017A640& b) { int t; float r = 0.0f; __asm__ volatile("lqc2 $vf1, 0x0(%2); lqc2 $vf2, 0x0(%3); vmul.xyzw $vf3, $vf1, $vf2; mtsah $0, 6; vmulax.w $ACC, $vf0, $vf3x; vmadday.w $ACC, $vf0, $vf3y; vmaddz.w $vf4, $vf0, $vf3z; qmfc2.ni %1, $vf4; qfsrv %1, %1, %1; mtc1 %1, %0" : "+f"(r), "=&r"(t) : "r"(&a), "r"(&b) : "memory"); return r; }
static inline void QRot(V_0017A640* v, const V_0017A640* q) { asm {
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
    sqc2 vf6, 0x0(v) } }
static inline void QToMp(M_0017A640* mp, const V_0017A640* q) { asm {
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
    sqc2 vf0, 0x30(mp)
    sqc2 vf8, 0x0(mp)
    sqc2 vf9, 0x10(mp)
    sqc2 vf10, 0x20(mp) } }
static inline void MulRot(V_0017A640* v, const M4* m) { asm {
    lqc2 vf8, 0x0(v)
    lqc2 vf4, 0x0(m)
    lqc2 vf5, 0x10(m)
    lqc2 vf6, 0x20(m)
    vmulax.xyz ACC, vf4, vf8x
    vmadday.xyz ACC, vf5, vf8y
    vmaddz.xyz vf8, vf6, vf8z
    sqc2 vf8, 0x0(v) } }
static inline float ClampC(float lo, float hi, float x) { float r = 0.0f; asm { max.s r, x, lo; min.s r, r, hi } return r; }
static inline float ClampM(float x, float lo, float hi) { float r = 0.0f; __asm__ volatile("max.s %0, %1, %2; min.s %0, %0, %3" : "+f"(r) : "f"(x), "f"(lo), "f"(hi)); return r; }

static inline V_0017A640 Pt(const V_0017A640& v_) { const V_0017A640* v; v = &v_; V_0017A640 r(*v, 0); V_0017A640* p = &r; p->w = 1.0f; return *p; }
static inline V_0017A640 MulV(const V_0017A640* a_, float k) { V_0017A640 r; int tt; V_0017A640* d = &r; const V_0017A640* a = a_; asm {
        .set noreorder
        lqc2 vf1, 0x0(a)
        mfc1 tt, k
        qmtc2.ni tt, vf2
        vmulx.xyzw vf1, vf1, vf2x
        sqc2 vf1, 0x0(d)
        .set reorder
    } return r; }
static inline void XformPtQ(V_0017A640* v_, Plc* p)
{
    V_0017A640* v; v = v_;
    QRot(v, &p->rot);
    float* pw = &v->w;
    float w = *pw;
    if (1.0f == w) {
        Add3(v, &p->pos);
    } else {
        V_0017A640 tq = MulV(&p->pos, w);
        Add3(v, &tq);
        float* pw2 = &v->w; *pw2 = tq.w;
    }
}
static inline V_0017A640 PtW(const V_0017A640& v) { return Pt(v); }
static inline void XW(V_0017A640* v, Plc* p) { XformPtQ(v, p); }
static inline void Neg3(V_0017A640* out, const V_0017A640& a_) { V_0017A640 r; const V_0017A640* a; V_0017A640* rp; a = &a_; rp = &r; asm {
    lqc2 vf1, 0x0(a)
    vmulax.xyzw ACC, vf0, vf0x
    vmsubw.xyzw vf1, vf1, vf0w
    sqc2 vf1, 0x0(rp) } { const V_0017A640* s = &r; V_0017A640* d = out; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(d), "r"(s) : "memory"); } }
static inline void NegP2(V_0017A640* out, const V_0017A640& a) { Neg3(out, a); }
static inline void AddV3(V_0017A640* out, const V_0017A640& a, const V_0017A640& b) { V_0017A640 w(a); V_0017A640* wp = &w; Add3(wp, &b); *out = *wp; }
static inline void AddP2(V_0017A640* out, const V_0017A640& a, const V_0017A640& b) { AddV3(out, a, b); }
static inline void ToWorld(V_0017A640* out, char* t, Plc* p, const V_0017A640& in)
{
    V_0017A640 r(PtW(in));
    V_0017A640* rp = &r;
    XW(rp, p);
    {
        V_0017A640 o(*(V_0017A640*)(t + 0xBC0));
        Add3(rp, &o);
    }
    *out = *rp;
}
static inline void Inv4(Plc* inv, Plc* p) { Plc a; cQuatVec_ctor_cQuatVecR(inv, cQuatVec_Invert(cQuatVec_ctor_cQuatVecR(&a, p))); }
static inline void Inv5(Plc* inv, Plc* p) { Inv4(inv, p); }
static inline void Inv3(Plc* inv, Plc* p) { Inv5(inv, p); }
static inline void Inv2(Plc* inv, Plc* p) { Inv3(inv, p); }
static inline void Inv1(Plc* inv, Plc* p) { Inv2(inv, p); }
static inline void MulVTo(V_0017A640* out, const V_0017A640* a_, float k_) { V_0017A640 r; int tt; V_0017A640* d = &r; const V_0017A640* a = a_; float k = k_; asm {
        .set noreorder
        lqc2 vf1, 0x0(a)
        mfc1 tt, k
        qmtc2.ni tt, vf2
        vmulx.xyzw vf1, vf1, vf2x
        sqc2 vf1, 0x0(d)
        .set reorder
    } *out = *d; }
static inline void XformPtL(V_0017A640* v_, Plc* p)
{
    V_0017A640* v = v_;
    QRot(v, &p->rot);
    float* pw = &v->w;
    float w = *pw;
    if (1.0f == w) {
        Add3(v, &p->pos);
    } else {
        V_0017A640 tq;
        MulVTo(&tq, &p->pos, w);
        Add3(v, &tq);
        float* pw2 = &v->w; *pw2 = tq.w;
    }
}
static inline void XL3(V_0017A640* v, Plc* p) { XformPtL(v, p); }
static inline void XL2(V_0017A640* v, Plc* p) { XL3(v, p); }
static inline void ToLocal(V_0017A640* out, char* t, Plc* p, const V_0017A640& in)
{
    V_0017A640 r;
    V_0017A640 n;
    V_0017A640 o;
    Plc inv;
    Plc* ip;
    Inv1(&inv, p);
    ip = &inv;
    o = *(V_0017A640*)(t + 0xBC0);
    V_0017A640* op = &o;
    NegP2(&n, *op);
    AddP2(&r, in, n);
    V_0017A640* rp = &r;
    XL2(rp, &inv);
    *out = *rp;
}
typedef void (*VF1)(void*);
typedef void (*VF2)(void*, float, float);
typedef V_0017A640 (*VF3)(void*);
struct Obj {
    virtual void s08();
    virtual void s0C(void*);
    virtual void s10(void*);
    virtual V_0017A640 s14();
    virtual void s18();
    virtual void s1C();
    virtual void s20(float, float);
    virtual void s24(); virtual void s28(); virtual void s2C(); virtual void s30(); virtual void s34();
    virtual void s38(); virtual void s3C(); virtual void s40(); virtual void s44(); virtual void s48();
    virtual void s4C(); virtual void s50(); virtual void s54();
    virtual void s58();
};
#define O(c) ((Obj*)(c))


static inline void QStep(char* c, float dt, float inv)
{
    cQuaternion_opAssign(c + 0x10, c + 0x20);
    O(c)->s18();
    cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_cQuaternion_cQuaternion_NextFrame(c + 0xB0, dt);
    if (cSplinedMotion_cVector_IsTransitionInProgress_2(c)) {
        V_0017A640 q;
        cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_cQuaternion_cQuaternion_Evaluate(&q, c + 0xB0);
        cQuaternion_opAssign(c + 0x20, &q);
        O(c)->s1C();
    } else {
        cQuaternion_opAssign(c + 0x20, c + 0x40);
    }
    O(c)->s20(dt, inv);
}
static inline void VStep(char* c, float dt, float inv)
{
    cVector_opAssign(c + 0x10, c + 0x20);
    O(c)->s18();
    cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_cVector_cVector_NextFrame(c + 0xB0, dt);
    if (cSplinedMotion_cVector_IsTransitionInProgress(c)) {
        V_0017A640 q;
        cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_cVector_cVector_Evaluate(&q, c + 0xB0);
        cVector_opAssign(c + 0x20, &q);
        O(c)->s1C();
    } else {
        cVector_opAssign(c + 0x20, c + 0x40);
    }
    O(c)->s20(dt, inv);
}
static inline void Reset(char* c)
{
    *(V_0017A640*)(c + 0x10) = *(V_0017A640*)(c + 0x20) = *(V_0017A640*)(c + 0x40);
    *(V_0017A640*)(c + 0x30) = O(c)->s14();
}
static inline void Retime(char* c, float d_)
{
    float d = d_;
    float k;
    float r;
    if (d < 0.0f) return;
    k = d * *(float*)(c + 0x44);
    ScaleEq((V_0017A640*)(cHermiteSpline_cVector_ControlPoint(c, 0) + 0x10), k);
    ScaleEq((V_0017A640*)(cHermiteSpline_cVector_ControlPoint(c, 1) + 0x10), k);
    *(float*)(c + 0x40) = d;
    r = 0.0f; if (r != d) r = 1.0f / d; else asm { .set reorder } *(float*)(c + 0x44) = r;
    *(float*)(c + 0x54) = *(float*)(*(char**)(c + 0x50) + 0x40);
}
static inline void RetimeS(char* c, float d_)
{
    float d = d_;
    float k;
    float r;
    if (d < 0.0f) return;
    k = d * *(float*)(c + 0x2C);
    *(float*)(c + 0x1C) *= k;
    *(float*)(c + 0x24) *= k;
    *(float*)(c + 0x28) = d;
    r = 0.0f; if (r != d) r = 1.0f / d; else asm { .set reorder } *(float*)(c + 0x2C) = r;
    *(float*)(c + 0x34) = *(float*)(*(char**)(c + 0x30) + 0x10);
}
static inline void Reset1(char* c) { Reset(c); }
static inline u8 HitU(char* s) { return *(u8*)(s + 0x60); }
static inline void RetimeMax(char* c, float d_) { float d = d_; if (*(float*)(c + 0x54) <= d) Retime(c, d); }
static inline u8 IsZ(float f) { return f == 0.0f; }
static inline bool NBS(u8 b) { return !(b != 0); }

static inline void Shake5(char* t)
{
        float s = *cSplinedMotion_float_GetCurrVal(t + 0xB20) + cCameraShake_cPulsedShakeMagnitude_GetCurrVal(t + 0xB58);
        if (s > 0.0f) {
            V_0017A640 a;
            V_0017A640 q;
            M_0017A640 m;
            V_0017A640 e;
            V_0017A640 p;
            void* qp = cVector_ctor_float_float_float_float(&q, 0.0f, s, 0.0f, 0.0f);
            cVector_ctor_cVectorR(&a, cVector_Rotate_cMatrixR(qp, cMatrix_ctor_cEulerAngleTR(&m, cEulerAngle_T_1_2_ctor_float_float_float(&e, (float)RAND(), 0.0f, (float)RAND()))));
            cVector_Copy_WSet1(&p, &a);
            cSplinedMotion_cVector_SetTargetVal(t + 0xBA0, &p);
        }
}
static inline void Shake6(char* t) { Shake5(t); }
static inline void Shake4(char* t) { Shake6(t); }
static inline void Shake3(char* t) { Shake4(t); }
static inline void Shake2(char* t) { Shake3(t); }
static inline void Shake1(char* t) { Shake2(t); }
static inline void QS5(char* c, float dt, float inv) { QStep(c, dt, inv); }
static inline void QS4(char* c, float dt, float inv) { QS5(c, dt, inv); }
static inline void QS3(char* c, float dt, float inv) { QS4(c, dt, inv); }
static inline void QS2(char* c, float dt, float inv) { QS3(c, dt, inv); }
static inline void QS1(char* c, float dt, float inv) { QS2(c, dt, inv); }
static inline void VS5(char* c, float dt, float inv) { VStep(c, dt, inv); }
static inline void VS4(char* c, float dt, float inv) { VS5(c, dt, inv); }
static inline void VS3(char* c, float dt, float inv) { VS4(c, dt, inv); }
static inline void VS2(char* c, float dt, float inv) { VS3(c, dt, inv); }
static inline void VS1(char* c, float dt, float inv) { VS2(c, dt, inv); }
#define F(o) (*(float*)(t + (o)))
#define VV(o) (*(V_0017A640*)(t + (o)))
#define PP(o) (*(Plc*)(t + (o)))
#define B(o) (*(u8*)(t + (o)))

static inline V_0017A640 QMul4(const V_0017A640& q, const V_0017A640& p) { return QMul2(q, p); }
static inline V_0017A640 QMul3(const V_0017A640& q, const V_0017A640& p) { return QMul4(q, p); }
static inline void G1b(V_0017A640* g_, V_0017A640* d_, V_0017A640* s_, V_0017A640* e_) { V_0017A640* s; V_0017A640* d; V_0017A640* g; V_0017A640* e; g = g_; d = d_; s = s_; e = e_; *d = *g; *e = *s; }
static inline void G1(char* t)
{
    V_0017A640 g(QMul3(VV(0xAD0), VV(0x7A0)));
    G1b(&g, &VV(0x250), &VV(0xAE0), &VV(0x320));
}

static inline void UpOf2(V_0017A640* up, V_0017A640* q) { M_0017A640 m; QToMp(&m, q); V_0017A640* r = (V_0017A640*)&m; r++; *up = *r; }
static inline void UpOfS(char* s, V_0017A640* q) { M_0017A640 m; QToMp(&m, q); V_0017A640* r = (V_0017A640*)&m; r++; V_0017A640* up = (V_0017A640*)(s + 0x10); *up = *r; }
static inline void ColSet(char* s2_, V_0017A640* rot_, V_0017A640* pos_, V_0017A640* c_) { char* s2 = s2_; V_0017A640* rot; V_0017A640* c; V_0017A640* pos; rot = rot_; pos = pos_; c = c_; UpOfS(s2, rot); *(V_0017A640*)(s2 + 0x20) = *rot; *(V_0017A640*)(s2 + 0x40) = *c; *(V_0017A640*)(s2 + 0x50) = *pos; }
static inline void SubQ(V_0017A640* rp_, const V_0017A640& a, const V_0017A640& b) { V_0017A640* rp; const V_0017A640* ap; const V_0017A640* bp; rp = rp_; ap = &a; bp = &b; SubP(rp, ap, bp); }
static inline V_0017A640 Sub2B(const V_0017A640& a, const V_0017A640& b) { V_0017A640 r; SubQ(&r, a, b); return r; }
static inline float DotW1(const V_0017A640& a, const V_0017A640& b) { return Dot3(a, b); }
static inline void SP1(Plc& pl, char* t) { V_0017A640* pp = (V_0017A640*)(t + 0x300); pl.rot = VV(0x230); pl.pos = *pp; }
static inline void Toward(char* t, V_0017A640* lp, V_0017A640* a)
{
    V_0017A640 d0 = Sub2(*lp, *a);
    V_0017A640 d1 = Sub2B(*lp, VV(0xAF0));
    if (!(DotW1(d0, d1) <= 0.0f && F(0xAF4) != 0.0f)) Retime(t + 0x8B0, 0.067f);
    else Retime(t + 0x8B0, 0.5f);
}
static inline void Cur5(char* t, V_0017A640* lp) { V_0017A640 cur = O(t + 0x910)->s14(); cSplinedMotion_cVector_ResetCurrValAndResetCurrVelocity(t + 0x910, lp, &cur); }
static inline void Cur6(char* t, V_0017A640* lp) { Cur5(t, lp); }
static inline void Cur4(char* t, V_0017A640* lp) { Cur6(t, lp); }
static inline void Cur3(char* t, V_0017A640* lp) { Cur4(t, lp); }
static inline void Cur2(char* t, V_0017A640* lp) { Cur3(t, lp); }
static inline void Cur1(char* t, V_0017A640* lp) { Cur2(t, lp); }
static inline V_0017A640 RotBy(const V_0017A640& v, M4* w) { V_0017A640 o(v); V_0017A640* op = &o; MulRot(op, w); return *op; }
static inline void AddT(M4* d, const V_0017A640* s) { __asm__ volatile ("lqc2 $vf1, 0x30(%0); lqc2 $vf2, 0x0(%1); vadd.xyz $vf1, $vf1, $vf2; sqc2 $vf1, 0x30(%0)" :  : "r"(d), "r"(s) : "memory"); }
static inline void AddRot(M4* w, const V_0017A640& v) { const V_0017A640* vp = &v; V_0017A640 oo(RotBy(*vp, w)); AddT(w, &oo); }
static inline void ST1(M4* m, const V_0017A640& t) { V_0017A640* dp = (V_0017A640*)m->m[3]; *dp = t; }
static inline void ST2(M4* m, const V_0017A640& t) { ST1(m, t); }
static inline void Fill(M4* w, char* t)
{
    M_0017A640 m;
    V_0017A640* pp = (V_0017A640*)(t + 0x300);
    const V_0017A640* q = &VV(0x230);
    QToMp(&m, q);
    w->m[0][0] = ((M4*)&m)->m[0][0]; w->m[0][1] = ((M4*)&m)->m[0][1]; w->m[0][2] = ((M4*)&m)->m[0][2];
    w->m[1][0] = ((M4*)&m)->m[1][0]; w->m[1][1] = ((M4*)&m)->m[1][1]; w->m[1][2] = ((M4*)&m)->m[1][2];
    w->m[2][0] = ((M4*)&m)->m[2][0]; w->m[2][1] = ((M4*)&m)->m[2][1]; w->m[2][2] = ((M4*)&m)->m[2][2];
    w->m[0][3] = ((M4*)&m)->m[0][3]; w->m[1][3] = ((M4*)&m)->m[1][3]; w->m[2][3] = ((M4*)&m)->m[2][3];
    ST2(w, *pp);
    AddRot(w, VV(0x9F0));
    {
        V_0017A640 b(VV(0xBC0));
        M4* wp = w;
        V_0017A640* bp = &b;
        AddT(wp, bp);
    }
}
#define XX_UNUSED
extern "C" void cGameCamera_UpdateMotion(char* t_, float dt_)
{
    char* t = t_;
    char* x;
    char* s2;
    bool moving;
    float dt = dt_;
    float inv;
    V_0017A640 c1;
    V_0017A640 c0;

    if (dt == 0.0f || !B(0x200)) return;
    inv = 1.0f / dt;
    cSplinedMotion_float_NextFrame(t + 0xB20, dt, inv);
    cCameraShake_cPulsedShakeMagnitude_NextFrame(t + 0xB58, dt, inv);
    Shake1(t);

    cSplinedMotion_cVector_RestartTransition(t + 0xBA0, nGameUnits_Sec(0.01f));
    cSplinedMotion_cVector_NextFrame(t + 0xBA0, dt, inv);
    if (B(0x201)) {
        cSplinedMotion_cQuaternion_RestartTransition(t + 0x210, 0.0f);
        cSplinedMotion_cVector_RestartTransition(t + 0x2E0, 0.0f);
        cSplinedMotion_cVector_RestartTransition(t + 0x3A0, 0.0f);
        cSplinedMotion_cQuaternion_RestartTransition(t + 0x460, 0.0f);
        cSplinedMotion_cQuaternion_RestartTransition(t + 0x530, 0.0f);
        cSplinedMotion_cVector_RestartTransition(t + 0x600, 0.0f);
        cSplinedMotion_cVector_RestartTransition(t + 0x6C0, 0.0f);
        cSplinedMotion_cQuaternion_RestartTransition(t + 0x780, 0.0f);
        cSplinedMotion_cVector_RestartTransition(t + 0x850, 0.0f);
        cSplinedMotion_cVector_RestartTransition(t + 0x910, 0.0f);
        cSplinedMotion_cVector_RestartTransition(t + 0x9D0, 0.0f);
    }
    QS1(t + 0x460, dt, inv);
    VV(0x570) = VV(0x480);
    QS1(t + 0x530, dt, inv);
    Retime(t + 0x660, 0.15f);
    VS1(t + 0x600, dt, inv);
    VV(0x700) = VV(0x620);
    Retime(t + 0x720, 0.15f);
    VS1(t + 0x6C0, dt, inv);
    QS1(t + 0x780, dt, inv);
    G1(t);
    if (!B(0xC61)) VV(0x3E0) = VV(0x320);
    QS1(t + 0x210, dt, inv);
    VS1(t + 0x2E0, dt, inv);
    VS1(t + 0x3A0, dt, inv);

    s2 = *(char**)(t + 0x164);
    moving = NBS(IsZ(F(0x9C4)));
    if (B(0xC60)) {
        char* a0 = *(char**)(t + 0x130);
        Plc pl;
        O(a0)->s10(t + 0x3C0);
        V_0017A640* pp = (V_0017A640*)(t + 0x300);
        pl.rot = VV(0x230);
        pl.pos = *pp;
        ToWorld(&c0, t, &pl, VV(0xAF0));
        ToWorld(&c1, t, &pl, VV(0x930));
        ColSet(s2, &pl.rot, &pl.pos, &VV(0x3C0));
        std_vector_deleter_cVector_clear(s2 + 0x30);
        cArray_cVector_PushBackActual(s2 + 0x30, &c0);
        cArray_cVector_PushBackActual(s2 + 0x30, &c1);
        cCollisionSystem_cBox_NextFrame(t + 0x130, t, dt);
    }
    if (B(0xC60)) {
        V_0017A640 hit(*CameraCol_Sweep(s2, &c0));
        Plc pl;
        V_0017A640 lp;
        SP1(pl, t);
        ToLocal(&lp, t, &pl, hit);
        if (HitU(s2) == 0) {
            if (moving) RetimeMax(t + 0x8B0, 0.067f);
            else Retime(t + 0x8B0, 0.5f);
        } else if (moving) {
            Toward(t, &lp, &VV(0x890));
        } else {
            Toward(t, &lp, &VV(0x870));
        }
        VV(0x890) = lp;
    } else {
        VV(0x890) = VV(0xAF0);
    }
    VS1(t + 0x850, dt, inv);
    VV(0x950) = VV(0x870);
    VS1(t + 0x910, dt, inv);
    if (B(0xC60)) {
        Plc pl;
        V_0017A640 w;
        V_0017A640 up;
        V_0017A640 hit;
        V_0017A640 lp;
        u8 col;
        V_0017A640* pp = (V_0017A640*)(t + 0x300);
        pl.rot = VV(0x230);
        pl.pos = *pp;
        ToWorld(&w, t, &pl, VV(0x930));
        UpOf2(&up, &pl.rot);
        hit =  *CameraCol_Sweep(s2, &w);
        ToLocal(&lp, t, &pl, hit);
        col = HitU(s2);
        Retime(t + 0xA30, 0.067f);
        if (col) {
            Cur1(t, &lp);
        }
        V_0017A640* dst = &VV(0xA10);
        *dst = lp;
    } else {
        VV(0xA10) = VV(0x930);
    }
    VS1(t + 0x9D0, dt, inv);
    if (B(0x201)) {
        Reset1(t + 0x210);
        Reset1(t + 0x2E0);
        Reset1(t + 0x3A0);
        Reset1(t + 0x460);
        Reset1(t + 0x530);
        Reset1(t + 0x600);
        Reset1(t + 0x6C0);
        Reset1(t + 0x780);
        Reset1(t + 0x850);
        Reset1(t + 0x910);
        Reset1(t + 0x9D0);
        B(0x201) = 0;
    }
    {
        M4 w;
        Fill(&w, t);
        {
            char* x2 = *(char**)(t + 0x50);
            O(x2)->s0C(&w);
        }
        VV(0xB10) = *(V_0017A640*)w.m[3];
    }
    {
        float d = F(0xC68) - F(0xC64);
        d = ClampC(-D_0048A170, D_0048A170, d);
        float e = D_0048A178 * (d * dt);
        float a = F(0xC64) + e;
        F(0xC64) = ClampM(a, 0.00017453292f, 3.1414182f);
        F(0xC68) = F(0xC64);
    }
    {
        float lim = 1.1170107f;
        float fov = F(0xC64);
        float f;
        u8 z = HitU(t + 0x114);
        if (fov < lim) {
            x = *(char**)(t + 0x50);
            if (*(u8*)(x + 0x50)) O(x)->s58();
            Camera_UpdateZoom(t + 0x170, x + 0x10, F(0xC64));
            cCollisionSystem_cBox_NextFrame(t + 0x1C0, t, dt);
            f = F(0x178);
        } else {
            f = fov;
        }
        float k = 0.15f;
        F(0xAA0) = 1.0f / (1.0f / Libc_Tanf(0.5f * f));
        RetimeS(t + 0xA90, k);
    }
    F(0xA94) = F(0xA98);
    O(t + 0xA90)->s18();
    cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_NextFrame(t + 0xAC0, dt);
    if (cSplinedMotion_float_IsTransitionInProgress(t + 0xA90)) {
        F(0xA98) = cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_Evaluate(t + 0xAC0);
        O(t + 0xA90)->s1C();
    } else {
        F(0xA98) = F(0xAA0);
    }
    O(t + 0xA90)->s20(dt, inv);
    F(0x60) = 0.5f * (2.0f * Libc_Atanf(1.0f / (1.0f / F(0xA98))));
    cGOBJ_UpdateMotion(t, dt);
}
#undef cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_NextFrame /* merge_units */
#undef cQuatVec_Invert /* merge_units */
#undef cVector_ctor_cVectorR /* merge_units */
#undef cSplinedMotion_cVector_SetTargetVal /* merge_units */
#undef cQuatVec_ctor_cQuatVecR /* merge_units */
#undef cArray_cVector_PushBackActual /* merge_units */
#undef cSplinedMotion_cVector_IsTransitionInProgress /* merge_units */
#undef cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_cVector_cVector_NextFrame /* merge_units */
#undef cHermiteSpline_cVector_ControlPoint /* merge_units */
#undef cSplinedMotion_cVector_IsTransitionInProgress_2 /* merge_units */
#undef cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_cQuaternion_cQuaternion_NextFrame /* merge_units */
#undef cMatrix_ctor_cEulerAngleTR /* merge_units */
#undef cEulerAngle_T_1_2_ctor_float_float_float /* merge_units */
#undef cCameraShake_cPulsedShakeMagnitude_GetCurrVal /* merge_units */
#undef cSplinedMotion_float_GetCurrVal /* merge_units */
#undef cCameraShake_cPulsedShakeMagnitude_NextFrame /* merge_units */
#undef cSplinedMotion_cQuaternion_RestartTransition
#undef cSplinedMotion_cVector_RestartTransition
static inline void merge_flush_func_0017A640(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017A640 */

/* merge_units: begin func_0017C760 */
#pragma push /* merge_units */
typedef struct D2_Curve { char pad[4]; float f4; float f8; float vel; float f10; float f14; } D2_Curve;
static inline float d2_max(float a, float b) { float r; asm { max.s r, a, b } return r; }
void cSplinedMotion_float_UpdateVelocity(D2_Curve* c, float dt, float scale) {
    c->vel = scale * (c->f8 - c->f4);
    c->vel *= d2_max(0.0f, 1.0f - c->f14 * dt);
}
static inline void merge_flush_func_0017C760(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017C760 */

/* merge_units: begin func_0017C7B0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


void cSplinedMotion_float_FixUpResultOfSplineEvaluation(void) {
}
static inline void merge_flush_func_0017C7B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017C7B0 */

/* merge_units: begin func_0017C7C0 */
#pragma push /* merge_units */
#include "curve_count_down.h"

typedef struct B5dSeg { float p0, m0, p1, m1, t1, inv; } B5dSeg;
typedef struct B5dCurve { B5dSeg* seg; float t; } B5dCurve;
float cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_Evaluate(void* curve) {
    B5dCurve* c = (B5dCurve*)curve;
    B5dSeg* s = c->seg;
    float t2, t3, t;
    float h0, h1, h2, h3;
    float d = s->t1 - c->t;
    if (0.0f != s->t1) {
        t = d * s->inv;
    } else {
        t = 1.0f;
    }
    t2 = t * t;
    t3 = t2 * t;
    h0 = 1.0f + (2.0f * t3 - 3.0f * t2);
    h1 = -2.0f * t3 + 3.0f * t2;
    h2 = t + (t3 - 2.0f * t2);
    h3 = t3 - t2;
    return h0 * s->p0 + h1 * s->p1 + h2 * s->m0 + h3 * s->m1;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0017C7C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017C7C0 */

/* merge_units: begin func_0017C870 */
#pragma push /* merge_units */
typedef struct A5_Curve { char pad[0x34]; float f34; } A5_Curve;
int cSplinedMotion_float_IsTransitionInProgress(void* curve) {
    A5_Curve* c = (A5_Curve*)curve;
    return !(c->f34 == 0.0f);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0017C870(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017C870 */

/* merge_units: begin func_0017C8A0 */
#pragma push /* merge_units */
/* Count a curve's remaining time down to zero. */
DEFINE_CURVE_COUNT_DOWN(cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_NextFrame)
static inline void merge_flush_func_0017C8A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017C8A0 */

/* merge_units: begin func_0017C900 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef struct B4CurveTgt { char pad[0x10]; float f10; } B4CurveTgt;
class B4Curve {
public:
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual float GetSpeed();
    float f4; float f8; float fC; float f10; float f14;
    char f18[8];
    float f20; float f24; float f28; float f2C;
    B4CurveTgt* tgt;
    float f34;
};
#if 0 /* merge_units */
extern "C" void cHermiteSplineWithScaledDuration_float_dtor(void*, int);
#endif /* merge_units */
extern "C" void* cHermiteSplineWithScaledDuration_float_dtor(void* self, short deleteFlag); /* merge_units */
namespace mu_func_0017C900 { extern "C" void cHermiteSplineWithScaledDuration_float_dtor(void*, int); } /* merge_units */
#define cHermiteSplineWithScaledDuration_float_dtor mu_func_0017C900::cHermiteSplineWithScaledDuration_float_dtor /* merge_units */

extern "C" void* opNew_uint_voidP(int, void*);
#if 0 /* merge_units */
extern "C" void cHermiteSplineWithScaledDuration_float_ctor_floatR_floatR_floatR_floatR_etc(float, void*, float*, float*, float*, float*);
#endif /* merge_units */
struct Crv_CA00; /* merge_units */
extern "C" Crv_CA00* cHermiteSplineWithScaledDuration_float_ctor_floatR_floatR_floatR_floatR_etc(Crv_CA00* c, float* v0, float* s0, float* v1, float* s1, float dur); /* merge_units */
namespace mu_func_0017C900 { extern "C" void cHermiteSplineWithScaledDuration_float_ctor_floatR_floatR_floatR_floatR_etc(float, void*, float*, float*, float*, float*); } /* merge_units */
#define cHermiteSplineWithScaledDuration_float_ctor_floatR_floatR_floatR_floatR_etc mu_func_0017C900::cHermiteSplineWithScaledDuration_float_ctor_floatR_floatR_floatR_floatR_etc /* merge_units */

static inline bool b4NonZero(float x) { return !(0.0f == x); }
extern "C" void cSplinedMotion_float_UpdateSplinePoints(B4Curve* p) {
    unsigned char go = 0;
    if (p->f34 == p->tgt->f10 && !(p->f28 <= 0.0f)) go = 1;
    if (go) {
        float s[1];
        void* n;
        s[0] = p->GetSpeed();
        cHermiteSplineWithScaledDuration_float_dtor(p->f18, -1);
        n = opNew_uint_voidP(0x18, p->f18);
        if (n) cHermiteSplineWithScaledDuration_float_ctor_floatR_floatR_floatR_floatR_etc(p->f28, n, &p->f8, &p->fC, &p->f10, s);
    } else if (b4NonZero(p->f34)) {
        float s = p->GetSpeed();
        float v = s * p->f28;
        p->f20 = p->f10;
        p->f24 = v;
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cHermiteSplineWithScaledDuration_float_dtor /* merge_units */
#undef cHermiteSplineWithScaledDuration_float_ctor_floatR_floatR_floatR_floatR_etc /* merge_units */
static inline void merge_flush_func_0017C900(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017C900 */

/*
 * SFOGame/Source/gameCamera: 41 files, 0017CA00-0017DBF0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0017CA00 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "trivial_dtor.h"
#pragma pop

#pragma cplusplus on
inline void* operator new(unsigned int, void* p) { return p; }
struct Key_CA00 { float v; float s; Key_CA00() {} };
struct Crv_CA00 { Key_CA00 k[2]; float dur; float inv; };
/* two-key curve: keys (*v0, *s0 * dur) and (*v1, *s1 * dur), duration and inverse */
#pragma push
#pragma opt_unroll_loops off
extern "C" Crv_CA00* cHermiteSplineWithScaledDuration_float_ctor_floatR_floatR_floatR_floatR_etc(Crv_CA00* c, float* v0, float* s0, float* v1, float* s1, float dur)
{
    float vs0; float vs1;
    vs1 = *s1 * dur; vs0 = *s0 * dur;
    { Key_CA00* e = c->k; do { new (e) Key_CA00; } while (++e != c->k + 2); }
    c->k[0].v = *v0;
    c->k[0].s = vs0;
    c->k[1].v = *v1;
    c->k[1].s = vs1;
    c->dur = dur;
    c->inv = (dur != 0.0f) ? 1.0f / dur : 0.0f;
    return c;
}
#pragma pop
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0017CA00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017CA00 */

/* merge_units: begin cHermiteSplineWithScaledDuration_float_dtor */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor with nothing to destroy. */
DEFINE_TRIVIAL_DTOR(cHermiteSplineWithScaledDuration_float_dtor)
static inline void merge_flush_cHermiteSplineWithScaledDuration_float_dtor(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cHermiteSplineWithScaledDuration_float_dtor */

/* merge_units: begin func_0017CAE0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma peephole off
#pragma opt_propagation off
typedef Vec4 V4c;
class CamCAE0 {
public:
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual V4c GetTangent();
    char pad04[0x1C];
    V4c p20;
    V4c p30;
    V4c p40;
    char pad50[0x10];
    char sp60[0x40];
    float fA0;
};
extern "C" void* cHermiteSplineWithScaledDuration_cVector_dtor(void*, short);
#if 0 /* merge_units */
extern "C" void cHermiteSplineWithScaledDuration_cVector_ctor_cVectorR_cVectorR_cVectorR_cVectorR_etc(void*, V4c*, V4c*, V4c*, V4c*, float);
#endif /* merge_units */
struct HSD; /* merge_units */
struct V_0017CB70; /* merge_units */
extern "C" HSD* cHermiteSplineWithScaledDuration_cVector_ctor_cVectorR_cVectorR_cVectorR_cVectorR_etc(HSD* p, const V_0017CB70* p0, const V_0017CB70* v0, const V_0017CB70* p1, const V_0017CB70* v1, float duration); /* merge_units */
namespace mu_func_0017CAE0 { extern "C" void cHermiteSplineWithScaledDuration_cVector_ctor_cVectorR_cVectorR_cVectorR_cVectorR_etc(void*, V4c*, V4c*, V4c*, V4c*, float); } /* merge_units */
#define cHermiteSplineWithScaledDuration_cVector_ctor_cVectorR_cVectorR_cVectorR_cVectorR_etc mu_func_0017CAE0::cHermiteSplineWithScaledDuration_cVector_ctor_cVectorR_cVectorR_cVectorR_cVectorR_etc /* merge_units */




namespace mu_func_0017CAE0 { extern "C" /* merge_units */
void cSplinedMotion_cVector_ResetCurrValAndResetCurrVelocity(CamCAE0* c, V4c* a, V4c* b)
{
    V4c t;
    void* n;
    /* empty asm: emits nothing, only a scheduling barrier keeping the lq after addiu d */
    { V4c* d = &c->p20; asm { .set noreorder; .set reorder } *d = *a; }
    c->p30 = *b;
    t = c->GetTangent();
    cHermiteSplineWithScaledDuration_cVector_dtor(c->sp60, -1);
    n = opNew_uint_voidP(0x50, c->sp60);
    if (n) cHermiteSplineWithScaledDuration_cVector_ctor_cVectorR_cVectorR_cVectorR_cVectorR_etc(n, &c->p20, &c->p30, &c->p40, &t, c->fA0);
}
} /* merge_units */
#define cSplinedMotion_cVector_ResetCurrValAndResetCurrVelocity mu_func_0017CAE0::cSplinedMotion_cVector_ResetCurrValAndResetCurrVelocity /* merge_units */
#undef cHermiteSplineWithScaledDuration_cVector_ctor_cVectorR_cVectorR_cVectorR_cVectorR_etc /* merge_units */
#undef cSplinedMotion_cVector_ResetCurrValAndResetCurrVelocity /* merge_units */
static inline void merge_flush_func_0017CAE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017CAE0 */

/* merge_units: begin func_0017CB70 */
#pragma push /* merge_units */
/* cHermiteSplineWithScaledDuration<cVector>(p0, v0, p1, v1, duration): base cHermiteSpline(p0, v0*duration, p1, v1*duration), then duration and its inverse. */
#pragma cplusplus on
#pragma exceptions off
#pragma always_inline on
#pragma inline_depth(8)
struct V_0017CB70 {
    float x, y, z, w;
    V_0017CB70() {}
    V_0017CB70(const V_0017CB70& o) { V_0017CB70* d = this; __int128 t; const V_0017CB70* s = &o; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(d), "r"(s) : "memory"); }
    V_0017CB70& operator=(const V_0017CB70& o) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(this), "r"(&o) : "memory"); return *this; }
    V_0017CB70 operator*(float k) const;
} __attribute__((aligned(16)));
static inline void ScaleTo(V_0017CB70* d, const V_0017CB70* s, float k) { __int128 r = 0; V_0017CB70* dd = d; asm {
        .set noreorder
        lqc2 vf1, 0x0(s)
        mfc1 r, k
        qmtc2.ni r, vf2
        vmulx.xyzw vf1, vf1, vf2x
        sqc2 vf1, 0x0(dd)
        .set reorder
    } }
inline V_0017CB70 V_0017CB70::operator*(float k) const { V_0017CB70 t; ScaleTo(&t, this, k); return t; }
struct CP {
    V_0017CB70 position;
    V_0017CB70 tangent;
    CP() {}
};
struct Arr { CP d[2]; CP& operator[](int i) { return d[i]; } };
struct HSD {
    Arr mPoints;
    float mDuration;
    float mOneOverDuration;
};
static inline void HS_ctor(HSD* p, const V_0017CB70& p0, V_0017CB70 v0, const V_0017CB70& p1, V_0017CB70 v1)
{
    {
        CP* q = p->mPoints.d;
        do { q++; } while (q != p->mPoints.d + 2);
    }
    p->mPoints[0].position = p0;
    p->mPoints[0].tangent = v0;
    p->mPoints[1].position = p1;
    p->mPoints[1].tangent = v1;
}
extern "C" HSD* cHermiteSplineWithScaledDuration_cVector_ctor_cVectorR_cVectorR_cVectorR_cVectorR_etc(HSD* p, const V_0017CB70* p0, const V_0017CB70* v0, const V_0017CB70* p1, const V_0017CB70* v1, float duration)
{
    HS_ctor(p, *p0, *v0 * duration, *p1, *v1 * duration);
    p->mDuration = duration;
    p->mOneOverDuration = (duration != 0.0f) ? 1.0f / duration : 0.0f;
    return p;
}
static inline void merge_flush_func_0017CB70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017CB70 */

/* merge_units: begin func_0017CC60 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor with nothing to destroy. */
DEFINE_TRIVIAL_DTOR(cHermiteSplineWithScaledDuration_cVector_dtor)
static inline void merge_flush_func_0017CC60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017CC60 */

/* merge_units: begin func_0017CCB0 */
#pragma push /* merge_units */
#include "vu0_quat_rot.h"
typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4;
typedef struct P_CCB0 { V4 rot; V4 pos; } P_CCB0;
#pragma push
#pragma peephole off
#pragma opt_propagation off
#pragma opt_common_subs off
#pragma opt_dead_assignments off
P_CCB0* cQuatVec_Invert(P_CCB0* p) {
    float d;
    int t;
    asm {
        lqc2 vf1, 0x0(p)
        lqc2 vf2, 0x0(p)
        vmul.xyzw vf3, vf1, vf2
        mtsah zero, 6
        vmulax.w ACC, vf0, vf3x
        vmadday.w ACC, vf0, vf3y
        vmaddaz.w ACC, vf0, vf3z
        vmaddw.w vf4, vf0, vf3w
        qmfc2.ni t, vf4
        qfsrv t, t, t
        mtc1 t, d
    }
    if (d != 0.0f) {
        VU0_NEG3(p, p)
        {
        float inv;
        __int128 q = 0; /* dead init kept by opt_dead_assignments off: retail's paddub v0,zero,zero */
        inv = 1.0f / d;
        asm {
            .set noreorder
            lqc2 vf1, 0x0(p)
            mfc1 q, inv
            qmtc2.ni q, vf2
            vmulx.xyzw vf1, vf1, vf2x
            sqc2 vf1, 0x0(p)
            .set reorder
        }
        }
    }
    { V4* a; a = &p->pos; VU0_NEG3(a, a) }
    { V4* v; v = &p->pos; VU0_QROT(v, p, v) }
    return p;
}
#pragma pop
static inline void merge_flush_func_0017CCB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017CCB0 */

/* merge_units: begin func_0017CD90 */
#pragma push /* merge_units */
/* Retail computes each quadword address separately (peephole pass off). */
#pragma peephole off

typedef struct VecPair { Vec4 a; Vec4 b; } VecPair;

static inline Vec4* CopyVec(Vec4* d, Vec4* s)
{
    *d = *s;
    return d;
}

/* Copies a pair of 16-byte vectors; returns the destination. */
VecPair* cQuatVec_ctor_cQuatVecR(VecPair* dst, VecPair* src)
{
    CopyVec(&dst->a, &src->a);
    CopyVec(&dst->b, &src->b);
    return dst;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0017CD90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017CD90 */

/* merge_units: begin func_0017CDB0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


/* Vector of 16-byte records: +4 count, +8 data. */
typedef struct VecRecordList {
    int unk0;
    int count;
    char* data;
} VecRecordList;

extern int std_vector_imp_cVector_insert(VecRecordList* list, char* pos, int n, int value);

/* Appends one record at the end of the list. */
int cArray_cVector_PushBackActual(VecRecordList* list, int value) {
    return std_vector_imp_cVector_insert(list, list->data + (list->count << 4), 1, value);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0017CDB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017CDB0 */

/* merge_units: begin func_0017CDD0 */
#pragma push /* merge_units */
/* cSplinedMotion_cVector_UpdateVelocity: rate = (b - a) * k; rate *= max(0, 1 - damp * dt). Hand-matched (auto1 family seed).
 * The empty `.set noreorder/.set reorder` asm blocks are scheduling barriers that reproduce retail instruction order. */

typedef struct CR_t { char pad[0x10]; V4 a; V4 b; V4 rate; char pad40[0x10]; float damp; } CR_t;
#pragma push
#pragma peephole off
#pragma opt_propagation off
#pragma opt_common_subs off
#pragma opt_dead_assignments off
static inline float CR_Max(float a, float b) { float r = 0.0f; asm { max.s r, a, b } return r; }
void cSplinedMotion_cVector_UpdateVelocity(CR_t* c, float dt, float k) {
    V4 u; V4 t; V4 s; V4 d; V4* q;
    {
        V4* q = &d; V4* x = &c->b; V4* y;
        asm { .set noreorder; .set reorder }
        y = &c->a;
        asm { lqc2 vf1, 0x0(x); lqc2 vf2, 0x0(y); vsub.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(q) }
    }
    {
        __int128 tt = 0; V4* p; V4* ss = &d; V4* dd = &t;
        *dd = *ss; p = &t; q = &s;
        asm { .set noreorder; lqc2 vf1, 0x0(p); mfc1 tt, k; qmtc2.ni tt, vf2; vmulx.xyzw vf1, vf1, vf2x; sqc2 vf1, 0x0(q); .set reorder }
    }
    {
        V4* d2; V4* ss; V4* d1 = &u;
        asm { .set noreorder; .set reorder }
        *d1 = *q; ss = &u; d2 = &c->rate; *d2 = *ss;
    }
    {
        float f = CR_Max(0.0f, 1.0f - c->damp * dt); __int128 tt = 0; V4* q = &c->rate; V4* p = &c->rate;
        asm { .set noreorder; lqc2 vf1, 0x0(p); mfc1 tt, f; qmtc2.ni tt, vf2; vmulx.xyzw vf1, vf1, vf2x; sqc2 vf1, 0x0(q); .set reorder }
    }
}
#pragma pop
static inline void merge_flush_func_0017CDD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017CDD0 */

/* merge_units: begin func_0017CE90 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


void cSplinedMotion_cVector_FixUpResultOfSplineEvaluation(void) {
}
static inline void merge_flush_func_0017CE90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017CE90 */

/* merge_units: begin func_0017CEA0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma exceptions off
namespace GameCameraSplineEval {
struct V_0017CB70 {
    float x, y, z, w;
    V_0017CB70() {}
    V_0017CB70(const V_0017CB70& o) { V_0017CB70* d = this; __int128 t; const V_0017CB70* s = &o; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(d), "r"(s) : "memory"); }
    V_0017CB70& operator=(const V_0017CB70& o) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(this), "r"(&o) : "memory"); return *this; }
    V_0017CB70 operator*(float k) const;
} __attribute__((aligned(16)));
static inline void ScaleTo(V_0017CB70* d, const V_0017CB70* s, float k) { __int128 r = 0; V_0017CB70* dd = d; asm {
        .set noreorder
        lqc2 vf1, 0x0(s)
        mfc1 r, k
        qmtc2.ni r, vf2
        vmulx.xyzw vf1, vf1, vf2x
        sqc2 vf1, 0x0(dd)
        .set reorder
    } }
static inline V_0017CB70 Scaled(const V_0017CB70& v, float k) { V_0017CB70 t; ScaleTo(&t, &v, k); return t; } inline V_0017CB70 V_0017CB70::operator*(float k) const { return Scaled(*this, k); }
static inline void AddTo(V_0017CB70* d, const V_0017CB70* a, const V_0017CB70* b) { asm {
        lqc2 vf1, 0x0(a)
        lqc2 vf2, 0x0(b)
        vadd.xyzw vf1, vf1, vf2
        sqc2 vf1, 0x0(d)
    } }
static inline V_0017CB70 operator+(V_0017CB70 a, V_0017CB70 b) { V_0017CB70 t; const V_0017CB70* pa = &a; AddTo(&t, pa, &b); return t; }
struct CP {
    V_0017CB70 position;
    V_0017CB70 tangent;
    CP() {}
};
struct Arr { CP d[2]; const CP& operator[](int i) const { return d[i]; } };
struct HS {
    Arr mPoints;
    V_0017CB70 Evaluate(float u) const;
};
inline V_0017CB70 HS::Evaluate(float u) const
{
    float uSquared = u * u;
    float uCubed = uSquared * u;
    float h0 = 1.0f + (2.0f * uCubed - 3.0f * uSquared);
    float h1 = -2.0f * uCubed + 3.0f * uSquared;
    float h2 = u + (uCubed - 2.0f * uSquared);
    float h3 = uCubed - uSquared;
    return mPoints[0].position * h0 + mPoints[1].position * h1 + mPoints[0].tangent * h2 + mPoints[1].tangent * h3;
}
}
typedef struct A1_X { char pad[0x40]; float f40; float f44; } A1_X;
typedef struct A1_P { A1_X* x; float t; } A1_P;
extern "C" GameCameraSplineEval::V_0017CB70 cHermiteSpline_cVector_Evaluate(const GameCameraSplineEval::HS*, float);
namespace mu_func_0017CEA0 { extern "C" /* merge_units */
GameCameraSplineEval::V_0017CB70 cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_cVector_cVector_Evaluate(A1_P* p) {
    A1_X* x = p->x;
    float d = x->f40 - p->t;
    float r;
    if (x->f40 != 0.0f) r = d * x->f44;
    else r = 1.0f;
    return cHermiteSpline_cVector_Evaluate((const GameCameraSplineEval::HS*)x, r);
}
} /* merge_units */
#define cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_cVector_cVector_Evaluate mu_func_0017CEA0::cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_cVector_cVector_Evaluate /* merge_units */
#undef cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_cVector_cVector_Evaluate /* merge_units */
static inline void merge_flush_func_0017CEA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017CEA0 */

/* merge_units: begin func_0017CEE0 */
#pragma push /* merge_units */
/* cHermiteSpline::Evaluate(u): Hermite basis h0..h3 times P0, P1, T0, T1 summed with by-value operator+; product temps one inline level deeper (Scaled) to get retail's stack layout. */
#pragma cplusplus on
#pragma exceptions off
#pragma always_inline on
#pragma inline_depth(8)
extern "C" GameCameraSplineEval::V_0017CB70 cHermiteSpline_cVector_Evaluate(const GameCameraSplineEval::HS* s, float u)
{
    return s->Evaluate(u);
}
static inline void merge_flush_func_0017CEE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017CEE0 */

/* merge_units: begin func_0017D070 */
#pragma push /* merge_units */
typedef struct S17D070 { char pad[0xB4]; float fB4; } S17D070;
int cSplinedMotion_cVector_IsTransitionInProgress(S17D070* s) {
    return !(s->fB4 == 0.0f);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0017D070(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017D070 */

/* merge_units: begin func_0017D0A0 */
#pragma push /* merge_units */
/* Count a curve's remaining time down to zero. */
DEFINE_CURVE_COUNT_DOWN(cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_cVector_cVector_NextFrame)
static inline void merge_flush_func_0017D0A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017D0A0 */

/* merge_units: begin func_0017D100 */
#pragma push /* merge_units */
/* cSplinedMotion::UpdateSplinePoints: on target change rebuild the hermite spline with GetSpeed() as end tangent, else rescale the end tangent into the existing spline. */
#pragma cplusplus on
#pragma inline_depth(8)

struct V_0017D100 {
    float x, y, z, w;
    V_0017D100() {}
    V_0017D100(const V_0017D100& o) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); }
    V_0017D100& operator=(const V_0017D100& o) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); return *this; }
} __attribute__((aligned(16)));

static inline void ScaleTo_0017D100(V_0017D100* d, const V_0017D100* v, float k)
{
    int t;
    __asm__ volatile(".set noreorder; lqc2 vf1, 0x0(%2); mfc1 %0, %3; qmtc2.ni %0, vf2; vmulx.xyzw vf1, vf1, vf2x; sqc2 vf1, 0x0(%1); .set reorder" : "=&r"(t) : "r"(d), "r"(v), "f"(k) : "memory");
}
static inline void ScaleTo2(V_0017D100* d, const V_0017D100* v, float k) { ScaleTo_0017D100(d, v, k); }
static inline V_0017D100 Scaled_0017D100(const V_0017D100& v, float k)
{
    V_0017D100 r;
    ScaleTo2(&r, &v, k);
    return r;
}

static inline void Asg(V_0017D100* d, const V_0017D100& s) { *d = s; }
struct Spline {
    char pad0[0x20];
    V_0017D100 a;
    V_0017D100 b;
    float t;
    void Set(const V_0017D100& na, const V_0017D100& nb) { V_0017D100* p = &a; V_0017D100* q = &a; *q = na; Asg(p + 1, nb); }
};

static inline void SetSc(Spline* s, const V_0017D100& a, const V_0017D100& z, float t) { s->Set(a, Scaled_0017D100(z, t)); }
struct Ref { char pad0[0x40]; float f40; };

struct Cam_0017D100 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual V_0017D100 GetSpeed();
    char pad4[0x1C];
    V_0017D100 p20;
    V_0017D100 p30;
    V_0017D100 p40;
    char pad50[0x10];
    Spline sp;
    Ref* ref;
    float fB4;
};

extern "C" {
void* cHermiteSplineWithScaledDuration_cVector_dtor(void* p, short f);

void* opNew_uint_voidP(int size, void* p);

#if 0 /* merge_units */
void cHermiteSplineWithScaledDuration_cVector_ctor_cVectorR_cVectorR_cVectorR_cVectorR_etc(void* p, V_0017D100* a, V_0017D100* b, V_0017D100* c, V_0017D100* d, float t);
#endif /* merge_units */
namespace mu_func_0017D100 { extern "C" void cHermiteSplineWithScaledDuration_cVector_ctor_cVectorR_cVectorR_cVectorR_cVectorR_etc(void* p, V_0017D100* a, V_0017D100* b, V_0017D100* c, V_0017D100* d, float t); } /* merge_units */
#define cHermiteSplineWithScaledDuration_cVector_ctor_cVectorR_cVectorR_cVectorR_cVectorR_etc mu_func_0017D100::cHermiteSplineWithScaledDuration_cVector_ctor_cVectorR_cVectorR_cVectorR_cVectorR_etc /* merge_units */



}

extern "C" void cSplinedMotion_cVector_UpdateSplinePoints(Cam_0017D100* c)
{
    Ref* r = c->ref; bool go = 0; float f = r->f40; bool eq = c->fB4 == f; if (eq && !(c->sp.t <= 0.0f)) go = 1;
    if (go) {
        V_0017D100 z = c->GetSpeed();
        cHermiteSplineWithScaledDuration_cVector_dtor(&c->sp, -1);
        void* p = opNew_uint_voidP(0x50, &c->sp);
        if (p)
            cHermiteSplineWithScaledDuration_cVector_ctor_cVectorR_cVectorR_cVectorR_cVectorR_etc(p, &c->p20, &c->p30, &c->p40, &z, c->sp.t);
    } else {
        bool zf = c->fB4 == 0.0f;
        if ((zf != 0) ^ 1) {
            V_0017D100 z = c->GetSpeed();
            SetSc(&c->sp, c->p40, z, c->sp.t);
        }
    }
}
#undef cHermiteSplineWithScaledDuration_cVector_ctor_cVectorR_cVectorR_cVectorR_cVectorR_etc /* merge_units */
static inline void merge_flush_func_0017D100(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017D100 */

/* merge_units: begin func_0017D260 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


/* Address of 32-byte element i. */
char* cHermiteSpline_cVector_ControlPoint(char* base, int i) {
    return base + (i << 5);
}
static inline void merge_flush_func_0017D260(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017D260 */

/* merge_units: begin func_0017D270 */
#pragma push /* merge_units */
/* cSplinedMotion_cQuaternion_UpdateVelocity: rate = (b - a) * k; rate *= max(0, 1 - damp * dt). Hand-matched (auto1 family seed).
 * The empty `.set noreorder/.set reorder` asm blocks are scheduling barriers that reproduce retail instruction order. */

#pragma push
#pragma peephole off
#pragma opt_propagation off
#pragma opt_common_subs off
#pragma opt_dead_assignments off

void cSplinedMotion_cQuaternion_UpdateVelocity(CR_t* c, float dt, float k) {
    V4 u; V4 t; V4 s; V4 d; V4* q;
    {
        V4* q = &d; V4* x = &c->b; V4* y;
        asm { .set noreorder; .set reorder }
        y = &c->a;
        asm { lqc2 vf1, 0x0(x); lqc2 vf2, 0x0(y); vsub.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(q) }
    }
    {
        __int128 tt = 0; V4* p; V4* ss = &d; V4* dd = &t;
        *dd = *ss; p = &t; q = &s;
        asm { .set noreorder; lqc2 vf1, 0x0(p); mfc1 tt, k; qmtc2.ni tt, vf2; vmulx.xyzw vf1, vf1, vf2x; sqc2 vf1, 0x0(q); .set reorder }
    }
    {
        V4* d2; V4* ss; V4* d1 = &u;
        asm { .set noreorder; .set reorder }
        *d1 = *q; ss = &u; d2 = &c->rate; *d2 = *ss;
    }
    {
        float f = CR_Max(0.0f, 1.0f - c->damp * dt); __int128 tt = 0; V4* q = &c->rate; V4* p = &c->rate;
        asm { .set noreorder; lqc2 vf1, 0x0(p); mfc1 tt, f; qmtc2.ni tt, vf2; vmulx.xyzw vf1, vf1, vf2x; sqc2 vf1, 0x0(q); .set reorder }
    }
}
#pragma pop
static inline void merge_flush_func_0017D270(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017D270 */

/* merge_units: begin func_0017D330 */
#pragma push /* merge_units */
void cSplinedMotion_cQuaternion_FixUpResultOfSplineEvaluation(void) {
}
static inline void merge_flush_func_0017D330(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017D330 */

/* merge_units: begin func_0017D340 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma exceptions off
typedef struct A2C17D { char pad[0x40]; float f40; float f44; } A2C17D;
typedef struct A2S17D { A2C17D* c; float t; } A2S17D;
extern "C" GameCameraSplineEval::V_0017CB70 cHermiteSpline_cQuaternion_Evaluate(const GameCameraSplineEval::HS*, float);
namespace mu_func_0017D340 { extern "C" /* merge_units */
GameCameraSplineEval::V_0017CB70 cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_cQuaternion_cQuaternion_Evaluate(A2S17D* s) {
    A2C17D* c = s->c;
    float d = c->f40 - s->t;
    float v;
    if (c->f40 != 0.0f) v = d * c->f44;
    else v = 1.0f;
    return cHermiteSpline_cQuaternion_Evaluate((const GameCameraSplineEval::HS*)c, v);
}
} /* merge_units */
#define cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_cQuaternion_cQuaternion_Evaluate mu_func_0017D340::cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_cQuaternion_cQuaternion_Evaluate /* merge_units */
#undef cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_cQuaternion_cQuaternion_Evaluate /* merge_units */
static inline void merge_flush_func_0017D340(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017D340 */

/* merge_units: begin func_0017D380 */
#pragma push /* merge_units */
/* cHermiteSpline::Evaluate(u): Hermite basis h0..h3 times P0, P1, T0, T1 summed with by-value operator+; product temps one inline level deeper (Scaled) to get retail's stack layout. */
#pragma cplusplus on
#pragma exceptions off
#pragma always_inline on
#pragma inline_depth(8)
extern "C" GameCameraSplineEval::V_0017CB70 cHermiteSpline_cQuaternion_Evaluate(const GameCameraSplineEval::HS* s, float u)
{
    return s->Evaluate(u);
}
static inline void merge_flush_func_0017D380(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017D380 */

/* merge_units: begin cSplinedMotion_cVector_IsTransitionInProgress_2 */
#pragma push /* merge_units */
typedef struct A1_S { char pad[0xB4]; float fB4; } A1_S;
int cSplinedMotion_cVector_IsTransitionInProgress_2(A1_S* o) {
    return !(o->fB4 == 0.0f);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0017D510(void) {}
#pragma pop /* merge_units */
/* merge_units: end cSplinedMotion_cVector_IsTransitionInProgress_2 */

/* merge_units: begin func_0017D540 */
#pragma push /* merge_units */
typedef struct F17D540_t { int pad0; float v; } F17D540_t;
static inline float F17D540_Max(float a, float b) {
    float r;
    asm {
        mov.s r, a
        max.s r, b, r
    }
    return r;
}
int cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_cQuaternion_cQuaternion_NextFrame(F17D540_t* p, float dt) {
    float old = p->v;
    p->v -= dt;
    p->v = F17D540_Max(p->v, 0.0f);
    return old > 0.0f && p->v == 0.0f;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0017D540(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017D540 */

/* merge_units: begin func_0017D5A0 */
#pragma push /* merge_units */
/* cSplinedMotion::UpdateSplinePoints: on target change rebuild the hermite spline with GetSpeed() as end tangent, else rescale the end tangent into the existing spline. */
#pragma cplusplus on
#pragma inline_depth(8)

struct V_0017D5A0 {
    float x, y, z, w;
    V_0017D5A0() {}
    V_0017D5A0(const V_0017D5A0& o) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); }
    V_0017D5A0& operator=(const V_0017D5A0& o) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); return *this; }
} __attribute__((aligned(16)));

static inline void ScaleTo_0017D5A0(V_0017D5A0* d, const V_0017D5A0* v, float k)
{
    int t;
    __asm__ volatile(".set noreorder; lqc2 vf1, 0x0(%2); mfc1 %0, %3; qmtc2.ni %0, vf2; vmulx.xyzw vf1, vf1, vf2x; sqc2 vf1, 0x0(%1); .set reorder" : "=&r"(t) : "r"(d), "r"(v), "f"(k) : "memory");
}
static inline void ScaleTo2_0017D5A0(V_0017D5A0* d, const V_0017D5A0* v, float k) { ScaleTo_0017D5A0(d, v, k); }
static inline V_0017D5A0 Scaled_0017D5A0(const V_0017D5A0& v, float k)
{
    V_0017D5A0 r;
    ScaleTo2_0017D5A0(&r, &v, k);
    return r;
}

static inline void Asg_0017D5A0(V_0017D5A0* d, const V_0017D5A0& s) { *d = s; }
struct Spline_0017D5A0 {
    char pad0[0x20];
    V_0017D5A0 a;
    V_0017D5A0 b;
    float t;
    void Set(const V_0017D5A0& na, const V_0017D5A0& nb) { V_0017D5A0* p = &a; V_0017D5A0* q = &a; *q = na; Asg_0017D5A0(p + 1, nb); }
};

static inline void SetSc_0017D5A0(Spline_0017D5A0* s, const V_0017D5A0& a, const V_0017D5A0& z, float t) { s->Set(a, Scaled_0017D5A0(z, t)); }

struct Cam_0017D5A0 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual V_0017D5A0 GetSpeed();
    char pad4[0x1C];
    V_0017D5A0 p20;
    V_0017D5A0 p30;
    V_0017D5A0 p40;
    char pad50[0x10];
    Spline_0017D5A0 sp;
    Ref* ref;
    float fB4;
};

extern "C" {
void* cHermiteSplineWithScaledDuration_cQuaternion_dtor(void* p, short f);

#if 0 /* merge_units */
void cHermiteSplineWithScaledDuration_cQuaternion_ctor(void* p, V_0017D5A0* a, V_0017D5A0* b, V_0017D5A0* c, V_0017D5A0* d, float t);
#endif /* merge_units */
HSD* cHermiteSplineWithScaledDuration_cQuaternion_ctor(HSD* p, const V_0017CB70* p0, const V_0017CB70* v0, const V_0017CB70* p1, const V_0017CB70* v1, float duration); /* merge_units */
namespace mu_func_0017D5A0 { extern "C" void cHermiteSplineWithScaledDuration_cQuaternion_ctor(void* p, V_0017D5A0* a, V_0017D5A0* b, V_0017D5A0* c, V_0017D5A0* d, float t); } /* merge_units */
#define cHermiteSplineWithScaledDuration_cQuaternion_ctor mu_func_0017D5A0::cHermiteSplineWithScaledDuration_cQuaternion_ctor /* merge_units */



}

extern "C" void cSplinedMotion_cQuaternion_UpdateSplinePoints(Cam_0017D5A0* c)
{
    Ref* r = c->ref; bool go = 0; float f = r->f40; bool eq = c->fB4 == f; if (eq && !(c->sp.t <= 0.0f)) go = 1;
    if (go) {
        V_0017D5A0 z = c->GetSpeed();
        cHermiteSplineWithScaledDuration_cQuaternion_dtor(&c->sp, -1);
        void* p = opNew_uint_voidP(0x50, &c->sp);
        if (p)
            cHermiteSplineWithScaledDuration_cQuaternion_ctor(p, &c->p20, &c->p30, &c->p40, &z, c->sp.t);
    } else {
        bool zf = c->fB4 == 0.0f;
        if ((zf != 0) ^ 1) {
            V_0017D5A0 z = c->GetSpeed();
            SetSc_0017D5A0(&c->sp, c->p40, z, c->sp.t);
        }
    }
}
#undef cHermiteSplineWithScaledDuration_cQuaternion_ctor /* merge_units */
static inline void merge_flush_func_0017D5A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017D5A0 */

/* merge_units: begin func_0017D700 */
#pragma push /* merge_units */
/* cHermiteSplineWithScaledDuration<cQuaternion>(p0, v0, p1, v1, duration): base cHermiteSpline(p0, v0*duration, p1, v1*duration), then duration and its inverse. */
#pragma cplusplus on
#pragma exceptions off
#pragma always_inline on
#pragma inline_depth(8)
extern "C" HSD* cHermiteSplineWithScaledDuration_cQuaternion_ctor(HSD* p, const V_0017CB70* p0, const V_0017CB70* v0, const V_0017CB70* p1, const V_0017CB70* v1, float duration)
{
    HS_ctor(p, *p0, *v0 * duration, *p1, *v1 * duration);
    p->mDuration = duration;
    p->mOneOverDuration = (duration != 0.0f) ? 1.0f / duration : 0.0f;
    return p;
}
static inline void merge_flush_func_0017D700(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017D700 */

/* merge_units: begin func_0017D7F0 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor with nothing to destroy. */
DEFINE_TRIVIAL_DTOR(cHermiteSplineWithScaledDuration_cQuaternion_dtor)
static inline void merge_flush_func_0017D7F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017D7F0 */

/* merge_units: begin func_0017D840 */
#pragma push /* merge_units */
#include "vu0_scale_eq.h"
#pragma push
#pragma peephole off
#pragma opt_propagation off
CURVE_RETIME_FUNC(cSplinedMotion_cQuaternion_RestartTransition)
#pragma pop
static inline void merge_flush_func_0017D840(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017D840 */

/* merge_units: begin func_0017D8E0 */
#pragma push /* merge_units */
void cHermiteSplineWithScaledDuration_cVector_Evaluate(char* arg0, char* arg1, float farg0); /* gsynth: defined below */
#pragma cplusplus on
struct V_0017D8E0 {
    float x, y, z, w;
    V_0017D8E0() {}
    V_0017D8E0(const V_0017D8E0& o) { void* xx = this; /* dead on purpose: retail keeps this addiu */ __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); }
    V_0017D8E0& operator=(const V_0017D8E0& o) { void* xx = this; /* dead on purpose: retail keeps this addiu */ __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); return *this; }
} __attribute__((aligned(16)));
struct W {
    float x, y, z, w;
    W() {}
    W& operator=(const W& o) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); return *this; }
} __attribute__((aligned(16)));
#if 0 /* merge_units */
extern "C" float cHermiteSplineWithScaledDuration_cVector_Duration(void* c);
#endif /* merge_units */
extern "C" float cHermiteSplineWithScaledDuration_cVector_Duration(char* self); /* merge_units */
namespace mu_func_0017D8E0 { extern "C" float cHermiteSplineWithScaledDuration_cVector_Duration(void* c); } /* merge_units */
#define cHermiteSplineWithScaledDuration_cVector_Duration mu_func_0017D8E0::cHermiteSplineWithScaledDuration_cVector_Duration /* merge_units */


#if 0 /* merge_units */
extern "C" void cHermiteSplineWithScaledDuration_cVector_Evaluate(V_0017D8E0* out, void* c, float t);
#endif /* merge_units */
extern "C" void cHermiteSplineWithScaledDuration_cVector_Evaluate(char* arg0, char* arg1, float farg0); /* merge_units */
namespace mu_func_0017D8E0 { extern "C" void cHermiteSplineWithScaledDuration_cVector_Evaluate(V_0017D8E0* out, void* c, float t); } /* merge_units */
#define cHermiteSplineWithScaledDuration_cVector_Evaluate mu_func_0017D8E0::cHermiteSplineWithScaledDuration_cVector_Evaluate /* merge_units */





static inline float CR_Max_0017D8E0(float a, float b) { float r; asm { max.s r, a, b } return r; }
static inline bool Pos(float f) { return f > 0.0f; }
struct VC {
    /* vptr at 0; slots 0x18/0x1C/0x20 */
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void Begin();
    virtual void Changed();
    virtual void Update(float dt, float x);
    char pad4[0xC];
    W v10;
    W v20;
    char pad30[0x10];
    W v40;
    char pad50[0x60];
    void* curve;
    float t;
    bool Zero() const { return t == 0.0f; }
    bool NotZero() const { return !Zero(); }
};
namespace mu_func_0017D8E0 { extern "C" /* merge_units */
bool cSplinedMotion_cVector_NextFrame(VC* self, float dt, float x)
{
    bool done;
    self->v10 = self->v20;
    self->Begin();
    float z = 0.0f; /* dead on purpose: retail keeps this mtc1 */
    float old = self->t;
    self->t -= dt;
    self->t = CR_Max_0017D8E0(0.0f, self->t);
    {
        bool r = Pos(old);
        if (r) r = self->Zero();
        done = r;
    }
    if (self->NotZero()) {
        V_0017D8E0 tmp;
        cHermiteSplineWithScaledDuration_cVector_Evaluate(&tmp, self->curve, cHermiteSplineWithScaledDuration_cVector_Duration(self->curve) - self->t);
        { void* xx = &tmp; /* dead on purpose: retail keeps this addiu */ }
        self->v20 = (W&)tmp;
        self->Changed();
    } else {
        self->v20 = self->v40;
    }
    self->Update(dt, x);
    return done;
}
} /* merge_units */
#define cSplinedMotion_cVector_NextFrame mu_func_0017D8E0::cSplinedMotion_cVector_NextFrame /* merge_units */

/* merge_units: generate this block's code under its own pragmas */
#undef cHermiteSplineWithScaledDuration_cVector_Duration /* merge_units */
#undef cHermiteSplineWithScaledDuration_cVector_Evaluate /* merge_units */
#undef cSplinedMotion_cVector_NextFrame /* merge_units */
static inline void merge_flush_func_0017D8E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017D8E0 */

/* merge_units: begin func_0017DA60 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#define VC_(p) ((int (*)())(p))
#pragma mpwc_relax on
int cVector_opAdd(char *, char *, char *);
#if 0 /* merge_units */
int cHermiteSplineControlPoint_cVector_Tangent(int);
#endif /* merge_units */
void * cHermiteSplineControlPoint_cVector_Tangent(); /* merge_units */
#define cHermiteSplineControlPoint_cVector_Tangent(...) ((int)cHermiteSplineControlPoint_cVector_Tangent(__VA_ARGS__)) /* merge_units */


#if 0 /* merge_units */
int opMul(float, char *, int);
#endif /* merge_units */
V4 opMul(V4* b, float s); /* merge_units */


#if 0 /* merge_units */
int cHermiteSplineControlPoint_cVector_Position(int);
#endif /* merge_units */
void * cHermiteSplineControlPoint_cVector_Position(); /* merge_units */
#define cHermiteSplineControlPoint_cVector_Position(...) ((int)cHermiteSplineControlPoint_cVector_Position(__VA_ARGS__)) /* merge_units */


#if 0 /* merge_units */
int cArray_FixedSize_cHermiteSplineControlPoint_cVector_2_opIndex(char * , int);
#endif /* merge_units */
char * cArray_FixedSize_cHermiteSplineControlPoint_cVector_2_opIndex(); /* merge_units */
#define cArray_FixedSize_cHermiteSplineControlPoint_cVector_2_opIndex(...) ((int)cArray_FixedSize_cHermiteSplineControlPoint_cVector_2_opIndex(__VA_ARGS__)) /* merge_units */



void cHermiteSplineWithScaledDuration_cVector_Evaluate(char *arg0, char * arg1, float farg0) { extern int opMul(float, char *, int); /* merge_units */
    int sp90[4];
    int sp80[4];
    int sp70[4];
    float temp_f22;
    float temp_f21;
    int sp60[4];
    int sp50[4];
    float var_f20;
    float temp_f23;
    int sp40[4];

    if (F_(arg1, 0x40, float) != 0.0f) {
        var_f20 = farg0 * F_(arg1, 0x44, float);
    } else {
        var_f20 = 1.0f;
    }
    temp_f22 = var_f20 * var_f20;
    temp_f21 = temp_f22 * var_f20;
    temp_f23 = 3.0f * temp_f22;
    opMul(1.0f + ((2.0f * temp_f21) - temp_f23), sp70, cHermiteSplineControlPoint_cVector_Position(cArray_FixedSize_cHermiteSplineControlPoint_cVector_2_opIndex(arg1, 0)));
    opMul((-2.0f * temp_f21) + temp_f23, sp60, cHermiteSplineControlPoint_cVector_Position(cArray_FixedSize_cHermiteSplineControlPoint_cVector_2_opIndex(arg1, 1)));
    cVector_opAdd(sp80, sp70, sp60);
    opMul(var_f20 + (temp_f21 - (2.0f * temp_f22)), sp50, cHermiteSplineControlPoint_cVector_Tangent(cArray_FixedSize_cHermiteSplineControlPoint_cVector_2_opIndex(arg1, 0)));
    cVector_opAdd(sp90, sp80, sp50);
    opMul(temp_f21 - temp_f22, sp40, cHermiteSplineControlPoint_cVector_Tangent(cArray_FixedSize_cHermiteSplineControlPoint_cVector_2_opIndex(arg1, 1)));
    cVector_opAdd(arg0, sp90, sp40);
}
/* merge_units: generate this block's code under its own pragmas */
#undef cHermiteSplineControlPoint_cVector_Tangent /* merge_units */
#undef cHermiteSplineControlPoint_cVector_Position /* merge_units */
#undef cArray_FixedSize_cHermiteSplineControlPoint_cVector_2_opIndex /* merge_units */
static inline void merge_flush_func_0017DA60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017DA60 */

/* merge_units: begin func_0017DBF0 */
#pragma push /* merge_units */
void* cHermiteSplineControlPoint_cVector_Tangent(char* self) {
    return self + 16;
}
static inline void merge_flush_func_0017DBF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017DBF0 */

/* merge_units: begin func_0017DC00 */
#pragma push /* merge_units */
V4 opMul(V4* b, float s) {
    V4 l0;
    V4* q1 = &l0;
    asm {
        .set noreorder
        lqc2 vf1, 0x0(b)
        mfc1 b, s
        qmtc2.ni b, vf2
        vmulx.xyzw vf1, vf1, vf2x
        sqc2 vf1, 0x0(q1)
        .set reorder
    }
    return l0;
}
static inline void merge_flush_func_0017DC00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017DC00 */

/* merge_units: begin func_0017DC30 */
#pragma push /* merge_units */
void* cHermiteSplineControlPoint_cVector_Position(void* self) {
    return self;
}

/* Address of 32-byte element i. */
char* cArray_FixedSize_cHermiteSplineControlPoint_cVector_2_opIndex(char* base, int i) {
    return base + (i << 5);
}

float cHermiteSplineWithScaledDuration_cVector_Duration(char* self) {
    return *(float*)(self + 64);
}
static inline void merge_flush_func_0017DC30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017DC30 */

/* merge_units: begin func_0017DC60 */
#pragma push /* merge_units */
#pragma push
#pragma peephole off
#pragma opt_propagation off
CURVE_RETIME_FUNC(cSplinedMotion_cVector_RestartTransition)
#pragma pop
static inline void merge_flush_func_0017DC60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017DC60 */

/* merge_units: begin func_0017DD00 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


float nGameUnits_Sec(float f12) {
    return f12;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0017DD00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017DD00 */

/* merge_units: begin func_0017DD10 */
#pragma push /* merge_units */
#pragma peephole off
typedef struct S { char pad[0x40]; Vec4 v; } S;
/* Sets the curve's target vector (+0x40). */
void cSplinedMotion_cVector_SetTargetVal(S* dst, Vec4* src) { dst->v = *src; }
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0017DD10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017DD10 */

/* merge_units: begin func_0017DD20 */
#pragma push /* merge_units */
typedef struct Vec3_0017DD20 { float x, y, z; } Vec3_0017DD20;
extern float Libc_Cosf(float a);
extern float Libc_Sinf(float a);
/* cMatrix_ctor_cEulerAngleTR: rotation matrix from Euler angles (x, y, z), the
 * y-first variant of cMatrix_ctor_cEulerAngleTR_2. */
Mtx44* cMatrix_ctor_cEulerAngleTR(Mtx44* m, Vec3_0017DD20* angles)
{
    /* declaration order sets the saved FPR of each value (retail's f20-f24) */
    float czcy, cy, y, sz, szsy, z, sy, x, sx, cx, cz, czsy, szcy;
    y = angles->y;
    x = angles->x;
    z = angles->z;
    cy = Libc_Cosf(y);
    sy = Libc_Sinf(y);
    cx = Libc_Cosf(x);
    sx = Libc_Sinf(x);
    cz = Libc_Cosf(z);
    sz = Libc_Sinf(z);
    czsy = cz * sy;
    szcy = sz * cy;
    czcy = cz * cy;
    szsy = sz * sy;
    m->m[0][0] = czcy - szsy * sx;
    m->m[0][1] = szcy + czsy * sx;
    m->m[0][2] = -cx * sy;
    m->m[1][0] = -sz * cx;
    m->m[1][1] = cz * cx;
    m->m[1][2] = sx;
    m->m[2][0] = czsy + szcy * sx;
    m->m[2][1] = szsy - czcy * sx;
    m->m[2][2] = cx * cy;
    m->m[0][3] = 0.0f;
    m->m[1][3] = 0.0f;
    m->m[2][3] = 0.0f;
    m->m[3][0] = 0.0f;
    m->m[3][1] = 0.0f;
    m->m[3][2] = 0.0f;
    m->m[3][3] = 1.0f;
    return m;
}
static inline void merge_flush_func_0017DD20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017DD20 */

/* merge_units: begin func_0017DE50 */
#pragma push /* merge_units */
typedef struct Float3 {
    float x, y, z;
} Float3;

extern int Libc_Rand(void);

Float3* cEulerAngle_T_1_2_ctor_float_float_float(Float3* v, float x, float y, float z) {
    v->x = x;
    v->y = y;
    v->z = z;
    return v;
}

int RAND(void) {
    return Libc_Rand();
}

float cCameraShake_cPulsedShakeMagnitude_GetCurrVal(char* self) {
    return *(float*)(self + 8);
}

void* cSplinedMotion_float_GetCurrVal(char* self) {
    return self + 8;
}
static inline void merge_flush_func_0017DE50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017DE50 */

/* merge_units: begin func_0017DEA0 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef struct DSeg { char pad[0x10]; float f10; } DSeg;
class DCurve {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(float, float);
    float f4; float f8; float fC; float f10; float f14;
    float f18; float f1C; float f20; float f24; float f28; float f2C;
    DSeg* f30; float f34; float f38; float f3C;
};
static const float dat_0048A168[2] = { 0.0f, 0.0f };
#if 0 /* merge_units */
extern "C" int cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_NextFrame(void*, float);
#endif /* merge_units */
namespace mu_func_0017DEA0 { extern "C" int cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_NextFrame(void*, float); } /* merge_units */
#define cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_NextFrame mu_func_0017DEA0::cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_NextFrame /* merge_units */

extern "C" int cSplinedMotion_float_IsTransitionInProgress(void*);
extern "C" float cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_Evaluate(void*);
extern "C" void cCameraShake_cPulsedShakeMagnitude_NextFrame(DCurve* p, float dt, float b) {
    if (!(p->f38 <= 0.0f)) {
        p->f38 -= dt;
        if (p->f38 <= 0.0f) {
            float t;
            p->f38 = 0.0f;
            p->f10 = (*(float*)dat_0048A168);
            t = p->f3C;
            if (!(t < 0.0f)) {
                float r = t * p->f2C;
                p->f1C *= r;
                p->f24 *= r;
                p->f28 = t;
                {
                    p->f2C = (0.0f != t) ? 1.0f / t : 0.0f;
                }
                p->f34 = p->f30->f10;
            }
        }
    }
    p->f4 = p->f8;
    p->v4();
    cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_NextFrame(&p->f30, dt);
    if (cSplinedMotion_float_IsTransitionInProgress(p)) {
        p->f8 = cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_Evaluate(&p->f30);
        p->v5();
    } else {
        p->f8 = p->f10;
    }
    p->v6(dt, b);
}
/* merge_units: generate this block's code under its own pragmas */
#undef cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_NextFrame /* merge_units */
static inline void merge_flush_func_0017DEA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017DEA0 */

/* merge_units: begin func_0017DFF0 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef struct SSeg { float p0, m0, p1, m1, t1, inv; } SSeg;
class SCurve {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(float, float);
    float f4; float f8; float fC; float f10; float f14;
    float f18; float f1C; float f20; float f24; float f28; float f2C;
    SSeg* seg; float t;
};
static inline float SC_Max(float a, float b) {
    float r;
    asm {
        mov.s r, a
        max.s r, b, r
    }
    return r;
}
static inline bool SC_CountDown(SCurve* p, float dt) {
    float old = p->t;
    p->t -= dt;
    p->t = SC_Max(p->t, 0.0f);
    return old > 0.0f && p->t == 0.0f;
}
static inline bool SC_HasRemaining(SCurve* c) { return !(c->t == 0.0f); }
static inline float SC_Hermite(SCurve* c) {
    SSeg* s = c->seg;
    float t2, t3, t;
    float h0, h1, h2, h3;
    float d = s->t1 - c->t;
    if (0.0f != s->t1) {
        t = d * s->inv;
    } else {
        t = 1.0f;
    }
    t2 = t * t;
    t3 = t2 * t;
    h0 = 1.0f + (2.0f * t3 - 3.0f * t2);
    h1 = -2.0f * t3 + 3.0f * t2;
    h2 = t + (t3 - 2.0f * t2);
    h3 = t3 - t2;
    return h0 * s->p0 + h1 * s->p1 + h2 * s->m0 + h3 * s->m1;
}
namespace mu_func_0017DFF0 { extern "C" /* merge_units */
bool cSplinedMotion_float_NextFrame(SCurve* p, float dt, float b) {
    bool done;
    p->f4 = p->f8;
    p->v4();
    done = SC_CountDown(p, dt);
    if (SC_HasRemaining(p)) {
        p->f8 = SC_Hermite(p);
        p->v5();
    } else {
        p->f8 = p->f10;
    }
    p->v6(dt, b);
    return done;
}
} /* merge_units */
#define cSplinedMotion_float_NextFrame mu_func_0017DFF0::cSplinedMotion_float_NextFrame /* merge_units */

/* merge_units: generate this block's code under its own pragmas */
#undef cSplinedMotion_float_NextFrame /* merge_units */
static inline void merge_flush_func_0017DFF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017DFF0 */

/* merge_units: begin func_0017E1B0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "v4_asm_copy.h"
#pragma always_inline on
#pragma inline_depth(8)

/* cGameCamera_NextFrame: per-frame camera update: refresh its node, face along the node's forward row,
 * run the base logic and, while armed, ping every visible player that is not in state 4
 * (event cHumanSeenMsg_m_Name to the listener at +0xCE8, then a 15-frame cooldown). */

struct V4_0017E1B0 { float x, y, z, w; } __attribute__((aligned(16)));
struct M4_0017E1B0 { V4_0017E1B0 r0, r1, r2, r3; };

class XNode_0017E1B0 {
public:
    VPAD16(a) VPAD4(b)
    virtual void Update();
    char pad4[0x10 - 4];
    M4_0017E1B0 m;
    unsigned char dirty;
};

class Ctl {
public:
    VPAD16(a) VPAD2(b) VPAD1(c)
    virtual int IsActive();
    VPAD8(d) VPAD4(e)
    virtual unsigned char State();
    char pad4[0x30 - 4];
    void* target;
};

struct Player { char pad0[0x58]; Ctl* ctl; };

struct Cam_0017E1B0 {
    char pad0[0x2C];
    unsigned char b2C;
    unsigned char b2D;
    bool b2E;
    char pad2F[0x50 - 0x2F];
    XNode_0017E1B0* node;
    char pad54[0x64 - 0x54];
    float heading;
    char pad68[0xCE0 - 0x68];
    int cooldown;
    unsigned char armed;
    char padCE5[3];
    void* listener;
};

struct Msg { char* vt; char pad4[0x20]; void* target; unsigned char kind; char pad25[0x24 - 0x21 + 3]; };

extern "C" {
extern unsigned char cDME_m_bIsMultiplayer;
extern unsigned char cDME_m_bIsHost;
float Libc_Atan2f(float y, float x);
void cGOBJ_NextFrame(Cam_0017E1B0* c, float dt);
Player* cNetObj_GetPlayer(int i);
#if 0 /* merge_units */
int cGameCamera_CanSee(Cam_0017E1B0* c, void* target);
#endif /* merge_units */
namespace mu_func_0017E1B0 { extern "C" int cGameCamera_CanSee(Cam_0017E1B0* c, void* target); } /* merge_units */
#define cGameCamera_CanSee mu_func_0017E1B0::cGameCamera_CanSee /* merge_units */

#if 0 /* merge_units */
void cMessage_ctor_cMessageNameR(void* e, char* type);
#endif /* merge_units */
namespace mu_func_0017E1B0 { extern "C" void cMessage_ctor_cMessageNameR(void* e, char* type); } /* merge_units */
#define cMessage_ctor_cMessageNameR mu_func_0017E1B0::cMessage_ctor_cMessageNameR /* merge_units */

void QueueMessage_cMessageR_cSystemP_int(void* e, void* to, int f);
void cGameCamera_NextFrame(Cam_0017E1B0* c, float dt);
}

static inline void Face(Cam_0017E1B0* c)
{

    XNode_0017E1B0* n = c->node;
    V4_0017E1B0 f;
    if (n->dirty) n->Update();
    {
        M4_0017E1B0* m = (M4_0017E1B0*)((char*)n + 0x10);
        /* 128-bit lq/sq quadword copy; the volatile asm also keeps MW's materialised bools below */
        { V4_0017E1B0* d = &f; const V4_0017E1B0* s = &m->r1; __int128 t; asm volatile { lq t, 0(s); sq t, 0(d) } }
    }
    /* volatile read: retail loads f.y in the call delay slot */
    c->heading = Libc_Atan2f(f.x, *(volatile float*)&f.y);
}
static inline M4_0017E1B0* Xf(XNode_0017E1B0* n) { if (n->dirty) n->Update(); return &n->m; }

static inline bool Standing(Cam_0017E1B0* o) { bool r = false; if (o->b2D && o->b2C) r = true; return r; }
static inline bool Alive(Cam_0017E1B0* o) { bool r = false; if (Standing(o) && ((o->b2E != 0) ^ 1)) r = true; return r; }
/* the bool temporary keeps retail's daddiu for the single-player 1 */
static inline int DeadOk(void) { int r; if (cDME_m_bIsMultiplayer) r = cDME_m_bIsHost; else { bool on = true; r = on; } return r; }

struct EvMsg {
    char* vt; char pad4[0x1C]; unsigned char kind; char pad21[3]; void* target; char pad28[8];
    EvMsg(void* t) { EvMsg* self = (EvMsg*)(int)this; cMessage_ctor_cMessageNameR(self, cHumanSeenMsg_m_Name); self->vt = cNetMsg_vtable; self->vt = cHumanSeenMsg_vtable; self->target = t; }
    /* explicit teardown at the end of the send block (retail inlines it; a C++ dtor also emits a weak out-of-line copy) */
    void Done() { vt = cNetMsg_vtable; cMessage_dtor(this, 0); }
};

void cGameCamera_NextFrame(Cam_0017E1B0* c, float dt)
{
    Face(c);
    cGOBJ_NextFrame(c, dt);
    if (!Alive(c)) return;
    if (!c->armed) return;
    if (c->cooldown) {
        c->cooldown--;
        return;
    }
    {
        int i;
        for (i = 0; i < 4; i++) {
            Player* p = cNetObj_GetPlayer(i);
            if (p && p->ctl && p->ctl->IsActive() && p->ctl->State() != 4) {
                void* t = p->ctl->target;
                if (cGameCamera_CanSee(c, t)) {
                    EvMsg m(t);
                    m.kind = DeadOk() ? 1 : 2;
                    if (c->listener) QueueMessage_cMessageR_cSystemP_int(&m, c->listener, 0);
                    c->cooldown = 15;
                    m.Done();
                }
            }
        }
    }
}
#undef cGameCamera_CanSee /* merge_units */
#undef cMessage_ctor_cMessageNameR /* merge_units */
static inline void merge_flush_func_0017E1B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017E1B0 */

/* merge_units: begin func_0017E3F0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma exceptions off

struct V4_17E3F0 {
    float x, y, z, w;
    V4_17E3F0& operator=(const V4_17E3F0& o) { const V4_17E3F0* s = &o; V4_17E3F0* d = this; __int128 t; asm volatile("lq %0,0(%1)" : "=r"(t) : "r"(s)); asm volatile("sq %0,0(%1)" : : "r"(t), "r"(d) : "memory"); return *this; }
} __attribute__((aligned(16)));
typedef V4_17E3F0 V4c_0017E3F0;
struct Mtx_17E3F0 { V4c_0017E3F0 r[4]; };
struct Pair_17E3F0 { V4c_0017E3F0 a; V4c_0017E3F0 b; Pair_17E3F0() {} Pair_17E3F0(const Pair_17E3F0& o); };
struct Id_17E3F0 { int v; Id_17E3F0() {} };
struct Reader_17E3F0 { int version; int a, b; char* cur; };

struct Base70 { void* vtbl; char p4[0xC]; V4c_0017E3F0 v10; V4c_0017E3F0 v20; V4c_0017E3F0 v30; V4c_0017E3F0 v40; V4c_0017E3F0 v50; unsigned char b60; char p61[0xF]; V4c_0017E3F0 v70; unsigned char b80; char p81[0xF]; char o90[0x30]; };
struct Base170 { void* vtbl; unsigned char b4; char p5[3]; float f8; char pC[4]; V4c_0017E3F0 v10; int f20; int f24; char p28[8]; V4c_0017E3F0 v30; V4c_0017E3F0 v40; };
struct CurveA { void* vtbl; char p4[0xBC]; unsigned char bC0; char pC1[0xF]; };
struct CurveB { void* vtbl; char p4[0xBC]; };
struct CC70 { void* vtbl; char p4[0x1C]; int f20; char p24[0xC]; V4c_0017E3F0 v30; V4c_0017E3F0 v40; V4c_0017E3F0 v50; int f60; char p64[0xC]; };

struct Cam_17E3F0 {
    void* vtbl;
    char p4[8];
    Id_17E3F0 id;
    char p10[0x20];
    int f30;
    char p34[0x2C];
    float f60;
    int f64;
    char p68[8];
    Base70 m70;
    int f130;
    char p134[0xC];
    V4c_0017E3F0 lo140;
    V4c_0017E3F0 hi150;
    int f160;
    int f164;
    char p168[8];
    Base170 m170;
    int f1C0;
    char p1C4[0xC];
    V4c_0017E3F0 lo1D0;
    V4c_0017E3F0 hi1E0;
    int f1F0;
    int f1F4;
    char p1F8[8];
    unsigned char b200;
    unsigned char b201;
    char p202[0xE];
    CurveA c210;
    CurveB c2E0;
    CurveB c3A0;
    CurveA c460;
    CurveA c530;
    CurveB c600;
    CurveB c6C0;
    CurveA c780;
    CurveB c850;
    CurveB c910;
    CurveB c9D0;
    char mA90[0x40];
    Pair_17E3F0 place;
    V4c_0017E3F0 vAF0;
    V4c_0017E3F0 qB00;
    V4c_0017E3F0 qB10;
    char mB20[0x140];
    unsigned char bC60;
    char pC61;
    unsigned char bC62;
    char pC63;
    float fC64;
    float fC68;
    char pC6C[4];
    CC70 mC70;
    int fCE0;
    unsigned char bCE4;
};

extern "C" {
extern char D_004DA470[], D_004DA580[], D_004DAD90[], D_004DAD70[], D_004DA440[], D_004DA410[], cSplinedMotion_Scalar_vtable[], D_004DA2F0[];
extern char cMatrix_sUnitMatrix[];
extern float D_004A3FC8;
extern char D_0048A158[], D_0048A160[];
extern signed char D_004E1D80;
void cGOBJ_ctor(Cam_17E3F0*, int*, int, int*);
void cGOBJ_CreateXform(Cam_17E3F0*, void*, int);
void cCollisionRoutine_cBox_ctor(void*);
V4c_0017E3F0* cVector_GetZero(void);
#if 0 /* merge_units */
void cVector_ctor_cVectorR(V4c_0017E3F0* d, const V4c_0017E3F0* s);
#endif /* merge_units */
namespace mu_func_0017E3F0 { extern "C" void cVector_ctor_cVectorR(V4c_0017E3F0* d, const V4c_0017E3F0* s); } /* merge_units */
#define cVector_ctor_cVectorR mu_func_0017E3F0::cVector_ctor_cVectorR /* merge_units */

void cQuaternion_ctor_void(V4c_0017E3F0*);
void cArray_cVector_ctor(V4c_0017E3F0*);
V4c_0017E3F0 cVector_Get0001(void);
V4c_0017E3F0 cQuaternion_GetIdentity(void);
V4c_0017E3F0 cQuaternion_GetZero(void);
void CameraRig_InitVectorPair(void*);
float gameCamera_ConvertFov(float);
void cQuaternion_ctor_cQuaternionR(V4c_0017E3F0* d, const V4c_0017E3F0* s);
void cSplinedMotion_cQuaternion_ctor(CurveA* c, const V4c_0017E3F0* q, const V4c_0017E3F0* z);
void cSplinedMotion_cVector_ctor(CurveB* c, const V4c_0017E3F0* o, const V4c_0017E3F0* z);
void cSplinedMotion_float_ctor_floatR_floatR(void*, char*, char*);
void cSplinedMotion_Scalar_ctor(void*);
void cCameraShake_cPulsedShakeMagnitude_ctor(void*);
void cSplinedMotion_Vector_ctor(void*);
void cCollisionModelList_ctor(CC70*, int*, int*);
void cActivationTracker_ctor(V4c_0017E3F0*);
void cMatrix_SetAxes(Mtx_17E3F0* m, V4c_0017E3F0* a, V4c_0017E3F0* b, V4c_0017E3F0* c);
void cMatrix_SetTranslation(Mtx_17E3F0* m, V4c_0017E3F0* t);
void cGOBJ_DestroyXform(Cam_17E3F0*);
#if 0 /* merge_units */
void cGOBJ_UpdateMotion(Cam_17E3F0*, float);
#endif /* merge_units */
namespace mu_func_0017E3F0 { extern "C" void cGOBJ_UpdateMotion(Cam_17E3F0*, float); } /* merge_units */
#define cGOBJ_UpdateMotion mu_func_0017E3F0::cGOBJ_UpdateMotion /* merge_units */

}

extern "C" {
extern Pair_17E3F0 D_00497F00;
Pair_17E3F0* cQuatVec_ctor_cQuaternionR_cVectorR(Pair_17E3F0* p, const V4c_0017E3F0* a, const V4c_0017E3F0* b);
#if 0 /* merge_units */
Pair_17E3F0* cQuatVec_ctor_cQuatVecR(Pair_17E3F0* d, const Pair_17E3F0* s);
#endif /* merge_units */
namespace mu_func_0017E3F0 { extern "C" Pair_17E3F0* cQuatVec_ctor_cQuatVecR(Pair_17E3F0* d, const Pair_17E3F0* s); } /* merge_units */
#define cQuatVec_ctor_cQuatVecR mu_func_0017E3F0::cQuatVec_ctor_cQuatVecR /* merge_units */


}
static inline const Pair_17E3F0& IdentPl_17E3F0(void)
{
    if (!D_004E1D80) {
        cQuatVec_ctor_cQuaternionR_cVectorR(&D_00497F00, &cQuaternion_GetIdentity(), &cVector_Get0001());
        D_004E1D80 = 1;
    }
    return D_00497F00;
}
static inline int Read_17E3F0(Reader_17E3F0* r) { int v = *(int*)r->cur; r->cur += 4; return v; }
static inline float ReadF_17E3F0(Reader_17E3F0* r) { float v = *(float*)r->cur; r->cur += 4; return v; }
static inline void ReadV_17E3F0(Reader_17E3F0* r, V4c_0017E3F0* v, float w)
{
    float x = ReadF_17E3F0(r);
    float y = ReadF_17E3F0(r);
    float z = ReadF_17E3F0(r);
    v->w = w; v->x = x; v->y = y; v->z = z;
}
static inline void CurveA_Init(CurveA* c, unsigned char f)
{
    cSplinedMotion_cQuaternion_ctor(c, &cQuaternion_GetIdentity(), &cQuaternion_GetZero());
    c->vtbl = D_004DA440;
    c->bC0 = f;
}
static inline void CurveB_Init(CurveB* c)
{
    cSplinedMotion_cVector_ctor(c, &cVector_Get0001(), cVector_GetZero());
    c->vtbl = D_004DA410;
}
static inline void Bounds_Init(V4c_0017E3F0* lo, V4c_0017E3F0* hi)
{
    lo->x = 3.4028235e38f; lo->y = 3.4028235e38f; lo->z = 3.4028235e38f; lo->w = 1.0f;
    hi->x = -3.4028235e38f; hi->y = -3.4028235e38f; hi->z = -3.4028235e38f; hi->w = 1.0f;
}
#pragma push
#pragma opt_propagation off
static inline void QId_17E3F0(V4c_0017E3F0* q) { float x = 0.0f; float y = 0.0f; float z = 0.0f; float w = 1.0f; q->x = x; q->y = y; q->z = z; q->w = w; }
static inline void SetF60_17E3F0(Cam_17E3F0* c) { float a = 1.134464f; float h = 0.5f; c->f60 = h * a; }
#pragma pop
static inline void SetO_17E3F0(V4c_0017E3F0* p) { asm { sqc2 vf0, 0x0(p) } }

extern "C" Cam_17E3F0* Camera_ConstructStream(Cam_17E3F0* self, Reader_17E3F0* r)
{
    int idv;
    int b0, b1;
    int g0, g1;
    V4c_0017E3F0 r0, r1, r2, pos;
    Mtx_17E3F0 m;
    g1 = 0;
    g0 = 0;
    cGOBJ_ctor(self, &g0, 9, &g1);
    self->vtbl = D_004DA470;
    self->f60 = 0;
    self->f64 = 0;
    cGOBJ_CreateXform(self, cMatrix_sUnitMatrix, 0);
    self->f30 = 0;
    self->vtbl = D_004DA580;
    {
        Base70* p = &self->m70;
        cCollisionRoutine_cBox_ctor(p);
        p->vtbl = D_004DAD90;
        cVector_ctor_cVectorR(&p->v10, cVector_GetZero());
        cQuaternion_ctor_void(&p->v20);
        cArray_cVector_ctor(&p->v30);
        cVector_ctor_cVectorR(&p->v40, &cVector_Get0001());
        cVector_ctor_cVectorR(&p->v50, &cVector_Get0001());
        p->b60 = 0;
        cVector_ctor_cVectorR(&p->v70, &cVector_Get0001());
        p->b80 = 0;
        CameraRig_InitVectorPair(p->o90);
    }
    self->f130 = 0;
    Bounds_Init(&self->lo140, &self->hi150);
    self->f160 = 0;
    self->f164 = 0;
    {
        Base170* p = &self->m170;
        cCollisionRoutine_cBox_ctor(p);
        p->vtbl = D_004DAD70;
        p->b4 = 0;
        p->f8 = gameCamera_ConvertFov(D_004A3FC8);
        cQuaternion_ctor_cQuaternionR(&p->v10, &cQuaternion_GetIdentity());
        p->f20 = 0;
        p->f24 = 0;
        cVector_ctor_cVectorR(&p->v30, &cVector_Get0001());
        cVector_ctor_cVectorR(&p->v40, cVector_GetZero());
    }
    self->f1C0 = 0;
    Bounds_Init(&self->lo1D0, &self->hi1E0);
    self->f1F0 = 0;
    self->f1F4 = 0;
    self->b200 = 0;
    self->b201 = 1;
    { CurveA* c = &self->c210; CurveA_Init(c, 1); }
    { CurveB* c = &self->c2E0; CurveB_Init(c); }
    { CurveB* c = &self->c3A0; CurveB_Init(c); }
    { CurveA* c = &self->c460; CurveA_Init(c, 0); }
    { CurveA* c = &self->c530; CurveA_Init(c, 0); }
    { CurveB* c = &self->c600; CurveB_Init(c); }
    { CurveB* c = &self->c6C0; CurveB_Init(c); }
    { CurveA* c = &self->c780; CurveA_Init(c, 1); }
    { CurveB* c = &self->c850; CurveB_Init(c); }
    { CurveB* c = &self->c910; CurveB_Init(c); }
    { CurveB* c = &self->c9D0; CurveB_Init(c); }
    {
        char* p = self->mA90;
        cSplinedMotion_float_ctor_floatR_floatR(p, D_0048A158, D_0048A160);
        *(char**)p = cSplinedMotion_Scalar_vtable;
    }
    Pair_17E3F0 pl;
    IdentPl_17E3F0();
    cQuatVec_ctor_cQuatVecR(&pl, &D_00497F00);
    V4c_0017E3F0 oa, ob;
    self->place.a = pl.a;
    self->place.b = pl.b;
    SetO_17E3F0(&ob);
    { V4c_0017E3F0* d = &self->vAF0; *d = (oa = ob); }
    QId_17E3F0(&self->qB00);
    QId_17E3F0(&self->qB10);
    {
        char* p = self->mB20;
        cSplinedMotion_Scalar_ctor(p);
        cCameraShake_cPulsedShakeMagnitude_ctor(p + 0x38);
        cSplinedMotion_Vector_ctor(p + 0x80);
    }
    self->bC60 = 0;
    self->bC62 = 0;
    self->fC64 = 1.134464f;
    self->fC68 = 1.134464f;
    {
        CC70* p = &self->mC70;
        b1 = 0;
        b0 = 0;
        cCollisionModelList_ctor(p, &b0, &b1);
        p->vtbl = D_004DA2F0;
        p->f20 = 0;
        cVector_ctor_cVectorR(&p->v30, cVector_GetZero());
        cActivationTracker_ctor(&p->v40);
        p->f60 = 0;
    }
    {
        int hi = Read_17E3F0(r);
        int lo = Read_17E3F0(r);
        idv = lo | (hi << 16);
        self->id = *(Id_17E3F0*)&idv;
    }
    ReadV_17E3F0(r, &pos, 1.0f);
    ReadV_17E3F0(r, &r0, 0.0f);
    ReadV_17E3F0(r, &r1, 0.0f);
    ReadV_17E3F0(r, &r2, 0.0f);
    cMatrix_SetAxes(&m, &r0, &r1, &r2);
    cMatrix_SetTranslation(&m, &pos);
    cGOBJ_DestroyXform(self);
    cGOBJ_CreateXform(self, &m, 0);
    SetF60_17E3F0(self);
    cGOBJ_UpdateMotion(self, 0.0f);
    self->fCE0 = 0;
    self->bCE4 = 0;
    return self;
}
#undef cVector_ctor_cVectorR /* merge_units */
#undef cGOBJ_UpdateMotion /* merge_units */
#undef cQuatVec_ctor_cQuatVecR /* merge_units */
static inline void merge_flush_func_0017E3F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017E3F0 */

/* merge_units: begin func_0017EB50 */
#pragma push /* merge_units */
extern char D_004DA410[];
extern void cSplinedMotion_cVector_TeleportByDelta();
#if 0 /* merge_units */
extern void cSplinedMotion_cVector_UpdateVelocity();
#endif /* merge_units */


#if 0 /* merge_units */
extern void cSplinedMotion_cVector_UpdateSplinePoints();
#endif /* merge_units */


#if 0 /* merge_units */
extern void cSplinedMotion_float_UpdateSplinePoints();
#endif /* merge_units */

#if 0 /* merge_units */
extern void cSplinedMotion_float_UpdateVelocity();
#endif /* merge_units */

extern void cSplinedMotion_float_FixUpResultOfSplineEvaluation();
extern void cSplinedMotion_cVector_FixUpResultOfSplineEvaluation();
extern void cSplinedMotion_float_dtor();
extern void cCollisionSystem_cBox_dtor_void();
extern void cSplinedMotion_float_TeleportByDelta();
void * const cSplinedMotion_float_vtable[12] = { (void*)0x0, (void*)0x0, (void*)cSplinedMotion_float_dtor, (void*)cSplinedMotion_float_TeleportByDelta, (void*)0x0, (void*)0x0, (void*)cSplinedMotion_float_UpdateSplinePoints, (void*)cSplinedMotion_float_FixUpResultOfSplineEvaluation, (void*)cSplinedMotion_float_UpdateVelocity, (void*)0x0, (void*)0x0, (void*)0x0 };
void * const D_004DA3B0[12] = { (void*)0x0, (void*)0x0, (void*)cCollisionSystem_cBox_dtor_void, (void*)cSplinedMotion_cVector_TeleportByDelta, (void*)0x0, (void*)0x0, (void*)cSplinedMotion_cVector_UpdateSplinePoints, (void*)cSplinedMotion_cVector_FixUpResultOfSplineEvaluation, (void*)cSplinedMotion_cVector_UpdateVelocity, (void*)0x0, (void*)0x0, (void*)0x0 };
extern char cSplinedMotion_Scalar_vtable[];
extern void cSplinedMotion_Scalar_dtor_void(void* p, int f);
extern void operator_delete(void* p);
typedef struct V_EB50 { void* vt; } V_EB50;
V_EB50* cCameraShake_dtor(V_EB50* self, short flag)
{
    if (self) {
        V_EB50* m = (V_EB50*)((char*)self + 0x80);
        void* m2;
        if (m) {
            self[0x20].vt = D_004DA410;
            if (m)
                self[0x20].vt = ((char*)D_004DA3B0);
        }
        m2 = (char*)self + 0x38;
        if (m2)
            cSplinedMotion_Scalar_dtor_void(m2, -1);
        if (self) {
            self->vt = cSplinedMotion_Scalar_vtable;
            if (self)
                self->vt = ((char*)cSplinedMotion_float_vtable);
        }
        if (flag > 0)
            operator_delete(self);
    }
    return self;
}
static inline void merge_flush_func_0017EB50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0017EB50 */
