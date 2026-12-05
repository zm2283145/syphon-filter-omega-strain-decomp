/*
 * lib/libcdvd: 2 files, 00118CF8-00118E68
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00118CF8 */
typedef struct RpcCd { char pad[0x24]; int serve; char pad2[0x18]; } RpcCd;
extern int D_00487890;
extern volatile int D_004878A8;
extern int D_0048789C;
extern int D_004878BC;
extern int D_004E9D18;
extern int D_004E9D20;
extern RpcCd D_00488A50;
extern char D_00498CD0[];
extern char D_00498CF8[];
extern void cmd_sem_init(void);
extern int PollSema(int);
extern int SignalSema(int);
extern int ReferThreadStatus(int, void *);
extern int sceCdSync(int);
extern void sceSifInitRpc(int);
extern int sceSifBindRpc(RpcCd *cd, unsigned int id, int mode);
extern int scePrintf(const char *, ...);

int _sceCd_ncmd_prechk(int cmd)
{
    int i;
    cmd_sem_init();
    if (D_004878A8 != PollSema(D_004878A8)) {
        if (D_00487890 > 0) scePrintf(D_00498CD0, cmd, D_0048789C);
        return 0;
    }
    D_0048789C = cmd;
    ReferThreadStatus(D_004E9D18, &D_004E9D20);
    if (sceCdSync(1)) {
        SignalSema(D_004878A8);
        return 0;
    }
    sceSifInitRpc(0);
    if (D_004878BC >= 0) return 1;
    while (1) {
        if (sceSifBindRpc(&D_00488A50, 0x80000595, 0) < 0) {
            if (D_00487890 > 0) scePrintf(D_00498CF8);
            i = 0x100000;
            while (i--) ;
            continue;
        }
        if (D_00488A50.serve != 0) break;
        i = 0x100000;
        while (i--) ;
    }
    D_004878BC = 0;
    return 1;
}
/* merge_units: end func_00118CF8 */

/* merge_units: begin func_00118E68 */
#if 0 /* merge_units */
extern char D_00488A50[];
#endif /* merge_units */
#define D_00488A50 ((char*)&D_00488A50) /* merge_units */

const unsigned int D_00487900[32] = { 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0 };
#if 0 /* merge_units */
extern int D_004878A8;
#endif /* merge_units */
#define D_004878A8 (*(int*)&D_004878A8) /* merge_units */

#if 0 /* merge_units */
extern int _sceCd_ncmd_prechk(int);
#endif /* merge_units */
#define _sceCd_ncmd_prechk(a0) (_sceCd_ncmd_prechk((a0))) /* merge_units */

extern int sceSifCallRpc(void *cd, int fno, int mode, void *send, int ssize, void *recv, int rsize, void *endf, void *endp);

int sceCdNcmdDiskReady(void)
{
    int r;
    if (!_sceCd_ncmd_prechk(2)) return 0;
    if (sceSifCallRpc(D_00488A50, 0xE, 0, 0, 0, ((int*)D_00487900), 4, 0, 0) < 0) {
        SignalSema(D_004878A8);
        return 0;
    }
    r = *(int *)((unsigned int)((int*)D_00487900) | 0x20000000);
    SignalSema(D_004878A8);
    return r;
}
#undef D_00488A50 /* merge_units */
#undef D_004878A8 /* merge_units */
#undef _sceCd_ncmd_prechk /* merge_units */
/* merge_units: end func_00118E68 */
