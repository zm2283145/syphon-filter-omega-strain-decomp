/*
 * SFOGame/Source/GuiMissionSetup: 3 files, 002A0F60-002A1140
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

#include "region.h"
/* merge_units: begin GuiOnlineOfflineSelect_2A0F60 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "types.h"
struct P_002A0F60 { char pad[0x40]; int f40; char pad44; unsigned char b45; };
struct Ui_002A0F60 { char pad[0x32]; unsigned char b32; char pad33[0x248 - 0x33]; int f248; char pad24C[8]; int f254;
#if REGION_PAL || REGION_KOR
    char pad258[0x2EE - 0x258]; unsigned char b2EE;
#endif
};
struct S_002A0F60 { char pad[0xF4]; P_002A0F60* pF4; };
extern "C" {
extern Ui_002A0F60* D_004FFC04;
extern char D_004AAFF0[];
extern char g_Game[];
extern unsigned char D_005064A8;
extern int D_005064B0;
extern char* D_005064B8;
void Game_ClearOtherAgentsB70(void* p);
void* cDME_GetLobby(void);
char* GuiLobbyScreen_GetLobbyString(void* self, int a, int b, int c, int d, int e);
int cGameFrontEnd_PushMessageBox(void* ui, int a, char* b, char* c, void* d, int e REGION_PAL_ARG(int) REGION_KARG(int));
void GetMachine(void);
void cMachine_InitDME(void);
unsigned char SFOLobby_CreateGame(void* g, int a, int b, int c);
unsigned char SFOLobby_GetErrorDetails(void* g, int a);
void GuiMissionSetup_FailedLobbyConnect(void* self, int builtin);
void cGameFrontEnd_PopMessageBox(void* ui, int id);
void cGameFrontEnd_LobbyCallback(int a, int b);
void SFOLobby_Intel(void* g);
void GuiMissionSetup_SuccessLobbyConnect(void* self);
#if REGION_PAL || REGION_KOR
void FrontEnd_StartSplashThread(void* ui);
void FrontEnd_StopSplashThread(void* ui);
unsigned long long cTimer_GetMillisecondTime(void);
#endif
}
static inline bool Nz_002A0F60(int v) { return v != 0; }
extern "C" void GuiMissionSetup_CreateMission(S_002A0F60* self)
{
    Game_ClearOtherAgentsB70(g_Game);
    D_004FFC04->f254 = self->pF4->f40;
    if (!D_004FFC04->b32) {
        void* g = cDME_GetLobby();
        if (g) {
            Ui_002A0F60* ui = D_004FFC04;
            int k = ui->f248;
            int h = cGameFrontEnd_PushMessageBox(ui, 0, D_004AAFF0, GuiLobbyScreen_GetLobbyString(self, 0x16, 0, 0, 0, 0), 0, 0 REGION_PAL_ARG(0) REGION_KARG(0));
            int res;
#if REGION_PAL || REGION_KOR
            D_004FFC04->b2EE = 0;
            FrontEnd_StartSplashThread(D_004FFC04);
#endif
            GetMachine();
            cMachine_InitDME();
            D_005064A8 = 0;
            D_005064B0 = 0;
            D_005064B8 = 0;
            res = SFOLobby_CreateGame(g, k, self->pF4->f40, self->pF4->b45);
#if REGION_PAL || REGION_KOR
            D_004FFC04->b2EE = 1;
            FrontEnd_StopSplashThread(D_004FFC04);
#endif
            if (res == 0 && SFOLobby_GetErrorDetails(g, 0) == REGION_KSEL(REGION_SEL(0x31, 0x32), 0x32)) {
                GuiMissionSetup_FailedLobbyConnect(self, 1);
                cGameFrontEnd_PopMessageBox(D_004FFC04, h);
                return;
            }
#if REGION_PAL || REGION_KOR
            {
                int deadline = cTimer_GetMillisecondTime() + 30000;
                while (Nz_002A0F60(D_005064A8) ^ 1) {
                    cGameFrontEnd_LobbyCallback(0, 0);
                    SFOLobby_Intel(g);
                    if (deadline < cTimer_GetMillisecondTime()) {
                        GuiMissionSetup_FailedLobbyConnect(self, 1);
                        cGameFrontEnd_PopMessageBox(D_004FFC04, h);
                        return;
                    }
                }
            }
#else
            while (Nz_002A0F60(D_005064A8) ^ 1) {
                cGameFrontEnd_LobbyCallback(0, 0);
                SFOLobby_Intel(g);
            }
#endif
            {
                bool r = Nz_002A0F60(D_005064B0);
                if (r == 1 && (unsigned char)res == 1) {
                    GuiMissionSetup_SuccessLobbyConnect(self);
                    cGameFrontEnd_PopMessageBox(D_004FFC04, h);
                    return;
                }
                GuiMissionSetup_FailedLobbyConnect(self, r == 1);
                cGameFrontEnd_PopMessageBox(D_004FFC04, h);
            }
        }
    }
}
static inline void merge_flush_GuiOnlineOfflineSelect_2A0F60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiOnlineOfflineSelect_2A0F60 */

