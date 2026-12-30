/*
 * lib/libc: 6 files, 00124058-001246D8
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00124058 */
typedef struct { unsigned int prev_size; unsigned int size; } *mchunkptr;
extern char *__malloc_av_[];
struct mallinfo { int arena; int ordblks; };
extern struct mallinfo __malloc_current_mallinfo;
const unsigned int __malloc_sbrk_base[2] = { 0xFFFFFFFF, 0x0 };
extern void Newlib_MallocLock(void *);
extern void Newlib_MallocUnlock(void *);
extern char *Newlib_SbrkR(void *, int);
#define top ((mchunkptr)(__malloc_av_[2]))
int Newlib_MallocTrimR(void *ptr, unsigned int pad)
{
    long top_size;
    long extra;
    char *current_brk;
    char *new_brk;
    unsigned long pagesz = 4096;

    Newlib_MallocLock(ptr);
    top_size = top->size & ~3;
    extra = ((top_size - pad - 16 + (pagesz - 1)) / pagesz - 1) * pagesz;
    if (extra < (long)pagesz) {
        Newlib_MallocUnlock(ptr);
        return 0;
    } else {
        current_brk = (char *)(Newlib_SbrkR(ptr, 0));
        if (current_brk != (char *)(top) + top_size) {
            Newlib_MallocUnlock(ptr);
            return 0;
        } else {
            new_brk = (char *)(Newlib_SbrkR(ptr, -extra));
            if (new_brk == (char *)(-1)) {
                current_brk = (char *)(Newlib_SbrkR(ptr, 0));
                top_size = current_brk - (char *)top;
                if (top_size >= (long)16) {
                    __malloc_current_mallinfo.arena = current_brk - (*(char **)__malloc_sbrk_base);
                    top->size = top_size | 1;
                }
                Newlib_MallocUnlock(ptr);
                return 0;
            } else {
                top->size = (top_size - extra) | 1;
                __malloc_current_mallinfo.arena -= extra;
                Newlib_MallocUnlock(ptr);
                return 1;
            }
        }
    }
}
/* merge_units: end func_00124058 */

/* merge_units: begin func_001241C8 */
struct _reent { int _errno; char p[0x34]; int __sdidinit; };
typedef long fpos_t;
typedef struct SBUF { unsigned char *_base; int _size; } SBUF;
typedef struct FILE {
    unsigned char *_p; int _r; int _w; short _flags; short _file; SBUF _bf; int _lbfsize;
    void *_cookie; int (*_read)(); int (*_write)(); fpos_t (*_seek)(void *, fpos_t, int); int (*_close)();
    SBUF _ub; unsigned char *_up; int _ur; unsigned char _ubuf[3]; unsigned char _nbuf[1];
    SBUF _lb; int _blksize; int _offset; struct _reent *_data;
} FILE;
struct stat { int st_dev; unsigned int st_mode; int a, b; long st_size; char rest[0x50]; };
extern struct _reent *_impure_ptr;
#if 0 /* merge_units */
extern void __sinit(struct _reent *);
#endif /* merge_units */
void __sinit(void*); /* merge_units */
#define __sinit(a0) (__sinit((void *)(a0))) /* merge_units */

#if 0 /* merge_units */
extern int fflush(FILE *);
#endif /* merge_units */
int fflush(void*); /* merge_units */
#define fflush(a0) (fflush((void *)(a0))) /* merge_units */

extern void Newlib_Smakebuf(FILE *);
#if 0 /* merge_units */
extern int Newlib_FstatR(struct _reent *, int, struct stat *);
#endif /* merge_units */
int Newlib_FstatR(); /* merge_units */

