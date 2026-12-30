/*
 * SFOGame/Source/GuiDossiers: 10 files, 00349CA0-0034A240
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

#include "region.h"
/* merge_units: begin func_00349CA0 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "types.h"
#include "alloc_guard.h"

/* Factory: allocate a 0xA8-byte GuiScreen-derived object and construct it inline. */
extern "C" {
extern char D_004DEB10[];
void* cMemMan_Allocate(int pool, unsigned int size, char* file, int line);
void GuiLobbyScreen_ctor(void* self);
}
struct O349CA0 { void* vtable; char pad[0x80]; int a84; int a88; char pad8C[0x10]; int a9C; };
/* Widget factory for GuiNetMessages. */
extern "C" O349CA0* GuiNetMessages_Create(void)
{
    O349CA0* p;
    {
        AllocGuard guard;
        p = (O349CA0*)cMemMan_Allocate(0, 0xA8, "guiWidget.hh", 0x2A);
    }
    if (p) {
        GuiLobbyScreen_ctor(p);
        p->vtable = D_004DEB10;
        p->a84 = 9;
        p->a88 = 0;
        p->a9C = -1;
    }
    return p;
}
static inline void merge_flush_func_00349CA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00349CA0 */

/* merge_units: begin func_00349D70 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "guarded_new.h"

/* Widget factory for GuiNetMessageArray. */
DEFINE_GUARDED_NEW_CTOR(ConcreteWidgetClassRep_GuiNetMessageArray_Create_void_2, 0xB4, D_004BA4A8, GuiNetMessageArray_ctor)
static inline void merge_flush_func_00349D70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00349D70 */

/* merge_units: begin func_00349E20 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable2_base_dtor.h"

extern "C" {
#if 0 /* merge_units */
extern "C" void GuiDossiers_GetClassName();
#endif /* merge_units */
const char* GuiDossiers_GetClassName(void); /* merge_units */
#define GuiDossiers_GetClassName() ((void)GuiDossiers_GetClassName()) /* merge_units */

#if 0 /* merge_units */
extern "C" void GuiDossiers_IsClass();
#endif /* merge_units */
int GuiDossiers_IsClass(void* self, const char* name); /* merge_units */
#define GuiDossiers_IsClass(a0, a1) ((void)GuiDossiers_IsClass((void *)(a0), (const char *)(a1))) /* merge_units */

extern "C" void GuiPersonnelScreen_ItemGainFocus();
#if 0 /* merge_units */
extern "C" void GuiDossiers_PopulateList();
#endif /* merge_units */
struct Self; /* merge_units */
void GuiDossiers_PopulateList(Self* self); /* merge_units */
#define GuiDossiers_PopulateList(a0) (GuiDossiers_PopulateList((Self *)(a0))) /* merge_units */

#if 0 /* merge_units */
extern "C" void GuiDossiers_ItemAction();
#endif /* merge_units */
struct O_49FD0; /* merge_units */
void GuiDossiers_ItemAction(O_49FD0* o, int idx); /* merge_units */
#define GuiDossiers_ItemAction(a0, a1) (GuiDossiers_ItemAction((O_49FD0 *)(a0), (int)(a1))) /* merge_units */

extern "C" void GuiPersonnelScreen_PreviousScreen();
extern "C" void GuiPersonnelScreen_onMessage();
extern "C" void GuiPersonnelScreen_onInput();
extern "C" void GuiPersonnelScreen_onWake();
extern "C" void GuiPersonnelScreen_onAdd();
extern "C" void GuiWidget_FindPrevFocus();
extern "C" void GuiWidget_FindNextFocus();
extern "C" void GuiWidget_FindLastFocus();
extern "C" void GuiWidget_FindFirstFocus();
extern "C" void GuiWidget_onAction();
extern "C" void GuiWidget_onLoseFocus();
extern "C" void GuiWidget_onGainFocus();
extern "C" void GuiWidget_onAdvanceTime();
extern "C" void GuiWidget_onRender();
extern "C" void GuiWidget_onSleep();
extern "C" void GuiWidget_onDeactivate();
extern "C" void GuiWidget_onActivate();
extern "C" void GuiWidget_onRemove();
extern "C" void GuiWidget_Load();
extern void * const D_004DEC30[];
extern char GuiPersonnelScreen_vtable[];
void* GuiWidget_dtor(void* self, short deleteFlag);
}
/* Deleting destructor for GuiDossiers: restores the vtables, runs the widget destructor, optionally frees. */
extern "C" Vtable2Object* GuiDossiers_dtor(Vtable2Object* self, short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)D_004DEC30);
        if (self) {
            self->vtable = GuiPersonnelScreen_vtable;
            GuiWidget_dtor(self, 0);
        }
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
void * const D_004DEC30[28] = { (void*)0x0, (void*)0x0, (void*)GuiDossiers_dtor, (void*)GuiPersonnelScreen_onAdd, (void*)GuiWidget_onRemove, (void*)GuiWidget_onActivate, (void*)GuiWidget_onDeactivate, (void*)GuiPersonnelScreen_onWake, (void*)GuiWidget_onSleep, (void*)GuiWidget_onGainFocus, (void*)GuiWidget_onLoseFocus, (void*)GuiPersonnelScreen_onInput, (void*)GuiWidget_onRender, (void*)GuiWidget_onAction, (void*)GuiWidget_onAdvanceTime, (void*)GuiPersonnelScreen_onMessage, (void*)GuiWidget_Load, (void*)GuiWidget_FindFirstFocus, (void*)GuiWidget_FindLastFocus, (void*)GuiWidget_FindNextFocus, (void*)GuiWidget_FindPrevFocus, (void*)GuiDossiers_GetClassName, (void*)GuiDossiers_IsClass, (void*)GuiDossiers_PopulateList, (void*)GuiPersonnelScreen_ItemGainFocus, (void*)GuiDossiers_ItemAction, (void*)GuiPersonnelScreen_PreviousScreen, (void*)0x0 };
#undef GuiDossiers_GetClassName /* merge_units */
#undef GuiDossiers_IsClass /* merge_units */
#undef GuiDossiers_PopulateList /* merge_units */
#undef GuiDossiers_ItemAction /* merge_units */
static inline void merge_flush_func_00349E20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00349E20 */

