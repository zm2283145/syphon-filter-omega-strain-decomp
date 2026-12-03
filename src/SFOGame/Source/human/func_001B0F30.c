/* 001B0F30 cHuman::GetTransform_ForCameraTracking(int& cameraTrackingModeId, <retail-only flag>) const
   (prototype counterpart GetTransform_ForCameraTracking__6cHumanCFRi, 0x1A8E90 in the 973.97 prototype).
   Helper classes, locals and their names follow the prototype's debug info:
     cVector / cQuaternion copy constructor and operator= (locals refThis, reg),
     member operator*(float) { cVector result; VU0Scale(result, *this, scale); return result; },
     member operator+        { cVector result; VU0Add(result, *this, vector); return result; },
     free operator*(float scalar, const cVector& vector) (no locals: forwards to the member operator),
     locals floorAnchor, ledgeAnchor, ladderAnchor, anchor, rot, pos, ledgeWeight, ladderWeight,
     oneOverTotalWeight.
   The ledge/ladder blend is written as `(w0 * a + w1 * b) * k`: the two weighted terms go through the free
   float*vector operator and the final scale through the member operator, which is what gives the retail
   register assignment and stack-slot order. VU0Scale initialises its quadword scratch (`reg = 0`); the
   compiler drops that dead initialisation everywhere except at the directly inlined member operator*, as
   in retail (the lone `paddub v1,zero,zero`). The rotation blend uses the same operators on cQuaternion,
   and the mirrored-ledge case is flip.GetRotated(rotation) (GetRotated(delta) = delta * *this).
   Inline asm is used only for EE/VU0 instructions C cannot express (128-bit lq/sq copies, VU0 macro-mode
   arithmetic). No register pinning, no scheduling barriers, no optimisation pragmas. */
#pragma cplusplus on
#include "types.h"
#pragma always_inline on
#pragma inline_depth(8)

typedef unsigned __int128 u_long128;

struct cVector {
    float x, y, z, w;
    cVector() {}
    cVector(const cVector& source)
    {
        cVector& refThis = *this;
        u_long128 reg;
        const cVector* sourcePtr = &source;
        cVector* destPtr = &refThis;
        asm volatile { lq reg, 0(sourcePtr); sq reg, 0(destPtr) }
    }
    cVector& operator=(const cVector& source)
    {
        cVector& refThis = *this;
        u_long128 reg;
        const cVector* sourcePtr = &source;
        cVector* destPtr = &refThis;
        asm volatile { lq reg, 0(sourcePtr); sq reg, 0(destPtr) }
        return *this;
    }
    cVector operator+(const cVector& vector) const;
    cVector operator*(float scale) const;
    static void VU0Scale(cVector& vecOut, const cVector& vecIn, float scale);
    static void VU0Add(cVector& vecOut, const cVector& vecIn0, const cVector& vecIn1);
} __attribute__((aligned(16)));

inline void cVector::VU0Scale(cVector& vecOut, const cVector& vecIn, float scale)
{
    u_long128 reg = 0;
    const cVector* in = &vecIn;
    cVector* out = &vecOut;
    asm { .set noreorder; lqc2 vf1, 0(in); mfc1 reg, scale; qmtc2.ni reg, vf2; vmulx.xyzw vf1, vf1, vf2x; sqc2 vf1, 0(out); .set reorder }
}
inline cVector cVector::operator*(float scale) const { cVector result; VU0Scale(result, *this, scale); return result; }
inline void cVector::VU0Add(cVector& vecOut, const cVector& vecIn0, const cVector& vecIn1)
{
    cVector* out = &vecOut;
    const cVector* in0 = &vecIn0;
    const cVector* in1 = &vecIn1;
    asm { lqc2 vf1, 0(in0); lqc2 vf2, 0(in1); vadd.xyzw vf1, vf1, vf2; sqc2 vf1, 0(out) }
}
inline cVector cVector::operator+(const cVector& vector) const { cVector result; VU0Add(result, *this, vector); return result; }
inline cVector operator*(float scalar, const cVector& vector) { return vector * scalar; }

