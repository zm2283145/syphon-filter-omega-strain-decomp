/*
 * SFOGame/Source/GuiCommandCenter: 4 files, 002955B0-002958B0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

#include "region.h"
/* merge_units: begin func_002955B0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "types.h"
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#define VC_(p) ((int (*)())(p))
#pragma mpwc_relax on


struct VC002955B0 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19(); virtual int v20(); virtual int v21(...); };
extern "C" {
char * cGameSystem_GetAgentData(...);                    
int GuiSaveAgentWidget_HandleEvent(...);                            
extern char g_Game;
}
extern "C" void GuiCommandCenter_Exit(char * arg0) {
    int var_v1;
    char * temp_v0;

    F_(arg0, 0x2F4, signed char) = 1;
    temp_v0 = cGameSystem_GetAgentData(&g_Game, -1);
    var_v1 = F_(temp_v0, 0xB73, unsigned char) != 0;
    if (var_v1 == 0) {
        var_v1 = F_(temp_v0, 0xB72, unsigned char) != 0;
    }
    if (var_v1 != 0) {
        F_(arg0, 0x4C, signed char) = 2;
        GuiSaveAgentWidget_HandleEvent(arg0);
        return;
    }
    ((VC002955B0 *)(arg0))->v21(1);
}
static inline void merge_flush_func_002955B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002955B0 */

