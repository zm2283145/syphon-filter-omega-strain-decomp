/*
 * lib/libkernl: 2 files, 00116800-00116848
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin libkernl_116800 */
extern int _LoadExecPS2(int, int, char*);
extern int SetArg(void);
extern void TerminateLibrary(void);
extern char *D_004865E0;
void LoadExecPS2_2(int d0, int arg1)
{
    int s0 = SetArg();
    TerminateLibrary();
    _LoadExecPS2(s0, arg1, D_004865E0 + 4);
}
/* merge_units: end libkernl_116800 */

/* merge_units: begin libkernl_116848 */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
int Exit(int);                               
#if 0 /* merge_units */
int TerminateLibrary();
#endif /* merge_units */
#define TerminateLibrary() (TerminateLibrary()) /* merge_units */
                                  

void Exit_2(int arg0) {
    TerminateLibrary();
    Exit(arg0);
}
#undef TerminateLibrary /* merge_units */
/* merge_units: end libkernl_116848 */
