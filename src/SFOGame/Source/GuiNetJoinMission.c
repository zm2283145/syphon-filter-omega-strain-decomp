/*
 * SFOGame/Source/GuiNetJoinMission: 8 files, 002A89B0-002A8BE0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

#include "region.h"
/* merge_units: begin func_002A89B0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "types.h"
#include "guarded_new.h"

/* Factory: allocate and construct. */
extern "C" { char D_004AB5C8[] = "guiWidget.hh"; }
DEFINE_GUARDED_NEW_CTOR(ConcreteWidgetClassRep_GuiMessageBox_Create, REGION_KSEL(0x94, 0x98), D_004AB5C8, GuiMessageBox_ctor)
static inline void merge_flush_func_002A89B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A89B0 */

/* merge_units: begin func_002A8A60 */
#pragma push /* merge_units */
typedef struct O2A8A60 { void* vt; char pad[0xA8]; char mAC[0x1C]; char mC8[0x1C]; char mE4[0x20]; char m104[4]; } O2A8A60;
#if 0 /* merge_units */
extern void GuiNetJoinMission_IsClass();
#endif /* merge_units */
int GuiNetJoinMission_IsClass(); /* merge_units */

extern void GuiSaveAgentWidget_SaveDone();
#if 0 /* merge_units */
extern void GuiNetJoinMission_GetClassName();
#endif /* merge_units */
char * GuiNetJoinMission_GetClassName(); /* merge_units */

#if 0 /* merge_units */
extern void GuiMissionLobbyScreen_SelectAgentRemove();
#endif /* merge_units */
void GuiMissionLobbyScreen_SelectAgentRemove(); /* merge_units */

extern void GuiNetJoinMission_onMessage();
extern void GuiNetJoinMission_Deactivate();
extern void GuiNetJoinMission_Activate();
extern void GuiNetJoinMission_Init();
extern void GuiScreen_PollLobby();
extern void GuiMissionLobbyScreen_onInput();
extern void GuiMissionLobbyScreen_onAdvanceTime();
extern void GuiMissionLobbyScreen_SelectAgentInfo();
extern void GuiMenuScreen_JoinGame();
extern void GuiMissionLobbyScreen_SelectAgentChat();
extern void GuiMissionLobbyScreen_onSleep();
extern void GuiMissionLobbyScreen_onWake();
extern void GuiWidget_FindPrevFocus();
extern void GuiWidget_FindNextFocus();
extern void GuiWidget_FindLastFocus();
extern void GuiWidget_FindFirstFocus();
extern void GuiWidget_onAction();
extern void GuiWidget_onLoseFocus();
extern void GuiWidget_onGainFocus();
extern void GuiWidget_onRender();
extern void GuiWidget_onDeactivate();
extern void GuiWidget_onActivate();
extern void GuiWidget_onRemove();
extern void GuiWidget_Load();
extern void * const D_004DDA50[];
extern char D_004DE8A0[];
extern void* String_Dtor(void* p, short f);
extern void* SFOLobbyList_dtor(void* p, short f);
extern void* GuiLobbyScreen_dtor(void* p, short f);
extern void operator_delete(void* p);
static inline void Base2A8A60(O2A8A60* p)
{
    if (p) {
        p->vt = D_004DE8A0;
        if (p->m104)
            String_Dtor(p->m104, 0);
        SFOLobbyList_dtor(p->mE4, -1);
        SFOLobbyList_dtor(p->mC8, -1);
        SFOLobbyList_dtor(p->mAC, -1);
        GuiLobbyScreen_dtor(p, 0);
    }
}
O2A8A60* GuiNetJoinMission_dtor(O2A8A60* self, short del)
{
    if (self) {
        self->vt = ((char*)D_004DDA50);
        Base2A8A60(self);
        if (del > 0)
            operator_delete(self);
    }
    return self;
}
void * const D_004DDA50[32] = { (void*)0x0, (void*)0x0, (void*)GuiNetJoinMission_dtor, (void*)GuiNetJoinMission_Init, (void*)GuiWidget_onRemove, (void*)GuiWidget_onActivate, (void*)GuiWidget_onDeactivate, (void*)GuiMissionLobbyScreen_onWake, (void*)GuiMissionLobbyScreen_onSleep, (void*)GuiWidget_onGainFocus, (void*)GuiWidget_onLoseFocus, (void*)GuiMissionLobbyScreen_onInput, (void*)GuiWidget_onRender, (void*)GuiWidget_onAction, (void*)GuiMissionLobbyScreen_onAdvanceTime, (void*)GuiNetJoinMission_onMessage, (void*)GuiWidget_Load, (void*)GuiWidget_FindFirstFocus, (void*)GuiWidget_FindLastFocus, (void*)GuiWidget_FindNextFocus, (void*)GuiWidget_FindPrevFocus, (void*)GuiNetJoinMission_GetClassName, (void*)GuiNetJoinMission_IsClass, (void*)GuiSaveAgentWidget_SaveDone, (void*)GuiScreen_PollLobby, (void*)GuiNetJoinMission_Activate, (void*)GuiNetJoinMission_Deactivate, (void*)GuiMissionLobbyScreen_SelectAgentChat, (void*)GuiMissionLobbyScreen_SelectAgentInfo, (void*)GuiMenuScreen_JoinGame, (void*)GuiMissionLobbyScreen_SelectAgentRemove, (void*)0x0 };
static inline void merge_flush_func_002A8A60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A8A60 */

/* merge_units: begin func_002A8B10 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


char D_004AB700[] = "GuiNetJoinMission";   /* "GuiNetJoinMission" */

