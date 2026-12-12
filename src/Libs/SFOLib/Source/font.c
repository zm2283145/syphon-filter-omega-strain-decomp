/*
 * Libs/SFOLib/Source/font: 7 files, 0036A2F0-0036AA50
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0036A2F0 */
#pragma push /* merge_units */
#include "region.h"

/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

/* Return the resource's byte-sized row-height metric through the integer ABI. */
unsigned int cFont_GetCharH(unsigned char* self) {
    return self[153];
}
static inline void merge_flush_func_0036A2F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0036A2F0 */

/* merge_units: begin func_0036A300 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void cFont_Display_charP_tRGBAR_float_float_etc(int a0, int a1, int a2, float x, float y, float z, float p, float q, float r);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Font; /* merge_units */
#pragma pop /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct V4; /* merge_units */
#pragma pop /* merge_units */
void cFont_Display_charP_tRGBAR_float_float_etc(struct Font* f, const char* s, struct V4* col, float x, float y, float z, float lo, float hi, float fade); /* merge_units */
#define cFont_Display_charP_tRGBAR_float_float_etc(a0, a1, a2, a3, a4, a5, a6, a7, a8) (cFont_Display_charP_tRGBAR_float_float_etc((void *)(a0), (const char *)(a1), (void *)(a2), (a3), (a4), (a5), (a6), (a7), (a8))) /* merge_units */


