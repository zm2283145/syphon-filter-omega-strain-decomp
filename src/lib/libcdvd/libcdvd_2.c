/*
 * lib/libcdvd: 3 files, 00118718-001187D0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00118718 */
typedef struct SemaParam8718 { int currentCount; int maxCount; int initCount; int numWaitThreads; unsigned int attr; unsigned int option; } SemaParam8718;
extern int CreateSema(SemaParam8718 *);
extern int _sceCd_ncmd_semid;
int _sceCd_scmd_semid = -1;
int _sceCd_rcmd_semid = -1;
extern volatile int cb_semid;
extern volatile int _sceCd_c_cb_sem;

static inline SemaParam8718 *publish(SemaParam8718 *p,int *where,int value){/* Prepare next semaphore argument before publishing its predecessor. */ __asm__ volatile("" : "+r"(p));*where=value;return p;}
void cmd_sem_init(void)
{
    SemaParam8718 p; int value;
    if (_sceCd_ncmd_semid == -1 || _sceCd_scmd_semid == -1 || _sceCd_rcmd_semid == -1) {
        p.option = 0;
        p.initCount = 1;
        p.maxCount = 1;
        value = CreateSema(&p);
        value = CreateSema(publish(&p,&_sceCd_ncmd_semid,value));
        _sceCd_rcmd_semid = CreateSema(publish(&p,&_sceCd_scmd_semid,value));
        p.initCount = 0;
        cb_semid = CreateSema(&p);
        _sceCd_c_cb_sem = 0;
    }
}
/* merge_units: end func_00118718 */

/* merge_units: begin func_001187D0 */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
int DeleteSema(int);
int SignalSema(int);
int sceSifRemoveCmdHandler(int);
int DIntr();
int EIntr();
extern int cb_thid;
#if 0 /* merge_units */
extern int cb_semid;
#endif /* merge_units */
#define cb_semid (*(int*)&cb_semid) /* merge_units */

extern int _sceCd_scmd_semid;
extern int _sceCd_rcmd_semid;
extern int sceCdCbfunc_num;

void cdvd_exit(void) {
    int temp_s0;

    if (cb_thid != 0) {
        sceCdCbfunc_num = -1;
        /* Publish shutdown before signaling the waiting thread. */
        __asm__ volatile("" ::: "memory");
        SignalSema(cb_semid);
    }
    DeleteSema(_sceCd_ncmd_semid);
    DeleteSema(_sceCd_scmd_semid);
    DeleteSema(_sceCd_rcmd_semid);
    DeleteSema(cb_semid);
    temp_s0 = DIntr();
    sceSifRemoveCmdHandler(0x80000012);
    if (temp_s0 != 0) {
        EIntr();
    }
}
#undef cb_semid /* merge_units */
/* merge_units: end func_001187D0 */

/* merge_units: begin func_00118870 */
extern int _icmd_bind;
extern void *D_004E9D08;
extern int D_004E9D0C;
extern void *D_004E9D10;
extern void PowerOffCB(void);
#if 0 /* merge_units */
extern int DIntr(void);
#endif /* merge_units */
#define DIntr() (DIntr()) /* merge_units */


#if 0 /* merge_units */
extern void EIntr(void);
#endif /* merge_units */
#define EIntr() ((void)EIntr()) /* merge_units */


void *sceCdPOffCallback(void *fn, void *arg)
{
    int s;
    void *old;
    if (_icmd_bind < 0) PowerOffCB();
    s = DIntr();
    old = D_004E9D08;
    D_004E9D10 = arg;
    D_004E9D08 = fn;
    /* $gp cannot be named in C: store it with one instruction, as retail does */
    __asm__ volatile ("sw $gp, %0" : "=m" (D_004E9D0C));
    if (s) EIntr();
    return old;
}
#undef DIntr /* merge_units */
#undef EIntr /* merge_units */
/* merge_units: end func_00118870 */
