/*
 * lib/libdbc: 2 files, 0026B1F0-0026B230
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin libdbc_26B1F0 */
#include "types.h"
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
unsigned int D_0048B250[4] = { 0x0, 0x0, 0x0, 0x0 };
extern char D_004FBB88;

int scePad2Init(void) {
    char *var_a0;

    (*(int*)D_0048B250) = 1;
    var_a0 = &D_004FBB88;
    do {
        F_(var_a0, 0x0, int) = 0;
        F_(var_a0, 0x4, int) = 0;
        F_(var_a0, 0x8, int) = 0;
        F_(var_a0, 0xC, int) = 0;
        var_a0 += 0x334;
    } while ((int) var_a0 < (int) (&D_004FBB88 + 0x3340));
    return 1;
}
/* merge_units: end libdbc_26B1F0 */

/* merge_units: begin libdbc_26B230 */
typedef struct { int used; char pad[0x330]; } E26B230;
#if 0 /* merge_units */
extern int D_0048B250;
#endif /* merge_units */
#define D_0048B250 (*(int*)&D_0048B250) /* merge_units */

#if 0 /* merge_units */
extern E26B230 D_004FBB88[16];
#endif /* merge_units */
#define D_004FBB88 ((E26B230*)&D_004FBB88) /* merge_units */

extern int scePad2DeleteSocket(int i);
int scePad2End(void)
{
    int i;
    D_0048B250 = 0;
    for (i = 0; i < 16; i++) {
        if (D_004FBB88[i].used) {
            int r = scePad2DeleteSocket(i);
            if (r < 0) return r;
        }
    }
    return 1;
}
#undef D_0048B250 /* merge_units */
#undef D_004FBB88 /* merge_units */
/* merge_units: end libdbc_26B230 */
