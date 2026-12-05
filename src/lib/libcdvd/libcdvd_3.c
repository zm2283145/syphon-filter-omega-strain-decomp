/*
 * lib/libcdvd: 3 files, 00118948-00118CD8
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00118948 */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
int sceSifAddCmdHandler(int, int *, int);                         
int DIntr();                                
int EIntr();                                  
extern int D_004878A4;
extern int D_004878C0;
extern int _sceCd_Poff_Intr;

int PowerOffCB(void) {
    int temp_s0;

    D_004878A4 = 1;
    temp_s0 = DIntr();
    sceSifAddCmdHandler(0x80000012, &_sceCd_Poff_Intr, 0);
    if (temp_s0 != 0) {
        EIntr();
    }
    D_004878A4 = 0;
    D_004878C0 = 1;
    return 1;
}
/* merge_units: end func_00118948 */

/* merge_units: begin func_001189C0 */
typedef struct RpcCd { char pad[0x24]; int serve; char pad2[0x18]; } RpcCd;
typedef struct sceCdlFILE { unsigned int lsn; unsigned int size; char name[16]; unsigned char date[8]; unsigned int flag; } sceCdlFILE;
typedef struct SearchBuf { sceCdlFILE fp; char name[256]; void *dest; int layer; } SearchBuf;
extern int D_00487890;
extern volatile int D_004878A8;
extern int D_0048789C;
extern int D_004878C4;
extern int D_004E9D18;
extern int D_004E9D20;
extern RpcCd D_004E9F00;
extern SearchBuf D_004E9D80;
extern int D_004E9EC0;
extern char D_00498C60[];
extern char D_00498C80[];
extern char D_00498C98[];
extern char D_00498CA8[];
extern char D_00498CB8[];
extern void cmd_sem_init(void);
extern int PollSema(int);
extern int SignalSema(int);
extern int ReferThreadStatus(int, void *);
extern int sceCdSync(int);
extern void sceSifInitRpc(int);
extern void sceSifWriteBackDCache(void *, int);
extern int sceSifBindRpc(RpcCd *cd, unsigned int id, int mode);
extern int sceSifCallRpc(RpcCd *, int, int, void *, int, void *, int, void *, void *);
extern void scePrintf(const char *, ...);

/* busy-wait; the nop has no C equivalent */
#define DELAY() { int j = 0x100000; do { j--; __asm__ volatile("nop"); } while (j != -1); }

int sceCdLayerSearchFile(sceCdlFILE *fp, const char *name, int layer)
{
    int i;
    int ret;
    cmd_sem_init();
    if (D_004878A8 != PollSema(D_004878A8)) return 0;
    D_0048789C = 1;
    ReferThreadStatus(D_004E9D18, &D_004E9D20);
    if (sceCdSync(1)) {
        SignalSema(D_004878A8);
        return 0;
    }
    sceSifInitRpc(0);
    if (D_004878C4 < 0) {
        do {
            if (sceSifBindRpc(&D_004E9F00, 0x80000597, 0) < 0) {
                if (D_00487890 > 0) scePrintf(D_00498C60);
                DELAY();
                continue;
            }
            if (D_004E9F00.serve != 0) {
                D_004878C4 = 0;
                break;
            }
            DELAY();
        } while (1);
    }
    for (i = 0; i < 256 && (D_004E9D80.name[i] = name[i]) != 0; i++) ;
    if (i == 256) D_004E9D80.name[255] = 0;
    if (D_00487890 > 0) scePrintf(D_00498C80, D_004E9D80.name);
    D_004E9D80.layer = layer;
    D_004E9D80.dest = &D_004E9D80;
    sceSifWriteBackDCache(&D_004E9D80, sizeof(SearchBuf));
    if (sceSifCallRpc(&D_004E9F00, 0, 0, &D_004E9D80, sizeof(SearchBuf), &D_004E9EC0, 4, 0, 0) < 0) {
        SignalSema(D_004878A8);
        return 0;
    }
    __builtin_memcpy(fp, (void *)((int)&D_004E9D80 | 0x20000000), sizeof(sceCdlFILE));
    if (D_00487890 > 0) scePrintf(D_00498C98, fp->name);
    if (D_00487890 > 0) scePrintf(D_00498CA8, fp->size);
    if (D_00487890 > 0) scePrintf(D_00498CB8, fp->lsn);
    ret = *(int *)((int)&D_004E9EC0 | 0x20000000);
    SignalSema(D_004878A8);
    return ret;
}
/* merge_units: end func_001189C0 */

/* merge_units: begin func_00118CD8 */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

#if 0 /* merge_units */
extern int sceCdLayerSearchFile(int, int, int);
#endif /* merge_units */
#define sceCdLayerSearchFile(a0, a1, a2) (sceCdLayerSearchFile((sceCdlFILE *)(a0), (const char *)(a1), (a2))) /* merge_units */


int sceCdSearchFile_2(int a0, int a1) {
    int tmp0;

    tmp0 = sceCdLayerSearchFile(a0, a1, 0);
    return tmp0;
}
#undef sceCdLayerSearchFile /* merge_units */
/* merge_units: end func_00118CD8 */
