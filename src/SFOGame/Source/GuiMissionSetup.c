/*
 * SFOGame/Source/GuiMissionSetup: 6 files, 002A0C30-002A0DC0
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
DEFINE_GUARDED_NEW_VT_INIT(GuiOnlineOfflineSelect_Create, 0x60, D_pal_004B2308, GuiWidget_ctor, D_004DD6B0,
                           (GN_B(0x5C, 0), GN_B(0x5D, 0), GN_W(0x58, 0), GN_W(0x48, 0), GN_W(0x4C, 0), GN_W(0x50, 0), GN_W(0x54, 0)))
#elif REGION_KOR
DEFINE_GUARDED_NEW_VT_INIT(GuiOnlineOfflineSelect_Create, 0x60, D_004AAF38, GuiWidget_ctor, D_004DD6B0,
                           GN_B(0x5C, 0); GN_B(0x5D, 0); GN_B(0x5E, 0); GN_B(0x5F, 0); GN_W(0x58, 0);
                           GN_W(0x48, 0); GN_W(0x4C, 0); GN_W(0x50, 0); GN_W(0x54, 0))
#else
DEFINE_GUARDED_NEW_VT_INIT(GuiOnlineOfflineSelect_Create, 0x4C, D_004AAF38, GuiWidget_ctor, D_004DD6B0,
                           GN_B(0x48, 0))
#endif
static inline void merge_flush_GuiOnlineOfflineSelect_2A0C30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiOnlineOfflineSelect_2A0C30 */

/* merge_units: begin GuiOnlineOfflineSelect_2A0CF0 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" {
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

extern "C" void GuiMissionSetup_onMessage();
extern "C" void GuiMissionSetup_onInput();
extern "C" void GuiMissionSetup_Deactivate();
extern "C" void GuiMissionSetup_Activate();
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
extern char g_Game;
extern signed char g_GameState;
extern signed char g_PrevGameState;
extern char * D_004FFC04;
extern signed char D_005064A8;
extern int D_005064B0;
extern int D_005064B8;

void GuiMissionSetup_SuccessLobbyConnect(void) {
    int temp_s0;
    signed char temp_a3;

    temp_a3 = g_GameState;
    g_PrevGameState = temp_a3;
    g_GameState = 3;
    F_(D_004FFC04, 0x35, signed char) = 1;
    F_(D_004FFC04, 0x33, signed char) = 1;
    temp_s0 = F_(D_004FFC04, 0x248, int);
    if (temp_s0 != -1) {
        cAgentData_UnlockZeus(cGameSystem_GetAgentData(&g_Game, -1, 3, temp_a3), F_(&(*(char*)g_OnlineMissionTable), (temp_s0 * 4), int) + 1, 6, 1);
    }
    D_005064A8 = 0;
    D_005064B0 = 0;
    D_005064B8 = 0;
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
extern char* D_005064B8;
#endif /* merge_units */
#define D_005064B8 (*(char **)&D_005064B8) /* merge_units */


#if 0 /* merge_units */
extern unsigned char D_005064A8;
#endif /* merge_units */
#define D_005064A8 (*(unsigned char*)&D_005064A8) /* merge_units */


extern char* GuiLobbyScreen_GetLobbyString(void* self, int id, int a, int b, int c, int d);
extern char* nGlobalization_GetString_charP(char* key);
extern void cGameFrontEnd_PushMessageBox(void* gui, int kind, char* title, char* text, int a, int b REGION_PAL_ARG(int) REGION_KARG(int));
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
        cGameFrontEnd_PushMessageBox(g, 2, D_004AAFF0, nGlobalization_GetString_charP(D_005064B8), 0, 0 REGION_PAL_ARG(0) REGION_KARG(0));
    }
    if (Nz2A0E80(D_005064B0) == 1) Net_CleanupGame();
    D_005064A8 = 0;
    D_005064B0 = 0;
    D_005064B8 = 0;
}
#undef D_004FFC04 /* merge_units */
#undef D_005064B8 /* merge_units */
#undef D_005064A8 /* merge_units */
static inline void merge_flush_func_002A0E80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A0E80 */
