/*
 * Libs/SFOLib/Source/texture: 19 files, 003BAC20-003BB340
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_003BAC20 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "types.h"
#pragma always_inline on
#pragma inline_depth(8)
/* lq/sq quad copies written as GCC-style volatile asm; the unused xx reproduces retail's dead addiu.
   The copy ctor splits lq and sq into two asm statements so the destination address is formed after the lq (as retail). */
struct V {
    float x, y, z, w;
    V() {}
    V(float a, float b, float c, float e) { x = a; y = b; z = c; w = e; }
    V(const V& o) { void* xx = this; /* dead on purpose: retail keeps this addiu */ __int128 q; __asm__ volatile("lq %0, 0x0(%1)" : "=r"(q) : "r"(&o) : "memory"); __asm__ volatile("sq %0, 0x0(%1)" : : "r"(q), "r"(this) : "memory"); }
    V& operator=(const V& o) { void* xx = this; /* dead on purpose: retail keeps this addiu */ __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); return *this; }
} __attribute__((aligned(16)));
struct M { __int128 q[4];
    M& operator=(const M& o) { void* xx = this; const void* s = &o; __int128 qa; __int128 qb; void* d = this; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); return *this; }
};
struct MN { __int128 q[4];
    MN& operator=(const M& o) { const void* s = &o; void* d = this; __int128 qa; __int128 qb; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); return *this; }
};
struct SkelNode {
    char pad00[0xC0];
    int fC0;
    MN mD0;
    M m110;
    unsigned char b150, b151; float f154; V v160; float f170;
    V v180, v190, v1A0, v1B0, v1C0;
};
extern "C" {
extern M g_IdentityMatrix;
extern signed char D_004E1D88;
extern V D_004E1D90;
void cXformNode_ctor_void(SkelNode* x);
}
static inline const V& Zero()
{
    if (!D_004E1D88) {
        D_004E1D88 = 1;
        D_004E1D90.x = 0.0f;
        D_004E1D90.y = 0.0f;
        D_004E1D90.z = 0.0f;
        D_004E1D90.w = 0.0f;
    }
    return D_004E1D90;
}
static inline V QZero()
{
    V t;
    __asm__ volatile("sq $0, 0x0(%0)" : : "r"(&t) : "memory");
    return t;
}
extern "C" SkelNode* cBone_ctor_void(SkelNode* d)
{
    cXformNode_ctor_void(d);
    d->fC0 = 0;
    d->mD0 = g_IdentityMatrix;
    d->m110 = g_IdentityMatrix;
    d->b150 = 0;
    d->b151 = 1;
    d->f154 = 0.0f;
    d->v160 = Zero();
    d->f170 = 0.0f;
    d->v180 = Zero();
    d->v190 = V(0.0f, 0.0f, 0.0f, 0.0f);
    d->v1A0 = QZero();
    d->v1B0 = Zero();
    d->v1C0 = QZero();
    return d;
}
static inline void merge_flush_func_003BAC20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003BAC20 */

/* merge_units: begin func_003BAE50 */
#pragma push /* merge_units */
typedef struct BAE50Item { char pad[0x60]; unsigned char a; unsigned char b; } BAE50Item;
typedef struct BAE50Tbl { int pad[2]; BAE50Item** items; } BAE50Tbl;
typedef struct BAE50Pair { int i0; int i1; } BAE50Pair;
extern struct Mgr* g_TextureMgr;
int cUserFrameEnv_IsVram(BAE50Pair* p) {
    BAE50Item** arr = ((BAE50Tbl*)g_TextureMgr)->items;
    int r = (arr[p->i0]->a & arr[p->i0]->b) != 0;
    if (p->i1 != -1) {
        unsigned char res = 0;
        if (r) {
            if (arr[p->i1]->a & arr[p->i1]->b) res = 1;
        }
        r = res;
    }
    return r;
}
static inline void merge_flush_func_003BAE50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003BAE50 */

/* merge_units: begin func_003BAED0 */
#pragma push /* merge_units */
/* Texture base page (in 32-block units) of the referenced entry, 0 if none. */
typedef struct Tex_3BAED0 { unsigned char pad[0x50]; unsigned long long tex0; } Tex_3BAED0;
typedef struct Table_3BAED0 { int pad0[2]; Tex_3BAED0** entries; } Table_3BAED0;
typedef struct Ref_3BAED0 { int pad0; int index; } Ref_3BAED0;



