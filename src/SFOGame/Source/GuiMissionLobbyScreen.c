/*
 * SFOGame/Source/GuiMissionLobbyScreen: 16 files, 0033D8C0-0033F250
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

#include "region.h"
/* merge_units: begin func_0033D8C0 */
#pragma push /* merge_units */
#include "types.h"
typedef struct T { char pad[0xAC]; signed char v; } T;
typedef struct S { char pad[0x88]; T* t; } S;
/* Returns the linked object's byte at +0xAC, or 1 when none. */
int GuiMissionLobbyScreen_GetDisplayMode(S* s) { if (s->t) return s->t->v; return 1; }
static inline void merge_flush_func_0033D8C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0033D8C0 */

/* merge_units: begin func_0033D8E0 */
#pragma push /* merge_units */
typedef struct Obj {
    char pad0[0x88];
    void *ui;
    char pad8C[0xA8 - 0x8C];
    void *cur;
    char padAC[0xC8 - 0xAC];
    char a[0xE4 - 0xC8];
    char b[4];
} Obj;
extern void *cDME_GetLobby(void);
extern void SFOLobby_LobbySetDisplay(void *p, int v);
extern void GuiArrayWidget_SetSelected(void *p, int a, int b);
extern void GuiMissionList_SetDisplayMode(void *p, unsigned char mode);
extern int GuiMissionList_SetLobbyList(int list, int key);

void GuiMissionLobbyScreen_SetDisplayMode(Obj *o, unsigned char mode)
{
    if (mode == 1 || mode == 3 || mode == 2) {
        if (o->cur != o->a) {
            if (cDME_GetLobby()) {
                SFOLobby_LobbySetDisplay(cDME_GetLobby(), 0);
            }
            o->cur = o->a;
        }
        o->cur = o->a;
    } else if (mode == 0) {
        if (o->cur != o->b) {
            if (cDME_GetLobby()) {
                SFOLobby_LobbySetDisplay(cDME_GetLobby(), 1);
            }
            o->cur = o->b;
        }
    }
    if (o->ui) {
        GuiArrayWidget_SetSelected(o->ui, 0, 0);
        GuiMissionList_SetDisplayMode(o->ui, mode);
        GuiMissionList_SetLobbyList((int)o->ui, (int)o->cur);
    }
}
static inline void merge_flush_func_0033D8E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0033D8E0 */

/* merge_units: begin func_0033DA00 */
#pragma push /* merge_units */
typedef struct Ev_33DA00 { unsigned short type; unsigned short b2; char pad4[2]; unsigned short b6; unsigned short btn; } Ev_33DA00;
typedef struct M_33DA00 { char pad[0x20]; void* f20; } M_33DA00;
typedef struct O_33DA00 { char pad[0x88]; void* f88; void* f8C; int f90; char pad94[4]; void* f98; void* f9C; void* fA0; void* fA4; } O_33DA00;
M_33DA00* Gui_Canvas(void);
void GuiCanvas_SetFocus(void* mgr, void* w);
void GuiWidget_SendMessage(void* a, void* b, int kind, int v, int f);
void GuiLobbyScreen_PushLobbyScreen(O_33DA00* o, int v);
void GuiMLTextWidget_ScrollUp(void* p, int v);
void GuiMLTextWidget_ScrollDown(void* p, int v);
void GuiChatWindow_UpdateScrollRange(void* p);
int GuiMissionLobbyScreen_ButtonAction(O_33DA00* o, void* w, int v);
int GuiLobbyScreen_onInput(O_33DA00* o, Ev_33DA00* ev);
static inline unsigned char Down_33DA00(Ev_33DA00* e) { unsigned char r = 0; if (e->type == 1 && e->b2 == 0) r = 1; return r; }
static inline unsigned char Btn_33DA00(Ev_33DA00* e, int b) { unsigned char r = 0; if (Down_33DA00(e) && e->btn == b) r = 1; return r; }
static inline unsigned char Plain_33DA00(Ev_33DA00* e, int b) { unsigned char r = 0; if (Btn_33DA00(e, b) && e->b6 == 0) r = 1; return r; }
static inline int Down2_33DA00(Ev_33DA00* e) { return e->type == 1 && e->b2 == 0; }
static inline int Btn2_33DA00(Ev_33DA00* e, int b) { return Down2_33DA00(e) && e->btn == b; }
static inline int Plain2_33DA00(Ev_33DA00* e, int b) { return Btn2_33DA00(e, b) && e->b6 == 0; }