/* merge_units: begin func_00295640 */
#pragma push /* merge_units */
#pragma cplusplus on
struct Ev_00295640 { unsigned short type; unsigned short f2; unsigned short f4; unsigned short f6; unsigned short btn; };
struct Ui_00295640 { char pad[0x30]; unsigned char b30; char pad31; unsigned char b32; };
struct S_00295640 {
    char pad0[0x118]; void* p118[0x18]; unsigned char b178[0x3C]; signed char c1B4[0x18]; int f1CC; char pad1D0[4]; unsigned char b1D4;
    char pad1D5[0x2E0 - 0x1D5]; int f2E0; int f2E4; char pad2E8[0x2F8 - 0x2E8]; int f2F8;
};
extern "C" {
extern Ui_00295640* D_004FFC04;
extern char D_004AA288[];
#if 0 /* merge_units */
void GuiCommandCenter_ActivateGroup(S_00295640* self, int a);
#endif /* merge_units */
void GuiCommandCenter_ActivateGroup(void*, int); /* merge_units */
#define GuiCommandCenter_ActivateGroup(a0, a1) (GuiCommandCenter_ActivateGroup((void *)(a0), (a1))) /* merge_units */

void GuiCommandCenter_MoveButtonFocus(S_00295640* self, unsigned char a);
void* Gui_Canvas(void);
void GuiWidget_SendMessage(void* a, void* b, int c, int d, int e);
#if 0 /* merge_units */
int GuiLobbyScreen_GetLobbyString(S_00295640* self, int a, int b, int c, int d, int e);
#endif /* merge_units */
int GuiLobbyScreen_GetLobbyString(void*, int, int, int, int, int); /* merge_units */
#define GuiLobbyScreen_GetLobbyString(a0, a1, a2, a3, a4, a5) (GuiLobbyScreen_GetLobbyString((void *)(a0), (a1), (a2), (a3), (a4), (a5))) /* merge_units */

#if 0 /* merge_units */
int cGameFrontEnd_PushMessageBox(void* ui, int a, char* b, int c, S_00295640* d, int e REGION_PAL_ARG(int) REGION_KARG(int));
#endif /* merge_units */
int cGameFrontEnd_PushMessageBox(void*, int, char*, int, void*, int REGION_PAL_ARG(int) REGION_KARG(int)); /* merge_units */
#define cGameFrontEnd_PushMessageBox(a0, a1, a2, a3, a4, a5) (cGameFrontEnd_PushMessageBox((a0), (a1), (a2), (a3), (void *)(a4), (a5) REGION_PAL_ARG(0) REGION_KARG(0))) /* merge_units */

#if 0 /* merge_units */
void GuiCommandCenter_Exit(S_00295640* self);
#endif /* merge_units */
#define GuiCommandCenter_Exit(a0) (GuiCommandCenter_Exit((char *)(a0))) /* merge_units */


int GuiLobbyScreen_onInput(S_00295640* self, Ev_00295640* ev);
}
extern "C" int GuiCommandCenter_onInput(S_00295640* self, Ev_00295640* ev)
{
    bool down = ev->type == 1 && ev->f2 == 0 && ev->f6 == 0;
    if (down) {
        unsigned short b = ev->btn;
        switch (b) {
        case 4:
        case 8:
            if (self->b1D4)
                GuiCommandCenter_ActivateGroup(self, 0);
            GuiCommandCenter_MoveButtonFocus(self, ev->btn == 4 ? 4 : 8);
            return 1;
        }
        if (b == REGION_KSEL(0x40, 0x20) && !self->b1D4 && self->f1CC != -1) {
            if (self->b178[self->f1CC])
                GuiCommandCenter_ActivateGroup(self, self->c1B4[self->f1CC]);
            else
                GuiWidget_SendMessage(self->p118[self->f1CC], Gui_Canvas(), 0x10, 4, 0);
            return 1;
        }
        if (b == 0x10) {
            unsigned char st = self->b1D4;
            if (st == 4) {
                self->f2E0 = 0;
                if (self->f1CC == 0x14)
                    GuiCommandCenter_ActivateGroup(self, 0);
                else
                    GuiCommandCenter_ActivateGroup(self, 1);
                return 1;
            }
            if (st == 5) {
                self->f2E4 = 0;
                GuiCommandCenter_ActivateGroup(self, 4);
                return 1;
            }
            if (st == 0) {
                Ui_00295640* ui = D_004FFC04;
                if (ui->b30 && !ui->b32)
                    self->f2F8 = cGameFrontEnd_PushMessageBox(ui, 5, D_004AA288, GuiLobbyScreen_GetLobbyString(self, 0xE, 0, 0, 0, 0), self, REGION_KSEL(REGION_SEL(0x19, 0x1A), 0x1A));
                else
                    GuiCommandCenter_Exit(self);
            } else {
                GuiCommandCenter_ActivateGroup(self, 0);
            }
            return 1;
        }
    }
    return GuiLobbyScreen_onInput(self, ev);
}
#undef GuiCommandCenter_ActivateGroup /* merge_units */
#undef GuiLobbyScreen_GetLobbyString /* merge_units */
#undef cGameFrontEnd_PushMessageBox /* merge_units */
#undef GuiCommandCenter_Exit /* merge_units */
static inline void merge_flush_func_00295640(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00295640 */

/* merge_units: begin func_002958B0 */
#pragma push /* merge_units */
#pragma cplusplus on

struct Str_2958B0 { char pad[0xC]; };
struct Msg_2958B0 { char pad0[4]; Str_2958B0 name; int f10; char pad14[8]; int f1C; };
struct Lvl_2958B0 { char pad[0xC0]; int fC0; };
struct Ui_2958B0 {
    char pad0[0x30]; unsigned char b30; char pad31; unsigned char b32; unsigned char b33; unsigned char b34; unsigned char b35;
    char pad36[3]; char text[0x13C - 0x39]; int f13C; char pad140[0x188 - 0x140]; Lvl_2958B0 lvl;
    char pad24C[0x260 - 0x24C]; int f260; char pad264[4]; int f268;
};
struct S_2958B0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v0A(); virtual void v0B(); virtual void v0C(); virtual void v0D(); virtual void v0E();
    virtual void v0F(); virtual void v10(); virtual void v11(); virtual void v12();
    virtual int GetId();    /* +0x54 */
    Str_2958B0 name;        /* 0x04 */
    char pad10[0x1CC - 0x10];
    int f1CC;
    char pad1D0[4];
    unsigned char b1D4;
    char pad1D5[0x1DC - 0x1D5];
    int f1DC; int f1E0; int f1E4; int f1E8; int f1EC;
    char pad1F0[0x2D0 - 0x1F0];
    Msg_2958B0* p2D0[6];
    unsigned char b2E8;
    char pad2E9[0x2F8 - 0x2E9];
    int f2F8;
    char pad2FC[0x324 - 0x2FC];
    int f324;
};

