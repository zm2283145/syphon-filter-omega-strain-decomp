/*
 * SFOGame/Source/GuiMissionSetup: 16 files, 002A0C30-002A1A50
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

#include "region.h"
/* merge_units: begin GuiOnlineOfflineSelect_2A0C30 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "types.h"
#include "guarded_new_init.h"

/* Factory: allocate, run the base constructor, set the vtable and members. */
extern "C" { char D_004AAF38[] = "guiWidget.hh"; }
#if REGION_PAL
extern "C" char D_pal_004B2308[]; /* "guiWidget.hh" */
DEFINE_GUARDED_NEW_VT_INIT(GuiOnlineOfflineSelect_Create, 0x60, D_pal_004B2308, GuiWidget_ctor, GuiOnlineOfflineSelect_vtable,
                           (GN_B(0x5C, 0), GN_B(0x5D, 0), GN_W(0x58, 0), GN_W(0x48, 0), GN_W(0x4C, 0), GN_W(0x50, 0), GN_W(0x54, 0)))
#elif REGION_KOR
DEFINE_GUARDED_NEW_VT_INIT(GuiOnlineOfflineSelect_Create, 0x60, D_004AAF38, GuiWidget_ctor, GuiOnlineOfflineSelect_vtable,
                           GN_B(0x5C, 0); GN_B(0x5D, 0); GN_B(0x5E, 0); GN_B(0x5F, 0); GN_W(0x58, 0);
                           GN_W(0x48, 0); GN_W(0x4C, 0); GN_W(0x50, 0); GN_W(0x54, 0))
#else
DEFINE_GUARDED_NEW_VT_INIT(GuiOnlineOfflineSelect_Create, 0x4C, D_004AAF38, GuiWidget_ctor, GuiOnlineOfflineSelect_vtable,
                           GN_B(0x48, 0))
#endif
static inline void merge_flush_GuiOnlineOfflineSelect_2A0C30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiOnlineOfflineSelect_2A0C30 */

/* merge_units: begin GuiOnlineOfflineSelect_2A0CF0 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" {
struct S_002A12F0;
struct Ev_002A12F0;
struct Obj_2A1140;
struct Ctl_2A1140;
struct S2A1700;
struct Self_002A1780;
extern "C" void GuiSaveAgentWidget_SaveDone();
#if 0 /* merge_units */
extern "C" void GuiMissionSetup_GetClassName();
#endif /* merge_units */
char* GuiMissionSetup_GetClassName(void); /* merge_units */
#define GuiMissionSetup_GetClassName() ((void)GuiMissionSetup_GetClassName()) /* merge_units */

#if 0 /* merge_units */
extern "C" void GuiMissionSetup_IsClass();
#endif /* merge_units */
int GuiMissionSetup_IsClass(void* self, const char* name); /* merge_units */
#define GuiMissionSetup_IsClass() ((void)GuiMissionSetup_IsClass()) /* merge_units */

