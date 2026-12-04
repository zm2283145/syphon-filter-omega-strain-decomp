/*
 * main/GuiEquipmentModify: 13 files, 002C1E00-002C26A0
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
#pragma pop /* merge_units */
/* merge_units: end func_002C1E00 */

/* merge_units: begin func_002C1EA0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "base_dtor_chain.h"

/* Deleting destructor that runs the base destructor. */
DEFINE_BASE_DTOR_CHAIN(func_002C1EA0, std_vector_imp_cSkeletonBBoxContributionPtr_1_dtor)
#pragma pop /* merge_units */
/* merge_units: end func_002C1EA0 */

/* merge_units: begin func_002C1F00 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "buf_holder_dtor.h"

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR_SHALLOW(func_002C1F00)
#pragma pop /* merge_units */
/* merge_units: end func_002C1F00 */

/* merge_units: begin func_002C1FF0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


extern int std_vector_pod_int_insert(PtrVec* v, int* pos, int n, int value);

/* Vector end(). */
int* func_002C1FF0(PtrVec* v) {
    return v->data + v->count;
}

void func_002C2010(Iter* out, void* self, Iter* src) {
    out->p = src->p;
}

/* Vector data pointer. */
int* func_002C2020(PtrVec* v) {
    return v->data;
}

int** func_002C2030(PtrVec* v) {
    return &v->data;
}

/* Vector push_back. */
int func_002C2040(PtrVec* v, int value) {
    return std_vector_pod_int_insert(v, v->data + v->count, 1, value);
}
#pragma pop /* merge_units */
/* merge_units: end func_002C1FF0 */

/* merge_units: begin func_002C2060 */
#pragma push /* merge_units */
typedef struct Obj2C20 {
    char pad00[0xC];
    unsigned char flag; /* 0x0C */
} Obj2C20;

extern void std_vector_imp_cSkeletonBBoxContributionPtr_1_ctor(Obj2C20* self, int* src, unsigned char flag);
extern void std_vector_pod_int_reserve(Obj2C20* self, int value);

/* Constructor: base init, copies *src and stores the flag byte. */
Obj2C20* func_002C2060(Obj2C20* self, int* src, unsigned char flag) {
    std_vector_imp_cSkeletonBBoxContributionPtr_1_ctor(self, src, flag);
    std_vector_pod_int_reserve(self, *src);
    self->flag = flag;
    return self;
}
#pragma pop /* merge_units */
/* merge_units: end func_002C2060 */

/* merge_units: begin func_002C20B0 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR(func_002C20B0)
#pragma pop /* merge_units */
/* merge_units: end func_002C20B0 */

/* merge_units: begin func_002C21A0 */
#pragma push /* merge_units */
#include "loose02_types.h"

extern void* g_WeaponDatabase;                    /* weapon definition table */
extern GuiEquipmentModifyObj* D_0051EE10;   /* GuiEquipmentModify instance */
extern WeaponDefL2* cWeaponDB_GetEntry(void* table, int id);
extern int GuiEquipmentModify_DrawGun(GuiEquipmentModifyObj* screen, WeaponLinkL2* link, int arg);

Rel* func_002C21A0(Rel* r) {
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
#pragma pop /* merge_units */
/* merge_units: end func_002C21A0 */

/* merge_units: begin func_002C2290 */
#pragma push /* merge_units */
typedef struct { char p0[0x40A]; short h40A; } O2C2290;
typedef struct { char p0[0x2470]; O2C2290* arr[1]; } P2C2290;
typedef struct { char p0[0x4C]; P2C2290* p4C; char p50[0x34]; int f84; int f88; char p8C[0x44]; int fD0; char pD4[0x28]; int fFC; } G2C2290;
typedef struct { char p0[0xF0]; unsigned char kind; char pF1[0x2B]; O2C2290* alt; } W2C2290;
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
#define GuiEquipmentModify_DrawGun(a0, a1, a2) ((void)GuiEquipmentModify_DrawGun((GuiEquipmentModifyObj *)(a0), (WeaponLinkL2 *)(a1), (a2))) /* merge_units */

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
#pragma pop /* merge_units */
/* merge_units: end cCAMERA_GOBJ_NextFrame_4 */

/* merge_units: begin func_002C23F0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "name_tree_find.h"

/* Find a name key in a tree; end() when absent. */
DEFINE_NAME_TREE_FIND(func_002C23F0)
#pragma pop /* merge_units */
/* merge_units: end func_002C23F0 */

/* merge_units: begin func_002C2510 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_init_range.h"

struct VRElem20 { float a; float b; unsigned char c; int d; int e; };
extern "C" { char D_004AC620[] = "vector length error\n"; }
DEFINE_VECTOR_INIT_RANGE(func_002C2510, VRElem20, 0x4CCCCC, D_004AC620, D_0049ED58, 0x5C)
#pragma pop /* merge_units */
/* merge_units: end func_002C2510 */

/* merge_units: begin func_002C26A0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "tree_find.h"

/* Find a key in a tree; end() when absent. */
DEFINE_TREE_FIND(func_002C26A0, std_basic_string_char_char_traits_char_compare_basicstringR)
#pragma pop /* merge_units */
/* merge_units: end func_002C26A0 */
