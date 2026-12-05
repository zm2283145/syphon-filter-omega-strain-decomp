/*
 * SFOGame/Source/GuiGameScreen: 4 files, 0045C480-0045C5E0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0045C480 */
#pragma push /* merge_units */
#include "types.h"

#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#define VC_(p) ((int (*)())(p))
#pragma mpwc_relax on
int cWeaponDB_GetEntry(int, int);
int cWeapon_GetWeaponEntry(int);
int cWeapon_StoreWeapon_void(int, int);
#if 0 /* merge_units */
int cWeapon_GetWeaponSlot(int, int);
#endif /* merge_units */
int cWeapon_GetWeaponSlot(...); /* merge_units */
#define cWeapon_GetWeaponSlot(a0, a1) (cWeapon_GetWeaponSlot((int)(a0), (int)(a1))) /* merge_units */

int cPlayer_SelectWeapon(char * , int);
extern char * g_LocalPlayer;
extern int g_WeaponDatabase;

void GuiGameScreen_SelectCurrentWeapon(char * arg0) {
    int temp_a1;
    int temp_s2;
    int temp_a1_2;
    char * temp_s1;
    int temp_v0;

    temp_a1 = F_(arg0, 0x90, int);
    if (temp_a1 != -1) {
        temp_a1_2 = temp_a1 * 4;
        temp_s2 = *(int *)((char *)F_(arg0, 0x78, int) + temp_a1_2);
        temp_s1 = (char *)(F_(g_LocalPlayer, 0x30, int));
        if (temp_s2 != -2) {
            if ((cWeapon_GetWeaponSlot(temp_s2, temp_a1_2) & 0xFF) < 6) {
                temp_v0 = cWeaponDB_GetEntry(g_WeaponDatabase, temp_s2);
                if ((temp_v0 != 0) && (temp_v0 != cWeapon_GetWeaponEntry(F_(temp_s1, 0x3524, int)))) {
                    cPlayer_SelectWeapon(g_LocalPlayer, temp_s2);
                }
            }
        } else {
            cWeapon_StoreWeapon_void(F_(temp_s1, 0x3524, int), temp_a1_2);
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cWeapon_GetWeaponSlot /* merge_units */
static inline void merge_flush_func_0045C480(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0045C480 */

/* merge_units: begin func_0045C540 */
#pragma push /* merge_units */
typedef struct W45C540 { char p[0x6C]; void* f6C; char p70[4]; int count; char p78[0x18]; int sel; char p94[8]; unsigned char b9C; } W45C540;
#if 0 /* merge_units */
extern void GuiGameScreen_UpdateWeaponPanels(W45C540* w);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Scr_5C5E0; /* merge_units */
#pragma pop /* merge_units */
void GuiGameScreen_UpdateWeaponPanels(struct Scr_5C5E0* s); /* merge_units */
#define GuiGameScreen_UpdateWeaponPanels(a0) (GuiGameScreen_UpdateWeaponPanels((void *)(a0))) /* merge_units */

extern void* Gui_Canvas(void);
extern void GuiWidget_SendMessage(void* w, void* src, int kind, int a, int b);
void GuiGameScreen_CycleWeaponSelect(W45C540* w, int dir)
{
    int i;
    if (w->count <= 1) return;
    w->b9C = 1;
    i = w->sel + (dir ? 1 : -1);
    if (i < 0) i = w->count - 1; else if (!(i < w->count)) i = 0;
    w->sel = i;
    GuiGameScreen_UpdateWeaponPanels(w);
    GuiWidget_SendMessage(w->f6C, Gui_Canvas(), 0x10, 0, 0);
}
/* merge_units: generate this block's code under its own pragmas */
#undef GuiGameScreen_UpdateWeaponPanels /* merge_units */
static inline void merge_flush_func_0045C540(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0045C540 */

/* merge_units: begin func_0045C5E0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct Wd_5C5E0 { char pad[0x50]; float f50; char pad54[0xC]; char m60[0x40]; char padA0[4]; unsigned char bA4; };
struct Sub_5C5E0 { char pad[0x14]; unsigned short flags; };
struct Scr_5C5E0 {
    char pad[0x6C];
    Sub_5C5E0* sub;
    char pad70[4];
    int count;
    int* items;
    char pad7C[0x90 - 0x7C];
    int cur;
    char pad94[0xA8 - 0x94];
    Wd_5C5E0* panels[5];
    char padBC[0xD8 - 0xBC];
    int xD8;
};
extern "C" {
void GuiWeaponDisplay_SetItem(Wd_5C5E0* w, int item, int a, int b);
void GuiWeaponDisplay_SetWeapon(Wd_5C5E0* w, int item);
void GuiGameScreen_UpdateWeaponPanels(Scr_5C5E0* s);
}
static inline void UM(void* p0) { void* p = p0; int t; __asm__ volatile("sqc2 $vf0, 0x30(%1); qmfc2.ni %0, $vf0; pcpyud %0, %0, $zero; sq %0, 0x10(%1); pexcw %0, %0; sq %0, 0x20(%1); pcpyud %0, %0, $zero; sq %0, 0x0(%1)" : "=&r"(t) : "r"(p) : "memory"); }
#pragma opt_rotateloops off
void GuiGameScreen_UpdateWeaponPanels(Scr_5C5E0* s)
{
    int idx;
    bool done;
    int i;
    if (!s->sub || !(s->sub->flags & 4)) return;
    idx = s->cur;
    done = false;
    for (i = 0; i < 5; i++) {
        if (!done) {
            int item = s->items[idx];
            if (item == -2) GuiWeaponDisplay_SetItem(s->panels[i], -2, s->xD8, 0);
            else GuiWeaponDisplay_SetWeapon(s->panels[i], item);
            idx++;
            if (idx >= s->count) idx = 0;
            if (idx == s->cur) done = true;
        } else {
            GuiWeaponDisplay_SetWeapon(s->panels[i], -1);
        }
    }
    { Wd_5C5E0* p = s->panels[0]; p->bA4 = s->items[s->cur] != -2; }
    {
        Wd_5C5E0* w = s->panels[0];
        UM(w->m60);
        w->f50 = 0.0f;
    }
}
static inline void merge_flush_func_0045C5E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0045C5E0 */

/* merge_units: begin func_0045C760 */
#pragma push /* merge_units */
typedef struct Slot45 { char p0[8]; int id; char pc[4]; } Slot45;
typedef struct Slots45 { Slot45 e[8]; char p80[4]; unsigned char sel; } Slots45;
typedef struct Gm45 { char p[0x3524]; Slots45* s; } Gm45;
typedef struct Root45 { char p[0x30]; Gm45* g; } Root45;
typedef struct W45C760 { char p[0x70]; PtrVec vec; char p7c[0x14]; int idx; char p94[0x48]; int vis; } W45C760;
#if 0 /* merge_units */
extern Root45* g_LocalPlayer;
#endif /* merge_units */
#define g_LocalPlayer (*(Root45 **)&g_LocalPlayer) /* merge_units */

extern int D_00497B18;
#if 0 /* merge_units */
extern int cWeapon_GetWeaponSlot(int);
#endif /* merge_units */
#define cWeapon_GetWeaponSlot(a0) (cWeapon_GetWeaponSlot((int)(a0))) /* merge_units */

extern void std_vector_int_push_back(PtrVec*, int*);
extern int cArray_int_Iterator_opNe(Iter*, Iter*);
extern Iter* cArray_int_Iterator_opInc(Iter*);
extern Word* cArray_int_Iterator_ctor_IteratorR(Word*, Iter*);
extern int* cArray_int_Iterator_opMul(Iter*);
extern void cArray_int_End(Iter*, PtrVec*);
extern void cArray_int_Begin(Iter*, PtrVec*);
extern Word* cArray_int_Iterator_ctor_wrapiteratorR(Word*, Iter*);
extern void std_vector_int_end_void_2(Iter*, PtrVec*);
static inline Word* find45(Word* out, Iter* b, Iter* e, int* v)
{
    while (cArray_int_Iterator_opNe(b, e)) {
        if (*v == *cArray_int_Iterator_opMul(b)) {
            cArray_int_Iterator_ctor_IteratorR(out, b);
            return out;
        }
        cArray_int_Iterator_opInc(b);
    }
    cArray_int_Iterator_ctor_IteratorR(out, e);
    return out;
}
void GuiGameScreen_BuildWeaponSelectList(W45C760* w)
{
    Slots45* s = g_LocalPlayer->g->s;
    int cur;
    int start, i, n;
    cur = s->sel != 6 ? s->e[s->sel].id : -1;
    w->vec.count = 0;
    w->idx = -1;
    start = cur != -1 ? (unsigned char)cWeapon_GetWeaponSlot(cur) : 0;
    i = start;
    n = 0;
    do {
        int item;
        Word found;
        Word endc;
        Iter tmp;
        Iter b;
        Iter e; Word* r;
        if ((item = s->e[i & 0xFF].id) != -1) {
            std_vector_int_end_void_2(&tmp, &w->vec);
            cArray_int_Iterator_ctor_wrapiteratorR(&endc, &tmp);
            cArray_int_Begin(&b, &w->vec);
            cArray_int_End(&e, &w->vec);
            if (r = find45(&found, &b, &e, &item), r->value == endc.value) {
                std_vector_int_push_back(&w->vec, &item);
                if (cur == item) w->idx = n;
                n++;
            }
        }
        i++;
        if (i >= 6) i = 0;
    } while (i != start);
    std_vector_int_push_back(&w->vec, &D_00497B18);
    if (w->idx == -1) w->idx = w->vec.count - 1;
    w->vis = w->vec.count < 5 ? w->vec.count : 5;
}
#undef g_LocalPlayer /* merge_units */
#undef cWeapon_GetWeaponSlot /* merge_units */
static inline void merge_flush_func_0045C760(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0045C760 */
