/*
 * SFOGame/Source/GuiGameOptions: 25 files, 002994B0-0029A190
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

#include "region.h"
/* merge_units: begin func_002994B0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#include "types.h"

typedef struct Alloc { char tag; } Alloc;
typedef struct ShortHdr { unsigned char isLong : 1; unsigned char len : 7; } ShortHdr;
typedef struct SsoString { union { unsigned int word; ShortHdr s; } hdr; int longLen; } SsoString;

extern void std_basic_string_char_char_traits_char_do_replace(SsoString* self, int pos, int n, const char* first, const char* last, Alloc alloc);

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
#pragma dont_reuse_strings on /* merge_units */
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
#pragma dont_reuse_strings on /* merge_units */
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
#pragma dont_reuse_strings on /* merge_units */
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
#define GuiGameOptions_onInput(a0, a1) ((void)GuiGameOptions_onInput((void *)(a0), (void *)(a1))) /* merge_units */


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
#define GuiGameOptions_onWake(a0) (GuiGameOptions_onWake((void *)(a0))) /* merge_units */

extern void GuiGameOptions_onAdd();
extern void GuiGameOptions_onAdvanceTime();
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
extern void * const D_004DD580[];
extern char D_004E1220[];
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
        p->vt = D_004E1220;
        GuiWidget_dtor(p, 0);
    }
}
O2995D0* GuiGameOptions_dtor(O2995D0* self, short del)
{
    if (self) {
        self->vt = ((char*)D_004DD580);
        M2995D0_dtor(&self->m270);
        M2995D0_dtor(&self->mE0);
        Base2995D0(self);
        if (del > 0)
            operator_delete(self);
    }
    return self;
}
void * const D_004DD580[24] = { (void*)0x0, (void*)0x0, (void*)GuiGameOptions_dtor, (void*)GuiGameOptions_onAdd, (void*)GuiWidget_onRemove, (void*)GuiWidget_onActivate, (void*)GuiWidget_onDeactivate, (void*)GuiGameOptions_onWake, (void*)GuiGameOptions_onSleep, (void*)GuiWidget_onGainFocus, (void*)GuiWidget_onLoseFocus, (void*)GuiGameOptions_onInput, (void*)GuiWidget_onRender, (void*)GuiWidget_onAction, (void*)GuiGameOptions_onAdvanceTime, (void*)GuiGameOptions_onMessage, (void*)GuiWidget_Load, (void*)GuiWidget_FindFirstFocus, (void*)GuiWidget_FindLastFocus, (void*)GuiWidget_FindNextFocus, (void*)GuiWidget_FindPrevFocus, (void*)GuiGameOptions_GetClassName, (void*)GuiGameOptions_IsClass, (void*)GuiGameOptions_OnSaveDone };
#undef GuiGameOptions_onInput /* merge_units */
#undef GuiGameOptions_onWake /* merge_units */
static inline void merge_flush_func_002995D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002995D0 */

/* merge_units: begin func_00299690 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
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
#pragma dont_reuse_strings on /* merge_units */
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
#pragma dont_reuse_strings on /* merge_units */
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
#define GuiGameOptions_SetValues(a0, a1) (GuiGameOptions_SetValues((void *)(a0), (a1))) /* merge_units */
                                 
int cGameFrontEnd_Restore(int);                               
int cGameFrontEnd_Suspend(int, int);                            
int cGameFrontEnd_PopMessageBox(int, int);                          
int cGameOptions_Apply(int , int);                         
extern float D_004C1FC8;
extern int D_004FFC04;
extern int D_005383C0;

