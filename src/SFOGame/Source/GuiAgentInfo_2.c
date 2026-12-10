/*
 * SFOGame/Source/GuiAgentInfo: 60 files, 00362890-00363CD0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin cSkaAnimAnchor_TreeNode_TellNeedToUpdate_2 */
#pragma push /* merge_units */
#include "region.h"

#include "types.h"
#include "root_mark_dirty_tree.h"

/* Mark a node and its children dirty. */
DEFINE_ROOT_MARK_DIRTY_TREE(cSkaAnimAnchor_TreeNode_TellNeedToUpdate_2)
static inline void merge_flush_cSkaAnimAnchor_TreeNode_TellNeedToUpdate_2(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cSkaAnimAnchor_TreeNode_TellNeedToUpdate_2 */

/* merge_units: begin cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Iterator_opMul_2 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit: GuiAgentInfo.cc. Functions are named by address
 * until real names are known.
 */


int cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Iterator_opMul_2(char* self) {
    return *(int*)(self + 0);
}

void cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_End_2(Iter* out, PtrVec* v) {
    out->p = v->data + v->count;
}

void cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Begin_2(Iter* out, PtrVec* v) {
    out->p = v->data;
}

void* cTreeNode_cSkaAnimAnchor_TreeNodeData_Children_2(char* self) {
    return self + 180;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00362940(void) {}
#pragma pop /* merge_units */
/* merge_units: end cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Iterator_opMul_2 */

/* merge_units: begin cTreeNode_cSkaAnimAnchor_TreeNodeData_HasChildren_2 */
#pragma push /* merge_units */
typedef struct ObjB8 { char pad[0xB8]; int v; } ObjB8;
/* Returns whether the field at +0xB8 is set. */
int cTreeNode_cSkaAnimAnchor_TreeNodeData_HasChildren_2(ObjB8* o) { return !(o->v == 0); }
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00362990(void) {}
#pragma pop /* merge_units */
/* merge_units: end cTreeNode_cSkaAnimAnchor_TreeNodeData_HasChildren_2 */

/* merge_units: begin func_003629B0 */
#pragma push /* merge_units */
typedef struct QPair { Q a; Q b; } QPair;

#pragma peephole off
/* Copies a pair of quadwords and returns the destination (unit built with the peephole pass off). */
QPair* func_003629B0(QPair* dst, QPair* src)
{
    dst->a = src->a;
    dst->b = src->b;
    return dst;
}
#pragma peephole reset
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003629B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003629B0 */

/* merge_units: begin func_003629D0 */
#pragma push /* merge_units */
typedef struct F8Plc { Vec4 q; Vec4 pos; } F8Plc;
typedef struct F8RootW { F8Plc world; char pad20[0x30]; F8Plc local; } F8RootW;
typedef struct F8Root { char pad0[0xA0]; unsigned char dirty; char padA1[0xF]; struct F8Root* parent; } F8Root;
#if 0 /* merge_units */
extern F8RootW* cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(void* self);
#endif /* merge_units */
void* cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(void*); /* merge_units */

extern int cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void(F8Root* r);
#if 0 /* merge_units */
extern void cSkaAnimAnchor_TreeNode_UpdateTransform(F8Root* r);
#endif /* merge_units */
void cSkaAnimAnchor_TreeNode_UpdateTransform(void*); /* merge_units */

#if 0 /* merge_units */
extern Vec4* cQuaternion_opAssign(Vec4* d, Vec4* s);
#endif /* merge_units */
void* cQuaternion_opAssign(void*, void*); /* merge_units */

#if 0 /* merge_units */
extern Vec4* cVector_opAssign(Vec4* d, Vec4* s);
#endif /* merge_units */
void* cVector_opAssign(void*, void*); /* merge_units */

#if 0 /* merge_units */
extern void* cQuatVec_Rotation(F8Plc* p);
#endif /* merge_units */
void* cQuatVec_Rotation(void*); /* merge_units */

#if 0 /* merge_units */
extern void* cQuatVec_Translation(F8Plc* p);
#endif /* merge_units */
void* cQuatVec_Translation(void*); /* merge_units */

#if 0 /* merge_units */
extern void cQuatVec_Rotate(F8RootW* w, void* q);
#endif /* merge_units */
void cQuatVec_Rotate(void*, void*); /* merge_units */

#if 0 /* merge_units */
extern void cQuatVec_Translate(F8RootW* w, void* pos);
#endif /* merge_units */
void cQuatVec_Translate(void*, void*); /* merge_units */

static inline void F8PlcCopy(F8Plc* d, F8Plc* s)
{ extern Vec4* cQuaternion_opAssign(Vec4* d, Vec4* s); extern Vec4* cVector_opAssign(Vec4* d, Vec4* s); /* merge_units */
    cQuaternion_opAssign(&d->q, &s->q);
    cVector_opAssign(&d->pos, &s->pos);
}
F8RootW* Root_GetWorldPlacement_3629D0(F8Root* r)
{ extern F8RootW* cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(void* self); extern void cSkaAnimAnchor_TreeNode_UpdateTransform(F8Root* r); extern void* cQuatVec_Rotation(F8Plc* p); extern void* cQuatVec_Translation(F8Plc* p); extern void cQuatVec_Rotate(F8RootW* w, void* q); extern void cQuatVec_Translate(F8RootW* w, void* pos); /* merge_units */
    F8Root* p = r->parent;
    if (p != 0) {
        if (p && r->dirty) {
            F8Plc* pp;
            F8Plc* local;
            F8RootW* world;
            F8RootW* w;
            if (cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void(p)) {
                cSkaAnimAnchor_TreeNode_UpdateTransform(p);
                pp = &cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(p)->world;
            } else {
                pp = &cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(p)->local;
            }
            F8PlcCopy(&cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(r)->world, &cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(r)->local);
            w = cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(r);
            cQuatVec_Rotate(w, cQuatVec_Rotation(pp));
            cQuatVec_Translate(w, cQuatVec_Translation(pp));
            r->dirty = 0;
        }
        return (F8RootW*)r;
    }
    return (F8RootW*)&((F8RootW*)r)->local;
}
static inline void merge_flush_func_003629D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003629D0 */

/* merge_units: begin func_00362AE0 */
#pragma push /* merge_units */
void* func_00362AE0(void* self) {
    return self;
}
static inline void merge_flush_func_00362AE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00362AE0 */

/* merge_units: begin func_00362AF0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4;
typedef struct Plc { V4 rot; V4 pos; } Plc;
static inline void QRot(V4* v, V4* q) {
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
static inline void VAdd3(V4* s, V4* d) {
    asm {
        lqc2 vf1, 0x0(d)
        lqc2 vf2, 0x0(s)
        vadd.xyz vf1, vf1, vf2
        sqc2 vf1, 0x0(d)
    }
}
static inline void QC(void* d, const void* s) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(d), "r"(s) : "memory"); }
struct Nd { Plc world; char pad20[0x30]; Plc local; char pad70[0x30]; unsigned char dirty; char padA1[0xF]; Nd* parent; };
extern "C" {
#if 0 /* merge_units */
Nd* cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void(Nd* n);
#endif /* merge_units */
namespace mu_func_00362AF0 { extern "C" Nd* cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void(Nd* n); } /* merge_units */
#define cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void mu_func_00362AF0::cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void /* merge_units */



#if 0 /* merge_units */
void cSkaAnimAnchor_TreeNode_UpdateTransform(Nd* n);
#endif /* merge_units */
namespace mu_func_00362AF0 { extern "C" void cSkaAnimAnchor_TreeNode_UpdateTransform(Nd* n); } /* merge_units */
#define cSkaAnimAnchor_TreeNode_UpdateTransform mu_func_00362AF0::cSkaAnimAnchor_TreeNode_UpdateTransform /* merge_units */



#if 0 /* merge_units */
Nd* cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(Nd* n);
#endif /* merge_units */
namespace mu_func_00362AF0 { extern "C" Nd* cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(Nd* n); } /* merge_units */
#define cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void mu_func_00362AF0::cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void /* merge_units */



#if 0 /* merge_units */
void cQuaternion_opAssign(V4* d, V4* s);
#endif /* merge_units */
namespace mu_func_00362AF0 { extern "C" void cQuaternion_opAssign(V4* d, V4* s); } /* merge_units */
#define cQuaternion_opAssign mu_func_00362AF0::cQuaternion_opAssign /* merge_units */



#if 0 /* merge_units */
void cVector_opAssign(V4* d, V4* s);
#endif /* merge_units */
namespace mu_func_00362AF0 { extern "C" void cVector_opAssign(V4* d, V4* s); } /* merge_units */
#define cVector_opAssign mu_func_00362AF0::cVector_opAssign /* merge_units */



#if 0 /* merge_units */
V4* cQuatVec_Rotation(Plc* p);
#endif /* merge_units */
namespace mu_func_00362AF0 { extern "C" V4* cQuatVec_Rotation(Plc* p); } /* merge_units */
#define cQuatVec_Rotation mu_func_00362AF0::cQuatVec_Rotation /* merge_units */



#if 0 /* merge_units */
V4* cQuatVec_Translation(Plc* p);
#endif /* merge_units */
namespace mu_func_00362AF0 { extern "C" V4* cQuatVec_Translation(Plc* p); } /* merge_units */
#define cQuatVec_Translation mu_func_00362AF0::cQuatVec_Translation /* merge_units */



#if 0 /* merge_units */
void cQuatVec_Rotate(Plc* p, V4* q);
#endif /* merge_units */
namespace mu_func_00362AF0 { extern "C" void cQuatVec_Rotate(Plc* p, V4* q); } /* merge_units */
#define cQuatVec_Rotate mu_func_00362AF0::cQuatVec_Rotate /* merge_units */



#if 0 /* merge_units */
void cQuatVec_Translate(Plc* p, V4* v);
#endif /* merge_units */
namespace mu_func_00362AF0 { extern "C" void cQuatVec_Translate(Plc* p, V4* v); } /* merge_units */
#define cQuatVec_Translate mu_func_00362AF0::cQuatVec_Translate /* merge_units */



void cQuaternion_ctor_void(V4* q);
void cQuaternion_VU0Multiply(V4* a, V4* b, V4* c);
void cQuaternion_ctor_cQuaternionR(V4* d, V4* s);
}
static inline Plc* WorldX(Nd* n)
{
    if (cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void(n)) {
        cSkaAnimAnchor_TreeNode_UpdateTransform(n);
        return &cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(n)->world;
    }
    return &cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(n)->local;
}
static inline void Refresh(Nd* n)
{
    Nd* gp = n->parent;
    if (gp && n->dirty) {
        Plc* gw = WorldX(gp);
        Plc* w;
        Plc* l = &cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(n)->local;
        w = &cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(n)->world;
        cQuaternion_opAssign(&w->rot, &l->rot);
        cVector_opAssign(&w->pos, &l->pos);
        Plc* w2 = &cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(n)->world;
        cQuatVec_Rotate(w2, cQuatVec_Rotation(gw));
        cQuatVec_Translate(w2, cQuatVec_Translation(gw));
        n->dirty = 0;
    }
}
static inline Plc* World(Nd* n)
{
    if (n->parent) {
        Refresh(n);
        return &n->world;
    }
    return &n->local;
}
extern "C" void Root_RefreshWorldCache_362AF0(Nd* self)
{
    Nd* par = self->parent;
    if (par && self->dirty) {
        Plc* pw = World(par);
        { Plc* s = &self->local; QC(&self->world.rot, &s->rot); QC(&self->world.pos, &s->pos); }
        V4 r;
        V4 m;
        cQuaternion_ctor_void(&m);
        cQuaternion_VU0Multiply(&m, &pw->rot, &self->world.rot);
        cQuaternion_ctor_cQuaternionR(&r, &m);
        { void* xx = &r; /* dead on purpose: retail keeps this addiu */ }
        V4* v = &self->world.pos;
        QC(&self->world.rot, &r);
        QRot(v, &pw->rot);
        VAdd3(&pw->pos, &self->world.pos);
        self->dirty = 0;
    }
}
#undef cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void /* merge_units */
#undef cSkaAnimAnchor_TreeNode_UpdateTransform /* merge_units */
#undef cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void /* merge_units */
#undef cQuaternion_opAssign /* merge_units */
#undef cVector_opAssign /* merge_units */
#undef cQuatVec_Rotation /* merge_units */
#undef cQuatVec_Translation /* merge_units */
#undef cQuatVec_Rotate /* merge_units */
#undef cQuatVec_Translate /* merge_units */
static inline void merge_flush_func_00362AF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00362AF0 */

/* merge_units: begin cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void_3 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit: GuiAgentInfo.cc. Functions are named by address
 * until real names are known.
 */


int cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void_3(char* self) {
    return *(int*)(self + 176);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00362CE0(void) {}
#pragma pop /* merge_units */
/* merge_units: end cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void_3 */

/* merge_units: begin func_00362CF0 */
#pragma push /* merge_units */
#pragma peephole off

typedef struct Obj40 { char pad[0x40]; Q v; } Obj40;

/* Copies a quadword into the object's field at +0x40. */
void func_00362CF0(Obj40* obj, Q* v)
{
    obj->v = *v;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00362CF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00362CF0 */

/* merge_units: begin func_00362D00 */
#pragma push /* merge_units */
typedef struct S362D00 { char pad[0x7C]; float angle; char pad80[0x4E0 - 0x80]; float speed; } S362D00;
extern void GuiWidget_onAdvanceTime(S362D00* self, float dt);
#pragma opt_propagation off
void GuiAgentDisplay_onAdvanceTime(S362D00* self, float dt) {
#if !REGION_PAL && !REGION_KOR
    GuiWidget_onAdvanceTime(self, dt);
#endif
    self->angle += 3.1415927f * (dt / 30.0f) * self->speed;
    if (self->angle > 3.1415927f) self->angle -= 6.2831855f;
    else if (self->angle < -3.1415927f) self->angle += 6.2831855f;
#if REGION_PAL || REGION_KOR
    GuiWidget_onAdvanceTime(self, dt);
#endif
}
static inline void merge_flush_func_00362D00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00362D00 */

/* merge_units: begin func_00362DC0 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "alloc_guard.h"
#pragma pop
#include "vslot_pad.h"

#pragma cplusplus on
#pragma inline_depth(10)
#pragma opt_loop_invariants on
#pragma opt_propagation off
#pragma opt_dead_assignments off
#pragma opt_common_subs on

/* GuiAgentDisplay_onWake: (re)builds the front-end agent model of the agent display widget:
 * camera and turntable matrices, appearance copied from the widget's block, body model,
 * collision spheres, idle animation, and the default display parameters.
 * Same model set-up as GuiAgentModify_ctor (GuiAgentModify/GuiAgentModify_ctor.c). */

struct V4_A1 { float x, y, z, w; };
struct M4_A1 { float m[4][4]; } __attribute__((aligned(16)));
struct M4Q_A1 { __int128 r[4]; };
static inline void M4Cp_A1(M4Q_A1* d0, const M4Q_A1* s0) { M4Q_A1* d = d0; __int128 qa, qb; const M4Q_A1* s = s0; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); }
struct Ent_A1 { __int128 a; __int128 b; };
struct Name_A1 { char s[16]; };
struct Sph_A1 { char pad[0x20]; };
struct SVec_A1 { char pad[0x10]; };
struct Word_A1 { int w; };
struct H_A1 { char pad[0xC]; int serial; };

class Xf_A1 {
public:
    VPAD2(a) virtual void SetMtx(M4_A1* m);
};

struct Man_A1 {
    char pad0[0x40];
    char app[0x30];
    char name[0x10];
    Ent_A1 e[(0x23C0 - 0x80) / 0x20];
    unsigned short cnt;
    char pad23C2[0x23F0 - 0x23C2];
    float f23F0;
    float f23F4;
    char pad23F8[0x2BD0 - 0x23F8];
    int f2BD0;
    char pad2BD4[0x2C04 - 0x2BD4];
    void* f2C04;
    char pad2C08[0x2C0D - 0x2C08];
    signed char b2C0D;
    char pad2C0E[0x2C11 - 0x2C0E];
    unsigned char b2C11;
    char pad2C12[0x2D70 - 0x2C12];
    H_A1* f2D70;
    int f2D74;
    char pad2D78[8];
    V4_A1 pos;
    char pad2D90[4];
    short s2D94;
    char pad2D96[0xA];
    unsigned char b2DA0;
};

class Model_A1 {
public:
    VPAD8(a) VPAD4(b) VPAD2(c) virtual void SetMtx(M4_A1* m);
    VPAD4(d) VPAD2(e) virtual void Init(int a);
    char pad4[0x4C];
    Xf_A1* xf;
    char pad54[0xC];
    Man_A1 man;
};

struct Blk_A1 { char d[0x440]; };
struct GDef_A1 { Name_A1 name; int i; float f[7]; };

struct Self_A1 {
    void* vt;
    char pad4[0x48 - 0x4];
    Model_A1* model;
    char pad4C[0x50 - 0x4C];
    Name_A1 name;
    int i60;
    float f64[7];
    char pad80[0xA0 - 0x80];
    Blk_A1 app;
    float speed;
};

extern "C" {
extern char D_004BBA00[];
extern char D_004BBA10[];
extern void* D_004F77A0;
extern GDef_A1 D_0056F9B0;
#if 0 /* merge_units */
void GuiWidget_onAdd(Self_A1* self);
#endif /* merge_units */
int GuiWidget_onAdd(...); /* merge_units */
namespace mu_func_00362DC0 { extern "C" void GuiWidget_onAdd(Self_A1* self); } /* merge_units */
#define GuiWidget_onAdd mu_func_00362DC0::GuiWidget_onAdd /* merge_units */

float SIN(float a);
float COS(float a);
void cMatrix_Set_ColumnMajorForm(M4_A1* m, float a, float b, float c, float d, float e, float f, float g, float h, float i);
unsigned short SKL_CountAttribs(void* app);
unsigned short SKL_AddBlankParts(void* app, unsigned short n);
void cMan_SortParts(Man_A1* m);
int SKL_FindSex(void* app);
void cSKM_GOBJ_ResetSkeleton(Model_A1* m, char* name);
void Libc_Strcpy(char* d, const char* s);
void cArrayCapacity_ctor(Word_A1* w, int n);
void cArray_cSkeletonBBoxContributionPtr_ctor(SVec_A1* v, Word_A1* w, unsigned char f);
V4_A1* cVector_ctor_float_float_float_float(V4_A1* v, float x, float y, float z, float w);
void cSkeletonBBoxContribution_ctor(Sph_A1* s, int bone, float r, V4_A1* off);
void cArray_cSkeletonBBoxContributionPtr_PushBackActual(SVec_A1* v, Sph_A1** p);
void* cSkeletonBBoxContribution_dtor(void* s, short f);
void* cSKM_GOBJ_GetSkeleton_void_2(Model_A1* m);
void cSkeleton_ResetBBoxContributors(void* n, SVec_A1* v);
void* cArray_cSkeletonBBoxContributionPtr_dtor(void* v, short f);
void cSkaParams_HandleNewAnimationSet(void* a, void* b);
void cSkaSystem_SetInitialAnimation(void* a);
void cMan_SetGunOffsets(Man_A1* m);
void cMan_GetTextureIDs(Man_A1* m);
void cMan_BuildMan(Man_A1* m, int flag);
void cMan_SetBoneSet(Man_A1* m, int a);
void GuiAgentDisplay_onWake(Self_A1* self);
}

/* quadword block copy (addi loop counter, hand-scheduled delay slot): not expressible in C */
static inline void QCopy_A1(void* d0, void* s0, int n0) { int n = n0; void* d = d0; void* s = s0;
    asm {
        .set noreorder
    loop:
        lq $v0, 0(s)
        addiu d, d, 0x10
        addi n, n, -1
        addiu s, s, 0x10
        bgtz n, loop
        sq $v0, -0x10(d)
        .set reorder
    }
}

static inline Man_A1* MANP_A1(Model_A1* m) { return &m->man; }
static inline char* APP_A1(Man_A1* m) { return m->app; }
static inline char* NAME_A1(Man_A1* m) { return m->name; }
static inline V4_A1* Splat_A1(V4_A1* t, float) { float z = 0.0f; return cVector_ctor_float_float_float_float(t, z, z, z, z); }
static inline void Spheres_A1(Model_A1* md)
{
            Word_A1 w;
            {
                SVec_A1 vec;
                Sph_A1 arr[12];
                V4_A1 t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
                int k;
                cArrayCapacity_ctor(&w, 0x15);
                cArray_cSkeletonBBoxContributionPtr_ctor(&vec, &w, 1);
                cSkeletonBBoxContribution_ctor(&arr[0], 0, 0.75f, Splat_A1(&t0, 0.0f));
                cSkeletonBBoxContribution_ctor(&arr[1], 4, 0.41666666f, Splat_A1(&t1, 0.0f));
                cSkeletonBBoxContribution_ctor(&arr[2], 6, 0.41666666f, Splat_A1(&t2, 0.0f));
                cSkeletonBBoxContribution_ctor(&arr[3], 0xC, 0.75f, Splat_A1(&t3, 0.0f));
                cSkeletonBBoxContribution_ctor(&arr[4], 0x10, 0.75f, Splat_A1(&t4, 0.0f));
                cSkeletonBBoxContribution_ctor(&arr[5], 0xE, 1.0f, Splat_A1(&t5, 0.0f));
                cSkeletonBBoxContribution_ctor(&arr[6], 0xD, 0.33333334f, Splat_A1(&t6, 0.0f));
                cSkeletonBBoxContribution_ctor(&arr[7], 0xF, 0.33333334f, Splat_A1(&t7, 0.0f));
                cSkeletonBBoxContribution_ctor(&arr[8], 0x11, 0.33333334f, Splat_A1(&t8, 0.0f));
                cSkeletonBBoxContribution_ctor(&arr[9], 0x12, 0.33333334f, Splat_A1(&t9, 0.0f));
                cSkeletonBBoxContribution_ctor(&arr[10], 0x13, 0.6666667f, Splat_A1(&t10, 0.0f));
                cSkeletonBBoxContribution_ctor(&arr[11], 0x14, 0.6666667f, Splat_A1(&t11, 0.0f));
                for (k = 0; k < 12; k++) {
                    Sph_A1* sp; Sph_A1** pp = &sp; sp = &arr[k]; cArray_cSkeletonBBoxContributionPtr_PushBackActual(&vec, pp);
                }
                cSkeletonBBoxContribution_dtor(&arr[11], -1);
                cSkeletonBBoxContribution_dtor(&arr[10], -1);
                cSkeletonBBoxContribution_dtor(&arr[9], -1);
                cSkeletonBBoxContribution_dtor(&arr[8], -1);
                cSkeletonBBoxContribution_dtor(&arr[7], -1);
                cSkeletonBBoxContribution_dtor(&arr[6], -1);
                cSkeletonBBoxContribution_dtor(&arr[5], -1);
                cSkeletonBBoxContribution_dtor(&arr[4], -1);
                cSkeletonBBoxContribution_dtor(&arr[3], -1);
                cSkeletonBBoxContribution_dtor(&arr[2], -1);
                cSkeletonBBoxContribution_dtor(&arr[1], -1);
                cSkeletonBBoxContribution_dtor(&arr[0], -1);
                cSkeleton_ResetBBoxContributors(cSKM_GOBJ_GetSkeleton_void_2(md), &vec);
                cArray_cSkeletonBBoxContributionPtr_dtor(&vec, -1);
            }
}
static inline void QAsgB_A1(void* d0, const void* s0) { void* d = d0; const void* s = s0; __int128 t; __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t) : "r"(s) : "memory"); __asm__ volatile("sq %0, 0x0(%1)" : : "r"(t), "r"(d) : "memory"); }
static inline char* Buf_A1(Model_A1* m) { return (char*)m + 0x2E50; }
static inline void SetF_A1(Model_A1* md, float v) { md->man.f23F0 = v; }
static inline int& Neg1_A1(int& d) { d = -1; return d; }
static inline int& Ser_A1(H_A1* o, int& d) { return *(o ? &o->serial : &Neg1_A1(d)); }
static inline void SetS_A1(Model_A1* md, short v) { md->man.s2D94 = v; }
static inline void SetB_A1(Model_A1* md, unsigned char v) { md->man.b2C11 = v; }
static inline void Tail_A1(Self_A1* self, V4_A1& v)
{
    int d;
            {
                Spheres_A1(self->model);
            }
            {
                void** an;
                void* a = D_004F77A0;
                an = (void**)((char*)self->model + 0x2EC0);
                cSkaParams_HandleNewAnimationSet(an + 4, a);
                *an = a;
                cSkaSystem_SetInitialAnimation(an);
            }
            {
                SetF_A1(self->model, 1.0f);
                self->model->man.f23F4 = 0.0f;
                cMan_SetGunOffsets(&self->model->man);
            }
            {
                Man_A1* m;
                v.x = 0.0f; v.y = 30.0f; v.z = 0.0f; v.w = 1.0f;
                { Model_A1* md = self->model; md->man.f2D70 = 0; m = &md->man; }
                m->f2D74 = Ser_A1(0, d);
                { QAsgB_A1(&m->pos, &v); m->pos.w = 1.0f; }
            }
            { Man_A1* mm = &self->model->man; mm->b2DA0 = 1; }
            cMan_GetTextureIDs(&self->model->man);
            {
                int c;
                Model_A1* m;
                c = 1; m = self->model; m->man.f2BD0 = c;
                cMan_BuildMan(&self->model->man, 1);
            }
            cMan_SetBoneSet(&self->model->man, -1);
            {
                SetS_A1(self->model, 0);
                SetB_A1(self->model, 1);
            }
}
extern "C" void GuiAgentDisplay_onWake(Self_A1* self)
{
    M4_A1 mtx;
    GuiWidget_onAdd(self);
    self->speed = 0.0f;
    {
        MANP_A1(self->model)->f2C04 = Buf_A1(self->model);
        {
            M4_A1 t;
            float one = 1.0f; float tz = -3.25f;
            t.m[0][0] = one; t.m[0][1] = 0.0f; t.m[0][2] = 0.0f; t.m[0][3] = 0.0f;
            t.m[1][0] = 0.0f; t.m[1][1] = one; t.m[1][2] = 0.0f; t.m[1][3] = 0.0f;
            t.m[2][0] = 0.0f; t.m[2][1] = 0.0f; t.m[2][2] = one; t.m[2][3] = 0.0f;
            t.m[3][0] = 0.0f; t.m[3][1] = 0.0f; t.m[3][2] = tz; t.m[3][3] = one;
            M4Cp_A1((M4Q_A1*)&mtx, (M4Q_A1*)&t);
        }
        self->model->SetMtx(&mtx);
    }
    {
        Xf_A1* xf = self->model->xf;
        M4_A1 rot;
        float s = SIN(0.0f);
        float c = COS(0.0f);
        { M4_A1* pr = &rot; float z = 0.0f; cMatrix_Set_ColumnMajorForm(pr, c, -s, z, s, c, z, z, z, 1.0f); }
        { M4_A1* pr = &rot; xf->SetMtx(pr); }
    }
    QCopy_A1(APP_A1(MANP_A1(self->model)), &self->app, 0x44);
    {
        Man_A1* m = &self->model->man;
        m->cnt = SKL_CountAttribs(m->app);
    }
    {
        Man_A1* m = &self->model->man;
        m->cnt = SKL_AddBlankParts(m->app, m->cnt);
    }
    cMan_SortParts(&self->model->man);
    {
        char* nm; if (SKL_FindSex(APP_A1(&self->model->man)) == 0) nm = D_004BBA00; else { nm = D_004BBA10; asm { .set reorder } }
        cSKM_GOBJ_ResetSkeleton(self->model, nm);
        Libc_Strcpy(NAME_A1(&self->model->man), nm);
    }
    self->model->Init(1);
    { V4_A1 v; Tail_A1(self, v); }
    self->name = D_0056F9B0.name;
    self->i60 = D_0056F9B0.i;
    self->f64[0] = D_0056F9B0.f[0];
    self->f64[1] = D_0056F9B0.f[1];
    self->f64[2] = D_0056F9B0.f[2];
    self->f64[3] = D_0056F9B0.f[3];
    self->f64[4] = D_0056F9B0.f[4];
    self->f64[5] = D_0056F9B0.f[5];
    self->f64[6] = D_0056F9B0.f[6];
    self->f64[1] = 0.75f;
    self->f64[2] = 11.5f;
    self->f64[3] = 0.3f;
}
#undef GuiWidget_onAdd /* merge_units */
static inline void merge_flush_func_00362DC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00362DC0 */

