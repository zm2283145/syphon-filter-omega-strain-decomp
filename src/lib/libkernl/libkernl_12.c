/*
 * lib/libkernl: 2 files, 00111160-001111B0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin libkernl_111160 */
typedef struct SemaParam1160 { int currentCount; int maxCount; int initCount; int numWaitThreads; unsigned int attr; unsigned int option; } SemaParam1160;
extern int CreateSema(SemaParam1160 *);
int _fs_semid = -1;
void _sceFsSemInit(void)
{
    SemaParam1160 p;
    if (_fs_semid == -1) {
        p.option = 0;
        p.initCount = 1;
        p.maxCount = 1;
        _fs_semid = CreateSema(&p);
    }
}
/* merge_units: end libkernl_111160 */

/* merge_units: begin libkernl_1111B0 */
extern void _sceFsSemInit(void);
extern void WaitSema(int a);
extern int _fs_semid;
int _sceFsWaitS(void)
{
    _sceFsSemInit();
    WaitSema(_fs_semid);
    return 0;
}
/* merge_units: end libkernl_1111B0 */
