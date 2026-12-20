/*
 * lib/libcdvd: 11 files, 00118FA0-00119180
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00118FA0 */
#if 0 /* merge_units */
extern volatile int D_00487890;
#endif /* merge_units */
extern char D_00487890 []; /* merge_units */
#define D_00487890 (*(volatile int*)&D_00487890) /* merge_units */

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
#undef D_00487890 /* merge_units */
/* merge_units: end func_00118FA0 */

/* merge_units: begin func_00119010 */
typedef struct RpcCd { char pad[0x24]; int serve; char pad2[0x18]; } RpcCd;
#if 0 /* merge_units */
extern int D_00487890;
#endif /* merge_units */
#define D_00487890 (*(int*)&D_00487890) /* merge_units */


#if 0 /* merge_units */
extern volatile int D_004878AC;
#endif /* merge_units */
extern char D_004878AC []; /* merge_units */
#define D_004878AC (*(volatile int*)&D_004878AC) /* merge_units */

extern int D_00487898;
extern int D_004878CC;
extern int D_004E9D18;
extern int D_004E9D20;
#if 0 /* merge_units */
extern RpcCd D_00489400;
#endif /* merge_units */
extern char D_00489400 []; /* merge_units */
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
#undef D_004878AC /* merge_units */
#undef D_00489400 /* merge_units */
#undef sceCdSyncS /* merge_units */
/* merge_units: end func_00119010 */

/* merge_units: begin func_00119180 */
#if 0 /* merge_units */
extern int D_004878A8;
#endif /* merge_units */
extern char D_004878A8 []; /* merge_units */
#define D_004878A8 (*(int*)&D_004878A8) /* merge_units */

#if 0 /* merge_units */
extern volatile int D_004878AC;
#endif /* merge_units */
#define D_004878AC (*(volatile int*)&D_004878AC) /* merge_units */

extern char D_00487900[];
char D_00487980[0x1000] = { 0 };
extern char D_00488A50[];
extern char D_00488A80[];
extern char D_00488EC0[];
int _sceCdSC(int cmd,int *out){
 int v;
 if(cmd!=0x8001){
  if(cmd!=0x8003){
   if(cmd!=0x8002){
    if(cmd!=0x8004){
     if(cmd!=0x8011){
      if(cmd!=0x8013){
       if(cmd!=0x8012){
        if(cmd==0x8014)v=(int)D_00489400; else v=0;
       }else v=(int)D_00488EC0;
      }else v=(int)D_00488A80;
     }else { v=D_004878AC; *out=v; goto done; }
    }else v=(int)D_00488A50;
   }else v=(int)((char*)D_00487980);
  }else v=(int)D_00487900;
 }else v=D_004878A8;
 *out=v; done: return 1;
}
#undef D_004878A8 /* merge_units */
#undef D_004878AC /* merge_units */
/* merge_units: end func_00119180 */

/* merge_units: begin func_00119230 */
#define D_004878A8 (*(int*)&D_004878A8) /* merge_units */

#if 0 /* merge_units */
extern int D_00487890;
#endif /* merge_units */
#define D_00487890 (*(int*)&D_00487890) /* merge_units */

extern int D_004878A4;
extern int D_004878A0;
#if 0 /* merge_units */
extern int D_004878AC;
#endif /* merge_units */
#define D_004878AC (*(int*)&D_004878AC) /* merge_units */


extern volatile int D_004878B8;
extern int D_004878BC;
extern int D_004878C0;
extern int D_004878C4;
extern int D_004878C8;
extern int D_004878D0;
extern int D_004878D4;
extern RpcCd D_004E9F28;
extern int D_004E9F80;
#if 0 /* merge_units */
extern int D_00488A80[];
#endif /* merge_units */
extern char D_00488A80 []; /* merge_units */
#define D_00488A80 (*(int (*)[])&D_00488A80) /* merge_units */


extern char D_00498D70[];
extern char D_00498D90[];
#if 0 /* merge_units */
extern int sceCdSyncS(int);
#endif /* merge_units */
#define sceCdSyncS(a0) (sceCdSyncS((a0))) /* merge_units */

extern int GetThreadId(void);
extern void sceSifWriteBackDCache(void *, int);
extern void cdvd_exit(void);
extern int PowerOffCB(void);
#if 0 /* merge_units */
extern int sceSifCallRpc(RpcCd *, int, int, void *, int, void *, int, void *, void *);
#endif /* merge_units */
int sceSifCallRpc(void* cd, int fno, int mode, void* send, int ssize, void* recv, int rsize, void* endf, void* endp); /* merge_units */
#define sceSifCallRpc(a0, a1, a2, a3, a4, a5, a6, a7, a8) (sceSifCallRpc((void *)(a0), (a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8))) /* merge_units */


