/*
 * SFOGame/Source/human: 35 files, 001926C0-001988A0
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
#if 0 /* merge_units */
V* cVector_opAssign(V* d, const V* s);
#endif /* merge_units */
void* cVector_opAssign(void* d, const void* s); /* merge_units */
namespace mu_func_00192800 { extern "C" V* cVector_opAssign(V* d, const V* s); } /* merge_units */
#define cVector_opAssign mu_func_00192800::cVector_opAssign /* merge_units */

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
extern int cHotbox_mSubclassId;
extern char nMSGLIB_cCharActionMsg_mName[];
extern char nMSGLIB_cCharActionMsg_vtable[], nMSGLIB_cCharActionMsg_Vector_vtable[];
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
    cCharActionMsg(int a, unsigned char t) : MsgB(nMSGLIB_cCharActionMsg_mName) { vt = nMSGLIB_cCharActionMsg_vtable; mAction = a; mParamType = t; }
    __declspec(weak) __declspec(MSG_DTOR) ~cCharActionMsg() { vt = nMSGLIB_cCharActionMsg_vtable; }
};
struct cCharActionMsg_ObjectId_Int : cCharActionMsg { int mObjectId; int mInt; };
struct cCharActionMsg_Vector : cCharActionMsg {
    char pad2C[4];
    V mVector;
    cCharActionMsg_Vector(int a, const V& v) : cCharActionMsg(a, 4) { vt = nMSGLIB_cCharActionMsg_Vector_vtable; mVector = v; }
    __declspec(weak) __declspec(MSG_DTOR) ~cCharActionMsg_Vector() { vt = nMSGLIB_cCharActionMsg_Vector_vtable; }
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
        { int id = cHotbox_mSubclassId; if (gobj->mSubclassId != id) return; }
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
#undef cVector_opAssign /* merge_units */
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
extern char nMSGLIB_cMoveMsg_Template_1_mName[];
extern char nMSGLIB_cMoveMsg_Template_1_vtable[];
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
    cMessage_ctor_cMessageNameR(pe, nMSGLIB_cMoveMsg_Template_1_mName);
    pe->vtable = nMSGLIB_cMoveMsg_Template_1_vtable;
    pe->kind = 2;
    Q4(&pe->m, mt);
    QueueMessage_cMessageR_cSystemP_int(&e, t, 1);
    e.vtable = nMSGLIB_cMoveMsg_Template_1_vtable;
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
extern char nMSGLIB_cCharActionMsg_InteractParams_vtable[]; extern char nMSGLIB_cCharActionMsg_vtable[];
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



#if 0 /* merge_units */
void cSkaAnimAnchor_TreeNode_SetTransform_WorldSpace(Root_L* r, Plc_L* p);
#endif /* merge_units */
void cSkaAnimAnchor_TreeNode_SetTransform_WorldSpace(void*, void*); /* merge_units */
namespace mu_func_001930A0 { extern "C" void cSkaAnimAnchor_TreeNode_SetTransform_WorldSpace(Root_L* r, Plc_L* p); } /* merge_units */
#define cSkaAnimAnchor_TreeNode_SetTransform_WorldSpace mu_func_001930A0::cSkaAnimAnchor_TreeNode_SetTransform_WorldSpace /* merge_units */

#if 0 /* merge_units */
void* cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(Root_L* r);
#endif /* merge_units */
namespace mu_func_001930A0 { extern "C" void* cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(Root_L* r); } /* merge_units */
#define cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace mu_func_001930A0::cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace /* merge_units */


#if 0 /* merge_units */
void* cSkaAnimAnchor_GetTransform(Root_L* r);
#endif /* merge_units */
void* cSkaAnimAnchor_GetTransform(void*); /* merge_units */
namespace mu_func_001930A0 { extern "C" void* cSkaAnimAnchor_GetTransform(Root_L* r); } /* merge_units */
#define cSkaAnimAnchor_GetTransform mu_func_001930A0::cSkaAnimAnchor_GetTransform /* merge_units */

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
#if 0 /* merge_units */
void cSkaPlaybackGroupId_ctor_int(void* p, int v);
#endif /* merge_units */
void* cSkaPlaybackGroupId_ctor_int(void* p, int v); /* merge_units */

void cString16N_3_ctor_cString16NR(void* d, Name_L* n);
#if 0 /* merge_units */
void cSkaRequestStream_AnimationPacket_GetAnimationAndPlaybackGroupId(Sel_L* sel, int* out, Y_L* y, void* model);
#endif /* merge_units */
void cSkaRequestStream_AnimationPacket_GetAnimationAndPlaybackGroupId(void*, int*, void*, void*); /* merge_units */
namespace mu_func_001930A0 { extern "C" void cSkaRequestStream_AnimationPacket_GetAnimationAndPlaybackGroupId(Sel_L* sel, int* out, Y_L* y, void* model); } /* merge_units */
#define cSkaRequestStream_AnimationPacket_GetAnimationAndPlaybackGroupId mu_func_001930A0::cSkaRequestStream_AnimationPacket_GetAnimationAndPlaybackGroupId /* merge_units */

float cSkaAnimationSet_DefaultCrossFadeDuration(void* m);
V4_L* cSkaCrossFadeDuration_ctor_float(V4_L* p, float f);
V4_L* cSkaCrossFadeDuration_ctor_cSkaCrossFadeDurationR(V4_L* d, V4_L* s);
void cSkaAnimEndedMessage_ctor_void(Ev_L* e);
#if 0 /* merge_units */
signed char cSkaRequestStream_AnimationPacket_GetInstruction(Sel_L* s);
#endif /* merge_units */
signed char cSkaRequestStream_AnimationPacket_GetInstruction(void*); /* merge_units */
namespace mu_func_001930A0 { extern "C" signed char cSkaRequestStream_AnimationPacket_GetInstruction(Sel_L* s); } /* merge_units */
#define cSkaRequestStream_AnimationPacket_GetInstruction mu_func_001930A0::cSkaRequestStream_AnimationPacket_GetInstruction /* merge_units */

#if 0 /* merge_units */
void* cSkaRequestStream_AnimationPacket_GetAnimCheckpoints(Sel_L* s);
#endif /* merge_units */
void* cSkaRequestStream_AnimationPacket_GetAnimCheckpoints(void*); /* merge_units */
namespace mu_func_001930A0 { extern "C" void* cSkaRequestStream_AnimationPacket_GetAnimCheckpoints(Sel_L* s); } /* merge_units */
#define cSkaRequestStream_AnimationPacket_GetAnimCheckpoints mu_func_001930A0::cSkaRequestStream_AnimationPacket_GetAnimCheckpoints /* merge_units */

#if 0 /* merge_units */
float cSkaRequestStream_AnimationPacket_GetDuration(Sel_L* s);
#endif /* merge_units */
float cSkaRequestStream_AnimationPacket_GetDuration(void*); /* merge_units */
namespace mu_func_001930A0 { extern "C" float cSkaRequestStream_AnimationPacket_GetDuration(Sel_L* s); } /* merge_units */
#define cSkaRequestStream_AnimationPacket_GetDuration mu_func_001930A0::cSkaRequestStream_AnimationPacket_GetDuration /* merge_units */

#if 0 /* merge_units */
float GetFloat9C_18A2C0(Sel_L* s);
#endif /* merge_units */
float GetFloat9C_18A2C0(void*); /* merge_units */
namespace mu_func_001930A0 { extern "C" float GetFloat9C_18A2C0(Sel_L* s); } /* merge_units */
#define GetFloat9C_18A2C0 mu_func_001930A0::GetFloat9C_18A2C0 /* merge_units */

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
#if 0 /* merge_units */
void* cSkaSystem_GetRequestStream(Sys_L* s);
#endif /* merge_units */
void* cSkaSystem_GetRequestStream(void*); /* merge_units */
namespace mu_func_001930A0 { extern "C" void* cSkaSystem_GetRequestStream(Sys_L* s); } /* merge_units */
#define cSkaSystem_GetRequestStream mu_func_001930A0::cSkaSystem_GetRequestStream /* merge_units */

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
        cSkaRequestStream_AddRequest(an, out, cSkaRequestStream_AnimationPacket_GetInstruction(sel), &vec, &y, &e1, &e2, cSkaRequestStream_AnimationPacket_GetAnimCheckpoints(sel), cSkaRequestStream_AnimationPacket_GetDuration(sel), GetFloat9C_18A2C0(sel));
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
        pm->vtable = nMSGLIB_cCharActionMsg_InteractParams_vtable;
        { int one = 1; m.kind = one; QueueMessage_cMessageR_cSystemP_int(pm, actor, one); }
        m.vtable = nMSGLIB_cCharActionMsg_vtable;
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
#undef cSkaAnimAnchor_TreeNode_SetTransform_WorldSpace /* merge_units */
#undef cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace /* merge_units */
#undef cSkaAnimAnchor_GetTransform /* merge_units */
#undef cArray_FixedSize_cGOBJPtr_3_opIndex /* merge_units */
#undef cArray_FixedSize_cQuatVec_3_opIndex /* merge_units */
#undef cArray_FixedSize_bool_3_opIndex /* merge_units */
#undef cSkaRequestStream_AnimationPacket_GetAnimationAndPlaybackGroupId /* merge_units */
#undef cSkaRequestStream_AnimationPacket_GetInstruction /* merge_units */
#undef cSkaRequestStream_AnimationPacket_GetAnimCheckpoints /* merge_units */
#undef cSkaRequestStream_AnimationPacket_GetDuration /* merge_units */
#undef GetFloat9C_18A2C0 /* merge_units */
#undef cSkaAnimEvent_ctor_char_cSystemR /* merge_units */
#undef cArray_cTimedEvent_PushBackActual /* merge_units */
#undef cSkaSystem_GetRequestStream /* merge_units */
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
DEFINE_VTABLE2_BASE_DTOR(cCharActionMsg_InteractParams_dtor, nMSGLIB_cCharActionMsg_InteractParams_vtable, nMSGLIB_cCharActionMsg_vtable, cMessage_dtor)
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
    cMessage_ctor_cMessageNameR(&self->base, nMSGLIB_cCharActionMsg_mName);
    self->base.vtable = nMSGLIB_cCharActionMsg_vtable;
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
extern int nMSGLIB_cCharActionMsg_TargetInfo_kNullObjectId;
extern char gGameSystem[];
extern SecState nHumanIk_cHumanIkRoutine_modeList[];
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
#if 0 /* merge_units */
void Melee_StartAttack(Act* a, void* t, unsigned char f);
#endif /* merge_units */
struct MA_L; /* merge_units */
void Melee_StartAttack(MA_L* a, MA_L* t, int flag); /* merge_units */
namespace mu_func_001960C0 { extern "C" void Melee_StartAttack(Act* a, void* t, unsigned char f); } /* merge_units */
#define Melee_StartAttack mu_func_001960C0::Melee_StartAttack /* merge_units */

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
static inline bool IsNone(Req* r) { return r->id == nMSGLIB_cCharActionMsg_TargetInfo_kNullObjectId; }
static inline SecState* St(int i) { return &nHumanIk_cHumanIkRoutine_modeList[i]; }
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
            if (melee && !cAgentData_HasSpecialBonus(cGameSystem_GetAgentData(gGameSystem, -1), 0)) return;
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
#undef Melee_StartAttack /* merge_units */
static inline void merge_flush_func_001960C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001960C0 */

/* merge_units: begin func_00196480 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma opt_rotateloops off
#pragma opt_strength_reduction off
#pragma opt_common_subs on
#pragma opt_propagation off

typedef struct { float v[4]; } __attribute__((aligned(16))) Q_L;
typedef struct { float m[4][4]; } __attribute__((aligned(16))) Mtx_L;
typedef struct Plc_L_00196480 { Q_L q; Q_L p; } Plc_L_00196480;
typedef struct Sel_L_00196480 { unsigned char mode; char pad1[0xF]; char sub[0x30]; int f40; int f44; unsigned char f48; char pad49[3]; X_L x; float f98; int f9C; } Sel_L_00196480;
typedef struct Sys_L_00196480 { void* lib; char pad4[0xC]; char f10[0x24]; Anim_L anim; } Sys_L_00196480;
typedef struct Lib_L { char pad[0x24]; int tree; } Lib_L;
typedef struct Anm_L { char pad[0x24]; char* f24; } Anm_L;
typedef struct It_L { int n; } It_L;
typedef struct Phys_L { char pad0[0x11]; unsigned char b11; char pad12[2]; unsigned char b14; char pad15[0x28 - 0x15]; int mode; int bits[1]; } Phys_L;

struct Ctl_L {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual int IsPlayer();
};
struct Xf_L {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void Update();
    char pad4[0xC];
    Mtx_L m;
    unsigned char b50;
};
typedef struct Node_L { char pad[0x50]; Xf_L* xf; } Node_L;
typedef struct Obj_L { char pad[0xA8]; Node_L* node; void* push; } Obj_L;

typedef struct Ob2_L { char pad[0x415]; unsigned char b415; } Ob2_L;
typedef struct Act_L_00196480 {
    char pad0[0x14]; unsigned char b14; char pad15[0x2C - 0x15];
    unsigned char b2C; unsigned char b2D; unsigned char b2E; char pad2F[0x58 - 0x2F];
    Ctl_L* ctl; char pad5C[0x2DD0 - 0x5C];
    void* voice; int voiceId; char pad2DD8[0x2DEC - 0x2DD8]; int f2DEC; char pad2DF0[0x2EC0 - 0x2DF0];
    Sys_L_00196480 sys; char pad2EF4_[0x3204 - 0x2EC0 - sizeof(Sys_L_00196480)];
    int f3204; char pad3208[4];
    char prio[4]; int f3210; char pad3214[0x324C - 0x3214];
    int f324C; char pad3250[0x326B - 0x3250];
    unsigned char b326B;
    int f326C; char pad3270[0x3290 - 0x3270];
    Root_L* r3290; Root_L* r3294; char pad3298[0x3310 - 0x3298];
    Phys_L* s3310; Ob2_L* s3314; char pad3318[0x33A5 - 0x3318];
    unsigned char b33A5; char pad33A6[0x3474 - 0x33A6];
    Obj_L* f3474; char pad3478[0x34E4 - 0x3478];
    int f34E4[12]; char pad3514[0x3590 - 0x3514];
    unsigned char b3590;
} Act_L_00196480;


extern "C" char D_004DFD80[]; 
#if 0 /* merge_units */
extern "C" char nMSGLIB_cCharActionMsg_vtable[];
#endif /* merge_units */
#define nMSGLIB_cCharActionMsg_vtable (*(char (*)[])&nMSGLIB_cCharActionMsg_vtable) /* merge_units */
extern "C" char nMSGLIB_cCharActionMsg_ObjectId_Int_Scalar_Bool_vtable[];
#define MSG_HDR \
    void* vtable; int f04; int f08; int f0C; int f10; int f14; int f18; int f1C; signed char f20; char pad21[3]
typedef struct Msg_L_00196480 { MSG_HDR; int type; unsigned char kind; char pad29[3]; int id; } Msg_L_00196480;
typedef struct MsgA_L { MSG_HDR; int type; signed char kind; char pad29[3]; int id; Name_L key; float val; unsigned char flag; } MsgA_L;
struct Msg3C_L { MSG_HDR; int type; signed char kind; char pad29[3]; int id; int anchor; float val; unsigned char flag;
    Msg3C_L() {}
    Msg3C_L(const Msg3C_L& src)
    {
        vtable = D_004DFD80;
        f04 = src.f04; f08 = src.f08; f0C = src.f0C; f10 = src.f10;
        f14 = src.f14; f18 = src.f18; f1C = src.f1C; f20 = src.f20;
        vtable = nMSGLIB_cCharActionMsg_vtable;
        type = src.type; kind = src.kind;
        vtable = nMSGLIB_cCharActionMsg_ObjectId_Int_Scalar_Bool_vtable;
        id = src.id;
        anchor = src.anchor;
        val = src.val;
        flag = src.flag;
    }
};
typedef struct Msg4_L { MSG_HDR; int f24; int f28; void* f2C; } Msg4_L;
typedef struct AEv_L { MSG_HDR; int f24; unsigned char f28; char pad29[3]; int f2C; unsigned char f30; char pad31[3]; float f34; char pad38[8]; } AEv_L;

extern "C" {
#if 0 /* merge_units */
extern char D_004DFD80[];
#endif /* merge_units */
#define D_004DFD80 (*(char (*)[])&D_004DFD80) /* merge_units */




extern char nMSGLIB_cCharActionMsg_ObjectId_AnimName_Scalar_Bool_vtable[]; 
#if 0 /* merge_units */
extern char nMSGLIB_cCharActionMsg_ObjectId_Int_Scalar_Bool_vtable[];
#endif /* merge_units */
#define nMSGLIB_cCharActionMsg_ObjectId_Int_Scalar_Bool_vtable (*(char (*)[])&nMSGLIB_cCharActionMsg_ObjectId_Int_Scalar_Bool_vtable) /* merge_units */
extern char nMSGLIB_cCharEventMsg_mName[]; extern char D_004DA950[];
extern char cSkaAnimEndedMessage_mName[]; extern void* const cSkaAnimEndedMessage_vtable[];
extern int D_0049D040; extern int D_0049D048;
extern char D_0049DC30[]; extern char D_0049DC50[];
extern char D_0049DC70[]; extern char D_0049DC90[]; extern char D_0049DCB0[]; extern char D_0049DCD0[];extern char D_0049DD00[]; extern char D_0049DD50[];
extern Name_L D_0049D1A0; extern Name_L D_0049D1D0; extern Name_L D_0049D200; extern Name_L D_0049D230;
extern Name_L D_0049D260; extern Name_L D_0049D290; extern Name_L D_0049D2C0; extern Name_L D_0049D2F0;
extern Name_L D_0049D320;
extern signed char D_004EEF90; extern signed char D_004EEF98; extern signed char D_004EEFA0; extern signed char D_004EEFA8;
extern signed char D_004EEFB0; extern signed char D_004EEFB8; extern signed char D_004EEFC0;
extern signed char D_004EEFC8; extern signed char D_004EEFD0;
#if 0 /* merge_units */
void cMessage_ctor_cMessageNameR(void* m, void* t);
#endif /* merge_units */
namespace mu_func_00196480 { extern "C" void cMessage_ctor_cMessageNameR(void* m, void* t); } /* merge_units */
#define cMessage_ctor_cMessageNameR mu_func_00196480::cMessage_ctor_cMessageNameR /* merge_units */

#if 0 /* merge_units */
void QueueMessage_cMessageR_cSystemP_int(void* m, void* t, int f);
#endif /* merge_units */
namespace mu_func_00196480 { extern "C" void QueueMessage_cMessageR_cSystemP_int(void* m, void* t, int f); } /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int mu_func_00196480::QueueMessage_cMessageR_cSystemP_int /* merge_units */


void cAssocArray_cString16N_3_int_Find(It_L* out, int* tree, Name_L* key);
void cAssocArray_cString16N_3_int_End(It_L* out, int* tree);
int cAssocArray_cString16N_3_int_ConstIterator_opNe(It_L* a, It_L* b);
int* cAssocArray_cString16N_3_int_ConstIterator_opMul(It_L* a);
#if 0 /* merge_units */
Obj_L* nGobjManager_LookupGOBJ_cObjectIdR(int* id);
#endif /* merge_units */
namespace mu_func_00196480 { extern "C" Obj_L* nGobjManager_LookupGOBJ_cObjectIdR(int* id); } /* merge_units */
#define nGobjManager_LookupGOBJ_cObjectIdR mu_func_00196480::nGobjManager_LookupGOBJ_cObjectIdR /* merge_units */


void cNode_GetNodeMatrix(Mtx_L* out, Node_L* n);
Anm_L* cSkaAnimationSet_GetNode_int(void* lib, int id);
#if 0 /* merge_units */
Anm_L* cSkaAnimationSet_GetNode_cString16NR(void* lib, Name_L* n);
#endif /* merge_units */
namespace mu_func_00196480 { extern "C" Anm_L* cSkaAnimationSet_GetNode_cString16NR(void* lib, Name_L* n); } /* merge_units */
#define cSkaAnimationSet_GetNode_cString16NR mu_func_00196480::cSkaAnimationSet_GetNode_cString16NR /* merge_units */

int cSkaNode_CheckType(Anm_L* a, int b);
#if 0 /* merge_units */
void cHuman_TeleportAndResetPhysics(Act_L_00196480* a, Mtx_L* m);
#endif /* merge_units */
namespace mu_func_00196480 { extern "C" void cHuman_TeleportAndResetPhysics(Act_L_00196480* a, Mtx_L* m); } /* merge_units */
#define cHuman_TeleportAndResetPhysics mu_func_00196480::cHuman_TeleportAndResetPhysics /* merge_units */

#if 0 /* merge_units */
void cSkaAnimAnchor_TreeNode_SetTransform_WorldSpace(Root_L* r, Plc_L_00196480* p);
#endif /* merge_units */
namespace mu_func_00196480 { extern "C" void cSkaAnimAnchor_TreeNode_SetTransform_WorldSpace(Root_L* r, Plc_L_00196480* p); } /* merge_units */
#define cSkaAnimAnchor_TreeNode_SetTransform_WorldSpace mu_func_00196480::cSkaAnimAnchor_TreeNode_SetTransform_WorldSpace /* merge_units */

#if 0 /* merge_units */
Plc_L_00196480* cSkaAnimAnchor_GetTransform(Root_L* r);
#endif /* merge_units */
namespace mu_func_00196480 { extern "C" Plc_L_00196480* cSkaAnimAnchor_GetTransform(Root_L* r); } /* merge_units */
#define cSkaAnimAnchor_GetTransform mu_func_00196480::cSkaAnimAnchor_GetTransform /* merge_units */

void* cSkaSystem_GetAnimation(Sys_L_00196480* s, Name_L* n);
void* cSkaParams_Skeleton(void* p);
int cSkeleton_GetSkeletonData(void* p);
void cSkaAnim_GetFirstFrameRootTransform(Plc_L_00196480* out, void* node, int k);
#if 0 /* merge_units */
void cQuatVec_ctor_cQuatVecR(Plc_L_00196480* d, Plc_L_00196480* s);
#endif /* merge_units */
namespace mu_func_00196480 { extern "C" void cQuatVec_ctor_cQuatVecR(Plc_L_00196480* d, Plc_L_00196480* s); } /* merge_units */
#define cQuatVec_ctor_cQuatVecR mu_func_00196480::cQuatVec_ctor_cQuatVecR /* merge_units */

void cQuatVec_GetUnit(Plc_L_00196480* p);
void cGameSystem_PushCamera(void* w, void* p);
#if 0 /* merge_units */
void cSkaPlaybackGroupId_ctor_int(void* p, int v);
#endif /* merge_units */
namespace mu_func_00196480 { extern "C" void cSkaPlaybackGroupId_ctor_int(void* p, int v); } /* merge_units */
#define cSkaPlaybackGroupId_ctor_int mu_func_00196480::cSkaPlaybackGroupId_ctor_int /* merge_units */

#if 0 /* merge_units */
void cSkaRequestStream_AnimationPacket_GetAnimationAndPlaybackGroupId(Sel_L_00196480* sel, int* out, Y_L* y, void* model);
#endif /* merge_units */
namespace mu_func_00196480 { extern "C" void cSkaRequestStream_AnimationPacket_GetAnimationAndPlaybackGroupId(Sel_L_00196480* sel, int* out, Y_L* y, void* model); } /* merge_units */
#define cSkaRequestStream_AnimationPacket_GetAnimationAndPlaybackGroupId mu_func_00196480::cSkaRequestStream_AnimationPacket_GetAnimationAndPlaybackGroupId /* merge_units */

#if 0 /* merge_units */
signed char cSkaRequestStream_AnimationPacket_GetInstruction(Sel_L_00196480* s);
#endif /* merge_units */
namespace mu_func_00196480 { extern "C" signed char cSkaRequestStream_AnimationPacket_GetInstruction(Sel_L_00196480* s); } /* merge_units */
#define cSkaRequestStream_AnimationPacket_GetInstruction mu_func_00196480::cSkaRequestStream_AnimationPacket_GetInstruction /* merge_units */

#if 0 /* merge_units */
void* cSkaRequestStream_AnimationPacket_GetAnimCheckpoints(Sel_L_00196480* s);
#endif /* merge_units */
namespace mu_func_00196480 { extern "C" void* cSkaRequestStream_AnimationPacket_GetAnimCheckpoints(Sel_L_00196480* s); } /* merge_units */
#define cSkaRequestStream_AnimationPacket_GetAnimCheckpoints mu_func_00196480::cSkaRequestStream_AnimationPacket_GetAnimCheckpoints /* merge_units */

#if 0 /* merge_units */
float cSkaRequestStream_AnimationPacket_GetDuration(Sel_L_00196480* s);
#endif /* merge_units */
namespace mu_func_00196480 { extern "C" float cSkaRequestStream_AnimationPacket_GetDuration(Sel_L_00196480* s); } /* merge_units */
#define cSkaRequestStream_AnimationPacket_GetDuration mu_func_00196480::cSkaRequestStream_AnimationPacket_GetDuration /* merge_units */

#if 0 /* merge_units */
float GetFloat9C_18A2C0(Sel_L_00196480* s);
#endif /* merge_units */
namespace mu_func_00196480 { extern "C" float GetFloat9C_18A2C0(Sel_L_00196480* s); } /* merge_units */
#define GetFloat9C_18A2C0 mu_func_00196480::GetFloat9C_18A2C0 /* merge_units */

#if 0 /* merge_units */
void cSkaRequestStream_AddRequest(void* ctl, void* id, signed char mode, void* range, void* pair, void* m1, void* m2, void* x, float f0, float f1);
#endif /* merge_units */
namespace mu_func_00196480 { extern "C" void cSkaRequestStream_AddRequest(void* ctl, void* id, signed char mode, void* range, void* pair, void* m1, void* m2, void* x, float f0, float f1); } /* merge_units */
#define cSkaRequestStream_AddRequest mu_func_00196480::cSkaRequestStream_AddRequest /* merge_units */

#if 0 /* merge_units */
void* cSkaSystem_GetRequestStream(Sys_L_00196480* s);
#endif /* merge_units */
namespace mu_func_00196480 { extern "C" void* cSkaSystem_GetRequestStream(Sys_L_00196480* s); } /* merge_units */
#define cSkaSystem_GetRequestStream mu_func_00196480::cSkaSystem_GetRequestStream /* merge_units */

#if 0 /* merge_units */
void nSka_GetPlaybackGroupId(Y_L* y, Anm_L* m);
#endif /* merge_units */
namespace mu_func_00196480 { extern "C" void nSka_GetPlaybackGroupId(Y_L* y, Anm_L* m); } /* merge_units */
#define nSka_GetPlaybackGroupId mu_func_00196480::nSka_GetPlaybackGroupId /* merge_units */

}

static inline void Q4s(void* d0, const void* s0) { const void* s = s0; void* d = d0; __int128 qa, qb; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); }
static inline void QCopy_L(void* dd, void* ss) { int n = 3; __int128 q; void* s = ss; void* d = dd;
    asm {
        .set noreorder
    lp:
        lq q, 0(s)
        addiu d, d, 0x10
        addi n, n, -1
        addiu s, s, 0x10
        bgtz n, lp
        sq q, -0x10(d)
        .set reorder
    }
}

