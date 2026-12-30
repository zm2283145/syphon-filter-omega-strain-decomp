/*
 * lib/libc: 7 files, 00128878-00128910
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin libc_128878 */
typedef void (*_sig_func_ptr)(int);
struct _reent128878 { char pad[0x1D4]; _sig_func_ptr *_sig_func; };
/* weak discarded stub: models callee defined in the same retail file (affects delay-slot filling) */
int __attribute__((weak, section(".dtors_drop"))) Newlib_InitSignalR(struct _reent128878 *p) { return 0; }
int Newlib_SigtrampR(struct _reent128878 *ptr, int sig)
{
    _sig_func_ptr func;
    if (sig < 0 || sig >= 32)
        return -1;
    if (ptr->_sig_func == 0 && Newlib_InitSignalR(ptr) != 0)
        return -1;
    func = ptr->_sig_func[sig];
    if (func == (_sig_func_ptr)0)
        return 1;
    else if (func == (_sig_func_ptr)-1)
        return 2;
    else if (func == (_sig_func_ptr)1)
        return 3;
    else {
        ptr->_sig_func[sig] = (_sig_func_ptr)0;
        func(sig);
        return 0;
    }
}
/* merge_units: end libc_128878 */

/* merge_units: begin func_00128910 */
#include "types.h"

extern char _impure_ptr[];
extern int Newlib_RaiseR(int, int);

int Libc_Raise(int a0) {
    int tmp0;

    tmp0 = *(int*)_impure_ptr;
    return Newlib_RaiseR(tmp0, a0);
}
/* merge_units: end func_00128910 */

/* merge_units: begin func_00128930 */
extern int Newlib_SignalR(int, int, int);

int Libc_Signal(int a0, int a1) {
    int tmp0;

    tmp0 = *(int*)_impure_ptr;
    return Newlib_SignalR(tmp0, a0, a1);
}
/* merge_units: end func_00128930 */

/* merge_units: begin func_00128958 */
#if 0 /* merge_units */
extern int Newlib_InitSignalR(int);
#endif /* merge_units */
#define Newlib_InitSignalR(a0) ((int)Newlib_InitSignalR((void *)(a0))) /* merge_units */


int Newlib_InitSignal(void) {
    int tmp0;

    tmp0 = *(int*)_impure_ptr;
    return Newlib_InitSignalR(tmp0);
}
#undef Newlib_InitSignalR /* merge_units */
/* merge_units: end func_00128958 */

/* merge_units: begin func_00128978 */
#if 0 /* merge_units */
extern int Newlib_SigtrampR(int, int);
#endif /* merge_units */
#define Newlib_SigtrampR(a0, a1) (Newlib_SigtrampR((void *)(a0), (a1))) /* merge_units */


int Newlib_Sigtramp(int a0) {
    int tmp0;

    tmp0 = *(int*)_impure_ptr;
    return Newlib_SigtrampR(tmp0, a0);
}
#undef Newlib_SigtrampR /* merge_units */
/* merge_units: end func_00128978 */

/* merge_units: begin func_00128998 */
extern char D_0058805C[];
extern int Libc_Kill(int, int);

int Newlib_KillR(int a0, int a1, int a2) {
    int s0, s1, v0, v1;

    s0 = a0;
    s1 = (int)D_0058805C;
    a0 = a1;
    a1 = a2;
    *(int*)(char*)s1 = 0;
    v0 = Libc_Kill(a0, a1);
    v1 = v0;
    a0 = 0 + -1;
    if (v1 != a0) {
    goto L001289E4;
    }
    v1 = *(int*)(char*)s1;
    if (v1 != 0) {
    *(int*)(char*)s0 = v1;
    goto L001289E0;
    }
L001289E0:;
L001289E4:;
    goto ret;
ret:
    return v0;
}
/* merge_units: end func_00128998 */

/* merge_units: begin func_001289F8 */
extern int Libc_Getpid(void);

int Newlib_GetpidR(void) {
    return Libc_Getpid();
}
/* merge_units: end func_001289F8 */
