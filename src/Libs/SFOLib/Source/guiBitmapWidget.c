/*
 * Libs/SFOLib/Source/guiBitmapWidget: 20 files, 0043C0B0-0043D620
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
extern char gXLib[];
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
#if 0 /* merge_units */
extern TexMan* g_TextureMgr;
#endif /* merge_units */
extern char g_TextureMgr []; /* merge_units */
#define g_TextureMgr (*(TexMan **)&g_TextureMgr) /* merge_units */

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

#define SlotAt(i) ((Slot*)(gXLib + 0x1F0 + (i) * 0x110))
#define EntAt(i) ((Ent*)(gXLib + 0xFB0 + (i) * 0x38))
static inline Mtx* MtxAt(int i) { return &((Render*)gXLib)->mtx[i]; }
static inline void GQR(void* d, void* s) { __int128 qa, qb; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); }
static inline void UM(void* p) { int t; __asm__ volatile("sqc2 $vf0, 0x30(%1); qmfc2.ni %0, $vf0; pcpyud %0, %0, $zero; sq %0, 0x10(%1); pexcw %0, %0; sq %0, 0x20(%1); pcpyud %0, %0, $zero; sq %0, 0x0(%1)" : "=&r"(t) : "r"(p) : "memory"); }

static inline Tex* TexQ(TexMan* m, int i) { return m->texs[i]; }

static inline void Emit(const V4& pos, const V4& col, const V4c& uv)
{
    V4 tmp;
    Ent* e;
    float u;
    XLib_NextBatchVert(gXLib);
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
        XLib_NewStrip(gXLib);
        D_00539224 = 0;
    }
    Emit(p0, self->color, V4c(0.0f, 0.0f, 1.0f, 0.0f));
    Emit(p1, self->color, V4c(us, vs, 1.0f, 0.0f));
    XLib_DrawSprites2(gXLib);
    g_DrawMode = save;
    D_00538C68 = 1;
    D_00538C64--;
}
#undef g_TextureMgr /* merge_units */
static inline void merge_flush_func_0043C0F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0043C0F0 */

/* merge_units: begin func_0043C6A0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/* Returns 2048.0f. */
float Const2048f_43C6A0(void)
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
static inline void merge_flush_Quad_opAssign_43C6B0(void) {} /* merge_units */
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

/* merge_units: begin GenInfoObject_43C810 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma mpwc_relax on
int std_basic_string_char_char_traits_char_ctor_charP(char *, char *);                 
void* String_Dtor(void*, short);                            
int std_basic_string_char_char_traits_char_assign_basicstringR(char * , char *);                       
const unsigned int D_004C0018[2] = { 0x0, 0x0 };
#if 0 /* merge_units */
extern int g_TextureMgr;
#endif /* merge_units */
#define g_TextureMgr (*(int*)&g_TextureMgr) /* merge_units */


