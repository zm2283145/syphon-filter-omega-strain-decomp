/*
 * Libs/SFOLib/Source/MovieSubtitles: 5 files, 0040FF20-00410C10
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

#include "region.h"
/* merge_units: begin func_0040FF20 */
#pragma push /* merge_units */
#include "types.h"
#pragma push
#pragma cplusplus on
#include "alloc_guard.h"
#pragma pop

#pragma cplusplus on

typedef struct SubEntry {
    char text[REGION_KSEL(REGION_SEL(3, 4), 4)][100];   /* 0x000 */
    int count;           /* 0x12C (PAL 0x190) */
    float start;         /* 0x130 */
    float end;           /* 0x134 */
    int flags;           /* 0x138 */
    int lang;            /* 0x13C */
} SubEntry;

typedef struct Subs40FF20 {
    char pad00[0x60];
    SubEntry* entries;   /* 0x60 */
    int max;             /* 0x64 */
    int num;             /* 0x68 */
} Subs40FF20;

static char D_004BEEA8[] = "PRINT";
static char D_004BEEB0[] = "TYPE";
static char D_004BEEB8[] = "LEFT";
static char D_004BEEC0[] = "CENTER";

extern "C" {
extern char D_004BEE90[];
extern char D_004BEE08[];
extern char D_004BEE30[];
extern char D_004BEE40[];
void* cMemMan_Allocate(int pool, unsigned int size, char* file, int line);
char* std_basic_string_char_char_traits_char_c_str(void* s);
int Libc_Strncmp(const char* a, const char* b, int n);
int atof(char* s);
float SoftFloat_DoubleToFloat(int v);
void globalization_Utf8ToLocal_charP(char* s);
}

static inline bool IsSp_40FF20(char c) { return c == ' '; }
static inline bool IsTab_40FF20(char c) { return c == '\t'; }

static inline char* SkipWord_40FF20(char* p)
{
    while (*p && !IsSp_40FF20(*p) && !IsTab_40FF20(*p)) p++;
    return p;
}

static inline char* SkipBlank_40FF20(char* p)
{
    while (*p && IsSp_40FF20(*p) || IsTab_40FF20(*p)) p++;
    return p;
}

static inline SubEntry* Alloc_40FF20(int size)
{
    AllocGuard g;
    return (SubEntry*)cMemMan_Allocate(0, size, D_004BEE90, REGION_KSEL(REGION_SEL(0x37E, 0x39A), 0x52D));
}