#undef NAME_COPY /* merge_units */
#define NAME_COPY(dst, src) \
    { \
        unsigned char ckc_end = 0; \
        int ckc_i = 0; \
        char ckc_c; \
        char* ckc_s = (src); \
        for (; ckc_i < 0x2F; ckc_i++) { \
            if (ckc_s[ckc_i] == 0) ckc_end = 1; \
            ckc_c = 0; if (ckc_end) asm { .set reorder } else ckc_c = ckc_s[ckc_i]; (dst)[ckc_i] = ckc_c; \
        } \
        (dst)[ckc_i] = 0; \
    }

#define NAME_ASSIGN(dst, src) \
    { \
        Name_L tmp; \
        NAME_COPY(tmp.c, src) \
        if ((dst).c[0] || tmp.c[0]) QCopy_L(&(dst), &tmp); \
    }

#define STATIC_NAME(guard, dst, src) \
    if (!guard) { NAME_COPY((dst).c, src) guard = 1; }

static inline float Recip_L_00196480(float v) { float r; if (v != 0.0f) r = 1.0f / v; else { r = 3.4028235e38f; asm { .set reorder } } return r; }
static inline float ClampY_L_00196480(float x, float z, float o) { float lo = z; float hi = o; float r; asm { max.s r, x, lo; min.s r, r, hi } return r; }
static inline void RangeInitY_L(Range_L* r, float t, float z, float o) { float v; v = 0.0f; r->flag = 0; v = ClampY_L_00196480(t, z, o); r->hi = v; r->lo = v; }

