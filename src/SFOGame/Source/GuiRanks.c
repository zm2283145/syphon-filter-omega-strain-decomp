/*
 * SFOGame/Source/GuiRanks: 4 files, 0034E420-0034E490
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0034E420 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "types.h"
#include "vtable2_base_dtor.h"

extern "C" {
extern "C" const char* GuiRanks_GetClassName(void);
extern "C" int GuiRanks_IsClass(void* self, const char* name);
extern "C" void GuiRanks_PopulateList(void* self);
extern "C" void GuiRanks_ItemAction();
extern "C" void GuiRanks_ItemGainFocus();
extern "C" void GuiPersonnelScreen_PreviousScreen();
extern "C" void GuiPersonnelScreen_onMessage();
extern "C" void GuiPersonnelScreen_onInput();
extern "C" void GuiPersonnelScreen_onWake();
extern "C" void GuiPersonnelScreen_onAdd();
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
extern "C" void GuiWidget_Load();
extern void * const D_004DED50[];
extern char D_004DF0B0[];
void* GuiWidget_dtor(void* self, short deleteFlag);
}
extern "C" Vtable2Object* GuiRanks_dtor(Vtable2Object* self, short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)D_004DED50);
        if (self) {
            self->vtable = D_004DF0B0;
            GuiWidget_dtor(self, 0);
        }
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
void * const D_004DED50[28] = { (void*)0x0, (void*)0x0, (void*)GuiRanks_dtor, (void*)GuiPersonnelScreen_onAdd, (void*)GuiWidget_onRemove, (void*)GuiWidget_onActivate, (void*)GuiWidget_onDeactivate, (void*)GuiPersonnelScreen_onWake, (void*)GuiWidget_onSleep, (void*)GuiWidget_onGainFocus, (void*)GuiWidget_onLoseFocus, (void*)GuiPersonnelScreen_onInput, (void*)GuiWidget_onRender, (void*)GuiWidget_onAction, (void*)GuiWidget_onAdvanceTime, (void*)GuiPersonnelScreen_onMessage, (void*)GuiWidget_Load, (void*)GuiWidget_FindFirstFocus, (void*)GuiWidget_FindLastFocus, (void*)GuiWidget_FindNextFocus, (void*)GuiWidget_FindPrevFocus, (void*)GuiRanks_GetClassName, (void*)GuiRanks_IsClass, (void*)GuiRanks_PopulateList, (void*)GuiRanks_ItemGainFocus, (void*)GuiRanks_ItemAction, (void*)GuiPersonnelScreen_PreviousScreen, (void*)0x0 };
static inline void merge_flush_func_0034E420(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0034E420 */

/* merge_units: begin func_0034E490 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * GuiRanks class-name getter (vtable D_004DED50 slot 19).
 */

#include "loose03_types.h"

char D_004BA980[] = "GuiRanks";       /* "GuiRanks" */

/* Returns the class name string "GuiRanks". */
const char* GuiRanks_GetClassName(void) {
    return D_004BA980;
}
static inline void merge_flush_func_0034E490(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0034E490 */

/* merge_units: begin func_0034E4A0 */
#pragma push /* merge_units */
extern int strcmp(const char* a, const char* b); /* strcmp */

/* Returns 1 if name equals the string "GuiRanks". */
int GuiRanks_IsClass(void* self, const char* name)
{
    return strcmp("GuiRanks", name) == 0;
}
static inline void merge_flush_func_0034E4A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0034E4A0 */

/* merge_units: begin func_0034E4D0 */
#pragma push /* merge_units */
typedef struct { char* key; int id; int pad[7]; } R34E4D0;
typedef struct { int a0; int count; R34E4D0* data; } T34E4D0;
typedef struct { int pad0; int id; } C34E4D0;
typedef struct { char pad[0xB50]; C34E4D0* cur; } A34E4D0;
typedef struct { char pad[0x48]; int a48; } S34E4D0;
extern char g_Game[];
extern T34E4D0 g_RankRows;
extern A34E4D0* cGameSystem_GetAgentData(void* list, int idx);
extern char* nGlobalization_GetString_charP(char* key);
extern void GuiTextListWidget_AddItem(int list, char* name, int idx, int state);
#pragma opt_strength_reduction off
void GuiRanks_PopulateList(void* self)
{
    S34E4D0* o = (S34E4D0*)self;
    A34E4D0* ag = cGameSystem_GetAgentData(g_Game, -1);
    T34E4D0* t = &g_RankRows;
    C34E4D0* cur = ag->cur;
    int i;
    for (i = 0; i < t->count; i++) {
        R34E4D0* r = &t->data[i];
        char* txt = nGlobalization_GetString_charP(r->key);
        int sel = 0;
        if (cur->id != r->id) sel = 1;
        GuiTextListWidget_AddItem(o->a48, txt, i, sel);
    }
}
#pragma opt_strength_reduction reset
static inline void merge_flush_func_0034E4D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0034E4D0 */
