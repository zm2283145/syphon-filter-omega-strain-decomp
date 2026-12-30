/*
 * SFOGame/Source/GuiMissionStatistics: 44 files, 0034F2D0-003513B0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0034F2D0 */
#pragma push /* merge_units */
#include "region.h"

#pragma cplusplus on

#include "types.h"
#include "vtable2_base_dtor.h"

extern "C" {
#if 0 /* merge_units */
extern "C" void GuiMissionStatistics_GetClassName();
#endif /* merge_units */
const char* GuiMissionStatistics_GetClassName(void); /* merge_units */
#define GuiMissionStatistics_GetClassName() ((void)GuiMissionStatistics_GetClassName()) /* merge_units */



extern "C" void GuiPersonnelScreen_ItemGainFocus();
extern "C" void GuiPersonnelScreen_PopulateList();
#if 0 /* merge_units */
extern "C" void GuiMissionStatistics_IsClass();
#endif /* merge_units */
int GuiMissionStatistics_IsClass(void* self, const char* name); /* merge_units */
#define GuiMissionStatistics_IsClass(a0, a1) ((void)GuiMissionStatistics_IsClass((void *)(a0), (const char *)(a1))) /* merge_units */



#if 0 /* merge_units */
extern "C" void GuiMissionStatistics_ItemAction();
#endif /* merge_units */
void GuiMissionStatistics_ItemAction(void* self, int idx); /* merge_units */
#define GuiMissionStatistics_ItemAction(a0, a1) (GuiMissionStatistics_ItemAction((void *)(a0), (int)(a1))) /* merge_units */


#if 0 /* merge_units */
extern "C" void GuiMissionStatistics_onMessage();
#endif /* merge_units */
struct GuiMissionStatistics; /* merge_units */
int GuiMissionStatistics_onMessage(GuiMissionStatistics* self, int a1, int msg, int value); /* merge_units */
#define GuiMissionStatistics_onMessage(a0, a1, a2, a3) ((void)GuiMissionStatistics_onMessage((GuiMissionStatistics *)(a0), (int)(a1), (int)(a2), (int)(a3))) /* merge_units */


struct E34FA80;
extern "C" bool GuiMissionStatistics_onInput(void* self, E34FA80* e);
#if 0 /* merge_units */
extern "C" void GuiMissionStatistics_onSleep();
#endif /* merge_units */
struct GuiMissionStatistics; /* merge_units */
int GuiMissionStatistics_onSleep(GuiMissionStatistics* self); /* merge_units */
#define GuiMissionStatistics_onSleep(a0) ((void)GuiMissionStatistics_onSleep((GuiMissionStatistics *)(a0))) /* merge_units */


#if 0 /* merge_units */
extern "C" void GuiMissionStatistics_onWake();
#endif /* merge_units */
struct S34FB50; /* merge_units */
void GuiMissionStatistics_onWake(S34FB50* o); /* merge_units */
#define GuiMissionStatistics_onWake(a0) (GuiMissionStatistics_onWake((S34FB50 *)(a0))) /* merge_units */


#if 0 /* merge_units */
extern "C" void GuiMissionStatistics_onAdd();
#endif /* merge_units */
struct S34FBA0; /* merge_units */
void GuiMissionStatistics_onAdd(S34FBA0* o); /* merge_units */
#define GuiMissionStatistics_onAdd(a0) (GuiMissionStatistics_onAdd((S34FBA0 *)(a0))) /* merge_units */


extern "C" void GuiPersonnelScreen_PreviousScreen();
extern "C" void GuiWidget_FindPrevFocus();
extern "C" void GuiWidget_FindNextFocus();
extern "C" void GuiWidget_FindLastFocus();
extern "C" void GuiWidget_FindFirstFocus();
extern "C" void GuiWidget_onAction();
extern "C" void GuiWidget_onLoseFocus();
extern "C" void GuiWidget_onGainFocus();
extern "C" void GuiWidget_onAdvanceTime();
extern "C" void GuiWidget_onRender();
extern "C" void GuiWidget_onDeactivate();
extern "C" void GuiWidget_onActivate();
extern "C" void GuiWidget_onRemove();
extern "C" void GuiWidget_Load();
extern void * const GuiMissionStatistics_vtable[];
extern char GuiPersonnelScreen_vtable[];
void* std_vector_deleter_MissionStats_dtor(void* self, short deleteFlag);
void* GuiWidget_dtor(void* self, short deleteFlag);
}
extern "C" Vtable2Object* GuiMissionStatistics_dtor(Vtable2Object* self, short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)GuiMissionStatistics_vtable);
        char* member = (char*)self + (0x70);
        if (member) {
            if (member) {
                if (member)
                    std_vector_deleter_MissionStats_dtor(member, 0);
            }
        }
        if (self) {
            self->vtable = GuiPersonnelScreen_vtable;
            GuiWidget_dtor(self, 0);
        }
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
void * const GuiMissionStatistics_vtable[28] = { (void*)0x0, (void*)0x0, (void*)GuiMissionStatistics_dtor, (void*)GuiMissionStatistics_onAdd, (void*)GuiWidget_onRemove, (void*)GuiWidget_onActivate, (void*)GuiWidget_onDeactivate, (void*)GuiMissionStatistics_onWake, (void*)GuiMissionStatistics_onSleep, (void*)GuiWidget_onGainFocus, (void*)GuiWidget_onLoseFocus, (void*)GuiMissionStatistics_onInput, (void*)GuiWidget_onRender, (void*)GuiWidget_onAction, (void*)GuiWidget_onAdvanceTime, (void*)GuiMissionStatistics_onMessage, (void*)GuiWidget_Load, (void*)GuiWidget_FindFirstFocus, (void*)GuiWidget_FindLastFocus, (void*)GuiWidget_FindNextFocus, (void*)GuiWidget_FindPrevFocus, (void*)GuiMissionStatistics_GetClassName, (void*)GuiMissionStatistics_IsClass, (void*)GuiPersonnelScreen_PopulateList, (void*)GuiPersonnelScreen_ItemGainFocus, (void*)GuiMissionStatistics_ItemAction, (void*)GuiPersonnelScreen_PreviousScreen, (void*)0x0 };
#undef GuiMissionStatistics_GetClassName /* merge_units */
#undef GuiMissionStatistics_IsClass /* merge_units */
#undef GuiMissionStatistics_ItemAction /* merge_units */
#undef GuiMissionStatistics_onMessage /* merge_units */
#undef GuiMissionStatistics_onSleep /* merge_units */
#undef GuiMissionStatistics_onWake /* merge_units */
#undef GuiMissionStatistics_onAdd /* merge_units */
static inline void merge_flush_func_0034F2D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0034F2D0 */

