/*
 * SFOGame/Source/GuiEndGameStatistics: 3 files, 004645D0-004646D0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_004645D0 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "types.h"
#include "vector_destroy_dtor.h"

/* Destroy a vector: destroy elements, free the buffer, optionally delete. */
DEFINE_VECTOR_DESTROY_DTOR_FILE(std_vector_deleter_tQuip_dtor_4645D0, std_vector_deleter_tQuip_clear_void, D_004C2568)
static inline void merge_flush_func_004645D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004645D0 */

/* merge_units: begin func_004646C0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Not inside a known source-file range: after GuiGameScreen.cc (ends 0x0045F090),
 * before inventory.cc (starts 0x004702A0).
 */

#include "loose05_types.h"

void Vector_Clear_4646C0(Word4* self) {
    self->unk04 = 0;
}
static inline void merge_flush_func_004646C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004646C0 */

/* merge_units: begin func_004646D0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
extern "C" {
extern char D_004E1840[];
void* cMemMan_Allocate(int pool, int size, char* file, int line);
void GuiScoresEquip_ctor(void* self);
void cQuipList_ctor(void* p);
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
static inline void merge_flush_func_004646D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004646D0 */