#pragma push
#pragma opt_common_subs off
void GuiBitmapWidget_ClearBitmap(char * arg0) {
    struct { int f20[4]; } sl;
    int temp_a1;

    temp_a1 = F_(arg0, 0x48, int);
    if (temp_a1 != -1) {
        cTexMan_RemoveTexture(g_TextureMgr, temp_a1, 0);
        F_(arg0, 0x48, int) = -1;
    }
    F_(arg0, 0x4C, int) = 0;
    std_basic_string_char_char_traits_char_ctor_charP(sl.f20, &(*(char*)D_004C0018));
    std_basic_string_char_char_traits_char_assign_basicstringR(arg0 + 0x50, sl.f20);
    String_Dtor(sl.f20, 0);
}
#pragma pop
#undef g_TextureMgr /* merge_units */
static inline void merge_flush_GenInfoObject_43C810(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GenInfoObject_43C810 */

/* merge_units: begin func_0043C890 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#define g_TextureMgr (*(int*)&g_TextureMgr) /* merge_units */
typedef struct Str_43C890 { unsigned int word; unsigned int length; char* data; } Str_43C890;
typedef struct It_43C890 { char* p; } It_43C890;
typedef struct O_43C890 { char pad[0x14]; unsigned short flags; char pad16[0x32]; int h48; int f4C; Str_43C890 name; } O_43C890;
#if 0 /* merge_units */
extern void std_basic_string_char_char_traits_char_ctor_charP(Str_43C890* s, char* c);
#endif /* merge_units */
#define std_basic_string_char_char_traits_char_ctor_charP(a0, a1) ((void)std_basic_string_char_char_traits_char_ctor_charP((char *)(a0), (a1))) /* merge_units */


#if 0 /* merge_units */
extern void std_basic_string_char_char_traits_char_assign_basicstringR(Str_43C890* d, Str_43C890* s);
#endif /* merge_units */
#define std_basic_string_char_char_traits_char_assign_basicstringR(a0, a1) ((void)std_basic_string_char_char_traits_char_assign_basicstringR((char *)(a0), (char *)(a1))) /* merge_units */


#if 0 /* merge_units */
extern void* String_Dtor(void* s, short f);
#endif /* merge_units */
#define String_Dtor(a0, a1) (String_Dtor((a0), (a1))) /* merge_units */


extern void std_basic_string_char_char_traits_char_begin(It_43C890* out, Str_43C890* s);
extern void std_basic_string_char_char_traits_char_end(It_43C890* out, Str_43C890* s);
extern int std_opNe_wrapiteratorR_wrapiteratorR(It_43C890* a, It_43C890* b);
extern char* std_wrap_iterator_basic_string_char_charPtr_opMul(It_43C890* a);
extern void std_wrap_iterator_basic_string_char_charPtr_opInc(It_43C890* a);
#if 0 /* merge_units */
extern void cTexMan_RemoveTexture(int a, int b, int c);
#endif /* merge_units */
#define cTexMan_RemoveTexture(a0, a1, a2) ((void)cTexMan_RemoveTexture((a0), (a1), (a2))) /* merge_units */


#if 0 /* merge_units */
extern int GuiBitmapWidget_LoadBitmap(O_43C890* o);
#endif /* merge_units */
#define GuiBitmapWidget_LoadBitmap(a0) (GuiBitmapWidget_LoadBitmap((char *)(a0))) /* merge_units */


#if 0 /* merge_units */
extern char D_004C0018[];
#endif /* merge_units */
#define D_004C0018 ((char*)&D_004C0018) /* merge_units */



int GuiBitmapWidget_SetBitmap(O_43C890* o, char* name, int arg)
{
    Str_43C890 t2;
    Str_43C890 t;
    if (o->h48 != -1) {
        cTexMan_RemoveTexture(g_TextureMgr, o->h48, 0);
        o->h48 = -1;
    }
    o->f4C = 0;
    {
        std_basic_string_char_char_traits_char_ctor_charP(&t, D_004C0018);
        std_basic_string_char_char_traits_char_assign_basicstringR(&o->name, &t);
        String_Dtor(&t, 0);
    }
    if (name == 0 || *name == 0) return 1;
    o->f4C = arg;
    {
        It_43C890 it;
        It_43C890 end;
        std_basic_string_char_char_traits_char_ctor_charP(&t2, name);
        std_basic_string_char_char_traits_char_assign_basicstringR(&o->name, &t2);
        String_Dtor(&t2, 0);
        std_basic_string_char_char_traits_char_begin(&it, &o->name);
        std_basic_string_char_char_traits_char_end(&end, &o->name);
        while (std_opNe_wrapiteratorR_wrapiteratorR(&it, &end)) {
            if (*std_wrap_iterator_basic_string_char_charPtr_opMul(&it) >= 'a' && *std_wrap_iterator_basic_string_char_charPtr_opMul(&it) <= 'z') *std_wrap_iterator_basic_string_char_charPtr_opMul(&it) -= 0x20;
            std_wrap_iterator_basic_string_char_charPtr_opInc(&it);
        }
    }
    if (o->flags & 8) return GuiBitmapWidget_LoadBitmap(o);
    return 1;
}
#undef g_TextureMgr /* merge_units */
#undef std_basic_string_char_char_traits_char_ctor_charP /* merge_units */
#undef std_basic_string_char_char_traits_char_assign_basicstringR /* merge_units */
#undef String_Dtor /* merge_units */
#undef cTexMan_RemoveTexture /* merge_units */
#undef GuiBitmapWidget_LoadBitmap /* merge_units */
#undef D_004C0018 /* merge_units */
static inline void merge_flush_func_0043C890(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0043C890 */

/* merge_units: begin func_0043CA20 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#define D_004C0018 ((char*)&D_004C0018) /* merge_units */
typedef struct String { int words[3]; } String;
typedef struct Obj { char pad[0x48]; int handle; int unk4C; String name; } Obj;
#if 0 /* merge_units */
extern void* g_TextureMgr;
#endif /* merge_units */
#define g_TextureMgr (*(void **)&g_TextureMgr) /* merge_units */



extern void GuiWidget_onRemove(Obj* self);
#if 0 /* merge_units */
extern void cTexMan_RemoveTexture(void* mgr, int handle, int a2);
#endif /* merge_units */
#define cTexMan_RemoveTexture(a0, a1, a2) ((void)cTexMan_RemoveTexture((int)(a0), (a1), (a2))) /* merge_units */



#if 0 /* merge_units */
extern void std_basic_string_char_char_traits_char_ctor_charP(String* s, const char* text);
#endif /* merge_units */
#define std_basic_string_char_char_traits_char_ctor_charP(a0, a1) ((void)std_basic_string_char_char_traits_char_ctor_charP((char *)(a0), (char *)(a1))) /* merge_units */



#if 0 /* merge_units */
extern void std_basic_string_char_char_traits_char_assign_basicstringR(String* dst, String* src);
#endif /* merge_units */
#define std_basic_string_char_char_traits_char_assign_basicstringR(a0, a1) ((void)std_basic_string_char_char_traits_char_assign_basicstringR((char *)(a0), (char *)(a1))) /* merge_units */



#if 0 /* merge_units */
extern void* String_Dtor(void* s, short flags);
#endif /* merge_units */
#define String_Dtor(a0, a1) (String_Dtor((a0), (a1))) /* merge_units */




/* Resets: base reset, releases the handle, clears fields and the name. */
void GuiBitmapWidget_onRemove(Obj* self)
{
    String tmp;
    GuiWidget_onRemove(self);
    if (self->handle != -1) {
        cTexMan_RemoveTexture(g_TextureMgr, self->handle, 0);
        self->handle = -1;
    }
    self->unk4C = 0;
    std_basic_string_char_char_traits_char_ctor_charP(&tmp, D_004C0018);
    std_basic_string_char_char_traits_char_assign_basicstringR(&self->name, &tmp);
    String_Dtor(&tmp, 0);
}
#undef D_004C0018 /* merge_units */
#undef g_TextureMgr /* merge_units */
#undef cTexMan_RemoveTexture /* merge_units */
#undef std_basic_string_char_char_traits_char_ctor_charP /* merge_units */
#undef std_basic_string_char_char_traits_char_assign_basicstringR /* merge_units */
#undef String_Dtor /* merge_units */
static inline void merge_flush_func_0043CA20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0043CA20 */

/* merge_units: begin func_0043CAA0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#define g_TextureMgr (*(void **)&g_TextureMgr) /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Address lies between GenInfoObject.cc and guiMLTextWidget.cc; gui widget code.
 */

#include "loose05_types.h"

extern char GuiBitmapWidget_vtable[]; /* vtable */
#if 0 /* merge_units */
extern int cTexMan_RemoveTexture(int registry, int handle, int arg);
#endif /* merge_units */
#define cTexMan_RemoveTexture(a0, a1, a2) (cTexMan_RemoveTexture((a0), (a1), (a2))) /* merge_units */


extern int GuiWidget_onSleep(void* self);
extern int GuiWidget_onWake(void* self);
extern void GuiWidget_ctor(void* self);
#if 0 /* merge_units */
extern int GuiBitmapWidget_LoadBitmap(GuiWidget43CB20* self);
#endif /* merge_units */
#define GuiBitmapWidget_LoadBitmap(a0) (GuiBitmapWidget_LoadBitmap((char *)(a0))) /* merge_units */



/* Shutdown: base shutdown, then releases the held registry handle. */
void GuiBitmapWidget_onSleep(GuiWidget43CB20* self) {
    GuiWidget_onSleep(self);
    if (self->handle != -1) {
        cTexMan_RemoveTexture((int)g_TextureMgr, self->handle, 0);
        self->handle = -1;
    }
}

int GuiBitmapWidget_onWake(GuiWidget43CB20* self) {
    GuiWidget_onWake(self);
    return GuiBitmapWidget_LoadBitmap(self);
}

/* Constructor: no handle, white color. */
void* GuiBitmapWidget_ctor(void* arg) {
    GuiWidget43CB20* self = (GuiWidget43CB20*)arg;
    GuiWidget_ctor(self);
    self->base.vtable = GuiBitmapWidget_vtable;
    self->unk50 = 0;
    self->unk54 = 0;
    self->unk58 = 0;
    self->handle = -1;
    self->unk4C = 0;
    self->color[0] = 1.0f;
    self->color[1] = 1.0f;
    self->color[2] = 1.0f;
    self->color[3] = 1.0f;
    self->unk70 = 1.0f;
    return self;
}
#undef g_TextureMgr /* merge_units */
#undef cTexMan_RemoveTexture /* merge_units */
#undef GuiBitmapWidget_LoadBitmap /* merge_units */
static inline void merge_flush_func_0043CAA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0043CAA0 */

/* merge_units: begin func_0043CB90 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct Alloc0043CB90 { char unused; } Alloc0043CB90; /* empty allocator object passed by value */
typedef struct Str0043CB90 { int w0, w4, w8; } Str0043CB90;
extern int strlen(const char* s);
extern void std_basic_string_char_char_traits_char_reserve(Str0043CB90* str, int n);
extern void* std_basic_string_char_char_traits_char_do_replace(Str0043CB90* str, int pos, int count, const char* first, const char* last, Alloc0043CB90 alloc);
/* Construct a string from a C string. */
Str0043CB90* String_CtorCStr_43CB90(Str0043CB90* str, const char* s)
{
    Alloc0043CB90 alloc;
    int n;
    str->w0 = 0;
    str->w4 = 0;
    str->w8 = 0;
    n = strlen(s);
    std_basic_string_char_char_traits_char_reserve(str, n);
    std_basic_string_char_char_traits_char_do_replace(str, 0, 0, s, s + n, alloc);
    return str;
}
static inline void merge_flush_func_0043CB90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0043CB90 */

/* merge_units: begin String_Replace_43CC10 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#include "string_replace_range.h"

extern "C" { char D_004C0020[] = "basic_string: out_of_range"; char D_004C0040[] = "basic_string: length_error"; }
DEFINE_STRING_REPLACE_RANGE(String_Replace_43CC10, D_004C0020, D_004C0040, D_0049ADE0, 0x5C, D_0049AE90, 0x64, D_004976A8, D_004976B0, Libc_Memmove, std_basic_string_char_char_traits_char_assign_charP_charP_intP)
static inline void merge_flush_String_Replace_43CC10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end String_Replace_43CC10 */

/* merge_units: begin std_basic_string_char_char_traits_char_assign_basicstringR_2 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#include "short_string_assign.h"

/* Assign one string to another. */
DEFINE_SHORT_STRING_ASSIGN(std_basic_string_char_char_traits_char_assign_basicstringR_2)
static inline void merge_flush_std_basic_string_char_char_traits_char_assign_basicstringR_2(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_basic_string_char_char_traits_char_assign_basicstringR_2 */

/* merge_units: begin func_0043D190 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#include "string_reserve.h"

extern "C" { char D_004C0060[] = "basic_string::reserve length_error"; }
DEFINE_STRING_RESERVE(String_Reserve_43D190, D_004C0060, D_0049ADE0, 0x5C, D_0049AE90, 0x64)
static inline void merge_flush_func_0043D190(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0043D190 */

/* merge_units: begin func_0043D4D0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on

#include "stream_string_dtor.h"

/* Destroy a string holder: free heap storage, optionally delete. */
DEFINE_STREAM_STRING_DTOR(String_Dtor_43D4D0)
static inline void merge_flush_func_0043D4D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0043D4D0 */

/* merge_units: begin GenInfoObject_43D5C0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#define std_basic_string_char_char_traits_char_do_replace std_basic_string_char_char_traits_char_do_replace__mu_GenInfoObject_43D5C0 /* merge_units */
#include "short_string_replace.h"
#undef std_basic_string_char_char_traits_char_do_replace /* merge_units */
#define std_basic_string_char_char_traits_char_do_replace(a0, a1, a2, a3, a4, a5) ((ShortStr *)std_basic_string_char_char_traits_char_do_replace((Str0043CB90 *)(a0), (int)(a1), (int)(a2), (a3), (a4), (*(Alloc0043CB90 *)&(a5)))) /* merge_units */

/* Replace a range of a string with another string. */
DEFINE_SHORT_STRING_REPLACE(std_basic_string_char_char_traits_char_replace_uint_uint_basicstringR_3)
#undef std_basic_string_char_char_traits_char_do_replace /* merge_units */
static inline void merge_flush_GenInfoObject_43D5C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GenInfoObject_43D5C0 */

/* merge_units: begin std_basic_string_char_char_traits_char_assign_charP_charP_intP_15 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#define std_basic_string_char_char_traits_char_do_replace(a0, a1, a2, a3, a4, a5) ((ShortStr *)std_basic_string_char_char_traits_char_do_replace((Str0043CB90 *)(a0), (int)(a1), (int)(a2), (a3), (a4), (*(Alloc0043CB90 *)&(a5)))) /* merge_units */
#pragma cplusplus on

/* Short-string-optimized string: bit 0 of the first byte marks heap storage. */
typedef struct SsoString {
    union {
        struct { unsigned char isLong : 1; unsigned char shortLen : 7; } s;
        int flags;
    } h;
    int longLen;
    char* longData;
} SsoString;

/* Assigns the range [first, last) to the string (replaces the whole contents). */
extern "C" void* std_basic_string_char_char_traits_char_assign_charP_charP_intP_15(SsoString* str, const char* first, const char* last)
{
    ShortStrIterTag alloc;
    int len;
    if (!(str->h.flags & 1))
        len = (unsigned char)str->h.s.shortLen;
    else
        len = str->longLen;
    return std_basic_string_char_char_traits_char_do_replace((ShortStr*)str, 0, len, first, last, alloc);
}
#undef std_basic_string_char_char_traits_char_do_replace /* merge_units */
static inline void merge_flush_std_basic_string_char_char_traits_char_assign_charP_charP_intP_15(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_basic_string_char_char_traits_char_assign_charP_charP_intP_15 */

/* merge_units: begin func_0043D670 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#include "guarded_new.h"

/* Factory: allocate and construct. */
extern "C" { char D_004C00A0[] = "guiWidget.hh"; }
DEFINE_GUARDED_NEW_CTOR(ConcreteWidgetClassRep_GuiBitmapWidget_Create, 0x80, D_004C00A0, GuiBitmapWidget_ctor)
static inline void merge_flush_func_0043D670(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0043D670 */

/* merge_units: begin GenInfoObject_43D720 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Not inside a known source-file range: after GenInfoObject.cc (ends 0x0043BA00),
 * before guiMLTextWidget.cc (starts 0x0043DB80).
 */



char* GuiMLTextWidget_GetClassName(void) {
    return "GuiMLTextWidget";
}
static inline void merge_flush_GenInfoObject_43D720(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GenInfoObject_43D720 */
