/*
 * lib/libmpeg: 3 files, 0010B5E8-0010B678
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0010B5E8 */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

void _alalcSetDynamic(int a0) {
    int tmp0;

    tmp0 = *(int*)((char*)a0 + 8);
    *(int*)((char*)a0 + 12) = tmp0;
}

void _alalcFree(int a0) {
    int tmp0;

    tmp0 = *(int*)((char*)a0 + 12);
    *(int*)((char*)a0 + 8) = tmp0;
}
/* merge_units: end func_0010B5E8 */

/* merge_units: begin func_0010B608 */
/* compiler: ee-gcc 2.95 -O2 (check.py --gcc) */

typedef struct { unsigned int base; unsigned int size; unsigned int cur; } Arena;
extern void func_0010BD90(void* ctx, const char* msg);

/* Allocates size bytes aligned to align from the arena; reports an error and returns 0 when full. */
unsigned int _alalcAlloc(void* ctx, Arena* arena, unsigned int size, unsigned int align)
{
    unsigned int start = (arena->cur + align - 1) / align * align;
    unsigned int end = start + size;
    if (arena->base + arena->size < end) {
        func_0010BD90(ctx, "work area size is too small");
        return 0;
    }
    arena->cur = end;
    return start;
}
/* merge_units: end func_0010B608 */

/* merge_units: begin func_0010B678 */
int _alalcRest(int a0) {
    int tmp0;
    int tmp1;
    int tmp2;

    tmp0 = *(int*)(char*)a0;
    tmp1 = *(int*)((char*)a0 + 4);
    tmp2 = *(int*)((char*)a0 + 8);
    return ((tmp0 + tmp1) - tmp2);
}
/* merge_units: end func_0010B678 */
