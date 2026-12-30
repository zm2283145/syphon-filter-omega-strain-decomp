/*
 * SFOGame/Source/GuiEndGameAwards: 22 files, 0045F250-0045F760
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin GuiGameScreen_45F250 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#include "region.h"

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
#if 0 /* merge_units */
extern "C" void GuiWidget_onRemove();
#endif /* merge_units */
int GuiWidget_onRemove(); /* merge_units */

extern "C" void GuiWidget_onAdd();
extern "C" void GuiWidget_Load();
extern "C" void GuiSaveAgentWidget_OnEvent();
#if 0 /* merge_units */
extern "C" void GuiAutoSaver_GetClassName();
#endif /* merge_units */
char* GuiAutoSaver_GetClassName(void); /* merge_units */
namespace mu_GuiGameScreen_45F250 { extern "C" void GuiAutoSaver_GetClassName(); } /* merge_units */
#define GuiAutoSaver_GetClassName mu_GuiGameScreen_45F250::GuiAutoSaver_GetClassName /* merge_units */




#if 0 /* merge_units */
extern "C" void GuiAutoSaver_IsType();
#endif /* merge_units */
int GuiAutoSaver_IsType(void* self, const char* name); /* merge_units */
namespace mu_GuiGameScreen_45F250 { extern "C" void GuiAutoSaver_IsType(); } /* merge_units */
#define GuiAutoSaver_IsType mu_GuiGameScreen_45F250::GuiAutoSaver_IsType /* merge_units */



#if 0 /* merge_units */
extern "C" void GuiAutoSaver_SaveDone();
#endif /* merge_units */
void GuiAutoSaver_SaveDone(void* self); /* merge_units */
namespace mu_GuiGameScreen_45F250 { extern "C" void GuiAutoSaver_SaveDone(); } /* merge_units */
#define GuiAutoSaver_SaveDone mu_GuiGameScreen_45F250::GuiAutoSaver_SaveDone /* merge_units */



#if 0 /* merge_units */
extern "C" void GuiAutoSaver_Wake();
#endif /* merge_units */
struct GuiWidget45F340; /* merge_units */
int GuiAutoSaver_Wake(GuiWidget45F340* self); /* merge_units */
namespace mu_GuiGameScreen_45F250 { extern "C" void GuiAutoSaver_Wake(); } /* merge_units */
#define GuiAutoSaver_Wake mu_GuiGameScreen_45F250::GuiAutoSaver_Wake /* merge_units */



