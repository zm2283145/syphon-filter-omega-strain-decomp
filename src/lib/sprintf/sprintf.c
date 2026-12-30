/*
 * lib/sprintf: 2 files, 00128B48-00128C60
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin sprintf */
/* newlib sprintf.c: _sprintf_r and sprintf.  Compiler: EE-GCC 2.96 -O2 -G0. */
typedef unsigned int size_t;
typedef __builtin_va_list va_list;
#define va_start(v,l) __builtin_stdarg_start((v),l)
#define va_end(v) __builtin_va_end(v)

struct _reent;
struct __sbuf { unsigned char *_base; int _size; };
typedef struct __sFILE {
    unsigned char *_p; int _r; int _w; short _flags; short _file; struct __sbuf _bf; int _lbfsize;
    void *_cookie; int (*_read)(); int (*_write)(); int (*_seek)(); int (*_close)();
    struct __sbuf _ub; unsigned char *_up; int _ur; unsigned char _ubuf[3]; unsigned char _nbuf[1];
    struct __sbuf _lb; int _blksize; int _offset; struct _reent *_data;
} FILE;
struct _reent { int _errno; FILE *_stdin, *_stdout, *_stderr; };

#define __SWR  0x0008
#define __SSTR 0x0200

extern struct _reent *_impure_ptr;   /* _impure_ptr */
#define _REENT _impure_ptr
extern int vfprintf(FILE *, const char *, va_list);   /* vfprintf */

int _sprintf_r(struct _reent *ptr, char *str, const char *fmt, ...)   /* _sprintf_r */
{
    int ret;
    va_list ap;
    FILE f;

    f._flags = __SWR | __SSTR;
    f._bf._base = f._p = (unsigned char *)str;
    f._bf._size = f._w = 0x7FFFFFFF;
    f._data = ptr;
    va_start(ap, fmt);
    ret = vfprintf(&f, fmt, ap);
    va_end(ap);
    *f._p = 0;
    return ret;
}

int sprintf(char *str, const char *fmt, ...)
{
    int ret;
    va_list ap;
    FILE f;

    f._flags = __SWR | __SSTR;
    f._bf._base = f._p = (unsigned char *)str;
    f._bf._size = f._w = 0x7FFFFFFF;
    f._data = _REENT;
    va_start(ap, fmt);
    ret = vfprintf(&f, fmt, ap);
    va_end(ap);
    *f._p = 0;
    return ret;
}
/* merge_units: end sprintf */

/* merge_units: begin func_00128C60 */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

int Newlib_Eofread(void) {
    return 0;
}
/* merge_units: end func_00128C60 */
