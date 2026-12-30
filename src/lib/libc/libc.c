/*
 * lib/libc: 18 files, 00123318-00123BE8
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin libc_123318 */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

extern char _impure_ptr[];

void Newlib_EnvUnlock(void) {

}

int Newlib_Errno(void) {
    int tmp0;

    tmp0 = *(int*)_impure_ptr;
    return tmp0;
}
/* merge_units: end libc_123318 */

/* merge_units: begin func_00123330 */
typedef struct A00123330 { struct A00123330 *_next; int _ind; void (*_fns[32])(void); } A00123330;
typedef struct R00123330 { char p[0x3C]; void (*__cleanup)(void *); char q[0x108]; A00123330 *_atexit; } R00123330;
#if 0 /* merge_units */
extern R00123330 *_impure_ptr;
#endif /* merge_units */
#define _impure_ptr (*(R00123330 **)&_impure_ptr) /* merge_units */

extern void Newlib_SysExit_Thunk(int);
void Libc_Exit(int code)
{
    A00123330 *p;
    int n;
    for (p = _impure_ptr->_atexit; p; p = p->_next)
        for (n = p->_ind; --n >= 0;)
            (*p->_fns[n])();
    if (_impure_ptr->__cleanup) (*_impure_ptr->__cleanup)(_impure_ptr);
    Newlib_SysExit_Thunk(code);
}
#undef _impure_ptr /* merge_units */
/* merge_units: end func_00123330 */

/* merge_units: begin func_001233E0 */
typedef struct reent_X { char pad[0x38]; int __sdidinit; void (*__cleanup)(void); } reent_X;
typedef struct FILE_X { unsigned char* _p; int _r; int _w; short _flags; short _file; unsigned char* _bf_base; int _bf_size; int _lbfsize; void* _cookie; void* _read; void* _write; void* _seek; int (*_close)(void*); unsigned char* _ub_base; int _ub_size; unsigned char* _up; int _ur; unsigned char _ubuf[3]; unsigned char _nbuf[1]; unsigned char* _lb_base; int _lb_size; int _blksize; int _offset; reent_X* _data; } FILE_X;
#if 0 /* merge_units */
extern reent_X* _impure_ptr;
#endif /* merge_units */
#define _impure_ptr (*(reent_X **)&_impure_ptr) /* merge_units */


#if 0 /* merge_units */
extern void __sinit(reent_X* r);
#endif /* merge_units */
void __sinit(); /* merge_units */

#if 0 /* merge_units */
extern void _free_r(reent_X* r, void* p);
#endif /* merge_units */
void _free_r(); /* merge_units */

#define CHECK_INIT(fp) do { if ((fp)->_data == 0) (fp)->_data = _impure_ptr; if (!(fp)->_data->__sdidinit) __sinit ((fp)->_data); } while (0)
#define HASUB(fp) ((fp)->_ub_base != 0)
#define FREEUB(fp) { if ((fp)->_ub_base != (fp)->_ubuf) _free_r((fp)->_data, (char *)(fp)->_ub_base); (fp)->_ub_base = 0; }
#define HASLB(fp) ((fp)->_lb_base != 0)
#define FREELB(fp) { _free_r((fp)->_data, (char *)(fp)->_lb_base); (fp)->_lb_base = 0; }
#if 0 /* merge_units */
extern int fflush(FILE_X* fp);
#endif /* merge_units */
int fflush(); /* merge_units */

int Libc_Fclose(FILE_X * fp)
{
  int r;

  if (fp == 0)
    return (0);
  CHECK_INIT (fp);
  if (fp->_flags == 0)
    return (0);
  r = fp->_flags & 0x0008 ? fflush (fp) : 0;
  if (fp->_close != 0 && (*fp->_close) (fp->_cookie) < 0)
    r = -1;
  if (fp->_flags & 0x0080)
    _free_r (fp->_data, (char *) fp->_bf_base);
  if (HASUB (fp))
    FREEUB (fp);
  if (HASLB (fp))
    FREELB (fp);
  fp->_flags = 0;
  return (r);
}
#undef _impure_ptr /* merge_units */
/* merge_units: end func_001233E0 */