unsigned int cUserFrameEnv_GetVramZAddr(Ref_3BAED0* r)
{
    if (r->index != -1)
        return (unsigned int)(int)(((Table_3BAED0*)g_TextureMgr)->entries[r->index]->tex0 & 0x3FFF) >> 5;
    return 0;
}
static inline void merge_flush_func_003BAED0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003BAED0 */

/* merge_units: begin func_003BAF20 */
#pragma push /* merge_units */
typedef struct Entry50 { char pad[0x50]; unsigned long bits; } Entry50;
typedef struct EntryTable { char pad[8]; Entry50** entries; } EntryTable;



/* Returns bits 5..13 of the 64-bit field at +0x50 of the indexed table entry. */
unsigned int cUserFrameEnv_GetVramAddr(int* index)
{
    return (unsigned int)(int)(((EntryTable*)g_TextureMgr)->entries[*index]->bits & 0x3FFF) >> 5;
}
static inline void merge_flush_func_003BAF20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003BAF20 */

/* merge_units: begin func_003BAF60 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Look up a texture by the index stored in a handle and return a size field
 * of its info header. Original translation unit not identified yet.
 */

#include "loose03_types.h"




int cUserFrameEnv_GetHeight(int* handle) {
    return ((TexRegistry*)g_TextureMgr)->entries[*handle]->info->unk06;
}

int cUserFrameEnv_GetWidth(int* handle) {
    return ((TexRegistry*)g_TextureMgr)->entries[*handle]->info->unk04;
}
static inline void merge_flush_func_003BAF60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003BAF60 */

/* merge_units: begin func_003BAFC0 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void cTexMan_UnlockVram(void*, int);
#endif /* merge_units */
int cTexMan_UnlockVram(int, int); /* merge_units */
#define cTexMan_UnlockVram(a0, a1) ((void)cTexMan_UnlockVram((int)(a0), (a1))) /* merge_units */


typedef struct Pair_003BAFC0 { int a; int b; } Pair_003BAFC0;
/* Applies the global handler to the first id and, if valid, the second id. */
void cUserFrameEnv_ReleaseVram(Pair_003BAFC0* p) { cTexMan_UnlockVram(g_TextureMgr, p->a); if (p->b != -1) cTexMan_UnlockVram(g_TextureMgr, p->b); }
#undef cTexMan_UnlockVram /* merge_units */
static inline void merge_flush_func_003BAFC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003BAFC0 */

/* merge_units: begin ska_3BB010 */
#pragma push /* merge_units */
extern int cTexMan_UnlockVram(int, int);

