/*
 * lib/libcdvd: 2 files, 00118FA0-00119010
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00118FA0 */
extern volatile int D_00487890;
extern char D_00489400[];
extern int scePrintf(const char *, ...);
extern int sceSifCheckStatRpc(void *);
extern void DelayThread(int);

int sceCdSyncS(int mode)
{
    if (mode == 0) {
        if (D_00487890 > 0) scePrintf("S cmd wait
");
        while (sceSifCheckStatRpc(D_00489400)) DelayThread(0xFA0);
        return 0;
    }
    return sceSifCheckStatRpc(D_00489400);
}
/* merge_units: end func_00118FA0 */

/* merge_units: begin func_00119010 */
typedef struct RpcCd { char pad[0x24]; int serve; char pad2[0x18]; } RpcCd;
#if 0 /* merge_units */
extern int D_00487890;
#endif /* merge_units */
#define D_00487890 (*(int*)&D_00487890) /* merge_units */

extern volatile int D_004878AC;
extern int D_00487898;
extern int D_004878CC;
extern int D_004E9D18;
extern int D_004E9D20;
#if 0 /* merge_units */
extern RpcCd D_00489400;
#endif /* merge_units */
#define D_00489400 (*(RpcCd*)&D_00489400) /* merge_units */

extern char D_00498D30[];
extern char D_00498D58[];
extern void cmd_sem_init(void);
extern int PollSema(int);
extern int SignalSema(int);
extern int ReferThreadStatus(int, void *);
#if 0 /* merge_units */
extern int sceCdSyncS(int);
#endif /* merge_units */
#define sceCdSyncS(a0) (sceCdSyncS((a0))) /* merge_units */

extern void sceSifInitRpc(int);
extern int sceSifBindRpc(RpcCd *cd, unsigned int id, int mode);

int _sceCd_scmd_prechk(int cmd)
{
    int i;
    cmd_sem_init();
    if (D_004878AC != PollSema(D_004878AC)) {
        if (D_00487890 > 0) scePrintf(D_00498D30, cmd, D_00487898);
        return 0;
    }
    D_00487898 = cmd;
    ReferThreadStatus(D_004E9D18, &D_004E9D20);
    if (sceCdSyncS(1)) {
        SignalSema(D_004878AC);
        return 0;
    }
    sceSifInitRpc(0);
    if (D_004878CC >= 0) return 1;
    while (1) {
        if (sceSifBindRpc(&D_00489400, 0x80000593, 0) < 0) {
            if (D_00487890 > 0) scePrintf(D_00498D58);
            i = 0x100000;
            while (i--) ;
            continue;
        }
        if (D_00489400.serve != 0) break;
        i = 0x100000;
        while (i--) ;
    }
    D_004878CC = 0;
    return 1;
}
#undef D_00487890 /* merge_units */
#undef D_00489400 /* merge_units */
#undef sceCdSyncS /* merge_units */
/* merge_units: end func_00119010 */