/* merge_units: begin GuiMissionStatistics_34F370 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * GuiMissionStatistics class-name getter (vtable GuiMissionStatistics_vtable slot 19).
 */

#include "loose03_types.h"

char D_004BAD00[] = "GuiMissionStatistics";       /* "GuiMissionStatistics" */

/* Returns the class name string "GuiMissionStatistics". */
const char* GuiMissionStatistics_GetClassName(void) {
    return D_004BAD00;
}
static inline void merge_flush_GuiMissionStatistics_34F370(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiMissionStatistics_34F370 */

/* merge_units: begin func_0034F380 */
#pragma push /* merge_units */
extern int strcmp(const char*, const char*);

/* Returns whether strcmp(((int*)"GuiMissionStatistics")) returned 0. */
int GuiMissionStatistics_IsClass(void* self, const char* name) {
    return strcmp("GuiMissionStatistics", name) == 0;
}
static inline void merge_flush_func_0034F380(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0034F380 */

/* merge_units: begin func_0034F3B0 */
#pragma push /* merge_units */
typedef struct Str { int a, b, c; } Str;
typedef struct Rng { unsigned char v; int lo; int hi; } Rng;
typedef struct Ent {
    Str name;
    unsigned char done;
    Rng r1, r2, r3, r4, r5;
    char pad[0x5C - 0x4C];
} Ent;
typedef struct Rec_0034F3B0 { int r[8]; } Rec_0034F3B0;
typedef struct Sub { int a; int count; Rec_0034F3B0* recs; } Sub;
typedef struct Agent { char pad[0xC4]; Sub sub; } Agent;
typedef struct Self {
    char pad[0x6C];
    void* p6C;
    char pad70[4];
    int n;
    Ent* ents;
} Self;

extern char gGameSystem[];
extern char D_004BAAA8[];
extern char D_004BAAB8[];
extern char D_004BAAC0[];
#if 0 /* merge_units */
extern char* D_0048C160[];
#endif /* merge_units */
extern char D_0048C160 []; /* merge_units */
#define D_0048C160 (*(char * (*)[])&D_0048C160) /* merge_units */


#if 0 /* merge_units */
Agent* cGameSystem_GetAgentData(void* list, int idx);
#endif /* merge_units */
void* cGameSystem_GetAgentData(void* list, int idx); /* merge_units */
#define cGameSystem_GetAgentData(a0, a1) ((Agent *)cGameSystem_GetAgentData((a0), (a1))) /* merge_units */


char* nGlobalization_GetString_charP(const char* key);
int sprintf(char* buf, const char* fmt, ...);
void std_basic_string_char_char_traits_char_ctor_charP(Str* s, const char* c);
void std_basic_string_char_char_traits_char_assign_basicstringR(Str* d, Str* s);
void* String_Dtor(void* s, short f);
__int128 nGlobalization_MakeTag(const char* s);
unsigned char HasBonusLevel__10cAgentDataF1(Agent* a, __int128 k);
#if 0 /* merge_units */
void GuiMissionStatList_StatsUpdated(void* p);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Tbl; /* merge_units */
#pragma pop /* merge_units */
void GuiMissionStatList_StatsUpdated(struct Tbl* self); /* merge_units */
#define GuiMissionStatList_StatsUpdated(a0) (GuiMissionStatList_StatsUpdated((void *)(a0))) /* merge_units */



static inline void RngA(Rng* d, int lo, int hi) { if (lo == 0) lo = -1; d->v = lo != -1 && hi >= lo; d->lo = lo; d->hi = hi; }
static inline void RngB(Rng* d, int lo) { d->v = lo == 0; d->lo = lo; d->hi = 0; }
static inline void RngC(Rng* d, int hi, int lo) { if (hi == 0) { lo = -1; hi = lo; } d->v = lo == hi && lo != -1; d->lo = lo; d->hi = hi; }
#pragma opt_strength_reduction off
void GuiMissionStatistics_UpdateMissionStats(Self* self)
{
    Agent* ag;
    char* none;
    Sub* sub;
    int i;
    Ent* e;
    char** names;
    Agent* a2;
    if (self->n != 0x11) return;
    ag = cGameSystem_GetAgentData(gGameSystem, -1);
    sub = &ag->sub;
    if (ag->sub.count < 0x11) return;
    none = nGlobalization_GetString_charP(D_004BAAA8);
    if (!none) none = D_004BAAB8;
#if REGION_KOR
    i = 0; if (i < self->n) { Ent** pe = &self->ents; names = D_0048C160; do {
        e = &(*pe)[i];
#else
    i = 0; if (i < self->n) { names = D_0048C160; do {
        e = &self->ents[i];
#endif
        a2 = cGameSystem_GetAgentData(gGameSystem, -1);
        e->done = HasBonusLevel__10cAgentDataF1(a2, nGlobalization_MakeTag(*names));
        if (e->done) {
            char buf[0x80];
            Str t;
            char* s;
            int parTime; int time; int collateral; int total; int completed; int deaths;
            sprintf(buf, D_004BAAC0, i);
            s = nGlobalization_GetString_charP(buf);
            { Str* p = &t; std_basic_string_char_char_traits_char_ctor_charP(p, s ? s : D_004BAAB8); }
            std_basic_string_char_char_traits_char_assign_basicstringR(&e->name, &t);
            String_Dtor(&t, 0);

            parTime = sub->recs[i].r[2]; time = sub->recs[i].r[0]; if (time == 0) time = -1; e->r1.v = time != -1 && parTime >= time; e->r1.lo = time; e->r1.hi = parTime;
            parTime = sub->recs[i].r[3]; time = sub->recs[i].r[1]; if (time == 0) time = -1; e->r2.v = time != -1 && parTime >= time; e->r2.lo = time; e->r2.hi = parTime;
            collateral = sub->recs[i].r[4]; e->r3.v = collateral == 0; e->r3.lo = collateral; e->r3.hi = 0;
            completed = sub->recs[i].r[7]; total = sub->recs[i].r[6]; if (total == 0) { completed = -1; total = completed; } e->r4.v = completed == total && completed != -1; e->r4.lo = completed; e->r4.hi = total;
            deaths = sub->recs[i].r[5]; e->r5.v = deaths == 0; e->r5.lo = deaths; e->r5.hi = 0;
        } else {
            Str t2;
            std_basic_string_char_char_traits_char_ctor_charP(&t2, none);
            std_basic_string_char_char_traits_char_assign_basicstringR(&e->name, &t2);
            String_Dtor(&t2, 0);
        }
    } while (names++, ++i < self->n); }
    if (self->p6C) GuiMissionStatList_StatsUpdated(self->p6C);
}
#undef D_0048C160 /* merge_units */
#undef cGameSystem_GetAgentData /* merge_units */
#undef GuiMissionStatList_StatsUpdated /* merge_units */
static inline void merge_flush_func_0034F3B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0034F3B0 */

/* merge_units: begin func_0034F670 */
#pragma push /* merge_units */
typedef struct Ent34F670 { int w[3]; } Ent34F670;
typedef struct Sub34F670 { int w[4]; } Sub34F670;
typedef struct T34F670 { int base[4]; Ent34F670 ents[5]; Sub34F670 sub; } T34F670;
typedef struct S34F670 { char pad[0x70]; int v70[3]; } S34F670;
extern void std_vector_deleter_MissionStats_clear(void* v);
extern void cString_ctor_void(T34F670* t);
#if 0 /* merge_units */
extern void MissionStats_StatData_ctor(Ent34F670* e);
#endif /* merge_units */
Rec34F920 * MissionStats_StatData_ctor(); /* merge_units */


#if 0 /* merge_units */
extern void cArray_StatsRequirement_ctor(Sub34F670* s);
#endif /* merge_units */
FlaggedRel * cArray_StatsRequirement_ctor(); /* merge_units */


#if 0 /* merge_units */
extern void std_vector_imp_MissionStats_resize(void* v, int n, T34F670* value);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Elem350FD0ResizeVector; /* merge_units */
#pragma pop /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Elem350FD0; /* merge_units */
#pragma pop /* merge_units */
void std_vector_imp_MissionStats_resize(struct Elem350FD0ResizeVector* v, unsigned int n, const struct Elem350FD0* value); /* merge_units */
#define std_vector_imp_MissionStats_resize(a0, a1, a2) (std_vector_imp_MissionStats_resize((void *)(a0), (unsigned int)(a1), (void *)(a2))) /* merge_units */


#if 0 /* merge_units */
extern void std_vector_deleter_StatsRequirement_dtor(Sub34F670* s, int flags);
#endif /* merge_units */
void* std_vector_deleter_StatsRequirement_dtor(void* self, short deleteFlag); /* merge_units */
#define std_vector_deleter_StatsRequirement_dtor(a0, a1) ((void)std_vector_deleter_StatsRequirement_dtor((void *)(a0), (short)(a1))) /* merge_units */


#if 0 /* merge_units */
extern void* String_Dtor(void* t, short flags);
#endif /* merge_units */
#define String_Dtor(a0, a1) (String_Dtor((a0), (a1))) /* merge_units */




void GuiMissionStatistics_SetupMissionStats(S34F670* o)
{
    T34F670 t;
    T34F670* tp;
    Ent34F670* p;
    Sub34F670* m;
    std_vector_deleter_MissionStats_clear(o->v70);
    tp = &t;
    cString_ctor_void(tp);
    p = tp->ents;
    do {
        MissionStats_StatData_ctor(p);
        p++;
    } while (p != (Ent34F670*)&tp->sub);
    cArray_StatsRequirement_ctor(&tp->sub);
    std_vector_imp_MissionStats_resize(o->v70, 0x11, &t);
    m = &t.sub;
    if (m) {
        if (m) {
            if (m) std_vector_deleter_StatsRequirement_dtor(m, 0);
        }
    }
    String_Dtor(&t, 0);
}
#undef std_vector_imp_MissionStats_resize /* merge_units */
#undef std_vector_deleter_StatsRequirement_dtor /* merge_units */
#undef String_Dtor /* merge_units */
static inline void merge_flush_func_0034F670(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0034F670 */

/* merge_units: begin func_0034F720 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor: nested member at 0x4C, then the base destructor. */
extern "C" {
void operator_delete(void* allocation);
void* std_vector_deleter_StatsRequirement_dtor(void* self, short deleteFlag);
#if 0 /* merge_units */
void* String_Dtor(void* self, short deleteFlag);
#endif /* merge_units */
#define String_Dtor(a0, a1) (String_Dtor((a0), (a1))) /* merge_units */


void* MissionStats_dtor(void* self, short deleteFlag);
}
void* MissionStats_dtor(void* self, short deleteFlag)
{
    if (self) {
        char* m = (char*)self + 0x4C;
        if (m) {
            if (m) {
                if (m)
                    std_vector_deleter_StatsRequirement_dtor(m, 0);
            }
        }
        if (self)
            String_Dtor(self, 0);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
#undef String_Dtor /* merge_units */
static inline void merge_flush_func_0034F720(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0034F720 */

/* merge_units: begin func_0034F7A0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "member_dtor_chain.h"

DEFINE_MEMBER_DTOR_CHAIN(cArray_StatsRequirement_dtor, std_vector_deleter_StatsRequirement_dtor)
static inline void merge_flush_func_0034F7A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0034F7A0 */

/* merge_units: begin func_0034F810 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


#if 0 /* merge_units */
extern int std_vector_imp_StatsRequirement_ctor(FlaggedRel*);
#endif /* merge_units */
Rel * std_vector_imp_StatsRequirement_ctor(); /* merge_units */
#define std_vector_imp_StatsRequirement_ctor(...) ((int)std_vector_imp_StatsRequirement_ctor(__VA_ARGS__)) /* merge_units */






/* FlaggedRel constructor. */
FlaggedRel* cArray_StatsRequirement_ctor(FlaggedRel* self) {
    std_vector_imp_StatsRequirement_ctor(self);
    self->unk0C = 1;
    return self;
}
#undef std_vector_imp_StatsRequirement_ctor /* merge_units */
static inline void merge_flush_func_0034F810(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0034F810 */

/* merge_units: begin func_0034F840 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "base_dtor_chain.h"

DEFINE_BASE_DTOR_CHAIN(std_vector_StatsRequirement_dtor, std_vector_deleter_StatsRequirement_dtor)
static inline void merge_flush_func_0034F840(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0034F840 */

/* merge_units: begin func_0034F8A0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "direct_base_dtor.h"

DEFINE_DIRECT_BASE_DTOR(std_vector_imp_StatsRequirement_dtor, std_vector_deleter_StatsRequirement_dtor)
static inline void merge_flush_func_0034F8A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0034F8A0 */

/* merge_units: begin func_0034F900 */
#pragma push /* merge_units */
Rel* std_vector_imp_StatsRequirement_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}

Rec34F920* MissionStats_StatData_ctor(Rec34F920* self) {
    self->unk00 = 0;
    self->unk04 = 0;
    self->unk08 = 0;
    return self;
}
static inline void merge_flush_func_0034F900(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0034F900 */

/* merge_units: begin func_0034F940 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void* D_0048C160[];
#endif /* merge_units */
#define D_0048C160 (*(void * (*)[])&D_0048C160) /* merge_units */


extern void* cGameSystem_GetAgentData(void* list, int idx);
#if 0 /* merge_units */
extern __int128 nGlobalization_MakeTag(void* p);
#endif /* merge_units */
#define nGlobalization_MakeTag(a0) (nGlobalization_MakeTag((const char *)(a0))) /* merge_units */


#if 0 /* merge_units */
extern int HasBonusLevel__10cAgentDataF1(void* agent, __int128 v);
#endif /* merge_units */
#define HasBonusLevel__10cAgentDataF1(a0, a1) ((int)HasBonusLevel__10cAgentDataF1((void *)(a0), (a1))) /* merge_units */


extern void* Gui_Canvas(void);
extern void GuiWidget_SendMessage(void* self, void* mgr, int a, int b, int c);
extern void GuiPersonnelScreen_OpenSubMenu(void* self, char* s, int a, int idx, int b, int c);
void GuiMissionStatistics_ItemAction(void* self, int idx)
{
    void* p = idx <= 16 ? D_0048C160[idx] : 0;
    if (p) {
        void* ag = cGameSystem_GetAgentData(gGameSystem, -1);
        if (HasBonusLevel__10cAgentDataF1(ag, nGlobalization_MakeTag(p))) {
            GuiWidget_SendMessage(self, Gui_Canvas(), 0x10, 1, 0);
            GuiPersonnelScreen_OpenSubMenu(self, "CSUBMENU", 6, idx, 0, 0);
            return;
        }
    }
    GuiWidget_SendMessage(self, Gui_Canvas(), 0x10, 4, 0);
}
#undef D_0048C160 /* merge_units */
#undef nGlobalization_MakeTag /* merge_units */
#undef HasBonusLevel__10cAgentDataF1 /* merge_units */
static inline void merge_flush_func_0034F940(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0034F940 */

/* merge_units: begin func_0034FA40 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * GuiMissionStatistics message handler (vtable ((char*)GuiMissionStatistics_vtable) slot 13).
 */


extern int GuiPersonnelScreen_onMessage(GuiMissionStatistics* self, int a1, int msg, int value);

/* GuiMissionStatistics message handler (vtable slot 13): 0x3000 stores `value`, everything else goes to GuiPersonnelScreen_onMessage. */
int GuiMissionStatistics_onMessage(GuiMissionStatistics* self, int a1, int msg, int value) {
    if ((msg & 0xFFFF) == 0x3000) {
        self->unk80 = value;
        return 1;
    }
    return GuiPersonnelScreen_onMessage(self, a1, msg, value);
}
static inline void merge_flush_func_0034FA40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0034FA40 */

/* merge_units: begin func_0034FA80 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef struct E34FA80 { unsigned short a0; unsigned short a2; short pad4; unsigned short a6; unsigned short a8; } E34FA80;
extern "C" {
void* Gui_Manager(void);
void* Gui_Canvas(void);
int GuiManager_OpenGui(void* mgr, char* a, char* b);
void GuiCanvas_Transition(void* mgr, void* self, int snd);
bool GuiPersonnelScreen_onInput(void* self, E34FA80* e);
bool GuiMissionStatistics_onInput(void* self, E34FA80* e);
}
bool GuiMissionStatistics_onInput(void* self, E34FA80* e)
{
    bool b = e->a0 == 1 && e->a2 == 0 && e->a8 == 0x10 && e->a6 == 0;
    if (b) {
        int s = GuiManager_OpenGui(Gui_Manager(), "GuiCommandCenter", "cmdcentr");
        GuiCanvas_Transition(Gui_Canvas(), self, s);
        return 1;
    }
    return GuiPersonnelScreen_onInput(self, e);
}
static inline void merge_flush_func_0034FA80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0034FA80 */

/* merge_units: begin func_0034FB40 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * GuiMissionStatistics virtual (vtable ((char*)GuiMissionStatistics_vtable) slot 6).
 */


extern int GuiWidget_onSleep(GuiMissionStatistics*);   /* GuiWidget implementation */

int GuiMissionStatistics_onSleep(GuiMissionStatistics* self) {
    return GuiWidget_onSleep(self);
}
static inline void merge_flush_func_0034FB40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0034FB40 */

/* merge_units: begin func_0034FB50 */
#pragma push /* merge_units */
typedef struct S34FB50 { char pad[0x6C]; void* a6C; char pad70[0x10]; int a80; } S34FB50;
#if 0 /* merge_units */
extern void GuiMissionStatistics_UpdateMissionStats(S34FB50* o);
#endif /* merge_units */
#define GuiMissionStatistics_UpdateMissionStats(a0) (GuiMissionStatistics_UpdateMissionStats((void *)(a0))) /* merge_units */


extern void GuiPersonnelScreen_onWake(S34FB50* o);
extern void GuiArrayWidget_SetSelected(void* p, int a, int b);
void GuiMissionStatistics_onWake(S34FB50* o)
{
    GuiMissionStatistics_UpdateMissionStats(o);
    GuiPersonnelScreen_onWake(o);
    if (o->a6C) GuiArrayWidget_SetSelected(o->a6C, 0, o->a80);
}
#undef GuiMissionStatistics_UpdateMissionStats /* merge_units */
static inline void merge_flush_func_0034FB50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0034FB50 */

/* merge_units: begin func_0034FBA0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vslot_pad.h"
struct V34FBA0 { int cap; int count; int data; };
class W34FBA0 {
public:
    VPAD16(a) VPAD4(b)
    virtual bool IsA(void* type);
    virtual void f5C(int, int);
    char pad[0x84]; void* a88; char pad8C[0x34]; V34FBA0* aC0; int aC4[11];
};
struct S34FBA0 { char pad[0x6C]; W34FBA0* a6C; V34FBA0 v70; char pad7C[4]; int a80; };
extern "C" {
extern "C" char D_004BAA78[];
extern "C" char D_004BAA90[];
static void * const dat_00492BD0[2] = { (void*)D_004BAA78, (void*)0x0 };
static void * const dat_00492BD8[2] = { (void*)D_004BAA90, (void*)0x0 };
extern char D_004BAD80[];
void GuiPersonnelScreen_onAdd(S34FBA0* o);
#if 0 /* merge_units */
void GuiMissionStatistics_SetupMissionStats(S34FBA0* o);
#endif /* merge_units */
#define GuiMissionStatistics_SetupMissionStats(a0) (GuiMissionStatistics_SetupMissionStats((S34F670 *)(a0))) /* merge_units */


W34FBA0* GuiWidget_FindChild_charP(void* self, char* name);
#if 0 /* merge_units */
void GuiArrayWidget_SetSelected(void* w, int a, int b);
#endif /* merge_units */
#define GuiArrayWidget_SetSelected(a0, a1, a2) (GuiArrayWidget_SetSelected((a0), (a1), (a2))) /* merge_units */




void GuiArrayWidget_SetColumnWidth(void* w, int i, int v);
void GuiMissionStatistics_onAdd(S34FBA0* o);
}
static inline W34FBA0* cast34FBA0(W34FBA0* w)
{
    return (w && w->IsA(D_004BAD80)) ? w : 0;
}
void GuiMissionStatistics_onAdd(S34FBA0* o)
{
    GuiPersonnelScreen_onAdd(o);
    o->a80 = 0;
    GuiMissionStatistics_SetupMissionStats(o);
    o->a6C = cast34FBA0(GuiWidget_FindChild_charP(o, (*(char**)dat_00492BD0)));
    if (o->a6C) {
        W34FBA0* w;
        int i;
        o->a6C->a88 = GuiWidget_FindChild_charP(o, (*(char**)dat_00492BD8));

        w = o->a6C;
        w->aC0 = &o->v70;
        w->f5C(0xB, &o->v70 ? o->v70.count : 0);
        GuiArrayWidget_SetSelected(w, 0, 0);
        for (i = 0; i < 11; i++) GuiArrayWidget_SetColumnWidth(w, i, w->aC4[i]);
    }
}
#undef GuiMissionStatistics_SetupMissionStats /* merge_units */
#undef GuiArrayWidget_SetSelected /* merge_units */
static inline void merge_flush_func_0034FBA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0034FBA0 */

/* merge_units: begin func_0034FCB0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * GuiMissionStatistics constructor (vtable ((char*)GuiMissionStatistics_vtable)).
 */





#if 0 /* merge_units */
extern int std_vector_MissionStats_ctor(Member34FE40*);
#endif /* merge_units */
Rel * std_vector_MissionStats_ctor(); /* merge_units */
#define std_vector_MissionStats_ctor(...) ((int)std_vector_MissionStats_ctor(__VA_ARGS__)) /* merge_units */




extern int GuiPersonnelScreen_ctor(GuiMissionStatistics*);

/* GuiMissionStatistics constructor. */
GuiMissionStatistics* GuiMissionStatistics_ctor(GuiMissionStatistics* self) {
    Member34FE40* member;

    GuiPersonnelScreen_ctor(self);
    member = &self->unk70;
    self->base.base.vtable = ((char*)GuiMissionStatistics_vtable);
    std_vector_MissionStats_ctor(member);
    member->unk0C = 1;
    self->unk6C = 0;
    return self;
}
#undef std_vector_MissionStats_ctor /* merge_units */
static inline void merge_flush_func_0034FCB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0034FCB0 */

/* merge_units: begin func_0034FD10 */
#pragma push /* merge_units */
#pragma cplusplus on

DEFINE_MEMBER_DTOR_CHAIN(cArray_MissionStats_dtor, std_vector_deleter_MissionStats_dtor)
static inline void merge_flush_func_0034FD10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0034FD10 */

/* merge_units: begin func_0034FD80 */
#pragma push /* merge_units */
#pragma cplusplus on

DEFINE_BASE_DTOR_CHAIN(std_vector_MissionStats_dtor, std_vector_deleter_MissionStats_dtor)
static inline void merge_flush_func_0034FD80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0034FD80 */

/* merge_units: begin func_0034FDE0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable_base_dtor.h"

/* Derived destructor: restore vtable, run base destructor, optionally delete. */
DEFINE_VTABLE_BASE_DTOR(GuiPersonnelScreen_dtor_34FDE0, GuiPersonnelScreen_vtable, GuiWidget_dtor)
static inline void merge_flush_func_0034FDE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0034FDE0 */

/* merge_units: begin func_0034FE40 */
#pragma push /* merge_units */
Rel* std_vector_MissionStats_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}
static inline void merge_flush_func_0034FE40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0034FE40 */

/* merge_units: begin func_0034FE60 */
#pragma push /* merge_units */
#pragma cplusplus on

DEFINE_DIRECT_BASE_DTOR(std_vector_imp_MissionStats_dtor, std_vector_deleter_MissionStats_dtor)
static inline void merge_flush_func_0034FE60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0034FE60 */

/* merge_units: begin func_0034FEC0 */
#pragma push /* merge_units */
typedef struct E34FEC0 { char pad0[0xC]; unsigned char en; char p1[3]; unsigned char b10; char p2[0xB];
    unsigned char b1C; char p3[0xB]; unsigned char b28; char p4[0xB]; unsigned char b34; char p5[0xB];
    unsigned char b40; char p6[0x1B]; } E34FEC0;
typedef struct T34FEC0 { int a; unsigned int count; E34FEC0* items; } T34FEC0;
typedef struct S34FEC0 { char pad[0xC0]; T34FEC0* tab; } S34FEC0;
extern char D_00587BA0[];
extern char D_00587BB0[];
extern char D_00587BC0[];
extern void GuiTextArrayWidget_SetTextColor(S34FEC0*, char*);
extern void GuiTextArrayWidget_onElementRender(S34FEC0*, unsigned int, unsigned int, int);
void GuiMissionStatList_onElementRender(S34FEC0* self, unsigned int kind, unsigned int idx, int arg) {
    T34FEC0* t = self->tab;
    E34FEC0* e;
    char* s;
    if (!t || kind >= 11 || idx >= t->count) return;
    e = &t->items[idx];
    s = D_00587BB0;
    if (!e->en && kind != 0) return;
    switch (kind) {
    case 0:
        if (e->en) s = D_00587BA0;
        else s = D_00587BC0;
        break;
    case 1: case 2:
        if (e->b10) s = D_00587BA0;
        break;
    case 4: case 5:
        if (e->b1C) s = D_00587BA0;
        break;
    case 7:
        if (e->b28) s = D_00587BA0;
        break;
    case 9:
        if (e->b34) s = D_00587BA0;
        break;
    case 10:
        if (e->b40) s = D_00587BA0;
        break;
    }
    GuiTextArrayWidget_SetTextColor(self, s);
    GuiTextArrayWidget_onElementRender(self, kind, idx, arg);
}
static inline void merge_flush_func_0034FEC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0034FEC0 */

/* merge_units: begin func_00350050 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef struct Str_00350050 { int w; int len; char* data; } Str_00350050;
typedef struct Rng_00350050 { unsigned char ok; int a; int b; } Rng_00350050;
typedef struct Item {
    Str_00350050 name;
    unsigned char on;
    Rng_00350050 r[5];
    char pad[0x5C - 0x4C];
} Item;
struct IList { int f0; int count; Item* data; };
class Tbl {
public:
    VPAD16(a) VPAD4(b) VPAD1(c)
    virtual void SetRows(int a, int n);
    char pad4[0x4C - 4];
    unsigned int rows;
    char pad50[0xC0 - 0x50];
    IList* list;
};
extern "C" {
extern char* kElementNotAvailable;
extern char D_004BAB40[];
char* std_basic_string_char_char_traits_char_c_str(Str_00350050* s);
void GuiTextArrayWidget_SetText(Tbl* t, int col, int row, char* s);
void Libc_Strcpy(char* d, const char* s);
void GuiMissionStatList_StatsUpdated(Tbl* self);
}

#pragma opt_strength_reduction off
void GuiMissionStatList_StatsUpdated(Tbl* self)
{
    char buf[128];
    unsigned int i;
    if (!self->list || !self->list->count) return;
    self->SetRows(0xB, self->list->count);
    for (i = 0; i < self->rows; i++) {
        Item* it = &self->list->data[i];
        int v;
        GuiTextArrayWidget_SetText(self, 0, i, std_basic_string_char_char_traits_char_c_str(&it->name));
        v = it->r[0].b;
        if (v == -1) Libc_Strcpy(buf, kElementNotAvailable);
        else sprintf(buf, D_004BAB40, v / 60, v % 60);
        GuiTextArrayWidget_SetText(self, 1, i, buf);
        v = it->r[0].a;
        if (v == -1) Libc_Strcpy(buf, kElementNotAvailable);
        else sprintf(buf, D_004BAB40, v / 60, v % 60);
        GuiTextArrayWidget_SetText(self, 2, i, buf);
        v = it->r[1].b;
        if (v == -1) Libc_Strcpy(buf, kElementNotAvailable);
        else sprintf(buf, D_004BAB40, v / 60, v % 60);
        GuiTextArrayWidget_SetText(self, 4, i, buf);
        v = it->r[1].a;
        if (v == -1) Libc_Strcpy(buf, kElementNotAvailable);
        else sprintf(buf, D_004BAB40, v / 60, v % 60);
        GuiTextArrayWidget_SetText(self, 5, i, buf);
        if (it->r[2].a == -1) Libc_Strcpy(buf, kElementNotAvailable);
        else sprintf(buf, "%d", it->r[2].a);
        GuiTextArrayWidget_SetText(self, 7, i, buf);
        {
            int a = it->r[3].a;
            int b = it->r[3].b;
            if (a == -1) Libc_Strcpy(buf, kElementNotAvailable);
            else sprintf(buf, "%d/%d", a, b);
        }
        GuiTextArrayWidget_SetText(self, 9, i, buf);
        if (it->r[4].a == -1) Libc_Strcpy(buf, kElementNotAvailable);
        else sprintf(buf, "%d", it->r[4].a);
        GuiTextArrayWidget_SetText(self, 0xA, i, buf);
    }
}
static inline void merge_flush_func_00350050(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00350050 */

/* merge_units: begin func_003503D0 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

typedef struct Source { int unk0; int count; } Source;

struct Widget {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14();
    virtual void SetCount(int n, int total); /* +0x5C */
    char pad04[0xC0 - 4];
    Source* source;   /* +0xC0 */
    int entries[11];  /* +0xC4 */
};

#if 0 /* merge_units */
extern "C" void GuiArrayWidget_SetSelected(Widget* self, int a, int b);
#endif /* merge_units */
#define GuiArrayWidget_SetSelected(a0, a1, a2) (GuiArrayWidget_SetSelected((void *)(a0), (a1), (a2))) /* merge_units */



#if 0 /* merge_units */
extern "C" void GuiArrayWidget_SetColumnWidth(Widget* self, int index, int value);
#endif /* merge_units */
#define GuiArrayWidget_SetColumnWidth(a0, a1, a2) (GuiArrayWidget_SetColumnWidth((void *)(a0), (a1), (a2))) /* merge_units */




/* Binds a data source (+0xC0), sets the list to 11 entries via virtual +0x5C, resets it and fills entries from the +0xC4 table (walked with a stepping base pointer). */
extern "C" void GuiMissionStatList_SetMissionStats(Widget* self, Source* source)
{
    int i;
    Widget* p;
    self->source = source;
    self->SetCount(11, source ? source->count : 0);
    GuiArrayWidget_SetSelected(self, 0, 0);
    for (i = 0, p = self; i < 11; i++, p = (Widget*)((char*)p + 4))
        GuiArrayWidget_SetColumnWidth(self, i, p->entries[0]);
}
#undef GuiArrayWidget_SetSelected /* merge_units */
#undef GuiArrayWidget_SetColumnWidth /* merge_units */
static inline void merge_flush_func_003503D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003503D0 */

/* merge_units: begin GuiMissionStatList_350460 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * GuiMissionStatList constructor (vtable ((char*)D_004DEEE0)).
 */


/* GuiMissionStatList vtable */
#if 0 /* merge_units */
extern void GuiMissionStatList_GetClassName();
#endif /* merge_units */
const char * GuiMissionStatList_GetClassName(); /* merge_units */



#if 0 /* merge_units */
extern void GuiMissionStatList_onElementRender();
#endif /* merge_units */
#define GuiMissionStatList_onElementRender(a0, a1, a2, a3) (GuiMissionStatList_onElementRender((void *)(a0), (unsigned int)(a1), (unsigned int)(a2), (int)(a3))) /* merge_units */



#if 0 /* merge_units */
extern void GuiMissionStatList_dtor();
#endif /* merge_units */
void* GuiMissionStatList_dtor(void* self, short deleteFlag); /* merge_units */



#if 0 /* merge_units */
extern void GuiMissionStatList_IsClass();
#endif /* merge_units */
int GuiMissionStatList_IsClass(); /* merge_units */



extern void GuiWidget_FindPrevFocus();
extern void GuiWidget_FindNextFocus();
extern void GuiWidget_FindLastFocus();
extern void GuiWidget_FindFirstFocus();
extern void GuiWidget_onAction();
extern void GuiWidget_onAdvanceTime();
extern void GuiWidget_onMessage();
extern void GuiWidget_onDeactivate();
extern void GuiWidget_onActivate();
extern void GuiWidget_onRemove();
extern void GuiWidget_Load();
extern void GuiArrayWidget_onElementLoseFocus();
extern void GuiArrayWidget_onElementGainFocus();
extern void GuiArrayWidget_onRowRender();
extern void GuiArrayWidget_onColumnRender();
extern void GuiArrayWidget_onRender();
extern void GuiArrayWidget_onInput();
extern void GuiArrayWidget_onLoseFocus();
extern void GuiArrayWidget_onGainFocus();
extern void GuiTextArrayWidget_onSleep();
extern void GuiTextArrayWidget_onWake();
extern void GuiTextArrayWidget_onAdd();
extern void GuiTextArrayWidget_SetSize();
void * const D_004DEEE0[30] = { (void*)0x0, (void*)0x0, (void*)GuiMissionStatList_dtor, (void*)GuiTextArrayWidget_onAdd, (void*)GuiWidget_onRemove, (void*)GuiWidget_onActivate, (void*)GuiWidget_onDeactivate, (void*)GuiTextArrayWidget_onWake, (void*)GuiTextArrayWidget_onSleep, (void*)GuiArrayWidget_onGainFocus, (void*)GuiArrayWidget_onLoseFocus, (void*)GuiArrayWidget_onInput, (void*)GuiArrayWidget_onRender, (void*)GuiWidget_onAction, (void*)GuiWidget_onAdvanceTime, (void*)GuiWidget_onMessage, (void*)GuiWidget_Load, (void*)GuiWidget_FindFirstFocus, (void*)GuiWidget_FindLastFocus, (void*)GuiWidget_FindNextFocus, (void*)GuiWidget_FindPrevFocus, (void*)GuiMissionStatList_GetClassName, (void*)GuiMissionStatList_IsClass, (void*)GuiTextArrayWidget_SetSize, (void*)GuiArrayWidget_onColumnRender, (void*)GuiArrayWidget_onRowRender, (void*)GuiMissionStatList_onElementRender, (void*)GuiArrayWidget_onElementGainFocus, (void*)GuiArrayWidget_onElementLoseFocus, (void*)0x0 };
extern int GuiTextArrayWidget_ctor(GuiMissionStatList*);

/* GuiMissionStatList constructor: default layout values. */
GuiMissionStatList* GuiMissionStatList_ctor(GuiMissionStatList* self) {
    int flags;

    GuiTextArrayWidget_ctor(self);
    self->base.vtable = ((char*)D_004DEEE0);
    self->unkC4 = 110;
    self->unkC8 = 45;
    self->unkCC = 45;
    self->unkD0 = 15;
    self->unkD4 = 50;
    self->unkD8 = 50;
    self->unkDC = 20;
    self->unkE0 = 80;
    self->unkE4 = 30;
    self->unkE8 = 80;
    self->unkEC = 0;
    self->unkC0 = 0;
    self->unk58 = 2;
    /* base.flags |= 0x80; raw offsets kept: field access emits lh instead of lhu */
    flags = *(unsigned short*)((char*)self + 0x14);
    flags = flags | 0x80;
    *(short*)((char*)self + 0x14) = flags;
    return self;
}
#undef GuiMissionStatList_onElementRender /* merge_units */
static inline void merge_flush_GuiMissionStatList_350460(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiMissionStatList_350460 */

/* merge_units: begin func_00350500 */
#pragma push /* merge_units */
#pragma cplusplus on

DEFINE_VTABLE_BASE_DTOR_PV(GuiMissionStatList_dtor, D_004DEEE0, GuiTextArrayWidget_dtor)
static inline void merge_flush_func_00350500(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00350500 */

/* merge_units: begin func_00350560 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * GuiMissionStatList class-name getter (vtable D_004DEEE0 slot 19).
 */


char D_004BAD40[] = "GuiMissionStatList";       /* "GuiMissionStatList" */

/* Returns the class name string "GuiMissionStatList". */
const char* GuiMissionStatList_GetClassName(void) {
    return D_004BAD40;
}
static inline void merge_flush_func_00350560(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00350560 */

/* merge_units: begin func_00350570 */
#pragma push /* merge_units */
/* True when strcmp returns 0 for the global object "GuiMissionStatList". */
int GuiMissionStatList_IsClass(void* self, const char* name)
{
    return strcmp("GuiMissionStatList", name) == 0;
}
static inline void merge_flush_func_00350570(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00350570 */

/* merge_units: begin func_003505A0 */
#pragma push /* merge_units */
typedef struct String3 {
    char* begin;
    char* end;
    char* cap;
} String3;

extern int strlen(const char* s); /* strlen */
extern void std_basic_string_char_char_traits_char_reserve(String3* str, int len);
extern String3* std_basic_string_char_char_traits_char_do_replace(String3* str, int a, int b, const char* first, const char* last, signed char tag);

/* String constructor from a C string. */
String3* String_CtorCStr_3505A0(String3* str, const char* s) {
    volatile signed char tag[4]; /* empty tag argument, never initialized */
    int len;
    str->begin = 0;
    str->end = 0;
    str->cap = 0;
    len = strlen(s);
    std_basic_string_char_char_traits_char_reserve(str, len);
    std_basic_string_char_char_traits_char_do_replace(str, 0, 0, s, s + len, tag[0]);
    return str;
}
static inline void merge_flush_func_003505A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003505A0 */

/* merge_units: begin String_Replace_350620 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "string_replace_range.h"

extern "C" { char D_004BAB60[] = "basic_string: out_of_range"; }
extern "C" { char D_004BAB80[] = "basic_string: length_error"; }
DEFINE_STRING_REPLACE_RANGE(String_Replace_350620, D_004BAB60, D_004BAB80, D_0049ADE0, 0x5C, D_0049AE90, 0x64, D_00492BE0, D_00492BE8, Libc_Memmove, std_basic_string_char_char_traits_char_assign_charP_charP_intP)
static inline void merge_flush_String_Replace_350620(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end String_Replace_350620 */

/* merge_units: begin std_basic_string_char_char_traits_char_assign_basicstringR_11 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "short_string_assign.h"

/* Assign one string to another. */
DEFINE_SHORT_STRING_ASSIGN(std_basic_string_char_char_traits_char_assign_basicstringR_11)
static inline void merge_flush_std_basic_string_char_char_traits_char_assign_basicstringR_11(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_basic_string_char_char_traits_char_assign_basicstringR_11 */

/* merge_units: begin func_00350BA0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "string_reserve.h"

extern "C" { char D_004BABA0[] = "basic_string::reserve length_error"; }
DEFINE_STRING_RESERVE(String_Reserve_350BA0, D_004BABA0, D_0049ADE0, 0x5C, D_0049AE90, 0x64)
static inline void merge_flush_func_00350BA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00350BA0 */

/* merge_units: begin func_00350EE0 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "stream_string_dtor.h"

/* Destroy a string holder: free heap storage, optionally delete. */
DEFINE_STREAM_STRING_DTOR(String_Dtor_350EE0)
static inline void merge_flush_func_00350EE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00350EE0 */

/* merge_units: begin func_00350FD0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_resize.h"

DEFINE_RESIZE_ELEMENT(Elem350FD0, 0x5C)
#pragma opt_common_subs off
DEFINE_VECTOR_RESIZE(std_vector_imp_MissionStats_resize, Elem350FD0, std_vector_imp_MissionStats_insert, std_vector_imp_MissionStats_erase)
#pragma opt_common_subs reset
static inline void merge_flush_func_00350FD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00350FD0 */

/* merge_units: begin func_00351070 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_release_dtor.h"

extern "C" { char D_004BACC8[] = "allocator.hh"; }
DEFINE_VECTOR_RELEASE_DTOR(std_vector_deleter_StatsRequirement_dtor, std_vector_deleter_StatsRequirement_clear, opDelete_StatsRequirementP_int_bool_charP_etc, D_004BACC8)
static inline void merge_flush_func_00351070(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00351070 */

/* merge_units: begin func_003510F0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"

/* Allocator release(ptr, pool, destroy, file, line): destroy the element's member at +4, then cMemMan_Deallocate under the guard. */
extern "C" {
#if 0 /* merge_units */
void cMemMan_Deallocate(int pool, void* allocation, char* file, int line);
#endif /* merge_units */
#define cMemMan_Deallocate(a0, a1, a2, a3) (cMemMan_Deallocate((a0), (a1), (a2), (a3))) /* merge_units */



void* cArray_StatType_dtor(void* self, short flags);
void opDelete_StatsRequirementP_int_bool_charP_etc(void* allocation, int pool, int destroy, char* file, int line);
}
void opDelete_StatsRequirementP_int_bool_charP_etc(void* allocation, int pool, int destroy, char* file, int line)
{
    AllocGuard guard;
    if (destroy) {
        if (allocation)
            cArray_StatType_dtor((char*)allocation + 4, -1);
    }
    cMemMan_Deallocate(pool, allocation, file, line);
}
#undef cMemMan_Deallocate /* merge_units */
static inline void merge_flush_func_003510F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003510F0 */

/* merge_units: begin func_003511D0 */
#pragma push /* merge_units */
#pragma cplusplus on

DEFINE_BASE_DTOR_CHAIN(cArray_StatType_dtor, std_vector_imp_StatType_1_dtor)
static inline void merge_flush_func_003511D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003511D0 */

/* merge_units: begin func_00351230 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "owned_buffer8_dtor_deep.h"

extern "C" { char D_004BACB8[] = "allocator.hh"; }
DEFINE_OWNED_BUFFER8_DTOR_MID(std_vector_imp_StatType_1_dtor, D_004BACB8)
static inline void merge_flush_func_00351230(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00351230 */

/* merge_units: begin func_00351320 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Destroy all elements (0x5C bytes each, last first) and clear the count. */
struct E351320 { int words[0x5C / 4]; };
struct V351320 { int capacity; unsigned int count; E351320* data; };
extern "C" {
void std_vector_deleter_MissionStats_clear(void* self);
}
void std_vector_deleter_MissionStats_clear(void* self)
{
    V351320* v = (V351320*)self;
    E351320* first = v->data;
    E351320* last = first + v->count;
    while (first < last) {
        --last;
        MissionStats_dtor(last, -1);
    }
    v->count = 0;
}
static inline void merge_flush_func_00351320(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00351320 */

/* merge_units: begin func_003513B0 */
#pragma push /* merge_units */
#pragma cplusplus on

extern "C" { char D_004BACA8[] = "allocator.hh"; }
DEFINE_VECTOR_RELEASE_DTOR(std_vector_deleter_MissionStats_dtor, std_vector_deleter_MissionStats_clear, opDelete_MissionStatsP_int_bool_charP_etc, D_004BACA8)
static inline void merge_flush_func_003513B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003513B0 */

/* merge_units: begin func_00351430 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Allocator release(ptr, pool, destroy, file, line): destroy the element (member at +0x4C, then base), then cMemMan_Deallocate under the guard. */
extern "C" {
#if 0 /* merge_units */
void cMemMan_Deallocate(int pool, void* allocation, char* file, int line);
#endif /* merge_units */
#define cMemMan_Deallocate(a0, a1, a2, a3) (cMemMan_Deallocate((a0), (a1), (a2), (a3))) /* merge_units */

void* cArray_StatsRequirement_dtor(void* self, short flags);
void* String_Dtor_138350(void* self, short flags);
void opDelete_MissionStatsP_int_bool_charP_etc(void* allocation, int pool, int destroy, char* file, int line);
}
void opDelete_MissionStatsP_int_bool_charP_etc(void* allocation, int pool, int destroy, char* file, int line)
{
    AllocGuard guard;
    if (destroy) {
        if (allocation) {
            cArray_StatsRequirement_dtor((char*)allocation + 0x4C, -1);
            String_Dtor_138350(allocation, -1);
        }
    }
    cMemMan_Deallocate(pool, allocation, file, line);
}
#undef cMemMan_Deallocate /* merge_units */
static inline void merge_flush_func_00351430(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00351430 */

/* merge_units: begin std_basic_string_char_char_traits_char_replace_uint_uint_basicstringR_12 */
#pragma push /* merge_units */
#pragma cplusplus on
#define std_basic_string_char_char_traits_char_do_replace std_basic_string_char_char_traits_char_do_replace__mu_std_basic_string_char_char_traits_char_replace_uint_uint_basicstringR_12 /* merge_units */
#include "short_string_replace.h"
#undef std_basic_string_char_char_traits_char_do_replace /* merge_units */
#define std_basic_string_char_char_traits_char_do_replace(a0, a1, a2, a3, a4, a5) ((ShortStr *)std_basic_string_char_char_traits_char_do_replace((String3 *)(a0), (int)(a1), (int)(a2), (a3), (a4), (*(signed char *)&(a5)))) /* merge_units */

/* Replace a range of a string with another string. */
DEFINE_SHORT_STRING_REPLACE(std_basic_string_char_char_traits_char_replace_uint_uint_basicstringR_12)
#undef std_basic_string_char_char_traits_char_do_replace /* merge_units */
static inline void merge_flush_std_basic_string_char_char_traits_char_replace_uint_uint_basicstringR_12(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_basic_string_char_char_traits_char_replace_uint_uint_basicstringR_12 */