extern void _free_r(struct _reent *, void *);
extern int __srefill(FILE *);
extern fpos_t Newlib_Sseek(void *, fpos_t, int);
#define POS_ERR (-(fpos_t)1)
#define CHECK_INIT(fp) do { if ((fp)->_data == 0) (fp)->_data = _impure_ptr; if (!(fp)->_data->__sdidinit) __sinit((fp)->_data); } while (0)
#define HASUB(fp) ((fp)->_ub._base != 0)
#define FREEUB(fp) { if ((fp)->_ub._base != (fp)->_ubuf) _free_r(fp->_data, (char *)(fp)->_ub._base); (fp)->_ub._base = 0; }
int Libc_Fseek(register FILE *fp, long offset, int whence)
{
    struct _reent *ptr;
    fpos_t (*seekfn)(void *, fpos_t, int);
    fpos_t target, curoff;
    unsigned int n;
    struct stat st;
    int havepos;

    CHECK_INIT(fp);
    ptr = fp->_data;
    if (fp->_flags & 0x100 && fp->_flags & 0x8)
        fflush(fp);
    if ((seekfn = fp->_seek) == 0) {
        ptr->_errno = 29;
        return -1;
    }
    switch (whence) {
    case 1:
        fflush(fp);
        if (fp->_flags & 0x1000)
            curoff = fp->_offset;
        else {
            curoff = (*seekfn)(fp->_cookie, (fpos_t)0, 1);
            if (curoff == -1L)
                return -1;
        }
        if (fp->_flags & 0x4) {
            curoff -= fp->_r;
            if (HASUB(fp))
                curoff -= fp->_ur;
        } else if (fp->_flags & 0x8 && fp->_p != 0)
            curoff += fp->_p - fp->_bf._base;
        offset += curoff;
        whence = 0;
        havepos = 1;
        break;
    case 0:
    case 2:
        havepos = 0;
        break;
    default:
        ptr->_errno = 22;
        return -1;
    }

    if (fp->_bf._base == 0)
        Newlib_Smakebuf(fp);
    if (fp->_flags & (0x8 | 0x10 | 0x2 | 0x800))
        goto dumb;
    if ((fp->_flags & 0x400) == 0) {
        if (seekfn != Newlib_Sseek
            || fp->_file < 0
            || Newlib_FstatR(ptr, fp->_file, &st)
            || (st.st_mode & 0170000) != 0100000) {
            fp->_flags |= 0x800;
            goto dumb;
        }
        fp->_blksize = 1024;
        fp->_flags |= 0x400;
    }

    if (whence == 0)
        target = offset;
    else {
        if (Newlib_FstatR(ptr, fp->_file, &st))
            goto dumb;
        target = st.st_size + offset;
    }

    if (!havepos) {
        if (fp->_flags & 0x1000)
            curoff = fp->_offset;
        else {
            curoff = (*seekfn)(fp->_cookie, 0L, 1);
            if (curoff == POS_ERR)
                goto dumb;
        }
        curoff -= fp->_r;
        if (HASUB(fp))
            curoff -= fp->_ur;
    }

    if (HASUB(fp)) {
        curoff += fp->_r;
        n = fp->_up - fp->_bf._base;
        curoff -= n;
        n += fp->_ur;
    } else {
        n = fp->_p - fp->_bf._base;
        curoff -= n;
        n += fp->_r;
    }

    if ((fp->_flags & 0x2000) == 0 &&
        target >= curoff && target < curoff + n) {
        register int o = target - curoff;

        fp->_p = fp->_bf._base + o;
        fp->_r = n - o;
        if (HASUB(fp))
            FREEUB(fp);
        fp->_flags &= ~0x20;
        return 0;
    }

    curoff = target & ~(fp->_blksize - 1);
    if ((*seekfn)(fp->_cookie, curoff, 0) == POS_ERR)
        goto dumb;
    fp->_r = 0;
    if (HASUB(fp))
        FREEUB(fp);
    fp->_flags &= ~0x20;
    n = target - curoff;
    if (n) {
        if (__srefill(fp) || fp->_r < n)
            goto dumb;
        fp->_p += n;
        fp->_r -= n;
    }
    return 0;

dumb:
    if (fflush(fp) || (*seekfn)(fp->_cookie, offset, whence) == POS_ERR)
        return -1;
    if (HASUB(fp))
        FREEUB(fp);
    fp->_p = fp->_bf._base;
    fp->_r = 0;
    fp->_flags &= ~0x20;
    return 0;
}
#undef __sinit /* merge_units */
#undef fflush /* merge_units */
/* merge_units: end func_001241C8 */

