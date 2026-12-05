/*
 * SFOGame/Source/GuiEndGameAwards: 7 files, 0045F250-0045F4D0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

#include "region.h"
/* merge_units: begin GuiGameScreen_45F250 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on

#include "types.h"
#include "vtable2_base_dtor.h"

/* Two-level destructor: restore vtables, run base destructor, optionally delete. */
extern "C" {
extern "C" void GuiWidget_onInput();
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
extern "C" void GuiWidget_onAdd();
extern "C" void GuiWidget_Load();
extern "C" void GuiSaveAgentWidget_OnEvent();
#if 0 /* merge_units */
extern "C" void GuiAutoSaver_GetClassName();
#endif /* merge_units */
char* GuiAutoSaver_GetClassName(void); /* merge_units */
#define GuiAutoSaver_GetClassName() ((void)GuiAutoSaver_GetClassName()) /* merge_units */



#if 0 /* merge_units */
extern "C" void GuiAutoSaver_IsType();
#endif /* merge_units */
int GuiAutoSaver_IsType(void* self, const char* name); /* merge_units */
#define GuiAutoSaver_IsType(a0, a1) ((void)GuiAutoSaver_IsType((void *)(a0), (const char *)(a1))) /* merge_units */


#if 0 /* merge_units */
extern "C" void GuiAutoSaver_SaveDone();
#endif /* merge_units */
void GuiAutoSaver_SaveDone(void* self); /* merge_units */
#define GuiAutoSaver_SaveDone(a0) (GuiAutoSaver_SaveDone((void *)(a0))) /* merge_units */


#if 0 /* merge_units */
extern "C" void GuiAutoSaver_Wake();
#endif /* merge_units */
struct GuiWidget45F340; /* merge_units */
int GuiAutoSaver_Wake(GuiWidget45F340* self); /* merge_units */
#define GuiAutoSaver_Wake(a0) ((void)GuiAutoSaver_Wake((GuiWidget45F340 *)(a0))) /* merge_units */


extern void * const D_004E16D0[];
extern char D_004E1220[];
void* GuiWidget_dtor(void* self, short deleteFlag);
}
extern "C" Vtable2Object* GuiAutoSaver_dtor(Vtable2Object* self, short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)D_004E16D0);
        if (self) {
            self->vtable = D_004E1220;
            GuiWidget_dtor(self, 0);
        }
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
void * const D_004E16D0[24] = { (void*)0x0, (void*)0x0, (void*)GuiAutoSaver_dtor, (void*)GuiWidget_onAdd, (void*)GuiWidget_onRemove, (void*)GuiWidget_onActivate, (void*)GuiWidget_onDeactivate, (void*)GuiAutoSaver_Wake, (void*)GuiWidget_onSleep, (void*)GuiWidget_onGainFocus, (void*)GuiWidget_onLoseFocus, (void*)GuiWidget_onInput, (void*)GuiWidget_onRender, (void*)GuiWidget_onAction, (void*)GuiWidget_onAdvanceTime, (void*)GuiSaveAgentWidget_OnEvent, (void*)GuiWidget_Load, (void*)GuiWidget_FindFirstFocus, (void*)GuiWidget_FindLastFocus, (void*)GuiWidget_FindNextFocus, (void*)GuiWidget_FindPrevFocus, (void*)GuiAutoSaver_GetClassName, (void*)GuiAutoSaver_IsType, (void*)GuiAutoSaver_SaveDone };
#undef GuiAutoSaver_GetClassName /* merge_units */
#undef GuiAutoSaver_IsType /* merge_units */
#undef GuiAutoSaver_SaveDone /* merge_units */
#undef GuiAutoSaver_Wake /* merge_units */
static inline void merge_flush_GuiGameScreen_45F250(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiGameScreen_45F250 */

/* merge_units: begin GuiGameScreen_45F2C0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Not inside a known source-file range: after GuiGameScreen.cc (ends 0x0045F090),
 * before inventory.cc (starts 0x004702A0).
 */



char* GuiAutoSaver_GetClassName(void) {
    return "GuiAutoSaver";
}
static inline void merge_flush_GuiGameScreen_45F2C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiGameScreen_45F2C0 */

/* merge_units: begin GuiGameScreen_45F2D0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
extern int strcmp(const char*, const char*);
/* True when strcmp returns 0 for the global object "GuiAutoSaver". */
int GuiAutoSaver_IsType(void* self, const char* name)
{
    return strcmp("GuiAutoSaver", name) == 0;
}
static inline void merge_flush_GuiGameScreen_45F2D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiGameScreen_45F2D0 */

/* merge_units: begin GuiGameScreen_45F300 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Address lies after GuiGameScreen.cc (ends 0x0045F090).
 */

#include "loose05_types.h"

char D_004C2460[] = "GuiAutoSaver"; /* resource name */
extern int Gui_Manager(void);
extern int Gui_Canvas(void);
#if 0 /* merge_units */
extern void GuiCanvas_Transition(int mgr, void* owner, int res);
#endif /* merge_units */
int GuiCanvas_Transition(int, int, int); /* merge_units */
#define GuiCanvas_Transition(a0, a1, a2) ((void)GuiCanvas_Transition((a0), (int)(a1), (a2))) /* merge_units */




extern int GuiManager_Add(int a0, int res);
extern int GuiWidget_onWake(void* self);
extern int AbstractWidgetClassRep_Create(char* name);
extern int GuiSaveAgentWidget_HandleEvent(void* self);

void GuiAutoSaver_SaveDone(void* self) {
    GuiCanvas_Transition(Gui_Canvas(), self, 0);
}

int GuiAutoSaver_Wake(GuiWidget45F340* self) {
    GuiWidget_onWake(self);
    self->unk4C = 2;
    return GuiSaveAgentWidget_HandleEvent(self);
}

/* Looks up the named resource and, if found, registers it for this owner. */
void GuiEndGameAwards_Done(void* self) {
    int res;

    res = AbstractWidgetClassRep_Create(D_004C2460);
    if (res != 0) {
        GuiManager_Add(Gui_Manager(), res);
        GuiCanvas_Transition(Gui_Canvas(), self, res);
    }
}
#undef GuiCanvas_Transition /* merge_units */
static inline void merge_flush_GuiGameScreen_45F300(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiGameScreen_45F300 */

/* merge_units: begin func_0045F3F0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
#if 0 /* merge_units */
int Gui_Manager();
#endif /* merge_units */
#define Gui_Manager() (Gui_Manager()) /* merge_units */



                                
#if 0 /* merge_units */
int Gui_Canvas();
#endif /* merge_units */
#define Gui_Canvas() (Gui_Canvas()) /* merge_units */



                                
int GuiCanvas_Transition(int, int, int);                     
#if 0 /* merge_units */
int GuiManager_Add(int, int);
#endif /* merge_units */
#define GuiManager_Add(a0, a1) (GuiManager_Add((a0), (a1))) /* merge_units */



                          
#if 0 /* merge_units */
int AbstractWidgetClassRep_Create(char *);
#endif /* merge_units */
#define AbstractWidgetClassRep_Create(a0) (AbstractWidgetClassRep_Create((a0))) /* merge_units */



                             
#if 0 /* merge_units */
int GuiEndGameAwards_ActivateNextAward(int);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Self_45F4D0; /* merge_units */
#pragma pop /* merge_units */
int GuiEndGameAwards_ActivateNextAward(struct Self_45F4D0* self); /* merge_units */
#define GuiEndGameAwards_ActivateNextAward(a0) (GuiEndGameAwards_ActivateNextAward((void *)(a0))) /* merge_units */
                             
#if 0 /* merge_units */
extern char D_004C2460;
#endif /* merge_units */
#define D_004C2460 (*(char*)&D_004C2460) /* merge_units */





int GuiEndGameAwards_onInput(int arg0, char * arg1) {
    int temp_v0;
    int var_v0;

    var_v0 = F_(arg1, 0x0, unsigned short) == 1;
    if (var_v0 != 0) {
        var_v0 = F_(arg1, 0x2, unsigned short) == 0;
    }
    var_v0 = var_v0 ? F_(arg1, 0x8, unsigned short) == REGION_KSEL(0x40, 0x20) : var_v0;
    if (var_v0 != 0) {
        var_v0 = F_(arg1, 0x6, unsigned short) == 0;
    }
    if (var_v0 != 0) {
        if (GuiEndGameAwards_ActivateNextAward(arg0) == 0) {
            temp_v0 = AbstractWidgetClassRep_Create(&D_004C2460);
            if (temp_v0 != 0) {
                GuiManager_Add(Gui_Manager(), temp_v0);
                GuiCanvas_Transition(Gui_Canvas(), arg0, temp_v0);
            }
        }
        return 1;
    }
    return 0;
}
#undef Gui_Manager /* merge_units */
#undef Gui_Canvas /* merge_units */
#undef GuiManager_Add /* merge_units */
#undef AbstractWidgetClassRep_Create /* merge_units */
#undef GuiEndGameAwards_ActivateNextAward /* merge_units */
#undef D_004C2460 /* merge_units */
static inline void merge_flush_func_0045F3F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0045F3F0 */

/* merge_units: begin func_0045F4D0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#include "vslot_pad.h"

typedef struct SoundMsg_45F4D0 { void* vtbl; char pad004[0x1C]; unsigned char flag; char pad021[0x57]; char partA[0x9C]; char partB[0xAC]; } SoundMsg_45F4D0;
typedef struct SoundEventMsg_45F4D0 { void* vtbl; char pad004[0x1C]; unsigned char flag; char pad021[0x57]; char partA[0x9C]; char partB[0xAC]; char pad1C0[0x10]; } SoundEventMsg_45F4D0;

struct Obj_45F4D0 {
    VPAD16(a) VPAD4(b) virtual int IsA(void* type);
    char pad4[0x10];
    unsigned short flags;
};

typedef struct Entry_45F4D0 {
    Obj_45F4D0* obj;
    int arg;
    char voice[0x10];
} Entry_45F4D0;

typedef struct Self_45F4D0 {
    char pad0[0x48];
    Entry_45F4D0 ent[15];
    char pad1B0[4];
    int count;              /* 0x1B4 */
    int cur;                /* 0x1B8 */
    char pad1BC[4];
    char action[0x44];      /* 0x1C0 */
    unsigned char playing;  /* 0x204 */
} Self_45F4D0;

extern "C" {
extern char D_004A7520[];
extern char g_Game[];
extern char D_004DADF0[];
extern char D_004DAE10[];
#if 0 /* merge_units */
extern void cStopSoundMsg_ctor_cSndFxR_bool(SoundEventMsg_45F4D0* msg, void* action, int flags);
#endif /* merge_units */
void cStopSoundMsg_ctor_cSndFxR_bool(void*, void*, int); /* merge_units */
#define cStopSoundMsg_ctor_cSndFxR_bool(a0, a1, a2) (cStopSoundMsg_ctor_cSndFxR_bool((void *)(a0), (a1), (a2))) /* merge_units */

extern void QueueMessage_cMessageR_cSystemP_int(void* msg, void* target, int flags);
extern void* cFileMan_dtor(void* part, short flags);
extern void* cMessage_dtor(void* msg, short flags);
extern void cSndFx_SetSndFx(void* action, int kind, char* voice, int a, int b);
extern void SoundMsg_WrapAction(SoundMsg_45F4D0* msg, void* action);
extern void GuiWidget_SendMessage(void* a, void* b, int c, int d, int e);
extern Obj_45F4D0* GuiWidget_FindChild_charP(void* self, char* name);
extern void GuiTextWidget_SetText(Obj_45F4D0* obj, int arg, int c);
}

static inline void StopVoice_45F4D0(Self_45F4D0* self)
{
    SoundEventMsg_45F4D0 stop;
    self->playing = 0;
    cStopSoundMsg_ctor_cSndFxR_bool(&stop, self->action, 0);
    QueueMessage_cMessageR_cSystemP_int(&stop, g_Game, 1);
    stop.vtbl = D_004DADF0;
    cFileMan_dtor(stop.partB, -1);
    cFileMan_dtor(stop.partA, -1);
    cMessage_dtor(&stop, 0);
}

static inline void PlayVoice_45F4D0(Self_45F4D0* self, char* voice)
{
    SoundMsg_45F4D0 play;
    StopVoice_45F4D0(self);
    cSndFx_SetSndFx(self->action, 4, voice, 0, 0);
    self->playing = 0;
    SoundMsg_WrapAction(&play, self->action);
    play.flag = 1;
    QueueMessage_cMessageR_cSystemP_int(&play, g_Game, 1);
    play.vtbl = D_004DAE10;
    cFileMan_dtor(play.partB, -1);
    cFileMan_dtor(play.partA, -1);
    cMessage_dtor(&play, 0);
}

extern "C" int GuiEndGameAwards_ActivateNextAward(Self_45F4D0* self)
{
    Entry_45F4D0* e;
    Obj_45F4D0* obj;
    if (self->count == 0 || self->cur >= self->count - 1) {
        return 0;
    }
    if (self->cur >= 0) {
        GuiWidget_SendMessage(self, self->ent[self->cur].obj, 6, (int)"onDeactivate", 0);
    }
    self->cur++;
    obj = GuiWidget_FindChild_charP(self, "value_awardstring");
    obj = (obj && obj->IsA(D_004A7520)) ? obj : 0;
    e = &self->ent[self->cur];
    if (obj != 0) {
        GuiTextWidget_SetText(obj, e->arg, 0);
    }
    if (e->voice[0] != 0) {
        PlayVoice_45F4D0(self, e->voice);
    }
    if (e->obj != 0) {
        e->obj->flags |= 2;
        GuiWidget_SendMessage(self, e->obj, 6, (int)"onActivate", 0);
    }
    return 1;
}
#undef cStopSoundMsg_ctor_cSndFxR_bool /* merge_units */
static inline void merge_flush_func_0045F4D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0045F4D0 */

/* merge_units: begin func_0045F6F0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct EventMsg {
    void* vtable;
    char pad04[0x74];
    char partA[0x9C];           /* 0x78 */
    char partB[0xBC];           /* 0x114 */
} EventMsg;
typedef struct S { char pad[0x1C0]; char cmd[0x44]; unsigned char pending; } S;
#if 0 /* merge_units */
extern int g_Game;
#endif /* merge_units */
#define g_Game (*(int*)&g_Game) /* merge_units */


