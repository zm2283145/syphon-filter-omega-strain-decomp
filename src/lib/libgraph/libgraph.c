/*
 * lib/libgraph: 2 files, 00102888-00102A18
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin libgraph_102888 */
/* sceGsResetGraph (libgraph). sceGsGetGParam = sceGsGetGParam, GsPutIMR = GsPutIMR, Alloc_Lock = DisableIntc,
 * RemoveIntcHandler = RemoveIntcHandler, SetGsCrt = SetGsCrt (syscall stubs). */
typedef struct sceGsGParam {
    short sceGsInterMode;
    short sceGsOutMode;
    short sceGsFFMode;
    short sceGsVersion;
    int (*sceGsVSCfunc)(int);
    int sceGsVSCid;
} sceGsGParam;

#if 0 /* merge_units */
extern sceGsGParam *sceGsGetGParam(void);
#endif /* merge_units */
int sceGsGetGParam(); /* merge_units */

extern int GsPutIMR(unsigned long);
extern int Alloc_Lock(int);
extern int RemoveIntcHandler(int, int);
extern void SetGsCrt(short, short, short);

#define GS_CSR (*(volatile unsigned long *)0x12001000)

void sceGsResetGraph(short mode, short inter, short omode, short ffmode)
{
    sceGsGParam *gp;

    switch (mode) {
    case 0:
        gp = sceGsGetGParam();
        GS_CSR = 0x200;
        gp->sceGsInterMode = inter;
        gp->sceGsOutMode = omode;
        gp->sceGsVersion = (unsigned short)((GS_CSR >> 16) & 0xff);
        GsPutIMR(0xff00);
        gp->sceGsFFMode = (ffmode != 0);
        if (gp->sceGsVSCfunc) {
            Alloc_Lock(2);
            RemoveIntcHandler(2, gp->sceGsVSCid);
            gp->sceGsVSCfunc = 0;
            gp->sceGsVSCid = 0;
        }
        SetGsCrt(inter & 1, omode & 0xff, ffmode & 1);
        break;
    case 1:
        GS_CSR = 0x100;
        break;
    case 5:
        gp = sceGsGetGParam();
        gp->sceGsInterMode = inter;
        gp->sceGsOutMode = omode;
        gp->sceGsFFMode = (ffmode != 0);
        gp->sceGsVersion = (unsigned short)((GS_CSR >> 16) & 0xff);
        SetGsCrt(inter & 1, omode & 0xff, ffmode & 1);
        break;
    }
}
/* merge_units: end libgraph_102888 */

/* merge_units: begin libgraph_102A18 */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

static const unsigned int dat_00485EA0[4] = { 0x20001, 0x30001, 0x0, 0x0 };

int sceGsGetGParam(void) {
    return (int)((char*)dat_00485EA0);
}
/* merge_units: end libgraph_102A18 */