/* merge_units: begin func_001234E0 */
struct __sbuf { unsigned char *_base; int _size; };
typedef struct __sFILE {
    unsigned char *_p; int _r; int _w; short _flags; short _file;
    struct __sbuf _bf; int _lbfsize; void *_cookie;
    int (*_read)(void *, char *, int); int (*_write)(void *, const char *, int);
    int (*_seek)(void *, int, int); int (*_close)(void *);
    struct __sbuf _ub; unsigned char *_up; int _ur;
    unsigned char _ubuf[3]; unsigned char _nbuf[1];
    struct __sbuf _lb; int _blksize; int _offset; struct _reent *_data;
} FILE;
struct _glue { struct _glue *_next; int _niobs; FILE *_iobs; };
struct _reent { int _errno; char p0[0x34]; int __sdidinit; char p1[0x1D8 - 0x3C]; struct _glue __sglue; };
#if 0 /* merge_units */
extern struct _reent *_impure_ptr;
#endif /* merge_units */
#define _impure_ptr (*(struct _reent **)&_impure_ptr) /* merge_units */

#if 0 /* merge_units */
extern void __sinit(struct _reent *);
#endif /* merge_units */
void __sinit(); /* merge_units */

extern int Newlib_Fwalk(struct _reent *, int (*)(FILE *));
int fflush(FILE *fp)
{
    int n, t;
    unsigned char *p;
    if (fp == 0) return Newlib_Fwalk(_impure_ptr, fflush);
    do {
        if ((fp)->_data == 0)
            (fp)->_data = _impure_ptr;
        if (!(fp)->_data->__sdidinit)
            __sinit((fp)->_data);
    } while (0);
    t = fp->_flags;
    if ((t & 8) == 0 || (p = fp->_bf._base) == 0) return 0;
    n = fp->_p - p;
    fp->_p = p;
    fp->_w = t & (1 | 2) ? 0 : fp->_bf._size;
    while (n > 0) {
        t = (*fp->_write)(fp->_cookie, (char *)p, n);
        if (t <= 0) {
            fp->_flags |= 0x40;
            return -1;
        }
        p += t;
        n -= t;
    }
    return 0;
}
#undef _impure_ptr /* merge_units */
/* merge_units: end func_001234E0 */

/* merge_units: begin func_001235F8 */
typedef struct FILE_001235F8 { unsigned char *_p; int _r; } FILE_001235F8;
#if 0 /* merge_units */
extern int __srefill(FILE_001235F8 *);
#endif /* merge_units */
int __srefill(void*); /* merge_units */
#define __srefill(a0) (__srefill((void *)(a0))) /* merge_units */

extern void *Libc_Memchr(const void *, int, unsigned int);
extern void *memcpy(void *, const void *, unsigned int);
char *Libc_Fgets(char *buf, int n, FILE_001235F8 *fp)
{
    unsigned int len;
    char *s;
    unsigned char *p, *t;

    if (n < 2)
        return 0;

    s = buf;
    n--;
    do {
        if ((len = fp->_r) <= 0) {
            if (__srefill(fp)) {
                if (s == buf)
                    return 0;
                break;
            }
            len = fp->_r;
        }
        p = fp->_p;
        if (len > n)
            len = n;
        t = (unsigned char *)Libc_Memchr((void *)p, '\n', len);
        if (t != 0) {
            len = ++t - p;
            fp->_r -= len;
            fp->_p = t;
            (void)memcpy((void *)s, (void *)p, len);
            s[len] = 0;
            return buf;
        }
        fp->_r -= len;
        fp->_p += len;
        (void)memcpy((void *)s, (void *)p, len);
        s += len;
    } while ((n -= len) != 0);
    *s = 0;
    return buf;
}
#undef __srefill /* merge_units */
/* merge_units: end func_001235F8 */

/* merge_units: begin func_00123730 */
extern int Newlib_Sread(); extern int Newlib_Swrite(); extern int Newlib_Sseek(); extern int Newlib_Sclose();
typedef struct FILE_00123730 { unsigned char* _p; int _r; int _w; short _flags; short _file; unsigned char* _bf_base; int _bf_size; int _lbfsize; void* _cookie; void* _read; void* _write; void* _seek; void* _close; char pad[0x24]; void* _data; } FILE_00123730;
void Newlib_Std(FILE_00123730* ptr, int flags, int file, void* data)
{
  ptr->_p = 0;
  ptr->_r = 0;
  ptr->_w = 0;
  ptr->_flags = flags;
  ptr->_file = file;
  ptr->_bf_base = 0;
  ptr->_bf_size = 0;
  ptr->_lbfsize = 0;
  ptr->_cookie = ptr;
  ptr->_read = Newlib_Sread;
  ptr->_write = Newlib_Swrite;
  ptr->_seek = Newlib_Sseek;
  ptr->_close = Newlib_Sclose;
  ptr->_data = data;
}
/* merge_units: end func_00123730 */

