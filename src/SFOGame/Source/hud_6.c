/*
 * SFOGame/Source/hud: 19 files, 00245C90-002468B0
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
#if 0 /* merge_units */
extern signed char D_004F7D40;
#endif /* merge_units */
extern char D_004F7D40 []; /* merge_units */
#define D_004F7D40 (*(signed char*)&D_004F7D40) /* merge_units */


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
#if 0 /* merge_units */
void* cMemMan_Allocate(int pool, int size, char* file, int line);
#endif /* merge_units */
void* cMemMan_Allocate(int pool, unsigned int size, char* file, int line); /* merge_units */
namespace mu_func_00245F00 { extern "C" void* cMemMan_Allocate(int pool, int size, char* file, int line); } /* merge_units */
#define cMemMan_Allocate mu_func_00245F00::cMemMan_Allocate /* merge_units */


void cHudTargetManager_ctor(void* p);
void std_list_deleter_voidPtr_ctor_void(void* p);
Snd_245F00* GetMachine(void);
void** LoadInterface_charP_cHogListR(int a, int b);
void cHud_UseNightVisionColors(Hud_245F00* h, int a);
void Hud_InitCalloutRects(Hud_245F00* h);
#if 0 /* merge_units */
void cLList_cHudTargetsObserverPtr_PushBackActual(void* mgr, Link_245F00** l);
#endif /* merge_units */
ListPos* cLList_cHudTargetsObserverPtr_PushBackActual(void* list, int value); /* merge_units */
namespace mu_func_00245F00 { extern "C" void cLList_cHudTargetsObserverPtr_PushBackActual(void* mgr, Link_245F00** l); } /* merge_units */
#define cLList_cHudTargetsObserverPtr_PushBackActual mu_func_00245F00::cLList_cHudTargetsObserverPtr_PushBackActual /* merge_units */


#if 0 /* merge_units */
void std_vector_cInterfaceElementPtr_ctor(void* p);
#endif /* merge_units */
Rel* std_vector_cInterfaceElementPtr_ctor(Rel* r); /* merge_units */
namespace mu_func_00245F00 { extern "C" void std_vector_cInterfaceElementPtr_ctor(void* p); } /* merge_units */
#define std_vector_cInterfaceElementPtr_ctor mu_func_00245F00::std_vector_cInterfaceElementPtr_ctor /* merge_units */


#if 0 /* merge_units */
void std_vector_PDAQuip_ctor(Hud_245F00* h);
#endif /* merge_units */
Rel* std_vector_PDAQuip_ctor(Rel* r); /* merge_units */
namespace mu_func_00245F00 { extern "C" void std_vector_PDAQuip_ctor(Hud_245F00* h); } /* merge_units */
#define std_vector_PDAQuip_ctor mu_func_00245F00::std_vector_PDAQuip_ctor /* merge_units */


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
#undef D_004F7D40 /* merge_units */
#undef cMemMan_Allocate /* merge_units */
#undef cLList_cHudTargetsObserverPtr_PushBackActual /* merge_units */
#undef std_vector_cInterfaceElementPtr_ctor /* merge_units */
#undef std_vector_PDAQuip_ctor /* merge_units */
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

/* merge_units: begin func_00246510 */
#pragma push /* merge_units */
/* library prototypes shared by the blocks below (C linkage) */
int strcmp(const void *, const void *);

char D_004A7530[] = "GuiWidget"; /* "GuiWidget" */