/* Class name getter: "GuiNetJoinMission". */
char* GuiNetJoinMission_GetClassName(void) {
    return D_004AB700;
}
static inline void merge_flush_func_002A8B10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A8B10 */

/* merge_units: begin func_002A8B20 */
#pragma push /* merge_units */
/* "GuiNetJoinMission" */
/* strcmp */
extern int strcmp(const char* a, const char* b);

/* GuiNetJoinMission::IsA: returns 1 if the given class name is "GuiNetJoinMission". */
int GuiNetJoinMission_IsClass(void* self, const char* name)
{
    return strcmp("GuiNetJoinMission", name) == 0;
}
static inline void merge_flush_func_002A8B20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A8B20 */

/* merge_units: begin func_002A8B50 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


void GuiMissionLobbyScreen_SelectAgentRemove(void) {
}
static inline void merge_flush_func_002A8B50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A8B50 */

/* merge_units: begin GuiNetJoinMission_2A8B60 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
int nGlobalization_GetString_charP(int);
int GuiMissionLobbyScreen_SetDisplayMode(int, int);
int GuiTextWidget_SetText(int, int, int);
int cDME_GetLobby();
int SFOLobby_LobbySetDisplay(int, int);
extern char D_004AB6A8[];
void * const D_0048BBE0[2] = { (void*)D_004AB6A8, (void*)0x0 };

void GuiNetJoinMission_DisplayAgentList(int arg0) {
    int temp_a0;
    int temp_v0;

    GuiMissionLobbyScreen_SetDisplayMode(arg0, 2);
    if (cDME_GetLobby() != 0) {
        SFOLobby_LobbySetDisplay(cDME_GetLobby(), 0);
    }
    temp_v0 = nGlobalization_GetString_charP((*(int*)D_0048BBE0));
    if (temp_v0 != 0) {
        temp_a0 = F_(arg0, 0x160, int);
        if (temp_a0 != 0) {
            GuiTextWidget_SetText(temp_a0, temp_v0, 0);
        }
    }
}
static inline void merge_flush_GuiNetJoinMission_2A8B60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiNetJoinMission_2A8B60 */

/* merge_units: begin GuiNetJoinMission_2A8BE0 */
#pragma push /* merge_units */
#pragma mpwc_relax on

extern char D_004AB698[];
void * const D_0048BBD8[2] = { (void*)D_004AB698, (void*)0x0 };

void GuiNetJoinMission_DisplayGameList(int arg0) {
    int temp_a0;
    int temp_v0;

    GuiMissionLobbyScreen_SetDisplayMode(arg0, 0);
    if (cDME_GetLobby() != 0) {
        SFOLobby_LobbySetDisplay(cDME_GetLobby(), 1);
    }
    temp_v0 = nGlobalization_GetString_charP((*(int*)D_0048BBD8));
    if (temp_v0 != 0) {
        temp_a0 = F_(arg0, 0x160, int);
        if (temp_a0 != 0) {
            GuiTextWidget_SetText(temp_a0, temp_v0, 0);
        }
    }
}
static inline void merge_flush_GuiNetJoinMission_2A8BE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiNetJoinMission_2A8BE0 */

/* merge_units: begin GuiNetJoinMission_2A8C60 */
#pragma push /* merge_units */
#pragma mpwc_relax on

int GuiMissionLobbyScreen_GetDisplayMode();
#if 0 /* merge_units */
int GuiMissionLobbyScreen_SetDisplayMode(char * , int);
#endif /* merge_units */
#define GuiMissionLobbyScreen_SetDisplayMode(a0, a1) (GuiMissionLobbyScreen_SetDisplayMode((int)(a0), (a1))) /* merge_units */


#if 0 /* merge_units */
extern int D_0048BBD8;
#endif /* merge_units */
#define D_0048BBD8 (*(int*)&D_0048BBD8) /* merge_units */


#if 0 /* merge_units */
extern int D_0048BBE0;
#endif /* merge_units */
#define D_0048BBE0 (*(int*)&D_0048BBE0) /* merge_units */


void GuiNetJoinMission_ToggleListDisplay(char * arg0) {
    int temp_a0;
    int temp_a0_2;
    int temp_v0;
    int temp_v0_2;

    if ((GuiMissionLobbyScreen_GetDisplayMode() & 0xFF) == 2) {
        GuiMissionLobbyScreen_SetDisplayMode(arg0, 0);
        if (cDME_GetLobby() != 0) {
            SFOLobby_LobbySetDisplay(cDME_GetLobby(), 1);
        }
        temp_v0 = nGlobalization_GetString_charP(D_0048BBD8);
        if (temp_v0 != 0) {
            temp_a0 = F_(arg0, 0x160, int);
            if (temp_a0 != 0) {
                GuiTextWidget_SetText(temp_a0, temp_v0, 0);
            }
        }
    } else {
        GuiMissionLobbyScreen_SetDisplayMode(arg0, 2);
        if (cDME_GetLobby() != 0) {
            SFOLobby_LobbySetDisplay(cDME_GetLobby(), 0);
        }
        temp_v0_2 = nGlobalization_GetString_charP(D_0048BBE0);
        if (temp_v0_2 != 0) {
            temp_a0_2 = F_(arg0, 0x160, int);
            if (temp_a0_2 != 0) {
                GuiTextWidget_SetText(temp_a0_2, temp_v0_2, 0);
            }
        }
    }
}
#undef GuiMissionLobbyScreen_SetDisplayMode /* merge_units */
#undef D_0048BBD8 /* merge_units */
#undef D_0048BBE0 /* merge_units */
static inline void merge_flush_GuiNetJoinMission_2A8C60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiNetJoinMission_2A8C60 */
