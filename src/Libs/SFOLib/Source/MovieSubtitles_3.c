/*
 * Libs/SFOLib/Source/MovieSubtitles: 14 files, 00412050-00412600
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00412050 */
#pragma push /* merge_units */
#include "types.h"
#include "MovieSubtitles_types.h"

/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


/* Resets the block to its default state. */
void cMovieSubtitles_ResetText(SubtitleBlock* b) {
    b->base = 0;
    b->unk90 = 0;
    b->unk6C = 0;
    b->unk64 = 0;
    b->unk94 = 0;
    b->unk70 = 0;
    b->unk68 = 0;
    b->unk98 = 0;
    b->unk74 = 0;
    b->color.x = 1.0f;
    b->color.y = 1.0f;
    b->color.z = 1.0f;
    b->color.w = 1.0f;
    b->unk9C = 0x749dc5ae;
    b->unkA0 = -1.0f;
    b->unkA4 = 3;
    b->unkA8 = 1;
    b->unkAC = 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00412050(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_00412050 */

/* merge_units: begin func_004120C0 */
#pragma push /* merge_units */
#pragma optimization_level 1

typedef struct Cursor {
    char pad[0x64];
    int count;
    int current;
} Cursor;

/* Advances current while below count. */
void cSubtitleFeed_NextItem(Cursor* c) {
    if (c->current < c->count) c->current++;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_004120C0(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_004120C0 */

/* merge_units: begin func_004120F0 */
#pragma push /* merge_units */
typedef struct { char pad[0x13C]; int value; } Entry140; /* size 0x140 */
typedef struct { char pad[0x60]; Entry140* entries; char pad64[4]; int current; } Table;

/* Returns the value of the current 0x140-byte entry. */
int cSubtitleFeed_GetLanguage(Table* t)
{
    return t->entries[t->current].value;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_004120F0(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_004120F0 */

/* merge_units: begin func_00412110 */
#pragma push /* merge_units */
/* Return the final float field of the selected subtitle transform. */
float cSubtitleFeed_GetEndTime(SubtitleTransformTable* table)
{
    return table->entries[table->current].unk134;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00412110(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_00412110 */

/* merge_units: begin func_00412130 */
#pragma push /* merge_units */
typedef struct Entry140_00412130 {
    char pad[0x130];
    float value;
    char pad2[0xC];
} Entry140_00412130;

typedef struct EntryTable {
    char pad[0x60];
    Entry140_00412130* entries;
    int unk64;
    int current;
} EntryTable;

/* Returns the float at +0x130 of the current 0x140-byte entry. */
float cSubtitleFeed_GetStartTime(EntryTable* t) {
    return t->entries[t->current].value;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00412130(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_00412130 */

/* merge_units: begin func_00412150 */
#pragma push /* merge_units */
/* Copies a four-float vector. */
SubVec4* tRGBA_opAssign(SubVec4* dst, SubVec4* src) {
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
    dst->w = src->w;
    return dst;
}

char* cSubtitleFeed_GetColor(SubtitleBlock* b) {
    return b->unk50;
}

/* Address of column col in the current row (rows of 320 bytes, columns of 100 bytes). */
int cSubtitleFeed_GetText(SubtitleBlock* b, int col) {
    int row = b->unk68;
    int base = b->base;
    return (base + (row * 320)) + (col * 100);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00412150(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_00412150 */

/* merge_units: begin func_004121D0 */
#pragma push /* merge_units */
typedef struct { char pad[0x12C]; int unk12C; char pad130[0x10]; } Entry004121D0; /* 0x140 */
typedef struct { char pad[0x60]; Entry004121D0* entries; int unk64; int current; } Obj004121D0;
/* Return field 0x12C of the current entry. */
int cSubtitleFeed_GetNumLines(Obj004121D0* obj)
{
    return obj->entries[obj->current].unk12C;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_004121D0(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_004121D0 */

/* merge_units: begin func_004121F0 */
#pragma push /* merge_units */
typedef struct Entry140_004121F0 {
    char pad000[0x138];
    int value; /* 0x138 */
    char pad13C[4];
} Entry140_004121F0; /* size 0x140 */

typedef struct EntryTable_004121F0 {
    char pad00[0x60];
    Entry140_004121F0* entries; /* 0x60 */
    char pad64[4];
    int current;       /* 0x68 */
} EntryTable_004121F0;

/* Returns the value field of the current entry. */
int cSubtitleFeed_GetDisplayFlags(EntryTable_004121F0* t) {
    return t->entries[t->current].value;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_004121F0(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_004121F0 */

/* merge_units: begin func_00412210 */
#pragma push /* merge_units */
/* True while the current row is below unk64. */
int cSubtitleFeed_ItemPending(SubtitleBlock* b) {
    return b->unk68 < b->unk64;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00412210(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_00412210 */

/* merge_units: begin func_00412220 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "alloc_guard.h"
#pragma pop

/* library prototypes shared by the blocks below (C linkage) */
int cMemMan_Deallocate();
int strlen(const char *);

typedef struct Sub412220 {
    char pad00[0x50];
    void* src;          /* 0x50 */
    char pad54[0x60 - 0x54];
    char* lines[3];     /* 0x60 */
    int pos[3];         /* 0x6C */
    int count;          /* 0x78 */
    char pad7C[4];
    SubVec4 color;      /* 0x80 */
    int lens[3];        /* 0x90 */
    float f9C;          /* 0x9C */
    float fA0;          /* 0xA0 */
    int iA4;            /* 0xA4 */
    int iA8;            /* 0xA8 */
    char padAC[0xB4 - 0xAC];
    int iB4;            /* 0xB4 */
} Sub412220;

#if 0 /* merge_units */
extern int cSubtitleFeed_ItemPending(void* src);
#endif /* merge_units */
#define cSubtitleFeed_ItemPending(a0) (cSubtitleFeed_ItemPending((SubtitleBlock *)(a0))) /* merge_units */


#if 0 /* merge_units */
extern int cSubtitleFeed_GetDisplayFlags(void* src);
#endif /* merge_units */
#define cSubtitleFeed_GetDisplayFlags(a0) (cSubtitleFeed_GetDisplayFlags((EntryTable_004121F0 *)(a0))) /* merge_units */


#if 0 /* merge_units */
extern int cSubtitleFeed_GetNumLines(void* src);
#endif /* merge_units */
#define cSubtitleFeed_GetNumLines(a0) (cSubtitleFeed_GetNumLines((Obj004121D0 *)(a0))) /* merge_units */


#if 0 /* merge_units */
extern char* cSubtitleFeed_GetText(void* src, int col);
#endif /* merge_units */
#define cSubtitleFeed_GetText(a0, a1) ((char *)cSubtitleFeed_GetText((SubtitleBlock *)(a0), (a1))) /* merge_units */


#if 0 /* merge_units */
extern SubVec4* cSubtitleFeed_GetColor(void* src);
#endif /* merge_units */
#define cSubtitleFeed_GetColor(a0) ((SubVec4 *)cSubtitleFeed_GetColor((SubtitleBlock *)(a0))) /* merge_units */


extern SubVec4* tRGBA_opAssign(SubVec4* dst, SubVec4* src);
#if 0 /* merge_units */
extern float cSubtitleFeed_GetStartTime(void* src);
#endif /* merge_units */
#define cSubtitleFeed_GetStartTime(a0) (cSubtitleFeed_GetStartTime((EntryTable *)(a0))) /* merge_units */


#if 0 /* merge_units */
extern float cSubtitleFeed_GetEndTime(void* src);
#endif /* merge_units */
#define cSubtitleFeed_GetEndTime(a0) (cSubtitleFeed_GetEndTime((SubtitleTransformTable *)(a0))) /* merge_units */


#if 0 /* merge_units */
extern int cSubtitleFeed_GetLanguage(void* src);
#endif /* merge_units */
#define cSubtitleFeed_GetLanguage(a0) (cSubtitleFeed_GetLanguage((Table *)(a0))) /* merge_units */


#if 0 /* merge_units */
extern void cSubtitleFeed_NextItem(void* src);
#endif /* merge_units */
#define cSubtitleFeed_NextItem(a0) (cSubtitleFeed_NextItem((Cursor *)(a0))) /* merge_units */


#if 0 /* merge_units */
extern void cMovieSubtitles_ResetText(Sub412220* self);
#endif /* merge_units */
#define cMovieSubtitles_ResetText(a0) (cMovieSubtitles_ResetText((SubtitleBlock *)(a0))) /* merge_units */



void cMovieSubtitles_FirstFrame(Sub412220* self) {
    int i;
    self->iB4 = 0;
    if (cSubtitleFeed_ItemPending(self->src)) {
        self->iA4 = cSubtitleFeed_GetDisplayFlags(self->src);
        self->count = cSubtitleFeed_GetNumLines(self->src);
        for (i = 0; i < self->count; i++) {
            self->lines[i] = cSubtitleFeed_GetText(self->src, i);
            self->lens[i] = strlen(self->lines[i]);
            self->pos[i] = 0;
        }
        tRGBA_opAssign(&self->color, cSubtitleFeed_GetColor(self->src));
        self->f9C = cSubtitleFeed_GetStartTime(self->src);
        self->fA0 = cSubtitleFeed_GetEndTime(self->src);
        self->iA8 = cSubtitleFeed_GetLanguage(self->src);
        cSubtitleFeed_NextItem(self->src);
    } else {
        cMovieSubtitles_ResetText(self);
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00412220(void) {}
#undef cSubtitleFeed_ItemPending /* merge_units */
#undef cSubtitleFeed_GetDisplayFlags /* merge_units */
#undef cSubtitleFeed_GetNumLines /* merge_units */
#undef cSubtitleFeed_GetText /* merge_units */
#undef cSubtitleFeed_GetColor /* merge_units */
#undef cSubtitleFeed_GetStartTime /* merge_units */
#undef cSubtitleFeed_GetEndTime /* merge_units */
#undef cSubtitleFeed_GetLanguage /* merge_units */
#undef cSubtitleFeed_NextItem /* merge_units */
#undef cMovieSubtitles_ResetText /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00412220 */

/* merge_units: begin func_00412320 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(10)

struct VBig_412320 { char pad[0x8A74]; virtual void dtor(int f); };
typedef struct { void* buf; int n; int cap; } Buf_412320;
typedef struct { char pad[0x60]; void* p60; } Sub_412320;
typedef struct { char pad[0x110]; } Slot_412320;
typedef struct { char pad[0x2F6]; char f2F6; } Row_412320;
typedef struct {
    Buf_412320 bufs[2]; char pad18[0x1C - 0x18]; int f1C; int f20; char pad24[0x34 - 0x24];
    unsigned char f34; char pad35[0x50 - 0x35]; Sub_412320* p50; VBig_412320* p54;
} Self_412320;
extern "C" {
extern char D_004BEE90[];
extern Slot_412320 g_Video[];
extern int D_00538C60;
extern int D_00538C64;
extern char D_00538C68;
void sceGsSyncPath(int a, int b, int c, int d);
}
static inline void Free_412320(void* p, int line) { AllocGuard g; cMemMan_Deallocate(0, p, D_004BEE90, line); }
static inline void SubDtor_412320(Sub_412320* s) { if (s) { if (s->p60) Free_412320(s->p60, 0x29A); } }

extern "C" void cMovieSubtitles_Purge(Self_412320* self)
{
    int i;
    D_00538C68 = 1;
    D_00538C64--;
    D_00538C60--;
    {
        int idx = D_00538C60;
        ((Row_412320*)&g_Video[idx])->f2F6 = 1;
        sceGsSyncPath(0, 0, idx, 1);
    }
    for (i = 0; i < 2; i++) {
        Free_412320(self->bufs[i].buf, 0x94);
        self->bufs[i].buf = 0;
        self->bufs[i].n = 0;
        self->bufs[i].cap = 0;
    }
    {
        Sub_412320* p = self->p50;
        if (p) {
            { AllocGuard g; SubDtor_412320(p); cMemMan_Deallocate(0, p, D_004BEE90, 0x9C); }
            self->p50 = 0;
        }
    }
    {
        VBig_412320* q = self->p54;
        if (q) {
            { AllocGuard g; q->dtor(-1); cMemMan_Deallocate(0, q, D_004BEE90, 0xA2); }
            self->p54 = 0;
        }
    }
    self->f1C = 0;
    self->f20 = 0;
    self->f34 = 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00412320(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_00412320 */

/* merge_units: begin func_00412600 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#pragma pop

#pragma opt_rotateloops off
#pragma opt_strength_reduction off
#pragma opt_unroll_loops off
#pragma cplusplus on
#pragma inline_depth(10)

struct Col { float r, g, b, a; Col() {} Col(float x, float y, float z, float w) { r = x; g = y; b = z; a = w; } };
struct Subs {
    char text[0x40];
    unsigned char mode;
    char pad41[3];
    int lang;
    char pad48[8];
    Col col;
    int f60, f64, f68;
    char pad6C[4];
};
struct VBig { char pad[0x8A74]; void* vtbl; char pad8A78[8]; };
struct IdList { char pad[0x16]; unsigned char f16; char pad17; unsigned int n; short ids[0x200]; };
struct Buf { char* buf; char* aligned; char* end; };
struct Slot { Col color; char padF0[0xF0 - 0x10]; int fF0; int fF4; float fF8; char padFC[0x104 - 0xFC]; char b104; char b105; char b106; char pad107[0x110 - 0x107]; };
struct Mtx { __int128 r[4]; };
struct Render { char pad0[0x1F0]; Slot slots[8]; char pad[0xA80 - 0x1F0 - 8 * 0x110]; Mtx mtx[0x14]; };
struct Self {
    Buf bufs[2];
    int f18, f1C, f20;
    int f24[4];
    unsigned char f34;
    char pad35[0xB];
    Col rect;
    Subs* p50;
    VBig* p54;
    char pad58[8];
    int f60[3];
    int f6C[3];
    char pad78[8];
    Col col80;
    int f90[3];
    float f9C;
    float fA0;
    int fA4;
    int fA8;
    unsigned char fAC;
    char padAD[3];
    unsigned char fB0;
    char padB1[3];
    int fB4;
};

extern "C" {
extern char D_004BEEE8[];
extern void* D_004E08B8[];
extern int D_0055C5D0;
#if 0 /* merge_units */
extern char g_Video[];
#endif /* merge_units */
#define g_Video ((char*)&g_Video) /* merge_units */

extern IdList* g_TextureMgr;
void* cMemMan_Allocate(int pool, unsigned int size, char* file, int line);
void FlushCache(int);
void cFont_ctor(VBig*);
void cFont_Load(VBig*, int*, const char*);
void cTexMan_EndBatch(IdList*);
void XLib_NextFrame(void*);
void cSubtitleFeed_LoadINI(Subs* self, void* file, int lang);
}
/* retail's hand-written memclear (addi + sq zero), inlined from a shared helper */
static inline void MemClear(void* dst, int n) {
    asm {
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
static inline void* Alloc(unsigned int size, int line) { AllocGuard g; return cMemMan_Allocate(0, size, D_004BEE90, line); }

static inline Subs* NewSubs(void) {
    Subs* s = (Subs*)Alloc(sizeof(Subs), 0x74);
    if (s) {
        s->lang = 0;
        s->col.r = 1.0f; s->col.g = 1.0f; s->col.b = 1.0f; s->col.a = 0.5f;
        s->f60 = 0; s->f64 = 0; s->f68 = 0;
        MemClear(s, 0x40);
    }
    return s;
}

static inline VBig* NewVBig(void) {
    VBig* v = (VBig*)Alloc(sizeof(VBig), 0xB4);
    if (v) {
        cFont_ctor(v);
        v->vtbl = D_004E08B8;
    }
    return v;
}

static inline void AddId(IdList* l, int id) {
    if (l->n < 0x200) {
        if (l->n == 0 || l->ids[l->n - 1] != id) {
            l->ids[l->n++] = id;
        }
    }
}

#define SlotAt(i) ((Slot*)(g_Video + 0x1F0 + (i) * 0x110))
static inline Mtx* MtxAt(int i) { return &((Render*)g_Video)->mtx[i]; }
static inline void GQR(void* d, void* s) { __int128 qa, qb; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); }
static inline void UM(void* p) { int t; __asm__ volatile("sqc2 $vf0, 0x30(%1); qmfc2.ni %0, $vf0; pcpyud %0, %0, $zero; sq %0, 0x10(%1); pexcw %0, %0; sq %0, 0x20(%1); pcpyud %0, %0, $zero; sq %0, 0x0(%1)" : "=&r"(t) : "r"(p) : "memory"); }

extern "C" void cMovieSubtitles_Init(Self* self, void* file, int lang)
{
    int i;
    for (i = 0; i < 3; i++) {
        i[self->f60] = 0;
        i[self->f90] = 0;
        i[self->f6C] = 0;
    }
    self->col80 = Col(1.0f, 1.0f, 1.0f, 1.0f);
    self->f9C = 1.0e32f;
    self->fA0 = -1.0f;
    self->fA4 = 3;
    self->fA8 = 1;
    self->fAC = 0;
    { int i; for (i = 0; i < 2; i++) {
        Buf* b = &self->bufs[i];
        b->buf = (char*)Alloc(0x7280, 0x5E);
        b->aligned = (char*)(((int)b->buf + 0x7F) / 0x80 * 0x80);
        b->end = b->buf + 0x7280;
    } }
    FlushCache(0);
    { int i; for (i = 0; i < 4; i++) i[self->f24] = 0; }
    self->f18 = 0;
    self->f1C = 0;
    self->f20 = 0;
    self->f34 = 0;
    self->fB4 = 0;
    self->fB0 = 0;
    self->p50 = NewSubs();
    cSubtitleFeed_LoadINI(self->p50, file, lang);
    {
        const char* name = self->p50->text;
        if (*name != 0) asm { .set reorder } /* empty scheduling barrier: keeps the retail b/nop branch shape */ else name = 0;
        if (self->p54 == 0) {
            if (name == 0) name = D_004BEEE8;
            self->p54 = NewVBig();
            cFont_Load(self->p54, &D_0055C5D0, name);
            { IdList* l = g_TextureMgr; l->n = 0; l->f16 = 0; }
            AddId(g_TextureMgr, *(int*)self->p54);
            cTexMan_EndBatch(g_TextureMgr);
            XLib_NextFrame(g_Video);
            XLib_NextFrame(g_Video);
        }
    }
    self->rect.r = 20.0f; self->rect.g = 20.0f; self->rect.b = 600.0f; self->rect.a = 440.0f;
    D_00538C60++;
    { Slot* s = SlotAt(D_00538C60); s->b106 = 1; }
    {
        Slot* s = SlotAt(D_00538C60);
        s->color.r = self->rect.r;
        s->color.g = self->rect.g;
        s->color.b = self->rect.b;
        s->color.a = self->rect.a;
        s->b105 = 1;
        s->b106 = 1;
    }
    {
        Slot* s = SlotAt(D_00538C60);
        s->fF0 = 0;
        s->fF8 = 1.0f;
        s->b106 = 1;
        s->b104 = 1;
    }
    { int i = D_00538C64; GQR(MtxAt(i + 1), MtxAt(i)); }
    D_00538C64++;
    UM(MtxAt(D_00538C64));
    D_00538C68 = 1;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00412600(void) {}
#undef g_Video /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00412600 */

/* merge_units: begin func_00412BF0 */
#pragma push /* merge_units */
extern void operator_delete(void* allocation);

/* Empty deleting destructor; the object's concrete type is not yet known. */
void* cMovieSubtitles_dtor(void* self, short deleteFlag) {
    if (self != 0 && deleteFlag > 0) {
        operator_delete(self);
    }
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00412BF0(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_00412BF0 */

/* merge_units: begin func_00412C40 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
int std_basic_string_char_char_traits_char_ctor_charP(char *, int);                 
void* String_Dtor(void*, short);                            
int std_basic_string_char_char_traits_char_find_basicstringR_uint(int, char *, int);                     
extern char D_004BEDF8[];
extern char D_004BEE08[];
extern char D_004BEE10[];
extern char D_004BEE18[];
extern char D_004BEE20[];
extern char D_004BEE28[];
extern char D_004BEE30[];
extern char D_004BEE40[];
static void * const dat_004BEE50[16] = { (void*)D_004BEDF8, (void*)0x0, (void*)D_004BEE08, (void*)0x1, (void*)D_004BEE10, (void*)0x2, (void*)D_004BEE18, (void*)0x3, (void*)D_004BEE20, (void*)0x4, (void*)D_004BEE28, (void*)0x5, (void*)D_004BEE30, (void*)0x6, (void*)D_004BEE40, (void*)0x7 };

int nSubtitles_GetLanguageId(int arg0) {
    int var_s4;
    int var_s3;
    int temp_s2;
    int sp60[4];
    char *var_s1;

    var_s4 = 0;
    var_s3 = 0;
    var_s1 = &(*(char*)dat_004BEE50);
loop_1:
    std_basic_string_char_char_traits_char_ctor_charP(sp60, F_(var_s1, 0x0, int));
    temp_s2 = ~std_basic_string_char_char_traits_char_find_basicstringR_uint(arg0, sp60, 0) != 0;
    String_Dtor(sp60, 0);
    if (temp_s2 != 0) {
        var_s4 = F_(var_s1, 0x4, int);
    } else {
        var_s3 += 1;
        var_s1 += 8;
        if (var_s3 < 8) {
            goto loop_1;
        }
    }
    return var_s4;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00412C40(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_00412C40 */
