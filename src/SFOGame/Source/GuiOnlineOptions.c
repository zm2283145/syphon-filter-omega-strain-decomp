/*
 * SFOGame/Source/GuiOnlineOptions: 13 files, 002A95F0-002AA180
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

#include "region.h"
/* merge_units: begin GuiNetJoinMission_2A95F0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "types.h"
extern "C" {
struct S2A97F0;
struct S_002A98D0;
struct Ev_002A98D0;
struct S2A9B50;
struct S_002A9BA0;
struct Screen9FE0;
#if 0 /* merge_units */
extern "C" void GuiOnlineOptions_GetClassName();
#endif /* merge_units */
char* GuiOnlineOptions_GetClassName(void); /* merge_units */
#define GuiOnlineOptions_GetClassName() ((void)GuiOnlineOptions_GetClassName()) /* merge_units */

#if 0 /* merge_units */
extern "C" void GuiOnlineOptions_IsClass();
#endif /* merge_units */
int GuiOnlineOptions_IsClass(void* a0, const char* s); /* merge_units */

extern "C" void GuiOnlineOptions_SaveDone(void* self, int saved);
extern "C" int GuiOnlineOptions_onMessage(struct S2A97F0* self, int a, unsigned short b, int c, int d);
extern "C" int GuiOnlineOptions_HandleInput(struct S_002A98D0* self, struct Ev_002A98D0* ev);
extern "C" void GuiOnlineOptions_Deactivate(struct S2A9B50* self);
extern "C" void GuiOnlineOptions_Activate(struct S_002A9BA0* self);
extern "C" void GuiOnlineOptions_onAdd(struct Screen9FE0* self);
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
extern void * const GuiOnlineOptions_vtable[];
void* SFOLobbyList_dtor(void* self, short deleteFlag);
void* GuiLobbyScreen_dtor(void* self, short deleteFlag);
void operator_delete(void* allocation);
}
struct O2A95F0 { void* vtable; char pad[0x9C]; char member[4]; };
extern "C" O2A95F0* GuiOnlineOptions_dtor(O2A95F0* self, short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)GuiOnlineOptions_vtable);
        SFOLobbyList_dtor(self->member, -1);
        GuiLobbyScreen_dtor(self, 0);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
void * const GuiOnlineOptions_vtable[28] = { (void*)0x0, (void*)0x0, (void*)GuiOnlineOptions_dtor, (void*)GuiOnlineOptions_onAdd, (void*)GuiWidget_onRemove, (void*)GuiWidget_onActivate, (void*)GuiWidget_onDeactivate, (void*)GuiScreen_Wake, (void*)GuiScreen_Sleep, (void*)GuiWidget_onGainFocus, (void*)GuiWidget_onLoseFocus, (void*)GuiOnlineOptions_HandleInput, (void*)GuiWidget_onRender, (void*)GuiWidget_onAction, (void*)GuiLobbyScreen_onAdvanceTime, (void*)GuiOnlineOptions_onMessage, (void*)GuiWidget_Load, (void*)GuiWidget_FindFirstFocus, (void*)GuiWidget_FindLastFocus, (void*)GuiWidget_FindNextFocus, (void*)GuiWidget_FindPrevFocus, (void*)GuiOnlineOptions_GetClassName, (void*)GuiOnlineOptions_IsClass, (void*)GuiOnlineOptions_SaveDone, (void*)GuiScreen_PollLobby, (void*)GuiOnlineOptions_Activate, (void*)GuiOnlineOptions_Deactivate, (void*)0x0 };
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
extern char* GuiLobbyScreen_GetLobbyString(void*, unsigned char, char*, char*, int, int);
extern int cGameFrontEnd_PushMessageBox(void*, int, const char*, const char*, void*, int REGION_PAL_ARG(int) REGION_KARG(int));
extern void std_basic_string_char_char_traits_char_ctor_charP(void*, char*);
extern char* std_basic_string_char_char_traits_char_c_str(void* s);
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
        char* t;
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

#include "region.h"
/* merge_units: begin func_002A97E0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

extern void GuiOnlineOptions_ExitScreen(struct S* self, int flag REGION_PAL_ARG(int) REGION_KARG(int));

void GuiOnlineOptions_SaveDone(void* self, int saved) {
    GuiOnlineOptions_ExitScreen((struct S*)self, 0 REGION_PAL_ARG(0) REGION_KARG(0));
}
static inline void merge_flush_func_002A97E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A97E0 */

