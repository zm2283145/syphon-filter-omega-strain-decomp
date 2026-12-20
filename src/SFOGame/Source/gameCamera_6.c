/*
 * SFOGame/Source/gameCamera: 1 file, 001830D0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_001830D0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"
#include "loose00_types.h"

/* Byte +0x2D and byte +0x2C set and byte +0x2E clear. */
int cGOBJ_IsActive(Unk001830D0* self) {
    int v0;

    v0 = self->unk2D != 0;
    if (v0 != 0) {
        v0 = self->unk2C != 0;
    }
    if (v0 != 0) {
        v0 = (self->unk2E != 0) ^ 1;
    }
    return v0;
}
static inline void merge_flush_func_001830D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001830D0 */
