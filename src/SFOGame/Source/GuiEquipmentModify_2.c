/*
 * SFOGame/Source/GuiEquipmentModify: 41 files, 002C1E00-002C2770
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_002C1E00 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "types.h"
#include "vector_array_member_dtor.h"

/* Destructor: vector and array members, optionally delete. */
DEFINE_VECTOR_ARRAY_MEMBER_DTOR(func_002C1E00)
static inline void merge_flush_func_002C1E00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002C1E00 */

/* merge_units: begin cArray_cSkeletonBBoxContributionPtr_dtor_3 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "base_dtor_chain.h"

/* Deleting destructor that runs the base destructor. */
DEFINE_BASE_DTOR_CHAIN(cArray_cSkeletonBBoxContributionPtr_dtor_3, std_vector_imp_cSkeletonBBoxContributionPtr_1_dtor)
static inline void merge_flush_cArray_cSkeletonBBoxContributionPtr_dtor_3(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cArray_cSkeletonBBoxContributionPtr_dtor_3 */

/* merge_units: begin std_vector_imp_cSkeletonBBoxContributionPtr_1_dtor_2C1F00 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "buf_holder_dtor.h"

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR_SHALLOW(std_vector_imp_cSkeletonBBoxContributionPtr_1_dtor_2C1F00)
static inline void merge_flush_func_002C1F00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_imp_cSkeletonBBoxContributionPtr_1_dtor_2C1F00 */

/* merge_units: begin PtrVector_End_2C1FF0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


extern int std_vector_pod_int_insert(PtrVec* v, int* pos, int n, int value);

/* Vector end(). */
int* PtrVector_End_2C1FF0(PtrVec* v) {
    return v->data + v->count;
}

void PtrVector_Pointer2Iterator_2C2010(Iter* out, void* self, Iter* src) {
    out->p = src->p;
}

/* Vector data pointer. */
int* PtrVector_Begin_2C2020(PtrVec* v) {
    return v->data;
}

int** PtrVector_Data_2C2030(PtrVec* v) {
    return &v->data;
}

/* Vector push_back. */
int PtrVector_PushBack_2C2040(PtrVec* v, int value) {
    return std_vector_pod_int_insert(v, v->data + v->count, 1, value);
}
static inline void merge_flush_func_002C1FF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end PtrVector_End_2C1FF0 */

/* merge_units: begin cArray_cSkeletonBBoxContributionPtr_ctor_4 */
#pragma push /* merge_units */
typedef struct Obj2C20 {
    char pad00[0xC];
    unsigned char flag; /* 0x0C */
} Obj2C20;

extern void std_vector_imp_cSkeletonBBoxContributionPtr_1_ctor(Obj2C20* self, int* src, unsigned char flag);
extern void std_vector_pod_int_reserve(Obj2C20* self, int value);

/* Constructor: base init, copies *src and stores the flag byte. */
Obj2C20* cArray_cSkeletonBBoxContributionPtr_ctor_4(Obj2C20* self, int* src, unsigned char flag) {
    std_vector_imp_cSkeletonBBoxContributionPtr_1_ctor(self, src, flag);
    std_vector_pod_int_reserve(self, *src);
    self->flag = flag;
    return self;
}
static inline void merge_flush_cArray_cSkeletonBBoxContributionPtr_ctor_4(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cArray_cSkeletonBBoxContributionPtr_ctor_4 */

/* merge_units: begin std_vector_cSkeletonBBoxContributionPtr_dtor_2C20B0 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR(std_vector_cSkeletonBBoxContributionPtr_dtor_2C20B0)
static inline void merge_flush_func_002C20B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_cSkeletonBBoxContributionPtr_dtor_2C20B0 */

/* merge_units: begin std_vector_imp_cSkeletonBBoxContributionPtr_1_ctor_2 */
#pragma push /* merge_units */
#include "loose02_types.h"

extern void* g_WeaponDatabase;                    /* weapon definition table */
extern GuiEquipmentModifyObj* D_0051EE10;   /* GuiEquipmentModify instance */
#if 0 /* merge_units */
extern WeaponDefL2* cWeaponDB_GetEntry(void* table, int id);
#endif /* merge_units */
void* cWeaponDB_GetEntry(void*, int); /* merge_units */
#define cWeaponDB_GetEntry(a0, a1) ((WeaponDefL2 *)cWeaponDB_GetEntry((a0), (a1))) /* merge_units */

#if 0 /* merge_units */
extern int GuiEquipmentModify_DrawGun(GuiEquipmentModifyObj* screen, WeaponLinkL2* link, int arg);
#endif /* merge_units */
int GuiEquipmentModify_DrawGun(void*, void*, int); /* merge_units */
#define GuiEquipmentModify_DrawGun(a0, a1, a2) (GuiEquipmentModify_DrawGun((void *)(a0), (void *)(a1), (a2))) /* merge_units */


Rel* std_vector_imp_cSkeletonBBoxContributionPtr_1_ctor_2(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}

/* Applies the attachment of the currently selected weapon (or its linked record). */
void EM_Gun2RenderWrapper(void) {
    GuiEquipmentModifyObj* screen;
    WeaponLinkL2* link;
    WeaponDefL2* def;
    int index;

    screen = D_0051EE10;
    if (screen->unk84 != 0 && screen->unk8C != 0) {
        index = screen->weaponIndex;
        link = 0;
        if (index < screen->weaponCount) {
            link = cWeaponDB_GetEntry(g_WeaponDatabase, screen->weaponIds[index])->attachment;
        }
        if (link != 0 && D_0051EE10->unkD4 != 0) {
            def = cWeaponDB_GetEntry(g_WeaponDatabase, link->weaponId);
            if (def->kind == 7) {
                link = def->link;
            }
            if (link != 0) {
                GuiEquipmentModify_DrawGun(D_0051EE10, link, D_0051EE10->unkD4);
            }
        }
    }
}
#undef cWeaponDB_GetEntry /* merge_units */
#undef GuiEquipmentModify_DrawGun /* merge_units */
static inline void merge_flush_func_002C21A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_imp_cSkeletonBBoxContributionPtr_1_ctor_2 */

/* merge_units: begin func_002C2290 */
#pragma push /* merge_units */
typedef struct O2C2290 { char p0[0x40A]; short h40A; } O2C2290;
typedef struct P2C2290 { char p0[0x2470]; O2C2290* arr[1]; } P2C2290;
typedef struct G2C2290 { char p0[0x4C]; P2C2290* p4C; char p50[0x34]; int f84; int f88; char p8C[0x44]; int fD0; char pD4[0x28]; int fFC; } G2C2290;
typedef struct W2C2290 { char p0[0xF0]; unsigned char kind; char pF1[0x2B]; O2C2290* alt; } W2C2290;
#if 0 /* merge_units */
extern G2C2290* D_0051EE10;
#endif /* merge_units */
#define D_0051EE10 (*(G2C2290 **)&D_0051EE10) /* merge_units */


#if 0 /* merge_units */
extern W2C2290* cWeaponDB_GetEntry(void* db, int id);
#endif /* merge_units */
#define cWeaponDB_GetEntry(a0, a1) ((W2C2290 *)cWeaponDB_GetEntry((a0), (a1))) /* merge_units */


#if 0 /* merge_units */
extern void GuiEquipmentModify_DrawGun(G2C2290* g, O2C2290* o, int v);
#endif /* merge_units */
#define GuiEquipmentModify_DrawGun(a0, a1, a2) ((void)GuiEquipmentModify_DrawGun((void *)(a0), (void *)(a1), (a2))) /* merge_units */


/* Applies the current (or alternate-mode) weapon of the active slot. */
void EM_Gun1RenderWrapper(void)
{
    G2C2290* g = D_0051EE10;
    if (g->f84) {
        O2C2290* o;
        if (g->f88 != g->fFC) o = g->p4C->arr[g->f88];
        else o = g->p4C->arr[0];
        if (o && g->fD0) {
            W2C2290* w = cWeaponDB_GetEntry(g_WeaponDatabase, o->h40A);
            if (w->kind == 7) o = w->alt;
            if (o) GuiEquipmentModify_DrawGun(D_0051EE10, o, D_0051EE10->fD0);
        }
    }
}
#undef D_0051EE10 /* merge_units */
#undef cWeaponDB_GetEntry /* merge_units */
#undef GuiEquipmentModify_DrawGun /* merge_units */
static inline void merge_flush_func_002C2290(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002C2290 */

/* merge_units: begin func_002C2340 */
#pragma push /* merge_units */
extern int GuiEquipmentModify_ManRender(GuiEquipmentModifyObj* screen);

int EM_ManRenderWrapper(void) {
    return GuiEquipmentModify_ManRender(D_0051EE10);
}

void cCAMERA_GOBJ_Init_4(void) {
}

void cCAMERA_GOBJ_Load_4(void) {
}
static inline void merge_flush_func_002C2340(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002C2340 */

/* merge_units: begin cCAMERA_GOBJ_NextFrame_4 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "v4_asm_copy.h"
struct V2C2370 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19(); virtual int v20(); };
union Q2C2370 { __int128 q; struct { float x, y, z, w; } f; };
struct Sub2C2370 { char pad[0x10]; Q2C2370 pos; };
struct T2C2370 { V2C2370 v; char pad4[0xC]; Sub2C2370 sub; char pad40[0x20]; unsigned char b50; };
struct A2C2370 { char pad[0x50]; T2C2370* t; char pad54[0x10]; float heading; };
extern "C" {
float Libc_Atan2f(float y, float x);
void cGOBJ_NextFrame(A2C2370* a, float dt);
}
extern "C" void cCAMERA_GOBJ_NextFrame_4(A2C2370* a, float dt)
{
    T2C2370* t = a->t;
    Q2C2370 p;
    if (t->b50)
        t->v.v20();
    Sub2C2370* s = (Sub2C2370*)((char*)t + 0x10);
    V4Copy(&p, &s->pos);
    a->heading = Libc_Atan2f(p.f.x, *(volatile float*)&p.f.y);
    cGOBJ_NextFrame(a, dt);
}
static inline void merge_flush_cCAMERA_GOBJ_NextFrame_4(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cCAMERA_GOBJ_NextFrame_4 */

/* merge_units: begin std_tree_pair_cString16N_value_compare_cAllocator_pair_find_cString16NR_4 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "name_tree_find.h"

/* Find a name key in a tree; end() when absent. */
DEFINE_NAME_TREE_FIND(std_tree_pair_cString16N_value_compare_cAllocator_pair_find_cString16NR_4)
static inline void merge_flush_std_tree_pair_cString16N_value_compare_cAllocator_pair_find_cString16NR_4(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_tree_pair_cString16N_value_compare_cAllocator_pair_find_cString16NR_4 */

/* merge_units: begin Array_CopyRange20_2C2510 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_init_range.h"

struct VRElem20 { float a; float b; unsigned char c; int d; int e; };
extern "C" { char D_004AC620[] = "vector length error\n"; }
DEFINE_VECTOR_INIT_RANGE(Array_CopyRange20_2C2510, VRElem20, 0x4CCCCC, D_004AC620, D_0049ED58, 0x5C)
static inline void merge_flush_func_002C2510(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end Array_CopyRange20_2C2510 */

/* merge_units: begin std_tree_pair_cString_value_compare_find_cStringR_6 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "tree_find.h"

/* Find a key in a tree; end() when absent. */
DEFINE_TREE_FIND(std_tree_pair_cString_value_compare_find_cStringR_6, std_basic_string_char_char_traits_char_compare_basicstringR)
static inline void merge_flush_std_tree_pair_cString_value_compare_find_cStringR_6(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_tree_pair_cString_value_compare_find_cStringR_6 */

/* merge_units: begin func_002C2770 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "ptrvec_insert.h"

extern "C" { char D_004AC640[] = "vector::insert length error\n"; }
DEFINE_PTRVEC_INSERT(Vector_Insert_2C2770, 0x1800000, 0xC00000, D_004AC640, D_0049AE50, 0x5C, D_0049AF00, 0x64)
static inline void merge_flush_func_002C2770(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002C2770 */

/* merge_units: begin func_002C2C40 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "ptrvec_reserve.h"

extern "C" { char D_004AC660[] = "vector::reserve length error\n"; }
DEFINE_PTRVEC_RESERVE(Vector_Reserve_2C2C40, 0x1800000, D_004AC660, D_0049AE50, 0x5C, D_0049AF00, 0x64)
static inline void merge_flush_func_002C2C40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002C2C40 */

/* merge_units: begin std_vector_imp_cSkaSliderValue_resize_4 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_resize.h"

/* Resize a vector of 60-byte elements. */
DEFINE_RESIZE_ELEMENT(Elem60, 60)
#pragma opt_common_subs off
DEFINE_VECTOR_RESIZE(std_vector_imp_cSkaSliderValue_resize_4, Elem60, std_vector_imp_cSkaSliderValue_insert, std_vector_imp_cSkaSliderValue_erase)
#pragma opt_common_subs reset
static inline void merge_flush_std_vector_imp_cSkaSliderValue_resize_4(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_imp_cSkaSliderValue_resize_4 */

/* merge_units: begin std_vector_imp_cSkaSwitchValue_resize_5 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Resize a vector of 8-byte elements. */
DEFINE_RESIZE_ELEMENT(Elem8, 8)
#pragma opt_common_subs off
DEFINE_VECTOR_RESIZE(std_vector_imp_cSkaSwitchValue_resize_5, Elem8, std_vector_imp_cSkaSwitchValue_insert, std_vector_imp_cSkaSwitchValue_erase)
#pragma opt_common_subs reset
static inline void merge_flush_std_vector_imp_cSkaSwitchValue_resize_5(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_imp_cSkaSwitchValue_resize_5 */

/* merge_units: begin std_vector_deleter_cTimedEvent_dtor_4 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_destroy_dtor.h"

/* Destroy a vector: destroy elements, free the buffer, optionally delete. */
DEFINE_VECTOR_DESTROY_DTOR_FILE(std_vector_deleter_cTimedEvent_dtor_4, std_vector_deleter_cTimedEvent_clear, D_0049ED38)
static inline void merge_flush_func_002C2F90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_deleter_cTimedEvent_dtor_4 */

/* merge_units: begin std_basic_string_char_char_traits_char_compare_basicstringR_2 */
#pragma push /* merge_units */
#include "short_string_compare.h"

/* Compare two strings. */
DEFINE_SHORT_STRING_COMPARE(std_basic_string_char_char_traits_char_compare_basicstringR_2)
static inline void merge_flush_std_basic_string_char_char_traits_char_compare_basicstringR_2(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_basic_string_char_char_traits_char_compare_basicstringR_2 */

/* merge_units: begin GuiEquipmentModify_2C30E0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_erase_destroy.h"

/* Erase a range from a vector of 60-byte elements. */
struct Elem60Erase { int words[15]; };
struct Elem60EraseVector { int capacity; int count; Elem60Erase* data; };
DEFINE_VECTOR_ERASE_DESTROY(std_vector_imp_cSkaSliderValue_erase_5, Elem60Erase, std_msl_copy_cSkaSliderValue_copy, cSkaSliderValue_dtor)
static inline void merge_flush_GuiEquipmentModify_2C30E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiEquipmentModify_2C30E0 */

/* merge_units: begin std_msl_copy_cSkaSliderValue_copy_5 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "range_copy_assign.h"

/* Copy a range of 60-byte elements by assignment. */

DEFINE_RANGE_COPY_ASSIGN(std_msl_copy_cSkaSliderValue_copy_5, Elem60Erase, cSplinedMotion_Scalar0To1_opAssign)
static inline void merge_flush_std_msl_copy_cSkaSliderValue_copy_5(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_msl_copy_cSkaSliderValue_copy_5 */

/* merge_units: begin cSplinedMotion_Scalar0To1_opAssign_5 */
#pragma push /* merge_units */
typedef struct Sub002C3280 { char data[0x18]; } Sub002C3280;
typedef struct Obj002C3280 { int unk0; float f[5]; Sub002C3280 sub; char sub30[8]; unsigned char flag; } Obj002C3280;
extern void cHermiteSplineWithScaledDuration_float_opAssign(Sub002C3280* dst, Sub002C3280* src);
extern float cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_GetTimeLeft(void* src);
extern void cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_Reset(void* dst, Sub002C3280* sub, float value);
/* Copy-assign. */
Obj002C3280* cSplinedMotion_Scalar0To1_opAssign_5(Obj002C3280* dst, Obj002C3280* src)
{
    dst->f[0] = src->f[0];
    dst->f[1] = src->f[1];
    dst->f[2] = src->f[2];
    dst->f[3] = src->f[3];
    dst->f[4] = src->f[4];
    cHermiteSplineWithScaledDuration_float_opAssign(&dst->sub, &src->sub);
    cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_Reset(dst->sub30, &dst->sub, cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_GetTimeLeft(src->sub30));
    dst->flag = src->flag;
    return dst;
}
static inline void merge_flush_cSplinedMotion_Scalar0To1_opAssign_5(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cSplinedMotion_Scalar0To1_opAssign_5 */

/* merge_units: begin cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_Reset_5 */
#pragma push /* merge_units */
typedef struct T2C3310 { char pad[0x10]; float f10; } T2C3310;
typedef struct O2C3310 { T2C3310* t; float v; } O2C3310;
void cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_Reset_5(O2C3310* o, T2C3310* t, float x) {
    o->t = t;
    if (x < 0.0f) {
        x = t->f10;
    }
    o->v = x;
}
static inline void merge_flush_cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_Reset_5(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_Reset_5 */

/* merge_units: begin cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_GetTimeLeft_4 */
#pragma push /* merge_units */
/* Returns the float at +4 (second float of the record). */
float cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_GetTimeLeft_4(Float6* self) {
    return self->v[1];
}

/* Float6 copy (assignment). */
Float6* cHermiteSplineWithScaledDuration_float_opAssign_5(Float6* dst, Float6* src) {
    dst->v[0] = src->v[0];
    dst->v[1] = src->v[1];
    dst->v[2] = src->v[2];
    dst->v[3] = src->v[3];
    dst->v[4] = src->v[4];
    dst->v[5] = src->v[5];
    return dst;
}
static inline void merge_flush_func_002C3330(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_GetTimeLeft_4 */

/* merge_units: begin func_002C3380 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_insert_fill_obj.h"

DEFINE_VECTOR_INSERT_FILL_OBJ(Vector_Insert_2C3380, 0x3C, 0x199999, 0xCCCCC, D_004AC640, D_0049ECF8, 0x5C, opNew_uint_voidP, cSkaSliderValue_ctor_cSkaSliderValueR, std_copy_backward_cSkaSliderValue_copy_backward, std_fill_n_cSkaSliderValue_int_fill_n, std_swap_vectordeleterR_vectordeleterR_9, std_vector_deleter_cSkaSliderValue_dtor)
static inline void merge_flush_func_002C3380(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002C3380 */

/* merge_units: begin std_swap_vectordeleterR_vectordeleterR_62 */
#pragma push /* merge_units */
void std_swap_vectordeleterR_vectordeleterR_62(PtrVec* a, PtrVec* b) {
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
static inline void merge_flush_std_swap_vectordeleterR_vectordeleterR_62(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_swap_vectordeleterR_vectordeleterR_62 */

/* merge_units: begin GuiEquipmentModify_2C3840 */
#pragma push /* merge_units */
struct Elem60Erase;
#if 0 /* merge_units */
extern struct Elem60Erase* cSplinedMotion_Scalar0To1_opAssign(struct Elem60Erase* p, const struct Elem60Erase* a);
#endif /* merge_units */
#define cSplinedMotion_Scalar0To1_opAssign(a0, a1) ((struct Elem60Erase *)cSplinedMotion_Scalar0To1_opAssign((void *)(a0), (void *)(a1))) /* merge_units */

void std_fill_n_cSkaSliderValue_int_fill_n_5(char* p, int n, int a)
{
    while (n != 0) {
        cSplinedMotion_Scalar0To1_opAssign((struct Elem60Erase*)p, (const struct Elem60Erase*)a);
        n--;
        p += 0x3C;
    }
}
#undef cSplinedMotion_Scalar0To1_opAssign /* merge_units */
static inline void merge_flush_GuiEquipmentModify_2C3840(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiEquipmentModify_2C3840 */

/* merge_units: begin std_copy_backward_cSkaSliderValue_copy_backward_5 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "range_copy_backward_assign.h"

/* Copy a range of 60-byte elements backward by assignment. */

DEFINE_RANGE_COPY_BACKWARD_ASSIGN(std_copy_backward_cSkaSliderValue_copy_backward_5, Elem60Erase, cSplinedMotion_Scalar0To1_opAssign)
static inline void merge_flush_std_copy_backward_cSkaSliderValue_copy_backward_5(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_copy_backward_cSkaSliderValue_copy_backward_5 */

/* merge_units: begin func_002C3910 */
#pragma push /* merge_units */
extern AnimChannel* cSplinedMotion_float_ctor_cSplinedMotionR(AnimChannel* self, AnimChannel* src);
extern char D_004DA840[];   /* AnimChannel vtable */

/* AnimChannel copy constructor (inline copy emitted in this unit). */
AnimChannel* AnimChannel_CopyCtor_2C3910(AnimChannel* self, AnimChannel* src) {
    cSplinedMotion_float_ctor_cSplinedMotionR(self, src);
    self->base.vtable = D_004DA840;
    self->wrap = src->wrap;
    return self;
}
static inline void merge_flush_func_002C3910(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002C3910 */

/* merge_units: begin cSplinedMotion_float_ctor_cSplinedMotionR_4 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#define VC_(p) ((int (*)())(p))
#pragma mpwc_relax on
extern int D_004DA380;

int cSplinedMotion_float_ctor_cSplinedMotionR_4(int arg0, int arg1) {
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
static inline void merge_flush_cSplinedMotion_float_ctor_cSplinedMotionR_4(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cSplinedMotion_float_ctor_cSplinedMotionR_4 */

/* merge_units: begin std_vector_imp_cSkaSwitchValue_erase_4 */
#pragma push /* merge_units */
#include "pod8_vector_erase.h"

/* Erase a range from a vector of 8-byte elements. */
DEFINE_POD8_VECTOR_ERASE(std_vector_imp_cSkaSwitchValue_erase_4)
static inline void merge_flush_func_002C3A00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_imp_cSkaSwitchValue_erase_4 */

/* merge_units: begin func_002C3B60 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_insert_fill8.h"

DEFINE_VECTOR_INSERT_FILL8(Vector_Insert_2C3B60, D_004AC640, D_0049ECE8, 0x5C, std_swap_vectordeleterR_vectordeleterR_10, std_vector_deleter_cSkaSwitchValue_dtor)
static inline void merge_flush_func_002C3B60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002C3B60 */

/* merge_units: begin std_swap_vectordeleterR_vectordeleterR_63 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


void std_swap_vectordeleterR_vectordeleterR_63(PtrVec* a, PtrVec* b) {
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

/* Vector clear (count = 0). */
void Vector_Clear_2C3FE0(PtrVec* v) {
    v->count = 0;
}
static inline void merge_flush_std_swap_vectordeleterR_vectordeleterR_63(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_swap_vectordeleterR_vectordeleterR_63 */

/* merge_units: begin func_002C3FF0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "string_compare_range.h"

/* String compare of a substring against a buffer. */
extern "C" { char D_004AC680[] = "string compare: pos > len"; }
DEFINE_STRING_COMPARE_RANGE(String_Compare_2C3FF0, D_004AC680)
static inline void merge_flush_func_002C3FF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002C3FF0 */

/* merge_units: begin std_vector_deleter_cSkaSliderValue_dtor_5 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_release_dtor.h"

/* Destroy a vector through its allocator, optionally delete. */
DEFINE_VECTOR_RELEASE_DTOR(std_vector_deleter_cSkaSliderValue_dtor_5, std_vector_deleter_cSkaSliderValue_clear, opDelete_cSkaSliderValueP_int_bool_charP_etc, D_0049ECD8)
static inline void merge_flush_std_vector_deleter_cSkaSliderValue_dtor_5(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_deleter_cSkaSliderValue_dtor_5 */

/* merge_units: begin opDelete_cSkaSliderValueP_int_bool_charP_etc_4 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "guarded_destroy_release.h"

/* Destroy and free an allocation under the allocator guard. */
DEFINE_GUARDED_DESTROY_RELEASE(opDelete_cSkaSliderValueP_int_bool_charP_etc_4, cSplinedMotion_Scalar0To1_dtor)
static inline void merge_flush_opDelete_cSkaSliderValueP_int_bool_charP_etc_4(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end opDelete_cSkaSliderValueP_int_bool_charP_etc_4 */

/* merge_units: begin std_vector_deleter_cSkaSwitchValue_dtor_5 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Destroy a vector: destroy elements, free the buffer, optionally delete. */
DEFINE_VECTOR_DESTROY_DTOR(std_vector_deleter_cSkaSwitchValue_dtor_5, std_vector_deleter_cSkaSwitchValue_clear)
static inline void merge_flush_std_vector_deleter_cSkaSwitchValue_dtor_5(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_deleter_cSkaSwitchValue_dtor_5 */

/* merge_units: begin std_vector_deleter_cSkaSwitchValue_clear_4 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


/* Vector clear (count = 0). */
void std_vector_deleter_cSkaSwitchValue_clear_4(PtrVec* v) {
    v->count = 0;
}
static inline void merge_flush_func_002C4370(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_deleter_cSkaSwitchValue_clear_4 */

/* merge_units: begin std_vector_deleter_cSkaSliderValue_clear_5 */
#pragma push /* merge_units */
typedef struct G3E_002C4380 { char pad[0x3C]; } G3E_002C4380;
typedef struct G3A_002C4380 { int vt; int count; G3E_002C4380* data; } G3A_002C4380;
#if 0 /* merge_units */
extern void cSkaSliderValue_dtor(struct Elem60Erase* p, int x);
#endif /* merge_units */
#define cSkaSliderValue_dtor(a0, a1) (cSkaSliderValue_dtor((void *)(a0), (a1))) /* merge_units */

void std_vector_deleter_cSkaSliderValue_clear_5(G3A_002C4380* a) {
    G3E_002C4380* begin = a->data;
    G3E_002C4380* p = begin + a->count;
    while (begin < p) {
        p--;
        cSkaSliderValue_dtor((struct Elem60Erase*)p, -1);
    }
    a->count = 0;
}
#undef cSkaSliderValue_dtor /* merge_units */
static inline void merge_flush_std_vector_deleter_cSkaSliderValue_clear_5(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_deleter_cSkaSliderValue_clear_5 */

/* merge_units: begin func_002C4400 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "guarded_new.h"

/* Factory: allocate a 0x960-byte object and construct it. */
extern "C" { char D_004AC6D8[] = "guiWidget.hh"; }
DEFINE_GUARDED_NEW_CTOR(ConcreteWidgetClassRep_GuiEquipmentModify_Create, 0x960, D_004AC6D8, GuiEquipmentModify_ctor)
static inline void merge_flush_func_002C4400(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002C4400 */

/* merge_units: begin std_basic_string_char_char_traits_char_ctor_charP_5 */
#pragma push /* merge_units */
typedef struct SsoString { int words[3]; } SsoString;
typedef struct Allocator { char unused; } Allocator; /* empty allocator object passed by value */
extern int strlen(const char* s); /* strlen */
extern void std_basic_string_char_char_traits_char_reserve(SsoString* s, int capacity);
extern void* std_basic_string_char_char_traits_char_do_replace(SsoString* s, int pos, int count, const char* first, const char* last, Allocator alloc);

/* String constructor from a C string. */
SsoString* std_basic_string_char_char_traits_char_ctor_charP_5(SsoString* self, const char* text)
{
    Allocator alloc;
    int len;
    self->words[0] = 0;
    self->words[1] = 0;
    self->words[2] = 0;
    len = strlen(text);
    std_basic_string_char_char_traits_char_reserve(self, len);
    std_basic_string_char_char_traits_char_do_replace(self, 0, 0, text, text + len, alloc);
    return self;
}
static inline void merge_flush_std_basic_string_char_char_traits_char_ctor_charP_5(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_basic_string_char_char_traits_char_ctor_charP_5 */
