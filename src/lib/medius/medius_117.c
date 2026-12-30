/*
 * lib/medius: 2 files, 0046C998-0046C9A0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin medius_46C998 */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

int MediusUniqueCallbackAccountLoginRequestHandler(void) {
    return 102;
}
/* merge_units: end medius_46C998 */

/* merge_units: begin medius_46C9A0 */
extern void (*AccountLoginCallbackFunctionPtr)(int, int, int, char *);
extern void MediusSetNatServiceAddress(char *);
int MediusUniqueCallbackAccountLoginResponseHandler(int a, int b, int c, char *d)
{
    if (*(int *)(d + 0x18) == 0) MediusSetNatServiceAddress(d + 0x44);
    if (AccountLoginCallbackFunctionPtr) AccountLoginCallbackFunctionPtr(a, b, c, d);
    return 0xC4;
}
/* merge_units: end medius_46C9A0 */
