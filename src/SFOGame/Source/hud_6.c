/*
 * SFOGame/Source/hud: 7 files, 00245C90-00245EE0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00245C90 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "buf_holder_dtor.h"
#pragma pop
#pragma push
#pragma cplusplus on
#include "obj_list_dtor.h"
#pragma pop
#include "types.h"

#pragma cplusplus on

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR(std_vector_cInterfaceElementPtr_dtor)
static inline void merge_flush_func_00245C90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00245C90 */

/* merge_units: begin func_00245D80 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Destroy an object list: erase all nodes, optionally delete. */
DEFINE_OBJ_LIST_DTOR(std_list_tCalloutPtr_dtor)
static inline void merge_flush_func_00245D80(void) {} /* merge_units */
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
static inline void merge_flush_func_00245E00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00245E00 */

/* merge_units: begin func_00245E30 */
#pragma push /* merge_units */
typedef struct List245E { int cap; int count; int* data; } List245E;
typedef struct Mgr245E { char pad[0xD4]; List245E* list; } Mgr245E;
typedef struct Obj245E { char pad[0x54]; int* ctx; char pad2[0x24]; char m7C[4]; } Obj245E;
extern Mgr245E* g_WeaponDatabase;
extern int nHud_CreateHudElement(int ctx, int id);
#if 0 /* merge_units */
extern void std_vector_cInterfaceElementPtr_push_back(void* set, int* h);
#endif /* merge_units */
int std_vector_cInterfaceElementPtr_push_back(); /* merge_units */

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
static inline void merge_flush_func_00245E30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00245E30 */

/* merge_units: begin func_00245EE0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit: hud.cc. Functions are named by address
 * until real names are known.
 */

#include "hud_types.h"

extern int std_vector_pod_int_insert(PtrVec* v, int* pos, int n, int value);

/* push_back on a pointer vector. */
int std_vector_cInterfaceElementPtr_push_back(PtrVec* v, int value) {
    return std_vector_pod_int_insert(v, v->data + v->count, 1, value);
}
static inline void merge_flush_func_00245EE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00245EE0 */

/* merge_units: begin func_00245F00 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "alloc_guard.h"
#pragma pop
#pragma push
#pragma cplusplus on
#include "vtable_base_dtor.h"
#pragma pop

#pragma cplusplus on
struct Stack_245F00 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20();
    virtual void Draw(); virtual void Update(float dt);
    virtual void Show(void* p, int a); virtual void Hide(void* p);
};
struct Widget_245F00 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual int IsA(void* type);
};
struct Elem_245F00 { char pad[0x10]; unsigned char b10; char pad11[0x58 - 0x11]; unsigned char b58; };
struct Model_245F00 { char pad[0x74]; Elem_245F00* f74; };
struct Node_245F00 { char pad[0x62]; unsigned char b62; };
struct Link_245F00 { void* owner; };
struct Snd_245F00 { char pad[0x280]; int f280[1]; };
struct Sub7C_245F00 { char pad[0xC]; unsigned char bC; };
struct Hud_245F00 {
    char pad0[0xC];
    unsigned char bC;
    char padD[0x50 - 0xD];
    int f50;
    void** f54;
    void* f58;
    void* f5C;
    void* f60;
    int f64;
    int f68;
    int f6C;
    int f70;
    int f74;
    int f78;
    Sub7C_245F00 m7C;
    char pad8C_[0x8C - 0x7C - sizeof(Sub7C_245F00)];
    int f8C;
    char m90[0xD0 - 0x90];
    Link_245F00 mD0;
    char padD4[0xEC - 0xD4];
    int fEC;
    int fF0;
    char padF4[0x100 - 0xF4];
    char m100[0x630 - 0x100];
    void* f630;
    char m634[0x69C - 0x634];
    Model_245F00* f69C;
    Link_245F00* f6A0;
    void* f6A4;
    unsigned char b6A8;
    unsigned char b6A9;
    unsigned char b6AA;
    int f6AC;
    unsigned char b6B0;
    int f6B4;
    char pad6B8[0x6BC - 0x6B8];
    Widget_245F00* f6BC;
    Widget_245F00* f6C0;
    int f6C4;
    unsigned char b6C8;
    int f6CC;
    char pad6D0[0x6D4 - 0x6D0];
    Widget_245F00* f6D4;
    Widget_245F00* f6D8;
    int f6DC;
    float f6E0;
    char pad6E4[0x6E8 - 0x6E4];
    char m6E8[0xC];
};
extern "C" {
extern char D_004A7210[];
extern char D_004A7248[];
extern char D_004A7260[];
extern char D_004A7278[];
extern char D_004A7288[];
extern char D_004A72B8[];
extern char D_004A72C8[];
extern char D_004A72E0[];
extern char D_004A72F8[];
extern char D_004A7308[];
extern char D_004A7310[];
extern char D_004A7328[];
extern char D_004A7338[];
extern char D_004A7348[];
extern char D_004A7360[];
extern char D_004A7378[];
extern char D_004A7388[];
extern char D_004A7398[];
extern char D_004A73B0[];
extern char D_004A73C0[];
extern char D_004A73D0[];
extern char D_004A73E8[];
extern char D_004A73F8[];
extern char D_004A7400[];
extern char D_004A7410[];
extern char D_004A7420[];
extern char D_004A7438[];
extern char D_004A7520[];
extern signed char D_004F7D40;
extern Node_245F00* D_004F7D90;
extern Node_245F00* D_004F7DA0;
extern Node_245F00* D_004F7DA4;
extern Node_245F00* D_004F7DA8;
extern Node_245F00* D_004F7DAC;
extern Node_245F00* D_004F7DB0;
extern void* D_004FFC04;
void* Gui_Manager(void);
Stack_245F00* Gui_Canvas(void);
void cHud_ChangeGadget(Hud_245F00* h, int on);
void* cMemMan_Allocate(int pool, int size, char* file, int line);
void cHudTargetManager_ctor(void* p);
void std_list_deleter_voidPtr_ctor_void(void* p);
Snd_245F00* GetMachine(void);
void** LoadInterface_charP_cHogListR(int a, int b);
void cHud_UseNightVisionColors(Hud_245F00* h, int a);
void Hud_InitCalloutRects(Hud_245F00* h);
void cLList_cHudTargetsObserverPtr_PushBackActual(void* mgr, Link_245F00** l);
void std_vector_cInterfaceElementPtr_ctor(void* p);
void std_vector_PDAQuip_ctor(Hud_245F00* h);
void cHudWeapon_ctor(void* p);
#if 0 /* merge_units */
int nHud_CreateHudElement(void* a, char* name);
#endif /* merge_units */
namespace mu_func_00245F00 { extern "C" int nHud_CreateHudElement(void* a, char* name); } /* merge_units */
#define nHud_CreateHudElement mu_func_00245F00::nHud_CreateHudElement /* merge_units */