extern "C" {
float Libc_Cosf(float);
float Libc_Sinf(float);
}

/* cVector(float, float, float) as used for the axis temporary */
struct cVector3 { float x, y, z, w; cVector3(float a, float b, float c) { x = a; y = b; z = c; w = 0.0f; } } __attribute__((aligned(16)));
struct cAxisAngle {
    float x, y, z, angle;
    cAxisAngle(const cVector3& axis, float a) { x = axis.x; y = axis.y; z = axis.z; angle = a; }
} __attribute__((aligned(16)));

struct cQuaternion {
    float x, y, z, w;
    cQuaternion() {}
    cQuaternion(const cQuaternion& source)
    {
        cQuaternion& refThis = *this;
        u_long128 reg;
        const cQuaternion* sourcePtr = &source;
        cQuaternion* destPtr = &refThis;
        asm volatile { lq reg, 0(sourcePtr); sq reg, 0(destPtr) }
    }
    cQuaternion& operator=(const cQuaternion& source)
    {
        cQuaternion& refThis = *this;
        u_long128 reg;
        const cQuaternion* sourcePtr = &source;
        cQuaternion* destPtr = &refThis;
        asm volatile { lq reg, 0(sourcePtr); sq reg, 0(destPtr) }
        return *this;
    }
    cQuaternion(const cAxisAngle& angleAxis)
    {
        float halfAngle = 0.5f * angleAxis.angle;
        float c = Libc_Cosf(halfAngle);
        float s = Libc_Sinf(halfAngle);
        w = c;
        x = s * angleAxis.x;
        y = s * angleAxis.y;
        z = s * angleAxis.z;
    }
    cQuaternion operator+(const cQuaternion& quaternion) const;
    cQuaternion operator*(float scale) const;
    cQuaternion operator*(const cQuaternion& quaternion) const;
    cQuaternion GetRotated(const cQuaternion& delta) const;
    void Normalize();
    static void VU0Scale(cQuaternion& out, const cQuaternion& in, float scale);
    static void VU0Add(cQuaternion& out, const cQuaternion& in0, const cQuaternion& in1);
    static void VU0Multiply(cQuaternion& out, const cQuaternion& in0, const cQuaternion& in1);
} __attribute__((aligned(16)));

inline void cQuaternion::VU0Scale(cQuaternion& quatOut, const cQuaternion& quatIn, float scale)
{
    u_long128 reg = 0;
    const cQuaternion* in = &quatIn;
    cQuaternion* out = &quatOut;
    asm { .set noreorder; lqc2 vf1, 0(in); mfc1 reg, scale; qmtc2.ni reg, vf2; vmulx.xyzw vf1, vf1, vf2x; sqc2 vf1, 0(out); .set reorder }
}
inline cQuaternion cQuaternion::operator*(float scale) const { cQuaternion result; VU0Scale(result, *this, scale); return result; }
inline void cQuaternion::VU0Add(cQuaternion& quatOut, const cQuaternion& quatIn0, const cQuaternion& quatIn1)
{
    cQuaternion* out = &quatOut;
    const cQuaternion* in0 = &quatIn0;
    const cQuaternion* in1 = &quatIn1;
    asm { lqc2 vf1, 0(in0); lqc2 vf2, 0(in1); vadd.xyzw vf1, vf1, vf2; sqc2 vf1, 0(out) }
}
inline cQuaternion cQuaternion::operator+(const cQuaternion& quaternion) const { cQuaternion result; VU0Add(result, *this, quaternion); return result; }
inline cQuaternion operator*(float scalar, const cQuaternion& quaternion) { return quaternion * scalar; }
inline void cQuaternion::VU0Multiply(cQuaternion& quatOut, const cQuaternion& quatIn0, const cQuaternion& quatIn1)
{
    cQuaternion* out = &quatOut;
    const cQuaternion* in0 = &quatIn0;
    const cQuaternion* in1 = &quatIn1;
    asm {
        lqc2 vf1, 0(in0); lqc2 vf2, 0(in1)
        vmul.xyzw vf3, vf1, vf2; vopmula.xyz ACC, vf1, vf2; vmaddaw.xyz ACC, vf1, vf2w; vmaddaw.xyz ACC, vf2, vf1w
        vopmsub.xyz vf4, vf2, vf1; vsubaz.w ACC, vf3, vf3z; vmsubay.w ACC, vf0, vf3y; vmsubx.w vf4, vf0, vf3x
        sqc2 vf4, 0(out)
    }
}
inline cQuaternion cQuaternion::operator*(const cQuaternion& quaternion) const { cQuaternion result; VU0Multiply(result, *this, quaternion); return result; }
inline cQuaternion cQuaternion::GetRotated(const cQuaternion& delta) const { return delta * *this; }
inline void cQuaternion::Normalize()
{
    cQuaternion* q = this;
    asm {
        lqc2 vf1, 0(q); vmul.xyzw vf2, vf1, vf1; vmulax.w ACC, vf0, vf2x; vmadday.w ACC, vf0, vf2y
        vmaddaz.w ACC, vf0, vf2z; vmaddw.w vf3, vf0, vf2w; vrsqrt Q, vf0w, vf3w; vwaitq
        vmulq.xyzw vf4, vf1, Q; sqc2 vf4, 0(q)
    }
}

