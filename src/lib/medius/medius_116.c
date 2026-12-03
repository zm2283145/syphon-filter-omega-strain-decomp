/*
 * lib/medius: 3 files, 0046C8A8-0046C938
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin medius_46C8A8 */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

int MediusUniqueCallbackSessionBeginRequestHandler(void) {
    return 28;
}
/* merge_units: end medius_46C8A8 */

/* merge_units: begin medius_46C8B0 */
extern char *strncpy(char *, const char *, unsigned int);
extern char D_00497CD0[];
extern void (*D_00497CF8)(int, int, int, char *);
int MediusUniqueCallbackSessionBeginResponseHandler(int a, int b, int c, char *d)
{
    if (*(int *)(d + 0x18) == 0) strncpy(D_00497CD0, d + 0x1C, 0x11);
    if (D_00497CF8) D_00497CF8(a, b, c, d);
    return 0x30;
}
/* merge_units: end medius_46C8B0 */

/* merge_units: begin medius_46C938 */
extern char D_00497CFC[];

int MediusUniqueCallbackSessionEndRequestHandler(void) {
    return 38;
}

int MediusUniqueCallbackSessionEndResponseHandler(int a0, int a1, int a2, int a3) {
    int v0;
    int cond;

    v0 = *(int*)((char*)a3 + 24);
    cond = v0 != 0;
    if (cond) goto L0046C960;
    *(char*)(char*)D_00497CD0 = 0;
L0046C960:;
    v0 = *(int*)(char*)D_00497CFC;
    cond = v0 == 0;
    if (cond) goto L0046C978;
    v0 = ((int (*)(void))v0)();
L0046C978:;
    v0 = 0 + 28;
    goto ret;
ret:
    return v0;
}

int MediusUniqueCallbackMachineSignaturePostHandler(void) {
    return 166;
}
/* merge_units: end medius_46C938 */