static inline X_L* XInit_L_00196480(X_L* x) { X_L* px = x; px->kind = 0; cArray_FixedSize_cSkaAnimEvent_7_ctor_void(px->pairs); cArray_cTimedEvent_ctor_void(px->tail); return px; }
static inline void XSet_L(X_L* x, int i, int id, void* a) { Pair_L* p = &x->pairs[i]; p->id = id; p->a = a; x->kind = 1; }
static inline void D3_L(void* p) { if (p) std_vector_deleter_cTimedEvent_dtor(p, 0); }
static inline void D2_L(void* p) { if (p) D3_L(p); }
static inline void XDtorN_L(X_L* p) {
    void* t = p->tail;
    if (t) { if (t) { if (t) std_vector_deleter_cTimedEvent_dtor(t, 0); } }
    if (p->pairs) __destroy_array(p->pairs, (void*)cSkaAnimEvent_dtor, 8, 7);
}
static inline void PairSet_L(Pair_L* p, int id, void* a) { p->id = id & 0xFF; p->a = a; }
static inline X_L* XSetP_L(X_L* x, int i, int id, void* a) { PairSet_L(&x->pairs[i], id, a); x->kind = 1; return x; }
static inline X_L* XSetQ_L(X_L* x, int i, int id, void* a) { Pair_L* pp = &x->pairs[i]; PairSet_L(pp, id, a); x->kind = 1; return x; }
static inline X_L* XSetQR_L(X_L* x, int i, int id, void* a, unsigned char k) { Pair_L* pp = &x->pairs[i]; PairSet_L(pp, id, a); x->kind = k; return x; }
static inline void SelAuto_L_00196480(Sel_L_00196480* s, int v, X_L* x) { s->mode = 2; cString16N_3_ctor_void(s->sub); s->f44 = v; s->f48 = 0; cSkaAnimCheckpoints_ctor_cSkaAnimCheckpointsR(&s->x, x); }
static inline X_L* Set5P_L(X_L* x, int a, int b, int c, int d, int e, void* act)
{
    return XSetQ_L(XSetQ_L(XSetQ_L(XSetQ_L(XSetP_L(x, 0, a, act), 1, b, act), 3, c, act), 5, d, act), 6, e, act);
}
static inline X_L* Set5_L_00196480(X_L* x, int a, int b, int c, int d, int e, void* act)
{
    unsigned char k = 1;
    return XSetR_L(XSetR_L(XSetR_L(XSetR_L(XSetR_L(x, 0, a, act, k), 1, b, act, k), 3, c, act, k), 5, d, act, k), 6, e, act, k);
}
static inline void RateDef_L_00196480(Rate_L* r)
{
    float d = g_DefaultMotionTransition;
    r->x = d;
    r->y = d;
    r->z = Recip_L_00196480(d);
    r->w = Recip_L_00196480(g_DefaultMotionTransition);
}
static inline void Install_L_00196480(Act_L_00196480* a, Sel_L_00196480* sel, Rate_L* r)
{
    int out;
    Y_L y;
    V4_L vec;
    V4_L rate;
    Ev_L e1;
    Ev_L e2;
    Sys_L_00196480* sys = &a->sys;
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
        cSkaRequestStream_AddRequest(an, (void*)out, cSkaRequestStream_AnimationPacket_GetInstruction(sel), &vec, &y, &e1, &e2, cSkaRequestStream_AnimationPacket_GetAnimCheckpoints(sel), cSkaRequestStream_AnimationPacket_GetDuration(sel), GetFloat9C_18A2C0(sel));
        cSkaAnimEndedMessage_dtor(&e2, -1);
        cSkaAnimEndedMessage_dtor(&e1, -1);
    }
}
static inline void DirectP_L(Act_L_00196480* a, Name_L* n, int mode, int i0, int i1, int i3, int i5, int i6)
{
    X_L x;    Rate_L r;    X_L* px;    Sys_L_00196480* sys;    Anm_L* m;
    XInit_L_00196480(&x);
    { unsigned char k = 1; px = XSetR_L(XSetR_L(XSetR_L(XSetR_L(XSetQR_L(&x, 0, i0, a, k), 1, i1, a, k), 3, i3, a, k), 5, i5, a, k), 6, i6, a, k); }
    RateDef_L_00196480(&r);
    sys = &a->sys;
    m = cSkaAnimationSet_GetNode_cString16NR(sys->lib, n);
    if (m) {
        Ev_L e1;
        Ev_L e2;
        Y_L y;
        void* ctl;
        cSkaAnimEndedMessage_ctor_void(&e1);
        cSkaAnimEndedMessage_ctor_void(&e2);
        ctl = cSkaSystem_GetRequestStream(sys);
        nSka_GetPlaybackGroupId(&y, m);
        cSkaRequestStream_AddRequest(ctl, m, mode, &r, &y, &e1, &e2, px, -1.0f, 0.0f);
        cSkaAnimEndedMessage_dtor(&e2, -1);
        cSkaAnimEndedMessage_dtor(&e1, -1);
    }
    XDtor_L(&x);
}
static inline void Prio_L_00196480(char* p, signed char k, int v)
{
    char* q = p;
    unsigned char on;
    on = AnimPriority_Helper3(q + 0xC, k);
    AnimPriority_Helper2(q + 4, k, v);
    AnimPriority_Helper1(q);
    AnimPriority_Helper0(q, k, on);
}
static inline bool FTest_L(int w, int n) { return ((w >> n) & 1) != 0; }
static inline bool FClr_L(int w, int n) { return !FTest_L(w, n); }
static inline bool CanAct_L(Act_L_00196480* a) { bool r = 0; if (FClr_L(a->f3210, 27) && FClr_L(a->f3210, 31)) r = 1; return r; }
static inline int Ready_L(Act_L_00196480* a) { bool r = 0; if (CanAct_L(a) && FClr_L(a->f3210, 23)) r = 1; return r; }
static inline unsigned char PTest_L(Phys_L* p, int n) { return ((p->bits[n / 32] >> (n & 31)) & 1) != 0; }
static inline void PSetBit_L(Phys_L* p, int bit)
{
    int i;
    p->bits[bit / 32] |= 1 << (bit & 31);
    for (i = 12; i >= 0 && !PTest_L(p, i); i--) {
    }
    if (!PTest_L(p, i)) {
        p->mode = -1;
    } else {
        p->mode = i;
    }
}
static inline void SetRoot_L(Root_L* r, Plc_L_00196480* p) { cSkaAnimAnchor_TreeNode_SetTransform_WorldSpace(r, p); r->f160 = 0; }
static inline void Q1_L(void* d0, const void* s0) { void* d = d0; __int128 q; const void* s = s0; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(d), "r"(s) : "memory"); }
static inline Plc_L_00196480* ToPlc_L(Plc_L_00196480* out, Mtx_L* m)
{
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

    return out;
}
static inline void SetRootM_L(Root_L* r, Mtx_L* m) { Plc_L_00196480 p; ToPlc_L(&p, m); Q1_L(&p.p, m->m[3]); SetRoot_L(r, &p); }
static inline void StartPlc_L(Plc_L_00196480* out, Act_L_00196480* a, Name_L* n)
{
    Sys_L_00196480* s = &a->sys;
    void* nd = cSkaSystem_GetAnimation(s, n);
    if (nd) {
        Plc_L_00196480 t;
        cSkaAnim_GetFirstFrameRootTransform(&t, nd, cSkeleton_GetSkeletonData(cSkaParams_Skeleton(s->f10)));
        cQuatVec_ctor_cQuatVecR(out, &t);
    } else {
        cQuatVec_GetUnit(out);
    }
}
static inline void AEvInit_L(AEv_L* e)
{
    cMessage_ctor_cMessageNameR(e, cSkaAnimEndedMessage_mName);
    e->vtable = ((char*)cSkaAnimEndedMessage_vtable);
    e->f24 = 0;
    e->f28 = 0;
    e->f2C = 0;
    e->f30 = 0;
    e->f34 = 0.0f;
}
static inline void Copy3C_L(Msg3C_L* d, Msg3C_L* src)
{
    d->vtable = D_004DFD80;
    d->f04 = src->f04; d->f08 = src->f08; d->f0C = src->f0C; d->f10 = src->f10;
    d->f14 = src->f14; d->f18 = src->f18; d->f1C = src->f1C; d->f20 = src->f20;
    d->vtable = nMSGLIB_cCharActionMsg_vtable;
    d->type = src->type; d->kind = src->kind;
    d->vtable = nMSGLIB_cCharActionMsg_ObjectId_Int_Scalar_Bool_vtable;
    d->id = src->id;
    d->anchor = src->anchor;
    d->val = src->val;
    d->flag = src->flag;
}
static inline int IsEmpty_L(Name_L* n) { return n->c[0] == 0; }
static inline void CopyA_L(MsgA_L* d, MsgA_L* src)
{
    d->vtable = D_004DFD80;
    d->f04 = src->f04; d->f08 = src->f08; d->f0C = src->f0C; d->f10 = src->f10;
    d->f14 = src->f14; d->f18 = src->f18; d->f1C = src->f1C; d->f20 = src->f20;
    d->vtable = nMSGLIB_cCharActionMsg_vtable;
    d->type = src->type; d->kind = src->kind;
    d->vtable = nMSGLIB_cCharActionMsg_ObjectId_AnimName_Scalar_Bool_vtable;
    d->id = src->id;
    {
        int n = 3; void* s = &src->key; void* dd = &d->key; __int128 q;
        asm {
            .set noreorder
        lp:
            lq q, 0(s)
            addiu dd, dd, 0x10
            addi n, n, -1
            addiu s, s, 0x10
            bgtz n, lp
            sq q, -0x10(dd)
            .set reorder
        }
    }
    d->val = src->val;
    d->flag = src->flag;
}
static inline int FindAnchor_L(Act_L_00196480* actor, Name_L* key)
{
    It_L it;
    It_L end;
    Lib_L* lib = (Lib_L*)actor->sys.lib;
    cAssocArray_cString16N_3_int_Find(&it, &lib->tree, key);
    cAssocArray_cString16N_3_int_End(&end, &lib->tree);
    return cAssocArray_cString16N_3_int_ConstIterator_opNe(&it, &end) ? *cAssocArray_cString16N_3_int_ConstIterator_opMul(&it) : 0;
}