/* merge_units: begin func_003634D0 */
#pragma push /* merge_units */
typedef struct Tmp { char pad[0x48]; } Tmp;
typedef struct Def { char pad[4]; char name[0x50]; int count1; int count2; } Def;
typedef struct S { char pad[0x24]; Def* def; char p2[0x50]; char list1[0x10]; char list2[0x18]; char sub[1]; } S;
typedef struct Pair { int a, b; } Pair;
extern void cSkaAnimAnchorList_Reset(void*, void*);
extern void cSplinedMotion_Scalar0To1_ctor(Tmp*);
extern void cSkaSliderValue_opAssign(Tmp*, float);
extern void std_vector_imp_cSkaSliderValue_resize(void*, int, Tmp*);
extern void cSplinedMotion_Scalar0To1_dtor(Tmp*, int);
extern void std_vector_imp_cSkaSwitchValue_resize(void*, int, Pair*);
/* Binds a definition: copies its name and fills both lists with default entries. */
void Model_Attach_3634D0(S* s, Def* def)
{
    Tmp tmp;
    Pair p;
    s->def = def;
    cSkaAnimAnchorList_Reset(s->sub, def->name);
    cSplinedMotion_Scalar0To1_ctor(&tmp);
    cSkaSliderValue_opAssign(&tmp, 0.0f);
    std_vector_imp_cSkaSliderValue_resize(s->list1, def->count1, &tmp);
    cSplinedMotion_Scalar0To1_dtor(&tmp, -1);
    p.a = 0;
    p.b = 0;
    std_vector_imp_cSkaSwitchValue_resize(s->list2, def->count2, &p);
}
static inline void merge_flush_func_003634D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003634D0 */

