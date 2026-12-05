/*
 * Libs/SFOLib/Source/guiBitmapWidget: 7 files, 0043C0B0-0043C0C0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin GenInfoObject_43C0B0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Not inside a known source-file range: after GenInfoObject.cc (ends 0x0043BA00),
 * before guiMLTextWidget.cc (starts 0x0043DB80).
 */

#include "types.h"


char* GuiBitmapWidget_GetClassName(void) {
    return "GuiBitmapWidget";
}
static inline void merge_flush_GenInfoObject_43C0B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GenInfoObject_43C0B0 */

/* merge_units: begin func_0043C0C0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
extern int strcmp(const char*, const char*);
/* Returns whether the test on the global object fails. */
int GuiBitmapWidget_IsClass(void* self, const char* name) { return strcmp("GuiBitmapWidget", name) == 0; }
static inline void merge_flush_func_0043C0C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0043C0C0 */

/* merge_units: begin func_0043C0F0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma opt_rebuildconditionals off
#pragma cplusplus on

struct V4 {
    float x, y, z, w;
    V4() {}
    V4(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    V4(const V4& s) { __int128* pd = (__int128*)this; const __int128* ps = (const __int128*)&s; *pd = *ps; }
    V4& operator=(const V4& s) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(this), "r"(&s) : "memory"); void* xx = this; return *this; }
} __attribute__((aligned(16)));
struct V4c {
    float x, y, z, w;
    V4c(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
};
typedef struct Mtx { __int128 r[4]; } Mtx;
typedef struct Slot { float color[4]; char pad10[0x105 - 0x10]; char b105; char b106; char pad107[0x110 - 0x107]; } Slot;
typedef struct Ent { char pad[0x28]; char* pos; char* c2C; char* c30; char* c34; } Ent;
typedef struct Render {
    char pad0[0xA80];
    Mtx mtx[0x14];
} Render;
struct TexInfo { int pad0; unsigned short w; unsigned short h; };
struct Tex { char pad[0x44]; TexInfo* info; };
struct TexMan { char pad[8]; Tex** texs; };
struct Self {
    char pad0[0x34];
    float x, y, w, h;
    char pad44[4];
    int tex;
    char pad4C[0x60 - 0x4C];
    V4 color;
    float z;
};

extern "C" {
extern char g_Video[];
extern long long D_005381F8;
extern int D_00538C60;
extern int D_00538C64;
extern char D_00538C68;
extern float D_00539170[4];
extern int D_00539210;
extern int D_00539224;
extern int D_00539228;
extern int D_00539238;
extern int D_0053923C;
extern TexMan* g_TextureMgr;
extern int g_DrawMode;
void GuiWidget_onRender(Self* self);
void cTexMan_SetActive(TexMan* m, int idx);
void XLib_NewStrip(char* r);
void XLib_NextBatchVert(char* r);
void cVector_opAssign(void* d, const void* s);
void tIRGBA_opAssign_tRGBAR(void* out, const void* in);
float tVifFloatToInt_short_4_Bias(void);
V4* cVector_ctor_float_float_float_float(V4* o, float x, float y, float z, float w);
void XLib_DrawSprites2(char* r);
}

#define SlotAt(i) ((Slot*)(g_Video + 0x1F0 + (i) * 0x110))
#define EntAt(i) ((Ent*)(g_Video + 0xFB0 + (i) * 0x38))
static inline Mtx* MtxAt(int i) { return &((Render*)g_Video)->mtx[i]; }
static inline void GQR(void* d, void* s) { __int128 qa, qb; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); }
static inline void UM(void* p) { int t; __asm__ volatile("sqc2 $vf0, 0x30(%1); qmfc2.ni %0, $vf0; pcpyud %0, %0, $zero; sq %0, 0x10(%1); pexcw %0, %0; sq %0, 0x20(%1); pcpyud %0, %0, $zero; sq %0, 0x0(%1)" : "=&r"(t) : "r"(p) : "memory"); }

static inline Tex* TexQ(TexMan* m, int i) { return m->texs[i]; }

static inline void Emit(const V4& pos, const V4& col, const V4c& uv)
{
    V4 tmp;
    Ent* e;
    float u;
    XLib_NextBatchVert(g_Video);
    e = EntAt(D_00539210);
    cVector_opAssign(e->pos + (D_00539224 - 1) * 16, &pos);
    tIRGBA_opAssign_tRGBAR(e->c30 + (D_00539224 - 1) * 16, &col);
    u = uv.x + tVifFloatToInt_short_4_Bias();
    cVector_opAssign(e->c34 + (D_00539224 - 1) * 16, cVector_ctor_float_float_float_float(&tmp, u, uv.y + tVifFloatToInt_short_4_Bias(), uv.z, uv.w));
    D_005381F8 = 6LL << 32;
}

extern "C" void GuiBitmapWidget_onRender(Self* self)
{
    GuiWidget_onRender(self);
    if (self->tex == -1) return;
    int save = g_DrawMode;
    { int i = D_00538C64; GQR(MtxAt(i + 1), MtxAt(i)); }
    D_00538C64++;
    UM(MtxAt(D_00538C64));
    D_00538C68 = 1;
    g_DrawMode = 5;
    cTexMan_SetActive(g_TextureMgr, self->tex);
    {
        Slot* s = SlotAt(D_00538C60);
        float* v = D_00539170;
        s->color[0] = v[0];
        s->color[1] = v[1];
        s->color[2] = v[2];
        s->color[3] = v[3];
        s->b105 = 1;
        s->b106 = 1;
    }
    V4 p1;
    V4 p0;
    p0 = V4(self->x, self->y, self->z, 0.0f);
    p1 = V4(self->x + self->w, self->y - self->h, self->z, 0.0f);
    float us = 1.0f;
    float vs = 1.0f;
    float tw = (int)TexQ(g_TextureMgr, self->tex)->info->w;
    float th = (int)TexQ(g_TextureMgr, self->tex)->info->h;
    if (tw == 1024.0f && th == 512.0f) {
        us = 0.625f;
        vs = 0.9375f;
    }
    { unsigned char t; if (g_DrawMode & 1) t = 3; else t = 2; D_00539238 = t; }
    { int m; if (g_DrawMode & 1) m = 0x41; else m = 0x62; D_0053923C = m; }
    D_00539228 = 0;
    {
        int m = D_0053923C;
        Ent* e;
        D_0053923C = m & ~1;
        e = EntAt(D_00539210);
        e->pos += D_00539224 * 16;
        e->c2C += D_00539224 * 16;
        e->c30 += D_00539224 * 16;
        e->c34 += D_00539224 * 16;
        XLib_NewStrip(g_Video);
        D_00539224 = 0;
    }
    Emit(p0, self->color, V4c(0.0f, 0.0f, 1.0f, 0.0f));
    Emit(p1, self->color, V4c(us, vs, 1.0f, 0.0f));
    XLib_DrawSprites2(g_Video);
    g_DrawMode = save;
    D_00538C68 = 1;
    D_00538C64--;
}
static inline void merge_flush_func_0043C0F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0043C0F0 */

