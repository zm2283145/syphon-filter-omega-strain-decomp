/*
 * SFOGame/Source/GuiStartMenu: 11 files, 00454110-00454120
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
extern void* g_Hud;
extern char g_Game[];
M_454150* Gui_Canvas(void);
void GuiStartMenu_ReturnToMenu(O_454150* o);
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
        cGameSystem_PauseGame(g_Game, 0);
        return 1;
    }
    return 0;
}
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



extern char D_004DADF0[];
extern void Libc_Strcpy(char*, const char*);
extern void GuiSubTitleDisplay_Clear(void*);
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
        QueueMessage_cMessageR_cSystemP_int(&msg, g_Game, 1);
        if (self->f4C)
            GuiSubTitleDisplay_Clear(self->f4C);
        msg.vtable = D_004DADF0;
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
DEFINE_MESSAGE_TWO_MEMBER_DTOR(cStopSoundMsg_dtor_5, D_004DADF0)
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
extern char D_004DADF0;
#endif /* merge_units */
#define D_004DADF0 (*(char*)&D_004DADF0) /* merge_units */



#if 0 /* merge_units */
extern char g_Game;
#endif /* merge_units */
#define g_Game (*(char*)&g_Game) /* merge_units */



void GuiRadioLog_StopPlayback(char * arg0) {
    struct { char * f20[8]; signed char f40[88]; int f98[39]; int f134[47]; } sl;
    int temp_a0;

    cStopSoundMsg_ctor_cSndFxR_bool(sl.f20, arg0 + 0x50, 0);
    sl.f40[0] = 1;
    QueueMessage_cMessageR_cSystemP_int(sl.f20, &g_Game, 1);
    temp_a0 = F_(arg0, 0x4C, int);
    if (temp_a0 != 0) {
        GuiSubTitleDisplay_Clear(temp_a0);
    }
    sl.f20[0] = &D_004DADF0;
    cFileMan_dtor(sl.f134, -1);
    cFileMan_dtor(sl.f98, -1);
    cMessage_dtor(sl.f20, 0);
}
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#undef cStopSoundMsg_ctor_cSndFxR_bool /* merge_units */
#undef cMessage_dtor /* merge_units */
#undef cFileMan_dtor /* merge_units */
#undef GuiSubTitleDisplay_Clear /* merge_units */
#undef D_004DADF0 /* merge_units */
#undef g_Game /* merge_units */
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
extern char D_004DAE10[];
extern void GuiSubTitleDisplay_AddMessage(void*, char*);
extern void cSndFx_SetSndFx(void* action, int kind, char* name, int a, int b);

void GuiRadioLog_StartPlayback(S_4546C0* self, char* name)
{
    SoundEventP m2;
    SoundEvent m1;
    char* t;

    cStopSoundMsg_ctor_cSndFxR_bool(&m1, self->f50, 0);
    m1.kind = 1;
    QueueMessage_cMessageR_cSystemP_int(&m1, g_Game, 1);
    if (self->f4C)
        GuiSubTitleDisplay_Clear(self->f4C);
    m1.vtable = D_004DADF0;
    cFileMan_dtor(&m1.req.b, -1);
    cFileMan_dtor(&m1.req.a, -1);
    cMessage_dtor(&m1, 0);
    t = nGlobalization_GetString_charP(name);
    if (t && self->f4C)
        GuiSubTitleDisplay_AddMessage(self->f4C, t);
    cSndFx_SetSndFx(self->f50, 4, name, 0, 0x3E8);
    SoundMsg_WrapAction(&m2, self->f50);
    m2.kind = 1;
    QueueMessage_cMessageR_cSystemP_int(&m2, g_Game, 1);
    m2.vtable = D_004DAE10;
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
DEFINE_MESSAGE_TWO_MEMBER_DTOR(cPlaySoundMsg_dtor_4547F0, D_004DAE10)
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
extern char D_004DADF0;
#endif /* merge_units */
#define D_004DADF0 (*(char*)&D_004DADF0) /* merge_units */


#if 0 /* merge_units */
extern char g_Game;
#endif /* merge_units */
#define g_Game (*(char*)&g_Game) /* merge_units */



void GuiRadioLog_onDeactivate(char * arg0) {
    struct { char * f20[8]; signed char f40[88]; int f98[39]; int f134[47]; } sl;
    int temp_a0;

    GuiWidget_onDeactivate();
    cStopSoundMsg_ctor_cSndFxR_bool(sl.f20, arg0 + 0x50, 0);
    sl.f40[0] = 1;
    QueueMessage_cMessageR_cSystemP_int(sl.f20, &g_Game, 1);
    temp_a0 = F_(arg0, 0x4C, int);
    if (temp_a0 != 0) {
        GuiSubTitleDisplay_Clear(temp_a0);
    }
    sl.f20[0] = &D_004DADF0;
    cFileMan_dtor(sl.f134, -1);
    cFileMan_dtor(sl.f98, -1);
    cMessage_dtor(sl.f20, 0);
}
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#undef cStopSoundMsg_ctor_cSndFxR_bool /* merge_units */
#undef cMessage_dtor /* merge_units */
#undef cFileMan_dtor /* merge_units */
#undef GuiSubTitleDisplay_Clear /* merge_units */
#undef D_004DADF0 /* merge_units */
#undef g_Game /* merge_units */
static inline void merge_flush_message_454880(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end message_454880 */
