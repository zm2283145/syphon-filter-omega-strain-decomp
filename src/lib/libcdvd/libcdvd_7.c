/*
 * lib/libcdvd: 2 files, 00119D90-00119E60
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00119D90 */
extern char D_00489400[];
extern int D_00488A80[];
extern int D_004878AC;
extern int _sceCd_scmd_prechk(int);
extern int sceSifCallRpc(void *cd, int fno, int mode, void *send, int ssize, void *recv, int rsize, void *endf, void *endp);
extern int SignalSema(int);
#define UNCACHED(p) (*(int *)((unsigned int)(p) | 0x20000000))
extern int D_00488EC0[];
int D_00489428 = 34;
int D_0048942C = 4;
int D_00489430 = 4;
extern void sceSifWriteBackDCache(void *, int);

int sceCdMmode(int x)
{
    int *p = D_00488EC0;
    int r;
    if (!_sceCd_scmd_prechk(0x22)) return 0;
    p[0] = x;
    sceSifWriteBackDCache(p, 4);
    if (sceSifCallRpc(D_00489400, D_00489428, 0, p, D_0048942C, D_00488A80, D_00489430, 0, 0) < 0) {
        SignalSema(D_004878AC);
        return 0;
    }
    r = UNCACHED(D_00488A80);
    SignalSema(D_004878AC);
    return r;
}
/* merge_units: end func_00119D90 */

/* merge_units: begin func_00119E60 */
typedef struct Clock9E60 { unsigned char b[8]; } Clock9E60;
extern int D_00487890;
extern int scePrintf(const char *, ...);

int sceCdReadClock(Clock9E60 *out)
{
    int r;
    if (!_sceCd_scmd_prechk(0xF)) return 0;
    if (D_00487890 > 0) scePrintf("Libcdvd call Clock read 1
");
    if (sceSifCallRpc(D_00489400, 1, 0, 0, 0, D_00488A80, 0x10, 0, 0) < 0) {
        SignalSema(D_004878AC);
        return 0;
    }
    *out = *(Clock9E60 *)((unsigned int)&D_00488A80[1] | 0x20000000);
    if (D_00487890 > 0) scePrintf("Libcdvd call Clock read 2
");
    r = UNCACHED(D_00488A80);
    SignalSema(D_004878AC);
    return r;
}
/* merge_units: end func_00119E60 */