/* merge_units: begin func_00123790 */
extern void* _malloc_r(void* d, unsigned int n);
extern void* memset(void* p, int c, unsigned int n);
struct glue_00123790 { struct glue_00123790* _next; int _niobs; void* _iobs; };
struct glue_00123790* Newlib_Sfmoreglue(void* d, int n)
{
  struct glue_00123790 *g;
  g = (struct glue_00123790 *) _malloc_r (d, sizeof (*g) + n * 0x58);
  if (g == 0)
    return 0;
  g->_next = 0;
  g->_niobs = n;
  g->_iobs = (void *) (g + 1);
  memset (g->_iobs, 0, n * 0x58);
  return g;
}
/* merge_units: end func_00123790 */

/* merge_units: begin func_00123808 */
#if 0 /* merge_units */
extern struct _glue *Newlib_Sfmoreglue(struct _reent *, int);
#endif /* merge_units */
#define Newlib_Sfmoreglue(a0, a1) ((struct _glue *)Newlib_Sfmoreglue((void *)(a0), (a1))) /* merge_units */


FILE *Newlib_Sfp(struct _reent *d)
{
    FILE *fp;
    int n;
    struct _glue *g;
    if (!d->__sdidinit) __sinit(d);
    for (g = &d->__sglue;; g = g->_next) {
        for (fp = g->_iobs, n = g->_niobs; --n >= 0; fp++)
            if (fp->_flags == 0) goto found;
        if (g->_next == 0 && (g->_next = Newlib_Sfmoreglue(d, 4)) == 0) break;
    }
    d->_errno = 0xC;
    return 0;
found:
    fp->_flags = 1;
    fp->_p = 0;
    fp->_w = 0;
    fp->_r = 0;
    fp->_bf._base = 0;
    fp->_bf._size = 0;
    fp->_lbfsize = 0;
    fp->_file = -1;
    fp->_ub._base = 0;
    fp->_ub._size = 0;
    fp->_lb._base = 0;
    fp->_lb._size = 0;
    fp->_data = d;
    return fp;
}
#undef Newlib_Sfmoreglue /* merge_units */
/* merge_units: end func_00123808 */

/* merge_units: begin libc_123900 */
#if 0 /* merge_units */
extern int fflush(int);
#endif /* merge_units */
#define fflush(a0) (fflush((FILE *)(a0))) /* merge_units */

#if 0 /* merge_units */
extern int Newlib_Fwalk(int, int);
#endif /* merge_units */


int Newlib_CleanupR(int a0) {
    return Newlib_Fwalk(a0, (int)fflush);
}
#undef fflush /* merge_units */
/* merge_units: end libc_123900 */

/* merge_units: begin libc_123920 */
#if 0 /* merge_units */
extern int _impure_ptr;
#endif /* merge_units */
#define _impure_ptr (*(int*)&_impure_ptr) /* merge_units */

#if 0 /* merge_units */
extern int Newlib_CleanupR(int r);
#endif /* merge_units */
#define Newlib_CleanupR(a0) (Newlib_CleanupR((a0))) /* merge_units */

int Newlib_Cleanup(void) { return Newlib_CleanupR(_impure_ptr); }
#undef _impure_ptr /* merge_units */
#undef Newlib_CleanupR /* merge_units */
/* merge_units: end libc_123920 */

/* merge_units: begin func_00123940 */
#if 0 /* merge_units */
extern void Newlib_CleanupR(void);
#endif /* merge_units */

#if 0 /* merge_units */
extern void Newlib_Std(void* ptr, int flags, int file, void* data);
#endif /* merge_units */
#define Newlib_Std(a0, a1, a2, a3) (Newlib_Std((FILE_00123730 *)(a0), (a1), (a2), (a3))) /* merge_units */