void cFont_Display_charP_tRGBAR_int_int_etc(int a0, int a1, int a2, int ix, int iy, float z) {
    cFont_Display_charP_tRGBAR_float_float_etc(a0, a1, a2, (float)ix, (float)iy, z, 0.0f, 0.0f, 0.0f);
}
#undef cFont_Display_charP_tRGBAR_float_float_etc /* merge_units */
static inline void merge_flush_func_0036A300(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0036A300 */

/* merge_units: begin func_0036A330 */
#pragma push /* merge_units */
#pragma cplusplus on
/* cFont_Display_charP_tRGBAR_float_float_etc: draws a string as one textured sprite (two vertices) per glyph. Control
 * characters 16-23 select a colour from the font's table; characters inside the fade band
 * at either clip edge get their alpha ramped, glyphs crossing the left edge are cut (UV
 * shifted), the first glyph past the right edge ends the string; kerning pairs adjust the
 * advance. Render state and vertex emission as in GuiBitmapWidget_onRender (GenInfoObject_43C0C0.c). */
struct V4 {
    float x, y, z, w;
    V4() {}
    V4(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
} __attribute__((aligned(16)));
typedef struct Ent { char pad[0x28]; char* pos; char* c2C; char* c30; char* c34; } Ent;
struct TexInfo { int pad0; unsigned short w; unsigned short h; };
struct Tex { char pad[0x44]; TexInfo* info; };
struct TexMan { char pad[8]; Tex** texs; };
struct Glyph { float u0, u1, v0, v1; };
struct Font {
    int tex;
    char pad4[0xC];
    V4 colors[8];
    char pad90[4];
    float space;
    char pad98;
    unsigned char height;
    char pad9A[2];
    int count;
    Glyph glyphs[(REGION_SEL(0xBE0, 0xCE0) - 0xA0) / 16];
    unsigned char kerning;
    signed char kern[1];
};

extern "C" {
extern char g_Video[];
extern long long D_005381F8;
/* render state block at 0x00539210, accessed as one object (keeps retail's reload of 0x0053923C) */
typedef struct G_A330 {
    int f10; int pad14[4]; int f24; int f28; int pad2C[3]; int f38; int f3C; int pad40[2]; TexMan* f48; int pad4C[33]; int fD0;
} G_A330;
extern G_A330 D_00539210;
void cTexMan_SetActive(TexMan* m, int idx);
void XLib_NewStrip(char* r);
void XLib_NextBatchVert(char* r);
void cVector_opAssign(void* d, const void* s);
void tIRGBA_opAssign_tRGBAR(void* out, const void* in);
float tVifFloatToInt_short_4_Bias(void);
V4* cVector_ctor_float_float_float_float(V4* o, float x, float y, float z, float w);
void XLib_DrawSprites2(char* r);
void cFont_Display_charP_tRGBAR_float_float_etc(Font* f, const char* s, V4* col, float x, float y, float z, float lo, float hi, float fade);
}

#define D_00539224 (D_00539210.f24)
#define D_00539228 (D_00539210.f28)
#define D_00539238 (D_00539210.f38)
#define D_0053923C (D_00539210.f3C)
#define g_TextureMgr (D_00539210.f48)
#define g_DrawMode (D_00539210.fD0)
#define EntAt(i) ((Ent*)(g_Video + 0xFB0 + (i) * 0x38))
static inline Tex* TexQ(TexMan* m, int i) { return m->texs[i]; }

static inline void Emit(const V4& pos, const V4& col, float u, float v)
{
    V4 tmp;
    Ent* e;
    float uu;
    XLib_NextBatchVert(g_Video);
    e = EntAt(D_00539210.f10);
    cVector_opAssign(e->pos + (D_00539224 - 1) * 16, &pos);
    tIRGBA_opAssign_tRGBAR(e->c30 + (D_00539224 - 1) * 16, &col);
    uu = u + tVifFloatToInt_short_4_Bias();
    cVector_opAssign(e->c34 + (D_00539224 - 1) * 16, cVector_ctor_float_float_float_float(&tmp, uu, v + tVifFloatToInt_short_4_Bias(), 1.0f, 0.0f));
    D_005381F8 = 6LL << 32;
}

#if REGION_KOR
extern "C" {
#include "korean_glyphs.h"
extern int KOR_004CB580[2], KOR_004CB588[2], KOR_004CB590[2], KOR_004CB598[2], KOR_004CB5A0[2];
extern int KOR_004A0050[2];
}
static inline void SelectGlyphTexture(int* active, int* count, int* texture)
{
    if (*active == *texture) return;
    if (*count) {
        XLib_DrawSprites2(g_Video);
        *count = 0;
    }
    cTexMan_SetActive(g_TextureMgr, *texture);
    *active = *texture;
    D_00539228 = 0;
    D_00539238 = (unsigned char)((g_DrawMode & 1) ? 3 : 2);
    D_0053923C = (g_DrawMode & 1) ? 0x41 : 0x62;
    {
        int m = D_0053923C;
        Ent* e;
        D_0053923C = m & ~1;
        e = EntAt(D_00539210.f10);
        e->pos += D_00539224 * 16;
        e->c2C += D_00539224 * 16;
        e->c30 += D_00539224 * 16;
        e->c34 += D_00539224 * 16;
        XLib_NewStrip(g_Video);
        D_00539224 = 0;
    }
}

void cFont_Display_charP_tRGBAR_float_float_etc(Font* f, const char* s, V4* col, float x, float y, float z, float lo, float hi, float fade)
{
    const unsigned char* p;
    int n;
    float texW;
    if (*s == 0)
        return;
    p = (const unsigned char*)s;
    texW = (int)TexQ(g_TextureMgr, f->tex)->info->w;
    g_DrawMode = 5;
    cTexMan_SetActive(g_TextureMgr, f->tex);
    int big = KOR_004CB588[0] < f->height - 1;
    float scale = (float)(f->height - 2) / (KOR_004CB588[big] - 1);
    float hangulHeight = scale * (KOR_004CB588[big] - 1);
    float hangulWidth = scale * (KOR_004CB580[big] - 1);
    n = 0;
    int active = -1;
    {
        V4 c;
        int lead;
        c.x = col->x;
        c.y = col->y;
        c.z = col->z;
        c.w = col->w;
        for (lead = *p; lead; lead = *p) {
            unsigned int unicode;
            int len;
            Utf8Decode(&unicode, &len, p, 0, lead);
            if (len < 0) {
                p -= len;
                continue;
            }
            unsigned char ch = 255;
            bool hangul = false;
            if ((unicode >= 0xAC00 && unicode <= 0xD7AF) ||
                (unicode >= 0x1100 && unicode <= 0x11FF) ||
                (unicode >= 0x3130 && unicode <= 0x318F)) {
                hangul = true;
            } else if (!(unicode & 0xFFFF0000)) {
                ch = CharMap_Lookup((unsigned short)unicode);
                if (ch == 255) {
                    p += len;
                    continue;
                }
            } else {
                p += len;
                continue;
            }
            int control = ch;
            if (!hangul && (ch < 32 || ch > f->count + 32)) {
                if (ch >= 16 && ch < 24) {
                    V4* cp = (V4*)((char*)f + control * sizeof(V4) - 15 * sizeof(V4));
                    c.x = cp->x;
                    c.y = cp->y;
                    c.z = cp->z;
                    c.w = cp->w;
                }
                p += len;
                continue;
            }
            float adv = 0.0f;
            if (hangul) {
                unsigned short code = unicode;
                unsigned short* page = KOR_00545090.pages[(code >> 8) & 255];
                int index = (unsigned short)(page ? page[code & 255] : 0xFFFF);
                if (index != 0xFFFF) {
                    SelectGlyphTexture(&active, &n, &KOR_004A0050[big]);
                    int columns = KOR_004CB590[big];
                    /* MW38: keep the atlas column count in v0, not the truncated glyph. The move coalesces. */
                    asm { move v0, columns }
                    int glyph = (unsigned short)index;
                    int cx = glyph % columns;
                    int cy = glyph / columns;
                    int u0 = (cx * KOR_004CB580[big]);
                    int tu0 = KOR_004CB598[big];
                    int u1 = ((cx + 1) * KOR_004CB580[big] - 2);
                    int tu1 = KOR_004CB598[big];
                    int v0 = (cy * KOR_004CB588[big]);
                    int tv0 = KOR_004CB5A0[big];
                    int v1 = ((cy + 1) * KOR_004CB588[big] - 2);
                    int tv1 = KOR_004CB5A0[big];
                    V4 p1 = V4(1.0f + x, y - 1.0f, z, 1.0f);
                    Emit(p1, c, (float)u0 / tu0, (float)v0 / tv0);
                    V4 p2 = V4(1.0f + (x + hangulWidth), y - hangulHeight - 1.0f, z, 1.0f);
                    Emit(p2, c, (float)u1 / tu1, (float)v1 / tv1);
                    n += 2;
                    adv = 2.0f;
                    x += hangulWidth;
                }
            } else if (ch != 32) {
                int idx = ch - 33;
                Glyph* g = &f->glyphs[idx];
                float u0 = g->u0;
                float u1 = g->u1;
                float v0 = g->v0;
                float v1 = g->v1;
                float pw;
                float w = u1 - u0;
                pw = texW * w;
                bool skip = false;
                adv = 2.0f;
                if (!(fade <= 0.0f)) {
                    if (x < lo + fade)
                        c.w = col->w * (x - lo) / fade;
                    else if (!(x <= hi - fade))
                        c.w = col->w * (hi - x) / fade;
                    else
                        c.w = col->w;
                    if (x + pw < lo)
                        skip = true;
                    else if (!(x <= hi))
                        break;
                    else if (x < lo) {
                        c.w = 0.0f;
                        { float d = (lo - x) / pw; u0 += d * w; }
                        w = u1 - u0;
                        pw = texW * w;
                        x = lo;
                    }
                }
                if (skip) {
                    x += pw;
                } else {
                    SelectGlyphTexture(&active, &n, &f->tex);
                    V4 p1 = V4(x, y, z, 1.0f);
                    Emit(p1, c, u0, v0);
                    x += pw;
                    if (!(fade <= 0.0f)) {
                        if (x < lo + fade)
                            c.w = col->w * (x - lo) / fade;
                        else if (!(x <= hi - fade))
                            c.w = col->w * (hi - x) / fade;
                        else
                            c.w = col->w;
                        if (!(x <= hi)) {
                            c.w = 0.0f;
                            { float d = (x - hi) / pw; u1 -= d * w; }
                            x = hi;
                        }
                    }
                    V4 p2 = V4(x, y - f->height, z, 1.0f);
                    Emit(p2, c, u1, v1);
                    n += 2;
                }
            } else {
                adv = f->space;
            }
            p += len;
            x += adv;
        }
    }
    if (n)
        XLib_DrawSprites2(g_Video);
}
#else
void cFont_Display_charP_tRGBAR_float_float_etc(Font* f, const char* s, V4* col, float x, float y, float z, float lo, float hi, float fade)
{
    const unsigned char* p;
    int n;
    float texW;
    if (*s == 0)
        return;
    p = (const unsigned char*)s;
    texW = (int)TexQ(g_TextureMgr, f->tex)->info->w;
    g_DrawMode = 5;
    cTexMan_SetActive(g_TextureMgr, f->tex);
    D_00539228 = 0;
    D_00539238 = (unsigned char)((g_DrawMode & 1) ? 3 : 2);
    D_0053923C = (g_DrawMode & 1) ? 0x41 : 0x62;
    n = 0;
    {
        int m = D_0053923C;
        Ent* e;
        D_0053923C = m & ~1;
        e = EntAt(D_00539210.f10);
        e->pos += D_00539224 * 16;
        e->c2C += D_00539224 * 16;
        e->c30 += D_00539224 * 16;
        e->c34 += D_00539224 * 16;
        XLib_NewStrip(g_Video);
        D_00539224 = 0;
    }
    {
        V4 c;
        V4 p1;
        V4 p2;
        int ch;
        c.x = col->x;
        c.y = col->y;
        c.z = col->z;
        c.w = col->w;
        for (ch = *p; ch; ch = *p) {
            float adv;
            if (ch < 32 || ch > f->count + 32) {
                if (ch >= 16 && ch < 24) {
                    V4* cp = &f->colors[ch - 16];
                    c.x = cp->x;
                    c.y = cp->y;
                    c.z = cp->z;
                    c.w = cp->w;
                }
                p++;
                continue;
            }
            if (ch != 32) {
                int idx = ch - 33;
                Glyph* g = &f->glyphs[idx];
                float u0 = g->u0;
                float u1 = g->u1;
                float v0 = g->v0;
                float v1 = g->v1;
                float pw;
                float w = u1 - u0;
                pw = texW * w;
                bool skip = false;
                adv = 2.0f;
                if (!(fade <= 0.0f)) {
                    if (x < lo + fade)
                        c.w = col->w * (x - lo) / fade;
                    else if (!(x <= hi - fade))
                        c.w = col->w * (hi - x) / fade;
                    else
                        c.w = col->w;
                    if (x + pw < lo)
                        skip = true;
                    else if (!(x <= hi))
                        break;
                    else if (x < lo) {
                        c.w = 0.0f;
                        { float d = (lo - x) / pw; u0 += d * w; }
                        w = u1 - u0;
                        pw = texW * w;
                        x = lo;
                    }
                }
                if (skip) {
                    x += pw;
                } else {
                    p1 = V4(x, y, z, 1.0f);
                    Emit(p1, c, u0, v0);
                    x += pw;
                    if (!(fade <= 0.0f)) {
                        if (x < lo + fade)
                            c.w = col->w * (x - lo) / fade;
                        else if (!(x <= hi - fade))
                            c.w = col->w * (hi - x) / fade;
                        else
                            c.w = col->w;
                        if (!(x <= hi)) {
                            c.w = 0.0f;
                            { float d = (x - hi) / pw; u1 -= d * w; }
                            x = hi;
                        }
                    }
                    p2 = V4(x, y - f->height, z, 1.0f);
                    Emit(p2, c, u1, v1);
                    n += 2;
                }
                if (f->kerning) {
                    int c2 = p[1];
                    signed char k = c2 - 33;
                    if (k && c2 != 32)
                        adv -= *(f->kern + k + idx * f->count);
                }
            } else {
                adv = f->space;
            }
            p++;
            x += adv;
        }
    }
    if (n)
        XLib_DrawSprites2(g_Video);
}
#endif
#undef g_TextureMgr /* merge_units */
static inline void merge_flush_func_0036A330(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0036A330 */

/* merge_units: begin func_0036AA50 */
#pragma push /* merge_units */
typedef struct FontTex { char pad[0x44]; unsigned short* hdr; } FontTex;
typedef struct FontMgr { char pad[8]; FontTex** tex; } FontMgr;
typedef struct Glyph_0036AA50 { float x0, x1, y0, y1; } Glyph_0036AA50;
typedef struct Font_0036AA50 {
    int texId;
    char pad4[0x94 - 0x4];
    float spaceWidth;
    char pad98[0x9C - 0x98];
    int glyphCount;
    Glyph_0036AA50 glyphs[(REGION_SEL(0xBE0, 0xCE0) - 0xA0) / 0x10];
    unsigned char hasKerning;
    signed char kerning[1];
} Font_0036AA50;
#if 0 /* merge_units */
extern FontMgr* g_TextureMgr;
#endif /* merge_units */
extern char g_TextureMgr []; /* merge_units */
#define g_TextureMgr (*(FontMgr **)&g_TextureMgr) /* merge_units */


#if REGION_KOR
#pragma opt_strength_reduction off
extern int KOR_004CB580[2], KOR_004CB588[2];
#include "korean_glyphs.h"

int cFont_GetStringWidth(Font_0036AA50* font, const unsigned char* begin, int n) {
    const unsigned char* s = begin;
    float scale = (int)g_TextureMgr->tex[font->texId]->hdr[2];
    float w = 0.0f;
    int c;
    int height = ((unsigned char*)font)[0x99];
    int big = KOR_004CB588[0] < height - 1;
    float hangul = 2.0f + ((float)(height - 2) / (KOR_004CB588[big] - 1)) * (KOR_004CB580[big] - 1);
    while ((c = *s) != 0 && n > 0) {
        unsigned int ch;
        int len;
        Utf8Decode(&ch, &len, s, 0, *s);
        if (len < 0) {
            s -= len;
            continue;
        }
        if ((ch >= 0xAC00 && ch <= 0xD7AF) ||
            (ch >= 0x1100 && ch <= 0x11FF) ||
            (ch >= 0x3130 && ch <= 0x318F)) {
            unsigned short code = ch;
            unsigned short* page;
            unsigned short index;
            s += len;
            page = KOR_00545090.pages[(code >> 8) & 255];
            index = page ? page[code & 255] : 0xFFFF;
            if (index != 0xFFFF) w += hangul;
            n--;
            continue;
        }
        if (!(ch & 0xFFFF0000)) {
            c = CharMap_Lookup((unsigned short)ch);
            if (c == 0xFF) {
                s += len;
                continue;
            }
        } else {
            s += len;
            continue;
        }
        if (c < 0x20 || c > font->glyphCount + 0x20) {
            s += len;
            continue;
        }
        {
            float adv;
            if (c != ' ') {
                int idx = c - 0x21;
                adv = 2.0f;
                w += scale * (font->glyphs[idx].x1 - font->glyphs[idx].x0);
            } else {
                adv = font->spaceWidth;
            }
            s += len;
            w += adv;
            n--;
        }
    }
    return w;
}
#else
int cFont_GetStringWidth(Font_0036AA50* font, const unsigned char* s, int n) {
    float scale = (int)g_TextureMgr->tex[font->texId]->hdr[2];
    float w = 0.0f;
    int c;
    while ((c = *s) != 0 && n > 0) {
        if ((unsigned char)c < 0x20 || (unsigned char)c > font->glyphCount + 0x20) {
            s++;
            continue;
        }
        {
            float adv;
            if (c != ' ') {
                int idx = c - 0x21;
                Glyph_0036AA50* g = &font->glyphs[idx];
                adv = 2.0f;
                w += scale * (g->x1 - g->x0);
                if (font->hasKerning) {
                    int k;
                    c = s[1];
                    k = (signed char)(c - 0x21);
                    if (k != 0 && c != ' ') {
                        adv -= font->kerning[(signed char)k + idx * font->glyphCount];
                    }
                }
            } else {
                adv = font->spaceWidth;
            }
            s++;
            w += adv;
            n--;
        }
    }
    return w;
}
#endif
#undef g_TextureMgr /* merge_units */
static inline void merge_flush_func_0036AA50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0036AA50 */

/* merge_units: begin func_0036AB80 */
#pragma push /* merge_units */
#pragma opt_propagation off
typedef struct FileMan {
    char pad[0x9C];
} FileMan;
typedef struct PStr {
    signed char len;
    char text[0x80];
} PStr;
typedef struct ObjAB80 {
    int f0;
    char pad4[0x8C];
    unsigned char f90;
    char pad91[3];
    float f94;
    unsigned char f98;
    signed char f99;
    char pad9A[2];
    int f9C;
    char fA0[REGION_KSEL(REGION_SEL(0xB40, 0xC40), 0xC40)];
    unsigned char fBE0;
    char fBE1[1];
} ObjAB80;
#if 0 /* merge_units */
extern int g_TextureMgr;
#endif /* merge_units */
#define g_TextureMgr (*(int*)&g_TextureMgr) /* merge_units */


extern void cFileMan_ctor_void(FileMan* f);
extern void cFileMan_EncodeFilename_charP_cHogFileR_bool(FileMan* f, char* name, int a, int b);
extern void cFileMan_Open(FileMan* f);
extern int cFileMan_GetSize(FileMan* f);
extern int cFileMan_Read_charPP_int(FileMan* f, unsigned char** out, int size);
extern void cFileMan_Close(FileMan* f);
extern void* cFileMan_dtor(void* f, short flag);
extern int cTexMan_AddTextureFromFile_cFileManR(int mgr, FileMan* f);
extern void* memcpy(void* d, const void* s, unsigned int n);
extern long long SoftFloat_FloatToDouble(float f);
extern long long SoftFloat_DoubleMultiply(long long a, long long b);
extern float SoftFloat_DoubleToFloat(long long a);

static inline void Copy(PStr* buf, char* t, const char* s)
{
    char* d;
    const char* p;
    int n;
    n = 0;
    d = t;
    p = s;
    while ((*d++ = *p++) != 0) {
        if (++n >= 0x7E) {
            n++;
            d[0] = '\n';
            d[1] = 0;
            break;
        }
    }
    buf->len = n;
}

static inline unsigned char Rd(unsigned char** pp) { return *(*pp)++; }
#if REGION_KOR
extern int String_CompareNoCase(const char*, const char*);
extern int sprintf(char*, const char*, ...);
extern void cFileMan_ctor_charP_cFileIOP_bool(FileMan*, char*, void*, int);
extern void CharMap_Load(void*, char*);
extern int KOR_004A0050[2];
extern const char* KOR_004A0058[2];
extern char KOR_004CB5A8[], KOR_004CB5C0[], KOR_004CB5F0[];
extern unsigned char KOR_00544870;
#endif
void cFont_Load(ObjAB80* obj, int arg1, char* name)
{
    FileMan fm;
    PStr s;
    FileMan fm2;
    unsigned char* data;
    unsigned char flags;
    unsigned char* p;
    unsigned char ver;
    unsigned char nlen;
    int i;
    char* t;

    cFileMan_ctor_void(&fm);
    t = s.text;
    s.len = 0;
    Copy(&s, t, name);
    cFileMan_EncodeFilename_charP_cHogFileR_bool(&fm, (char*)&s + 1, arg1, 0);
    cFileMan_Open(&fm);
    data = 0;
    cFileMan_Read_charPP_int(&fm, &data, cFileMan_GetSize(&fm));
    cFileMan_Close(&fm);
    p = data;
    ver = p[0];
    flags = p[1];
#if REGION_KOR
    nlen = p[2];
    p += 3;
#else
    p += 2;
    nlen = p[0];
    p += 1;
#endif
    Copy(&s, t, (char*)p);
    for (i = s.len; i > 0; i--, t++) {
        if (*t >= 'a' && *t <= 'z') *t -= 0x20;
    }
    p += nlen;
    obj->f98 = ((signed char*)p)[0];
    obj->f99 = ((signed char*)p)[1];
    p += 2;
    if (ver == 3) {
        obj->f9C = *p++;
    } else {
        obj->f9C = 0x8E;
    }
    if (obj->f9C > REGION_KSEL(REGION_SEL(0xB4, 0xC4), 0xC4)) {
        cFileMan_dtor(&fm, -1);
        return;
    }
    memcpy(obj->fA0, p, obj->f9C << 4);
    p += obj->f9C << 4;
    if ((ver == 2 && flags >= 4) || ver > 2) {
        obj->f94 = *(signed char*)p++;
    } else {
        obj->f94 = SoftFloat_DoubleToFloat(SoftFloat_DoubleMultiply((long long)0x3FE00000 << 0x20, SoftFloat_FloatToDouble(obj->f98 / 2.0f * obj->f90)));
    }
    if ((ver == 2 && flags != 0) || ver > 2) {
        obj->fBE0 = *(signed char*)p != 0;
#if REGION_KOR
        /* Korean retail reads the flag and then disables kerning. */
        obj->fBE0 = 0;
#else
        if (obj->fBE0) {
            memcpy(obj->fBE1, p + 1, obj->f9C * obj->f9C);
        }
#endif
    } else {
        obj->fBE0 = 0;
    }
    cFileMan_ctor_void(&fm2);
    cFileMan_EncodeFilename_charP_cHogFileR_bool(&fm2, (char*)&s + 1, arg1, 0);
    obj->f0 = cTexMan_AddTextureFromFile_cFileManR(g_TextureMgr, &fm2);
#if REGION_KOR
    if (!name || !String_CompareNoCase(name, KOR_004CB5A8)) {
        char path[128];
        int i;
        int* handles;
        const char** names;
        i = 0;
        handles = KOR_004A0050;
        names = KOR_004A0058;
        do {
            FileMan fontFile;
            *handles = -1;
            sprintf(path, KOR_004CB5C0, *names);
            cFileMan_ctor_charP_cFileIOP_bool(&fontFile, path, 0, 0);
            *handles = cTexMan_AddTextureFromFile_cFileManR(g_TextureMgr, &fontFile);
            cFileMan_dtor(&fontFile, -1);
            handles++;
            names++;
        } while (++i < 2);
        if (!KOR_00544870) {
            CharMap_Load(&KOR_00545090, KOR_004CB5F0);
            KOR_00544870 = 1;
        }
    }
#endif
    cFileMan_dtor(&fm2, -1);
    cFileMan_dtor(&fm, -1);
}
#undef g_TextureMgr /* merge_units */
static inline void merge_flush_func_0036AB80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0036AB80 */

/* merge_units: begin func_0036AF40 */
#pragma push /* merge_units */
#define g_TextureMgr (*(int*)&g_TextureMgr) /* merge_units */
#pragma cplusplus on

/* Deleting destructor: restore the vtable of the subobject at +0x8A74, release the handle at +0. */
extern "C" {
extern void * const D_004DF630[];
void operator_delete(void* allocation);
void cTexMan_RemoveTexture(int mgr, int handle, int flags);
}
struct O36AF40 { int handle; char pad[REGION_KSEL(REGION_SEL(0x8A70, 0xA2F0), 0xCE0)]; void* vtable; };
extern "C" O36AF40* cFont_dtor(O36AF40* self, short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)((char*)D_004DF630));
        cTexMan_RemoveTexture(g_TextureMgr, self->handle, 0);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
void * const D_004DF630[4] = { (void*)0x0, (void*)0x0, (void*)cFont_dtor, (void*)0x0 };
#undef g_TextureMgr /* merge_units */
static inline void merge_flush_func_0036AF40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0036AF40 */

/* merge_units: begin func_0036AFC0 */
#pragma push /* merge_units */
typedef struct Scale4 {
    float x, y, z, w;
} Scale4;

typedef struct Obj36A {
    char pad[0x10];
    Scale4 scales[8];
    unsigned char enabled;
    char pad2[0xB];
    int unk9C;
    char pad3[REGION_KSEL(REGION_SEL(0x8A74, 0xA2F4), 0xCE4) - 0xA0];
    void* vtable;
} Obj36A;


/* Constructor: sets the vtable, eight (0.5, 0.5, 0.5, 1) entries, enabled = 1. */
Obj36A* cFont_ctor(Obj36A* self) {
    int i;
    self->vtable = ((char*)D_004DF630);
    for (i = 0; i < 8; i++) {
        self->scales[i].x = 0.5f;
        self->scales[i].y = 0.5f;
        self->scales[i].z = 0.5f;
        self->scales[i].w = 1.0f;
    }
    self->enabled = 1;
    self->unk9C = 0;
    return self;
}
static inline void merge_flush_func_0036AFC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0036AFC0 */