/* rows are plain float quads here: the unit never constructs a cMatrix row by row */
struct tMatrixRow { float x, y, z, w; };
struct cMatrix {
    tMatrixRow r[4];
    cMatrix(const cQuaternion& quaternion);
    cMatrix(const cMatrix& rotMatrix, const cVector& translation);
    cMatrix(const cMatrix& source)
    {
        u_long128 first, second;
        __asm__ volatile(
            "lq %0, 0(%3)\n\tlq %1, 16(%3)\n\tsq %0, 0(%2)\n\t"
            "lq %0, 32(%3)\n\tsq %1, 16(%2)\n\tlq %1, 48(%3)\n\t"
            "sq %0, 32(%2)\n\tsq %1, 48(%2)"
            : "=&r"(first), "=&r"(second)
            : "r"(this), "r"(&source) : "memory");
    }
} __attribute__((aligned(16)));
inline cMatrix::cMatrix(const cQuaternion& quaternion)
{
    cMatrix* m = this;
    const cQuaternion* q = &quaternion;
    asm {
        lqc2 vf1, 0(q); vadd.xyzw vf2, vf1, vf1; vaddw.xyz vf3, vf0, vf0w; vmulx.w vf8, vf0, vf0x; vmulx.w vf9, vf0, vf0x
        vmuly.xyzw vf5, vf1, vf2y; vmulz.xyzw vf6, vf1, vf2z; vmulx.xyzw vf4, vf1, vf2x; vmulx.w vf10, vf0, vf0x
        vsubay.x ACC, vf3, vf5y; vmsubz.x vf8, vf3, vf6z; vsubw.x vf9, vf5, vf6w; vaddw.x vf10, vf6, vf5w
        vaddw.y vf8, vf4, vf6w; vsubax.y ACC, vf3, vf4x; vmsubz.y vf9, vf3, vf6z; vsubw.y vf10, vf6, vf4w
        vsubw.z vf8, vf4, vf5w; vaddw.z vf9, vf5, vf4w; vsubax.z ACC, vf3, vf4x; vmsuby.z vf10, vf3, vf5y
        sqc2 vf0, 0x30(m); sqc2 vf8, 0x0(m); sqc2 vf9, 0x10(m); sqc2 vf10, 0x20(m)
    }
}
static inline void Copy16(void* d, const void* s) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(d), "r"(s) : "memory"); }
inline cMatrix::cMatrix(const cMatrix& rotMatrix, const cVector& translation)
{
    r[0].x = rotMatrix.r[0].x;
    r[0].y = rotMatrix.r[0].y;
    r[0].z = rotMatrix.r[0].z;
    r[1].x = rotMatrix.r[1].x;
    r[1].y = rotMatrix.r[1].y;
    r[1].z = rotMatrix.r[1].z;
    r[2].x = rotMatrix.r[2].x;
    r[2].y = rotMatrix.r[2].y;
    r[2].z = rotMatrix.r[2].z;
    r[0].w = rotMatrix.r[0].w;
    r[1].w = rotMatrix.r[1].w;
    r[2].w = rotMatrix.r[2].w;
    Copy16(&r[3], &translation);
}