static inline void NodeMtx_L(Mtx_L* mt, Node_L* nd) { Mtx_L t; cNode_GetNodeMatrix(&t, nd); Q4(mt, &t); }
static inline void NameAssign_L_00196480(Name_L* dst, char* src) { Name_L tmp; NAME_COPY(tmp.c, src) if (dst->c[0] || tmp.c[0]) QCopy_L(dst, &tmp); }
static inline void Inst2_L(Act_L_00196480* a, Sel_L_00196480* sel, Rate_L* r) { Install_L_00196480(a, sel, r); }
static inline void BlkA_L(Act_L_00196480* actor, Name_L* name, int id0, int id1, float speed)
{
    Sel_L_00196480* ps;
    Rate_L r;
    X_L x;
    Range_L rg;
    X_L* px;
    XInit_L_00196480(&x);
    { X_L* q = Set5P_L(&x, id0, id1, 0x68, 0x69, 0x6A, actor);
    RangeInitY_L(&rg, 0.5f, 0.0f, 1.0f);
    px = cSkaAnimCheckpoints_ScheduleEvent(q, &rg, 0x67, actor); }
    {
        Sel_L_00196480 sel;
        ps = &sel;
        ps->mode = 0;
        cString16N_3_ctor_cString16NR(ps->sub, name);
        ps->f48 = 1;
        cSkaAnimCheckpoints_ctor_cSkaAnimCheckpointsR(&ps->x, px);
        ps->f98 = speed;
        ps->f9C = 0;
        RateDef_L_00196480(&r);
        Inst2_L(actor, &sel, &r);
        XDtorN_L((X_L*)((char*)&sel + 0x4C));
    }
    XDtor_L(&x);
}
static inline void BlkB_L(Act_L_00196480* actor, int anchor, int id0, int id1, float speed)
{
    Sel_L_00196480* ps;
    Rate_L r;
    X_L x;
    Range_L rg;
    X_L* px;
    XInit_L_00196480(&x);
    { X_L* q = Set5P_L(&x, id0, id1, 0x68, 0x69, 0x6A, actor);
    RangeInitY_L(&rg, 0.5f, 0.0f, 1.0f);
    px = cSkaAnimCheckpoints_ScheduleEvent(q, &rg, 0x67, actor); }
    {
        Sel_L_00196480 sel;
        ps = &sel;
        ps->mode = 1;
        cString16N_3_ctor_void(ps->sub);
        ps->f40 = anchor;
        ps->f48 = 1;
        cSkaAnimCheckpoints_ctor_cSkaAnimCheckpointsR(&ps->x, px);
        ps->f98 = speed;
        ps->f9C = 0;
        RateDef_L_00196480(&r);
        Inst2_L(actor, &sel, &r);
        XDtorN_L((X_L*)((char*)&sel + 0x4C));
    }
    XDtor_L(&x);
}
static inline void BlkC_L(Act_L_00196480* actor)
{
    Rate_L r;
    X_L x;
    XInit_L_00196480(&x);
    {
        Sel_L_00196480 sel;
        Sel_L_00196480* ps = &sel;
        SelAuto_L_00196480(ps, actor->f326C, &x);
        ps->f98 = -1.0f;
        ps->f9C = 0;
        RateDef_L_00196480(&r);
        Inst2_L(actor, &sel, &r);
        XDtorN_L((X_L*)((char*)&sel + 0x4C));
    }
    XDtor_L(&x);
}
static inline void SendMsg4_L(Obj_L* obj, Act_L_00196480* actor)
{
    Msg4_L m;
    Msg4_L* p = &m;
    cMessage_ctor_cMessageNameR(p, nMSGLIB_cCharEventMsg_mName);
    p->vtable = D_004DA950;
    p->f24 = 0xD;
    p->f28 = -1;
    p->f2C = actor;
    { int one = 1; m.f20 = one; QueueMessage_cMessageR_cSystemP_int(&m, obj, one); }
    m.vtable = D_004DA950;
    cMessage_dtor(&m, 0);
}
static inline void Mot_L(Sys_L_00196480* sys, Anm_L* m, int mode, Rate_L* r, X_L* px)
{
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
static inline void Mot2_L(Sys_L_00196480* sys, Anm_L* m, int mode, Rate_L* r, X_L* px) { if (m) Mot_L(sys, m, mode, r, px); }
static inline void DP_L(Act_L_00196480* a, Name_L* n, int mode, int i0, int i1, int i3, int i5, int i6)
{
    Rate_L r;    X_L x;    X_L* px;    Sys_L_00196480* sys;    Anm_L* m;
    XInit_L_00196480(&x);
    { unsigned char k = 1; px = XSetR_L(XSetR_L(XSetR_L(XSetR_L(XSetQR_L(&x, 0, i0, a, k), 1, i1, a, k), 3, i3, a, k), 5, i5, a, k), 6, i6, a, k); }
    RateDef_L_00196480(&r);
    sys = &a->sys;
    m = cSkaAnimationSet_GetNode_cString16NR(sys->lib, n);
    Mot2_L(sys, m, mode, &r, px);
    XDtor_L(&x);
}
static inline X_L* XSetQL_L(X_L* x, int i, int id, void* a, unsigned char k) { Pair_L* pp = &x->pairs[i]; x->kind = k; PairSet_L(pp, id, a); return x; }
static inline void DP3_L(Act_L_00196480* a, Name_L* n, unsigned char k, int mode, int i0, int i1, int i3, int i5, int i6)
{
    Rate_L r;    X_L x;    X_L* px;    Sys_L_00196480* sys;    Anm_L* m;
    XInit_L_00196480(&x);
    { px = XSetR_L(XSetR_L(XSetR_L(XSetR_L(XSetQR_L(&x, 0, i0, a, k), 1, i1, a, k), 3, i3, a, k), 5, i5, a, k), 6, i6, a, k); }
    RateDef_L_00196480(&r);
    sys = &a->sys;
    m = cSkaAnimationSet_GetNode_cString16NR(sys->lib, n);
    Mot2_L(sys, m, mode, &r, px);
    XDtor_L(&x);
}
#define NAME_COPY3(dst, src) \
    { \
        unsigned char ckc_end = 0; \
        int ckc_i = 0; \
        char ckc_c; \
        for (; ckc_i < 0x2F; ckc_i++) { \
            if ((src)[ckc_i] == 0) ckc_end = 1; \
            if (ckc_end) ckc_c = 0; else ckc_c = (src)[ckc_i]; \
            (dst)[ckc_i] = ckc_c; \
        } \
        (dst)[ckc_i] = 0; \
    }
static inline void B2_L(Act_L_00196480* actor)
{
    Name_L nm;
    Rate_L r;
    X_L x;
    X_L* px;
    Sys_L_00196480* sys;
    Anm_L* m;
    XInit_L_00196480(&x);
    sys = &actor->sys;
    RateDef_L_00196480(&r);
    { px = XSetR_L(XSetR_L(XSetR_L(XSetR_L(XSetQR_L(&x, 0, 0x14, actor, 1), 1, 0x15, actor, 1), 3, 0x16, actor, 1), 5, 0x17, actor, 1), 6, 0x18, actor, 1); }
    NAME_COPY3(nm.c, D_0049DD30)
    m = cSkaAnimationSet_GetNode_cString16NR(sys->lib, &nm);
    Mot2_L(sys, m, 0, &r, px);
    XDtor_L(&x);
}
static inline void B3_L(Act_L_00196480* actor)
{
    Rate_L r;    X_L x;    X_L* px;    Sys_L_00196480* sys;    Anm_L* m;
    XInit_L_00196480(&x);
    { px = XSetR_L(XSetR_L(XSetR_L(XSetQR_L(&x, 0, 0x19, actor, 1), 3, 0x1A, actor, 1), 5, 0x1B, actor, 1), 6, 0x1C, actor, 1); }
    RateDef_L_00196480(&r);
    sys = &actor->sys;
    m = cSkaAnimationSet_GetNode_cString16NR(sys->lib, &D_0049D260);
    Mot2_L(sys, m, 0, &r, px);
    XDtor_L(&x);
}
static inline void* YOf_L(int* p) { return p + 1; }
static inline void AEvRun_L(Act_L_00196480* actor, Rate_L* r, X_L* x, int* s2, Sys_L_00196480* sys)
{
    AEv_L e1;
    AEv_L e2;
    { AEv_L* p1 = &e1; AEvInit_L(p1); }
    { AEv_L* p2 = &e2; AEvInit_L(p2); }
    cSkaRequestStream_AddRequest(&sys->anim, (void*)*s2, 0, r, YOf_L(s2), &e1, &e2, x, -1.0f, 0.0f);
    e2.vtable = ((char*)cSkaAnimEndedMessage_vtable);
    cMessage_dtor(&e2, 0);
    e1.vtable = ((char*)cSkaAnimEndedMessage_vtable);
    cMessage_dtor(&e1, 0);
}
static inline void B4_L(Act_L_00196480* actor)
{
    Rate_L r;
    X_L x;
    int* s2;
    Sys_L_00196480* sys;
    XInit_L_00196480(&x);
    RateDef_L_00196480(&r);
    s2 = (int*)actor->f326C;
    sys = &actor->sys;
    AEvRun_L(actor, &r, &x, s2, sys);
    XDtor_L(&x);
}
static inline void SP2_L(Plc_L_00196480* out, Act_L_00196480* a, Name_L* n) { StartPlc_L(out, a, n); }
static inline void SP1_L(Plc_L_00196480* out, Act_L_00196480* a, Name_L* n) { SP2_L(out, a, n); }
static inline void DP31_L(Act_L_00196480* a, Name_L* n, int id)
{
    Rate_L r;    X_L x;    X_L* px;    Sys_L_00196480* sys;    Anm_L* m;
    XInit_L_00196480(&x);
    { unsigned char k = 1; px = XSetR_L(XSetR_L(XSetR_L(XSetR_L(XSetQR_L(&x, 0, id, a, k), 1, 0x6D, a, k), 3, 0x6E, a, k), 5, 0x6F, a, k), 6, 0x70, a, k); }
    RateDef_L_00196480(&r);
    sys = &a->sys;
    m = cSkaAnimationSet_GetNode_cString16NR(sys->lib, n);
    Mot2_L(sys, m, 1, &r, px);
    XDtor_L(&x);
}
static inline void DP31b_L(Act_L_00196480* a, Name_L* n, int id)
{
    Rate_L r;    X_L x;    X_L* px;    Sys_L_00196480* sys;    Anm_L* m;
    XInit_L_00196480(&x);
    { unsigned char k = 1; px = XSetR_L(XSetR_L(XSetR_L(XSetR_L(XSetQR_L(&x, 0, id, a, k), 1, 0x6D, a, k), 3, 0x6E, a, k), 5, 0x6F, a, k), 6, 0x70, a, k); }
    RateDef_L_00196480(&r);
    sys = &a->sys;
    m = cSkaAnimationSet_GetNode_cString16NR(sys->lib, n);
    if (m) {
        Ev_L e1;
        Ev_L e2;
        Y_L y;
        void* ctl;
        cSkaAnimEndedMessage_ctor_void(&e1);
        cSkaAnimEndedMessage_ctor_void(&e2);
        ctl = cSkaSystem_GetRequestStream(sys);
        nSka_GetPlaybackGroupId(&y, m);
        cSkaRequestStream_AddRequest(ctl, m, 1, &r, &y, &e1, &e2, px, -1.0f, 0.0f);
        cSkaAnimEndedMessage_dtor(&e2, -1);
        cSkaAnimEndedMessage_dtor(&e1, -1);
    }
    XDtor_L(&x);
}
static inline void Mot1_L(Sys_L_00196480* sys, Anm_L* m, Rate_L* r, X_L* px)
{
    Ev_L e1;
    Ev_L e2;
    Y_L y;
    void* ctl;
    cSkaAnimEndedMessage_ctor_void(&e1);
    cSkaAnimEndedMessage_ctor_void(&e2);
    ctl = cSkaSystem_GetRequestStream(sys);
    nSka_GetPlaybackGroupId(&y, m);
    cSkaRequestStream_AddRequest(ctl, m, 1, r, &y, &e1, &e2, px, -1.0f, 0.0f);
    cSkaAnimEndedMessage_dtor(&e2, -1);
    cSkaAnimEndedMessage_dtor(&e1, -1);
}
static inline void DP31c_L(Act_L_00196480* a, Name_L* n, int id)
{
    Rate_L r;    X_L x;    X_L* px;    Sys_L_00196480* sys;    Anm_L* m;
    XInit_L_00196480(&x);
    { unsigned char k = 1; px = XSetR_L(XSetR_L(XSetR_L(XSetR_L(XSetQR_L(&x, 0, id, a, k), 1, 0x6D, a, k), 3, 0x6E, a, k), 5, 0x6F, a, k), 6, 0x70, a, k); }
    RateDef_L_00196480(&r);
    sys = &a->sys;
    m = cSkaAnimationSet_GetNode_cString16NR(sys->lib, n);
    if (m) Mot_L(sys, m, 1, &r, px);
    XDtor_L(&x);
}
static inline void DP31d_L(Act_L_00196480* a, Name_L* n, int id)
{
    Rate_L r;    X_L x;    X_L* px;    Sys_L_00196480* sys;    Anm_L* m;
    XInit_L_00196480(&x);
    { unsigned char k = 1; px = XSetR_L(XSetR_L(XSetR_L(XSetR_L(XSetQR_L(&x, 0, id, a, k), 1, 0x6D, a, k), 3, 0x6E, a, k), 5, 0x6F, a, k), 6, 0x70, a, k); }
    RateDef_L_00196480(&r);
    sys = &a->sys;
    m = cSkaAnimationSet_GetNode_cString16NR(sys->lib, n);
    if (m) Mot1_L(sys, m, &r, px);
    XDtor_L(&x);
}

typedef struct PhM_L { char pad[0x11]; unsigned char b11; char pad12[0x3D0 - 0x12]; unsigned char b3D0; } PhM_L;
typedef struct SMsg_L { void* vt; char pad[0x1C]; unsigned char b20; char pad2[0x19F]; } SMsg_L;
typedef struct SReq_L { char pad[0x190]; } SReq_L;
typedef struct MsgM_L { MSG_HDR; unsigned char f24; char pad25[0xB]; Mtx_L m; } MsgM_L;
typedef struct MsgE_L { MSG_HDR; void* f24; signed char f28; } MsgE_L;
struct MA_L;
struct V4C_L { V4_L v; V4C_L() {} };
struct MtxC_L { Mtx_L m; MtxC_L() {} };
struct MV_L {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44();
    virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
    virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54();
    virtual V4C_L GetPos();
    virtual void v56(); virtual void v57(); virtual void v58();
    virtual MtxC_L GetMtx();
    virtual void v60(); virtual void v61();
    virtual void Hit(MA_L* src, int k, int n, float f, int z0, int z1, int z2);
    virtual void v63();
    virtual unsigned char Kind();
};
typedef struct MAD_L {
    char pad0[0x14]; unsigned char b14; char pad15[0x58 - 0x15];
    Ctl_L* ctl; char pad5C[0x2EC0 - 0x5C];
    Sys_L_00196480 sys; char pad2EF4_[0x326C - 0x2EC0 - sizeof(Sys_L_00196480)];
    int f326C; char pad3270[0x3310 - 0x3270];
    PhM_L* s3310; Ob2_L* s3314; char pad3318[0x33CC - 0x3318];
    int f33CC; char pad33D0[0x33E8 - 0x33D0];
    unsigned char b33E8; char pad33E9[0x3524 - 0x33E9];
    void* inv;
} MAD_L;
struct MA_L : MV_L {
    char pad4[0x14 - 4]; unsigned char b14; char pad15[0x58 - 0x15];
    Ctl_L* ctl; char pad5C[0x2EC0 - 0x5C];
    Sys_L_00196480 sys; char pad2EF4_[0x326C - 0x2EC0 - sizeof(Sys_L_00196480)];
    int f326C; char pad3270[0x3310 - 0x3270];
    PhM_L* s3310; Ob2_L* s3314; char pad3318[0x33CC - 0x3318];
    int f33CC; char pad33D0[0x33E8 - 0x33D0];
    unsigned char b33E8; char pad33E9[0x3524 - 0x33E9];
    void* inv;
};
typedef struct Cam_L { char pad[0x24]; float f24; } Cam_L;
extern "C" {
#if 0 /* merge_units */
unsigned char cWeapon_GetEquipmentType(void* inv);
#endif /* merge_units */
namespace mu_func_00196480 { extern "C" unsigned char cWeapon_GetEquipmentType(void* inv); } /* merge_units */
#define cWeapon_GetEquipmentType mu_func_00196480::cWeapon_GetEquipmentType /* merge_units */

#if 0 /* merge_units */
Range_L* cSkaTimeSpan_Normalized_ctor_float_float_bool(Range_L* r, float f0, float f1, unsigned char z);
#endif /* merge_units */
namespace mu_func_00196480 { extern "C" Range_L* cSkaTimeSpan_Normalized_ctor_float_float_bool(Range_L* r, float f0, float f1, unsigned char z); } /* merge_units */
#define cSkaTimeSpan_Normalized_ctor_float_float_bool mu_func_00196480::cSkaTimeSpan_Normalized_ctor_float_float_bool /* merge_units */

void cHuman_RequestDeathAnimation(MA_L* a, char* n, int f);
#if 0 /* merge_units */
unsigned char Secondary_RequestOneShot(Ob2_L* o, Name_L* n, unsigned char kind, AEv_L* p);
#endif /* merge_units */
unsigned char Secondary_RequestOneShot(void*, void*, unsigned char, void*); /* merge_units */
namespace mu_func_00196480 { extern "C" unsigned char Secondary_RequestOneShot(Ob2_L* o, Name_L* n, unsigned char kind, AEv_L* p); } /* merge_units */
#define Secondary_RequestOneShot mu_func_00196480::Secondary_RequestOneShot /* merge_units */




void cPlaySoundMsg_ctor_cSndFxR_cGOBJP(SMsg_L* m, void* req, V4_L* pos);
void* cFileMan_dtor(void* p, short f);
void cGameSystem_PushWeaponCam(void* w, MA_L* a, int f);
extern float D_0048A268; extern float D_0048A278;
extern Cam_L* g_HotboxTracker;
extern char D_0049DF38[]; extern char D_0049DF48[]; extern char D_0049DF58[];
extern char D_0049DF70[]; extern char D_0049DF88[]; extern char D_0049DFA0[];
extern char D_0049DFB8[]; extern char D_0049DFC8[];extern char cNetMeleeAttackMsg___vt[]; extern char D_004DAE30[]; extern char cNetMsg_vtable[];
extern char D_004EEEE8[]; 
extern char D_004F2310[]; extern char D_004F2650[];
extern float D_004EEEB0; extern float D_004EEEB8; extern float D_004EEEC0; extern float D_004EEEC8;
}
static inline void RateF_L(Rate_L* r, float s) { r->x = s; r->y = s; r->z = Recip_L_00196480(s); r->w = Recip_L_00196480(s); }
static inline void MNameP_L(Name_L* n, char* s)
{
    if (s) NAME_COPY(n->c, s)
    else QZero_L(n);
}
static inline void MulV_L(V4_L* v, Mtx_L* m)
{
    __asm__ volatile("lqc2 vf8, 0x0(%0); lqc2 vf4, 0x0(%1); lqc2 vf5, 0x10(%1); lqc2 vf6, 0x20(%1); lqc2 vf7, 0x30(%1); vmulax.xyzw ACC, vf4, vf8x; vmadday.xyzw ACC, vf5, vf8y; vmaddaz.xyzw ACC, vf6, vf8z; vmaddw.xyzw vf12, vf7, vf8w; sqc2 vf12, 0x0(%0)" : : "r"(v), "r"(m) : "memory");
}
typedef void (*VRet_F)(void* out, MA_L* a);
#define VCALL_RET(a, off, out) ((VRet_F)(*(void***)(a))[(off) / 4])(out, a)
static inline bool Stun_L(int k) { bool r = 1; if (k != 3 && k != 2) r = 0; return r; }
static inline bool Blunt_L(int c) { bool r = 1; if (c != 4 && c != 0xA) r = 0; return r; }
static inline bool Stun2_L(MA_L* t) { bool r; int k = t->Kind(); r = 1; if (k != 3 && k != 2) r = 0; return r; }
static inline bool Blunt2_L(int c) { bool r; int cc = c; r = 1; if (cc != 4 && cc != 0xA) r = 0; return r; }
static inline bool Blunt4_L(bool* tw, int c) { bool r = 1; if (c != 4 && c != 0xA) r = 0; return r; }
static inline void VSet_L(V4_L* v, float x, float y, float z, float w) { v->x = x; v->y = y; v->z = z; v->w = w; }
static inline void VSet2_L(V4_L* v, float x, float y, float z, float w) { v->z = z; v->w = w; v->y = y; v->x = x; }
static inline void VSet3_L(V4_L* v, float x, float y) { v->z = 0.0f; v->w = 1.0f; v->y = y; v->x = x; }
static inline int MId_L(MA_L* t) { int tmp; int* p; if (t) p = (int*)((char*)t + 0xC); else { tmp = -1; p = &tmp; } return *p; }
static inline Range_L* Rng_L(float d) { Range_L rg; return cSkaTimeSpan_Normalized_ctor_float_float_bool(&rg, d, d, 0); }
static inline void Blk1_L(MA_L* a, char* n0, int mode, float dist)
{
    Name_L n;
    Rate_L r;
    X_L x;
    X_L* px;
    Anm_L* m;
    Sys_L_00196480* sys;
    Name_L* pn;
    XInit_L_00196480(&x);
    sys = &a->sys;
    RateDef_L_00196480(&r);
    px = XSetR_L(XSetR_L(XSetR_L(XSetR_L(&x, 0, 0x94, a, 1), 5, 0x96, a, 1), 3, 0x95, a, 1), 6, 0x97, a, 1);
    MNameP_L(&n, n0);
    pn = &n;
    { X_L* py = cSkaAnimCheckpoints_ScheduleEvent(px, Rng_L(dist), mode & 0xFF, a);
    m = cSkaAnimationSet_GetNode_cString16NR(sys->lib, pn);
    Mot2_L(sys, m, 3, &r, py); }
    XDtor_L(&x);
}
static inline void MtxEv_L(MA_L* t, Mtx_L* mt)
{
    MsgM_L e;
    MsgM_L* pe = &e;
    cMessage_ctor_cMessageNameR(pe, nMSGLIB_cMoveMsg_Template_1_mName);
    pe->vtable = nMSGLIB_cMoveMsg_Template_1_vtable;
    pe->f24 = 2;
    Q4(&pe->m, mt);
    QueueMessage_cMessageR_cSystemP_int(&e, t, 1);
    e.vtable = nMSGLIB_cMoveMsg_Template_1_vtable;
    cMessage_dtor(&e, 0);
}
static inline void Blk3_L(MA_L* t, char* n1)
{
    Name_L n;
    Rate_L r;
    X_L x;
    Anm_L* m;
    Sys_L_00196480* sys;
    XInit_L_00196480(&x);
    sys = &t->sys;
    RateF_L(&r, 0.01f);
    MNameP_L(&n, n1);
    m = cSkaAnimationSet_GetNode_cString16NR(sys->lib, &n);
    Mot2_L(sys, m, 1, &r, &x);
    XDtor_L(&x);
}
static inline unsigned char SndReq_L(MA_L* a, char* sn)
{
    Name_L n;
    AEv_L e;
    unsigned char ok;
    AEv_L* pe = &e;
    cMessage_ctor_cMessageNameR(pe, cSkaAnimEndedMessage_mName);
    pe->vtable = ((char*)cSkaAnimEndedMessage_vtable);
    pe->f24 = 4;
    pe->f28 = 0;
    pe->f2C = (int)a;
    pe->f30 = 0;
    pe->f34 = 0.0f;
    MNameP_L(&n, sn);
    ok = Secondary_RequestOneShot(a->s3314, &n, 3, &e);
    e.vtable = ((char*)cSkaAnimEndedMessage_vtable);
    cMessage_dtor(&e, 0);
    return ok;
}
#pragma push
#pragma opt_dead_assignments off
#pragma opt_unroll_loops off
extern "C" void Melee_StartAttack(MA_L* a, MA_L* t, int flag)
{
    bool r;
    int cls = cWeapon_GetEquipmentType(a->inv);
    bool two = cls == 0xB;
    int blunt;
    float dist;
    int mode;
    r = 1; if (cls != 4 && cls != 0xA) r = 0; blunt = (unsigned char)r;
    if (two) dist = D_0048A278; else dist = D_0048A268;
    mode = 0x99;
    /* empty asm: scheduling barrier keeps retail beqz/delay-slot shape */
    if (two) asm { .set reorder } else mode = 0x98;
    if (a->b33E8 == 0 && (a->b14 == 0 || g_HotboxTracker->f24 <= 0.0f)) {
        if (blunt == 0 && flag != 0 && t != 0) {
            if (!Stun2_L(t)) {
                char* n0 = D_0049DF38;
                char* n1 = D_0049DF48;
                char* n2 = D_0049DF58;
                if (two) {
                    n0 = D_0049DF70;
                    n1 = D_0049DF88;
                    n2 = D_0049DFA0;
                }
                { PhM_L* p = a->s3310; if (p) p->b3D0 = 0; }
                if (t) { PhM_L* p = t->s3310; if (p) p->b3D0 = 0; }
                Blk1_L(a, n0, mode, dist);
                { PhM_L* p = a->s3310; if (p) p->b11 = 1; }
                B4_L((Act_L_00196480*)(void*)a);
                if (t) {
                    {
                        MtxC_L mc = a->GetMtx();
                        V4_L v;
                        VSet_L(&v, D_004EEEB0, D_004EEEB8, 0.0f, 1.0f);
                        if (two) { v.x = D_004EEEC0; v.y = D_004EEEC8; }
                        MulV_L(&v, &mc.m);
                        Q1_L(mc.m.m[3], &v);
                        MtxEv_L(t, &mc.m);
                    }
                    Blk3_L(t, n1);
                    {
                        int h = 0xA;
                        /* empty asm: scheduling barrier keeps retail beqz/delay-slot shape */
                        if (two) asm { .set reorder } else h = 9;
                        cHuman_RequestDeathAnimation(t, n2, 1);
                        t->Hit(a, 2, h, 10000.0f, 0, 0, 0);
                    }
                }
                if (a->b14) {
                    Ctl_L* c = a->ctl;
                    bool p = 0;
                    if (c && c->IsPlayer()) p = 1;
                    if (p) cGameSystem_PushWeaponCam(gGameSystem, a, 0);
                }
                a->b33E8 = 1;
                a->f33CC = MId_L(t);
                goto done;
            }
        }
        if (!two) {
            char* sn;
            if (blunt) sn = D_0049DFB8; else sn = D_0049DFC8;
            if (a->s3314) {
                if (SndReq_L(a, sn)) {
                    if (blunt) {
                        V4C_L pos = a->GetPos();
                        SMsg_L m;
                        cPlaySoundMsg_ctor_cSndFxR_cGOBJP(&m, D_004F2310, &pos.v);
                        m.b20 = 1;
                        QueueMessage_cMessageR_cSystemP_int(&m, gGameSystem, 0);
                        m.vt = D_004DAE30;
                        cFileMan_dtor((char*)&m + 0x114, -1);
                        cFileMan_dtor((char*)&m + 0x78, -1);
                        cMessage_dtor(&m, 0);
                    } else if (t == 0) {
                        V4C_L pos = a->GetPos();
                        SMsg_L m;
                        cPlaySoundMsg_ctor_cSndFxR_cGOBJP(&m, D_004F2650, &pos.v);
                        m.b20 = 1;
                        QueueMessage_cMessageR_cSystemP_int(&m, gGameSystem, 0);
                        m.vt = D_004DAE30;
                        cFileMan_dtor((char*)&m + 0x114, -1);
                        cFileMan_dtor((char*)&m + 0x78, -1);
                        cMessage_dtor(&m, 0);
                    }
                    a->b33E8 = 1;
                    a->f33CC = MId_L(t);
                }
            }
        }
    done:
        if (a->b33E8 == 1 && a->b14) {
            MsgE_L e;
            MsgE_L* pe = &e;
            cMessage_ctor_cMessageNameR(pe, D_004EEEE8);
            pe->vtable = cNetMsg_vtable;
            pe->vtable = cNetMeleeAttackMsg___vt;
            pe->f24 = t;
            pe->f28 = flag;
            pe->f20 = 4;
            e.f1C = 0x40;
            QueueMessage_cMessageR_cSystemP_int(&e, a, 0);
            e.vtable = cNetMsg_vtable;
            cMessage_dtor(&e, 0);
        }
    }
}
#pragma pop
#undef nMSGLIB_cCharActionMsg_vtable /* merge_units */
#undef D_004DFD80 /* merge_units */
#undef nMSGLIB_cCharActionMsg_ObjectId_Int_Scalar_Bool_vtable /* merge_units */
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#undef nGobjManager_LookupGOBJ_cObjectIdR /* merge_units */
#undef cSkaAnimationSet_GetNode_cString16NR /* merge_units */
#undef cHuman_TeleportAndResetPhysics /* merge_units */
#undef cSkaAnimAnchor_TreeNode_SetTransform_WorldSpace /* merge_units */
#undef cSkaAnimAnchor_GetTransform /* merge_units */
#undef cQuatVec_ctor_cQuatVecR /* merge_units */
#undef cSkaPlaybackGroupId_ctor_int /* merge_units */
#undef cSkaRequestStream_AnimationPacket_GetAnimationAndPlaybackGroupId /* merge_units */
#undef cSkaRequestStream_AnimationPacket_GetInstruction /* merge_units */
#undef cSkaRequestStream_AnimationPacket_GetAnimCheckpoints /* merge_units */
#undef cSkaRequestStream_AnimationPacket_GetDuration /* merge_units */
#undef GetFloat9C_18A2C0 /* merge_units */
#undef cSkaRequestStream_AddRequest /* merge_units */
#undef cSkaSystem_GetRequestStream /* merge_units */
#undef nSka_GetPlaybackGroupId /* merge_units */
#undef cWeapon_GetEquipmentType /* merge_units */
#undef cSkaTimeSpan_Normalized_ctor_float_float_bool /* merge_units */
#undef Secondary_RequestOneShot /* merge_units */
static inline void merge_flush_func_00196480(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00196480 */

/* merge_units: begin func_001970D0 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Two-level destructor: restore vtables, run base destructor, optionally delete. */
DEFINE_VTABLE2_BASE_DTOR(cNetMeleeAttackMsg_dtor, cNetMeleeAttackMsg___vt, cNetMsg_vtable, cMessage_dtor)
static inline void merge_flush_func_001970D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001970D0 */

/* merge_units: begin func_00197140 */
#pragma push /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00197140 { extern "C" void cMessage_ctor_cMessageNameR(void* m, void* t); } /* merge_units */
#pragma pop /* merge_units */
#define cMessage_ctor_cMessageNameR mu_func_00197140::cMessage_ctor_cMessageNameR /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00197140 { extern "C" void QueueMessage_cMessageR_cSystemP_int(void* m, void* t, int f); } /* merge_units */
#pragma pop /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int mu_func_00197140::QueueMessage_cMessageR_cSystemP_int /* merge_units */
#pragma push
#pragma cplusplus on

typedef struct { char c[0x30]; } __attribute__((aligned(16))) Name_S7;
typedef struct { float v[4]; } __attribute__((aligned(16))) Q_S7;
typedef struct Sub3524_S7 { char pad[0xEF]; unsigned char bEF; } Sub3524_S7;
typedef struct Ob2_S7 { char pad[0x415]; unsigned char b415; } Ob2_S7;
typedef struct SA_S7 {
    char pad0[0x14]; unsigned char b14; char pad15[0x3314 - 0x15];
    Ob2_S7* s3314; char pad3318[0x33CC - 0x3318];
    int f33CC; Q_S7 q33D0; char pad33E0[4]; unsigned char b33E4; char pad33E5[0x3524 - 0x33E5];
    Sub3524_S7* f3524;
} SA_S7;

#define MSG_HDR_S7 \
    void* vtable; int f04; int f08; int f0C; int f10; int f14; int f18; int f1C; signed char f20; char pad21[3]
typedef struct AEv_S7 { MSG_HDR_S7; int f24; unsigned char f28; char pad29[3]; int f2C; unsigned char f30; char pad31[3]; float f34; char pad38[8]; } AEv_S7;
typedef struct MsgT_S7 { MSG_HDR_S7; int id; char pad28[8]; Q_S7 pos; } MsgT_S7;

extern "C" {
extern char cNetThrowStarMsg_m_Name[]; extern char cNetThrowStarMsg___vt[]; 
extern char D_0049DFE0[];

#if 0 /* merge_units */
unsigned char Secondary_RequestOneShot(Ob2_S7* o, Name_S7* n, unsigned char kind, AEv_S7* p);
#endif /* merge_units */
namespace mu_func_00197140 { extern "C" unsigned char Secondary_RequestOneShot(Ob2_S7* o, Name_S7* n, unsigned char kind, AEv_S7* p); } /* merge_units */
#define Secondary_RequestOneShot mu_func_00197140::Secondary_RequestOneShot /* merge_units */




}

#define NAME_COPY_S7(dst, src) \
    { \
        unsigned char ckc_end = 0; \
        int ckc_i = 0; \
        char ckc_c; \
        char* ckc_s = (src); \
        for (; ckc_i < 0x2F; ckc_i++) { \
            if (ckc_s[ckc_i] == 0) ckc_end = 1; \
            ckc_c = 0; if (ckc_end) asm { .set reorder } else ckc_c = ckc_s[ckc_i]; (dst)[ckc_i] = ckc_c; \
        } \
        (dst)[ckc_i] = 0; \
    }

static inline void QCp_S7(Q_S7* d, const Q_S7* s) { __int128 q; asm volatile { lq q, 0(s)
 sq q, 0(d) } }

namespace mu_func_00197140 { extern "C" /* merge_units */
void cHuman_ThrowStar(SA_S7* a, int* id, Q_S7* pos)
{
    if (a->s3314) {
        Name_S7 n;
        AEv_S7 e;
        unsigned char ok;
        AEv_S7* pe = &e;
        cMessage_ctor_cMessageNameR(pe, cSkaAnimEndedMessage_mName);
        pe->vtable = ((char*)cSkaAnimEndedMessage_vtable);
        pe->f24 = 2;
        pe->f28 = 0;
        pe->f2C = (int)a;
        pe->f30 = 0;
        pe->f34 = 0.0f;
        NAME_COPY_S7(n.c, D_0049DFE0)
        ok = Secondary_RequestOneShot(a->s3314, &n, 3, &e);
        e.vtable = ((char*)cSkaAnimEndedMessage_vtable);
        cMessage_dtor(&e, 0);
        if (ok) {
            a->f33CC = *id;
            QCp_S7(&a->q33D0, pos);
            a->b33E4 = 1;
            { Sub3524_S7* sp = a->f3524; sp->bEF = 1; }
            if (a->b14) {
                MsgT_S7 m;
                MsgT_S7* pm = &m;
                cMessage_ctor_cMessageNameR(pm, cNetThrowStarMsg_m_Name);
                pm->vtable = cNetMsg_vtable;
                pm->vtable = cNetThrowStarMsg___vt;
                pm->id = -1;
                pm->id = *id;
                QCp_S7(&pm->pos, pos);
                pm->f20 = 4;
                QueueMessage_cMessageR_cSystemP_int(&m, a, 0);
                m.vtable = cNetMsg_vtable;
                cMessage_dtor(pm, 0);
            }
        }
    }
}
} /* merge_units */
#define cHuman_ThrowStar mu_func_00197140::cHuman_ThrowStar /* merge_units */


#pragma pop
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#undef Secondary_RequestOneShot /* merge_units */
#undef cHuman_ThrowStar /* merge_units */
static inline void merge_flush_func_00197140(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00197140 */

/* merge_units: begin func_00197310 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Two-level destructor: restore vtables, run base destructor, optionally delete. */
DEFINE_VTABLE2_BASE_DTOR(cNetThrowStarMsg_dtor, cNetThrowStarMsg___vt, cNetMsg_vtable, cMessage_dtor)
static inline void merge_flush_func_00197310(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00197310 */

/* merge_units: begin func_00197380 */
#pragma push /* merge_units */
typedef struct Msg_197380 { void* vtable; char base[0x20]; int id; signed char b; char pad29[3]; } Msg_197380;
typedef struct G_197380 { char pad[0x4C]; int classKey; } G_197380;
extern int cHuman_mSubclassId;
extern signed char* cNetMsg_sBuffPtr;
#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(Msg_197380* msg, void* name);
#endif /* merge_units */



extern void* cMessage_dtor(void* msg, short flags);


extern void cNetMsg_GetGOBJ(int* out);
#if 0 /* merge_units */
extern void Melee_StartAttack(G_197380* g, int id, int b);
#endif /* merge_units */



static inline void ReadS8_197380(signed char* out) { signed char v = *cNetMsg_sBuffPtr; cNetMsg_sBuffPtr++; *out = v; }
static inline void ReadI_197380(int* out) { int t; cNetMsg_GetGOBJ(&t); *out = t; }
void MeleeMsg_CreateFromNet(G_197380* g)
{ extern void cMessage_ctor_cMessageNameR(Msg_197380* msg, void* name); extern void Melee_StartAttack(G_197380* g, int id, int b); /* merge_units */
    Msg_197380 msg;
    signed char* bp;
    int* ip;
    cMessage_ctor_cMessageNameR(&msg, D_004EEEE8);
    msg.vtable = cNetMeleeAttackMsg___vt;
    {
        int t;
        cNetMsg_GetGOBJ(&t);
        bp = &msg.b;
        ip = &msg.id;
        ReadS8_197380(bp);
        *ip = t;
    }
    if (g && g->classKey == cHuman_mSubclassId) Melee_StartAttack(g, *ip, *bp != 0);
    msg.vtable = cNetMsg_vtable;
    cMessage_dtor(&msg, 0);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00197380(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00197380 */

/* merge_units: begin func_00197440 */
#pragma push /* merge_units */
typedef struct Msg_197440 { void* vtable; char base[0x20]; int id; char pad28[8]; Q pos; } Msg_197440;
#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(Msg_197440* msg, void* name);
#endif /* merge_units */




extern void cNetMsg_GetID(int* out);
#if 0 /* merge_units */
extern void cNetMsg_GetVector(Q* out);
#endif /* merge_units */
void cNetMsg_GetVector(); /* merge_units */


extern void* cHuman_SubclassId(void);
extern int cGOBJ_CheckSubclassID(void* self, void* key);
#if 0 /* merge_units */
extern void cHuman_ThrowStar(void* self, int* id, Q* pos);
#endif /* merge_units */



void StarThrowMsg_CreateFromNet(void* self)
{ extern void cMessage_ctor_cMessageNameR(Msg_197440* msg, void* name); extern void cHuman_ThrowStar(void* self, int* id, Q* pos); /* merge_units */
    Msg_197440 msg;
    int* ip;
    Q* qp;
    cMessage_ctor_cMessageNameR(&msg, cNetThrowStarMsg_m_Name);
    msg.vtable = cNetThrowStarMsg___vt;
    ip = &msg.id;
    *ip = -1;
    cNetMsg_GetID(ip);
    qp = &msg.pos;
    cNetMsg_GetVector(qp);
    if (self && cGOBJ_CheckSubclassID(self, cHuman_SubclassId())) cHuman_ThrowStar(self, ip, qp);
    msg.vtable = cNetMsg_vtable;
    cMessage_dtor(&msg, 0);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00197440(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00197440 */

/* merge_units: begin func_00197500 */
#pragma push /* merge_units */
extern void cNetMsg_GetFloat_floatR(float* out);

/* Fills a point from three successive cNetMsg_GetFloat_floatR reads (x, y, z) with w = 1. */
void cNetMsg_GetVector(Vec4* out) {
    float x;
    float y;
    float z;
    cNetMsg_GetFloat_floatR(&x);
    out->x = x;
    cNetMsg_GetFloat_floatR(&y);
    out->y = y;
    cNetMsg_GetFloat_floatR(&z);
    out->z = z;
    out->w = 1.0f;
}
static inline void merge_flush_func_00197500(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00197500 */

/* merge_units: begin func_00197560 */
#pragma push /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00197560 { extern "C" void cMessage_ctor_cMessageNameR(void* m, void* t); } /* merge_units */
#pragma pop /* merge_units */
#define cMessage_ctor_cMessageNameR mu_func_00197560::cMessage_ctor_cMessageNameR /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00197560 { extern "C" void QueueMessage_cMessageR_cSystemP_int(void* m, void* t, int f); } /* merge_units */
#pragma pop /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int mu_func_00197560::QueueMessage_cMessageR_cSystemP_int /* merge_units */
#pragma push
#pragma cplusplus on

typedef struct SA_S7_00197560 {
    char pad0[0x14]; unsigned char b14; char pad15[0x3210 - 0x15]; int f3210; char pad3214[0x324C - 0x3214]; int f324C; char pad3250[0x3314 - 0x3250];
    Ob2_S7* s3314; char pad3318[0x33CC - 0x3318];
    int f33CC; Q_S7 q33D0; float f33E0; unsigned char b33E4; char pad33E5[0x3524 - 0x33E5];
    Sub3524_S7* f3524;
} SA_S7_00197560;
typedef struct MsgT_S7_00197560 { MSG_HDR_S7; int id; char pad28[8]; Q_S7 pos; float f40; } MsgT_S7_00197560;

extern "C" {
extern char D_0049E000[]; extern char cNetGrenadeMsg_m_Name[]; extern char cNetGrenadeMsg_vtable[]; extern unsigned char cDME_m_bIsMultiplayer;

#if 0 /* merge_units */
unsigned char Secondary_RequestOneShot(Ob2_S7* o, Name_S7* n, unsigned char kind, AEv_S7* p);
#endif /* merge_units */
namespace mu_func_00197560 { extern "C" unsigned char Secondary_RequestOneShot(Ob2_S7* o, Name_S7* n, unsigned char kind, AEv_S7* p); } /* merge_units */
#define Secondary_RequestOneShot mu_func_00197560::Secondary_RequestOneShot /* merge_units */


}

namespace mu_func_00197560 { extern "C" /* merge_units */
void cHuman_ThrowGrenade(SA_S7_00197560* a, int* id, Q_S7* pos, float f)
{
    if ((a->f3210 >> 24) & 1) {
        if (a->b14) return;
        if ((a->f324C >> 9) & 1) return;
    }
    if (a->s3314) {
        MsgT_S7_00197560 m;
        Name_S7 n;
        AEv_S7 e;
        unsigned char ok;
        AEv_S7* pe = &e;
        cMessage_ctor_cMessageNameR(pe, cSkaAnimEndedMessage_mName);
        pe->vtable = ((char*)cSkaAnimEndedMessage_vtable);
        pe->f24 = 2;
        pe->f28 = 0;
        pe->f2C = (int)a;
        pe->f30 = 0;
        pe->f34 = 0.0f;
        NAME_COPY_S7(n.c, D_0049E000)
        ok = Secondary_RequestOneShot(a->s3314, &n, 3, &e);
        e.vtable = ((char*)cSkaAnimEndedMessage_vtable);
        cMessage_dtor(&e, 0);
        if (ok) {
            a->f33CC = *id;
            QCp_S7(&a->q33D0, pos);
            a->f33E0 = f;
            a->b33E4 = 1;
            { Sub3524_S7* sp = a->f3524; sp->bEF = 1; }
            if (cDME_m_bIsMultiplayer && a->b14) {
                MsgT_S7_00197560* pm = &m;
                cMessage_ctor_cMessageNameR(pm, cNetGrenadeMsg_m_Name);
                pm->vtable = cNetMsg_vtable;
                pm->vtable = cNetGrenadeMsg_vtable;
                pm->id = -1;
                pm->id = *id;
                QCp_S7(&pm->pos, pos);
                pm->f40 = f;
                m.f20 = 4;
                QueueMessage_cMessageR_cSystemP_int(&m, a, 0);
                m.vtable = cNetMsg_vtable;
                cMessage_dtor(pm, 0);
            }
        }
    }
}
} /* merge_units */
#define cHuman_ThrowGrenade mu_func_00197560::cHuman_ThrowGrenade /* merge_units */


#pragma pop
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#undef Secondary_RequestOneShot /* merge_units */
#undef cHuman_ThrowGrenade /* merge_units */
static inline void merge_flush_func_00197560(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00197560 */

/* merge_units: begin func_00197780 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#pragma pop

#pragma cplusplus on

/* Two-level destructor: restore vtables, run base destructor, optionally delete. */
DEFINE_VTABLE2_BASE_DTOR(cNetGrenadeMsg_dtor, cNetGrenadeMsg_vtable, cNetMsg_vtable, cMessage_dtor)
static inline void merge_flush_func_00197780(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00197780 */

/* merge_units: begin func_001977F0 */
#pragma push /* merge_units */
#pragma cplusplus on

struct Ctl_1977F0 { char pad[0x810]; int flags; };
struct Inv_1977F0 { char pad[0x18]; int v18; char pad1C[0x84 - 0x1C]; unsigned char b84; };
struct A_1977F0 {
    char pad0[0x31B2];
    unsigned char autoAim;              /* 0x31B2 */
    char pad31B3[0x31C4 - 0x31B3];
    float f31C4;                        /* 0x31C4 */
    char pad31C8[0x31D0 - 0x31C8];
    float f31D0;                        /* 0x31D0 */
    char pad31D4[0x3204 - 0x31D4];
    int flags3204;                      /* 0x3204 */
    char pad3208[0x320C - 0x3208];
    int state;                          /* 0x320C */
    char pad3210[0x3248 - 0x3210];
    int flags3248;                      /* 0x3248 */
    char pad324C[0x3310 - 0x324C];
    Ctl_1977F0* ctl;                    /* 0x3310 */
    void* secondary;                    /* 0x3314 */
    char pad3318[0x33EC - 0x3318];
    unsigned char* flashlight;          /* 0x33EC */
    char pad33F0[0x3524 - 0x33F0];
    Inv_1977F0* inv;                    /* 0x3524 */
};

extern "C" {
int cWeapon_GetPoseType(Inv_1977F0* inv);
#if 0 /* merge_units */
unsigned char cWeapon_GetEquipmentType(Inv_1977F0* inv);
#endif /* merge_units */
namespace mu_func_001977F0 { extern "C" unsigned char cWeapon_GetEquipmentType(Inv_1977F0* inv); } /* merge_units */
#define cWeapon_GetEquipmentType mu_func_001977F0::cWeapon_GetEquipmentType /* merge_units */


void cHumanIkRoutine_SetAimWeaponMode(void* s, int mode);
}

static inline unsigned char CtlBit9_1977F0(A_1977F0* a)
{
    unsigned char r = 0;
    if (a->ctl && ((a->ctl->flags >> 9) & 1)) r = 1;
    return r;
}

static inline unsigned char Swim9_1977F0(A_1977F0* a)
{
    unsigned char r = 0;
    if (a->state == 8 && CtlBit9_1977F0(a)) r = 1;
    return r;
}

static inline unsigned char FlashOn_1977F0(A_1977F0* a)
{
    unsigned char r = 0;
    if (a->flashlight != 0 && *a->flashlight != 0) r = 1;
    return r;
}

static inline bool Armed_1977F0(A_1977F0* a, bool melee) { return a->inv->b84 != 6 && !melee; }
static inline unsigned char CanAim_1977F0(A_1977F0* a, bool melee) { unsigned char r = 1; if (!Armed_1977F0(a, melee) && !FlashOn_1977F0(a)) r = 0; return r; }
static inline unsigned char OkAim_1977F0(A_1977F0* a, unsigned char want, bool melee) { unsigned char r = 0; if (want && CanAim_1977F0(a, melee)) r = 1; return r; }
static inline bool AimState_1977F0(A_1977F0* a, bool swimAim, bool ladder, bool bit3)
{
    return a->state == 0 || swimAim || ladder || bit3;
}

static inline bool Loaded_1977F0(Inv_1977F0* w)
{
    return !(w->v18 == -1) && w->b84 == 0;
}

extern "C" void cHuman_AimWeapon(A_1977F0* a, unsigned char want)
{
    bool melee;
    unsigned char swimAim;
    bool bit3;
    unsigned char ok;
    bool ladder;
    int eq;
    unsigned char aim;
    bool water;
    bool hold;
    int mode;
    unsigned char k;
    eq = cWeapon_GetPoseType(a->inv);
    melee = cWeapon_GetEquipmentType(a->inv) == 1;
    water = a->state == 8 || a->state == 0x10;
    swimAim = 0;
    if (Swim9_1977F0(a) && (a->flags3204 & 1)) swimAim = 1;
    ladder = a->state == 0x10;
    bit3 = (a->flags3248 >> 3) & 1;
    aim = 0;
    ok = OkAim_1977F0(a, want, melee);
    if (ok && AimState_1977F0(a, swimAim, ladder, bit3)) aim = 1;
    hold = ((a->flags3204 >> 4) & 1) && !(a->flags3204 & 1);

    a->autoAim = aim;
    k = eq;
    switch (k) {
    case 1:
        if (aim) {
            if (water) mode = 0x17;
            else if (Loaded_1977F0(a->inv)) mode = 5;
            else mode = 2;
        } else {
            if (Loaded_1977F0(a->inv) || melee || water) mode = 1;
            else if (a->state == 0 && !((a->flags3204 >> 3) & 1) && !(a->f31D0 <= 0.75f) && !(a->f31C4 <= 0.1f)) mode = 1;
            else mode = 0xD;
        }
        break;
    case 8:
        if (aim) {
            if (water) mode = 0x17;
            else mode = 6;
        } else {
            mode = 1;
        }
        break;
    case 2:
    case 3:
    case 4:
    case 5:
        if (aim) {
            if (water) {
                if (k == 3) mode = 0x17;
                else mode = 1;
            } else if (k == 3) {
                if (a->flags3204 & 1) mode = 9;
                else mode = 8;
            } else {
                if (a->flags3204 & 1) mode = 0xB;
                else mode = 0xA;
            }
        } else {
            if (water) mode = 1;
            else if (k == 4) mode = 0xF;
            else mode = 0xE;
        }
        break;
    case 6:
        if (aim) {
            if (water) mode = 1;
            else mode = 0xC;
        } else {
            if (water) mode = 1;
            else mode = 0x10;
        }
        break;
    case 0:
    case 7:
    case 9:
        if (aim && FlashOn_1977F0(a)) {
            if (water) {
                if (ladder) mode = 1;
                else mode = 0x17;
            } else {
                mode = 7;
            }
        } else if (water) {
            mode = 1;
        } else {
            switch (cWeapon_GetEquipmentType(a->inv)) {
            case 3: mode = 0x11; break;
            case 4: mode = 0x12; break;
            case 10: mode = 0x13; break;
            case 7: mode = 1; break;
            default: mode = 1; break;
            }
        }
        break;
    }
    if (a->state != 0 || hold) {
        if (a->state == 4) goto s4;
        if (a->state == 5 || a->state == 10 || a->state == 11) {
        s4:
            if ((unsigned char)mode == 0xE && !((a->flags3248 >> 10) & 1) && !((a->flags3248 >> 12) & 1)) goto done;
        }
        if (a->state == 3 && ((unsigned char)mode == 0xD || (unsigned char)mode == 0xE || (unsigned char)mode == 0xF)) goto done;
        if (a->state == 2 && (!((unsigned char)mode == 0xD || (unsigned char)mode == 6 || (unsigned char)mode == 0x10 || (unsigned char)mode == 0x11 || (unsigned char)mode == 0x12 || (unsigned char)mode == 0x13) || ((a->flags3248 >> 3) & 1))) goto done;
        if (!water) mode = 1;
    }
done:

    if (a->secondary) cHumanIkRoutine_SetAimWeaponMode(a->secondary, mode);
}
/* merge_units: generate this block's code under its own pragmas */
#undef cWeapon_GetEquipmentType /* merge_units */
static inline void merge_flush_func_001977F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001977F0 */

/* merge_units: begin func_00197E00 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "alloc_guard.h"
#pragma pop

typedef struct Name_198760 { char c[128]; } Name_198760;
typedef struct S_198760 { int a; Name_198760 name; short s84; int i88; int i8C; int i90; unsigned char b94; int i98; } S_198760;
S_198760* cFileMan_opAssign(S_198760* d, S_198760* s); /* gsynth: defined below */typedef struct C5Dq { int a[4]; } C5Dq;
typedef struct C5Motion { char pad[0x3C]; C5Dq sel; } C5Motion;
float MotionCtrl_GetSelectorMetric(C5Motion* m, void* arg); /* gsynth: defined below */
/* cHuman_DetectForAnimationEvents (0x00197E00), mw38 MATCH.
 * Key: the SReq ctor's mask is built with a GCC-style __asm__ pcpyld (MW-style asm{} kept the
 * null-handle Set(0) folded); the handle clear is SReq::SetH(0, none) with the -1 passed in as a
 * parameter, which leaves retail's constant branch + dead 'li 0xC' arm. UNDEF __dl__FPv from the
 * dropped weak ~SReq is the usual benign one. */
#pragma cplusplus on
#pragma exceptions off
#pragma opt_common_subs off
#pragma opt_propagation off
#pragma opt_strength_reduction off
#pragma opt_rotateloops off
extern "C" {
void cFileMan_ctor_void(void* s);
void* cFileMan_dtor(void* s, short flag);

#if 0 /* merge_units */
void* cFileMan_opAssign(void* d, const void* s);
#endif /* merge_units */
S_198760* cFileMan_opAssign(S_198760* d, S_198760* s); /* merge_units */
namespace mu_func_00197E00 { extern "C" void* cFileMan_opAssign(void* d, const void* s); } /* merge_units */
#define cFileMan_opAssign mu_func_00197E00::cFileMan_opAssign /* merge_units */





#if 0 /* merge_units */
void cVector_opAssign(void* d, const void* s);
#endif /* merge_units */
namespace mu_func_00197E00 { extern "C" void cVector_opAssign(void* d, const void* s); } /* merge_units */
#define cVector_opAssign mu_func_00197E00::cVector_opAssign /* merge_units */

}
struct FStr {
    int a; char d[0x98];
    FStr& operator=(const FStr& o) { cFileMan_opAssign(this, &o); return *this; }
};
struct H { int v; };
struct HObj { int q[3]; int id; };
static inline int& Neg1(int& d) { d = -1; return d; }
struct V4_00197E00 {
    float x, y, z, w;
    V4_00197E00& operator=(const V4_00197E00& o) { cVector_opAssign(this, &o); return *this; }
} __attribute__((aligned(16)));
struct VP { HObj* a; H b; void Set(HObj* o) { a = o; int d; b.v = *(o ? &o->id : (d = -1, &d)); } void Clear() { Set(0); } };
static inline __int128 Dup(int v) { __int128 r; __asm__ volatile("pcpyld %0, %1, %1" : "=r"(r) : "r"(v)); return r; }
static inline HObj* NullObj() { return 0; }


struct SReq;
extern "C" void cSndFx_ctor_int_charP_cGOBJP_int(SReq* r, int type, char* name, int voice, int x180);
struct SReq {
    int id;
    __int128 mask;
    VP f20;
    V4_00197E00 v30;
    int x40;
    signed char x44;
    FStr s48;
    FStr sE4;
    int x180;
    short x184;
    unsigned char x186;
    void SetH(HObj* o, int m) { f20.a = o; int d; f20.b.v = *(o ? &o->id : (d = m, &d)); }
    SReq() {
        SReq* p = this;
        p->f20.b.v = -2;
        p->f20.a = (HObj*)0;
        cFileMan_ctor_void(&p->s48);
        cFileMan_ctor_void(&p->sE4);
        HObj* o = 0;
        int none = -1;
        p->id = none;
        p->mask = Dup(none);
        p->SetH(0, none);
        p->v30.x = 0;
        p->v30.y = 0;
        p->v30.z = 0;
        p->x184 = -1;
        p->x180 = 0;
        p->x186 = 0;
    }
    SReq(int type, char* name, int voice, int x) { cSndFx_ctor_int_charP_cGOBJP_int(this, type, name, voice, x); }
    __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~SReq() { cFileMan_dtor(&sE4, -1); cFileMan_dtor(&s48, -1); }
};
struct SEv {
    void* vt;
    char pad4[0x1C];
    unsigned char flag;
    char pad21[0x57];
    FStr s78;
    FStr s114;
    char pad1B0[0x10];
} __attribute__((aligned(16)));
struct Str48 {
    char s[0x30];
    Str48(char* src) {
        unsigned char end = 0;
        int i = 0;
        char c;
        char* p = src;
        for (; i < 0x2F; i++) {
            if (p[i] == 0) end = 1;
            c = 0;
            if (end) asm { .set reorder } else c = p[i];
            s[i] = c;
        }
        s[i] = 0;
    }
};
struct Key { int a, b; Key(int x) { a = 0; b = x; } };
struct Ctl { char pad[0xDD]; unsigned char dd; };
struct Actor_00197E00 {
    char pad0[0x2EC0];
    char root[0x10];
    char ctrl[0x3260 - 0x2ED0];
    unsigned char b3260;
    char pad3261[0x31DD - 0x3261 + 0x100];
};
struct ActorX {
    char pad0[0x31DD];
    unsigned char foot;
    char pad31DE[0x3260 - 0x31DE];
    unsigned char b3260;
    char pad3261[0x3310 - 0x3261];
    Ctl* ctl;
    void* sec;
    char pad3318[0x33CC - 0x3318];
    int target;
    int x33D0;
    char pad33D4[0x33E0 - 0x33D4];
    float speed;
    unsigned char st33E4;
    unsigned char st33E5;
    unsigned char ir33E6;
    unsigned char pad33E7;
    unsigned char st33E8;
    char pad33E9[0x351C - 0x33E9];
    float phase1;
    float phase2;
    int weapon;
};
extern "C" {
extern char D_0049E048[];
extern char D_0049E060[];
extern char D_0049E070[];
extern float D_0048A250;
extern float D_0048A258;
extern float D_0048A260;
extern float D_0048A270;
extern float D_0048A280;
int MotionCtrl_IsSelectorPlaying(void* ctrl, Key* k);
float cSkaParams_GetPlaybackWeight(void* ctrl, Key* k);
#if 0 /* merge_units */
float MotionCtrl_GetSelectorMetric(void* ctrl, Key* k);
#endif /* merge_units */
float MotionCtrl_GetSelectorMetric(C5Motion* m, void* arg); /* merge_units */
namespace mu_func_00197E00 { extern "C" float MotionCtrl_GetSelectorMetric(void* ctrl, Key* k); } /* merge_units */
#define MotionCtrl_GetSelectorMetric mu_func_00197E00::MotionCtrl_GetSelectorMetric /* merge_units */





void cHuman_HandleFootstepEvent(ActorX* a, int foot, int force);
float Secondary_MotionPhase(void* sec, const Str48* name);
void cWeapon_Throw(int weapon, int* target, int* b, float speed);
void cHuman_EquipGoggles(ActorX* a, unsigned char on);
#if 0 /* merge_units */
void* nGobjManager_LookupGOBJ_cObjectIdR(int* id);
#endif /* merge_units */
namespace mu_func_00197E00 { extern "C" void* nGobjManager_LookupGOBJ_cObjectIdR(int* id); } /* merge_units */
#define nGobjManager_LookupGOBJ_cObjectIdR mu_func_00197E00::nGobjManager_LookupGOBJ_cObjectIdR /* merge_units */

void Melee_ApplyHit(int weapon, void* obj, int c);
void cPlaySoundMsg_ctor_cSndFxR(SEv* e, SReq* r, ActorX* a);
#if 0 /* merge_units */
void QueueMessage_cMessageR_cSystemP_int(SEv* e, char* tgt, int n);
#endif /* merge_units */
namespace mu_func_00197E00 { extern "C" void QueueMessage_cMessageR_cSystemP_int(SEv* e, char* tgt, int n); } /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int mu_func_00197E00::QueueMessage_cMessageR_cSystemP_int /* merge_units */



void* cMessage_dtor(void* e, short flag);


}
static inline bool HasCtl(ActorX* a) { Ctl* c = a->ctl; bool r = 0; if (c) { if (c->dd) { r = 1; asm { .set reorder } } } return r; }
static inline bool Crossed(float prev, float cur, float t) { return prev < t && !(cur < t); }
static inline void* Ctrl(ActorX* a) { return (char*)a + 0x2ED0; }
static inline void PlayEv(SReq* r, ActorX* a, int now)
{
    SEv ev;
    cPlaySoundMsg_ctor_cSndFxR(&ev, r, a);
    ev.flag = 1;
    QueueMessage_cMessageR_cSystemP_int(&ev, gGameSystem, now);
    ev.vt = D_004DAE30;
    cFileMan_dtor(&ev.s114, -1);
    cFileMan_dtor(&ev.s78, -1);
    cMessage_dtor(&ev, 0);
}
extern "C" void cHuman_DetectForAnimationEvents(ActorX* a)
{
    Key k1(0);
    Key k2(5);
    char* root = (char*)a + 0x2EC0; SReq* snd = 0;
    SReq req;
    if (MotionCtrl_IsSelectorPlaying(root + 0x10, &k1) && HasCtl(a)) {
        float p1;
        float h;
        float ph = cSkaParams_GetPlaybackWeight(root + 0x10, &k1);
        int foot;
        if (a->b3260 == 1) {
            float o = 0.325f; ph += o;
        } else
            ph += 0.325f;
        if (ph < 0.0f)
            ph += 1.0f;
        else if (!(ph < 1.0f))
            ph += -1.0f;
        p1 = a->phase1;
        h = 0.5f;
        if (p1 < h && !(ph < h))
            foot = 2;
        else if (!(a->phase1 <= ph))
            foot = 1;
        else
            foot = 0;
        if ((unsigned char)foot) {
            a->foot = foot;
            if (!(MotionCtrl_GetSelectorMetric(root + 0x10, &k1) <= 0.5f))
                cHuman_HandleFootstepEvent(a, foot, 0);
        }
        a->phase1 = ph;
    } else {
        a->phase1 = 0.0f;
    }
    if (MotionCtrl_IsSelectorPlaying(root + 0x10, &k2)) {
        float p2;
        float t;
        float ph = cSkaParams_GetPlaybackWeight(root + 0x10, &k2);
        p2 = a->phase2; t = 0.11f; if (p2 < t && !(ph < t)) goto hit;
        p2 = a->phase2; t = 0.3f; if (p2 < t && !(ph < t)) goto hit;
        p2 = a->phase2; t = 0.46f; if (p2 < t && !(ph < t)) goto hit;
        p2 = a->phase2; t = 0.66f; if (p2 < t && !(ph < t)) goto hit;
        p2 = a->phase2; t = 0.8f; if (p2 < t && !(ph < t)) goto hit;
        if (!(a->phase2 <= ph)) goto hit;
        goto done;
    hit:
        if (!(MotionCtrl_GetSelectorMetric(root + 0x10, &k2) <= 0.25f)) {
            req = SReq(1, D_0049E048, 0, 0);
            snd = &req;
        }
    done:
        a->phase2 = ph;
    } else {
        a->phase2 = 0.0f;
    }
    if (snd) {
        SEv ev;
        cPlaySoundMsg_ctor_cSndFxR(&ev, snd, a);
        int now = 1;
        ev.flag = now;
        QueueMessage_cMessageR_cSystemP_int(&ev, gGameSystem, now);
        ev.vt = D_004DAE30;
        cFileMan_dtor(&ev.s114, -1);
        cFileMan_dtor(&ev.s78, -1);
        cMessage_dtor(&ev, 0);
    }
    if (a->sec && a->st33E4 == 1) {
        float t = Secondary_MotionPhase(a->sec, &Str48(D_0049E000));
        if (t != -1.0f) {
            if (!(t <= D_0048A250)) {
                cWeapon_Throw(a->weapon, &a->target, &a->x33D0, a->speed);
                a->target = nMSGLIB_cCharActionMsg_TargetInfo_kNullObjectId;
                a->st33E4 = 2;
            }
        } else {
            t = Secondary_MotionPhase(a->sec, &Str48(D_0049DFE0));
            if (t != -1.0f && !(t <= D_0048A250)) {
                cWeapon_Throw(a->weapon, &a->target, &a->x33D0, D_0048A280);
                a->target = nMSGLIB_cCharActionMsg_TargetInfo_kNullObjectId;
                a->st33E4 = 2;
                {
                    SReq r(1, D_0049E060, 0, 0);
                    SEv ev;
                    cPlaySoundMsg_ctor_cSndFxR(&ev, &r, a);
                    ev.flag = 1;
                    QueueMessage_cMessageR_cSystemP_int(&ev, gGameSystem, 0);
                    ev.vt = D_004DAE30;
                    cFileMan_dtor(&ev.s114, -1);
                    cFileMan_dtor(&ev.s78, -1);
                    cMessage_dtor(&ev, 0);
                }
            }
        }
    }
    if (a->sec && a->st33E5 == 1) {
        float t = Secondary_MotionPhase(a->sec, &Str48(D_0049E070));
        if (t != -1.0f && !(t <= D_0048A258)) {
            cHuman_EquipGoggles(a, a->ir33E6);
            a->st33E5 = 2;
        }
    }
    if (a->sec && a->st33E8 == 1) {
        float t = Secondary_MotionPhase(a->sec, &Str48(D_0049DFC8));
        if (t != -1.0f) {
            if (!(t <= D_0048A260)) {
                void* o = nGobjManager_LookupGOBJ_cObjectIdR(&a->target);
                if (o)
                    Melee_ApplyHit(a->weapon, o, 0);
                a->st33E8 = 2;
            }
        } else {
            t = Secondary_MotionPhase(a->sec, &Str48(D_0049DFB8));
            if (t != -1.0f && !(t <= D_0048A270)) {
                void* o = nGobjManager_LookupGOBJ_cObjectIdR(&a->target);
                if (o)
                    Melee_ApplyHit(a->weapon, o, 0);
                a->st33E8 = 2;
            }
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cFileMan_opAssign /* merge_units */
#undef cVector_opAssign /* merge_units */
#undef MotionCtrl_GetSelectorMetric /* merge_units */
#undef nGobjManager_LookupGOBJ_cObjectIdR /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
static inline void merge_flush_func_00197E00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00197E00 */

/* merge_units: begin func_00198760 */
#pragma push /* merge_units */
S_198760* cFileMan_opAssign(S_198760* d, S_198760* s)
{
    d->a = s->a;
    d->name = s->name;
    d->s84 = s->s84;
    d->i88 = s->i88;
    d->i8C = s->i8C;
    d->i90 = s->i90;
    d->b94 = s->b94;
    d->i98 = s->i98;
    return d;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00198760(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00198760 */

/* merge_units: begin func_001987D0 */
#pragma push /* merge_units */
typedef struct C5DqIt { void* cur; void* first; void* last; void** node; int pad[4]; } C5DqIt;


extern void std_deque_cSkaSystem_Request_rend_2(C5DqIt* out, C5Dq* d);
extern void std_deque_cSkaSystem_Request_rbegin_2(C5DqIt* out, C5Dq* d);
#if 0 /* merge_units */
extern int std_deque_cSkaSystem_Request_reverse_iterator_opNe(C5DqIt* a, C5DqIt* b);
#endif /* merge_units */
int std_deque_cSkaSystem_Request_reverse_iterator_opNe(); /* merge_units */




extern void* std_deque_cSkaSystem_Request_reverse_iterator_opMul(C5DqIt* it);
extern void* cSkaSystem_Request_GetPlaybackGroupId(void* p);
#if 0 /* merge_units */
extern float cSkaPlaybackList_FreezePlayback_cSkaPlaybackGroupIdR_bool(void* p, void* arg);
#endif /* merge_units */
float cSkaPlaybackList_FreezePlayback_cSkaPlaybackGroupIdR_bool(void* list, int id); /* merge_units */

#if 0 /* merge_units */
extern void DequeIter_Next(C5DqIt* it);
#endif /* merge_units */
struct DequeIterD4; struct DequeIterD4 * DequeIter_Next(); /* merge_units */

float MotionCtrl_GetSelectorMetric(C5Motion* m, void* arg) { extern float cSkaPlaybackList_FreezePlayback_cSkaPlaybackGroupIdR_bool(void* p, void* arg); /* merge_units */
    float sum = 0.0f;
    C5DqIt it;
    C5DqIt end;
    std_deque_cSkaSystem_Request_rend_2(&it, &m->sel);
    std_deque_cSkaSystem_Request_rbegin_2(&end, &m->sel);
    while (std_deque_cSkaSystem_Request_reverse_iterator_opNe(&it, &end)) {
        sum += cSkaPlaybackList_FreezePlayback_cSkaPlaybackGroupIdR_bool(cSkaSystem_Request_GetPlaybackGroupId(std_deque_cSkaSystem_Request_reverse_iterator_opMul(&it)), arg);
        DequeIter_Next(&it);
    }
    return sum;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001987D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001987D0 */

/* merge_units: begin std_deque_cSkaSystem_Request_reverse_iterator_opNe */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


int std_deque_cSkaSystem_Request_reverse_iterator_opNe(char* a, char* b) {
    return !(*(int*)(a + 16) == *(int*)(b + 16));
}
static inline void merge_flush_std_deque_cSkaSystem_Request_reverse_iterator_opNe(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_deque_cSkaSystem_Request_reverse_iterator_opNe */

/* merge_units: begin func_001988A0 */
#pragma push /* merge_units */
typedef struct DqElemD4 { char d[0xF8]; } DqElemD4;
typedef struct DequeIterD4 { DqElemD4** node; DqElemD4** first; int pad; DqElemD4** last; DqElemD4* cur; DqElemD4* end; } DequeIterD4;
DequeIterD4* DequeIter_Next(DequeIterD4* it)
{
    if (++it->cur == it->end) {
        if (++it->node == it->last) it->node = it->first;
        it->cur = *it->node;
        it->end = it->cur + 8;
    }
    return it;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001988A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001988A0 */

/* merge_units: begin func_00198900 */
#pragma push /* merge_units */
#pragma cplusplus on
struct C4Anim3AC { char pad[0x18]; float value; };
struct C4It3AC { void* p; C4It3AC() {} C4It3AC(const C4It3AC& o) : p(o.p) {} };
extern "C" {
C4It3AC cArray_cString_REnd(void* list);
C4It3AC std_list_cSkaPlaybackGroupPtr_end_void(void* list);
#if 0 /* merge_units */
bool opNe_cConstLListIteratorR_cConstLListIteratorR(C4It3AC* a, C4It3AC* b);
#endif /* merge_units */
int opNe_cConstLListIteratorR_cConstLListIteratorR(Iter* a, Iter* b); /* merge_units */
namespace mu_func_00198900 { extern "C" bool opNe_cConstLListIteratorR_cConstLListIteratorR(C4It3AC* a, C4It3AC* b); } /* merge_units */
#define opNe_cConstLListIteratorR_cConstLListIteratorR mu_func_00198900::opNe_cConstLListIteratorR_cConstLListIteratorR /* merge_units */


#if 0 /* merge_units */
void cConstLListIterator_cSkaPlaybackGroupPtr_opInc(C4It3AC* it);
#endif /* merge_units */
Iter* cConstLListIterator_cSkaPlaybackGroupPtr_opInc(Iter* it); /* merge_units */
namespace mu_func_00198900 { extern "C" void cConstLListIterator_cSkaPlaybackGroupPtr_opInc(C4It3AC* it); } /* merge_units */
#define cConstLListIterator_cSkaPlaybackGroupPtr_opInc mu_func_00198900::cConstLListIterator_cSkaPlaybackGroupPtr_opInc /* merge_units */


C4Anim3AC** cConstLListIterator_cSkaPlaybackGroupPtr_opMul(C4It3AC* it);
#if 0 /* merge_units */
bool cSkaPlaybackGroup_CheckId(C4Anim3AC* a, int id);
#endif /* merge_units */
struct E2Motion; /* merge_units */
struct E2Key; /* merge_units */
int cSkaPlaybackGroup_CheckId(E2Motion* m, E2Key* key); /* merge_units */
namespace mu_func_00198900 { extern "C" bool cSkaPlaybackGroup_CheckId(C4Anim3AC* a, int id); } /* merge_units */
#define cSkaPlaybackGroup_CheckId mu_func_00198900::cSkaPlaybackGroup_CheckId /* merge_units */


}
extern "C" float cSkaPlaybackList_FreezePlayback_cSkaPlaybackGroupIdR_bool(void* list, int id) {
    C4Anim3AC* found = 0;
    C4It3AC it = cArray_cString_REnd(list);
    C4It3AC end = std_list_cSkaPlaybackGroupPtr_end_void(list);
    while (opNe_cConstLListIteratorR_cConstLListIteratorR(&it, &end)) {
        if (cSkaPlaybackGroup_CheckId(*cConstLListIterator_cSkaPlaybackGroupPtr_opMul(&it), id)) {
            found = *cConstLListIterator_cSkaPlaybackGroupPtr_opMul(&it);
            break;
        }
        cConstLListIterator_cSkaPlaybackGroupPtr_opInc(&it);
    }
    if (found) return found->value;
    return 0.0f;
}
/* merge_units: generate this block's code under its own pragmas */
#undef opNe_cConstLListIteratorR_cConstLListIteratorR /* merge_units */
#undef cConstLListIterator_cSkaPlaybackGroupPtr_opInc /* merge_units */
#undef cSkaPlaybackGroup_CheckId /* merge_units */
static inline void merge_flush_func_00198900(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00198900 */

/* merge_units: begin func_001989E0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


int opNe_cConstLListIteratorR_cConstLListIteratorR(Iter* a, Iter* b) {
    return a->p != b->p;
}

/* List iterator ++: follow the next link at node +0x04. */
Iter* cConstLListIterator_cSkaPlaybackGroupPtr_opInc(Iter* it) {
    it->p = (int*)it->p[1];
    return it;
}
static inline void merge_flush_func_001989E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001989E0 */

/* merge_units: begin func_00198A20 */
#pragma push /* merge_units */
typedef struct E2Key { int a; int b; } E2Key;
typedef struct E2Motion { int id; char list[4]; } E2Motion;
extern int cArray_cSkaPlaybackItem_Size(void*);
extern void* cArray_cSkaPlaybackItem_opIndex(void*, int);
extern void* cSkaPlaybackItem_GetAnimation(void*);
extern E2Key* cSkaPlaybackGroupId_ctor_cSkaAnimR(E2Key*, void*);
#if 0 /* merge_units */
extern E2Key* cSkaPlaybackGroupId_ctor_int(E2Key*, int);
#endif /* merge_units */

extern void cSkaPlaybackGroupId_ctor_cSkaPlaybackGroupIdR(E2Key*, E2Key*);
int cSkaPlaybackGroup_CheckId(E2Motion* m, E2Key* key) { extern E2Key* cSkaPlaybackGroupId_ctor_int(E2Key*, int); /* merge_units */
    E2Key cur;
    E2Key t1;
    E2Key t0;
    E2Key* k;
    if (cArray_cSkaPlaybackItem_Size(m->list) == 1) {
        k = cSkaPlaybackGroupId_ctor_cSkaAnimR(&t1, cSkaPlaybackItem_GetAnimation(cArray_cSkaPlaybackItem_opIndex(m->list, 0)));
    } else {
        k = cSkaPlaybackGroupId_ctor_int(&t0, m->id);
    }
    cSkaPlaybackGroupId_ctor_cSkaPlaybackGroupIdR(&cur, k);
    return key->a == cur.a && key->b == cur.b;
}
static inline void merge_flush_func_00198A20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00198A20 */
