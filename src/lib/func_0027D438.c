extern volatile int D_0048B378;
extern int WaitSema(int);
extern int PollSema(int);
#ifdef SFO_PAL
/* PAL netcnfif (ee-gcc 2.96): rpc.c is one translation unit and sce_delete_sema is defined before
 * sce_sync. The compiler then knows the callee when it fills sce_sync's delay slots (plain `beq`
 * with `move v0,s0` instead of `beql`). The body is the one of lib/func_0027D350.c. */
extern int DIntr(void);
extern void EIntr(void);
extern int DeleteSema(int);

int sce_delete_sema(void)
{
    int s = DIntr();
    int sem = D_0048B378;
    D_0048B378 = -1;
    if (s) EIntr();
    if (sem >= 0) DeleteSema(sem);
    return 0;
}
#else
extern int sce_delete_sema(void);
#endif

int sce_sync(int mode)
{
    int r = 1;
    if (D_0048B378 < 0) return -1;
    switch (mode) {
    case 0:
        WaitSema(D_0048B378);
        r = 0;
        sce_delete_sema();
        break;
    case 1:
        if (PollSema(D_0048B378) == -1) break;
        r = 0;
        sce_delete_sema();
        break;
    default:
        return -0x65;
    }
    return r;
}