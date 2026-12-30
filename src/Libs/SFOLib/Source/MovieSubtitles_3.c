/*
 * Libs/SFOLib/Source/MovieSubtitles: 17 files, 00411860-00412050
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

#include "region.h"
/* merge_units: begin func_00411860 */
#pragma push /* merge_units */
#include "types.h"

/* library prototypes shared by the blocks below (C linkage) */
int sprintf(void *, const void *, ...);
int strlen(const char *);

#pragma cplusplus on

typedef struct DmaBuf {
    int unk00;
    unsigned int packet; /* 0x04 */
    int unk08;
} DmaBuf; /* size 0x0C */

typedef struct DblBuf {
    DmaBuf bufs[2];        /* 0x00 */
    int current;           /* 0x18 */
    unsigned int tag;      /* 0x1C */
    unsigned int cur;      /* 0x20 */
    unsigned long long* tags[4]; /* 0x24 */
} DblBuf;

extern "C" void cMovieSubtitles_PatchDma(DblBuf* db, int i, int j) {
    unsigned long long* p = db->tags[j + i * 2];
    bool other;
    *p &= 0x8FFFFFFF;
    *p |= 0x20000000;
    other = !db->current;
    *p |= (unsigned long long)db->bufs[other].packet << 32;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00411860(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00411860 */

/* merge_units: begin func_004118E0 */
#pragma push /* merge_units */
#pragma cplusplus on

typedef unsigned long long u64_18E0;
typedef struct Vec_18E0 { float x, y, z, w; } Vec_18E0;
typedef struct DmaBuf_18E0 { int unk00; u64_18E0* packet; int unk08; } DmaBuf_18E0;
typedef struct TexEnt_18E0 { char pad[0x50]; u64_18E0 tex0; } TexEnt_18E0;
typedef struct TexMgr_18E0 { char pad[8]; TexEnt_18E0** ents; } TexMgr_18E0;
typedef struct Font_18E0 { int tex; } Font_18E0;
typedef struct Sub_18E0 {
    DmaBuf_18E0 bufs[2];  /* 0x00 */
    int current;          /* 0x18 */
    u64_18E0* pkt;        /* 0x1C */
    u64_18E0* base;       /* 0x20 */
    int a, b, c, d;       /* 0x24 */
    unsigned char ready;  /* 0x34 */
    char pad35[0xB];
    char f40[8];          /* 0x40 */
    float w;              /* 0x48 */
    float h;              /* 0x4C */
    char pad50[4];
    Font_18E0* font;      /* 0x54 */
    char pad58[8];
    char* text[REGION_KSEL(REGION_SEL(3, 4), 4)];        /* 0x60 */
    char* cur[REGION_KSEL(REGION_SEL(3, 4), 4)];         /* 0x6C */
    int count;            /* 0x78 */
    char pad7C[REGION_KSEL(REGION_SEL(4, 0xC), 0xC)];
    Vec_18E0 color;       /* 0x80 */
    char pad90[REGION_KSEL(REGION_SEL(0x14, 0x18), 0x18)];
    int flags;            /* 0xA4 */
    char padA8[4];
    unsigned char active; /* 0xAC */
    char padAD[REGION_KSEL(REGION_SEL(3, 0xF), 0xF)];
    unsigned char showTime; /* 0xB0 */
    char padB1[3];
    float time;           /* 0xB4 */
} Sub_18E0;

extern "C" {
#if REGION_PAL || REGION_KOR
extern unsigned char D_pal_00567888; /* PAL: 50 Hz video mode */
#endif
extern TexMgr_18E0* g_TextureMgr;
extern char D_004BEF10[];
extern char D_004BEF20[];
extern u64_18E0* cTexture_GetTEX1_1(TexEnt_18E0* e);
extern void cSubtitleFont_GetBounds(Font_18E0* f, const char* s, const char* end, float* w, float* h);
extern u64_18E0* cSubtitleFont_Display(Font_18E0* f, u64_18E0* pkt, float x, const char* s, float y, Vec_18E0* color, void* p, const char* end);
extern float Libc_Fmodf(float a, float b);
extern void FlushCache(int mode);
extern void DIntr(void);
extern void EIntr(void);
}

#pragma opt_dead_assignments off
static inline bool CanDraw(Sub_18E0* s) { return s->font != 0 && s->active != 0; }
extern "C" void cMovieSubtitles_Render(Sub_18E0* self)
{
    if (self->ready) {
        self->pkt++;
        self->pkt++;
        self->pkt++;
        self->pkt++;
#if REGION_KOR
        { /* Korean reads the font's texture index once */
        int ti = self->font->tex;
        *self->pkt++ = g_TextureMgr->ents[ti]->tex0;
        *self->pkt++ = 6;
        *self->pkt++ = *cTexture_GetTEX1_1(g_TextureMgr->ents[ti]);
        }
#else
        *self->pkt++ = g_TextureMgr->ents[self->font->tex]->tex0;
        *self->pkt++ = 6;
        *self->pkt++ = *cTexture_GetTEX1_1(g_TextureMgr->ents[self->font->tex]);
#endif
        *self->pkt++ = 0x14;
        *self->pkt++ = 0x44;
        *self->pkt++ = 0x42;
        *self->pkt++ = 0x1D6;
        *self->pkt++ = 0;
        if (CanDraw(self)) {
            float tw;
            float th;
            float xs[REGION_KSEL(REGION_SEL(3, 4), 4)];
            float ys[REGION_KSEL(REGION_SEL(3, 4), 4)];
#if REGION_PAL || REGION_KOR
            float yoff;
#endif
            int n = 0;
            int i;
            int j;
            int k;
            if (self->flags & 8) {
                for (i = 0; i < self->count; i++) {
                    if (self->cur[i]) n++;
                }
            } else {
                n = self->count;
            }
#if REGION_PAL || REGION_KOR
            if (D_pal_00567888) yoff = 24.0f; else yoff = 0.0f;
#endif
            for (j = 0; j < n; j++) {
                xs[j] = 0.5f * -self->w;
                ys[j] = 0.5f * -self->h
#if REGION_PAL || REGION_KOR
                    + yoff
#endif
                    ;
                cSubtitleFont_GetBounds(self->font, self->text[j], self->cur[j], &tw, &th);
                ys[j] += (4.0f + th) * (float)(n - j);
                if (self->flags & 4) {
                    float d = self->w - tw;
                    xs[j] += 0.5f * ((0.0f > d) ? 0.0f : d);
                }
            }
            for (k = 0; k < n; k++) {
                self->pkt = cSubtitleFont_Display(self->font, self->pkt, xs[k], self->text[k], ys[k], &self->color, self->f40, self->cur[k]);
            }
        }
        if (self->showTime) {
            Vec_18E0 c;
            float t = self->time;
            float m = t / 60.0f;
            float s = Libc_Fmodf(t, 60.0f);
            float f = Libc_Fmodf(10.0f * s, 10.0f);
            sprintf(D_004BEF20, D_004BEF10, (int)m, (int)s, (int)f);
            c.w = 0.5f;
            c.x = 1.0f;
            c.y = 1.0f;
            c.z = 1.0f;
            self->pkt = cSubtitleFont_Display(self->font, self->pkt, 200.0f, D_004BEF20, 218.0f, &c, self->f40, 0);
        }
        {
            int qwc = ((self->pkt - self->base) >> 1) - 1;
            self->base[0] = (unsigned int)(qwc | 0x10000000);
            self->base[1] = 0;
            self->base[2] = (long long)(qwc - 1) | (0x8000 | (0x10000000ULL << 32));
            self->base[3] = 0xE;
        }
        FlushCache(0);
        *self->pkt++ = 0x70000000;
        *self->pkt++ = 0;
        DIntr();
        self->current ^= 1;
        self->base = self->bufs[self->current].packet;
        self->pkt = (u64_18E0*)((unsigned int)self->base | 0x20000000);
        EIntr();
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_004118E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004118E0 */

/* merge_units: begin func_00411DB0 */
#pragma push /* merge_units */
#pragma cplusplus on

typedef struct Vec411DB0 { float x, y, z, w; } Vec411DB0;
typedef struct Sub411DB0 {
    char pad00[0x50];
    void* src;           /* 0x50 */
    char pad54[0x8];
    char* textm1;        /* 0x5C */
    char* text[REGION_KSEL(REGION_SEL(3, 4), 4)];       /* 0x60 */
    char* cur[REGION_KSEL(REGION_SEL(3, 4), 4)];        /* 0x6C */
    int count;           /* 0x78 */
    char pad7C[REGION_KSEL(REGION_SEL(4, 0xC), 0xC)];
    Vec411DB0 color;     /* 0x80 */
    int len[REGION_KSEL(REGION_SEL(3, 4), 4)];          /* 0x90 */
    float start;         /* 0x9C */
    float stop;          /* 0xA0 */
    int flags;           /* 0xA4 */
    int fA8;             /* 0xA8 */
    unsigned char active;/* 0xAC */
    char padAD[REGION_KSEL(REGION_SEL(7, 0x13), 0x13)];
    float time;          /* 0xB4 */
} Sub411DB0;

extern "C" {
extern unsigned int cMoviePlayer_vsyncCount;
#if REGION_PAL || REGION_KOR
extern unsigned char D_pal_00567888; /* PAL: 50 Hz video mode */
#endif
#if 0 /* merge_units */
extern int cSubtitleFeed_ItemPending(void* src);
#endif /* merge_units */
struct SubtitleBlock; /* merge_units */
int cSubtitleFeed_ItemPending(SubtitleBlock* b); /* merge_units */
#define cSubtitleFeed_ItemPending(a0) (cSubtitleFeed_ItemPending((SubtitleBlock *)(a0))) /* merge_units */

#if 0 /* merge_units */
extern int cSubtitleFeed_GetDisplayFlags(void* src);
#endif /* merge_units */
struct EntryTable_004121F0; /* merge_units */
int cSubtitleFeed_GetDisplayFlags(EntryTable_004121F0* t); /* merge_units */
#define cSubtitleFeed_GetDisplayFlags(a0) (cSubtitleFeed_GetDisplayFlags((EntryTable_004121F0 *)(a0))) /* merge_units */

#if 0 /* merge_units */
extern int cSubtitleFeed_GetNumLines(void* src);
#endif /* merge_units */
struct Obj004121D0; /* merge_units */
int cSubtitleFeed_GetNumLines(Obj004121D0* obj); /* merge_units */
#define cSubtitleFeed_GetNumLines(a0) (cSubtitleFeed_GetNumLines((Obj004121D0 *)(a0))) /* merge_units */

#if 0 /* merge_units */
extern char* cSubtitleFeed_GetText(void* src, int i);
#endif /* merge_units */
struct SubtitleBlock; /* merge_units */
int cSubtitleFeed_GetText(SubtitleBlock* b, int col); /* merge_units */
#define cSubtitleFeed_GetText(a0, a1) ((char *)cSubtitleFeed_GetText((SubtitleBlock *)(a0), (a1))) /* merge_units */

#if 0 /* merge_units */
extern Vec411DB0* cSubtitleFeed_GetColor(void* src);
#endif /* merge_units */
struct SubtitleBlock; /* merge_units */
char* cSubtitleFeed_GetColor(SubtitleBlock* b); /* merge_units */
#define cSubtitleFeed_GetColor(a0) ((Vec411DB0 *)cSubtitleFeed_GetColor((SubtitleBlock *)(a0))) /* merge_units */

#if 0 /* merge_units */
extern void tRGBA_opAssign(Vec411DB0* d, Vec411DB0* s);
#endif /* merge_units */
struct SubVec4; /* merge_units */
SubVec4* tRGBA_opAssign(SubVec4* dst, SubVec4* src); /* merge_units */
#define tRGBA_opAssign(a0, a1) ((void)tRGBA_opAssign((SubVec4 *)(a0), (SubVec4 *)(a1))) /* merge_units */

#if 0 /* merge_units */
extern float cSubtitleFeed_GetStartTime(void* src);
#endif /* merge_units */
struct EntryTable; /* merge_units */
float cSubtitleFeed_GetStartTime(EntryTable* t); /* merge_units */
#define cSubtitleFeed_GetStartTime(a0) (cSubtitleFeed_GetStartTime((EntryTable *)(a0))) /* merge_units */

#if 0 /* merge_units */
extern float cSubtitleFeed_GetEndTime(void* src);
#endif /* merge_units */
struct SubtitleTransformTable; /* merge_units */
float cSubtitleFeed_GetEndTime(SubtitleTransformTable* table); /* merge_units */
#define cSubtitleFeed_GetEndTime(a0) (cSubtitleFeed_GetEndTime((SubtitleTransformTable *)(a0))) /* merge_units */

#if 0 /* merge_units */
extern int cSubtitleFeed_GetLanguage(void* src);
#endif /* merge_units */
struct Table; /* merge_units */
int cSubtitleFeed_GetLanguage(Table* t); /* merge_units */
#define cSubtitleFeed_GetLanguage(a0) (cSubtitleFeed_GetLanguage((Table *)(a0))) /* merge_units */

#if 0 /* merge_units */
extern void cSubtitleFeed_NextItem(void* src);
#endif /* merge_units */
struct Cursor; /* merge_units */
void cSubtitleFeed_NextItem(Cursor* c); /* merge_units */
#define cSubtitleFeed_NextItem(a0) (cSubtitleFeed_NextItem((Cursor *)(a0))) /* merge_units */

#if 0 /* merge_units */
extern void cMovieSubtitles_ResetText(Sub411DB0* s);
#endif /* merge_units */
struct SubtitleBlock; /* merge_units */
void cMovieSubtitles_ResetText(SubtitleBlock* b); /* merge_units */
#define cMovieSubtitles_ResetText(a0) (cMovieSubtitles_ResetText((SubtitleBlock *)(a0))) /* merge_units */

}

#if REGION_KOR
/* Korean subtitles stay UTF-8: the typewriter effect advances by characters, not bytes. */
extern "C" int KOR_003F6520(const char* s, const char* end); /* number of UTF-8 characters in [s, end) */
/* The inline UTF-8 decoder (as in globalization_2.c, but the continuation byte is written as an expression at
 * each use, not kept in a local: the Korean build colours it after the hoisted constants). Only the length is used here. */
static inline void Utf8Decode_411DB0(unsigned int* ch, int* len, const unsigned char* base, int at)
{
    int n;
    const unsigned char* q;
    unsigned int v;
    int c;
    int i;
    *ch = 0;
    q = base + at;
    if (q == 0) {
        *len = 0;
        return;
    }
    c = *q;
    if (c & 0x80) {
        if (c >= 0xC0 && c < 0xFE) {
            if (c >> 5 == 6)
                n = 1;
            else if (c >> 4 == 0xE)
                n = 2;
            else if (c >> 3 == 0x1E)
                n = 3;
            else if (c >> 2 == 0x3E)
                n = 4;
            else if (c >> 1 == 0x7E)
                n = 5;
            else {
                *len = -1;
                return;
            }
            v = ((1 << (6 - n)) - 1) & c;
            for (i = 1; i <= n; i++) {
                if (!(base + at)[i]) {
                    *len = -i;
                    return;
                }
                if (!(((base + at)[i] & 0xFF) & 0x80)) {
                    *len = -i;
                    return;
                }
                if (((base + at)[i] & 0xFF) & 0x40) {
                    *len = -i;
                    return;
                }
                v <<= 6;
                v += ((base + at)[i] & 0xFF) & 0x3F;
            }
            *ch = v;
            *len = n + 1;
            return;
        }
        *len = -1;
        return;
    }
    *ch = c;
    *len = 1;
}
#endif
extern "C" void cMovieSubtitles_NextFrame(Sub411DB0* s)
{
    int j;
    int i;
    if (!(s->time < s->start)) {
        if (s->time < s->stop) {
            s->active = 1;
            if (s->flags & 8) {
                for (i = 0; i < s->count; i++) {
                    if (s->cur[i] == 0) {
                        bool flag = false;
                        if (i == 0) {
                            flag = true;
                        } else if (s->cur[i - 1] == s->text[i - 1] + s->len[i - 1]) {
                            s->start = s->time;
                            flag = true;
                        }
                        if (flag) s->cur[i] = s->text[i];
                    }
                    {
#if REGION_KOR
                        char* c;
                        char* e;
#else
                        char* e;
                        char* c;
#endif
#if REGION_KOR
                        int n = s->len[i];
                        char* t = s->text[i];
#else
                        char* t = s->text[i];
                        int n = s->len[i];
#endif
                        e = t + n;
                        if ((c = s->cur[i]) != 0 && c < e) {
                            float q = (s->time - s->start) / (0.1f * n);
#if REGION_KOR
                            int k;
                            int cnt = (int)(q * KOR_003F6520(t, e));
                            s->cur[i] = s->text[i];
                            for (k = 0; k <= cnt; k++) {
                                unsigned int ch;
                                int l;
                                Utf8Decode_411DB0(&ch, &l, (const unsigned char*)s->cur[i], 0);
                                s->cur[i] += (l > 0) ? l : -l;
                            }
#else
                            s->cur[i] = t + (int)(q * n) + 1;
#endif
                        }
                    }
                }
            }
        }
        if (!(s->time < s->stop) && s->active) {
            s->active = 0;
            if (cSubtitleFeed_ItemPending(s->src)) {
                s->flags = cSubtitleFeed_GetDisplayFlags(s->src);
                s->count = cSubtitleFeed_GetNumLines(s->src);
                for (j = 0; j < s->count; j++) {
                    s->text[j] = cSubtitleFeed_GetText(s->src, j);
                    s->len[j] = strlen(s->text[j]);
                    s->cur[j] = 0;
                }
                tRGBA_opAssign(&s->color, cSubtitleFeed_GetColor(s->src));
                s->start = cSubtitleFeed_GetStartTime(s->src);
                s->stop = cSubtitleFeed_GetEndTime(s->src);
                s->fA8 = cSubtitleFeed_GetLanguage(s->src);
                cSubtitleFeed_NextItem(s->src);
            } else {
                cMovieSubtitles_ResetText(s);
            }
            if (!(s->time < s->start)) s->active = 1;
        }
    }
#if REGION_PAL || REGION_KOR
    if (D_pal_00567888) s->time = (float)cMoviePlayer_vsyncCount / 50.0f; else
#endif
    s->time = (float)cMoviePlayer_vsyncCount / 60.0f;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cSubtitleFeed_ItemPending /* merge_units */
#undef cSubtitleFeed_GetDisplayFlags /* merge_units */
#undef cSubtitleFeed_GetNumLines /* merge_units */
#undef cSubtitleFeed_GetText /* merge_units */
#undef cSubtitleFeed_GetColor /* merge_units */
#undef tRGBA_opAssign /* merge_units */
#undef cSubtitleFeed_GetStartTime /* merge_units */
#undef cSubtitleFeed_GetEndTime /* merge_units */
#undef cSubtitleFeed_GetLanguage /* merge_units */
#undef cSubtitleFeed_NextItem /* merge_units */
#undef cMovieSubtitles_ResetText /* merge_units */
static inline void merge_flush_func_00411DB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00411DB0 */

/* merge_units: begin func_00412050 */
#pragma push /* merge_units */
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
#if REGION_PAL
    b->palRowA3 = 0;
    b->palRowC3 = 0;
    b->palRowB3 = 0;
#elif REGION_KOR
    b->kText3 = 0;
    b->kCur3 = 0;
    b->kLen3 = 0;
#endif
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
static inline void merge_flush_func_00412050(void) {} /* merge_units */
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
static inline void merge_flush_func_004120C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004120C0 */

/* merge_units: begin func_004120F0 */
#pragma push /* merge_units */
typedef struct Entry140 { char pad[0x13C + REGION_KSEL(REGION_SEL(0, 0x64), 0x64)]; int value; } Entry140; /* size 0x140 */
typedef struct Table { char pad[0x60]; Entry140* entries; char pad64[4]; int current; } Table;

/* Returns the value of the current 0x140-byte entry. */
int cSubtitleFeed_GetLanguage(Table* t)
{
    return t->entries[t->current].value;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_004120F0(void) {} /* merge_units */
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
static inline void merge_flush_func_00412110(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00412110 */

/* merge_units: begin func_00412130 */
#pragma push /* merge_units */
typedef struct Entry140_00412130 {
    char pad[0x130 + REGION_KSEL(REGION_SEL(0, 0x64), 0x64)];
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
static inline void merge_flush_func_00412130(void) {} /* merge_units */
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
    return (base + (row * REGION_KSEL(REGION_SEL(320, 420), 420))) + (col * 100);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00412150(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00412150 */

/* merge_units: begin func_004121D0 */
#pragma push /* merge_units */
typedef struct Entry004121D0 { char pad[0x12C + REGION_KSEL(REGION_SEL(0, 0x64), 0x64)]; int unk12C; char pad130[0x10]; } Entry004121D0; /* 0x140 */
typedef struct Obj004121D0 { char pad[0x60]; Entry004121D0* entries; int unk64; int current; } Obj004121D0;
/* Return field 0x12C of the current entry. */
int cSubtitleFeed_GetNumLines(Obj004121D0* obj)
{
    return obj->entries[obj->current].unk12C;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_004121D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004121D0 */

/* merge_units: begin func_004121F0 */
#pragma push /* merge_units */
typedef struct Entry140_004121F0 {
    char pad000[REGION_KSEL(0x138 + REGION_SEL(0, 0x64), 0x19C)]; /* PAL entries hold one more 100-byte text row */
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
static inline void merge_flush_func_004121F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004121F0 */

/* merge_units: begin func_00412210 */
#pragma push /* merge_units */
/* True while the current row is below unk64. */
int cSubtitleFeed_ItemPending(SubtitleBlock* b) {
    return b->unk68 < b->unk64;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00412210(void) {} /* merge_units */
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

typedef struct Sub412220 {
    char pad00[0x50];
    void* src;          /* 0x50 */
    char pad54[0x60 - 0x54];
    char* lines[REGION_KSEL(REGION_SEL(3, 4), 4)];     /* 0x60 */
    int pos[REGION_KSEL(REGION_SEL(3, 4), 4)];         /* 0x6C */
    int count;          /* 0x78 */
    char pad7C[REGION_KSEL(REGION_SEL(4, 0xC), 0xC)];
    SubVec4 color;      /* 0x80 */
    int lens[REGION_KSEL(REGION_SEL(3, 4), 4)];        /* 0x90 */
    float f9C;          /* 0x9C */
    float fA0;          /* 0xA0 */
    int iA4;            /* 0xA4 */
    int iA8;            /* 0xA8 */
    char padAC[REGION_KSEL(0xB4 - 0xAC + REGION_SEL(0, 0xC), 0x14)];
    int iB4;            /* 0xB4 (KOR: 0xD4) */
} Sub412220;

#if 0 /* merge_units */
extern int cSubtitleFeed_ItemPending(void* src);
#endif /* merge_units */
#define cSubtitleFeed_ItemPending(a0) (cSubtitleFeed_ItemPending((void *)(a0))) /* merge_units */



#if 0 /* merge_units */
extern int cSubtitleFeed_GetDisplayFlags(void* src);
#endif /* merge_units */
#define cSubtitleFeed_GetDisplayFlags(a0) (cSubtitleFeed_GetDisplayFlags((void *)(a0))) /* merge_units */



#if 0 /* merge_units */
extern int cSubtitleFeed_GetNumLines(void* src);
#endif /* merge_units */
#define cSubtitleFeed_GetNumLines(a0) (cSubtitleFeed_GetNumLines((void *)(a0))) /* merge_units */



#if 0 /* merge_units */
extern char* cSubtitleFeed_GetText(void* src, int col);
#endif /* merge_units */
#define cSubtitleFeed_GetText(a0, a1) ((char *)cSubtitleFeed_GetText((void *)(a0), (a1))) /* merge_units */



#if 0 /* merge_units */
extern SubVec4* cSubtitleFeed_GetColor(void* src);
#endif /* merge_units */
#define cSubtitleFeed_GetColor(a0) ((SubVec4 *)cSubtitleFeed_GetColor((void *)(a0))) /* merge_units */



extern SubVec4* tRGBA_opAssign(SubVec4* dst, SubVec4* src);
#if 0 /* merge_units */
extern float cSubtitleFeed_GetStartTime(void* src);
#endif /* merge_units */
#define cSubtitleFeed_GetStartTime(a0) (cSubtitleFeed_GetStartTime((void *)(a0))) /* merge_units */



#if 0 /* merge_units */
extern float cSubtitleFeed_GetEndTime(void* src);
#endif /* merge_units */
#define cSubtitleFeed_GetEndTime(a0) (cSubtitleFeed_GetEndTime((void *)(a0))) /* merge_units */



#if 0 /* merge_units */
extern int cSubtitleFeed_GetLanguage(void* src);
#endif /* merge_units */
#define cSubtitleFeed_GetLanguage(a0) (cSubtitleFeed_GetLanguage((void *)(a0))) /* merge_units */



#if 0 /* merge_units */
extern void cSubtitleFeed_NextItem(void* src);
#endif /* merge_units */
#define cSubtitleFeed_NextItem(a0) (cSubtitleFeed_NextItem((void *)(a0))) /* merge_units */



#if 0 /* merge_units */
extern void cMovieSubtitles_ResetText(Sub412220* self);
#endif /* merge_units */
#define cMovieSubtitles_ResetText(a0) (cMovieSubtitles_ResetText((void *)(a0))) /* merge_units */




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
static inline void merge_flush_func_00412220(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00412220 */

/* merge_units: begin func_00412320 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(10)

struct VBig_412320 { char pad[REGION_KSEL(REGION_SEL(0x8A74, 0xa2f4), 0xCE4)]; virtual void dtor(int f); };
typedef struct Buf_412320 { void* buf; int n; int cap; } Buf_412320;
typedef struct Sub_412320 { char pad[0x60]; void* p60; } Sub_412320;
typedef struct Slot_412320 { char pad[0x110]; } Slot_412320;
typedef struct Row_412320 { char pad[0x2F6]; char f2F6; } Row_412320;
typedef struct Self_412320 {
    Buf_412320 bufs[2]; char pad18[0x1C - 0x18]; int f1C; int f20; char pad24[0x34 - 0x24];
    unsigned char f34; char pad35[0x50 - 0x35]; Sub_412320* p50; VBig_412320* p54;
} Self_412320;
extern "C" {
extern char D_004BEE90[];
extern Slot_412320 gXLib[];
extern int D_00538C60;
extern int D_00538C64;
extern char D_00538C68;
void sceGsSyncPath(int a, int b, int c, int d);
}
static inline void Free_412320(void* p, int line) { AllocGuard g; cMemMan_Deallocate(0, p, D_004BEE90, line); }
static inline void SubDtor_412320(Sub_412320* s) { if (s) { if (s->p60) Free_412320(s->p60, REGION_KSEL(REGION_SEL(0x29A, 0x29F), 0x42D)); } }

extern "C" void cMovieSubtitles_Purge(Self_412320* self)
{
    int i;
    D_00538C68 = 1;
    D_00538C64--;
    D_00538C60--;
    {
        int idx = D_00538C60;
        ((Row_412320*)&gXLib[idx])->f2F6 = 1;
        sceGsSyncPath(0, 0, idx, 1);
    }
    for (i = 0; i < 2; i++) {
        Free_412320(self->bufs[i].buf, REGION_KSEL(REGION_SEL(0x94, 0x95), 0xC6));
        self->bufs[i].buf = 0;
        self->bufs[i].n = 0;
        self->bufs[i].cap = 0;
    }
    {
        Sub_412320* p = self->p50;
        if (p) {
            { AllocGuard g; SubDtor_412320(p); cMemMan_Deallocate(0, p, D_004BEE90, REGION_KSEL(REGION_SEL(0x9C, 0x9d), 0xCE)); }
            self->p50 = 0;
        }
    }
    {
        VBig_412320* q = self->p54;
        if (q) {
            { AllocGuard g; q->dtor(-1); cMemMan_Deallocate(0, q, D_004BEE90, REGION_KSEL(REGION_SEL(0xA2, 0xa3), 0xD4)); }
            self->p54 = 0;
        }
    }
    self->f1C = 0;
    self->f20 = 0;
    self->f34 = 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00412320(void) {} /* merge_units */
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
struct VBig { char pad[REGION_KSEL(REGION_SEL(0x8A74, 0xA2F4), 0xA2F4)]; void* vtbl; char pad8A78[8]; };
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
    int f60[REGION_KSEL(REGION_SEL(3, 4), 4)];
    int f6C[REGION_KSEL(REGION_SEL(3, 4), 4)];
    char pad78[REGION_KSEL(REGION_SEL(8, 0x10), 0x10)];
    Col col80;
    int f90[REGION_KSEL(REGION_SEL(3, 4), 4)];
    float f9C;
    float fA0;
    int fA4;
    int fA8;
    unsigned char fAC;
    char padAD[3];
#if REGION_PAL || REGION_KOR
    char palB0[0xC];
#endif
    unsigned char fB0;
    char padB1[3];
    int fB4;
};

extern "C" {
extern char D_004BEEE8[];
extern void* D_004E08B8[];
extern int cMoviePlayer_mFontHog;
#if 0 /* merge_units */
extern char gXLib[];
#endif /* merge_units */
#define gXLib ((char*)&gXLib) /* merge_units */


#if 0 /* merge_units */
extern IdList* g_TextureMgr;
#endif /* merge_units */
#define g_TextureMgr (*(IdList **)&g_TextureMgr) /* merge_units */

void* cMemMan_Allocate(int pool, unsigned int size, char* file, int line);
#if 0 /* merge_units */
void FlushCache(int);
#endif /* merge_units */
#define FlushCache(a0) (FlushCache((a0))) /* merge_units */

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
    Subs* s = (Subs*)Alloc(sizeof(Subs), REGION_KSEL(REGION_SEL(0x74, 0x75), 0xA6));
    if (s) {
        s->lang = 0;
        s->col.r = 1.0f; s->col.g = 1.0f; s->col.b = 1.0f; s->col.a = 0.5f;
        s->f60 = 0; s->f64 = 0; s->f68 = 0;
        MemClear(s, 0x40);
    }
    return s;
}

#if REGION_KOR
/* Korean: the subtitle font is its own 0xD00-byte class; its out-of-line constructor takes the owner. */
extern "C" void* KOR_004384C0(void* font, void* owner);
static inline VBig* NewVBig(void* owner) {
    VBig* v = (VBig*)Alloc(0xD00, 0xE6);
    if (v) v = (VBig*)KOR_004384C0(v, owner);
    return v;
}
#else
static inline VBig* NewVBig(void) {
    VBig* v = (VBig*)Alloc(sizeof(VBig), REGION_KSEL(REGION_SEL(0xB4, 0xB5), 0xB5));
    if (v) {
        cFont_ctor(v);
        v->vtbl = D_004E08B8;
    }
    return v;
}
#endif

static inline void AddId(IdList* l, int id) {
    if (l->n < 0x200) {
        if (l->n == 0 || l->ids[l->n - 1] != id) {
            l->ids[l->n++] = id;
        }
    }
}

#define SlotAt(i) ((Slot*)(gXLib + 0x1F0 + (i) * 0x110))
static inline Mtx* MtxAt(int i) { return &((Render*)gXLib)->mtx[i]; }
static inline void GQR(void* d, void* s) { __int128 qa, qb; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); }
static inline void UM(void* p) { int t; __asm__ volatile("sqc2 $vf0, 0x30(%1); qmfc2.ni %0, $vf0; pcpyud %0, %0, $zero; sq %0, 0x10(%1); pexcw %0, %0; sq %0, 0x20(%1); pcpyud %0, %0, $zero; sq %0, 0x0(%1)" : "=&r"(t) : "r"(p) : "memory"); }

extern "C" void cMovieSubtitles_Init(Self* self, void* file, int lang)
{
    int i;
    for (i = 0; i < REGION_KSEL(REGION_SEL(3, 4), 4); i++) {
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
        b->buf = (char*)Alloc(REGION_KSEL(REGION_SEL(0x7280, 0x9800), 0x9800), REGION_KSEL(REGION_SEL(0x5E, 0x5F), 0x90));
        b->aligned = (char*)(((int)b->buf + 0x7F) / 0x80 * 0x80);
        b->end = b->buf + REGION_KSEL(REGION_SEL(0x7280, 0x9800), 0x9800);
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
#if REGION_KOR
            self->p54 = NewVBig(self);
#else
            self->p54 = NewVBig();
#endif
            cFont_Load(self->p54, &cMoviePlayer_mFontHog, name);
            { IdList* l = g_TextureMgr; l->n = 0; l->f16 = 0; }
            AddId(g_TextureMgr, *(int*)self->p54);
            cTexMan_EndBatch(g_TextureMgr);
            XLib_NextFrame(gXLib);
            XLib_NextFrame(gXLib);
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
#undef gXLib /* merge_units */
#undef g_TextureMgr /* merge_units */
#undef FlushCache /* merge_units */
static inline void merge_flush_func_00412600(void) {} /* merge_units */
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
static inline void merge_flush_func_00412BF0(void) {} /* merge_units */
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
        if (var_s3 < REGION_KSEL(8, 9)) {
            goto loop_1;
        }
    }
    return var_s4;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00412C40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00412C40 */
