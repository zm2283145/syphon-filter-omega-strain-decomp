/*
 * lib/libkernl: 2 files, 00116AA0-00116BF8
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin libkernl_116AA0 */
typedef struct TimCtl { long long a; int id; int pad; int cnt; void *buf; } TimCtl;
typedef struct TimBlk { struct TimBlk *next; char pad[0x3C]; } TimBlk;
unsigned int D_00487848[2] = { 0x0, 0x0 };
extern TimBlk D_004E76C0[];
extern void *memset(void *, int, unsigned int);
extern void _InitAlarm(void);
extern void cbTimerHandler(void);
extern int AddIntcHandler2(int, void *, int, int);
extern int RemoveIntcHandler(int, int);
extern int DIntr(void);
extern void EIntr(void);
extern void SetT2_COUNT(int);
extern void SetT2_MODE(unsigned int);
extern void SetT2_COMP(int);
extern int Alloc_Lock(int);
extern int EnableIntc(int);
int InitTimer(unsigned int mode)
{
    int i, id, s;
    unsigned int v;
    if ((*(TimCtl*)D_00487848).id >= 0) return 0x80008001;
    (*(TimCtl*)D_00487848).a = 0;
    (*(TimCtl*)D_00487848).cnt = 0;
    memset(D_004E76C0, 0, 0x2000);
    (*(TimCtl*)D_00487848).buf = D_004E76C0;
    for (i = 0x7F; i >= 0; i--) D_004E76C0[i].next = &D_004E76C0[i + 1];
    D_004E76C0[0x7F].next = 0;
    _InitAlarm();
    id = AddIntcHandler2(11, cbTimerHandler, 0, 0);
    if (id < 0) return 0x80009021;
    (*(TimCtl*)D_00487848).id = id;
    s = DIntr();
    v = *(volatile unsigned int *)0x10001010;
    v = (v & ~3) | mode;
    v |= 0x300;
    if (!(v & 0x80)) {
        SetT2_COUNT(0);
        v |= 0xC80;
        SetT2_COMP(0xFFFF);
    }
    SetT2_MODE(v);
    EnableIntc(11);
    if (s) EIntr();
    return 0;
}
/* merge_units: end libkernl_116AA0 */

/* merge_units: begin libkernl_116BF8 */
typedef struct TimCtl_rnl_116BF8 { long long a; int id; int pad; volatile int cnt; void *buf; } TimCtl_rnl_116BF8;
#if 0 /* merge_units */
extern TimCtl_rnl_116BF8 D_00487848;
#endif /* merge_units */
#define D_00487848 (*(TimCtl_rnl_116BF8*)&D_00487848) /* merge_units */

int EndTimer(void)
{
    int s;
    if (D_00487848.id < 0) return 0x80008001;
    if (D_00487848.cnt != 0) return 0x80000010;
    s = DIntr();
    if (RemoveIntcHandler(11, D_00487848.id) == 0) {
        Alloc_Lock(11);
        SetT2_MODE(0xC00);
        SetT2_COUNT(0);
    }
    D_00487848.a = 0;
    D_00487848.id = -1;
    if (s) EIntr();
    return 0;
}
#undef D_00487848 /* merge_units */
/* merge_units: end libkernl_116BF8 */
