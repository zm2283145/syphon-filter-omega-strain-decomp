/*
 * lib/libc: 10 files, 00124F60-00125660
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00124F60 */
extern int _impure_ptr;
extern int Newlib_LocaleconvR(int r);
int localeconv(void) { return Newlib_LocaleconvR(_impure_ptr); }
/* merge_units: end func_00124F60 */

/* merge_units: begin func_00124F80 */
extern int D_0058805C;
extern int Libc_Lseek(int fd, void* buf, unsigned int cnt);
struct reent_00124F80 { int _errno; };
int Newlib_LseekR(struct reent_00124F80* ptr, int fd, void* buf, unsigned int cnt)
{
    int ret;
    D_0058805C = 0;
    if ((ret = Libc_Lseek(fd, buf, cnt)) == -1 && D_0058805C != 0)
        ptr->_errno = D_0058805C;
    return ret;
}
/* merge_units: end func_00124F80 */

/* merge_units: begin func_00124FE0 */
typedef struct reent_X { char pad[0x3C]; void (*__cleanup)(void); } reent_X;
typedef struct FILE_X { unsigned char* _p; int _r; int _w; short _flags; short _file; unsigned char* _bf_base; int _bf_size; int _lbfsize; void* _cookie; void* _read; void* _write; void* _seek; void* _close; unsigned char* _ub_base; int _ub_size; unsigned char* _up; int _ur; unsigned char _ubuf[3]; unsigned char _nbuf[1]; unsigned char* _lb_base; int _lb_size; int _blksize; int _offset; reent_X* _data; } FILE_X;
struct stat_X { short st_dev; unsigned short st_ino; unsigned int st_mode; char rest[0x68]; };
extern int Newlib_FstatR(reent_X* r, int fd, struct stat_X* st);
#if 0 /* merge_units */
extern void* _malloc_r(reent_X* r, unsigned int n);
#endif /* merge_units */
void * _malloc_r(); /* merge_units */

extern int Libc_Isatty(int fd);
extern long Newlib_Sseek();
extern void Newlib_CleanupR(void);
void Newlib_Smakebuf(register FILE_X *fp)
{
  register unsigned int size, couldbetty;
  register void *p;
  struct stat_X st;

  if (fp->_flags & 0x0002)
    {
      fp->_bf_base = fp->_p = fp->_nbuf;
      fp->_bf_size = 1;
      return;
    }
  if (fp->_file < 0 || Newlib_FstatR (fp->_data, fp->_file, &st) < 0)
    {
      couldbetty = 0;
      size = 1024;
      fp->_flags |= 0x0800;
    }
  else
    {
      couldbetty = (st.st_mode & 0170000) == 0020000;
      size = 1024;
      if ((st.st_mode & 0170000) == 0100000 && fp->_seek == Newlib_Sseek)
	{
	  fp->_flags |= 0x0400;
	  fp->_blksize = size;
	}
      else
	fp->_flags |= 0x0800;
    }
  if ((p = _malloc_r (fp->_data, size)) == 0)
    {
      fp->_flags |= 0x0002;
      fp->_bf_base = fp->_p = fp->_nbuf;
      fp->_bf_size = 1;
    }
  else
    {
      fp->_data->__cleanup = Newlib_CleanupR;
      fp->_flags |= 0x0080;
      fp->_bf_base = fp->_p = (unsigned char *) p;
      fp->_bf_size = size;
      if (couldbetty && Libc_Isatty (fp->_file))
	fp->_flags |= 0x0001;
    }
}
/* merge_units: end func_00124FE0 */

/* merge_units: begin func_00125138 */
#include "types.h"
#if 0 /* merge_units */
extern void* _impure_ptr;
#endif /* merge_units */
#define _impure_ptr (*(void **)&_impure_ptr) /* merge_units */


extern void Newlib_MallocLock(void* r);
extern void Newlib_MallocUnlock(void* r);
#if 0 /* merge_units */
extern void* Newlib_MemalignR(void* reent, unsigned int n, unsigned int elem_size);
#endif /* merge_units */
void * Newlib_MemalignR(); /* merge_units */