extern "C" int GuiMissionSetup_onMessage(Obj_2A1140* self, Ctl_2A1140* ctl, unsigned int msg, int code, int param);
extern "C" int GuiMissionSetup_onInput(S_002A12F0* self, Ev_002A12F0* ev);
extern "C" void GuiMissionSetup_Deactivate(S2A1700* s);
extern "C" void GuiMissionSetup_Activate(Self_002A1780* self);
extern "C" void GuiScreen_PollLobby();
extern "C" void GuiLobbyScreen_onAdvanceTime();
extern "C" void GuiScreen_Sleep();
extern "C" void GuiScreen_Wake();
extern "C" void GuiLobbyScreen_onAdd();
extern "C" void GuiWidget_FindPrevFocus();
extern "C" void GuiWidget_FindNextFocus();
extern "C" void GuiWidget_FindLastFocus();
extern "C" void GuiWidget_FindFirstFocus();
extern "C" void GuiWidget_onAction();
extern "C" void GuiWidget_onLoseFocus();
extern "C" void GuiWidget_onGainFocus();
extern "C" void GuiWidget_onRender();
extern "C" void GuiWidget_onDeactivate();
extern "C" void GuiWidget_onActivate();
extern "C" void GuiWidget_onRemove();
extern "C" void GuiWidget_Load();
extern void * const GuiMissionSetup_vtable[];
void* SFOLobbyList_dtor(void* self, short deleteFlag);
void* GuiLobbyScreen_dtor(void* self, short deleteFlag);
void operator_delete(void* allocation);
}
struct O002A0CF0 { void* vtable; char pad[0x84]; char m0[0x1C]; char m1[0x1C]; char m2[4]; };
extern "C" O002A0CF0* GuiMissionSetup_dtor(O002A0CF0* self, short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)GuiMissionSetup_vtable);
        SFOLobbyList_dtor(self->m2, -1);
        SFOLobbyList_dtor(self->m1, -1);
        SFOLobbyList_dtor(self->m0, -1);
        GuiLobbyScreen_dtor(self, 0);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
void * const GuiMissionSetup_vtable[28] = { (void*)0x0, (void*)0x0, (void*)GuiMissionSetup_dtor, (void*)GuiLobbyScreen_onAdd, (void*)GuiWidget_onRemove, (void*)GuiWidget_onActivate, (void*)GuiWidget_onDeactivate, (void*)GuiScreen_Wake, (void*)GuiScreen_Sleep, (void*)GuiWidget_onGainFocus, (void*)GuiWidget_onLoseFocus, (void*)GuiMissionSetup_onInput, (void*)GuiWidget_onRender, (void*)GuiWidget_onAction, (void*)GuiLobbyScreen_onAdvanceTime, (void*)GuiMissionSetup_onMessage, (void*)GuiWidget_Load, (void*)GuiWidget_FindFirstFocus, (void*)GuiWidget_FindLastFocus, (void*)GuiWidget_FindNextFocus, (void*)GuiWidget_FindPrevFocus, (void*)GuiMissionSetup_GetClassName, (void*)GuiMissionSetup_IsClass, (void*)GuiSaveAgentWidget_SaveDone, (void*)GuiScreen_PollLobby, (void*)GuiMissionSetup_Activate, (void*)GuiMissionSetup_Deactivate, (void*)0x0 };
#undef GuiMissionSetup_GetClassName /* merge_units */
#undef GuiMissionSetup_IsClass /* merge_units */
static inline void merge_flush_GuiOnlineOfflineSelect_2A0CF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiOnlineOfflineSelect_2A0CF0 */

/* merge_units: begin func_002A0D80 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


char D_004AB070[] = "GuiMissionSetup";   /* "GuiMissionSetup" */

/* Class name getter: "GuiMissionSetup". */
char* GuiMissionSetup_GetClassName(void) {
    return D_004AB070;
}
static inline void merge_flush_func_002A0D80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A0D80 */

/* merge_units: begin func_002A0D90 */
#pragma push /* merge_units */
int D_004AB080 = 0x4D697547;
extern int strcmp(const char*, const char*);

/* Returns whether strcmp(&D_004AB080) returned 0. */
int GuiMissionSetup_IsClass(void* self, const char* name) {
    return strcmp((const char*)&D_004AB080, name) == 0;
}
static inline void merge_flush_func_002A0D90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A0D90 */