/* merge_units: begin libc_124678 */
#include "types.h"

extern char D_0058805C[];
extern int Libc_Fstat(int, int);

int Newlib_FstatR(int a0, int a1, int a2) {
    int s0, s1, v0, v1;

    s0 = a0;
    s1 = (int)D_0058805C;
    a0 = a1;
    a1 = a2;
    *(int*)(char*)s1 = 0;
    v0 = Libc_Fstat(a0, a1);
    v1 = v0;
    a0 = 0 + -1;
    if (v1 != a0) {
    goto L001246C4;
    }
    v1 = *(int*)(char*)s1;
    if (v1 != 0) {
    *(int*)(char*)s0 = v1;
    goto L001246C0;
    }
L001246C0:;
L001246C4:;
    goto ret;
ret:
    return v0;
}
/* merge_units: end libc_124678 */

/* merge_units: begin func_001246D8 */
typedef struct reent_X { int _errno; char pad[0x34]; int __sdidinit; void (*__cleanup)(void); } reent_X;
typedef struct FILE_X { unsigned char* _p; int _r; int _w; short _flags; short _file; unsigned char* _bf_base; int _bf_size; int _lbfsize; void* _cookie; int (*_read)(void*, char*, int); void* _write; long (*_seek)(void*, long, int); int (*_close)(void*); unsigned char* _ub_base; int _ub_size; unsigned char* _up; int _ur; unsigned char _ubuf[3]; unsigned char _nbuf[1]; unsigned char* _lb_base; int _lb_size; int _blksize; int _offset; reent_X* _data; } FILE_X;
#if 0 /* merge_units */
extern reent_X* _impure_ptr;
#endif /* merge_units */
#define _impure_ptr (*(reent_X **)&_impure_ptr) /* merge_units */

#if 0 /* merge_units */
extern void __sinit(reent_X* r);
#endif /* merge_units */
#define __sinit(a0) (__sinit((void *)(a0))) /* merge_units */

#if 0 /* merge_units */
extern int fflush(FILE_X* fp);
#endif /* merge_units */
#define fflush(a0) (fflush((void *)(a0))) /* merge_units */
#undef HASUB /* merge_units */
#define HASUB(fp) ((fp)->_ub_base != 0)
long Libc_Ftell(register FILE_X * fp)
{
  long pos;

  CHECK_INIT (fp);

  if (fp->_seek == 0)
    {
      fp->_data->_errno = 29;
      return -1L;
    }

  fflush (fp);
  if (fp->_flags & 0x1000)
    pos = fp->_offset;
  else
    {
      pos = (*fp->_seek) (fp->_cookie, (long) 0, 1);
      if (pos == -1L)
	return pos;
    }
  if (fp->_flags & 0x0004)
    {
      pos -= fp->_r;
      if (HASUB (fp))
	pos -= fp->_ur;
    }
  else if (fp->_flags & 0x0008 && fp->_p != 0)
    {
      pos += fp->_p - fp->_bf_base;
    }

  return pos;
}
#undef _impure_ptr /* merge_units */
#undef __sinit /* merge_units */
#undef fflush /* merge_units */
/* merge_units: end func_001246D8 */

/* merge_units: begin func_001247E0 */
typedef struct FILE_001247E0 {
    unsigned char *_p; int _r; int _w; short _flags; short _file; SBUF _bf; int _lbfsize;
    void *_cookie; int (*_read)(); int (*_write)(void *, const char *, int); int (*_seek)(); int (*_close)();
} FILE_001247E0;
struct __siov { const void *iov_base; unsigned int iov_len; };
struct __suio { struct __siov *uio_iov; int uio_iovcnt; int uio_resid; };
extern int __swsetup(FILE_001247E0 *);
extern void *Libc_Memmove(void*, const void*, int);
extern void *Libc_Memchr(const void *, int, unsigned int);
#if 0 /* merge_units */
extern int fflush(FILE_001247E0 *);
#endif /* merge_units */
#define fflush(a0) (fflush((void *)(a0))) /* merge_units */


