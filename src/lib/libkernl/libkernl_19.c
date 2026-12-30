/*
 * lib/libkernl: 2 files, 00116300-00116338
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin libkernl_116300 */
unsigned int _SyscallEntry[2] = { 0x0, 0x0 };
extern void Copy_void_2(void* dst, void* src, int n);
int GetSystemCallEntry(int i)
{
    int v;
    Copy_void_2(&v, (*(char**)_SyscallEntry) + i * 4, 4);
    return v;
}
/* merge_units: end libkernl_116300 */

/* merge_units: begin libkernl_116338 */
typedef struct Pair6338 { int a; int b; } Pair6338;
extern void * const D_004868C0[];
#if 0 /* merge_units */
extern unsigned int _SyscallEntry;
#endif /* merge_units */
#define _SyscallEntry (*(unsigned int*)&_SyscallEntry) /* merge_units */

extern void setup_void_2(int, int);
extern unsigned int FindAddress(unsigned int, unsigned int, void *);
extern void kFindAddress(void);
extern void kCopy_void_2(void);

void InitSystemCallTableAddress(void)
{
    unsigned int a, b, pa, pb;
    setup_void_2(((Pair6338*)D_004868C0)[0].a, ((Pair6338*)D_004868C0)[0].b);
    setup_void_2(((Pair6338*)D_004868C0)[1].a, ((Pair6338*)D_004868C0)[1].b);
    a = FindAddress(0x80000000, 0x80080000, kFindAddress);
    b = FindAddress(0x80000000, 0x80080000, kCopy_void_2);
    pa = a - 0x20C;
    pb = b - 0x168;
    while (pa != pb) {
        if (pa < pb) {
            a = FindAddress(a + 4, 0x80080000, kFindAddress);
            pa = a - 0x20C;
        } else {
            b = FindAddress(b + 4, 0x80080000, kCopy_void_2);
            pb = b - 0x168;
        }
    }
    _SyscallEntry = pa;
}
void * const D_004868C0[4] = { (void*)0x83, (void*)kFindAddress, (void*)0x5A, (void*)kCopy_void_2 };
#undef _SyscallEntry /* merge_units */
/* merge_units: end libkernl_116338 */
