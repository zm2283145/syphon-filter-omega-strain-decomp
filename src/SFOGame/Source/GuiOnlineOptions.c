/*
 * SFOGame/Source/GuiOnlineOptions: 4 files, 002A95F0-002A9660
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

#include "region.h"
/* merge_units: begin GuiNetJoinMission_2A95F0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "types.h"
extern "C" {
#if 0 /* merge_units */
extern "C" void GuiOnlineOptions_GetClassName();
#endif /* merge_units */
char* GuiOnlineOptions_GetClassName(void); /* merge_units */
#define GuiOnlineOptions_GetClassName() ((void)GuiOnlineOptions_GetClassName()) /* merge_units */

#if 0 /* merge_units */
extern "C" void GuiOnlineOptions_IsClass();
#endif /* merge_units */
int GuiOnlineOptions_IsClass(void* a0, const char* s); /* merge_units */

extern "C" void GuiOnlineOptions_SaveDone();
extern "C" void GuiOnlineOptions_onMessage();
extern "C" void GuiOnlineOptions_HandleInput();
extern "C" void GuiOnlineOptions_Deactivate();
extern "C" void GuiOnlineOptions_Activate();
extern "C" void GuiOnlineOptions_onAdd();
extern "C" void GuiScreen_PollLobby();
extern "C" void GuiLobbyScreen_onAdvanceTime();
extern "C" void GuiScreen_Sleep();
extern "C" void GuiScreen_Wake();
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
extern void * const D_004DDAF0[];
void* SFOLobbyList_dtor(void* self, short deleteFlag);
void* GuiLobbyScreen_dtor(void* self, short deleteFlag);
void operator_delete(void* allocation);
}
struct O2A95F0 { void* vtable; char pad[0x9C]; char member[4]; };
extern "C" O2A95F0* GuiOnlineOptions_dtor(O2A95F0* self, short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)D_004DDAF0);
        SFOLobbyList_dtor(self->member, -1);
        GuiLobbyScreen_dtor(self, 0);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
void * const D_004DDAF0[28] = { (void*)0x0, (void*)0x0, (void*)GuiOnlineOptions_dtor, (void*)GuiOnlineOptions_onAdd, (void*)GuiWidget_onRemove, (void*)GuiWidget_onActivate, (void*)GuiWidget_onDeactivate, (void*)GuiScreen_Wake, (void*)GuiScreen_Sleep, (void*)GuiWidget_onGainFocus, (void*)GuiWidget_onLoseFocus, (void*)GuiOnlineOptions_HandleInput, (void*)GuiWidget_onRender, (void*)GuiWidget_onAction, (void*)GuiLobbyScreen_onAdvanceTime, (void*)GuiOnlineOptions_onMessage, (void*)GuiWidget_Load, (void*)GuiWidget_FindFirstFocus, (void*)GuiWidget_FindLastFocus, (void*)GuiWidget_FindNextFocus, (void*)GuiWidget_FindPrevFocus, (void*)GuiOnlineOptions_GetClassName, (void*)GuiOnlineOptions_IsClass, (void*)GuiOnlineOptions_SaveDone, (void*)GuiScreen_PollLobby, (void*)GuiOnlineOptions_Activate, (void*)GuiOnlineOptions_Deactivate, (void*)0x0 };
#undef GuiOnlineOptions_GetClassName /* merge_units */
static inline void merge_flush_GuiNetJoinMission_2A95F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiNetJoinMission_2A95F0 */

/* merge_units: begin func_002A9660 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


char D_004AB8F0[] = "GuiOnlineOptions";   /* "GuiOnlineOptions" */

