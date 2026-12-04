/*
 * Libs/SFOLib/Source/mem: 2 files, 0036B630-0036BC10
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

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

char* cMemBin_Allocate(cMemBin* bin, unsigned int size, const char* file, int line);
void memset(void* p, int c, unsigned int n);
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
    D_00533CB0[0].mBinReadyFlag = -1;
    D_00533CB0[1].mBinReadyFlag = -1;
    D_00533CB0[2].mBinReadyFlag = -1;
    D_00533CB0[3].mBinReadyFlag = -1;
    int stack = (int)D_01FF0000; /* (int)&_stack */
    printf(D_004BBE58, stack);
    D_00533CA0 = 0;
    D_00533C98 = 1;
    if (stack != -1) {
        D_00533CB0[0].Init(0, D_0059A980, (unsigned long)D_01FF0000 - (unsigned long)D_0059A980, 0);
        void* memFull;
        {
            AllocGuard g;
            memFull = MemMan_Allocate(0, (unsigned long)D_01FF0000 - (unsigned long)D_0059C980, D_004BBE50, 0x579);
        }
        {
            AllocGuard g;
            MemMan_Deallocate(0, memFull, D_004BBE50, 0x57A);
        }
    } else {
        D_00533CB0[0].Init(0, D_0059A980, (unsigned long)0x2000000 - (unsigned long)D_0059A980, 0);
        void* memFull;
        {
            AllocGuard g;
            memFull = MemMan_Allocate(0, (unsigned long)0x2000000 - (unsigned long)D_0059C980, D_004BBE50, 0x57F);
        }
        {
            AllocGuard g;
            MemMan_Deallocate(0, memFull, D_004BBE50, 0x580);
        }
    }
}
#undef cMemBin_Deallocate /* merge_units */
static inline void merge_flush_func_0036B630(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0036B630 */

/* merge_units: begin func_0036BC10 */
#pragma push /* merge_units */
typedef struct Blk {
    unsigned int size : 28;
    unsigned int flags : 4;
    struct Blk* f4;
    struct Blk* f8;
    int fC;
} Blk;
typedef struct Heap {
    Blk bins[128];
    Blk* last;
    char* base;
    char* cur;
} Heap;
extern char D_004BBE70[];
extern char D_004BBF50[];
#if 0 /* merge_units */
extern void printf(char* fmt, ...);
#endif /* merge_units */

extern void cMemChunk_SetPrev(Blk* b, Blk* v);
extern void cMemChunk_SetNext(Blk* b, Blk* v);
extern Blk* cMemChunk_GetNext(Blk* b);
extern Blk* cMemBin_FindBin(Heap* h, unsigned int size);
extern unsigned int cMemChunk_GetSize(Blk* b);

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
        b->f4->f8 = b->f8;
        b->f8->f4 = b->f4;
        s = p->size + b->size;
        b = p;
        *(unsigned int*)((char*)p + s - 4) = s;
        *(unsigned int*)p = s;
    }
    while ((p = (Blk*)((char*)b + b->size), !((p != 0) ^ 1)) && (char*)p < h->cur && !(*(unsigned int*)p & 0x80000000)) {
        merged = 1;
        p->f4->f8 = p->f8;
        p->f8->f4 = p->f4;
        s = b->size + p->size;
        *(unsigned int*)((char*)b + s - 4) = s;
        *(unsigned int*)b = s;
    }
    if (merged) {
        b->f4->f8 = b->f8;
        b->f8->f4 = b->f4;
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