#if 0 /* merge_units */
extern int D_004DADF0;
#endif /* merge_units */
#define D_004DADF0 (*(int*)&D_004DADF0) /* merge_units */


#if 0 /* merge_units */
extern void cStopSoundMsg_ctor_cSndFxR_bool(EventMsg*, void*, int);
#endif /* merge_units */
#define cStopSoundMsg_ctor_cSndFxR_bool(a0, a1, a2) (cStopSoundMsg_ctor_cSndFxR_bool((void *)(a0), (a1), (a2))) /* merge_units */


#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int(EventMsg*, void*, int);
#endif /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int(a0, a1, a2) (QueueMessage_cMessageR_cSystemP_int((void *)(a0), (a1), (a2))) /* merge_units */


#if 0 /* merge_units */
extern void* cFileMan_dtor(void*, short);
#endif /* merge_units */
#define cFileMan_dtor(a0, a1) (cFileMan_dtor((a0), (a1))) /* merge_units */


#if 0 /* merge_units */
extern void* cMessage_dtor(void*, short);
#endif /* merge_units */
#define cMessage_dtor(a0, a1) (cMessage_dtor((a0), (a1))) /* merge_units */


/* Clears the pending flag and broadcasts the stored command as an immediate event. */
void GuiEndGameAwards_StopPlayback(S* s)
{
    EventMsg msg;
    s->pending = 0;
    cStopSoundMsg_ctor_cSndFxR_bool(&msg, s->cmd, 0);
    QueueMessage_cMessageR_cSystemP_int(&msg, &g_Game, 1);
    msg.vtable = &D_004DADF0;
    cFileMan_dtor(msg.partB, -1);
    cFileMan_dtor(msg.partA, -1);
    cMessage_dtor(&msg, 0);
}
#undef g_Game /* merge_units */
#undef D_004DADF0 /* merge_units */
#undef cStopSoundMsg_ctor_cSndFxR_bool /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#undef cFileMan_dtor /* merge_units */
#undef cMessage_dtor /* merge_units */
static inline void merge_flush_func_0045F6F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0045F6F0 */
