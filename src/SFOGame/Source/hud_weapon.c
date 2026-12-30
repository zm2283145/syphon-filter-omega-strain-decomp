/*
 * SFOGame/Source/hud_weapon: 6 files, 00258E10-00259420
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00258E10 */
#pragma push /* merge_units */
#include "types.h"
#pragma cplusplus on
#include "vector_insert_fill_tw.h"

struct VIElemIF { int a; float b; };
extern "C" { char D_004A7B60[] = "vector::insert length error\n"; }
DEFINE_VECTOR_INSERT_FILL_TW(std_vector_imp_cSafePtr_cGOBJ_insert, VIElemIF, 0xC00000, 0x600000, D_004A7B60, D_004A7C58, 0x5C, std_swap_vectordeleterR_vectordeleterR_23, std_vector_deleter_cSafePtr_cGOBJ_dtor)
static inline void merge_flush_func_00258E10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00258E10 */

/* merge_units: begin func_00259250 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


/* Declared by DEFINE_VECTOR_INSERT_FILL_* with the vector type of std_vector_imp_cSafePtr_cGOBJ_insert. */
struct std_vector_imp_cSafePtr_cGOBJ_insert_V;
void std_swap_vectordeleterR_vectordeleterR_23(struct std_vector_imp_cSafePtr_cGOBJ_insert_V* av, struct std_vector_imp_cSafePtr_cGOBJ_insert_V* bv) {
    PtrVec* a = (PtrVec*)av;
    PtrVec* b = (PtrVec*)bv;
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
static inline void merge_flush_func_00259250(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00259250 */

/* merge_units: begin func_00259290 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "base_dtor_chain.h"

/* Deleting destructor that runs the base destructor. */
DEFINE_BASE_DTOR_CHAIN(cLList_CrateSavePtr_dtor, cLList_voidPtr_dtor)
static inline void merge_flush_func_00259290(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00259290 */

/* merge_units: begin func_002592F0 */
#pragma push /* merge_units */
typedef struct V4_92F0 { float x, y, z, w; } V4_92F0;
typedef struct Box_92F0 { V4_92F0 mn; V4_92F0 mx; } Box_92F0;
extern signed char D_004F7FB0;
extern Box_92F0 D_004F7FC0;
extern char* g_WeaponDatabase;
typedef struct Self_92F0 { char pad[0x60]; char* p; unsigned char idx; } Self_92F0;
void* cHudWeapon_GetBBox(Self_92F0* self)
{
    char* p;
    if (!D_004F7FB0) {
        D_004F7FC0.mn.x = 3.4028235e38f; D_004F7FC0.mn.y = 3.4028235e38f; D_004F7FC0.mn.z = 3.4028235e38f; D_004F7FC0.mn.w = 1.0f;
        D_004F7FC0.mx.x = -3.4028235e38f; D_004F7FC0.mx.y = -3.4028235e38f; D_004F7FC0.mx.z = -3.4028235e38f; D_004F7FC0.mx.w = 1.0f;
        D_004F7FB0 = 1;
    }
    p = self->p;
    if (!p && self->idx != 7) p = ((char**)(g_WeaponDatabase + 0xB8))[self->idx];
    return p ? (void*)(p + 0x3E0) : (void*)&D_004F7FC0;
}
static inline void merge_flush_func_002592F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002592F0 */

/* merge_units: begin func_002593B0 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#define VC_(p) ((int (*)())(p))
#pragma mpwc_relax on
int gunList_GunRender(int, int, char *, int);
extern char cMatrix_sUnitMatrix;

void cHudWeapon_Render(char * arg0) {
    int var_a0;
    unsigned char temp_a1;

    var_a0 = F_(arg0, 0x60, int);
    if (var_a0 == 0) {
        temp_a1 = F_(arg0, 0x64, unsigned char);
        if (temp_a1 != 7) {
            var_a0 = ((int *)(g_WeaponDatabase + 0xB8))[temp_a1];
        }
    }
    if (var_a0 != 0) {
        gunList_GunRender(var_a0, F_(arg0, 0x38, int), &cMatrix_sUnitMatrix, 1);
    }
}
static inline void merge_flush_func_002593B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002593B0 */

/* merge_units: begin backpack_259420 */
#pragma push /* merge_units */
typedef struct Obj68 {
    void* vtable;
    char pad[0x2B];
    unsigned char unk2F;
    char pad2[8];
    int unk38;
    char pad3[0x24];
    int unk60;
    unsigned char unk64;
} Obj68;

extern int cHudWeapon_vtable;
extern void nGobjManager_GetNextId(int*, int);
extern void cGOBJ_ctor(Obj68*, int*, int, int*);

/* Constructor: base init with resource 0xF5, then sets the vtable and defaults. */
Obj68* cHudWeapon_ctor(Obj68* o) {
    int res;
    int extra = 0;
    nGobjManager_GetNextId(&res, 0xF5);
    cGOBJ_ctor(o, &res, 3, &extra);
    o->vtable = &cHudWeapon_vtable;
    o->unk60 = 0;
    o->unk64 = 7;
    o->unk2F = 1;
    o->unk38 = 2;
    return o;
}
static inline void merge_flush_backpack_259420(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end backpack_259420 */