/* GuiWidget::IsA: returns 1 if the given class name is "GuiWidget". */
int GuiWidget_IsClass(void* self, const char* name)
{
    return strcmp(D_004A7530, name) == 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00246510(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00246510 */

/* merge_units: begin func_00246540 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit: hud.cc. Functions are named by address
 * until real names are known.
 */


extern ListPos* std_list_deleter_voidPtr_insert(ListPos* result, void* list, ListPos* pos, int value);

/* push_back on a list whose sentinel node is at +4. */
ListPos* cLList_cHudTargetsObserverPtr_PushBackActual(void* list, int value) {
    ListPos result;
    ListPos end;

    end.node = (char*)list + 4;
    return std_list_deleter_voidPtr_insert(&result, list, &end, value);
}

Rel* std_vector_cInterfaceElementPtr_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}

Rel* std_vector_PDAQuip_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00246540(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00246540 */

/* merge_units: begin func_002465B0 */
#pragma push /* merge_units */
typedef struct B8P_2465B0 { float x, y; } B8P_2465B0;
typedef struct B8R_2465B0 { float x, y, w, h; } B8R_2465B0;
unsigned char PointInRect(B8P_2465B0* p, B8R_2465B0* r) {
    unsigned char res = 0;
    unsigned char iny = 0;
    unsigned char inx = 0;
    if (p->x >= r->x && p->x <= r->x + r->w) inx = 1;
    if (inx && p->y >= r->y) iny = 1;
    if (iny && p->y <= r->y + r->h) res = 1;
    return res;
}
static inline void merge_flush_func_002465B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002465B0 */

/* merge_units: begin func_00246640 */
#pragma push /* merge_units */
void Global_SetNVInterfaceTextColor(int r, int g, int b, float a); /* gsynth: defined below */
extern void Global_SetNVInterfaceTextColor(int a, int b, int c, float d);


/* Script native: sets the night-vision interface text colour. */
int Script_SetNVInterfaceTextColor(ScriptArg* args)
{
    int a0[1];
    int a1[1];
    int a2[1];
    int a3[1];
    a3[0] = args[3].i;
    a2[0] = args[2].i;
    a1[0] = args[1].i;
    a0[0] = args[0].i;
    Global_SetNVInterfaceTextColor(*(int*)a0, *(int*)a1, *(int*)a2, *(float*)a3);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00246640(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00246640 */

/* merge_units: begin func_00246690 */
#pragma push /* merge_units */
extern float g_NvHudTextColour;
extern float D_004F7D74;
extern float D_004F7D78;
extern float D_004F7D7C;

/* Sets the night-vision interface text color from 0..255 components and an alpha. */
void Global_SetNVInterfaceTextColor(int r, int g, int b, float a)
{
    D_004F7D7C = a;
    g_NvHudTextColour = (float)r / 255.0f;
    D_004F7D74 = (float)g / 255.0f;
    D_004F7D78 = (float)b / 255.0f;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00246690(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00246690 */

/* merge_units: begin func_002466F0 */
#pragma push /* merge_units */
void Global_SetInterfaceTextColor(int r, int g, int b, float a); /* gsynth: defined below */
extern void Global_SetInterfaceTextColor(int item, int r, int g, float alpha);


/* Script native: sets interface text color (item, r, g, alpha); returns 0. */
int Script_SetInterfaceTextColor(ScriptArg* args)
{
    int a0[1];
    int a1[1];
    int a2[1];
    int a3[1];
    a3[0] = args[3].i;
    a2[0] = args[2].i;
    a1[0] = args[1].i;
    a0[0] = args[0].i;
    Global_SetInterfaceTextColor(*(int*)a0, *(int*)a1, *(int*)a2, *(float*)a3);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002466F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002466F0 */

/* merge_units: begin func_00246740 */
#pragma push /* merge_units */
extern float g_HudTextColour;
extern float D_004F7D64;
extern float D_004F7D68;
extern float D_004F7D6C;

/* Sets the interface text colour from 0-255 RGB and a float alpha. */
void Global_SetInterfaceTextColor(int r, int g, int b, float a)
{
    D_004F7D6C = a;
    g_HudTextColour = r / 255.0f;
    D_004F7D64 = g / 255.0f;
    D_004F7D68 = b / 255.0f;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00246740(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00246740 */

/* merge_units: begin func_002467A0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit: hud.cc. Functions are named by address
 * until real names are known.
 */


#if 0 /* merge_units */
extern unsigned char D_004F7D40;
#endif /* merge_units */
#define D_004F7D40 (*(unsigned char*)&D_004F7D40) /* merge_units */


extern void Global_SetInfoBarFont(int font);

/* Script native: SetInfoBarFont(font). */
int Script_SetInfoBarFont(ScriptArg* args) {
    Global_SetInfoBarFont((unsigned char)args[0].i);
    return 0;
}

/* Sets the info bar font index (Global_SetInfoBarFont). */
void Global_SetInfoBarFont(int font) {
    D_004F7D40 = font;
}
/* merge_units: generate this block's code under its own pragmas */
#undef D_004F7D40 /* merge_units */
static inline void merge_flush_func_002467A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002467A0 */

/* merge_units: begin func_002467D0 */
#pragma push /* merge_units */
typedef struct cNetTimerMsg { char pad[0x24]; float time; char sub[1]; } cNetTimerMsg;

extern unsigned char* D_005061D0; /* network write cursor */
extern void cNetMsg_PutString(void* sub);

static inline void write16(int v)
{
    short s = v;
    *D_005061D0++ = s;
    *D_005061D0++ = s >> 8;
}

/* cNetTimerMsg virtual 4: writes the time (raw float bits) little-endian, then serializes the payload. */
void cNetTimerMsg_Pack(cNetTimerMsg* self)
{
    float time = self->time;
    int value = *(int*)&time;
    write16((unsigned short)value);
    write16(value >> 16);
    cNetMsg_PutString(self->sub);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002467D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002467D0 */

/* merge_units: begin func_002468A0 */
#pragma push /* merge_units */
extern int D_004F7DC8;

int cNetTimerMsg_GetMsgId(void) {
    return D_004F7DC8;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002468A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002468A0 */

/* merge_units: begin func_002468B0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "msg_clone.h"
#if 0 /* merge_units */
extern "C" char D_004A7210[];
#endif /* merge_units */
#define D_004A7210 (*(char (*)[])&D_004A7210) /* merge_units */


extern "C" char D_004DC310[];
extern "C" char D_004DCF10[];
extern "C" char D_004DFD80[];
struct Chars16 { char c[16]; };
MSG_CLONE_BEGIN(cNetTimerMsg_Clone, 0x38, D_004A7210, 0x1FF)
    p->vt = D_004DFD80;
    F(int, 0x4) = S(int, 0x4);
    F(int, 0x8) = S(int, 0x8);
    F(int, 0xC) = S(int, 0xC);
    F(int, 0x10) = S(int, 0x10);
    F(int, 0x14) = S(int, 0x14);
    F(int, 0x18) = S(int, 0x18);
    F(int, 0x1C) = S(int, 0x1C);
    F(char, 0x20) = S(char, 0x20);
    p->vt = D_004DCF10;
    p->vt = D_004DC310;
    F(float, 0x24) = S(float, 0x24);
    F(Chars16, 0x28) = S(Chars16, 0x28);
MSG_CLONE_END
#undef D_004A7210 /* merge_units */
static inline void merge_flush_func_002468B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002468B0 */

/* merge_units: begin func_002469F0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_insert_fill_cnt.h"
#define VIFC_ASSIGN(d, s) ((d)->a.m0 = (s)->a.m0, (d)->a.m1 = (s)->a.m1, (d)->a.m2 = (s)->a.m2)
#define VIFC_COPY(d, s) ((d)->c.m0 = (s)->c.m0)
struct B33_002469F0 { char a[33]; };
struct B16_002469F0 { char a[16]; };
union E_002469F0 { struct { B33_002469F0 m0; } c; struct { unsigned char m0; B16_002469F0 m1; B16_002469F0 m2; } a; };
static char D_004A7450[] = "vector::insert length error\n";
DEFINE_VECTOR_INSERT_FILL_CNT(std_vector_imp_PDAQuip_insert, E_002469F0, 0x2E8BA2, 0x1745D1, D_004A7450, D_004A74F8, 0x5C, std_swap_vectordeleterR_vectordeleterR_22, void* std_vector_deleter_PDAQuip_dtor(void* v, short flags);, std_vector_deleter_PDAQuip_dtor(&tmp, -1), VIFC_ASSIGN, VIFC_COPY)
static inline void merge_flush_func_002469F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002469F0 */

/* merge_units: begin func_00246FB0 */
#pragma push /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00246FB0 { extern "C" /* merge_units */
void std_swap_vectordeleterR_vectordeleterR_22(PtrVec* a, PtrVec* b) {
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
} /* merge_units */
#pragma pop /* merge_units */
#define std_swap_vectordeleterR_vectordeleterR_22 mu_func_00246FB0::std_swap_vectordeleterR_vectordeleterR_22 /* merge_units */
#undef std_swap_vectordeleterR_vectordeleterR_22 /* merge_units */
static inline void merge_flush_func_00246FB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00246FB0 */

/* merge_units: begin func_00246FF0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "guarded_buffer_dtor.h"

extern "C" { char D_004A74E8[] = "allocator.hh"; }
DEFINE_GUARDED_BUFFER_CALL_DTOR(std_vector_deleter_PDAQuip_dtor, std_vector_deleter_PDAQuip_clear, D_004A74E8)
static inline void merge_flush_func_00246FF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00246FF0 */