/* merge_units: begin func_00349E90 */
#pragma push /* merge_units */
/*
 * GuiDossiers class-name getter (vtable D_004DEC30 slot 19).
 */

#include "loose03_types.h"

char D_004BA650[] = "GuiDossiers";       /* "GuiDossiers" */

/* Returns the class name string "GuiDossiers". */
const char* GuiDossiers_GetClassName(void) {
    return D_004BA650;
}
static inline void merge_flush_func_00349E90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00349E90 */

/* merge_units: begin func_00349EA0 */
#pragma push /* merge_units */
extern int strcmp(const char*, const char*);
/* Returns whether the test on the global object fails. */
int GuiDossiers_IsClass(void* self, const char* name) { return strcmp("GuiDossiers", name) == 0; }
static inline void merge_flush_func_00349EA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00349EA0 */

/* merge_units: begin func_00349ED0 */
#pragma push /* merge_units */
/* Personnel screen item focus handler; nothing to do. */
void GuiPersonnelScreen_ItemGainFocus(void) {
}
static inline void merge_flush_func_00349ED0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00349ED0 */

/* merge_units: begin func_00349EE0 */
#pragma push /* merge_units */
/* GuiDossiers_PopulateList: fill list widget (f48) with the selected agent's entry + D_00532B70 entries; enum-typed 4th param + ternary gives the movz. */
enum OnOff { ON0, ON1 };
#pragma opt_strength_reduction off
typedef struct Ent { int a; int pad[8]; } Ent;
typedef struct EntVec { int unk00; int count; Ent* data; } EntVec;
typedef struct Self { char pad[0x48]; void* f48; } Self;
extern char gGameSystem[];
extern EntVec D_00532B70;
void* cGameSystem_GetAgentData(void* list, int idx);
int cAgentData_GetUserName(void* ag);
void GuiTextListWidget_AddItem(void* w, int text, int i, enum OnOff dis);
int nGlobalization_GetString_charP(int id);
int cAgentData_IsDossierUnlocked(void* self, int i);
/* Fills the list with the local agent followed by every dossier, marking each as locked or unlocked. */
void GuiDossiers_PopulateList(Self* self)
{
    void* ag = cGameSystem_GetAgentData(gGameSystem, -1);
    EntVec* v = &D_00532B70;
    int i;
    GuiTextListWidget_AddItem(self->f48, cAgentData_GetUserName(ag), 0, 0);
    for (i = 1; i < v->count; i++) {
        int text = nGlobalization_GetString_charP(v->data[i].a);
        GuiTextListWidget_AddItem(self->f48, text, i, cAgentData_IsDossierUnlocked(ag, i) ? ON0 : ON1);
    }
}
static inline void merge_flush_func_00349EE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00349EE0 */

/* merge_units: begin func_00349FD0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct V_49FD0 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19(); };
typedef struct O_49FD0 { void* vt; char f4[0x44]; void* f48; } O_49FD0;
typedef struct G_49FD0 { char pad[0x25C]; int f25c; int f260; } G_49FD0;
extern "C" {
extern G_49FD0* D_004FFC04;
extern char D_004BA5C8[];
extern char D_004BA5D0[];
extern char D_004BA5E0[];
extern char D_004BA5F0[];
extern char D_004BA600[];
extern char D_004BA610[];
extern char D_004BA620[];
extern int GuiTextListWidget_GetItemId(void*);
#if 0 /* merge_units */
extern void* cGameSystem_GetAgentData(char*, int);
#endif /* merge_units */
#define cGameSystem_GetAgentData(a0, a1) (cGameSystem_GetAgentData((void *)(a0), (a1))) /* merge_units */


#if 0 /* merge_units */
extern int cAgentData_IsDossierUnlocked(void*, int);
#endif /* merge_units */
#define cAgentData_IsDossierUnlocked(a0, a1) (cAgentData_IsDossierUnlocked((a0), (a1))) /* merge_units */


