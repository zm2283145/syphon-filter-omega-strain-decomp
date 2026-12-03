/*
 * lib/libcdvd: 2 files, 001187D0-00118870
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_001187D0 */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
int DeleteSema(int);
int SignalSema(int);
int sceSifRemoveCmdHandler(int);
int DIntr();
int EIntr();
extern int D_00487894;
extern int D_004878A0;
extern int D_004878A8;
extern int D_004878AC;
extern int D_004878B0;
extern int D_004878D8;

void cdvd_exit(void) {
    int temp_s0;

    if (D_00487894 != 0) {
        D_004878D8 = -1;
        /* Publish shutdown before signaling the waiting thread. */
        __asm__ volatile("" ::: "memory");
        SignalSema(D_004878A0);
    }
    DeleteSema(D_004878A8);
    DeleteSema(D_004878AC);
    DeleteSema(D_004878B0);
    DeleteSema(D_004878A0);
    temp_s0 = DIntr();
    sceSifRemoveCmdHandler(0x80000012);
    if (temp_s0 != 0) {
        EIntr();
    }
}
/* merge_units: end func_001187D0 */

/* merge_units: begin func_00118870 */
extern int D_004878C0;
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
    if (D_004878C0 < 0) PowerOffCB();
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
