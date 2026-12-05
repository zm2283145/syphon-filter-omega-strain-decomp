/*
 * Libs/SFOLib/Source/mem: 12 files, 0036B3B0-0036C4F0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

#include "region.h"
/* merge_units: begin func_0036B3B0 */
#pragma push /* merge_units */
/*
 * cMemMan::Init(int binIndex, unsigned int heapSize, unsigned int blockSize)   retail 0x0036B3B0, 628 bytes
 * Compiler mw38 (cwps2-3.0b38), C++ via pragmas. Integration: one-function unit Libs/SFOLib/Source/mem/func_0036B3B0
 * (cMemMan::Init() at 0x0036B630, from the same original file, stays asm).
 * Original unit: Libs/SFOLib/Source/mem.cc (line 1432 is the allocation below).
 *
 * Names from the prototype debug info: parameters binIndex/heapSize/blockSize, one local
 * `int nHeapSize`; cMemBin members mBin/mMaxBin/mHeapStartAddr/mHeapAddr/mHeapSize/mBlockSize.
 *
 * DEVICE (one statement, see MemMan_Allocate below): the address of the file-name string is
 * loaded by a one-instruction Metrowerks asm statement into a C local before the
 * cMemBin::Allocate call expression. It emits the same lui/addiu pair the compiler would
 * emit for the argument; it only changes WHEN the pair enters the instruction list.
 */
#pragma cplusplus on
#pragma inline_bottom_up on
#include "types.h"
#include "alloc_guard.h"

struct tMemDeallocHeader {
    unsigned int size;
    tMemDeallocHeader* next;
    tMemDeallocHeader* prev;
    int pad;
};
struct tMemAllocHeader {
    unsigned int size;
    char binIndex;
    char tag[7];
    short line, marker;
};
union tMemChunkHeader {
    tMemDeallocHeader dealloc;
    tMemAllocHeader alloc;
};
struct cMemChunk {
    tMemChunkHeader mChunk;
    void SetPrev(cMemChunk* mc) { mChunk.dealloc.prev = &mc->mChunk.dealloc; }
    void SetNext(cMemChunk* mc) { mChunk.dealloc.next = &mc->mChunk.dealloc; }
};

struct cMemBin {
    cMemChunk mBin[128];
    cMemChunk* mMaxBin;
    char* mHeapStartAddr;
    char* mHeapAddr;
    unsigned int mHeapSize;
    unsigned int mBlockSize;
    int mBinReadyFlag;
    void Init(int handle, char* heap, unsigned int heapSize, unsigned int blockSize);
};

extern "C" {
extern unsigned char D_00533C98; /* cMemMan::mInitFlag */
extern int D_00533CA0;           /* cMemMan::mDefaultBin */
extern cMemBin D_00533CB0[4];    /* cMemMan::mMemBin */
extern char D_004BBE50[];        /* "mem.cc" */
void cMemMan_Init_void(void);
#if 0 /* merge_units */
char* cMemBin_Allocate(cMemBin* bin, unsigned int size, const char* file, int line);
#endif /* merge_units */
struct Heap; /* merge_units */
char* cMemBin_Allocate(Heap* h, unsigned int size, char* file, int line); /* merge_units */
#define cMemBin_Allocate(a0, a1, a2, a3) (cMemBin_Allocate((Heap *)(a0), (a1), (char *)(a2), (a3))) /* merge_units */

void memset(void* p, int c, int n);
void cMemMan_Init_int_uint_uint(int binIndex, unsigned int heapSize, unsigned int blockSize);
}

inline void cMemBin::Init(int handle, char* heap, unsigned int heapSize, unsigned int blockSize)
{
    mMaxBin = mBin;
    mHeapStartAddr = mHeapAddr = heap;
    mHeapSize = heapSize;
    mBlockSize = blockSize;
    mBinReadyFlag = handle;
    for (int i = 0; i < 128; i++) {
        mBin[i].mChunk.dealloc.size = 0;
        mBin[i].SetNext(&mBin[i]);
        mBin[i].SetPrev(&mBin[i]);
    }
    memset(mHeapStartAddr, 0x2A, heapSize);
}

