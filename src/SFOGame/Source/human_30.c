/*
 * SFOGame/Source/human: 17 files, 001926C0-00192FB0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_001926C0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"
#include "human_types.h"

extern void std_tree_pair_cString16N_value_compare_cAllocator_pair_find_cString16NR_2(int*, int, int);
extern int std_vector_imp_cTimedEvent_insert(PtrVec*, char*, int, int);

/* Tree iterator dereference: value stored at node +0x30. */
char* cAssocArray_cString16N_2_cSkaAnimationBlendPtr_ConstIterator_opMul(Iter* it) {
    return (char*)it->p + 48;
}

/* Tree lookup wrapper returning the found iterator through out. */
void cAssocArray_cString16N_2_cSkaAnimationBlendPtr_Find(int* out) {
    int it[1];
    int a1, a2;

    std_tree_pair_cString16N_value_compare_cAllocator_pair_find_cString16NR_2(it, a1, a2);
    *out = it[0];
}

/* push_back for a vector of 20-byte elements. */
int cArray_cTimedEvent_PushBackActual(PtrVec* v, int value) {
    char* data = (char*)v->data;
    int count = v->count;

    return std_vector_imp_cTimedEvent_insert(v, data + count * 20, 1, value);
}

int* cSkaAnimEvent_ctor_char_cSystemR(int* pair, int first, int second) {
    pair[0] = first;
    pair[1] = second;
    return pair;
}
static inline void merge_flush_func_001926C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001926C0 */

