/*
 * main/hud: range (4 files, 00245C90-00245E30)
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* headers shared by the blocks below */
#pragma push
#pragma cplusplus on
#include "buf_holder_dtor.h"
#pragma pop
#pragma push
#pragma cplusplus on
#include "obj_list_dtor.h"
#pragma pop
#include "types.h"

/* merge_units: begin func_00245C90 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR(std_vector_cInterfaceElementPtr_dtor)
#pragma pop /* merge_units */
/* merge_units: end func_00245C90 */

/* merge_units: begin func_00245D80 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Destroy an object list: erase all nodes, optionally delete. */
DEFINE_OBJ_LIST_DTOR(std_list_tCalloutPtr_dtor)
#pragma pop /* merge_units */
/* merge_units: end func_00245D80 */

/* merge_units: begin func_00245E00 */
#pragma push /* merge_units */
extern int GuiGameScreen_AddXAAudio(int, int, int, int);

void HudObject_Subtitle(int a0) {
    int a1, a2, a3, v0;
    int cond;

    a0 = *(int*)((char*)a0 + 1700);
    cond = a0 == 0;
    if (cond) goto L00245E20;
    v0 = GuiGameScreen_AddXAAudio(a0, a1, a2, a3);
L00245E20:;
    goto ret;
ret:;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00245E00(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_00245E00 */

/* merge_units: begin func_00245E30 */
#pragma push /* merge_units */
typedef struct List245E { int cap; int count; int* data; } List245E;
typedef struct Mgr245E { char pad[0xD4]; List245E* list; } Mgr245E;
typedef struct Obj245E { char pad[0x54]; int* ctx; char pad2[0x24]; char m7C[4]; } Obj245E;
extern Mgr245E* g_WeaponDatabase;
extern int nHud_CreateHudElement(int ctx, int id);
extern void std_vector_cInterfaceElementPtr_push_back(void* set, int* h);
extern void cInterfaceElement_Activate(int h, int v);
#pragma opt_strength_reduction off
void cHud_LoadScopes(Obj245E* s) {
    int ctx = *s->ctx;
    List245E* list = g_WeaponDatabase->list;
    int i;
    for (i = 0; i < list->count; i++) {
        int h[1];
        h[0] = nHud_CreateHudElement(ctx, list->data[i]);
        std_vector_cInterfaceElementPtr_push_back(s->m7C, h);
        cInterfaceElement_Activate(h[0], 0);
    }
}
#pragma opt_strength_reduction reset
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00245E30(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_00245E30 */
