/*
 * SFOGame/Source/GuiPersonnelMenu: 5 files, 00354980-00354B50
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

#include "region.h"
/* merge_units: begin func_00354980 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * GuiPersonnelMenu class-name getter (vtable D_004DF020 slot 19).
 */

#include "loose03_types.h"

char D_004BB200[] = "GuiPersonnelMenu";       /* "GuiPersonnelMenu" */

/* Returns the class name string "GuiPersonnelMenu". */
const char* GuiPersonnelMenu_GetClassName(void) {
    return D_004BB200;
}
static inline void merge_flush_func_00354980(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00354980 */

/* merge_units: begin func_00354990 */
#pragma push /* merge_units */
#include "types.h"

/* "GuiPersonnelMenu" */
/* strcmp */
extern int strcmp(const char* a, const char* b);

/* GuiPersonnelMenu::IsA: returns 1 if the given class name is "GuiPersonnelMenu". */
int GuiPersonnelMenu_IsClass(void* self, const char* name)
{
    return strcmp("GuiPersonnelMenu", name) == 0;
}
static inline void merge_flush_func_00354990(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00354990 */

/* merge_units: begin func_003549C0 */
#pragma push /* merge_units */
typedef struct S3549C0 { char pad[0x6C]; char s6C[0xC]; char s78[0xC]; signed char a84; char pad85[3]; int a88; } S3549C0;
extern int GuiAchievementScreen_Construct(int id);
extern char* std_basic_string_char_char_traits_char_c_str(void* str);
extern void* Gui_Manager(void);
extern void* Gui_Canvas(void);
extern int GuiManager_OpenGui(void* mgr, char* a, char* b);
extern void GuiWidget_SendMessage(void* self, int a, int b, int c, int d);
extern void GuiCanvas_Transition(void* mgr, void* self, int snd);
void GuiPersonnelMenu_PreviousScreen(S3549C0* o)
{
    int s = GuiAchievementScreen_Construct(o->a84);
    if (!s) {
        char* b = std_basic_string_char_char_traits_char_c_str(o->s78);
        char* a = std_basic_string_char_char_traits_char_c_str(o->s6C);
        s = GuiManager_OpenGui(Gui_Manager(), a, b);
    }
    if (s) {
        GuiWidget_SendMessage(o, s, 0x3000, o->a88, 0);
        GuiCanvas_Transition(Gui_Canvas(), o, s);
    }
}
static inline void merge_flush_func_003549C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003549C0 */

/* merge_units: begin func_00354A70 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef struct E354A70 { unsigned short a0; unsigned short a2; short pad4; unsigned short a6; unsigned short a8; } E354A70;
typedef struct S354A70 { char pad[0x94]; unsigned char a94; char pad95[0x1AB]; int a240; } S354A70;
extern "C" {
void* Gui_Canvas(void);
#if 0 /* merge_units */
void GuiWidget_SendMessage(void* self, void* mgr, int a, int b, int c);
#endif /* merge_units */
#define GuiWidget_SendMessage(a0, a1, a2, a3, a4) (GuiWidget_SendMessage((a0), (int)(a1), (a2), (a3), (a4))) /* merge_units */


void GuiPersonnelMenu_SetMode(S354A70* self, int on);
bool GuiPersonnelScreen_onInput(void* self, E354A70* e);
bool GuiPersonnelMenu_onInput(S354A70* self, E354A70* e);
}
bool GuiPersonnelMenu_onInput(S354A70* self, E354A70* e)
{
    bool b = e->a0 == 1 && e->a2 == 0 && e->a8 == REGION_KSEL(0x40, 0x20) && e->a6 == 0;
    if (b) {
        if (self->a94) {
            GuiWidget_SendMessage(self, Gui_Canvas(), 0x10, 2, 0);
            if (self->a240 == 0) GuiPersonnelMenu_SetMode(self, 1);
            else GuiPersonnelMenu_SetMode(self, 0);
        }
        return 1;
    }
    return GuiPersonnelScreen_onInput(self, e);
}
#undef GuiWidget_SendMessage /* merge_units */
static inline void merge_flush_func_00354A70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00354A70 */

/* merge_units: begin message_354B50 */
#pragma push /* merge_units */
#pragma cplusplus on

enum { MODE_0, MODE_1, MODE_2 };

typedef struct E4B50 { int id; char pad4[4]; unsigned char state; char pad9[0x1C - 9]; } E4B50;

struct L4B50 {
    int a0;
    int count;
    E4B50* data;
    unsigned char aC;
    int size() const { return count; }
};

typedef struct O4B50 { char pad0[0x48]; void* tbl; char pad4C[0x84 - 0x4C]; unsigned char kind; char pad85[3]; int arg; } O4B50;

extern "C" char g_Game[];
extern "C" const char* D_0048C160[];
extern "C" void std_vector_tRequirementInfo_ctor(L4B50* l);
extern "C" void* std_vector_deleter_tRequirementInfo_dtor(void* l, short flags);
extern "C" void* cGameSystem_GetAgentData(void* list, int idx);
extern "C" void cAgentData_GetRequirements(void* ag, int a, int b, L4B50* l);
extern "C" void* cAgentData_GetLevelPrefix(void* ag, const char* name);
extern "C" void cAgentData_GetLevelRequirements(void* ag, void* x, L4B50* l);
extern "C" int nGlobalization_GetString_charP(const char* key);
extern "C" void GuiTextListWidget_AddItem(void* t, int id, int i, int mode);

/* The inline size() keeps the loop-entry test on the stack slot; enum constants keep the 0/1 select as branches. */
extern "C" void GuiPersonnelMenu_PopulateList(O4B50* self)
{
    void* ag = cGameSystem_GetAgentData(g_Game, -1);
    L4B50 l;
    int text;
    int i;
    std_vector_tRequirementInfo_ctor(&l);
    l.aC = 1;
    if (self->kind == 6) {
        const char* name = 0;
        void* x;
        if (self->arg >= 0 && self->arg < 17)
            name = D_0048C160[self->arg];
        if (!name) {
            std_vector_deleter_tRequirementInfo_dtor(&l, 0);
            return;
        }
        x = cAgentData_GetLevelPrefix(ag, name);
        if (!x) {
            std_vector_deleter_tRequirementInfo_dtor(&l, 0);
            return;
        }
        cAgentData_GetLevelRequirements(ag, x, &l);
    } else {
        cAgentData_GetRequirements(ag, self->kind, self->arg, &l);
    }
    text = nGlobalization_GetString_charP("Classified");
    for (i = 0; i < l.size(); i++) {
        E4B50* e = (E4B50*)((int)l.data + i * sizeof(E4B50));
        int id = text;
        int mode;
        if (e->state == 0) {
            mode = MODE_2;
        } else {
            id = e->id;
            mode = e->state == 2 ? MODE_0 : MODE_1;
        }
        GuiTextListWidget_AddItem(self->tbl, id, i, mode);
    }
    std_vector_deleter_tRequirementInfo_dtor(&l, 0);
}
static inline void merge_flush_message_354B50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end message_354B50 */
