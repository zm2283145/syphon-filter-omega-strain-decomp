/*
 * SFOGame/Source/GuiStartMenu: 22 files, 004571E0-004574E0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

#include "region.h"
/* merge_units: begin func_004571E0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#include "vtable_base_dtor.h"

extern "C" {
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
extern "C" void GuiWidget_onMessage();
extern "C" void GuiWidget_onDeactivate();
extern "C" void GuiWidget_onActivate();
extern "C" void GuiWidget_onRemove();
extern "C" void GuiWidget_Load();
extern "C" void GuiEquipmentPane_onInput();
extern "C" void GuiEquipmentPane_onWake();
extern "C" void GuiEquipmentPane_onAdd();
#if 0 /* merge_units */
extern "C" void GuiEquipmentPane_GetClassName();
#endif /* merge_units */
char* GuiEquipmentPane_GetClassName(void); /* merge_units */
#define GuiEquipmentPane_GetClassName() ((void)GuiEquipmentPane_GetClassName()) /* merge_units */


#if 0 /* merge_units */
extern "C" void GuiEquipmentPane_IsClass();
#endif /* merge_units */
int GuiEquipmentPane_IsClass(void* self, const char* name); /* merge_units */
#define GuiEquipmentPane_IsClass(a0, a1) ((void)GuiEquipmentPane_IsClass((void *)(a0), (const char *)(a1))) /* merge_units */

extern void * const D_004E12F0[];
void* GuiWidget_dtor(void* self, short deleteFlag);
}
extern "C" VtableObject* GuiEquipmentPane_dtor(VtableObject* self, short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)D_004E12F0);
        GuiWidget_dtor(self, 0);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
void * const D_004E12F0[24] = { (void*)0x0, (void*)0x0, (void*)GuiEquipmentPane_dtor, (void*)GuiEquipmentPane_onAdd, (void*)GuiWidget_onRemove, (void*)GuiWidget_onActivate, (void*)GuiWidget_onDeactivate, (void*)GuiEquipmentPane_onWake, (void*)GuiWidget_onSleep, (void*)GuiWidget_onGainFocus, (void*)GuiWidget_onLoseFocus, (void*)GuiEquipmentPane_onInput, (void*)GuiWidget_onRender, (void*)GuiWidget_onAction, (void*)GuiWidget_onAdvanceTime, (void*)GuiWidget_onMessage, (void*)GuiWidget_Load, (void*)GuiWidget_FindFirstFocus, (void*)GuiWidget_FindLastFocus, (void*)GuiWidget_FindNextFocus, (void*)GuiWidget_FindPrevFocus, (void*)GuiEquipmentPane_GetClassName, (void*)GuiEquipmentPane_IsClass, (void*)0x0 };
#undef GuiEquipmentPane_GetClassName /* merge_units */
#undef GuiEquipmentPane_IsClass /* merge_units */
static inline void merge_flush_func_004571E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004571E0 */

/* merge_units: begin func_00457240 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Not inside a known source-file range: after SFOLobby_Main.cc (ends 0x004534A0),
 * before GuiSubTitleDisplay.cc (starts 0x00457AA0).
 */

#include "types.h"


