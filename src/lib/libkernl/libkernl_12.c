/*
 * lib/libkernl: 2 files, 00111160-001111B0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin libkernl_111160 */
typedef struct SemaParam1160 { int currentCount; int maxCount; int initCount; int numWaitThreads; unsigned int attr; unsigned int option; } SemaParam1160;
extern int CreateSema(SemaParam1160 *);
int D_00486244 = -1;
void _sceFsSemInit(void)
{
    SemaParam1160 p;
    if (D_00486244 == -1) {
        p.option = 0;
        p.initCount = 1;
        p.maxCount = 1;
        D_00486244 = CreateSema(&p);
    }
}
/* merge_units: end libkernl_111160 */

/* merge_units: begin libkernl_1111B0 */
extern void _sceFsSemInit(void);
extern void WaitSema(int a);
extern int D_00486244;
int _sceFsWaitS(void)
{
    _sceFsSemInit();
    WaitSema(D_00486244);
    return 0;
}
/* merge_units: end libkernl_1111B0 */