/* cMemMan::Allocate(int binIndex, unsigned int size, const char* file, int line), inlined here
 * (its own copy is at 0x0036B180). */
static inline char* MemMan_Allocate(int binIndex, unsigned int size, const char* file, int line)
{
    char* mh;
    if (!D_00533C98) cMemMan_Init_void();
    int bin = binIndex == 0 ? D_00533CA0 : binIndex;
    if (size == 0) return 0;
    /* DEVICE: file-name address loaded by an asm statement on a C local (no physical
     * register is named, so it is not a scheduling fence). Retail materialises this address
     * before the mMemBin[bin] address computation; as a plain argument the compiler
     * materialises it after, which changes the first scheduling pass and from there the
     * register of the first multiply temporary (4 words). `file` is "mem.cc" at every
     * inlined call. */
    const char* f;
    asm { la f, D_004BBE50 }
    mh = cMemBin_Allocate(&D_00533CB0[bin], size, f, line);
    if (mh) {
        tMemAllocHeader* h = ((tMemAllocHeader*)mh) - 1;
        h->binIndex = (h->binIndex & 0xF0) + (char)bin;
    }
    return mh;
}

/* Allocation under the scoped allocator lock (cTimerDisable). */
static inline char* MemMan_LockedAllocate(unsigned int size, const char* file, int line)
{
    AllocGuard guard;
    return MemMan_Allocate(0, size, file, line);
}

void cMemMan_Init_int_uint_uint(int binIndex, unsigned int heapSize, unsigned int blockSize)
{
    if (!D_00533C98) cMemMan_Init_void();
    int nHeapSize = heapSize == 0 ? 0xA00000 : heapSize;
    D_00533CB0[binIndex].Init(binIndex, MemMan_LockedAllocate(nHeapSize, D_004BBE50, REGION_KSEL(0x598, 0x5ad)), heapSize, blockSize);
}
#undef cMemBin_Allocate /* merge_units */
static inline void merge_flush_func_0036B3B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0036B3B0 */

/* merge_units: begin func_0036B630 */
#pragma push /* merge_units */
/*
 * cMemMan::Init()   retail 0x0036B630, 1492 bytes
 * Compiler mw38 (cwps2-3.0b38), C++ via pragma. One-function unit Libs/SFOLib/Source/mem/cMemMan_Init_void.
 * Original unit: Libs/SFOLib/Source/mem.cc (lines 1401/1402 and 1407/1408 are the allocation and
 * release of the 0x2000-byte reserve below).
 *
 * Names from the prototype debug info: locals `int stack` and `void* memFull` (one per branch);
 * cMemBin members mBin/mMaxBin/mHeapStartAddr/mHeapAddr/mHeapSize/mBlockSize.
 *
 * Symbols: D_01FF0000 is the linker's `_stack` address, D_0059A980 the end of the program image
 * (`_end`), D_0059C980 = _end + 0x2000. `stack` is only printed and tested against -1; the heap and
 * reserve sizes are written from the `_stack` address itself, as retail's schedule requires (the
 * compiler shares the address with `stack`, which therefore stays live past its zero-extension).
 *
 * DEVICE (one statement, see MemMan_Allocate below; the same statement as in the accepted
 * cMemMan_Init_int_uint_uint.c): the address of the file-name string is loaded by a one-instruction Metrowerks
 * asm statement into a C local before the cMemBin::Allocate call expression. It emits the same
 * lui/addiu pair the compiler would emit for the argument; it only changes WHEN the pair enters
 * the instruction list. No fixed registers, no ordering barriers, no optimisation pragmas.
 */
#pragma cplusplus on