/* Class name getter: "GuiOnlineOptions". */
char* GuiOnlineOptions_GetClassName(void) {
    return D_004AB8F0;
}
static inline void merge_flush_func_002A9660(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A9660 */

/* merge_units: begin func_002A9670 */
#pragma push /* merge_units */
extern int strcmp(const char*, const char*);
/* Returns whether the string equals the table name. */
int GuiOnlineOptions_IsClass(void* a0, const char* s) { return strcmp("GuiOnlineOptions", s) == 0; }
static inline void merge_flush_func_002A9670(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A9670 */

/* merge_units: begin func_002A96A0 */
#pragma push /* merge_units */
typedef struct Str { char d[0x10]; } Str;
typedef struct Ui { char pad[0x268]; int f268; } Ui;
typedef struct S { char pad[0x98]; int f98; } S;
extern Ui* D_004FFC04;
extern char D_004AB808[];
extern int GuiLobbyScreen_GetLobbyString(S* self, int a, int b, int c, int d, int e);
extern void cGameFrontEnd_PushMessageBox(void* ui, int a, char* b, int c, S* d, int e REGION_PAL_ARG(int) REGION_KARG(int));
extern void std_basic_string_char_char_traits_char_ctor_charP(Str* s, int c);
extern int std_basic_string_char_char_traits_char_c_str(Str* s);
extern void* String_Dtor(void* s, short flags);
extern int GuiLobbyScreen_PushLobbyScreen(S* self, int v);
#if REGION_KOR
static inline void ExitScreenMsg(S* self, int ask)
{
    if (ask) {
        Str a;
        std_basic_string_char_char_traits_char_ctor_charP(&a, GuiLobbyScreen_GetLobbyString(self, 0xE, 0, 0, 0, 0));
        cGameFrontEnd_PushMessageBox(D_004FFC04, 5, D_004AB808, std_basic_string_char_char_traits_char_c_str(&a), self, 0x21, 0);
        String_Dtor(&a, 0);
    } else {
        Str b;
        std_basic_string_char_char_traits_char_ctor_charP(&b, GuiLobbyScreen_GetLobbyString(self, 0x74, 0, 0, 0, 0));
        cGameFrontEnd_PushMessageBox(D_004FFC04, 2, D_004AB808, std_basic_string_char_char_traits_char_c_str(&b), 0, 0, 0);
        String_Dtor(&b, 0);
    }
}
void GuiOnlineOptions_ExitScreen(S* self, int flag, int ask)
{
    if (flag && self->f98 == -1) {
        ExitScreenMsg(self, ask);
        return;
    }
    if (!GuiLobbyScreen_PushLobbyScreen(self, D_004FFC04->f268)) {
        Ui* ui = D_004FFC04;
        cGameFrontEnd_PushMessageBox(ui, 2, D_004AB808, GuiLobbyScreen_GetLobbyString(self, 0x71, 0, 0, 0, 0), 0, 0, 0);
        D_004FFC04->f268 = 1;
    }
}
#else
void GuiOnlineOptions_ExitScreen(S* self, int flag REGION_PAL_ARG(int quit))
{
#if REGION_PAL
    if (flag && self->f98 == -1) {
        Str a;
        Str b;
        if (quit) {
            std_basic_string_char_char_traits_char_ctor_charP(&a, GuiLobbyScreen_GetLobbyString(self, 0xE, 0, 0, 0, 0));
            cGameFrontEnd_PushMessageBox(D_004FFC04, 5, D_004AB808, std_basic_string_char_char_traits_char_c_str(&a), self, 0x21, 0);
            String_Dtor(&a, 0);
        } else {
            std_basic_string_char_char_traits_char_ctor_charP(&b, GuiLobbyScreen_GetLobbyString(self, 0x74, 0, 0, 0, 0));
            cGameFrontEnd_PushMessageBox(D_004FFC04, 2, D_004AB808, std_basic_string_char_char_traits_char_c_str(&b), 0, 0, 0);
            String_Dtor(&b, 0);
        }
        return;
    }
#else
    if (flag && self->f98 == -1) {
        Str a;
        Str b;
        int t;
        std_basic_string_char_char_traits_char_ctor_charP(&a, GuiLobbyScreen_GetLobbyString(self, 0x73, 0, 0, 0, 0));
        std_basic_string_char_char_traits_char_ctor_charP(&b, GuiLobbyScreen_GetLobbyString(self, 0x74, 0, 0, 0, 0));
        t = std_basic_string_char_char_traits_char_c_str(&b);
        cGameFrontEnd_PushMessageBox(D_004FFC04, 2, (char*)std_basic_string_char_char_traits_char_c_str(&a), t, 0, 0 REGION_PAL_ARG(0) REGION_KARG(0));
        String_Dtor(&b, 0);
        String_Dtor(&a, 0);
    } else
#endif
    if (!GuiLobbyScreen_PushLobbyScreen(self, D_004FFC04->f268)) {
        Ui* ui = D_004FFC04;
        cGameFrontEnd_PushMessageBox(ui, 2, D_004AB808, GuiLobbyScreen_GetLobbyString(self, 0x71, 0, 0, 0, 0), 0, 0 REGION_PAL_ARG(0) REGION_KARG(0));
        D_004FFC04->f268 = 1;
    }
}
#endif
static inline void merge_flush_func_002A96A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A96A0 */
