/*
 * SFOGame/Source/GuiEndGameStatistics: 22 files, 00462FA0-00464810
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00462FA0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#include "types.h"
typedef struct S462FA0 { int f0; char p4[0xC]; __int128 q10; int f20; int f24; char p28[8]; int f30; int f34; int f38; char p3C[0xC]; char m48[0x9C]; char mE4[0x9C]; int f180; short h184; unsigned char b186; } S462FA0;
typedef struct T462FA0 { char p[0xC]; unsigned char bC; char pD[3]; int f10; char p14[0xC]; S462FA0 s; int f1B0; } T462FA0;
#if 0 /* merge_units */
extern void std_vector_tQuip_ctor(T462FA0* t);
#endif /* merge_units */
Rel * std_vector_tQuip_ctor(); /* merge_units */






extern void cFileMan_ctor_void(void* s);
static inline void SetH462FA0(int* d, int* p) { int none; *d = *(p ? p : (none = -1, &none)); }
#pragma push

T462FA0* cQuipList_ctor(T462FA0* t)
{
    S462FA0* s;
    std_vector_tQuip_ctor(t);
    t->bC = 1;
    s = &t->s;
    *(int*)((char*)t + 0x44) = -2;
    *(int*)((char*)t + 0x40) = 0;
    cFileMan_ctor_void(s->m48);
    cFileMan_ctor_void(s->mE4);
    s->f0 = -1;
    s->q10 = -1;
    s->f20 = 0;
    SetH462FA0(&s->f24, 0);
    s->f30 = 0;
    s->f34 = 0;
    s->f38 = 0;
    s->h184 = -1;
    s->f180 = 0;
    s->b186 = 0;
    t->f10 = 0;
    t->f1B0 = 0;
    return t;
}
#pragma pop
static inline void merge_flush_func_00462FA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00462FA0 */

/* merge_units: begin std_vector_tQuip_ctor */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Not inside a known source-file range: after GuiGameScreen.cc (ends 0x0045F090),
 * before inventory.cc (starts 0x004702A0).
 */


