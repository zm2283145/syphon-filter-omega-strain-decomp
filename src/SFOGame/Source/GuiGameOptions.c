/*
 * SFOGame/Source/GuiGameOptions: 15 files, 002994B0-002996A0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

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

extern void GuiGameOptions_onMessage();
extern void GuiGameOptions_OnSaveDone();
extern void GuiGameOptions_onSleep();
extern void GuiGameOptions_onWake();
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
int GuiGameOptions_SetValues(int, int);                                 
int cGameFrontEnd_Restore(int);                               
int cGameFrontEnd_Suspend(int, int);                            
int cGameFrontEnd_PopMessageBox(int, int);                          
int cGameOptions_Apply(int , int);                         
extern float D_004C1FC8;
extern int D_004FFC04;
extern int D_005383C0;

void GuiGameOptions_RevertProscan(int arg0, int arg1) {
    F_(arg0, 0x78, int) = 0;
    F_(arg0, 0xD8, int) = 0;
    GuiGameOptions_SetValues(arg0, 0x800);
    cGameFrontEnd_Suspend(D_004FFC04, 1);
    cGameOptions_Apply(arg0 + 0xB8, 0x800);
    cGameFrontEnd_Restore(D_004FFC04);
    D_005383C0 = (int) (F_(arg0, 0xD4, float) * D_004C1FC8) & 0xFF;
    if (arg1 != 0) {
        cGameFrontEnd_PopMessageBox(D_004FFC04, F_(arg0, 0x48, int));
    }
}
/* merge_units: generate this block's code under its own pragmas */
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
    temp_s0 = GuiManager_OpenGui(Gui_Manager(), ((int*)"GuiTitleScreen"), ((int*)"TITLESCR"));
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
    char pad[0x8C];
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
    char pad24[0x8C - 0x24];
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
int nGlobalization_GetString_charP(int *, int );                    
int GuiTextWidget_SetText(int, int, int);                       

#pragma opt_common_subs off
void GuiGameOptions_UpdateHints(int arg0) {
    int *var_a0;
    int temp_a1;
    int temp_a1_2;

    if (F_(arg0, 0x400, unsigned char) != 0) {
        temp_a1 = F_(arg0, 0x80, int);
        if (temp_a1 != NULL) {
            if (F_(arg0, 0xB4, int) != 3) {
                F_(temp_a1, 0x14, unsigned short) = (unsigned short) (F_(temp_a1, 0x14, unsigned short) | 2);
            } else {
                F_(temp_a1, 0x14, unsigned short) = (unsigned short) (F_(temp_a1, 0x14, unsigned short) & 0xFFFD);
            }
        }
        temp_a1_2 = F_(arg0, 0x84, int);
        if (temp_a1_2 != NULL) {
            if (F_(arg0, 0xB4, int) == 3) {
                F_(temp_a1_2, 0x14, unsigned short) = (unsigned short) (F_(temp_a1_2, 0x14, unsigned short) | 2);
            } else {
                F_(temp_a1_2, 0x14, unsigned short) = (unsigned short) (F_(temp_a1_2, 0x14, unsigned short) & 0xFFFD);
            }
        }
        if (F_(arg0, 0x88, int) != 0) {
            if (F_(arg0, 0xB4, int) == 3) {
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
#pragma dont_reuse_strings on /* merge_units */
typedef struct W_299AA0 { char pad0[0x14]; unsigned short flags; } W_299AA0;
typedef struct S_299AA0 {
    char pad0[0x8C];
    W_299AA0* tabs[4];
    char* labels[4];
    char padAC[4];
    void* xB0;
    int xB4;
    char padB8[0x430 - 0xB8];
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
    char pad88[0xB8 - 0x88]; char xB8[0xC]; float fC4; char padC8[0x270 - 0xC8];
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



void GuiGameOptions_ApplySettings(S_00299B90* self, int a);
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
static inline void merge_flush_func_0029A070(void) {} /* merge_units */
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