typedef struct FILE_00123940 { char b[0x58]; } FILE_00123940;
struct glue_00123940 { struct glue_00123940* _next; int _niobs; FILE_00123940* _iobs; };
typedef struct reent_00123940 { char pad0[0x38]; int __sdidinit; void (*__cleanup)(void); char pad1[0x1D8-0x40]; struct glue_00123940 __sglue; FILE_00123940 __sf[3]; } reent_00123940;
void __sinit(reent_00123940* s)
{
  s->__cleanup = Newlib_CleanupR;
  s->__sdidinit = 1;
  Newlib_Std(s->__sf + 0, 4, 0, s);
  Newlib_Std(s->__sf + 1, 9, 1, s);
  Newlib_Std(s->__sf + 2, 10, 2, s);
  s->__sglue._next = 0;
  s->__sglue._niobs = 3;
  s->__sglue._iobs = &s->__sf[0];
}
#undef Newlib_Std /* merge_units */
/* merge_units: end func_00123940 */

/* merge_units: begin func_001239D0 */
typedef __builtin_va_list va_list;
#define va_start(v,l) __builtin_stdarg_start((v),l)
#define va_end(v) __builtin_va_end(v)
extern int vfiprintf(void* p, const char* fmt, va_list ap);
int Libc_Fiprintf(void* p, const char* fmt, ...)
{
  int ret;
  va_list ap;
  va_start (ap, fmt);
  ret = vfiprintf (p, fmt, ap);
  va_end (ap);
  return ret;
}
/* merge_units: end func_001239D0 */

/* merge_units: begin func_00123A28 */
struct reent_00123A28 { int _errno; };
int Newlib_Sflags(struct reent_00123A28* ptr, const char* mode, int* optr)
{
  register int ret, m, o;

  switch (mode[0])
    {
    case 'r':
      ret = 0x0004;
      m = 0;
      o = 0;
      break;

    case 'w':
      ret = 0x0008;
      m = 1;
      o = 0x200 | 0x400;
      break;

    case 'a':
      ret = 0x0008 | 0x0100;
      m = 1;
      o = 0x200 | 0x8;
      break;

    default:
      ptr->_errno = 22;
      return (0);
    }
  if (mode[1] && (mode[1] == '+' || mode[2] == '+'))
    {
      ret = 0x0010;
      m = 2;
    }
  *optr = m | o;
  return ret;
}
/* merge_units: end func_00123A28 */

/* merge_units: begin libc_123AE0 */
typedef struct SBUF { unsigned char *_base; int _size; } SBUF;
typedef struct FILE_123AE0 {
    unsigned char *_p; int _r; int _w; short _flags; short _file; SBUF _bf; int _lbfsize;
    void *_cookie; int (*_read)(); int (*_write)(); int (*_seek)(); int (*_close)();
    SBUF _ub; unsigned char *_up; int _ur; unsigned char _ubuf[3]; unsigned char _nbuf[1];
    SBUF _lb; int _blksize; int _offset; void *_data;
} FILE_123AE0;
#if 0 /* merge_units */
extern int Newlib_Sflags(void *, const char *, int *);
#endif /* merge_units */
#define Newlib_Sflags(a0, a1, a2) (Newlib_Sflags((struct reent_00123A28 *)(a0), (a1), (a2))) /* merge_units */

#if 0 /* merge_units */
extern FILE_123AE0 *Newlib_Sfp(void *);
#endif /* merge_units */
#define Newlib_Sfp(a0) ((FILE_123AE0 *)Newlib_Sfp((struct _reent *)(a0))) /* merge_units */

extern int Newlib_OpenR(void *, const char *, int, int);
extern int Newlib_Sread(); extern int Newlib_Swrite(); extern int Newlib_Sseek(); extern int Newlib_Sclose();
extern int Libc_Fseek(FILE_123AE0 *, long, int);
FILE_123AE0 *Newlib_FopenR(void *ptr, const char *file, const char *mode)
{
    register FILE_123AE0 *fp;
    register int f;
    int flags, oflags;

    if ((flags = Newlib_Sflags(ptr, mode, &oflags)) == 0)
        return 0;
    if ((fp = Newlib_Sfp(ptr)) == 0)
        return 0;
    if ((f = Newlib_OpenR(fp->_data, file, oflags, 0666)) < 0) {
        fp->_flags = 0;
        return 0;
    }
    fp->_file = f;
    fp->_flags = flags;
    fp->_cookie = (void *)fp;
    fp->_read = Newlib_Sread;
    fp->_write = Newlib_Swrite;
    fp->_seek = Newlib_Sseek;
    fp->_close = Newlib_Sclose;
    if (fp->_flags & 0x100)
        Libc_Fseek(fp, 0, 2);
    return fp;
}
#undef Newlib_Sflags /* merge_units */
#undef Newlib_Sfp /* merge_units */
/* merge_units: end libc_123AE0 */

