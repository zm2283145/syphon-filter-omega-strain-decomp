/*
 * SFOGame/Source/GuiCommandCenter: 10 files, 00296A80-00296D80
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin GuiCommandCenter_296A80 */
#pragma push /* merge_units */
#include "types.h"
typedef struct F296A80_Obj { char pad[0x88]; int h; } F296A80_Obj;
extern int GuiWidget_SendMessage(void* o, int a, int b, int c, int d);
extern int Gui_Canvas(void);
void GuiCommandCenter_UpdateBackground(F296A80_Obj* o, float t) {
    float tab[11] = { 34.0f, 159.0f, 280.0f, 397.0f, 509.0f, 621.0f, 723.0f, 824.0f, 928.0f, 1009.0f, 1108.0f };
    if (o->h != 0) {
        float cur = 0.0f;
        int i;
        GuiWidget_SendMessage(o, o->h, 9, (int)&cur, 0);
        for (i = 0; i < 11; i++) {
            if (cur < tab[i] && !(cur + t < tab[i])) {
                GuiWidget_SendMessage(o, Gui_Canvas(), 16, 8, 0);
                return;
            }
        }
    }
}
static inline void merge_flush_GuiCommandCenter_296A80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiCommandCenter_296A80 */

/* merge_units: begin func_00296B70 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef struct Item_96B70 { char pad[4]; char* name; unsigned char kind; char pad9[3]; int a; int b; int c; int d; } Item_96B70;
typedef struct Row_96B70 { char pad[8]; unsigned char kind; char pad9[0xB]; } Row_96B70;
typedef struct W_96B70 { char pad[0x14]; unsigned short flags; } W_96B70;
typedef struct Scr_96B70 { char pad[0x190]; W_96B70* panel; void* list; } Scr_96B70;
struct Rows_96B70;
struct AwardVec_96B70;
extern "C" {
extern char g_Game[];
extern char D_004AA200[];
#if 0 /* merge_units */
extern void std_vector_tAchievementInfo_ctor_void(Rows_96B70*);
#endif /* merge_units */
Rel* std_vector_tAchievementInfo_ctor_void(Rel* r); /* merge_units */
#define std_vector_tAchievementInfo_ctor_void(a0) ((void)std_vector_tAchievementInfo_ctor_void((Rel *)(a0))) /* merge_units */

#if 0 /* merge_units */
extern void* std_vector_deleter_tAchievementInfo_dtor(void*, short);
#endif /* merge_units */
void* std_vector_deleter_tAchievementInfo_dtor(void* self, short deleteFlag); /* merge_units */
#define std_vector_deleter_tAchievementInfo_dtor(a0, a1) ((void)std_vector_deleter_tAchievementInfo_dtor((void *)(a0), (short)(a1))) /* merge_units */

#if 0 /* merge_units */
extern void std_vector_tRequirementInfo_ctor(AwardVec_96B70*);
#endif /* merge_units */
Rel* std_vector_tRequirementInfo_ctor(Rel* r); /* merge_units */
#define std_vector_tRequirementInfo_ctor(a0) ((void)std_vector_tRequirementInfo_ctor((Rel *)(a0))) /* merge_units */

#if 0 /* merge_units */
extern void* std_vector_deleter_tRequirementInfo_dtor(void*, short);
#endif /* merge_units */
void* std_vector_deleter_tRequirementInfo_dtor(void* self, short deleteFlag); /* merge_units */
#define std_vector_deleter_tRequirementInfo_dtor(a0, a1) ((void)std_vector_deleter_tRequirementInfo_dtor((void *)(a0), (short)(a1))) /* merge_units */