extern "C" {
extern char D_0059A980[];
extern char D_0059C980[];
extern char D_01FF0000[];
extern char D_004BBE58[];
int printf(const char*, ...);
#if 0 /* merge_units */
void cMemBin_Deallocate(cMemBin* bin, void* p, const char* file, int line);
#endif /* merge_units */
struct Heap; /* merge_units */
void cMemBin_Deallocate(Heap* h, char* ptr, char* file, int line); /* merge_units */
#define cMemBin_Deallocate(a0, a1, a2, a3) (cMemBin_Deallocate((Heap *)(a0), (char *)(a1), (char *)(a2), (a3))) /* merge_units */


#if 0 /* merge_units */
char* cMemBin_Allocate(cMemBin* bin, unsigned int size, const char* file, int line);
#endif /* merge_units */
struct Heap; /* merge_units */
#define cMemBin_Allocate(a0, a1, a2, a3) (cMemBin_Allocate((Heap *)(a0), (a1), (char *)(a2), (a3))) /* merge_units */

}


static inline void MemMan_Deallocate(int binIndex, void* block, const char* file, int line)
{
    if (block) {
        char bin = (((tMemAllocHeader*)block) - 1)->binIndex & 0xF;
        cMemBin_Deallocate(&D_00533CB0[bin], block, file, line);
    }
}