int GuiMissionLobbyScreen_onInput(O_33DA00* o, Ev_33DA00* ev)
{
    if (Plain_33DA00(ev, 0x10) || Plain2_33DA00(ev, 0x8000)) {
        if (Gui_Canvas()->f20 == o->f88) {
            void* t = 0;
            switch (o->f90) {
            case 0: t = o->f9C; break;
            case 1: t = o->fA0; break;
            case 2: t = o->f98; break;
            case 3: t = o->fA4; break;
            }
            if (t) {
                GuiCanvas_SetFocus(Gui_Canvas(), t);
                { void* w = Gui_Canvas()->f20; GuiWidget_SendMessage(w, Gui_Canvas(), 0x10, 0, 0); }
                return 1;
            }
        } else if (!Plain2_33DA00(ev, 0x8000)) {
            GuiLobbyScreen_PushLobbyScreen(o, 1);
            return 1;
        }
    }
    if (Plain_33DA00(ev, 2)) {
        GuiMLTextWidget_ScrollUp(o->f8C, 0);
        return 1;
    }
    if (Plain2_33DA00(ev, 1)) {
        GuiMLTextWidget_ScrollDown(o->f8C, 0);
        return 1;
    }
    if (Plain2_33DA00(ev, 0x100)) {
        GuiChatWindow_UpdateScrollRange(o->f8C);
        return 1;
    }
    if (Plain2_33DA00(ev, 0x2000) && GuiMissionLobbyScreen_ButtonAction(o, Gui_Canvas()->f20, 0)) {
        { void* w = Gui_Canvas()->f20; GuiWidget_SendMessage(w, Gui_Canvas(), 0x10, 0, 0); }
        return 1;
    }
    return GuiLobbyScreen_onInput(o, ev);
}
static inline void merge_flush_func_0033DA00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0033DA00 */

/* merge_units: begin func_0033DE00 */
#pragma push /* merge_units */
typedef struct G3DE00 { char pad[0x28]; char key[4]; char p2c[0x68 - 0x2C]; unsigned int flags; } G3DE00;
typedef struct E3DE00 { int id; char a[0x20]; char b[0x40]; unsigned char c; } E3DE00;
typedef struct L3DE00 { char d[0x4]; int count; } L3DE00;
typedef struct T3DE00 {
    char p0[0x8C]; void* p8C; char p90[0xAC - 0x90];
    char lAC[4]; int count;
} T3DE00;
extern void GuiLobbyScreen_onAdvanceTime(T3DE00* self REGION_PAL_ARG(float dt) REGION_KARG(float dt));
#if REGION_PAL || REGION_KOR
typedef struct SPal3DE00 { char d[0xC]; } SPal3DE00;
extern void std_basic_string_char_char_traits_char_ctor_charP(SPal3DE00* dst, char* src);
extern char* std_basic_string_char_char_traits_char_c_str(SPal3DE00* s);
#if REGION_KOR /* Korean links these under other names */
#define globalization_Utf8ToLocal_String KOR_00423440
#endif
extern int globalization_Utf8ToLocal_String(SPal3DE00* s);
extern void String_Dtor(SPal3DE00* s, int f);
#endif
#if 0 /* merge_units */
extern G3DE00* Gui_Canvas(void);
#endif /* merge_units */
#define Gui_Canvas() ((G3DE00 *)Gui_Canvas()) /* merge_units */

struct Pair;
extern void* Pair_GetSecondPayload(struct Pair* key);
#if 0 /* merge_units */
extern int cDME_GetLobby(void);
#endif /* merge_units */
#define cDME_GetLobby() ((int)cDME_GetLobby()) /* merge_units */

extern E3DE00* SFOLobbyList_GetSlot(void* list, int i);
extern void GuiChatWindow_AddChatLine(void* p, char* a, char* b, unsigned char c);
extern void SFOLobbyList_ClearList(void* list);
#if REGION_PAL || REGION_KOR
/* PAL: the base call comes after the canvas flags, and chat lines go through
 * globalization_Utf8ToLocal_String on string copies. */
void GuiMissionLobbyScreen_onAdvanceTime(T3DE00* self, float dt)
{
    G3DE00* g;
    int on;
    int i;
    on = *(T3DE00**)Pair_GetSecondPayload((struct Pair*)Gui_Canvas()->key) == self;
    g = Gui_Canvas();
    if (on)
        g->flags |= 3;
    else
        g->flags &= ~3;
    GuiLobbyScreen_onAdvanceTime(self, dt);
    if (cDME_GetLobby() && self->count) {
        for (i = 0; i < self->count; i++) {
            E3DE00* e = SFOLobbyList_GetSlot(self->lAC, i);
            if (e) {
                SPal3DE00 a;
                SPal3DE00 b;
                char* pa;
                char* pb;
                std_basic_string_char_char_traits_char_ctor_charP(&a, e->a);
                std_basic_string_char_char_traits_char_ctor_charP(&b, e->b);
                globalization_Utf8ToLocal_String(&a);
                globalization_Utf8ToLocal_String(&b);
                pb = std_basic_string_char_char_traits_char_c_str(&b);
                pa = std_basic_string_char_char_traits_char_c_str(&a);
                GuiChatWindow_AddChatLine(self->p8C, pa, pb, e->c);
                String_Dtor(&b, 0);
                String_Dtor(&a, 0);
            }
        }
        SFOLobbyList_ClearList(self->lAC);
    }
}
#else
void GuiMissionLobbyScreen_onAdvanceTime(T3DE00* self)
{
    G3DE00* g;
    int on;
    int i;
    GuiLobbyScreen_onAdvanceTime(self);
    on = *(T3DE00**)Pair_GetSecondPayload((struct Pair*)Gui_Canvas()->key) == self;
    g = Gui_Canvas();
    if (on)
        g->flags |= 3;
    else
        g->flags &= ~3;
    if (cDME_GetLobby() && self->count) {
        for (i = 0; i < self->count; i++) {
            E3DE00* e = SFOLobbyList_GetSlot(self->lAC, i);
            if (e)
                GuiChatWindow_AddChatLine(self->p8C, e->a, e->b, e->c);
        }
        SFOLobbyList_ClearList(self->lAC);
    }
}
#endif
#undef Gui_Canvas /* merge_units */
#undef cDME_GetLobby /* merge_units */
static inline void merge_flush_func_0033DE00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0033DE00 */

