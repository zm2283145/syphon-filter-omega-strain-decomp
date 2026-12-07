/*
 * lib/medius: 5 files, 00323550-003235B8
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin medius_323550 */
typedef struct Obj323550 { char pad[0x30]; int f30; int f34; } Obj323550;
typedef int (*CopyFn323550)(void* dst, void* src, int n);
extern CopyFn323550  D_004E1D40;
#define VU0CheckStores VU0CheckStores__mu_medius_323550 /* merge_units */
extern int VU0CheckStores(Obj323550* o) __asm__("VU0CheckStores");
int VU0Save(Obj323550* o)
{
    int r = VU0CheckStores(o);
    if (r == 0) {
        D_004E1D40((void*)o->f30, (void*)0x11000000, 0x1000);
        D_004E1D40((void*)o->f34, (void*)0x11004000, 0x1000);
    }
    return r;
}
#undef VU0CheckStores /* merge_units */
/* merge_units: end medius_323550 */

/* merge_units: begin medius_3235B8 */
typedef struct Obj3235B8 { char pad[0x30]; int f30; int f34; } Obj3235B8;
typedef int (*CopyFn3235B8)(void* dst, void* src, int n);
#define D_004E1D40 D_004E1D40__mu_medius_3235B8 /* merge_units */
extern CopyFn3235B8 D_004E1D40 __asm__("D_004E1D40");
#define VU0CheckStores VU0CheckStores__mu_medius_3235B8 /* merge_units */
extern int VU0CheckStores(Obj3235B8* o) __asm__("VU0CheckStores");

int VU0Restore(Obj3235B8* o)
{
    int r = VU0CheckStores(o);
    if (r == 0) {
        D_004E1D40((void*)0x11000000, (void*)o->f30, 0x1000);
        D_004E1D40((void*)0x11004000, (void*)o->f34, 0x1000);
    }
    return r;
}
#undef D_004E1D40 /* merge_units */
#undef VU0CheckStores /* merge_units */
/* merge_units: end medius_3235B8 */

/* merge_units: begin medius_323620 */
typedef struct ScfObj_620 { char pad[0x30]; int f30; int f34; } ScfObj_620;
int VU0CheckStores(ScfObj_620 *o)
{
    if (o != 0 && o->f30 != 0 && o->f34 != 0) return 0;
    return 0x181A;
}
/* merge_units: end medius_323620 */

/* merge_units: begin vuSetDMAUseState */
#include "types.h"
extern int D_004E1D54;
void vuSetDMAUseState(int v) { D_004E1D54 = v; }
/* merge_units: end vuSetDMAUseState */

/* merge_units: begin vuGetDMAUseState */
int vuGetDMAUseState(void) { return D_004E1D54; }
/* merge_units: end vuGetDMAUseState */
