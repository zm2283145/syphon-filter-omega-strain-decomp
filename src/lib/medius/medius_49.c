/*
 * lib/medius: 2 files, 002F7EA0-002F7ED8
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin medius_2F7EA0 */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

int AppendKeyChain(int a0, int a1) {
    int v0;
    int cond;

    cond = a0 == 0;
    if (cond) goto L002F7ED0;
    *(int*)((char*)a1 + 4) = 0;
    v0 = *(int*)((char*)a0 + 8);
    if (v0 == 0) {
    *(int*)((char*)a0 + 8) = a1;
    goto L002F7EC8;
    }
    v0 = *(int*)((char*)a0 + 12);
    *(int*)(char*)a1 = v0;
    *(int*)((char*)v0 + 4) = a1;
    goto L002F7ECC;
L002F7EC8:;
    *(int*)(char*)a1 = 0;
L002F7ECC:;
    *(int*)((char*)a0 + 12) = a1;
L002F7ED0:;
    goto ret;
ret:
    return v0;
}
/* merge_units: end medius_2F7EA0 */

/* merge_units: begin medius_2F7ED8 */
typedef struct N7ED8 { int a; struct N7ED8 *next; unsigned int key; } N7ED8;
N7ED8 *GetKeyChain(N7ED8 *l, unsigned int key)
{
    N7ED8 *n = 0;
    key &= 0x1FFFFFFF;
    if (l) n = *(N7ED8 **)((char *)l + 8);
    while (n && n->key != key) n = n->next;
    return n;
}
/* merge_units: end medius_2F7ED8 */
