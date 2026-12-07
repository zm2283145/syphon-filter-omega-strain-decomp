/*
 * SFOGame/Source/GuiAgentInfo: 34 files, 00363CD0-00364B10
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00363CD0 */
#pragma push /* merge_units */
#include "types.h"
#pragma push
#pragma cplusplus on
#include "trivial_dtor.h"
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
#include "GuiAgentInfo_types.h"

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

#include "buf_holder_dtor.h"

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
#include "alloc_guard.h"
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
inline void* operator new(unsigned int, void* p) { return p; }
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
