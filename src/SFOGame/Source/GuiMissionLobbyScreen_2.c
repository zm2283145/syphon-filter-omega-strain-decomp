/*
 * SFOGame/Source/GuiMissionLobbyScreen: 4 files, 0033DEF0-0033E2A0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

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
void* func_0033DEF0(Pair* self) {
    return (char*)self->second + 8;
}
static inline void merge_flush_func_0033DEF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0033DEF0 */

/* merge_units: begin func_0033DF00 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "types.h"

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
static inline void merge_flush_func_0033E410(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0033E410 */