/* merge_units: begin cSkaSwitchValue_dtor_2 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "trivial_dtor.h"
#pragma pop
#pragma push
#pragma cplusplus on
#include "anim_channel_dtor.h"
#pragma pop

#pragma cplusplus on

/* Deleting destructor with nothing to destroy. */
DEFINE_TRIVIAL_DTOR(cSkaSwitchValue_dtor_2)
static inline void merge_flush_cSkaSwitchValue_dtor_2(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cSkaSwitchValue_dtor_2 */

/* merge_units: begin cSkaSliderValue_dtor_2 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Anim channel destructor, optionally delete. */
DEFINE_ANIM_CHANNEL_DTOR_DEEP(cSkaSliderValue_dtor_2)
static inline void merge_flush_cSkaSliderValue_dtor_2(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cSkaSliderValue_dtor_2 */

/* merge_units: begin cSplinedMotion_QuaternionLERP_dtor */
#pragma push /* merge_units */
#pragma cplusplus on

/* Anim channel destructor, optionally delete. */
DEFINE_ANIM_CHANNEL_DTOR(cSplinedMotion_QuaternionLERP_dtor)
static inline void merge_flush_cSplinedMotion_QuaternionLERP_dtor(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cSplinedMotion_QuaternionLERP_dtor */

/* merge_units: begin func_00363680 */
#pragma push /* merge_units */
#include "GuiAgentInfo_types.h"

/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

/* Virtual-call view of Curve: only the slots used here are named (vtable offset in comments). */
struct Curve {
    virtual void v00(); virtual void v01(); virtual void v02();
    virtual float Evaluate(); /* +0x14 */
    float start;   /* +0x04 */
    float current; /* +0x08 */
    float value;   /* +0x0C */
    float target;  /* +0x10 */
};

/* Sets start/current/target to v, re-evaluates the value (virtual +0x14) and returns self. */
extern "C" Curve* AnimChannels_ClearCount_363680(Curve* self, float v)
{
    self->target = v;
    self->current = v;
    self->start = v;
    self->value = self->Evaluate();
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00363680(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00363680 */

/* merge_units: begin func_003636C0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit: GuiAgentInfo.cc. Functions are named by address
 * until real names are known.
 */


extern int cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_ctor(void* binding, CurveSegment* segment);
extern int cHermiteSplineWithScaledDuration_float_ctor_floatR_floatR_float(CurveSegment* segment, int from, int to, float t);
#pragma explicit_zero_data on
static float D_00492EE8 = 0.0f;
#pragma explicit_zero_data reset
static const float dat_00492EF0[24] = { 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 2.8026e-45f, 0.0f, 2.8026e-45f, 0.0f, 2.8026e-45f, 0.0f, 2.8026e-45f, 0.0f, 2.8026e-45f, 0.0f, 0.0f, 0.0f };
extern char D_004DA380[];   /* CurveChannel base vtable */
extern char D_004DA840[];   /* AnimChannel vtable */

/* AnimChannel constructor (inline copy emitted in this unit). */
AnimChannel* AnimChannel_Ctor(AnimChannel* self) {
    self->base.vtable = D_004DA380;
    self->base.previous = D_00492EE8;
    self->base.current = D_00492EE8;
    self->base.target = (*(float*)dat_00492EF0);
    self->base.rate = D_00492EE8;
    self->base.damping = 0.0f;
    cHermiteSplineWithScaledDuration_float_ctor_floatR_floatR_float(&self->base.segment, (int)&D_00492EE8, (int)&(*(float*)dat_00492EF0), 0.0f);
    cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_ctor(self->base.binding, &self->base.segment);
    self->base.vtable = D_004DA840;
    self->wrap = 0;
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003636C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003636C0 */

/* merge_units: begin cIkRoutine_dtor_void_2 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "anim_channel_base_dtor.h"
#pragma pop
#pragma push
#pragma cplusplus on
#pragma pop

#pragma cplusplus on

/* AnimChannelBase destructor, optionally delete. */
DEFINE_ANIM_CHANNEL_BASE_DTOR(cIkRoutine_dtor_void_2)
static inline void merge_flush_cIkRoutine_dtor_void_2(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cIkRoutine_dtor_void_2 */

/* merge_units: begin func_003637B0 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor with nothing to destroy. */
DEFINE_TRIVIAL_DTOR(func_003637B0)
static inline void merge_flush_func_003637B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003637B0 */

/* merge_units: begin func_00363800 */
#pragma push /* merge_units */
ValuePair* func_00363800(ValuePair* self, int value) {
    self->value = value;
    self->unk04 = 0;
    return self;
}
static inline void merge_flush_func_00363800(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00363800 */

/* merge_units: begin func_00363810 */
#pragma push /* merge_units */
#pragma cplusplus on
inline void* operator new(unsigned int, void* p) { return p; }
struct Key_3810b { float v; float s; Key_3810b() {} };
struct Crv_3810b { Key_3810b k[2]; float dur; float inv; };
/* constant curve: both keys = (*a, *b * dur), store duration and its inverse */
#pragma push
#pragma opt_unroll_loops off
extern "C" Crv_3810b* Curve_InitConstant_363810(Crv_3810b* c, float* a, float* b, float dur)
{
    float va = *a; float vs = *b * dur;
    { Key_3810b* e = c->k; do { new (e) Key_3810b; } while (++e != c->k + 2); }
    c->k[0].v = va;
    c->k[0].s = vs;
    c->k[1].v = va;
    c->k[1].s = vs;
    c->dur = dur;
    c->inv = (dur != 0.0f) ? 1.0f / dur : 0.0f;
    return c;
}
#pragma pop
static inline void merge_flush_func_00363810(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00363810 */

/* merge_units: begin func_00363890 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor with nothing to destroy. */
DEFINE_TRIVIAL_DTOR(func_00363890)
static inline void merge_flush_func_00363890(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00363890 */

/* merge_units: begin func_003638E0 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor with nothing to destroy. */
DEFINE_TRIVIAL_DTOR(func_003638E0)
static inline void merge_flush_func_003638E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003638E0 */

/* merge_units: begin cArray_cSkeletonBBoxContributionPtr_dtor_5 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "base_dtor_chain.h"

/* Deleting destructor that runs the base destructor. */
DEFINE_BASE_DTOR_CHAIN(cArray_cSkeletonBBoxContributionPtr_dtor_5, std_vector_imp_cSkeletonBBoxContributionPtr_1_dtor)
static inline void merge_flush_cArray_cSkeletonBBoxContributionPtr_dtor_5(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cArray_cSkeletonBBoxContributionPtr_dtor_5 */

/* merge_units: begin std_vector_imp_cSkeletonBBoxContributionPtr_1_dtor_363990 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "buf_holder_dtor.h"

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR_SHALLOW(std_vector_imp_cSkeletonBBoxContributionPtr_1_dtor_363990)
static inline void merge_flush_std_vector_imp_cSkeletonBBoxContributionPtr_1_dtor_363990(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_imp_cSkeletonBBoxContributionPtr_1_dtor_363990 */

/* merge_units: begin func_00363A80 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(10)

/* Byte-identical clone of cSkeleton::ResetBBoxContributors (0x290610; prototype SCUS_973.97 0x27C1F0). */

struct cVector {
    float x, y, z, w;
} __attribute__((aligned(16)));

struct cBone_SkeletonBBoxContribution {
    unsigned char isActive;
    unsigned char needsUpdate;
    char pad02[2];
    float radius;
    char pad08[8];
    cVector offset;
};

struct cBone { char pad[0x150]; cBone_SkeletonBBoxContribution skeletonBBoxContribution; char pad2[0x1D0 - 0x170]; };

struct cSkeletonBBoxContribution { int boneIndex; int pad4; float radius; int padC; cVector offset; };

struct BoneVec { int unk0; int count; cBone* data; };

struct cSkeleton {
    void* skeletonData;
    char boneScales[0x10];
    unsigned char isActive;
    char pad15[3];
    BoneVec boneList;
};

struct ContribVec;

struct WrapB {
    cBone* p;
    WrapB(cBone* q) : p(q) {}
    WrapB(const WrapB& o) : p(o.p) {}
};

struct WrapC {
    /* volatile: each use re-reads the iterator from its stack slot (prototype locals at 0x90-0x9C),
       in source order, as retail does */
    const cSkeletonBBoxContribution** volatile p;
    WrapC(const WrapC& o) : p(o.p) {}
};

struct Iterator {
    WrapB mIterator;
    Iterator(const WrapB& w) : mIterator(w) {}
    cBone* base() const { return mIterator.p; }
    bool operator==(const Iterator& o) const { return mIterator.p == o.base(); }
    bool operator!=(const Iterator& o) const { return !(*this == o); }
    Iterator& operator++() { mIterator.p++; return *this; }
    cBone* operator->() const { return mIterator.p; }
};

struct ConstIterator {
    WrapC mIterator;
    ConstIterator(const WrapC& w) : mIterator(w) {}
    const cSkeletonBBoxContribution** base() const { return mIterator.p; }
    bool operator==(const ConstIterator& o) const { return mIterator.p == o.base(); }
    bool operator!=(const ConstIterator& o) const { return !(*this == o); }
    ConstIterator& operator++() { mIterator.p++; return *this; }
    const cSkeletonBBoxContribution* operator*() const { return *mIterator.p; }
    const cSkeletonBBoxContribution* Get() const { const cSkeletonBBoxContribution** q = mIterator.p; return *q; }
};

extern "C" {
extern signed char D_004E1D88;
extern cVector D_004E1D90;
cBone** std_vector_deleter_cBone_data_void(BoneVec* v);
const cSkeletonBBoxContribution** std_vector_imp_cSkeletonBBoxContributionPtr_1_begin(ContribVec* v);
const cSkeletonBBoxContribution** std_vector_imp_cSkeletonBBoxContributionPtr_1_end(ContribVec* v);
WrapC std_vector_cSkeletonBBoxContributionPtr_pointer2iterator(ContribVec* v, const cSkeletonBBoxContribution** const& raw);
void cBone_SkeletonBBoxContribution_dtor(cBone_SkeletonBBoxContribution* s, int flag);
void* opNew_uint_voidP(int size, void* p);
void cBone_SkeletonBBoxContribution_ctor(cBone_SkeletonBBoxContribution* s, cVector* v, float r);
cVector* cVector_ctor_cVectorR(cVector* d, const cVector* s);
}

inline void* operator new(unsigned int, void* p);

/* 128-bit cVector copy: lq/sq cannot be expressed in C here (a C-level 128-bit copy folds the
   address offsets and moves the load); volatile also keeps retail's less-optimised block shape. */
static inline void VA(void* d, const void* s) { __int128 t; asm volatile { lq t, 0(s)
 sq t, 0(d) } }

static inline const cVector& GetZeroF(float z)
{
    if (!D_004E1D88) {
        D_004E1D90.x = z;
        D_004E1D90.y = z;
        D_004E1D90.z = z;
        D_004E1D90.w = z;
        D_004E1D88 = 1;
    }
    return D_004E1D90;
}

static inline void InitContribF(cBone_SkeletonBBoxContribution* c, float z)
{
    c->isActive = 0;
    c->needsUpdate = 1;
    *(int*)&c->radius = 0;
    VA(&c->offset, &GetZeroF(z));
}

static inline WrapB BoneBegin(BoneVec* v) { return WrapB(*std_vector_deleter_cBone_data_void(v)); }
static inline WrapB BoneEnd(BoneVec* v) { return WrapB(*std_vector_deleter_cBone_data_void(v) + v->count); }
static inline WrapC CBegin(ContribVec* v) { return std_vector_cSkeletonBBoxContributionPtr_pointer2iterator(v, std_vector_imp_cSkeletonBBoxContributionPtr_1_begin(v)); }
static inline WrapC CEnd(ContribVec* v) { return std_vector_cSkeletonBBoxContributionPtr_pointer2iterator(v, std_vector_imp_cSkeletonBBoxContributionPtr_1_end(v)); }

/* The bone-list data pointer is read through a volatile pointer: plain C, it keeps retail's load
   order (the data load sits between the iterator loads). The scaled index is computed first, which
   gives retail's register choice. */
static inline cBone* volatile* DataRefV(BoneVec* v) { return (cBone* volatile*)&v->data; }
static inline cBone& AtI(BoneVec* v, int i) { int o = i * (int)sizeof(cBone); return *(cBone*)((char*)*DataRefV(v) + o); }

extern "C" void FrontEnd_SetNodeSpheres_363A80(cSkeleton* self, ContribVec* bboxContributors)
{
    if (0) { asm volatile { nop } } // less-optimised mode trigger (owner-approved idiom, emits nothing)
    if (self->isActive) {
        Iterator currBone(BoneBegin(&self->boneList));
        Iterator end(BoneEnd(&self->boneList));
        float z = 0.0f;
        for (; currBone != end; ++currBone) {
            cBone_SkeletonBBoxContribution* p = (cBone_SkeletonBBoxContribution*)operator new(0x20, &currBone->skeletonBBoxContribution);
            if (p) InitContribF(p, z);
        }
        ConstIterator currContribution(CBegin(bboxContributors));
        ConstIterator end2(CEnd(bboxContributors));
        for (; currContribution != end2; ++currContribution) {
            const cSkeletonBBoxContribution* pi = *currContribution;
            int idx = pi->boneIndex;
            const cSkeletonBBoxContribution* pr = currContribution.Get();
            float r = pr->radius;
            const cVector* src = &(*currContribution.base())->offset;
            cBone& currBone = AtI(&self->boneList, idx);
            cVector offv;
            VA(&offv, src);
            cVector& off = offv;
            cBone_SkeletonBBoxContribution* s = &currBone.skeletonBBoxContribution;
            cBone_SkeletonBBoxContribution_dtor(s, -1);
            s = (cBone_SkeletonBBoxContribution*)opNew_uint_voidP(0x20, s);
            if (s) {
                cVector t;
                cBone_SkeletonBBoxContribution_ctor(s, cVector_ctor_cVectorR(&t, &off), r);
            }
        }
    }
}
static inline void merge_flush_func_00363A80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00363A80 */

/* merge_units: begin func_00363CD0 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#pragma pop

#pragma opt_propagation off
#pragma peephole off
#pragma opt_common_subs off
typedef struct Obj290860 {
    unsigned char on;
    unsigned char zero;
    char pad02[2];
    float f;
    char pad08[8];
    Vec4 v;
} Obj290860;
static inline Vec4 CopyAsPoint_(Vec4* src) {
    Vec4 t;
    Vec4* p;
    t = *src;
    p = &t;
    p->w = 1.0f;
    return *p;
}
Obj290860* cBone_SkeletonBBoxContribution_ctor_00363CD0(Obj290860* o, Vec4* v, float f) {
    int k, fl; unsigned char r;
    o->on = 1;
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
    o->zero = r;
    o->f = f;
    { Vec4 tmp; Vec4* ps; Vec4* dst; tmp = CopyAsPoint_(v); dst = &o->v; ps = &tmp; *dst = *ps; }
    return o;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00363CD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00363CD0 */

/* merge_units: begin cBone_SkeletonBBoxContribution_dtor_2 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor with nothing to destroy. */
DEFINE_TRIVIAL_DTOR(cBone_SkeletonBBoxContribution_dtor_2)
static inline void merge_flush_cBone_SkeletonBBoxContribution_dtor_2(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cBone_SkeletonBBoxContribution_dtor_2 */

/* merge_units: begin std_vector_imp_cSkeletonBBoxContributionPtr_1_end_2 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit: GuiAgentInfo.cc. Functions are named by address
 * until real names are known.
 */


int* std_vector_imp_cSkeletonBBoxContributionPtr_1_end_2(PtrVec* v) {
    return v->data + v->count;
}

void std_vector_cSkeletonBBoxContributionPtr_pointer2iterator_2(Iter* out, void* self, Iter* src) {
    out->p = src->p;
}

int std_vector_imp_cSkeletonBBoxContributionPtr_1_begin_2(char* self) {
    return *(int*)(self + 8);
}

void* func_00363DF0(char* self) {
    return self + 8;
}

void* cSKM_GOBJ_GetSkeleton_void_3(char* self) {
    return self + 11856;
}
static inline void merge_flush_std_vector_imp_cSkeletonBBoxContributionPtr_1_end_2(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_imp_cSkeletonBBoxContributionPtr_1_end_2 */

/* merge_units: begin func_00363E10 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor with nothing to destroy. */
DEFINE_TRIVIAL_DTOR(func_00363E10)
static inline void merge_flush_func_00363E10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00363E10 */

/* merge_units: begin cArray_cSkeletonBBoxContributionPtr_PushBackActual_2 */
#pragma push /* merge_units */
extern int std_vector_pod_int_insert(PtrVec* v, int* pos, int n, int value);

/* push_back on a pointer vector. */
int cArray_cSkeletonBBoxContributionPtr_PushBackActual_2(PtrVec* v, int value) {
    return std_vector_pod_int_insert(v, v->data + v->count, 1, value);
}
static inline void merge_flush_cArray_cSkeletonBBoxContributionPtr_PushBackActual_2(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cArray_cSkeletonBBoxContributionPtr_PushBackActual_2 */

/* merge_units: begin func_00363E80 */
#pragma push /* merge_units */
#include "loose01_types.h"

#pragma opt_propagation off
#pragma peephole off
#pragma opt_common_subs off
typedef struct Obj2909C0 {
    int a;
    unsigned char zero;
    char pad05[3];
    float f;
    char pad0c[4];
    Vec4 v;
} Obj2909C0;
Obj2909C0* cSkeletonBBoxContribution_ctor_00363E80(Obj2909C0* o, int a, Vec4* v, float f) {
    int k, fl; unsigned char r;
    o->a = a;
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
    o->zero = r;
    o->f = f;
    {
        /* inlined copy-as-point (w = 1) into tmp, then tmp -> o->v */
        Vec4 tmp; Vec4* ps; Vec4* dst; Vec4 t; Vec4* p;
        p = &t; t = *v; p->w = 1.0f;
        { Vec4* pt = &tmp; *pt = *p; }
        dst = &o->v; ps = &tmp; *dst = *ps;
    }
    return o;
}
static inline void merge_flush_func_00363E80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00363E80 */

/* merge_units: begin cArray_cSkeletonBBoxContributionPtr_ctor_2 */
#pragma push /* merge_units */
typedef struct ObjC0 {
    char pad[0xC];
    signed char flag;
} ObjC0;

extern void std_vector_imp_cSkeletonBBoxContributionPtr_1_ctor(ObjC0*);
extern void std_vector_pod_int_reserve(ObjC0*, int);

/* Constructor: base init, then std_vector_pod_int_reserve(self, *src) and flag byte at +0xC. */
ObjC0* cArray_cSkeletonBBoxContributionPtr_ctor_2(ObjC0* o, int* src, int flag) {
    std_vector_imp_cSkeletonBBoxContributionPtr_1_ctor(o);
    std_vector_pod_int_reserve(o, *src);
    o->flag = flag;
    return o;
}
static inline void merge_flush_cArray_cSkeletonBBoxContributionPtr_ctor_2(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cArray_cSkeletonBBoxContributionPtr_ctor_2 */

/* merge_units: begin std_vector_cSkeletonBBoxContributionPtr_dtor_363F60 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR(std_vector_cSkeletonBBoxContributionPtr_dtor_363F60)
static inline void merge_flush_std_vector_cSkeletonBBoxContributionPtr_dtor_363F60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_cSkeletonBBoxContributionPtr_dtor_363F60 */

/* merge_units: begin std_vector_imp_cSkeletonBBoxContributionPtr_1_ctor_4 */
#pragma push /* merge_units */
Rel* std_vector_imp_cSkeletonBBoxContributionPtr_1_ctor_4(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}
static inline void merge_flush_std_vector_imp_cSkeletonBBoxContributionPtr_1_ctor_4(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_imp_cSkeletonBBoxContributionPtr_1_ctor_4 */

/* merge_units: begin func_00364070 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "owned_buffer8_dtor.h"

/* Free the owned buffer, optionally delete. */
DEFINE_OWNED_BUFFER8_DTOR(func_00364070, D_0049AF00)
static inline void merge_flush_func_00364070(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00364070 */

/* merge_units: begin func_00364150 */
#pragma push /* merge_units */
/* Copies a 3x4 block into the matrix at +0x10 (xyz of each row, then w). */
void Mtx44_SetRows123FromMtx34_364150(MtxHolder* self, Mtx34* src) {
    self->m[0][0] = src->m[0][0];
    self->m[0][1] = src->m[0][1];
    self->m[0][2] = src->m[0][2];
    self->m[1][0] = src->m[1][0];
    self->m[1][1] = src->m[1][1];
    self->m[1][2] = src->m[1][2];
    self->m[2][0] = src->m[2][0];
    self->m[2][1] = src->m[2][1];
    self->m[2][2] = src->m[2][2];
    self->m[0][3] = src->m[0][3];
    self->m[1][3] = src->m[1][3];
    self->m[2][3] = src->m[2][3];
}
static inline void merge_flush_func_00364150(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00364150 */

/* merge_units: begin func_003641C0 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#pragma pop
#pragma push
#pragma cplusplus on
#include "vtable_base_dtor.h"
#pragma pop

/* library prototypes shared by the blocks below (C linkage) */
#if 0 /* merge_units */
int cMemMan_Deallocate();
#endif /* merge_units */




#pragma cplusplus on
struct V3641C0 { virtual void v0(int f); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19(); virtual int v20(); virtual int v21(); virtual void v22(int f); };
struct O3641C0 { char pad[0x48]; V3641C0* p48; char pad4C[0x44]; V3641C0* p90; };
extern "C" {
extern void* D_004FFC04;
void GuiWidget_onRemove(void* p);
void cGameFrontEnd_CloseCharacter(void* p, int f);
}
static inline void Del3641C0(V3641C0* o, int line)
{
    AllocGuard g;
    o->v0(-1);
    cMemMan_Deallocate(0, o, "GuiAgentInfo.cc", line);
}
extern "C" void GuiAgentDisplay_onRemove(O3641C0* s)
{
    GuiWidget_onRemove(s);
    cGameFrontEnd_CloseCharacter(D_004FFC04, 0);
    if (s->p48) {
        s->p48->v22(1);
        Del3641C0(s->p48, 0x5B);
        s->p48 = 0;
    }
    {
        V3641C0* p = s->p90;
        if (p) {
            Del3641C0(p, 0x61);
            s->p90 = 0;
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003641C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003641C0 */

/* merge_units: begin cCAMERA_GOBJ_dtor_7 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Derived destructor: restore vtable, run cGOBJ base destructor, optionally delete. */
DEFINE_VTABLE_BASE_DTOR(cCAMERA_GOBJ_dtor_7, D_004DA470, cGOBJ_dtor)
static inline void merge_flush_cCAMERA_GOBJ_dtor_7(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cCAMERA_GOBJ_dtor_7 */

/* merge_units: begin func_003643A0 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#pragma pop
#pragma push
#pragma cplusplus on
#pragma pop
#include "vc_copy.h"

/* library prototypes shared by the blocks below (C linkage) */
void *memset(void*, int, unsigned int);

#pragma cplusplus on
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on


extern "C" {
/*fc*/
char * cMemMan_Allocate(...);                      
int cGOBJ_CreateXform(...);           
int cGOBJ_ctor(...);              
char * cSKM_GOBJ_ctor_cObjectIdR(...);                 
int GuiWidget_onAdd(...);                                  
extern char D_004BBA20;
#if 0 /* merge_units */
extern char D_004DA470;
#endif /* merge_units */
#define D_004DA470 (*(char*)&D_004DA470) /* merge_units */



extern unsigned char g_ProfileLockEnabled;
extern char g_IdentityMatrix;
}
#pragma push
#pragma opt_common_subs off
extern "C" void GuiAgentDisplay_onAdd(char * arg0) {
        int x4C[1];
    char * temp_s1;
    char * var_s1;

    GuiWidget_onAdd();
    {
        AllocGuard g;
    temp_s1 = (char *)(cMemMan_Allocate(0, 0x68, &D_004BBA20, 0x49));
    }
    if (temp_s1 != NULL) {
        int x44[1]; int x40[1]; x40[0] = 0;
        x44[0] = 0;
        cGOBJ_ctor(temp_s1, x44, 9, x40);
        F_(temp_s1, 0x0, int) = (int)(&D_004DA470);
        F_(temp_s1, 0x60, int) = 0;
        F_(temp_s1, 0x64, int) = 0;
        cGOBJ_CreateXform(temp_s1, &g_IdentityMatrix, 0);
        F_(temp_s1, 0x30, int) = 0;
    }
    F_(arg0, 0x90, int) = (int)(temp_s1);
    {
        AllocGuard g;
    var_s1 = (char *)(cMemMan_Allocate(0, 0x3030, &D_004BBA20, 0x4C));
    }
    if (var_s1 != NULL) {
        x4C[0] = 0;
        var_s1 = (char *)(cSKM_GOBJ_ctor_cObjectIdR(var_s1, x4C));
    }
    F_(arg0, 0x48, int) = (int)(var_s1);
    memset(arg0 + 0xA0, 0, 0x440);
}
#pragma pop
/* merge_units: generate this block's code under its own pragmas */
#undef D_004DA470 /* merge_units */
static inline void merge_flush_func_003643A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003643A0 */

/* merge_units: begin func_00364540 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor with nothing to destroy. */
DEFINE_TRIVIAL_DTOR(func_00364540)
static inline void merge_flush_func_00364540(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00364540 */

/* merge_units: begin func_00364590 */
#pragma push /* merge_units */
#pragma cplusplus on
struct V3 { float x, y, z; V3() {} V3(float a, float b, float c) { x = a; y = b; z = c; } } __attribute__((aligned(16)));
struct S364590 { void* vtable; char pad4[0x44]; int unk48; char pad4C[0x34]; V3 v80; char pad90[0x4E0 - 0x90]; float f4E0; };
extern "C" char GuiAgentDisplay_vtable[];
extern "C" void GuiWidget_ctor(S364590* self);
extern "C" S364590* GuiAgentDisplay_ctor(S364590* self) {
    V3 t;
    float z;
    GuiWidget_ctor(self);
    self->vtable = GuiAgentDisplay_vtable;
    t.x = 0.0f; t.y = 0.0f; t.z = 3.1415927f;
    VCopyF(&self->v80, &t);
    z = 0.0f;
    self->unk48 = 0;
    self->f4E0 = z;
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00364590(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00364590 */

/* merge_units: begin cCAMERA_GOBJ_Init_7 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit: GuiAgentInfo.cc. Functions are named by address
 * until real names are known.
 */


void cCAMERA_GOBJ_Init_7(void) {
}

void cCAMERA_GOBJ_Load_6(void) {
}
static inline void merge_flush_cCAMERA_GOBJ_Init_7(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cCAMERA_GOBJ_Init_7 */

/* merge_units: begin cCAMERA_GOBJ_NextFrame_7 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "v4_asm_copy.h"
struct V364620 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19(); virtual int v20(); };
union Q364620 { __int128 q; struct { float x, y, z, w; } f; };
struct Sub364620 { char pad[0x10]; Q364620 pos; };
struct T364620 { V364620 v; char pad4[0xC]; Sub364620 sub; char pad40[0x20]; unsigned char b50; };
struct A364620 { char pad[0x50]; T364620* t; char pad54[0x10]; float heading; };
extern "C" {
float Libc_Atan2f(float y, float x);
void cGOBJ_NextFrame(A364620* a, float dt);
}
extern "C" void cCAMERA_GOBJ_NextFrame_7(A364620* a, float dt)
{
    T364620* t = a->t;
    Q364620 p;
    if (t->b50)
        t->v.v20();
    Sub364620* s = (Sub364620*)((char*)t + 0x10);
    V4Copy(&p, &s->pos);
    a->heading = Libc_Atan2f(p.f.x, *(volatile float*)&p.f.y);
    cGOBJ_NextFrame(a, dt);
}
static inline void merge_flush_cCAMERA_GOBJ_NextFrame_7(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cCAMERA_GOBJ_NextFrame_7 */

/* merge_units: begin func_003646A0 */
#pragma push /* merge_units */
void func_003646A0(char* self) {
    self[80] = 0;
}

void cGOBJ_CriticalUpdateMotion_2(void) {
}

void cGOBJ_Enable_2(char* self) {
    self[44] = 1;
}

void cGOBJ_Disable_2(char* self) {
    self[44] = 0;
}

unsigned char cGOBJ_IsEnabled_2(unsigned char* self) {
    return self[44];
}

int cGOBJ_HasHeadset_2(void) {
    return 0;
}

void cGOBJ_SetStatus_2(void) {
}

int cGOBJ_GetStatus_2(void) {
    return 0;
}

int cGOBJ_IsGeneratorCreated_2(void) {
    return 0;
}

int func_00364730(void) {
    return 0;
}

int func_00364740(void) {
    return 0;
}

int cGOBJ_GetBBox_2(void) {
    return 0;
}

void cGOBJ_ScaleBBox_2(void) {
}

int cGOBJ_GetTargetPriority_2(void) {
    return 0;
}
static inline void merge_flush_func_003646A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003646A0 */

/* merge_units: begin cGOBJ_GetLosPosition_2 */
#pragma push /* merge_units */
/* Three independent compiler-emitted virtual/zero-return wrappers.
 * No prototype .cc ownership is confirmed for this range. */
#pragma cplusplus on
#pragma exceptions off
struct R364 { int a, b, c, d; };
struct VO364 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B(); virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D(); virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36();
    virtual R364 GetE4(); /* +0xE4 */
};
struct A364 { VO364* o; };
extern "C" R364 cGOBJ_GetLosPosition_2(VO364* o);
extern "C" R364 cGOBJ_GetTargetPosition_2(VO364* o);
extern "C" int cGOBJ_GetMovementState_2(void);
R364 cGOBJ_GetLosPosition_2(VO364* o) { return o->GetE4(); }
R364 cGOBJ_GetTargetPosition_2(VO364* o) { return o->GetE4(); }
int cGOBJ_GetMovementState_2(void) { return 0; }
static inline void merge_flush_cGOBJ_GetLosPosition_2(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cGOBJ_GetLosPosition_2 */

/* merge_units: begin cGOBJ_GetMovementState_3647B0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit: GuiAgentInfo.cc. Functions are named by address
 * until real names are known.
 */


int cGOBJ_GetMovementState_3647B0(void) {
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003647B0(void) {}
#pragma pop /* merge_units */
/* merge_units: end cGOBJ_GetMovementState_3647B0 */

/* merge_units: begin cGOBJ_GetSubTargetAimAdjust_2 */
#pragma push /* merge_units */
/* Returns 1.0f. */
float cGOBJ_GetSubTargetAimAdjust_2(void)
{
    return 1.0f;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003647C0(void) {}
#pragma pop /* merge_units */
/* merge_units: end cGOBJ_GetSubTargetAimAdjust_2 */

/* merge_units: begin cGOBJ_GetNumSubTargets_2 */
#pragma push /* merge_units */
int cGOBJ_GetNumSubTargets_2(void) {
    return 0;
}

int cGOBJ_IsAimed_2(void) {
    return 1;
}

int cGOBJ_GetFloorPlane_2(void) {
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003647D0(void) {}
#pragma pop /* merge_units */
/* merge_units: end cGOBJ_GetNumSubTargets_2 */

/* merge_units: begin cGOBJ_ScriptGetRealObj_2 */
#pragma push /* merge_units */
typedef struct Obj58 { char pad[0x58]; void* other; } Obj58;
/* Returns the linked object at +0x58, or the object itself. */
void* cGOBJ_ScriptGetRealObj_2(Obj58* p) { if (p->other) return p->other; return p; }
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00364800(void) {}
#pragma pop /* merge_units */
/* merge_units: end cGOBJ_ScriptGetRealObj_2 */

/* merge_units: begin cGOBJ_InitNetwork_2 */
#pragma push /* merge_units */
void cGOBJ_InitNetwork_2(void) {
}

int cGOBJ_IsNetworked_2(void) {
    return 1;
}

int cGOBJ_CheckBullet_2(void) {
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00364820(void) {}
#pragma pop /* merge_units */
/* merge_units: end cGOBJ_InitNetwork_2 */

/* merge_units: begin cGOBJ_GetHealthState_2 */
#pragma push /* merge_units */
typedef struct FObj { char pad[0x40]; float f40; } FObj;

/* Returns 3 if the float at +0x40 truncates to 0, else 0. */
int cGOBJ_GetHealthState_2(FObj* self)
{
    return (int)self->f40 ? 0 : 3;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00364850(void) {}
#pragma pop /* merge_units */
/* merge_units: end cGOBJ_GetHealthState_2 */

/* merge_units: begin cSystem_ScriptGetObjectId_2 */
#pragma push /* merge_units */
void* cSystem_ScriptGetObjectId_2(char* self) {
    return self + 12;
}

int cSystem_SendCreated_2(void) {
    return 1;
}

void cSystem_NetEnable_2(void) {
}

void cSystem_NetDisable_2(void) {
}

int cSystem_IsDeliverable_2(void) {
    return 1;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00364870(void) {}
#pragma pop /* merge_units */
/* merge_units: end cSystem_ScriptGetObjectId_2 */

/* merge_units: begin func_003648C0 */
#pragma push /* merge_units */
typedef struct D2_Curve { char pad[4]; float f4; float f8; float vel; float f10; float f14; } D2_Curve;
static inline float d2_max(float a, float b) { float r; asm { max.s r, a, b } return r; }
void Curve_SetVelocity_3648C0(D2_Curve* c, float dt, float scale) {
    c->vel = scale * (c->f8 - c->f4);
    c->vel *= d2_max(0.0f, 1.0f - c->f14 * dt);
}
static inline void merge_flush_func_003648C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003648C0 */

/* merge_units: begin func_00364910 */
#pragma push /* merge_units */
void func_00364910(void) {
}
static inline void merge_flush_func_00364910(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00364910 */

/* merge_units: begin func_00364920 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma bool off
struct B5kRef { char pad[0x10]; float end; };
class B5kObj {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual float GetRate();
    int a;
    int b8;
    int bc;
    float b10;
    int b14;
    int b18;
    char pad[0x20 - 0x1C];
    float out0;
    float out1;
    float scale;
    char pad2[0x30 - 0x2C];
    B5kRef* ref;
    float cur;
};
extern "C" void cHermiteSplineWithScaledDuration_float_dtor(void* p, int n);
extern "C" void* opNew_uint_voidP(int kind, void* p);
extern "C" void cHermiteSplineWithScaledDuration_float_ctor_floatR_floatR_floatR_floatR_etc(void* p, float s, void* a, void* b, void* c, float* r);
static inline int B5kIsZero(float f) { return 0.0f == f; }
extern "C" void Curve_Retarget_364920(B5kObj* o) {
    unsigned char flag = 0;
    if (o->cur == o->ref->end && !(o->scale <= 0.0f)) {
        flag = 1;
    }
    if (flag) {
        float r = o->GetRate();
        void* p;
        cHermiteSplineWithScaledDuration_float_dtor(&o->b18, -1);
        p = opNew_uint_voidP(0x18, &o->b18);
        if (p) {
            cHermiteSplineWithScaledDuration_float_ctor_floatR_floatR_floatR_floatR_etc(p, o->scale, &o->b8, &o->bc, &o->b10, &r);
        }
    } else if ((B5kIsZero(o->cur) ^ 1)) {
        float r = o->GetRate();
        float s = o->scale;
        o->out0 = o->b10;
        o->out1 = r * s;
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00364920(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00364920 */

/* merge_units: begin func_00364A20 */
#pragma push /* merge_units */
#pragma cplusplus on

struct Key_4A20b { float v; float s; Key_4A20b() {} };
struct Crv_4A20b { Key_4A20b k[2]; float dur; float inv; };
/* two-key curve: keys (*v0, *s0 * dur) and (*v1, *s1 * dur), duration and inverse */
#pragma push
#pragma opt_unroll_loops off
extern "C" Crv_4A20b* cHermiteSplineWithScaledDuration_float_ctor_floatR_floatR_floatR_floatR_etc_00364A20(Crv_4A20b* c, float* v0, float* s0, float* v1, float* s1, float dur)
{
    float vs0; float vs1;
    vs1 = *s1 * dur; vs0 = *s0 * dur;
    { Key_4A20b* e = c->k; do { new (e) Key_4A20b; } while (++e != c->k + 2); }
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
static inline void merge_flush_func_00364A20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00364A20 */

/* merge_units: begin func_00364AB0 */
#pragma push /* merge_units */
/* Adds *delta to each float field of the range. */
void cSplinedMotion_float_TeleportByDelta_00364AB0(ShiftRange* self, float* delta) {
    self->unk04 = self->unk04 + *delta;
    self->unk08 = self->unk08 + *delta;
    self->unk10 = self->unk10 + *delta;
    self->unk18 = self->unk18 + *delta;
    self->unk20 = self->unk20 + *delta;
}
static inline void merge_flush_func_00364AB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00364AB0 */

/* merge_units: begin cSplinedMotion_Scalar0To1_TeleportByDelta_2 */
#pragma push /* merge_units */
/* Retail reloads the clamp constants each time and keeps 0.5f in one register: CSE and propagation off. */
#pragma opt_common_subs off
#pragma opt_propagation off

typedef struct A364B10 {
    char pad0[4];
    float f4;
    float f8;
    float fC;
    float f10;
    char pad14[4];
    float f18;
    char pad1C[4];
    float f20;
    char pad24[4];
    float f28;
    char pad2C[0x38 - 0x2C];
    unsigned char b38;
} A364B10;

extern float Libc_Fmodf(float, float);
#if 0 /* merge_units */
extern void cHermiteSplineWithScaledDuration_float_dtor(float* p, int a);
#endif /* merge_units */


#if 0 /* merge_units */
extern void* opNew_uint_voidP(int type, float* p);
#endif /* merge_units */


#if 0 /* merge_units */
extern void cHermiteSplineWithScaledDuration_float_ctor_floatR_floatR_floatR_floatR_etc(void* r, float* a, float* b, float* c, void* d, float e);
#endif /* merge_units */


extern char D_00492EE0[];

static inline float clamp01(float x, float lo, float hi) { float r; asm { max.s r, x, lo; min.s r, r, hi } return r; }

static inline float Wrap01(A364B10* p, float t)
{
    float r;
    if (!p->b38) {
        r = clamp01(t, 0.0f, 1.0f);
    } else {
        r = Libc_Fmodf(t, 1.0f);
        if (r < 0.0f) r += 1.0f;
    }
    return r;
}

static inline float WrapDelta(A364B10* p, float d)
{
    float r;
    float h;
    if (!p->b38) {
        return d;
    }
    r = Libc_Fmodf(d, 1.0f);
    h = 0.5f;
    if (r < h) {
        r += 1.0f;
    } else if (r > h) {
        r -= 1.0f;
    }
    return r;
}

/* Advance the anim channel times by *dt, clamp or wrap them, then apply to the target. */
void cSplinedMotion_Scalar0To1_TeleportByDelta_2(A364B10* p, float* dt)
{ extern void cHermiteSplineWithScaledDuration_float_dtor(float* p, int a); extern void* opNew_uint_voidP(int type, float* p); extern void cHermiteSplineWithScaledDuration_float_ctor_floatR_floatR_floatR_floatR_etc(void* r, float* a, float* b, float* c, void* d, float e); /* merge_units */
    float d;
    p->f4 += *dt;
    p->f8 += *dt;
    p->f10 += *dt;
    p->f18 += *dt;
    p->f20 += *dt;
    p->f4 = Wrap01(p, p->f4);
    p->f8 = Wrap01(p, p->f8);
    d = WrapDelta(p, p->f10 - p->f8);
    p->f10 = p->f8 + d;
    cHermiteSplineWithScaledDuration_float_dtor(&p->f18, -1);
    {
        void* r = opNew_uint_voidP(0x18, &p->f18);
        if (r) cHermiteSplineWithScaledDuration_float_ctor_floatR_floatR_floatR_floatR_etc(r, &p->f8, &p->fC, &p->f10, D_00492EE0, p->f28);
    }
}
static inline void merge_flush_cSplinedMotion_Scalar0To1_TeleportByDelta_2(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cSplinedMotion_Scalar0To1_TeleportByDelta_2 */

/* merge_units: begin cSplinedMotion_Scalar0To1_InitPos_2 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit: GuiAgentInfo.cc. Functions are named by address
 * until real names are known.
 */


float cSplinedMotion_Scalar0To1_InitPos_2(void) {
    return 0.0f;
}

float cSplinedMotion_Scalar0To1_ZeroVel_2(void) {
    return 0.0f;
}
static inline void merge_flush_cSplinedMotion_Scalar0To1_InitPos_2(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cSplinedMotion_Scalar0To1_InitPos_2 */