void GuiGameOptions_RevertProscan(int arg0, int arg1) {
    F_(arg0, 0x78, int) = 0;
    F_(arg0, REGION_KSEL(REGION_SEL(0xD8, 0xdc), 0xdc), int) = 0;
    GuiGameOptions_SetValues(arg0, 0x800);
    cGameFrontEnd_Suspend(D_004FFC04, 1);
    cGameOptions_Apply(arg0 + REGION_KSEL(REGION_SEL(0xB8, 0xbc), 0xbc), 0x800);
    cGameFrontEnd_Restore(D_004FFC04);
    D_005383C0 = (int) (F_(arg0, REGION_KSEL(REGION_SEL(0xD4, 0xd8), 0xd8), float) * D_004C1FC8) & 0xFF;
    if (arg1 != 0) {
        cGameFrontEnd_PopMessageBox(D_004FFC04, F_(arg0, 0x48, int));
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef GuiGameOptions_SetValues /* merge_units */
static inline void merge_flush_func_002996D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002996D0 */

/* merge_units: begin func_00299780 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
int Gui_Manager();                                
#if 0 /* merge_units */
int Gui_Canvas();
#endif /* merge_units */
void* Gui_Canvas(void); /* merge_units */
#define Gui_Canvas() ((int)Gui_Canvas()) /* merge_units */


                                
int GuiCanvas_Transition(int, int , int);                  
int GuiManager_OpenGui(int, int *, int *);                   
int GuiStartMenu_ReturnToMenu();                                  

void GuiGameOptions_ExitScreen(int arg0) {
    int temp_s0;

    if (F_(arg0, 0x400, unsigned char) != 0) {
        GuiStartMenu_ReturnToMenu();
        return;
    }
    temp_s0 = GuiManager_OpenGui(Gui_Manager(), ((int*)"GuiTitleScreen"), ((int*)REGION_KSEL("TITLESCR", "TITLE_K")));
    GuiCanvas_Transition(Gui_Canvas(), arg0, temp_s0);
}
/* merge_units: generate this block's code under its own pragmas */
#undef Gui_Canvas /* merge_units */
static inline void merge_flush_func_00299780(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00299780 */

/* merge_units: begin func_00299800 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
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
#pragma dont_reuse_strings on /* merge_units */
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
#define GuiCanvas_SetFocus(a0, a1) (GuiCanvas_SetFocus((a0), (void *)(a1))) /* merge_units */



#if 0 /* merge_units */
void GuiWidget_SendMessage(void* a, void* b, int c, int d, int e);
#endif /* merge_units */
#define GuiWidget_SendMessage(a0, a1, a2, a3, a4) (GuiWidget_SendMessage((a0), (a1), (a2), (a3), (a4))) /* merge_units */



#if 0 /* merge_units */
void GuiGameOptions_UpdateHints(S2998B0* s);
#endif /* merge_units */
void GuiGameOptions_UpdateHints(int arg0); /* merge_units */
#define GuiGameOptions_UpdateHints(a0) (GuiGameOptions_UpdateHints((int)(a0))) /* merge_units */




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
#undef GuiWidget_SendMessage /* merge_units */
#undef GuiGameOptions_UpdateHints /* merge_units */
static inline void merge_flush_func_002998B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002998B0 */

/* merge_units: begin func_002999B0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#if 0 /* merge_units */
int nGlobalization_GetString_charP(int *, int );
#endif /* merge_units */
int nGlobalization_GetString_charP(...); /* merge_units */
#define nGlobalization_GetString_charP(a0, a1) (nGlobalization_GetString_charP((int *)(a0), (int)(a1))) /* merge_units */
                    
int GuiTextWidget_SetText(int, int, int);                       

#pragma opt_common_subs off
void GuiGameOptions_UpdateHints(int arg0) {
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
#undef nGlobalization_GetString_charP /* merge_units */
static inline void merge_flush_func_002999B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002999B0 */

/* merge_units: begin func_00299AA0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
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
#define GuiTextWidget_SetText(a0, a1, a2) (GuiTextWidget_SetText((int)(a0), (int)(a1), (a2))) /* merge_units */




void GuiArrayWidget_SetSelected(void* w, int a, int b);
#if 0 /* merge_units */
void GuiGameOptions_UpdateHints(S_299AA0* self);
#endif /* merge_units */
#define GuiGameOptions_UpdateHints(a0) (GuiGameOptions_UpdateHints((int)(a0))) /* merge_units */





void GuiGameOptions_SelectGroup(S_299AA0* self, int idx) {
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
#undef GuiTextWidget_SetText /* merge_units */
#undef GuiGameOptions_UpdateHints /* merge_units */
static inline void merge_flush_func_00299AA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00299AA0 */

/* merge_units: begin func_00299B90 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
struct Ev_00299B90 { unsigned short type; unsigned short f2; unsigned short f4; unsigned short f6; unsigned short btn; };
struct W_00299B90 { char pad0[0x10]; int f10; unsigned short flags; char pad16[0x4E]; int x64; };
struct Ui_00299B90 { char pad[0x20]; W_00299B90* f20; };
struct S_00299B90 {
    char pad0[0x1C]; Ui_00299B90* x1C; char pad20[0x84 - 0x20]; W_00299B90* p84;
    char pad88[0xB8 - 0x88 + REGION_KSEL(REGION_SEL(0, 4), 4)]; char xB8[0xC]; float fC4; char padC8[0x270 - 0xC8 - REGION_KSEL(REGION_SEL(0, 4), 4)];
    char action[0x400 - 0x270]; unsigned char b400; char pad401[0x41C - 0x401]; W_00299B90* p41C;
};
extern "C" {
typedef struct SoundRequest {
    char pad000[0x48];
    char partA[0x9C];
    char partB[0xAC];
} SoundRequest;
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
extern char g_Game[];
extern char D_004DADF0[];
extern char D_004DAE10[];
#if 0 /* merge_units */
Ui_00299B90* Gui_Canvas(void);
#endif /* merge_units */
#define Gui_Canvas() ((Ui_00299B90 *)Gui_Canvas()) /* merge_units */




#if 0 /* merge_units */
void GuiGameOptions_DeactivateGroup(S_00299B90* self);
#endif /* merge_units */
#define GuiGameOptions_DeactivateGroup(a0) (GuiGameOptions_DeactivateGroup((Menu299 *)(a0))) /* merge_units */



#if 0 /* merge_units */
void GuiGameOptions_ExitScreen(S_00299B90* self);
#endif /* merge_units */
#define GuiGameOptions_ExitScreen(a0) (GuiGameOptions_ExitScreen((int)(a0))) /* merge_units */



#if 0 /* merge_units */
void GuiGameOptions_ActivateGroup(S_00299B90* self);
#endif /* merge_units */
#define GuiGameOptions_ActivateGroup(a0) (GuiGameOptions_ActivateGroup((S2998B0 *)(a0))) /* merge_units */




#if 0 /* merge_units */
void GuiGameOptions_ApplySettings(S_00299B90* self, int a);
#endif /* merge_units */
struct G_AD10; /* merge_units */
void GuiGameOptions_ApplySettings(G_AD10* g, int apply); /* merge_units */
#define GuiGameOptions_ApplySettings(a0, a1) (GuiGameOptions_ApplySettings((G_AD10 *)(a0), (a1))) /* merge_units */

void GuiStartMenu_PopStartMenu(S_00299B90* self);
#if 0 /* merge_units */
void cGameOptions_Apply(void* p, int n);
#endif /* merge_units */
#define cGameOptions_Apply(a0, a1) ((void)cGameOptions_Apply((int)(a0), (a1))) /* merge_units */



void cSndFx_ctor_int_charP_cGOBJP_int(SoundRequest* req, int kind, void* name, int a, int b);
void cStopSoundMsg_ctor_cSndFxR_bool(SoundEventMsg* msg, void* action, int flags);
void QueueMessage_cMessageR_cSystemP_int(void* msg, void* target, int flags);
#if 0 /* merge_units */
void* cFileMan_dtor(void* part, short flags);
#endif /* merge_units */
#define cFileMan_dtor(a0, a1) (cFileMan_dtor((a0), (a1))) /* merge_units */




#if 0 /* merge_units */
void* cMessage_dtor(void* msg, short flags);
#endif /* merge_units */
#define cMessage_dtor(a0, a1) (cMessage_dtor((a0), (a1))) /* merge_units */




void cSndFx_SetSndFx(void* action, int kind, char* voice, int a, int b);
void SoundMsg_WrapAction(SoundMsg* msg, void* action);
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
                cFileMan_dtor(req.partB, -1);
                cFileMan_dtor(req.partA, -1);
                evm.flag = 1;
                QueueMessage_cMessageR_cSystemP_int(&evm, g_Game, 1);
                cSndFx_SetSndFx(self->action, 4, D_0048B908, 0, 0);
                SoundMsg_WrapAction(&play, self->action);
                play.flag = 1;
                QueueMessage_cMessageR_cSystemP_int(&play, g_Game, 1);
                play.vtbl = D_004DAE10;
                cFileMan_dtor(play.partB, -1);
                cFileMan_dtor(play.partA, -1);
                cMessage_dtor(&play, 0);
                evm.vtbl = D_004DADF0;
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
#undef cFileMan_dtor /* merge_units */
#undef cMessage_dtor /* merge_units */
static inline void merge_flush_func_00299B90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00299B90 */

/* merge_units: begin cPlaySoundMsg_dtor_29A070 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on

/* Message destructor: payload members, then cMessage base. */
DEFINE_MESSAGE_TWO_MEMBER_DTOR(cPlaySoundMsg_dtor_29A070, D_004DAE10)
static inline void merge_flush_cPlaySoundMsg_dtor_29A070(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cPlaySoundMsg_dtor_29A070 */

/* merge_units: begin cStopSoundMsg_dtor_2 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on

/* Message destructor: payload members, then cMessage base. */
DEFINE_MESSAGE_TWO_MEMBER_DTOR(cStopSoundMsg_dtor_2, D_004DADF0)
static inline void merge_flush_cStopSoundMsg_dtor_2(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cStopSoundMsg_dtor_2 */

/* merge_units: begin func_0029A190 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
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
extern unsigned char g_IsMultiplayer;
extern int g_HumanActorClassKey;
#if 0 /* merge_units */
extern void* D_004FFC04;
#endif /* merge_units */
#define D_004FFC04 (*(void **)&D_004FFC04) /* merge_units */

extern Net_A190* g_LocalPlayer;
extern char D_004DAE30[];
extern char D_004DD5E0[];
extern char D_004DCF10[];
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
#define nGlobalization_GetString_charP(a0) ((char *)nGlobalization_GetString_charP((char *)(a0))) /* merge_units */

int cGameFrontEnd_PushMessageBox(void* fe, int kind, char* title, char* text, Hud_A190* owner, int id REGION_PAL_ARG(int) REGION_KARG(int));
void std_basic_string_char_char_traits_char_ctor_charP(Str_A190* s, char* text);
char* std_basic_string_char_char_traits_char_c_str(Str_A190* s);
void* String_Dtor(void* s, short flags);
#if 0 /* merge_units */
void GuiGameOptions_SelectGroup(Hud_A190* self, int idx);
#endif /* merge_units */
#define GuiGameOptions_SelectGroup(a0, a1) (GuiGameOptions_SelectGroup((S_299AA0 *)(a0), (a1))) /* merge_units */

#if 0 /* merge_units */
void GuiGameOptions_ActivateGroup(Hud_A190* self);
#endif /* merge_units */
#define GuiGameOptions_ActivateGroup(a0) (GuiGameOptions_ActivateGroup((S2998B0 *)(a0))) /* merge_units */

#if 0 /* merge_units */
void GuiGameOptions_RevertProscan(Hud_A190* self, int a);
#endif /* merge_units */
#define GuiGameOptions_RevertProscan(a0, a1) (GuiGameOptions_RevertProscan((int)(a0), (a1))) /* merge_units */

#if 0 /* merge_units */
void GuiGameOptions_SetValues(Hud_A190* self, int mask);
#endif /* merge_units */
struct Hud_AA50; /* merge_units */
#define GuiGameOptions_SetValues(a0, a1) ((void)GuiGameOptions_SetValues((Hud_AA50 *)(a0), (a1))) /* merge_units */


#if 0 /* merge_units */
void cGameOptions_Apply(void* p, int mask);
#endif /* merge_units */
#define cGameOptions_Apply(a0, a1) ((void)cGameOptions_Apply((int)(a0), (a1))) /* merge_units */

void nRumbleManager_Start(float f, int a, int b, int c, int d);
int GuiTextListWidget_GetItemText(Wdg_A190* w, int idx);
int GuiTextListWidget_GetItemId(Wdg_A190* w, int idx);
#if 0 /* merge_units */
void cGameFrontEnd_Suspend(void* fe, int a);
#endif /* merge_units */
#define cGameFrontEnd_Suspend(a0, a1) ((void)cGameFrontEnd_Suspend((int)(a0), (a1))) /* merge_units */

#if 0 /* merge_units */
void cGameFrontEnd_Restore(void* fe);
#endif /* merge_units */
#define cGameFrontEnd_Restore(a0) ((void)cGameFrontEnd_Restore((int)(a0))) /* merge_units */

long long cTimer_GetMillisecondTime(void);
void cMessage_ctor_cMessageNameR(void* msg, void* type);
void cNetObj_SendMessage_int_cMessageR_int_int(int a, void* msg, int b, int c);
#if 0 /* merge_units */
void* cMessage_dtor(void* msg, short flags);
#endif /* merge_units */
#define cMessage_dtor(a0, a1) (cMessage_dtor((a0), (a1))) /* merge_units */



#if 0 /* merge_units */
void* cFileMan_dtor(void* part, short flags);
#endif /* merge_units */
#define cFileMan_dtor(a0, a1) (cFileMan_dtor((a0), (a1))) /* merge_units */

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
static inline int LocalId_A190(Plr_A190* p) { int id; if (g_IsMultiplayer) { if (IsLocal_A190(p)) id = ((p->flags & 0x7F000000) >> 24) - 1; else id = -1; } else id = 0; return id; }
static inline Plr_A190* AsHuman_A190(Plr_A190* p) { return (p && p->kind == g_HumanActorClassKey) ? p : 0; }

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
                { char* txt = std_basic_string_char_char_traits_char_c_str(&s); cGameFrontEnd_PushMessageBox(D_004FFC04, 5, std_basic_string_char_char_traits_char_c_str(&t), txt, self, REGION_KSEL(REGION_SEL(0xB, 0xC), 0xB) REGION_PAL_ARG(0) REGION_KARG(0)); }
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
                    m.vtbl = D_004DCF10;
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
            QueueMessage_cMessageR_cSystemP_int(&ev, g_Game, 1);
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
#undef GuiGameOptions_SelectGroup /* merge_units */
#undef GuiGameOptions_ActivateGroup /* merge_units */
#undef GuiGameOptions_RevertProscan /* merge_units */
#undef GuiGameOptions_SetValues /* merge_units */
#undef cGameOptions_Apply /* merge_units */
#undef cGameFrontEnd_Suspend /* merge_units */
#undef cGameFrontEnd_Restore /* merge_units */
#undef cMessage_dtor /* merge_units */
#undef cFileMan_dtor /* merge_units */
static inline void merge_flush_func_0029A190(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0029A190 */

/* merge_units: begin cPlaySoundMsg_dtor_void_3 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on

/* Message destructor: payload members, then cMessage base. */
DEFINE_MESSAGE_TWO_MEMBER_DTOR(cPlaySoundMsg_dtor_void_3, D_004DAE30)
static inline void merge_flush_cPlaySoundMsg_dtor_void_3(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cPlaySoundMsg_dtor_void_3 */

/* merge_units: begin func_0029A9E0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma push
#pragma cplusplus on
#include "vtable2_base_dtor.h"
#pragma pop

#pragma cplusplus on

/* Two-level destructor: restore vtables, run base destructor, optionally delete. */
DEFINE_VTABLE2_BASE_DTOR(cNetKickMsg_dtor, D_004DD5E0, D_004DCF10, cMessage_dtor)
static inline void merge_flush_func_0029A9E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0029A9E0 */

/* merge_units: begin func_0029AA50 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on

struct Wdg_AA50;
extern "C" {
#if 0 /* merge_units */
void GuiTextWidget_SetText(Wdg_AA50* w, char* text, int flags);
#endif /* merge_units */
#define GuiTextWidget_SetText(a0, a1, a2) ((void)GuiTextWidget_SetText((int)(a0), (int)(a1), (a2))) /* merge_units */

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
#pragma dont_reuse_strings on /* merge_units */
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
#pragma dont_reuse_strings on /* merge_units */
#define D_004FFC04 (*(void **)&D_004FFC04) /* merge_units */
typedef struct C_AD10 { int a; unsigned char b4, b5, b6, b7; float f8, fc, f10; int f14; unsigned char b18, b19; char p1a[2]; float f1c; int f20; } C_AD10;
typedef struct G_AD10 { char pad[0x4C]; unsigned char b4c; char pad4d[0xB8 - 0x4D + REGION_KSEL(REGION_SEL(0, 4), 4)]; C_AD10 cfg; char pad3[0x401 - 0xDC - REGION_KSEL(REGION_SEL(0, 4), 4)]; unsigned char b401; } G_AD10;
extern C_AD10* g_OptionsRecord;
extern int cGameOptions_GetDifferenceMask(C_AD10*, C_AD10*);
#if 0 /* merge_units */
extern void cGameOptions_Apply(C_AD10*, int);
#endif /* merge_units */
#define cGameOptions_Apply(a0, a1) ((void)cGameOptions_Apply((int)(a0), (a1))) /* merge_units */


extern void GuiSaveAgentWidget_HandleEvent(G_AD10*);
#if 0 /* merge_units */
extern void cGameFrontEnd_Suspend(void*, int);
#endif /* merge_units */
#define cGameFrontEnd_Suspend(a0, a1) ((void)cGameFrontEnd_Suspend((int)(a0), (a1))) /* merge_units */


#if 0 /* merge_units */
extern void cGameFrontEnd_Restore(void*);
#endif /* merge_units */
#define cGameFrontEnd_Restore(a0) ((void)cGameFrontEnd_Restore((int)(a0))) /* merge_units */

#if 0 /* merge_units */
extern void GuiWidget_SendMessage(G_AD10*, void*, int, int, int);
#endif /* merge_units */
#define GuiWidget_SendMessage(a0, a1, a2, a3, a4) (GuiWidget_SendMessage((void *)(a0), (a1), (a2), (a3), (a4))) /* merge_units */


void GuiGameOptions_ApplySettings(G_AD10* g, int apply) {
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
#undef cGameOptions_Apply /* merge_units */
#undef cGameFrontEnd_Suspend /* merge_units */
#undef cGameFrontEnd_Restore /* merge_units */
#undef GuiWidget_SendMessage /* merge_units */
static inline void merge_flush_func_0029AD10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0029AD10 */

/* merge_units: begin func_0029AE60 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
struct Ctl_29AE60 { VPAD16(a) VPAD2(b) VPAD1(c) virtual unsigned char IsLocal(); };
struct Plr_29AE60 { char pad[0xC]; unsigned int flags; char pad10[4]; unsigned char b14; char pad15[0x43]; Ctl_29AE60* ctl; };
struct Menu_29AE60 { char pad[0x54]; int sel; char pad58[0x3C]; int count; };
struct Wid_29AE60 { char pad[0x14]; unsigned short flags; };
struct Mgr_29AE60 { char pad[0x20]; Menu_29AE60* active; };
struct Self_29AE60 { char pad[REGION_KSEL(REGION_SEL(0xA4, 0xa8), 0xa8)]; int fA4; Wid_29AE60* fA8; char padAC[0x430 - 0xAC - REGION_KSEL(REGION_SEL(0, 4), 4)]; Menu_29AE60* menu; Wid_29AE60* w434; };
extern "C" {
Plr_29AE60* cNetObj_GetPlayer(int i);
#if 0 /* merge_units */
void GuiGameOptions_DeactivateGroup(Self_29AE60* self);
#endif /* merge_units */
#define GuiGameOptions_DeactivateGroup(a0) (GuiGameOptions_DeactivateGroup((Menu299 *)(a0))) /* merge_units */

int NumClientConnections(void);
void Hud_AppendCalloutName(char* buf, Plr_29AE60* p, int idx, int x);
#if 0 /* merge_units */
Mgr_29AE60* Gui_Canvas(void);
#endif /* merge_units */
#define Gui_Canvas() ((Mgr_29AE60 *)Gui_Canvas()) /* merge_units */





#if 0 /* merge_units */
void GuiCanvas_SetFocus(Mgr_29AE60* m, int x);
#endif /* merge_units */
#define GuiCanvas_SetFocus(a0, a1) (GuiCanvas_SetFocus((void *)(a0), (void *)(a1))) /* merge_units */

void GuiTextListWidget_Clear(Menu_29AE60* m);
void GuiTextListWidget_AddItem(Menu_29AE60* m, char* s, int idx, int x);
#if 0 /* merge_units */
void GuiArrayWidget_SetSelected(Menu_29AE60* m, int a, int sel);
#endif /* merge_units */
#define GuiArrayWidget_SetSelected(a0, a1, a2) (GuiArrayWidget_SetSelected((void *)(a0), (a1), (a2))) /* merge_units */

}
static inline unsigned char IsLocal_29AE60(Plr_29AE60* p) { unsigned char r = 0; if (p->ctl && p->ctl->IsLocal()) r = 1; return r; }
static inline int LocalId_29AE60(Plr_29AE60* p) { int id; if (g_IsMultiplayer) { if (IsLocal_29AE60(p)) id = ((p->flags & 0x7F000000) >> 24) - 1; else id = -1; } else id = 0; return id; }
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
#undef GuiGameOptions_DeactivateGroup /* merge_units */
#undef Gui_Canvas /* merge_units */
#undef GuiCanvas_SetFocus /* merge_units */
#undef GuiArrayWidget_SetSelected /* merge_units */
static inline void merge_flush_func_0029AE60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0029AE60 */

/* merge_units: begin func_0029B070 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct G_B070 { char pad[0x400]; unsigned char b400; } G_B070;
void GuiWidget_onSleep(G_B070*);
void nRumbleManager_StopAll(void);
int GetFileStreamMan(void);
void cFileStreamMan_Purge(int);
void cMemMan_ReleaseBin(int);
#if 0 /* merge_units */
void* cFileMan_dtor(void* part, short flags);
#endif /* merge_units */
#define cFileMan_dtor(a0, a1) (cFileMan_dtor((a0), (a1))) /* merge_units */


#if 0 /* merge_units */
void* cMessage_dtor(void* msg, short flags);
#endif /* merge_units */
#define cMessage_dtor(a0, a1) (cMessage_dtor((a0), (a1))) /* merge_units */





void GuiGameOptions_onSleep(G_B070* self) {
    SoundEventMsg evm;
    SoundEventMsg evm2;
    SoundRequest req;
    SoundRequest req2;
    GuiWidget_onSleep(self);
    nRumbleManager_StopAll();
    cSndFx_ctor_int_charP_cGOBJP_int(&req, 4, D_0048B908, 0, 0);
    cStopSoundMsg_ctor_cSndFxR_bool(&evm, &req, 0);
    cFileMan_dtor(req.partB, -1);
    cFileMan_dtor(req.partA, -1);
    evm.flag = 1;
    QueueMessage_cMessageR_cSystemP_int(&evm, g_Game, 1);
    if (!self->b400) {
        cSndFx_ctor_int_charP_cGOBJP_int(&req2, 4, D_004AA780, 0, 0);
        cStopSoundMsg_ctor_cSndFxR_bool(&evm2, &req2, 0);
        cFileMan_dtor(req2.partB, -1);
        cFileMan_dtor(req2.partA, -1);
        evm2.flag = 1;
        QueueMessage_cMessageR_cSystemP_int(&evm2, g_Game, 1);
        cFileStreamMan_Purge(GetFileStreamMan());
        cMemMan_ReleaseBin(1);
        evm2.vtbl = D_004DADF0;
        cFileMan_dtor(evm2.partB, -1);
        cFileMan_dtor(evm2.partA, -1);
        cMessage_dtor(&evm2, 0);
    }
    evm.vtbl = D_004DADF0;
    cFileMan_dtor(evm.partB, -1);
    cFileMan_dtor(evm.partA, -1);
    cMessage_dtor(&evm, 0);
}
/* merge_units: generate this block's code under its own pragmas */
#undef cFileMan_dtor /* merge_units */
#undef cMessage_dtor /* merge_units */
static inline void merge_flush_func_0029B070(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0029B070 */

/* merge_units: begin func_0029B1E0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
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
#define GuiGameOptions_SetValues(a0, a1) ((void)GuiGameOptions_SetValues((Hud_AA50 *)(a0), (a1))) /* merge_units */




#if 0 /* merge_units */
extern V29B* Gui_Canvas(void);
#endif /* merge_units */
#define Gui_Canvas() ((V29B *)Gui_Canvas()) /* merge_units */





extern int String_CompareNoCase(const char*, const char*);
extern unsigned char D_005721C0;
extern int NumClientConnections(void);
extern void cMemMan_ReleaseBin(int);
extern void cMemMan_Init_int_uint_uint(int, unsigned int, unsigned int);
#if REGION_PAL || REGION_KOR
extern W29B* GuiWidget_FindChild_charP(G29B*, const char*);
#endif
}
static inline int ok29B(void) { return g_IsMultiplayer ? D_005721C0 : 1; }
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
        if (!g_IsMultiplayer || !ok29B() || NumClientConnections() < 2) {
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
#pragma dont_reuse_strings on /* merge_units */
int GuiCanvas_GetClassName(void) {
    return (int)"GuiCanvas";
}
static inline void merge_flush_func_0029B350(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0029B350 */
