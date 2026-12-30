/*
 * SFOGame/Source/GuiStartMenu: 14 files, 00454110-00454910
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00454110 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Not inside a known source-file range: after SFOLobby_Main.cc (ends 0x004534A0),
 * before GuiSubTitleDisplay.cc (starts 0x00457AA0).
 */

#include "types.h"


char* GuiRadioLog_GetClassName(void) {
    return "GuiRadioLog";
}
static inline void merge_flush_func_00454110(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00454110 */

/* merge_units: begin func_00454120 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
extern int strcmp(const char*, const char*);
/* True when strcmp returns 0 for the global object "GuiRadioLog". */
int GuiRadioLog_IsClass(void* self, const char* name)
{
    return strcmp("GuiRadioLog", name) == 0;
}
static inline void merge_flush_func_00454120(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00454120 */

/* merge_units: begin func_00454150 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
struct M_454150 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(void* o);
};
typedef struct Ev_454150 { unsigned short type; unsigned short b2; char pad4[2]; unsigned short b6; unsigned short btn; } Ev_454150;
typedef struct O_454150 { char pad[0x48]; void* f48; } O_454150;
extern "C" {
#if 0 /* merge_units */
extern void* g_Hud;
#endif /* merge_units */
extern char g_Hud []; /* merge_units */
#define g_Hud (*(void **)&g_Hud) /* merge_units */

extern char gGameSystem[];
#if 0 /* merge_units */
M_454150* Gui_Canvas(void);
#endif /* merge_units */
void* Gui_Canvas(void); /* merge_units */
#define Gui_Canvas() ((M_454150 *)Gui_Canvas()) /* merge_units */

#if 0 /* merge_units */
void GuiStartMenu_ReturnToMenu(O_454150* o);
#endif /* merge_units */
void GuiStartMenu_ReturnToMenu(void*); /* merge_units */
#define GuiStartMenu_ReturnToMenu(a0) (GuiStartMenu_ReturnToMenu((void *)(a0))) /* merge_units */

void cHud_DeactivateObjectiveMenu(void* p);
void cGameSystem_PauseGame(void* p, int v);
int GuiRadioLog_onInput(O_454150* o, Ev_454150* ev);
}
static inline unsigned char Down_454150(Ev_454150* e) { unsigned char r = 0; if (e->type == 1 && e->b2 == 0) r = 1; return r; }
static inline unsigned char Btn_454150(Ev_454150* e, int b) { unsigned char r = 0; if (Down_454150(e) && e->btn == b) r = 1; return r; }
static inline unsigned char Plain_454150(Ev_454150* e, int b) { unsigned char r = 0; if (Btn_454150(e, b) && e->b6 == 0) r = 1; return r; }
static inline bool Down2_454150(Ev_454150* e) { return e->type == 1 && e->b2 == 0; }
static inline bool Btn2_454150(Ev_454150* e, int b) { return Down2_454150(e) && e->btn == b; }
static inline bool Plain2_454150(Ev_454150* e, int b) { return Btn2_454150(e, b) && e->b6 == 0; }

int GuiRadioLog_onInput(O_454150* o, Ev_454150* ev)
{
    if (Plain_454150(ev, 0x10)) {
        GuiStartMenu_ReturnToMenu(o);
        return 1;
    }
    if (Plain2_454150(ev, 0x800)) {
        Gui_Canvas()->v24(o);
        cHud_DeactivateObjectiveMenu(g_Hud);
        cGameSystem_PauseGame(gGameSystem, 0);
        return 1;
    }
    return 0;
}
#undef g_Hud /* merge_units */
#undef Gui_Canvas /* merge_units */
#undef GuiStartMenu_ReturnToMenu /* merge_units */
static inline void merge_flush_func_00454150(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00454150 */

/* merge_units: begin func_00454280 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma opt_strength_reduction off
enum OnOff { ON0, ON1 };
typedef struct Item { unsigned char flag; char name[0x20]; } Item;
typedef struct List_00454280 { int pad0; int count; Item* items; } List_00454280;
typedef struct Box { char pad[0x94]; unsigned int size; } Box;
typedef struct Self { char pad[0x48]; Box* box; } Self;
#if 0 /* merge_units */
extern List_00454280* g_Hud;
#endif /* merge_units */
#define g_Hud (*(List_00454280 **)&g_Hud) /* merge_units */




extern void GuiArrayWidget_GetSelected(Box*, int*, unsigned int*);
extern void GuiTextListWidget_Clear(Box*);
extern void GuiTextListWidget_AddItem(Box*, char*, int, int);
extern void GuiArrayWidget_SetSelected(Box*, int, unsigned int);
extern char* nGlobalization_GetString_charP(char*);
void GuiRadioLog_UpdateRadioLogList(Self* self)
{
    int a;
    unsigned int b;
    List_00454280* l;
    int i;
    if (self->box == 0) return;
    GuiArrayWidget_GetSelected(self->box, &a, &b);
    l = g_Hud;
    if (l == 0) return;
    GuiTextListWidget_Clear(self->box);
    for (i = 0; i < l->count; i++) {
        char* t = nGlobalization_GetString_charP(l->items[i].name);
        GuiTextListWidget_AddItem(self->box, t ? t : l->items[i].name, 0, l->items[i].flag ? ON1 : ON0);
    }
    if (b < self->box->size) GuiArrayWidget_SetSelected(self->box, 0, b);
}
#undef g_Hud /* merge_units */
static inline void merge_flush_func_00454280(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00454280 */

/* merge_units: begin func_00454380 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct C454380 { char p[0x14]; unsigned short flags; } C454380;
typedef struct S454380 { char p[0x88]; C454380* c; char p8C[8]; int f94; } S454380;
typedef struct W454380 { char p[0x14]; unsigned short flags; char p16[0x32]; S454380* s; } W454380;
typedef struct G454380 { int p0; int f4; } G454380;
#if 0 /* merge_units */
extern G454380* g_Hud;
#endif /* merge_units */
#define g_Hud (*(G454380 **)&g_Hud) /* merge_units */




extern void GuiWidget_onAdvanceTime(W454380* w);
#if 0 /* merge_units */
extern void GuiRadioLog_UpdateRadioLogList(W454380* w);
#endif /* merge_units */
#define GuiRadioLog_UpdateRadioLogList(a0) (GuiRadioLog_UpdateRadioLogList((void *)(a0))) /* merge_units */




void GuiRadioLog_onAdvanceTime(W454380* w)
{
    C454380* c;
    GuiWidget_onAdvanceTime(w);
    {
        G454380* g;
S454380* s;
        if ((g = g_Hud) && (s = w->s) && g->f4 != s->f94) GuiRadioLog_UpdateRadioLogList(w);
    }
    if (w->s && (c = w->s->c)) {
        int on = w->s->f94 != 0 && (w->flags & 4) != 0; if (on) c->flags |= 2; else c->flags &= ~2;
    }
}
#undef g_Hud /* merge_units */
#undef GuiRadioLog_UpdateRadioLogList /* merge_units */
static inline void merge_flush_func_00454380(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00454380 */

/* merge_units: begin func_00454440 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#include "sound_event.h"
typedef struct Item_454440 { unsigned char flag; char pad1[0x10]; char name[0x10]; } Item_454440;
typedef struct List_454440 { int pad0; int count; Item_454440* items; } List_454440;
typedef struct Box_454440 { char pad[0x94]; int count; } Box_454440;
typedef struct S_454440 { char pad[0x48]; Box_454440* box; void* f4C; char f50[4]; } S_454440;
#if 0 /* merge_units */
extern List_454440* g_Hud;
#endif /* merge_units */
#define g_Hud (*(List_454440 **)&g_Hud) /* merge_units */




extern char nMSGGAME_cStopSoundMsg_vtable[];
extern void Libc_Strcpy(char*, const char*);
#if 0 /* merge_units */
extern void GuiSubTitleDisplay_Clear(void*);
#endif /* merge_units */
int GuiSubTitleDisplay_Clear(void*); /* merge_units */

#if 0 /* merge_units */
extern void GuiRadioLog_StartPlayback(S_454440*, char*);
#endif /* merge_units */
void GuiRadioLog_StartPlayback(); /* merge_units */



extern void GuiTextListWidget_SetItemState(Box_454440*, int, int);
extern int GuiWidget_onMessage(S_454440*, void*, unsigned short, int, int);

#pragma push
#pragma opt_propagation off
int GuiRadioLog_HandleEvent(S_454440* self, void* ev, unsigned short code, int a3, int idx)
{
    char buf[0x10];
    SoundEvent msg;

    if (code == 0x14) {
        cStopSoundMsg_ctor_cSndFxR_bool(&msg, self->f50, 0);
        msg.kind = 1;
        QueueMessage_cMessageR_cSystemP_int(&msg, gGameSystem, 1);
        if (self->f4C)
            GuiSubTitleDisplay_Clear(self->f4C);
        msg.vtable = nMSGGAME_cStopSoundMsg_vtable;
        cFileMan_dtor(&msg.req.b, -1);
        cFileMan_dtor(&msg.req.a, -1);
        cMessage_dtor(&msg, 0);
        return 1;
    }
    if (code == 0x13) {
        List_454440* l = g_Hud;
        buf[0] = 0;
        if (l && idx < l->count) {
            Libc_Strcpy(buf, l->items[idx].name);
            l->items[idx].flag = 1;
        }
        GuiRadioLog_StartPlayback(self, buf);
        if (self->box && idx < self->box->count)
            GuiTextListWidget_SetItemState(self->box, idx, 1);
        return 1;
    }
    return GuiWidget_onMessage(self, ev, code, a3, idx);
}
#pragma pop
#undef g_Hud /* merge_units */
static inline void merge_flush_func_00454440(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00454440 */

/* merge_units: begin message_4545A0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#include "message_two_member_dtor.h"

/* Message destructor: payload members, then cMessage base. */
DEFINE_MESSAGE_TWO_MEMBER_DTOR(cStopSoundMsg_dtor_5, nMSGGAME_cStopSoundMsg_vtable)
static inline void merge_flush_message_4545A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end message_4545A0 */

/* merge_units: begin message_454630 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
/*fc*/
#if 0 /* merge_units */
int QueueMessage_cMessageR_cSystemP_int();
#endif /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int(a0, a1, a2) (QueueMessage_cMessageR_cSystemP_int((void *)(a0), (void *)(a1), (int)(a2))) /* merge_units */


                         
#if 0 /* merge_units */
int cStopSoundMsg_ctor_cSndFxR_bool();
#endif /* merge_units */
#define cStopSoundMsg_ctor_cSndFxR_bool(a0, a1, a2) (cStopSoundMsg_ctor_cSndFxR_bool((void *)(a0), (void *)(a1), (int)(a2))) /* merge_units */


                    
#if 0 /* merge_units */
void* cMessage_dtor(void* self, short deleteFlag);
#endif /* merge_units */
#define cMessage_dtor(a0, a1) (cMessage_dtor((a0), (a1))) /* merge_units */



                           
#if 0 /* merge_units */
void* cFileMan_dtor(void* self, short deleteFlag);
#endif /* merge_units */
#define cFileMan_dtor(a0, a1) (cFileMan_dtor((a0), (a1))) /* merge_units */



                            
#if 0 /* merge_units */
int GuiSubTitleDisplay_Clear();
#endif /* merge_units */
#define GuiSubTitleDisplay_Clear(a0) (GuiSubTitleDisplay_Clear((void *)(a0))) /* merge_units */


                               
#if 0 /* merge_units */
extern char nMSGGAME_cStopSoundMsg_vtable;
#endif /* merge_units */
#define nMSGGAME_cStopSoundMsg_vtable (*(char*)&nMSGGAME_cStopSoundMsg_vtable) /* merge_units */




#if 0 /* merge_units */
extern char gGameSystem;
#endif /* merge_units */
extern char gGameSystem []; /* merge_units */
#define gGameSystem (*(char*)&gGameSystem) /* merge_units */




void GuiRadioLog_StopPlayback(char * arg0) {
    struct { char * f20[8]; signed char f40[88]; int f98[39]; int f134[47]; } sl;
    int temp_a0;

    cStopSoundMsg_ctor_cSndFxR_bool(sl.f20, arg0 + 0x50, 0);
    sl.f40[0] = 1;
    QueueMessage_cMessageR_cSystemP_int(sl.f20, &gGameSystem, 1);
    temp_a0 = F_(arg0, 0x4C, int);
    if (temp_a0 != 0) {
        GuiSubTitleDisplay_Clear(temp_a0);
    }
    sl.f20[0] = &nMSGGAME_cStopSoundMsg_vtable;
    cFileMan_dtor(sl.f134, -1);
    cFileMan_dtor(sl.f98, -1);
    cMessage_dtor(sl.f20, 0);
}
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#undef cStopSoundMsg_ctor_cSndFxR_bool /* merge_units */
#undef cMessage_dtor /* merge_units */
#undef cFileMan_dtor /* merge_units */
#undef GuiSubTitleDisplay_Clear /* merge_units */
#undef nMSGGAME_cStopSoundMsg_vtable /* merge_units */
#undef gGameSystem /* merge_units */
static inline void merge_flush_message_454630(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end message_454630 */

/* merge_units: begin message_4546C0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int(a0, a1, a2) (QueueMessage_cMessageR_cSystemP_int((void *)(a0), (void *)(a1), (int)(a2))) /* merge_units */
#define cStopSoundMsg_ctor_cSndFxR_bool(a0, a1, a2) (cStopSoundMsg_ctor_cSndFxR_bool((void *)(a0), (void *)(a1), (int)(a2))) /* merge_units */
#define cMessage_dtor(a0, a1) (cMessage_dtor((a0), (a1))) /* merge_units */
#define cFileMan_dtor(a0, a1) (cFileMan_dtor((a0), (a1))) /* merge_units */
#define GuiSubTitleDisplay_Clear(a0) (GuiSubTitleDisplay_Clear((void *)(a0))) /* merge_units */
typedef struct S_4546C0 { char pad[0x4C]; void* f4C; char f50[4]; } S_4546C0;
extern char nMSGGAME_cPlaySoundMsg_vtable[];
extern void GuiSubTitleDisplay_AddMessage(void*, char*);
extern void cSndFx_SetSndFx(void* action, int kind, char* name, int a, int b);

void GuiRadioLog_StartPlayback(S_4546C0* self, char* name)
{
    SoundEventP m2;
    SoundEvent m1;
    char* t;

    cStopSoundMsg_ctor_cSndFxR_bool(&m1, self->f50, 0);
    m1.kind = 1;
    QueueMessage_cMessageR_cSystemP_int(&m1, gGameSystem, 1);
    if (self->f4C)
        GuiSubTitleDisplay_Clear(self->f4C);
    m1.vtable = nMSGGAME_cStopSoundMsg_vtable;
    cFileMan_dtor(&m1.req.b, -1);
    cFileMan_dtor(&m1.req.a, -1);
    cMessage_dtor(&m1, 0);
    t = nGlobalization_GetString_charP(name);
    if (t && self->f4C)
        GuiSubTitleDisplay_AddMessage(self->f4C, t);
    cSndFx_SetSndFx(self->f50, 4, name, 0, 0x3E8);
    SoundMsg_WrapAction(&m2, self->f50);
    m2.kind = 1;
    QueueMessage_cMessageR_cSystemP_int(&m2, gGameSystem, 1);
    m2.vtable = nMSGGAME_cPlaySoundMsg_vtable;
    cFileMan_dtor(&m2.req.b, -1);
    cFileMan_dtor(&m2.req.a, -1);
    cMessage_dtor(&m2, 0);
}
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#undef cStopSoundMsg_ctor_cSndFxR_bool /* merge_units */
#undef cMessage_dtor /* merge_units */
#undef cFileMan_dtor /* merge_units */
#undef GuiSubTitleDisplay_Clear /* merge_units */
static inline void merge_flush_message_4546C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end message_4546C0 */

/* merge_units: begin message_4547F0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on

/* Message destructor: payload members, then cMessage base. */
DEFINE_MESSAGE_TWO_MEMBER_DTOR(cPlaySoundMsg_dtor_4547F0, nMSGGAME_cPlaySoundMsg_vtable)
static inline void merge_flush_message_4547F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end message_4547F0 */

/* merge_units: begin message_454880 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma mpwc_relax on
/*fc*/
#if 0 /* merge_units */
int QueueMessage_cMessageR_cSystemP_int();
#endif /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int(a0, a1, a2) (QueueMessage_cMessageR_cSystemP_int((void *)(a0), (void *)(a1), (int)(a2))) /* merge_units */


                         
#if 0 /* merge_units */
int cStopSoundMsg_ctor_cSndFxR_bool();
#endif /* merge_units */
#define cStopSoundMsg_ctor_cSndFxR_bool(a0, a1, a2) (cStopSoundMsg_ctor_cSndFxR_bool((void *)(a0), (void *)(a1), (int)(a2))) /* merge_units */


                    
#if 0 /* merge_units */
void* cMessage_dtor(void* self, short deleteFlag);
#endif /* merge_units */
#define cMessage_dtor(a0, a1) (cMessage_dtor((a0), (a1))) /* merge_units */



                           
#if 0 /* merge_units */
void* cFileMan_dtor(void* self, short deleteFlag);
#endif /* merge_units */
#define cFileMan_dtor(a0, a1) (cFileMan_dtor((a0), (a1))) /* merge_units */



                            
int GuiWidget_onDeactivate();                                  
#if 0 /* merge_units */
int GuiSubTitleDisplay_Clear();
#endif /* merge_units */
#define GuiSubTitleDisplay_Clear(a0) (GuiSubTitleDisplay_Clear((void *)(a0))) /* merge_units */


                               
#if 0 /* merge_units */
extern char nMSGGAME_cStopSoundMsg_vtable;
#endif /* merge_units */
#define nMSGGAME_cStopSoundMsg_vtable (*(char*)&nMSGGAME_cStopSoundMsg_vtable) /* merge_units */



#if 0 /* merge_units */
extern char gGameSystem;
#endif /* merge_units */
#define gGameSystem (*(char*)&gGameSystem) /* merge_units */




void GuiRadioLog_onDeactivate(char * arg0) {
    struct { char * f20[8]; signed char f40[88]; int f98[39]; int f134[47]; } sl;
    int temp_a0;

    GuiWidget_onDeactivate();
    cStopSoundMsg_ctor_cSndFxR_bool(sl.f20, arg0 + 0x50, 0);
    sl.f40[0] = 1;
    QueueMessage_cMessageR_cSystemP_int(sl.f20, &gGameSystem, 1);
    temp_a0 = F_(arg0, 0x4C, int);
    if (temp_a0 != 0) {
        GuiSubTitleDisplay_Clear(temp_a0);
    }
    sl.f20[0] = &nMSGGAME_cStopSoundMsg_vtable;
    cFileMan_dtor(sl.f134, -1);
    cFileMan_dtor(sl.f98, -1);
    cMessage_dtor(sl.f20, 0);
}
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#undef cStopSoundMsg_ctor_cSndFxR_bool /* merge_units */
#undef cMessage_dtor /* merge_units */
#undef cFileMan_dtor /* merge_units */
#undef GuiSubTitleDisplay_Clear /* merge_units */
#undef nMSGGAME_cStopSoundMsg_vtable /* merge_units */
#undef gGameSystem /* merge_units */
static inline void merge_flush_message_454880(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end message_454880 */

/* merge_units: begin message_454910 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#include "region.h"

#pragma push
#if !REGION_KOR
#pragma optimize_for_size on
#endif
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

/* Virtual-call view of Obj: only the slots used here are named (vtable offset in comments). */
struct Obj {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13();
    virtual int IsA(const char* type); /* +0x58 */
    char pad04[0x14 - 4];
    unsigned short flags; /* +0x14 */
};

typedef struct Color { float r, g, b, a; } __attribute__((aligned(16))) Color;

typedef struct Panel {
    char pad[0x81];
    unsigned char visible; /* +0x81 */
    char pad82[0x88 - 0x82];
    Obj* label;  /* +0x88 */
    Obj* icon;   /* +0x8C */
    char pad90[0xC0 - 0x90];
    Color color; /* +0xC0 */
} Panel;

typedef struct Screen {
    char pad[0x48];
    Panel* panel; /* +0x48 */
    Obj* list;    /* +0x4C */
} Screen;

extern char D_004C19B0[];
extern char D_004AA640[];
extern char D_004AAE00[];
extern char D_004C1D10[];
extern Color D_00587D40;
extern "C" void GuiWidget_onAdd(Screen* self);
extern "C" Obj* GuiWidget_FindChild_charP(Screen* self, const char* name);

static inline Obj* AsPanel(Obj* obj)
{
#if REGION_KOR /* Korean (CodeWarrior b38 for this unit): the cast is one conditional expression */
    return (obj && obj->IsA(D_004AA640)) ? obj : 0;
#else
    if (obj == 0 || !obj->IsA(D_004AA640))
        obj = 0;
    return obj;
#endif
}

static inline Obj* AsIcon(Obj* obj)
{
#if REGION_KOR /* Korean (CodeWarrior b38 for this unit): the cast is one conditional expression */
    return (obj && obj->IsA(D_004AAE00)) ? obj : 0;
#else
    if (obj == 0 || !obj->IsA(D_004AAE00))
        obj = 0;
    return obj;
#endif
}

static inline Obj* AsList(Obj* obj)
{
#if REGION_KOR /* Korean (CodeWarrior b38 for this unit): the cast is one conditional expression */
    return (obj && obj->IsA(D_004C1D10)) ? obj : 0;
#else
    if (obj == 0 || !obj->IsA(D_004C1D10))
        obj = 0;
    return obj;
#endif
}

static inline void SetColor(Panel* panel, Color color)
{
    panel->color = color;
}

/* Screen init: binds the panel (with its icon, label and default colour) and the list child widgets. */
extern "C" void GuiRadioLog_onAdd(Screen* self)
{
    GuiWidget_onAdd(self);
    self->panel = (Panel*)AsPanel(GuiWidget_FindChild_charP(self, "radio_log_list"));
    if (self->panel) {
        Obj* widget;
        self->panel->visible = 1;
        SetColor(self->panel, D_00587D40);
        self->panel->icon = AsIcon(GuiWidget_FindChild_charP(self, D_004C19B0));
        widget = GuiWidget_FindChild_charP(self, "select_config_select");
        self->panel->label = widget;
        if (widget)
            widget->flags &= ~0x80;
#if REGION_KOR
        *((unsigned char*)self->panel + 0xF0) = 1; /* Korean-only panel flag */
#endif
    }
    self->list = AsList(GuiWidget_FindChild_charP(self, "sub_titles"));
}
#pragma pop
static inline void merge_flush_message_454910(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end message_454910 */

/* merge_units: begin message_454A80 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma mpwc_relax on
/*fc*/
#if 0 /* merge_units */
int QueueMessage_cMessageR_cSystemP_int();
#endif /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int(a0, a1, a2) (QueueMessage_cMessageR_cSystemP_int((void *)(a0), (void *)(a1), (int)(a2))) /* merge_units */
                         
#if 0 /* merge_units */
int cStopSoundMsg_ctor_cSndFxR_bool();
#endif /* merge_units */
#define cStopSoundMsg_ctor_cSndFxR_bool(a0, a1, a2) (cStopSoundMsg_ctor_cSndFxR_bool((void *)(a0), (void *)(a1), (int)(a2))) /* merge_units */
                    
#if 0 /* merge_units */
void* cMessage_dtor(void* self, short deleteFlag);
#endif /* merge_units */
#define cMessage_dtor(a0, a1) (cMessage_dtor((a0), (a1))) /* merge_units */
                           
#if 0 /* merge_units */
void* cFileMan_dtor(void* self, short deleteFlag);
#endif /* merge_units */
#define cFileMan_dtor(a0, a1) (cFileMan_dtor((a0), (a1))) /* merge_units */
                            
int GuiWidget_onSleep();                                  
#if 0 /* merge_units */
int GuiSubTitleDisplay_Clear();
#endif /* merge_units */
#define GuiSubTitleDisplay_Clear(a0) (GuiSubTitleDisplay_Clear((void *)(a0))) /* merge_units */
                               
#if 0 /* merge_units */
extern char nMSGGAME_cStopSoundMsg_vtable;
#endif /* merge_units */
#define nMSGGAME_cStopSoundMsg_vtable (*(char*)&nMSGGAME_cStopSoundMsg_vtable) /* merge_units */

#if 0 /* merge_units */
extern char gGameSystem;
#endif /* merge_units */
#define gGameSystem (*(char*)&gGameSystem) /* merge_units */



void GuiRadioLog_onSleep(char * arg0) {
    struct { char *vt; char p04[0x1C]; signed char f40; char p41[0x57]; char f98[0x9C]; char f134[0xBC]; } m;
    int temp_a0;

    GuiWidget_onSleep();
    cStopSoundMsg_ctor_cSndFxR_bool(&m, arg0 + 0x50, 0);
    m.f40 = 1;
    QueueMessage_cMessageR_cSystemP_int(&m, &gGameSystem, 1);
    temp_a0 = F_(arg0, 0x4C, int);
    if (temp_a0 != 0) {
        GuiSubTitleDisplay_Clear(temp_a0);
    }
    m.vt = &nMSGGAME_cStopSoundMsg_vtable;
    cFileMan_dtor(m.f134, -1);
    cFileMan_dtor(m.f98, -1);
    cMessage_dtor(&m, 0);
}
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#undef cStopSoundMsg_ctor_cSndFxR_bool /* merge_units */
#undef cMessage_dtor /* merge_units */
#undef cFileMan_dtor /* merge_units */
#undef GuiSubTitleDisplay_Clear /* merge_units */
#undef nMSGGAME_cStopSoundMsg_vtable /* merge_units */
#undef gGameSystem /* merge_units */
static inline void merge_flush_message_454A80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end message_454A80 */

/* merge_units: begin func_00454B10 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
struct M_454B10 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(void* o);
};
typedef struct Ev_454B10 { unsigned short type; unsigned short b2; char pad4[2]; unsigned short b6; unsigned short btn; } Ev_454B10;
typedef struct A_454B10 { char pad[0x33E7]; unsigned char b33E7; char pad33E8[0x3524 - 0x33E8]; void* f3524; } A_454B10;
typedef struct G_454B10 { char pad[0x30]; A_454B10* f30; } G_454B10;
typedef struct S_454B10 { char pad[0x48]; int f48; } S_454B10;
typedef struct O_454B10 { char pad[0x48]; S_454B10* f48; void* f4C; } O_454B10;
extern "C" {
extern G_454B10* g_LocalPlayer;
extern void* g_WeaponDatabase;
#if 0 /* merge_units */
extern void* g_Hud;
#endif /* merge_units */
#define g_Hud (*(void **)&g_Hud) /* merge_units */



void GuiMLTextWidget_ScrollUp(void* p, int v);
void GuiMLTextWidget_ScrollDown(void* p, int v);
int cWeapon_GetWeaponSlot(int id);
void* cWeaponDB_GetEntry(void* db, int id);
void* cWeapon_GetWeaponEntry(void* p);
void cPlayer_SelectWeapon(G_454B10* g, int id);
void cHuman_CycleGadgetState(A_454B10* a);
#if 0 /* merge_units */
M_454B10* Gui_Canvas(void);
#endif /* merge_units */
#define Gui_Canvas() ((M_454B10 *)Gui_Canvas()) /* merge_units */

void GuiWidget_SendMessage(void* a, void* b, int kind, int v, int f);
void GuiEquipmentPane_SelectNext(O_454B10* o, bool f);
#if 0 /* merge_units */
void GuiStartMenu_ReturnToMenu(O_454B10* o);
#endif /* merge_units */
#define GuiStartMenu_ReturnToMenu(a0) (GuiStartMenu_ReturnToMenu((void *)(a0))) /* merge_units */

int GuiEquipmentPane_onInput(O_454B10* o, Ev_454B10* ev);
}
static inline unsigned char Down_454B10(Ev_454B10* e) { unsigned char r = 0; if (e->type == 1 && e->b2 == 0) r = 1; return r; }
static inline unsigned char Btn_454B10(Ev_454B10* e, int b) { unsigned char r = 0; if (Down_454B10(e) && e->btn == b) r = 1; return r; }
static inline unsigned char Plain_454B10(Ev_454B10* e, int b) { unsigned char r = 0; if (Btn_454B10(e, b) && e->b6 == 0) r = 1; return r; }
static inline bool Down2_454B10(Ev_454B10* e) { return e->type == 1 && e->b2 == 0; }
static inline bool Btn2_454B10(Ev_454B10* e, int b) { return Down2_454B10(e) && e->btn == b; }
static inline bool Plain2_454B10(Ev_454B10* e, int b) { return Btn2_454B10(e, b) && e->b6 == 0; }

int GuiEquipmentPane_onInput(O_454B10* o, Ev_454B10* ev)
{
    if (Plain_454B10(ev, 0x1000) && o->f4C) {
        GuiMLTextWidget_ScrollUp(o->f4C, 0);
        return 1;
    }
    if (Plain2_454B10(ev, 0x4000) && o->f4C) {
        GuiMLTextWidget_ScrollDown(o->f4C, 0);
        return 1;
    }
    if (Plain2_454B10(ev, REGION_KSEL(0x40, 0x20))) {
        int wid = o->f48 ? o->f48->f48 : -1;
        if (wid != -1) {
            unsigned char sent;
            A_454B10* a = g_LocalPlayer->f30;
            sent = 0;
            unsigned char kind = cWeapon_GetWeaponSlot(wid);
            if (kind < 6) {
                void* wd = cWeaponDB_GetEntry(g_WeaponDatabase, wid);
                if (wd && wd != cWeapon_GetWeaponEntry(a->f3524)) {
                    sent = 1;
                    cPlayer_SelectWeapon(g_LocalPlayer, wid);
                }
            } else if (kind == 6 && !a->b33E7) {
                sent = 1;
                cHuman_CycleGadgetState(a);
            } else if (kind == 7 && a->b33E7) {
                sent = 1;
                cHuman_CycleGadgetState(a);
            }
            if (sent) GuiWidget_SendMessage(o->f48, Gui_Canvas(), 0x10, 1, 0);
        }
    }
    if (Plain_454B10(ev, 1) || Plain2_454B10(ev, 2)) {
        GuiEquipmentPane_SelectNext(o, Btn2_454B10(ev, 2));
        return 1;
    }
    if (Plain2_454B10(ev, 0x10)) {
        GuiStartMenu_ReturnToMenu(o);
        return 1;
    }
    if (Plain2_454B10(ev, 0x800)) {
        Gui_Canvas()->v24(o);
        cHud_DeactivateObjectiveMenu(g_Hud);
        cGameSystem_PauseGame(gGameSystem, 0);
        return 1;
    }
    return 0;
}
#undef g_Hud /* merge_units */
#undef Gui_Canvas /* merge_units */
#undef GuiStartMenu_ReturnToMenu /* merge_units */
static inline void merge_flush_func_00454B10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00454B10 */
