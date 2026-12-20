/*
 * SFOGame/Source/game: 1 file, 0013A870
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0013A870 */
#pragma push /* merge_units */
#include "types.h"
typedef struct Q_A870 { __int128 q; } Q_A870;
typedef struct S_A870 {
    Q_A870 a;
    Q_A870 b;
    unsigned char on;
    int id;
    void* buf;
    char inl[0xD0 - 0x2C];
    int d0;
    int d4;
    int d8;
    int dc;
} S_A870;
#pragma peephole off
void cLosRequest_cCollisionModelList_Game_Reset(S_A870* self, Q_A870* a, Q_A870* b, int id, void* buf, int d0, int d4, int d8, int dc)
{
    self->a = *a;
    self->b = *b;
    self->on = 1;
    self->id = id;
    if (buf) asm { .set reorder } /* barrier: keep the empty then-block (b; nop) */ else buf = self->inl + 4;
    self->buf = buf;
    self->d0 = d0;
    self->d4 = d4;
    self->d8 = d8;
    self->dc = dc;
}
#pragma peephole reset
static inline void merge_flush_func_0013A870(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0013A870 */