void cMemMan_Init_void(void)
{
    if (D_00533C98) return;
#if REGION_KOR
    D_00533CB0[3].mBinReadyFlag = -1;
    D_00533CB0[2].mBinReadyFlag = -1;
    D_00533CB0[1].mBinReadyFlag = -1;
    D_00533CB0[0].mBinReadyFlag = -1;
#else
    D_00533CB0[0].mBinReadyFlag = -1;
    D_00533CB0[1].mBinReadyFlag = -1;
    D_00533CB0[2].mBinReadyFlag = -1;
    D_00533CB0[3].mBinReadyFlag = -1;
#endif
    int stack = (int)D_01FF0000; /* (int)&_stack */
    printf(D_004BBE58, stack);
    D_00533CA0 = 0;
    D_00533C98 = 1;
    if (stack != -1) {
        D_00533CB0[0].Init(0, D_0059A980, (unsigned long)D_01FF0000 - (unsigned long)D_0059A980, 0);
        void* memFull;
        {
            AllocGuard g;
            memFull = MemMan_Allocate(0, (unsigned long)D_01FF0000 - (unsigned long)D_0059C980, D_004BBE50, REGION_KSEL(0x579, 0x58E));
        }
        {
            AllocGuard g;
            MemMan_Deallocate(0, memFull, D_004BBE50, REGION_KSEL(0x57A, 0x58F));
        }
    } else {
        D_00533CB0[0].Init(0, D_0059A980, (unsigned long)0x2000000 - (unsigned long)D_0059A980, 0);
        void* memFull;
        {
            AllocGuard g;
            memFull = MemMan_Allocate(0, (unsigned long)0x2000000 - (unsigned long)D_0059C980, D_004BBE50, REGION_KSEL(0x57F, 0x594));
        }
        {
            AllocGuard g;
            MemMan_Deallocate(0, memFull, D_004BBE50, REGION_KSEL(0x580, 0x595));
        }
    }
}
#undef cMemBin_Deallocate /* merge_units */
#undef cMemBin_Allocate /* merge_units */
static inline void merge_flush_func_0036B630(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0036B630 */

/* merge_units: begin func_0036BC10 */
#pragma push /* merge_units */
typedef struct Blk {
    unsigned int size : 28;
    unsigned int flags : 4;
    struct Blk* next;
    struct Blk* prev;
    short line;
    short fE;
} Blk;
typedef struct Heap {
    Blk bins[128];
    Blk* last;
    char* base;
    char* cur;
    unsigned int limit;
    unsigned int gran;
} Heap;
extern char D_004BBE70[];
extern char D_004BBF50[];
#if 0 /* merge_units */
extern void printf(char* fmt, ...);
#endif /* merge_units */


#if 0 /* merge_units */
extern void cMemChunk_SetPrev(Blk* b, Blk* v);
#endif /* merge_units */
void cMemChunk_SetPrev(); /* merge_units */

#if 0 /* merge_units */
extern void cMemChunk_SetNext(Blk* b, Blk* v);
#endif /* merge_units */
void cMemChunk_SetNext(); /* merge_units */

#if 0 /* merge_units */
extern Blk* cMemChunk_GetNext(Blk* b);
#endif /* merge_units */
Blk * cMemChunk_GetNext(); /* merge_units */

#if 0 /* merge_units */
extern Blk* cMemBin_FindBin(Heap* h, unsigned int size);
#endif /* merge_units */
Blk * cMemBin_FindBin(); /* merge_units */

#if 0 /* merge_units */
extern unsigned int cMemChunk_GetSize(Blk* b);
#endif /* merge_units */
unsigned int cMemChunk_GetSize(); /* merge_units */


void cMemBin_Deallocate(Heap* h, char* ptr, char* file, int line)
{
    Blk* b;
    Blk* p;
    Blk* tgt;
    Blk* it;
    unsigned int sz;
    unsigned char merged;
    unsigned int s;

    b = (Blk*)(ptr - 0x10);
    if ((char*)b < h->base || (char*)b > h->cur) {
        printf(D_004BBE70, file, line);
        return;
    }
    tgt = cMemBin_FindBin(h, cMemChunk_GetSize(b));
    it = tgt;
    sz = cMemChunk_GetSize(b);
    while (cMemChunk_GetNext(it) != tgt && cMemChunk_GetSize(cMemChunk_GetNext(it)) < sz) {
        if ((char*)cMemChunk_GetNext(it) < h->base || (char*)cMemChunk_GetNext(it) > h->cur) {
            printf(D_004BBF50, it);
            cMemChunk_SetNext(it, tgt);
            break;
        }
        it = cMemChunk_GetNext(it);
    }
    cMemChunk_SetPrev(b, it);
    cMemChunk_SetNext(b, cMemChunk_GetNext(it));
    cMemChunk_SetPrev(cMemChunk_GetNext(it), b);
    cMemChunk_SetNext(it, b);
    if (h->last < tgt) h->last = tgt;
    merged = 0;
    *(unsigned int*)b = *(unsigned int*)b & 0x7FFFFFFF;
    while (!((h->base < (char*)b) ^ 1) && (p = (Blk*)((char*)b - ((int*)b)[-1])) != 0 && !(*(unsigned int*)p & 0x80000000)) {
        merged = 1;
        b->next->prev = b->prev;
        b->prev->next = b->next;
        s = p->size + b->size;
        b = p;
        *(unsigned int*)((char*)p + s - 4) = s;
        *(unsigned int*)p = s;
    }
    while ((p = (Blk*)((char*)b + b->size), !((p != 0) ^ 1)) && (char*)p < h->cur && !(*(unsigned int*)p & 0x80000000)) {
        merged = 1;
        p->next->prev = p->prev;
        p->prev->next = p->next;
        s = b->size + p->size;
        *(unsigned int*)((char*)b + s - 4) = s;
        *(unsigned int*)b = s;
    }
    if (merged) {
        b->next->prev = b->prev;
        b->prev->next = b->next;
        tgt = cMemBin_FindBin(h, cMemChunk_GetSize(b));
        it = tgt;
        sz = cMemChunk_GetSize(b);
        while (cMemChunk_GetNext(it) != tgt && cMemChunk_GetSize(cMemChunk_GetNext(it)) < sz) {
            if ((char*)cMemChunk_GetNext(it) < h->base || (char*)cMemChunk_GetNext(it) > h->cur) {
                printf(D_004BBF50, it);
                cMemChunk_SetNext(it, tgt);
                break;
            }
            it = cMemChunk_GetNext(it);
        }
        cMemChunk_SetPrev(b, it);
        cMemChunk_SetNext(b, cMemChunk_GetNext(it));
        cMemChunk_SetPrev(cMemChunk_GetNext(it), b);
        cMemChunk_SetNext(it, b);
        if (h->last < tgt) h->last = tgt;
    }
}
static inline void merge_flush_func_0036BC10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0036BC10 */

/* merge_units: begin func_0036C030 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * mem.cc
 */


void cMemChunk_SetPrev(Blk* self, Blk* prev) {
    self->prev = prev;
}

void cMemChunk_SetNext(Blk* self, Blk* next) {
    self->next = next;
}

Blk* cMemChunk_GetNext(Blk* self) {
    return self->next;
}
static inline void merge_flush_func_0036C030(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0036C030 */

/* merge_units: begin func_0036C060 */
#pragma push /* merge_units */
Blk* cMemBin_FindBin(Heap* heap, unsigned int size) {
    int a0 = (int)heap;
    int a1 = (int)size;
    int at, v0;
    int cond;

    v0 = (unsigned int)a1 < (unsigned int)40;
    cond = v0 != 0;
    if (cond) goto L0036C090;
L0036C070:;
    a1 = (unsigned int)a1 >> 1;
    at = (unsigned int)a1 < (unsigned int)40;
    a0 = a0 + 64;
    cond = at == 0;
    if (cond) goto L0036C070;
L0036C090:;
    v0 = a1 + -20;
    v0 = (unsigned int)v0 >> 2;
    v0 = v0 << 4;
    a0 = a0 + v0;
    v0 = a0;
    goto ret;
ret:
    return (Blk*)v0;
}
static inline void merge_flush_func_0036C060(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0036C060 */

/* merge_units: begin func_0036C0B0 */
#pragma push /* merge_units */
/* Returns the low 28-bit field of the packed word. */
unsigned int cMemChunk_GetSize(Blk* block) { return block->size; }
static inline void merge_flush_func_0036C0B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0036C0B0 */

/* merge_units: begin func_0036C0C0 */
#pragma push /* merge_units */
extern char D_004BBEC0[];
extern char D_004BBEF0[];
extern char D_004BBF40[];
extern int sprintf(char* buf, const char* fmt, ...);
#if 0 /* merge_units */
extern void printf(char* fmt, ...);
#endif /* merge_units */

#if 0 /* merge_units */
extern void cMemChunk_SetPrev(Blk* b, Blk* v);
#endif /* merge_units */
#define cMemChunk_SetPrev(a0, a1) (cMemChunk_SetPrev((a0), (a1))) /* merge_units */


#if 0 /* merge_units */
extern void cMemChunk_SetNext(Blk* b, Blk* v);
#endif /* merge_units */
#define cMemChunk_SetNext(a0, a1) (cMemChunk_SetNext((a0), (a1))) /* merge_units */


#if 0 /* merge_units */
extern Blk* cMemChunk_GetNext(Blk* b);
#endif /* merge_units */
#define cMemChunk_GetNext(a0) (cMemChunk_GetNext((a0))) /* merge_units */


#if 0 /* merge_units */
extern Blk* cMemBin_FindBin(Heap* h, unsigned int size);
#endif /* merge_units */
#define cMemBin_FindBin(a0, a1) (cMemBin_FindBin((a0), (a1))) /* merge_units */


#if 0 /* merge_units */
extern unsigned int cMemChunk_GetSize(Blk* b);
#endif /* merge_units */
#define cMemChunk_GetSize(a0) (cMemChunk_GetSize((a0))) /* merge_units */


extern unsigned long long cMemBin_Consolidate(Heap* h);

static inline unsigned char Blk_Valid(Blk* b)
{
    unsigned int s = b->size;
    if (s == 0 || s != *(unsigned int*)((char*)b + s - 4)) return 0;
    return 1;
}

char* cMemBin_Allocate(Heap* h, unsigned int size, char* file, int line)
{
    char buf[0x80];
    Blk* bin;
    Blk* b;
    unsigned char found;
    int tries;
    Blk* start;
    Blk* nb;
    Blk* tgt;
    Blk* it;
    unsigned int sz2;
    unsigned int n;
    unsigned int sz;
    unsigned int v;
    char* p;
    unsigned int rem;

    if (h->gran) n = h->gran * (size / h->gran + 1);
    else n = size;
    found = 0;
    tries = 0;
    sz = (n + 0x23) & ~0xF;
    start = h->bins;
    v = sz;
    while (v >= 0x28) {
        v >>= 1;
        start += 4;
    }
    start += (v - 0x14) >> 2;
    bin = start;
    while (!(found & 0xFF) && tries < 2) {
        b = bin->next;
        while (b != bin) {
            if (!Blk_Valid(b)) {
                printf(D_004BBEC0);
                tries = 0;
                b->next->prev = b->prev;
                b->prev->next = b->next;
                break;
            }
            if (b->size >= sz) {
                found = 1;
                b->next->prev = b->prev;
                b->prev->next = b->next;
                break;
            }
            b = b->next;
        }
        if (!found) {
            bin++;
            if (h->last < bin) {
                if (tries == 0) {
                    if (cMemBin_Consolidate(h) == 0) tries++;
                    bin = start;
                }
                tries++;
            }
        }
    }
    if (!found) {
        p = h->cur;
        if (p + sz >= h->base + h->limit) {
            sprintf(buf, D_004BBEF0, h->base, p, sz, 0);
            printf(D_004BBF40, buf);
            p = 0;
        } else {
            *(unsigned int*)(p + sz - 4) = sz;
            *(unsigned int*)p = sz;
            h->cur += sz;
        }
        b = (Blk*)p;
        if (p) found = 1;
    }
    if (found) {
        rem = b->size - sz;
        nb = 0;
        if (rem > 0x14) {
            nb = (Blk*)((char*)b + sz);
            *(unsigned int*)((char*)nb + rem - 4) = rem;
            *(unsigned int*)nb = rem;
            ((unsigned int*)nb)[-1] = sz;
            *(unsigned int*)b = sz;
        }
        if (nb) {
            tgt = cMemBin_FindBin(h, cMemChunk_GetSize(nb));
            it = tgt;
            sz2 = cMemChunk_GetSize(nb);
            while (cMemChunk_GetNext(it) != tgt && cMemChunk_GetSize(cMemChunk_GetNext(it)) < sz2) {
                if ((char*)cMemChunk_GetNext(it) < h->base || (char*)cMemChunk_GetNext(it) > h->cur) {
                    printf(D_004BBF50, it);
                    cMemChunk_SetNext(it, tgt);
                    break;
                }
                it = cMemChunk_GetNext(it);
            }
            cMemChunk_SetPrev(nb, it);
            cMemChunk_SetNext(nb, cMemChunk_GetNext(it));
            cMemChunk_SetPrev(cMemChunk_GetNext(it), nb);
            cMemChunk_SetNext(it, nb);
            if (h->last < tgt) h->last = tgt;
        }
        b->line = line;
        b->fE = 0;
        *(unsigned int*)b |= 0x80000000;
        { unsigned int t = ((sz - 0x14 - size) & 0xF) << 4; *((signed char*)b + 4) = t + (*((signed char*)b + 4) & 0xF); }
        return (char*)b + 0x10;
    }
    return 0;
}
#undef cMemChunk_SetPrev /* merge_units */
#undef cMemChunk_SetNext /* merge_units */
#undef cMemChunk_GetNext /* merge_units */
#undef cMemBin_FindBin /* merge_units */
#undef cMemChunk_GetSize /* merge_units */
static inline void merge_flush_func_0036C0C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0036C0C0 */

/* merge_units: begin func_0036C4F0 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#pragma pop
extern unsigned char D_00492F68;
#if 0 /* merge_units */
extern void printf(char* fmt, ...);
#endif /* merge_units */

#if 0 /* merge_units */
extern void cMemChunk_SetPrev(Blk* b, Blk* v);
#endif /* merge_units */
#define cMemChunk_SetPrev(a0, a1) (cMemChunk_SetPrev((a0), (a1))) /* merge_units */

#if 0 /* merge_units */
extern void cMemChunk_SetNext(Blk* b, Blk* v);
#endif /* merge_units */
#define cMemChunk_SetNext(a0, a1) (cMemChunk_SetNext((a0), (a1))) /* merge_units */

#if 0 /* merge_units */
extern Blk* cMemChunk_GetNext(Blk* b);
#endif /* merge_units */
#define cMemChunk_GetNext(a0) (cMemChunk_GetNext((a0))) /* merge_units */

#if 0 /* merge_units */
extern Blk* cMemBin_FindBin(Heap* h, unsigned int size);
#endif /* merge_units */
#define cMemBin_FindBin(a0, a1) (cMemBin_FindBin((a0), (a1))) /* merge_units */

#if 0 /* merge_units */
extern unsigned int cMemChunk_GetSize(Blk* b);
#endif /* merge_units */
#define cMemChunk_GetSize(a0) (cMemChunk_GetSize((a0))) /* merge_units */

unsigned long long cMemBin_Consolidate(Heap* h)
{
    Blk* bin;
    Blk* b;
    unsigned int total;
    Blk* n;
    Blk* p;
    Blk* tgt;
    Blk* it;
    unsigned int sz;
    unsigned char merged;
    unsigned int s;
    bin = h->bins;
    total = 0;
    if (!D_00492F68) return 0;
    for (; bin <= h->last; bin++) {
        n = bin->prev;
        while (n != bin) {
            b = n;
            merged = 0;
            while ((p = (Blk*)((char*)b - ((int*)b)[-1]), !((p != 0) ^ 1)) && !((char*)p < h->base) && !(*(unsigned int*)p & 0x80000000)) {
                merged = 1;
                b->next->prev = b->prev;
                b->prev->next = b->next;
                s = p->size + b->size;
                b = p;
                *(unsigned int*)((char*)p + s - 4) = s;
                *(unsigned int*)p = s;
            }
            while ((p = (Blk*)((char*)b + (s = b->size)), !((p != 0) ^ 1)) && (char*)p < h->cur && !(*(unsigned int*)p & 0x80000000)) {
                merged = 1;
                p->next->prev = p->prev;
                p->prev->next = p->next;
                s = b->size + p->size;
                *(unsigned int*)((char*)b + s - 4) = s;
                *(unsigned int*)b = s;
            }
            if (merged) {
                total += s;
                b->next->prev = b->prev;
                b->prev->next = b->next;
                tgt = cMemBin_FindBin(h, cMemChunk_GetSize(b));
                it = tgt;
                sz = cMemChunk_GetSize(b);
                while (cMemChunk_GetNext(it) != tgt && cMemChunk_GetSize(cMemChunk_GetNext(it)) < sz) {
                    if ((char*)cMemChunk_GetNext(it) < h->base || (char*)cMemChunk_GetNext(it) > h->cur) {
                        printf(D_004BBF50, it);
                        cMemChunk_SetNext(it, tgt);
                        break;
                    }
                    it = cMemChunk_GetNext(it);
                }
                cMemChunk_SetPrev(b, it);
                cMemChunk_SetNext(b, cMemChunk_GetNext(it));
                cMemChunk_SetPrev(cMemChunk_GetNext(it), b);
                cMemChunk_SetNext(it, b);
                if (h->last < tgt) h->last = tgt;
                n = bin->prev;
            } else {
                n = n->prev;
            }
        }
    }
    return total;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0036C4F0(void) {}
#undef cMemChunk_SetPrev /* merge_units */
#undef cMemChunk_SetNext /* merge_units */
#undef cMemChunk_GetNext /* merge_units */
#undef cMemBin_FindBin /* merge_units */
#undef cMemChunk_GetSize /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0036C4F0 */

/* merge_units: begin func_0036C810 */
#pragma push /* merge_units */
typedef struct G6N36 { unsigned int size : 28; unsigned int flags : 4; int x; struct G6N36* next; struct G6N36* prev; } G6N36;
typedef struct G6H36 { G6N36 bins[128]; G6N36* last; } G6H36;
unsigned int cMemBin_GetTotalFreeMem(G6H36* h)
{
    G6N36* n;
    unsigned int max;
    G6N36* end;
    G6N36* b;
    end = h->last;
    b = h->bins;
    max = 0;
    for (; b <= end; b++) {
        for (n = b->next; n != b; n = n->next) {
            if (n->size > max) max = n->size;
        }
    }
    return max;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0036C810(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_0036C810 */

/* merge_units: begin func_0036C880 */
#pragma push /* merge_units */
int cMemBin_HaveAllocationInRange(G6H36* h, char* lo, int hi)
{
    char* e;
    G6N36* n;
    unsigned int w;
    G6N36* b;
    G6N36* end;
    end = h->last;
    for (b = h->bins; b <= end; b++) {
        for (n = b->next; n != b; n = n->next) {
            w = *(unsigned int*)n;
            if (w & 0x80000000) {
                if ((int)n < hi && lo < (char*)n + (w & 0x0FFFFFFF)) return 1;
            } else {
                if ((int)n < hi && lo < (char*)(n + 1)) return 1;
                e = (char*)n + (w & 0x0FFFFFFF);
                if ((unsigned)(e - 4) < hi && lo < e) return 1;
            }
        }
    }
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0036C880(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_0036C880 */

/* merge_units: begin func_0036C960 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Free every pending deferred heap block (heap index in the block header). */
struct Heap36C960 { char b[0x818]; };
extern "C" {
extern int D_00533C90;
extern char* D_00533890[];
#if 0 /* merge_units */
extern Heap36C960 D_00533CB0[];
#endif /* merge_units */
#define D_00533CB0 ((Heap36C960*)&D_00533CB0) /* merge_units */

#if 0 /* merge_units */
void cMemBin_Deallocate(Heap36C960* heap, void* p, char* file, int line);
#endif /* merge_units */
#define cMemBin_Deallocate(a0, a1, a2, a3) (cMemBin_Deallocate((Heap *)(a0), (char *)(a1), (a2), (a3))) /* merge_units */

void DELETE_DELAYS(void);
}
void DELETE_DELAYS(void)
{
    while (D_00533C90) {
        char* p;
        D_00533C90--;
        p = D_00533890[D_00533C90];
        {
            AllocGuard guard;
            if (p) {
                char heap = p[-12] & 0xF;
                cMemBin_Deallocate(&D_00533CB0[heap], p, D_004BBE50, 0x46);
            }
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0036C960(void) {}
#undef D_00533CB0 /* merge_units */
#undef cMemBin_Deallocate /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0036C960 */

/* merge_units: begin func_0036CA70 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet (code lies between the mem.cc
 * and hog.cc ranges); functions are named by address until real names are known.
 */

#include "loose03_types.h"

#if 0 /* merge_units */
extern int D_00533890[256];     /* list storage (ends at the counter) */
#endif /* merge_units */
#define D_00533890 ((int*)&D_00533890) /* merge_units */



/* Append a value to the global list. */
void DELAY_DELETE_ARRAY(int value) {
    D_00533890[D_00533C90] = value;
    D_00533C90 = D_00533C90 + 1;
}

int cHogFile_GetStream(char* self) {
    return *(int*)(self + 344);
}
#undef D_00533890 /* merge_units */
static inline void merge_flush_func_0036CA70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0036CA70 */
