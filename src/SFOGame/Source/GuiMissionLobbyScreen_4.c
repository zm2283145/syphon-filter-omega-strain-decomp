/*
 * SFOGame/Source/GuiMissionLobbyScreen: 7 files, 0033EE40-0033F250
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

#include "region.h"
/* merge_units: begin func_0033EE40 */
#pragma push /* merge_units */
#include "types.h"
typedef struct O33E { char pad[0xA8]; int fa8; char pad2[0x54]; int f100; } O33E;
extern int cDME_GetLobby(void);
extern int Gui_Manager(void);
extern void* GuiManager_OpenGui(int, char*, char*);
#if 0 /* merge_units */
extern char* GuiLobbyScreen_GetLobbyString(O33E*, int, int, int, int, int);
#endif /* merge_units */
char* GuiLobbyScreen_GetLobbyString(void*, int, int, int, int, int); /* merge_units */
#define GuiLobbyScreen_GetLobbyString(a0, a1, a2, a3, a4, a5) (GuiLobbyScreen_GetLobbyString((void *)(a0), (a1), (a2), (a3), (a4), (a5))) /* merge_units */

extern void GuiKeyboard_Display(void*, char*, char*, O33E*, int REGION_KARG(int), int REGION_PAL_ARG(int), int);
extern char D_004B9C60[];
void GuiMissionLobbyScreen_SelectAgentChat(O33E* o, int* p) {
    void* w;
    if (!o->fa8 || !cDME_GetLobby()) return;
    o->f100 = p ? *p : 0;
    w = GuiManager_OpenGui(Gui_Manager(), "GuiKeyboard", "KEYBOARD");
    if (w) GuiKeyboard_Display(w, GuiLobbyScreen_GetLobbyString(o, 0x64, 0, 0, 0, 0), D_004B9C60, o, 0x40 REGION_PAL_ARG(0x40) REGION_KARG(0x40), REGION_KSEL(REGION_SEL(0x1D, 0x1E), 0x1E), 0);
}
#undef GuiLobbyScreen_GetLobbyString /* merge_units */
static inline void merge_flush_func_0033EE40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0033EE40 */

/* merge_units: begin func_0033EF10 */
#pragma push /* merge_units */
typedef struct UI { char pad[0x110]; int busy; } UI;
typedef struct O { char pad[0x88]; UI *ui; int pad8C; int mode; } O;
extern void *D_004FFC04;
extern void GuiMissionList_SetSelectMode(UI *ui);
extern void *Gui_Canvas(void);
extern void GuiCanvas_SetFocus(void *mgr, UI *ui);
#if 0 /* merge_units */
extern char *GuiLobbyScreen_GetLobbyString(O *o, int a, char *b, char *c, int d, int e);
#endif /* merge_units */
#define GuiLobbyScreen_GetLobbyString(a0, a1, a2, a3, a4, a5) (GuiLobbyScreen_GetLobbyString((void *)(a0), (a1), (int)(a2), (int)(a3), (a4), (a5))) /* merge_units */


extern int cGameFrontEnd_PushMessageBox(void *ui, int a, char *b, char *c, void *d, int e REGION_PAL_ARG(int) REGION_KARG(int));

int GuiMissionLobbyScreen_SelectAgent(O *o, unsigned char mode, int flag)
{
    o->mode = mode;
    if (o->ui) {
        int id;
        void *dlg;
        GuiMissionList_SetSelectMode(o->ui);
        if (o->ui->busy) {
            if (flag)
                GuiCanvas_SetFocus(Gui_Canvas(), o->ui);
            return 1;
        }
        switch (mode) {
        case 0: id = 0x11; break;
        case 1: id = 0x12; break;
        case 2: id = 0x10; break;
        case 3: id = 0x13; break;
        default: return 1;
        }        dlg = D_004FFC04;
        cGameFrontEnd_PushMessageBox(dlg, 2, D_004B9C60, GuiLobbyScreen_GetLobbyString(o, id, 0, 0, 0, 0), 0, 0 REGION_PAL_ARG(0) REGION_KARG(0));
    }
    return 0;
}
#undef GuiLobbyScreen_GetLobbyString /* merge_units */
static inline void merge_flush_func_0033EF10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0033EF10 */

/* merge_units: begin func_0033F050 */
#pragma push /* merge_units */
typedef struct G3F050 { char pad[0x68]; unsigned int flags; } G3F050;
typedef struct L3F050 { char d[0x1C]; } L3F050;
typedef struct T3F050 {
    char p0[0x78]; unsigned char b78; char p79[0x88 - 0x79];
    void* p88; char p8c[0xA8 - 0x8C]; int fA8;
    L3F050 l0, l1, l2;
} T3F050;
extern void GuiScreen_Sleep(T3F050* self);
#if 0 /* merge_units */
extern void GuiMissionList_SetLobbyList(void* p, int f);
#endif /* merge_units */
int GuiMissionList_SetLobbyList(int, int); /* merge_units */
#define GuiMissionList_SetLobbyList(a0, a1) ((void)GuiMissionList_SetLobbyList((int)(a0), (a1))) /* merge_units */