Rel* std_vector_tQuip_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}
static inline void merge_flush_std_vector_tQuip_ctor(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_tQuip_ctor */

/* merge_units: begin func_00463060 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
int GuiScoresEquip_dtor(char **, int);                           
void* cFileMan_dtor(void*, short);                         
int std_vector_deleter_tQuip_dtor_461DC0(char * , int);                         
#if 0 /* merge_units */
int operator_delete(char **);
#endif /* merge_units */
void operator_delete(void* allocation); /* merge_units */
#define operator_delete(a0) (operator_delete((void *)(a0))) /* merge_units */


                            
extern void GuiScoresEquip_onRender();
extern void GuiScoresEquip_onAdd();
extern void GuiWidget_FindPrevFocus();
extern void GuiWidget_FindNextFocus();
extern void GuiWidget_FindLastFocus();
extern void GuiWidget_onAction();
extern void GuiWidget_onLoseFocus();
extern void GuiWidget_onGainFocus();
extern void GuiWidget_onSleep();
extern void GuiWidget_onDeactivate();
extern void GuiWidget_onActivate();
extern void GuiWidget_onRemove();
extern void GuiWidget_Load();
#if 0 /* merge_units */
extern void GuiEndGameStatistics_GetClassName();
#endif /* merge_units */
char * GuiEndGameStatistics_GetClassName(); /* merge_units */





#if 0 /* merge_units */
extern void GuiEndGameStatistics_IsType();
#endif /* merge_units */
int GuiEndGameStatistics_IsType(); /* merge_units */




#if 0 /* merge_units */
extern void GuiEndGameStatistics_HandleInput();
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct S_463160; /* merge_units */
#pragma pop /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Ev_463160; /* merge_units */
#pragma pop /* merge_units */
int GuiEndGameStatistics_HandleInput(struct S_463160* self, struct Ev_463160* ev); /* merge_units */
#define GuiEndGameStatistics_HandleInput(a0, a1) ((void)GuiEndGameStatistics_HandleInput((void *)(a0), (void *)(a1))) /* merge_units */




#if 0 /* merge_units */
extern void GuiEndGameStatistics_onAdvanceTime();
#endif /* merge_units */
void GuiEndGameStatistics_onAdvanceTime(char* self, float dt); /* merge_units */




#if 0 /* merge_units */
extern void GuiEndGameStatistics_FindFirstFocus();
#endif /* merge_units */
struct GuiWidget; struct GuiWidget * GuiEndGameStatistics_FindFirstFocus(); /* merge_units */




#if 0 /* merge_units */
extern void GuiEndGameStatistics_onMessage();
#endif /* merge_units */
int GuiEndGameStatistics_onMessage(char* arg0, int d1, int arg2); /* merge_units */
#define GuiEndGameStatistics_onMessage(a0, a1, a2) ((void)GuiEndGameStatistics_onMessage((char *)(a0), (int)(a1), (int)(a2))) /* merge_units */




#if 0 /* merge_units */
extern void GuiEndGameStatistics_onWake();
#endif /* merge_units */
void GuiEndGameStatistics_onWake(char* arg0); /* merge_units */
#define GuiEndGameStatistics_onWake(a0) (GuiEndGameStatistics_onWake((char *)(a0))) /* merge_units */




extern void * const D_004E1840[];

#pragma push
#pragma opt_common_subs off
char **GuiEndGameStatistics_dtor(char **arg0, long long arg1) {
    char * temp_a0;

    if (arg0 != NULL) {
        *arg0 = &(*(char*)D_004E1840);
        if (((char *)arg0 + 0x260) != 0) {
            if (((char *)arg0 + 0x280) != NULL) {
                cFileMan_dtor((char *)arg0 + 0x364, -1);
                cFileMan_dtor((char *)arg0 + 0x2C8, -1);
            }
            temp_a0 = (char *)arg0 + 0x260;
            if ((temp_a0 != NULL) && (temp_a0 != NULL) && (temp_a0 != NULL)) {
                std_vector_deleter_tQuip_dtor_461DC0(temp_a0, 0);
            }
        }
        GuiScoresEquip_dtor(arg0, 0);
        if (((long long) (arg1 << 0x30) >> 0x30) > 0) {
            operator_delete(arg0);
        }
    }
    return arg0;
}

#pragma pop
void * const D_004E1840[24] = { (void*)0x0, (void*)0x0, (void*)GuiEndGameStatistics_dtor, (void*)GuiScoresEquip_onAdd, (void*)GuiWidget_onRemove, (void*)GuiWidget_onActivate, (void*)GuiWidget_onDeactivate, (void*)GuiEndGameStatistics_onWake, (void*)GuiWidget_onSleep, (void*)GuiWidget_onGainFocus, (void*)GuiWidget_onLoseFocus, (void*)GuiEndGameStatistics_HandleInput, (void*)GuiScoresEquip_onRender, (void*)GuiWidget_onAction, (void*)GuiEndGameStatistics_onAdvanceTime, (void*)GuiEndGameStatistics_onMessage, (void*)GuiWidget_Load, (void*)GuiEndGameStatistics_FindFirstFocus, (void*)GuiWidget_FindLastFocus, (void*)GuiWidget_FindNextFocus, (void*)GuiWidget_FindPrevFocus, (void*)GuiEndGameStatistics_GetClassName, (void*)GuiEndGameStatistics_IsType, (void*)0x0 };
#undef operator_delete /* merge_units */
#undef GuiEndGameStatistics_HandleInput /* merge_units */
#undef GuiEndGameStatistics_onMessage /* merge_units */
#undef GuiEndGameStatistics_onWake /* merge_units */
static inline void merge_flush_func_00463060(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00463060 */

/* merge_units: begin func_00463120 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
char* GuiEndGameStatistics_GetClassName(void) {
    return "GuiEndGameStatistics";
}
static inline void merge_flush_func_00463120(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00463120 */

/* merge_units: begin func_00463130 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#include "region.h"
extern int strcmp(const char*, const char*);
/* Returns whether the string equals the table name. */
int GuiEndGameStatistics_IsType(void* a0, const char* s) { return strcmp("GuiEndGameStatistics", s) == 0; }
static inline void merge_flush_func_00463130(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00463130 */

/* merge_units: begin func_00463160 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
struct Ev_463160 { unsigned short type; unsigned short f2; unsigned short f4; unsigned short f6; unsigned short btn; };
struct Ui_463160 {
    virtual void _v00(); virtual void _v01(); virtual void _v02(); virtual void _v03(); virtual void _v04();
    virtual void _v05(); virtual void _v06(); virtual void _v07(); virtual void _v08(); virtual void _v09();
    virtual void _v0A(); virtual void _v0B(); virtual void _v0C(); virtual void _v0D(); virtual void _v0E();
    virtual void _v0F(); virtual void _v10(); virtual void _v11(); virtual void _v12(); virtual void _v13();
    virtual void _v14(); virtual void _v15(); virtual void _v16(); virtual void _v17();
    virtual void Hide(void* w);
};
struct S_463160 { char pad0[0x250]; void* f250; };
extern "C" {
extern char D_004C2780[];
extern char D_004C2798[];
#if 0 /* merge_units */
Ui_463160* Gui_Canvas(void);
#endif /* merge_units */
void** Gui_Canvas(...); /* merge_units */
#define Gui_Canvas() ((Ui_463160 *)Gui_Canvas()) /* merge_units */





#if 0 /* merge_units */
void* Gui_Manager(void);
#endif /* merge_units */
int Gui_Manager(...); /* merge_units */
#define Gui_Manager() ((void *)Gui_Manager()) /* merge_units */





#if 0 /* merge_units */
void* GuiManager_OpenGui(void* a, char* b, char* c);
#endif /* merge_units */
int GuiManager_OpenGui(...); /* merge_units */
#define GuiManager_OpenGui(a0, a1, a2) ((void *)GuiManager_OpenGui((void *)(a0), (char *)(a1), (char *)(a2))) /* merge_units */





#if 0 /* merge_units */
void GuiCanvas_Transition(void* ui, S_463160* self, void* pg);
#endif /* merge_units */
int GuiCanvas_Transition(...); /* merge_units */
#define GuiCanvas_Transition(a0, a1, a2) ((void)GuiCanvas_Transition((void *)(a0), (S_463160 *)(a1), (void *)(a2))) /* merge_units */





int GuiScoresEquip_onInput(S_463160* self, Ev_463160* ev);
}
static inline unsigned char Down_463160(Ev_463160* e)
{
    unsigned char r = 0;
    if (e->type == 1 && e->f2 == 0)
        r = 1;
    return r;
}
static inline unsigned char Btn_463160(Ev_463160* e, unsigned int b)
{
    unsigned char r = 0;
    if (Down_463160(e) && e->btn == b)
        r = 1;
    return r;
}
static inline unsigned char Press_463160(Ev_463160* e, unsigned int b)
{
    unsigned char r = 0;
    if (Btn_463160(e, b) && e->f6 == 0)
        r = 1;
    return r;
}
extern "C" int GuiEndGameStatistics_HandleInput(S_463160* self, Ev_463160* ev)
{
    if (Press_463160(ev, 0x800))
        return 1;
    {
        bool b = ev->type == 1 && ev->f2 == 0 && ev->btn == 0x10 && ev->f6 == 0;
        if (b)
            return 1;
    }
    {
        bool b = ev->type == 1 && ev->f2 == 0 && ev->btn == REGION_KSEL(0x40, 0x20) && ev->f6 == 0;
        if (b) {
            void* pg;
            Gui_Canvas()->Hide(self->f250);
            pg = GuiManager_OpenGui(Gui_Manager(), D_004C2780, D_004C2798);
            GuiCanvas_Transition(Gui_Canvas(), self, pg);
            return 1;
        }
    }
    return GuiScoresEquip_onInput(self, ev);
}
#undef Gui_Canvas /* merge_units */
#undef Gui_Manager /* merge_units */
#undef GuiManager_OpenGui /* merge_units */
#undef GuiCanvas_Transition /* merge_units */
static inline void merge_flush_func_00463160(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00463160 */

/* merge_units: begin func_00463310 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

/* Virtual-call view of Manager: only the slots used here are named (vtable offset in comments). */
struct Manager {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void Method68(int value); /* +0x68 */
};

typedef struct Screen { char pad[0x250]; int unk250; /* +0x250 */ } Screen;
#if 0 /* merge_units */
extern "C" Manager* Gui_Canvas(void);
#endif /* merge_units */
#define Gui_Canvas() ((Manager *)Gui_Canvas()) /* merge_units */






#if 0 /* merge_units */
extern "C" void* Gui_Manager(void);
#endif /* merge_units */
#define Gui_Manager() ((void *)Gui_Manager()) /* merge_units */





#if 0 /* merge_units */
extern "C" void* GuiManager_OpenGui(void* root, char* a, char* b);
#endif /* merge_units */
#define GuiManager_OpenGui(a0, a1, a2) ((void *)GuiManager_OpenGui((void *)(a0), (char *)(a1), (char *)(a2))) /* merge_units */






#if 0 /* merge_units */
extern "C" void GuiCanvas_Transition(Manager* mgr, Screen* screen, void* item);
#endif /* merge_units */
#define GuiCanvas_Transition(a0, a1, a2) ((void)GuiCanvas_Transition((Manager *)(a0), (Screen *)(a1), (void *)(a2))) /* merge_units */







/* Passes +0x250 to the manager's virtual +0x68, looks up an item by the two names and hands it to GuiCanvas_Transition. */
extern "C" void GuiEndGameStatistics_NextScreen(Screen* self)
{
    void* item;
    Gui_Canvas()->Method68(self->unk250);
    item = GuiManager_OpenGui(Gui_Manager(), D_004C2780, D_004C2798);
    GuiCanvas_Transition(Gui_Canvas(), self, item);
}
#undef Gui_Canvas /* merge_units */
#undef Gui_Manager /* merge_units */
#undef GuiManager_OpenGui /* merge_units */
#undef GuiCanvas_Transition /* merge_units */
static inline void merge_flush_func_00463310(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00463310 */

/* merge_units: begin func_00463390 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct Line_463390 {
    char voice[8];
    int duration;
} Line_463390;

typedef struct Agent_463390 {
    char pad0[0xB70];
    unsigned char bB70;
    char padB71[3];
    unsigned char bB74;
} Agent_463390;

typedef struct IntVec_463390 {
    int unk0;
    int count;
    int* data;
    unsigned char owned;
} IntVec_463390;

typedef struct Self_463390 {
    char pad0[0x254];
    unsigned char b254;
    unsigned char b255;
    char pad256[0x260 - 0x256];
    char lines[0xC];        /* 0x260 */
} Self_463390;

extern char gGameSystem[];
extern unsigned char cDME_m_bIsMultiplayer;
extern char D_004C27A0[];
extern char D_004C27A8[];
extern char D_004C2610[];
extern char D_004C2608[];
extern char D_004C25F8[];
extern int D_00497BD8[];
#if 0 /* merge_units */
extern Agent_463390* cGameSystem_GetAgentData(void* mgr, int idx);
#endif /* merge_units */
void* cGameSystem_GetAgentData(void* registry, int agent); /* merge_units */
#define cGameSystem_GetAgentData(a0, a1) ((Agent_463390 *)cGameSystem_GetAgentData((a0), (a1))) /* merge_units */





#if 0 /* merge_units */
extern int cAgentData_GetStat(Agent_463390* agent, int stat);
#endif /* merge_units */
int cAgentData_GetStat(void* data, int stat); /* merge_units */
#define cAgentData_GetStat(a0, a1) (cAgentData_GetStat((void *)(a0), (a1))) /* merge_units */





extern int sprintf(char* buf, const char* fmt, ...);
extern Line_463390* cQuipList_tQuip_ctor(Line_463390* line, char* voice, int duration);
extern void cArray_tQuip_PushBackActual(void* vec, Line_463390* line);
extern void std_vector_int_ctor_void(IntVec_463390* v);
extern void std_vector_int_push_back(IntVec_463390* v, int* value);
extern int cArray_int_Size(IntVec_463390* v);
extern int* cArray_int_opIndex(IntVec_463390* v, int i);
extern void cQuipList_QueueUp(void* vec, char* name, float seconds);
extern void* std_vector_imp_dtor_13A040(void* v, short flags);

static inline int Pct_463390(Agent_463390* ag, int total, int part)
{
    int r = 0;
    int d = cAgentData_GetStat(ag, total);
    int v = cAgentData_GetStat(ag, part);
    if (d) r = v * 100 / d;
    return r;
}

int GuiEndGameStatistics_PlayQuips(Self_463390* self)
{
    char buf[32];
    IntVec_463390 list;
    char name[32];
    int n;

    if (cDME_m_bIsMultiplayer) {
        int bestA = 0;
        int bestB = 0;
        int idxA = -1;
        int idxB = -1;
        int i;
        for (i = 0; i < 4; i++) {
            Agent_463390* a = cGameSystem_GetAgentData(gGameSystem, i);
            if (a->bB70 && a->bB74) {
                int pa = Pct_463390(cGameSystem_GetAgentData(gGameSystem, i), 0x1D, 0x1E);
                int pb = Pct_463390(cGameSystem_GetAgentData(gGameSystem, i), 0x1B, 0x1C);
                if (bestA < pa) {
                    bestA = pa;
                    idxA = i;
                }
                if (bestB < pb) {
                    bestB = pb;
                    idxB = i;
                }
            }
        }
        if (!self->b254) {
            self->b254 = 1;
            if (-1 < idxA) {
                Line_463390 line;
                sprintf(buf, D_004C27A0, idxA + 1);
                cQuipList_tQuip_ctor(&line, buf, 0x1E);
                cArray_tQuip_PushBackActual(self->lines, &line);
            }
        }
        if (!self->b255) {
            self->b255 = 1;
            if (-1 < idxB) {
                Line_463390 line;
                sprintf(buf, D_004C27A8, idxB + 1);
                cQuipList_tQuip_ctor(&line, buf, 0x1E);
                cArray_tQuip_PushBackActual(self->lines, &line);
            }
        }
    }
    std_vector_int_ctor_void(&list);
    list.owned = 1;
    if (cDME_m_bIsMultiplayer) {
        int i;
        for (i = 0; i < 4; i++) {
            Agent_463390* a = cGameSystem_GetAgentData(gGameSystem, i);
            if (a->bB70 && a->bB74 && !cAgentData_GetStat(cGameSystem_GetAgentData(gGameSystem, i), 0x1A))
                std_vector_int_push_back(&list, &i);
        }
    } else {
        if (cGameSystem_GetAgentData(gGameSystem, -1)->bB74 && !cAgentData_GetStat(cGameSystem_GetAgentData(gGameSystem, -1), 0x1A))
            std_vector_int_push_back(&list, D_00497BD8);
    }
    n = cArray_int_Size(&list);
    if (n) {
        if (n > 1) {
            int j;
            for (j = 0; j < cArray_int_Size(&list); j++) {
                sprintf(name, D_004C2610, *cArray_int_opIndex(&list, j) + 1);
                cQuipList_QueueUp(self->lines, name, 0.0f);
            }
            sprintf(name, D_004C2608, 5);
            cQuipList_QueueUp(self->lines, name, 1.0f);
        } else {
            sprintf(name, D_004C25F8, 5, *cArray_int_opIndex(&list, 0) + 1);
            cQuipList_QueueUp(self->lines, name, 1.0f);
        }
    }
    std_vector_imp_dtor_13A040(&list, -1);
}
#undef cGameSystem_GetAgentData /* merge_units */
#undef cAgentData_GetStat /* merge_units */
static inline void merge_flush_func_00463390(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00463390 */

/* merge_units: begin std_vector_int_push_back_4 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Address lies after GuiGameScreen.cc (ends 0x0045F090).
 */


extern int std_vector_pod_int_insert(PtrVec* v, int* pos, int n, int value);

/* Appends one value at the end of the vector. */
int std_vector_int_push_back_4(PtrVec* v, int value) {
    int count;
    int* data;

    count = v->count;
    data = v->data;
    return std_vector_pod_int_insert(v, data + count, 1, value);
}
static inline void merge_flush_std_vector_int_push_back_4(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_int_push_back_4 */

/* merge_units: begin func_004637D0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#include "fam5_timed_retry.h"
extern void GuiScoresEquip_onAdvanceTime(char*, float);
DEFINE_TIMED_RETRY(GuiEndGameStatistics_onAdvanceTime, 0x410, 0x260, GuiScoresEquip_onAdvanceTime)
static inline void merge_flush_func_004637D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004637D0 */

/* merge_units: begin func_004638A0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
extern void* cGameSystem_GetAgentData(void* registry, int agent);


extern int cAgentData_GetStat(void* data, int stat);



/* Returns stat `part` as a percentage of stat `total` for the agent (0 when total is 0). */
int StatPercent(int agent, int part, int total) {
    void* data = cGameSystem_GetAgentData(gGameSystem, agent);
    int percent = 0;
    int totalValue = cAgentData_GetStat(data, total);
    int partValue = cAgentData_GetStat(data, part);
    if (totalValue) {
        percent = partValue * 100 / totalValue;
    }
    return percent;
}
static inline void merge_flush_func_004638A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004638A0 */

/* merge_units: begin func_00463940 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Address lies after GuiGameScreen.cc (ends 0x0045F090).
 */

#include "loose05_types.h"

extern GuiWidget* GuiWidget_FindFirstFocus(GuiWidget* self);

/* Hides the widget returned by GuiWidget_FindFirstFocus unless it is this widget. */
GuiWidget* GuiEndGameStatistics_FindFirstFocus(GuiWidget* self) {
    GuiWidget* other;

    other = GuiWidget_FindFirstFocus(self);
    if (other != self) {
        other->flags &= ~0x2;
    }
    return self;
}
static inline void merge_flush_func_00463940(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00463940 */

/* merge_units: begin func_00463980 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#define VC_(p) ((int (*)())(p))
#pragma mpwc_relax on


struct VC00463980 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19(); virtual int v20(); virtual int v21(); virtual int v22(); virtual int v23(); virtual int v24(...); };
extern "C" {
int GuiScoresEquip_onMessage(...);                                
int Gui_Manager(...);                                
void **Gui_Canvas(...);                             
int GuiCanvas_Transition(...);              
int GuiManager_OpenGui(...);                   
#if 0 /* merge_units */
extern char D_004C2780;
#endif /* merge_units */
extern char D_004C2780 []; /* merge_units */
#define D_004C2780 (*(char*)&D_004C2780) /* merge_units */





#if 0 /* merge_units */
extern char D_004C2798;
#endif /* merge_units */
extern char D_004C2798 []; /* merge_units */
#define D_004C2798 (*(char*)&D_004C2798) /* merge_units */





}
extern "C" int GuiEndGameStatistics_onMessage(char * arg0, int d1, int arg2) {
    int temp_s0;
    void **temp_v0;

    if ((arg2 & 0xFFFF) == 2) {
        temp_v0 = Gui_Canvas();
        ((VC00463980 *)(temp_v0))->v24(F_(arg0, 0x250, int));
        temp_s0 = GuiManager_OpenGui(Gui_Manager(), &D_004C2780, &D_004C2798);
        GuiCanvas_Transition(Gui_Canvas(), arg0, temp_s0);
        return 1;
    }
    return GuiScoresEquip_onMessage();
}
#undef D_004C2780 /* merge_units */
#undef D_004C2798 /* merge_units */
static inline void merge_flush_func_00463980(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00463980 */

/* merge_units: begin func_00463A20 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#pragma mpwc_relax on


struct VC00463A20 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19(); virtual int v20(); virtual int v21(); virtual int v22(); virtual int v23(...); };
extern "C" {
int GuiScoresEquip_onWake(...);                             
int GuiManager_ConstructWidget_charP_GuiWidgetP(...);                     
#if 0 /* merge_units */
int GuiEndGameStatistics_PlayQuips(...);
#endif /* merge_units */
#define GuiEndGameStatistics_PlayQuips(a0) (GuiEndGameStatistics_PlayQuips((Self_463390 *)(a0))) /* merge_units */




                            
}
#pragma push
#pragma opt_common_subs off
extern "C" void GuiEndGameStatistics_onWake(char * arg0) {
    int temp_s0;
    void **temp_v0;

    F_(arg0, 0x250, int) = GuiManager_ConstructWidget_charP_GuiWidgetP(Gui_Manager(), "ENDBACK", 0);
    F_(arg0, 0x256, signed char) = 0;
    F_(arg0, 0x255, signed char) = 0;
    F_(arg0, 0x254, signed char) = 0;
    temp_s0 = F_(arg0, 0x250, int);
    if (temp_s0 != 0) {
        temp_v0 = Gui_Canvas();
        ((VC00463A20 *)(temp_v0))->v23(temp_s0, 0);
    }
    GuiScoresEquip_onWake(arg0);
    GuiEndGameStatistics_PlayQuips(arg0);
}
#pragma pop
#undef GuiEndGameStatistics_PlayQuips /* merge_units */
static inline void merge_flush_func_00463A20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00463A20 */

/* merge_units: begin func_00463AB0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#include "ptrvec_insert.h"

extern "C" { char D_004C27C0[] = "vector::insert length error\n"; }
DEFINE_PTRVEC_INSERT(Vector_Insert_463AB0, 0x1800000, 0xC00000, D_004C27C0, D_0049AE50, 0x5C, D_0049AF00, 0x64)
static inline void merge_flush_func_00463AB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00463AB0 */

/* merge_units: begin func_00463F80 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#include "vector_insert_fill_cnt.h"
struct DestroyVector;
#define VIFC_ASSIGN(d, s) ((d)->m0 = (s)->m0, (d)->m1 = (s)->m1)
#define VIFC_COPY(d, s) ((d)->m0 = (s)->m0, (d)->m1 = (s)->m1)
struct B8_00463F80 { char a[8]; };
struct E_00463F80 { B8_00463F80 m0; int m1; };
DEFINE_VECTOR_INSERT_FILL_CNT(std_vector_imp_tQuip_insert_463F80, E_00463F80, 0x800000, 0x400000, D_004C27C0, D_004C2578, 0x5C, std_swap_vectordeleterR_vectordeleterR_52, extern char D_004C2568[]; void std_vector_deleter_tQuip_clear_void(DestroyVector* v);, std_vector_deleter_tQuip_clear_void((DestroyVector*)&tmp); { E_00463F80* fp_ = tmp.data; if (fp_) { if (fp_) TStr_Free((char*)fp_, D_004C2568, 0x64); } }, VIFC_ASSIGN, VIFC_COPY)
static inline void merge_flush_func_00463F80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00463F80 */

/* merge_units: begin func_00464590 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
void std_swap_vectordeleterR_vectordeleterR_68(PtrVec* a, PtrVec* b) {
    if (a != b) {
        int t;
        int* p;
        t = a->unk0;
        a->unk0 = b->unk0;
        b->unk0 = t;
        p = a->data;
        a->data = b->data;
        b->data = p;
        t = a->count;
        a->count = b->count;
        b->count = t;
    }
}
static inline void merge_flush_func_00464590(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00464590 */

/* merge_units: begin func_004645D0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#include "vector_destroy_dtor.h"

/* Destroy a vector: destroy elements, free the buffer, optionally delete. */
DEFINE_VECTOR_DESTROY_DTOR_FILE(std_vector_deleter_tQuip_dtor_4645D0, std_vector_deleter_tQuip_clear_void, D_004C2568)
static inline void merge_flush_func_004645D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004645D0 */

/* merge_units: begin func_004646C0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
void Vector_Clear_4646C0(Word4* self) {
    self->unk04 = 0;
}
static inline void merge_flush_func_004646C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004646C0 */

/* merge_units: begin func_004646D0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
extern "C" {
#if 0 /* merge_units */
extern char D_004E1840[];
#endif /* merge_units */
#define D_004E1840 (*(char (*)[])&D_004E1840) /* merge_units */



#if 0 /* merge_units */
void* cMemMan_Allocate(int pool, int size, char* file, int line);
#endif /* merge_units */
#define cMemMan_Allocate(a0, a1, a2, a3) (cMemMan_Allocate((a0), (unsigned int)(a1), (a2), (a3))) /* merge_units */



void GuiScoresEquip_ctor(void* self);
#if 0 /* merge_units */
void cQuipList_ctor(void* p);
#endif /* merge_units */
#define cQuipList_ctor(a0) ((void)cQuipList_ctor((T462FA0 *)(a0))) /* merge_units */



}
struct G004646D0 { void* vtable; };
#define GW(off) (*(int*)((char*)p + (off)))
#define GB(off) (*(char*)((char*)p + (off)))
#define GH(off) (*(unsigned short*)((char*)p + (off)))
extern "C" G004646D0* GuiEndGameStatistics_Create(void)
{
    G004646D0* p;
    {
        AllocGuard guard;
        p = (G004646D0*)cMemMan_Allocate(0, 0x420, "guiWidget.hh", 0x2A);
    }
    if (p) {
        GuiScoresEquip_ctor(p);
        p->vtable = D_004E1840; cQuipList_ctor((char*)p + 0x260); GB(0x60) = 0;
    }
    return p;
}
#undef D_004E1840 /* merge_units */
#undef cMemMan_Allocate /* merge_units */
#undef cQuipList_ctor /* merge_units */
static inline void merge_flush_func_004646D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004646D0 */

/* merge_units: begin GuiEndGameStatistics_2 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#include "message_payload_dtor_460ec0.h"

/* Message destructor: payload members, then base. */
DEFINE_MESSAGE_PAYLOAD_DTOR_460EC0(cQuipList_dtor_464790)
static inline void merge_flush_GuiEndGameStatistics_2(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiEndGameStatistics_2 */

/* merge_units: begin func_00464810 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
void* details_compressed_pair_imp_cAllocator_tQuip_int_1_first_2(void* self) {
    return self;
}
static inline void merge_flush_func_00464810(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00464810 */
