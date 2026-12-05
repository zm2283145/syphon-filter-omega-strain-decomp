/*
 * lib/medius: 3 files, 00318318-00318378
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00318318 */
#include "types.h"
typedef struct S318318B { char pad0[0x20]; short x; short y; char pad24[4]; short dirty; } S318318B;
typedef struct S318318A { char pad0[0x48]; S318318B* b; } S318318A;
void NellySetSpectralFactorSase3200(S318318A* a, float v)
{
    S318318B* b = a->b;
    b->dirty = 1;
    b->x = v / 15.625f;
}
/* merge_units: end func_00318318 */

/* merge_units: begin func_00318348 */
typedef struct S318348B { char pad0[0x20]; short x; short y; char pad24[4]; short dirty; } S318348B;
typedef struct S318348A { char pad0[0x48]; S318348B* b; } S318348A;
void NellySetSpectralLedgeSase3200(S318348A* a, float v)
{
    S318348B* b = a->b;
    b->dirty = 1;
    b->y = v / 15.625f;
}
/* merge_units: end func_00318348 */

/* merge_units: begin medius_318378 */
/* Library code: matches with EE-GCC 2.95 -O2 (check.py --gcc). */

typedef struct Inner { char pad[0x2C]; short flag; char pad2E[0x38 - 0x2E]; float value; } Inner;
typedef struct Outer { char pad[0x48]; Inner* inner; } Outer;

/* Sets inner->value and marks it dirty. */
void NellySetWhisperFactorSase3200(Outer* o, float value)
{
    Inner* in = o->inner;
    in->flag = 1;
    in->value = value;
}
/* merge_units: end medius_318378 */