void* Libc_Memalign(unsigned int n, unsigned int size)
{
    void* r;
    Newlib_MallocLock(_impure_ptr);
    r = Newlib_MemalignR(_impure_ptr, n, size);
    Newlib_MallocUnlock(_impure_ptr);
    return r;
}
#undef _impure_ptr /* merge_units */
/* merge_units: end func_00125138 */

/* merge_units: begin libc_1251A0 */
typedef unsigned int size_t;
typedef size_t INTERNAL_SIZE_T;
struct malloc_chunk {
    INTERNAL_SIZE_T prev_size;
    INTERNAL_SIZE_T size;
    struct malloc_chunk* fd;
    struct malloc_chunk* bk;
};
typedef struct malloc_chunk* mchunkptr;
struct _reent;
#if 0 /* merge_units */
extern void* _malloc_r(struct _reent*, size_t);
#endif /* merge_units */
void * _malloc_r(); /* merge_units */

#if 0 /* merge_units */
extern void Newlib_MallocLock(struct _reent*);
#endif /* merge_units */
#define Newlib_MallocLock(a0) (Newlib_MallocLock((void *)(a0))) /* merge_units */

#if 0 /* merge_units */
extern void Newlib_MallocUnlock(struct _reent*);
#endif /* merge_units */
#define Newlib_MallocUnlock(a0) (Newlib_MallocUnlock((void *)(a0))) /* merge_units */

#if 0 /* merge_units */
extern void _free_r(struct _reent*, void*);
#endif /* merge_units */
void _free_r(int, int); /* merge_units */
#define _free_r(a0, a1) (_free_r((int)(a0), (int)(a1))) /* merge_units */

extern unsigned long Libgcc_Umoddi3(unsigned long, unsigned long);

#define SIZE_SZ (sizeof(INTERNAL_SIZE_T))
#define MALLOC_ALIGNMENT (SIZE_SZ + SIZE_SZ + SIZE_SZ + SIZE_SZ)
#define MALLOC_ALIGN_MASK (MALLOC_ALIGNMENT - 1)
#define MINSIZE (sizeof(struct malloc_chunk))
#define chunk2mem(p) ((void*)((char*)(p) + 2*SIZE_SZ))
#define mem2chunk(mem) ((mchunkptr)((char*)(mem) - 2*SIZE_SZ))
#define request2size(req) \
 (((unsigned long)((req) + (SIZE_SZ + MALLOC_ALIGN_MASK)) < \
  (unsigned long)(MINSIZE + MALLOC_ALIGN_MASK)) ? MINSIZE : \
   (((req) + (SIZE_SZ + MALLOC_ALIGN_MASK)) & ~(MALLOC_ALIGN_MASK)))
#define PREV_INUSE 0x1
#define IS_MMAPPED 0x2
#define SIZE_BITS (PREV_INUSE|IS_MMAPPED)
#define chunksize(p) ((p)->size & ~(SIZE_BITS))
#define chunk_at_offset(p, s) ((mchunkptr)(((char*)(p)) + (s)))
#define set_head_size(p, s) ((p)->size = (((p)->size & PREV_INUSE) | (s)))
#define set_head(p, s) ((p)->size = (s))
#define set_inuse_bit_at_offset(p, s) (((mchunkptr)(((char*)(p)) + (s)))->size |= PREV_INUSE)
#define long_sub_size_t(x, y) \
  (((x) < (y)) ? -(long)((y) - (x)) : (long)((x) - (y)))