extern "C" void cSubtitleFeed_ParseINISectionFEED(Subs40FF20* self, void* line)
{
    char* p;
    if (self->max == 0) return;
    if (self->entries == 0) {
        int size = self->max * sizeof(SubEntry);
        self->entries = Alloc_40FF20(size);
        self->num = 0;
    }
    p = SkipBlank_40FF20(std_basic_string_char_char_traits_char_c_str(line));
    if (*p == 0) return;
    if (*p != '"') {
        char* fType;
        char* fLang;
        char* t2;
        char* fAlign;
        char* t1 = p;
        char* fRest;
        t2 = SkipWord_40FF20(t1); while (*t2 && IsSp_40FF20(*t2) || IsTab_40FF20(*t2)) t2++;
        fType = SkipWord_40FF20(t2); while (*fType && IsSp_40FF20(*fType) || IsTab_40FF20(*fType)) fType++;
        fAlign = SkipWord_40FF20(fType); while (*fAlign && IsSp_40FF20(*fAlign) || IsTab_40FF20(*fAlign)) fAlign++;
        fLang = SkipWord_40FF20(fAlign); while (*fLang && IsSp_40FF20(*fLang) || IsTab_40FF20(*fLang)) fLang++;
        fRest = SkipWord_40FF20(fLang); while (*fRest && IsSp_40FF20(*fRest) || IsTab_40FF20(*fRest)) fRest++;
        float h1 = SoftFloat_DoubleToFloat(atof(t1));
        float m1 = SoftFloat_DoubleToFloat(atof(t1 + 3));
        float s1 = SoftFloat_DoubleToFloat(atof(t1 + 6));
        float h2 = SoftFloat_DoubleToFloat(atof(t2));
        float m2 = SoftFloat_DoubleToFloat(atof(t2 + 3));
        float s2 = SoftFloat_DoubleToFloat(atof(t2 + 6));
        int flags = 0;
        int lang;

        if (Libc_Strncmp(fType, D_004BEEA8, 5) == 0) flags |= 1;
        else if (Libc_Strncmp(fType, D_004BEEB0, 4) == 0) flags |= 8;
        if (Libc_Strncmp(fAlign, D_004BEEB8, 4) == 0) flags |= 2;
        else if (Libc_Strncmp(fAlign, D_004BEEC0, 6) == 0) flags |= 4;
        lang = 0;
        if (Libc_Strncmp(fLang, D_004BEE08, 7) == 0) lang = 1;
        else if (Libc_Strncmp(fLang, D_004BEE30, 8) == 0) lang = 6;
        else if (Libc_Strncmp(fLang, D_004BEE40, 7) == 0) lang = 7;
        if (self->num < self->max) {
            SubEntry* e = &self->entries[self->num++];
            e->start = h1 * 60.0f + m1 + s1 / 100.0f;
            e->end = h2 * 60.0f + m2 + s2 / 100.0f;
            e->flags = flags;
            e->lang = lang;
            e->count = 0;
        }
    } else {
        p = SkipBlank_40FF20(p);
        if (self->num > 0) {
            SubEntry* e = &self->entries[self->num - 1];
            if (e->count < REGION_KSEL(REGION_SEL(3, 4), 4)) {
                char* d = e->text[e->count];
                int i;
                if (*p == '"') p++;
                for (i = 0; *p != '"' && i < 99; i++) *d++ = *p++;
                *d = 0;
#if !REGION_KOR /* Korean keeps the UTF-8 text (converted to glyphs when drawn) */
                globalization_Utf8ToLocal_charP(e->text[e->count]);
#endif
                e->count++;
            }
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0040FF20(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_0040FF20 */

/* merge_units: begin func_00410630 */
#pragma push /* merge_units */
#pragma cplusplus on

typedef struct Key_410630 {
    int w0;
    int w1;
    char* w2;
} Key_410630;

typedef struct Font_410630 {
    char name[0x50];  /* 0x00 */
    float color[4];   /* 0x50 */
    int f60;          /* 0x60 */
    int numLines;     /* 0x64 */
} Font_410630;

static char D_004BEEC8[] = "Font";
static char D_004BEED0[] = "NumLines";
static char D_004BEEE0[] = "Color";

extern "C" {
void std_basic_string_char_char_traits_char_ctor_charP(Key_410630* s, const char* c);
void* String_Dtor(void* s, short f);
int cString_Find(void* line, void* key);
char* cString_CStr(void* line);
int cString_Length(Key_410630* key);
int atoi(const char* s);
}

static inline bool IsSp_410630(char c) { return c == ' '; }
static inline bool IsTab_410630(char c) { return c == '\t'; }

static inline char* SkipWord_410630(char* p)
{
    while (*p && !IsSp_410630(*p) && !IsTab_410630(*p)) p++;
    return p;
}

static inline char* SkipBlank_410630(char* p)
{
    while (*p && IsSp_410630(*p) || IsTab_410630(*p)) p++;
    return p;
}

static inline char* Find_410630(void* line, const char* name)
{
    Key_410630 key;
    char* p;
    std_basic_string_char_char_traits_char_ctor_charP(&key, name);
    p = 0;
    int r = cString_Find(line, &key);
    if (r > -1) {
        p = cString_CStr(line) + r + cString_Length(&key);
        while (*p == ' ' || *p == '\t') p++;
    }
    String_Dtor(&key, 0);
    return p;
}

extern "C" void cSubtitleFeed_ParseINISectionINIT(Font_410630* self, void* line)
{
    char* p;
    if ((p = Find_410630(line, D_004BEEC8)) != 0) {
        char* d = self->name;
        int i;
        char* q = SkipWord_410630(p);
        while (*q && IsSp_410630(*q) || IsTab_410630(*q)) q++;
        if (*p == '"') p++;
        for (i = 0; *p != '"' && i < 63; i++) *d++ = *p++;
        *d = 0;
    } else if ((p = Find_410630(line, D_004BEED0)) != 0) {
        self->numLines = atoi(p);
        p = SkipWord_410630(p); while (*p && IsSp_410630(*p) || IsTab_410630(*p)) p++;
    } else if ((p = Find_410630(line, D_004BEEE0)) != 0) {
        self->color[0] = SoftFloat_DoubleToFloat(atof(p));
        p = SkipWord_410630(p); while (*p && IsSp_410630(*p) || IsTab_410630(*p)) p++;
        self->color[1] = SoftFloat_DoubleToFloat(atof(p));
        p = SkipWord_410630(p); while (*p && IsSp_410630(*p) || IsTab_410630(*p)) p++;
        self->color[2] = SoftFloat_DoubleToFloat(atof(p));
        p = SkipWord_410630(p); while (*p && IsSp_410630(*p) || IsTab_410630(*p)) p++;
        self->color[3] = SoftFloat_DoubleToFloat(atof(p));
        p = SkipWord_410630(p); while (*p && IsSp_410630(*p) || IsTab_410630(*p)) p++;
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00410630(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_00410630 */

/* merge_units: begin func_00410C10 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#pragma pop

/* library prototypes shared by the blocks below (C linkage) */
int cMemMan_Deallocate();

extern int std_basic_string_char_char_traits_char_find_basicstringR_uint(void* line, void* key, int start);
int cString_Find(void* line, void* key) {
    return std_basic_string_char_char_traits_char_find_basicstringR_uint(line, key, 0);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00410C10(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_00410C10 */

/* merge_units: begin func_00410C20 */
#pragma push /* merge_units */
#pragma cplusplus on

typedef struct Subs410C20 {
    char pad00[0x40];
    unsigned char mode;  /* 0x40 */
    char pad41[3];
    int lang;            /* 0x44 */
    char pad48[0x20];
    int f68;             /* 0x68 */
} Subs410C20;

extern "C" {
int cFileMan_Open(void* file);
int cFileMan_GetSize(void* file);
void cFileMan_Read_charPP_int(void* file, char** out, int z);
void cFileMan_Close(void* file);
void cSubtitleFeed_ParseINI(Subs410C20* self, const char* s, const char* end);
#if REGION_PAL || REGION_KOR
typedef struct SubsFile410C20 { int pad0; char name[0x40]; } SubsFile410C20;
int strlen(const char* s);
char* Libc_Strcat(char* s1, const char* s2);
void cFileMan_ctor_void(void* fm);
int cFileMan_EncodeFilename_charP_cFileIOP_bool(void* fm, const char* name, int arg, int opt);
void* cFileMan_dtor(void* fm, short flags);
#endif
#if REGION_KOR
void* cFileMan_Read_void(void* file);
void* memcpy(void* d, const void* s, int n);
#endif
}

/* Korean: the shared helper's own temporaries ($a0/$v0); the pad before `quads` falls away at this address. */
#if REGION_KOR
#define MC_T $a0
#else
#define MC_T $v1
#endif
static inline void MemClear_410C20(void* d0, int n0) { int n = n0; void* dst = d0;
    asm {
        .set noreorder
        blez n, done
        nop
        andi MC_T, dst, 0xF
        andi $v0, n, 0xF
        or MC_T, MC_T, $v0
        nop
        bgtz MC_T, bytes
        srl $v0, n, 4
        nop
        blez $v0, bytes
        nop
#if !REGION_KOR
        nop
#endif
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

static inline char* Alloc_410C20(int size)
{
    AllocGuard g;
    return (char*)cMemMan_Allocate(0, size, D_004BEE90, REGION_KSEL(REGION_SEL(0x2A9, 0x2C5), 0x454));
}

static inline void Free_410C20(void* p)
{
    AllocGuard g;
    cMemMan_Deallocate(0, p, D_004BEE90, REGION_KSEL(REGION_SEL(0x2C6, 0x2E2), 0x475));
}

#pragma opt_propagation off
#if REGION_PAL || REGION_KOR
static inline char* Name_410C20(void* f) { return ((SubsFile410C20*)f)->name; }
/* PAL first looks for the subtitle file under ZMEDIA\ (last 12 characters of its name).
 * Code shape (no devices): the name goes through the inline accessor (name and offset stay separate values);
 * the offset is computed into a block-local temporary (the arm stays two statements until register
 * allocation, so retail's `b; nop` after the arm survives); `f = 0` follows the first Open call. */
extern "C" void cSubtitleFeed_LoadINI(Subs410C20* self, void* file, int lang)
{
    void* f;
    int size;
#if REGION_KOR
    /* Korean reads through the file's own buffer and copies it. */
    char* buf;
#else
    char* volatile buf;
#endif
    char* s;
    char* e;
    int len;
    int off;
    unsigned char r;
    self->lang = lang;
    self->mode = 0;
    char path[32] = "ZMEDIA\\";
    char fm[0xA0];
    len = strlen(((SubsFile410C20*)file)->name);
    if (len > 12) { int t = len - 12; off = t; } else off = 0;
    Libc_Strcat(path, Name_410C20(file) + off);
    cFileMan_ctor_void(fm);
    cFileMan_EncodeFilename_charP_cFileIOP_bool(fm, path, 0, 0);
    r = cFileMan_Open(fm);
    f = 0;
    if (!r) f = fm;
    else if (!(unsigned char)cFileMan_Open(file)) f = file;
    if (f) {
        size = cFileMan_GetSize(f);
        buf = Alloc_410C20(size);
        MemClear_410C20(buf, size);
#if REGION_KOR
        { void* p = cFileMan_Read_void(f); if (p) memcpy(buf, p, size); }
#else
        cFileMan_Read_charPP_int(f, (char**)&buf, 0);
#endif
        cFileMan_Close(f);
        {
        unsigned char* u = (unsigned char*)buf;
        if (u != 0) {
        if (size > 3 && u[0] == 0xEF && u[1] == 0xBB && u[2] == 0xBF) {
            s = (char*)u + 3;
            e = (char*)u + size - 3;
        } else {
            s = buf;
            e = s + size;
        }
        cSubtitleFeed_ParseINI(self, s, e);
        Free_410C20(buf);
        self->f68 = 0;
        }
        }
    }
    cFileMan_dtor(fm, -1);
}
#else
extern "C" void cSubtitleFeed_LoadINI(Subs410C20* self, void* file, int lang)
{
    int size;
    char* volatile buf;
    char* s;
    char* e;
    self->lang = lang;
    self->mode = 0;
    if ((unsigned char)cFileMan_Open(file)) return;
    size = cFileMan_GetSize(file);
    buf = Alloc_410C20(size);
    MemClear_410C20(buf, size);
    cFileMan_Read_charPP_int(file, (char**)&buf, 0);
    cFileMan_Close(file);
    {
    unsigned char* u = (unsigned char*)buf;
    if (u == 0) return;
    if (size > 3 && u[0] == 0xEF && u[1] == 0xBB && u[2] == 0xBF) {
        s = (char*)u + 3;
        e = (char*)u + size - 3;
    } else {
        s = buf;
        e = s + size;
    }
    }
    cSubtitleFeed_ParseINI(self, s, e);
    Free_410C20(buf);
    self->f68 = 0;
}
#endif
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00410C20(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_00410C20 */

/* merge_units: begin MovieSubtitles_8 */
#pragma push /* merge_units */
/* 00410E50 cSubtitleFont::Display(unsigned long*, const char*, const tRGBA&, float, float, const tRECT&, const char*) const
 * (MovieSubtitles.cc). Locals and statement order follow the prototype DWARF/.line data (cp, charH, imageW, imageH,
 * minx, maxx, miny, maxy; charSpcW, idx, u0, u1, v0, v1, width, nextChar). Each glyph corner is one GIF vertex macro. */
#pragma cplusplus on

struct cVector {
    float x, y, z, w;
    cVector() {}
    cVector(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
} __attribute__((aligned(16)));
struct cMatrix;
struct tRGBA { float r, g, b, a; };
struct tRECT { float x, y, w, h; };
struct tGlyph { float u0, u1, v0, v1; };
struct cTexInfo { int pad0; unsigned short w; unsigned short h; };
struct cTexture { char pad[0x44]; cTexInfo* info; };
struct cTexMan { char pad[8]; cTexture** texs; cTexture** Texs() { return texs; } cTexture* Get(int i) { return texs[i]; } };

/* The texture manager pointer (symbol g_TextureMgr, 0x539248) is a member of the XLib object g_Video (0x5381F0). */
struct XLib { char pad[0x1058]; cTexMan* texMan; cTexMan* TexMan() const { return texMan; } };
struct cSubtitleFont {
    int tex;
    char pad004[0x90 - 4];
    unsigned char charHeight;
    char pad091[3];
    float spaceWidth;
    char pad098;
    unsigned char scale;
    char pad09A[2];
    int kernStride;
    tGlyph glyphs[REGION_SEL(180, 196)];
#if REGION_KOR
    char padBE0[0xCF0 - 0xBE0];
    struct SubtitlePacket* packet;
#else
    unsigned char hasKern;
    signed char kern[1];
#endif
};

extern "C" {
extern XLib g_Video;
const float* XLib_GetVPScale(const XLib*);
const float* XLib_GetVPOffset(const XLib*);
const cMatrix* XLib_GetCompMat(const XLib*);
cVector cMatrix_opMul_cVectorR(const cMatrix*, const cVector*);
int nSFO_Macros_FTOI(float);
}

#define SCE_GS_SET_UV(u, v) ((unsigned long)(u) | ((unsigned long)(v) << 16))
#define SCE_GS_SET_RGBAQ(r, g, b, a, q) ((unsigned long)(r) | ((unsigned long)(g) << 8) | ((unsigned long)(b) << 16) | ((unsigned long)(a) << 24) | ((unsigned long)(q) << 32))
#define SCE_GS_SET_XYZ(x, y, z) ((unsigned long)(x) | ((unsigned long)(y) << 16) | ((unsigned long)(z) << 32))

static inline void Project(const cVector& pos, int& sx, int& sy)
{
    const float* scale = XLib_GetVPScale(&g_Video);
    const float* offset = XLib_GetVPOffset(&g_Video);
    cVector p = cMatrix_opMul_cVectorR(XLib_GetCompMat(&g_Video), &pos);
    float q = 1.0f / p.w;
    p.x *= scale[0] * q;
    p.y *= scale[1] * q;
    p.x += offset[0];
    p.y += offset[1];
    sx = nSFO_Macros_FTOI(p.x);
    sy = nSFO_Macros_FTOI(p.y);
}
#if REGION_KOR
#define GIF_VERTEX_COLOR(X, Y, U, V, R, G, B, A, base, off, advance) \
    { \
        cVector pos(X, Y, 0.0f, 1.0f); \
        int sx, sy; \
        Project(pos, sx, sy); \
        int r = nSFO_Macros_FTOI(128.0f * R); \
        int g = nSFO_Macros_FTOI(128.0f * G); \
        int b = nSFO_Macros_FTOI(128.0f * B); \
        int a = nSFO_Macros_FTOI(128.0f * A); \
        int tu = nSFO_Macros_FTOI(16.0f * U); \
        int tv = nSFO_Macros_FTOI(16.0f * V); \
        base[off + 0] = SCE_GS_SET_UV(tu, tv); base[off + 1] = 3; \
        base[off + 2] = SCE_GS_SET_RGBAQ(r, g, b, a, 0x3F800000); base[off + 3] = 1; \
        base[off + 4] = SCE_GS_SET_XYZ(sx, sy, 0); base[off + 5] = 5; \
        advance; \
    }

#define GIF_VERTEX(X, Y, U, V) GIF_VERTEX_COLOR(X, Y, U, V, irgba.r, irgba.g, irgba.b, irgba.a, gif, 0, gif += 6)

struct SubtitlePacket {
    char pad[28];
    unsigned long* cursor;
    unsigned long* start;
};
extern "C" {
#include "korean_glyphs.h"
extern int KOR_004A1198, KOR_004A11A0, KOR_004A11A8;
void KOR_00437FD0(SubtitlePacket*);
void KOR_00437EA0(SubtitlePacket*, int);
}

static inline void SwitchSubtitleTexture(SubtitlePacket* packet, unsigned long*& gif, int texture)
{
    packet->cursor = gif;
    KOR_00437FD0(packet);
    packet->start = (unsigned long*)((unsigned int)packet->cursor & 0x0FFFFFFF);
    KOR_00437EA0(packet, texture);
    gif = packet->cursor;
}

extern "C" unsigned long* cSubtitleFont_Display(const cSubtitleFont* self, unsigned long* gif, const char* str, const tRGBA& irgba,
                                                float ix, float iy, const tRECT& disp, const char* strEnd)
{
    if (*str == 0)
        return gif;
    const unsigned char* cp = (const unsigned char*)str;
    /* const: keeps charH a variable computed here (prototype: charH in $f2); a non-const charH is propagated into
     * the hoisted iy - charH and its loads move behind the maxx/miny/maxy stores. */
    const float charH = self->scale * self->charHeight;
    int active = self->tex;
    float imageW = (int)g_Video.TexMan()->Get(self->tex)->info->w;
    float imageH = (int)g_Video.TexMan()->Get(self->tex)->info->h;
    float scale = (float)(self->scale - 2) / (KOR_004A11A8 - 1);
    /* MW38: reuse the numerator register for the scale. The move coalesces. */
    asm { mov.s $f5, scale }
    float hangulWidth = (KOR_004A11A0 - 1) * scale;
    float hangulHeight = (KOR_004A11A8 - 1) * scale;
    float minx = 0.5f * -disp.w;
    float maxx = 0.5f * disp.w;
    float miny = 0.5f * -disp.h;
    float maxy = 0.5f * disp.h;
    int lead;
    while ((lead = *cp) != 0 && (cp < (const unsigned char*)strEnd || !strEnd)) {
        float charSpcW = 2.0f;
        unsigned int unicode;
        int len;
        Utf8Decode(&unicode, &len, cp, 0, lead);
        if (len < 0) {
            cp -= len;
            continue;
        }
        bool hangul = false;
        if ((unicode >= 0xAC00 && unicode <= 0xD7AF) ||
            (unicode >= 0x1100 && unicode <= 0x11FF) ||
            (unicode >= 0x3130 && unicode <= 0x318F)) {
            hangul = true;
        } else if (!(unicode & 0xFFFF0000)) {
            if (CharMap_Lookup((unsigned short)unicode) == 255) {
                cp += len;
                continue;
            }
        } else {
            cp += len;
            continue;
        }
        if (hangul) {
            unsigned short code = unicode;
            unsigned short* page = KOR_00545090.pages[(code >> 8) & 255];
            int index = (unsigned short)(page ? page[code & 255] : 0xFFFF);
            if (index != 0xFFFF) {
                int texture = KOR_004A1198;
                if (active != texture) {
                    active = texture;
                    SwitchSubtitleTexture(self->packet, gif, texture);
                }
                int glyph = (unsigned short)index;
                int cx = glyph % 32;
                int cy = glyph / 32;
                float u0 = cx * KOR_004A11A0;
                float u1 = (cx + 1) * KOR_004A11A0 - 2;
                float v0 = cy * KOR_004A11A8;
                float v1 = (cy + 1) * KOR_004A11A8 - 2;
                float red = irgba.r;
                float green = irgba.g;
                float blue = irgba.b;
                float shadowAlpha = irgba.a;
                float originalAlpha = shadowAlpha;
                shadowAlpha *= 0.75f;
                /* Emit a translucent pair first, then repeat it at the original alpha. */
                unsigned long *next, *front;
                GIF_VERTEX_COLOR(1.0f + ix, iy - 1.0f, u0, v0, red, green, blue, shadowAlpha, gif, 0, next = gif + 6)
                GIF_VERTEX_COLOR(1.0f + (ix + hangulWidth), iy - hangulHeight - 1.0f, u1, v1, red, green, blue, shadowAlpha, gif, 6, front = next + 6)
                float alpha = originalAlpha;
                GIF_VERTEX_COLOR(1.0f + ix, iy - 1.0f, u0, v0, red, green, blue, alpha, next, 6, (void)0)
                GIF_VERTEX_COLOR(1.0f + (ix + hangulWidth), iy - hangulHeight - 1.0f, u1, v1, red, green, blue, alpha, front, 6, gif = front + 12)
                ix += hangulWidth;
                charSpcW = 2.0f;
            }
        } else if (*cp != ' ') {
            int idx = *cp - 33;
            float u0 = self->glyphs[idx].u0 * imageW;
            float u1 = self->glyphs[idx].u1 * imageW;
            float v0 = self->glyphs[idx].v0 * imageH;
            float v1 = self->glyphs[idx].v1 * imageH;
            float width = u1 - u0;
            bool vis = ix >= minx && ix + width <= maxx && iy - charH >= miny && iy <= maxy;
            if (vis) {
                if (active != self->tex) {
                    active = self->tex;
                    SwitchSubtitleTexture(self->packet, gif, active);
                }
                GIF_VERTEX(ix, iy, u0, v0)
                ix += width;
                GIF_VERTEX(ix, iy - charH, u1, v1)
            }
        } else {
            charSpcW = self->spaceWidth;
        }
        cp += len;
        ix += charSpcW;
    }
    if (active != self->tex)
        SwitchSubtitleTexture(self->packet, gif, self->tex);
    return gif;
}
#undef GIF_VERTEX
#undef GIF_VERTEX_COLOR
#else
struct tAD { unsigned long d, r; };
/* One GIF A+D pair (data, register) and a one-quadword advance of the packet pointer. */
static inline void AddAD(unsigned long*& p, unsigned long d, unsigned long r) { p[0] = d; p[1] = r; p = (unsigned long*)((tAD*)p + 1); }
#define GIF_VERTEX(X, Y, U, V) \
    { \
        cVector pos(X, Y, 0.0f, 1.0f); \
        int sx, sy; \
        Project(pos, sx, sy); \
        int r = nSFO_Macros_FTOI(128.0f * irgba.r); \
        int g = nSFO_Macros_FTOI(128.0f * irgba.g); \
        int b = nSFO_Macros_FTOI(128.0f * irgba.b); \
        int a = nSFO_Macros_FTOI(128.0f * irgba.a); \
        int tu = nSFO_Macros_FTOI(16.0f * U); \
        int tv = nSFO_Macros_FTOI(16.0f * V); \
        AddAD(gif, SCE_GS_SET_UV(tu, tv), 3); \
        AddAD(gif, SCE_GS_SET_RGBAQ(r, g, b, a, 0x3F800000), 1); \
        AddAD(gif, SCE_GS_SET_XYZ(sx, sy, 0), 5); \
    }

/* Remaining pragma: retail keeps every version of gif in one register (s2) with one addiu per A+D pair; with lifetime
 * splitting on, the intermediate pointers become separate temporaries and the stores fold to 16/24/32/40(reg). */
#pragma push
#pragma opt_lifetimes off

extern "C" unsigned long* cSubtitleFont_Display(const cSubtitleFont* self, unsigned long* gif, const char* str, const tRGBA& irgba,
                                                float ix, float iy, const tRECT& disp, const char* strEnd)
{
    if (*str == 0)
        return gif;
    const unsigned char* cp = (const unsigned char*)str;
    /* const: keeps charH a variable computed here (prototype: charH in $f2); a non-const charH is propagated into
     * the hoisted iy - charH and its loads move behind the maxx/miny/maxy stores. */
    const float charH = self->scale * self->charHeight;
    float imageW = (int)g_Video.TexMan()->Get(self->tex)->info->w;
    float imageH = (int)g_Video.TexMan()->Get(self->tex)->info->h;
    float minx = 0.5f * -disp.w;
    float maxx = 0.5f * disp.w;
    float miny = 0.5f * -disp.h;
    float maxy = 0.5f * disp.h;
    while (*cp != 0 && cp != (const unsigned char*)strEnd) {
        float charSpcW = 2.0f;
        if (*cp != ' ') {
            int idx = *cp - 33;
            float u0 = self->glyphs[idx].u0 * imageW;
            float u1 = self->glyphs[idx].u1 * imageW;
            float v0 = self->glyphs[idx].v0 * imageH;
            float v1 = self->glyphs[idx].v1 * imageH;
            float width = u1 - u0;
            bool vis = ix >= minx && ix + width <= maxx && iy - charH >= miny && iy <= maxy;
            if (vis) {
                GIF_VERTEX(ix, iy, u0, v0)
                ix += width;
                GIF_VERTEX(ix, iy - charH, u1, v1)
            }
            if (self->hasKern) {
                unsigned char nextChar = cp[1];
                signed char k = nextChar - 33;
                if (k && nextChar != ' ')
                    charSpcW -= self->kern[k + self->kernStride * idx];
            }
        } else {
            charSpcW = self->spaceWidth;
        }
        cp++;
        ix += charSpcW;
    }
    return gif;
}
#pragma pop
#endif
static inline void merge_flush_MovieSubtitles_8(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end MovieSubtitles_8 */