/* libcdvd: binds the init RPC and reads the IOP module's version reply.
 * The busy flag (D_004878A4) and the read mode (D_004878B8) are volatile;
 * the bind-state reset order was found by searching the sched1 output
 * against the retail store/relocation order. */
int sceCdInit(int mode)
{
    int *p;
    int ver;
    int r;
    int w;
    int type;
    int v1;
    int v2;

    if (sceCdSyncS(1) != 0) {
        return 0;
    }
    sceSifInitRpc(0);
    D_004E9D18 = GetThreadId();
    *(volatile int *)&D_004878A4 = 1;
    D_004878C4 = -1;
    D_004878BC = -1;
    D_004878CC = -1;
    D_004878C8 = -1;
    D_004878D0 = -1;
    D_004878C0 = -1;
    D_004878B8 = 0;
    D_004878D4++;
    while (1) {
        r = sceSifBindRpc(&D_004E9F28, 0x80000592, 0);
        if (r < 0) {
            if (D_00487890 > 0) {
                scePrintf(D_00498D70, r, D_004878D4);
            }
            w = 0x100000;
            while (w--) {}
            continue;
        }
        if (D_004E9F28.serve != 0) {
            D_004E9F80 = mode;
            D_004878D0 = 0;
            sceSifWriteBackDCache(&D_004E9F80, 4);
            p = D_00488A80;
            if (sceSifCallRpc(&D_004E9F28, 0, 0, &D_004E9F80, 4, p, 16, 0, 0) < 0) {
                *(volatile int *)&D_004878A4 = 0;
                return 0;
            }
            break;
        }
        w = 0x100000;
        while (w--) {}
    }
    v1 = *(int *)((int)(p + 1) | 0x20000000);
    v2 = *(int *)((int)(p + 2) | 0x20000000);
    type = *(int *)((int)(p + 3) | 0x20000000);
    ver = 1;
    if (type == 0xFF) {
    } else if (type == 0xFE) {
        D_00487890 = 1;
    } else if (v1 / 256 < 2 || v2 / 256 < 2) {
        ver = 2;
    }
    *(volatile int *)&D_004878A4 = 0;
    switch (mode) {
    case 5:
        if (D_00487890 > 0) {
            scePrintf(D_00498D90);
        }
        cdvd_exit();
        *(volatile int *)&D_004878A8 = -1;
        *(volatile int *)&D_004878AC = -1;
        *(volatile int *)&D_004878A0 = -1;
        break;
    case 0:
    case 1:
    default:
        cmd_sem_init();
        PowerOffCB();
        break;
    }
    return ver;
}
#undef D_004878A8 /* merge_units */
#undef D_00487890 /* merge_units */
#undef D_004878AC /* merge_units */
#undef D_00488A80 /* merge_units */
#undef sceCdSyncS /* merge_units */
#undef sceSifCallRpc /* merge_units */
/* merge_units: end func_00119230 */

/* merge_units: begin func_00119510 */
#define sceCdSyncS(a0) (sceCdSyncS((a0))) /* merge_units */
#define D_00487890 (*(int*)&D_00487890) /* merge_units */
#define D_004878AC (*(volatile int*)&D_004878AC) /* merge_units */
extern RpcCd D_004E9F50;
/* asm label: same symbol, but changes gcse's name hash so the hi-part pseudos
   are numbered as in the original build (priority tie-break) */
extern int D_004E9F90 __asm__("D_004E9F90");
#if 0 /* merge_units */
extern int D_00488A80[];
#endif /* merge_units */
#define D_00488A80 (*(int (*)[])&D_00488A80) /* merge_units */


extern char D_00498DA0[];
extern char D_00498DB8[];
extern char D_00498DD8[];

#if 0 /* merge_units */
extern int sceSifCallRpc(RpcCd *, int, int, void *, int, void *, int, void *, void *);
#endif /* merge_units */
#define sceSifCallRpc(a0, a1, a2, a3, a4, a5, a6, a7, a8) (sceSifCallRpc((void *)(a0), (a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8))) /* merge_units */


#if 0 /* merge_units */
extern void scePrintf(const char *, ...);
#endif /* merge_units */