/* merge_units: begin func_002A97F0 */
#pragma push /* merge_units */
typedef struct S2A97F0 { char pad[0x8C]; void* x8C; int x90; int pad94; int pad98; int x9C; } S2A97F0;
extern int GuiTextListWidget_GetItemId(int a, int b);
extern char* GuiTextListWidget_GetItemText(int a, int b);
extern void GuiTextWidget_SetText(void* w, char* text, int f);
#if 0 /* merge_units */
extern void GuiOnlineOptions_ExitScreen(S2A97F0* s, int f);
#endif /* merge_units */
#define GuiOnlineOptions_ExitScreen(a0, a1) ((void)GuiOnlineOptions_ExitScreen((struct S*)(a0), (a1) REGION_PAL_ARG(0) REGION_KARG(0))) /* merge_units */



extern int GuiLobbyScreen_onMessage(S2A97F0* s, int a, unsigned short b, int c, int d);
#if REGION_PAL || REGION_KOR
extern struct Ui* D_004FFC04;
extern unsigned char D_pal_0057D638; /* busy flag of the 0x21 handler */
extern void FrontEnd_StartSplashThread(void*);
extern void FrontEnd_StopSplashThread(void*);
extern void* Gui_Manager(void);
extern void* Gui_Canvas(void);
extern void* GuiManager_OpenGui(void*, char*, char*);
extern void GuiCanvas_Transition(void*, void*, void*);
extern void cGameFrontEnd_LobbyDestroy(void*, int);
extern int cGameFrontEnd_PopMessageBox(void*, int);
int cGameFrontEnd_PushMessageBox(void*, int, const char*, const char*, void*, int REGION_PAL_ARG(int) REGION_KARG(int));
char* GuiLobbyScreen_GetLobbyString(void*, unsigned char, char*, char*, int, int);
#endif
#if REGION_PAL || REGION_KOR
#pragma cplusplus on
extern "C" {
struct Busy_002A97F0 {
    Busy_002A97F0() { if (!D_pal_0057D638) D_pal_0057D638 = 1; }
    ~Busy_002A97F0() { D_pal_0057D638 = 0; }
};
}
#endif
#if REGION_PAL || REGION_KOR
/* PAL: leave the lobby for the online/offline selection screen.
 * The busy flag is a scoped object (its 16-byte slot gives the PAL frame), so this block is C++ in PAL. */
static inline void pal_to_onoffsel(S2A97F0* s)
{
    Busy_002A97F0 busy;
    void* scr;
    void* ui;
    int box;
    FrontEnd_StartSplashThread(D_004FFC04);
    scr = GuiManager_OpenGui(Gui_Manager(), "GuiOnlineOfflineSelect", "ONOFFSEL");
    ui = D_004FFC04;
    box = cGameFrontEnd_PushMessageBox(ui, 0, "", GuiLobbyScreen_GetLobbyString(s, 0x77, 0, 0, 0, 0), 0, 0, 0);
    cGameFrontEnd_LobbyDestroy(D_004FFC04, 1);
    cGameFrontEnd_PopMessageBox(D_004FFC04, box);
    if (scr)
        GuiCanvas_Transition(Gui_Canvas(), s, scr);
    FrontEnd_StopSplashThread(D_004FFC04);
}
#endif
#if REGION_PAL || REGION_KOR
extern "C"
#endif
int GuiOnlineOptions_onMessage(S2A97F0* s, int a, unsigned short b, int c, int d)
{
    if (s->x90 == a && b == 0x13) {
        s->x9C = GuiTextListWidget_GetItemId(s->x90, d);
        if (s->x8C)
            GuiTextWidget_SetText(s->x8C, GuiTextListWidget_GetItemText(s->x90, d), 0);
    }
    if (b == 0x1A && c == REGION_KSEL(REGION_SEL(0x1E, 0x1F), 0x1F)) {
        GuiOnlineOptions_ExitScreen(s, 0);
        return 1;
    }
#if REGION_PAL || REGION_KOR
    if (b == 0x1A && c == 0x21) {
        pal_to_onoffsel(s);
        return 1;
    }
#endif
    return GuiLobbyScreen_onMessage(s, a, b, c, d);
}
#undef GuiOnlineOptions_ExitScreen /* merge_units */
static inline void merge_flush_func_002A97F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A97F0 */

/* merge_units: begin func_002A98D0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct Ev_002A98D0 { unsigned short type; unsigned short f2; unsigned short f4; unsigned short f6; unsigned short btn; };
struct S_002A98D0 { char pad0[0x98]; int f98; int f9C; };
extern "C" {
#if 0 /* merge_units */
void GuiOnlineOptions_ExitScreen(S_002A98D0* self, int a);
#endif /* merge_units */
#define GuiOnlineOptions_ExitScreen(a0, a1, a2) ((void)GuiOnlineOptions_ExitScreen((struct S*)(a0), (a1) REGION_PAL_ARG(0) REGION_KARG(a2))) /* merge_units */