void* Newlib_MemalignR(struct _reent* reent_ptr, size_t alignment, size_t bytes)
{
    INTERNAL_SIZE_T nb;
    char* m;
    mchunkptr p;
    char* brk;
    mchunkptr newp;
    INTERNAL_SIZE_T newsize;
    INTERNAL_SIZE_T leadsize;
    mchunkptr remainder;
    long remainder_size;

    if (alignment <= MALLOC_ALIGNMENT) return _malloc_r(reent_ptr, bytes);

    if (alignment < MINSIZE) alignment = MINSIZE;

    nb = request2size(bytes);
    m = (char*)(_malloc_r(reent_ptr, nb + alignment + MINSIZE));

    if (m == 0) return 0;

    Newlib_MallocLock(reent_ptr);

    p = mem2chunk(m);

    if (Libgcc_Umoddi3((unsigned long)(m), alignment) != 0)
    {
        brk = (char*)mem2chunk(((unsigned long)(m + alignment - 1)) & -((signed) alignment));
        if ((long)(brk - (char*)(p)) < (long)MINSIZE) brk = brk + alignment;

        newp = (mchunkptr)brk;
        leadsize = brk - (char*)(p);
        newsize = chunksize(p) - leadsize;

        set_head(newp, newsize | PREV_INUSE);
        set_inuse_bit_at_offset(newp, newsize);
        set_head_size(p, leadsize);
        _free_r(reent_ptr, chunk2mem(p));
        p = newp;
    }

    remainder_size = long_sub_size_t(chunksize(p), nb);

    if (remainder_size >= (long)MINSIZE)
    {
        remainder = chunk_at_offset(p, nb);
        set_head(remainder, remainder_size | PREV_INUSE);
        set_head_size(p, nb);
        _free_r(reent_ptr, chunk2mem(remainder));
    }

    Newlib_MallocUnlock(reent_ptr);
    return chunk2mem(p);
}
#undef Newlib_MallocLock /* merge_units */
#undef Newlib_MallocUnlock /* merge_units */
#undef _free_r /* merge_units */
/* merge_units: end libc_1251A0 */

/* merge_units: begin func_00125368 */
#if 0 /* merge_units */
extern void Newlib_MallocLock(int);
#endif /* merge_units */
#define Newlib_MallocLock(a0) (Newlib_MallocLock((void *)(a0))) /* merge_units */

#if 0 /* merge_units */
extern int _malloc_r(int, int);
#endif /* merge_units */
void * _malloc_r(); /* merge_units */

#if 0 /* merge_units */
extern void Newlib_MallocUnlock(int);
#endif /* merge_units */
#define Newlib_MallocUnlock(a0) (Newlib_MallocUnlock((void *)(a0))) /* merge_units */

int Libc_Malloc(int a)
{
    int r;
    Newlib_MallocLock(_impure_ptr);
    r = _malloc_r(_impure_ptr, a);
    Newlib_MallocUnlock(_impure_ptr);
    return r;
}
#undef Newlib_MallocLock /* merge_units */
#undef Newlib_MallocUnlock /* merge_units */
/* merge_units: end func_00125368 */

/* merge_units: begin func_001253C0 */
extern void _free_r(int, int);
void Libc_Free(int a)
{
    Newlib_MallocLock(_impure_ptr);
    _free_r(_impure_ptr, a);
    Newlib_MallocUnlock(_impure_ptr);
}
/* merge_units: end func_001253C0 */

/* merge_units: begin func_00125408 */
#define INTERNAL_SIZE_T unsigned int

typedef struct malloc_chunk *mbinptr;
extern mbinptr __malloc_av_[];
#if 0 /* merge_units */
extern void Newlib_MallocLock(void *);
#endif /* merge_units */
#define Newlib_MallocLock(a0) (Newlib_MallocLock((a0))) /* merge_units */


#if 0 /* merge_units */
extern void Newlib_MallocUnlock(void *);
#endif /* merge_units */
#define Newlib_MallocUnlock(a0) (Newlib_MallocUnlock((a0))) /* merge_units */


