/*
 * SFOGame/Source/GuiEndGameStatistics: 10 files, 00463130-00463980
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

#include "region.h"
/* merge_units: begin func_00463130 */
#pragma push /* merge_units */
#include "types.h"
extern int strcmp(const char*, const char*);
/* Returns whether the string equals the table name. */
int GuiEndGameStatistics_IsType(void* a0, const char* s) { return strcmp("GuiEndGameStatistics", s) == 0; }
static inline void merge_flush_func_00463130(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00463130 */

/* merge_units: begin func_00463160 */
#pragma push /* merge_units */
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

extern char g_Game[];
extern unsigned char g_IsMultiplayer;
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

    if (g_IsMultiplayer) {
        int bestA = 0;
        int bestB = 0;
        int idxA = -1;
        int idxB = -1;
        int i;
        for (i = 0; i < 4; i++) {
            Agent_463390* a = cGameSystem_GetAgentData(g_Game, i);
            if (a->bB70 && a->bB74) {
                int pa = Pct_463390(cGameSystem_GetAgentData(g_Game, i), 0x1D, 0x1E);
                int pb = Pct_463390(cGameSystem_GetAgentData(g_Game, i), 0x1B, 0x1C);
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
    if (g_IsMultiplayer) {
        int i;
        for (i = 0; i < 4; i++) {
            Agent_463390* a = cGameSystem_GetAgentData(g_Game, i);
            if (a->bB70 && a->bB74 && !cAgentData_GetStat(cGameSystem_GetAgentData(g_Game, i), 0x1A))
                std_vector_int_push_back(&list, &i);
        }
    } else {
        if (cGameSystem_GetAgentData(g_Game, -1)->bB74 && !cAgentData_GetStat(cGameSystem_GetAgentData(g_Game, -1), 0x1A))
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
#include "fam5_timed_retry.h"
extern void GuiScoresEquip_onAdvanceTime(char*, float);
DEFINE_TIMED_RETRY(GuiEndGameStatistics_onAdvanceTime, 0x410, 0x260, GuiScoresEquip_onAdvanceTime)
static inline void merge_flush_func_004637D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004637D0 */

/* merge_units: begin func_004638A0 */
#pragma push /* merge_units */
extern void* cGameSystem_GetAgentData(void* registry, int agent);


extern int cAgentData_GetStat(void* data, int stat);



/* Returns stat `part` as a percentage of stat `total` for the agent (0 when total is 0). */
int StatPercent(int agent, int part, int total) {
    void* data = cGameSystem_GetAgentData(g_Game, agent);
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
#pragma cplusplus on
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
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
#define D_004C2780 (*(char*)&D_004C2780) /* merge_units */

#if 0 /* merge_units */
extern char D_004C2798;
#endif /* merge_units */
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