void cHudRadar_ctor(void* a, void* b);
Link_245F00* cMap_ctor(void* p, int a, int b);
void cGameFrontEnd_InitGui(void* a, int b);
void cInterfaceElement_SetGobj(void* a, void* b);
void cInterfaceElement_Activate(int a, int b);
void cInterfaceModel_SetPerspective(void* a, int b);
void* cInterfaceModel_GetChild(void* a, char* name);
void cInterfaceModel_Activate(void* a, int b, int c);
void* cInterfaceModel_CreateInstance(void* a);
void cInfoBar_SetScrolling(void* a, int b);
void cInfoBar_ctor(void* a, int b, int c);
void* GuiManager_ConstructGui(void* list, char* a, char* b);
void GuiManager_OpenGui(void* list, char* a, char* b);
Widget_245F00* GuiWidget_FindChild_charP(void* a, char* name);
}

#pragma inline_depth(10)
static inline void* Alloc_245F00(int n, int line) { AllocGuard g; return cMemMan_Allocate(0, n, D_004A7210, line); }
static inline void Reg_245F00(void* mgr, Link_245F00* l) { l->owner = mgr; cLList_cHudTargetsObserverPtr_PushBackActual(mgr, &l); }
static inline Widget_245F00* Cast_245F00(Widget_245F00* w, void* t) { return w && w->IsA(t) ? w : 0; }
extern "C" Hud_245F00* cHud_ctor(Hud_245F00* h, int a1, int a2, int a3)
{
    void* root;
    void* grp;
    Widget_245F00* wa;
    Widget_245F00* wb;
    std_vector_PDAQuip_ctor(h);
    h->bC = 1;
    h->f50 = a1;
    h->f54 = LoadInterface_charP_cHogListR(a2, a1);
    h->f58 = cInterfaceModel_GetChild(*h->f54, D_004A72B8);
    h->f5C = cInterfaceModel_GetChild(*h->f54, D_004A72C8);
    h->f60 = cInterfaceModel_GetChild(*h->f54, D_004A72E0);
    h->f64 = 0;
    h->f68 = 0;
    {
        Sub7C_245F00* s = &h->m7C;
        std_vector_cInterfaceElementPtr_ctor(s);
        s->bC = 1;
    }
    cHudTargetManager_ctor(h->m90);
    cHudRadar_ctor(&h->mD0, cInterfaceModel_GetChild(*h->f54, D_004A72F8));
    h->fEC = 0;
    {
        signed char c = D_004F7D40;
        int v = *(int*)((unsigned char)c * 4 + (char*)GetMachine()->f280);
        cInfoBar_ctor(h->m100, nHud_CreateHudElement(*h->f54, D_004A7308), v);
    }
    cHudWeapon_ctor(h->m634);
    {
        Link_245F00* p;
        p = (Link_245F00*)Alloc_245F00(0xA0, 0xE0);
        if (p) p = cMap_ctor(p, h->f50, a3);
        h->f6A0 = p;
    }
    h->f6A4 = 0;
    h->b6A8 = 0;
    h->b6A9 = 0;
    h->b6AA = 0;
    h->f6BC = 0;
    h->f6C0 = 0;
    h->f6AC = 0;
    h->b6B0 = 0;
    h->f6B4 = 0;
    h->f6D4 = 0;
    h->f6D8 = 0;
    h->f6C4 = 0;
    h->b6C8 = 0;
    h->f6CC = 0;
    std_list_deleter_voidPtr_ctor_void(h->m6E8);
    Reg_245F00(h->m90, h->f6A0);
    Reg_245F00(h->m90, &h->mD0);
    root = *h->f54;
    cInterfaceModel_SetPerspective(h->f5C, 1);
    cInterfaceModel_SetPerspective(h->f60, 1);
    grp = cInterfaceModel_GetChild(root, D_004A7310);
    cInterfaceModel_Activate(grp, 1, 1);
    h->f6C = nHud_CreateHudElement(grp, D_004A7328);
    h->f70 = nHud_CreateHudElement(grp, D_004A7338);
    h->f74 = nHud_CreateHudElement(root, D_004A7348);
    cHud_ChangeGadget(h, 0);
    h->f8C = -1;
    cInfoBar_SetScrolling(h->m100, 0);
    grp = cInterfaceModel_GetChild(root, D_004A7360);
    h->f630 = cInterfaceModel_CreateInstance(grp);
    cInterfaceElement_SetGobj(h->f630, h->m634);
    h->f69C = (Model_245F00*)cInterfaceModel_CreateInstance(cInterfaceModel_GetChild(grp, D_004A7378));
    {
        Elem_245F00* e = h->f69C->f74;
        if (e) {
            e->b58 = 1;
            e->b10 = 2;
        }
    }
    D_004F7D90 = (Node_245F00*)cInterfaceModel_GetChild(root, D_004A7388);
    D_004F7D90->b62 = 1;
    D_004F7DA0 = (Node_245F00*)cInterfaceModel_GetChild(root, D_004A7398);
    D_004F7DA4 = (Node_245F00*)cInterfaceModel_GetChild(root, D_004A73B0);
    D_004F7DA8 = (Node_245F00*)cInterfaceModel_GetChild(root, D_004A73C0);
    D_004F7DAC = (Node_245F00*)cInterfaceModel_GetChild(root, D_004A73D0);
    D_004F7DA0->b62 = 1;
    D_004F7DA4->b62 = 1;
    D_004F7DA8->b62 = 1;
    D_004F7DAC->b62 = 1;
    Hud_InitCalloutRects(h);
    D_004F7DB0 = (Node_245F00*)cInterfaceModel_GetChild(root, D_004A73E8);
    D_004F7DB0->b62 = 1;
    cInterfaceModel_Activate(D_004F7DB0, 0, 1);
    h->f78 = nHud_CreateHudElement(root, D_004A73F8);
    cInterfaceElement_Activate(h->f78, 0);
    cHud_UseNightVisionColors(h, 0);
    h->fF0 = 0;
    h->f6DC = 0;
    h->f6E0 = -1.0f;
    cGameFrontEnd_InitGui(D_004FFC04, 1);
    h->f6A4 = GuiManager_ConstructGui(Gui_Manager(), D_004A7400, D_004A7410);
    Gui_Canvas()->Show(h->f6A4, 0);
    wa = Cast_245F00(GuiWidget_FindChild_charP(h->f6A4, D_004A7420), D_004A7520);
    wb = Cast_245F00(GuiWidget_FindChild_charP(h->f6A4, D_004A7438), D_004A7520);
    h->f6D4 = wa;
    h->f6D8 = wb;
    h->f6BC = wa;
    h->f6C0 = wb;
    GuiManager_OpenGui(Gui_Manager(), D_004A7260, D_004A7278);
    GuiManager_OpenGui(Gui_Manager(), D_004A7248, D_004A7288);
    return h;
}
/* merge_units: generate this block's code under its own pragmas */
#undef nHud_CreateHudElement /* merge_units */
static inline void merge_flush_func_00245F00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00245F00 */

/* merge_units: begin func_002464B0 */
#pragma push /* merge_units */
#pragma cplusplus on

DEFINE_VTABLE_BASE_DTOR(cHudWeapon_dtor, D_004DC4A0, cGOBJ_dtor)
static inline void merge_flush_func_002464B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002464B0 */