class cQuatVec {
public:
    cQuaternion rot;
    cVector trans;
};
struct cSkaAnimAnchor_TreeNodeData {
    struct tData {
        cQuatVec mTransform;
        cVector mDeltaPos;
        cQuatVec mSkeletonTarget;
    } mWorld, mLocal;
    struct tNeedsUpdate { unsigned char mTransform, mDeltaPos, mSkeletonTarget; } mNeedsUpdate;
};
/* cTreeNode<cSkaAnimAnchor_TreeNodeData>: data at 0, parent link, 16 bytes of child-list storage */
struct cSkaAnimAnchor_TreeNodeBase {
    cSkaAnimAnchor_TreeNodeData mData;
    cSkaAnimAnchor_TreeNodeBase* mParent;
    unsigned char mChildren[16];
};
class cSkaAnimAnchor_TreeNode : public cSkaAnimAnchor_TreeNodeBase {
public:
} __attribute__((aligned(16)));
class cSkaAnimAnchor {
public:
    cSkaAnimAnchor_TreeNode mTransformNode;
    float summedWeight;
    char tail[0x9C];
    float GetWeight() const { return summedWeight; }
} __attribute__((aligned(16)));
typedef char cSkaAnimAnchor_size_check[sizeof(cSkaAnimAnchor) == 0x170 ? 1 : -1];

struct cElevatorRef { char pad[0x394]; float f394; };
struct cHuman {
    char pad0[0x320C];
    int state;                    /* 0x320C */
    int f3210;                    /* 0x3210 */
    char pad3214[0x3248 - 0x3214];
    int f3248;                    /* 0x3248 */
    int f324C;                    /* 0x324C */
    char pad3250[0x3290 - 0x3250];
    cSkaAnimAnchor* floorAnchor;  /* 0x3290 */
    cSkaAnimAnchor* ledgeAnchor;  /* 0x3294 */
    cSkaAnimAnchor* ladderAnchor; /* 0x3298 */
    char pad329C[0x3310 - 0x329C];
    cElevatorRef* f3310;          /* 0x3310 */
};
class cGOBJ;
extern "C" {
extern signed char g_HeadNodeCode;
extern cMatrix g_IdentityMatrix;
cQuatVec* cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(const cSkaAnimAnchor_TreeNode*);
cQuaternion* cQuatVec_Rotation(const cQuatVec*);
cVector* cQuatVec_Translation(const cQuatVec*);
cSkaAnimAnchor_TreeNodeBase* cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void(const cSkaAnimAnchor_TreeNodeBase*);
cSkaAnimAnchor_TreeNodeData* cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(const cSkaAnimAnchor_TreeNodeBase*);
void cSkaAnimAnchor_TreeNode_UpdateTransform(const cSkaAnimAnchor_TreeNode*);
void* cSKM_GOBJ_GetSkeleton_void(const cHuman*);
cVector cSkeleton_GetBoneToWorldTranslation(void* skeleton, int node);
cGOBJ* cGOBJ_IsOnMovingElevator(const cHuman*);
cMatrix cHuman_GetTransform_ForCameraTracking(const cHuman* self, int& cameraTrackingModeId, int flag);
}
/* out-of-line accessors of other units, called through their retail symbols */
#define WorldSpace(anchor) (*cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(&(anchor).mTransformNode))
#define Rotation(quatVec) (*cQuatVec_Rotation(&(quatVec)))
#define Translation(quatVec) (*cQuatVec_Translation(&(quatVec)))
/* The ledge rotation term is the one place where retail inlined GetTransform_WorldSpace() and Rotation()
   instead of calling them; these are those two accessors in inline form (two inline levels, which the
   stack-slot order of the blend temporaries depends on). */