/* merge_units: begin func_002A0DC0 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
int cGameSystem_GetAgentData(char *, int, int, signed char);               
int cAgentData_UnlockZeus(int, int, int, int);                    
const unsigned int g_OnlineMissionTable[12] = { 0x0, 0x1, 0x2, 0x4, 0x5, 0x8, 0xC, 0xD, 0x10, 0x0, 0x0, 0x0 };
extern char gGameSystem[];
extern signed char g_GameState;
extern signed char g_PrevGameState;
struct Ui_002A0F60 { char pad[0x32]; unsigned char b32; char pad33[0x248 - 0x33]; int f248; char pad24C[8]; int f254;
#if REGION_PAL || REGION_KOR
    char pad258[0x2EE - 0x258]; unsigned char b2EE;
#endif
};
extern struct Ui_002A0F60* D_004FFC04;
extern unsigned char GuiMissionSetup_mConnectRecievedCallback;
extern int GuiMissionSetup_mConnectParam1;
extern char* GuiMissionSetup_mConnectParam2;

void GuiMissionSetup_SuccessLobbyConnect(void* self) {
    int temp_s0;
    signed char temp_a3;

    temp_a3 = g_GameState;
    g_PrevGameState = temp_a3;
    g_GameState = 3;
    F_(D_004FFC04, 0x35, signed char) = 1;
    F_(D_004FFC04, 0x33, signed char) = 1;
    temp_s0 = F_(D_004FFC04, 0x248, int);
    if (temp_s0 != -1) {
        cAgentData_UnlockZeus(cGameSystem_GetAgentData(gGameSystem, -1, 3, temp_a3), F_(&(*(char*)g_OnlineMissionTable), (temp_s0 * 4), int) + 1, 6, 1);
    }
    GuiMissionSetup_mConnectRecievedCallback = 0;
    GuiMissionSetup_mConnectParam1 = 0;
    GuiMissionSetup_mConnectParam2 = 0;
}
static inline void merge_flush_func_002A0DC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A0DC0 */

/* merge_units: begin func_002A0E80 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void* D_004FFC04;
#endif /* merge_units */
#define D_004FFC04 (*(void **)&D_004FFC04) /* merge_units */


extern char D_004AAFF0[];
#if 0 /* merge_units */
extern char* GuiMissionSetup_mConnectParam2;
#endif /* merge_units */
#define GuiMissionSetup_mConnectParam2 (*(char **)&GuiMissionSetup_mConnectParam2) /* merge_units */


#if 0 /* merge_units */
extern unsigned char GuiMissionSetup_mConnectRecievedCallback;
#endif /* merge_units */
#define GuiMissionSetup_mConnectRecievedCallback (*(unsigned char*)&GuiMissionSetup_mConnectRecievedCallback) /* merge_units */


extern char* GuiLobbyScreen_GetLobbyString(void* self, int id, int a, int b, int c, int d);
extern char* nGlobalization_GetString_charP(const char* key);
extern int cGameFrontEnd_PushMessageBox(void* gui, int kind, char* title, char* text, void* a, int b REGION_PAL_ARG(int) REGION_KARG(int));
extern void Net_CleanupGame(void);

static inline unsigned char Nz2A0E80(int v) { return v != 0; }
/* Shows the pending message box (built-in text or a looked-up key) and clears the request. */
void GuiMissionSetup_FailedLobbyConnect(void* self, int builtin)
{
    void* g;
    if (builtin) {
        g = D_004FFC04;
        cGameFrontEnd_PushMessageBox(g, 2, D_004AAFF0, GuiLobbyScreen_GetLobbyString(self, 0x59, 0, 0, 0, 0), 0, 0 REGION_PAL_ARG(0) REGION_KARG(0));
    } else {
        g = D_004FFC04;
        cGameFrontEnd_PushMessageBox(g, 2, D_004AAFF0, nGlobalization_GetString_charP(GuiMissionSetup_mConnectParam2), 0, 0 REGION_PAL_ARG(0) REGION_KARG(0));
    }
    if (Nz2A0E80(GuiMissionSetup_mConnectParam1) == 1) Net_CleanupGame();
    GuiMissionSetup_mConnectRecievedCallback = 0;
    GuiMissionSetup_mConnectParam1 = 0;
    GuiMissionSetup_mConnectParam2 = 0;
}
#undef D_004FFC04 /* merge_units */
#undef GuiMissionSetup_mConnectParam2 /* merge_units */
#undef GuiMissionSetup_mConnectRecievedCallback /* merge_units */
static inline void merge_flush_func_002A0E80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A0E80 */

