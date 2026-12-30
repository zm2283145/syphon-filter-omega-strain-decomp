/*
 * Libs/SFOLib/Source/guiArrayWidget: 5 files, 004234D0-00423610
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_004234D0 */
#pragma push /* merge_units */
#include "types.h"

extern int strcmp(const char*, const char*);

/* Returns whether the lookup of "GuiArrayWidget" yields null. */
int GuiArrayWidget_IsClass(void* self, const char* name) {
    return strcmp("GuiArrayWidget", name) == 0;
}
static inline void merge_flush_func_004234D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004234D0 */

/* merge_units: begin func_00423500 */
#pragma push /* merge_units */
#pragma opt_propagation off
typedef struct S {
    char pad0[0x4C];
    int x4C;
    char pad50[0x54 - 0x50];
    int x54;
    char pad58[0x8C - 0x58];
    void* x8C;
} S;
extern void GuiScrollBarWidget_SetValues(void* a, int b, int c, int d, int e);

void GuiArrayWidget_UpdateScrollBars(S* s)
{
    if (s->x8C != 0) {
        S* t = s;
        GuiScrollBarWidget_SetValues(t->x8C, 0, t->x54, 0, t->x4C - 1);
    }
}
static inline void merge_flush_func_00423500(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00423500 */

/* merge_units: begin func_00423540 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose04_types.h"

extern int GuiWidget_SendParentsMessage(Unk423540*, int, int, int);

void GuiArrayWidget_GetFixedRow(Unk423540* self, int* out) {
    *out = self->unk84;
}

void GuiArrayWidget_SetFixedRow(Unk423540* self, int value) {
    self->unk84 = value;
}

void GuiArrayWidget_GetFirstVisibleElement(Unk423540* self, int* outA, int* outB) {
    *outA = self->unk78;
    *outB = self->unk7C;
}

void GuiArrayWidget_SetFirstVisibleElement(Unk423540* self, int a, int b) {
    self->unk78 = a;
    self->unk7C = b;
}

void GuiArrayWidget_GetVisibleSize(Unk423540* self, int* outA, int* outB) {
    *outA = self->unk70;
    *outB = self->unk74;
}

void GuiArrayWidget_SetVisibleSize(Unk423540* self, int a, int b) {
    self->unk70 = a;
    self->unk74 = b;
}

int GuiArrayWidget_onElementLoseFocus(Unk423540* self, int a, int b) {
    return GuiWidget_SendParentsMessage(self, 21, a, b);
}

int GuiArrayWidget_onElementGainFocus(Unk423540* self, int a, int b) {
    return GuiWidget_SendParentsMessage(self, 20, a, b);
}

void GuiArrayWidget_onElementRender(void) {
}
static inline void merge_flush_func_00423540(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00423540 */

/* merge_units: begin func_00423610 */
#pragma push /* merge_units */
typedef struct Ent { char pad[0x14]; unsigned short flags; char pad2[0x3E]; int id; } Ent;
unsigned int kRowColumnColor[1] = { 0x0 };
extern void RenderOutline(void* t, char* name, int z);
/* Notifies the target if the entity is flagged and has the given id. */
void GuiArrayWidget_onRowRender(Ent* e, int id, void* target) { if ((e->flags & 0x100) && id == e->id) RenderOutline(target, ((char*)kRowColumnColor), 0); }
static inline void merge_flush_func_00423610(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00423610 */

/* merge_units: begin func_00423660 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


void GuiArrayWidget_onColumnRender(void) {
}
static inline void merge_flush_func_00423660(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00423660 */