extern "C" {
#if 0 /* merge_units */
extern Ui_2958B0* D_004FFC04;
#endif /* merge_units */
#define D_004FFC04 (*(Ui_2958B0 **)&D_004FFC04) /* merge_units */

#if 0 /* merge_units */
extern char g_Game[];
#endif /* merge_units */
#define g_Game ((char*)&g_Game) /* merge_units */

extern char g_LevelDirName[];
extern signed char g_GameState;
extern signed char g_PrevGameState;
extern char* D_0048C160[];
extern char* D_0048B6F8;
extern char* D_0048B700;
extern char* D_0048B708;
extern char* D_0048B710;
extern char* D_0048B718;
extern char* D_0048B720;
extern char* D_0048B728;
extern char* D_0048B730;
extern char* D_0048B738;
extern char* D_0048B740;
extern char* D_0048B748;
extern char* D_0048B750;
extern char* D_0048B758;
extern char* D_0048B760;
extern char* D_0048B768;
extern char D_004AA248[], D_004AA268[], D_004AA288[], D_004AA368[], D_004AA378[], D_004AA390[], D_004AA3A0[];
extern char D_004AA3B0[], D_004AA3C0[], D_004AA3D0[], D_004AA3E0[], D_004AA3F0[], D_004AA400[], D_004AA410[];
extern char D_004AA418[], D_004AA428[], D_004AA430[], D_004AA448[], D_004AA450[], D_004AA460[], D_004AA468[];
extern char D_004AA478[], D_004AA488[], D_004AA490[], D_004AA498[], D_004AA4A0[];
void FrontEnd_FlushMessages(Ui_2958B0* ui);
void FrontEnd_StopSplashThread(Ui_2958B0* ui);
void FrontEnd_StartSplashThread(Ui_2958B0* ui);
#if 0 /* merge_units */
void GuiCommandCenter_Exit(S_2958B0* self);
#endif /* merge_units */
#define GuiCommandCenter_Exit(a0) (GuiCommandCenter_Exit((char *)(a0))) /* merge_units */

#if 0 /* merge_units */
void GuiCommandCenter_ActivateGroup(S_2958B0* self, int a);
#endif /* merge_units */
#define GuiCommandCenter_ActivateGroup(a0, a1) (GuiCommandCenter_ActivateGroup((void *)(a0), (a1))) /* merge_units */

void GuiCommandCenter_RefreshSeenLevelZeus(S_2958B0* self);
void cGameFrontEnd_PopMessageBox(Ui_2958B0* ui, int id);
#if 0 /* merge_units */
int cGameFrontEnd_PushMessageBox(Ui_2958B0* ui, int kind, char* title, char* text, S_2958B0* owner, int cb REGION_PAL_ARG(int) REGION_KARG(int));
#endif /* merge_units */
#define cGameFrontEnd_PushMessageBox(a0, a1, a2, a3, a4, a5) (cGameFrontEnd_PushMessageBox((void *)(a0), (a1), (a2), (int)(a3), (void *)(a4), (a5) REGION_PAL_ARG(0) REGION_KARG(0))) /* merge_units */

void* Gui_Manager(void);
void* GuiManager_OpenGui(void* list, char* a, char* b);
void GuiCanvas_Transition(void* stack, S_2958B0* from, void* to);
#if 0 /* merge_units */
char* GuiLobbyScreen_GetLobbyString(S_2958B0* self, int id, int a, char* s, int b, int c);
#endif /* merge_units */
#define GuiLobbyScreen_GetLobbyString(a0, a1, a2, a3, a4, a5) ((char *)GuiLobbyScreen_GetLobbyString((void *)(a0), (a1), (a2), (int)(a3), (a4), (a5))) /* merge_units */

void GuiKeyboard_Display(void* scr, char* text, char* title, S_2958B0* owner, int a, int b REGION_PAL_ARG(int n) REGION_KARG(int n), int c);
int cDME_GetLobby(void);
int SFOLobby_CellCreate(int lobby, char* s);
int SFOLobby_GetErrorDetails(int lobby, int a);
int GuiLobbyScreen_PushLobbyScreen(S_2958B0* self, int a);
void std_basic_string_char_char_traits_char_ctor_charP(Str_2958B0* s, char* c);
char* std_basic_string_char_char_traits_char_c_str(Str_2958B0* s);
void* String_Dtor(void* s, short f);
void Libc_Strcpy(char* d, const char* s);
int std_basic_string_char_char_traits_char_compare_charP(Str_2958B0* s, char* c);
void MissionSelectData_SelectMission(Lvl_2958B0* l, int lvl);
char* strncpy(char* d, const char* s, unsigned int n);
#if 0 /* merge_units */
int cGameSystem_GetAgentData(void* a, int b);
#endif /* merge_units */
#define cGameSystem_GetAgentData(a0, a1) ((int)cGameSystem_GetAgentData((void *)(a0), (int)(a1))) /* merge_units */

void cAgentData_SetZeusItemSeen(int agent, int a, int b, int c, int d);
void* GuiAchievementScreen_Construct(int a);
void GuiSlideShow_SetInfo(void* scr, int id, char* s, int a);
void GuiSlideShow_BuildZeusSlideShow(void* scr, int a, int b, int c, int d);
int sprintf(char* d, const char* f, ...);
char* nGlobalization_GetString_charP(char* s);
int GuiLobbyScreen_onMessage(S_2958B0* self, Msg_2958B0* msg, unsigned short type, int sub, char* str);
#if REGION_PAL || REGION_KOR
int func_pal_0041ED90(Str_2958B0* s);
#endif
}