/* merge_units: begin libc_123BC0 */
#if 0 /* merge_units */
extern int Newlib_FopenR(int, int, int);
#endif /* merge_units */
#define Newlib_FopenR(a0, a1, a2) ((int)Newlib_FopenR((void *)(a0), (const char *)(a1), (const char *)(a2))) /* merge_units */


int Libc_Fopen(int a0, int a1) {
    int tmp0;

    tmp0 = *(int*)_impure_ptr;
    return Newlib_FopenR(tmp0, a0, a1);
}
#undef Newlib_FopenR /* merge_units */
/* merge_units: end libc_123BC0 */

/* merge_units: begin func_00123BE8 */
extern int vfprintf(void* p, const char* fmt, va_list ap);
int Libc_Fprintf(void* p, const char* fmt, ...)
{
  int ret;
  va_list ap;
  va_start (ap, fmt);
  ret = vfprintf (p, fmt, ap);
  va_end (ap);
  return ret;
}
/* merge_units: end func_00123BE8 */

/* merge_units: begin func_00123C40 */
typedef struct reent_X_00123C40 { char pad[0x3C]; void (*__cleanup)(void); } reent_X_00123C40;
typedef struct FILE_X_00123C40 { unsigned char* _p; int _r; int _w; short _flags; short _file; unsigned char* _bf_base; int _bf_size; int _lbfsize; void* _cookie; void* _read; void* _write; void* _seek; void* _close; unsigned char* _ub_base; int _ub_size; unsigned char* _up; int _ur; unsigned char _ubuf[3]; unsigned char _nbuf[1]; unsigned char* _lb_base; int _lb_size; int _blksize; int _offset; reent_X_00123C40* _data; } FILE_X_00123C40;
#if 0 /* merge_units */
extern int __srefill(FILE_X_00123C40* fp);
#endif /* merge_units */
#define __srefill(a0) (__srefill((void *)(a0))) /* merge_units */

unsigned int fread(void *buf, unsigned int size, unsigned int count, FILE_X_00123C40 * fp)
{
  register unsigned int resid;
  register char *p;
  register int r;
  unsigned int total;

  if ((resid = count * size) == 0)
    return 0;
  if (fp->_r < 0)
    fp->_r = 0;
  total = resid;
  p = buf;
  while (resid > (r = fp->_r))
    {
      (void) memcpy ((void *) p, (void *) fp->_p, (unsigned int) r);
      fp->_p += r;
      p += r;
      resid -= r;
      if (__srefill (fp))
	{
	  return (total - resid) / size;
	}
    }
  (void) memcpy ((void *) p, (void *) fp->_p, resid);
  fp->_r -= resid;
  fp->_p += resid;
  return count;
}
#undef __srefill /* merge_units */
/* merge_units: end func_00123C40 */

/* merge_units: begin func_00123D60 */
#define INTERNAL_SIZE_T unsigned int
struct malloc_chunk {
    INTERNAL_SIZE_T prev_size;
    INTERNAL_SIZE_T size;
    struct malloc_chunk *fd;
    struct malloc_chunk *bk;
};
typedef struct malloc_chunk *mchunkptr;
typedef struct malloc_chunk *mbinptr;
extern mbinptr __malloc_av_[];
unsigned long D_00489B50 = 0x20000;
unsigned long __malloc_top_pad = 0;
extern void Newlib_MallocLock(void *);
extern void Newlib_MallocUnlock(void *);
extern int Newlib_MallocTrimR(void *, unsigned int);
#define av_ __malloc_av_
#define SIZE_SZ 4
#define PREV_INUSE 0x1
#define SIZE_BITS 3
#define MAX_SMALLBIN_SIZE 512
#define BINBLOCKWIDTH 4
#define bin_at(i) ((mbinptr)((char *)&(av_[2 * (i) + 2]) - 2 * SIZE_SZ))
#define top (bin_at(0)->fd)
#define last_remainder (bin_at(1))
#define binblocks (bin_at(0)->size)
#define mem2chunk(mem) ((mchunkptr)((char *)(mem) - 2 * SIZE_SZ))
#define chunk_at_offset(p, s) ((mchunkptr)(((char *)(p)) + (s)))
#define chunksize(p) ((p)->size & ~(SIZE_BITS))
#define set_head(p, s) ((p)->size = (s))
#define set_foot(p, s) (((mchunkptr)((char *)(p) + (s)))->prev_size = (s))
#define inuse_bit_at_offset(p, s) (((mchunkptr)(((char *)(p)) + (s)))->size & PREV_INUSE)
#define unlink(P, BK, FD) { BK = P->bk; FD = P->fd; FD->bk = BK; BK->fd = FD; }
#define link_last_remainder(P) { last_remainder->fd = last_remainder->bk = P; P->fd = P->bk = last_remainder; }
#define smallbin_index(sz) (((unsigned long)(sz)) >> 3)
#define idx2binblock(ix) ((unsigned long)1 << (ix / BINBLOCKWIDTH))
#define mark_binblock(ii) (binblocks |= idx2binblock(ii))
#define bin_index(sz) \
(((((unsigned long)(sz)) >> 9) ==    0) ?       (((unsigned long)(sz)) >>  3): \
 ((((unsigned long)(sz)) >> 9) <=    4) ?  56 + (((unsigned long)(sz)) >>  6): \
 ((((unsigned long)(sz)) >> 9) <=   20) ?  91 + (((unsigned long)(sz)) >>  9): \
 ((((unsigned long)(sz)) >> 9) <=   84) ? 110 + (((unsigned long)(sz)) >> 12): \
 ((((unsigned long)(sz)) >> 9) <=  340) ? 119 + (((unsigned long)(sz)) >> 15): \
 ((((unsigned long)(sz)) >> 9) <= 1364) ? 124 + (((unsigned long)(sz)) >> 18): \
                                          126)