#include "region.h"
/* merge_units: begin GuiOnlineOfflineSelect_2A0F60 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "types.h"
struct P_002A0F60 { char pad[0x40]; int f40; char pad44; unsigned char b45; };
struct S_002A0F60 { char pad[0xF4]; P_002A0F60* pF4; };
extern "C" {
extern Ui_002A0F60* D_004FFC04;
extern char D_004AAFF0[];
extern char gGameSystem[];
extern unsigned char GuiMissionSetup_mConnectRecievedCallback;
extern int GuiMissionSetup_mConnectParam1;
extern char* GuiMissionSetup_mConnectParam2;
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
    Game_ClearOtherAgentsB70(gGameSystem);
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
            GuiMissionSetup_mConnectRecievedCallback = 0;
            GuiMissionSetup_mConnectParam1 = 0;
            GuiMissionSetup_mConnectParam2 = 0;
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
                while (Nz_002A0F60(GuiMissionSetup_mConnectRecievedCallback) ^ 1) {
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
            while (Nz_002A0F60(GuiMissionSetup_mConnectRecievedCallback) ^ 1) {
                cGameFrontEnd_LobbyCallback(0, 0);
                SFOLobby_Intel(g);
            }
#endif
            {
                bool r = Nz_002A0F60(GuiMissionSetup_mConnectParam1);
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
extern int GuiMissionSetup_mConnectParam2;
#endif /* merge_units */
#define GuiMissionSetup_mConnectParam2 (*(int*)&GuiMissionSetup_mConnectParam2) /* merge_units */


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
        GuiMissionSetup_mConnectParam1 = code;
        GuiMissionSetup_mConnectParam2 = param;
        GuiMissionSetup_mConnectRecievedCallback = 1;
        return 1;
    }
    return GuiLobbyScreen_onMessage(self, ctl, msg, code, param);
}
#undef GuiLobbyScreen_PushLobbyScreen /* merge_units */
#undef GuiMissionSetup_CreateMission /* merge_units */
#undef GuiMissionSetup_CycleNumAgents /* merge_units */
#undef GuiMissionSetup_CycleJoinFilter /* merge_units */
#undef D_004FFC04 /* merge_units */
#undef GuiMissionSetup_mConnectParam2 /* merge_units */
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

/* merge_units: begin func_002A1590 */
#pragma push /* merge_units */
#include "region.h"

#include "types.h"

typedef struct Owner40 { char pad[0x40]; int numAgents; } Owner40;
typedef struct Obj2A { char pad[0xDC]; void* widget; char padE0[0xF4 - 0xE0]; Owner40* owner; } Obj2A;
#if 0 /* merge_units */
extern void* GetNext(void* list, int a1, int a2, void* item);
#endif /* merge_units */
int GetNext(int value, int min, int max, int direction);


#if 0 /* merge_units */
extern void GuiMissionSetup_UpdateTextLabels(Obj2A* self);
#endif /* merge_units */
void GuiMissionSetup_UpdateTextLabels(); /* merge_units */


extern struct Ui_002A12F0* Gui_Canvas(void);
extern void GuiWidget_SendMessage(void* widget, void* ctx, int a2, int a3, int a4);