#include "region.h"
/* merge_units: begin func_0033DEF0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose03_types.h"

/* Payload (+8) of the node held at +4. */
void* Pair_GetSecondPayload(Pair* self) {
    return (char*)self->second + 8;
}
static inline void merge_flush_func_0033DEF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0033DEF0 */

/* merge_units: begin func_0033DF00 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "types.h"

namespace MissionLobbySelection {

struct MenuScreen {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void Pick0(void* item);
    virtual void Pick1(void* item, int b);
    virtual void Pick2(void* item);
    virtual void Pick3(void* item);
    char pad4[0x10];
    unsigned short flags;   /* 0x14 */
    char pad16[0x88 - 0x16];
    void* list;             /* 0x88 */
    void* f8C;
    int mode;               /* 0x90 */
    int pad94;
    void* bt98;             /* 0x98 */
    void* bt9C;             /* 0x9C */
    void* btA0;             /* 0xA0 */
    void* btA4;             /* 0xA4 */
    int enabled;            /* 0xA8 */
    char padAC[0x100 - 0xAC];
    int lobbyId;            /* 0x100 */
    char pad104[0xC];
    char name[4];           /* 0x110 */
};

struct MenuScreen2 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void Join(void* name, int a);
};

typedef struct FrontEnd { char pad[0x32]; unsigned char busy; } FrontEnd;

extern "C" {
extern FrontEnd* D_004FFC04;
extern char D_004B9C60[];
extern int D_00532FF8;
extern char* D_00533000;
extern unsigned char D_00532FF0;
void GuiMissionList_SetSelectMode(void* list, int mode);
#if 0 /* merge_units */
int GuiMissionLobbyScreen_ButtonAction(MenuScreen* o, void* w, int v);
#endif /* merge_units */
struct O33E2; /* merge_units */
int GuiMissionLobbyScreen_ButtonAction(O33E2* o, int id, int flag); /* merge_units */
#define GuiMissionLobbyScreen_ButtonAction(a0, a1, a2) (GuiMissionLobbyScreen_ButtonAction((O33E2 *)(a0), (int)(a1), (a2))) /* merge_units */

void* GuiMissionList_GetAgentElemFromIndex(void* list, char* data);
int GuiMissionList_CanSelectAgent(void* list, void* item);
int cDME_GetLobby(void);
int SFOLobby_SendChat(int lobby, char* data, int id);
#if 0 /* merge_units */
char* GuiLobbyScreen_GetLobbyString(MenuScreen* o, int a, char* b, char* c, int d, int e);
#endif /* merge_units */
char* GuiLobbyScreen_GetLobbyString(void*, int, char*, char*, int, int); /* merge_units */
#define GuiLobbyScreen_GetLobbyString(a0, a1, a2, a3, a4, a5) (GuiLobbyScreen_GetLobbyString((void *)(a0), (a1), (a2), (a3), (a4), (a5))) /* merge_units */

int cGameFrontEnd_PushMessageBox(void* ui, int a, char* b, char* c, void* d, int e REGION_PAL_ARG(int) REGION_KARG(int));
int GuiLobbyScreen_onMessage(MenuScreen* o, void* w, unsigned short kind, int code, char* data);
#if REGION_PAL || REGION_KOR
typedef struct Str33E4 { int a[4]; } Str33E4;
void std_basic_string_char_char_traits_char_ctor_charP(Str33E4*, char*);
void globalization_Utf8ToLocal_String(Str33E4*);
char* std_basic_string_char_char_traits_char_c_str(Str33E4*);
void* String_Dtor(Str33E4*, short);
int func_pal_0041ED90(Str33E4*);
#endif
}

/* Menu screen event handler: tab buttons select the list mode, a list pick goes to the
 * per-mode virtual (mode 1 takes a flag, retail passes 1 in a2), lobby join / name-entry
 * events, deferred event 30; everything else goes to GuiLobbyScreen_onMessage. */
