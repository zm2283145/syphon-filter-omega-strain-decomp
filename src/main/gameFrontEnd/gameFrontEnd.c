/*
 * main/gameFrontEnd: 3 files, 002C7C00-002C7C40
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_002C7C00 */
#pragma push /* merge_units */
#include "types.h"

extern int D_0051EF98;
unsigned int D_0048C368[2] = { 0x1F40, 0x0 };
extern unsigned long long cTimer_GetMillisecondTime(void);

/* Returns whether D_0051EF98 + (*(int*)D_0048C368) is below cTimer_GetMillisecondTime(). */
int func_002C7C00(void) {
    unsigned long long limit = cTimer_GetMillisecondTime();
    return (unsigned long long)(D_0051EF98 + (*(int*)D_0048C368)) < limit;
}
static inline void merge_flush_func_002C7C00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002C7C00 */

/* merge_units: begin cGameFrontEnd_DisplayLocalizedImage */
#pragma push /* merge_units */
/* library prototypes shared by the blocks below (C linkage) */
int sprintf(void *, const void *, ...);

#pragma opt_propagation off
#if 0 /* merge_units */
extern long long cTimer_GetMillisecondTime(void);
#endif /* merge_units */
#define cTimer_GetMillisecondTime() ((long long)cTimer_GetMillisecondTime()) /* merge_units */

#if 0 /* merge_units */
extern int D_0048C368;
#endif /* merge_units */
#define D_0048C368 (*(int*)&D_0048C368) /* merge_units */

extern char* Loc_GetCurrentLanguageName_Thunk(void);
extern void cGameFrontEnd_DisplayAndFlushImage(char* s);
void cGameFrontEnd_DisplayLocalizedImage(int a, int b)
{
    char buf[0x100];
    char* fmt;
    int t = cTimer_GetMillisecondTime();
    D_0048C368 = b;
    D_0051EF98 = t;
    fmt = "gamedata\\frontend\\lang\\%s\\%s.tdx";
    sprintf(buf, fmt, Loc_GetCurrentLanguageName_Thunk(), a);
    cGameFrontEnd_DisplayAndFlushImage(buf);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002C7C40(void) {}
#undef cTimer_GetMillisecondTime /* merge_units */
#undef D_0048C368 /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cGameFrontEnd_DisplayLocalizedImage */

/* merge_units: begin func_002C7CB0 */
#pragma push /* merge_units */
extern int D_0051EF78;
extern int D_0048C360;
extern int D_0051EF88;
extern int D_0051EF90;

extern int Gui_Canvas(void);
extern void GuiWidget_SendMessage(int, int, int, int, int);

int func_002C7CB0(char* self) {
    float f;
    long long t;
    int h;

    if (*(unsigned char*)(self + 0x2D) == 0) {
        return 1;
    }
    t = D_0051EF78 + D_0048C360;
    if (t < cTimer_GetMillisecondTime()) {
        return 1;
    }
    h = D_0051EF88;
    if (h != 0 && D_0051EF90 != 0) {
        f = 0.0f;
        GuiWidget_SendMessage(Gui_Canvas(), h, 9, (int)&f, 0);
        if (D_0051EF90 == (int)f) {
            return 1;
        }
    }
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002C7CB0(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_002C7CB0 */
