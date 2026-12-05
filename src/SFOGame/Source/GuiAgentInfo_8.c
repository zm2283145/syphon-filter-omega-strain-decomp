/*
 * SFOGame/Source/GuiAgentInfo: 21 files, 00366820-00367850
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin std_msl_copy_cSkaSliderValue_copy_3 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "types.h"
#include "range_copy_assign.h"

/* Copy a range of 60-byte elements by assignment. */
DEFINE_COPY_ELEMENT(Elem60, 60)
DEFINE_RANGE_COPY_ASSIGN(std_msl_copy_cSkaSliderValue_copy_3, Elem60, cSplinedMotion_Scalar0To1_opAssign)
static inline void merge_flush_func_00366820(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_msl_copy_cSkaSliderValue_copy_3 */

/* merge_units: begin cSplinedMotion_Scalar0To1_opAssign_3 */
#pragma push /* merge_units */
typedef struct Part18 { char b[0x18]; } Part18;
typedef struct Part8 { char b[8]; } Part8;
typedef struct Obj366 { int unk0; float f[5]; Part18 a; Part8 b; unsigned char flag; } Obj366;
extern void cHermiteSplineWithScaledDuration_float_opAssign(Part18* dst, Part18* src);
extern float cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_GetTimeLeft(Part8* p);
extern void cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_Reset(Part8* dst, Part18* a, float v);

/* Copies src into dst field by field; returns dst. */
Obj366* cSplinedMotion_Scalar0To1_opAssign_3(Obj366* dst, Obj366* src)
{
    dst->f[0] = src->f[0];
    dst->f[1] = src->f[1];
    dst->f[2] = src->f[2];
    dst->f[3] = src->f[3];
    dst->f[4] = src->f[4];
    cHermiteSplineWithScaledDuration_float_opAssign(&dst->a, &src->a);
    cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_Reset(&dst->b, &dst->a, cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_GetTimeLeft(&src->b));
    dst->flag = src->flag;
    return dst;
}
static inline void merge_flush_func_00366890(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cSplinedMotion_Scalar0To1_opAssign_3 */

/* merge_units: begin cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_Reset_3 */
#pragma push /* merge_units */
typedef struct T_00366920 { int a[4]; float f; } T_00366920;
typedef struct D_00366920 { T_00366920* t; float v; } D_00366920;
void cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_Reset_3(D_00366920* d, T_00366920* t, float v) {
    d->t = t;
    if (v < 0.0f) v = t->f;
    d->v = v;
}
static inline void merge_flush_func_00366920(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_Reset_3 */

/* merge_units: begin cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_GetTimeLeft_7 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose03_types.h"

float cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_GetTimeLeft_7(Float6* self) {
    return self->v[1];
}

/* Float6 copy. */
Float6* cHermiteSplineWithScaledDuration_float_opAssign_3(Float6* dst, Float6* src) {
    dst->v[0] = src->v[0];
    dst->v[1] = src->v[1];
    dst->v[2] = src->v[2];
    dst->v[3] = src->v[3];
    dst->v[4] = src->v[4];
    dst->v[5] = src->v[5];
    return dst;
}
static inline void merge_flush_func_00366940(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_GetTimeLeft_7 */

/* merge_units: begin func_00366990 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_insert_fill_obj.h"

DEFINE_VECTOR_INSERT_FILL_OBJ(Vector_Insert_366990, 0x3C, 0x199999, 0xCCCCC, D_004BBAA0, D_0049ECF8, 0x5C, opNew_uint_voidP, cSkaSliderValue_ctor_cSkaSliderValueR, std_copy_backward_cSkaSliderValue_copy_backward, std_fill_n_cSkaSliderValue_int_fill_n, std_swap_vectordeleterR_vectordeleterR_9, std_vector_deleter_cSkaSliderValue_dtor)
static inline void merge_flush_func_00366990(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00366990 */

/* merge_units: begin std_swap_vectordeleterR_vectordeleterR_57 */
#pragma push /* merge_units */
void std_swap_vectordeleterR_vectordeleterR_57(PtrVec* a, PtrVec* b) {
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
static inline void merge_flush_func_00366E10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_swap_vectordeleterR_vectordeleterR_57 */

/* merge_units: begin std_fill_n_cSkaSliderValue_int_fill_n_3 */
#pragma push /* merge_units */
typedef struct E366 { char b[0x3C]; } E366;
struct Elem60;
extern struct Elem60* cSplinedMotion_Scalar0To1_opAssign(struct Elem60* d, const struct Elem60* s);
void std_fill_n_cSkaSliderValue_int_fill_n_3(E366* d, int n, void* s)
{
    while (n != 0) {
        cSplinedMotion_Scalar0To1_opAssign((struct Elem60*)d, (const struct Elem60*)s);
        n--;
        d++;
    }
}
static inline void merge_flush_func_00366E50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_fill_n_cSkaSliderValue_int_fill_n_3 */

/* merge_units: begin std_copy_backward_cSkaSliderValue_copy_backward_3 */
#pragma push /* merge_units */
typedef struct Rec3C {
    char b[0x3C];
} Rec3C;

/* Copies [first, last) backwards ending at destEnd; returns the new destination begin. */
Rec3C* std_copy_backward_cSkaSliderValue_copy_backward_3(Rec3C* first, Rec3C* last, Rec3C* destEnd) {
    while (last > first) {
        Rec3C* src = --last;
        Rec3C* dst = --destEnd;
        cSplinedMotion_Scalar0To1_opAssign((struct Elem60*)dst, (const struct Elem60*)src);
    }
    return destEnd;
}
static inline void merge_flush_func_00366EB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_copy_backward_cSkaSliderValue_copy_backward_3 */

/* merge_units: begin func_00366F20 */
#pragma push /* merge_units */
extern int cSplinedMotion_float_ctor_cSplinedMotionR(L3AnimChannel* self, L3AnimChannel* src);
extern char D_004DA840[];       /* AnimChannel vtable */

/* AnimChannel copy constructor. */
L3AnimChannel* AnimChannel_CopyCtor_366F20(L3AnimChannel* self, L3AnimChannel* src) {
    cSplinedMotion_float_ctor_cSplinedMotionR(self, src);
    self->vtable = D_004DA840;
    self->wrap = src->wrap;
    return self;
}
static inline void merge_flush_func_00366F20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00366F20 */

/* merge_units: begin func_00366F70 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#define VC_(p) ((int (*)())(p))
#pragma mpwc_relax on
extern int D_004DA380;

int AnimChannelBase_CopyCtor_366F70(int arg0, int arg1) {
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
static inline void merge_flush_func_00366F70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00366F70 */

/* merge_units: begin std_vector_imp_cSkaSwitchValue_erase_7 */
#pragma push /* merge_units */
#include "pod8_vector_erase.h"

/* Erase a range from a vector of 8-byte elements. */
DEFINE_POD8_VECTOR_ERASE(std_vector_imp_cSkaSwitchValue_erase_7)
static inline void merge_flush_func_00367010(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_imp_cSkaSwitchValue_erase_7 */

/* merge_units: begin func_00367170 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_insert_fill8.h"

DEFINE_VECTOR_INSERT_FILL8(Vector_Insert_367170, D_004BBAA0, D_0049ECE8, 0x5C, std_swap_vectordeleterR_vectordeleterR_10, std_vector_deleter_cSkaSwitchValue_dtor)
static inline void merge_flush_func_00367170(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00367170 */

/* merge_units: begin std_swap_vectordeleterR_vectordeleterR_58 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


void std_swap_vectordeleterR_vectordeleterR_58(PtrVec* a, PtrVec* b) {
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

void Vector_Clear_3675F0(char* self) {
    *(int*)(self + 4) = 0;
}
static inline void merge_flush_func_003675B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_swap_vectordeleterR_vectordeleterR_58 */

/* merge_units: begin std_vector_deleter_cSkaSliderValue_dtor_3 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_release_dtor.h"

/* Destroy a vector through its allocator, optionally delete. */
DEFINE_VECTOR_RELEASE_DTOR(std_vector_deleter_cSkaSliderValue_dtor_3, std_vector_deleter_cSkaSliderValue_clear, opDelete_cSkaSliderValueP_int_bool_charP_etc, D_0049ECD8)
static inline void merge_flush_func_00367600(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_deleter_cSkaSliderValue_dtor_3 */

/* merge_units: begin opDelete_cSkaSliderValueP_int_bool_charP_etc_6 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "guarded_destroy_release.h"

/* Destroy and free an allocation under the allocator guard. */
DEFINE_GUARDED_DESTROY_RELEASE(opDelete_cSkaSliderValueP_int_bool_charP_etc_6, cSplinedMotion_Scalar0To1_dtor)
static inline void merge_flush_func_00367680(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end opDelete_cSkaSliderValueP_int_bool_charP_etc_6 */

/* merge_units: begin std_vector_deleter_cSkaSwitchValue_dtor_7 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_destroy_dtor.h"

/* Destroy a vector: destroy elements, free the buffer, optionally delete. */
DEFINE_VECTOR_DESTROY_DTOR(std_vector_deleter_cSkaSwitchValue_dtor_7, std_vector_deleter_cSkaSwitchValue_clear)
static inline void merge_flush_func_00367760(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_deleter_cSkaSwitchValue_dtor_7 */

/* merge_units: begin std_vector_deleter_cSkaSwitchValue_clear_7 */
#pragma push /* merge_units */
void std_vector_deleter_cSkaSwitchValue_clear_7(char* self) {
    *(int*)(self + 4) = 0;
}
static inline void merge_flush_func_00367850(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_deleter_cSkaSwitchValue_clear_7 */

/* merge_units: begin std_vector_deleter_cSkaSliderValue_clear_3 */
#pragma push /* merge_units */
typedef struct E3678 { char pad[0x3C]; } E3678;
typedef struct V3678 { int unk0; int count; E3678* data; } V3678;
extern void cSkaSliderValue_dtor(E3678* e, int a);
void std_vector_deleter_cSkaSliderValue_clear_3(V3678* v)
{
    E3678* b = v->data;
    E3678* e = b + v->count;
    while (b < e) {
        e--;
        cSkaSliderValue_dtor(e, -1);
    }
    v->count = 0;
}
static inline void merge_flush_func_00367860(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_deleter_cSkaSliderValue_clear_3 */

/* merge_units: begin func_003678E0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
#include "v4_asm_copy.h"
struct V3 { float x, y, z; } __attribute__((aligned(16)));
struct S364590 { void* vtable; char pad4[0x44]; int unk48; char pad4C[0x34]; V3 v80; char pad90[0x4E0 - 0x90]; float f4E0; };
extern "C" {
char GuiAgentDisplay_vtable[];
char D_004BBB00[];
void GuiWidget_ctor(S364590* self);
void* cMemMan_Allocate(int pool, unsigned int size, char* file, int line);
}
#pragma opt_propagation off
extern "C" S364590* ConcreteWidgetClassRep_GuiAgentDisplay_Create_void(void) {
    S364590* p;
    {
        AllocGuard guard;
        p = (S364590*)cMemMan_Allocate(0, 0x4F0, D_004BBB00, 0x2A);
    }
    if (p) {
        V3 t;
        float z;
        __int128 q;
        V3* d;
        GuiWidget_ctor(p);
        p->vtable = GuiAgentDisplay_vtable;
        t.x = 0.0f; t.y = 0.0f; t.z = 3.1415927f;
        d = &p->v80;
        q = V4Load(&t);
        asm { mtc1 zero, z }
        V4Store(d, q);
        p->unk48 = 0;
        p->f4E0 = z;
    }
    return p;
}
static inline void merge_flush_func_003678E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003678E0 */

/* merge_units: begin func_003679D0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "guarded_new.h"

DEFINE_GUARDED_NEW_CTOR(GuiAgentInfo_Create, 0x124, D_004BBB00, GuiAgentInfo_ctor)
static inline void merge_flush_func_003679D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003679D0 */

/* merge_units: begin func_00367A80 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable_base_dtor.h"

/* Derived destructor: restore vtable, run base destructor, optionally delete. */
extern "C" {
extern "C" void GuiObjectives_GetClassName();
extern "C" void GuiObjectives_IsClass();
extern "C" void GuiObjectives_onMessage();
extern "C" void GuiObjectives_onInput();
extern "C" void GuiObjectives_onAdvanceTime();
extern "C" void GuiObjectives_onWake();
extern "C" void GuiObjectives_onAdd();
extern "C" void GuiWidget_FindPrevFocus();
extern "C" void GuiWidget_FindNextFocus();
extern "C" void GuiWidget_FindLastFocus();
extern "C" void GuiWidget_FindFirstFocus();
extern "C" void GuiWidget_onAction();
extern "C" void GuiWidget_onLoseFocus();
extern "C" void GuiWidget_onGainFocus();
extern "C" void GuiWidget_onRender();
extern "C" void GuiWidget_onSleep();
extern "C" void GuiWidget_onDeactivate();
extern "C" void GuiWidget_onActivate();
extern "C" void GuiWidget_onRemove();
extern "C" void GuiWidget_Load();
extern void * const D_004DF5C0[];
void* GuiWidget_dtor(void* self, short deleteFlag);
}
extern "C" VtableObject* GuiEndGameObjectives_dtor_void(VtableObject* self, short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)D_004DF5C0);
        GuiWidget_dtor(self, 0);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
void * const D_004DF5C0[24] = { (void*)0x0, (void*)0x0, (void*)GuiEndGameObjectives_dtor_void, (void*)GuiObjectives_onAdd, (void*)GuiWidget_onRemove, (void*)GuiWidget_onActivate, (void*)GuiWidget_onDeactivate, (void*)GuiObjectives_onWake, (void*)GuiWidget_onSleep, (void*)GuiWidget_onGainFocus, (void*)GuiWidget_onLoseFocus, (void*)GuiObjectives_onInput, (void*)GuiWidget_onRender, (void*)GuiWidget_onAction, (void*)GuiObjectives_onAdvanceTime, (void*)GuiObjectives_onMessage, (void*)GuiWidget_Load, (void*)GuiWidget_FindFirstFocus, (void*)GuiWidget_FindLastFocus, (void*)GuiWidget_FindNextFocus, (void*)GuiWidget_FindPrevFocus, (void*)GuiObjectives_GetClassName, (void*)GuiObjectives_IsClass, (void*)0x0 };
static inline void merge_flush_func_00367A80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00367A80 */