#define av_ __malloc_av_
#undef SIZE_SZ /* merge_units */
#define SIZE_SZ 4
#undef SIZE_BITS /* merge_units */
#define SIZE_BITS 3
#define MAX_SMALLBIN_SIZE 512
#define BINBLOCKWIDTH 4
#define bin_at(i) ((mbinptr)((char *)&(av_[2 * (i) + 2]) - 2 * SIZE_SZ))
#define top (bin_at(0)->fd)
#define last_remainder (bin_at(1))
#define binblocks (bin_at(0)->size)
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
struct mallinfo { int arena; int ordblks; };
extern struct mallinfo __malloc_current_mallinfo;
extern unsigned long __malloc_top_pad;
extern char *__malloc_sbrk_base;
unsigned long D_00489B68 = 0;
unsigned long D_00489B70 = 0;
extern char *Newlib_SbrkR(void *, int);
#if 0 /* merge_units */
extern void _free_r(void *, void *);
#endif /* merge_units */
#define _free_r(a0, a1) (_free_r((int)(a0), (int)(a1))) /* merge_units */


#define sbrked_mem (__malloc_current_mallinfo.arena)
#define initial_top ((mchunkptr)(bin_at(0)))
#undef MINSIZE /* merge_units */
#define MINSIZE 16
#undef MALLOC_ALIGNMENT /* merge_units */
#define MALLOC_ALIGNMENT 16
void Newlib_MallocExtendTop(void *reent_ptr, INTERNAL_SIZE_T nb)
{
    char *brk;
    INTERNAL_SIZE_T front_misalign;
    INTERNAL_SIZE_T correction;
    char *new_brk;
    INTERNAL_SIZE_T top_size;

    mchunkptr old_top = top;
    INTERNAL_SIZE_T old_top_size = chunksize(old_top);
    char *old_end = (char *)(chunk_at_offset(old_top, old_top_size));

    INTERNAL_SIZE_T sbrk_size = nb + __malloc_top_pad + MINSIZE;
    unsigned long pagesz = 4096;

    if (__malloc_sbrk_base != (char *)(-1))
        sbrk_size = (sbrk_size + (pagesz - 1)) & ~(pagesz - 1);

    brk = (char *)(Newlib_SbrkR(reent_ptr, sbrk_size));

    if (brk == (char *)(-1) ||
        (brk < old_end && old_top != initial_top))
        return;

    sbrked_mem += sbrk_size;

    if (brk == old_end) {
        top_size = sbrk_size + old_top_size;
        set_head(top, top_size | PREV_INUSE);
    } else {
        if (__malloc_sbrk_base == (char *)(-1))
            __malloc_sbrk_base = brk;
        else
            sbrked_mem += brk - (char *)old_end;

        front_misalign = (unsigned long)chunk2mem(brk) & MALLOC_ALIGN_MASK;
        if (front_misalign > 0) {
            correction = (MALLOC_ALIGNMENT) - front_misalign;
            brk += correction;
        } else
            correction = 0;

        correction += pagesz - ((unsigned long)(brk + sbrk_size) & (pagesz - 1));

        new_brk = (char *)(Newlib_SbrkR(reent_ptr, correction));
        if (new_brk == (char *)(-1)) return;

        sbrked_mem += correction;

        top = (mchunkptr)brk;
        top_size = new_brk - brk + correction;
        set_head(top, top_size | PREV_INUSE);

        if (old_top != initial_top) {
            if (old_top_size < MINSIZE) {
                set_head(top, PREV_INUSE);
                return;
            }
            old_top_size = (old_top_size - 3 * SIZE_SZ) & ~MALLOC_ALIGN_MASK;
            set_head_size(old_top, old_top_size);
            chunk_at_offset(old_top, old_top_size)->size = SIZE_SZ | PREV_INUSE;
            chunk_at_offset(old_top, old_top_size + SIZE_SZ)->size = SIZE_SZ | PREV_INUSE;
            if (old_top_size >= MINSIZE)
                _free_r(reent_ptr, chunk2mem(old_top));
        }
    }

    if ((unsigned long)sbrked_mem > (unsigned long)D_00489B68)
        D_00489B68 = sbrked_mem;
    if ((unsigned long)(sbrked_mem) > (unsigned long)D_00489B70)
        D_00489B70 = sbrked_mem;
}
#undef Newlib_MallocLock /* merge_units */
#undef Newlib_MallocUnlock /* merge_units */
#undef _free_r /* merge_units */
/* merge_units: end func_00125408 */