/* merge_units: begin func_002A1140 */
#pragma push /* merge_units */
typedef struct G_2A1140 { char pad[0x32]; unsigned char unk32; } G_2A1140;
typedef struct Ctl_2A1140 { int unk0; char name[4]; } Ctl_2A1140;
typedef struct Obj_2A1140 { char pad[0xDC]; Ctl_2A1140* unkDC; Ctl_2A1140* unkE0; } Obj_2A1140;

extern int std_basic_string_char_char_traits_char_compare_charP(void*, const char*);
#if 0 /* merge_units */
extern void GuiLobbyScreen_PushLobbyScreen(Obj_2A1140*, int);
#endif /* merge_units */
void GuiLobbyScreen_PushLobbyScreen(void*, int); /* merge_units */
#define GuiLobbyScreen_PushLobbyScreen(a0, a1) (GuiLobbyScreen_PushLobbyScreen((void *)(a0), (a1))) /* merge_units */

#if 0 /* merge_units */
extern void GuiMissionSetup_CreateMission(Obj_2A1140*);
#endif /* merge_units */
#define GuiMissionSetup_CreateMission(a0) (GuiMissionSetup_CreateMission((void *)(a0))) /* merge_units */

#if 0 /* merge_units */
extern void GuiMissionSetup_CycleNumAgents(Obj_2A1140*, int);
#endif /* merge_units */
void GuiMissionSetup_CycleNumAgents(void*, int); /* merge_units */
#define GuiMissionSetup_CycleNumAgents(a0, a1) (GuiMissionSetup_CycleNumAgents((void *)(a0), (a1))) /* merge_units */

#if 0 /* merge_units */
extern void GuiMissionSetup_CycleJoinFilter(Obj_2A1140*, int);
#endif /* merge_units */
void GuiMissionSetup_CycleJoinFilter(void*, int); /* merge_units */
#define GuiMissionSetup_CycleJoinFilter(a0, a1) (GuiMissionSetup_CycleJoinFilter((void *)(a0), (a1))) /* merge_units */

extern int GuiLobbyScreen_onMessage(Obj_2A1140*, Ctl_2A1140*, unsigned int, int, int);
extern const char* D_0048BA40;
extern const char* D_0048BA48;
extern const char* D_0048BA60;
#if 0 /* merge_units */
extern G_2A1140* D_004FFC04;
#endif /* merge_units */
#define D_004FFC04 (*(G_2A1140 **)&D_004FFC04) /* merge_units */

#if 0 /* merge_units */
extern int D_005064B8;
#endif /* merge_units */
#define D_005064B8 (*(int*)&D_005064B8) /* merge_units */