extern "C" int GuiCommandCenter_onMessage(S_2958B0* self, Msg_2958B0* msg, unsigned short type, int sub, char* str)
{
#if REGION_PAL || REGION_KOR
    Str_2958B0 name;
#endif
    Str_2958B0 title;
    Str_2958B0 text;
    char buf[0x40];

    if (type == 0x18) {
        self->b2E8 = 1;
        return 1;
    }
    if (type == 0x10 && sub == 1)
        return 1;
    if (type == 0x1B || type == 0x1A) {
        if (sub == REGION_KSEL(REGION_SEL(0x19, 0x1A), 0x1A) && type == 0x1A) {
            FrontEnd_FlushMessages(D_004FFC04);
            GuiCommandCenter_Exit(self);
            cGameFrontEnd_PopMessageBox(D_004FFC04, self->f2F8);
            return 1;
        }
        if (sub == REGION_KSEL(REGION_SEL(0x1A, 0x1B), 0x1B) && type == 0x1A) {
            void* scr = GuiManager_OpenGui(Gui_Manager(), D_004AA368, D_004AA378);
            if (scr)
                GuiKeyboard_Display(scr, GuiLobbyScreen_GetLobbyString(self, 0x5D, 0, 0, 0, 0), D_004AA288, self, 0xF REGION_PAL_ARG(0x20) REGION_KARG(0x20), REGION_KSEL(REGION_SEL(0x1B, 0x1C), 0x1C), 0);
            return 1;
        }
        if (sub == REGION_KSEL(REGION_SEL(0x1B, 0x1C), 0x1C) && type == 0x1A) {
            int lobby = cDME_GetLobby();
            if (lobby && str && *str) {
                Ui_2958B0* ui = D_004FFC04;
                int popup = cGameFrontEnd_PushMessageBox(ui, 0, D_004AA288, GuiLobbyScreen_GetLobbyString(self, 0x7E, 0, str, 0, 0), 0, 0);
#if REGION_KOR /* Korean: the name goes through a String but is not checked for convertibility */
                std_basic_string_char_char_traits_char_ctor_charP(&name, str);
                if (SFOLobby_CellCreate(lobby, std_basic_string_char_char_traits_char_c_str(&name))) {
#elif REGION_PAL
                std_basic_string_char_char_traits_char_ctor_charP(&name, str);
                unsigned char ok = func_pal_0041ED90(&name);
                if (ok && SFOLobby_CellCreate(lobby, std_basic_string_char_char_traits_char_c_str(&name))) {
#else
                if (SFOLobby_CellCreate(lobby, str)) {
#endif
                    GuiLobbyScreen_PushLobbyScreen(self, 3);
                } else {
                    int id;
#if REGION_PAL
                    int err = -1;
                    if (ok)
                        err = (unsigned char)SFOLobby_GetErrorDetails(lobby, 0);
                    switch (err) {
#else
                    switch ((unsigned char)SFOLobby_GetErrorDetails(lobby, 0)) {
#endif
                    case 0x1B: id = 0x5F; break;
                    case 0x1A: id = 0x60; break;
                    case 3: id = 0x61; break;
                    case 0x1C: id = 0x62; break;
                    default: id = 0x63; break;
                    }
                    std_basic_string_char_char_traits_char_ctor_charP(&title, GuiLobbyScreen_GetLobbyString(self, 0x5E, 0, 0, 0, 0));
                    std_basic_string_char_char_traits_char_ctor_charP(&text, GuiLobbyScreen_GetLobbyString(self, (unsigned char)id, 0, str, 0, 0));
                    char* t = std_basic_string_char_char_traits_char_c_str(&text);
                    cGameFrontEnd_PushMessageBox(D_004FFC04, 5, std_basic_string_char_char_traits_char_c_str(&title), t, self, REGION_KSEL(REGION_SEL(0x1C, 0x1D), 0x1D));
                    String_Dtor(&text, 0);
                    String_Dtor(&title, 0);
                }
                cGameFrontEnd_PopMessageBox(D_004FFC04, popup);
#if REGION_PAL || REGION_KOR
                String_Dtor(&name, 0);
#endif
            }
            return 1;
        }
        if (sub == REGION_KSEL(REGION_SEL(0x1C, 0x1D), 0x1D) && type == 0x1A) {
            void* scr = GuiManager_OpenGui(Gui_Manager(), D_004AA368, D_004AA378);
            if (scr)
                GuiKeyboard_Display(scr, GuiLobbyScreen_GetLobbyString(self, 0x5D, 0, 0, 0, 0), D_004AA288, self, 0xF REGION_PAL_ARG(0x20) REGION_KARG(0x20), REGION_KSEL(REGION_SEL(0x1B, 0x1C), 0x1C), 0);
            return 1;
        }
    }
    if (type == 2) {
        int id = msg->f1C;
        if (id == self->f1DC) {
            int lvl;
            int v;
            void* scr;
            Lvl_2958B0* ls;
            if (!std_basic_string_char_char_traits_char_compare_charP(&msg->name, D_0048B700)) {
                GuiCommandCenter_ActivateGroup(self, 4);
                return 1;
            }
            v = self->f1CC;
            lvl = -1;
            if (v >= 0 && v < 0x11)
                lvl = v;
            else if (v == 0x17)
                lvl = 0x11;
            ls = &D_004FFC04->lvl;
            MissionSelectData_SelectMission(ls, lvl);
            if (lvl == -1)
                return 1;
            strncpy(g_LevelDirName, D_0048C160[lvl], 0x80);
            scr = 0;
            if (!std_basic_string_char_char_traits_char_compare_charP(&msg->name, D_0048B6F8)) {
                Ui_2958B0* ui = D_004FFC04;
                if (ui->b30) {
                    if (ui->b32) {
                        scr = GuiManager_OpenGui(Gui_Manager(), D_004AA390, D_004AA3A0);
                    } else {
                        if (!GuiLobbyScreen_PushLobbyScreen(self, 6)) {
                            Ui_2958B0* ui2 = D_004FFC04;
                            cGameFrontEnd_PushMessageBox(ui2, 2, D_004AA288, GuiLobbyScreen_GetLobbyString(self, 0x5B, 0, 0, 0, 0), self, REGION_KSEL(REGION_SEL(0x18, 0x19), 0x19));
                        }
                        return 1;
                    }
                } else {
                    ui->b35 = 1;
                    D_004FFC04->b33 = 0;
                    D_004FFC04->b34 = self->f1CC == 0x17;
                    g_PrevGameState = g_GameState;
                    g_GameState = 3;
                    cAgentData_SetZeusItemSeen(cGameSystem_GetAgentData(g_Game, -1), self->f1CC + 1, 5, 0, 1);
                    return 1;
                }
            } else if (!std_basic_string_char_char_traits_char_compare_charP(&msg->name, D_0048B708)) {
                if (D_004FFC04->b32)
                    return 1;
                if (self->f1CC >= 0 && self->f1CC < 0x11 && ls->fC0 >= 0) {
                    if (!GuiLobbyScreen_PushLobbyScreen(self, 2)) {
                        Ui_2958B0* ui2 = D_004FFC04;
                        cGameFrontEnd_PushMessageBox(ui2, 2, D_004AA288, GuiLobbyScreen_GetLobbyString(self, 0x5B, 0, 0, 0, 0), self, REGION_KSEL(REGION_SEL(0x18, 0x19), 0x19));
                    }
                    return 1;
                }
            }
            if (scr)
                GuiCanvas_Transition(Gui_Canvas(), self, scr);
        } else if (id == self->f1E4) {
            void* scr = 0;
            if (!std_basic_string_char_char_traits_char_compare_charP(&msg->name, D_0048B728)) {
                unsigned char noLobby = !D_004FFC04->f260;
                int popup = -2;
                if (noLobby) {
                    FrontEnd_StartSplashThread(D_004FFC04);
                    Ui_2958B0* ui = D_004FFC04;
                    popup = cGameFrontEnd_PushMessageBox(ui, 0, D_004AA288, nGlobalization_GetString_charP(D_004AA3B0), 0, 0);
                }
                scr = GuiManager_OpenGui(Gui_Manager(), D_004AA3C0, D_004AA3D0);
                if (noLobby) {
                    cGameFrontEnd_PopMessageBox(D_004FFC04, popup);
                    FrontEnd_StopSplashThread(D_004FFC04);
                }
            } else if (!std_basic_string_char_char_traits_char_compare_charP(&msg->name, D_0048B730)) {
                scr = GuiManager_OpenGui(Gui_Manager(), D_004AA3E0, D_004AA3F0);
            } else if (!std_basic_string_char_char_traits_char_compare_charP(&msg->name, D_0048B738)) {
                scr = GuiManager_OpenGui(Gui_Manager(), D_004AA400, D_004AA410);
            } else if (!std_basic_string_char_char_traits_char_compare_charP(&msg->name, D_0048B740)) {
                scr = GuiManager_OpenGui(Gui_Manager(), D_004AA418, D_004AA428);
            } else if (!std_basic_string_char_char_traits_char_compare_charP(&msg->name, D_0048B748)) {
                scr = GuiManager_OpenGui(Gui_Manager(), D_004AA430, D_004AA448);
            } else if (!std_basic_string_char_char_traits_char_compare_charP(&msg->name, D_0048B750)) {
                scr = GuiAchievementScreen_Construct(0);
            } else if (!std_basic_string_char_char_traits_char_compare_charP(&msg->name, D_0048B758)) {
                scr = GuiAchievementScreen_Construct(1);
            } else if (!std_basic_string_char_char_traits_char_compare_charP(&msg->name, D_0048B760)) {
                scr = GuiAchievementScreen_Construct(2);
            } else if (!std_basic_string_char_char_traits_char_compare_charP(&msg->name, D_0048B768)) {
                scr = GuiManager_OpenGui(Gui_Manager(), D_004AA450, D_004AA460);
            }
            if (scr)
                GuiCanvas_Transition(Gui_Canvas(), self, scr);
        } else if (id == self->f1E0) {
            MissionSelectData_SelectMission(&D_004FFC04->lvl, -1);
            if (!std_basic_string_char_char_traits_char_compare_charP(&msg->name, D_0048B710)) {
                if (!GuiLobbyScreen_PushLobbyScreen(self, 3)) {
#if REGION_PAL || REGION_KOR
                    int lobby = cDME_GetLobby();
                    if (!lobby || (unsigned char)SFOLobby_GetErrorDetails(lobby, 0)) {
                        Str_2958B0 a;
                        Str_2958B0 b;
                        std_basic_string_char_char_traits_char_ctor_charP(&a, GuiLobbyScreen_GetLobbyString(self, 0x19, 0, 0, 0, 0));
                        std_basic_string_char_char_traits_char_ctor_charP(&b, GuiLobbyScreen_GetLobbyString(self, 0x58, 0, 0, 0, 0));
                        char* t = std_basic_string_char_char_traits_char_c_str(&b);
                        cGameFrontEnd_PushMessageBox(D_004FFC04, 2, std_basic_string_char_char_traits_char_c_str(&a), t, 0, 0);
                        String_Dtor(&b, 0);
                        String_Dtor(&a, 0);
                    } else
#endif
                    {
                    Ui_2958B0* ui = D_004FFC04;
                    cGameFrontEnd_PushMessageBox(ui, 5, D_004AA288, GuiLobbyScreen_GetLobbyString(self, 0x5C, 0, 0, 0, 0), self, REGION_KSEL(REGION_SEL(0x1A, 0x1B), 0x1B));
                    }
                }
                return 1;
            }
            if (!std_basic_string_char_char_traits_char_compare_charP(&msg->name, D_0048B718)) {
#if REGION_PAL || REGION_KOR
                if (!GuiLobbyScreen_PushLobbyScreen(self, 4)) {
                    Str_2958B0 a;
                    Str_2958B0 b;
                    std_basic_string_char_char_traits_char_ctor_charP(&a, GuiLobbyScreen_GetLobbyString(self, 0x19, 0, 0, 0, 0));
                    std_basic_string_char_char_traits_char_ctor_charP(&b, GuiLobbyScreen_GetLobbyString(self, 0x9A, 0, 0, 0, 0));
                    char* t = std_basic_string_char_char_traits_char_c_str(&b);
                    cGameFrontEnd_PushMessageBox(D_004FFC04, 2, std_basic_string_char_char_traits_char_c_str(&a), t, 0, 0);
                    String_Dtor(&b, 0);
                    String_Dtor(&a, 0);
                }
#else
                GuiLobbyScreen_PushLobbyScreen(self, 4);
#endif
                return 1;
            }
            if (!std_basic_string_char_char_traits_char_compare_charP(&msg->name, D_0048B720)) {
                D_004FFC04->f268 = 1;
                GuiLobbyScreen_PushLobbyScreen(self, 5);
                return 1;
            }
            GuiCommandCenter_ActivateGroup(self, 0);
        } else if (id == self->f1E8) {
            void* scr;
            int v = msg->f10;
            if (v == 5) {
                GuiCommandCenter_ActivateGroup(self, 5);
                return 1;
            }
            if (v != -1) {
                scr = GuiManager_OpenGui(Gui_Manager(), D_004AA468, D_004AA478);
                if (scr) {
                    char* s = std_basic_string_char_char_traits_char_c_str(&self->name);
                    GuiSlideShow_SetInfo(scr, self->GetId(), s, 0);
                    if (self->f1CC == 0x14)
                        GuiSlideShow_BuildZeusSlideShow(scr, 0x12, v, -1, 1);
                    else
                        GuiSlideShow_BuildZeusSlideShow(scr, self->f1CC + 1, v, -1, 0);
                    GuiCanvas_Transition(Gui_Canvas(), self, scr);
                    return 1;
                }
            }
        } else if (id == self->f1EC) {
            int v = msg->f10;
            switch (v) {
            case 2:
                sprintf(buf, D_004AA248, g_LevelDirName);
                cAgentData_SetZeusItemSeen(cGameSystem_GetAgentData(g_Game, -1), self->f1CC + 1, 5, 0, 1);
                break;
            case 3:
                sprintf(buf, D_004AA488, self->f324);
                cAgentData_SetZeusItemSeen(cGameSystem_GetAgentData(g_Game, -1), self->f1CC + 1, 5, 2, 1);
                break;
            case 4:
                sprintf(buf, D_004AA268, g_LevelDirName);
                cAgentData_SetZeusItemSeen(cGameSystem_GetAgentData(g_Game, -1), self->f1CC + 1, 5, 1, 1);
                break;
            case 0:
                Libc_Strcpy(buf, D_004AA490);
                break;
            case 1:
                Libc_Strcpy(buf, D_004AA498);
                cAgentData_SetZeusItemSeen(cGameSystem_GetAgentData(g_Game, -1), 0x11, 5, 1, 1);
                break;
            default:
                if (v >= 10000) {
                    sprintf(buf, D_004AA4A0, 0x11, v - 9999);
                    cAgentData_SetZeusItemSeen(cGameSystem_GetAgentData(g_Game, -1), 0x12, 5, v - 10000, 1);
                } else
                    return 1;
                break;
            }
            GuiCommandCenter_RefreshSeenLevelZeus(self);
            D_004FFC04->f13C = 1;
            Libc_Strcpy(D_004FFC04->text, buf);
            g_PrevGameState = g_GameState;
            g_GameState = 4;
            return 1;
        }
        return 1;
    }
    if (type == 0)
        self->p2D0[self->b1D4] = msg;
    return GuiLobbyScreen_onMessage(self, msg, type, sub, str);
}
#undef D_004FFC04 /* merge_units */
#undef g_Game /* merge_units */
#undef GuiCommandCenter_Exit /* merge_units */
#undef GuiCommandCenter_ActivateGroup /* merge_units */
#undef cGameFrontEnd_PushMessageBox /* merge_units */
#undef GuiLobbyScreen_GetLobbyString /* merge_units */
#undef cGameSystem_GetAgentData /* merge_units */
static inline void merge_flush_func_002958B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002958B0 */

/* merge_units: begin func_00296660 */
#pragma push /* merge_units */
#define g_Game ((char*)&g_Game) /* merge_units */
typedef struct Col_00296660 { float r, g, b, a; } Col_00296660;
typedef struct W_00296660 { char pad[0x10]; int kind; unsigned short flags; } W_00296660;
typedef struct Ag_00296660 { char pad[0xB68]; unsigned char bB68; } Ag_00296660;
typedef struct S_00296660 {
    char pad0[0x198]; W_00296660* w198[6]; float f1B0; char pad1B4[0x1CC - 0x1B4]; int f1CC; char pad1D0[4];
    unsigned char state; char pad1D5[0x2EC - 0x1D5]; W_00296660* p2EC; W_00296660* p2F0; char pad2F4[0x2FC - 0x2F4];
    W_00296660* w2FC[10];
} S_00296660;
static const float dat_004AA1F8[2] = { 500.0f, 0.0f };
extern Col_00296660 D_00587B80;
extern Col_00296660 D_00587B90;
void GuiCommandCenter_UpdateBackground(S_00296660* self);
void GuiLobbyScreen_onAdvanceTime(S_00296660* self, float dt);
float Libc_Fmodf(float x, float y);
void InterpolateColor_tRGBAR_tRGBAR_float(float t, Col_00296660* out, Col_00296660* a, Col_00296660* b);
#if 0 /* merge_units */
Ag_00296660* cGameSystem_GetAgentData(void* a, int b);
#endif /* merge_units */
#define cGameSystem_GetAgentData(a0, a1) ((Ag_00296660 *)cGameSystem_GetAgentData((void *)(a0), (int)(a1))) /* merge_units */


int cAgentData_HasUnseenZeusItems(Ag_00296660* ag, int a, int b);
int cAgentData_SeenZeusItem(Ag_00296660* ag, int a, int b, int c);
void GuiTextWidget_SetTextColor(W_00296660* w, Col_00296660* c);
/* abs.s has no C spelling in MW */
static inline float Fabs_00296660(float x) { float r; asm { abs.s r, x } return r; }

/* Per-frame update of a menu page: pulses the highlight colour of the enabled entries. */
void GuiCommandCenter_onAdvanceTime(S_00296660* self, float dt)
{
    Col_00296660 col;
    Ag_00296660* ag;
int n;
int i;
    unsigned char st;
    GuiCommandCenter_UpdateBackground(self);
#if REGION_PAL || REGION_KOR
    /* PAL: the base class update runs last, after the highlight block (US: first, with an early return). */
    st = self->state;
    if (st == 1 || (unsigned int)(st - 3) <= 1 || st == 5) {
#else
    GuiLobbyScreen_onAdvanceTime(self, dt);
    st = self->state;
    if (!(st == 1 || (unsigned int)(st - 3) <= 1 || st == 5))
        return;
#endif
    self->f1B0 += 33.333332f * dt;
    self->f1B0 = Libc_Fmodf(self->f1B0, (*(float*)dat_004AA1F8));
    InterpolateColor_tRGBAR_tRGBAR_float(Fabs_00296660(1.0f - 2.0f * self->f1B0 / (*(float*)dat_004AA1F8)), &col, &D_00587B90, &D_00587B80);
    ag = cGameSystem_GetAgentData(g_Game, -1);
    if (self->state == 4) {
        n = -1;
        if (self->f1CC < 0x11)
            n = self->f1CC + 1;
        else if (self->f1CC == 0x14)
            n = 0x12;
        if (n != -1) {
            for (i = 0; i < 6; i++) {
                if (self->w198[i]) {
                    if (cAgentData_HasUnseenZeusItems(ag, n, i))
                        GuiTextWidget_SetTextColor(self->w198[i], &col);
                    else
                        GuiTextWidget_SetTextColor(self->w198[i], &D_00587B80);
                }
            }
        } else {
            int j;
            for (j = 0; j < 6; j++) {
                if (self->w198[j])
                    GuiTextWidget_SetTextColor(self->w198[j], &D_00587B80);
            }
        }
    }
    if (self->state == 3 && self->p2F0) {
        if (cGameSystem_GetAgentData(g_Game, -1)->bB68)
            GuiTextWidget_SetTextColor(self->p2F0, &col);
        else
            GuiTextWidget_SetTextColor(self->p2F0, &D_00587B80);
    }
    if (self->state == 1 && self->p2EC) {
        if (self->f1CC < 0x11) {
            if (cAgentData_HasUnseenZeusItems(ag, self->f1CC + 1, -1))
                GuiTextWidget_SetTextColor(self->p2EC, &col);
            else
                GuiTextWidget_SetTextColor(self->p2EC, &D_00587B80);
        } else {
            GuiTextWidget_SetTextColor(self->p2EC, &D_00587B80);
        }
    }
    if (self->state == 5) {
        int k;
        for (k = 0; k < 10; k++) {
            unsigned char on;
            W_00296660* w = self->w2FC[k];
            if (w && (w->flags & 2)) {
                on = 0;
                if (w->flags & 4) {
                    if (self->f1CC == 0x14) {
                        on = !cAgentData_SeenZeusItem(ag, 0x12, 5, k);
                    } else {
                        switch (w->kind) {
                        case 2:
                            on = !cAgentData_SeenZeusItem(ag, self->f1CC + 1, 5, 0);
                            break;
                        case 3:
                            on = !cAgentData_SeenZeusItem(ag, self->f1CC + 1, 5, 2);
                            break;
                        case 4:
                        case 1:
                            on = !cAgentData_SeenZeusItem(ag, self->f1CC + 1, 5, 1);
                            break;
                        }
                    }
                }
                if (on)
                    GuiTextWidget_SetTextColor(self->w2FC[k], &col);
                else
                    GuiTextWidget_SetTextColor(self->w2FC[k], &D_00587B80);
            }
        }
    }
#if REGION_PAL || REGION_KOR
    }
    GuiLobbyScreen_onAdvanceTime(self, dt);
#endif
}
#undef g_Game /* merge_units */
#undef cGameSystem_GetAgentData /* merge_units */
static inline void merge_flush_func_00296660(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00296660 */
