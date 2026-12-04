/*
 * lib/medius: 2 files, 0046DF90-0046DFC8
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin medius_46DF90 */
void (*D_00497CA8)(void) = 0;
short MediusUniqueCallbackBillingInfoResponseHandler(int a, int b, int c, short *d)
{
    if (D_00497CA8) D_00497CA8();
    return *d;
}
/* merge_units: end medius_46DF90 */

/* merge_units: begin medius_46DFC8 */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

static const unsigned int dat_00497CB0[1] = { 0x0 };

int MediusUniqueCallbackTicketTranslationRequestHandler(void) {
    return 141;
}

int MediusUniqueCallbackTicketTranslationResponseHandler(void) {
    int v0;
    int cond;

    v0 = *(int*)(char*)((char*)dat_00497CB0);
    cond = v0 == 0;
    if (cond) goto L0046DFEC;
    v0 = ((int (*)(void))v0)();
L0046DFEC:;
    v0 = 0 + 564;
    goto ret;
ret:
    return v0;
}
/* merge_units: end medius_46DFC8 */
