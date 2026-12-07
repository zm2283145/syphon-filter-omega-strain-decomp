/*
 * SFOGame/Source/human: 11 files, 0019F2A0-0019FDE0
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
#define Actor_ShiftPriorityHistory(a0, a1) ((void)Actor_ShiftPriorityHistory((void *)(a0), (void *)(a1))) /* merge_units */


#if 0 /* merge_units */
extern void func_0019F7E0(void* a);
#endif /* merge_units */
void func_0019F7E0(); /* merge_units */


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
#define Actor_ReactToActionChanges(a0) (Actor_ReactToActionChanges((void *)(a0))) /* merge_units */


extern void Actor_ClearAction(C3Ag19F* p, int idx);
extern void cHuman_JumpFallLand_NextFrame(C3Ag19F* p, float dt);
static const unsigned int dat_0049D5E0[2] = { 0x15111005, 0x1F };
static inline int C3PTest19F(C3PSet19F* s, int n)
{
    return (*(int*)((char*)s + (n / 32) * 4 + 4) >> (n & 31)) & 1;
}
void cHuman_ActionModes_NextFrame(C3Ag19F* p, float dt)
{
    int cur;
    int i;
    Actor_ShiftPriorityHistory((char*)p + 0x3234, (char*)p + 0x3220);
    Actor_ShiftPriorityHistory((char*)p + 0x3220, (char*)p + 0x320C);
    func_0019F7E0((char*)p + 0x320C);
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
#undef Actor_ShiftPriorityHistory /* merge_units */
#undef Actor_ReactToActionChanges /* merge_units */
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

void func_0019F7E0(char* self) {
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
void* cSkaSystem_GetAnchor(void* root, void* key);
void Actor_UnlinkAll(Actor9F* a);
void cSkaAnimAnchor_DetachChildren(void* r);
void cWeapon_DrawLastWeaponUsed(int item);
}
extern char D_0049D040[];
extern char D_0049D048[];
extern char D_004DA950[];
extern char g_CasEventMsgClass[];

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
                cMessage_ctor_cMessageNameR(&m, g_CasEventMsgClass);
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
        cMessage_ctor_cMessageNameR(&m, g_CasEventMsgClass);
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
        cMessage_ctor_cMessageNameR(&m, g_CasEventMsgClass);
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

extern void** cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Back(void* v);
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

extern int cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void_2(RootB0* root);
#if 0 /* merge_units */
extern void* cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(RootB0* root);
#endif /* merge_units */
#define cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(a0) (cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace((void *)(a0))) /* merge_units */

extern void cQuatVec_ctor_cQuatVecR(VecPair* dst, void* src);
extern void* cSkaAnimAnchor_TreeNode_GetDeltaPos_WorldSpace(RootB0* root);
extern void cVector_ctor_cVectorR(Q* dst, void* src);
extern void* cSkaAnimAnchor_TreeNode_GetSkeletonTarget_WorldSpace(RootB0* root);
extern void cTreeNode_cSkaAnimAnchor_TreeNodeData_DetachParent(RootB0* root);
extern void cSkaAnimAnchor_TreeNode_SetTransform_WorldSpace(RootB0* root, VecPair* placement);
extern void cSkaAnimAnchor_TreeNode_SetDeltaPos_WorldSpace(RootB0* root, Q* motion);
extern void cSkaAnimAnchor_TreeNode_SetSkeletonTarget_WorldSpace(RootB0* root, VecPair* pair);

/* When owned by owner and dirty, snapshots placement/motion, resets the root and restores them. */
void cSkaAnimAnchor_TreeNode_DetachChild(void* owner, RootB0* root) {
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
#undef cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace /* merge_units */
static inline void merge_flush_func_0019FDF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0019FDF0 */