#if 0 /* merge_units */
void GuiOnlineOptions_ApplyChanges(S_002A98D0* self);
#endif /* merge_units */
struct S_002A9A20; /* merge_units */
void GuiOnlineOptions_ApplyChanges(S_002A9A20* self); /* merge_units */
#define GuiOnlineOptions_ApplyChanges(a0) (GuiOnlineOptions_ApplyChanges((S_002A9A20 *)(a0))) /* merge_units */


int GuiLobbyScreen_onInput(S_002A98D0* self, Ev_002A98D0* ev);
}
static inline unsigned char Down_002A98D0(Ev_002A98D0* e)
{
    unsigned char r = 0;
    if (e->type == 1 && e->f2 == 0)
        r = 1;
    return r;
}
static inline unsigned char Btn_002A98D0(Ev_002A98D0* e, unsigned int b)
{
    unsigned char r = 0;
    if (Down_002A98D0(e) && e->btn == b)
        r = 1;
    return r;
}
static inline unsigned char Press_002A98D0(Ev_002A98D0* e, unsigned int b)
{
    unsigned char r = 0;
    if (Btn_002A98D0(e, b) && e->f6 == 0)
        r = 1;
    return r;
}
extern "C" int GuiOnlineOptions_HandleInput(S_002A98D0* self, Ev_002A98D0* ev)
{
    if (Press_002A98D0(ev, 0x10)) {
        if (self->f98 == -1 && self->f9C != -1)
            GuiOnlineOptions_ApplyChanges(self);
        else
#if REGION_PAL || REGION_KOR
            (GuiOnlineOptions_ExitScreen)((struct S*)self, 1, 1);
#else
            GuiOnlineOptions_ExitScreen(self, 1, 1);
#endif
        return 1;
    } else {
        bool b = ev->type == 1 && ev->f2 == 0 && ev->btn == 0x80 && ev->f6 == 0;
        if (b) {
            if (self->f9C == -1 || self->f9C == self->f98)
                GuiOnlineOptions_ExitScreen(self, 1, 0);
            else
                GuiOnlineOptions_ApplyChanges(self);
            return 1;
        }
    }
    return GuiLobbyScreen_onInput(self, ev);
}
#undef GuiOnlineOptions_ExitScreen /* merge_units */
#undef GuiOnlineOptions_ApplyChanges /* merge_units */
static inline void merge_flush_func_002A98D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A98D0 */

