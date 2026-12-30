/*
 * SFOGame/Source/human: 31 files, 0019F2A0-001A13F0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0019F2A0 */
#pragma push /* merge_units */
#include "types.h"
#include "pp_quad_copy.h"
#include "vu0_ops.h"

typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4;
#pragma push
#pragma peephole off
#pragma opt_propagation off
#pragma opt_common_subs off
V4* cVector_InverseRotate_cMatrixR(V4* v, PPMtx* m)
{
    PPMtx t;
    PPMtx tmp;
    PPMtx* pm = &t;
    PPMtx* sw = &tmp;
    PPMtx* pd = &t;
    PPMtx* c1 = &tmp;
    float x;
    PP_COPY4(c1, m)
    x = sw->f[1]; sw->f[1] = sw->f[4]; sw->f[4] = x;
    x = sw->f[2]; sw->f[2] = sw->f[8]; sw->f[8] = x;
    x = sw->f[6]; sw->f[6] = sw->f[9]; sw->f[9] = x;
    PP_COPY4(pd, sw)
    VU0_ApplyMtx33(v, pm);
    return v;
}
#pragma pop
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0019F2A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0019F2A0 */

/* merge_units: begin func_0019F350 */
#pragma push /* merge_units */
#pragma push
#pragma peephole off
#pragma opt_propagation off
#pragma opt_common_subs off
void cMatrix_GetTransformed(PPMtx* out, PPMtx* in, PPMtx* m) {
    PPMtx t;
    PPMtx* ps = &t;
    PPMtx* pd = &t;
    PP_COPY4(pd, in)
    VU0_MulRows44(ps, m);
    PP_COPY4(out, ps)
}
#pragma pop
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0019F350(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0019F350 */

/* merge_units: begin func_0019F420 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


void* cBone_Xform(void* self) {
    return self;
}

/* Address of 464-byte skeleton node i. */
char* cArray_cBone_opIndex_int(PtrVec* v, int i) {
    char* data = (char*)v->data;

    return data + i * 464;
}
static inline void merge_flush_func_0019F420(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0019F420 */

/* merge_units: begin func_0019F450 */
#pragma push /* merge_units */
#include "vslot_pad.h"

#pragma cplusplus on
static inline bool Not(unsigned char v) { return !(v != 0); }
struct Phys { char pad[0xDC]; unsigned char bDC; };
struct Actor {
    VPAD32(a) VPAD16(b) VPAD8(c) VPAD4(d) VPAD2(e)
    virtual void Damage(Actor* src, int a, int b, int c, int d, int e, float amt);
    VPAD1(f)
    virtual unsigned char GetState();
    char pad4[0x10];
    unsigned char active;
    char pad15[0x40 - 0x15];
    float x40;
    char pad44[0x30A4 - 0x44];
    float lastY;
    float fallDist;
    char pad30AC[0x3210 - 0x30AC];
    int flags;
    char pad3214[0x3290 - 0x3214];
    void* root;
    char pad3294[0x3310 - 0x3294];
    Phys* phys;
    char pad3314[0x3398 - 0x3314];
    int x3398;
    char pad339C[0x33A5 - 0x339C];
    unsigned char b33A5;
    bool InWater() {
        bool r = false;
        if (phys && phys->bDC) r = true;
        return r;
    }
    bool Bit21() { return Not(Not((flags >> 21) & 1)); }
    bool IsDown() { unsigned char s = GetState(); return s == 2 || s == 3; }
};
extern "C" {
extern void* cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(void*);
extern float* cQuatVec_Translation(void*);
extern float D_0049CEF0;
extern float D_0049CEF8;
extern float D_0049CF00;
extern float D_0049CF08;
extern float D_0049CF18;
}
extern "C" void cHuman_DetectForAndHandleHarmfulFalls(Actor* a, int resetY)
{
    if (a->active) {
        float* p = cQuatVec_Translation(cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(a->root));
        float d = a->lastY - p[2];
        if (a->InWater()) {
            if (d > D_0049CF18) {
                if (!a->IsDown())
                    a->Damage(a, 1, 0xF, 0, 0, 0, (float)(int)a->x40);
            }
        } else {
            bool c = a->Bit21() || a->Bit21() || a->b33A5;
            float lo = c ? D_0049CF00 : D_0049CEF0;
            float hi = c ? D_0049CF08 : D_0049CEF8;
            if (d > 0.0f) {
                a->fallDist = d;
                if (d > lo) {
                    float amt;
                    if (d > hi)
                        amt = (float)(int)a->x40;
                    else
                        {
                            float t = (d - lo) * (1.0f / (hi - lo));
                            amt = t * (float)a->x3398;
                        }
                    a->Damage(a, 1, 0xC, 0, 0, 0, amt);
                }
            }
        }
    }
    if (a->InWater()) {
        if (resetY)
            a->lastY = cQuatVec_Translation(cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(a->root))[2];
    } else {
        a->lastY = -3.4028235e38f;
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0019F450(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0019F450 */

/* merge_units: begin func_0019F6C0 */
#pragma push /* merge_units */
#pragma opt_common_subs off
typedef struct C3PSet19F { int top; int words[1]; } C3PSet19F;
typedef struct C3Ag19F {
    char pad0[0x320C];
    C3PSet19F set;
} C3Ag19F;
#if 0 /* merge_units */
extern void Actor_ShiftPriorityHistory(void* a, void* b);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct E7PS2; /* merge_units */
#pragma pop /* merge_units */
struct E7PS2* Actor_ShiftPriorityHistory(struct E7PS2* dst, struct E7PS2* src); /* merge_units */



#if 0 /* merge_units */
extern void Actor_ResetPriorityHistoryTail(void* a);
#endif /* merge_units */
void Actor_ResetPriorityHistoryTail(); /* merge_units */



#if 0 /* merge_units */
extern void cBitArray_34_opAssign(void* a, void* b);
#endif /* merge_units */
int * cBitArray_34_opAssign(); /* merge_units */



#if 0 /* merge_units */
extern void Actor_ReactToActionChanges(C3Ag19F* p);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Actor9F; /* merge_units */
#pragma pop /* merge_units */
void Actor_ReactToActionChanges(struct Actor9F* a); /* merge_units */



extern void Actor_ClearAction(C3Ag19F* p, int idx);
extern void cHuman_JumpFallLand_NextFrame(C3Ag19F* p, float dt);
static const unsigned int dat_0049D5E0[2] = { 0x15111005, 0x1F };
static inline int C3PTest19F(C3PSet19F* s, int n)
{
    return (*(int*)((char*)s + (n / 32) * 4 + 4) >> (n & 31)) & 1;
}
void cHuman_ActionModes_NextFrame(C3Ag19F* p, float dt)
{ extern void Actor_ShiftPriorityHistory(void* a, void* b); extern void Actor_ReactToActionChanges(C3Ag19F* p); /* merge_units */
    int cur;
    int i;
    Actor_ShiftPriorityHistory((char*)p + 0x3234, (char*)p + 0x3220);
    Actor_ShiftPriorityHistory((char*)p + 0x3220, (char*)p + 0x320C);
    Actor_ResetPriorityHistoryTail((char*)p + 0x320C);
    cBitArray_34_opAssign((char*)p + 0x3258, (char*)p + 0x3250);
    cBitArray_34_opAssign((char*)p + 0x3250, (char*)p + 0x3248);
    Actor_ReactToActionChanges(p);
    cur = p->set.top;
    for (i = 0; i < 5; i++) {
        int idx = ((signed char*)dat_0049D5E0)[i];
        if (idx != cur && C3PTest19F(&p->set, idx)) {
            Actor_ClearAction(p, idx);
        }
    }
    cHuman_JumpFallLand_NextFrame(p, dt);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0019F6C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0019F6C0 */

/* merge_units: begin func_0019F7C0 */
#pragma push /* merge_units */
int* cBitArray_34_opAssign(int* dst, int* src) {
    dst[0] = src[0];
    dst[1] = src[1];
    return dst;
}

void Actor_ResetPriorityHistoryTail(char* self) {
    *(int*)(self + 12) = 0;
    *(int*)(self + 16) = 0;
}
static inline void merge_flush_func_0019F7C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0019F7C0 */

/* merge_units: begin func_0019F7F0 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "cmessage.h"
#pragma pop

typedef struct E7PS2 { int head; int bits[2]; int c; int d; } E7PS2;
E7PS2* Actor_ShiftPriorityHistory(E7PS2* dst, E7PS2* src) {
    int i;
    dst->head = src->head;
    for (i = 0; i < sizeof(int) * 8; i++) {
        if ((*(int*)((char*)src + (i / 32) * 4 + 4) >> (i & 31)) & 1) {
            *(int*)((char*)dst + (i / 32) * 4 + 4) |= 1 << (i & 31);
        } else {
            *(int*)((char*)dst + (i / 32) * 4 + 4) &= ~(1 << (i & 31));
        }
    }
    dst->c = src->c;
    dst->d = src->d;
    return dst;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0019F7F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0019F7F0 */

/* merge_units: begin func_0019F890 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Placeholder vtable: State() is slot 64 (vtable offset 0x108). */
class ActBase {
public:
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual void s46();
    virtual void s47();
    virtual void s48();
    virtual void s49();
    virtual void s50();
    virtual void s51();
    virtual void s52();
    virtual void s53();
    virtual void s54();
    virtual void s55();
    virtual void s56();
    virtual void s57();
    virtual void s58();
    virtual void s59();
    virtual void s60();
    virtual void s61();
    virtual void s62();
    virtual void s63();
    virtual unsigned char State();
};
struct Actor9F : ActBase {
    char pad04[0x54];
    void* target58;
    char pad5C[0x2EC0 - 0x5C];
    char root2EC0[0x3224 - 0x2EC0];
    int prev3224;
    int pad3228;
    int alt322C;
    char pad3230[8];
    int cur3238;
    char pad323C[0xC];
    int flags3248;
    char pad324C[0x3474 - 0x324C];
    void* link3474;
    char pad3478[0x3524 - 0x3478];
    int item3524;
};

struct ActMsg : CMsg {
    int action;
    int target;
    void* actor;
};

extern "C" {
#if 0 /* merge_units */
void* cSkaSystem_GetAnchor(void* root, void* key);
#endif /* merge_units */
void* cSkaSystem_GetAnchor(char* self, int key); /* merge_units */
namespace mu_func_0019F890 { extern "C" void* cSkaSystem_GetAnchor(void* root, void* key); } /* merge_units */
#define cSkaSystem_GetAnchor mu_func_0019F890::cSkaSystem_GetAnchor /* merge_units */

#if 0 /* merge_units */
void Actor_UnlinkAll(Actor9F* a);
#endif /* merge_units */
struct Act_L; /* merge_units */
void Actor_UnlinkAll(Act_L* a); /* merge_units */
namespace mu_func_0019F890 { extern "C" void Actor_UnlinkAll(Actor9F* a); } /* merge_units */
#define Actor_UnlinkAll mu_func_0019F890::Actor_UnlinkAll /* merge_units */

void cSkaAnimAnchor_DetachChildren(void* r);
void cWeapon_DrawLastWeaponUsed(int item);
}
extern char D_0049D040[];
extern char D_0049D048[];
extern char D_004DA950[];
extern char nMSGLIB_cCharEventMsg_mName[];

static inline int ActBit(int v, int n) { return (v >> n) & 1; }
static inline bool IsDown(Actor9F* a, int n) { return (a->cur3238 >> n) & 1; }
static inline bool WasDown(Actor9F* a, int n) { return (a->prev3224 >> n) & 1; }
static inline bool Alt(Actor9F* a, int n) { return (a->alt322C >> n) & 1; }
static inline bool IsPressed(Actor9F* a, int n) { return IsDown(a, n) && !WasDown(a, n); }
static inline bool IsHeld(Actor9F* a, int n) { return IsDown(a, n) || WasDown(a, n); }
static inline bool ActTriggered(Actor9F* a, int n) { return IsPressed(a, n) || (!IsHeld(a, n) && Alt(a, n)); }

static inline bool IsBusy9F(Actor9F* a) { unsigned char st = a->State(); return st == 2 || st == 3; }
extern "C" void Actor_ReactToActionChanges(Actor9F* a)
{
    if (ActTriggered(a, 21)) {
        cSkaAnimAnchor_DetachChildren(cSkaSystem_GetAnchor(a->root2EC0, D_0049D040));
        cSkaAnimAnchor_DetachChildren(cSkaSystem_GetAnchor(a->root2EC0, D_0049D048));
        cWeapon_DrawLastWeaponUsed(a->item3524);
        Actor_UnlinkAll(a);
    }
    if (ActTriggered(a, 17) || ActTriggered(a, 18)) {
        if (!ActBit(a->prev3224, 19) && a->link3474 != 0) {
            int act;
            if (IsBusy9F(a))
                act = 0xD;
            else {
                act = 0xF;
                asm { .set reorder } /* scheduling barrier: keeps the if/else as branches instead of movz */
            }
            {
                ActMsg m;
                cMessage_ctor_cMessageNameR(&m, nMSGLIB_cCharEventMsg_mName);
                m.actor = a;
                m.action = (char)act;
                m.kind = 1;
                m.vtable = D_004DA950;
                m.target = -1;
                QueueMessage_cMessageR_cSystemP_int(&m, a->link3474, 1);
                m.vtable = D_004DA950;
                cMessage_dtor(&m, 0);
            }
            a->link3474 = 0;
        }
    }
    if (ActTriggered(a, 16)) {
        ActMsg m;
        cMessage_ctor_cMessageNameR(&m, nMSGLIB_cCharEventMsg_mName);
        m.actor = 0;
        m.vtable = D_004DA950;
        m.action = 0xC;
        m.target = -1;
        QueueMessage_cMessageR_cSystemP_int(&m, a->target58, 1);
        m.vtable = D_004DA950;
        cMessage_dtor(&m, 0);
        cWeapon_DrawLastWeaponUsed(a->item3524);
    }
    if (ActTriggered(a, 6)) {
        ActMsg m;
        a->flags3248 &= ~0x100;
        a->flags3248 &= ~0x200;
        cMessage_ctor_cMessageNameR(&m, nMSGLIB_cCharEventMsg_mName);
        m.actor = 0;
        m.vtable = D_004DA950;
        m.action = 7;
        m.target = -1;
        QueueMessage_cMessageR_cSystemP_int(&m, a->target58, 0);
        m.vtable = D_004DA950;
        cMessage_dtor(&m, 0);
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cSkaSystem_GetAnchor /* merge_units */
#undef Actor_UnlinkAll /* merge_units */
static inline void merge_flush_func_0019F890(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0019F890 */

/* merge_units: begin func_0019FD60 */
#pragma push /* merge_units */
extern void* cTreeNode_cSkaAnimAnchor_TreeNodeData_Children(void* r);
#if 0 /* merge_units */
extern int cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Empty(void* v);
#endif /* merge_units */
int cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Empty(); /* merge_units */


#if 0 /* merge_units */
extern void** cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Back(void* v);
#endif /* merge_units */
int * cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Back(); /* merge_units */
#define cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Back(...) ((void * *)cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Back(__VA_ARGS__)) /* merge_units */

#if 0 /* merge_units */
extern void cSkaAnimAnchor_TreeNode_DetachChild(void* r, void* c);
#endif /* merge_units */
void cSkaAnimAnchor_TreeNode_DetachChild(); /* merge_units */


void cSkaAnimAnchor_DetachChildren(void* r)
{
    while (!cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Empty(cTreeNode_cSkaAnimAnchor_TreeNodeData_Children(r))) {
        cSkaAnimAnchor_TreeNode_DetachChild(r, *cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Back(cTreeNode_cSkaAnimAnchor_TreeNodeData_Children(r)));
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Back /* merge_units */
static inline void merge_flush_func_0019FD60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0019FD60 */

/* merge_units: begin func_0019FDE0 */
#pragma push /* merge_units */
typedef struct Obj4 { int unk0; int unk4; } Obj4;
/* Returns whether the field at +4 is zero. */
int cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Empty(Obj4* o) { return o->unk4 == 0; }
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0019FDE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0019FDE0 */

/* merge_units: begin func_0019FDF0 */
#pragma push /* merge_units */
typedef struct VecPair {
    Q a;
    Q b;
} VecPair;

typedef struct RootB0 {
    char pad00[0xB0];
    void* owner; /* 0xB0 */
} RootB0;

#if 0 /* merge_units */
extern int cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void_2(RootB0* root);
#endif /* merge_units */
int cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void_2(); /* merge_units */

#if 0 /* merge_units */
extern void* cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(RootB0* root);
#endif /* merge_units */


#if 0 /* merge_units */
extern void cQuatVec_ctor_cQuatVecR(VecPair* dst, void* src);
#endif /* merge_units */
void cQuatVec_ctor_cQuatVecR(void*, void*); /* merge_units */

#if 0 /* merge_units */
extern void* cSkaAnimAnchor_TreeNode_GetDeltaPos_WorldSpace(RootB0* root);
#endif /* merge_units */
float * cSkaAnimAnchor_TreeNode_GetDeltaPos_WorldSpace(); /* merge_units */
#define cSkaAnimAnchor_TreeNode_GetDeltaPos_WorldSpace(...) ((void *)cSkaAnimAnchor_TreeNode_GetDeltaPos_WorldSpace(__VA_ARGS__)) /* merge_units */

#if 0 /* merge_units */
extern void cVector_ctor_cVectorR(Q* dst, void* src);
#endif /* merge_units */
void cVector_ctor_cVectorR(void*, void*); /* merge_units */

#if 0 /* merge_units */
extern void* cSkaAnimAnchor_TreeNode_GetSkeletonTarget_WorldSpace(RootB0* root);
#endif /* merge_units */
void * cSkaAnimAnchor_TreeNode_GetSkeletonTarget_WorldSpace(); /* merge_units */

#if 0 /* merge_units */
extern void cTreeNode_cSkaAnimAnchor_TreeNodeData_DetachParent(RootB0* root);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct O_1A0080; /* merge_units */
#pragma pop /* merge_units */
void cTreeNode_cSkaAnimAnchor_TreeNodeData_DetachParent(struct O_1A0080* o); /* merge_units */

#if 0 /* merge_units */
extern void cSkaAnimAnchor_TreeNode_SetTransform_WorldSpace(RootB0* root, VecPair* placement);
#endif /* merge_units */
void cSkaAnimAnchor_TreeNode_SetTransform_WorldSpace(void*, void*); /* merge_units */

#if 0 /* merge_units */
extern void cSkaAnimAnchor_TreeNode_SetDeltaPos_WorldSpace(RootB0* root, Q* motion);
#endif /* merge_units */
void cSkaAnimAnchor_TreeNode_SetDeltaPos_WorldSpace(); /* merge_units */

#if 0 /* merge_units */
extern void cSkaAnimAnchor_TreeNode_SetSkeletonTarget_WorldSpace(RootB0* root, VecPair* pair);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct S; /* merge_units */
#pragma pop /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Plc; /* merge_units */
#pragma pop /* merge_units */
void cSkaAnimAnchor_TreeNode_SetSkeletonTarget_WorldSpace(struct S* s, struct Plc* in); /* merge_units */


/* When owned by owner and dirty, snapshots placement/motion, resets the root and restores them. */
void cSkaAnimAnchor_TreeNode_DetachChild(void* owner, RootB0* root) { extern void* cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(RootB0* root); extern void cQuatVec_ctor_cQuatVecR(VecPair* dst, void* src); extern void cVector_ctor_cVectorR(Q* dst, void* src); extern void cTreeNode_cSkaAnimAnchor_TreeNodeData_DetachParent(RootB0* root); extern void cSkaAnimAnchor_TreeNode_SetTransform_WorldSpace(RootB0* root, VecPair* placement); extern void cSkaAnimAnchor_TreeNode_SetSkeletonTarget_WorldSpace(RootB0* root, VecPair* pair); /* merge_units */
    VecPair placement;
    Q motion;
    VecPair saved;
    if (root->owner == owner && cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void_2(root)) {
        cQuatVec_ctor_cQuatVecR(&placement, cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(root));
        cVector_ctor_cVectorR(&motion, cSkaAnimAnchor_TreeNode_GetDeltaPos_WorldSpace(root));
        cQuatVec_ctor_cQuatVecR(&saved, cSkaAnimAnchor_TreeNode_GetSkeletonTarget_WorldSpace(root));
        cTreeNode_cSkaAnimAnchor_TreeNodeData_DetachParent(root);
        cSkaAnimAnchor_TreeNode_SetTransform_WorldSpace(root, &placement);
        cSkaAnimAnchor_TreeNode_SetDeltaPos_WorldSpace(root, &motion);
        cSkaAnimAnchor_TreeNode_SetSkeletonTarget_WorldSpace(root, &saved);
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cSkaAnimAnchor_TreeNode_GetDeltaPos_WorldSpace /* merge_units */
static inline void merge_flush_func_0019FDF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0019FDF0 */

/* merge_units: begin func_0019FE90 */
#pragma push /* merge_units */
#include "region.h"

#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)

/* Sets a root's local placement; when it has a parent (ib0 set), the placement
 * is re-expressed relative to the inverse of the parent's world placement. */

/* 16-byte quad copy (lq/sq have no C equivalent). */
static inline void Q16(void* d, const void* s) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(d), "r"(s) : "memory"); }

struct V {
    float x, y, z, w;
    /* The unused xx keeps retail's dead source-address addiu. */
    V& operator=(const V& o) { void* xx = (void*)&o; Q16(this, &o); return *this; }
} __attribute__((aligned(16)));
struct Plc { V rot, pos; };

extern "C" {
void* cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void(void*);
void* cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(void*);
#if 0 /* merge_units */
void cQuatVec_opAssign(Plc*, void*);
#endif /* merge_units */
void cQuatVec_opAssign(void*, void*); /* merge_units */
namespace mu_func_0019FE90 { extern "C" void cQuatVec_opAssign(Plc*, void*); } /* merge_units */
#define cQuatVec_opAssign mu_func_0019FE90::cQuatVec_opAssign /* merge_units */



void cQuatVec_InvertAssumingUnitQuat(Plc*);
void cQuaternion_ctor_void(V*);
void cQuaternion_VU0Multiply(V*, V*, V*);
void cQuaternion_ctor_cQuaternionR(V*, V*);
void cSkaAnimAnchor_TreeNode_SetSkeletonTarget_WorldSpace(struct S* s, Plc* in);
}

struct S {
    char pad00[0x80];
    Plc p;              /* 0x80 */
    char padA0[2];
    unsigned char ba2;  /* 0xA2 */
    char padA3[0xD];
    int ib0;            /* 0xB0 */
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

void cSkaAnimAnchor_TreeNode_SetSkeletonTarget_WorldSpace(S* s, Plc* in)
{
    {
        Plc* d = &s->p;
        Q16(&d->rot, &in->rot);
        Q16(&d->pos, &in->pos);
    }
    if (s->ib0) {
        Plc inv;
        cQuatVec_opAssign(&inv, cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void(s)));
        cQuatVec_InvertAssumingUnitQuat(&inv);
        Plc* p;
        Plc* pi = &inv;
        p = &s->p;
        V r;
        V q;
        cQuaternion_ctor_void(&q);
        cQuaternion_VU0Multiply(&q, &pi->rot, &p->rot);
        cQuaternion_ctor_cQuaternionR(&r, &q);
        p->rot = r;
        QRot(&p->pos, &pi->rot);
        VAdd3(&pi->pos, &p->pos);
    }
    s->ba2 = 1;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cQuatVec_opAssign /* merge_units */
static inline void merge_flush_func_0019FE90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0019FE90 */

/* merge_units: begin func_0019FFC0 */
#pragma push /* merge_units */
typedef struct R { char pad[0x70]; V4 q; char pad80[0x21]; unsigned char dirty; char padA2[0xE]; void* parent; } R;
#if 0 /* merge_units */
extern void* cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void(R*);
#endif /* merge_units */

extern V4* cQuatVec_Rotation(void*);
extern V4* cQuaternion_opAssign(V4*, V4*);
extern V4* cQuaternion_InvertUnitQuat(V4*);
static inline void QRot_(V4* q, V4* v) {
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

#pragma peephole off
#pragma opt_propagation off
/* Sets the local orientation quat; when parented, rotates it into the parent's frame. */
void cSkaAnimAnchor_TreeNode_SetDeltaPos_WorldSpace(R* self, V4* q)
{ extern void* cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void(R*); /* merge_units */
    V4 t;
    {V4* d = &self->q; asm { .set reorder } *d = *q;}
    if (self->parent) {
        cQuaternion_opAssign(&t, cQuatVec_Rotation(cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void(self))));
        cQuaternion_InvertUnitQuat(&t);
        QRot_(&t, &self->q);
    }
    self->dirty = 1;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0019FFC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0019FFC0 */

/* merge_units: begin func_001A0080 */
#pragma push /* merge_units */
#pragma opt_strength_reduction off
typedef struct PtrVec_1A0080 { int pad0; int count; int* data; } PtrVec_1A0080;
typedef struct Owner_1A0080 { char pad[0xB4]; PtrVec_1A0080 list; } Owner_1A0080;
typedef struct O_1A0080 { char pad[0xB0]; Owner_1A0080* owner; } O_1A0080;
extern void std_vector_pod_int_resize(PtrVec_1A0080* v, int n, int* fill);
static inline void Remove_1A0080(PtrVec_1A0080* v, int value)
{ extern void cTreeNode_cSkaAnimAnchor_TreeNodeData_DetachParent(RootB0* root); /* merge_units */
    int i;
    int last = v->count - 1;
    int fill;
#if REGION_KOR
    for (i = 0; i <= last; i++) {
#else
    for (i = 0; last >= i; i++) {
#endif
        int* e = &v->data[i];
        if (*e == value) {
            *e = v->data[last];
            last--;
        }
    }
    fill = 0;
    std_vector_pod_int_resize(v, last + 1, &fill);
}
void cTreeNode_cSkaAnimAnchor_TreeNodeData_DetachParent(O_1A0080* o)
{
    if (o->owner) {
        Remove_1A0080(&o->owner->list, (int)o);
        o->owner = 0;
    }
}
#pragma opt_strength_reduction reset
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001A0080(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001A0080 */

/* merge_units: begin func_001A0110 */
#pragma push /* merge_units */
typedef struct RootIdn_f4 { char pad[0x30]; float rot[0x14]; float wrot[8]; char pad80[0x2]; unsigned char dirty; char padA3[0xD]; void* xform; } RootIdn_f4;
#if 0 /* merge_units */
extern RootIdn_f4* cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(void*);
#endif /* merge_units */
void* cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(void*); /* merge_units */



extern void* cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void(void*);
extern void cQuatVec_opAssign(void*, void*);

extern void cQuatVec_Transform(void*, void*);
void* cSkaAnimAnchor_TreeNode_GetSkeletonTarget_WorldSpace(RootIdn_f4* self)
{ extern RootIdn_f4* cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(void*); /* merge_units */
    void* pl;
    if (self->xform != 0) {
        if (cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(self)->dirty) {
            pl = cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void(self));
            cQuatVec_opAssign(cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(self)->rot, cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(self)->wrot);
            cQuatVec_Transform(cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(self)->rot, pl);
            cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(self)->dirty = 0;
        }
        return self->rot;
    }
    return self->wrot;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001A0110(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001A0110 */

/* merge_units: begin func_001A01C0 */
#pragma push /* merge_units */
typedef struct Mtx_e1 { float m[4][4]; } Mtx_e1;
typedef struct RootIdn_e1 { char pad[0x20]; float pos[4]; char pad30[0x40]; float wpos[4]; char pad80[0x21]; unsigned char dirty; char padA2[0xE]; void* motion; } RootIdn_e1;
#if 0 /* merge_units */
extern RootIdn_e1* cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(void*);
#endif /* merge_units */




extern void cVector_opAssign(float*, float*);
extern Mtx_e1* cMatrix_ctor_cQuatVecR(Mtx_e1*, void*);
extern void cVector_Rotate_cMatrixR(float*, Mtx_e1*);
float* cSkaAnimAnchor_TreeNode_GetDeltaPos_WorldSpace(RootIdn_e1* self)
{ extern RootIdn_e1* cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(void*); /* merge_units */
    Mtx_e1 m;
    void* pl;
    if (self->motion != 0) {
        if (cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(self)->dirty) {
            pl = cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void(self));
            cVector_opAssign(cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(self)->pos, cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(self)->wpos);
            cVector_Rotate_cMatrixR(cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(self)->pos, cMatrix_ctor_cQuatVecR(&m, pl));
            cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(self)->dirty = 0;
        }
        return self->pos;
    }
    return self->wpos;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001A01C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001A01C0 */

/* merge_units: begin func_001A0280 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


extern void* RootCollection_FindByKey(void*, int);

int cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void_2(char* self) {
    return *(int*)(self + 176);
}

/* back(): address of the last element. */
int* cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Back(PtrVec* v) {
    return v->data + v->count - 1;
}

/* Find in the root collection at +0xB0. */
void* cSkaSystem_GetAnchor(char* self, int key) {
    return RootCollection_FindByKey(self + 176, key);
}
static inline void merge_flush_func_001A0280(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001A0280 */

/* merge_units: begin func_001A02C0 */
#pragma push /* merge_units */
/* Actor_UnlinkAll = cHuman::LetGoOfBodyBeingCarried. opt_propagation off keeps inline ctor 'this' in s0;
 * the empty member dtors on Arr7_L/Tail_L keep X_L's ctor 'this' live while X_L's own dtor (with
 * (char*)this+off forms) avoids the member null checks. Temporaries as args order the X/rate slots;
 * Name_L declared between the two messages orders the slots. UNDEF __dl__FPv is the usual benign one. */
#pragma cplusplus on
#pragma inline_depth(10)
#pragma opt_propagation off

static inline int IsNullNV(void* p) { return (p != 0) ^ 1; }
static inline int DiffNV(int a, int b) { return a ^ b; }
static inline int SameNV(int a, int b) { return (unsigned)DiffNV(a, b) < 1; }

typedef struct { char c[0x30]; } __attribute__((aligned(16))) Name_L;
typedef struct Pair_L { int id; void* a; } Pair_L;
extern "C" {
void cArray_FixedSize_cSkaAnimEvent_7_ctor_void(void* p);
void cArray_cTimedEvent_ctor_void(void* p);
void* std_vector_deleter_cTimedEvent_dtor(void* p, short f);
void __destroy_array(void* p, void* dtor, int size, int n);
void* cSkaAnimEvent_dtor(void* p, short f);
}
#pragma define_section MSG_DTOR ".dtors_drop" far_absolute RX
struct Arr7_L { Pair_L p[7]; Arr7_L() { cArray_FixedSize_cSkaAnimEvent_7_ctor_void(this); } __declspec(weak) __declspec(MSG_DTOR) ~Arr7_L() {} };
struct Tail_L { char t[0x14]; Tail_L() { cArray_cTimedEvent_ctor_void(this); } __declspec(weak) __declspec(MSG_DTOR) ~Tail_L() {} };
struct X_L { unsigned char kind; Arr7_L pairs; Tail_L tail;
    X_L() : kind(0) {}
    __declspec(weak) __declspec(MSG_DTOR) ~X_L() { std_vector_deleter_cTimedEvent_dtor((char*)this + 0x3C, 0); __destroy_array((char*)this + 4, (void*)cSkaAnimEvent_dtor, 8, 7); } };
struct Rate_L { float x, y, z, w; Rate_L(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; } };
typedef struct Y_L { int a, b; } Y_L;
typedef struct Ev_L { char pad[0x40]; } Ev_L;
typedef struct Sys_L { void* lib; char pad4[0xFC]; char node[0x10]; } Sys_L;

struct Obj_L { VPAD16(a) VPAD2(b) VPAD1(c) virtual unsigned char IsPlayer(); char pad[0x2C]; int f30; };
struct Act_L;
struct Hdl { Act_L* volatile obj; int serial;
    int IsValid();
    Act_L* Raw() { return obj; } Act_L* Get() { return IsValid() ? Raw() : 0; }
    void Set(Act_L* l);
};
struct Act_L {
    char pad0[0xC]; int serial; char pad10[4]; unsigned char b14; char pad15[0x58 - 0x15];
    Obj_L* o58; char pad5C[0x2EC0 - 0x5C];
    Sys_L sys;
    char pad2FD0[0x3254 - 0x2FD0];
    int f3254; char pad3258[4]; int f325C; char pad3260[0x3478 - 0x3260];
    Hdl carried;
};
inline int Hdl::IsValid() { Act_L* p = obj; unsigned char ok = 1; if (!IsNullNV(p) && !SameNV(p->serial, serial)) ok = 0; return ok; }
inline void Hdl::Set(Act_L* l) { int none; serial = *((obj = l) ? &l->serial : (none = -1, &none)); }

extern "C" {
extern char nMSGGAME_cAIBodyMovedMsg_name[]; extern char nMSGGAME_cAIGOBJMsg_vtable[]; extern char nMSGGAME_cAIBodyMovedMsg_vtable[];
extern char D_004EE960[]; extern char D_004DA890[];
#if 0 /* merge_units */
void cSkaSystem_DetachChildrenAnchors_All(void* p);
#endif /* merge_units */
struct O_1A08D0; /* merge_units */
void cSkaSystem_DetachChildrenAnchors_All(O_1A08D0* self); /* merge_units */
namespace mu_func_001A02C0 { extern "C" void cSkaSystem_DetachChildrenAnchors_All(void* p); } /* merge_units */
#define cSkaSystem_DetachChildrenAnchors_All mu_func_001A02C0::cSkaSystem_DetachChildrenAnchors_All /* merge_units */

#if 0 /* merge_units */
void cTreeNode_cSkaSystemPtr_DetachChildren(void* p);
#endif /* merge_units */
struct O_1A07F0; /* merge_units */
void cTreeNode_cSkaSystemPtr_DetachChildren(O_1A07F0* self); /* merge_units */
namespace mu_func_001A02C0 { extern "C" void cTreeNode_cSkaSystemPtr_DetachChildren(void* p); } /* merge_units */
#define cTreeNode_cSkaSystemPtr_DetachChildren mu_func_001A02C0::cTreeNode_cSkaSystemPtr_DetachChildren /* merge_units */


#if 0 /* merge_units */
void cMessage_ctor_cMessageNameR(void* m, char* cls);
#endif /* merge_units */
namespace mu_func_001A02C0 { extern "C" void cMessage_ctor_cMessageNameR(void* m, char* cls); } /* merge_units */
#define cMessage_ctor_cMessageNameR mu_func_001A02C0::cMessage_ctor_cMessageNameR /* merge_units */

void QueueMessage_cMessageR_cSystemP_int(void* m, void* t, int f);
void* cMessage_dtor(void* m, short f);
void cHuman_HandleBodyImpactWithGroundAndReturnAnimationToPlayAndTransitionDuration(Act_L* a, Name_L* n, float* out, int x, int y);
int cSkaAnimationSet_GetNode_cString16NR(void* lib, Name_L* n);
void cSkaAnimEndedMessage_ctor_void(Ev_L* e);
void* cSkaSystem_GetRequestStream(Sys_L* s);
void nSka_GetPlaybackGroupId(Y_L* y, int m);
void cSkaRequestStream_AddRequest(void* ctl, int id, int mode, void* range, void* pair, void* m1, void* m2, void* x, float f0, float f1);
void cSkaAnimEndedMessage_dtor(void* p, int f);
void Actor_UnlinkAll(Act_L* a);
}

struct MsgB {
    void* vtable; void* type; int pad8[6]; unsigned char prio; char pad21[3]; int who; unsigned char picked; char pad29[3];
    MsgB(void* t) { cMessage_ctor_cMessageNameR(this, (char*)t); }
    __declspec(weak) __declspec(MSG_DTOR) ~MsgB() { cMessage_dtor(this, 0); }
};
struct GobjMsg : MsgB {
    GobjMsg(int w) : MsgB(nMSGGAME_cAIBodyMovedMsg_name) { vtable = nMSGGAME_cAIGOBJMsg_vtable; who = w; prio = 2; }
    __declspec(weak) __declspec(MSG_DTOR) ~GobjMsg() { vtable = nMSGGAME_cAIGOBJMsg_vtable; }
};
struct BodyMovedMsg : GobjMsg {
    BodyMovedMsg(int w) : GobjMsg(w) { vtable = nMSGGAME_cAIBodyMovedMsg_vtable; picked = 0; }
    __declspec(weak) __declspec(MSG_DTOR) ~BodyMovedMsg() { vtable = nMSGGAME_cAIBodyMovedMsg_vtable; }
};
struct PickupMsg : MsgB {
    PickupMsg() : MsgB(D_004EE960) { vtable = D_004DA890; }
    __declspec(weak) __declspec(MSG_DTOR) ~PickupMsg() { vtable = D_004DA890; }
};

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

static inline unsigned char IsPlayer_L(Act_L* h) { unsigned char r = 0; if (h->o58 && h->o58->IsPlayer()) r = 1; return r; }
static inline void Play_L(Sys_L* sys, Name_L* n, const Rate_L& r, const X_L& x)
{
    int mo = cSkaAnimationSet_GetNode_cString16NR(sys->lib, n);
    if (mo) {
        Ev_L e1;
        Ev_L e2;
        Y_L y;
        void* ctl;
        cSkaAnimEndedMessage_ctor_void(&e1);
        cSkaAnimEndedMessage_ctor_void(&e2);
        ctl = cSkaSystem_GetRequestStream(sys);
        nSka_GetPlaybackGroupId(&y, mo);
        cSkaRequestStream_AddRequest(ctl, mo, 1, (void*)&r, &y, &e1, &e2, (void*)&x, -1.0f, 0.0f);
        cSkaAnimEndedMessage_dtor(&e2, -1);
        cSkaAnimEndedMessage_dtor(&e1, -1);
    }
}
static inline bool Bit4(int f) { return (f >> 4) & 1; }
static inline bool Skip_L(Act_L* a) { return Bit4(a->f325C) && !Bit4(a->f3254); }

void Actor_UnlinkAll(Act_L* a)
{
    Sys_L* s = &a->sys;
    cSkaSystem_DetachChildrenAnchors_All(s);
    cTreeNode_cSkaSystemPtr_DetachChildren(s->node);
    if (a->carried.Get()) {
        if (IsPlayer_L(a) && a->b14) {
            BodyMovedMsg m(a->o58->f30);
            m.prio = 2;
            QueueMessage_cMessageR_cSystemP_int(&m, a->carried.Get(), 0);
        }
        Name_L n;
        float dur;
        {
            PickupMsg m;
            QueueMessage_cMessageR_cSystemP_int(&m, a->carried.Get(), 0);
        }
        if (!Skip_L(a)) {
            QZero_L(&n);
            cHuman_HandleBodyImpactWithGroundAndReturnAnimationToPlayAndTransitionDuration(a->carried.Get(), &n, &dur, 0, 0);
            Play_L(&a->carried.Get()->sys, &n, Rate_L(0.5f, 0.5f, 2.0f, 2.0f), X_L());
        }
        a->carried.Set(0);
    }
}
#undef cSkaSystem_DetachChildrenAnchors_All /* merge_units */
#undef cTreeNode_cSkaSystemPtr_DetachChildren /* merge_units */
#undef cMessage_ctor_cMessageNameR /* merge_units */
static inline void merge_flush_func_001A02C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001A02C0 */

/* merge_units: begin cTurnOnWeaponPickupMsg_dtor */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "vtable_base_dtor.h"
#pragma pop
#pragma push
#pragma cplusplus on
#include "vtable2_base_dtor.h"
#pragma pop

#pragma cplusplus on

DEFINE_VTABLE_BASE_DTOR(cTurnOnWeaponPickupMsg_dtor, D_004DA890, cMessage_dtor)
static inline void merge_flush_cTurnOnWeaponPickupMsg_dtor(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cTurnOnWeaponPickupMsg_dtor */

/* merge_units: begin func_001A0780 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Two-level destructor: restore vtables, run base destructor, optionally delete. */
DEFINE_VTABLE2_BASE_DTOR(cAIBodyMovedMsg_dtor, nMSGGAME_cAIBodyMovedMsg_vtable, nMSGGAME_cAIGOBJMsg_vtable, cMessage_dtor)
static inline void merge_flush_func_001A0780(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001A0780 */

/* merge_units: begin func_001A07F0 */
#pragma push /* merge_units */
#pragma opt_common_subs off
#pragma bool off
typedef struct E_1A07F0 { int pad0; int x4; } E_1A07F0;
typedef struct It_1A07F0 { E_1A07F0** p; } It_1A07F0;
typedef struct O_1A07F0 { char pad[8]; int vec; int xC; } O_1A07F0;
#if 0 /* merge_units */
extern E_1A07F0** std_vector_imp_cTreeNode_cSkaSystemPtrPtr_1_begin_void(int* v);
#endif /* merge_units */
int std_vector_imp_cTreeNode_cSkaSystemPtrPtr_1_begin_void(); /* merge_units */
#define std_vector_imp_cTreeNode_cSkaSystemPtrPtr_1_begin_void(...) ((E_1A07F0 * *)std_vector_imp_cTreeNode_cSkaSystemPtrPtr_1_begin_void(__VA_ARGS__)) /* merge_units */

#if 0 /* merge_units */
extern E_1A07F0** std_vector_imp_cTreeNode_cSkaSystemPtrPtr_1_end_void(int* v);
#endif /* merge_units */
int * std_vector_imp_cTreeNode_cSkaSystemPtrPtr_1_end_void(); /* merge_units */
#define std_vector_imp_cTreeNode_cSkaSystemPtrPtr_1_end_void(...) ((E_1A07F0 * *)std_vector_imp_cTreeNode_cSkaSystemPtrPtr_1_end_void(__VA_ARGS__)) /* merge_units */

#if 0 /* merge_units */
extern void std_vector_cTreeNode_cSkaSystemPtrPtr_pointer2iterator_cTreeNodePPR(It_1A07F0* out, int* v, E_1A07F0*** p);
#endif /* merge_units */
void std_vector_cTreeNode_cSkaSystemPtrPtr_pointer2iterator_cTreeNodePPR(); /* merge_units */

static inline int Eq_1A07F0(E_1A07F0** a, E_1A07F0** b) { return a == b; }
void cTreeNode_cSkaSystemPtr_DetachChildren(O_1A07F0* self)
{
    It_1A07F0 b;
    It_1A07F0 e;
    E_1A07F0** t0;
    E_1A07F0** t1;
    E_1A07F0** it;
    E_1A07F0** end;
    t0 = std_vector_imp_cTreeNode_cSkaSystemPtrPtr_1_begin_void(&self->vec);
    std_vector_cTreeNode_cSkaSystemPtrPtr_pointer2iterator_cTreeNodePPR(&b, &self->vec, &t0);
    it = b.p;
    t1 = std_vector_imp_cTreeNode_cSkaSystemPtrPtr_1_end_void(&self->vec);
    std_vector_cTreeNode_cSkaSystemPtrPtr_pointer2iterator_cTreeNodePPR(&e, &self->vec, &t1);
    end = e.p;
    while (Eq_1A07F0(it, end) ^ 1) {
        (*it)->x4 = 0;
        it++;
    }
    self->xC = 0;
}
/* merge_units: generate this block's code under its own pragmas */
#undef std_vector_imp_cTreeNode_cSkaSystemPtrPtr_1_begin_void /* merge_units */
#undef std_vector_imp_cTreeNode_cSkaSystemPtrPtr_1_end_void /* merge_units */
static inline void merge_flush_func_001A07F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001A07F0 */

/* merge_units: begin func_001A0890 */
#pragma push /* merge_units */
int* std_vector_imp_cTreeNode_cSkaSystemPtrPtr_1_end_void(PtrVec* v) {
    return v->data + v->count;
}

void std_vector_cTreeNode_cSkaSystemPtrPtr_pointer2iterator_cTreeNodePPR(Iter* out, void* self, Iter* src) {
    out->p = src->p;
}

int std_vector_imp_cTreeNode_cSkaSystemPtrPtr_1_begin_void(char* self) {
    return *(int*)(self + 8);
}
static inline void merge_flush_func_001A0890(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001A0890 */

/* merge_units: begin func_001A08D0 */
#pragma push /* merge_units */
#pragma opt_common_subs off
typedef struct E_1A08D0 { char pad[0x10]; int set; } E_1A08D0;
typedef struct It_1A08D0 { E_1A08D0*** p; } It_1A08D0;
typedef struct SIt_1A08D0 { int n; } SIt_1A08D0;
typedef struct O_1A08D0 { char pad[0x108]; int vec; } O_1A08D0;
#if 0 /* merge_units */
extern E_1A08D0*** std_vector_imp_cTreeNode_cSkaSystemPtrPtr_1_begin_void(int* v);
#endif /* merge_units */




#if 0 /* merge_units */
extern E_1A08D0*** std_vector_imp_cTreeNode_cSkaSystemPtrPtr_1_end_void(int* v);
#endif /* merge_units */




#if 0 /* merge_units */
extern void std_vector_cTreeNode_cSkaSystemPtrPtr_pointer2iterator_cTreeNodePPR(It_1A08D0* out, int* v, E_1A08D0**** p);
#endif /* merge_units */




#if 0 /* merge_units */
extern void* cSkaParams_GetAnimAnchorList(int* s);
#endif /* merge_units */
void * cSkaParams_GetAnimAnchorList(); /* merge_units */



#if 0 /* merge_units */
extern void cArray_cSkaAnimAnchorListEntry_Begin(SIt_1A08D0* out, void* s);
#endif /* merge_units */
void cArray_cSkaAnimAnchorListEntry_Begin(); /* merge_units */



#if 0 /* merge_units */
extern void cArray_cSkaAnimAnchorListEntry_End(SIt_1A08D0* out, void* s);
#endif /* merge_units */
void cArray_cSkaAnimAnchorListEntry_End(); /* merge_units */



#if 0 /* merge_units */
extern int cArray_cSkaAnimAnchorListEntry_Iterator_opNe(SIt_1A08D0* a, SIt_1A08D0* b);
#endif /* merge_units */
int cArray_cSkaAnimAnchorListEntry_Iterator_opNe(); /* merge_units */



#if 0 /* merge_units */
extern void* cArray_cSkaAnimAnchorListEntry_Iterator_opArrow(SIt_1A08D0* a);
#endif /* merge_units */
int cArray_cSkaAnimAnchorListEntry_Iterator_opArrow(); /* merge_units */
#define cArray_cSkaAnimAnchorListEntry_Iterator_opArrow(...) ((void *)cArray_cSkaAnimAnchorListEntry_Iterator_opArrow(__VA_ARGS__)) /* merge_units */



#if 0 /* merge_units */
extern void* cSkaAnimAnchorListEntry_Anchor(void* p);
#endif /* merge_units */
void * cSkaAnimAnchorListEntry_Anchor(); /* merge_units */



#if 0 /* merge_units */
extern void cSkaAnimAnchor_DetachParent(void* p);
#endif /* merge_units */
void cSkaAnimAnchor_DetachParent(); /* merge_units */



#if 0 /* merge_units */
extern void cArray_cSkaAnimAnchorListEntry_Iterator_opInc(SIt_1A08D0* a);
#endif /* merge_units */
Iter16 * cArray_cSkaAnimAnchorListEntry_Iterator_opInc(); /* merge_units */



static inline int Eq_1A08D0(E_1A08D0*** a, E_1A08D0*** b) { return a == b; }
void cSkaSystem_DetachChildrenAnchors_All(O_1A08D0* self)
{ extern E_1A08D0*** std_vector_imp_cTreeNode_cSkaSystemPtrPtr_1_begin_void(int* v); extern E_1A08D0*** std_vector_imp_cTreeNode_cSkaSystemPtrPtr_1_end_void(int* v); extern void std_vector_cTreeNode_cSkaSystemPtrPtr_pointer2iterator_cTreeNodePPR(It_1A08D0* out, int* v, E_1A08D0**** p); /* merge_units */
    It_1A08D0 b;
    It_1A08D0 e;
    E_1A08D0*** t0;
    E_1A08D0*** t1;
    SIt_1A08D0 i;
    SIt_1A08D0 ie;
    int* v = &self->vec;
    E_1A08D0*** it;
    E_1A08D0*** end;
    t0 = std_vector_imp_cTreeNode_cSkaSystemPtrPtr_1_begin_void(v);
    std_vector_cTreeNode_cSkaSystemPtrPtr_pointer2iterator_cTreeNodePPR(&b, v, &t0);
    it = b.p;
    t1 = std_vector_imp_cTreeNode_cSkaSystemPtrPtr_1_end_void(v);
    std_vector_cTreeNode_cSkaSystemPtrPtr_pointer2iterator_cTreeNodePPR(&e, v, &t1);
    end = e.p;
    while (Eq_1A08D0(it, end) ^ 1) {
        void* s = cSkaParams_GetAnimAnchorList(&(**it)->set);
        cArray_cSkaAnimAnchorListEntry_Begin(&i, s);
        cArray_cSkaAnimAnchorListEntry_End(&ie, s);
        while (cArray_cSkaAnimAnchorListEntry_Iterator_opNe(&i, &ie)) {
            cSkaAnimAnchor_DetachParent(cSkaAnimAnchorListEntry_Anchor(cArray_cSkaAnimAnchorListEntry_Iterator_opArrow(&i)));
            cArray_cSkaAnimAnchorListEntry_Iterator_opInc(&i);
        }
        it++;
    }
}
#undef cArray_cSkaAnimAnchorListEntry_Iterator_opArrow /* merge_units */
static inline void merge_flush_func_001A08D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001A08D0 */

/* merge_units: begin func_001A09F0 */
#pragma push /* merge_units */
int cArray_cSkaAnimAnchorListEntry_Iterator_opNe(Iter* a, Iter* b) {
    return !(a->p == b->p);
}

/* Iterator ++ over 384-byte elements. */
Iter16* cArray_cSkaAnimAnchorListEntry_Iterator_opInc(Iter16* it) {
    it->p = it->p + 384;
    return it;
}
static inline void merge_flush_func_001A09F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001A09F0 */

/* merge_units: begin func_001A0A30 */
#pragma push /* merge_units */
typedef struct VP_1A0A30 { Q a; Q b; } VP_1A0A30;
typedef struct V4_1A0A30 { Q a; } V4_1A0A30;
#if 0 /* merge_units */
extern int cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void_2(void* self);
#endif /* merge_units */

#if 0 /* merge_units */
extern VP_1A0A30* cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(void* self);
#endif /* merge_units */

#if 0 /* merge_units */
extern V4_1A0A30* cSkaAnimAnchor_TreeNode_GetDeltaPos_WorldSpace(void* self);
#endif /* merge_units */

#if 0 /* merge_units */
extern VP_1A0A30* cSkaAnimAnchor_TreeNode_GetSkeletonTarget_WorldSpace(void* self);
#endif /* merge_units */

#if 0 /* merge_units */
extern void cQuatVec_ctor_cQuatVecR(VP_1A0A30* d, VP_1A0A30* s);
#endif /* merge_units */

#if 0 /* merge_units */
extern void cVector_ctor_cVectorR(V4_1A0A30* d, V4_1A0A30* s);
#endif /* merge_units */

#if 0 /* merge_units */
extern void cTreeNode_cSkaAnimAnchor_TreeNodeData_DetachParent(void* self);
#endif /* merge_units */

#if 0 /* merge_units */
extern void cSkaAnimAnchor_TreeNode_SetTransform_WorldSpace(void* self, VP_1A0A30* p);
#endif /* merge_units */

#if 0 /* merge_units */
extern void cSkaAnimAnchor_TreeNode_SetDeltaPos_WorldSpace(void* self, V4_1A0A30* m);
#endif /* merge_units */

#if 0 /* merge_units */
extern void cSkaAnimAnchor_TreeNode_SetSkeletonTarget_WorldSpace(void* self, VP_1A0A30* p);
#endif /* merge_units */

void cSkaAnimAnchor_DetachParent(void* self)
{ extern int cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void_2(void* self); extern VP_1A0A30* cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(void* self); extern V4_1A0A30* cSkaAnimAnchor_TreeNode_GetDeltaPos_WorldSpace(void* self); extern VP_1A0A30* cSkaAnimAnchor_TreeNode_GetSkeletonTarget_WorldSpace(void* self); extern void cQuatVec_ctor_cQuatVecR(VP_1A0A30* d, VP_1A0A30* s); extern void cVector_ctor_cVectorR(V4_1A0A30* d, V4_1A0A30* s); extern void cTreeNode_cSkaAnimAnchor_TreeNodeData_DetachParent(void* self); extern void cSkaAnimAnchor_TreeNode_SetTransform_WorldSpace(void* self, VP_1A0A30* p); extern void cSkaAnimAnchor_TreeNode_SetDeltaPos_WorldSpace(void* self, V4_1A0A30* m); extern void cSkaAnimAnchor_TreeNode_SetSkeletonTarget_WorldSpace(void* self, VP_1A0A30* p); /* merge_units */
    VP_1A0A30 place;
    V4_1A0A30 motion;
    VP_1A0A30 other;
    if (cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void_2(self)) {
        cQuatVec_ctor_cQuatVecR(&place, cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(self));
        cVector_ctor_cVectorR(&motion, cSkaAnimAnchor_TreeNode_GetDeltaPos_WorldSpace(self));
        cQuatVec_ctor_cQuatVecR(&other, cSkaAnimAnchor_TreeNode_GetSkeletonTarget_WorldSpace(self));
        cTreeNode_cSkaAnimAnchor_TreeNodeData_DetachParent(self);
        cSkaAnimAnchor_TreeNode_SetTransform_WorldSpace(self, &place);
        cSkaAnimAnchor_TreeNode_SetDeltaPos_WorldSpace(self, &motion);
        cSkaAnimAnchor_TreeNode_SetSkeletonTarget_WorldSpace(self, &other);
    }
}
static inline void merge_flush_func_001A0A30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001A0A30 */

/* merge_units: begin func_001A0AD0 */
#pragma push /* merge_units */
void* cSkaAnimAnchorListEntry_Anchor(char* self) {
    return self + 16;
}

int cArray_cSkaAnimAnchorListEntry_Iterator_opArrow(char* self) {
    return *(int*)(self + 0);
}

/* end() over 384-byte elements. */
void cArray_cSkaAnimAnchorListEntry_End(Iter16* out, PtrVec* v) {
    int count = v->count;
    char* data = (char*)v->data;

    out->p = data + count * 384;
}

void cArray_cSkaAnimAnchorListEntry_Begin(Iter* out, PtrVec* v) {
    out->p = v->data;
}

void* cSkaParams_GetAnimAnchorList(char* self) {
    return self + 160;
}
static inline void merge_flush_func_001A0AD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001A0AD0 */

/* merge_units: begin func_001A0B30 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(12)
#include "alloc_guard.h"

struct cVector { float x, y, z, w; } __attribute__((aligned(16)));
struct cVectorC { float x, y, z, w; cVectorC(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; } void Init(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; } } __attribute__((aligned(16)));
struct cString16N {
    char charArray[32];
    cString16N(const char* s)
    {
        unsigned char ended = 0;
        int i;
        for (i = 0; i < 31; i++) {
            char c;
            if (s[i] == 0)
                ended = 1;
            if (ended)
                c = 0;
            else
                c = s[i];
            charArray[i] = c;
        }
        charArray[i] = 0;
    }
    void Init(const char* s)
    {
        unsigned char ended = 0;
        int i;
        for (i = 0; i < 31; i++) {
            char c;
            if (s[i] == 0)
                ended = 1;
            if (ended)
                c = 0;
            else
                c = s[i];
            charArray[i] = c;
        }
        charArray[i] = 0;
    }
} __attribute__((aligned(16)));
struct cMsg { void* vtable; char pad4[0x20]; int f24; unsigned char b28; char pad29[3]; int f2C; unsigned char b30; char pad31[3]; int f34; char pad38[8]; };
struct tEvPair { int id; void* obj; };
extern "C" void cArray_FixedSize_cSkaAnimEvent_7_ctor_void(void* p);
extern "C" void cArray_cTimedEvent_ctor_void(void* p);
struct cAnimCheckpoints { unsigned char kind; char pad[3]; tEvPair pairs[7]; char tail[0x10];
    cAnimCheckpoints() { cAnimCheckpoints* t = this; t->kind = 0; cArray_FixedSize_cSkaAnimEvent_7_ctor_void(t->pairs); cArray_cTimedEvent_ctor_void(t->tail); }
    void Add(int i, int id, void* o) { tEvPair* p = &pairs[i]; p->id = id; p->obj = o; kind = 1; }
};
struct cCrossFade { float a, b, c, d; };
struct cPhysicsX { char pad[0x11]; unsigned char b11; char pad12[0x9C0 - 0x12]; unsigned char b9C0; };
struct cTimeCb { int duration; unsigned char b4; unsigned char b5; char pad6[2]; void* vt; struct cHuman* human; unsigned char type; };
struct cHuman {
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
    virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63();
    virtual unsigned char GetHealthState();
    char pad4[0x2EC0 - 4];
    char* animSet; char pad2EC4[0x30A0 - 0x2EC4];
    float f30A0; char pad30A4[0x3210 - 0x30A4];
    int f3210; char pad3214[0x3248 - 0x3214];
    int f3248; char pad324C[0x326C - 0x324C];
    int* blend326C; char pad3270[0x3310 - 0x3270];
    cPhysicsX* physics;
};

extern "C" {
extern char cSkaAnimEndedMessage_mName[];
extern void* const cSkaAnimEndedMessage_vtable[];
extern char cCBData_vtable[];
extern char D_004DA870[];
extern char D_0049D8D0[];
extern float g_DefaultMotionTransition;
extern char D_0049E148[];
extern char D_0049E160[];
extern cString16N D_0049D100, D_0049D120, D_0049D140, D_0049D160;
extern signed char D_004EEE20, D_004EEE28, D_004EEE30, D_004EEE38;
void cAssocArray_cString16N_2_cSkaAnimationBlendPtr_Find(void* it, void* arr, cString16N* key);
int** cAssocArray_cString16N_2_cSkaAnimationBlendPtr_ConstIterator_opMul(void* it);
#if 0 /* merge_units */
void cMessage_ctor_cMessageNameR(cMsg* m, void* name);
#endif /* merge_units */
namespace mu_func_001A0B30 { extern "C" void cMessage_ctor_cMessageNameR(cMsg* m, void* name); } /* merge_units */
#define cMessage_ctor_cMessageNameR mu_func_001A0B30::cMessage_ctor_cMessageNameR /* merge_units */

#if 0 /* merge_units */
void cSkaRequestStream_AddRequest(void* s, int n, int mode, cCrossFade* cf, void* pg, const cMsg& m1, const cMsg& m2, cAnimCheckpoints* x, float f0, float f1);
#endif /* merge_units */
namespace mu_func_001A0B30 { extern "C" void cSkaRequestStream_AddRequest(void* s, int n, int mode, cCrossFade* cf, void* pg, const cMsg& m1, const cMsg& m2, cAnimCheckpoints* x, float f0, float f1); } /* merge_units */
#define cSkaRequestStream_AddRequest mu_func_001A0B30::cSkaRequestStream_AddRequest /* merge_units */

void* cSkaAnimEvent_dtor(void* self, short deleteFlag);
#if 0 /* merge_units */
void cSkaAnimCheckpoints_ctor_void(void* p);
#endif /* merge_units */
struct S_001A1500; /* merge_units */
S_001A1500* cSkaAnimCheckpoints_ctor_void(S_001A1500* s); /* merge_units */
namespace mu_func_001A0B30 { extern "C" void cSkaAnimCheckpoints_ctor_void(void* p); } /* merge_units */
#define cSkaAnimCheckpoints_ctor_void mu_func_001A0B30::cSkaAnimCheckpoints_ctor_void /* merge_units */

void cSkaAnimCheckpoints_dtor(void* p, int f);
float cSkaAnimationSet_DefaultCrossFadeDuration(void* m);
void* cSkaCrossFadeDuration_ctor_float(void* p, float f);
#if 0 /* merge_units */
void cSkaSystem_PlayAnimation(void* sys, int* blend, int func_002B6318, void* cfd, void* cp);
#endif /* merge_units */
void cSkaSystem_PlayAnimation(char* self, int* motion, int a2, int a3, int a4); /* merge_units */
namespace mu_func_001A0B30 { extern "C" void cSkaSystem_PlayAnimation(void* sys, int* blend, int func_002B6318, void* cfd, void* cp); } /* merge_units */
#define cSkaSystem_PlayAnimation mu_func_001A0B30::cSkaSystem_PlayAnimation /* merge_units */

void cHuman_HandleFootstepEvent(cHuman* h, int foot, int force);
int Libc_Rand(void);
void* cMemMan_Allocate(int pool, int size, char* file, int line);
void nCallback_SetCallback(void* p);
}
static inline void MsgInit(cMsg* m0)
{
    cMsg* m = m0;
    cMessage_ctor_cMessageNameR(m, cSkaAnimEndedMessage_mName);
    m->vtable = ((char*)cSkaAnimEndedMessage_vtable);
    m->f24 = 0; m->b28 = 0; m->f2C = 0; m->b30 = 0; m->f34 = 0;
}
#pragma define_section DROPDTOR ".dtors_drop" far_absolute RX
struct cMsgT : cMsg { cMsgT() { MsgInit(this); } __declspec(weak) __declspec(DROPDTOR) ~cMsgT() { vtable = ((char*)cSkaAnimEndedMessage_vtable); cMessage_dtor(this, 0); } };
static inline void AddR(void* s, int* b, int mode, cCrossFade* cf, const cMsg& m1, const cMsg& m2, cAnimCheckpoints* x, float f0, float f1) { void* pg = b + 1; cSkaRequestStream_AddRequest(s, b[0], mode, cf, pg, m1, m2, x, f0, f1); }
static inline float Inv(float t) { return t != 0.0f ? 1.0f / t : 3.4028235e38f; }

/* cvt.w.s+mfc1: a C (int) cast compiles to trunc.w.s */
static inline int F2I(float f) { int r; float t; asm { cvt.w.s t, f; mfc1 r, t } return r; }
static inline int RandN(int n) { int r = Libc_Rand(); return F2I((float)n * ((float)r / 2147483648.0f)); }
static inline int RandRange(int lo, int hi) { int n = hi - lo + 1; return lo + RandN(n); }
struct cCp3 { char d[0x50]; cCp3() { cSkaAnimCheckpoints_ctor_void(this); } __declspec(weak) __declspec(DROPDTOR) ~cCp3() { cSkaAnimCheckpoints_dtor(this, -1); } };
struct cCfd { float a, b, c, d; cCfd() {} void* Ctor(float f) { return cSkaCrossFadeDuration_ctor_float(this, f); } };

static inline unsigned char IsDeadOrDying(cHuman* h)
{
    unsigned char r;
    unsigned char s = h->GetHealthState();
    r = 1;
    if (s != 3 && s != 2) r = 0;
    return r;
}

extern "C" void cHuman_Land(cHuman* self, unsigned char playLandAnimation)
{
    char* animationName;
    float transitionTime;
    int callbackWaitDuration;
    cTimeCb* callback;
    if (IsDeadOrDying(self))
        return;
    if (playLandAnimation) {
        if (!((self->f3210 >> 11) & 1)) {
            if (!D_004EEE20) { D_0049D100.Init(D_0049E148); D_004EEE20 = 1; }
            if (!D_004EEE28) { D_0049D120.Init(D_0049E148); D_004EEE28 = 1; }
            if (!D_004EEE30) { D_0049D140.Init(D_0049E148); D_004EEE30 = 1; }
            if (!D_004EEE38) { D_0049D160.Init(D_0049E160); D_004EEE38 = 1; }
            int func_002B6318;
            unsigned char inWater = self->f30A0 == 0.0f;
            float t2 = g_DefaultMotionTransition;
            if (inWater) {
                animationName = D_0049D160.charArray;
                transitionTime = 0.35f;
                func_002B6318 = 0;
                t2 = transitionTime;
            } else if ((self->f3248 >> 11) & 1) {
                animationName = D_0049D100.charArray;
                transitionTime = 0.2f;
                func_002B6318 = 0;
            } else if ((self->f3248 >> 13) & 1) {
                animationName = D_0049D120.charArray;
                transitionTime = 0.2f;
                func_002B6318 = 0;
            } else {
                animationName = D_0049D140.charArray;
                transitionTime = 0.2f;
                func_002B6318 = 0;
            }
            /* The retail frame keeps the slots of a third request block (cf/cp/iterator at 0x330..0x398 and
               two message temporaries at 0x1F0..0x270) that no code references: the original had a block that
               MW removed after laying out the frame. A dead block reproduces the slots. The volatile asm inside
               it emits nothing; it only selects MW's less-optimised mode that the retail code shows (no strength
               reduction of the cString16N::Init loops, the checkpoint 'this' kept in s2/s3, RandRange's n kept
               as an int across Libc_Rand). Any volatile asm in the function does this; a live one would add an
               instruction or block retail's scheduling around the cvt.w.s. */
            if (0) {
                asm volatile { nop }
                cCrossFade cf;
                cAnimCheckpoints cp;
                cf.a = t2; cf.b = t2; cf.c = Inv(t2); cf.d = Inv(t2);
                int it;
                cAssocArray_cString16N_2_cSkaAnimationBlendPtr_Find(&it, self->animSet + 0x44, (cString16N*)animationName);
                int* blend = *cAssocArray_cString16N_2_cSkaAnimationBlendPtr_ConstIterator_opMul(&it);
                char* ac = (char*)&self->animSet;
                AddR(ac + 0x34, blend, 1, &cf, cMsgT(), cMsgT(), &cp, -1.0f, 0.0f);
                std_vector_deleter_cTimedEvent_dtor(cp.tail, 0);
                __destroy_array(cp.pairs, (void*)cSkaAnimEvent_dtor, 8, 7);
            }
            {
                cCrossFade cf;
                cAnimCheckpoints cp;
                char* ac;
                int* blend;
                cp.Add(0, 0x25, self);
                cAnimCheckpoints* pcp = &cp;
                pcp->Add(3, 0x26, self);
                pcp->Add(5, 0x27, self);
                pcp->Add(6, 0x28, self);
                cf.a = transitionTime;
                cf.b = transitionTime;
                cf.c = Inv(transitionTime);
                cf.d = Inv(transitionTime);
                int it;
                cAssocArray_cString16N_2_cSkaAnimationBlendPtr_Find(&it, self->animSet + 0x44, (cString16N*)animationName);
                blend = *cAssocArray_cString16N_2_cSkaAnimationBlendPtr_ConstIterator_opMul(&it);
                ac = (char*)&self->animSet;
                AddR(ac + 0x34, blend, 1, &cf, cMsgT(), cMsgT(), pcp, -1.0f, 0.0f);
                std_vector_deleter_cTimedEvent_dtor(cp.tail, 0);
                __destroy_array(cp.pairs, (void*)cSkaAnimEvent_dtor, 8, 7);
            }
            {
                cCrossFade cf;
                cAnimCheckpoints cp;
                cf.a = t2;
                cf.b = t2;
                cf.c = Inv(t2);
                cf.d = Inv(t2);
                char* ac = (char*)&self->animSet;
                int* blend = self->blend326C;
                AddR(ac + 0x34, blend, func_002B6318, &cf, cMsgT(), cMsgT(), &cp, -1.0f, 0.0f);
                std_vector_deleter_cTimedEvent_dtor(cp.tail, 0);
                __destroy_array(cp.pairs, (void*)cSkaAnimEvent_dtor, 8, 7);
            }
        }
    } else {
        char** as = &self->animSet;
        int* blend = self->blend326C;
        cSkaSystem_PlayAnimation(as, blend, 3, cCfd().Ctor(cSkaAnimationSet_DefaultCrossFadeDuration(*as)), &cCp3());
        if (self->physics)
            self->physics->b9C0 = 0;
        if (self->physics)
            self->physics->b11 = 1;
    }
    cHuman_HandleFootstepEvent(self, 2, 1);
    callbackWaitDuration = RandRange(70, 100);
    {
        AllocGuard guard;
        callback = (cTimeCb*)cMemMan_Allocate(0, 0x14, D_0049D8D0, REGION_KSEL(REGION_SEL(0x2433, 0x2449), 0x245f));
    }
    if (callback) {
        callback->vt = cCBData_vtable;
        callback->b4 = 1;
        callback->duration = callbackWaitDuration;
        callback->b5 = 0;
        callback->vt = D_004DA870;
        callback->human = self;
        callback->type = 0;
    }
    nCallback_SetCallback(callback);
}
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef cSkaRequestStream_AddRequest /* merge_units */
#undef cSkaAnimCheckpoints_ctor_void /* merge_units */
#undef cSkaSystem_PlayAnimation /* merge_units */
static inline void merge_flush_func_001A0B30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001A0B30 */

/* merge_units: begin func_001A13F0 */
#pragma push /* merge_units */
typedef struct Msg {
    void* vtable;
    char base[0x20];
    int a;   /* 0x24 */
    char b;  /* 0x28 */
    int c;   /* 0x2C */
    char d;  /* 0x30 */
    int e;   /* 0x34 */
    char pad[8];
} Msg;
#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(Msg* m, void* type);
#endif /* merge_units */


extern void* cMessage_dtor(void* m, short flags);
#if 0 /* merge_units */
extern void cSkaRequestStream_AddRequest(void* ctl, int id, int a2, int a3, void* p, Msg* m1, Msg* m2, int a7, float f0, float f1);
#endif /* merge_units */

/* Installs a motion on the actor's anim controller (self+0x34) with two empty stack messages. */
void cSkaSystem_PlayAnimation(char* self, int* motion, int a2, int a3, int a4)
{ extern void cMessage_ctor_cMessageNameR(Msg* m, void* type); extern void cSkaRequestStream_AddRequest(void* ctl, int id, int a2, int a3, void* p, Msg* m1, Msg* m2, int a7, float f0, float f1); /* merge_units */
    Msg m1;
    Msg m2;
    cMessage_ctor_cMessageNameR(&m1, cSkaAnimEndedMessage_mName);
    m1.vtable = ((char*)cSkaAnimEndedMessage_vtable);
    m1.a = 0; m1.b = 0; m1.c = 0; m1.d = 0; m1.e = 0;
    cMessage_ctor_cMessageNameR(&m2, cSkaAnimEndedMessage_mName);
    m2.vtable = ((char*)cSkaAnimEndedMessage_vtable);
    m2.a = 0; m2.b = 0; m2.c = 0; m2.d = 0; m2.e = 0;
    cSkaRequestStream_AddRequest(self + 0x34, motion[0], a2, a3, motion + 1, &m1, &m2, a4, -1.0f, 0.0f);
    m2.vtable = ((char*)cSkaAnimEndedMessage_vtable);
    cMessage_dtor(&m2, 0);
    m1.vtable = ((char*)cSkaAnimEndedMessage_vtable);
    cMessage_dtor(&m1, 0);
}
static inline void merge_flush_func_001A13F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001A13F0 */

/* merge_units: begin func_001A1500 */
#pragma push /* merge_units */
#if 0 /* merge_units */
Rel* std_vector_cTimedEvent_ctor_void(Rel* r); /* gsynth: defined below */
#endif /* merge_units */
Rel * std_vector_cTimedEvent_ctor_void(); /* merge_units */

typedef struct Sub { char pad[0xC]; unsigned char flag; } Sub;
typedef struct S_001A1500 { unsigned char state; char pad[3]; char items[0x38]; Sub sub; } S_001A1500;
extern void __construct_array(void* arr, void* ctor, void* dtor, int size, int count);
extern void cSkaAnimEvent_ctor_void(void);
extern void* cSkaAnimEvent_dtor(void* self, short deleteFlag);
#if 0 /* merge_units */
extern void std_vector_cTimedEvent_ctor_void(Sub*);
#endif /* merge_units */
Rel * std_vector_cTimedEvent_ctor_void(); /* merge_units */




/* Constructor: clears state, constructs 7 8-byte items, inits the sub-object and sets its flag. */
S_001A1500* cSkaAnimCheckpoints_ctor_void(S_001A1500* s) { Sub* sub; s->state = 0; __construct_array(s->items, cSkaAnimEvent_ctor_void, cSkaAnimEvent_dtor, 8, 7); sub = &s->sub; std_vector_cTimedEvent_ctor_void(sub); sub->flag = 1; return s; }
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001A1500(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001A1500 */

/* merge_units: begin std_vector_cTimedEvent_ctor_void */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


Rel* std_vector_cTimedEvent_ctor_void(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001A1570(void) {}
#pragma pop /* merge_units */
/* merge_units: end std_vector_cTimedEvent_ctor_void */

/* merge_units: begin func_001A1590 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(12)

struct cMat4 { cVector r[4]; const cVector& Row(int i) const { return r[i]; } };
struct cXformObj {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void Update();
    char pad4[0x10 - 4]; cMat4 mat; unsigned char dirty;
    const cMat4& GetMatrix() { if (dirty) Update(); return mat; }
};
struct cPhysics { char pad[0x310]; cVector velocity; };
struct cHuman_001A1590 {
    char pad0[0x50]; cXformObj* xform; char pad54[0x2EC0 - 0x54];
    char* animSet; char pad2EC4[0x2EF4 - 0x2EC4];
    char reqStream[0x320C - 0x2EF4];
    int curState; int stateFlags; char pad3214[0x3248 - 0x3214];
    union { int moveFlags; struct { unsigned mf0 : 13; unsigned b13 : 1; unsigned mf14 : 18; } mb; }; char pad324C[0x3310 - 0x324C];
    cPhysics* physics;
};

extern "C" {
extern char D_0049E180[];
extern char D_0049E190[];
unsigned char AnimPriority_Helper3(void* bits, int index);
void AnimPriority_Helper2(void* p, int index, int v);
void AnimPriority_Helper1(void* p);
void AnimPriority_Helper0(void* p, int index, unsigned char on);
#if 0 /* merge_units */
void cMessage_ctor_cMessageNameR(cMsg* m, void* name);
#endif /* merge_units */
namespace mu_func_001A1590 { extern "C" void cMessage_ctor_cMessageNameR(cMsg* m, void* name); } /* merge_units */
#define cMessage_ctor_cMessageNameR mu_func_001A1590::cMessage_ctor_cMessageNameR /* merge_units */

#if 0 /* merge_units */
void cSkaRequestStream_AddRequest(void* s, int n, int mode, cCrossFade* cf, void* pg, const cMsg& m1, const cMsg& m2, cAnimCheckpoints* x, float f0, float f1);
#endif /* merge_units */
namespace mu_func_001A1590 { extern "C" void cSkaRequestStream_AddRequest(void* s, int n, int mode, cCrossFade* cf, void* pg, const cMsg& m1, const cMsg& m2, cAnimCheckpoints* x, float f0, float f1); } /* merge_units */
#define cSkaRequestStream_AddRequest mu_func_001A1590::cSkaRequestStream_AddRequest /* merge_units */

}

static inline void Prio(char* p0, int k, int v)
{
    char* p = p0;
    unsigned char on = AnimPriority_Helper3(p + 0xC, k);
    AnimPriority_Helper2(p + 4, k, v);
    AnimPriority_Helper1(p);
    AnimPriority_Helper0(p, k, on);
}
/* Function-local statics of the original (cHuman::Fall / velocity accessor), declared extern with their guard bytes. */
extern "C" {
extern cString16N D_0049D080, D_0049D0A0, D_0049D0C0, D_0049D0E0;
extern signed char D_004EEE00, D_004EEE08, D_004EEE10, D_004EEE18;
extern cVectorC D_004E1D90;
extern signed char D_004E1D88;
}
static inline const cVector& Velocity(cHuman_001A1590* h)
{
    if (h->physics)
        return h->physics->velocity;
    if (!D_004E1D88) {
        D_004E1D90.Init(0.0f, 0.0f, 0.0f, 0.0f);
        D_004E1D88 = 1;
    }
    return *(const cVector*)&D_004E1D90;
}
#pragma define_section DROPDTOR ".dtors_drop" far_absolute RX

static inline cMsg* MP(const cMsgT& m) { return (cMsg*)&m; }
struct VQ { float x, y, z, w; VQ() {} VQ(const VQ& o) { VQ* d = this; Q16(d, &o); } VQ& operator=(const VQ& o) { VQ* d = this; Q16(d, &o); return *this; } } __attribute__((aligned(16)));
static inline void NormV(VQ* v) { __asm__ volatile("lqc2 $vf1, 0x0(%0); vmul.xyz $vf2, $vf1, $vf1; vmulax.w $ACC, $vf0, $vf2x; vmadday.w $ACC, $vf0, $vf2y; vmaddz.w $vf3, $vf0, $vf2z; vrsqrt $Q, $vf0w, $vf3w; vwaitq; vmulq.xyz $vf1, $vf1, $Q; sqc2 $vf1, 0x0(%0)" : : "r"(v) : "memory"); }
static inline const VQ& FlatC(const VQ& v0) { VQ* v = (VQ*)&v0; v->z = 0.0f; return *v; }
static inline VQ Flat(const VQ& v) { VQ r = v; r.z = 0.0f; return r; }
static inline VQ FlatV(const VQ& s) { VQ r = s; VQ* p = &r; p->z = 0.0f; return *p; }
extern "C" void cHuman_Fall(cHuman_001A1590* self)
{
    char* animationName;
    int* blend;
    int* st = &self->curState;
    if (self->curState == 0x1B || self->curState == 0x1F) {
        Prio((char*)&self->curState, 0x1D, 1);
        return;
    }
    if ((st[1] >> 10) & 1)
        return;
    if (!D_004EEE00) { D_0049D080.Init(D_0049E180); D_004EEE00 = 1; }
    if (!D_004EEE08) { D_0049D0A0.Init(D_0049E180); D_004EEE08 = 1; }
    if (!D_004EEE10) { D_0049D0C0.Init(D_0049E190); D_004EEE10 = 1; }
    if (!D_004EEE18) { D_0049D0E0.Init(D_0049E180); D_004EEE18 = 1; }
    VQ v2 = FlatC(VQ(*(const VQ*)&Velocity(self)));
    cXformObj* x = self->xform;
    VQ dir = FlatC(VQ(*(const VQ*)&x->GetMatrix().Row(1)));
    float dot;
    {
        int t;
        NormV(&dir);
        dot = 0.0f;
        __asm__ volatile("lqc2 $vf1, 0x0(%3); lqc2 $vf2, 0x0(%2); vmul.xyzw $vf3, $vf1, $vf2; mtsah $zero, 6; vmulax.w $ACC, $vf0, $vf3x; vmadday.w $ACC, $vf0, $vf3y; vmaddz.w $vf4, $vf0, $vf3z; qmfc2.ni %1, $vf4; qfsrv %1, %1, %1; mtc1 %1, %0" : "+f"(dot), "=&r"(t) : "r"(&dir), "r"(&v2) : "memory");
    }
    float ten = 10.0f;
    float one = 1.0f;
    float lim = ten / one;
    if (!(dot <= lim)) {
        if (!((self->moveFlags >> 10) & 1) && !((self->moveFlags >> 11) & 1) && !((self->moveFlags >> 12) & 1))
            self->moveFlags = *(volatile int*)&self->moveFlags | 0x2000;
    }
    if ((self->moveFlags >> 11) & 1)
        animationName = D_0049D080.charArray;
    else if ((self->moveFlags >> 13) & 1)
        animationName = D_0049D0A0.charArray;
    else if ((self->moveFlags >> 12) & 1)
        animationName = D_0049D0C0.charArray;
    else
        animationName = D_0049D0E0.charArray;

    cCrossFade cf;
    cAnimCheckpoints cp;
    cp.Add(0, 0x21, self);
    cAnimCheckpoints* pcp = &cp;
    pcp->Add(3, 0x22, self);
    pcp->Add(5, 0x23, self);
    pcp->Add(6, 0x24, self);
    cf.a = g_DefaultMotionTransition;
    cf.b = g_DefaultMotionTransition;
    cf.c = Inv(g_DefaultMotionTransition);
    cf.d = Inv(g_DefaultMotionTransition);
    int it;
    cAssocArray_cString16N_2_cSkaAnimationBlendPtr_Find(&it, self->animSet + 0x44, (cString16N*)animationName);
    blend = *cAssocArray_cString16N_2_cSkaAnimationBlendPtr_ConstIterator_opMul(&it);
    char* ac = (char*)&self->animSet;
    AddR(ac + 0x34, blend, 1, &cf, cMsgT(), cMsgT(), pcp, -1.0f, 0.0f);
    std_vector_deleter_cTimedEvent_dtor(cp.tail, 0);
    __destroy_array(cp.pairs, (void*)cSkaAnimEvent_dtor, 8, 7);
}
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef cSkaRequestStream_AddRequest /* merge_units */
static inline void merge_flush_func_001A1590(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001A1590 */
