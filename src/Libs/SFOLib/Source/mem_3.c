/*
 * Libs/SFOLib/Source/mem: 1 file, 0036B3B0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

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
char* cMemBin_Allocate(cMemBin* bin, unsigned int size, const char* file, int line);
void memset(void* p, int c, unsigned int n);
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
    D_00533CB0[binIndex].Init(binIndex, MemMan_LockedAllocate(nHeapSize, D_004BBE50, 0x598), heapSize, blockSize);
}
static inline void merge_flush_func_0036B3B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0036B3B0 */
