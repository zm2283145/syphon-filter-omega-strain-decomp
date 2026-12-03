/*
 * lib/medius: 2 files, 002E5158-002E51B8
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin medius_2E5158 */
extern int D_0051FEE8[];
extern void DmeFree(int *);
int NetCleanupClientPingInfoArray(void)
{
    unsigned int i;
    int *p = D_0051FEE8;
    for (i = 0; i < 0x100; i++, p++) {
        if (*p) {
            DmeFree(p);
            *p = 0;
        }
    }
    return 0;
}
/* merge_units: end medius_2E5158 */

/* merge_units: begin medius_2E51B8 */
extern int D_0051FED8[];
int NetGetConnInfo(unsigned int i, int* out)
{
    if (out == 0)
        return 0x17;
    *out = 0;
    if (i >= 4)
        return 0xF;
    *out = D_0051FED8[i];
    return 0;
}
/* merge_units: end medius_2E51B8 */
