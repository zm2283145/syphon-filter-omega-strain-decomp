/*
 * lib/libcdvd: 3 files, 00118420-00118660
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00118420 */
extern volatile int sceCdCbfunc_num;
extern int volatile sceCdCbfunc_number;
extern int volatile _sceCd_c_cb_sem;
extern int volatile _sceCd_ncmd_semid;
unsigned int cb_semid[1] = { 0xFFFFFFFF };
extern int volatile cb_thid;
extern void *D_004E9D00;
extern int iSignalSema(int);

void _sceCd_cd_callback(int *p)
{
    sceCdCbfunc_num = *p;
    sceCdCbfunc_number = sceCdCbfunc_num;
    if (sceCdCbfunc_num == 11) {
        sceCdCbfunc_num = 0;
        _sceCd_c_cb_sem = 0;
        return;
    }
    iSignalSema(_sceCd_ncmd_semid);
    if (cb_thid && D_004E9D00) {
        iSignalSema((*(int volatile*)cb_semid));
    } else {
        _sceCd_c_cb_sem = 0;
    }
    sceCdCbfunc_num = 0;
}
/* merge_units: end func_00118420 */

/* merge_units: begin func_001184C0 */
/* Two SDK callback routines; prototype records confirm the internal boundary. */
register int gp asm("$28");

#if 0 /* merge_units */
extern int cb_semid;
#endif /* merge_units */
#define cb_semid (*(int*)&cb_semid) /* merge_units */

#if 0 /* merge_units */
extern int sceCdCbfunc_num;
#endif /* merge_units */
#define sceCdCbfunc_num (*(int*)&sceCdCbfunc_num) /* merge_units */

#if 0 /* merge_units */
extern int _sceCd_c_cb_sem;
#endif /* merge_units */
#define _sceCd_c_cb_sem (*(int*)&_sceCd_c_cb_sem) /* merge_units */

#if 0 /* merge_units */
extern int cb_thid;
#endif /* merge_units */
#define cb_thid (*(int*)&cb_thid) /* merge_units */

extern int D_004E9D14;
extern int SCE_CD_debug;
#if 0 /* merge_units */
extern int D_004E9D00;
#endif /* merge_units */
#define D_004E9D00 (*(int*)&D_004E9D00) /* merge_units */

extern int D_004E9D04;
#if 0 /* merge_units */
extern int sceCdCbfunc_number;
#endif /* merge_units */
#define sceCdCbfunc_number (*(int*)&sceCdCbfunc_number) /* merge_units */

extern char D_00498C38[];

extern int WaitSema(int);
extern void ExitDeleteThread(void);
extern int scePrintf(const char *, ...);

void _Cdvd_cbLoop(void *arg)
{
    int save;

    while (1) {
        WaitSema(cb_semid);
        if (sceCdCbfunc_num == -1) {
            _sceCd_c_cb_sem = 0;
            // Preserve the shutdown store before preparing the next global address.
            __asm__ volatile("");
            sceCdCbfunc_num = 0;
            cb_thid = 0;
            D_004E9D14 = 0;
            ExitDeleteThread();
        }
        if (SCE_CD_debug > 0) {
            scePrintf(D_00498C38, D_004E9D00, sceCdCbfunc_number);
        }
        if (D_004E9D00 != 0 && *(volatile int *)&sceCdCbfunc_number != 0) {
            // Keep GP saving inside the callback condition, outside its branch delay slot.
            __asm__ volatile("");
            save = gp;
            gp = *(volatile int *)&D_004E9D04;
            ((void (*)(int))D_004E9D00)(*(volatile int *)&sceCdCbfunc_number);
            gp = save;
        }
        *(volatile int *)&_sceCd_c_cb_sem = 0;
    }
}

/* ---- sceCdInitEeCB ---- */
struct ThreadParam { int status; void (*entry)(void *); void *stack; int stackSize; void *gpReg; int initPriority; int currentPriority; unsigned int attr; unsigned int option; int waitType; int waitId; int wakeupCount; };
#if 0 /* merge_units */
extern int cb_thid;
#endif /* merge_units */
#define cb_thid (*(int*)&cb_thid) /* merge_units */

extern int D_004E9D18;
extern struct ThreadParam D_004E9D20;
extern struct ThreadParam D_004E9D50;

extern int CreateThread(struct ThreadParam *);
extern int StartThread(int, void *);
extern int ChangeThreadPriority(int, int);
extern int GetThreadId(void);
extern int ReferThreadStatus(int, struct ThreadParam *);
extern void _Cdvd_cbLoop(void *);

int sceCdInitEeCB(int priority, void *stack, int stackSize)
{
    int r = 1;

    if (cb_thid == 0) {
        D_004E9D18 = GetThreadId();
        ReferThreadStatus(D_004E9D18, &D_004E9D20);
        D_004E9D50.stackSize = stackSize;
        D_004E9D50.gpReg = 0;
        D_004E9D50.entry = _Cdvd_cbLoop;
        D_004E9D50.stack = stack;
        D_004E9D50.initPriority = priority;
        cb_thid = CreateThread(&D_004E9D50);
        StartThread(cb_thid, 0);
    } else {
        ChangeThreadPriority(cb_thid, priority);
        r = 0;
    }
    return r;
}
#undef cb_semid /* merge_units */
#undef sceCdCbfunc_num /* merge_units */
#undef _sceCd_c_cb_sem /* merge_units */
#undef cb_thid /* merge_units */
#undef D_004E9D00 /* merge_units */
#undef sceCdCbfunc_number /* merge_units */
#undef cb_thid /* merge_units */
/* merge_units: end func_001184C0 */

/* merge_units: begin func_00118660 */
#if 0 /* merge_units */
extern char sceCdCbfunc_num[];
#endif /* merge_units */
#define sceCdCbfunc_num ((char*)&sceCdCbfunc_num) /* merge_units */

#if 0 /* merge_units */
extern void _sceCd_cd_callback(char *);
#endif /* merge_units */
#define _sceCd_cd_callback(a0) (_sceCd_cd_callback((int *)(a0))) /* merge_units */

typedef struct Req {int n,m;unsigned char *a,*b;unsigned char x[64],y[64];} Req;
void _sceCd_cd_read_intr(Req *p){
 int i;
 p=(Req *)((unsigned)p|0x20000000);
 if(p->n>0){
  unsigned char *dest=p->a,*uncached=(unsigned char *)((unsigned)dest|0x20000000);
  for(i=0;i<p->n;i++) {unsigned char c=p->x[i];uncached[i]=c;dest[i]=c;}
 }
 if(p->m>0){
  unsigned char *dest=p->b,*uncached=(unsigned char *)((unsigned)dest|0x20000000);
  for(i=0;i<p->m;i++) {unsigned char c=p->y[i];uncached[i]=c;dest[i]=c;}
 }
 _sceCd_cd_callback(sceCdCbfunc_num);
}
#undef sceCdCbfunc_num /* merge_units */
#undef _sceCd_cd_callback /* merge_units */
/* merge_units: end func_00118660 */