/* merge_units: begin func_002A9A20 */
#pragma push /* merge_units */
#pragma cplusplus on
struct Str_002A9A20 { char d[0x10]; };
struct G_002A9A20 { int f0; };
struct Prof_002A9A20 { char pad0[0x80]; char name[0x44]; int fC4; };
struct Ag_002A9A20 { char pad0[0x8DC]; Prof_002A9A20 prof; };
struct E_002A9A20 { int f0; char name[4]; };
struct S_002A9A20 {
    char pad0[0x4C]; unsigned char b4C; char pad4D[0x98 - 0x4D];
    int f98; int f9C; char fA0[4];
};
extern "C" {
extern struct Ui* D_004FFC04;
extern char D_004AB808[];
extern char gGameSystem[];
#if 0 /* merge_units */
G_002A9A20* cDME_GetLobby(void);
#endif /* merge_units */
void* cDME_GetLobby(void); /* merge_units */
#define cDME_GetLobby() ((G_002A9A20 *)cDME_GetLobby()) /* merge_units */


#if 0 /* merge_units */
char* GuiLobbyScreen_GetLobbyString(void*, unsigned char, char*, char*, int, int);
#endif /* merge_units */
char* GuiLobbyScreen_GetLobbyString(void*, unsigned char, char*, char*, int, int); /* merge_units */
#define GuiLobbyScreen_GetLobbyString(a0, a1, a2, a3, a4, a5) (GuiLobbyScreen_GetLobbyString((void *)(a0), (a1), (a2), (a3), (a4), (a5))) /* merge_units */


#if 0 /* merge_units */
int cGameFrontEnd_PushMessageBox(void*, int, const char*, const char*, void*, int REGION_PAL_ARG(int) REGION_KARG(int));
#endif /* merge_units */
int cGameFrontEnd_PushMessageBox(void*, int, const char*, const char*, void*, int REGION_PAL_ARG(int) REGION_KARG(int)); /* merge_units */
#define cGameFrontEnd_PushMessageBox(a0, a1, a2, a3, a4, a5) (cGameFrontEnd_PushMessageBox((a0), (a1), (a2), (a3), (void *)(a4), (a5) REGION_PAL_ARG(0) REGION_KARG(0))) /* merge_units */


#if 0 /* merge_units */
Ag_002A9A20* cGameSystem_GetAgentData(void* a, int b);
#endif /* merge_units */
void* cGameSystem_GetAgentData(void*, int); /* merge_units */
#define cGameSystem_GetAgentData(a0, a1) ((Ag_002A9A20 *)cGameSystem_GetAgentData((a0), (a1))) /* merge_units */


char* std_basic_string_char_char_traits_char_c_str(void* s);
#if 0 /* merge_units */
E_002A9A20* SFOLobbyList_GetSlot(void* v, int i);
#endif /* merge_units */
void* SFOLobbyList_GetSlot(void*, int); /* merge_units */
#define SFOLobbyList_GetSlot(a0, a1) ((E_002A9A20 *)SFOLobbyList_GetSlot((a0), (a1))) /* merge_units */


int SFOLobby_RegionSelect(G_002A9A20* g, int i);
#if 0 /* merge_units */
void std_basic_string_char_char_traits_char_ctor_charP(Str_002A9A20* s, const char* c);
#endif /* merge_units */
void std_basic_string_char_char_traits_char_ctor_charP(void*, char*); /* merge_units */
#define std_basic_string_char_char_traits_char_ctor_charP(a0, a1) (std_basic_string_char_char_traits_char_ctor_charP((void *)(a0), (a1))) /* merge_units */


#if 0 /* merge_units */
void globalization_Utf8ToLocal_String(Str_002A9A20* s);
#endif /* merge_units */
void globalization_Utf8ToLocal_String(void*); /* merge_units */
#define globalization_Utf8ToLocal_String(a0) (globalization_Utf8ToLocal_String((void *)(a0))) /* merge_units */


#if 0 /* merge_units */
void* String_Dtor(void* s, short flags);
#endif /* merge_units */
void* String_Dtor(void*, short); /* merge_units */
#define String_Dtor(a0, a1) (String_Dtor((void *)(a0), (a1))) /* merge_units */


void Libc_Strcpy(char* d, const char* s);
void GuiSaveAgentWidget_HandleEvent(S_002A9A20* self);
#if REGION_PAL || REGION_KOR
char* strncpy(char* d, const char* s, unsigned int n);
#endif
}
extern "C" void GuiOnlineOptions_ApplyChanges(S_002A9A20* self)
#if REGION_PAL || REGION_KOR
{
    G_002A9A20* g = cDME_GetLobby();
    if (g) {
        E_002A9A20* e = SFOLobbyList_GetSlot(self->fA0, self->f9C);
        if (e) {
            Str_002A9A20 s;
            Str_002A9A20 msg;
            int h;
            std_basic_string_char_char_traits_char_ctor_charP(&s, e->name);
            globalization_Utf8ToLocal_String(&s);
            std_basic_string_char_char_traits_char_ctor_charP(&msg, (char*)GuiLobbyScreen_GetLobbyString(self, 0x94, (char*)std_basic_string_char_char_traits_char_c_str(&s), 0, 0, 0));
            h = cGameFrontEnd_PushMessageBox(D_004FFC04, 0, (char*)0, std_basic_string_char_char_traits_char_c_str(&msg), 0, 0);
            if (SFOLobby_RegionSelect(g, self->f9C)) {
                Prof_002A9A20* pr = &cGameSystem_GetAgentData(gGameSystem, -1)->prof;
                strncpy(pr->name, std_basic_string_char_char_traits_char_c_str(&s), 0x40);
                pr->fC4 = e->f0;
                self->f98 = self->f9C;
                cGameFrontEnd_PopMessageBox(D_004FFC04, h);
            } else {
                Str_002A9A20 title;
                Str_002A9A20 text;
                std_basic_string_char_char_traits_char_ctor_charP(&title, (char*)GuiLobbyScreen_GetLobbyString(self, 0x70, 0, 0, 0, 0));
                std_basic_string_char_char_traits_char_ctor_charP(&text, (char*)GuiLobbyScreen_GetLobbyString(self, 0x86, 0, 0, 0, 0));
                char* t;
                t = std_basic_string_char_char_traits_char_c_str(&text);
                cGameFrontEnd_PushMessageBox(D_004FFC04, 2, std_basic_string_char_char_traits_char_c_str(&title), (const char*)t, self, 0x21);
                cGameFrontEnd_PopMessageBox(D_004FFC04, h);
                String_Dtor(&text, 0);
                String_Dtor(&title, 0);
                String_Dtor(&msg, 0);
                String_Dtor(&s, 0);
                return;
            }
            String_Dtor(&msg, 0);
            String_Dtor(&s, 0);
        }
    }
    self->b4C = 1;
    GuiSaveAgentWidget_HandleEvent(self);
}
#else
{
    G_002A9A20* g = cDME_GetLobby();
    if (g) {
        E_002A9A20* e = SFOLobbyList_GetSlot(self->fA0, self->f9C);
        if (e) {
            if (SFOLobby_RegionSelect(g, self->f9C)) {
                Prof_002A9A20* pr = &cGameSystem_GetAgentData(gGameSystem, -1)->prof;
                Str_002A9A20 s;
                std_basic_string_char_char_traits_char_ctor_charP(&s, e->name);
                globalization_Utf8ToLocal_String(&s);
                Libc_Strcpy(pr->name, std_basic_string_char_char_traits_char_c_str(&s));
                pr->fC4 = e->f0;
                self->f98 = self->f9C;
                String_Dtor(&s, 0);
            } else {
                void* ui = D_004FFC04;
                cGameFrontEnd_PushMessageBox(ui, 2, D_004AB808, GuiLobbyScreen_GetLobbyString(self, 0x70, 0, 0, 0, 0), 0, 0);
                return;
            }
        }
    }
    self->b4C = 1;
    GuiSaveAgentWidget_HandleEvent(self);
}
#endif
#undef cDME_GetLobby /* merge_units */
#undef GuiLobbyScreen_GetLobbyString /* merge_units */
#undef cGameFrontEnd_PushMessageBox /* merge_units */
#undef cGameSystem_GetAgentData /* merge_units */
#undef SFOLobbyList_GetSlot /* merge_units */
#undef std_basic_string_char_char_traits_char_ctor_charP /* merge_units */
#undef globalization_Utf8ToLocal_String /* merge_units */
#undef String_Dtor /* merge_units */
static inline void merge_flush_func_002A9A20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A9A20 */

