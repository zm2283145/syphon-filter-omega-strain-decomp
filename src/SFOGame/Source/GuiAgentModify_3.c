/*
 * SFOGame/Source/GuiAgentModify: 38 files, 00344AA0-00346B80
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin std_vector_imp_charPtr_1_dtor_void_344AA0 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "buf_holder_dtor.h"

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR_SHALLOW(std_vector_imp_charPtr_1_dtor_void_344AA0)
static inline void merge_flush_func_00344AA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_imp_charPtr_1_dtor_void_344AA0 */

/* merge_units: begin GuiSaveAgentWidget_dtor_3 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "types.h"
#include "vtable_base_dtor.h"

/* Derived destructor: restore vtable, run base destructor, optionally delete. */
DEFINE_VTABLE_BASE_DTOR(GuiSaveAgentWidget_dtor_3, D_004E1220, GuiWidget_dtor)
static inline void merge_flush_func_00344B90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiSaveAgentWidget_dtor_3 */

/* merge_units: begin std_vector_charPtr_dtor_void_4 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR(std_vector_charPtr_dtor_void_4)
static inline void merge_flush_func_00344BF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_charPtr_dtor_void_4 */

/* merge_units: begin std_vector_charPtr_ctor_void_4 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


Rel* std_vector_charPtr_ctor_void_4(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}
static inline void merge_flush_func_00344CE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_charPtr_ctor_void_4 */

/* merge_units: begin cArray_cSkeletonBBoxContributionPtr_dtor_4 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "base_dtor_chain.h"

/* Deleting destructor that runs the base destructor. */
DEFINE_BASE_DTOR_CHAIN(cArray_cSkeletonBBoxContributionPtr_dtor_4, std_vector_imp_cSkeletonBBoxContributionPtr_1_dtor)
static inline void merge_flush_func_00344D00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cArray_cSkeletonBBoxContributionPtr_dtor_4 */

/* merge_units: begin std_vector_imp_cSkeletonBBoxContributionPtr_1_dtor_344D60 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR_SHALLOW(std_vector_imp_cSkeletonBBoxContributionPtr_1_dtor_344D60)
static inline void merge_flush_func_00344D60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_imp_cSkeletonBBoxContributionPtr_1_dtor_344D60 */

/* merge_units: begin PtrVector_End_344E50 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Pointer-vector helpers (end(), begin(), push_back).
 */

#include "loose03_types.h"

extern int std_vector_pod_int_insert(PtrVec* v, int* pos, int count, int* value);

/* end() */
int* PtrVector_End_344E50(PtrVec* v) {
    return v->data + v->count;
}

void PtrVector_Pointer2Iterator_344E70(Iter* out, void* self, Iter* src) {
    out->p = src->p;
}

/* begin() */
int* PtrVector_Begin_344E80(PtrVec* v) {
    return v->data;
}

int** PtrVector_Data_344E90(PtrVec* v) {
    return &v->data;
}

/* push_back */
int PtrVector_PushBack_344EA0(PtrVec* v, int* value) {
    return std_vector_pod_int_insert(v, v->data + v->count, 1, value);
}
static inline void merge_flush_func_00344E50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end PtrVector_End_344E50 */

/* merge_units: begin cArray_cSkeletonBBoxContributionPtr_ctor_3 */
#pragma push /* merge_units */
typedef struct Obj0C { char pad[0xC]; unsigned char flag; } Obj0C;
extern void std_vector_imp_cSkeletonBBoxContributionPtr_1_ctor(Obj0C* self, int* src, unsigned char flag);
extern void std_vector_pod_int_reserve(Obj0C* self, int value);