/* merge_units: begin func_0043C6A0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/* Returns 2048.0f. */
float func_0043C6A0(void)
{
    return 2048.0f;
}
static inline void merge_flush_func_0043C6A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0043C6A0 */

/* merge_units: begin Quad_opAssign_43C6B0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Not inside a known source-file range: after GenInfoObject.cc (ends 0x0043BA00),
 * before guiMLTextWidget.cc (starts 0x0043DB80).
 */


Quad* Quad_opAssign_43C6B0(Quad* d, Quad* s) {
    d->a = s->a;
    d->b = s->b;
    d->c = s->c;
    d->d = s->d;
    return d;
}
static inline void merge_flush_func_0043C6B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end Quad_opAssign_43C6B0 */

/* merge_units: begin func_0043C6E0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
int cTexMan_RemoveTexture(int, int, int);                       
#if 0 /* merge_units */
extern int g_TextureMgr;
#endif /* merge_units */
#define g_TextureMgr (*(int*)&g_TextureMgr) /* merge_units */



#pragma opt_common_subs off
void GuiBitmapWidget_UnloadBitmap(int arg0) {
    int temp_a1;

    temp_a1 = F_(arg0, 0x48, int);
    if (temp_a1 != -1) {
        cTexMan_RemoveTexture(g_TextureMgr, temp_a1, 0);
        F_(arg0, 0x48, int) = -1;
    }
}
#undef g_TextureMgr /* merge_units */
static inline void merge_flush_func_0043C6E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0043C6E0 */

/* merge_units: begin func_0043C730 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#define NULL 0
#pragma mpwc_relax on
/*fc*/
int cFileMan_EncodeFilename_charP_cHogFileR_bool();                   
int std_basic_string_char_char_traits_char_c_str();                          
int cString_Length();                             
void* cFileMan_dtor(void* self, short deleteFlag);                            
int cFileMan_ctor_charP_cFileIOP_bool();                    
int cFileMan_ctor_void();                               
int cTexMan_AddTextureFromFile_cFileManR();                        
#if 0 /* merge_units */
extern int g_TextureMgr;
#endif /* merge_units */
#define g_TextureMgr (*(int*)&g_TextureMgr) /* merge_units */



#pragma push
#pragma opt_common_subs off
int GuiBitmapWidget_LoadBitmap(char * arg0) {
    struct { int f20[40]; int fC0[40]; } sl;

    if (cString_Length(arg0 + 0x50) == 0) {
        return 0;
    }
    if (F_(arg0, 0x4C, int) != 0) {
        cFileMan_ctor_void(sl.fC0);
        cFileMan_EncodeFilename_charP_cHogFileR_bool(sl.fC0, std_basic_string_char_char_traits_char_c_str(arg0 + 0x50), F_(arg0, 0x4C, int), 0);
        F_(arg0, 0x48, int) = cTexMan_AddTextureFromFile_cFileManR(g_TextureMgr, sl.fC0);
        cFileMan_dtor(sl.fC0, -1);
    } else {
        cFileMan_ctor_charP_cFileIOP_bool(sl.f20, std_basic_string_char_char_traits_char_c_str(arg0 + 0x50), 0, 0);
        F_(arg0, 0x48, int) = cTexMan_AddTextureFromFile_cFileManR(g_TextureMgr, sl.f20);
        cFileMan_dtor(sl.f20, -1);
    }
    return ~F_(arg0, 0x48, int) != 0;
}
#pragma pop
#undef g_TextureMgr /* merge_units */
static inline void merge_flush_func_0043C730(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0043C730 */