/* merge_units: begin func_002A9B50 */
#pragma push /* merge_units */
typedef struct M2A9B50 { char pad[0x1C]; } M2A9B50;
typedef struct S2A9B50 { char pad0[0x80]; unsigned char active; char pad81[0xA0 - 0x81]; M2A9B50 mA0; } S2A9B50;
extern void* cDME_GetLobby(void);

extern void SFOLobby_ServerScreenExit(void* p);
extern void SFOLobbyList_ClearAndCompactList(M2A9B50* m);
void GuiOnlineOptions_Deactivate(S2A9B50* s)
{
    if (s->active) {
        void* p = cDME_GetLobby();
        if (p)
            SFOLobby_ServerScreenExit(p);
        SFOLobbyList_ClearAndCompactList(&s->mA0);
        s->active = 0;
    }
}
static inline void merge_flush_func_002A9B50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A9B50 */

/* merge_units: begin func_002A9BA0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct Str_002A9BA0 { char d[0x10]; };
struct W_002A9BA0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual int IsA(char* type);
};
struct G_002A9BA0 { char pad0[0x255C]; int f255C; };
struct Prof_002A9BA0 { char pad0[0x80]; char name[0x44]; int fC4; };
struct Ag_002A9BA0 { char pad0[0x8DC]; Prof_002A9BA0 prof; };
struct Txt_002A9BA0 { char pad[0x48]; char s48[4]; };
struct List_002A9BA0 { char pad[0x94]; int f94; };
struct E_002A9BA0 { int f0; char name[4]; };
struct S_002A9BA0 {
    char pad0[0x80]; unsigned char b80; char pad81[7]; Txt_002A9BA0* p88; W_002A9BA0* p8C; List_002A9BA0* p90; char pad94[4];
    int f98; int f9C; char fA0[4]; int fA4;
};
extern "C" {
extern char* D_0048BBF8;
extern char* D_0048BBE8;
extern char D_004A7520[];
#if 0 /* merge_units */
G_002A9BA0* cDME_GetLobby(void);
#endif /* merge_units */
#define cDME_GetLobby() ((G_002A9BA0 *)cDME_GetLobby()) /* merge_units */



void SFOLobby_MissionScreenExit(G_002A9BA0* g);
void cGameFrontEnd_LobbyCallback(void);
int SFOLobby_ServerScreenStart(G_002A9BA0* g, void* cb, void* a);
#if 0 /* merge_units */
char* GuiLobbyScreen_GetLobbyString(void*, unsigned char, char*, char*, int, int);
#endif /* merge_units */
#define GuiLobbyScreen_GetLobbyString(a0, a1, a2, a3, a4, a5) (GuiLobbyScreen_GetLobbyString((void *)(a0), (a1), (a2), (a3), (a4), (a5))) /* merge_units */



