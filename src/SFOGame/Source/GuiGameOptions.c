/*
 * SFOGame/Source/GuiGameOptions: 43 files, 002994B0-0029BDA0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_002994B0 */
#pragma push /* merge_units */
#include "region.h"

#include "types.h"

typedef struct Alloc { char tag; } Alloc;
typedef struct ShortHdr { unsigned char isLong : 1; unsigned char len : 7; } ShortHdr;
typedef struct SsoString { union { unsigned int word; ShortHdr s; } hdr; int longLen; } SsoString;

#if 0 /* merge_units */
extern void std_basic_string_char_char_traits_char_do_replace(SsoString* self, int pos, int n, const char* first, const char* last, Alloc alloc);
#endif /* merge_units */
void* std_basic_string_char_char_traits_char_do_replace(SsoString* self, int pos, int n, const char* first, const char* last, Alloc alloc); /* merge_units */


/* Assigns [first, last) to the string by replacing its whole contents. */
void String_AssignRange(SsoString* self, const char* first, const char* last)
{
    Alloc alloc;
    std_basic_string_char_char_traits_char_do_replace(self, 0, (self->hdr.word & 1) ? self->longLen : (unsigned char)self->hdr.s.len, first, last, alloc);
}
static inline void merge_flush_func_002994B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002994B0 */

/* merge_units: begin std_vector_deleter_tRequirementInfo_clear_void */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


/* Vector clear (count = 0). */
void std_vector_deleter_tRequirementInfo_clear_void(PtrVec* v) {
    v->count = 0;
}

