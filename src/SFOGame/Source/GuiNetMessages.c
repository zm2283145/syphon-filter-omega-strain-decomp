/*
 * SFOGame/Source/GuiNetMessages: 4 files, 00346CC0-00346D30
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

#include "region.h"
/* merge_units: begin func_00346CC0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on

#include "types.h"
#include "vtable_base_dtor.h"

extern "C" {
extern "C" void GuiSaveAgentWidget_SaveDone();
extern "C" void GuiScreen_PollLobby();
extern "C" void GuiLobbyScreen_onAdvanceTime();
extern "C" void GuiScreen_Sleep();
#if 0 /* merge_units */
extern "C" void GuiNetMessages_GetClassName();
#endif /* merge_units */
int GuiNetMessages_GetClassName(void); /* merge_units */
#define GuiNetMessages_GetClassName() ((void)GuiNetMessages_GetClassName()) /* merge_units */


#if 0 /* merge_units */
extern "C" void GuiNetMessages_IsClass();
#endif /* merge_units */
int GuiNetMessages_IsClass(void* self, const char* name); /* merge_units */
#define GuiNetMessages_IsClass(a0, a1) ((void)GuiNetMessages_IsClass((void *)(a0), (const char *)(a1))) /* merge_units */

#if 0 /* merge_units */
extern "C" void GuiNetMessages_onMessage();
#endif /* merge_units */
struct S_46D60; /* merge_units */
int GuiNetMessages_onMessage(S_46D60* self, void* from, unsigned short ev, int kind, int data); /* merge_units */

extern "C" void GuiNetMessages_onInput();
extern "C" void GuiNetMessages_ExitLobbyScreen();
extern "C" void GuiNetMessages_StartLobbyScreen();
extern "C" void GuiNetMessages_onWake();
extern "C" void GuiNetMessages_Init();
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
extern void * const D_004DEB10[];
void* GuiLobbyScreen_dtor(void* self, short deleteFlag);
}
extern "C" VtableObject* GuiNetMessages_dtor(VtableObject* self, short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)D_004DEB10);
        GuiLobbyScreen_dtor(self, 0);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
void * const D_004DEB10[28] = { (void*)0x0, (void*)0x0, (void*)GuiNetMessages_dtor, (void*)GuiNetMessages_Init, (void*)GuiWidget_onRemove, (void*)GuiWidget_onActivate, (void*)GuiWidget_onDeactivate, (void*)GuiNetMessages_onWake, (void*)GuiScreen_Sleep, (void*)GuiWidget_onGainFocus, (void*)GuiWidget_onLoseFocus, (void*)GuiNetMessages_onInput, (void*)GuiWidget_onRender, (void*)GuiWidget_onAction, (void*)GuiLobbyScreen_onAdvanceTime, (void*)GuiNetMessages_onMessage, (void*)GuiWidget_Load, (void*)GuiWidget_FindFirstFocus, (void*)GuiWidget_FindLastFocus, (void*)GuiWidget_FindNextFocus, (void*)GuiWidget_FindPrevFocus, (void*)GuiNetMessages_GetClassName, (void*)GuiNetMessages_IsClass, (void*)GuiSaveAgentWidget_SaveDone, (void*)GuiScreen_PollLobby, (void*)GuiNetMessages_StartLobbyScreen, (void*)GuiNetMessages_ExitLobbyScreen, (void*)0x0 };
#undef GuiNetMessages_GetClassName /* merge_units */
#undef GuiNetMessages_IsClass /* merge_units */
static inline void merge_flush_func_00346CC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00346CC0 */

/* merge_units: begin func_00346D20 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit: GuiNetMessages.cc. Functions are named by address
 * until real names are known.
 */



int GuiNetMessages_GetClassName(void) {
    return (int)"GuiNetMessages";
}
static inline void merge_flush_func_00346D20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00346D20 */

/* merge_units: begin func_00346D30 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
extern int strcmp(const char*, const char*);

/* Returns whether the lookup of "GuiNetMessages" yields null. */
int GuiNetMessages_IsClass(void* self, const char* name) {
    return strcmp("GuiNetMessages", name) == 0;
}
static inline void merge_flush_func_00346D30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00346D30 */

/* merge_units: begin func_00346D60 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct W_46D60 { char pad[0x14]; unsigned short flags; } W_46D60;
typedef struct S_46D60 { char pad[0x8C]; void* x8C; W_46D60* x90; void* x94; int x98; int x9C; } S_46D60;
extern char D_004BA310[];
extern char D_004BA328[];
extern char D_004BA338[];
extern void* D_004FFC04;
extern int Gui_Manager(void);
extern int Gui_Canvas(void);
extern void* GuiManager_OpenGui(int, char*, char*);
extern void* cDME_GetLobby(void);
extern int GuiLobbyScreen_GetLobbyString(S_46D60*, int, int, int, int, int);
extern int cGameFrontEnd_PushMessageBox(void* ui, int a, char* b, int c, void* d, int e REGION_PAL_ARG(int) REGION_KARG(int));
extern void cGameFrontEnd_PopMessageBox(void* ui, int p);
extern void cGameFrontEnd_LobbyDestroy(void* ui, int a);
extern void GuiCanvas_Transition(int, S_46D60*, void*);
extern int SFOLobby_MessageGet(void* l, int id);
extern void GuiNetMessages_MessageSelected(S_46D60* s, int x);
extern void SFOLobby_MessageAck(void* l, int id, int ok);
extern void SFOLobbyList_SetUpdateFlag(void* l, int a);
extern int GuiLobbyScreen_onMessage(S_46D60* s, void* from, unsigned short ev, int kind, int data);
int GuiNetMessages_onMessage(S_46D60* self, void* from, unsigned short ev, int kind, int data)
{
    if (kind == REGION_KSEL(REGION_SEL(0x19, 0x1A), 0x1A) && ev == 0x1A) {
        void* scr = GuiManager_OpenGui(Gui_Manager(), D_004BA310, D_004BA328);
        if (cDME_GetLobby()) {
            void* ui = D_004FFC04;
            int p = cGameFrontEnd_PushMessageBox(ui, 0, D_004BA338, GuiLobbyScreen_GetLobbyString(self, 0x77, 0, 0, 0, 0), 0, 0 REGION_PAL_ARG(0) REGION_KARG(0));
            cGameFrontEnd_LobbyDestroy(D_004FFC04, 1);
            cGameFrontEnd_PopMessageBox(D_004FFC04, p);
        }
        cGameFrontEnd_PopMessageBox(D_004FFC04, self->x9C);
        GuiCanvas_Transition(Gui_Canvas(), self, scr);
        return 1;
    }
    if (ev == 0x14) {
        void* l = cDME_GetLobby();
        if (l) {
            self->x98 = data;
            GuiNetMessages_MessageSelected(self, SFOLobby_MessageGet(l, self->x98));
        }
        return 1;
    }
    if (ev == 2) {
        void* l = cDME_GetLobby();
        if (l && SFOLobby_MessageGet(l, self->x98)) {
            if (from == self->x8C || from == self->x94) {
                SFOLobby_MessageAck(l, self->x98, !(self->x90->flags & 2));
                SFOLobbyList_SetUpdateFlag((char*)l + 0x1C, 1);
                return 1;
            }
            if (from == self->x90) {
                SFOLobby_MessageAck(l, self->x98, 1);
                SFOLobbyList_SetUpdateFlag((char*)l + 0x1C, 1);
                return 1;
            }
        }
    }
    return GuiLobbyScreen_onMessage(self, from, ev, kind, data);
}
static inline void merge_flush_func_00346D60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00346D60 */