#define frontlink(P, S, IDX, BK, FD) \
{ \
  if (S < MAX_SMALLBIN_SIZE) \
  { \
    IDX = smallbin_index(S); \
    mark_binblock(IDX); \
    BK = bin_at(IDX); \
    FD = BK->fd; \
    P->bk = BK; \
    P->fd = FD; \
    FD->bk = BK->fd = P; \
  } \
  else \
  { \
    IDX = bin_index(S); \
    BK = bin_at(IDX); \
    FD = BK->fd; \
    if (FD == BK) mark_binblock(IDX); \
    else \
    { \
      while (FD != BK && S < chunksize(FD)) FD = FD->fd; \
      BK = FD->bk; \
    } \
    P->bk = BK; \
    P->fd = FD; \
    FD->bk = BK->fd = P; \
  } \
}
void _free_r(void *reent_ptr, void *mem)
{
    mchunkptr p;
    INTERNAL_SIZE_T hd;
    INTERNAL_SIZE_T sz;
    int idx;
    mchunkptr next;
    INTERNAL_SIZE_T nextsz;
    INTERNAL_SIZE_T prevsz;
    mchunkptr bck;
    mchunkptr fwd;
    int islr;

    if (mem == 0)
        return;

    Newlib_MallocLock(reent_ptr);

    p = mem2chunk(mem);
    hd = p->size;

    sz = hd & ~PREV_INUSE;
    next = chunk_at_offset(p, sz);
    nextsz = chunksize(next);

    if (next == top) {
        sz += nextsz;
        if (!(hd & PREV_INUSE)) {
            prevsz = p->prev_size;
            p = chunk_at_offset(p, -prevsz);
            sz += prevsz;
            unlink(p, bck, fwd);
        }
        set_head(p, sz | PREV_INUSE);
        top = p;
        if ((unsigned long)(sz) >= (unsigned long)D_00489B50)
            Newlib_MallocTrimR(reent_ptr, __malloc_top_pad);
        Newlib_MallocUnlock(reent_ptr);
        return;
    }

    set_head(next, nextsz);

    islr = 0;

    if (!(hd & PREV_INUSE)) {
        prevsz = p->prev_size;
        p = chunk_at_offset(p, -prevsz);
        sz += prevsz;
        if (p->fd == last_remainder)
            islr = 1;
        else
            unlink(p, bck, fwd);
    }

    if (!(inuse_bit_at_offset(next, nextsz))) {
        sz += nextsz;
        if (!islr && next->fd == last_remainder) {
            islr = 1;
            link_last_remainder(p);
        } else
            unlink(next, bck, fwd);
    }

    set_head(p, sz | PREV_INUSE);
    set_foot(p, sz);
    if (!islr)
        frontlink(p, sz, idx, bck, fwd);

    Newlib_MallocUnlock(reent_ptr);
}
/* merge_units: end func_00123D60 */