#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define COPY(n) (void) Libc_Memmove((void *) fp->_p, (void *) p, (unsigned int) (n))
#define GETIOV(extra_work) \
  while (len == 0) \
    { \
      extra_work; \
      p = iov->iov_base; \
      len = iov->iov_len; \
      iov++; \
    }
#define cantwrite(fp) ((((fp)->_flags & 0x0008) == 0 || (fp)->_bf._base == 0) && __swsetup(fp))
int __sfvwrite(register FILE_001247E0 *fp, register struct __suio *uio)
{
    register unsigned int len;
    register const char *p;
    register struct __siov *iov;
    register int w, s;
    char *nl;
    int nlknown, nldist;

    if ((len = uio->uio_resid) == 0)
        return 0;
    if (cantwrite(fp))
        return -1;
    iov = uio->uio_iov;
    len = 0;
    if (fp->_flags & 0x0002) {
        do {
            GETIOV(;);
            w = (*fp->_write)(fp->_cookie, p, MIN(len, 1024));
            if (w <= 0)
                goto err;
            p += w;
            len -= w;
        } while ((uio->uio_resid -= w) != 0);
    } else if ((fp->_flags & 0x0001) == 0) {
        do {
            GETIOV(;);
            w = fp->_w;
            if (fp->_flags & 0x0200) {
                if (len < w)
                    w = len;
                COPY(w);
                fp->_w -= w;
                fp->_p += w;
                w = len;
            } else if (fp->_p > fp->_bf._base && len > w) {
                COPY(w);
                fp->_p += w;
                if (fflush(fp))
                    goto err;
            } else if (len >= (w = fp->_bf._size)) {
                w = (*fp->_write)(fp->_cookie, p, w);
                if (w <= 0)
                    goto err;
            } else {
                w = len;
                COPY(w);
                fp->_w -= w;
                fp->_p += w;
            }
            p += w;
            len -= w;
        } while ((uio->uio_resid -= w) != 0);
    } else {
        nlknown = 0;
        do {
            GETIOV(nlknown = 0);
            if (!nlknown) {
                nl = Libc_Memchr((void *)p, '\n', len);
                nldist = nl ? nl + 1 - p : len + 1;
                nlknown = 1;
            }
            s = MIN(len, nldist);
            w = fp->_w + fp->_bf._size;
            if (fp->_p > fp->_bf._base && s > w) {
                COPY(w);
                fp->_p += w;
                if (fflush(fp))
                    goto err;
            } else if (s >= (w = fp->_bf._size)) {
                w = (*fp->_write)(fp->_cookie, p, w);
                if (w <= 0)
                    goto err;
            } else {
                w = s;
                COPY(w);
                fp->_w -= w;
                fp->_p += w;
            }
            if ((nldist -= w) == 0) {
                if (fflush(fp))
                    goto err;
                nlknown = 0;
            }
            p += w;
            len -= w;
        } while ((uio->uio_resid -= w) != 0);
    }
    return 0;

err:
    fp->_flags |= 0x0040;
    return -1;
}
#undef fflush /* merge_units */
/* merge_units: end func_001247E0 */

/* merge_units: begin func_00124BC0 */
typedef struct F00124BC0 { char p[0xC]; short _flags; char q[0x4A]; } F00124BC0;
typedef struct G00124BC0 { struct G00124BC0 *_next; int _niobs; F00124BC0 *_iobs; } G00124BC0;
int Newlib_Fwalk(char *ptr, int (*function)(F00124BC0 *))
{
    F00124BC0 *fp;
    int n, ret = 0;
    G00124BC0 *g;
    for (g = (G00124BC0 *)(ptr + 0x1D8); g != 0; g = g->_next)
        for (fp = g->_iobs, n = g->_niobs; --n >= 0; fp++)
            if (fp->_flags != 0) ret |= (*function)(fp);
    return ret;
}
/* merge_units: end func_00124BC0 */