static inline const cQuatVec& GetTransform_WorldSpace_Inline(const cSkaAnimAnchor_TreeNode* node)
{
    if (cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void(node)) {
        cSkaAnimAnchor_TreeNode_UpdateTransform(node);
        return cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(node)->mWorld.mTransform;
    }
    return cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(node)->mLocal.mTransform;
}
static inline const cQuaternion& Rotation_Inline(const cSkaAnimAnchor_TreeNode* node) { return GetTransform_WorldSpace_Inline(node).rot; }

cMatrix cHuman_GetTransform_ForCameraTracking(const cHuman* self, int& cameraTrackingModeId, int flag)
{
    cSkaAnimAnchor& floorAnchor = *self->floorAnchor;
    cSkaAnimAnchor& ledgeAnchor = *self->ledgeAnchor;
    cSkaAnimAnchor& ladderAnchor = *self->ladderAnchor;
    cSkaAnimAnchor* anchor;
    cQuaternion rot;
    cVector pos;

    switch (self->state) {
    case 0x10: case 1: case 8: case 7: case 0x14:
        cameraTrackingModeId = 1;
        anchor = &ledgeAnchor;
        break;
    default:
        cameraTrackingModeId = 0;
        anchor = &floorAnchor;
        break;
    }
    if (self->state == 0x10) {
        float ledgeWeight = ledgeAnchor.GetWeight();
        float ladderWeight = ladderAnchor.GetWeight();
        if (0.0f == ledgeWeight && 0.0f == ladderWeight) {
            rot = Rotation(WorldSpace(floorAnchor));
            pos = Translation(WorldSpace(floorAnchor));
            cameraTrackingModeId = 0;
        } else {
            float oneOverTotalWeight = 1.0f / (ledgeWeight + ladderWeight);
            rot = ledgeWeight * Rotation_Inline(&ledgeAnchor.mTransformNode)
                + ladderWeight * Rotation(WorldSpace(ladderAnchor));
            pos = (ledgeWeight * Translation(WorldSpace(ledgeAnchor))
                   + ladderWeight * Translation(WorldSpace(ladderAnchor)))
                * oneOverTotalWeight;
            cameraTrackingModeId = 2;
        }
    } else if (self->state == 1 && ((self->f3248 >> 6) & 1)) {
        float angle = 3.1415927f;
        cQuaternion flip(cAxisAngle(cVector3(0.0f, 0.0f, 1.0f), angle));
        rot = flip.GetRotated(Rotation(WorldSpace(*anchor)));
        pos = Translation(WorldSpace(*anchor));
    } else {
        rot = Rotation(WorldSpace(*anchor));
        pos = Translation(WorldSpace(*anchor));
    }
    if (cameraTrackingModeId == 0 && self->f3310) {
        pos.z -= self->f3310->f394;
    }
    rot.Normalize();
    pos.w = 1.0f;
    if (flag) {
        cVector headPos = cSkeleton_GetBoneToWorldTranslation(cSKM_GOBJ_GetSkeleton_void(self), g_HeadNodeCode);
        pos.x = headPos.x;
        pos.y = headPos.y;
    }
    int state = self->state;
    if (((state == 4 || state == 5) && ((self->f3248 >> 10) & 1)) || (((self->f3210 >> 21) & 1) && ((self->f324C >> 1) & 1))) {
        if (!cGOBJ_IsOnMovingElevator(self)) {
            cameraTrackingModeId = -1;
            return g_IdentityMatrix;
        }
        return cMatrix(cMatrix(rot), pos);
    } else {
        return cMatrix(cMatrix(rot), pos);
    }
}