extern void SFOLobbyList_ClearAndCompactList(L3F050* l);
#if 0 /* merge_units */
extern G3F050* Gui_Canvas(void);
#endif /* merge_units */
#define Gui_Canvas() ((G3F050 *)Gui_Canvas()) /* merge_units */


void GuiMissionLobbyScreen_onSleep(T3F050* self)
{
    GuiScreen_Sleep(self);
    self->fA8 = 0;
    if (self->p88)
        GuiMissionList_SetLobbyList(self->p88, 0);
    SFOLobbyList_ClearAndCompactList(&self->l0);
    SFOLobbyList_ClearAndCompactList(&self->l1);
    SFOLobbyList_ClearAndCompactList(&self->l2);
    self->b78 = 0;
    Gui_Canvas()->flags &= ~3;
}
#undef GuiMissionList_SetLobbyList /* merge_units */
#undef Gui_Canvas /* merge_units */
static inline void merge_flush_func_0033F050(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0033F050 */

/* merge_units: begin func_0033F0C0 */
#pragma push /* merge_units */
extern int GuiMissionList_SetLobbyList(int, int);
#if 0 /* merge_units */
extern int Gui_Canvas(void);
#endif /* merge_units */
#define Gui_Canvas() ((int)Gui_Canvas()) /* merge_units */


int GuiMissionLobbyScreen_ExitLobbyScreen(int a0) {
    int a1, v0, v1;
    int cond;

    v0 = *(unsigned char*)((char*)a0 + 128);
    cond = v0 == 0;
    if (cond) goto L0033F0F0;
    *(int*)((char*)a0 + 168) = 0;
    a0 = *(int*)((char*)a0 + 136);
    cond = a0 == 0;
    a1 = 0;
    if (cond) goto L0033F0F0;
    v0 = GuiMissionList_SetLobbyList(a0, a1);
L0033F0F0:;
    v0 = Gui_Canvas();
    v1 = *(int*)((char*)v0 + 104);
    v1 = v1 | 12;
    *(int*)((char*)v0 + 104) = v1;
    goto ret;
ret:
    return v0;
}
#undef Gui_Canvas /* merge_units */
static inline void merge_flush_func_0033F0C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0033F0C0 */

/* merge_units: begin func_0033F110 */
#pragma push /* merge_units */
#pragma cplusplus on
struct W {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual int IsA(void* t);
};
typedef struct String { char* begin; char* end; char* cap; } String;
typedef struct UI_0033F110 { char pad[0x80]; unsigned char b80; char pad81[0xB8 - 0x81]; int fB8; } UI_0033F110;
typedef struct Mgr { char pad[0x68]; int flags; } Mgr;
typedef struct O_0033F110 {
    char pad[0x78]; unsigned char b78; char pad79[0x84 - 0x79]; int f84; UI_0033F110* f88;
    char pad8C[0xA8 - 0x8C]; void* fA8; char padAC[0x100 - 0xAC]; int f100; char f104[4];
} O_0033F110;
extern "C" {
extern char D_004B9C28[];
static char* D_004928E0 = D_004B9C28;
extern char D_004A7520[];
extern char g_Game[];
extern unsigned char D_00532FF0;
extern int D_00532FF8;
extern int D_00533000;
void GuiScreen_Wake(O_0033F110* o);
void std_basic_string_char_char_traits_char_ctor_charP(String* s, const char* text);
void std_basic_string_char_char_traits_char_assign_basicstringR(void* list, String* s);
void* String_Dtor(void* s, short flags);
void GuiMissionLobbyScreen_SetDisplayMode(O_0033F110* o, unsigned char mode);
#if 0 /* merge_units */
W* GuiWidget_FindChild_charP(void* o, char* name);
#endif /* merge_units */
void* GuiWidget_FindChild_charP(void*, void*); /* merge_units */
#define GuiWidget_FindChild_charP(a0, a1) ((W *)GuiWidget_FindChild_charP((a0), (void *)(a1))) /* merge_units */

void* cGameSystem_GetAgentData(void* p, int i);
char* cAgentData_GetUserName(void* a);
void GuiTextWidget_SetText(W* w, char* s, int f);
#if 0 /* merge_units */
Mgr* Gui_Canvas(void);
#endif /* merge_units */
#define Gui_Canvas() ((Mgr *)Gui_Canvas()) /* merge_units */


void GuiMissionLobbyScreen_onWake(O_0033F110* o);
}
static inline W* Cast(W* w, void* t) { return w && w->IsA(t) ? w : 0; }

void GuiMissionLobbyScreen_onWake(O_0033F110* o)
{
    W* w;
    GuiScreen_Wake(o);
    o->fA8 = 0;
    o->f100 = -1;
    {
        String s;
        std_basic_string_char_char_traits_char_ctor_charP(&s, D_004B9C60);
        std_basic_string_char_char_traits_char_assign_basicstringR(o->f104, &s);
        String_Dtor(&s, 0);
    }
    if (o->f88) {
        GuiMissionLobbyScreen_SetDisplayMode(o, 1);
        o->f88->fB8 = o->f84;
        o->f88->b80 = 1;
    }
    o->b78 = 1;
    w = Cast(GuiWidget_FindChild_charP(o, D_004928E0), D_004A7520);
    if (w)
        GuiTextWidget_SetText(w, cAgentData_GetUserName(cGameSystem_GetAgentData(g_Game, -1)), 0);
    D_00532FF0 = 0;
    D_00532FF8 = 0;
    D_00533000 = 0;
    Gui_Canvas()->flags |= 0xC;
    Gui_Canvas()->flags |= 0x3;
}
#undef GuiWidget_FindChild_charP /* merge_units */
#undef Gui_Canvas /* merge_units */
static inline void merge_flush_func_0033F110(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0033F110 */

/* merge_units: begin func_0033F250 */
#pragma push /* merge_units */
#pragma cplusplus on

struct Obj3F250 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13();
    virtual int IsA(const char* type); /* +0x58 */
};
struct List3F250 { char pad[0x60]; int f60; char pad64[0x18]; Obj3F250* f7C; };

typedef struct Screen3F250 {
    char pad[0x88];
    Obj3F250* f88;
    List3F250* f8C;
    char pad90[8];
    Obj3F250* f98;
    Obj3F250* f9C;
    Obj3F250* fA0;
    Obj3F250* fA4;
} Screen3F250;

extern "C" {
char D_004B9CC8[] = "vscrollbar2";
char D_004B9CD8[] = "callout";
char D_004B9CE0[] = "GuiChatWindow";
char D_004B9CF0[] = "GuiMissionList";
extern char D_004AAE00[];
extern char D_004A9870[];
extern const char* D_004928B0;
extern const char* D_004928B8;
extern const char* D_004928C0;
extern const char* D_004928C8;
extern const char* D_004928D0;
extern const char* D_004928D8;
void GuiLobbyScreen_onAdd(Screen3F250* self);
#if 0 /* merge_units */
Obj3F250* GuiWidget_FindChild_charP(Screen3F250* self, const char* name);
#endif /* merge_units */
#define GuiWidget_FindChild_charP(a0, a1) ((Obj3F250 *)GuiWidget_FindChild_charP((void *)(a0), (void *)(a1))) /* merge_units */

void MLTextWidget_SetFont(List3F250* l, char* s);
}

static inline Obj3F250* As3F250(Obj3F250* obj, const char* type)
{
    return (obj && obj->IsA(type)) ? obj : 0;
}

/* Screen init: base init, then looks up the child widgets and sets up the list. */
extern "C" void GuiMissionLobbyScreen_onAdd(Screen3F250* self)
{
    GuiLobbyScreen_onAdd(self);
    self->f88 = As3F250(GuiWidget_FindChild_charP(self, D_004928B0), D_004B9CF0);
    self->f8C = (List3F250*)As3F250(GuiWidget_FindChild_charP(self, D_004928B8), D_004B9CE0);
    self->f8C->f7C = As3F250(GuiWidget_FindChild_charP(self, D_004B9CC8), D_004AAE00);
    MLTextWidget_SetFont(self->f8C, D_004B9CD8);
    self->f8C->f60 = 0x40;
    self->f98 = As3F250(GuiWidget_FindChild_charP(self, D_004928C0), D_004A9870);
    self->f9C = As3F250(GuiWidget_FindChild_charP(self, D_004928C8), D_004A9870);
    self->fA0 = As3F250(GuiWidget_FindChild_charP(self, D_004928D0), D_004A9870);
    self->fA4 = As3F250(GuiWidget_FindChild_charP(self, D_004928D8), D_004A9870);
}
#undef GuiWidget_FindChild_charP /* merge_units */
static inline void merge_flush_func_0033F250(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0033F250 */

/* merge_units: begin func_0033F480 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet (screen derived from the
 * GuiLobbyScreen.cc base built by GuiLobbyScreen_ctor).
 */

#include "loose03_types.h"

extern char D_004DE8A0[];       /* L3GuiMenuScreen vtable */
extern int GuiLobbyScreen_ctor(L3GuiMenuScreen*);
extern int SFOLobbyList_ctor(Member44FA00*);

/* L3GuiMenuScreen constructor. */
L3GuiMenuScreen* GuiMissionLobbyScreen_ctor(L3GuiMenuScreen* self) {
    GuiLobbyScreen_ctor(self);
    self->base.vtable = D_004DE8A0;
    SFOLobbyList_ctor(&self->unkAC);
    SFOLobbyList_ctor(&self->unkC8);
    SFOLobbyList_ctor(&self->unkE4);
    self->unk104 = 0;
    self->unk108 = 0;
    self->unk10C = 0;
    self->unk88 = 0;
    self->unk8C = 0;
    self->unk98 = 0;
    self->unk9C = 0;
    self->unkA0 = 0;
    self->unkA4 = 0;
    self->unk94 = 1;
    self->unkA8 = 0;
    self->unk100 = -1;
    return self;
}
static inline void merge_flush_func_0033F480(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0033F480 */
