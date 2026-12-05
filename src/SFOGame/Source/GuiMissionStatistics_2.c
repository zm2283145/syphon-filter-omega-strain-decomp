/*
 * SFOGame/Source/GuiMissionStatistics: 20 files, 0034F720-00350050
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0034F720 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "types.h"

/* Deleting destructor: nested member at 0x4C, then the base destructor. */
extern "C" {
void operator_delete(void* allocation);
void* std_vector_deleter_StatsRequirement_dtor(void* self, short deleteFlag);
void* String_Dtor(void* self, short deleteFlag);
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

#include "loose03_types.h"

#if 0 /* merge_units */
extern int std_vector_imp_StatsRequirement_ctor(FlaggedRel*);
#endif /* merge_units */
Rel * std_vector_imp_StatsRequirement_ctor(); /* merge_units */



/* FlaggedRel constructor. */
FlaggedRel* cArray_StatsRequirement_ctor(FlaggedRel* self) {
    std_vector_imp_StatsRequirement_ctor(self);
    self->unk0C = 1;
    return self;
}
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
extern void* D_0048C160[];
extern char g_Game[];
extern void* cGameSystem_GetAgentData(void* list, int idx);
extern __int128 nGlobalization_MakeTag(void* p);
extern int HasBonusLevel__10cAgentDataF1(void* agent, __int128 v);
extern void* Gui_Canvas(void);
extern void GuiWidget_SendMessage(void* self, void* mgr, int a, int b, int c);
extern void GuiPersonnelScreen_OpenSubMenu(void* self, char* s, int a, int idx, int b, int c);
void GuiMissionStatistics_ItemAction(void* self, int idx)
{
    void* p = idx <= 16 ? D_0048C160[idx] : 0;
    if (p) {
        void* ag = cGameSystem_GetAgentData(g_Game, -1);
        if (HasBonusLevel__10cAgentDataF1(ag, nGlobalization_MakeTag(p))) {
            GuiWidget_SendMessage(self, Gui_Canvas(), 0x10, 1, 0);
            GuiPersonnelScreen_OpenSubMenu(self, "CSUBMENU", 6, idx, 0, 0);
            return;
        }
    }
    GuiWidget_SendMessage(self, Gui_Canvas(), 0x10, 4, 0);
}
static inline void merge_flush_func_0034F940(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0034F940 */

/* merge_units: begin func_0034FA40 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * GuiMissionStatistics message handler (vtable ((char*)D_004DEE70) slot 13).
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
 * GuiMissionStatistics virtual (vtable ((char*)D_004DEE70) slot 6).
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
extern void GuiMissionStatistics_UpdateMissionStats(S34FB50* o);
extern void GuiPersonnelScreen_onWake(S34FB50* o);
extern void GuiArrayWidget_SetSelected(void* p, int a, int b);
void GuiMissionStatistics_onWake(S34FB50* o)
{
    GuiMissionStatistics_UpdateMissionStats(o);
    GuiPersonnelScreen_onWake(o);
    if (o->a6C) GuiArrayWidget_SetSelected(o->a6C, 0, o->a80);
}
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
void GuiMissionStatistics_SetupMissionStats(S34FBA0* o);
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
#undef GuiArrayWidget_SetSelected /* merge_units */
static inline void merge_flush_func_0034FBA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0034FBA0 */

/* merge_units: begin func_0034FCB0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * GuiMissionStatistics constructor (vtable ((char*)D_004DEE70)).
 */




extern void* const D_004DEE70[];       /* GuiMissionStatistics vtable */
#if 0 /* merge_units */
extern int std_vector_MissionStats_ctor(Member34FE40*);
#endif /* merge_units */
Rel * std_vector_MissionStats_ctor(); /* merge_units */

extern int GuiPersonnelScreen_ctor(GuiMissionStatistics*);

/* GuiMissionStatistics constructor. */
GuiMissionStatistics* GuiMissionStatistics_ctor(GuiMissionStatistics* self) {
    Member34FE40* member;

    GuiPersonnelScreen_ctor(self);
    member = &self->unk70;
    self->base.base.vtable = ((char*)D_004DEE70);
    std_vector_MissionStats_ctor(member);
    member->unk0C = 1;
    self->unk6C = 0;
    return self;
}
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
DEFINE_VTABLE_BASE_DTOR(GuiPersonnelScreen_dtor_34FDE0, D_004DF0B0, GuiWidget_dtor)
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
typedef struct Str { int w; int len; char* data; } Str;
typedef struct Rng { unsigned char ok; int a; int b; } Rng;
typedef struct Item {
    Str name;
    unsigned char on;
    Rng r[5];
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
extern char* D_00492BC8;
extern char D_004BAB40[];
char* std_basic_string_char_char_traits_char_c_str(Str* s);
void GuiTextArrayWidget_SetText(Tbl* t, int col, int row, char* s);
void Libc_Strcpy(char* d, const char* s);
int sprintf(char* buf, const char* fmt, ...);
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
        if (v == -1) Libc_Strcpy(buf, D_00492BC8);
        else sprintf(buf, D_004BAB40, v / 60, v % 60);
        GuiTextArrayWidget_SetText(self, 1, i, buf);
        v = it->r[0].a;
        if (v == -1) Libc_Strcpy(buf, D_00492BC8);
        else sprintf(buf, D_004BAB40, v / 60, v % 60);
        GuiTextArrayWidget_SetText(self, 2, i, buf);
        v = it->r[1].b;
        if (v == -1) Libc_Strcpy(buf, D_00492BC8);
        else sprintf(buf, D_004BAB40, v / 60, v % 60);
        GuiTextArrayWidget_SetText(self, 4, i, buf);
        v = it->r[1].a;
        if (v == -1) Libc_Strcpy(buf, D_00492BC8);
        else sprintf(buf, D_004BAB40, v / 60, v % 60);
        GuiTextArrayWidget_SetText(self, 5, i, buf);
        if (it->r[2].a == -1) Libc_Strcpy(buf, D_00492BC8);
        else sprintf(buf, "%d", it->r[2].a);
        GuiTextArrayWidget_SetText(self, 7, i, buf);
        {
            int a = it->r[3].a;
            int b = it->r[3].b;
            if (a == -1) Libc_Strcpy(buf, D_00492BC8);
            else sprintf(buf, "%d/%d", a, b);
        }
        GuiTextArrayWidget_SetText(self, 9, i, buf);
        if (it->r[4].a == -1) Libc_Strcpy(buf, D_00492BC8);
        else sprintf(buf, "%d", it->r[4].a);
        GuiTextArrayWidget_SetText(self, 0xA, i, buf);
    }
}
static inline void merge_flush_func_00350050(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00350050 */