extern int Gui_Canvas(void);
extern void GuiWidget_SendMessage(O_49FD0*, int, int, int, int);
extern void FrontEnd_StartSplashThread(void*);
#if 0 /* merge_units */
extern char* nGlobalization_GetString_charP(char*);
#endif /* merge_units */
#define nGlobalization_GetString_charP(a0) ((char *)nGlobalization_GetString_charP((int)(a0))) /* merge_units */


extern int cGameFrontEnd_PushMessageBox(void* ui, int a, char* b, char* c, void* d, int e REGION_PAL_ARG(int) REGION_KARG(int));
extern void cGameFrontEnd_PopMessageBox(void* ui, int p);
extern void FrontEnd_StopSplashThread(void* ui);
extern int Gui_Manager(void);
extern void* GuiManager_OpenGui(int, char*, char*);
extern void GuiAgentInfo_DisplayLocalAgent(void*);
extern void GuiCanvas_Transition(int, O_49FD0*, void*);
extern char* std_basic_string_char_char_traits_char_c_str(void*);
extern void GuiSlideShow_SetInfo(void*, int, char*, int);
extern void GuiSlideShow_Clear(void*);
extern int GuiTextListWidget_GetItemText(void*, int);
extern int GuiSlideShow_AddSection(void*, int);
extern int sprintf(char*, const char*, ...);
extern void GuiSlideShow_AddSlide(void*, int, char*, int, char*);
void GuiDossiers_ItemAction(O_49FD0* o, int idx);
}
/* Opens the selected unlocked dossier: the local agent's info screen for entry 0, otherwise the dossier screen. */
void GuiDossiers_ItemAction(O_49FD0* o, int idx)
{
    int id = GuiTextListWidget_GetItemId(o->f48);
    if (id == -1 || !cAgentData_IsDossierUnlocked(cGameSystem_GetAgentData(gGameSystem, -1), id)) {
        GuiWidget_SendMessage(o, Gui_Canvas(), 0x10, 4, 0);
        return;
    }
    GuiWidget_SendMessage(o, Gui_Canvas(), 0x10, 0, 0);
    if (id == 0) {
        bool splash = !D_004FFC04->f260;
        int popup = -2;
        void* w;
        if (splash) {
            FrontEnd_StartSplashThread(D_004FFC04);
            {
                void* ui = D_004FFC04;
                popup = cGameFrontEnd_PushMessageBox(ui, 0, D_004BA5C8, nGlobalization_GetString_charP(D_004BA5D0), 0, 0 REGION_PAL_ARG(0) REGION_KARG(0));
            }
        }
        w = GuiManager_OpenGui(Gui_Manager(), D_004BA5E0, D_004BA5F0);
        if (splash) {
            cGameFrontEnd_PopMessageBox(D_004FFC04, popup);
            FrontEnd_StopSplashThread(D_004FFC04);
        }
        if (w) {
            GuiAgentInfo_DisplayLocalAgent(w);
            GuiCanvas_Transition(Gui_Canvas(), o, w);
        }
    } else {
        void* w = GuiManager_OpenGui(Gui_Manager(), D_004BA600, D_004BA610);
        if (w) {
            char buf[0x20];
            int x;
            {
                char* t = std_basic_string_char_char_traits_char_c_str(o->f4);
                GuiSlideShow_SetInfo(w, ((V_49FD0*)o)->v19(), t, idx);
            }
            GuiSlideShow_Clear(w);
            x = GuiSlideShow_AddSection(w, GuiTextListWidget_GetItemText(o->f48, idx));
            sprintf(buf, D_004BA620, 1, id);
            GuiSlideShow_AddSlide(w, x, buf, D_004FFC04->f25c, 0);
            GuiCanvas_Transition(Gui_Canvas(), o, w);
        }
    }
}
#undef cGameSystem_GetAgentData /* merge_units */
#undef cAgentData_IsDossierUnlocked /* merge_units */
#undef nGlobalization_GetString_charP /* merge_units */
static inline void merge_flush_func_00349FD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00349FD0 */

/* merge_units: begin func_0034A240 */
#pragma push /* merge_units */
#pragma cplusplus on

extern "C" { char D_004BA640[] = "guiWidget.hh"; }
/* Widget factory for GuiDossiers. */
DEFINE_GUARDED_NEW_VT_PV(ConcreteWidgetClassRep_GuiDossiers_Create, 0x6C, D_004BA640, GuiPersonnelScreen_ctor, D_004DEC30)
static inline void merge_flush_func_0034A240(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0034A240 */

/* merge_units: begin func_0034A300 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable_base_dtor.h"

/* Derived destructor: restore vtable, run base destructor, optionally delete. */
DEFINE_VTABLE_BASE_DTOR(GuiPersonnelScreen_dtor, GuiPersonnelScreen_vtable, GuiWidget_dtor)
static inline void merge_flush_func_0034A300(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0034A300 */