#if 0 /* merge_units */
int cGameFrontEnd_PushMessageBox(void*, int, const char*, const char*, void*, int REGION_PAL_ARG(int) REGION_KARG(int));
#endif /* merge_units */
#define cGameFrontEnd_PushMessageBox(a0, a1, a2, a3, a4, a5) (cGameFrontEnd_PushMessageBox((a0), (a1), (a2), (a3), (void *)(a4), (a5) REGION_PAL_ARG(0) REGION_KARG(0))) /* merge_units */



void GuiTextWidget_SetDisableWrap(Txt_002A9BA0* t, int a);
char* nGlobalization_GetString_charP(char* key);
#if 0 /* merge_units */
void GuiTextWidget_SetText(void* w, char* s, int a);
#endif /* merge_units */
#define GuiTextWidget_SetText(a0, a1, a2) (GuiTextWidget_SetText((a0), (a1), (a2))) /* merge_units */


#if 0 /* merge_units */
void* GuiWidget_FindChild_charP(S_002A9BA0* self, char* name);
#endif /* merge_units */
void* GuiWidget_FindChild_charP(void*, void*); /* merge_units */
#define GuiWidget_FindChild_charP(a0, a1) (GuiWidget_FindChild_charP((void *)(a0), (void *)(a1))) /* merge_units */

#if 0 /* merge_units */
Ag_002A9BA0* cGameSystem_GetAgentData(void* a, int b);
#endif /* merge_units */
#define cGameSystem_GetAgentData(a0, a1) ((Ag_002A9BA0 *)cGameSystem_GetAgentData((a0), (a1))) /* merge_units */



char* cAgentData_GetUserName(Ag_002A9BA0* ag);
void GuiTextListWidget_Clear(List_002A9BA0* l);
unsigned char SFOLobby_ServerMuisGetRegionList(G_002A9BA0* g);
#if 0 /* merge_units */
E_002A9BA0* SFOLobbyList_GetSlot(void* v, int i);
#endif /* merge_units */
#define SFOLobbyList_GetSlot(a0, a1) ((E_002A9BA0 *)SFOLobbyList_GetSlot((a0), (a1))) /* merge_units */



#if 0 /* merge_units */
void std_basic_string_char_char_traits_char_ctor_charP(Str_002A9BA0* s, const char* c);
#endif /* merge_units */
#define std_basic_string_char_char_traits_char_ctor_charP(a0, a1) (std_basic_string_char_char_traits_char_ctor_charP((void *)(a0), (a1))) /* merge_units */



#if 0 /* merge_units */
void globalization_Utf8ToLocal_String(Str_002A9BA0* s);
#endif /* merge_units */
#define globalization_Utf8ToLocal_String(a0) (globalization_Utf8ToLocal_String((void *)(a0))) /* merge_units */



void GuiTextListWidget_AddItem(List_002A9BA0* l, char* s, int i, int a);
int strcmp(const char* a, const char* b);
#if 0 /* merge_units */
void* String_Dtor(void* s, short flags);
#endif /* merge_units */
#define String_Dtor(a0, a1) (String_Dtor((void *)(a0), (a1))) /* merge_units */