extern "C" int GuiMissionLobbyScreen_onMessage(MenuScreen* o, void* w, unsigned short kind, int code, char* data)
{
    if (kind == 0 && o->list) {
        if (w == o->bt9C) {
            GuiMissionList_SetSelectMode(o->list, 0);
            return 1;
        }
        if (w == o->bt98) {
            GuiMissionList_SetSelectMode(o->list, 2);
            return 1;
        }
        if (w == o->btA0) {
            GuiMissionList_SetSelectMode(o->list, 1);
            return 1;
        }
        if (w == o->btA4) {
            GuiMissionList_SetSelectMode(o->list, 3);
            return 1;
        }
        if (w != o->list) {
            GuiMissionList_SetSelectMode(o->list, 1);
            return 1;
        }
    }
    if (kind == 2 && GuiMissionLobbyScreen_ButtonAction(o, w, 1)) return 1;
    if (w == o->list && kind == 19) {
        void* item;
        if (!o->enabled) return 1;
        item = GuiMissionList_GetAgentElemFromIndex(o->list, data);
        if (!item || !(GuiMissionList_CanSelectAgent(o->list, item) & 1)) return 1;
        if (o->mode == 0) o->Pick0(item);
        else if (o->mode == 1) o->Pick1(item, 1);
        else if (o->mode == 2) o->Pick2(item);
        else if (o->mode == 3) o->Pick3(item);
        return 1;
    }
    if (kind == 26 || kind == 27) {
        if (code == REGION_KSEL(REGION_SEL(29, 30), 30)) {
            if (o->lobbyId != -1 && data && *data) {
#if REGION_PAL || REGION_KOR
                Str33E4 s;
                char* t;
                std_basic_string_char_char_traits_char_ctor_charP(&s, data);
#if REGION_KOR
                if (cDME_GetLobby()) { /* Korean: no text conversion check */
#else
                if (func_pal_0041ED90(&s) && cDME_GetLobby()) {
#endif
                    t = std_basic_string_char_char_traits_char_c_str(&s);
                    if (SFOLobby_SendChat(cDME_GetLobby(), t, o->lobbyId)) goto sent;
                }
                {
                    FrontEnd* dlg = D_004FFC04;
                    cGameFrontEnd_PushMessageBox(dlg, 2, D_004B9C60, GuiLobbyScreen_GetLobbyString(o, 101, 0, 0, 0, 0), 0, 0 REGION_PAL_ARG(0) REGION_KARG(0));
                }
            sent:
                String_Dtor(&s, 0);
#else
                if (!cDME_GetLobby() || !SFOLobby_SendChat(cDME_GetLobby(), data, o->lobbyId)) {
                    FrontEnd* dlg = D_004FFC04;
                    cGameFrontEnd_PushMessageBox(dlg, 2, D_004B9C60, GuiLobbyScreen_GetLobbyString(o, 101, 0, 0, 0, 0), 0, 0 REGION_PAL_ARG(0) REGION_KARG(0));
                }
#endif
            }
            return 1;
        }
        if (code == REGION_KSEL(REGION_SEL(30, 31), 31) && kind == 26) {
            ((MenuScreen2*)o)->Join(o->name, 0);
            return 1;
        }
    }
    if (kind == 30 && !D_004FFC04->busy) {
        if (!(o->flags & 2)) return 0;
        D_00532FF8 = code;
        D_00533000 = data;
        D_00532FF0 = 1;
        return 1;
    }
    return GuiLobbyScreen_onMessage(o, w, kind, code, data);
}
#undef GuiMissionLobbyScreen_ButtonAction /* merge_units */
#undef GuiLobbyScreen_GetLobbyString /* merge_units */
static inline void merge_flush_func_0033DF00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0033DF00 */

/* merge_units: begin func_0033E2A0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct V33E { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19(); virtual int v20(); virtual int v21(); virtual int v22(); virtual int v23(); virtual int v24(); virtual void v25(int); };
typedef struct O33E2 { void* vt; char pad[0x90]; unsigned char b94; char p95[3]; int f98; int f9c; int fa0; int fa4; } O33E2;
extern "C" {
extern int GuiMissionLobbyScreen_SelectAgent(O33E2*, int, int);
extern void GuiWidget_SendMessage(O33E2*, int, int, int, int);
}
extern "C" int GuiMissionLobbyScreen_ButtonAction(O33E2* o, int id, int flag) {
    if (id == o->f9c) {
        if (o->b94 && flag) {
            if (GuiMissionLobbyScreen_SelectAgent(o, 0, 0)) ((V33E*)o)->v25(0);
        } else {
            GuiMissionLobbyScreen_SelectAgent(o, 0, 1);
            GuiWidget_SendMessage(o, o->f9c, 6, (int)"onPressed", 0);
        }
        return 1;
    }
    if (id == o->f98) {
        GuiMissionLobbyScreen_SelectAgent(o, 2, 1);
        GuiWidget_SendMessage(o, o->f98, 6, (int)"onPressed", 0);
        return 1;
    }
    if (id == o->fa0) {
        GuiMissionLobbyScreen_SelectAgent(o, 1, 1);
        GuiWidget_SendMessage(o, o->fa0, 6, (int)"onPressed", 0);
        return 1;
    }
    if (id == o->fa4) {
        GuiMissionLobbyScreen_SelectAgent(o, 3, 1);
        GuiWidget_SendMessage(o, o->fa4, 6, (int)"onPressed", 0);
        return 1;
    }
    return 0;
}
static inline void merge_flush_func_0033E2A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0033E2A0 */

/* merge_units: begin func_0033E410 */
#pragma push /* merge_units */
#pragma cplusplus on
struct V33E4 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19(); virtual int v20(); virtual int v21(); virtual int v22(); virtual void v23(void*, int); };
typedef struct W33E4 { char pad[0x10]; void* f10; } W33E4;
typedef struct I33E4 { int f0; char name[4]; } I33E4;
typedef struct O33E4 { char pad[0x14]; unsigned short flags; char pad2[0x92]; int fa8; } O33E4;
extern "C" {
extern int cDME_GetLobby(void);
extern int SFOLobby_GetAgentInfo(int, int, char*);
#if 0 /* merge_units */
extern int D_004FFC04;
#endif /* merge_units */
#define D_004FFC04 (*(int*)&D_004FFC04) /* merge_units */

#if 0 /* merge_units */
extern char* GuiLobbyScreen_GetLobbyString(O33E4*, int, char*, int, int, int);
#endif /* merge_units */
#define GuiLobbyScreen_GetLobbyString(a0, a1, a2, a3, a4, a5) (GuiLobbyScreen_GetLobbyString((void *)(a0), (a1), (a2), (char *)(a3), (a4), (a5))) /* merge_units */

#if 0 /* merge_units */
extern int cGameFrontEnd_PushMessageBox(int, int, char*, char*, int, int REGION_PAL_ARG(int) REGION_KARG(int));
#endif /* merge_units */
#define cGameFrontEnd_PushMessageBox(a0, a1, a2, a3, a4, a5) (cGameFrontEnd_PushMessageBox((void *)(a0), (a1), (a2), (a3), (void *)(a4), (a5) REGION_PAL_ARG(0) REGION_KARG(0))) /* merge_units */

extern void FrontEnd_StartSplashThread(int);
extern void FrontEnd_StopSplashThread(int);
extern int Gui_Manager(void);
extern W33E4* GuiManager_OpenGui(int, char*, char*);
extern void GuiAgentInfo_DisplayRemoteAgent(W33E4*, I33E4*, char*);
extern V33E4* Gui_Canvas(void);
extern void cGameFrontEnd_PopMessageBox(int, int);
}
extern "C" void GuiMissionLobbyScreen_SelectAgentInfo(O33E4* o, I33E4* info) {
#if REGION_PAL || REGION_KOR
    Str33E4 s;
#endif
    char buf[0x100];
    if (!o->fa8 || !cDME_GetLobby()) return;
    if (SFOLobby_GetAgentInfo(cDME_GetLobby(), info->f0, buf)) {
#if REGION_PAL || REGION_KOR
        char* t;
        int g;
        int h;
        std_basic_string_char_char_traits_char_ctor_charP(&s, info->name);
        globalization_Utf8ToLocal_String(&s);
        t = (char*)std_basic_string_char_char_traits_char_c_str(&s);
        g = D_004FFC04;
        h = cGameFrontEnd_PushMessageBox(g, 0, D_004B9C60, GuiLobbyScreen_GetLobbyString(o, 0x7D, t, 0, 0, 0), 0, 0);
#else
        int g = D_004FFC04;
        int h = cGameFrontEnd_PushMessageBox(g, 0, D_004B9C60, GuiLobbyScreen_GetLobbyString(o, 0x7D, info->name, 0, 0, 0), 0, 0);
#endif
        W33E4* w;
        FrontEnd_StartSplashThread(D_004FFC04);
        w = GuiManager_OpenGui(Gui_Manager(), "GuiAgentInfo", "AGNTINFO");
        FrontEnd_StopSplashThread(D_004FFC04);
        if (w) {
            w->f10 = o;
            GuiAgentInfo_DisplayRemoteAgent(w, info, buf);
        }
        o->flags &= ~2;
        Gui_Canvas()->v23(w, 0x14);
        cGameFrontEnd_PopMessageBox(D_004FFC04, h);
#if REGION_PAL || REGION_KOR
        String_Dtor(&s, 0);
#endif
    } else {
        int g = D_004FFC04;
        cGameFrontEnd_PushMessageBox(g, 2, D_004B9C60, GuiLobbyScreen_GetLobbyString(o, 0x67, 0, 0, 0, 0), 0, 0);
    }
}
#undef D_004FFC04 /* merge_units */
#undef GuiLobbyScreen_GetLobbyString /* merge_units */
#undef cGameFrontEnd_PushMessageBox /* merge_units */
}