/* Cycle the number of agents from two through four, then refresh the widget. */
void GuiMissionSetup_CycleNumAgents(void* panel, int direction)
{
    Obj2A* self = (Obj2A*)panel;
    self->owner->numAgents = GetNext(self->owner->numAgents, 2, 4, direction);
    GuiMissionSetup_UpdateTextLabels(self);
    GuiWidget_SendMessage(self->widget, Gui_Canvas(), 0x10, 0, 0);
}
#undef GetNext /* merge_units */
static inline void merge_flush_func_002A1590(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A1590 */

/* merge_units: begin func_002A1600 */
#pragma push /* merge_units */
typedef struct State2A1 {
    char pad[0x45];
    unsigned char mode;
} State2A1;

typedef struct Obj2A1 {
    char pad[0xE0];
    int target;
    char pad2[0x10];
    State2A1* state;
} Obj2A1;

#if 0 /* merge_units */
extern int GetNext(int mode, int a, int b, int c);
#endif /* merge_units */
int GetNext(int value, int min, int max, int direction);



#if 0 /* merge_units */
extern void GuiMissionSetup_UpdateTextLabels(Obj2A1* self);
#endif /* merge_units */
void GuiMissionSetup_UpdateTextLabels(); /* merge_units */



#if 0 /* merge_units */
extern int Gui_Canvas(void);
#endif /* merge_units */
#define Gui_Canvas() ((int)Gui_Canvas()) /* merge_units */



#if 0 /* merge_units */
extern void GuiWidget_SendMessage(int target, int value, int a, int b, int c);
#endif /* merge_units */
#define GuiWidget_SendMessage(a0, a1, a2, a3, a4) (GuiWidget_SendMessage((void *)(a0), (void *)(a1), (a2), (a3), (a4))) /* merge_units */




/* Advances the state's mode byte, refreshes, then notifies the target. */
void GuiMissionSetup_CycleJoinFilter(void* panel, int arg) {
    Obj2A1* self = (Obj2A1*)panel;
    self->state->mode = GetNext(self->state->mode, 0, 2, arg);
    GuiMissionSetup_UpdateTextLabels(self);
    GuiWidget_SendMessage(self->target, Gui_Canvas(), 0x10, 0, 0);
}
#undef Gui_Canvas /* merge_units */
#undef GuiWidget_SendMessage /* merge_units */
static inline void merge_flush_func_002A1600(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A1600 */

/* merge_units: begin func_002A1670 */
#pragma push /* merge_units */
typedef struct Info { char pad[0x40]; int value; char pad44; unsigned char id; } Info;
typedef struct Panel { char pad[0xE8]; void* valueLabel; void* nameLabel; char pad2[4]; Info* info; } Panel;
extern char D_004AAFF0[];
extern int sprintf(char* buf, const char* fmt, ...);
extern char* nGlobalization_GetString_charP(const char* key);
extern void GuiTextWidget_SetText(void* label, const char* text, int flags);
/* Fills the panel's name (localised, with fallback) and value labels. */
void GuiMissionSetup_UpdateTextLabels(Panel* p)
{
    char buf[0x20];
    char* text;
    sprintf(buf, "FilterType%d", p->info->id);
    text = nGlobalization_GetString_charP(buf);
    GuiTextWidget_SetText(p->nameLabel, text ? text : D_004AAFF0, 0);
    sprintf(buf, "%d", p->info->value);
    GuiTextWidget_SetText(p->valueLabel, buf, 0);
}
static inline void merge_flush_func_002A1670(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A1670 */

/* merge_units: begin func_002A1700 */
#pragma push /* merge_units */
typedef struct M2A1700 { char pad[0x1C]; } M2A1700;
typedef struct S2A1700 {
    char pad0[0x80];
    unsigned char active;
    char pad81[7];
    M2A1700 m88;
    M2A1700 mA4;
    M2A1700 mC0;
    char padDC[0xF8 - 0xDC];
    unsigned char hasFx;
} S2A1700;
extern void* cDME_GetLobby(void);
extern void SFOLobby_LobbyScreenExit(void* p);
extern void SFOLobbyList_ClearAndCompactList(M2A1700* m);
void GuiMissionSetup_Deactivate(S2A1700* s)
{
    if (s->active) {
        if (s->hasFx) {
            void* p = cDME_GetLobby();
            if (p)
                SFOLobby_LobbyScreenExit(p);
            s->hasFx = 0;
        }
        SFOLobbyList_ClearAndCompactList(&s->m88);
        SFOLobbyList_ClearAndCompactList(&s->mA4);
        SFOLobbyList_ClearAndCompactList(&s->mC0);
        s->active = 0;
    }
}
static inline void merge_flush_func_002A1700(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A1700 */

/* merge_units: begin func_002A1780 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vslot_pad.h"
struct Obj_002A1780 {
    VPAD16(a) VPAD4(b) virtual int IsA(void* t);
};
struct Game_002A1780 { char pad[0x255C]; volatile int state; };
struct Self_002A1780 {
    char pad0[0x80];
    unsigned char b80;
    char pad81[7];
    char s88[0x1C];
    char sA4[0x1C];
    char sC0[0x1C];
    Obj_002A1780* pDC;
    Obj_002A1780* pE0;
    Obj_002A1780* pE4;
    Obj_002A1780* pE8;
    Obj_002A1780* pEC;
    char padF0[8];
    unsigned char bF8;
};
extern "C" {
extern const char* D_0048BA40;
extern const char* D_0048BA48;
extern const char* D_0048BA50;
extern const char* D_0048BA58;
extern const char* D_0048BA60;
extern const char* D_0048BA68;
extern char D_004A7520[];
#if 0 /* merge_units */
extern char* D_004FFC04;
#endif /* merge_units */
extern struct Ui_002A0F60* D_004FFC04;
#define D_004FFC04 (*(char **)&D_004FFC04) /* merge_units */

extern unsigned char GuiMissionSetup_mConnectRecievedCallback;
extern int GuiMissionSetup_mConnectParam1;
extern char* GuiMissionSetup_mConnectParam2;
void cGameFrontEnd_LobbyCallback(int a, int b);
Obj_002A1780* GuiWidget_FindChild_charP(Self_002A1780* self, const char* name);
#if 0 /* merge_units */
void GuiTextWidget_SetText(void* w, char* s, int a);
#endif /* merge_units */
#define GuiTextWidget_SetText(a0, a1, a2) (GuiTextWidget_SetText((a0), (const char *)(a1), (a2))) /* merge_units */



#if 0 /* merge_units */
void GuiMissionSetup_UpdateTextLabels(Self_002A1780* self);
#endif /* merge_units */
#define GuiMissionSetup_UpdateTextLabels(a0) (GuiMissionSetup_UpdateTextLabels((Panel *)(a0))) /* merge_units */



#if 0 /* merge_units */
Game_002A1780* cDME_GetLobby(void);
#endif /* merge_units */
#define cDME_GetLobby() ((Game_002A1780 *)cDME_GetLobby()) /* merge_units */



void SFOLobby_MissionScreenExit(Game_002A1780* g);
unsigned char SFOLobby_LobbyScreenStart(Game_002A1780* g, void* cb, void* a, void* b, void* c);
char* GuiLobbyScreen_GetLobbyString(void* self, int a, int b, int c, int d, int e);
int cGameFrontEnd_PushMessageBox(void* ui, int a, char* b, char* c, void* d, int e REGION_PAL_ARG(int) REGION_KARG(int));
}

static inline Obj_002A1780* AsA(Obj_002A1780* obj) { return (obj && obj->IsA(D_004A7520)) ? obj : 0; }
#define CAST(p) p = AsA(p)
extern "C" void GuiMissionSetup_Activate(Self_002A1780* self)
{
    Obj_002A1780* p;
    Game_002A1780* g;
    if (self->b80)
        return;
    self->pDC = GuiWidget_FindChild_charP(self, D_0048BA40);
    self->pE0 = GuiWidget_FindChild_charP(self, D_0048BA48);
    self->pE4 = GuiWidget_FindChild_charP(self, D_0048BA60);
    p = GuiWidget_FindChild_charP(self, D_0048BA50);
    CAST(p);
    self->pE8 = p;
    p = GuiWidget_FindChild_charP(self, D_0048BA58);
    CAST(p);
    self->pEC = p;
    p = GuiWidget_FindChild_charP(self, D_0048BA68);
    CAST(p);
    if (p) {
        asm { .set reorder }
        GuiTextWidget_SetText(p, D_004FFC04 + 0x1C8, 0);
    }
    GuiMissionSetup_UpdateTextLabels(self);
    self->bF8 = 0;
    g = cDME_GetLobby();
    if (g) {
        if (g->state == 4) {
            asm { .set reorder }
            SFOLobby_MissionScreenExit(g);
        } else {
            asm { .set reorder }
            if (g->state != 5) {
                self->bF8 = SFOLobby_LobbyScreenStart(g, (void*)cGameFrontEnd_LobbyCallback, self->s88, self->sA4, self->sC0);
                if (!self->bF8) {
                    asm { .set reorder }
                    char* ui = D_004FFC04;
                    cGameFrontEnd_PushMessageBox(ui, 2, D_004AAFF0, GuiLobbyScreen_GetLobbyString(self, 0x5A, 0, 0, 0, 0), self, REGION_KSEL(REGION_SEL(0xB, 0xC), 0xc) REGION_PAL_ARG(0) REGION_KARG(0));
                }
            }
        }
    }
    GuiMissionSetup_mConnectRecievedCallback = 0;
    GuiMissionSetup_mConnectParam1 = 0;
    GuiMissionSetup_mConnectParam2 = 0;
    self->b80 = 1;
}
#undef D_004FFC04 /* merge_units */
#undef GuiTextWidget_SetText /* merge_units */
#undef GuiMissionSetup_UpdateTextLabels /* merge_units */
#undef cDME_GetLobby /* merge_units */
static inline void merge_flush_func_002A1780(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A1780 */

/* merge_units: begin GuiMissionSetup_2A19C0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose02_types.h"

extern void* const GuiMissionSetup_vtable[];   /* GuiMissionSetup vtable */
#if 0 /* merge_units */
extern GameMachine* D_004FFC04;
#endif /* merge_units */
#define D_004FFC04 (*(GameMachine **)&D_004FFC04) /* merge_units */


extern GuiScreen* GuiLobbyScreen_ctor(GuiScreen* self);
extern GuiSlot* SFOLobbyList_ctor(GuiSlot* slot);

/* GuiMissionSetup constructor. */
GuiMissionSetup* GuiMissionSetup_ctor(GuiMissionSetup* self) {
    GuiLobbyScreen_ctor(&self->base);
    self->base.base.base.vtable = (void*)GuiMissionSetup_vtable;
    SFOLobbyList_ctor(&self->slots[0]);
    SFOLobbyList_ctor(&self->slots[1]);
    SFOLobbyList_ctor(&self->slots[2]);
    self->base.screenId = 6;
    self->unkDC = 0;
    self->unkE0 = 0;
    self->unkE4 = 0;
    self->unkE8 = 0;
    self->unkEC = 0;
    self->machine = 0;
    self->machineData = 0;
    self->unkF8 = 0;
    self->machine = D_004FFC04;
    self->machineData = self->machine->data140;
    return self;
}
#undef D_004FFC04 /* merge_units */
static inline void merge_flush_GuiMissionSetup_2A19C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiMissionSetup_2A19C0 */

/* merge_units: begin func_002A1A50 */
#pragma push /* merge_units */
int GetNext(int a0, int a1, int a2, int a3) {
    int at, v0;
    int cond;

    cond = a3 == 0;
    if (cond) goto L002A1A60;
    a0 = a0 + 1;
    goto L002A1A68;
L002A1A60:;
    a0 = a0 + -1;
L002A1A68:;
    at = a0 < a1;
    cond = at == 0;
    if (cond) goto L002A1A78;
    a0 = a2;
L002A1A78:;
    at = a2 < a0;
    cond = at == 0;
    if (cond) goto L002A1A88;
    a0 = a1;
L002A1A88:;
    v0 = a0;
    goto ret;
ret:
    return v0;
}
static inline void merge_flush_func_002A1A50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A1A50 */