void GuiArrayWidget_SetSelected(List_002A9BA0* l, int a, int b);
}
static inline W_002A9BA0* FindAs_002A9BA0(S_002A9BA0* self, char* name, char* type)
{
    W_002A9BA0* w = (W_002A9BA0*)GuiWidget_FindChild_charP(self, name);
    return (w && w->IsA(type)) ? w : 0;
}
#if REGION_PAL || REGION_KOR
extern "C" unsigned char D_pal_0057D638;
extern "C" char* D_pal_00492DC0;
extern "C" char* D_pal_00492DB0;
extern "C" void FrontEnd_StartSplashThread(void*);
extern "C" void FrontEnd_StopSplashThread(void*);
#endif
extern "C" void GuiOnlineOptions_Activate(S_002A9BA0* self)
{
    G_002A9BA0* g;
    W_002A9BA0* w;
    Ag_002A9BA0* ag;
    Prof_002A9BA0* pr;
    char* pname;
    int key;
    if (self->b80)
        return;
    g = cDME_GetLobby();
    if (g) {
        if (g->f255C == 4)
            SFOLobby_MissionScreenExit(g);
        if (!SFOLobby_ServerScreenStart(g, (void*)cGameFrontEnd_LobbyCallback, self->fA0)) {
            void* ui = D_004FFC04;
            cGameFrontEnd_PushMessageBox(ui, 2, D_004AB808, GuiLobbyScreen_GetLobbyString(self, 0x72, 0, 0, 0, 0), self, REGION_KSEL(REGION_SEL(0x1E, 0x1F), 0x1F));
            return;
        }
    }
    self->b80 = 1;
    if (self->p88) {
        GuiTextWidget_SetDisableWrap(self->p88, 1);
        GuiTextWidget_SetText(self->p88, nGlobalization_GetString_charP("GameTitle"), 0);
    }
    w = FindAs_002A9BA0(self, REGION_KSEL(REGION_SEL(D_0048BBF8, D_pal_00492DC0), D_pal_00492DC0), D_004A7520);
    if (w)
        GuiTextWidget_SetText(w, cAgentData_GetUserName(cGameSystem_GetAgentData(gGameSystem, -1)), 0);
    w = FindAs_002A9BA0(self, REGION_KSEL(REGION_SEL(D_0048BBE8, D_pal_00492DB0), D_pal_00492DB0), D_004A7520);
    if (w && self->p88)
        GuiTextWidget_SetText(w, std_basic_string_char_char_traits_char_c_str(self->p88->s48), 0);
    self->f9C = -1;
    ag = cGameSystem_GetAgentData(gGameSystem, -1);
    pr = &ag->prof;
    key = pr->fC4;
    pname = pr->name;
    if (self->p90) {
        unsigned char ok;
#if REGION_PAL || REGION_KOR
        int box;
#endif
        GuiTextListWidget_Clear(self->p90);
#if REGION_PAL || REGION_KOR
        if (!D_pal_0057D638)
            D_pal_0057D638 = 1;
        {
            void* ui = D_004FFC04;
            box = cGameFrontEnd_PushMessageBox(ui, 0, D_004AB808, GuiLobbyScreen_GetLobbyString(self, 0xF, 0, 0, 0, 0), 0, 0);
        }
        FrontEnd_StartSplashThread(D_004FFC04);
#endif
        ok = SFOLobby_ServerMuisGetRegionList(g);
        if (ok) {
            int i;
            for (i = 0; i < self->fA4; i++) {
                E_002A9BA0* e = SFOLobbyList_GetSlot(self->fA0, i);
                if (e) {
                    Str_002A9BA0 s;
                    std_basic_string_char_char_traits_char_ctor_charP(&s, e->name);
                    globalization_Utf8ToLocal_String(&s);
                    GuiTextListWidget_AddItem(self->p90, std_basic_string_char_char_traits_char_c_str(&s), i, 0);
                    if (e->f0 == key && !strcmp(std_basic_string_char_char_traits_char_c_str(&s), pname))
                        self->f98 = i;
                    String_Dtor(&s, 0);
                }
            }
        }
#if REGION_PAL || REGION_KOR
        cGameFrontEnd_PopMessageBox(D_004FFC04, box);
        FrontEnd_StopSplashThread(D_004FFC04);
#endif
        if (!ok || !self->p90->f94) {
            void* ui = D_004FFC04;
            cGameFrontEnd_PushMessageBox(ui, 2, D_004AB808, GuiLobbyScreen_GetLobbyString(self, 0x72, 0, 0, 0, 0), self, REGION_KSEL(REGION_SEL(0x1E, 0x1F), 0x1F));
#if REGION_PAL || REGION_KOR
            D_pal_0057D638 = 0;
#endif
            return;
        }
#if REGION_PAL || REGION_KOR
        D_pal_0057D638 = 0;
#endif
    }
    if (self->f98 == -1) {
        void* ui = D_004FFC04;
        cGameFrontEnd_PushMessageBox(ui, 2, D_004AB808, GuiLobbyScreen_GetLobbyString(self, 0x6F, 0, 0, 0, 0), 0, 0);
        if (self->p8C)
            GuiTextWidget_SetText(self->p8C, nGlobalization_GetString_charP("NotSet"), 0);
        pr->fC4 = -1;
#if REGION_PAL || REGION_KOR
        strncpy(pr->name, D_004AB808, 0x40);
#else
        Libc_Strcpy(pr->name, D_004AB808);
#endif
    } else {
        if (self->p8C)
            GuiTextWidget_SetText(self->p8C, pname, 0);
        if (self->p90)
            GuiArrayWidget_SetSelected(self->p90, 0, self->f98);
    }
    self->f9C = self->f98;
}
#undef cDME_GetLobby /* merge_units */
#undef GuiLobbyScreen_GetLobbyString /* merge_units */
#undef cGameFrontEnd_PushMessageBox /* merge_units */
#undef GuiTextWidget_SetText /* merge_units */
#undef GuiWidget_FindChild_charP /* merge_units */
#undef cGameSystem_GetAgentData /* merge_units */
#undef SFOLobbyList_GetSlot /* merge_units */
#undef std_basic_string_char_char_traits_char_ctor_charP /* merge_units */
#undef globalization_Utf8ToLocal_String /* merge_units */
#undef String_Dtor /* merge_units */
static inline void merge_flush_func_002A9BA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A9BA0 */

/* merge_units: begin func_002A9FE0 */
#pragma push /* merge_units */
#pragma cplusplus on