/* Initializes self from src, sets the value *src and stores flag at +0xC; returns self. */
Obj0C* cArray_cSkeletonBBoxContributionPtr_ctor_3(Obj0C* self, int* src, unsigned char flag)
{
    std_vector_imp_cSkeletonBBoxContributionPtr_1_ctor(self, src, flag);
    std_vector_pod_int_reserve(self, *src);
    self->flag = flag;
    return self;
}
static inline void merge_flush_func_00344EC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cArray_cSkeletonBBoxContributionPtr_ctor_3 */

/* merge_units: begin std_vector_cSkeletonBBoxContributionPtr_dtor_344F10 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR(std_vector_cSkeletonBBoxContributionPtr_dtor_344F10)
static inline void merge_flush_func_00344F10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_cSkeletonBBoxContributionPtr_dtor_344F10 */

/* merge_units: begin std_vector_imp_cSkeletonBBoxContributionPtr_1_ctor_3 */
#pragma push /* merge_units */
extern int D_005331D0;
extern int GuiAgentModify_ManRender(int);

Rel* std_vector_imp_cSkeletonBBoxContributionPtr_1_ctor_3(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}

int AgentRenderWrapper(void) {
    return GuiAgentModify_ManRender(D_005331D0);
}
static inline void merge_flush_func_00345000(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_imp_cSkeletonBBoxContributionPtr_1_ctor_3 */

/* merge_units: begin func_00345030 */
#pragma push /* merge_units */
int AgentPartCompare(char* a, char* b) {
    int i;
    for (i = 0; i < 5; i++) {
        a++; b++;
        if (*a != *b) return 0;
    }
    return 1;
}
static inline void merge_flush_func_00345030(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00345030 */

/* merge_units: begin cCAMERA_GOBJ_Init_5 */
#pragma push /* merge_units */
void cCAMERA_GOBJ_Init_5(void) {
}

void GuiNetMessages_ProcessNetworkMessages(void) {
}
static inline void merge_flush_func_00345070(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cCAMERA_GOBJ_Init_5 */

/* merge_units: begin cCAMERA_GOBJ_NextFrame_5 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "v4_asm_copy.h"
struct V345090 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19(); virtual int v20(); };
union Q345090 { __int128 q; struct { float x, y, z, w; } f; };
struct Sub345090 { char pad[0x10]; Q345090 pos; };
struct T345090 { V345090 v; char pad4[0xC]; Sub345090 sub; char pad40[0x20]; unsigned char b50; };
struct A345090 { char pad[0x50]; T345090* t; char pad54[0x10]; float heading; };
extern "C" {
float Libc_Atan2f(float y, float x);
void cGOBJ_NextFrame(A345090* a, float dt);
}
extern "C" void cCAMERA_GOBJ_NextFrame_5(A345090* a, float dt)
{
    T345090* t = a->t;
    Q345090 p;
    if (t->b50)
        t->v.v20();
    Sub345090* s = (Sub345090*)((char*)t + 0x10);
    V4Copy(&p, &s->pos);
    a->heading = Libc_Atan2f(p.f.x, *(volatile float*)&p.f.y);
    cGOBJ_NextFrame(a, dt);
}
static inline void merge_flush_func_00345090(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cCAMERA_GOBJ_NextFrame_5 */

/* merge_units: begin func_00345110 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "ptrvec_insert.h"

extern "C" { char D_004BA0E0[] = "vector::insert length error\n"; }
DEFINE_PTRVEC_INSERT(Vector_Insert_345110, 0x1800000, 0xC00000, D_004BA0E0, D_0049AE50, 0x5C, D_0049AF00, 0x64)
static inline void merge_flush_func_00345110(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00345110 */

/* merge_units: begin func_003455E0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "ptrvec_reserve.h"

extern "C" { char D_004BA100[] = "vector::reserve length error\n"; }
DEFINE_PTRVEC_RESERVE(Vector_Reserve_3455E0, 0x1800000, D_004BA100, D_0049AE50, 0x5C, D_0049AF00, 0x64)
static inline void merge_flush_func_003455E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003455E0 */

/* merge_units: begin func_00345830 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_resize.h"

/* Resize a vector of 60-byte elements. */
DEFINE_RESIZE_ELEMENT(Elem60, 60)
#pragma opt_common_subs off
DEFINE_VECTOR_RESIZE(ChannelVector_Resize_345830, Elem60, std_vector_imp_cSkaSliderValue_insert, std_vector_imp_cSkaSliderValue_erase)
#pragma opt_common_subs reset
static inline void merge_flush_func_00345830(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00345830 */

/* merge_units: begin std_vector_imp_cSkaSwitchValue_resize_4 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Resize a vector of 8-byte elements. */
DEFINE_RESIZE_ELEMENT(Elem8, 8)
#pragma opt_common_subs off
DEFINE_VECTOR_RESIZE(std_vector_imp_cSkaSwitchValue_resize_4, Elem8, std_vector_imp_cSkaSwitchValue_insert, std_vector_imp_cSkaSwitchValue_erase)
#pragma opt_common_subs reset
static inline void merge_flush_func_003458C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_imp_cSkaSwitchValue_resize_4 */

/* merge_units: begin std_vector_deleter_tQuip_dtor_2 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_destroy_dtor.h"

/* Destroy a vector: destroy elements, free the buffer, optionally delete. */
DEFINE_VECTOR_DESTROY_DTOR_FILE(std_vector_deleter_tQuip_dtor_2, std_vector_deleter_tAchievementInfo_clear, D_004AA5B8)
static inline void merge_flush_func_00345930(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_deleter_tQuip_dtor_2 */

/* merge_units: begin GuiNetMessages_345A20 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_erase_destroy.h"

/* Erase a range from a vector of 60-byte elements. */
struct Elem60Erase { int words[15]; };
struct Elem60EraseVector { int capacity; int count; Elem60Erase* data; };
DEFINE_VECTOR_ERASE_DESTROY(std_vector_imp_cSkaSliderValue_erase_4, Elem60Erase, std_msl_copy_cSkaSliderValue_copy, cSkaSliderValue_dtor)
static inline void merge_flush_GuiNetMessages_345A20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiNetMessages_345A20 */

/* merge_units: begin std_msl_copy_cSkaSliderValue_copy_4 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "range_copy_assign.h"

/* Copy a range of 60-byte elements by assignment. */

DEFINE_RANGE_COPY_ASSIGN(std_msl_copy_cSkaSliderValue_copy_4, Elem60Erase, cSplinedMotion_Scalar0To1_opAssign)
static inline void merge_flush_func_00345B50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_msl_copy_cSkaSliderValue_copy_4 */

/* merge_units: begin cSplinedMotion_Scalar0To1_opAssign_4 */
#pragma push /* merge_units */
typedef struct Shape345 {
    int unk00;
    float a, b, c, d, e;   /* 0x04 - 0x14 */
    char part18[0x18];     /* 0x18 */
    char part30[8];        /* 0x30 */
    unsigned char flag;    /* 0x38 */
} Shape345;

extern void cHermiteSplineWithScaledDuration_float_opAssign(void* dst, void* src);
extern float cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_GetTimeLeft(void* src);
extern void cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_Reset(void* dst, void* ref, float value);

/* Copy-assigns a shape; returns dst. */
Shape345* cSplinedMotion_Scalar0To1_opAssign_4(Shape345* dst, Shape345* src) {
    dst->a = src->a;
    dst->b = src->b;
    dst->c = src->c;
    dst->d = src->d;
    dst->e = src->e;
    cHermiteSplineWithScaledDuration_float_opAssign(dst->part18, src->part18);
    cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_Reset(dst->part30, dst->part18, cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_GetTimeLeft(src->part30));
    dst->flag = src->flag;
    return dst;
}
static inline void merge_flush_func_00345BC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cSplinedMotion_Scalar0To1_opAssign_4 */

/* merge_units: begin cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_Reset_4 */
#pragma push /* merge_units */
typedef struct A1_T { char pad[0x10]; float f10; } A1_T;
typedef struct A1_S { A1_T* p; float f4; } A1_S;
void cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_Reset_4(A1_S* o, A1_T* p, float x) {
    o->p = p;
    if (x < 0.0f) x = p->f10;
    o->f4 = x;
}
static inline void merge_flush_func_00345C50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_Reset_4 */

/* merge_units: begin cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_GetTimeLeft_5 */
#pragma push /* merge_units */
float cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_GetTimeLeft_5(Float6* self) {
    return self->v[1];
}

/* Float6 copy. */
Float6* cHermiteSplineWithScaledDuration_float_opAssign_4(Float6* dst, Float6* src) {
    dst->v[0] = src->v[0];
    dst->v[1] = src->v[1];
    dst->v[2] = src->v[2];
    dst->v[3] = src->v[3];
    dst->v[4] = src->v[4];
    dst->v[5] = src->v[5];
    return dst;
}
static inline void merge_flush_func_00345C70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_GetTimeLeft_5 */

/* merge_units: begin func_00345CC0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_insert_fill_obj.h"

DEFINE_VECTOR_INSERT_FILL_OBJ(Vector_Insert_345CC0, 0x3C, 0x199999, 0xCCCCC, D_004BA0E0, D_0049ECF8, 0x5C, opNew_uint_voidP, cSkaSliderValue_ctor_cSkaSliderValueR, std_copy_backward_cSkaSliderValue_copy_backward, std_fill_n_cSkaSliderValue_int_fill_n, std_swap_vectordeleterR_vectordeleterR_9, std_vector_deleter_cSkaSliderValue_dtor)
static inline void merge_flush_func_00345CC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00345CC0 */

/* merge_units: begin std_swap_vectordeleterR_vectordeleterR_59 */
#pragma push /* merge_units */
void std_swap_vectordeleterR_vectordeleterR_59(PtrVec* a, PtrVec* b) {
    if (a != b) {
        int t;
        int* p;
        t = a->unk0;
        a->unk0 = b->unk0;
        b->unk0 = t;
        p = a->data;
        a->data = b->data;
        b->data = p;
        t = a->count;
        a->count = b->count;
        b->count = t;
    }
}
static inline void merge_flush_func_00346140(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_swap_vectordeleterR_vectordeleterR_59 */

/* merge_units: begin std_fill_n_cSkaSliderValue_int_fill_n_4 */
#pragma push /* merge_units */
typedef struct G3E_00346180 { char pad[0x3C]; } G3E_00346180;
struct Elem60Erase;
#if 0 /* merge_units */
extern struct Elem60Erase* cSplinedMotion_Scalar0To1_opAssign(struct Elem60Erase* p, const struct Elem60Erase* x);
#endif /* merge_units */
#define cSplinedMotion_Scalar0To1_opAssign(a0, a1) ((struct Elem60Erase *)cSplinedMotion_Scalar0To1_opAssign((void *)(a0), (void *)(a1))) /* merge_units */

void std_fill_n_cSkaSliderValue_int_fill_n_4(G3E_00346180* p, int n, int x) {
    for (; n != 0; n--) {
        cSplinedMotion_Scalar0To1_opAssign((struct Elem60Erase*)p, (const struct Elem60Erase*)x);
        p++;
    }
}
#undef cSplinedMotion_Scalar0To1_opAssign /* merge_units */
static inline void merge_flush_func_00346180(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_fill_n_cSkaSliderValue_int_fill_n_4 */

/* merge_units: begin std_copy_backward_cSkaSliderValue_copy_backward_4 */
#pragma push /* merge_units */
#define cSplinedMotion_Scalar0To1_opAssign(a0, a1) ((struct Elem60Erase *)cSplinedMotion_Scalar0To1_opAssign((void *)(a0), (void *)(a1))) /* merge_units */
typedef struct Rec3C {
    char b[0x3C];
} Rec3C;

/* Copies [first, last) backwards ending at destEnd; returns the new destination begin. */
Rec3C* std_copy_backward_cSkaSliderValue_copy_backward_4(Rec3C* first, Rec3C* last, Rec3C* destEnd) {
    while (last > first) {
        Rec3C* src = --last;
        Rec3C* dst = --destEnd;
        cSplinedMotion_Scalar0To1_opAssign((struct Elem60Erase*)dst, (const struct Elem60Erase*)src);
    }
    return destEnd;
}
#undef cSplinedMotion_Scalar0To1_opAssign /* merge_units */
static inline void merge_flush_func_003461E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_copy_backward_cSkaSliderValue_copy_backward_4 */

/* merge_units: begin func_00346250 */
#pragma push /* merge_units */
extern int cSplinedMotion_float_ctor_cSplinedMotionR(L3AnimChannel* self, L3AnimChannel* src);
extern char D_004DA840[];       /* AnimChannel vtable */

/* AnimChannel copy constructor. */
L3AnimChannel* AnimChannel_CopyCtor_346250(L3AnimChannel* self, L3AnimChannel* src) {
    cSplinedMotion_float_ctor_cSplinedMotionR(self, src);
    self->vtable = D_004DA840;
    self->wrap = src->wrap;
    return self;
}
static inline void merge_flush_func_00346250(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00346250 */

/* merge_units: begin func_003462A0 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#define VC_(p) ((int (*)())(p))
#pragma mpwc_relax on
extern int D_004DA380;

int AnimChannelBase_CopyCtor_3462A0(int arg0, int arg1) {
    int temp_a2;
    int var_v1;

    temp_a2 = arg0 + 0x18;
    var_v1 = temp_a2;
    F_(arg0, 0x0, int) = (int)(&D_004DA380);
    F_(arg0, 0x4, float) = F_(arg1, 0x4, float);
    F_(arg0, 0x8, float) = F_(arg1, 0x8, float);
    F_(arg0, 0xC, float) = F_(arg1, 0xC, float);
    F_(arg0, 0x10, float) = F_(arg1, 0x10, float);
    F_(arg0, 0x14, float) = F_(arg1, 0x14, float);
    do {
        var_v1 += 8;
    } while (var_v1 != (temp_a2 + 0x10));
    F_(temp_a2, 0x0, float) = F_(arg1, 0x18, float);
    F_(temp_a2, 0x4, float) = F_(arg1, 0x1C, float);
    F_(temp_a2, 0x8, float) = F_(arg1, 0x20, float);
    F_(temp_a2, 0xC, float) = F_(arg1, 0x24, float);
    F_(temp_a2, 0x10, float) = F_(arg1, 0x28, float);
    F_(temp_a2, 0x14, float) = F_(arg1, 0x2C, float);
    F_(arg0, 0x30, int) = (int ) (arg0 + 0x18);
    F_(arg0, 0x34, int) = 0;
    return arg0;
}
static inline void merge_flush_func_003462A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003462A0 */

/* merge_units: begin std_vector_imp_cSkaSwitchValue_erase_5 */
#pragma push /* merge_units */
#include "pod8_vector_erase.h"

/* Erase a range from a vector of 8-byte elements. */
DEFINE_POD8_VECTOR_ERASE(std_vector_imp_cSkaSwitchValue_erase_5)
static inline void merge_flush_func_00346340(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_imp_cSkaSwitchValue_erase_5 */

/* merge_units: begin func_003464A0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_insert_fill8.h"

DEFINE_VECTOR_INSERT_FILL8(Vector_Insert_3464A0, D_004BA0E0, D_0049ECE8, 0x5C, std_swap_vectordeleterR_vectordeleterR_10, std_vector_deleter_cSkaSwitchValue_dtor)
static inline void merge_flush_func_003464A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003464A0 */

/* merge_units: begin std_swap_vectordeleterR_vectordeleterR_60 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


void std_swap_vectordeleterR_vectordeleterR_60(PtrVec* a, PtrVec* b) {
    if (a != b) {
        int t;
        int* p;
        t = a->unk0;
        a->unk0 = b->unk0;
        b->unk0 = t;
        p = a->data;
        a->data = b->data;
        b->data = p;
        t = a->count;
        a->count = b->count;
        b->count = t;
    }
}

void Vector_Clear_346920(char* self) {
    *(int*)(self + 4) = 0;
}
static inline void merge_flush_func_003468E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_swap_vectordeleterR_vectordeleterR_60 */

/* merge_units: begin std_vector_deleter_cSkaSliderValue_dtor_4 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_release_dtor.h"

/* Destroy a vector through its allocator, optionally delete. */
DEFINE_VECTOR_RELEASE_DTOR(std_vector_deleter_cSkaSliderValue_dtor_4, std_vector_deleter_cSkaSliderValue_clear, opDelete_cSkaSliderValueP_int_bool_charP_etc, D_0049ECD8)
static inline void merge_flush_func_00346930(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_deleter_cSkaSliderValue_dtor_4 */

/* merge_units: begin opDelete_cSkaSliderValueP_int_bool_charP_etc_5 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "guarded_destroy_release.h"

/* Destroy and free an allocation under the allocator guard. */
DEFINE_GUARDED_DESTROY_RELEASE(opDelete_cSkaSliderValueP_int_bool_charP_etc_5, cSplinedMotion_Scalar0To1_dtor)
static inline void merge_flush_func_003469B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end opDelete_cSkaSliderValueP_int_bool_charP_etc_5 */

/* merge_units: begin std_vector_deleter_cSkaSwitchValue_dtor_6 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Destroy a vector: destroy elements, free the buffer, optionally delete. */
DEFINE_VECTOR_DESTROY_DTOR(std_vector_deleter_cSkaSwitchValue_dtor_6, std_vector_deleter_cSkaSwitchValue_clear)
static inline void merge_flush_func_00346A90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_deleter_cSkaSwitchValue_dtor_6 */

/* merge_units: begin std_vector_deleter_cSkaSwitchValue_clear_5 */
#pragma push /* merge_units */
void std_vector_deleter_cSkaSwitchValue_clear_5(char* self) {
    *(int*)(self + 4) = 0;
}
static inline void merge_flush_func_00346B80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_deleter_cSkaSwitchValue_clear_5 */

/* merge_units: begin std_vector_deleter_cSkaSliderValue_clear_4 */
#pragma push /* merge_units */
typedef struct E346 { char b[0x3C]; } E346;
typedef struct H346 { int a; int count; E346* data; } H346;
#if 0 /* merge_units */
extern void cSkaSliderValue_dtor(E346* e, int flags);
#endif /* merge_units */
#define cSkaSliderValue_dtor(a0, a1) (cSkaSliderValue_dtor((void *)(a0), (a1))) /* merge_units */

void std_vector_deleter_cSkaSliderValue_clear_4(H346* h)
{
    E346* begin = h->data;
    E346* e = begin + h->count;
    while (begin < e) {
        e--;
        cSkaSliderValue_dtor(e, -1);
    }
    h->count = 0;
}
#undef cSkaSliderValue_dtor /* merge_units */
static inline void merge_flush_func_00346B90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_deleter_cSkaSliderValue_clear_4 */

/* merge_units: begin func_00346C10 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "guarded_new.h"

extern "C" { char D_004BA130[] = "guiWidget.hh"; }
DEFINE_GUARDED_NEW_CTOR(ConcreteWidgetClassRep_GuiAgentModify_Create, 0x160, D_004BA130, GuiAgentModify_ctor)
static inline void merge_flush_func_00346C10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00346C10 */