static inline void merge_flush_func_0033E410(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0033E410 */

#include "region.h"
/* merge_units: begin func_0033E5B0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "types.h"

namespace MissionLobbyJoinGame {
struct Str5B0 { int d[4]; };
struct Nm5B0 { char c[0x20]; };
struct Rest5B0 { int w[11]; };
struct Info5B0 { int id; Nm5B0 name; Rest5B0 rest; };
struct Cfg5B0 { char pad[0xB5]; unsigned char fB5; };
struct O5B0 {
    char pad0[0x88]; Cfg5B0* f88; char pad8C[0xA8 - 0x8C]; int fa8;
    char padAC[0x110 - 0xAC]; int id; Nm5B0 name; Rest5B0 rest;
};
struct Ent5B0 { char pad0[0x24]; int f24; char pad28[0x34 - 0x28]; int f34; int f38; char pad3C[0x134 - 0x3C]; char nm[0x10]; };
struct FE5B0 { char pad0[0x35]; char f35; char pad36[0x188 - 0x36]; char ls[0x24C - 0x188]; int f24C; char pad250[4]; int f254; };
struct Lobby5B0 { char pad0[0x255C]; int f255C; int f2560; };
extern "C" {
extern Lobby5B0* cDME_GetLobby(void);
extern void DME_Update(void);
extern FE5B0* D_004FFC04;
extern char D_004B9C60[];
extern char D_004B9C98[];
extern char* D_00533000;
extern unsigned char D_00532FF0;
extern int D_00532FF8;
extern int cDME_m_nConnectionIndex;
extern char g_GameState;
extern char g_PrevGameState;
extern char gGameSystem[];
extern char g_LevelDirName[];
extern int g_OnlineMissionTable[];
extern char* D_0048C160[];
extern char* GuiLobbyScreen_GetLobbyString(O5B0*, unsigned char, char*, int, int, int);
extern int cGameFrontEnd_PushMessageBox(FE5B0*, int, char*, char*, O5B0*, int REGION_PAL_ARG(int) REGION_KARG(int));
extern void cGameFrontEnd_PopMessageBox(FE5B0*, int);
extern void std_basic_string_char_char_traits_char_ctor_charP(Str5B0*, const char*);
#if REGION_PAL || REGION_KOR
#if REGION_KOR /* Korean links these under other names */
#define globalization_Utf8ToLocal_String KOR_00423440
#define globalization_Utf8ToLocal_charP KOR_00422FF0
#endif
extern int globalization_Utf8ToLocal_String(Str5B0*);
extern void globalization_Utf8ToLocal_charP(char*);
#endif
extern char* std_basic_string_char_char_traits_char_c_str(void*);
extern void* String_Dtor(void*, short);
extern char* strncpy(char*, const char*, unsigned int);
extern char* strchr(const char*, int);
extern int strlen(const char*);
extern Ent5B0* SFOLobby_GetGameInfo(Lobby5B0*, int);
extern int SFOLobby_JoinGame(Lobby5B0*, int);
extern void SFOLobby_ExitGame(Lobby5B0*);
extern unsigned char SFOLobby_GetErrorDetails(Lobby5B0*, int);
extern void SFOLobby_Intel(Lobby5B0*);
extern void Game_ClearOtherAgentsB70(char*);
extern void GetMachine(void);
extern void cMachine_InitDME(void);
extern void MissionSelectData_SelectMission(void*, int);
extern unsigned long long cTimer_GetMillisecondTime(void);
extern void cGameFrontEnd_LobbyCallback(int, int);
extern char* nGlobalization_GetString_charP(char*);
extern void Net_CleanupGame(void);
}
extern "C" void GuiMenuScreen_JoinGame(O5B0* o, Info5B0* info, int arg2) {
    Str5B0 a1;
#if REGION_PAL || REGION_KOR
    Str5B0 n1;
#endif
    Str5B0 b1;
    Str5B0 a2;
    Str5B0 b2;
    Str5B0 a3;
#if REGION_PAL || REGION_KOR
    Str5B0 n3;
#endif
    Str5B0 b3;
    Str5B0 a4;
    Str5B0 a5;
#if REGION_PAL || REGION_KOR
    Str5B0 n5;
#endif
    Str5B0 b5;
    char buf[REGION_KSEL(REGION_SEL(0x10, 0x20), 0x20)];
    Lobby5B0* lobby;
    int h;
    char* name;
    bool fail;
    Ent5B0* e;
    if (!o->fa8 || !cDME_GetLobby()) return;
    lobby = cDME_GetLobby();
    {
        FE5B0* g = D_004FFC04;
        h = cGameFrontEnd_PushMessageBox(g, 0, D_004B9C60, GuiLobbyScreen_GetLobbyString(o, 0x15, 0, 0, 0, 0), 0, 0 REGION_PAL_ARG(0) REGION_KARG(0));
    }
    name = 0;
    if (info->rest.w[7] >= 0 && info->rest.w[7] < 9) {
        int lv = g_OnlineMissionTable[info->rest.w[7]];
        if (lv != -1) {
            int cur = D_004FFC04->f24C;
            if (cur == -1 || lv == cur) name = D_0048C160[lv];
        }
    }
    if (name && name[0]) {
        strncpy(g_LevelDirName, name, 0x80);
    } else {
        std_basic_string_char_char_traits_char_ctor_charP(&a1, GuiLobbyScreen_GetLobbyString(o, 0x66, 0, 0, 0, 0));
#if REGION_PAL || REGION_KOR
        std_basic_string_char_char_traits_char_ctor_charP(&n1, info->name.c);
        globalization_Utf8ToLocal_String(&n1);
        std_basic_string_char_char_traits_char_ctor_charP(&b1, GuiLobbyScreen_GetLobbyString(o, 0x68, std_basic_string_char_char_traits_char_c_str(&n1), 0, 0, 0));
#else
        std_basic_string_char_char_traits_char_ctor_charP(&b1, GuiLobbyScreen_GetLobbyString(o, 0x68, info->name.c, 0, 0, 0));
#endif
        {
            char* tb = std_basic_string_char_char_traits_char_c_str(&b1);
            cGameFrontEnd_PushMessageBox(D_004FFC04, 2, std_basic_string_char_char_traits_char_c_str(&a1), tb, 0, 0 REGION_PAL_ARG(0) REGION_KARG(0));
        }
        cGameFrontEnd_PopMessageBox(D_004FFC04, h);
        String_Dtor(&b1, 0);
#if REGION_PAL || REGION_KOR
        String_Dtor(&n1, 0);
#endif
        String_Dtor(&a1, 0);
        return;
    }
    fail = false;
    e = SFOLobby_GetGameInfo(lobby, info->rest.w[9]);
    if (!e) fail = true;
    if (!fail) {
        int* pk = &e->f34;
        if (e->f38 != info->rest.w[7]) fail = true;
    if (!fail) {
        if (*pk != info->id) {
            if (o->f88 && o->f88->fB5 && e->nm[0]) {
                if (arg2) {
                    char* p = strchr(e->nm, 9);
                    int len = p ? p - e->nm : strlen(e->nm);
                    if (len < 1 || len > REGION_KSEL(REGION_SEL(15, 31), 31)) fail = true;
                    else strncpy(buf, e->nm, len);
#if REGION_PAL || REGION_KOR
                    globalization_Utf8ToLocal_charP(buf);
#endif
                    if (!fail) {
                        o->id = info->id;
                        o->name = info->name;
                        o->rest.w[0] = info->rest.w[0];
                        o->rest.w[1] = info->rest.w[1];
                        o->rest.w[2] = info->rest.w[2];
                        o->rest.w[3] = info->rest.w[3];
                        o->rest.w[4] = info->rest.w[4];
                        o->rest.w[5] = info->rest.w[5];
                        o->rest.w[6] = info->rest.w[6];
                        o->rest.w[7] = info->rest.w[7];
                        o->rest.w[8] = info->rest.w[8];
                        o->rest.w[9] = info->rest.w[9];
                        o->rest.w[10] = info->rest.w[10];
                        {
                            std_basic_string_char_char_traits_char_ctor_charP(&a2, GuiLobbyScreen_GetLobbyString(o, 0x89, 0, 0, 0, 0));
                            std_basic_string_char_char_traits_char_ctor_charP(&b2, GuiLobbyScreen_GetLobbyString(o, 0x8A, buf, 0, 0, 0));
                            {
                                char* tb = std_basic_string_char_char_traits_char_c_str(&b2);
                                cGameFrontEnd_PushMessageBox(D_004FFC04, 4, std_basic_string_char_char_traits_char_c_str(&a2), tb, o, REGION_KSEL(REGION_SEL(0x1E, 0x1F), 0x1F) REGION_PAL_ARG(0) REGION_KARG(0));
                            }
                            cGameFrontEnd_PopMessageBox(D_004FFC04, h);
                            String_Dtor(&b2, 0);
                            String_Dtor(&a2, 0);
                        }
                        return;
                    }
                }
            } else {
                fail = true;
            }
        }
    }
    }
    if (fail) {
        std_basic_string_char_char_traits_char_ctor_charP(&a3, GuiLobbyScreen_GetLobbyString(o, 0x66, 0, 0, 0, 0));
#if REGION_PAL || REGION_KOR
        std_basic_string_char_char_traits_char_ctor_charP(&n3, info->name.c);
        globalization_Utf8ToLocal_String(&n3);
        std_basic_string_char_char_traits_char_ctor_charP(&b3, GuiLobbyScreen_GetLobbyString(o, 0x68, std_basic_string_char_char_traits_char_c_str(&n3), 0, 0, 0));
#else
        std_basic_string_char_char_traits_char_ctor_charP(&b3, GuiLobbyScreen_GetLobbyString(o, 0x68, info->name.c, 0, 0, 0));
#endif
        {
            char* tb = std_basic_string_char_char_traits_char_c_str(&b3);
            cGameFrontEnd_PushMessageBox(D_004FFC04, 2, std_basic_string_char_char_traits_char_c_str(&a3), tb, 0, 0 REGION_PAL_ARG(0) REGION_KARG(0));
        }
        cGameFrontEnd_PopMessageBox(D_004FFC04, h);
        String_Dtor(&b3, 0);
#if REGION_PAL || REGION_KOR
        String_Dtor(&n3, 0);
#endif
        String_Dtor(&a3, 0);
        return;
    }
    {
        int n = e->f24;
        int saved;
        void* ls;
        if (n < 1 || n > 4) n = 4;
        D_004FFC04->f254 = n;
        Game_ClearOtherAgentsB70(gGameSystem);
        GetMachine();
        cMachine_InitDME();
        lobby->f2560 = lobby->f255C;
        saved = D_004FFC04->f24C;
        ls = D_004FFC04->ls;
        MissionSelectData_SelectMission(ls, g_OnlineMissionTable[info->rest.w[7]]);
        if (SFOLobby_JoinGame(lobby, info->rest.w[9])) {
            bool timeout;
            int deadline = (int)cTimer_GetMillisecondTime() + 60000;
            while (!D_00532FF0 && deadline > cTimer_GetMillisecondTime()) {
                cGameFrontEnd_LobbyCallback(0, 0);
                SFOLobby_Intel(lobby);
                DME_Update();
            }
            timeout = false;
            if (!D_00532FF0) timeout = true;
            if (!timeout && (D_00532FF8 != 0) == 1) {
                g_PrevGameState = g_GameState;
                g_GameState = 3;
                D_004FFC04->f35 = 1;
            } else {
                char* msg;
                std_basic_string_char_char_traits_char_ctor_charP(&a4, GuiLobbyScreen_GetLobbyString(o, 0x66, 0, 0, 0, 0));
                msg = nGlobalization_GetString_charP(timeout ? D_004B9C98 : D_00533000);
                cGameFrontEnd_PushMessageBox(D_004FFC04, 2, std_basic_string_char_char_traits_char_c_str(&a4), msg, 0, 0 REGION_PAL_ARG(0) REGION_KARG(0));
                if (timeout) {
                    int s = cDME_m_nConnectionIndex;
                    cDME_m_nConnectionIndex = 0;
                    Net_CleanupGame();
                    if (s) cDME_m_nConnectionIndex = s;
                } else {
                    Net_CleanupGame();
                }
                SFOLobby_ExitGame(lobby);
                lobby->f255C = lobby->f2560;
                MissionSelectData_SelectMission(ls, saved);
                String_Dtor(&a4, 0);
            }
        } else {
            int code;
            switch (SFOLobby_GetErrorDetails(lobby, 0)) {
            case 2: code = 0x6A; break;
            case 0x33 + REGION_KSEL(REGION_SEL(0, 1), 1): code = 0x6E; break;
            case 0x35 + REGION_KSEL(REGION_SEL(0, 1), 1): code = 0x6B; break;
            case 0x36 + REGION_KSEL(REGION_SEL(0, 1), 1): code = 0x6C; break;
            case 0x37 + REGION_KSEL(REGION_SEL(0, 1), 1): code = 0x6D; break;
            case 0x39 + REGION_KSEL(REGION_SEL(0, 1), 1): code = 0x76; break;
            default: code = 0x68; break;
            }
            {
                std_basic_string_char_char_traits_char_ctor_charP(&a5, GuiLobbyScreen_GetLobbyString(o, 0x66, 0, 0, 0, 0));
#if REGION_PAL || REGION_KOR
                std_basic_string_char_char_traits_char_ctor_charP(&n5, info->name.c);
                globalization_Utf8ToLocal_String(&n5);
                std_basic_string_char_char_traits_char_ctor_charP(&b5, GuiLobbyScreen_GetLobbyString(o, code, std_basic_string_char_char_traits_char_c_str(&n5), 0, 0, 0));
#else
                std_basic_string_char_char_traits_char_ctor_charP(&b5, GuiLobbyScreen_GetLobbyString(o, code, info->name.c, 0, 0, 0));
#endif
                {
                    char* tb = std_basic_string_char_char_traits_char_c_str(&b5);
                    cGameFrontEnd_PushMessageBox(D_004FFC04, 2, std_basic_string_char_char_traits_char_c_str(&a5), tb, 0, 0 REGION_PAL_ARG(0) REGION_KARG(0));
                }
                MissionSelectData_SelectMission(ls, saved);
                String_Dtor(&b5, 0);
#if REGION_PAL || REGION_KOR
                String_Dtor(&n5, 0);
#endif
                String_Dtor(&a5, 0);
            }
        }
    }
    cGameFrontEnd_PopMessageBox(D_004FFC04, h);
    D_00532FF0 = 0;
    D_00532FF8 = 0;
    D_00533000 = 0;
}
}

static inline void merge_flush_func_0033E5B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0033E5B0 */

#include "region.h"
/* merge_units: begin func_0033EE40 */
#pragma push /* merge_units */
#include "types.h"
typedef struct O33E { char pad[0xA8]; int fa8; char pad2[0x54]; int f100; } O33E;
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

namespace MissionLobbyLifecycle {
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
extern char gGameSystem[];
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
        GuiTextWidget_SetText(w, cAgentData_GetUserName(cGameSystem_GetAgentData(gGameSystem, -1)), 0);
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
}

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

extern char GuiMissionLobbyScreen_vtable[];       /* L3GuiMenuScreen vtable */
extern int GuiLobbyScreen_ctor(L3GuiMenuScreen*);
extern int SFOLobbyList_ctor(Member44FA00*);

/* L3GuiMenuScreen constructor. */
L3GuiMenuScreen* GuiMissionLobbyScreen_ctor(L3GuiMenuScreen* self) {
    GuiLobbyScreen_ctor(self);
    self->base.vtable = GuiMissionLobbyScreen_vtable;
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
