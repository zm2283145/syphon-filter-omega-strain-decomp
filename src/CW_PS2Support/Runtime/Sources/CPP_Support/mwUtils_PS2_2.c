/*
 * CW_PS2Support/Runtime/Sources/CPP_Support/mwUtils_PS2: 6 files, 001007A0-00100AE0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_001007A0 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "types.h"
#include "vtable_chain_dtor.h"

/* Deleting destructor: restore the vtable chain, optionally delete. */
extern "C" char D_00497F50[];
#if 0 /* merge_units */
extern "C" void std_exception_what();
#endif /* merge_units */
extern "C" int std_exception_what(void); /* merge_units */
#define std_exception_what() ((void)std_exception_what()) /* merge_units */

extern void * const std_exception_vtable[];
extern "C" VtableChainObject* std_exception_dtor(VtableChainObject* self,
                                   short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)std_exception_vtable);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
void * const std_exception_vtable[4] = { (void*)D_00497F50, (void*)0x0, (void*)std_exception_dtor, (void*)std_exception_what };
#undef std_exception_what /* merge_units */
static inline void merge_flush_func_001007A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001007A0 */

/* merge_units: begin func_001007F0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */



int std_exception_what(void) {
    return (int)"exception";
}
static inline void merge_flush_func_001007F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001007F0 */

/* merge_units: begin func_00100800 */
#pragma push /* merge_units */
/* MW C++ runtime NMWException.cpp: __throw_catch_compare (non-WinCE variant), from the CodeWarrior PS2 Runtime source */
char __throw_catch_compare(const char *throwtype, const char *catchtype, long *offset_result)
{
    const char *cptr1, *cptr2;

    *offset_result = 0;
    if ((cptr2 = catchtype) == 0)
    {
        return 1;
    }
    cptr1 = throwtype;

    if (*cptr2 == 'P')
    {
        cptr2++;
        if (*cptr2 == 'C') cptr2++;
        if (*cptr2 == 'V') cptr2++;
        if (*cptr2 == 'v')
        {
            if (*cptr1 == 'P' || *cptr1 == '*')
            {
                return 1;
            }
        }
        cptr2 = catchtype;
    }

    switch (*cptr1)
    {
        case '*':
        case '!':
            if (*cptr1++ != *cptr2++) return 0;
            for (;;)
            {
                if (*cptr1 == *cptr2++)
                {
                    if (*cptr1++ == '!')
                    {
                        long offset;

                        for (offset = 0; *cptr1 != '!';) offset = offset * 10 + *cptr1++ - '0';
                        *offset_result = offset; return 1;
                    }
                }
                else
                {
                    while (*cptr1++ != '!') ;
                    while (*cptr1++ != '!') ;
                    if (*cptr1 == 0) return 0;
                    cptr2 = catchtype + 1;
                }
            }
            return 0;
    }

    while ((*cptr1 == 'P' || *cptr1 == 'R') && *cptr1 == *cptr2)
    {
        cptr1++; cptr2++;
        if (*cptr2 == 'C')
        {
            if (*cptr1 == 'C') cptr1++;
            cptr2++;
        }
        if (*cptr1 == 'C') return 0;

        if (*cptr2 == 'V')
        {
            if (*cptr1 == 'V') cptr1++;
            cptr2++;
        }
        if (*cptr1 == 'V') return 0;
    }

    for (; *cptr1 == *cptr2; cptr1++, cptr2++) if (*cptr1 == 0) return 1;
    return 0;
}
static inline void merge_flush_func_00100800(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00100800 */

/* merge_units: begin func_00100A80 */
#pragma push /* merge_units */
#define std_thandler D_00485E88
#include "call_global_hook.h"

extern void std_duhandler(void);
void (*D_00485E88)(void) = std_duhandler;

/* Call the installed hook. */
#pragma tailcall off
DEFINE_CALL_GLOBAL_HOOK(std_unexpected)
#pragma tailcall reset
#undef std_thandler /* merge_units */
static inline void merge_flush_func_00100A80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00100A80 */

/* merge_units: begin func_00100AB0 */
#pragma push /* merge_units */
extern void std_dthandler(void);
void (*std_thandler)(void) = std_dthandler;

/* Call the installed hook. */
#pragma tailcall off
DEFINE_CALL_GLOBAL_HOOK(std_terminate)
#pragma tailcall reset
static inline void merge_flush_func_00100AB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00100AB0 */

/* merge_units: begin func_00100AE0 */
#pragma push /* merge_units */
/* Call the installed hook. */
#pragma tailcall off
DEFINE_CALL_GLOBAL_HOOK(std_duhandler)
#pragma tailcall reset
static inline void merge_flush_func_00100AE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00100AE0 */