/* merge_units: begin func_00125660 */
#if 0 /* merge_units */
extern void Newlib_MallocLock(void *);
#endif /* merge_units */
#define Newlib_MallocLock(a0) (Newlib_MallocLock((a0))) /* merge_units */

#if 0 /* merge_units */
extern void Newlib_MallocUnlock(void *);
#endif /* merge_units */
#define Newlib_MallocUnlock(a0) (Newlib_MallocUnlock((a0))) /* merge_units */

extern unsigned long D_00489B68; extern unsigned long D_00489B70;
#if 0 /* merge_units */
extern void _free_r(void *, void *);
#endif /* merge_units */
#define _free_r(a0, a1) (_free_r((int)(a0), (int)(a1))) /* merge_units */
#if 0 /* merge_units */
extern void Newlib_MallocExtendTop(void *, INTERNAL_SIZE_T);
#endif /* merge_units */
#define Newlib_MallocExtendTop(a0, a1) (Newlib_MallocExtendTop((a0), (unsigned int)(a1))) /* merge_units */

#define last(b) ((b)->bk)
#define first(b) ((b)->fd)
#define next_bin(b) ((mbinptr)((char *)(b) + 2 * sizeof(mbinptr)))
#define prev_bin(b) ((mbinptr)((char *)(b) - 2 * sizeof(mbinptr)))
#define clear_last_remainder (last_remainder->fd = last_remainder->bk = last_remainder)
#define SMALLBIN_WIDTH 8
#define MAX_SMALLBIN 63
#define is_small_request(nb) (nb < MAX_SMALLBIN_SIZE - SMALLBIN_WIDTH)
#undef long_sub_size_t /* merge_units */
#define long_sub_size_t(x, y) (((x) < (y)) ? (-(long)((y) - (x))) : (long)((x) - (y)))
#undef request2size /* merge_units */
#define request2size(req) \
 (((unsigned long)((req) + (SIZE_SZ + MALLOC_ALIGN_MASK)) < \
  (unsigned long)(MINSIZE + MALLOC_ALIGN_MASK)) ? ((MINSIZE + MALLOC_ALIGN_MASK) & ~(MALLOC_ALIGN_MASK)) : \
   (((unsigned long)((req) + (SIZE_SZ + MALLOC_ALIGN_MASK))) & ~(MALLOC_ALIGN_MASK)))
