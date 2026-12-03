/*
 * lib/libcdvd: 3 files, 00118420-00118660
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00118420 */
extern volatile int D_004878D8;
extern int volatile D_004878DC;
extern int volatile D_004878B4;
extern int volatile D_004878A8;
unsigned int D_004878A0[1] = { 0xFFFFFFFF };
extern int volatile D_00487894;
extern void *D_004E9D00;
extern int iSignalSema(int);

void _sceCd_cd_callback(int *p)
{
    D_004878D8 = *p;
    D_004878DC = D_004878D8;
    if (D_004878D8 == 11) {
        D_004878D8 = 0;
        D_004878B4 = 0;
        return;
    }
    iSignalSema(D_004878A8);
    if (D_00487894 && D_004E9D00) {
        iSignalSema((*(int volatile*)D_004878A0));
    } else {
        D_004878B4 = 0;
    }
    D_004878D8 = 0;
}
/* merge_units: end func_00118420 */

/* merge_units: begin func_001184C0 */
/* Two SDK callback routines; prototype records confirm the internal boundary. */
register int gp asm("$28");

#if 0 /* merge_units */
extern int D_004878A0;
#endif /* merge_units */
#define D_004878A0 (*(int*)&D_004878A0) /* merge_units */

#if 0 /* merge_units */
extern int D_004878D8;
#endif /* merge_units */
#define D_004878D8 (*(int*)&D_004878D8) /* merge_units */

#if 0 /* merge_units */
extern int D_004878B4;
#endif /* merge_units */
#define D_004878B4 (*(int*)&D_004878B4) /* merge_units */

#if 0 /* merge_units */
extern int D_00487894;
#endif /* merge_units */
#define D_00487894 (*(int*)&D_00487894) /* merge_units */

extern int D_004E9D14;
extern int D_00487890;
#if 0 /* merge_units */
extern int D_004E9D00;
#endif /* merge_units */
#define D_004E9D00 (*(int*)&D_004E9D00) /* merge_units */

extern int D_004E9D04;
#if 0 /* merge_units */
extern int D_004878DC;
#endif /* merge_units */
#define D_004878DC (*(int*)&D_004878DC) /* merge_units */

extern char D_00498C38[];

extern int WaitSema(int);
extern void ExitDeleteThread(void);
extern int scePrintf(const char *, ...);

void func_001184C0(void *arg)
{
    int save;

    while (1) {
        WaitSema(D_004878A0);
        if (D_004878D8 == -1) {
            D_004878B4 = 0;
            // Preserve the shutdown store before preparing the next global address.
            __asm__ volatile("");
            D_004878D8 = 0;
            D_00487894 = 0;
            D_004E9D14 = 0;
            ExitDeleteThread();
        }
        if (D_00487890 > 0) {
            scePrintf(D_00498C38, D_004E9D00, D_004878DC);
        }
        if (D_004E9D00 != 0 && *(volatile int *)&D_004878DC != 0) {
            // Keep GP saving inside the callback condition, outside its branch delay slot.
            __asm__ volatile("");
            save = gp;
            gp = *(volatile int *)&D_004E9D04;
            ((void (*)(int))D_004E9D00)(*(volatile int *)&D_004878DC);
            gp = save;
        }
        *(volatile int *)&D_004878B4 = 0;
    }
}

/* ---- sceCdInitEeCB (func_00118590) ---- */
struct ThreadParam { int status; void (*entry)(void *); void *stack; int stackSize; void *gpReg; int initPriority; int currentPriority; unsigned int attr; unsigned int option; int waitType; int waitId; int wakeupCount; };
#if 0 /* merge_units */
extern int D_00487894;
#endif /* merge_units */
#define D_00487894 (*(int*)&D_00487894) /* merge_units */

extern int D_004E9D18;
extern struct ThreadParam D_004E9D20;
extern struct ThreadParam D_004E9D50;

extern int CreateThread(struct ThreadParam *);
extern int StartThread(int, void *);
extern int ChangeThreadPriority(int, int);
extern int GetThreadId(void);
extern int ReferThreadStatus(int, struct ThreadParam *);
extern void func_001184C0(void *);

int func_00118590(int priority, void *stack, int stackSize)
{
    int r = 1;

    if (D_00487894 == 0) {
        D_004E9D18 = GetThreadId();
        ReferThreadStatus(D_004E9D18, &D_004E9D20);
        D_004E9D50.stackSize = stackSize;
        D_004E9D50.gpReg = 0;
        D_004E9D50.entry = func_001184C0;
        D_004E9D50.stack = stack;
        D_004E9D50.initPriority = priority;
        D_00487894 = CreateThread(&D_004E9D50);
        StartThread(D_00487894, 0);
    } else {
        ChangeThreadPriority(D_00487894, priority);
        r = 0;
    }
    return r;
}
#undef D_004878A0 /* merge_units */
#undef D_004878D8 /* merge_units */
#undef D_004878B4 /* merge_units */
#undef D_00487894 /* merge_units */
#undef D_004E9D00 /* merge_units */
#undef D_004878DC /* merge_units */
#undef D_00487894 /* merge_units */
/* merge_units: end func_001184C0 */

/* merge_units: begin func_00118660 */
#if 0 /* merge_units */
extern char D_004878D8[];
#endif /* merge_units */
#define D_004878D8 ((char*)&D_004878D8) /* merge_units */

#if 0 /* merge_units */
extern void _sceCd_cd_callback(char *);
#endif /* merge_units */
#define _sceCd_cd_callback(a0) (_sceCd_cd_callback((int *)(a0))) /* merge_units */

typedef struct {int n,m;unsigned char *a,*b;unsigned char x[64],y[64];} Req;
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
 _sceCd_cd_callback(D_004878D8);
}
#undef D_004878D8 /* merge_units */
#undef _sceCd_cd_callback /* merge_units */
/* merge_units: end func_00118660 */