extern void* cGameSystem_GetAgentData(char*, int);
extern void cAgentData_GetAchievements(void*, int, Rows_96B70*);
extern void cAgentData_GetRequirements(void*, int, int, AwardVec_96B70*);
extern void GuiTextListWidget_Clear(void*);
extern char* nGlobalization_GetString_charP(char*);
extern void Libc_Strcpy(char*, const char*);
extern void GuiTextListWidget_AddItem(void*, char*, int, int);
void GuiCommandCenter_DisplayBonusMissionInfo(Scr_96B70* s, int idx);
}
#pragma define_section DROPDTOR ".dtors_drop" far_absolute RX
struct Rows_96B70 {
    int x0; int count; Row_96B70* data; unsigned char owns;
    Rows_96B70() { std_vector_tAchievementInfo_ctor_void(this); owns = 1; }
    /* out-of-line copy is weak and dropped at link (as include/alloc_guard.h) */
    __declspec(weak) __declspec(DROPDTOR) ~Rows_96B70() { std_vector_deleter_tAchievementInfo_dtor(this, 0); }
};
struct AwardVec_96B70 {
    int x0; int count; Item_96B70* data; unsigned char owns;
    AwardVec_96B70() { std_vector_tRequirementInfo_ctor(this); owns = 1; }
    int Count() const { return count; }
    /* out-of-line copy is weak and dropped at link (as include/alloc_guard.h) */
    __declspec(weak) __declspec(DROPDTOR) ~AwardVec_96B70() { std_vector_deleter_tRequirementInfo_dtor(this, 0); }
};
#pragma opt_strength_reduction off
void GuiCommandCenter_DisplayBonusMissionInfo(Scr_96B70* s, int idx)
{
    if (!s->panel || !s->list) return;
    if (idx == -1) {
        s->panel->flags &= ~2;
        return;
    }
    {
        void* agent = cGameSystem_GetAgentData(g_Game, -1);
        Rows_96B70 rows;
        cAgentData_GetAchievements(agent, 3, &rows);
        if (((Row_96B70*)((char*)rows.data + idx * (int)sizeof(Row_96B70)))->kind == 1) {
            s->panel->flags &= ~2;
        } else {
            s->panel->flags |= 2;
            GuiTextListWidget_Clear(s->list);
            {
                AwardVec_96B70 v;
                int i;
                cAgentData_GetRequirements(agent, 3, idx, &v);
                for (i = 0; i < v.Count(); i++) {
                    char buf[0x80];
                    int c = 2;
                    Item_96B70* it = (Item_96B70*)((char*)v.data + i * (int)sizeof(Item_96B70));
                    switch (it->kind) {
                    case 0: c = 2; break;
                    case 1: c = 1; break;
                    case 2: c = 0; break;
                    }
                    Libc_Strcpy(buf, nGlobalization_GetString_charP(it->kind == 0 ? D_004AA200 : it->name));
                    GuiTextListWidget_AddItem(s->list, buf, i, c);
                }
            }
        }
    }
}
#undef std_vector_tAchievementInfo_ctor_void /* merge_units */
#undef std_vector_deleter_tAchievementInfo_dtor /* merge_units */
#undef std_vector_tRequirementInfo_ctor /* merge_units */
#undef std_vector_deleter_tRequirementInfo_dtor /* merge_units */
static inline void merge_flush_func_00296B70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00296B70 */

/* merge_units: begin cArray_tRequirementInfo_dtor */
#pragma push /* merge_units */
#pragma cplusplus on
#include "member_dtor_chain.h"

/* Deleting destructor that runs the member destructor. */
DEFINE_MEMBER_DTOR_CHAIN(cArray_tRequirementInfo_dtor, std_vector_deleter_tRequirementInfo_dtor)
static inline void merge_flush_func_00296D80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cArray_tRequirementInfo_dtor */

/* merge_units: begin std_vector_tRequirementInfo_dtor */
#pragma push /* merge_units */
#pragma cplusplus on
#include "base_dtor_chain.h"

/* Deleting destructor that runs the base destructor. */
DEFINE_BASE_DTOR_CHAIN(std_vector_tRequirementInfo_dtor, std_vector_deleter_tRequirementInfo_dtor)
static inline void merge_flush_func_00296DF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_tRequirementInfo_dtor */

/* merge_units: begin func_00296E50 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor that runs the member destructor. */
DEFINE_MEMBER_DTOR_CHAIN(cArray_tAchievementInfo_dtor_void, std_vector_deleter_tAchievementInfo_dtor)
static inline void merge_flush_func_00296E50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00296E50 */

/* merge_units: begin func_00296EC0 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor that runs the base destructor. */
DEFINE_BASE_DTOR_CHAIN(std_vector_tAchievementInfo_dtor_void, std_vector_deleter_tAchievementInfo_dtor)
static inline void merge_flush_func_00296EC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00296EC0 */

/* merge_units: begin std_vector_tRequirementInfo_ctor */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


Rel* std_vector_tRequirementInfo_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}
static inline void merge_flush_func_00296F20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_tRequirementInfo_ctor */

/* merge_units: begin func_00296F40 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "direct_base_dtor.h"

/* Deleting destructor that runs the base destructor. */
DEFINE_DIRECT_BASE_DTOR(std_vector_imp_tRequirementInfo_dtor, std_vector_deleter_tRequirementInfo_dtor)
static inline void merge_flush_func_00296F40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00296F40 */

/* merge_units: begin std_vector_tAchievementInfo_ctor_void */
#pragma push /* merge_units */
Rel* std_vector_tAchievementInfo_ctor_void(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}
static inline void merge_flush_func_00296FA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_tAchievementInfo_ctor_void */

/* merge_units: begin std_vector_imp_tAchievementInfo_dtor_void */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor that runs the base destructor. */
DEFINE_DIRECT_BASE_DTOR(std_vector_imp_tAchievementInfo_dtor_void, std_vector_deleter_tAchievementInfo_dtor)
static inline void merge_flush_func_00296FC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_imp_tAchievementInfo_dtor_void */