/* merge_units: begin func_00192740 */
#pragma push /* merge_units */
float Math_Clampf(float x, float lo, float hi) {
    float r;
    asm { max.s r, x, lo
 min.s r, r, hi }
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00192740(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00192740 */

/* merge_units: begin func_00192750 */
#pragma push /* merge_units */
typedef struct R_2750 { float lo; float hi; unsigned char flag; } R_2750;
static inline float fmax_2750(float a, float b) { float r; asm { max.s r, a, b } return r; }
static inline float fmin_2750(float a, float b) { float r; asm { min.s r, a, b } return r; }
static inline float Clamp_2750(float x, float lo, float hi) { float r; asm { max.s r, x, lo; min.s r, r, hi } return r; }
/* set a [lo,hi] range and clamp it into [0,1] (flag: clamp both independently) */
R_2750* cSkaTimeSpan_Normalized_ctor_float_float_bool(R_2750* r, float lo, float hi, unsigned char flag)
{
    r->lo = lo;
    r->hi = hi;
    r->flag = flag;
    if (r->flag) r->hi = Clamp_2750(r->hi, 0.0f, 1.0f); else r->hi = Clamp_2750(r->hi, r->lo, 1.0f);
    if (r->flag) r->lo = Clamp_2750(r->lo, 0.0f, 1.0f); else r->lo = Clamp_2750(r->lo, 0.0f, r->hi);
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00192750(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00192750 */

/* merge_units: begin func_00192800 */
#pragma push /* merge_units */
/* 00192800 cHuman::HandleRunningJumpOffLedge(const nMSGLIB::cCharActionMsg&) (human.cc), rebuilt from the prototype DWARF/.line data. */
#pragma cplusplus on
#pragma enumsalwaysint off
#pragma inline_depth(8)

struct V {
    float x, y, z, w;
    V() {}
    V(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
    V& ZeroZ() { z = 0.0f; return *this; }
    V& Normalize();
    /* 128-bit lq/sq quadword copy: MW splits a C struct copy into words */
    V(const V& o) { V* pd = this; const V* ps = &o; __int128 t; asm volatile { lq t, 0(ps); sq t, 0(pd) } }
    V& operator=(const V& o) { V* pd = this; const V* ps = &o; __int128 t; asm volatile { lq t, 0(ps); sq t, 0(pd) } return *this; }
} __attribute__((aligned(16)));
struct M { V r[4]; };

/* VU0 macro-mode vector ops (COP2), not expressible in C */
static inline void AddM(V* d, const V* p, const V* q) { asm volatile { lqc2 vf1, 0x0(p); lqc2 vf2, 0x0(q); vadd.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(d) } }
static inline void SubM(V* d, const V* p, const V* q) { asm volatile { lqc2 vf1, 0x0(p); lqc2 vf2, 0x0(q); vsub.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(d) } }
static inline void MulT(V* d, const V* p, float s) { __int128 t = 0; asm volatile { .set noreorder; lqc2 vf1, 0(p); mfc1 t, s; qmtc2.ni t, vf2; vmulx.xyzw vf1, vf1, vf2x; sqc2 vf1, 0(d); .set reorder } }
static inline void NegM(V* d, const V* p) { asm volatile { lqc2 vf1, 0x0(p); vmulax.xyzw ACC, vf0, vf0x; vmsubw.xyzw vf1, vf1, vf0w; sqc2 vf1, 0x0(d) } }
static inline void NormM(V* v) { asm volatile { lqc2 vf1, 0x0(v); vmul.xyz vf2, vf1, vf1; vmulax.w ACC, vf0, vf2x; vmadday.w ACC, vf0, vf2y; vmaddz.w vf3, vf0, vf2z; vrsqrt Q, vf0w, vf3w; vwaitq; vmulq.xyz vf1, vf1, Q; sqc2 vf1, 0x0(v) } }
static inline void XformM(V* d, const V* s, const M* m) { asm volatile { lqc2 vf8, 0x0(s); lqc2 vf4, 0x0(m); lqc2 vf5, 0x10(m); lqc2 vf6, 0x20(m); lqc2 vf7, 0x30(m); vmulax.xyzw ACC, vf4, vf8x; vmadday.xyzw ACC, vf5, vf8y; vmaddaz.xyzw ACC, vf6, vf8z; vmaddw.xyzw vf12, vf7, vf8w; sqc2 vf12, 0x0(d) } }
static inline void QRotM(V* v, const V* q) {
    asm volatile {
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
static inline float DotM(const V* a, const V* b)
{
    int rv0;
    float ret = 0.0f;
    asm volatile {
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
/* max.s (EE FPU min/max), not expressible in C */
static inline float Max(float a, float b) { float r = 0.0f; asm { max.s r, a, b } return r; }
static inline float MaxElement(const V& v) { float x = v.x; float y = v.y; float z = v.z; return Max(x, Max(y, z)); }

inline V& V::Normalize() { const void* xx = this; V* t = this; NormM(t); return *this; }
static inline V Rotate(const V* q, const V& v) { V r = v; V* p = &r; QRotM(p, q); return *p; }
static inline V Normalized(V v) { return v.Normalize(); }
static inline V XY(const V& v) { V r = v; V* p = &r; p->z = 0.0f; return *p; }
static inline V operator+(const V& a, const V& b) { V r; V* pd = &r; AddM(pd, &a, &b); return r; }
static inline V operator-(const V& a, const V& b) { V r; V* pd = &r; const V* pa = &a; const V* pb = &b; SubM(pd, pa, pb); return r; }
static inline V operator*(const V& v, float s) { V r; const V* pv = &v; V* pd = &r; MulT(pd, pv, s); return r; }

extern "C" {
V cVector_opSub(const V* a, const V* b);
V cVector_opMul(const V* a, float s);
V cVector_opAdd(const V* a, const V* b);
V* cVector_opAssign(V* d, const V* s);
float cVector_Dot(const V* a, const V* b);
void* cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(void*);
V* cQuatVec_Rotation(void*);
#if 0 /* merge_units */
V* cQuatVec_Translation(void*);
#endif /* merge_units */
float* cQuatVec_Translation(void* p); /* merge_units */
namespace mu_func_00192800 { extern "C" V* cQuatVec_Translation(void*); } /* merge_units */
#define cQuatVec_Translation mu_func_00192800::cQuatVec_Translation /* merge_units */

void* cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void(void*);
void cSkaAnimAnchor_TreeNode_UpdateTransform(void*);
char* cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(void*);
void* nGobjManager_LookupGOBJ_cObjectIdR(const int*);
float Libc_Atan2f(float, float);
#if 0 /* merge_units */
void cMessage_ctor_cMessageNameR(void*, void*);
#endif /* merge_units */
void* cMessage_ctor_cMessageNameR(void*, void*); /* merge_units */

void QueueMessage_cMessageR_cSystemP_int(const void*, void*, int);
void* cMessage_dtor(void*, short);
extern int D_004EE6B8;
extern char g_ActorActionMsgClass[];
extern char D_004E0840[], D_004E0140[];
}

struct cBox {
    V min, max;
    unsigned char IsEmpty() const { return min.x > max.x; }
    V Center() const { V r = (min + max) * 0.5f; return r; }
    V Dimensions() const { return IsEmpty() ? V(0.0f, 0.0f, 0.0f, 0.0f) : max - min; }
};
struct cLineSegment {
    V endPoints[2];
    /* the body sits three inline levels below the call: puts d/e and the operator temps in retail's deepest stack slots */
    unsigned char I3(const V& p, const V& n, V& out) const
    {
        V d = cVector_opSub(&endPoints[1], &endPoints[0]);
        V e = cVector_opSub(&p, &endPoints[0]);
        float den = cVector_Dot(&d, &n);
        float num = cVector_Dot(&e, &n);
        if (den < 0.0f) { den = -den; num = -num; }
        if (num >= 0.0f && num <= den && den != 0.0f) {
            cVector_opAssign(&out, &cVector_opAdd(&endPoints[0], &cVector_opMul(&d, num / den)));
            return 1;
        }
        return 0;
    }
    unsigned char I25(const V& p, const V& n, V& out) const { return I3(p, n, out); }
    unsigned char I2(const V& p, const V& n, V& out) const { return I25(p, n, out); }
    unsigned char IntersectPlane(const V& n, const V& p, V& out) const { return I2(p, n, out); }
};

struct cXform {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void Update();
    char pad4[0x10 - 4];
    M localToWorldMatrix;
    unsigned char needsUpdate;
    const M& Matrix() { if (needsUpdate) Update(); return localToWorldMatrix; }
};
struct cGOBJ {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual cBox* GetBBox() const;
    char pad4[0x4C - 4];
    int mSubclassId;
    cXform* mXform;
};
struct cGobjController {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual unsigned char IsLocal();
};
struct cSkaAnimAnchor_TreeNode {
    const V& Translation_WorldSpace()
    {
        char* d;
        if (cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void(this)) {
            cSkaAnimAnchor_TreeNode_UpdateTransform(this);
            d = cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(this);
        } else {
            d = cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(this) + 80;
        }
        return *(V*)(d + 16);
    }
};

struct cMessage {
    void* vt;
    char pad04[0x20 - 4];
    unsigned char mDestinationType;
};
#pragma define_section MSG_DTOR ".dtors_drop" far_absolute RX
struct MsgB : cMessage {
    MsgB(void* n) { cMessage_ctor_cMessageNameR(this, n); }
    __declspec(weak) __declspec(MSG_DTOR) ~MsgB() { cMessage_dtor(this, 0); }
};
struct cCharActionMsg : MsgB {
    int mAction; unsigned char mParamType;
    cCharActionMsg(int a, unsigned char t) : MsgB(g_ActorActionMsgClass) { vt = D_004E0840; mAction = a; mParamType = t; }
    __declspec(weak) __declspec(MSG_DTOR) ~cCharActionMsg() { vt = D_004E0840; }
};
struct cCharActionMsg_ObjectId_Int : cCharActionMsg { int mObjectId; int mInt; };
struct cCharActionMsg_Vector : cCharActionMsg {
    char pad2C[4];
    V mVector;
    cCharActionMsg_Vector(int a, const V& v) : cCharActionMsg(a, 4) { vt = D_004E0140; mVector = v; }
    __declspec(weak) __declspec(MSG_DTOR) ~cCharActionMsg_Vector() { vt = D_004E0140; }
};
static inline void QueueAction(const cCharActionMsg& m, void* g)
{
    ((cCharActionMsg&)m).mDestinationType = 1;
    QueueMessage_cMessageR_cSystemP_int(&m, g, 1);
}

enum eAction { ACTION_NEG = -1, ACTION_0 = 0, ACTION_MAX = 0x7F };
enum eJumpDestinationType { JDT_NONE = 0, JDT_FLOOR = 1, JDT_LEDGE = 2, JDT_MAX = 0x7F };

struct cHuman {
    char pad0[0x14];
    unsigned char mActiveFlag;
    char pad15[0x58 - 0x15];
    cGobjController* mController;
    char pad5C[0x31C0 - 0x5C];
    V vec31C0;
    char pad31D0[0x3204 - 0x31D0];
    int flags3204;
    char pad3208[4];
    int state320C;
    char pad3210[0x3290 - 0x3210];
    cSkaAnimAnchor_TreeNode* anchor;
    unsigned char IsLocal() { unsigned char r = 0; if (mController && mController->IsLocal()) r = 1; return r; }
};

extern "C" void cHuman_HandleRunningJumpOffLedge(cHuman* self, const cCharActionMsg& msg)
{
    if (!self->mActiveFlag && self->IsLocal()) return;
    if (!((self->flags3204 >> 1) & 1)) return;
    {
        int s = self->state320C;
        if (s == 2) return;
        if (s == 4) return;
        if (s == 5) return;
    }
    if (msg.mParamType != 6) return;
    {
        const cCharActionMsg_ObjectId_Int& msg_ObjId_Int = (const cCharActionMsg_ObjectId_Int&)msg;
        cGOBJ* gobj = (cGOBJ*)nGobjManager_LookupGOBJ_cObjectIdR(&msg_ObjId_Int.mObjectId);
        if (!gobj) return;
        { int id = D_004EE6B8; if (gobj->mSubclassId != id) return; }
        cBox* box = gobj->GetBBox();
        if (!box) return;
        cLineSegment lineSegment;
        cXform* xform = gobj->mXform;
        V center = box->Center();
        V dimensions = box->Dimensions();
        float maxDimension = MaxElement(dimensions);
        lineSegment.endPoints[0] = center;
        lineSegment.endPoints[1] = center;
        if (maxDimension == dimensions.x) {
            lineSegment.endPoints[0].x = box->min.x;
            lineSegment.endPoints[1].x = box->max.x;
        } else if (maxDimension == dimensions.y) {
            lineSegment.endPoints[0].y = box->min.y;
            lineSegment.endPoints[1].y = box->max.y;
        } else if (maxDimension == dimensions.z) {
            lineSegment.endPoints[0].z = box->min.z;
            lineSegment.endPoints[1].z = box->max.z;
        }
        if (xform) {
            const M& m = xform->Matrix();
            XformM(&lineSegment.endPoints[0], &lineSegment.endPoints[0], &m);
            XformM(&lineSegment.endPoints[1], &lineSegment.endPoints[1], &m);
        }
        V moveVec_WorldSpace = Rotate(cQuatVec_Rotation(cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(self->anchor)), self->vec31C0);
        V xyMoveDir_WorldSpace = Normalized(XY(moveVec_WorldSpace));
        V intersectionPoint;
        unsigned char destinationFound = lineSegment.IntersectPlane(V(-xyMoveDir_WorldSpace.y, xyMoveDir_WorldSpace.x, 0.0f, 0.0f), self->anchor->Translation_WorldSpace(), intersectionPoint);
        if (!destinationFound) return;
        V deltaToDestination = intersectionPoint - *cQuatVec_Translation(cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(self->anchor));
        { const V* pa = &deltaToDestination; if (DotM(pa, &xyMoveDir_WorldSpace) <= 0.0f) return; }
        V destinationPoint = intersectionPoint;
        float destinationZRotation;
        if (msg_ObjId_Int.mInt == 2) {
            V lineSegmentDelta = lineSegment.endPoints[1] - lineSegment.endPoints[0];
            V destinationYAxis;
            destinationYAxis.z = 0.0f;
            destinationYAxis.w = 0.0f;
            destinationYAxis.y = lineSegmentDelta.x;
            destinationYAxis.x = -lineSegmentDelta.y;
            if (DotM(&destinationYAxis, &xyMoveDir_WorldSpace) < 0.0f) NegM(&destinationYAxis, &destinationYAxis);
            destinationZRotation = Libc_Atan2f(-destinationYAxis.x, destinationYAxis.y);
        } else if (msg_ObjId_Int.mInt == 1) {
            destinationZRotation = 0.0f;
        }
        eJumpDestinationType destinationType = (eJumpDestinationType)msg_ObjId_Int.mInt;
        eAction actionId;
        V destinationTransform = destinationPoint;
        if (destinationType == JDT_FLOOR) {
            actionId = (eAction)21;
            destinationTransform.w = 1.0f;
        } else if (destinationType == JDT_LEDGE) {
            actionId = (eAction)22;
            destinationTransform.w = destinationZRotation;
        }
        QueueAction(cCharActionMsg_Vector(actionId, destinationTransform), self);
    }
}
#undef cQuatVec_Translation /* merge_units */
static inline void merge_flush_func_00192800(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00192800 */

/* merge_units: begin func_00192FB0 */
#pragma push /* merge_units */
typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4;
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00192FB0 { extern "C" /* merge_units */
float cVector_Dot(V4* a, V4* b) {
    int rv0;
    float ret;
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
} /* merge_units */
#pragma pop /* merge_units */
#define cVector_Dot mu_func_00192FB0::cVector_Dot /* merge_units */
#undef cVector_Dot /* merge_units */
static inline void merge_flush_func_00192FB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00192FB0 */

/* merge_units: begin func_00192FE0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma opt_propagation off
#pragma always_inline on
#pragma inline_depth(8)

typedef struct Mtx { __int128 r[4]; } Mtx;

extern "C" {
extern char g_TeleportMsgClass[];
extern char D_004D9360[];
void cSkaParams_SetSliderValue_int_float(void* ch, int mode, float value);
}

typedef struct Msg { void* vtable; char pad[0x20]; unsigned char kind; char pad25[0xB]; Mtx m; } Msg;
struct Anim { char pad[0x10]; char ch[0x10]; };

#if 0 /* merge_units */
extern "C" void cMessage_ctor_cMessageNameR(Msg* msg, void* name);
#endif /* merge_units */
namespace mu_func_00192FE0 { extern "C" void cMessage_ctor_cMessageNameR(Msg* msg, void* name); } /* merge_units */
#define cMessage_ctor_cMessageNameR mu_func_00192FE0::cMessage_ctor_cMessageNameR /* merge_units */


#if 0 /* merge_units */
extern "C" void QueueMessage_cMessageR_cSystemP_int(Msg* msg, void* target, int flags);
#endif /* merge_units */
namespace mu_func_00192FE0 { extern "C" void QueueMessage_cMessageR_cSystemP_int(Msg* msg, void* target, int flags); } /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int mu_func_00192FE0::QueueMessage_cMessageR_cSystemP_int /* merge_units */


extern "C" void* cMessage_dtor(void* msg, short flags);
static inline void Q4(void* d0, const void* s0) { void* d = d0; __int128 qa, qb; const void* s = s0; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); }
static inline void Ev(char* t, Mtx* mt)
{
    Msg e;
    Msg* pe = &e;
    cMessage_ctor_cMessageNameR(pe, g_TeleportMsgClass);
    pe->vtable = D_004D9360;
    pe->kind = 2;
    Q4(&pe->m, mt);
    QueueMessage_cMessageR_cSystemP_int(&e, t, 1);
    e.vtable = D_004D9360;
    cMessage_dtor(&e, 0);
}
extern "C" void cHuman_TeleportAndResetPhysics(char* self, Mtx* m)
{
    Anim* an = (Anim*)(self + 0x2EC0);
    cSkaParams_SetSliderValue_int_float(an->ch, 4, 0.0f);
    Ev(self, m);

}
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
static inline void merge_flush_func_00192FE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00192FE0 */

/* merge_units: begin func_001930A0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma opt_rotateloops off
#pragma opt_strength_reduction off
#pragma opt_common_subs on
#pragma opt_propagation off

typedef struct V4_L { float x, y, z, w; } V4_L;
typedef struct { char c[0x30]; } __attribute__((aligned(16))) Name_L;
typedef struct { float q[4]; float p[4]; } __attribute__((aligned(16))) Plc_L;
typedef struct { float v[4]; } __attribute__((aligned(16))) Q16_L;
typedef struct Pair_L { int id; void* a; } Pair_L;
typedef struct X_L { unsigned char kind; char pad[3]; Pair_L pairs[7]; char tail[0x10]; } X_L;
typedef struct Sel_L { unsigned char mode; char pad1[0xF]; char sub[0x34]; int f44; unsigned char f48; char pad49[3]; X_L x; float f98; int f9C; } Sel_L;
typedef struct Rate_L { float x, y, z, w; } Rate_L;
typedef struct Anim_L { void* model; char pad4; unsigned char b5; char pad6[2]; V4_L v; } Anim_L;
typedef struct Sys_L { void* lib; char pad4[0x30]; Anim_L anim; } Sys_L;
typedef struct Y_L { int a, b; } Y_L;
typedef struct Ev_L { char pad[0x40]; } Ev_L;
typedef struct Range_L { float lo, hi; unsigned char flag; } Range_L;
typedef struct P2_L { int a, b; } P2_L;
typedef struct Rec_L { char pad[0x14]; } Rec_L;
typedef struct Root_L { char pad[0x160]; int f160; } Root_L;
typedef struct S3310_L { char pad[0x980]; Plc_L dummy; } S3310_L;
typedef struct Act_L {
    char pad0[0x2EC0];
    Sys_L sys; char pad2EF4_[0x320C - 0x2EC0 - sizeof(Sys_L)];
    char prio[0x326C - 0x320C];
    int f326C; char pad3270[0x3290 - 0x3270];
    Root_L* r3290; Root_L* r3294; Root_L* r3298; char pad329C[0x3310 - 0x329C];
    char* s3310;
} Act_L;
typedef struct Msg_L { char pad0[0x30]; int flags; int id; char pad38[8]; Plc_L plc; } Msg_L;
typedef struct CMsg_L { void* vtable; char pad4[0x1C]; unsigned char kind; char pad21[0xF]; char f30[0x20]; char pad50[0x10]; } CMsg_L;

extern "C" {
extern char D_0049DE50[]; extern char D_0049DE70[]; extern char D_0049DE90[]; extern char D_0049DEB0[];
extern char D_0049DED0[]; extern char D_0049DEF0[]; extern char D_0049DD30[]; extern char D_0049DCF0[];
extern char D_0049DF00[]; extern char D_0049DF10[]; extern char D_0049DF20[];
extern char D_004E00E0[]; extern char D_004E0840[];
extern float g_DefaultMotionTransition; extern float D_004A03B8;
extern float D_0049D180; extern float D_0049D188; extern float D_0049D190;
extern signed char D_004EEF00; extern signed char D_004EEF08; extern signed char D_004EEF10;
void* cObjectId_ctor_uint(int* p, int v);
#if 0 /* merge_units */
unsigned char opNe_cObjectIdR_cObjectIdR(int* a, int* b);
#endif /* merge_units */
int opNe_cObjectIdR_cObjectIdR(Iter* a, Iter* b); /* merge_units */
namespace mu_func_001930A0 { extern "C" unsigned char opNe_cObjectIdR_cObjectIdR(int* a, int* b); } /* merge_units */
#define opNe_cObjectIdR_cObjectIdR mu_func_001930A0::opNe_cObjectIdR_cObjectIdR /* merge_units */


#if 0 /* merge_units */
void* nGobjManager_LookupGOBJ_cObjectIdR(int* id);
#endif /* merge_units */
namespace mu_func_001930A0 { extern "C" void* nGobjManager_LookupGOBJ_cObjectIdR(int* id); } /* merge_units */
#define nGobjManager_LookupGOBJ_cObjectIdR mu_func_001930A0::nGobjManager_LookupGOBJ_cObjectIdR /* merge_units */

void* cGOBJ_GetXform_void(void* o);
void* cXform_GetMatrix(void* p);
#if 0 /* merge_units */
Plc_L* cQuatVec_ctor_cMatrixR(Plc_L* d, void* m);
#endif /* merge_units */
struct Plc; /* merge_units */
struct Mtx_00195EE0; /* merge_units */
Plc* cQuatVec_ctor_cMatrixR(Plc* out, Mtx_00195EE0* m); /* merge_units */
namespace mu_func_001930A0 { extern "C" Plc_L* cQuatVec_ctor_cMatrixR(Plc_L* d, void* m); } /* merge_units */
#define cQuatVec_ctor_cMatrixR mu_func_001930A0::cQuatVec_ctor_cMatrixR /* merge_units */


void* cMatrix_GetUnit(void);
#if 0 /* merge_units */
void cQuatVec_Copy_Transform(Plc_L* d, Plc_L* s, Plc_L* p);
#endif /* merge_units */
struct Plc; /* merge_units */
void cQuatVec_Copy_Transform(Plc* o, Plc* l, Plc* b); /* merge_units */
namespace mu_func_001930A0 { extern "C" void cQuatVec_Copy_Transform(Plc_L* d, Plc_L* s, Plc_L* p); } /* merge_units */
#define cQuatVec_Copy_Transform mu_func_001930A0::cQuatVec_Copy_Transform /* merge_units */


#if 0 /* merge_units */
void cQuatVec_ctor_cQuatVecR(Plc_L* d, Plc_L* s);
#endif /* merge_units */
void* cQuatVec_ctor_cQuatVecR(void*, void*); /* merge_units */
namespace mu_func_001930A0 { extern "C" void cQuatVec_ctor_cQuatVecR(Plc_L* d, Plc_L* s); } /* merge_units */
#define cQuatVec_ctor_cQuatVecR mu_func_001930A0::cQuatVec_ctor_cQuatVecR /* merge_units */


void cSkaAnimAnchor_TreeNode_SetTransform_WorldSpace(Root_L* r, Plc_L* p);
#if 0 /* merge_units */
void* cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(Root_L* r);
#endif /* merge_units */
namespace mu_func_001930A0 { extern "C" void* cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(Root_L* r); } /* merge_units */
#define cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace mu_func_001930A0::cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace /* merge_units */

void* cSkaAnimAnchor_GetTransform(Root_L* r);
float* cQuatVec_Translation(void* p);
#if 0 /* merge_units */
void** cArray_FixedSize_cGOBJPtr_3_opIndex(void* p, int i);
#endif /* merge_units */
int* cArray_FixedSize_cGOBJPtr_3_opIndex(int* base, int i); /* merge_units */
namespace mu_func_001930A0 { extern "C" void** cArray_FixedSize_cGOBJPtr_3_opIndex(void* p, int i); } /* merge_units */
#define cArray_FixedSize_cGOBJPtr_3_opIndex mu_func_001930A0::cArray_FixedSize_cGOBJPtr_3_opIndex /* merge_units */


#if 0 /* merge_units */
void* cArray_FixedSize_cQuatVec_3_opIndex(void* p, int i);
#endif /* merge_units */
char* cArray_FixedSize_cQuatVec_3_opIndex(char* base, int i); /* merge_units */
namespace mu_func_001930A0 { extern "C" void* cArray_FixedSize_cQuatVec_3_opIndex(void* p, int i); } /* merge_units */
#define cArray_FixedSize_cQuatVec_3_opIndex mu_func_001930A0::cArray_FixedSize_cQuatVec_3_opIndex /* merge_units */


#if 0 /* merge_units */
unsigned char* cArray_FixedSize_bool_3_opIndex(void* p, int i);
#endif /* merge_units */
char* cArray_FixedSize_bool_3_opIndex(char* base, int i); /* merge_units */
namespace mu_func_001930A0 { extern "C" unsigned char* cArray_FixedSize_bool_3_opIndex(void* p, int i); } /* merge_units */
#define cArray_FixedSize_bool_3_opIndex mu_func_001930A0::cArray_FixedSize_bool_3_opIndex /* merge_units */


void cQuatVec_opAssign(void* t, Plc_L* p);
void cArray_FixedSize_cSkaAnimEvent_7_ctor_void(void* p);
void cArray_cTimedEvent_ctor_void(void* p);
void cString16N_3_ctor_void(void* p);
void cSkaAnimCheckpoints_ctor_cSkaAnimCheckpointsR(void* d, void* s);
void cSkaPlaybackGroupId_ctor_int(void* p, int v);
void cString16N_3_ctor_cString16NR(void* d, Name_L* n);
void cSkaRequestStream_AnimationPacket_GetAnimationAndPlaybackGroupId(Sel_L* sel, int* out, Y_L* y, void* model);
float cSkaAnimationSet_DefaultCrossFadeDuration(void* m);
V4_L* cSkaCrossFadeDuration_ctor_float(V4_L* p, float f);
V4_L* cSkaCrossFadeDuration_ctor_cSkaCrossFadeDurationR(V4_L* d, V4_L* s);
void cSkaAnimEndedMessage_ctor_void(Ev_L* e);
signed char cSkaRequestStream_AnimationPacket_GetInstruction(Sel_L* s);
void* cSkaRequestStream_AnimationPacket_GetAnimCheckpoints(Sel_L* s);
float cSkaRequestStream_AnimationPacket_GetDuration(Sel_L* s);
float func_0018A2C0(Sel_L* s);
void cSkaRequestStream_AddRequest(void* ctl, int id, signed char mode, void* range, void* pair, void* m1, void* m2, void* x, float f0, float f1);
void cSkaAnimEndedMessage_dtor(void* p, int f);
void* std_vector_deleter_cTimedEvent_dtor(void* p, short f);
void __destroy_array(void* p, void* dtor, int size, int n);
void* cSkaAnimEvent_dtor(void* p, short f);
void cSkaAnimCheckpoints_dtor(void* p, int f);
X_L* cSkaAnimCheckpoints_ScheduleEvent(X_L* x, Range_L* r, int a, void* b);
#if 0 /* merge_units */
void cSkaAnimEvent_ctor_char_cSystemR(P2_L* p, int a, void* b);
#endif /* merge_units */
namespace mu_func_001930A0 { extern "C" void cSkaAnimEvent_ctor_char_cSystemR(P2_L* p, int a, void* b); } /* merge_units */
#define cSkaAnimEvent_ctor_char_cSystemR mu_func_001930A0::cSkaAnimEvent_ctor_char_cSystemR /* merge_units */

void cSkaAnimCheckpoints_cTimedEvent_ctor(Rec_L* d, Range_L* r, P2_L* p);
#if 0 /* merge_units */
void cArray_cTimedEvent_PushBackActual(void* v, Rec_L* r);
#endif /* merge_units */
namespace mu_func_001930A0 { extern "C" void cArray_cTimedEvent_PushBackActual(void* v, Rec_L* r); } /* merge_units */
#define cArray_cTimedEvent_PushBackActual mu_func_001930A0::cArray_cTimedEvent_PushBackActual /* merge_units */

void cSkaAnimCheckpoints_cTimedEvent_dtor(Rec_L* r, int f);
int cSkaAnimationSet_GetNode_cString16NR(void* lib, Name_L* n);
void* cSkaSystem_GetRequestStream(Sys_L* s);
void nSka_GetPlaybackGroupId(Y_L* y, int m);
unsigned char AnimPriority_Helper3(void* bits, int index);
void AnimPriority_Helper2(void* p, int index, int v);
void AnimPriority_Helper1(void* p);
void AnimPriority_Helper0(void* p, int index, unsigned char on);
#if 0 /* merge_units */
void cModeSwitch_WithHistory_12_ActivateMode_uint_2(void* p, int b);
#endif /* merge_units */
struct E7Phys; /* merge_units */
void cModeSwitch_WithHistory_12_ActivateMode_uint_2(E7Phys* p, int bit); /* merge_units */
namespace mu_func_001930A0 { extern "C" void cModeSwitch_WithHistory_12_ActivateMode_uint_2(void* p, int b); } /* merge_units */
#define cModeSwitch_WithHistory_12_ActivateMode_uint_2 mu_func_001930A0::cModeSwitch_WithHistory_12_ActivateMode_uint_2 /* merge_units */


#if 0 /* merge_units */
void cCharActionMsg_ctor_int_eParamType(CMsg_L* m, int a, int b);
#endif /* merge_units */
ArgMsg* cCharActionMsg_ctor_int_eParamType(ArgMsg* self, int action, int flag); /* merge_units */
namespace mu_func_001930A0 { extern "C" void cCharActionMsg_ctor_int_eParamType(CMsg_L* m, int a, int b); } /* merge_units */
#define cCharActionMsg_ctor_int_eParamType mu_func_001930A0::cCharActionMsg_ctor_int_eParamType /* merge_units */


#if 0 /* merge_units */
void cInteractParams_ctor_int_cQuatVecR_cGOBJP(void* d, int a, void* p, int b);
#endif /* merge_units */
struct Ref_959C0; /* merge_units */
struct Plc4; /* merge_units */
struct Obj_959C0; /* merge_units */
Ref_959C0* cInteractParams_ctor_int_cQuatVecR_cGOBJP(Ref_959C0* out, int kind, Plc4* in, Obj_959C0* obj); /* merge_units */
namespace mu_func_001930A0 { extern "C" void cInteractParams_ctor_int_cQuatVecR_cGOBJP(void* d, int a, void* p, int b); } /* merge_units */
#define cInteractParams_ctor_int_cQuatVecR_cGOBJP mu_func_001930A0::cInteractParams_ctor_int_cQuatVecR_cGOBJP /* merge_units */


#if 0 /* merge_units */
void QueueMessage_cMessageR_cSystemP_int(void* m, void* t, int f);
#endif /* merge_units */
namespace mu_func_001930A0 { extern "C" void QueueMessage_cMessageR_cSystemP_int(void* m, void* t, int f); } /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int mu_func_001930A0::QueueMessage_cMessageR_cSystemP_int /* merge_units */


void* cMessage_dtor(void* m, short f);


void cHuman_GrabLedge(Act_L* a);
}

struct Flags_L { int w[1]; Flags_L() { int i; for (i = 0; i < 1; i++) w[i] = 0; } };
static inline int IdNe_L(int* a, int* b) { return *a != *b; }
/* 0x30-byte quadword copy idiom (lq/sq loop); $a0 is the retail scratch register */
static inline void QCopyA_L(void* d0, void* s0) { int n = 3; void* s = s0; void* d = d0;
    asm {
        .set noreorder
    lp:
        lq $a0, 0(s)
        addiu d, d, 0x10
        addi n, n, -1
        addiu s, s, 0x10
        bgtz n, lp
        sq $a0, -0x10(d)
        .set reorder
    }
}
static inline void QCp1_L(void* d, const void* s) { const void* ss = s; void* dd = d; __int128 q; __asm__ volatile("lq %0, 0x0(%2)\n sq %0, 0x0(%1)" : "=&r"(q) : "r"(dd), "r"(ss) : "memory"); }
/* 0x30-byte quadword zero idiom (sq $zero loop) */
static inline void QZero_L(void* dd) { int n = 3; void* d = dd;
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
static inline void QZeroW_L(void* d) { QZero_L(d); }

/* bounded name copy; the empty asm is a scheduling barrier that keeps retail's branch shape */
#define NAME_COPY(dst, src) \
    { \
        unsigned char ckc_end = 0; \
        int ckc_i = 0; \
        char ckc_c; \
        char* ckc_s = (src); \
        for (; ckc_i < 0x2F; ckc_i++) { \
            if (ckc_s[ckc_i] == 0) ckc_end = 1; \
            ckc_c = 0; \
            if (ckc_end) asm { .set reorder } else ckc_c = ckc_s[ckc_i]; \
            (dst)[ckc_i] = ckc_c; \
        } \
        (dst)[ckc_i] = 0; \
    }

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

/* max.s/min.s have no C equivalent */
static inline float Min_L(float a, float b) { float r; asm { min.s r, a, b } return r; }
static inline float Recip_L(float v) { return v != 0.0f ? 1.0f / v : 3.4028235e38f; }

static inline void XInit_L(X_L* x) { x->kind = 0; cArray_FixedSize_cSkaAnimEvent_7_ctor_void(x->pairs); cArray_cTimedEvent_ctor_void(x->tail); }
static inline X_L* XSetR_L(X_L* x, int i, int id, void* a, unsigned char k) { Pair_L* p = &x->pairs[i]; p->id = id; p->a = a; x->kind = k; return x; }
static inline void XDtor_L(X_L* x) { std_vector_deleter_cTimedEvent_dtor(x->tail, 0); __destroy_array(x->pairs, (void*)cSkaAnimEvent_dtor, 8, 7); }
static inline X_L* Set5_L(X_L* x, int a, int b, int c, int d, int e, void* act)
{
    return XSetR_L(XSetR_L(XSetR_L(XSetR_L(XSetR_L(x, 0, a, act, 1), 1, b, act, 1), 3, c, act, 1), 5, d, act, 1), 6, e, act, 1);
}
static inline void RateDef_L(Rate_L* r)
{
    float d = g_DefaultMotionTransition;
    r->x = d;
    r->y = d;
    r->z = Recip_L(d);
    r->w = Recip_L(g_DefaultMotionTransition);
}
static inline void Rate2_L(Rate_L* r, float a, float b)
{
    float m;
    float z = 0.0f;
    r->x = a;
    m = Min_L(b, a);
    r->y = m;
    { float v = r->x; r->z = z != v ? 1.0f / v : 3.4028235e38f; }
    r->w = Recip_L(r->y);
}
static inline float ClampZ_L(float x, float z, float o) { float lo = z; float hi = o; float r; asm { max.s r, x, lo; min.s r, r, hi } return r; }
static inline void RangeInitZ_L(Range_L* r, float t, float z, float o) { r->flag = 0; r->lo = r->hi = ClampZ_L(t, z, o); }
static inline float ClampY_L(float x, float z, float o) { float lo = z; float hi = o; asm { max.s lo, x, lo; min.s lo, lo, hi } return lo; }
static inline void SelName_L(Sel_L* s, Name_L* n, X_L* x, unsigned char f)
{
    s->mode = 0;
    cString16N_3_ctor_cString16NR(s->sub, n);
    s->f48 = f;
    cSkaAnimCheckpoints_ctor_cSkaAnimCheckpointsR(&s->x, x);
    s->f98 = -1.0f;
    s->f9C = 0;
}
static inline void SelAuto_L(Sel_L* s, int v, X_L* x)
{
    s->mode = 2;
    cString16N_3_ctor_void(s->sub);
    s->f44 = v;
    s->f48 = 0;
    cSkaAnimCheckpoints_ctor_cSkaAnimCheckpointsR(&s->x, x);
    s->f98 = -1.0f;
    s->f9C = 0;
}
static inline void Install_L(Act_L* a, Sel_L* sel, Rate_L* r)
{
    int out;
    Y_L y;
    V4_L vec;
    V4_L rate;
    Ev_L e1;
    Ev_L e2;
    Sys_L* sys = &a->sys;
    Anim_L* an = &sys->anim;
    a->sys.anim.v.x = r->x;
    a->sys.anim.v.y = r->y;
    a->sys.anim.v.z = r->z;
    a->sys.anim.v.w = r->w;
    a->sys.anim.b5 = 1;
    cSkaPlaybackGroupId_ctor_int(&y, -1);
    cSkaRequestStream_AnimationPacket_GetAnimationAndPlaybackGroupId(sel, &out, &y, an->model);
    if (out) {
        V4_L* p;
        if (an->b5)
            p = &an->v;
        else
            p = cSkaCrossFadeDuration_ctor_float(&rate, cSkaAnimationSet_DefaultCrossFadeDuration(an->model));
        cSkaCrossFadeDuration_ctor_cSkaCrossFadeDurationR(&vec, p);
        an->b5 = 0;
        cSkaAnimEndedMessage_ctor_void(&e1);
        cSkaAnimEndedMessage_ctor_void(&e2);
        cSkaRequestStream_AddRequest(an, out, cSkaRequestStream_AnimationPacket_GetInstruction(sel), &vec, &y, &e1, &e2, cSkaRequestStream_AnimationPacket_GetAnimCheckpoints(sel), cSkaRequestStream_AnimationPacket_GetDuration(sel), func_0018A2C0(sel));
        cSkaAnimEndedMessage_dtor(&e2, -1);
        cSkaAnimEndedMessage_dtor(&e1, -1);
    }
    cSkaAnimCheckpoints_dtor(&sel->x, -1);
}
static inline void Play_L(Sys_L* sys, int m, int mode, Rate_L* r, X_L* px)
{
    if (m) {
        Ev_L e1;
        Ev_L e2;
        Y_L y;
        void* ctl;
        cSkaAnimEndedMessage_ctor_void(&e1);
        cSkaAnimEndedMessage_ctor_void(&e2);
        ctl = cSkaSystem_GetRequestStream(sys);
        nSka_GetPlaybackGroupId(&y, m);
        cSkaRequestStream_AddRequest(ctl, m, mode, r, &y, &e1, &e2, px, -1.0f, 0.0f);
        cSkaAnimEndedMessage_dtor(&e2, -1);
        cSkaAnimEndedMessage_dtor(&e1, -1);
    }
}
static inline void Direct_L(Act_L* a, char* name, int mode, int i0, int i1, int i3, int i5, int i6)
{
    Name_L n;
    Rate_L r;
    X_L x;
    int m;
    X_L* px;
    Sys_L* sys;
    { X_L* p0 = &x; XInit_L(p0); }
    sys = &a->sys;
    RateDef_L(&r);
    px = Set5_L(&x, i0, i1, i3, i5, i6, a);

    NAME_COPY_N(n.c, name)
    m = cSkaAnimationSet_GetNode_cString16NR(sys->lib, &n);
    Play_L(sys, m, mode, &r, px);
    XDtor_L(&x);
}
static inline void InstallW_L(Act_L* a, Sel_L* sel, Rate_L* r) { Install_L(a, sel, r); }
static inline void Auto_L(Act_L* a)
{
    Rate_L r;
    X_L x;
    Sel_L sel;
    { X_L* p0 = &x; XInit_L(p0); }
    { Sel_L* ps = &sel; SelAuto_L(ps, a->f326C, &x); }
    RateDef_L(&r);
    InstallW_L(a, &sel, &r);
    XDtor_L(&x);
}
static inline void Prio_L(char* p, signed char k, int v)
{
    char* q = p;
    unsigned char on;
    on = AnimPriority_Helper3(q + 0xC, k);
    { int kk = k; AnimPriority_Helper2(q + 4, kk, kk); }
    AnimPriority_Helper1(q);
    AnimPriority_Helper0(q, k, on);
}
static inline void Bind_L(Act_L* a, void* o, Msg_L* msg, int idx)
{
    char* s = a->s3310;
    if (s) {
        Plc_L t;
        void* p;
        void* m;
        Plc_L* pp = &msg->plc;
        *cArray_FixedSize_cGOBJPtr_3_opIndex(s + 0x1F0, idx) = o;
        cQuatVec_opAssign(cArray_FixedSize_cQuatVec_3_opIndex(s + 0x200, idx), pp);
        p = o ? cGOBJ_GetXform_void(o) : 0;
        if (p) m = cXform_GetMatrix(p); else m = cMatrix_GetUnit();
        cQuatVec_opAssign(cArray_FixedSize_cQuatVec_3_opIndex(s + 0x260, idx), cQuatVec_ctor_cMatrixR(&t, m));
        *cArray_FixedSize_bool_3_opIndex(s + 0x2C0, idx) = 1;
    }
}
static inline void AddI_L(X_L* x, Range_L* r, int k, void* a)
{
    P2_L p;
    Rec_L rec;
    cSkaAnimEvent_ctor_char_cSystemR(&p, k, a);
    cSkaAnimCheckpoints_cTimedEvent_ctor(&rec, r, &p);
    cArray_cTimedEvent_PushBackActual(x->tail, &rec);
    cSkaAnimCheckpoints_cTimedEvent_dtor(&rec, -1);
    cSkaAnimEvent_dtor(&p, -1);
}

static inline void BindW_L(Act_L* a, void* o, Msg_L* msg, int idx) { Bind_L(a, o, msg, idx); }
static inline void AddW_L(X_L* x, Range_L* r, int k, void* a) { AddI_L(x, r, k, a); }
static inline void NameAssign_L(Name_L* dst, char* src) { Name_L tmp; NAME_COPY(tmp.c, src) if (dst->c[0] || tmp.c[0]) QCopyA_L(dst, &tmp); }
#pragma push
#pragma opt_rotateloops off
#pragma opt_strength_reduction off
#pragma opt_propagation off
#pragma opt_dead_assignments off
#pragma opt_unroll_loops off
static inline void Dir19_L(Act_L* actor)
{
                Name_L n;
                Rate_L r;
                X_L x;
                int m;
                X_L* px;
                Sys_L* sys;
                { X_L* p0 = &x; XInit_L(p0); }
                sys = &actor->sys;
                RateDef_L(&r);
                px = XSetR_L(XSetR_L(XSetR_L(XSetR_L(&x, 0, 0x19, actor, 1), 3, 0x1A, actor, 1), 5, 0x1B, actor, 1), 6, 0x1C, actor, 1);
                NAME_COPY(n.c, D_0049DCF0)
                m = cSkaAnimationSet_GetNode_cString16NR(sys->lib, &n);
                Play_L(sys, m, 0, &r, px);
                XDtor_L(&x);
            }
static inline void SiteA_L(Act_L* actor, Name_L* pname)
{
{
    Rate_L r;
    X_L x;
    Sel_L sel;
    X_L* px; { X_L* p0 = &x; XInit_L(p0); } px = Set5_L(&x, 0x33, 0x34, 0x35, 0x36, 0x37, actor);
    { Sel_L* ps = &sel; SelName_L(ps, pname, px, 1); }
    RateDef_L(&r);
    InstallW_L(actor, &sel, &r);
    XDtor_L(&x);
}
}
static inline void SiteB_L(Act_L* actor)
{
    Rate_L r;
    Name_L n;
    X_L x;
    Sel_L sel;
    X_L* px; { X_L* p0 = &x; XInit_L(p0); } px = Set5_L(&x, 0x29, 0x2A, 0x2B, 0x2C, 0x2D, actor);
    NAME_COPY_N(n.c, D_0049DF10)
    { Name_L* pn = &n; Sel_L* ps = &sel; SelName_L(ps, pn, px, 1); }
    RateDef_L(&r);
    InstallW_L(actor, &sel, &r);
    XDtor_L(&x);
}
static inline void SiteC_L(Act_L* actor, float d, float lim)
{
{
    Rate_L r;
    Name_L n;
    X_L x;
    Sel_L sel;
    X_L* px; { X_L* p0 = &x; XInit_L(p0); } px = Set5_L(&x, 0x29, 0x2A, 0x2B, 0x2C, 0x2D, actor);
    NAME_COPY_N(n.c, D_0049DF20)
    { Name_L* pn = &n; Sel_L* ps = &sel; SelName_L(ps, pn, px, 1); }
    Rate2_L(&r, d, lim);
    InstallW_L(actor, &sel, &r);
    XDtor_L(&x);
}
}
static inline void Sel1_L(Act_L* actor, Name_L* pn, X_L* px0)
{
            Rate_L r;
            Sel_L sel;
            { Sel_L* ps = &sel; SelName_L(ps, pn, px0, 1); }
            RateDef_L(&r);
            Install_L(actor, &sel, &r);
}
static inline void Sel2_L(Act_L* actor)
{
            Rate_L r;
            Name_L n2;
            X_L x2;
            Sel_L sel;
            X_L* px;
            { X_L* p0 = &x2; XInit_L(p0); }
            px = Set5_L(&x2, 0x4B, 0x4C, 0x4D, 0x4E, 0x4F, actor);
            NAME_COPY_N(n2.c, D_0049DED0)
            { Name_L* pn = &n2; Sel_L* ps = &sel; SelName_L(ps, pn, px, 0); }
            RateDef_L(&r);
            Install_L(actor, &sel, &r);
            XDtor_L(&x2);
        }
static inline void SendCas_L(Act_L* actor)
{
        CMsg_L m;
        CMsg_L* pm;
        void* p = cSkaAnimAnchor_GetTransform(actor->r3294);
        pm = &m;
        cCharActionMsg_ctor_int_eParamType(pm, 0x14, 0xE);
        cInteractParams_ctor_int_cQuatVecR_cGOBJP(pm->f30, 0, p, 0);
        pm->vtable = D_004E00E0;
        { int one = 1; m.kind = one; QueueMessage_cMessageR_cSystemP_int(pm, actor, one); }
        m.vtable = D_004E0840;
        cMessage_dtor(pm, 0);
}
static inline void GetPlc_L(Plc_L* pplc, Msg_L* msg, int* pt)
{
        void* obj;
        void* parent;
        Plc_L* src;
        Plc_L t7B0;
        Plc_L t790;
        obj = opNe_cObjectIdR_cObjectIdR(&msg->id, (int*)cObjectId_ctor_uint(pt, -1)) != 0 ? nGobjManager_LookupGOBJ_cObjectIdR(&msg->id) : 0;
        parent = obj ? cGOBJ_GetXform_void(obj) : 0;
        if (parent) {
            cQuatVec_Copy_Transform(&t790, &msg->plc, cQuatVec_ctor_cMatrixR(&t7B0, cXform_GetMatrix(parent)));
            src = &t790;
        } else {
            src = &msg->plc;
        }
        cQuatVec_ctor_cQuatVecR(pplc, src);
}
static inline void GetPlcW_L(Plc_L* pplc, Msg_L* msg, int* pt) { GetPlc_L(pplc, msg, pt); }
extern "C" void Actor_HandleLedgeAction(Act_L* actor, Msg_L* msg)
{
    Flags_L flags;
    int tm1[1];
    int t;
    Plc_L plc;
    void* o2;
    Root_L* s1;
    Root_L* s6;
    int f1;
    int f;
    int f2;
    flags.w[0] = msg->flags;
    GetPlcW_L(&plc, msg, &t);
    tm1[0] = -1;
    o2 = IdNe_L(&msg->id, tm1) ? nGobjManager_LookupGOBJ_cObjectIdR(&msg->id) : 0;
    s6 = actor->r3290;
    s1 = actor->r3294;
    f1 = flags.w[0];
    if ((f1 >> 16) & 1 || (f1 >> 17) & 1)
        plc.p[2] -= 1.0f;
    cSkaAnimAnchor_TreeNode_SetTransform_WorldSpace(s1, &plc);
    s1->f160 = 0;
    BindW_L(actor, o2, msg, 1);
    f2 = flags.w[0];
    if ((f2 >> 12) & 1) {
        X_L x;
        Name_L name;
        BindW_L(actor, o2, msg, 2);
        {
            Root_L* r = actor->r3298;
            cSkaAnimAnchor_TreeNode_SetTransform_WorldSpace(r, &plc);
            r->f160 = 0;
        }
        { X_L* p0 = &x; XInit_L(p0); Set5_L(&x, 0x46, 0x47, 0x48, 0x49, 0x4A, actor); }
        QZeroW_L(&name);
        {int f3 = flags.w[0];
        if ((f3 >> 13) & 1) {
            Range_L r1;
            Range_L r2;
            Range_L r3;
            NameAssign_L(&name, D_0049DE50);
            { float lo = 0.0f; float z; float hi; float xx = 0.6f; z = lo; hi = 1.0f; r1.flag = 0; asm { max.s lo, xx, lo; min.s lo, lo, hi } r1.lo = r1.hi = lo; { float o = 1.0f; RangeInitZ_L(&r2, 0.625f, z, o); RangeInitZ_L(&r3, 0.975f, z, o); } }
            AddW_L(cSkaAnimCheckpoints_ScheduleEvent(cSkaAnimCheckpoints_ScheduleEvent(&x, &r1, 0x5C, actor), &r2, 0x5C, actor), &r3, 0x5C, actor);
        } else if ((f3 >> 14) & 1 || (f3 >> 16) & 1 || (f3 >> 17) & 1) {
            float a;
            float b;
            Range_L ra;
            Range_L rb;
            {
                Root_L* r = actor->r3298;
                cSkaAnimAnchor_TreeNode_SetTransform_WorldSpace(r, &plc);
                r->f160 = 0;
            }
            a = 0.0f;
            b = a;
            {int f4 = flags.w[0];
            if ((f4 >> 14) & 1) {
                NameAssign_L(&name, D_0049DE70);
                a = 0.33f;
                b = 0.85f;
            } else if ((f4 >> 16) & 1) {
                NameAssign_L(&name, D_0049DE90);
                a = 0.6f;
                b = 0.65f;
            } else if ((f4 >> 17) & 1) {
                NameAssign_L(&name, D_0049DEB0);
                a = 0.55f;
                b = 0.65f;
            }}
            { float lo = 0.0f; float o = 1.0f; float z; z = lo; ra.flag = 0; asm { max.s lo, a, lo; min.s lo, lo, o } ra.lo = ra.hi = lo; RangeInitZ_L(&rb, b, z, o); }
            AddW_L(cSkaAnimCheckpoints_ScheduleEvent(&x, &ra, 0x5C, actor), &rb, 0x5C, actor);
        }}
        Sel1_L(actor, &name, &x);
        Sel2_L(actor);
        { char* s = actor->s3310; if (s) { QCp1_L(s + 0x980, plc.p); } }
        XDtor_L(&x);
    } else if ((f2 >> 1) & 1) {
        if ((f2 >> 8) & 1) {
            Direct_L(actor, D_0049DEF0, 1, 0x38, 0x39, 0x3A, 0x3B, 0x3C);
            Direct_L(actor, D_0049DD30, 0, 0x14, 0x15, 0x16, 0x17, 0x18);
            Dir19_L(actor);
            Prio_L(actor->prio, 1, 1);
            { char* s = actor->s3310; if (s) {
                cModeSwitch_WithHistory_12_ActivateMode_uint_2(s + 0x18, 5);
                cModeSwitch_WithHistory_12_ActivateMode_uint_2(actor->s3310 + 0x18, 3);
                cModeSwitch_WithHistory_12_ActivateMode_uint_2(actor->s3310 + 0x18, 2);
            } }
        } else {
            Name_L name;
            char* src; { int b = ((f2 >> 2) & 1) != 0; src = b ? D_0049DEF0 : D_0049DF00; }
            if (src) NAME_COPY_N(name.c, src) else QZero_L(&name);
            SiteA_L(actor, &name);
            Auto_L(actor);
            Prio_L(actor->prio, 1, 1);
            { char* s = actor->s3310; if (s) {
                cModeSwitch_WithHistory_12_ActivateMode_uint_2(s + 0x18, 5);
                cModeSwitch_WithHistory_12_ActivateMode_uint_2(actor->s3310 + 0x18, 3);
                cModeSwitch_WithHistory_12_ActivateMode_uint_2(actor->s3310 + 0x18, 2);
            } }
        }
    } else if ((f2 >> 3) & 1) {
        float z0 = cQuatVec_Translation(cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(s6))[2];
        float dy = cQuatVec_Translation(cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(s1))[2] - z0;
        if (dy < D_004A03B8) {
            SiteB_L(actor);
            Auto_L(actor);
            Prio_L(actor->prio, 1, 1);
            { char* s = actor->s3310; if (s) {
                cModeSwitch_WithHistory_12_ActivateMode_uint_2(s + 0x18, 5);
                cModeSwitch_WithHistory_12_ActivateMode_uint_2(actor->s3310 + 0x18, 3);
            } }        } else {
            float t;
            float d;
            float lim;
            if (!D_004EEF00) { D_0049D180 = 4.0f; D_004EEF00 = 1; }
            if (!D_004EEF08) { D_0049D188 = 7.0f; D_004EEF08 = 1; }
            if (!D_004EEF10) { float k = 1.0f / (D_0049D188 - D_0049D180); D_004EEF10 = 1; D_0049D190 = k; }
            { float o = 1.0f; t = ClampY_L(D_0049D190 * (dy - D_0049D180), 0.0f, o);
            d = g_DefaultMotionTransition;
            lim = Min_L(d, d * (o - 2.0f * t)); }
            SiteC_L(actor, d, lim);
            Auto_L(actor);
            Prio_L(actor->prio, 1, 1);
            { char* s = actor->s3310; if (s) {
                cModeSwitch_WithHistory_12_ActivateMode_uint_2(s + 0x18, 5);
                cModeSwitch_WithHistory_12_ActivateMode_uint_2(actor->s3310 + 0x18, 3);
            } }
        }
    } else if ((f2 >> 5) & 1 || (f2 >> 6) & 1) {
        SendCas_L(actor);
    } else if ((f2 >> 7) & 1) {
        cHuman_GrabLedge(actor);
    }
}
#pragma pop
#undef opNe_cObjectIdR_cObjectIdR /* merge_units */
#undef nGobjManager_LookupGOBJ_cObjectIdR /* merge_units */
#undef cQuatVec_ctor_cMatrixR /* merge_units */
#undef cQuatVec_Copy_Transform /* merge_units */
#undef cQuatVec_ctor_cQuatVecR /* merge_units */
#undef cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace /* merge_units */
#undef cArray_FixedSize_cGOBJPtr_3_opIndex /* merge_units */
#undef cArray_FixedSize_cQuatVec_3_opIndex /* merge_units */
#undef cArray_FixedSize_bool_3_opIndex /* merge_units */
#undef cSkaAnimEvent_ctor_char_cSystemR /* merge_units */
#undef cArray_cTimedEvent_PushBackActual /* merge_units */
#undef cModeSwitch_WithHistory_12_ActivateMode_uint_2 /* merge_units */
#undef cCharActionMsg_ctor_int_eParamType /* merge_units */
#undef cInteractParams_ctor_int_cQuatVecR_cGOBJP /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
static inline void merge_flush_func_001930A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001930A0 */

/* merge_units: begin func_00195900 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "vtable2_base_dtor.h"
#pragma pop
#pragma push
#pragma cplusplus on
#include "trivial_dtor.h"
#pragma pop

#pragma cplusplus on

/* Two-level destructor: restore vtables, run base destructor, optionally delete. */
DEFINE_VTABLE2_BASE_DTOR(cCharActionMsg_InteractParams_dtor, D_004E00E0, D_004E0840, cMessage_dtor)
static inline void merge_flush_func_00195900(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00195900 */

/* merge_units: begin func_00195970 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor with nothing to destroy. */
DEFINE_TRIVIAL_DTOR(cBitArray_19_dtor)
static inline void merge_flush_func_00195970(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00195970 */

/* merge_units: begin func_001959C0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma opt_rotateloops off
#pragma opt_strength_reduction off
#pragma opt_common_subs on
#pragma opt_propagation off
#include "vslot_pad.h"

static inline void Q16(void* d, const void* s) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(d), "r"(s) : "memory"); }
struct Plc4 { V4 rot, pos; };
struct Mtx_001959C0 { V4 r0, r1, r2, r3; };
struct Elem { VPAD16(a) VPAD4(b) virtual void Sync(); char pad04[0xC]; Mtx_001959C0 m; unsigned char b50; };
struct Obj_959C0 { char pad0[0xC]; int id; char pad10[0x50 - 0x10]; Elem* elem; };
struct Ref_959C0 { int kind; int id; char pad08[8]; Plc4 p; };

extern "C" {
void cMatrix_Copy_InvertRotTrans(Mtx_001959C0* d, Mtx_001959C0* s);
#if 0 /* merge_units */
Plc4* cQuatVec_ctor_cQuatVecR(Plc4* d, const Plc4* s);
#endif /* merge_units */
namespace mu_func_001959C0 { extern "C" Plc4* cQuatVec_ctor_cQuatVecR(Plc4* d, const Plc4* s); } /* merge_units */
#define cQuatVec_ctor_cQuatVecR mu_func_001959C0::cQuatVec_ctor_cQuatVecR /* merge_units */


Plc4* cQuatVec_Transform(Plc4* a, Plc4* b);
}

static inline Plc4* MtxToPlc(Mtx_001959C0* m, Plc4* out) {
    Mtx_001959C0* mm = m;
    Plc4* o = out;
    int f;
    int t;
    asm {
        .set noreorder
        lqc2 vf1, 0x0(mm)
        lqc2 vf2, 0x10(mm)
        lqc2 vf3, 0x20(mm)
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
        sqc2 vf9, 0x0(o)
        .set reorder
    }
    Q16(&out->pos, &m->r3);
    return out;
}


static inline void Q16b(void* d0, const void* s0) { const void* s = s0; void* d = d0; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(d), "r"(s) : "memory"); }
extern "C" Ref_959C0* cInteractParams_ctor_int_cQuatVecR_cGOBJP(Ref_959C0* out, int kind, Plc4* in, Obj_959C0* obj)
{
    Elem* e;
    Plc4* src;
    out->kind = kind;
    out->id = -1;
    {
        int tmp;
        int* r;
        if (obj) r = &obj->id; else { tmp = -1; r = &tmp; }
        out->id = *r;
    }
    e = obj ? obj->elem : 0;
    if (e) {
        Mtx_001959C0 inv;
        Plc4 pl;
        Plc4 res;
        Plc4 t;
        if (e->b50) {
            e->Sync();
        }
        cMatrix_Copy_InvertRotTrans(&inv, &e->m);
        MtxToPlc(&inv, &pl);
        cQuatVec_ctor_cQuatVecR(&res, cQuatVec_Transform(cQuatVec_ctor_cQuatVecR(&t, in), &pl));
        src = &res;
    } else {
        src = in;
    }
    Q16b(&out->p.rot, &src->rot);
    Q16(&out->p.pos, &src->pos);
    return out;
}
#undef cQuatVec_ctor_cQuatVecR /* merge_units */
static inline void merge_flush_func_001959C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001959C0 */

/* merge_units: begin func_00195C80 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern Message* cMessage_ctor_cMessageNameR(Message*, void*);
#endif /* merge_units */



ArgMsg* cCharActionMsg_ctor_int_eParamType(ArgMsg* self, int action, int flag) { extern Message* cMessage_ctor_cMessageNameR(Message*, void*); /* merge_units */
    cMessage_ctor_cMessageNameR(&self->base, g_ActorActionMsgClass);
    self->base.vtable = D_004E0840;
    self->arg0 = action;
    self->arg1 = flag;
    return self;
}
static inline void merge_flush_func_00195C80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00195C80 */

/* merge_units: begin func_00195CE0 */
#pragma push /* merge_units */
typedef struct E7Phys { char pad[0x10]; int mode; int bits[1]; } E7Phys;
static inline unsigned char E7PTest(E7Phys* p, int n)
{
    return ((p->bits[n / 32] >> (n & 31)) & 1) != 0;
}
void cModeSwitch_WithHistory_12_ActivateMode_uint_2(E7Phys* p, int bit)
{
    int i;
    p->bits[bit / 32] |= 1 << (bit & 31);
    for (i = 12; i >= 0 && !E7PTest(p, i); i--) {
    }
    if (!E7PTest(p, i)) {
        p->mode = -1;
    } else {
        p->mode = i;
    }
}
static inline void merge_flush_func_00195CE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00195CE0 */

/* merge_units: begin cArray_FixedSize_bool_3_opIndex */
#pragma push /* merge_units */
char* cArray_FixedSize_bool_3_opIndex(char* base, int i) {
    return base + i;
}

char* cArray_FixedSize_cQuatVec_3_opIndex(char* base, int i) {
    return base + (i << 5);
}

int* cArray_FixedSize_cGOBJPtr_3_opIndex(int* base, int i) {
    return base + i;
}
static inline void merge_flush_cArray_FixedSize_bool_3_opIndex(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cArray_FixedSize_bool_3_opIndex */

/* merge_units: begin func_00195DE0 */
#pragma push /* merge_units */
typedef struct Plc { V4 rot; V4 pos; } Plc;
static inline V4 QMul_5DE0(V4* a, V4* b) {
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
static inline void QRot_5DE0(V4* v, V4* q) {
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
static inline void VAdd3_5DE0(V4* s, V4* d) {
    asm {
        lqc2 vf1, 0x0(d)
        lqc2 vf2, 0x0(s)
        vadd.xyz vf1, vf1, vf2
        sqc2 vf1, 0x0(d)
    }
}
static inline void Q_5DE0(void* d, const void* s) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(d), "r"(s) : "memory"); }
#pragma push
#pragma peephole off
#pragma opt_propagation off
#pragma opt_common_subs off
void cQuatVec_Copy_Transform(Plc* o, Plc* l, Plc* b) {
    Plc t;
    Plc* a;
    V4* v;
    { void* xx = &t; /* dead on purpose: retail keeps this addiu */ }
    { Plc* d = &t; Q_5DE0(&d->rot, &l->rot); }
    Q_5DE0(&t.pos, &l->pos);
    a = &t;
    { V4 r; V4* tp; r = QMul_5DE0(&a->rot, &b->rot); tp = &r; a->rot = *tp; }
    v = &a->pos;
    QRot_5DE0(v, &b->rot);
    VAdd3_5DE0(&b->pos, &a->pos);
    Q_5DE0(&o->rot, &a->rot);
    Q_5DE0(&o->pos, &a->pos);
}
#pragma pop
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00195DE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00195DE0 */

/* merge_units: begin func_00195EE0 */
#pragma push /* merge_units */
typedef struct Mtx_00195EE0 { V4 r0; V4 r1; V4 r2; V4 r3; } Mtx_00195EE0;
#pragma peephole off
Plc* cQuatVec_ctor_cMatrixR(Plc* out, Mtx_00195EE0* m) {
    int f;
    int t;
    asm {
        .set noreorder
        lqc2 vf1, 0x0(m)
        lqc2 vf2, 0x10(m)
        lqc2 vf3, 0x20(m)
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
        sqc2 vf9, 0x0(out)
        .set reorder
    }
    out->pos = m->r3;
    return out;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00195EE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00195EE0 */

/* merge_units: begin func_001960A0 */
#pragma push /* merge_units */
int opNe_cObjectIdR_cObjectIdR(Iter* a, Iter* b) {
    return a->p != b->p;
}
static inline void merge_flush_func_001960A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001960A0 */

/* merge_units: begin func_001960C0 */
#pragma push /* merge_units */
/* cHuman_ShootWeapon: act on a fire request: throw a grenade or star, start a
 * melee attack, or discharge the held weapon at the requested target. */
#pragma cplusplus on
#pragma inline_depth(10)
/* lq/sq: 128-bit quadword moves have no C equivalent (asm). */
struct V_001960C0 {
    float x, y, z, w;
    V_001960C0() {}
    V_001960C0(const V_001960C0& o) { V_001960C0* d = this; const V_001960C0* s = &o; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(d), "r"(s) : "memory"); }
} __attribute__((aligned(16)));
struct Req { int id; int f4; unsigned char b8; char p9[7]; V_001960C0 pos; float f20; };
struct Sec { char p0[0x310]; unsigned char a, b; };
struct SecState { char p0[0x4C]; unsigned char ok; char p4D[3]; };
struct Act {
    VPAD32(a) VPAD32(b) virtual unsigned char Life();
    char p04[0x3210 - 4]; int f3210; char p3214[0x3248 - 0x3214]; int f3248;
    char p324C[0x3314 - 0x324C]; Sec* sec; char p3318[0x33E4 - 0x3318];
    unsigned char b33E4; char p33E5[3]; unsigned char b33E8; char p33E9[0x3524 - 0x33E9]; void* inv;
};
extern "C" {
extern int g_NoneWord;
extern char g_Game[];
extern SecState SecondaryStateTable[];
#if 0 /* merge_units */
void* nGobjManager_LookupGOBJ_cObjectIdR(Req* r);
#endif /* merge_units */
namespace mu_func_001960C0 { extern "C" void* nGobjManager_LookupGOBJ_cObjectIdR(Req* r); } /* merge_units */
#define nGobjManager_LookupGOBJ_cObjectIdR mu_func_001960C0::nGobjManager_LookupGOBJ_cObjectIdR /* merge_units */


int cWeapon_GetEquipmentType(void* inv);
void cWeapon_ReloadIfOutOfAmmo(void* inv);
int cWeapon_Ready(void* inv);
void cHuman_ThrowGrenade(Act* a, Req* r, V_001960C0* p, float f);
void cHuman_ThrowStar(Act* a, Req* r, V_001960C0* p);
void* cGameSystem_GetAgentData(void* list, int idx);
int cAgentData_HasSpecialBonus(void* a, int k);
void* cWeapon_GetStabTarget(void* inv, unsigned char* out);
void Melee_StartAttack(Act* a, void* t, unsigned char f);
void cWeapon_FireIfReady(void* inv, void* t, int a, unsigned char b, int c);
void cHuman_ShootWeapon(Act* self, Req* req);
}
typedef unsigned char u8;
static inline u8 Bit2(Act* a) { return ((a->f3210 >> 2) & 1) != 0; }
static inline u8 Bit4(Act* a) { return ((a->f3210 >> 4) & 1) != 0; }
static inline u8 Bit5(Act* a) { return ((a->f3210 >> 5) & 1) != 0; }
static inline u8 Bit7(Act* a) { return ((a->f3210 >> 7) & 1) != 0; }
static inline u8 Bit8(Act* a) { return ((a->f3210 >> 8) & 1) != 0; }
static inline u8 Bit20(Act* a) { return ((a->f3210 >> 20) & 1) != 0; }
static inline u8 BBit3(Act* a) { return ((a->f3248 >> 3) & 1) != 0; }
static inline u8 NBBit3(Act* a) { return !BBit3(a); }
static inline u8 D0(Act* a) { u8 r = 0; if (Bit2(a)) { if (NBBit3(a)) r = 1; } return r; }
static inline u8 C0(Act* a) { u8 r = 1; if (!Bit4(a)) { if (!Bit5(a)) r = 0; } return r; }
static inline u8 C1(Act* a) { u8 r = 1; if (!C0(a)) { if (!Bit7(a)) r = 0; } return r; }
static inline u8 C2(Act* a) { u8 r = 1; if (!C1(a)) { if (!Bit8(a)) r = 0; } return r; }
static inline u8 C3(Act* a) { u8 r = 1; if (!C2(a)) { if (!Bit20(a)) r = 0; } return r; }
static inline u8 C4(Act* a) { u8 r = 1; if (!C3(a)) { if (!D0(a)) r = 0; } return r; }
static inline u8 IsHand(unsigned char c) { unsigned char b = 0; if ((unsigned int)(c - 3) < 8 && ((1 << (c - 3)) & 0x83)) b = 1; return b; }
static inline bool IsNone(Req* r) { return r->id == g_NoneWord; }
static inline SecState* St(int i) { return &SecondaryStateTable[i]; }
static inline int Ready(Sec* s) { unsigned char r = 0; if (St(s->a)->ok && St(s->b)->ok) r = 1; return r; }

void cHuman_ShootWeapon(Act* self, Req* req)
{
    bool dead; unsigned char life = self->Life();
    dead = true;
    if (life != 3 && life != 2) dead = false;
    if (dead) return;
    void* tgt = IsNone(req) ? 0 : nGobjManager_LookupGOBJ_cObjectIdR(req);
    int cls = cWeapon_GetEquipmentType(self->inv);
    u8 melee = (unsigned char)cls == 11;
    u8 hand = IsHand(cls);
    cWeapon_ReloadIfOutOfAmmo(self->inv);
    if (!melee && !cWeapon_Ready(self->inv)) return;
    u8 busy = C4(self);
    if ((unsigned char)cls == 1) {
        if (!busy && !self->b33E4) {
            V_001960C0 p = req->pos;
            cHuman_ThrowGrenade(self, req, &p, req->f20);
        }
    } else if ((unsigned char)cls == 7) {
        if (!busy && !self->b33E4) {
            V_001960C0 p = req->pos;
            cHuman_ThrowStar(self, req, &p);
        }
    } else if (hand || melee) {
        if (!busy) {
            if (melee && !cAgentData_HasSpecialBonus(cGameSystem_GetAgentData(g_Game, -1), 0)) return;
            if (!self->b33E8) {
                u8 f;
                void* t = cWeapon_GetStabTarget(self->inv, &f);
                Melee_StartAttack(self, t, f);
            }
        }
    } else {
        if (!self->sec) return;
        if (!Ready(self->sec)) return;
        { unsigned char b8 = req->b8; cWeapon_FireIfReady(self->inv, tgt, req->f4, b8, 0); }
    }
}
#undef nGobjManager_LookupGOBJ_cObjectIdR /* merge_units */
static inline void merge_flush_func_001960C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001960C0 */