/* Vector clear (count = 0). */
void std_vector_deleter_tAchievementInfo_clear(PtrVec* v) {
    v->count = 0;
}
static inline void merge_flush_std_vector_deleter_tRequirementInfo_clear_void(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_deleter_tRequirementInfo_clear_void */

/* merge_units: begin func_00299520 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "guarded_new.h"

/* Factory: allocate and construct. */
extern "C" { char D_004AA5A8[] = "guiWidget.hh"; }
DEFINE_GUARDED_NEW_CTOR(ConcreteWidgetClassRep_GuiCommandCenter_Create, 0x328, D_004AA5A8, GuiCommandCenter_ctor)
static inline void merge_flush_func_00299520(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00299520 */

/* merge_units: begin func_002995D0 */
#pragma push /* merge_units */
typedef struct M2995D0 { char pad[0x48]; char m48[0x9C]; char mE4[4]; } M2995D0;
typedef struct O2995D0 { void* vt; char pad[0xDC]; M2995D0 mE0; char pad2[0x270 - 0xE0 - sizeof(M2995D0)]; M2995D0 m270; } O2995D0;
#if 0 /* merge_units */
extern void GuiGameOptions_GetClassName();
#endif /* merge_units */
int GuiGameOptions_GetClassName(); /* merge_units */




#if 0 /* merge_units */
extern void GuiGameOptions_IsClass();
#endif /* merge_units */
int GuiGameOptions_IsClass(); /* merge_units */



#if 0 /* merge_units */
extern void GuiGameOptions_onInput();
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct S_00299B90; /* merge_units */
#pragma pop /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Ev_00299B90; /* merge_units */
#pragma pop /* merge_units */
int GuiGameOptions_onInput(struct S_00299B90* self, struct Ev_00299B90* ev); /* merge_units */



#if 0 /* merge_units */
extern void GuiGameOptions_onMessage();
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Hud_A190; /* merge_units */
#pragma pop /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Wdg_A190; /* merge_units */
#pragma pop /* merge_units */
int GuiGameOptions_onMessage(struct Hud_A190* self, struct Wdg_A190* w, unsigned short msg, int sub, int text); /* merge_units */


#if 0 /* merge_units */
extern void GuiGameOptions_OnSaveDone();
#endif /* merge_units */
void GuiGameOptions_OnSaveDone(char* self, char value); /* merge_units */


#if 0 /* merge_units */
extern void GuiGameOptions_onSleep();
#endif /* merge_units */
void GuiGameOptions_onSleep(); /* merge_units */


#if 0 /* merge_units */
extern void GuiGameOptions_onWake();
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct G29B; /* merge_units */
#pragma pop /* merge_units */
void GuiGameOptions_onWake(struct G29B* g); /* merge_units */


#if 0 /* merge_units */
extern void GuiGameOptions_onAdd();
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct S_0029B360; /* merge_units */
#pragma pop /* merge_units */
void GuiGameOptions_onAdd(struct S_0029B360* self); /* merge_units */

#if 0 /* merge_units */
extern void GuiGameOptions_onAdvanceTime();
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Obj29B920; /* merge_units */
#pragma pop /* merge_units */
void GuiGameOptions_onAdvanceTime(struct Obj29B920* o, float dt); /* merge_units */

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
extern void * const GuiGameOptions_vtable[];
extern char GuiSaveAgentWidget_vtable[];
extern void* cFileMan_dtor(void* p, short f);
extern void* GuiWidget_dtor(void* p, short f);
extern void operator_delete(void* p);
static inline void M2995D0_dtor(M2995D0* m)
{
    if (m) {
        cFileMan_dtor(m->mE4, -1);
        cFileMan_dtor(m->m48, -1);
    }
}
static inline void Base2995D0(O2995D0* p)
{
    if (p) {
        p->vt = GuiSaveAgentWidget_vtable;
        GuiWidget_dtor(p, 0);
    }
}
O2995D0* GuiGameOptions_dtor(O2995D0* self, short del)
{
    if (self) {
        self->vt = ((char*)GuiGameOptions_vtable);
        M2995D0_dtor(&self->m270);
        M2995D0_dtor(&self->mE0);
        Base2995D0(self);
        if (del > 0)
            operator_delete(self);
    }
    return self;
}
void * const GuiGameOptions_vtable[24] = { (void*)0x0, (void*)0x0, (void*)GuiGameOptions_dtor, (void*)GuiGameOptions_onAdd, (void*)GuiWidget_onRemove, (void*)GuiWidget_onActivate, (void*)GuiWidget_onDeactivate, (void*)GuiGameOptions_onWake, (void*)GuiGameOptions_onSleep, (void*)GuiWidget_onGainFocus, (void*)GuiWidget_onLoseFocus, (void*)GuiGameOptions_onInput, (void*)GuiWidget_onRender, (void*)GuiWidget_onAction, (void*)GuiGameOptions_onAdvanceTime, (void*)GuiGameOptions_onMessage, (void*)GuiWidget_Load, (void*)GuiWidget_FindFirstFocus, (void*)GuiWidget_FindLastFocus, (void*)GuiWidget_FindNextFocus, (void*)GuiWidget_FindPrevFocus, (void*)GuiGameOptions_GetClassName, (void*)GuiGameOptions_IsClass, (void*)GuiGameOptions_OnSaveDone };
static inline void merge_flush_func_002995D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002995D0 */

/* merge_units: begin func_00299690 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit: GuiGameOptions.cc. Functions are named by address
 * until real names are known.
 */



int GuiGameOptions_GetClassName(void) {
    return (int)"GuiGameOptions";
}
static inline void merge_flush_func_00299690(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00299690 */

/* merge_units: begin func_002996A0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on
extern int strcmp(const char* a, const char* b);

/* Returns whether name equals the class name string "GuiGameOptions". */
int GuiGameOptions_IsClass(void* self, const char* name)
{
    return strcmp("GuiGameOptions", name) == 0;
}
static inline void merge_flush_func_002996A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002996A0 */

/* merge_units: begin func_002996D0 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#define VC_(p) ((int (*)())(p))
#pragma mpwc_relax on
#if 0 /* merge_units */
int GuiGameOptions_SetValues(int, int);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Hud_AA50; /* merge_units */
#pragma pop /* merge_units */
int GuiGameOptions_SetValues(struct Hud_AA50* h, int mask); /* merge_units */

                                 
int cGameFrontEnd_Restore(int);                               
int cGameFrontEnd_Suspend(int, int);                            
int cGameFrontEnd_PopMessageBox(int, int);                          
int cGameOptions_Apply(int , int);                         
extern float cGameOptions_kMaxGammaValue;
#if 0 /* merge_units */
extern int D_004FFC04;
#endif /* merge_units */
extern char D_004FFC04 []; /* merge_units */
#define D_004FFC04 (*(int*)&D_004FFC04) /* merge_units */

extern int D_005383C0;

void GuiGameOptions_RevertProscan(int arg0, int arg1) { extern int GuiGameOptions_SetValues(int, int); /* merge_units */
    F_(arg0, 0x78, int) = 0;
    F_(arg0, REGION_KSEL(REGION_SEL(0xD8, 0xdc), 0xdc), int) = 0;
    GuiGameOptions_SetValues(arg0, 0x800);
    cGameFrontEnd_Suspend(D_004FFC04, 1);
    cGameOptions_Apply(arg0 + REGION_KSEL(REGION_SEL(0xB8, 0xbc), 0xbc), 0x800);
    cGameFrontEnd_Restore(D_004FFC04);
    D_005383C0 = (int) (F_(arg0, REGION_KSEL(REGION_SEL(0xD4, 0xd8), 0xd8), float) * cGameOptions_kMaxGammaValue) & 0xFF;
    if (arg1 != 0) {
        cGameFrontEnd_PopMessageBox(D_004FFC04, F_(arg0, 0x48, int));
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef D_004FFC04 /* merge_units */
static inline void merge_flush_func_002996D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002996D0 */

/* merge_units: begin func_00299780 */
#pragma push /* merge_units */
int Gui_Manager();                                
#if 0 /* merge_units */
int Gui_Canvas();
#endif /* merge_units */
void* Gui_Canvas(void); /* merge_units */



                                
int GuiCanvas_Transition(int, int , int);                  
int GuiManager_OpenGui(int, int *, int *);                   
int GuiStartMenu_ReturnToMenu();                                  

void GuiGameOptions_ExitScreen(int arg0) { extern int Gui_Canvas(); /* merge_units */
    int temp_s0;

    if (F_(arg0, 0x400, unsigned char) != 0) {
        GuiStartMenu_ReturnToMenu();
        return;
    }
    temp_s0 = GuiManager_OpenGui(Gui_Manager(), ((int*)"GuiTitleScreen"), ((int*)REGION_KSEL("TITLESCR", "TITLE_K")));
    GuiCanvas_Transition(Gui_Canvas(), arg0, temp_s0);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00299780(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00299780 */

/* merge_units: begin func_00299800 */
#pragma push /* merge_units */
typedef struct Widget { char pad[0x14]; unsigned short flags; } Widget;
typedef struct Menu299 {
    char pad[REGION_KSEL(REGION_SEL(0x8C, 0x90), 0x90)];
    Widget* widgets[4];
    void* items[4];
    Widget* cursor;
    char pad3[4];
    int index;
} Menu299;
extern void* Gui_Canvas(void);

extern void GuiCanvas_SetFocus(void* ctx, void* item);
extern void GuiWidget_SendMessage(void* item, void* ctx, int a, int b, int c);

/* Activates the current menu item: un-hides its widget, focuses it; then shows the cursor. */
void GuiGameOptions_DeactivateGroup(Menu299* m)
{
    if (m->items[m->index]) {
        m->widgets[m->index]->flags &= ~4;
        GuiCanvas_SetFocus(Gui_Canvas(), m->items[m->index]);
        GuiWidget_SendMessage(m->items[m->index], Gui_Canvas(), 0x10, 0, 0);
    }
    if (m->cursor)
        m->cursor->flags |= 4;
}
static inline void merge_flush_func_00299800(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00299800 */

/* merge_units: begin func_002998B0 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "message_two_member_dtor.h"
#pragma pop

void GuiGameOptions_UpdateHints(int arg0); /* gsynth: defined below */
#pragma cplusplus on
struct V2998B0 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); };
typedef struct E2998B0 { V2998B0 v; char pad[0x10]; unsigned short flags; } E2998B0;
typedef struct S2998B0 {
    char pad0[0x20];
    int x20;
    char pad24[REGION_KSEL(REGION_SEL(0x8C, 0x90), 0x90) - 0x24];
    E2998B0* items[4];
    void* objs[4];
    E2998B0* xAC;
    int padB0;
    int idx;
} S2998B0;
extern "C" {
void* Gui_Canvas(void);
#if 0 /* merge_units */
void GuiCanvas_SetFocus(void* a, int b);
#endif /* merge_units */
namespace mu_func_002998B0 { extern "C" void GuiCanvas_SetFocus(void* a, int b); } /* merge_units */
#define GuiCanvas_SetFocus mu_func_002998B0::GuiCanvas_SetFocus /* merge_units */




void GuiWidget_SendMessage(void* a, void* b, int c, int d, int e);



#if 0 /* merge_units */
void GuiGameOptions_UpdateHints(S2998B0* s);
#endif /* merge_units */
void GuiGameOptions_UpdateHints(int arg0); /* merge_units */
namespace mu_func_002998B0 { extern "C" void GuiGameOptions_UpdateHints(S2998B0* s); } /* merge_units */
#define GuiGameOptions_UpdateHints mu_func_002998B0::GuiGameOptions_UpdateHints /* merge_units */





}
extern "C" void GuiGameOptions_ActivateGroup(S2998B0* s)
{
    if (s->items[s->idx]) {
        int r;
        s->items[s->idx]->flags |= 4;
        r = s->items[s->idx]->v.v15();
        GuiCanvas_SetFocus(Gui_Canvas(), r);
        s->x20 = r;
    }
    if (s->xAC)
        s->xAC->flags &= ~4;
    if (s->objs[s->idx]) {
        GuiWidget_SendMessage(s, s->objs[s->idx], 10, 10, 0);
        GuiWidget_SendMessage(s->objs[s->idx], Gui_Canvas(), 0x10, 0, 0);
    }
    GuiGameOptions_UpdateHints(s);
}
/* merge_units: generate this block's code under its own pragmas */
#undef GuiCanvas_SetFocus /* merge_units */
#undef GuiGameOptions_UpdateHints /* merge_units */
static inline void merge_flush_func_002998B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002998B0 */

/* merge_units: begin func_002999B0 */
#pragma push /* merge_units */
#if 0 /* merge_units */
int nGlobalization_GetString_charP(int *, int );
#endif /* merge_units */
int nGlobalization_GetString_charP(...); /* merge_units */

                    
int GuiTextWidget_SetText(int, int, int);                       

#pragma opt_common_subs off
void GuiGameOptions_UpdateHints(int arg0) { extern int nGlobalization_GetString_charP(int *, int ); /* merge_units */
    int *var_a0;
    int temp_a1;
    int temp_a1_2;

    if (F_(arg0, 0x400, unsigned char) != 0) {
        temp_a1 = F_(arg0, 0x80, int);
        if (temp_a1 != NULL) {
            if (F_(arg0, REGION_KSEL(REGION_SEL(0xB4, 0xb8), 0xb8), int) != 3) {
                F_(temp_a1, 0x14, unsigned short) = (unsigned short) (F_(temp_a1, 0x14, unsigned short) | 2);
            } else {
                F_(temp_a1, 0x14, unsigned short) = (unsigned short) (F_(temp_a1, 0x14, unsigned short) & 0xFFFD);
            }
        }
        temp_a1_2 = F_(arg0, 0x84, int);
        if (temp_a1_2 != NULL) {
            if (F_(arg0, REGION_KSEL(REGION_SEL(0xB4, 0xb8), 0xb8), int) == 3) {
                F_(temp_a1_2, 0x14, unsigned short) = (unsigned short) (F_(temp_a1_2, 0x14, unsigned short) | 2);
            } else {
                F_(temp_a1_2, 0x14, unsigned short) = (unsigned short) (F_(temp_a1_2, 0x14, unsigned short) & 0xFFFD);
            }
        }
        if (F_(arg0, 0x88, int) != 0) {
            if (F_(arg0, REGION_KSEL(REGION_SEL(0xB4, 0xb8), 0xb8), int) == 3) {
                var_a0 = ((int*)"ToKick");
            } else {
                var_a0 = ((int*)"ToSave");
            }
            GuiTextWidget_SetText(F_(arg0, 0x88, int), nGlobalization_GetString_charP(var_a0, temp_a1_2), 0);
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002999B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002999B0 */

/* merge_units: begin func_00299AA0 */
#pragma push /* merge_units */
typedef struct W_299AA0 { char pad0[0x14]; unsigned short flags; } W_299AA0;
typedef struct S_299AA0 {
    char pad0[REGION_KSEL(REGION_SEL(0x8C, 0x90), 0x90)];
    W_299AA0* tabs[4];
    char* labels[4];
    char padAC[4];
    void* xB0;
    int xB4;
    char padB8[0x430 - 0xB8 - REGION_KSEL(REGION_SEL(0, 4), 4)];
    void* x430;
    char pad434[0x448 - 0x434];
    char* names[4];
} S_299AA0;
extern char D_004AA780[];
#if 0 /* merge_units */
int GuiTextWidget_SetText(void* w, char* text, int c);
#endif /* merge_units */





void GuiArrayWidget_SetSelected(void* w, int a, int b);
#if 0 /* merge_units */
void GuiGameOptions_UpdateHints(S_299AA0* self);
#endif /* merge_units */






void GuiGameOptions_SelectGroup(S_299AA0* self, int idx) { extern int GuiTextWidget_SetText(void* w, char* text, int c); extern void GuiGameOptions_UpdateHints(S_299AA0* self); /* merge_units */
    int i;
    for (i = 0; i < 4; i++) {
        if (self->tabs[i]) {
            self->tabs[i]->flags &= ~2;
        }
    }
    if (self->xB0 && self->labels[idx]) {
        GuiTextWidget_SetText(self->xB0, self->names[idx] ? self->names[idx] : D_004AA780, 0);
    }
    self->tabs[idx]->flags |= 2;
    switch (idx) {
    case 3:
        if (self->x430) {
            GuiArrayWidget_SetSelected(self->x430, 0, 0);
        }
        break;
    }
    self->xB4 = idx;
    GuiGameOptions_UpdateHints(self);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00299AA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00299AA0 */

/* merge_units: begin func_00299B90 */
#pragma push /* merge_units */
#pragma cplusplus on
#define SOUND_EVENT_NO_PROTOS
#include "sound_event.h"
#undef SOUND_EVENT_NO_PROTOS
struct Ev_00299B90 { unsigned short type; unsigned short f2; unsigned short f4; unsigned short f6; unsigned short btn; };
struct W_00299B90 { char pad0[0x10]; int f10; unsigned short flags; char pad16[0x4E]; int x64; };
struct Ui_00299B90 { char pad[0x20]; W_00299B90* f20; };
struct S_00299B90 {
    char pad0[0x1C]; Ui_00299B90* x1C; char pad20[0x84 - 0x20]; W_00299B90* p84;
    char pad88[0xB8 - 0x88 + REGION_KSEL(REGION_SEL(0, 4), 4)]; char xB8[0xC]; float fC4; char padC8[0x270 - 0xC8 - REGION_KSEL(REGION_SEL(0, 4), 4)];
    char action[0x400 - 0x270]; unsigned char b400; char pad401[0x41C - 0x401]; W_00299B90* p41C;
};
extern "C" {

typedef struct SoundMsg {
    void* vtbl;
    char pad004[0x1C];
    unsigned char flag;
    char pad021[0x57];
    char partA[0x9C];
    char partB[0xAC];
} SoundMsg;
typedef struct SoundEventMsg {
    void* vtbl;
    char pad004[0x1C];
    unsigned char flag;
    char pad021[0x57];
    char partA[0x9C];
    char partB[0xAC];
    char pad1C0[0x10];
} SoundEventMsg;
extern char* D_0048B908;
extern char gGameSystem[];
extern char nMSGGAME_cStopSoundMsg_vtable[];
extern char nMSGGAME_cPlaySoundMsg_vtable[];
#if 0 /* merge_units */
Ui_00299B90* Gui_Canvas(void);
#endif /* merge_units */
namespace mu_func_00299B90 { extern "C" Ui_00299B90* Gui_Canvas(void); } /* merge_units */
#define Gui_Canvas mu_func_00299B90::Gui_Canvas /* merge_units */





#if 0 /* merge_units */
void GuiGameOptions_DeactivateGroup(S_00299B90* self);
#endif /* merge_units */
namespace mu_func_00299B90 { extern "C" void GuiGameOptions_DeactivateGroup(S_00299B90* self); } /* merge_units */
#define GuiGameOptions_DeactivateGroup mu_func_00299B90::GuiGameOptions_DeactivateGroup /* merge_units */




#if 0 /* merge_units */
void GuiGameOptions_ExitScreen(S_00299B90* self);
#endif /* merge_units */
namespace mu_func_00299B90 { extern "C" void GuiGameOptions_ExitScreen(S_00299B90* self); } /* merge_units */
#define GuiGameOptions_ExitScreen mu_func_00299B90::GuiGameOptions_ExitScreen /* merge_units */




#if 0 /* merge_units */
void GuiGameOptions_ActivateGroup(S_00299B90* self);
#endif /* merge_units */
namespace mu_func_00299B90 { extern "C" void GuiGameOptions_ActivateGroup(S_00299B90* self); } /* merge_units */
#define GuiGameOptions_ActivateGroup mu_func_00299B90::GuiGameOptions_ActivateGroup /* merge_units */





#if 0 /* merge_units */
void GuiGameOptions_ApplySettings(S_00299B90* self, int a);
#endif /* merge_units */
struct G_AD10; /* merge_units */
void GuiGameOptions_ApplySettings(G_AD10* g, int apply); /* merge_units */
namespace mu_func_00299B90 { extern "C" void GuiGameOptions_ApplySettings(S_00299B90* self, int a); } /* merge_units */
#define GuiGameOptions_ApplySettings mu_func_00299B90::GuiGameOptions_ApplySettings /* merge_units */


void GuiStartMenu_PopStartMenu(S_00299B90* self);
#if 0 /* merge_units */
void cGameOptions_Apply(void* p, int n);
#endif /* merge_units */
namespace mu_func_00299B90 { extern "C" void cGameOptions_Apply(void* p, int n); } /* merge_units */
#define cGameOptions_Apply mu_func_00299B90::cGameOptions_Apply /* merge_units */




#if 0 /* merge_units */
void cSndFx_ctor_int_charP_cGOBJP_int(SoundRequest* req, int kind, void* name, int a, int b);
#endif /* merge_units */
namespace mu_func_00299B90 { extern "C" void cSndFx_ctor_int_charP_cGOBJP_int(SoundRequest* req, int kind, void* name, int a, int b); } /* merge_units */
#define cSndFx_ctor_int_charP_cGOBJP_int mu_func_00299B90::cSndFx_ctor_int_charP_cGOBJP_int /* merge_units */

#if 0 /* merge_units */
void cStopSoundMsg_ctor_cSndFxR_bool(SoundEventMsg* msg, void* action, int flags);
#endif /* merge_units */
namespace mu_func_00299B90 { extern "C" void cStopSoundMsg_ctor_cSndFxR_bool(SoundEventMsg* msg, void* action, int flags); } /* merge_units */
#define cStopSoundMsg_ctor_cSndFxR_bool mu_func_00299B90::cStopSoundMsg_ctor_cSndFxR_bool /* merge_units */

void QueueMessage_cMessageR_cSystemP_int(void* msg, void* target, int flags);
void* cFileMan_dtor(void* part, short flags);




void* cMessage_dtor(void* msg, short flags);




void cSndFx_SetSndFx(void* action, int kind, char* voice, int a, int b);
#if 0 /* merge_units */
void SoundMsg_WrapAction(SoundMsg* msg, void* action);
#endif /* merge_units */
namespace mu_func_00299B90 { extern "C" void SoundMsg_WrapAction(SoundMsg* msg, void* action); } /* merge_units */
#define SoundMsg_WrapAction mu_func_00299B90::SoundMsg_WrapAction /* merge_units */

}
static inline unsigned char Down_00299B90(Ev_00299B90* e)
{
    unsigned char r = 0;
    if (e->type == 1 && e->f2 == 0)
        r = 1;
    return r;
}
static inline unsigned char Btn_00299B90(Ev_00299B90* e, unsigned int b)
{
    unsigned char r = 0;
    if (Down_00299B90(e) && e->btn == b)
        r = 1;
    return r;
}
static inline unsigned char Press_00299B90(Ev_00299B90* e, unsigned int b)
{
    unsigned char r = 0;
    if (Btn_00299B90(e, b) && e->f6 == 0)
        r = 1;
    return r;
}
static inline bool Held_00299B90(Ev_00299B90* e, unsigned int b)
{
    return e->type == 1 && e->f2 == 0 && e->btn == b && e->f6 == 1;
}
/* Options page input handler: back/confirm/select buttons, gamma slider sound preview, default fallback. */
extern "C" int GuiGameOptions_onInput(S_00299B90* self, Ev_00299B90* ev)
{
    {
        bool b = ev->type == 1 && ev->f2 == 0 && ev->btn == 0x10 && ev->f6 == 0;
        if (b) {
            if (!Gui_Canvas()->f20 || Gui_Canvas()->f20->f10 != -1) {
                GuiGameOptions_ApplySettings(self, 0);
                if (self->x1C == Gui_Canvas()) {
                    GuiGameOptions_ExitScreen(self);
                    return 1;
                }
            } else {
                GuiGameOptions_DeactivateGroup(self);
                return 1;
            }
        }
    }
    {
        bool b = ev->type == 1 && ev->f2 == 0 && ev->btn == 0x2000 && ev->f6 == 0;
        if (b && Gui_Canvas()->f20->f10 != -1) {
            GuiGameOptions_ActivateGroup(self);
            return 1;
        }
    }
    if (Press_00299B90(ev, 0x80)) {
        if (self->b400 && self->p84 && (self->p84->flags & 2))
            return 1;
        GuiGameOptions_ApplySettings(self, 1);
        return 1;
    }
    {
        if (Held_00299B90(ev, 0x8000) || Held_00299B90(ev, 0x2000)) {
            W_00299B90* w;
            if (Gui_Canvas()->f20 == (w = self->p41C)) {
                SoundEventMsg evm;
                SoundMsg play;
                SoundRequest req;
                self->fC4 = w->x64 / 100.0f;
                cGameOptions_Apply(self->xB8, 0x20);
                cSndFx_ctor_int_charP_cGOBJP_int(&req, 4, D_0048B908, 0, 0);
                cStopSoundMsg_ctor_cSndFxR_bool(&evm, &req, 0);
                cFileMan_dtor(&req.b, -1);
                cFileMan_dtor(&req.a, -1);
                evm.flag = 1;
                QueueMessage_cMessageR_cSystemP_int(&evm, gGameSystem, 1);
                cSndFx_SetSndFx(self->action, 4, D_0048B908, 0, 0);
                SoundMsg_WrapAction(&play, self->action);
                play.flag = 1;
                QueueMessage_cMessageR_cSystemP_int(&play, gGameSystem, 1);
                play.vtbl = nMSGGAME_cPlaySoundMsg_vtable;
                cFileMan_dtor(play.partB, -1);
                cFileMan_dtor(play.partA, -1);
                cMessage_dtor(&play, 0);
                evm.vtbl = nMSGGAME_cStopSoundMsg_vtable;
                cFileMan_dtor(evm.partB, -1);
                cFileMan_dtor(evm.partA, -1);
                cMessage_dtor(&evm, 0);
                return 1;
            }
        }
    }
    if (Press_00299B90(ev, 0x8000))
        return 1;
    {
        bool b = ev->type == 1 && ev->f2 == 0 && ev->btn == 0x800 && ev->f6 == 0;
        if (b && self->b400) {
            GuiStartMenu_PopStartMenu(self);
            return 1;
        }
    }
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
#undef Gui_Canvas /* merge_units */
#undef GuiGameOptions_DeactivateGroup /* merge_units */
#undef GuiGameOptions_ExitScreen /* merge_units */
#undef GuiGameOptions_ActivateGroup /* merge_units */
#undef GuiGameOptions_ApplySettings /* merge_units */
#undef cGameOptions_Apply /* merge_units */
#undef cSndFx_ctor_int_charP_cGOBJP_int /* merge_units */
#undef cStopSoundMsg_ctor_cSndFxR_bool /* merge_units */
#undef SoundMsg_WrapAction /* merge_units */
static inline void merge_flush_func_00299B90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00299B90 */

/* merge_units: begin cPlaySoundMsg_dtor_29A070 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Message destructor: payload members, then cMessage base. */
DEFINE_MESSAGE_TWO_MEMBER_DTOR(cPlaySoundMsg_dtor_29A070, nMSGGAME_cPlaySoundMsg_vtable)
static inline void merge_flush_cPlaySoundMsg_dtor_29A070(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cPlaySoundMsg_dtor_29A070 */

/* merge_units: begin cStopSoundMsg_dtor_2 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Message destructor: payload members, then cMessage base. */
DEFINE_MESSAGE_TWO_MEMBER_DTOR(cStopSoundMsg_dtor_2, nMSGGAME_cStopSoundMsg_vtable)
static inline void merge_flush_cStopSoundMsg_dtor_2(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cStopSoundMsg_dtor_2 */

/* merge_units: begin func_0029A190 */
#pragma push /* merge_units */
#include "vslot_pad.h"
#pragma push
#pragma cplusplus on
#pragma pop

/* library prototypes shared by the blocks below (C linkage) */
int sprintf(void *, const void *, ...);

#pragma cplusplus on
struct Ctl_A190 { VPAD16(a) VPAD2(b) VPAD1(c) virtual unsigned char IsLocal(); };
struct Plr_A190 { char pad[0xC]; unsigned int flags; char pad10[0x3C]; int kind; char pad50[8]; Ctl_A190* ctl; };
struct Net_A190 { char pad[0x30]; Plr_A190* plr; };
struct Wdg_A190 { char pad[0x10]; int id; };
typedef struct Str_A190 { int a, b, c; } Str_A190;
typedef struct SoundEvP_A190 {
    void* vtbl;
    char pad004[0x1C];
    unsigned char flag;
    char pad021[0x57];
    char partA[0x9C];
    char partB[0xAC];
} SoundEvP_A190;
typedef struct NetMsg_A190 {
    void* vtbl;
    char pad04[0x1C];
    unsigned char kind;
    char pad21[3];
    int slot;
    int id;
} NetMsg_A190;
struct Hud_A190 {
    char pad0[0x48];
    int popup;
    char pad4C[0x78 - 0x4C];
    int x78;
    int x7C;
    char pad80[0xB8 - 0x80 + REGION_KSEL(REGION_SEL(0, 4), 4)];
    char xB8[4];
    unsigned char bBC, bBD, bBE, bBF;
    float fC0, fC4, fC8;
    int iCC;
    char padD0[4];
    float fD4;
    int iD8;
#if REGION_PAL || REGION_KOR
    char snd[0x404 - 0xE0];
#else
    char padDC[4];
    char snd[0x404 - 0xE0];
#endif
    int w404;
    Wdg_A190* w408;
    Wdg_A190* w40C;
    Wdg_A190* w410;
    Wdg_A190* w414;
    Wdg_A190* w418;
    Wdg_A190* w41C;
    Wdg_A190* w420;
    Wdg_A190* w424;
    Wdg_A190* w428;
    Wdg_A190* w42C;
    Wdg_A190* list;
};
extern "C" {
extern unsigned char cDME_m_bIsMultiplayer;
extern int cHuman_mSubclassId;
#if 0 /* merge_units */
extern void* D_004FFC04;
#endif /* merge_units */
#define D_004FFC04 (*(void **)&D_004FFC04) /* merge_units */


extern Net_A190* g_LocalPlayer;
extern char D_004DAE30[];
extern char D_004DD5E0[];
extern char cNetMsg_vtable[];
extern char D_00506440[];
extern char* D_0048B900;
extern char D_004AA790[];
extern char D_004AA7A0[];
extern char D_004AA7B0[];
extern char D_004AA7C0[];
extern char D_004AA7D0[];
extern char D_004AA7E0[];
#if 0 /* merge_units */
char* nGlobalization_GetString_charP(char* key);
#endif /* merge_units */
namespace mu_func_0029A190 { extern "C" char* nGlobalization_GetString_charP(char* key); } /* merge_units */
#define nGlobalization_GetString_charP mu_func_0029A190::nGlobalization_GetString_charP /* merge_units */


int cGameFrontEnd_PushMessageBox(void* fe, int kind, char* title, char* text, Hud_A190* owner, int id REGION_PAL_ARG(int) REGION_KARG(int));
void std_basic_string_char_char_traits_char_ctor_charP(Str_A190* s, char* text);
char* std_basic_string_char_char_traits_char_c_str(Str_A190* s);
#if 0 /* merge_units */
void* String_Dtor(void* s, short flags);
#endif /* merge_units */
struct TStr; /* merge_units */
void String_Dtor(TStr* s, int flags); /* merge_units */
namespace mu_func_0029A190 { extern "C" void* String_Dtor(void* s, short flags); } /* merge_units */
#define String_Dtor mu_func_0029A190::String_Dtor /* merge_units */

#if 0 /* merge_units */
void GuiGameOptions_SelectGroup(Hud_A190* self, int idx);
#endif /* merge_units */
namespace mu_func_0029A190 { extern "C" void GuiGameOptions_SelectGroup(Hud_A190* self, int idx); } /* merge_units */
#define GuiGameOptions_SelectGroup mu_func_0029A190::GuiGameOptions_SelectGroup /* merge_units */


#if 0 /* merge_units */
void GuiGameOptions_ActivateGroup(Hud_A190* self);
#endif /* merge_units */
namespace mu_func_0029A190 { extern "C" void GuiGameOptions_ActivateGroup(Hud_A190* self); } /* merge_units */
#define GuiGameOptions_ActivateGroup mu_func_0029A190::GuiGameOptions_ActivateGroup /* merge_units */


#if 0 /* merge_units */
void GuiGameOptions_RevertProscan(Hud_A190* self, int a);
#endif /* merge_units */
namespace mu_func_0029A190 { extern "C" void GuiGameOptions_RevertProscan(Hud_A190* self, int a); } /* merge_units */
#define GuiGameOptions_RevertProscan mu_func_0029A190::GuiGameOptions_RevertProscan /* merge_units */


#if 0 /* merge_units */
void GuiGameOptions_SetValues(Hud_A190* self, int mask);
#endif /* merge_units */
struct Hud_AA50; /* merge_units */
namespace mu_func_0029A190 { extern "C" void GuiGameOptions_SetValues(Hud_A190* self, int mask); } /* merge_units */
#define GuiGameOptions_SetValues mu_func_0029A190::GuiGameOptions_SetValues /* merge_units */



#if 0 /* merge_units */
void cGameOptions_Apply(void* p, int mask);
#endif /* merge_units */
namespace mu_func_0029A190 { extern "C" void cGameOptions_Apply(void* p, int mask); } /* merge_units */
#define cGameOptions_Apply mu_func_0029A190::cGameOptions_Apply /* merge_units */


void nRumbleManager_Start(float f, int a, int b, int c, int d);
int GuiTextListWidget_GetItemText(Wdg_A190* w, int idx);
int GuiTextListWidget_GetItemId(Wdg_A190* w, int idx);
#if 0 /* merge_units */
void cGameFrontEnd_Suspend(void* fe, int a);
#endif /* merge_units */
namespace mu_func_0029A190 { extern "C" void cGameFrontEnd_Suspend(void* fe, int a); } /* merge_units */
#define cGameFrontEnd_Suspend mu_func_0029A190::cGameFrontEnd_Suspend /* merge_units */


#if 0 /* merge_units */
void cGameFrontEnd_Restore(void* fe);
#endif /* merge_units */
namespace mu_func_0029A190 { extern "C" void cGameFrontEnd_Restore(void* fe); } /* merge_units */
#define cGameFrontEnd_Restore mu_func_0029A190::cGameFrontEnd_Restore /* merge_units */


long long cTimer_GetMillisecondTime(void);
#if 0 /* merge_units */
void cMessage_ctor_cMessageNameR(void* msg, void* type);
#endif /* merge_units */
namespace mu_func_0029A190 { extern "C" void cMessage_ctor_cMessageNameR(void* msg, void* type); } /* merge_units */
#define cMessage_ctor_cMessageNameR mu_func_0029A190::cMessage_ctor_cMessageNameR /* merge_units */

void cNetObj_SendMessage_int_cMessageR_int_int(int a, void* msg, int b, int c);

void EffectMsg_WrapRequest(void* msg, void* action);
int GuiSaveAgentWidget_OnEvent(Hud_A190* self, Wdg_A190* w, unsigned short msg, int sub, int text);
}
#if REGION_PAL || REGION_KOR
extern "C" void std_basic_string_char_char_traits_char_assign_basicstringR(Str_A190* d, Str_A190* s);
static inline Str_A190* StrSelf_A190(Str_A190* p) { return p; }
struct StrB_A190 : Str_A190 { StrB_A190() { Str_A190* p = StrSelf_A190(this); p->a = 0; p->b = 0; p->c = 0; } };
struct StrD_A190 : StrB_A190 { StrD_A190() {} };
struct StrT_A190 : Str_A190 {
    StrT_A190(char* p) { std_basic_string_char_char_traits_char_ctor_charP(this, p); }
    ~StrT_A190() { String_Dtor(this, 0); }
};
#endif
static inline unsigned char IsLocal_A190(Plr_A190* p) { unsigned char r = 0; if (p->ctl && p->ctl->IsLocal()) r = 1; return r; }
static inline int LocalId_A190(Plr_A190* p) { int id; if (cDME_m_bIsMultiplayer) { if (IsLocal_A190(p)) id = ((p->flags & 0x7F000000) >> 24) - 1; else id = -1; } else id = 0; return id; }
static inline Plr_A190* AsHuman_A190(Plr_A190* p) { return (p && p->kind == cHuman_mSubclassId) ? p : 0; }

extern "C" int GuiGameOptions_onMessage(Hud_A190* self, Wdg_A190* w, unsigned short msg, int sub, int text)
{
    if (msg == 0 && w->id != -1) {
        GuiGameOptions_SelectGroup(self, w->id);
        return 1;
    }
    if (msg == 0x10 && sub == 1 && w->id != -1) {
        return 1;
    }
    if (msg == 0x13 && w == self->list) {
        int n = GuiTextListWidget_GetItemText(self->list, text);
        char* fmt = nGlobalization_GetString_charP(D_004AA790);
        if (fmt && n) {
            char buf[0x80];
            void* fe;
            sprintf(buf, fmt, n);
            self->w404 = GuiTextListWidget_GetItemId(self->list, text);
            fe = D_004FFC04;
            cGameFrontEnd_PushMessageBox(fe, 5, nGlobalization_GetString_charP(D_004AA7A0), buf, self, REGION_KSEL(REGION_SEL(0xD, 0xE), 0xE) REGION_PAL_ARG(0) REGION_KARG(0));
        }
        return 1;
    }
    if (msg == 2) {
        if (w->id != -1) {
            GuiGameOptions_ActivateGroup(self);
            return 1;
        }
        if (w == self->w408) {
            self->bBC = !self->bBC;
            cGameOptions_Apply(self->xB8, 1);
            GuiGameOptions_SetValues(self, 1);
        } else if (w == self->w40C) {
            self->bBD = !self->bBD;
            cGameOptions_Apply(self->xB8, 2);
            GuiGameOptions_SetValues(self, 2);
            if (self->bBD) nRumbleManager_Start(1.0f, 0, 1, 0xFF, 1);
        }
        if (w == self->w410) {
            self->bBE = !self->bBE;
            cGameOptions_Apply(self->xB8, 4);
            GuiGameOptions_SetValues(self, 4);
        }
        if (w == self->w414) {
            self->bBF = !self->bBF;
            cGameOptions_Apply(self->xB8, 8);
            GuiGameOptions_SetValues(self, 8);
        } else if (w == self->w424) {
            self->iCC++;
            if (self->iCC >= 2) self->iCC = 0;
            cGameOptions_Apply(self->xB8, 0x80);
            GuiGameOptions_SetValues(self, 0x80);
        } else if (w == self->w42C) {
            self->iD8++;
            if (self->iD8 >= 2) self->iD8 = 0;
            if (self->iD8 == 1) {
                Str_A190 t;
#if !REGION_PAL && !REGION_KOR
                Str_A190 s;
#endif
                std_basic_string_char_char_traits_char_ctor_charP(&t, nGlobalization_GetString_charP(D_004AA7B0));
#if REGION_PAL || REGION_KOR
                StrD_A190 s;
                {
                    char nbuf[0x200];
                    sprintf(nbuf, nGlobalization_GetString_charP(D_004AA7C0), 8);
                    std_basic_string_char_char_traits_char_assign_basicstringR(&s, &StrT_A190(nbuf));
                }
#else
                std_basic_string_char_char_traits_char_ctor_charP(&s, nGlobalization_GetString_charP(D_004AA7C0));
#endif
                { char* txt = std_basic_string_char_char_traits_char_c_str(&s); cGameFrontEnd_PushMessageBox(D_004FFC04, 5, std_basic_string_char_char_traits_char_c_str(&t), txt, self, REGION_KSEL(REGION_SEL(0xB, 0xC), 0xC) REGION_PAL_ARG(0) REGION_KARG(0)); }
                GuiGameOptions_SetValues(self, 0x800);
                String_Dtor(&s, 0);
                String_Dtor(&t, 0);
            } else {
                cGameFrontEnd_Suspend(D_004FFC04, 1);
                cGameOptions_Apply(self->xB8, 0x800);
                cGameFrontEnd_Restore(D_004FFC04);
                GuiGameOptions_SetValues(self, 0x800);
            }
        }
        return 1;
    }
    if (msg == 0x1A || msg == 0x1B) {
        if (sub == REGION_KSEL(REGION_SEL(11, 12), 12)) {
            if (msg == 0x1A) {
                Str_A190 t;
                Str_A190 s;
                std_basic_string_char_char_traits_char_ctor_charP(&t, nGlobalization_GetString_charP(D_004AA7D0));
                std_basic_string_char_char_traits_char_ctor_charP(&s, nGlobalization_GetString_charP(D_004AA7E0));
                { char* txt = std_basic_string_char_char_traits_char_c_str(&s); self->popup = cGameFrontEnd_PushMessageBox(D_004FFC04, 5, std_basic_string_char_char_traits_char_c_str(&t), txt, self, REGION_KSEL(REGION_SEL(0xC, 0xD), 0xD) REGION_PAL_ARG(0) REGION_KARG(0)); }
                self->x78 = 1;
                self->x7C = cTimer_GetMillisecondTime();
                cGameFrontEnd_Suspend(D_004FFC04, 1);
                cGameOptions_Apply(self->xB8, 0x800);
                cGameFrontEnd_Restore(D_004FFC04);
                String_Dtor(&s, 0);
                String_Dtor(&t, 0);
            } else {
                self->iD8 = 0;
                GuiGameOptions_SetValues(self, 0x800);
            }
            return 1;
        }
        if (sub == REGION_KSEL(REGION_SEL(12, 13), 13)) {
            if (msg == 0x1A) {
                self->x78 = 0;
            } else {
                GuiGameOptions_RevertProscan(self, 0);
            }
            return 1;
        }
        if (sub == REGION_KSEL(REGION_SEL(13, 14), 14)) {
            if (msg == 0x1A && g_LocalPlayer) {
                int id; Plr_A190* o = g_LocalPlayer->plr;
                if (AsHuman_A190(o)) {
                    int slot;
                    id = self->w404;
                    slot = LocalId_A190(AsHuman_A190(o));
                    NetMsg_A190 m;
                    cMessage_ctor_cMessageNameR(&m, D_00506440);
                    m.vtbl = D_004DD5E0;
                    m.kind = 4;
                    m.slot = slot;
                    m.id = id;
                    cNetObj_SendMessage_int_cMessageR_int_int(0, &m, -1, -1);
                    m.vtbl = cNetMsg_vtable;
                    cMessage_dtor(&m, 0);
                }
            }
            return 1;
        }
    }
    if (msg == 0x1D) {
        if (w == self->w418) {
            SoundEvP_A190 ev;
            self->fC0 = sub / 100.0f;
            cGameOptions_Apply(self->xB8, 0x10);
            cSndFx_SetSndFx(self->snd, 1, D_0048B900, 0, 0);
            EffectMsg_WrapRequest(&ev, self->snd);
            ev.flag = 1;
            QueueMessage_cMessageR_cSystemP_int(&ev, gGameSystem, 1);
            ev.vtbl = D_004DAE30;
            cFileMan_dtor(ev.partB, -1);
            cFileMan_dtor(ev.partA, -1);
            cMessage_dtor(&ev, 0);
        } else if (w == self->w41C) {
        } else if (w == self->w420) {
            self->fC8 = sub / 100.0f;
            cGameOptions_Apply(self->xB8, 0x40);
        } else if (w == self->w428) {
            self->fD4 = sub / 100.0f;
            cGameOptions_Apply(self->xB8, 0x400);
        }
        return 1;
    }
    return GuiSaveAgentWidget_OnEvent(self, w, msg, sub, text);
}
/* merge_units: generate this block's code under its own pragmas */
#undef D_004FFC04 /* merge_units */
#undef nGlobalization_GetString_charP /* merge_units */
#undef String_Dtor /* merge_units */
#undef GuiGameOptions_SelectGroup /* merge_units */
#undef GuiGameOptions_ActivateGroup /* merge_units */
#undef GuiGameOptions_RevertProscan /* merge_units */
#undef GuiGameOptions_SetValues /* merge_units */
#undef cGameOptions_Apply /* merge_units */
#undef cGameFrontEnd_Suspend /* merge_units */
#undef cGameFrontEnd_Restore /* merge_units */
#undef cMessage_ctor_cMessageNameR /* merge_units */
static inline void merge_flush_func_0029A190(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0029A190 */

/* merge_units: begin cPlaySoundMsg_dtor_void_3 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Message destructor: payload members, then cMessage base. */
DEFINE_MESSAGE_TWO_MEMBER_DTOR(cPlaySoundMsg_dtor_void_3, D_004DAE30)
static inline void merge_flush_cPlaySoundMsg_dtor_void_3(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cPlaySoundMsg_dtor_void_3 */

/* merge_units: begin func_0029A9E0 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "vtable2_base_dtor.h"
#pragma pop

#pragma cplusplus on

/* Two-level destructor: restore vtables, run base destructor, optionally delete. */
DEFINE_VTABLE2_BASE_DTOR(cNetKickMsg_dtor, D_004DD5E0, cNetMsg_vtable, cMessage_dtor)
static inline void merge_flush_func_0029A9E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0029A9E0 */

/* merge_units: begin func_0029AA50 */
#pragma push /* merge_units */
#pragma cplusplus on

struct Wdg_AA50;
extern "C" {
#if 0 /* merge_units */
void GuiTextWidget_SetText(Wdg_AA50* w, char* text, int flags);
#endif /* merge_units */
namespace mu_func_0029AA50 { extern "C" void GuiTextWidget_SetText(Wdg_AA50* w, char* text, int flags); } /* merge_units */
#define GuiTextWidget_SetText mu_func_0029AA50::GuiTextWidget_SetText /* merge_units */


void GuiSliderWidget_SetValues(Wdg_AA50* w, int a, int b, int c, int d, int e);
}
static inline void Wdg_SetText(Wdg_AA50* w, char* t) { GuiTextWidget_SetText(w, t, 0); }
static inline void Wdg_SetValue(Wdg_AA50* w, float v, float t) { GuiSliderWidget_SetValues(w, 0, (int)(100.0f * v), 0, 100, (int)t); }

struct Hud_AA50 {
    char pad0[REGION_KSEL(REGION_SEL(0xBC, 0xc0), 0xc0)];
    unsigned char bBC, bBD, bBE, bBF;
    float fC0, fC4, fC8;
    int iCC;
    char padD0[4];
    float fD4;
    int iD8;
    char padDC[0x408 - 0xDC - REGION_KSEL(REGION_SEL(0, 4), 4)];
    Wdg_AA50* w408;
    Wdg_AA50* w40C;
    Wdg_AA50* w410;
    Wdg_AA50* w414;
    Wdg_AA50* w418;
    Wdg_AA50* w41C;
    Wdg_AA50* w420;
    Wdg_AA50* w424;
    Wdg_AA50* w428;
    Wdg_AA50* w42C;
    char pad430[8];
    char* t438[2];
    char* t440[6];
    char* t458;
    char* t45C;
    char* t460;
    char* t464;
};

extern "C" int GuiGameOptions_SetValues(Hud_AA50* h, int mask)
{
    float k10 = 10.0f;
    float k5 = 5.0f;
    
    if (h->w408 && (mask & 1)) Wdg_SetText(h->w408, h->bBC ? h->t45C : h->t458);
#if REGION_KOR
    if (h->w410 && (mask & 4)) Wdg_SetText(h->w410, h->bBE ? h->t458 : h->t45C);
    if (h->w414 && (mask & 8)) Wdg_SetText(h->w414, h->bBF ? h->t45C : h->t458);
#else
    if (h->w410 && (mask & 4)) Wdg_SetText(h->w410, h->bBE ? h->t45C : h->t458);
    if (h->w414 && (mask & 8)) Wdg_SetText(h->w414, h->bBF ? h->t458 : h->t45C);
#endif
    if (h->w40C && (mask & 2)) Wdg_SetText(h->w40C, h->bBD ? h->t460 : h->t464);
    if (h->w418 && (mask & 0x10)) Wdg_SetValue(h->w418, h->fC0, k10);
    if (h->w41C && (mask & 0x20)) Wdg_SetValue(h->w41C, h->fC4, k10);
    if (h->w420 && (mask & 0x40)) Wdg_SetValue(h->w420, h->fC8, k10);
    if (h->w424 && (mask & 0x80)) Wdg_SetText(h->w424, h->t438[h->iCC]);
    if (h->w428 && (mask & 0x400)) Wdg_SetValue(h->w428, h->fD4, k5);
    if (h->w42C && (mask & 0x800)) Wdg_SetText(h->w42C, h->t440[h->iD8]);
}
/* merge_units: generate this block's code under its own pragmas */
#undef GuiTextWidget_SetText /* merge_units */
static inline void merge_flush_func_0029AA50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0029AA50 */

/* merge_units: begin func_0029AD00 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit: GuiGameOptions.cc. Functions are named by address
 * until real names are known.
 */


void GuiGameOptions_OnSaveDone(char* self, char value) {
    self[1025] = value;
}
static inline void merge_flush_func_0029AD00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0029AD00 */

/* merge_units: begin func_0029AD10 */
#pragma push /* merge_units */
#define D_004FFC04 (*(void **)&D_004FFC04) /* merge_units */
typedef struct C_AD10 { int a; unsigned char b4, b5, b6, b7; float f8, fc, f10; int f14; unsigned char b18, b19; char p1a[2]; float f1c; int f20; } C_AD10;
typedef struct G_AD10 { char pad[0x4C]; unsigned char b4c; char pad4d[0xB8 - 0x4D + REGION_KSEL(REGION_SEL(0, 4), 4)]; C_AD10 cfg; char pad3[0x401 - 0xDC - REGION_KSEL(REGION_SEL(0, 4), 4)]; unsigned char b401; } G_AD10;
#if 0 /* merge_units */
extern C_AD10* g_OptionsRecord;
#endif /* merge_units */
extern char g_OptionsRecord []; /* merge_units */
#define g_OptionsRecord (*(C_AD10 **)&g_OptionsRecord) /* merge_units */

extern int cGameOptions_GetDifferenceMask(C_AD10*, C_AD10*);
#if 0 /* merge_units */
extern void cGameOptions_Apply(C_AD10*, int);
#endif /* merge_units */



extern void GuiSaveAgentWidget_HandleEvent(G_AD10*);
#if 0 /* merge_units */
extern void cGameFrontEnd_Suspend(void*, int);
#endif /* merge_units */



#if 0 /* merge_units */
extern void cGameFrontEnd_Restore(void*);
#endif /* merge_units */


#if 0 /* merge_units */
extern void GuiWidget_SendMessage(G_AD10*, void*, int, int, int);
#endif /* merge_units */



void GuiGameOptions_ApplySettings(G_AD10* g, int apply) { extern void cGameOptions_Apply(C_AD10*, int); extern void cGameFrontEnd_Suspend(void*, int); extern void cGameFrontEnd_Restore(void*); extern void GuiWidget_SendMessage(G_AD10*, void*, int, int, int); /* merge_units */
    int diff;
    int m;
    C_AD10* c;
    diff = cGameOptions_GetDifferenceMask(&g->cfg, g_OptionsRecord);
#if !REGION_PAL && !REGION_KOR
    if (diff != 0 || !g->b401) {
#endif
        if (apply) {
            c = g_OptionsRecord;
            c->a = g->cfg.a;
            c->b4 = g->cfg.b4;
            c->b5 = g->cfg.b5;
            c->b6 = g->cfg.b6;
            c->b7 = g->cfg.b7;
            c->f8 = g->cfg.f8;
            c->fc = g->cfg.fc;
            c->f10 = g->cfg.f10;
            c->f14 = g->cfg.f14;
            c->b18 = g->cfg.b18;
            c->b19 = g->cfg.b19;
            c->f1c = g->cfg.f1c;
            c->f20 = g->cfg.f20;
            g->b401 = 0;
            g->b4c = 4;
            GuiSaveAgentWidget_HandleEvent(g);
        } else {
            m = diff & 0x800;
            if (m) cGameFrontEnd_Suspend(D_004FFC04, 1);
            cGameOptions_Apply(g_OptionsRecord, diff);
            if (m) cGameFrontEnd_Restore(D_004FFC04);
        }
#if !REGION_PAL && !REGION_KOR
    } else {
        GuiWidget_SendMessage(g, Gui_Canvas(), 0x10, 4, 0);
    }
#endif
}
/* merge_units: generate this block's code under its own pragmas */
#undef D_004FFC04 /* merge_units */
#undef g_OptionsRecord /* merge_units */
static inline void merge_flush_func_0029AD10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0029AD10 */

/* merge_units: begin func_0029AE60 */
#pragma push /* merge_units */
#pragma cplusplus on
struct Ctl_29AE60 { VPAD16(a) VPAD2(b) VPAD1(c) virtual unsigned char IsLocal(); };
struct Plr_29AE60 { char pad[0xC]; unsigned int flags; char pad10[4]; unsigned char b14; char pad15[0x43]; Ctl_29AE60* ctl; };
struct Menu_29AE60 { char pad[0x54]; int sel; char pad58[0x3C]; int count; };
struct Wid_29AE60 { char pad[0x14]; unsigned short flags; };
struct Mgr_29AE60 { char pad[0x20]; Menu_29AE60* active; };
struct Self_29AE60 { char pad[REGION_KSEL(REGION_SEL(0xA4, 0xa8), 0xa8)]; int fA4; Wid_29AE60* fA8; char padAC[0x430 - 0xAC - REGION_KSEL(REGION_SEL(0, 4), 4)]; Menu_29AE60* menu; Wid_29AE60* w434; };
extern "C" {
#if 0 /* merge_units */
Plr_29AE60* cNetObj_GetPlayer(int i);
#endif /* merge_units */
int cNetObj_GetPlayer(int); /* merge_units */
namespace mu_func_0029AE60 { extern "C" Plr_29AE60* cNetObj_GetPlayer(int i); } /* merge_units */
#define cNetObj_GetPlayer mu_func_0029AE60::cNetObj_GetPlayer /* merge_units */

#if 0 /* merge_units */
void GuiGameOptions_DeactivateGroup(Self_29AE60* self);
#endif /* merge_units */
namespace mu_func_0029AE60 { extern "C" void GuiGameOptions_DeactivateGroup(Self_29AE60* self); } /* merge_units */
#define GuiGameOptions_DeactivateGroup mu_func_0029AE60::GuiGameOptions_DeactivateGroup /* merge_units */


int NumClientConnections(void);
void Hud_AppendCalloutName(char* buf, Plr_29AE60* p, int idx, int x);
#if 0 /* merge_units */
Mgr_29AE60* Gui_Canvas(void);
#endif /* merge_units */
namespace mu_func_0029AE60 { extern "C" Mgr_29AE60* Gui_Canvas(void); } /* merge_units */
#define Gui_Canvas mu_func_0029AE60::Gui_Canvas /* merge_units */






#if 0 /* merge_units */
void GuiCanvas_SetFocus(Mgr_29AE60* m, int x);
#endif /* merge_units */
namespace mu_func_0029AE60 { extern "C" void GuiCanvas_SetFocus(Mgr_29AE60* m, int x); } /* merge_units */
#define GuiCanvas_SetFocus mu_func_0029AE60::GuiCanvas_SetFocus /* merge_units */


void GuiTextListWidget_Clear(Menu_29AE60* m);
void GuiTextListWidget_AddItem(Menu_29AE60* m, char* s, int idx, int x);
#if 0 /* merge_units */
void GuiArrayWidget_SetSelected(Menu_29AE60* m, int a, int sel);
#endif /* merge_units */
namespace mu_func_0029AE60 { extern "C" void GuiArrayWidget_SetSelected(Menu_29AE60* m, int a, int sel); } /* merge_units */
#define GuiArrayWidget_SetSelected mu_func_0029AE60::GuiArrayWidget_SetSelected /* merge_units */


}
static inline unsigned char IsLocal_29AE60(Plr_29AE60* p) { unsigned char r = 0; if (p->ctl && p->ctl->IsLocal()) r = 1; return r; }
static inline int LocalId_29AE60(Plr_29AE60* p) { int id; if (cDME_m_bIsMultiplayer) { if (IsLocal_29AE60(p)) id = ((p->flags & 0x7F000000) >> 24) - 1; else id = -1; } else id = 0; return id; }
static inline void SetFlag_29AE60(Wid_29AE60* w, unsigned short bit, unsigned char on) { if (on) w->flags |= bit; else w->flags &= ~bit; }
extern "C" void GuiGameOptions_UpdateKickList(Self_29AE60* self)
{
    int i;
    Plr_29AE60* p;
    int sel;
    if (self->menu == 0) return;
    if (NumClientConnections() < 2) {
        GuiGameOptions_DeactivateGroup(self);
        if (self->fA8 != 0) {
            self->fA8->flags &= ~4;
        }
        GuiCanvas_SetFocus(Gui_Canvas(), self->fA4);
        return;
    }
    sel = self->menu->sel;
    GuiTextListWidget_Clear(self->menu);
    for (i = 0; i < 4; i++) {
        p = cNetObj_GetPlayer(i);
        if (p != 0 && p->b14 == 0) {
            int id = LocalId_29AE60(p);
            if (id >= 0 && id < 4) {
                char buf[0x90];
                buf[0] = 0;
                Hud_AppendCalloutName(buf, p, id, 0);
                GuiTextListWidget_AddItem(self->menu, buf + 1, id, 0);
            }
        }
    }
    GuiArrayWidget_SetSelected(self->menu, 0, sel < self->menu->count ? sel : 0);
    if (self->w434 != 0) {
        unsigned char on = 0;
        Mgr_29AE60* g = Gui_Canvas();
        Menu_29AE60* m = self->menu;
        if (g->active == m && m->count != 0) on = 1;
        SetFlag_29AE60(self->w434, 2, on);
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cNetObj_GetPlayer /* merge_units */
#undef GuiGameOptions_DeactivateGroup /* merge_units */
#undef Gui_Canvas /* merge_units */
#undef GuiCanvas_SetFocus /* merge_units */
#undef GuiArrayWidget_SetSelected /* merge_units */
static inline void merge_flush_func_0029AE60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0029AE60 */

/* merge_units: begin func_0029B070 */
#pragma push /* merge_units */
typedef struct G_B070 { char pad[0x400]; unsigned char b400; } G_B070;
void GuiWidget_onSleep(G_B070*);
void nRumbleManager_StopAll(void);
int GetFileStreamMan(void);
void cFileStreamMan_Purge(int);
void cMemMan_ReleaseBin(int);





void GuiGameOptions_onSleep(G_B070* self) { extern void cSndFx_ctor_int_charP_cGOBJP_int(SoundRequest* req, int kind, void* name, int a, int b); extern void cStopSoundMsg_ctor_cSndFxR_bool(SoundEventMsg* msg, void* action, int flags); /* merge_units */
    SoundEventMsg evm;
    SoundEventMsg evm2;
    SoundRequest req;
    SoundRequest req2;
    GuiWidget_onSleep(self);
    nRumbleManager_StopAll();
    cSndFx_ctor_int_charP_cGOBJP_int(&req, 4, D_0048B908, 0, 0);
    cStopSoundMsg_ctor_cSndFxR_bool(&evm, &req, 0);
    cFileMan_dtor(&req.b, -1);
    cFileMan_dtor(&req.a, -1);
    evm.flag = 1;
    QueueMessage_cMessageR_cSystemP_int(&evm, gGameSystem, 1);
    if (!self->b400) {
        cSndFx_ctor_int_charP_cGOBJP_int(&req2, 4, D_004AA780, 0, 0);
        cStopSoundMsg_ctor_cSndFxR_bool(&evm2, &req2, 0);
        cFileMan_dtor(&req2.b, -1);
        cFileMan_dtor(&req2.a, -1);
        evm2.flag = 1;
        QueueMessage_cMessageR_cSystemP_int(&evm2, gGameSystem, 1);
        cFileStreamMan_Purge(GetFileStreamMan());
        cMemMan_ReleaseBin(1);
        evm2.vtbl = nMSGGAME_cStopSoundMsg_vtable;
        cFileMan_dtor(evm2.partB, -1);
        cFileMan_dtor(evm2.partA, -1);
        cMessage_dtor(&evm2, 0);
    }
    evm.vtbl = nMSGGAME_cStopSoundMsg_vtable;
    cFileMan_dtor(evm.partB, -1);
    cFileMan_dtor(evm.partA, -1);
    cMessage_dtor(&evm, 0);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0029B070(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0029B070 */

/* merge_units: begin func_0029B1E0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct V29B { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual char* v19(); };
typedef struct C29B { int a; unsigned char b4, b5, b6, b7; float f8, fc, f10; int f14; unsigned char b18, b19; char p1a[2]; float f1c; int f20; } C29B;
typedef struct W29B { char pad[0x14]; unsigned short flags; } W29B;
typedef struct G29B { char pad[REGION_KSEL(REGION_SEL(0xA8, 0xAC), 0xAC)]; W29B* fa8; char pad2[0xC]; C29B cfg; char pad3[REGION_KSEL(REGION_SEL(0x324, 0x320), 0x320)]; unsigned char b400; char pad4[0x2B]; W29B* f42c; } G29B;
extern "C" {
extern void GuiWidget_onWake(G29B*);
#if 0 /* merge_units */
extern C29B* g_OptionsRecord;
#endif /* merge_units */
#define g_OptionsRecord (*(C29B **)&g_OptionsRecord) /* merge_units */






#if 0 /* merge_units */
extern void GuiGameOptions_SetValues(G29B*, int);
#endif /* merge_units */
namespace mu_func_0029B1E0 { extern "C" void GuiGameOptions_SetValues(G29B*, int); } /* merge_units */
#define GuiGameOptions_SetValues mu_func_0029B1E0::GuiGameOptions_SetValues /* merge_units */





#if 0 /* merge_units */
extern V29B* Gui_Canvas(void);
#endif /* merge_units */
namespace mu_func_0029B1E0 { extern "C" V29B* Gui_Canvas(void); } /* merge_units */
#define Gui_Canvas mu_func_0029B1E0::Gui_Canvas /* merge_units */






extern int String_CompareNoCase(const char*, const char*);
extern unsigned char cDME_m_bIsHost;
extern int NumClientConnections(void);
extern void cMemMan_ReleaseBin(int);
extern void cMemMan_Init_int_uint_uint(int, unsigned int, unsigned int);
#if REGION_PAL || REGION_KOR
extern W29B* GuiWidget_FindChild_charP(G29B*, const char*);
#endif
}
static inline int ok29B(void) { return cDME_m_bIsMultiplayer ? cDME_m_bIsHost : 1; }
extern "C" void GuiGameOptions_onWake(G29B* g) {
    C29B* c;
    GuiWidget_onWake(g);
    c = g_OptionsRecord;
    g->cfg.a = c->a;
    g->cfg.b4 = c->b4;
    g->cfg.b5 = c->b5;
    g->cfg.b6 = c->b6;
    g->cfg.b7 = c->b7;
    g->cfg.f8 = c->f8;
    g->cfg.fc = c->fc;
    g->cfg.f10 = c->f10;
    g->cfg.f14 = c->f14;
    g->cfg.b18 = c->b18;
    g->cfg.b19 = c->b19;
    g->cfg.f1c = c->f1c;
    g->cfg.f20 = c->f20;
    GuiGameOptions_SetValues(g, -1);
    g->b400 = String_CompareNoCase(Gui_Canvas()->v19(), "GuiGameCanvas") == 0;
    if (g->b400) {
        if (g->f42c) g->f42c->flags &= ~4;
        if (!cDME_m_bIsMultiplayer || !ok29B() || NumClientConnections() < 2) {
            if (g->fa8) g->fa8->flags &= ~4;
        }
    } else {
        cMemMan_ReleaseBin(1);
        cMemMan_Init_int_uint_uint(1, 0x100000, 0x800);
#if REGION_PAL || REGION_KOR
        {
            W29B* w;
            if ((w = GuiWidget_FindChild_charP(g, "textbackground4")) != 0) w->flags &= ~2;
            if ((w = GuiWidget_FindChild_charP(g, "buttonsquare")) != 0) w->flags &= ~2;
            if ((w = GuiWidget_FindChild_charP(g, "accept")) != 0) w->flags &= ~2;
        }
#endif
    }
#if REGION_KOR
    {
        /* Korean: the press label is shown in both cases */
        W29B* w;
        if ((w = GuiWidget_FindChild_charP(g, "label_press")) != 0) w->flags &= ~2;
    }
#endif
}
/* merge_units: generate this block's code under its own pragmas */
#undef g_OptionsRecord /* merge_units */
#undef GuiGameOptions_SetValues /* merge_units */
#undef Gui_Canvas /* merge_units */
static inline void merge_flush_func_0029B1E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0029B1E0 */

/* merge_units: begin func_0029B350 */
#pragma push /* merge_units */
int GuiCanvas_GetClassName(void) {
    return (int)"GuiCanvas";
}
static inline void merge_flush_func_0029B350(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0029B350 */

/* merge_units: begin func_0029B360 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "vtable_base_dtor.h"
#pragma pop

char *strncpy(void *, const void *, int);

#pragma cplusplus on
struct W_0029B360 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual int IsA(char* type);
    char pad4[0x10 - 4]; int index; unsigned short flags; char pad16[0x88 - 0x16]; W_0029B360* link;
};
struct S_0029B360 {
    char pad0[0x80]; W_0029B360* p80; W_0029B360* p84; W_0029B360* p88;
#if REGION_PAL || REGION_KOR
    W_0029B360* p8C;
#endif
    W_0029B360* tab[4]; W_0029B360* tabLabel[4];
    W_0029B360* pAC; W_0029B360* pB0; char padB4[0x401 - 0xB4 - REGION_KSEL(REGION_SEL(0, 4), 4)]; unsigned char b401; char pad402[0x408 - 0x402];
    W_0029B360* p408; W_0029B360* p40C; W_0029B360* p410; W_0029B360* p414; W_0029B360* p418; W_0029B360* p41C;
    W_0029B360* p420; W_0029B360* p424; W_0029B360* p428; W_0029B360* p42C; W_0029B360* p430; W_0029B360* p434;
    char* t438[2]; char* t440[2]; char* t448[4]; char* t458; char* t45C; char* t460; char* t464;
};
extern "C" {
extern char* D_00506420[4];
extern char* D_00506430[4];
extern char* D_0048B8D0;
extern char* D_0048B8F8;
extern char D_004A7520[];
extern char D_004A9870[];
extern char D_004AA640[];
extern char D_004AAA80[];
void GuiWidget_onAdd(S_0029B360* self);
#if 0 /* merge_units */
W_0029B360* GuiWidget_FindChild_charP(S_0029B360* self, char* name);
#endif /* merge_units */
namespace mu_func_0029B360 { extern "C" W_0029B360* GuiWidget_FindChild_charP(S_0029B360* self, char* name); } /* merge_units */
#define GuiWidget_FindChild_charP mu_func_0029B360::GuiWidget_FindChild_charP /* merge_units */

#if 0 /* merge_units */
char* nGlobalization_GetString_charP(char* key);
#endif /* merge_units */
namespace mu_func_0029B360 { extern "C" char* nGlobalization_GetString_charP(char* key); } /* merge_units */
#define nGlobalization_GetString_charP mu_func_0029B360::nGlobalization_GetString_charP /* merge_units */

}
static inline W_0029B360* FindAs_0029B360(S_0029B360* self, char* name, char* type)
{
    W_0029B360* w = GuiWidget_FindChild_charP(self, name);
    return (w && w->IsA(type)) ? w : 0;
}
/* Looks up the child widgets and localised strings of the page. */
extern "C" void GuiGameOptions_onAdd(S_0029B360* self)
{
    char buf[32];
    int i;
    GuiWidget_onAdd(self);
    for (i = 0; i < 4; i++) {
        self->tab[i] = GuiWidget_FindChild_charP(self, D_00506420[i]);
        if (self->tab[i])
            self->tab[i]->flags &= ~4;
        self->tabLabel[i] = FindAs_0029B360(self, D_00506430[i], D_004A9870);
        if (self->tabLabel[i])
            self->tabLabel[i]->index = i;
    }
    self->pB0 = FindAs_0029B360(self, D_0048B8F8, D_004A7520);
    self->pAC = GuiWidget_FindChild_charP(self, D_0048B8D0);
    self->p80 = GuiWidget_FindChild_charP(self, "buttonsquare");
    self->p84 = GuiWidget_FindChild_charP(self, "buttonx");
    self->p88 = FindAs_0029B360(self, "label_to_map", D_004A7520);
#if REGION_PAL || REGION_KOR
    self->p8C = GuiWidget_FindChild_charP(self, "squarebutton_message");
#endif
    self->p408 = FindAs_0029B360(self, "value_manualaim", D_004A9870);
    self->p40C = FindAs_0029B360(self, "value_rumble", D_004A9870);
    self->p410 = FindAs_0029B360(self, "value_freelookx", D_004A9870);
    self->p414 = FindAs_0029B360(self, "value_freelooky", D_004A9870);
    self->p418 = FindAs_0029B360(self, "slider_sfx", D_004AAA80);
    self->p41C = FindAs_0029B360(self, "slider_voices", D_004AAA80);
    self->p420 = FindAs_0029B360(self, "slider_music", D_004AAA80);
    self->p424 = FindAs_0029B360(self, "value_mode_btn", D_004A9870);
    self->p428 = FindAs_0029B360(self, "slider_gamma", D_004AAA80);
    self->p42C = FindAs_0029B360(self, "value_videomode", D_004A9870);
    self->p430 = FindAs_0029B360(self, "player_list", D_004AA640);
    self->p434 = GuiWidget_FindChild_charP(self, "select_config_select");
    if (self->p430)
        self->p430->link = self->p434;
    { int j;
    for (j = 0; j < 2; j++) {
        sprintf(buf, "AudioMode%d", j);
        self->t438[j] = nGlobalization_GetString_charP(buf);
    } }
    { int j;
    for (j = 0; j < 2; j++) {
        sprintf(buf, "VideoMode%d", j);
        self->t440[j] = nGlobalization_GetString_charP(buf);
    } }
    { int j;
    for (j = 0; j < 4; j++) {
        sprintf(buf, "OptionsHeader%d", j);
        self->t448[j] = nGlobalization_GetString_charP(buf);
    } }
    self->t458 = nGlobalization_GetString_charP("ControlInvert");
    self->t45C = nGlobalization_GetString_charP("ControlNormal");
    self->t460 = nGlobalization_GetString_charP("MB_On");
    self->t464 = nGlobalization_GetString_charP("MB_Off");
#if REGION_PAL /* not Korean: the video mode row stays visible */
    if (self->p42C)
        self->p42C->flags &= ~2;
    { W_0029B360* w = GuiWidget_FindChild_charP(self, "label_videomode"); if (w) w->flags &= ~2; }
    { W_0029B360* w = GuiWidget_FindChild_charP(self, "textbackground107"); if (w) w->flags &= ~2; }
    { W_0029B360* w = GuiWidget_FindChild_charP(self, "textbackground87"); if (w) w->flags &= ~2; }
#endif
    self->b401 = 1;
}
/* merge_units: generate this block's code under its own pragmas */
#undef GuiWidget_FindChild_charP /* merge_units */
#undef nGlobalization_GetString_charP /* merge_units */
static inline void merge_flush_func_0029B360(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0029B360 */

/* merge_units: begin func_0029B920 */
#pragma push /* merge_units */
typedef struct Sub29B920 { char pad[0x14]; unsigned short flags; } Sub29B920;
typedef struct Obj29B920 {
    char pad0[0x78];
    int state;
    int t;
    char pad80[0xA8 - 0x80 + REGION_KSEL(REGION_SEL(0, 4), 4)];
    Sub29B920* sub;
    char padAC[0xB4 - 0xAC];
    int mode;
} Obj29B920;
void GuiWidget_onAdvanceTime(Obj29B920* o, float dt);
void nRumbleManager_NextFrame(float f);
#if 0 /* merge_units */
unsigned long cTimer_GetMillisecondTime(void);
#endif /* merge_units */

#if 0 /* merge_units */
void GuiGameOptions_RevertProscan(Obj29B920* o, int a);
#endif /* merge_units */

#if 0 /* merge_units */
void GuiGameOptions_UpdateKickList(Obj29B920* o);
#endif /* merge_units */

void GuiGameOptions_onAdvanceTime(Obj29B920* o, float dt)
{ extern unsigned long cTimer_GetMillisecondTime(void); extern void GuiGameOptions_RevertProscan(Obj29B920* o, int a); extern void GuiGameOptions_UpdateKickList(Obj29B920* o); /* merge_units */
    GuiWidget_onAdvanceTime(o, dt);
    nRumbleManager_NextFrame(dt / 30.0f);
    if (o->state == 1) {
        if (cTimer_GetMillisecondTime() - o->t > 8000) {
            GuiGameOptions_RevertProscan(o, 1);
        }
    }
    if (o->mode == 3) {
        GuiGameOptions_UpdateKickList(o);
    } else if (o->sub != 0 && (o->sub->flags & 4)) {
        if (NumClientConnections() < 2) {
            o->sub->flags &= ~4;
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0029B920(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0029B920 */

/* merge_units: begin func_0029BA10 */
#pragma push /* merge_units */
#define SOUND_EVENT_NO_PROTOS
typedef struct Voice_BA10 { char pad[0xC]; int id; } Voice_BA10;
typedef struct G_BA10 {
    void* vtbl;
    char pad4[0x48 - 4];
    int x48;
    char pad4c[0x78 - 0x4C];
    int x78;
    char pad7c[0xB4 - 0x7C + REGION_KSEL(REGION_SEL(0, 4), 4)];
    int xB4;
    char cfg[REGION_KSEL(REGION_SEL(0x28, 0x24), 0x24)];
    SoundRequest r1;
    SoundRequest r2;
} G_BA10;
void GuiWidget_ctor(void*);
void cGameOptions_ctor(void*);
static inline void Req_Init(SoundRequest* p, int type, __int128 name, Voice_BA10* voice, int x180) {
    int tmp; int* r;
    p->type = type;
    *(__int128*)p->name = name;
    p->voice = voice;
    if (voice) r = &voice->id; else { tmp = -1; r = &tmp; }
    p->voiceId = *r;
    p->x30 = 0; p->x34 = 0; p->x38 = 0;
    p->x184 = -1;
    p->x180 = x180;
}
void* GuiGameOptions_ctor(void* widget) {
    G_BA10* self = (G_BA10*)widget;
    SoundRequest* p;
    GuiWidget_ctor(self);
    self->vtbl = GuiSaveAgentWidget_vtable;
    self->x48 = -2;
    self->vtbl = ((char*)GuiGameOptions_vtable);
    cGameOptions_ctor(self->cfg);
    p = &self->r1;
    p->voiceId = -2;
    p->voice = 0;
    cFileMan_ctor_void(&p->a);
    cFileMan_ctor_void(&p->b);
    Req_Init(p, -1, -1, 0, 0);
    p->x186 = 0;
    p = &self->r2;
    p->voiceId = -2;
    p->voice = 0;
    cFileMan_ctor_void(&p->a);
    cFileMan_ctor_void(&p->b);
    Req_Init(p, -1, -1, 0, 0);
    p->x186 = 0;
    self->xB4 = 0;
    self->x78 = 0;
    ((unsigned char*)self)[0x400] = 0;
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0029BA10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0029BA10 */

/* merge_units: begin GuiSaveAgentWidget_dtor_2 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Derived destructor: restore vtable, run base destructor, optionally delete. */
DEFINE_VTABLE_BASE_DTOR(GuiSaveAgentWidget_dtor_2, GuiSaveAgentWidget_vtable, GuiWidget_dtor)
static inline void merge_flush_GuiSaveAgentWidget_dtor_2(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiSaveAgentWidget_dtor_2 */

/* merge_units: begin func_0029BBA0 */
#pragma push /* merge_units */
void cDME_DoQuit(signed char arg0, char* arg1, char* arg2); /* gsynth: defined below */
#if 0 /* merge_units */
int cPlayer_GetHuman(int arg0); /* gsynth: defined below */
#endif /* merge_units */
int cPlayer_GetHuman(); /* merge_units */

typedef struct Msg_BBA0 { void* vt; char pad[0x20]; int id; int arg; char pad2c[4]; } Msg_BBA0;
typedef struct Name_BBA0 { char pad[0x90]; } Name_BBA0;
#if 0 /* merge_units */
int cMessage_ctor_cMessageNameR(Msg_BBA0*, void*);
#endif /* merge_units */


int cNetMsg_GetInt(int*);
void* cMessage_dtor(void*, short);

#if 0 /* merge_units */
void* cGameSystem_GetPlayer(void*);
#endif /* merge_units */
int cGameSystem_GetPlayer(); /* merge_units */
#define cGameSystem_GetPlayer(...) ((void *)cGameSystem_GetPlayer(__VA_ARGS__)) /* merge_units */

#if 0 /* merge_units */
void* cPlayer_GetHuman(void*);
#endif /* merge_units */
int cPlayer_GetHuman(); /* merge_units */
#define cPlayer_GetHuman(...) ((void *)cPlayer_GetHuman(__VA_ARGS__)) /* merge_units */


int cGOBJ_GetGobjClientIndex(void*);
#if 0 /* merge_units */
char* nGlobalization_GetString_charP(char*);
#endif /* merge_units */


void cGameSystem_Restart(void*, int);
#if 0 /* merge_units */
void cDME_DoQuit(int, char*, char*);
#endif /* merge_units */
void cDME_DoQuit(signed char arg0, char* arg1, char* arg2); /* merge_units */


void pString_ctor(Name_BBA0*);
void Hud_FormatPlayerCalloutName(Name_BBA0*, int, int);
char* pString_CStr(Name_BBA0*);
extern char D_004AA960[];
extern char D_004AA970[];

void cNetKickMsg_NetReceive(void) { extern int cMessage_ctor_cMessageNameR(Msg_BBA0*, void*); extern char* nGlobalization_GetString_charP(char*); extern void cDME_DoQuit(int, char*, char*); /* merge_units */
    Msg_BBA0 m;
    Name_BBA0 nm;
    char buf[0x80];
    char* fmt;
    cMessage_ctor_cMessageNameR(&m, D_00506440);
    m.vt = D_004DD5E0;
    cNetMsg_GetInt(&m.id);
    cNetMsg_GetInt(&m.arg);
    if (cGameSystem_GetPlayer(gGameSystem) && cPlayer_GetHuman(cGameSystem_GetPlayer(gGameSystem))
        && m.arg == cGOBJ_GetGobjClientIndex(cPlayer_GetHuman(cGameSystem_GetPlayer(gGameSystem)))) {
        fmt = nGlobalization_GetString_charP(D_004AA960);
        if (!fmt) {
            cGameSystem_Restart(gGameSystem, 2);
            cDME_DoQuit(1, D_004AA970, 0);
        } else {
            pString_ctor(&nm);
            Hud_FormatPlayerCalloutName(&nm, m.id, 0);
            sprintf(buf, fmt, pString_CStr(&nm));
            cGameSystem_Restart(gGameSystem, 2);
            cDME_DoQuit(1, D_004AA970, buf);
        }
    }
    m.vt = cNetMsg_vtable;
    cMessage_dtor(&m, 0);
}
/* merge_units: generate this block's code under its own pragmas */
#undef cGameSystem_GetPlayer /* merge_units */
#undef cPlayer_GetHuman /* merge_units */
static inline void merge_flush_func_0029BBA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0029BBA0 */

/* merge_units: begin func_0029BD00 */
#pragma push /* merge_units */
#pragma mpwc_relax on
/*fc*/
extern signed char cDME_m_bQuit;
extern signed char cDME_m_ErrStr;
extern signed char cDME_m_ErrMsg;
extern signed char D_005723B0;

#if REGION_KOR
extern unsigned char KOR_0058F900;
void cDME_DoQuit(signed char arg0, char *arg1, char *arg2) {
    if (KOR_0058F900) return;
    D_005723B0 = arg0;
    cDME_m_bQuit = 1;
    strncpy(&cDME_m_ErrStr, arg1, 0x10);
    if (arg2 != 0) {
        strncpy(&cDME_m_ErrMsg, arg2, 0x80);
    } else {
        cDME_m_ErrMsg = 0;
    }
    KOR_0058F900 = 1;
}
#else
#if REGION_PAL
extern unsigned char D_pal_0057D440;

void cDME_DoQuit(signed char arg0, char *arg1, char *arg2) {
    if (D_pal_0057D440 == 0) {
        D_005723B0 = arg0;
        cDME_m_bQuit = 1;
        strncpy(&cDME_m_ErrStr, arg1, 0x10);
        if (arg2 != 0) {
            strncpy(&cDME_m_ErrMsg, arg2, 0x80);
        } else {
            cDME_m_ErrMsg = 0;
        }
        D_pal_0057D440 = 1;
    }
}
#else
void cDME_DoQuit(signed char arg0, char *arg1, char *arg2) {
    D_005723B0 = arg0;
    cDME_m_bQuit = 1;
    strncpy(&cDME_m_ErrStr, arg1, 0x10);
    if (arg2 != 0) {
        strncpy(&cDME_m_ErrMsg, arg2, 0x80);
        return;
    }
    cDME_m_ErrMsg = 0;
}
#endif
#endif
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0029BD00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0029BD00 */

/* merge_units: begin func_0029BD70 */
#pragma push /* merge_units */
#pragma push

int cPlayer_GetHuman(int arg0) {
    int v = F_(arg0, 0x30, int); return (v && F_(v, 0x4C, int) == cHuman_mSubclassId) ? v : 0;
}
#pragma pop
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0029BD70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0029BD70 */

/* merge_units: begin func_0029BDA0 */
#pragma push /* merge_units */
int cGameSystem_GetPlayer(char* self) {
    return *(int*)(self + REGION_KSEL(REGION_SEL(188, 0xc4), 0xc4));
}
static inline void merge_flush_func_0029BDA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0029BDA0 */

/* merge_units: begin func_0029BDB0 */
#pragma push /* merge_units */
#pragma mpwc_relax on
int cNetObj_GetPlayer(int);

int NumClientConnections(void) {
    int var_s1;
    int var_s0;

    if (cDME_m_bIsMultiplayer == 0) {
        return 1;
    }
    var_s1 = 0;
    var_s0 = 0;
    do {
        if (cNetObj_GetPlayer(var_s0) != 0) {
            var_s1 += 1;
        }
        var_s0 += 1;
    } while (var_s0 < 4);
    return var_s1;
}
static inline void merge_flush_func_0029BDB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0029BDB0 */

/* merge_units: begin func_0029BE20 */
#pragma push /* merge_units */
typedef struct cNetKickMsg { char pad[0x24]; int player; int reason; } cNetKickMsg;

extern unsigned char* cNetMsg_sBuffPtr; /* network write cursor */

static inline void write16(int v)
{
    short s = v;
    *cNetMsg_sBuffPtr++ = s;
    *cNetMsg_sBuffPtr++ = s >> 8;
}

static inline void write32(int v)
{
    write16((unsigned short)v);
    write16(v >> 16);
}

/* cNetKickMsg virtual 4: writes the player and reason as 32-bit little-endian values. */
void cNetKickMsg_Pack(cNetKickMsg* self)
{
    write32(self->player);
    write32(self->reason);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0029BE20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0029BE20 */

/* merge_units: begin func_0029BF70 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit: GuiGameOptions.cc. Functions are named by address
 * until real names are known.
 */


extern int D_00506448;

int cNetKickMsg_GetMsgId(void) {
    return D_00506448;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0029BF70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0029BF70 */

/* merge_units: begin func_0029BF80 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "net_msg_clone.h"

/* Clone a network message. */
extern "C" { char D_004AA980[] = "GuiGameOptions.cc"; }
DEFINE_NET_MSG_CLONE(cNetKickMsg_Clone, 0x2C, D_004AA980, REGION_KSEL(0x8E, 0x8f), D_004DD5E0,
                     NMC_W(0x24); NMC_W(0x28))
static inline void merge_flush_func_0029BF80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0029BF80 */

/* merge_units: begin std_basic_string_char_char_traits_char_ctor_charP_3 */
#pragma push /* merge_units */
typedef struct String {
    int a, b, c;
} String;

/* Empty tag object passed by value (an allocator in the original C++). */
typedef struct Tag {
    signed char unused;
} Tag;

extern int strlen(const char*);
extern void std_basic_string_char_char_traits_char_reserve(String*, int);
#if 0 /* merge_units */
extern void std_basic_string_char_char_traits_char_do_replace(String*, int, int, const char*, const char*, Tag);
#endif /* merge_units */



/* Constructs a string from a C string. */
String* std_basic_string_char_char_traits_char_ctor_charP_3(String* self, const char* text) { extern void std_basic_string_char_char_traits_char_do_replace(String*, int, int, const char*, const char*, Tag); /* merge_units */
    Tag tag;
    int len;
    self->a = 0;
    self->b = 0;
    self->c = 0;
    len = strlen(text);
    std_basic_string_char_char_traits_char_reserve(self, len);
    std_basic_string_char_char_traits_char_do_replace(self, 0, 0, text, text + len, tag);
    return self;
}
static inline void merge_flush_std_basic_string_char_char_traits_char_ctor_charP_3(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_basic_string_char_char_traits_char_ctor_charP_3 */

/* merge_units: begin func_0029C120 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "string_replace_range_xd.h"
#pragma pop
#pragma push
#pragma cplusplus on
#include "string_reserve.h"
#pragma pop

#pragma cplusplus on

extern "C" {
char D_004AA9A0[] = "basic_string: out_of_range";
}
extern "C" {
char D_004AA9C0[] = "basic_string: length_error";
}
DEFINE_STRING_REPLACE_RANGE_XD(String_Replace_29C120, D_004AA9A0, D_004AA9C0, D_0049ADE0, 0x5C, D_0049AE90, 0x64, D_0048B910, D_0048B918, Libc_Memmove, std_basic_string_char_char_traits_char_assign_charP_charP_intP, String_Dtor)
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0029C120(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0029C120 */

/* merge_units: begin func_0029C590 */
#pragma push /* merge_units */
#pragma cplusplus on

extern "C" {
char D_004AA9E0[] = "basic_string::reserve length_error";
}
DEFINE_STRING_RESERVE(String_Reserve_29C590, D_004AA9E0, D_0049ADE0, 0x5C, D_0049AE90, 0x64)
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0029C590(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0029C590 */

/* merge_units: begin String_Dtor_5 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "stream_string_dtor.h"

/* Destroy a string holder: free heap storage, optionally delete. */
DEFINE_STREAM_STRING_DTOR(String_Dtor_5)
static inline void merge_flush_String_Dtor_5(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end String_Dtor_5 */

/* merge_units: begin std_basic_string_char_char_traits_char_assign_charP_charP_intP_3 */
#pragma push /* merge_units */
/* Short-string-optimized string: bit 0 of the first byte marks heap storage. */
typedef struct SsoString_asic_string_char_char_traits_char_assign_charP_charP_intP_3 {
    union {
        struct { unsigned char isLong : 1; unsigned char shortLen : 7; } s;
        int flags;
    } h;
    int longLen;
    char* longData;
} SsoString_asic_string_char_char_traits_char_assign_charP_charP_intP_3;

typedef struct Allocator { char unused; } Allocator; /* empty allocator object passed by value */

/* Replaces count characters at pos with the range [first, last). */
#if 0 /* merge_units */
extern void* std_basic_string_char_char_traits_char_do_replace(SsoString_asic_string_char_char_traits_char_assign_charP_charP_intP_3* str, int pos, int count, const char* first, const char* last, Allocator alloc);
#endif /* merge_units */



/* Assigns the range [first, last) to the string (replaces the whole contents). */
void* std_basic_string_char_char_traits_char_assign_charP_charP_intP_3(SsoString_asic_string_char_char_traits_char_assign_charP_charP_intP_3* str, const char* first, const char* last)
{ extern void* std_basic_string_char_char_traits_char_do_replace(SsoString_asic_string_char_char_traits_char_assign_charP_charP_intP_3* str, int pos, int count, const char* first, const char* last, Allocator alloc); /* merge_units */
    Allocator alloc;
    int len;
    if (!(str->h.flags & 1))
        len = (unsigned char)str->h.s.shortLen;
    else
        len = str->longLen;
    return std_basic_string_char_char_traits_char_do_replace(str, 0, len, first, last, alloc);
}
static inline void merge_flush_std_basic_string_char_char_traits_char_assign_charP_charP_intP_3(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_basic_string_char_char_traits_char_assign_charP_charP_intP_3 */

/* merge_units: begin func_0029CA10 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Factory: allocate and construct. */
extern "C" { char D_004AAA28[] = "guiWidget.hh"; }
DEFINE_GUARDED_NEW_CTOR(ConcreteWidgetClassRep_GuiGameOptions_Create, 0x470, D_004AAA28, GuiGameOptions_ctor)
static inline void merge_flush_func_0029CA10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0029CA10 */