/* busy-wait; the nop has no C equivalent */
#define DELAY() { int j = 0x100000; do { j--; __asm__ volatile("nop"); } while (j != -1); }

int sceCdDiskReady_old(int mode)
{
    int ret;
    if (D_00487890 > 0) scePrintf(D_00498DA0);
    cmd_sem_init();
    if (D_004878AC != PollSema(D_004878AC)) return 6;
    if (sceCdSyncS(1)) {
        SignalSema(D_004878AC);
        return mode != 8 ? 6 : -1;
    }
    sceSifInitRpc(0);
    if (D_004878C8 < 0) {
        do {
            if (sceSifBindRpc(&D_004E9F50, 0x8000059A, 0) < 0) {
                if (D_00487890 > 0) scePrintf(D_00498DB8);
                DELAY();
                continue;
            }
            if (D_004E9F50.serve != 0) {
                D_004878C8 = 0;
                break;
            }
            DELAY();
        } while (1);
    }
    D_004E9F90 = mode;
    sceSifWriteBackDCache(&D_004E9F90, 4);
    if (sceSifCallRpc(&D_004E9F50, 0, 0, &D_004E9F90, 4, D_00488A80, 4, 0, 0) < 0) {
        SignalSema(D_004878AC);
        return mode != 8 ? 6 : -1;
    }
    if (D_00487890 > 0) scePrintf(D_00498DD8);
    ret = *(int *)((int)D_00488A80 | 0x20000000);
    SignalSema(D_004878AC);
    return ret;
}
#undef sceCdSyncS /* merge_units */
#undef D_00487890 /* merge_units */
#undef D_004878AC /* merge_units */
#undef D_00488A80 /* merge_units */
#undef sceSifCallRpc /* merge_units */
/* merge_units: end func_00119510 */

/* merge_units: begin func_00119708 */
#define D_00487890 (*(int*)&D_00487890) /* merge_units */
extern volatile int D_004878B0;
extern int D_004E9F90;
extern int D_00489300[];
extern char D_00498DF0[];
#if 0 /* merge_units */
extern int sceCdDiskReady_old(int);
#endif /* merge_units */
#define sceCdDiskReady_old(a0) (sceCdDiskReady_old((a0))) /* merge_units */


#if 0 /* merge_units */
extern int sceSifCallRpc(RpcCd *, int, int, void *, int, void *, int, void *, void *);
#endif /* merge_units */
#define sceSifCallRpc(a0, a1, a2, a3, a4, a5, a6, a7, a8) (sceSifCallRpc((void *)(a0), (a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8))) /* merge_units */


#if 0 /* merge_units */
extern void scePrintf(const char *, ...);
#endif /* merge_units */



/* busy-wait; the nop has no C equivalent */
#undef DELAY /* merge_units */
#define DELAY(j) { j = 0x100000; do { j--; __asm__ volatile("nop"); } while (j != -1); }

int sceCdDiskReady(int mode)
{
    int i;
    int ret;
    int j;
    if (D_00487890 > 0) scePrintf(D_00498DF0);
    cmd_sem_init();
    if (D_004878B0 != PollSema(D_004878B0)) return mode != 8 ? 6 : -1;
    sceSifInitRpc(0);
    i = 0;
    if (D_004878C8 < 0) {
        do {
            if (sceSifBindRpc(&D_004E9F50, 0x8000059C, 0) < 0) {
                if (D_00487890 > 0) scePrintf(D_00498DB8);
                DELAY(j);
                continue;
            }
            if (D_004E9F50.serve != 0) {
                D_004878C8 = 0;
                break;
            }
            if (i > 16) {
                SignalSema(D_004878B0);
                return sceCdDiskReady_old(mode);
            }
            DELAY(j);
            i++;
        } while (1);
    }
    D_004E9F90 = mode;
    sceSifWriteBackDCache(&D_004E9F90, 4);
    if (sceSifCallRpc(&D_004E9F50, 0, 0, &D_004E9F90, 4, D_00489300, 4, 0, 0) < 0) {
        SignalSema(D_004878B0);
        return mode != 8 ? 6 : -1;
    }
    if (D_00487890 > 0) scePrintf(D_00498DD8);
    ret = *(int *)((int)D_00489300 | 0x20000000);
    SignalSema(D_004878B0);
    return ret;
}
#undef D_00487890 /* merge_units */
#undef sceCdDiskReady_old /* merge_units */
#undef sceSifCallRpc /* merge_units */
/* merge_units: end func_00119708 */