void cUserFrameEnv_Deactivate(int a0, int a1) {
    int s0, v0, v1;
    int cond;

    cond = a1 != 0;
    s0 = a0;
    if (cond) goto L003BB050;
    a0 = (int)g_TextureMgr;
    a1 = *(int*)(char*)s0;
    v0 = cTexMan_UnlockVram(a0, a1);
    a1 = *(int*)((char*)s0 + 4);
    v1 = 0 + -1;
    cond = a1 == v1;
    if (cond) goto L003BB050;
    a0 = (int)g_TextureMgr;
    v0 = cTexMan_UnlockVram(a0, a1);
L003BB050:;
    goto ret;
ret:;
}
static inline void merge_flush_ska_3BB010(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end ska_3BB010 */

/* merge_units: begin func_003BB060 */
#pragma push /* merge_units */
/* Bind the texture pair, reset the batch flags, then append each id to the
 * 512-entry draw list unless it repeats the last entry. */
typedef struct Mgr {
    char pad0[0x14];
    unsigned char f14;
    unsigned char f15;
    unsigned char f16;
    char pad17;
    unsigned int count;
    short list[0x200];
} Mgr;
typedef struct Pair_003BB060 { int a; int b; } Pair_003BB060;
extern void cTexMan_LockVram(Mgr*, int);
extern void TexMan_UploadSlots(Mgr*);

static inline void Push(Mgr* m, int id)
{
    if (m->count < 0x200) {
        if (m->count == 0 || m->list[m->count - 1] != id) {
            m->list[m->count++] = id;
        }
    }
}

void cUserFrameEnv_Activate(Pair_003BB060* p)
{
    Mgr* m;
    cTexMan_LockVram(g_TextureMgr, p->a);
    if (p->b != -1) cTexMan_LockVram(g_TextureMgr, p->b);
    m = g_TextureMgr;
    m->f14 = 1;
    m->f15 = 1;
    m->count = 0;
    m->f16 = 0;
    Push(g_TextureMgr, p->a);
    if (p->b != -1) Push(g_TextureMgr, p->b);
    TexMan_UploadSlots(g_TextureMgr);
}
static inline void merge_flush_func_003BB060(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003BB060 */

/* merge_units: begin func_003BB180 */
#pragma push /* merge_units */
typedef struct Pt2_Dim { char pad[4]; unsigned short w; unsigned short h; } Pt2_Dim;
typedef struct Pt2_Tex { char pad[0x44]; Pt2_Dim* dim; } Pt2_Tex;
typedef struct Pt2_TexTbl { char pad[8]; Pt2_Tex** tex; } Pt2_TexTbl;

extern char g_Video[];
extern void XLib_ClearActiveBuffer(void*, int, int, int, int, int);
void cUserFrameEnv_Clear(int* id, int arg1) {
    Pt2_Dim* d = (*(Pt2_Tex**)((int)((Pt2_TexTbl*)g_TextureMgr)->tex + *id * 4))->dim;
    XLib_ClearActiveBuffer(g_Video, d->w, d->h, arg1, 1, 0);
}
static inline void merge_flush_func_003BB180(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003BB180 */

/* merge_units: begin func_003BB1C0 */
#pragma push /* merge_units */
typedef struct F1RT3BB { int color; int depth; int colorFmt; int depthFmt; unsigned char hasDepth; } F1RT3BB;

extern void Libc_Strcpy(char* dst, const char* src);
extern void Libc_Strcat(char* dst, const char* src);
extern int cTexMan_AddTexture(void* mgr, char* name, int w, int h, int fmt);
void cUserFrameEnv_Init(F1RT3BB* rt, char* name, int w, int h, int fmt, int depth)
{
    char cname[0x40];
    char dname[0x40];
    Libc_Strcpy(cname, name);
    Libc_Strcpy(dname, name);
    Libc_Strcat(dname, "_zbuf");
    rt->colorFmt = fmt == 16 ? 2 : fmt == 24;
    rt->depthFmt = depth == 16 ? 0x3A : depth == 24 ? 0x31 : 0x30;
    rt->hasDepth = depth > 0;
    rt->color = -1;
    rt->depth = -1;
    rt->color = cTexMan_AddTexture(g_TextureMgr, cname, w, h, fmt);
    if (depth) rt->depth = cTexMan_AddTexture(g_TextureMgr, dname, w, h, depth);
}
static inline void merge_flush_func_003BB1C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003BB1C0 */

/* merge_units: begin func_003BB2F0 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "trivial_dtor.h"

/* Deleting destructor with nothing to destroy. */
DEFINE_TRIVIAL_DTOR(cUserFrameEnv_dtor)
static inline void merge_flush_func_003BB2F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003BB2F0 */

/* merge_units: begin func_003BB340 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


/* Slot20 constructor (element ctor used by XLib_ctor). */
Slot20* cUserFrameEnv_ctor(Slot20* self) {
    self->unk00 = -1;
    self->unk04 = -1;
    self->unk08 = 0;
    self->unk0C = 0;
    self->unk10 = 0;
    return self;
}
static inline void merge_flush_func_003BB340(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003BB340 */

/* merge_units: begin func_003BB360 */
#pragma push /* merge_units */
/* 003BB360 cTexture::UploadBoth(unsigned int, unsigned int) (texture.cc), from the prototype DWARF (locals tdata, data,
   dataPtr, sourcePtr, bothSize, mask, temp, i, gif) and k5/m8 drafts. Line 180 (TEX0 TBP0/CBP rewrite) is the head block;
   the CLUT and texel blocks go through the scratchpad with the toSPR/fromSPR DMA channels. */
#pragma cplusplus on

typedef unsigned long u64_t;
typedef struct { u64_t lo, hi; } q128_t __attribute__((aligned(16)));

struct tTDXHeader {
    unsigned short version;
    unsigned short imageFlags;
    unsigned short imageWidth;
    unsigned short imageHeight;
    unsigned short imageDepth;
    unsigned short imageFormat;
    unsigned short imageDstWidth;
    unsigned short imageDstSize;
    unsigned short mapWidth;
    unsigned short mapHeight;
    unsigned short mapDepth;
    unsigned short mapFormat;
    unsigned short mapDstWidth;
    unsigned short mapDstSize;
    unsigned short numMips;
    unsigned short lval;
    unsigned short kval;
    unsigned short numFrames;
    unsigned short numImageBlits;
    unsigned short numMapBlits;
    unsigned short imageVramOffs[5];
    unsigned short mapVramOffs[1];
    unsigned short imageDmaSize;
    unsigned short mapDmaSize;
    unsigned int imageFrameSize;
    unsigned int isPatched;
};

struct tTDXImageFrame {
    unsigned int imageBitBltOffs[5];
    unsigned int mapBitBltOffs[1];
    unsigned char* dmaImage;
    unsigned char* dmaMap;
};

struct tImageDMA {
    q128_t dmaCnt6;
    q128_t regListMode;
    u64_t bitBltBuffData;
    u64_t bitBltBuffCmd;
    q128_t trxPos;
    q128_t trxReg;
    q128_t trxDir;
    q128_t imageMode;
    q128_t dmaRef;
};

struct cTexture {
    char name[65];
    tTDXHeader* info;
    unsigned int flags;
    unsigned int frame;
    u64_t tex01;
    u64_t tex11;
    unsigned char txtrIsVram;
    unsigned char clutIsVram;
    unsigned char vramLock;
    int refCount;
    bool HasMap() const { return info->mapWidth > 0; }
};

extern "C" {
extern char D_00537F80[];
u64_t* cDmaMan_BeginChain_eDmaChannel_int(void* dm, int chan, int size);
void cDmaMan_EndChain_int_ulongP(void* dm, int chan, u64_t* end);
void cTexture_UploadBoth(cTexture* self, unsigned int texAddr, unsigned int clutAddr);
}

static inline tTDXImageFrame* GetFrame(tTDXHeader* info, unsigned int frame) { char* p = (char*)(info + 1); unsigned int f = 0; while (f < frame) { p += info->imageFrameSize; f++; } return (tTDXImageFrame*)p; }

#define R(a) (*(volatile unsigned int*)(a))

void cTexture_UploadBoth(cTexture* self, unsigned int texAddr, unsigned int clutAddr)
{
    /* TEX0: TBP0 <- texAddr, CBP <- clutAddr. The CBP shift is written as its own statement (two-statement form)
       so the zero-extension and the shift share one register, as in retail. */
    {
        unsigned long t;
        unsigned long c;
        c = clutAddr;
        t = self->tex01 & 0xFFF8001FFFFFC000UL;
        self->tex01 = t;
        t |= (unsigned long)texAddr;
        c <<= 37;
        t |= c;
        self->tex01 = t;
    }

    if (self->info->numFrames == 1) {
        self->txtrIsVram = 1;
        self->clutIsVram = 1;
    }
    if (self->flags & 0x400) {
        tTDXImageFrame* tdata;
        tImageDMA* data;
        tImageDMA* dataPtr;
        tImageDMA* sourcePtr;
        int bothSize;
        u64_t mask;
        u64_t temp;
        int i;
        u64_t* gif;

        tdata = GetFrame(self->info, self->frame);
        data = (tImageDMA*)0x70000000;
        mask = 0xFFFFC000FFFFFFFFULL;
        sourcePtr = (tImageDMA*)(tdata + 1);
        if (self->HasMap()) {
            dataPtr = data + self->info->numImageBlits;
            R(0x1000D420) = self->info->mapDmaSize >> 4;
            R(0x1000D480) = (unsigned int)dataPtr;
            R(0x1000D410) = (unsigned int)sourcePtr;
            R(0x1000D400) = 0x100;
            asm volatile ("sync"); /* EE sync: no C equivalent */
            while (R(0x1000D400) & 0x100) {
            }
            sourcePtr++;
            temp = dataPtr->bitBltBuffData & mask;
            dataPtr->bitBltBuffData = temp | ((u64_t)(clutAddr + self->info->mapVramOffs[0]) << 32);
        }
        dataPtr = data;
        R(0x1000D420) = self->info->imageDmaSize >> 4;
        R(0x1000D480) = (unsigned int)dataPtr;
        R(0x1000D410) = (unsigned int)sourcePtr;
        R(0x1000D400) = 0x100;
        asm volatile ("sync"); /* EE sync: no C equivalent */
        while (R(0x1000D400) & 0x100) {
        }
        for (i = 0; i < self->info->numImageBlits; i++) {
            temp = dataPtr->bitBltBuffData & mask;
            dataPtr->bitBltBuffData = temp | ((u64_t)(texAddr + self->info->imageVramOffs[i]) << 32);
            dataPtr++;
        }
        bothSize = self->info->imageDmaSize + self->info->mapDmaSize;
        gif = cDmaMan_BeginChain_eDmaChannel_int(D_00537F80, 2, bothSize);
        R(0x1000D020) = bothSize >> 4;
        R(0x1000D080) = (unsigned int)data;
        R(0x1000D010) = (unsigned int)gif & 0x0FFFFFFF;
        R(0x1000D000) = 0x100;
        asm volatile ("sync"); /* EE sync: no C equivalent */
        gif += bothSize >> 3;
        cDmaMan_EndChain_int_ulongP(D_00537F80, 2, gif);
    }
}
static inline void merge_flush_func_003BB360(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003BB360 */

/* merge_units: begin func_003BB620 */
#pragma push /* merge_units */
/* Set the 1-bit field at bit 5 and the 3-bit field at bits 6..8 of the 64-bit
 * register word at +0x58 from flag bits 2/3 of g_DrawMode. */
typedef struct Obj003BB620 {
    char pad[0x58];
    unsigned long reg;              /* 0x58 */
} Obj003BB620;

extern int g_DrawMode;

unsigned long* cTexture_GetTEX1_1(Obj003BB620* self)
{
    unsigned int enable;
    unsigned int mode;
    unsigned char bit4;
    unsigned char bit8;
    int flags;
    enable = 0;
    mode = 0;
    flags = g_DrawMode;
    bit4 = (flags & 4) != 0;
    bit8 = (flags & 8) != 0;
    if (flags & 0xC) {
        enable = 1;
        if (bit4) mode = 4;
        else if (bit8) mode = 5;
    }
    self->reg &= ~(unsigned long)0x1E0;
    self->reg |= ((unsigned long)enable << 5) | ((unsigned long)mode << 6);
    return &self->reg;
}
static inline void merge_flush_func_003BB620(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003BB620 */

/* merge_units: begin func_003BB6B0 */
#pragma push /* merge_units */
/* Attach an info header to a texture entry and mark it. */
void cTexture_SetReallocData(TexEntry* self, TexInfo* info) {
    self->info = info;
    self->flags = self->flags | 0x1000;
    self->unk60 = 0;
    self->unk61 = 0;
}
static inline void merge_flush_func_003BB6B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003BB6B0 */

/* merge_units: begin func_003BB6D0 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "alloc_guard.h"
#pragma pop
#pragma cplusplus on
/* cTexture_Init_charP_int_int_int_etc: creates a texture header for a w x h image of the given pixel size
 * (GS block-aligned byte size, buffer width, PSM index) and builds the texture's GS
 * registers from it (cTexture_Init_charP_tTDXHeaderP_uint, cTexture_Init_charP_tTDXHeaderP_uint.c). */
typedef struct THdr6D0 {
    char pad00[4];
    unsigned short w;       /* 0x04 */
    unsigned short h;       /* 0x06 */
    unsigned short bpp;     /* 0x08 */
    unsigned short psm;     /* 0x0A */
    unsigned short tbw;     /* 0x0C */
    unsigned short size;    /* 0x0E */
    char pad10[0x22 - 0x10];
    unsigned short n22;     /* 0x22 */
    char pad24[0x40 - 0x24];
} THdr6D0;
struct Tex6D0;
extern "C" {
extern char D_004BD020[];
void* cMemMan_Allocate(int pool, int size, char* file, int line);
#if 0 /* merge_units */
void cTexture_Init_charP_tTDXHeaderP_uint(Tex6D0* self, const char* name, THdr6D0* hdr, int flags);
#endif /* merge_units */
struct Tex; /* merge_units */
struct TexHdr_003BBA10; /* merge_units */
void cTexture_Init_charP_tTDXHeaderP_uint(Tex* self, const char* name, TexHdr_003BBA10* hdr, int flags); /* merge_units */
#define cTexture_Init_charP_tTDXHeaderP_uint(a0, a1, a2, a3) (cTexture_Init_charP_tTDXHeaderP_uint((Tex *)(a0), (a1), (TexHdr_003BBA10 *)(a2), (a3))) /* merge_units */



void cTexture_Init_charP_int_int_int_etc(Tex6D0* self, const char* name, int w, int h, int bpp, int flags);
}
/* byte/quadword clear loop with addi counters (as in skybox_3BBBC0.c); not expressible in C */
static inline void MemClear_B6D0(void* d0, int n0)
{
    int n = n0;
    void* dst = d0;
    asm volatile {
        .set noreorder
        blez n, done
        nop
        andi $a0, dst, 0xF
        andi $v0, n, 0xF
        or $a0, $a0, $v0
        nop
        bgtz $a0, bytes
        srl $v0, n, 4
        nop
        blez $v0, bytes
        nop
    quads:
        addi $v0, $v0, -1
        sq $zero, 0(dst)
        bgtz $v0, quads
        addiu dst, dst, 0x10
        b done
        nop
    bytes:
        addi n, n, -1
        sb $zero, 0(dst)
        bgtz n, bytes
        addiu dst, dst, 1
    done:
        .set reorder
    }
}
static inline void* Alloc_B6D0(int n, int line) { AllocGuard g; return cMemMan_Allocate(0, n, D_004BD020, line); }
static inline int BlockW(int bpp)
{
    return (bpp == 32 || bpp == 24) ? 8 : (bpp == 16) ? 16 : (bpp == 8) ? 16 : 32;
}
static inline int BlockH(int bpp)
{
    return (bpp == 32 || bpp == 24) ? 8 : (bpp == 16) ? 8 : (bpp == 8) ? 16 : 16;
}
static inline int BlockShift(int bpp)
{
    return (bpp == 32 || bpp == 24) ? 6 : (bpp == 16) ? 7 : (bpp == 8) ? 8 : 9;
}

extern "C" void cTexture_Init_charP_int_int_int_etc(Tex6D0* self, const char* name, int w, int h, int bpp, int flags)
{
    int psm;
    THdr6D0* hdr;
    if (bpp == 16) psm = 2;
    else if (bpp == 24) psm = 1;
    else psm = 0;
    hdr = (THdr6D0*)Alloc_B6D0(0x40, 0x5E);
    MemClear_B6D0(hdr, 0x40);
    hdr->w = w;
    hdr->h = h;
    flags |= 0x1000;
    hdr->bpp = bpp;
    hdr->psm = psm;
    hdr->tbw = (w >> 6) <= 0 ? 1 : w >> 6;
    {
        unsigned int bw, bh;
        int aw, ah;
        int sh;
        w = (w < h) ? h : w;
        bw = BlockW(bpp);
        bh = BlockH(bpp);
        aw = bw * ((int)(w + bw - 1) / (int)bw);
        ah = bh * ((int)(h + bh - 1) / (int)bh);
        sh = BlockShift(bpp);
        hdr->size = (aw * ah) >> sh;
    }
    hdr->n22 = 1;
    cTexture_Init_charP_tTDXHeaderP_uint(self, name, hdr, flags);
}
#undef cTexture_Init_charP_tTDXHeaderP_uint /* merge_units */
static inline void merge_flush_func_003BB6D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003BB6D0 */

/* merge_units: begin func_003BBA10 */
#pragma push /* merge_units */
typedef struct TexHdr_003BBA10 {
    char pad00[4];
    unsigned short w;       /* 0x04 */
    unsigned short h;       /* 0x06 */
    unsigned short bpp;     /* 0x08 */
    unsigned short psm;     /* 0x0A */
    unsigned short tbw;     /* 0x0C */
    unsigned short size;    /* 0x0E */
    unsigned short n10;     /* 0x10 */
    char pad12[4];
    unsigned short cpsm;    /* 0x16 */
    char pad18[4];
    unsigned short n1C;
    unsigned short n1E;
    unsigned short n20;
    unsigned short n22;
} TexHdr_003BBA10;

typedef struct Tex {
    char name[0x44];
    TexHdr_003BBA10* hdr;            /* 0x44 */
    int flags;              /* 0x48 */
    int count;              /* 0x4C */
    unsigned long tex0;     /* 0x50 */
    unsigned long tex1;     /* 0x58 */
    unsigned char b60;
    unsigned char b61;
    char pad62[2];
    int n64;
} Tex;

#if 0 /* merge_units */
extern void Libc_Strcpy(char* d, const char* s);
#endif /* merge_units */
#define Libc_Strcpy(a0, a1) (Libc_Strcpy((a0), (a1))) /* merge_units */

static inline int HasClut(Tex* t) { return (*(TexHdr_003BBA10**)((char*)t + 0x44))->n10 > 0; }

void cTexture_Init_charP_tTDXHeaderP_uint(Tex* self, const char* name, TexHdr_003BBA10* hdr, int flags)
{
    if (hdr) {
        unsigned char tcc;
        unsigned char a;
        int tw;
        int th;
        int v;
        Libc_Strcpy(self->name, name);
        self->hdr = hdr;
        self->count = 0;
        self->flags = flags;
        tcc = 1; a = 1; if (self->hdr->bpp != 32 && !(self->flags & 0x100)) a = 0;
        if (!a && !(self->flags & 0x200)) tcc = 0;
        tw = 0;
        th = 0;
        v = self->hdr->w;
        while (v > 1) { v >>= 1; tw++; }
        v = self->hdr->h;
        while (v > 1) { v >>= 1; th++; }
        self->tex0 = ((unsigned long)self->hdr->tbw << 14) | ((unsigned long)self->hdr->psm << 20) |
                     ((long)tw << 26) | ((long)th << 30) | ((unsigned long)tcc << 34) |
                     ((unsigned long)self->hdr->cpsm << 51) | ((unsigned long)HasClut(self) << 61);
        self->tex1 = ((unsigned long)self->hdr->n1C << 2) | 0x200 | ((unsigned long)self->hdr->n1E << 19) |
                     ((unsigned long)self->hdr->n20 << 32);
        self->b60 = 0;
        self->b61 = 0;
        self->n64 = 1;
    }
}
#undef Libc_Strcpy /* merge_units */
static inline void merge_flush_func_003BBA10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003BBA10 */

/* merge_units: begin func_003BBBC0 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
void* cFileMan_dtor(void*, short);                            
int cFileMan_ctor_charP_cFileIOP_bool(char *, char *, int, int);                    
int XLib_RequestDeleteDmaData(char *, int, int);                       
int cFileStreamMan_StreamRequestFlush_cFileManR_eStreamMode(int, char *, int);                       
int GetFileStreamMan();                                
#if 0 /* merge_units */
int operator_delete(char * );
#endif /* merge_units */
#define operator_delete(a0) (operator_delete((void *)(a0))) /* merge_units */
                          
int sprintf(char *, char *, char * );                        
#if 0 /* merge_units */
extern char g_Video;
#endif /* merge_units */
extern char g_Video []; /* merge_units */
#define g_Video (*(char*)&g_Video) /* merge_units */


char * cTexture_dtor(char * arg0, short arg1) {
    int spD0[32];
    int sp30[40];
    int temp_v1;

    if (arg0 != NULL) {
        temp_v1 = F_(arg0, 0x48, int);
        if (temp_v1 & 0x1000) {
            if (temp_v1 & 0x2000) {
                sprintf(spD0, "%s.TDX", arg0);
                cFileMan_ctor_charP_cFileIOP_bool(sp30, spD0, 0, 0);
                cFileStreamMan_StreamRequestFlush_cFileManR_eStreamMode(GetFileStreamMan(), sp30, 1);
                cFileMan_dtor(sp30, -1);
            } else {
                XLib_RequestDeleteDmaData(&g_Video, F_(arg0, 0x44, int), -1);
            }
        }
        if (arg1 > 0) {
            operator_delete(arg0);
        }
    }
    return arg0;
}
#undef operator_delete /* merge_units */
#undef g_Video /* merge_units */
static inline void merge_flush_func_003BBBC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003BBBC0 */

/* merge_units: begin func_003BBC90 */
#pragma push /* merge_units */
static inline void MemClear_3BB(void* d0, int n0) { int n = n0; void* dst = d0;
    asm {
        .set noreorder
        blez n, done
        nop
        andi $a1, dst, 0xF
        andi $v1, n, 0xF
        or $a1, $a1, $v1
        nop
        bgtz $a1, bytes
        srl $v1, n, 4
        nop
        blez $v1, bytes
        nop
        nop
    quads:
        addi $v1, $v1, -1
        sq $zero, 0(dst)
        bgtz $v1, quads
        addiu dst, dst, 0x10
        b done
        nop
    bytes:
        addi n, n, -1
        sb $zero, 0(dst)
        bgtz n, bytes
        addiu dst, dst, 1
        .set reorder
    done:
    }
}
#pragma opt_propagation off
void* cTexture_ctor(void* d)
{
    MemClear_3BB(d, 0x70);
    return d;
}
#pragma opt_propagation reset
static inline void merge_flush_func_003BBC90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003BBC90 */
