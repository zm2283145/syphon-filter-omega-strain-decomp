/*
 * lib/medius: 2 files, 002E0F00-002E0F50
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin medius_2E0F00 */
#include "types.h"
typedef struct { unsigned char b[24]; } B2E0F00;
extern B2E0F00 D_005202E8;
int NetISetNATServiceAddr(B2E0F00* p)
{
    if (p == 0) return 0x17;
    D_005202E8 = *p;
    return 0;
}
/* merge_units: end medius_2E0F00 */

/* merge_units: begin medius_2E0F50 */
extern void *memset(void *, int, unsigned int);
int NetISetDefaultResolveAddrParams(int *p)
{
    if (p == 0) return 0x17;
    memset(p, 0, 0x20);
    p[0] = 1;
    return 0;
}
/* merge_units: end medius_2E0F50 */