/* merge_units: begin func_00119910 */
#define D_00487890 (*(int*)&D_00487890) /* merge_units */
typedef struct CdRMode {
    unsigned char trycount;
    unsigned char spindlctrl;
    unsigned char datapattern;
    unsigned char pad;
} CdRMode;
typedef struct CdReadCmd {
    int lsn;
    int sectors;
    void *buf;
    unsigned char trycount;
    unsigned char spindlctrl;
    unsigned char datapattern;
    unsigned char pad;
    int *intr_data;
    int *cur_pos;
} CdReadCmd;
extern volatile int D_004878D8;
extern volatile int D_004878B4;
#if 0 /* merge_units */
extern volatile int D_004878A8;
#endif /* merge_units */
#define D_004878A8 (*(volatile int*)&D_004878A8) /* merge_units */


#if 0 /* merge_units */
extern int D_00487980[];
#endif /* merge_units */
#define D_00487980 (*(int (*)[])&D_00487980) /* merge_units */


extern int D_00488980[];
extern int D_00488A40[];
#if 0 /* merge_units */
extern RpcCd D_00488A50;
#endif /* merge_units */
extern char D_00488A50 []; /* merge_units */
#define D_00488A50 (*(RpcCd*)&D_00488A50) /* merge_units */


extern char D_00498E08[];
extern char D_00498E20[];
extern int sceCdNcmdDiskReady(void);
extern int _sceCd_ncmd_prechk(int);
extern void _sceCd_cd_read_intr(void *);
#if 0 /* merge_units */
extern int sceSifCallRpc(RpcCd *, int, int, void *, int, void *, int, void *, void *);
#endif /* merge_units */
#define sceSifCallRpc(a0, a1, a2, a3, a4, a5, a6, a7, a8) (sceSifCallRpc((void *)(a0), (a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8))) /* merge_units */


#if 0 /* merge_units */
extern void scePrintf(const char *, ...);
#endif /* merge_units */



int sceCdRead(int lsn, int sectors, void *buf, CdRMode *mode)
{
    CdReadCmd *sd = (CdReadCmd *)D_00487980;
    int size;

    if ((D_004878B8 & 1) == 0) {
        if (sceCdNcmdDiskReady() == 6) {
            return 0;
        }
    }
    if (_sceCd_ncmd_prechk(4) == 0) {
        return 0;
    }
    sd->lsn = lsn;
    sd->sectors = sectors;
    sd->buf = buf;
    sd->trycount = mode->trycount;
    sd->spindlctrl = mode->spindlctrl;
    sd->datapattern = mode->datapattern;
    sd->intr_data = D_00488980;
    sd->cur_pos = D_00488A40;
    switch (mode->datapattern) {
    case 1:
        size = sectors * 2328;
        break;
    case 2:
        size = sectors * 2340;
        break;
    case 0:
    default:
        size = sectors * 2048;
        break;
    }
    D_00488A40[0] = 0;
    if ((D_004878B8 & 2) == 0) {
        sceSifWriteBackDCache(buf, size);
    }
    sceSifWriteBackDCache(D_00488980, 144);
    sceSifWriteBackDCache(sd, 24);
    sceSifWriteBackDCache(D_00488A40, 4);
    if (D_00487890 > 0) {
        scePrintf(D_00498E08);
    }
    D_004878D8 = 1;
    D_004878B4 = 1;
    if (sceSifCallRpc(&D_00488A50, 1, 1, sd, 24, 0, 0, _sceCd_cd_read_intr, D_00488980) < 0) {
        D_004878D8 = 0;
        D_004878B4 = 0;
        SignalSema(D_004878A8);
        return 0;
    }
    if (D_00487890 > 0) {
        scePrintf(D_00498E20);
    }
    return 1;
}
#undef D_00487890 /* merge_units */
#undef D_004878A8 /* merge_units */
#undef D_00487980 /* merge_units */
#undef D_00488A50 /* merge_units */
#undef sceSifCallRpc /* merge_units */
/* merge_units: end func_00119910 */

/* merge_units: begin func_00119AF0 */
#if 0 /* merge_units */
extern int D_00488A80[];
#endif /* merge_units */
#define D_00488A80 (*(int (*)[])&D_00488A80) /* merge_units */


#if 0 /* merge_units */
extern int D_004878AC;
#endif /* merge_units */
#define D_004878AC (*(int*)&D_004878AC) /* merge_units */