void *_malloc_r(void *reent_ptr, unsigned int bytes)
{
    mchunkptr victim;
    INTERNAL_SIZE_T victim_size;
    int idx;
    mbinptr bin;
    mchunkptr remainder;
    long remainder_size;
    int remainder_index;
    unsigned long block;
    int startidx;
    mchunkptr fwd;
    mchunkptr bck;
    mbinptr q;

    INTERNAL_SIZE_T nb = request2size(bytes);

    Newlib_MallocLock(reent_ptr);

    if (is_small_request(nb)) {
        idx = smallbin_index(nb);
        q = bin_at(idx);
        victim = last(q);
        if (victim != q) {
            victim_size = chunksize(victim);
            unlink(victim, bck, fwd);
            set_inuse_bit_at_offset(victim, victim_size);
            Newlib_MallocUnlock(reent_ptr);
            return chunk2mem(victim);
        }
        idx += 2;
    } else {
        idx = bin_index(nb);
        bin = bin_at(idx);
        for (victim = last(bin); victim != bin; victim = victim->bk) {
            victim_size = chunksize(victim);
            remainder_size = long_sub_size_t(victim_size, nb);
            if (remainder_size >= (long)MINSIZE) {
                --idx;
                break;
            } else if (remainder_size >= 0) {
                unlink(victim, bck, fwd);
                set_inuse_bit_at_offset(victim, victim_size);
                Newlib_MallocUnlock(reent_ptr);
                return chunk2mem(victim);
            }
        }
        ++idx;
    }

    if ((victim = last_remainder->fd) != last_remainder) {
        victim_size = chunksize(victim);
        remainder_size = long_sub_size_t(victim_size, nb);
        if (remainder_size >= (long)MINSIZE) {
            remainder = chunk_at_offset(victim, nb);
            set_head(victim, nb | PREV_INUSE);
            link_last_remainder(remainder);
            set_head(remainder, remainder_size | PREV_INUSE);
            set_foot(remainder, remainder_size);
            Newlib_MallocUnlock(reent_ptr);
            return chunk2mem(victim);
        }
        clear_last_remainder;
        if (remainder_size >= 0) {
            set_inuse_bit_at_offset(victim, victim_size);
            Newlib_MallocUnlock(reent_ptr);
            return chunk2mem(victim);
        }
        frontlink(victim, victim_size, remainder_index, bck, fwd);
    }

    if ((block = idx2binblock(idx)) <= binblocks) {
        if ((block & binblocks) == 0) {
            idx = (idx & ~(BINBLOCKWIDTH - 1)) + BINBLOCKWIDTH;
            block <<= 1;
            while ((block & binblocks) == 0) {
                idx += BINBLOCKWIDTH;
                block <<= 1;
            }
        }
        for (;;) {
            startidx = idx;
            q = bin = bin_at(idx);
            do {
                for (victim = last(bin); victim != bin; victim = victim->bk) {
                    victim_size = chunksize(victim);
                    remainder_size = long_sub_size_t(victim_size, nb);
                    if (remainder_size >= (long)MINSIZE) {
                        remainder = chunk_at_offset(victim, nb);
                        set_head(victim, nb | PREV_INUSE);
                        unlink(victim, bck, fwd);
                        link_last_remainder(remainder);
                        set_head(remainder, remainder_size | PREV_INUSE);
                        set_foot(remainder, remainder_size);
                        Newlib_MallocUnlock(reent_ptr);
                        return chunk2mem(victim);
                    } else if (remainder_size >= 0) {
                        set_inuse_bit_at_offset(victim, victim_size);
                        unlink(victim, bck, fwd);
                        Newlib_MallocUnlock(reent_ptr);
                        return chunk2mem(victim);
                    }
                }
                bin = next_bin(bin);
                if (idx < MAX_SMALLBIN) {
                    bin = next_bin(bin);
                    ++idx;
                }
            } while ((++idx & (BINBLOCKWIDTH - 1)) != 0);
            do {
                if ((startidx & (BINBLOCKWIDTH - 1)) == 0) {
                    binblocks &= ~block;
                    break;
                }
                --startidx;
                q = prev_bin(q);
            } while (first(q) == q);
            if ((block <<= 1) <= binblocks && (block != 0)) {
                while ((block & binblocks) == 0) {
                    idx += BINBLOCKWIDTH;
                    block <<= 1;
                }
            } else
                break;
        }
    }

    remainder_size = long_sub_size_t(chunksize(top), nb);
    if (chunksize(top) < nb || remainder_size < (long)MINSIZE) {
        Newlib_MallocExtendTop(reent_ptr, nb);
        remainder_size = long_sub_size_t(chunksize(top), nb);
        if (chunksize(top) < nb || remainder_size < (long)MINSIZE) {
            Newlib_MallocUnlock(reent_ptr);
            return 0;
        }
    }
    victim = top;
    set_head(victim, nb | PREV_INUSE);
    top = chunk_at_offset(victim, nb);
    set_head(top, remainder_size | PREV_INUSE);
    Newlib_MallocUnlock(reent_ptr);
    return chunk2mem(victim);
}
#undef Newlib_MallocLock /* merge_units */
#undef Newlib_MallocUnlock /* merge_units */
#undef _free_r /* merge_units */
#undef Newlib_MallocExtendTop /* merge_units */
/* merge_units: end func_00125660 */

/* merge_units: begin func_00125D88 */
int _mbtowc_r(void *r, int *pwc, const char *s, unsigned int n, void *state)
{
  int dummy;
  unsigned char *t = (unsigned char *)s;
  if (pwc == 0)
    pwc = &dummy;
  if (s != 0 && n == 0)
    return -1;
  if (s == 0)
    return 0;
  *pwc = (int)*t;
  return (*t != '\0');
}
/* merge_units: end func_00125D88 */