int GuiMissionSetup_onMessage(Obj_2A1140* self, Ctl_2A1140* ctl, unsigned int msg, int code, int param)
{
    unsigned short m = msg;

    if ((m == 27 || m == 26) && code == REGION_KSEL(REGION_SEL(11, 0xc), 0xc)) {
        GuiLobbyScreen_PushLobbyScreen(self, 1);
        return 1;
    }
    if (m == 2) {
        if (std_basic_string_char_char_traits_char_compare_charP(ctl->name, D_0048BA60) == 0) {
            GuiMissionSetup_CreateMission(self);
            return 1;
        }
        if (std_basic_string_char_char_traits_char_compare_charP(ctl->name, D_0048BA40) == 0) {
            GuiMissionSetup_CycleNumAgents(self, 1);
            return 1;
        }
        if (std_basic_string_char_char_traits_char_compare_charP(ctl->name, D_0048BA48) == 0) {
            GuiMissionSetup_CycleJoinFilter(self, 1);
            return 1;
        }
    }
    if (m == 16 && code == 1 && (ctl == self->unkE0 || ctl == self->unkDC)) {
        return 1;
    }
    if (m == 30 && D_004FFC04->unk32 == 0) {
        D_005064B0 = code;
        D_005064B8 = param;
        D_005064A8 = 1;
        return 1;
    }
    return GuiLobbyScreen_onMessage(self, ctl, msg, code, param);
}
#undef GuiLobbyScreen_PushLobbyScreen /* merge_units */
#undef GuiMissionSetup_CreateMission /* merge_units */
#undef GuiMissionSetup_CycleNumAgents /* merge_units */
#undef GuiMissionSetup_CycleJoinFilter /* merge_units */
#undef D_004FFC04 /* merge_units */
#undef D_005064B8 /* merge_units */
static inline void merge_flush_func_002A1140(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A1140 */

/* merge_units: begin func_002A12F0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct Ev_002A12F0 { unsigned short type; unsigned short f2; unsigned short f4; unsigned short f6; unsigned short btn; };
struct Pg_002A12F0 { char pad[0x14]; unsigned short flags; };
struct Ui_002A12F0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22();
    virtual void Show(void* p, int a); virtual void Hide(void* p);
};
struct S_002A12F0 { char pad0[0x20]; void* f20; char pad24[0xDC - 0x24]; void* pDC; void* pE0; };
extern "C" {
#if 0 /* merge_units */
void GuiMissionSetup_CycleNumAgents(S_002A12F0* self, int a);
#endif /* merge_units */
#define GuiMissionSetup_CycleNumAgents(a0, a1) (GuiMissionSetup_CycleNumAgents((void *)(a0), (a1))) /* merge_units */


#if 0 /* merge_units */
void GuiMissionSetup_CycleJoinFilter(S_002A12F0* self, int a);
#endif /* merge_units */
#define GuiMissionSetup_CycleJoinFilter(a0, a1) (GuiMissionSetup_CycleJoinFilter((void *)(a0), (a1))) /* merge_units */


void* Gui_Manager(void);
Pg_002A12F0* GuiManager_FindOpenGui(void* a, char* b);
Ui_002A12F0* Gui_Canvas(void);
#if 0 /* merge_units */
void GuiLobbyScreen_PushLobbyScreen(S_002A12F0* self, int a);
#endif /* merge_units */
#define GuiLobbyScreen_PushLobbyScreen(a0, a1) (GuiLobbyScreen_PushLobbyScreen((void *)(a0), (a1))) /* merge_units */


#if 0 /* merge_units */
void GuiMissionSetup_CreateMission(S_002A12F0* self);
#endif /* merge_units */
#define GuiMissionSetup_CreateMission(a0) (GuiMissionSetup_CreateMission((S_002A0F60 *)(a0))) /* merge_units */


int GuiLobbyScreen_onInput(S_002A12F0* self, Ev_002A12F0* ev);
}
static inline unsigned char Down_002A12F0(Ev_002A12F0* e)
{
    unsigned char r = 0;
    if (e->type == 1 && e->f2 == 0)
        r = 1;
    return r;
}
static inline unsigned char Btn_002A12F0(Ev_002A12F0* e, int b)
{
    unsigned char r = 0;
    if (Down_002A12F0(e) && e->btn == b)
        r = 1;
    return r;
}
static inline unsigned char Press_002A12F0(Ev_002A12F0* e, int b)
{
    unsigned char r = 0;
    if (Btn_002A12F0(e, b) && e->f6 == 0)
        r = 1;
    return r;
}
extern "C" int GuiMissionSetup_onInput(S_002A12F0* self, Ev_002A12F0* ev)
{
    if (Press_002A12F0(ev, 0x8000)) {
        if (self->f20 == self->pDC)
            GuiMissionSetup_CycleNumAgents(self, 0);
        else if (self->f20 == self->pE0)
            GuiMissionSetup_CycleJoinFilter(self, 0);
    } else {
        bool b = ev->type == 1 && ev->f2 == 0 && ev->btn == 0x2000 && ev->f6 == 0;
        if (b) {
            if (self->f20 == self->pDC)
                GuiMissionSetup_CycleNumAgents(self, 1);
            else if (self->f20 == self->pE0)
                GuiMissionSetup_CycleJoinFilter(self, 1);
        }
    }
    if (Press_002A12F0(ev, 0x10)) {
        Pg_002A12F0* p = GuiManager_FindOpenGui(Gui_Manager(), "GuiNetJoinMission");
        if (p) {
            Gui_Canvas()->Hide(self);
            p->flags |= 2;
        } else {
            GuiLobbyScreen_PushLobbyScreen(self, 1);
        }
        return 1;
    } else {
        bool b = ev->type == 1 && ev->f2 == 0 && ev->btn == 0x80 && ev->f6 == 0;
        if (b) {
            GuiMissionSetup_CreateMission(self);
            return 1;
        }
    }
    return GuiLobbyScreen_onInput(self, ev);
}
#undef GuiMissionSetup_CycleNumAgents /* merge_units */
#undef GuiMissionSetup_CycleJoinFilter /* merge_units */
#undef GuiLobbyScreen_PushLobbyScreen /* merge_units */
#undef GuiMissionSetup_CreateMission /* merge_units */
static inline void merge_flush_func_002A12F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A12F0 */