extern void * const D_004E16D0[];
extern char GuiSaveAgentWidget_vtable[];
void* GuiWidget_dtor(void* self, short deleteFlag);
}
extern "C" Vtable2Object* GuiAutoSaver_dtor(Vtable2Object* self, short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)D_004E16D0);
        if (self) {
            self->vtable = GuiSaveAgentWidget_vtable;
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





extern int GuiManager_Add(int a0, int res);
extern int GuiWidget_onWake(void* self);
extern int AbstractWidgetClassRep_Create(char* name);
extern int GuiSaveAgentWidget_HandleEvent(void* self);

void GuiAutoSaver_SaveDone(void* self) { extern void GuiCanvas_Transition(int mgr, void* owner, int res); /* merge_units */
    GuiCanvas_Transition(Gui_Canvas(), self, 0);
}

int GuiAutoSaver_Wake(GuiWidget45F340* self) {
    GuiWidget_onWake(self);
    self->unk4C = 2;
    return GuiSaveAgentWidget_HandleEvent(self);
}

/* Looks up the named resource and, if found, registers it for this owner. */
void GuiEndGameAwards_Done(void* self) { extern void GuiCanvas_Transition(int mgr, void* owner, int res); /* merge_units */
    int res;

    res = AbstractWidgetClassRep_Create(D_004C2460);
    if (res != 0) {
        GuiManager_Add(Gui_Manager(), res);
        GuiCanvas_Transition(Gui_Canvas(), self, res);
    }
}
static inline void merge_flush_GuiGameScreen_45F300(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiGameScreen_45F300 */

/* merge_units: begin func_0045F3F0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
int Gui_Manager();



                                
int Gui_Canvas();



                                
int GuiCanvas_Transition(int, int, int);                     
int GuiManager_Add(int, int);



                          
int AbstractWidgetClassRep_Create(char *);



                             
#if 0 /* merge_units */
int GuiEndGameAwards_ActivateNextAward(int);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Self_45F4D0; /* merge_units */
#pragma pop /* merge_units */
int GuiEndGameAwards_ActivateNextAward(struct Self_45F4D0* self); /* merge_units */

                             
#if 0 /* merge_units */
extern char D_004C2460;
#endif /* merge_units */
#define D_004C2460 (*(char*)&D_004C2460) /* merge_units */






int GuiEndGameAwards_onInput(int arg0, char * arg1) { extern int GuiEndGameAwards_ActivateNextAward(int); /* merge_units */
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
extern char gGameSystem[];
extern char nMSGGAME_cStopSoundMsg_vtable[];
extern char nMSGGAME_cPlaySoundMsg_vtable[];
#if 0 /* merge_units */
extern void cStopSoundMsg_ctor_cSndFxR_bool(SoundEventMsg_45F4D0* msg, void* action, int flags);
#endif /* merge_units */
void cStopSoundMsg_ctor_cSndFxR_bool(void*, void*, int); /* merge_units */
namespace mu_func_0045F4D0 { extern "C" void cStopSoundMsg_ctor_cSndFxR_bool(SoundEventMsg_45F4D0* msg, void* action, int flags); } /* merge_units */
#define cStopSoundMsg_ctor_cSndFxR_bool mu_func_0045F4D0::cStopSoundMsg_ctor_cSndFxR_bool /* merge_units */


extern void QueueMessage_cMessageR_cSystemP_int(void* msg, void* target, int flags);
extern void* cFileMan_dtor(void* part, short flags);
extern void* cMessage_dtor(void* msg, short flags);
extern void cSndFx_SetSndFx(void* action, int kind, char* voice, int a, int b);
#if 0 /* merge_units */
extern void SoundMsg_WrapAction(SoundMsg_45F4D0* msg, void* action);
#endif /* merge_units */
void SoundMsg_WrapAction(void*, void*); /* merge_units */
namespace mu_func_0045F4D0 { extern "C" void SoundMsg_WrapAction(SoundMsg_45F4D0* msg, void* action); } /* merge_units */
#define SoundMsg_WrapAction mu_func_0045F4D0::SoundMsg_WrapAction /* merge_units */

extern void GuiWidget_SendMessage(void* a, void* b, int c, int d, int e);
#if 0 /* merge_units */
extern Obj_45F4D0* GuiWidget_FindChild_charP(void* self, char* name);
#endif /* merge_units */
void* GuiWidget_FindChild_charP(void*, void*); /* merge_units */
namespace mu_func_0045F4D0 { extern "C" Obj_45F4D0* GuiWidget_FindChild_charP(void* self, char* name); } /* merge_units */
#define GuiWidget_FindChild_charP mu_func_0045F4D0::GuiWidget_FindChild_charP /* merge_units */

extern void GuiTextWidget_SetText(Obj_45F4D0* obj, int arg, int c);
}

static inline void StopVoice_45F4D0(Self_45F4D0* self)
{
    SoundEventMsg_45F4D0 stop;
    self->playing = 0;
    cStopSoundMsg_ctor_cSndFxR_bool(&stop, self->action, 0);
    QueueMessage_cMessageR_cSystemP_int(&stop, gGameSystem, 1);
    stop.vtbl = nMSGGAME_cStopSoundMsg_vtable;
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
    QueueMessage_cMessageR_cSystemP_int(&play, gGameSystem, 1);
    play.vtbl = nMSGGAME_cPlaySoundMsg_vtable;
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
#undef SoundMsg_WrapAction /* merge_units */
#undef GuiWidget_FindChild_charP /* merge_units */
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
extern int gGameSystem;
#endif /* merge_units */
extern char gGameSystem []; /* merge_units */
#define gGameSystem (*(int*)&gGameSystem) /* merge_units */



#if 0 /* merge_units */
extern int nMSGGAME_cStopSoundMsg_vtable;
#endif /* merge_units */
extern char nMSGGAME_cStopSoundMsg_vtable []; /* merge_units */
#define nMSGGAME_cStopSoundMsg_vtable (*(int*)&nMSGGAME_cStopSoundMsg_vtable) /* merge_units */



#if 0 /* merge_units */
extern void cStopSoundMsg_ctor_cSndFxR_bool(EventMsg*, void*, int);
#endif /* merge_units */



#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int(EventMsg*, void*, int);
#endif /* merge_units */



extern void* cFileMan_dtor(void*, short);


extern void* cMessage_dtor(void*, short);


/* Clears the pending flag and broadcasts the stored command as an immediate event. */
void GuiEndGameAwards_StopPlayback(S* s)
{ extern void cStopSoundMsg_ctor_cSndFxR_bool(EventMsg*, void*, int); extern void QueueMessage_cMessageR_cSystemP_int(EventMsg*, void*, int); /* merge_units */
    EventMsg msg;
    s->pending = 0;
    cStopSoundMsg_ctor_cSndFxR_bool(&msg, s->cmd, 0);
    QueueMessage_cMessageR_cSystemP_int(&msg, &gGameSystem, 1);
    msg.vtable = &nMSGGAME_cStopSoundMsg_vtable;
    cFileMan_dtor(msg.partB, -1);
    cFileMan_dtor(msg.partA, -1);
    cMessage_dtor(&msg, 0);
}
#undef gGameSystem /* merge_units */
#undef nMSGGAME_cStopSoundMsg_vtable /* merge_units */
static inline void merge_flush_func_0045F6F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0045F6F0 */

/* merge_units: begin func_0045F760 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct SoundMsg {
    void* vtbl;
    char pad004[0x1C];
    unsigned char flag; /* 0x020 */
    char pad021[0x57];
    char partA[0x9C];   /* 0x078 */
    char partB[0xAC];   /* 0x114 */
} SoundMsg; /* size 0x1C0 */

typedef struct SoundEventMsg {
    void* vtbl;
    char pad004[0x74];
    char partA[0x9C];   /* 0x078 */
    char partB[0xAC];   /* 0x114 */
    char pad1C0[0x10];
} SoundEventMsg; /* size 0x1D0 */

typedef struct VoiceOwner {
    char pad000[0x1C0];
    char action[0x44];      /* 0x1C0 */
    unsigned char playing;  /* 0x204 */
} VoiceOwner;
#if 0 /* merge_units */
extern void cStopSoundMsg_ctor_cSndFxR_bool(SoundEventMsg* msg, void* action, int flags);
#endif /* merge_units */

#if 0 /* merge_units */
extern void cSndFx_SetSndFx(void* action, int kind, int voice, int a, int b);
#endif /* merge_units */

#if 0 /* merge_units */
extern void SoundMsg_WrapAction(SoundMsg* msg, void* action);
#endif /* merge_units */


/* Stops the current voice line and starts a new one. */
void GuiEndGameAwards_StartPlayback(VoiceOwner* self, int voice) { extern void cStopSoundMsg_ctor_cSndFxR_bool(SoundEventMsg* msg, void* action, int flags); extern void cSndFx_SetSndFx(void* action, int kind, int voice, int a, int b); extern void SoundMsg_WrapAction(SoundMsg* msg, void* action); /* merge_units */
    SoundMsg play;
    SoundEventMsg stop;
    self->playing = 0;
    cStopSoundMsg_ctor_cSndFxR_bool(&stop, self->action, 0);
    QueueMessage_cMessageR_cSystemP_int(&stop, gGameSystem, 1);
    stop.vtbl = nMSGGAME_cStopSoundMsg_vtable;
    cFileMan_dtor(stop.partB, -1);
    cFileMan_dtor(stop.partA, -1);
    cMessage_dtor(&stop, 0);
    cSndFx_SetSndFx(self->action, 4, voice, 0, 0);
    self->playing = 0;
    SoundMsg_WrapAction(&play, self->action);
    play.flag = 1;
    QueueMessage_cMessageR_cSystemP_int(&play, gGameSystem, 1);
    play.vtbl = nMSGGAME_cPlaySoundMsg_vtable;
    cFileMan_dtor(play.partB, -1);
    cFileMan_dtor(play.partA, -1);
    cMessage_dtor(&play, 0);
}
static inline void merge_flush_func_0045F760(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0045F760 */

/* merge_units: begin func_0045F860 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct F860W {
    char pad00[0x14];
    unsigned short flags;
} F860W;

typedef struct F860Slot {
    F860W* w;
    char pad04[0x14];
} F860Slot;

typedef struct F860X {
    char pad00[0x34];
    float x;
    float y;
} F860X;

typedef struct F860 {
    char pad00[0x48];
    F860Slot slots[15];
    F860X* anchor;
    int layout;
} F860;

extern int GuiEndGameAwards_mLayout[][3];
#if 0 /* merge_units */
extern void GuiWidget_SendMessage(F860* self, F860W* w, int a, int b, int c);
#endif /* merge_units */

extern void GuiWidget_SetPosition(float x, float y, F860W* w);

void GuiEndGameAwards_PositionAwards(F860* self) { extern void GuiWidget_SendMessage(F860* self, F860W* w, int a, int b, int c); /* merge_units */
    int i;
    F860Slot* s;
    F860X* a;
    float ax;
    float ay;
    int rows;
    int j;
    float y;
    int r;
    int n;
    float x;
    float yy;
    int c;
    int k;

    for (i = 0; i < 15; i++) {
        if (self->slots[i].w) {
            self->slots[i].w->flags &= ~2;
            GuiWidget_SendMessage(self, self->slots[i].w, 10, 0, 0);
        } else {
            return;
        }
    }
    if (self->layout <= 0 || self->layout >= 16 || (a = self->anchor) == 0)
        return;
    rows = 0;
    ax = a->x;
    ay = a->y;
    for (j = 0; j < 3; j++) {
        if (GuiEndGameAwards_mLayout[self->layout - 1][j])
            rows++;
    }
    y = -120.0f;
    y = ((3 - rows) * y) / 2.0f;
    k = 0;
    for (r = 0; r < rows; r++) {
        n = GuiEndGameAwards_mLayout[self->layout - 1][r];
        x = 120.0f;
        x = ((5 - n) * x) / 2.0f;
        for (c = 0; c < n; c++) {
            GuiWidget_SetPosition(ax + x, ay + y, self->slots[k].w);
            k++;
            x += 120.0f;
        }
        y += -120.0f;
    }
}
static inline void merge_flush_func_0045F860(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0045F860 */

/* merge_units: begin GuiNewParts_45FAB0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#pragma opt_strength_reduction off

typedef struct EntFAB0 {
    void *obj;
    int val;
    char name[16];
} EntFAB0;

typedef struct ObjFAB0 {
    char pad0[0x48];
    EntFAB0 e[15];
    int pad1B0;
    int n;
} ObjFAB0;

typedef struct ItemFAB0 {
    int text;
    int unk4;
    unsigned char type;
    char pad9[0xB];
} ItemFAB0;

struct ListFAB0 {
    int unk0;
    int count;
    ItemFAB0 *items;
    unsigned char flag;
    int Count() const { return count; }
};

typedef struct CurFAB0 {
    int text;
    int idx;
} CurFAB0;

typedef struct AgentFAB0 {
    char pad0[0xB50];
    CurFAB0 *cur;
    CurFAB0 *b54;
} AgentFAB0;

typedef struct GFAB0 {
    char pad[0x25C];
    int f25C;
} GFAB0;

extern "C" {
extern char D_004C24A8[];
extern char D_004C24B0[];
extern char D_004C24B8[];
extern char D_004C24C0[];
extern char D_004C24C8[];
extern char D_004C24D8[];
#if 0 /* merge_units */
extern GFAB0 *D_004FFC04;
#endif /* merge_units */
extern char D_004FFC04 []; /* merge_units */
#define D_004FFC04 (*(GFAB0 **)&D_004FFC04) /* merge_units */



int sprintf(char *buf, const char *fmt, ...);
void Libc_Strcpy(char *d, const char *s);
void Libc_Strcat(char *d, const char *s);
void GuiBitmapWidget_SetBitmap(void *obj, char *name, int x);
#if 0 /* merge_units */
AgentFAB0 *cGameSystem_GetAgentData(void *a, int i);
#endif /* merge_units */
void* cGameSystem_GetAgentData(void*, int); /* merge_units */
namespace mu_GuiNewParts_45FAB0 { extern "C" AgentFAB0 *cGameSystem_GetAgentData(void *a, int i); } /* merge_units */
#define cGameSystem_GetAgentData mu_GuiNewParts_45FAB0::cGameSystem_GetAgentData /* merge_units */



int nGlobalization_GetString_charP(void *key);
int cAgentData_HasSpecialBonus(AgentFAB0 *a, unsigned char i);
int cAgentData_HadSpecialBonus(AgentFAB0 *a, unsigned char i);
#if 0 /* merge_units */
void cAgentData_GetAchievements(AgentFAB0 *a, unsigned char type, ListFAB0 *out);
#endif /* merge_units */
void cAgentData_GetAchievements(void*, unsigned char, void*); /* merge_units */
namespace mu_GuiNewParts_45FAB0 { extern "C" void cAgentData_GetAchievements(AgentFAB0 *a, unsigned char type, ListFAB0 *out); } /* merge_units */
#define cAgentData_GetAchievements mu_GuiNewParts_45FAB0::cAgentData_GetAchievements /* merge_units */



#if 0 /* merge_units */
void cAgentData_GetRatings(AgentFAB0 *a, ListFAB0 *out);
#endif /* merge_units */
void cAgentData_GetRatings(void*, void*); /* merge_units */
namespace mu_GuiNewParts_45FAB0 { extern "C" void cAgentData_GetRatings(AgentFAB0 *a, ListFAB0 *out); } /* merge_units */
#define cAgentData_GetRatings mu_GuiNewParts_45FAB0::cAgentData_GetRatings /* merge_units */



#if 0 /* merge_units */
void std_vector_tAchievementInfo_ctor_void(ListFAB0 *l);
#endif /* merge_units */
void std_vector_tAchievementInfo_ctor_void(void*); /* merge_units */
namespace mu_GuiNewParts_45FAB0 { extern "C" void std_vector_tAchievementInfo_ctor_void(ListFAB0 *l); } /* merge_units */
#define std_vector_tAchievementInfo_ctor_void mu_GuiNewParts_45FAB0::std_vector_tAchievementInfo_ctor_void /* merge_units */



void* std_vector_deleter_tAchievementInfo_dtor(void* l, short f);
void GuiEndGameAwards_PopulateAwards(ObjFAB0 *o);
}

static inline void AddEntry(ObjFAB0 *o, int x, int type, int sub, int val)
{
    char buf[256];
    EntFAB0 *e;
    if (o->n < 15) {
        e = &o->e[o->n];
        sprintf(buf, D_004C24A8, type, sub);
        Libc_Strcpy(e->name, D_004C24B0);
        if (type != 7)
            Libc_Strcat(buf, D_004C24B8);
        Libc_Strcat(buf, D_004C24C0);
        if (e->obj)
            GuiBitmapWidget_SetBitmap(e->obj, buf, x);
        e->val = val;
        o->n++;
    }
}

static inline bool HasCur(AgentFAB0 *a)
{
    bool ok = false;
    if (a->b54 != 0 && a->cur != a->b54)
        ok = true;
    return ok;
}

void GuiEndGameAwards_PopulateAwards(ObjFAB0 *o)
{
    int x = D_004FFC04->f25C;
    o->n = 0;
    if (x != 0) {
        AgentFAB0 *agent = cGameSystem_GetAgentData(gGameSystem, -1);
        ListFAB0 list;
        char *key;
        std_vector_tAchievementInfo_ctor_void(&list);
        list.flag = 1;
        if (HasCur(agent)) {
            CurFAB0 *cur = agent->cur;
            AddEntry(o, x, 6, cur->idx + 1, nGlobalization_GetString_charP((void *)cur->text));
            AddEntry(o, x, 7, 7, nGlobalization_GetString_charP(D_004C24C8));
        }
        {
        int i;
        key = D_004C24D8;
        for (i = 0; i < 6; i++) {
            if (cAgentData_HasSpecialBonus(agent, i) && !cAgentData_HadSpecialBonus(agent, i)) {
                key[11] = i + '0';
                AddEntry(o, x, 7, i + 1, nGlobalization_GetString_charP(key));
            }
        }
        }
        cAgentData_GetAchievements(agent, 2, &list);
        {
        int i;
        for (i = 0; i < list.Count(); i++) {
            if (list.items[i].type == 1)
                AddEntry(o, x, 2, i + 1, list.items[i].text);
        }
        }
        cAgentData_GetAchievements(agent, 1, &list);
        {
        int i;
        for (i = 0; i < list.Count(); i++) {
            if (list.items[i].type == 1)
                AddEntry(o, x, 4, i + 1, list.items[i].text);
        }
        }
        cAgentData_GetRatings(agent, &list);
        {
        int i;
        for (i = 0; i < list.Count(); i++) {
            if (list.items[i].type == 1)
                AddEntry(o, x, 3, i + 1, list.items[i].text);
        }
        }
        cAgentData_GetAchievements(agent, 0, &list);
        {
        int i;
        for (i = 0; i < list.Count(); i++) {
            if (list.items[i].type == 1)
                AddEntry(o, x, 3, i + 0x1A, list.items[i].text);
        }
        }
        std_vector_deleter_tAchievementInfo_dtor(&list, 0);
    }
}
#undef D_004FFC04 /* merge_units */
#undef cGameSystem_GetAgentData /* merge_units */
#undef cAgentData_GetAchievements /* merge_units */
#undef cAgentData_GetRatings /* merge_units */
#undef std_vector_tAchievementInfo_ctor_void /* merge_units */
static inline void merge_flush_GuiNewParts_45FAB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiNewParts_45FAB0 */

/* merge_units: begin cArray_tAchievementInfo_dtor_void_7 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#include "member_dtor_chain.h"

/* Deleting destructor that runs the member destructor. */
DEFINE_MEMBER_DTOR_CHAIN(cArray_tAchievementInfo_dtor_void_7, std_vector_deleter_tAchievementInfo_dtor)
static inline void merge_flush_cArray_tAchievementInfo_dtor_void_7(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cArray_tAchievementInfo_dtor_void_7 */

/* merge_units: begin std_vector_tAchievementInfo_dtor_void_7 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#include "base_dtor_chain.h"

/* Deleting destructor that runs the base destructor. */
DEFINE_BASE_DTOR_CHAIN(std_vector_tAchievementInfo_dtor_void_7, std_vector_deleter_tAchievementInfo_dtor)
static inline void merge_flush_std_vector_tAchievementInfo_dtor_void_7(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_tAchievementInfo_dtor_void_7 */

/* merge_units: begin std_vector_tAchievementInfo_ctor_void_7 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Not inside a known source-file range: after GuiGameScreen.cc (ends 0x0045F090),
 * before inventory.cc (starts 0x004702A0).
 */


Rel* std_vector_tAchievementInfo_ctor_void_7(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}
static inline void merge_flush_std_vector_tAchievementInfo_ctor_void_7(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_tAchievementInfo_ctor_void_7 */

/* merge_units: begin std_vector_imp_tAchievementInfo_dtor_void_7 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#include "direct_base_dtor.h"

/* Deleting destructor that runs the base destructor. */
DEFINE_DIRECT_BASE_DTOR(std_vector_imp_tAchievementInfo_dtor_void_7, std_vector_deleter_tAchievementInfo_dtor)
static inline void merge_flush_std_vector_imp_tAchievementInfo_dtor_void_7(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_imp_tAchievementInfo_dtor_void_7 */

/* merge_units: begin func_004602C0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct E_4602C0 {
    void* obj;
    int val;
    char name[16];
} E_4602C0;
typedef struct O_4602C0 {
    char pad0[0x48];
    E_4602C0 e[15];
    int pad1B0;
    int n;
} O_4602C0;

void GuiEndGameAwards_AddAward(O_4602C0* o, int x, int type, int sub, int val)
{
    char buf[256];
    E_4602C0* e;
    if (o->n < 15) {
        e = &o->e[o->n];
        sprintf(buf, D_004C24A8, type, sub);
        Libc_Strcpy(e->name, D_004C24B0);
        if (type != 7) Libc_Strcat(buf, D_004C24B8);
        Libc_Strcat(buf, D_004C24C0);
        if (e->obj) GuiBitmapWidget_SetBitmap(e->obj, buf, x);
        e->val = val;
        o->n++;
    }
}
static inline void merge_flush_func_004602C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004602C0 */

/* merge_units: begin func_004603A0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma mpwc_relax on
                                
#if 0 /* merge_units */
int GuiCanvas_Transition(int, char * , int);
#endif /* merge_units */
                          
#if 0 /* merge_units */
int GuiWidget_onWake(char * );
#endif /* merge_units */
                             
#if 0 /* merge_units */
int GuiEndGameAwards_ActivateNextAward(char * );
#endif /* merge_units */
                            
#if 0 /* merge_units */
int GuiEndGameAwards_PositionAwards(char * );
#endif /* merge_units */


                            
#if 0 /* merge_units */
int GuiEndGameAwards_PopulateAwards();
#endif /* merge_units */


                                  
#if 0 /* merge_units */
int GuiEndGameAwards_PlayQuips(char * );
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Obj0450; /* merge_units */
#pragma pop /* merge_units */
void GuiEndGameAwards_PlayQuips(struct Obj0450* o); /* merge_units */



                            
#if 0 /* merge_units */
extern char D_004C2460;
#endif /* merge_units */
#define D_004C2460 (*(char*)&D_004C2460) /* merge_units */


void GuiEndGameAwards_onWake(char * arg0) { extern int GuiCanvas_Transition(int, char * , int); extern int GuiWidget_onWake(char * ); extern int GuiEndGameAwards_ActivateNextAward(char * ); extern int GuiEndGameAwards_PositionAwards(char * ); extern int GuiEndGameAwards_PopulateAwards(); extern int GuiEndGameAwards_PlayQuips(char * ); /* merge_units */
    int temp_v0;

    GuiEndGameAwards_PopulateAwards();
    if (F_(arg0, 0x1B4, int) == 0) {
        temp_v0 = AbstractWidgetClassRep_Create(&D_004C2460);
        if (temp_v0 != 0) {
            GuiManager_Add(Gui_Manager(), temp_v0);
            GuiCanvas_Transition(Gui_Canvas(), arg0, temp_v0);
        }
    } else {
        GuiWidget_onWake(arg0);
        GuiEndGameAwards_PlayQuips(arg0);
        F_(arg0, 0x204, signed char) = 0;
        GuiEndGameAwards_PositionAwards(arg0);
        GuiEndGameAwards_ActivateNextAward(arg0);
    }
}
#undef D_004C2460 /* merge_units */
static inline void merge_flush_func_004603A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004603A0 */

/* merge_units: begin func_00460450 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#pragma opt_strength_reduction off

typedef struct VecI0450 {
    int unk0;
    int count;
    int *data;
    unsigned char owns;
} VecI0450;

typedef struct Item0450 {
    int text;
    int unk4;
    unsigned char type;
    char pad9[0xB];
} Item0450;

typedef struct List0450 {
    int unk0;
    int count;
    Item0450 *items;
    unsigned char flag;
} List0450;

typedef struct Agent0450 {
    char pad0[0xB50];
    void *cur;
    void *b54;
    char pad58[0xB70 - 0xB58];
    unsigned char b70;
} Agent0450;

typedef struct Obj0450 {
    char pad0[0x350];
    int vec350;
} Obj0450;

extern "C" {
extern char D_004C25F8[];
extern char D_004C2608[];
extern char D_004C2610[];
extern unsigned char cDME_m_bIsMultiplayer;
#if 0 /* merge_units */
Agent0450 *cGameSystem_GetAgentData(void *a, int i);
#endif /* merge_units */
namespace mu_func_00460450 { extern "C" Agent0450 *cGameSystem_GetAgentData(void *a, int i); } /* merge_units */
#define cGameSystem_GetAgentData mu_func_00460450::cGameSystem_GetAgentData /* merge_units */



void std_vector_int_push_back(VecI0450 *v, int *p);
void* std_vector_imp_dtor_13A040(void* v, short f);
void std_vector_int_ctor_void(VecI0450 *v);
#if 0 /* merge_units */
void std_vector_tAchievementInfo_ctor_void(List0450 *l);
#endif /* merge_units */
namespace mu_func_00460450 { extern "C" void std_vector_tAchievementInfo_ctor_void(List0450 *l); } /* merge_units */
#define std_vector_tAchievementInfo_ctor_void mu_func_00460450::std_vector_tAchievementInfo_ctor_void /* merge_units */



#if 0 /* merge_units */
void cAgentData_GetAchievements(Agent0450 *a, unsigned char type, List0450 *out);
#endif /* merge_units */
namespace mu_func_00460450 { extern "C" void cAgentData_GetAchievements(Agent0450 *a, unsigned char type, List0450 *out); } /* merge_units */
#define cAgentData_GetAchievements mu_func_00460450::cAgentData_GetAchievements /* merge_units */



#if 0 /* merge_units */
void cAgentData_GetRatings(Agent0450 *a, List0450 *out);
#endif /* merge_units */
namespace mu_func_00460450 { extern "C" void cAgentData_GetRatings(Agent0450 *a, List0450 *out); } /* merge_units */
#define cAgentData_GetRatings mu_func_00460450::cAgentData_GetRatings /* merge_units */



#if 0 /* merge_units */
void cQuipList_QueueUp(void *vec, char *name, float seconds);
#endif /* merge_units */
struct Vec12_00460AC0; /* merge_units */
void cQuipList_QueueUp(Vec12_00460AC0* vec, const char* name, float seconds); /* merge_units */
namespace mu_func_00460450 { extern "C" void cQuipList_QueueUp(void *vec, char *name, float seconds); } /* merge_units */
#define cQuipList_QueueUp mu_func_00460450::cQuipList_QueueUp /* merge_units */





#if 0 /* merge_units */
int *cArray_int_opIndex(VecI0450 *v, int i);
#endif /* merge_units */
int* cArray_int_opIndex(PtrVec* v, int i); /* merge_units */
namespace mu_func_00460450 { extern "C" int *cArray_int_opIndex(VecI0450 *v, int i); } /* merge_units */
#define cArray_int_opIndex mu_func_00460450::cArray_int_opIndex /* merge_units */





#if 0 /* merge_units */
int cArray_int_Size(VecI0450 *v);
#endif /* merge_units */
int cArray_int_Size(PtrVec* v); /* merge_units */
namespace mu_func_00460450 { extern "C" int cArray_int_Size(VecI0450 *v); } /* merge_units */
#define cArray_int_Size mu_func_00460450::cArray_int_Size /* merge_units */





void GuiEndGameAwards_PlayQuips(Obj0450 *o);
}

static inline bool HasCur_00460450(Agent0450 *a)
{
    bool ok = false;
    if (a->b54 != 0 && a->cur != a->b54)
        ok = true;
    return ok;
}

static inline void Report(Obj0450 *o, VecI0450 *v, int kind)
{
    char buf[32];
    int n = cArray_int_Size(v);
    if (n != 0) {
        if (n > 1) {
            int i;
            for (i = 0; i < cArray_int_Size(v); i++) {
                sprintf(buf, D_004C2610, *cArray_int_opIndex(v, i) + 1);
                cQuipList_QueueUp(&o->vec350, buf, 0.0f);
            }
            sprintf(buf, D_004C2608, kind);
            cQuipList_QueueUp(&o->vec350, buf, 1.0f);
        } else {
            sprintf(buf, D_004C25F8, kind, *cArray_int_opIndex(v, 0) + 1);
            cQuipList_QueueUp(&o->vec350, buf, 1.0f);
        }
    }
}

void GuiEndGameAwards_PlayQuips(Obj0450 *o)
{
    VecI0450 v6;
    VecI0450 v9;
    VecI0450 v8;
    VecI0450 v7;
    int idx;
    int n;

    std_vector_int_ctor_void(&v6);
    v6.owns = 1;
    std_vector_int_ctor_void(&v9);
    v9.owns = 1;
    std_vector_int_ctor_void(&v8);
    v8.owns = 1;
    std_vector_int_ctor_void(&v7);
    v7.owns = 1;
    n = cDME_m_bIsMultiplayer ? 4 : 1;
    for (idx = 0; idx < n; idx++) {
        Agent0450 *agent = cGameSystem_GetAgentData(gGameSystem, idx);
        List0450 list;
        std_vector_tAchievementInfo_ctor_void(&list);
        list.flag = 1;
        if (agent->b70) {
            if (HasCur_00460450(agent))
                std_vector_int_push_back(&v6, &idx);
            cAgentData_GetRatings(agent, &list);
                        { int j = 0; Item0450** pit = &list.items;
            if (j < list.count) do { if ((*pit)[j].type == 1) { std_vector_int_push_back(&v7, &idx); break; } } while (++j < list.count); }


            cAgentData_GetAchievements(agent, 1, &list);
            {
                int j = 0;
                if (j < list.count) do {
                    if (list.items[j].type == 1) {
                        std_vector_int_push_back(&v8, &idx);
                        break;
                    }
                } while (++j < list.count);
            }
            cAgentData_GetAchievements(agent, 2, &list);
            {
                int j = 0;
                if (j < list.count) do {
                    if (list.items[j].type == 1) {
                        std_vector_int_push_back(&v9, &idx);
                        break;
                    }
                } while (++j < list.count);
            }
        }
        std_vector_deleter_tAchievementInfo_dtor(&list, 0);
    }
    Report(o, &v6, 6);
    Report(o, &v7, 7);
    Report(o, &v8, 8);
    Report(o, &v9, 9);
    std_vector_imp_dtor_13A040(&v7, -1);
    std_vector_imp_dtor_13A040(&v8, -1);
    std_vector_imp_dtor_13A040(&v9, -1);
    std_vector_imp_dtor_13A040(&v6, -1);
}
#undef cGameSystem_GetAgentData /* merge_units */
#undef std_vector_tAchievementInfo_ctor_void /* merge_units */
#undef cAgentData_GetAchievements /* merge_units */
#undef cAgentData_GetRatings /* merge_units */
#undef cQuipList_QueueUp /* merge_units */
#undef cArray_int_opIndex /* merge_units */
#undef cArray_int_Size /* merge_units */
static inline void merge_flush_func_00460450(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00460450 */

/* merge_units: begin func_00460AC0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct Entry12 {
    int a;
    int b;
    int ticks;
} Entry12;

typedef struct Vec12_00460AC0 {
    int unk0;
    int count;
    Entry12* items;
} Vec12_00460AC0;

extern void strncpy(void* dst, const void* src, int size); /* strncpy-style copy */
extern void std_vector_imp_tQuip_insert(Vec12_00460AC0* vec, Entry12* pos, int count, Entry12* value);

/* Appends an entry: 8-byte name copied from `name`, ticks = seconds * 30. */
void cQuipList_QueueUp(Vec12_00460AC0* vec, const char* name, float seconds) {
    Entry12 entry;
    strncpy(&entry, name, 8);
    entry.ticks = (int)(30.0f * seconds);
    std_vector_imp_tQuip_insert(vec, vec->items + vec->count, 1, &entry);
}
static inline void merge_flush_func_00460AC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00460AC0 */

/* merge_units: begin GuiGameScreen_460B40 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Address lies after GuiGameScreen.cc (ends 0x0045F090).
 */


#if 0 /* merge_units */
extern int D_004FFC04;
#endif /* merge_units */
#define D_004FFC04 (*(int*)&D_004FFC04) /* merge_units */



extern int std_vector_pod_int_insert(PtrVec* v, int* pos, int n, int value);
extern int cGameFrontEnd_CloseZeusHog(int);
#if 0 /* merge_units */
extern int GuiWidget_onRemove(void* self);
#endif /* merge_units */


int* cArray_int_opIndex(PtrVec* v, int i) {
    return v->data + i;
}

int cArray_int_Size(PtrVec* v) {
    return v->count;
}

/* Appends one value at the end of the vector. */
int std_vector_int_push_back_3(PtrVec* v, int value) {
    int count;
    int* data;

    count = v->count;
    data = v->data;
    return std_vector_pod_int_insert(v, data + count, 1, value);
}

int GuiEndGameAwards_onRemove(void* self) { extern int GuiWidget_onRemove(void* self); /* merge_units */
    GuiWidget_onRemove(self);
    return cGameFrontEnd_CloseZeusHog(D_004FFC04);
}
#undef D_004FFC04 /* merge_units */
static inline void merge_flush_GuiGameScreen_460B40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiGameScreen_460B40 */

/* merge_units: begin func_00460BB0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#include "gui_traversal_types.h"

struct W460BB0 { VPAD16(a) VPAD4(b) virtual int IsA(const char* type); };
struct Slot460BB0 { W460BB0* w; char pad[0x14]; };
struct S460BB0 { char pad[0x48]; Slot460BB0 slots[15]; TraversalWidget* border; };

extern "C" {
#if 0 /* merge_units */
extern void* D_004FFC04;
#endif /* merge_units */
#define D_004FFC04 (*(void **)&D_004FFC04) /* merge_units */






extern char D_004C24E8[];
extern char D_004C24F8[];
extern char D_004B88F0[];
#if 0 /* merge_units */
void GuiWidget_onAdd(S460BB0*);
#endif /* merge_units */
namespace mu_func_00460BB0 { extern "C" void GuiWidget_onAdd(S460BB0*); } /* merge_units */
#define GuiWidget_onAdd mu_func_00460BB0::GuiWidget_onAdd /* merge_units */

int cGameFrontEnd_OpenZeusHog(void*);
#if 0 /* merge_units */
TraversalWidget* GuiWidget_FindChild_charP(void*, const char*);
#endif /* merge_units */
namespace mu_func_00460BB0 { extern "C" TraversalWidget* GuiWidget_FindChild_charP(void*, const char*); } /* merge_units */
#define GuiWidget_FindChild_charP mu_func_00460BB0::GuiWidget_FindChild_charP /* merge_units */

void std_list_deleter_voidPtr_begin_void(ChildIterator* result, ChildList* list);
void std_list_GuiWidgetPtr_generic_iterator_ctor(ChildIterator* result, const ChildIterator* source);
void std_list_GuiWidgetPtr_end(ChildIterator* result, ChildList* list);
void cLListIterator_GuiWidgetPtr_ctor_listR(ChildIterator* result, const ChildIterator* source);
void GuiEndGameAwards_onAdd(S460BB0* self);
}

void GuiEndGameAwards_onAdd(S460BB0* self)
{
    W460BB0* w;
    ChildNode* node;
    GuiWidget_onAdd(self);
    if (cGameFrontEnd_OpenZeusHog(D_004FFC04)) {
        TraversalWidget* grp = GuiWidget_FindChild_charP(self, D_004C24E8);
        if (grp) {
            ChildList* list = &grp->children;
            if (list->count == 15) {
                ChildIterator end;
                ChildIterator begin;
                ChildIterator rawBegin;
                ChildIterator rawEnd;
                int i;
                std_list_deleter_voidPtr_begin_void(&rawBegin, list);
                std_list_GuiWidgetPtr_generic_iterator_ctor(&begin, &rawBegin);
                node = begin.node;
                std_list_GuiWidgetPtr_end(&rawEnd, list);
                cLListIterator_GuiWidgetPtr_ctor_listR(&end, &rawEnd);
                i = 0;
                while (node != end.node) {
                    w = (W460BB0*)node->widget;
                    self->slots[i].w = (w && w->IsA(D_004B88F0)) ? w : 0;
                    node = node->next;
                    i++;
                    std_list_GuiWidgetPtr_end(&rawEnd, list);
                    cLListIterator_GuiWidgetPtr_ctor_listR(&end, &rawEnd);
                }
            }
        }
    }
    self->border = GuiWidget_FindChild_charP(self, D_004C24F8);
}
#undef D_004FFC04 /* merge_units */
#undef GuiWidget_onAdd /* merge_units */
#undef GuiWidget_FindChild_charP /* merge_units */
static inline void merge_flush_func_00460BB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00460BB0 */

/* merge_units: begin func_00460CF0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
struct H_60CF0 { int v; };
struct Req_60CF0 {
    int id;
    char pad04[0xC];
    __int128 mask;
    int w20;
    H_60CF0 h24;
    char pad28[8];
    int w30, w34, w38;
    char pad3C[0x0C];
    char memberA[0x9C];
    char memberB[0x9C];
    int w180;
    short h184;
    unsigned char b186;
    char pad187[9];
};
struct Slot_60CF0 { int a; int b; char pad[0x10]; };
struct Sub_60CF0 {
    char pad0[0x10];
    int x10;
    char pad14[0x20 - 0x14];
    char menu[0x1B0 - 0x20];
    int x1B0;
};
struct W_60CF0 {
    void* vt;
    char pad04[0x48 - 0x04];
    Slot_60CF0 slots[15];
    char pad1B0[0x1B4 - 0x1B0];
    int x1B4;
    int x1B8;
    char pad1BC[0x1C0 - 0x1BC];
    Req_60CF0 req;
    Sub_60CF0 sub;
};
extern "C" {
extern char D_004E1730[];
void GuiWidget_ctor(void* p);
void cFileMan_ctor_void(void* m);
void cArray_tQuip_ctor(Sub_60CF0* s);
void cSndFx_ctor_void(void* m);
}
#pragma opt_propagation off
#pragma opt_unroll_loops off
extern "C" W_60CF0* GuiEndGameAwards_ctor(W_60CF0* self)
{
    Req_60CF0* p;
    Sub_60CF0* s;
    int i;
    GuiWidget_ctor(self);
    p = &self->req;
    self->vt = D_004E1730;
    p->h24.v = -2;
    p->w20 = 0;
    cFileMan_ctor_void(p->memberA);
    cFileMan_ctor_void(p->memberB);
    p->id = -1;
    p->mask = -1;
    p->w20 = 0;
    { H_60CF0 h; H_60CF0* hp = &h; h.v = -1; p->h24 = *hp; }
    p->w30 = 0;
    p->w34 = 0;
    p->w38 = 0;
    p->h184 = -1;
    p->w180 = 0;
    p->b186 = 0;
    s = &self->sub;
    cArray_tQuip_ctor(s);
    cSndFx_ctor_void(s->menu);
    s->x10 = 0;
    s->x1B0 = 0;
    self->x1B4 = 0;
    self->x1B8 = -1;
    i = 0;
    {
        W_60CF0* w = self;
        do {
            w->slots[0].a = 0; w->slots[0].b = 0;
            w->slots[1].a = 0; w->slots[1].b = 0;
            w->slots[2].a = 0; w->slots[2].b = 0;
            w->slots[3].a = 0; w->slots[3].b = 0;
            w->slots[4].a = 0; w->slots[4].b = 0;
            i += 5;
            w = (W_60CF0*)((char*)w + 5 * sizeof(Slot_60CF0));
        } while (i < 15);
    }
    return self;
}
static inline void merge_flush_func_00460CF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00460CF0 */

/* merge_units: begin func_00460E00 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#if 0 /* merge_units */
int cFileMan_dtor(int, int);
#endif /* merge_units */

                            
int std_vector_deleter_tQuip_dtor_461DC0(int, int);                            
#if 0 /* merge_units */
int operator_delete(int);
#endif /* merge_units */



                             

int cQuipList_dtor(int arg0, long long arg1) { extern int cFileMan_dtor(int, int); extern int operator_delete(int); /* merge_units */
    if (arg0 != 0) {
        if ((arg0 + 0x20) != 0) {
            cFileMan_dtor(arg0 + 0x104, -1);
            cFileMan_dtor(arg0 + 0x68, -1);
        }
        if ((arg0 != 0) && (arg0 != 0) && (arg0 != 0)) {
            std_vector_deleter_tQuip_dtor_461DC0(arg0, 0);
        }
        if (((long long) (arg1 << 0x30) >> 0x30) > 0) {
            operator_delete(arg0);
        }
    }
    return arg0;
}
static inline void merge_flush_func_00460E00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00460E00 */