char* GuiEquipmentPane_GetClassName(void) {
    return "GuiEquipmentPane";
}
static inline void merge_flush_func_00457240(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00457240 */

/* merge_units: begin func_00457250 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
extern int strcmp(const char*, const char*);

/* Returns whether the lookup of "GuiEquipmentPane" yields null. */
int GuiEquipmentPane_IsClass(void* self, const char* name) {
    return strcmp("GuiEquipmentPane", name) == 0;
}
static inline void merge_flush_func_00457250(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00457250 */

/* merge_units: begin func_00457280 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on

extern "C" {
#if 0 /* merge_units */
extern "C" void GuiWeaponStats_IsClass();
#endif /* merge_units */
int GuiWeaponStats_IsClass(void* self, const char* name); /* merge_units */
#define GuiWeaponStats_IsClass(a0, a1) ((void)GuiWeaponStats_IsClass((void *)(a0), (const char *)(a1))) /* merge_units */

extern "C" void GuiArrayWidget_onElementLoseFocus();
extern "C" void GuiArrayWidget_onElementGainFocus();
extern "C" void GuiArrayWidget_onRowRender();
extern "C" void GuiArrayWidget_onColumnRender();
extern "C" void GuiArrayWidget_onRender();
extern "C" void GuiArrayWidget_onLoseFocus();
extern "C" void GuiArrayWidget_onGainFocus();
extern "C" void GuiTextArrayWidget_onSleep();
extern "C" void GuiTextArrayWidget_onWake();
extern "C" void GuiTextArrayWidget_SetSize();
extern "C" void GuiWeaponStats_HandleInput();
extern "C" void GuiWeaponStats_onElementRender();
extern "C" void GuiWeaponStats_onAdd();
#if 0 /* merge_units */
extern "C" void GuiWeaponStats_GetClassName();
#endif /* merge_units */
char* GuiWeaponStats_GetClassName(void); /* merge_units */
#define GuiWeaponStats_GetClassName() ((void)GuiWeaponStats_GetClassName()) /* merge_units */


extern void * const D_004E1350[];
void* GuiTextArrayWidget_dtor(void* self, short deleteFlag);
}
extern "C" VtableObject* GuiWeaponStats_dtor(VtableObject* self, short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)D_004E1350);
        GuiTextArrayWidget_dtor(self, 0);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
void * const D_004E1350[32] = { (void*)0x0, (void*)0x0, (void*)GuiWeaponStats_dtor, (void*)GuiWeaponStats_onAdd, (void*)GuiWidget_onRemove, (void*)GuiWidget_onActivate, (void*)GuiWidget_onDeactivate, (void*)GuiTextArrayWidget_onWake, (void*)GuiTextArrayWidget_onSleep, (void*)GuiArrayWidget_onGainFocus, (void*)GuiArrayWidget_onLoseFocus, (void*)GuiWeaponStats_HandleInput, (void*)GuiArrayWidget_onRender, (void*)GuiWidget_onAction, (void*)GuiWidget_onAdvanceTime, (void*)GuiWidget_onMessage, (void*)GuiWidget_Load, (void*)GuiWidget_FindFirstFocus, (void*)GuiWidget_FindLastFocus, (void*)GuiWidget_FindNextFocus, (void*)GuiWidget_FindPrevFocus, (void*)GuiWeaponStats_GetClassName, (void*)GuiWeaponStats_IsClass, (void*)GuiTextArrayWidget_SetSize, (void*)GuiArrayWidget_onColumnRender, (void*)GuiArrayWidget_onRowRender, (void*)GuiWeaponStats_onElementRender, (void*)GuiArrayWidget_onElementGainFocus, (void*)GuiArrayWidget_onElementLoseFocus, (void*)0x0, (void*)0x0, (void*)0x0 };
#undef GuiWeaponStats_IsClass /* merge_units */
#undef GuiWeaponStats_GetClassName /* merge_units */
static inline void merge_flush_func_00457280(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00457280 */

/* merge_units: begin func_004572E0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Not inside a known source-file range: after SFOLobby_Main.cc (ends 0x004534A0),
 * before GuiSubTitleDisplay.cc (starts 0x00457AA0).
 */



char* GuiWeaponStats_GetClassName(void) {
    return "GuiWeaponStats";
}
static inline void merge_flush_func_004572E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004572E0 */

/* merge_units: begin GuiWeaponStats_4572F0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
char D_004C1D78[] = "GuiWeaponStats"; /* "GuiWeaponStats" */
#if 0 /* merge_units */
extern int strcmp(const char* a, const char* b); /* strcmp */
#endif /* merge_units */
#define strcmp(a0, a1) (strcmp((a0), (a1))) /* merge_units */



/* GuiWeaponStats::IsA: returns 1 if the given class name is "GuiWeaponStats". */
int GuiWeaponStats_IsClass(void* self, const char* name)
{
    return strcmp(D_004C1D78, name) == 0;
}
#undef strcmp /* merge_units */
static inline void merge_flush_GuiWeaponStats_4572F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiWeaponStats_4572F0 */

/* merge_units: begin GuiWeaponStats_457320 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on

extern "C" {
extern "C" void GuiBriefingPane_onWake();
extern "C" void GuiBriefingPane_onRender();
extern "C" void GuiBriefingPane_onInput();
extern "C" void GuiBriefingPane_onAdd();
#if 0 /* merge_units */
extern "C" void GuiBriefingPane_GetClassName();
#endif /* merge_units */
char* GuiBriefingPane_GetClassName(void); /* merge_units */
#define GuiBriefingPane_GetClassName() ((void)GuiBriefingPane_GetClassName()) /* merge_units */



#if 0 /* merge_units */
extern "C" void GuiBriefingPane_IsClass();
#endif /* merge_units */
int GuiBriefingPane_IsClass(void* self, const char* name); /* merge_units */
#define GuiBriefingPane_IsClass(a0, a1) ((void)GuiBriefingPane_IsClass((void *)(a0), (const char *)(a1))) /* merge_units */

extern void * const D_004E13D0[];
}
extern "C" VtableObject* GuiBriefingPane_dtor(VtableObject* self, short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)D_004E13D0);
        GuiWidget_dtor(self, 0);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