extern "C" char D_004AB7C0[];
extern "C" char D_004AB7D8[];
extern "C" char D_004AB7F0[];
static void * const dat_0048BC00[2] = { (void*)D_004AB7C0, (void*)0x0 };
static void * const dat_0048BC08[2] = { (void*)D_004AB7D8, (void*)0x0 };
static void * const dat_0048BC10[2] = { (void*)D_004AB7F0, (void*)0x0 };

struct Obj9FE0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13();
    virtual int IsA(const char* type); /* +0x58 */
};
struct Sub9FE0 { char pad[0x88]; Obj9FE0* link; };

typedef struct Screen9FE0 {
    char pad[0x88];
    Obj9FE0* item0; /* +0x88 */
    Obj9FE0* item2; /* +0x8C */
    Sub9FE0* item1; /* +0x90 */
    Obj9FE0* extra; /* +0x94 */
} Screen9FE0;

extern "C" {
extern char D_004AA640[];
extern const char* D_0048BBF0;

void GuiLobbyScreen_onAdd(Screen9FE0* self);
#if 0 /* merge_units */
Obj9FE0* GuiWidget_FindChild_charP(Screen9FE0* self, const char* name);
#endif /* merge_units */
#define GuiWidget_FindChild_charP(a0, a1) ((Obj9FE0 *)GuiWidget_FindChild_charP((void *)(a0), (void *)(a1))) /* merge_units */

}

static inline Obj9FE0* AsA9FE0(Obj9FE0* obj)
{
    return (obj && obj->IsA(D_004A7520)) ? obj : 0;
}
static inline Obj9FE0* AsB9FE0(Obj9FE0* obj)
{
    return (obj && obj->IsA(D_004AA640)) ? obj : 0;
}

/* Screen init: base init, looks up the named child widgets and links the extra one to the second. */
extern "C" void GuiOnlineOptions_onAdd(Screen9FE0* self)
{
    GuiLobbyScreen_onAdd(self);
    self->item0 = AsA9FE0(GuiWidget_FindChild_charP(self, *(const char**)dat_0048BC00));
    self->item1 = (Sub9FE0*)AsB9FE0(GuiWidget_FindChild_charP(self, *(const char**)dat_0048BC08));
    self->item2 = AsA9FE0(GuiWidget_FindChild_charP(self, D_0048BBF0));
    self->extra = GuiWidget_FindChild_charP(self, *(const char**)dat_0048BC10);
    if (self->extra && self->item1)
        self->item1->link = self->extra;
}
#undef GuiWidget_FindChild_charP /* merge_units */
static inline void merge_flush_func_002A9FE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002A9FE0 */

/* merge_units: begin GuiOnlineOptions_2AA110 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose02_types.h"


extern void* const GuiOnlineOptions_vtable[];   /* GuiOnlineOptions vtable */
extern GuiScreen* GuiLobbyScreen_ctor(GuiScreen* self);
extern GuiSlot* SFOLobbyList_ctor(GuiSlot* slot);

/* GuiOnlineOptions constructor. */
GuiOnlineOptions* GuiOnlineOptions_ctor(GuiOnlineOptions* self) {
    GuiLobbyScreen_ctor(&self->base);
    self->base.base.base.vtable = ((char*)GuiOnlineOptions_vtable);
    SFOLobbyList_ctor(&self->slot);
    self->base.screenId = 5;
    self->unk88 = 0;
    self->unk90 = 0;
    self->unk8C = 0;
    self->unk94 = 0;
    self->unk9C = -1;
    self->unk98 = -1;
    self->base.unk78 = 0;
    return self;
}
static inline void merge_flush_GuiOnlineOptions_2AA110(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiOnlineOptions_2AA110 */

/* merge_units: begin func_002AA180 */
#pragma push /* merge_units */
#include "types.h"

typedef struct Alloc { char tag; } Alloc;
typedef struct String { char* begin; char* end; char* cap; } String;

extern int strlen(const char* s); /* strlen */
extern void std_basic_string_char_char_traits_char_reserve(String* self, int n);
extern void std_basic_string_char_char_traits_char_do_replace(String* self, char* at, int unused, const char* first, const char* last, Alloc alloc);

/* Constructs a string from a C string; returns self. */
String* String_CtorCStr_2AA180(String* self, const char* s)
{
    int len;
    Alloc alloc;
    self->begin = 0;
    self->end = 0;
    self->cap = 0;
    len = strlen(s);
    std_basic_string_char_char_traits_char_reserve(self, len);
    std_basic_string_char_char_traits_char_do_replace(self, 0, 0, s, s + len, alloc);
    return self;
}
static inline void merge_flush_func_002AA180(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002AA180 */