#if 0 /* merge_units */
extern int _sceCd_scmd_prechk(int);
#endif /* merge_units */
#define _sceCd_scmd_prechk(a0) (_sceCd_scmd_prechk((a0))) /* merge_units */

extern int sceSifCallRpc(void *cd, int fno, int mode, void *send, int ssize, void *recv, int rsize, void *endf, void *endp);

int sceCdGetDiskType(void)
{
    int r;
    if (!_sceCd_scmd_prechk(1)) return 0;
    if (sceSifCallRpc(D_00489400, 3, 0, 0, 0, D_00488A80, 4, 0, 0) < 0) {
        SignalSema(D_004878AC);
        return 0;
    }
    r = *(int *)((unsigned int)D_00488A80 | 0x20000000);
    SignalSema(D_004878AC);
    return r;
}
#undef D_00488A80 /* merge_units */
#undef D_004878AC /* merge_units */
#undef _sceCd_scmd_prechk /* merge_units */
/* merge_units: end func_00119AF0 */

/* merge_units: begin func_00119B88 */
#define _sceCd_scmd_prechk(a0) (_sceCd_scmd_prechk((a0))) /* merge_units */
#if 0 /* merge_units */
extern int D_00488A80[];
#endif /* merge_units */
#define D_00488A80 (*(int (*)[])&D_00488A80) /* merge_units */


#if 0 /* merge_units */
extern int D_004878AC;
#endif /* merge_units */
#define D_004878AC (*(int*)&D_004878AC) /* merge_units */



int sceCdGetError(void)
{
    int r;
    if (!_sceCd_scmd_prechk(3)) return -1;
    if (sceSifCallRpc(D_00489400, 4, 0, 0, 0, D_00488A80, 4, 0, 0) < 0) {
        SignalSema(D_004878AC);
        return -1;
    }
    r = *(int *)((unsigned int)D_00488A80 | 0x20000000);
    SignalSema(D_004878AC);
    return r;
}
#undef _sceCd_scmd_prechk /* merge_units */
#undef D_00488A80 /* merge_units */
#undef D_004878AC /* merge_units */
/* merge_units: end func_00119B88 */

/* merge_units: begin func_00119C20 */
#define _sceCd_scmd_prechk(a0) (_sceCd_scmd_prechk((a0))) /* merge_units */
#define D_004878AC (*(volatile int*)&D_004878AC) /* merge_units */
#if 0 /* merge_units */
extern int D_00488A80[];
#endif /* merge_units */
#define D_00488A80 (*(int (*)[])&D_00488A80) /* merge_units */



int sceCdBreak(void)
{
    int r;
    if (!_sceCd_scmd_prechk(0x1E)) return 0;
    D_004878D8 = 8;
    if (sceSifCallRpc(D_00489400, 0x16, 0, 0, 0, D_00488A80, 4, 0, 0) < 0) {
        SignalSema(D_004878AC);
    D_004878D8 = 0;
        return 0;
    }
    D_004878D8 = 0;
    r = *(int *)((unsigned int)D_00488A80 | 0x20000000);
    SignalSema(D_004878AC);
    return r;
}
#undef _sceCd_scmd_prechk /* merge_units */
#undef D_004878AC /* merge_units */
#undef D_00488A80 /* merge_units */
/* merge_units: end func_00119C20 */

/* merge_units: begin func_00119CD8 */
#define _sceCd_scmd_prechk(a0) (_sceCd_scmd_prechk((a0))) /* merge_units */
#if 0 /* merge_units */
extern int D_00488A80[];
#endif /* merge_units */
#define D_00488A80 (*(int (*)[])&D_00488A80) /* merge_units */


#if 0 /* merge_units */
extern int D_004878AC;
#endif /* merge_units */
#define D_004878AC (*(int*)&D_004878AC) /* merge_units */


#define UNCACHED(p) (*(int *)((unsigned int)(p) | 0x20000000))
int sceCdPowerOff(int *out)
{
    int r;
    if (!_sceCd_scmd_prechk(0x21)) return 0;
    if (sceSifCallRpc(D_00489400, 0x21, 0, 0, 0, D_00488A80, 8, 0, 0) < 0) {
        SignalSema(D_004878AC);
        return 0;
    }
    *out = UNCACHED(&D_00488A80[1]);
    r = UNCACHED(D_00488A80);
    SignalSema(D_004878AC);
    return r;
}
#undef _sceCd_scmd_prechk /* merge_units */
#undef D_00488A80 /* merge_units */
#undef D_004878AC /* merge_units */
/* merge_units: end func_00119CD8 */