void * const D_004E13D0[24] = { (void*)0x0, (void*)0x0, (void*)GuiBriefingPane_dtor, (void*)GuiBriefingPane_onAdd, (void*)GuiWidget_onRemove, (void*)GuiWidget_onActivate, (void*)GuiWidget_onDeactivate, (void*)GuiBriefingPane_onWake, (void*)GuiWidget_onSleep, (void*)GuiWidget_onGainFocus, (void*)GuiWidget_onLoseFocus, (void*)GuiBriefingPane_onInput, (void*)GuiBriefingPane_onRender, (void*)GuiWidget_onAction, (void*)GuiWidget_onAdvanceTime, (void*)GuiWidget_onMessage, (void*)GuiWidget_Load, (void*)GuiWidget_FindFirstFocus, (void*)GuiWidget_FindLastFocus, (void*)GuiWidget_FindNextFocus, (void*)GuiWidget_FindPrevFocus, (void*)GuiBriefingPane_GetClassName, (void*)GuiBriefingPane_IsClass, (void*)0x0 };
#undef GuiBriefingPane_GetClassName /* merge_units */
#undef GuiBriefingPane_IsClass /* merge_units */
static inline void merge_flush_GuiWeaponStats_457320(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiWeaponStats_457320 */

/* merge_units: begin GuiWeaponStats_457380 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
char* GuiBriefingPane_GetClassName(void) {
    return "GuiBriefingPane";
}
static inline void merge_flush_GuiWeaponStats_457380(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiWeaponStats_457380 */

/* merge_units: begin func_00457390 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#if 0 /* merge_units */
extern int strcmp(const char* a, const char* b);
#endif /* merge_units */
#define strcmp(a0, a1) (strcmp((a0), (a1))) /* merge_units */


/* Returns whether name equals the string "GuiBriefingPane". */
int GuiBriefingPane_IsClass(void* self, const char* name)
{
    return strcmp("GuiBriefingPane", name) == 0;
}
#undef strcmp /* merge_units */
static inline void merge_flush_func_00457390(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00457390 */

/* merge_units: begin func_004573C0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#include "vtable2_base_dtor.h"

/* Two-level destructor: restore vtables, run base destructor, optionally delete. */
DEFINE_VTABLE2_BASE_DTOR_PV(GuiStartMenu_dtor, D_004E1430, D_004DF5C0, GuiWidget_dtor)
static inline void merge_flush_func_004573C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004573C0 */

/* merge_units: begin GuiWeaponStats_457430 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Not inside a known source-file range: after SFOLobby_Main.cc (ends 0x004534A0),
 * before GuiSubTitleDisplay.cc (starts 0x00457AA0).
 */



char* GuiStartMenu_GetClassName(void) {
    return "GuiStartMenu";
}
static inline void merge_flush_GuiWeaponStats_457430(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiWeaponStats_457430 */

/* merge_units: begin GuiWeaponStats_457440 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#if 0 /* merge_units */
extern int strcmp(const char* a, const char* b);
#endif /* merge_units */
#define strcmp(a0, a1) (strcmp((a0), (a1))) /* merge_units */


/* Returns whether name equals the class name string "GuiStartMenu". */
int GuiStartMenu_IsClass(void* self, const char* name)
{
    return strcmp("GuiStartMenu", name) == 0;
}
#undef strcmp /* merge_units */
static inline void merge_flush_GuiWeaponStats_457440(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiWeaponStats_457440 */

/* merge_units: begin GuiWeaponStats_457470 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on

extern "C" {
extern "C" void GuiWidget_onInput();
extern "C" void GuiStartMenuBackdrop_OnSleep();
extern "C" void GuiStartMenuBackdrop_OnWake();
extern "C" void GuiStartMenuBackdrop_OnEvent();
extern "C" void GuiStartMenuBackdrop_onAdd();
#if 0 /* merge_units */
extern "C" void GuiStartMenuBackdrop_GetClassName();
#endif /* merge_units */
char* GuiStartMenuBackdrop_GetClassName(void); /* merge_units */
#define GuiStartMenuBackdrop_GetClassName() ((void)GuiStartMenuBackdrop_GetClassName()) /* merge_units */


#if 0 /* merge_units */
extern "C" void GuiStartMenuBackdrop_IsClass();
#endif /* merge_units */
int GuiStartMenuBackdrop_IsClass(void* self, const char* name); /* merge_units */
#define GuiStartMenuBackdrop_IsClass(a0, a1) ((void)GuiStartMenuBackdrop_IsClass((void *)(a0), (const char *)(a1))) /* merge_units */

extern void * const D_004E1490[];
}
extern "C" VtableObject* GuiStartMenuBackdrop_dtor(VtableObject* self, short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)D_004E1490);
        GuiWidget_dtor(self, 0);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
void * const D_004E1490[24] = { (void*)0x0, (void*)0x0, (void*)GuiStartMenuBackdrop_dtor, (void*)GuiStartMenuBackdrop_onAdd, (void*)GuiWidget_onRemove, (void*)GuiWidget_onActivate, (void*)GuiWidget_onDeactivate, (void*)GuiStartMenuBackdrop_OnWake, (void*)GuiStartMenuBackdrop_OnSleep, (void*)GuiWidget_onGainFocus, (void*)GuiWidget_onLoseFocus, (void*)GuiWidget_onInput, (void*)GuiWidget_onRender, (void*)GuiWidget_onAction, (void*)GuiWidget_onAdvanceTime, (void*)GuiStartMenuBackdrop_OnEvent, (void*)GuiWidget_Load, (void*)GuiWidget_FindFirstFocus, (void*)GuiWidget_FindLastFocus, (void*)GuiWidget_FindNextFocus, (void*)GuiWidget_FindPrevFocus, (void*)GuiStartMenuBackdrop_GetClassName, (void*)GuiStartMenuBackdrop_IsClass, (void*)0x0 };
#undef GuiStartMenuBackdrop_GetClassName /* merge_units */
#undef GuiStartMenuBackdrop_IsClass /* merge_units */
static inline void merge_flush_GuiWeaponStats_457470(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiWeaponStats_457470 */

/* merge_units: begin GuiWeaponStats_4574D0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Not inside a known source-file range: after SFOLobby_Main.cc (ends 0x004534A0),
 * before GuiSubTitleDisplay.cc (starts 0x00457AA0).
 */



char* GuiStartMenuBackdrop_GetClassName(void) {
    return "GuiStartMenuBackdrop";
}
static inline void merge_flush_GuiWeaponStats_4574D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiWeaponStats_4574D0 */

/* merge_units: begin GuiWeaponStats_4574E0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#if 0 /* merge_units */
extern int strcmp(const char* a, const char* b); /* strcmp */
#endif /* merge_units */
#define strcmp(a0, a1) (strcmp((a0), (a1))) /* merge_units */


/* Returns 1 if name equals the string "GuiStartMenuBackdrop". */
int GuiStartMenuBackdrop_IsClass(void* self, const char* name)
{
    return strcmp("GuiStartMenuBackdrop", name) == 0;
}
#undef strcmp /* merge_units */
static inline void merge_flush_GuiWeaponStats_4574E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiWeaponStats_4574E0 */

/* merge_units: begin func_00457510 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
extern "C" void* cMemMan_Allocate(int pool, unsigned int size, char* file, int line);
extern "C" {
void GuiWidget_ctor(void* self);
}
struct GN457510 { void* vtable; char pad[0x10]; unsigned short flags; };
extern "C" GN457510* GuiStartMenuBackdrop_Create(void)
{
    GN457510* p;
    {
        AllocGuard guard;
        p = (GN457510*)cMemMan_Allocate(0, 0x48, "guiWidget.hh", 0x2A);
    }
    if (p) {
        GuiWidget_ctor(p);
        p->vtable = ((char*)D_004E1490);
        p->flags &= ~0x20;
    }
    return p;
}
static inline void merge_flush_func_00457510(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00457510 */

/* merge_units: begin func_004575D0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on


extern "C" {
/*fc*/
int GuiObjectives_ctor(...);                 
#if 0 /* merge_units */
char * cMemMan_Allocate(int, unsigned int, char *, int);
#endif /* merge_units */
void* cMemMan_Allocate(int pool, unsigned int size, char* file, int line); /* merge_units */
#define cMemMan_Allocate(a0, a1, a2, a3) ((char *)cMemMan_Allocate((a0), (a1), (a2), (a3))) /* merge_units */


                      

                      

                      

                      
extern char D_004C1CA0;
#if 0 /* merge_units */
extern char D_004E1430;
#endif /* merge_units */
#define D_004E1430 (*(char*)&D_004E1430) /* merge_units */

extern unsigned char cTimerDisable_m_bEnable;
}
extern "C" char * GuiStartMenu_Create(void) {
    char * temp_s0;

    {
        AllocGuard g;
    temp_s0 = (char *)(cMemMan_Allocate(0, REGION_KSEL(0xB4, 0xB8), &D_004C1CA0, 0x2A));
    }
    if (temp_s0 != NULL) {
        GuiObjectives_ctor(temp_s0, 1, 1);
        F_(temp_s0, 0x0, int) = (int)(&D_004E1430);
        F_(temp_s0, 0x90, int) = 0;
        F_(temp_s0, 0x94, int) = 0;
        F_(temp_s0, 0x98, int) = 0;
        F_(temp_s0, 0x9C, int) = 0;
        F_(temp_s0, 0xA0, int) = 0;
        F_(temp_s0, 0xA4, int) = 0;
        F_(temp_s0, 0xA8, int) = 0;
#if REGION_KOR
        F_(temp_s0, 0xAC, int) = 0;
#endif
        F_(temp_s0, 0x14, unsigned short) = (unsigned short) (F_(temp_s0, 0x14, unsigned short) & 0xFFDF);
    }
    return temp_s0;
}
#undef cMemMan_Allocate /* merge_units */
#undef D_004E1430 /* merge_units */
static inline void merge_flush_func_004575D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004575D0 */

/* merge_units: begin func_004576C0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#include "guarded_new.h"

/* Factory: allocate, run the base constructor, set the vtable. */
extern "C" { char D_004C1CB0[] = "guiWidget.hh"; }
DEFINE_GUARDED_NEW_VT_PV(ConcreteWidgetClassRep_GuiBriefingPane_Create, 0x4C, D_004C1CB0, GuiWidget_ctor, D_004E13D0)
static inline void merge_flush_func_004576C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004576C0 */

/* merge_units: begin func_00457780 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on

extern "C" { char D_004C1CC0[] = "guiWidget.hh"; }
DEFINE_GUARDED_NEW_VT_PV(ConcreteWidgetClassRep_GuiWeaponStats_Create, 0xC0, D_004C1CC0, GuiTextArrayWidget_ctor, D_004E1350)
static inline void merge_flush_func_00457780(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00457780 */

/* merge_units: begin func_00457840 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on

extern "C" { char D_004C1CD0[] = "guiWidget.hh"; }
DEFINE_GUARDED_NEW_VT_PV(ConcreteWidgetClassRep_GuiEquipmentPane_Create, 0x58, D_004C1CD0, GuiWidget_ctor, D_004E12F0)
static inline void merge_flush_func_00457840(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00457840 */

/* merge_units: begin func_00457900 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
extern "C" {
void* cMemMan_Allocate(int pool, unsigned int size, char* file, int line);

#if 0 /* merge_units */
void GuiWidget_ctor(void*);
#endif /* merge_units */
#define GuiWidget_ctor(a0) (GuiWidget_ctor((a0))) /* merge_units */



void cFileMan_ctor_void(void*);
int* cSystem_GetObjectID_void(void*);
int* cObjectId_ctor_uint(int*, int);
extern char D_004C1CE0[];
extern void* const D_004E1290[];
}
typedef struct SndReq {
    int type;
    char pad04[0xC];
    __int128 name;
    void* voice;
    int voiceId;
    char pad28[8];
    int x30;
    int x34;
    int x38;
    char pad3C[0xC];
    char a[0x9C];
    char b[0x9C];
    int x180;
    short x184;
    char x186;
} SndReq;
typedef struct W57900 {
    void* vt;
    char pad[0x4C];
    SndReq r;
} W57900;
static inline void SndReq_Ctor(SndReq* p, void* voice) {
    int tmp;
    p->voiceId = -2;
    p->voice = 0;
    cFileMan_ctor_void(p->a);
    cFileMan_ctor_void(p->b);
    p->type = -1;
    p->name = -1;
    p->voice = voice;
    int* r = voice ? cSystem_GetObjectID_void(voice) : cObjectId_ctor_uint(&tmp, -1);
    p->voiceId = *r;
    p->x30 = 0;
    p->x34 = 0;
    p->x38 = 0;
    p->x184 = -1;
    p->x180 = 0;
    p->x186 = 0;
}
#pragma opt_dead_code off
extern "C" W57900* ConcreteWidgetClassRep_GuiRadioLog_Create(void) {
    W57900* p;
    {
        AllocGuard g;
        p = (W57900*)cMemMan_Allocate(0, 0x1E0, D_004C1CE0, 0x2A);
    }
    if (p) {
        GuiWidget_ctor(p);
        p->vt = (void*)D_004E1290;
        SndReq* r = &p->r;
        SndReq_Ctor(r, 0);
    }
    return p;
}
#undef GuiWidget_ctor /* merge_units */
static inline void merge_flush_func_00457900(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00457900 */

/* merge_units: begin func_00457A30 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#include "two_member_dtor.h"

/* Destructor: destroy two members, optionally delete. */
DEFINE_TWO_MEMBER_DTOR(cSndFx_dtor, cFileMan_dtor, 0x48, 0xE4)
static inline void merge_flush_func_00457A30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00457A30 */
