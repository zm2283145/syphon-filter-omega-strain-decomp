/*
 * lib/libkernl: 4 files, 00116790-00116870
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin libkernl_116790 */
const unsigned int D_00498C30[2] = { 0x0, 0x0 };
extern char *D_004865E0;
extern int SetArg(void *, int, int);
extern void TerminateLibrary(void);
extern int _ExecPS2(int, int, int, char *);

int ExecPS2_2(int a0, int a1, int a2, int a3)
{
    SetArg(((char*)D_00498C30), a2, a3);
    TerminateLibrary();
    return _ExecPS2(a0, a1, a2, D_004865E0 + 4);
}
/* merge_units: end libkernl_116790 */

/* merge_units: begin libkernl_116800 */
extern int _LoadExecPS2(int, int, char*);
#define SetArg SetArg__mu_libkernl_116800 /* merge_units */
extern int SetArg(void) __asm__("SetArg");
void LoadExecPS2_2(int d0, int arg1)
{
    int s0 = SetArg();
    TerminateLibrary();
    _LoadExecPS2(s0, arg1, D_004865E0 + 4);
}
#undef SetArg /* merge_units */
/* merge_units: end libkernl_116800 */

/* merge_units: begin libkernl_116848 */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
int Exit(int);                               
#define TerminateLibrary TerminateLibrary__mu_libkernl_116848 /* merge_units */
int TerminateLibrary() __asm__("TerminateLibrary");
                                  

void Exit_2(int arg0) {
    TerminateLibrary();
    Exit(arg0);
}
#undef TerminateLibrary /* merge_units */
/* merge_units: end libkernl_116848 */

/* merge_units: begin libkernl_116870 */
int _ExecOSD(int, char*);                          
#define SetArg SetArg__mu_libkernl_116870 /* merge_units */
int SetArg(int *, int, int) __asm__("SetArg");                       
void TerminateLibrary();
#define D_00498C30 D_00498C30__mu_libkernl_116870 /* merge_units */
extern int D_00498C30 __asm__("D_00498C30");

void ExecOSD_2(int arg0, int arg1) {
    SetArg(&D_00498C30, arg0, arg1);
    TerminateLibrary();
    _ExecOSD(arg0, D_004865E0 + 4);
}
#undef SetArg /* merge_units */
#undef D_00498C30 /* merge_units */
/* merge_units: end libkernl_116870 */
