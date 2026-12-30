/*
 * Libs/SFOLib/Source/guiTextEditWidget: 10 files, 00419E50-0041A0D0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin guiManager_419E50 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#include "types.h"
#pragma cplusplus on
#include "tree_insert_obj.h"

extern "C" { char D_004BF150[] = "tree::insert length error\n"; }
extern "C" { char D_004BF170[] = "allocator.hh"; }
namespace gte_ins {
DEFINE_TREE_INSERT_OBJ(std_tree_pair_cString_value_compare_insert_node_at_nodeP_bool_bool_pairR_5, 0x1C, 0x10, D_004BF150, D_004BF170, 0x5C, opNew_uint_voidP, std_pair_cString_cFontPtr_ctor, std_red_black_tree_1_balance_insert)
}
static inline void merge_flush_guiManager_419E50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end guiManager_419E50 */

/* merge_units: begin func_00419FC0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#include "string_int_pair_copy_ctor.h"

/* Copy constructor of a string/int pair. */
DEFINE_STRING_INT_PAIR_COPY_CTOR(std_pair_cString_cFontPtr_ctor)
static inline void merge_flush_func_00419FC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00419FC0 */

/* merge_units: begin func_0041A060 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#include "vtable_base_dtor.h"

extern "C" {
#if 0 /* merge_units */
extern "C" void GuiTextEditWidget_GetClassName();
#endif /* merge_units */
int GuiTextEditWidget_GetClassName(void); /* merge_units */
namespace mu_func_0041A060 { extern "C" void GuiTextEditWidget_GetClassName(); } /* merge_units */
#define GuiTextEditWidget_GetClassName mu_func_0041A060::GuiTextEditWidget_GetClassName /* merge_units */



#if 0 /* merge_units */
extern "C" void GuiTextEditWidget_IsClass();
#endif /* merge_units */
int GuiTextEditWidget_IsClass(void* self, const char* name); /* merge_units */
namespace mu_func_0041A060 { extern "C" void GuiTextEditWidget_IsClass(); } /* merge_units */
#define GuiTextEditWidget_IsClass mu_func_0041A060::GuiTextEditWidget_IsClass /* merge_units */

#if 0 /* merge_units */
extern "C" void GuiTextEditWidget_onRender();
#endif /* merge_units */
struct Self; /* merge_units */
void GuiTextEditWidget_onRender(Self* self); /* merge_units */
namespace mu_func_0041A060 { extern "C" void GuiTextEditWidget_onRender(); } /* merge_units */
#define GuiTextEditWidget_onRender mu_func_0041A060::GuiTextEditWidget_onRender /* merge_units */

extern "C" void GuiTextEditWidget_onAdvanceTime();
extern "C" void GuiTextEditWidget_UpdateText();
extern "C" void GuiTextEditWidget_onInput();
extern "C" void GuiTextEditWidget_Load();
extern "C" void GuiTextEditWidget_onWake();
extern "C" void GuiTextWidget_onSleep();
extern "C" void GuiWidget_FindPrevFocus();
extern "C" void GuiWidget_FindNextFocus();
extern "C" void GuiWidget_FindLastFocus();
extern "C" void GuiWidget_FindFirstFocus();
extern "C" void GuiWidget_onAction();
extern "C" void GuiWidget_onLoseFocus();
extern "C" void GuiWidget_onGainFocus();
extern "C" void GuiWidget_onMessage();
extern "C" void GuiWidget_onDeactivate();
extern "C" void GuiWidget_onActivate();
extern "C" void GuiWidget_onRemove();
extern "C" void GuiWidget_onAdd();
extern void * const GuiTextEditWidget_vtable[];
void* GuiTextWidget_dtor(void* self, short deleteFlag);
}
extern "C" VtableObject* GuiTextEditWidget_dtor(VtableObject* self, short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)GuiTextEditWidget_vtable);
        GuiTextWidget_dtor(self, 0);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
void * const GuiTextEditWidget_vtable[24] = { (void*)0x0, (void*)0x0, (void*)GuiTextEditWidget_dtor, (void*)GuiWidget_onAdd, (void*)GuiWidget_onRemove, (void*)GuiWidget_onActivate, (void*)GuiWidget_onDeactivate, (void*)GuiTextEditWidget_onWake, (void*)GuiTextWidget_onSleep, (void*)GuiWidget_onGainFocus, (void*)GuiWidget_onLoseFocus, (void*)GuiTextEditWidget_onInput, (void*)GuiTextEditWidget_onRender, (void*)GuiWidget_onAction, (void*)GuiTextEditWidget_onAdvanceTime, (void*)GuiWidget_onMessage, (void*)GuiTextEditWidget_Load, (void*)GuiWidget_FindFirstFocus, (void*)GuiWidget_FindLastFocus, (void*)GuiWidget_FindNextFocus, (void*)GuiWidget_FindPrevFocus, (void*)GuiTextEditWidget_GetClassName, (void*)GuiTextEditWidget_IsClass, (void*)GuiTextEditWidget_UpdateText };
#undef GuiTextEditWidget_GetClassName /* merge_units */
#undef GuiTextEditWidget_IsClass /* merge_units */
#undef GuiTextEditWidget_onRender /* merge_units */
static inline void merge_flush_func_0041A060(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0041A060 */

/* merge_units: begin guiManager_41A0C0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */



int GuiTextEditWidget_GetClassName(void) {
    return (int)"GuiTextEditWidget";
}
static inline void merge_flush_guiManager_41A0C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end guiManager_41A0C0 */

/* merge_units: begin func_0041A0D0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#include "region.h"

extern int strcmp(const char* a, const char* b); /* strcmp */

/* Returns 1 if name equals the string "GuiTextEditWidget". */
int GuiTextEditWidget_IsClass(void* self, const char* name)
{
    return strcmp("GuiTextEditWidget", name) == 0;
}
static inline void merge_flush_func_0041A0D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0041A0D0 */

/* merge_units: begin func_0041A100 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct SS41A100 { unsigned char lng : 1; unsigned char len : 7; } SS41A100;
typedef struct Str41A100 { union { SS41A100 s; unsigned int w; } h; unsigned int size; } Str41A100;
typedef struct W41A100 { char p[0x48]; Str41A100 text; char p50[0x3C]; int cursor; } W41A100;
static inline unsigned int Size41A100(Str41A100* s) { return (s->h.w & 1) ? s->size : (unsigned char)s->h.s.len; }
#if REGION_KOR
extern int KOR_00441A60(char* s);
extern char* std_basic_string_char_char_traits_char_c_str(void* s);
#endif
int GuiTextEditWidget_SetCursorPos(W41A100* w, int pos)
{
#if REGION_KOR
    int len = KOR_00441A60(std_basic_string_char_char_traits_char_c_str(&w->text));
#else
    int len = Size41A100(&w->text);
#endif
    if (pos == -1) pos = len;
    if (len < pos) { w->cursor = len; return 0; }
    if (pos < 0) { w->cursor = 0; return 0; }
    w->cursor = pos;
    return 1;
}
static inline void merge_flush_func_0041A100(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0041A100 */

/* merge_units: begin func_0041A180 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#include "vslot_pad.h"

struct Alloc_41A180 { char unused; };
union Str_41A180 {
    struct { int w0; int len; char* data; } l;
    struct { unsigned char f : 1; unsigned char n : 7; } s;
    bool IsShort() const { return !(l.w0 & 1); }
    int Size() const { return IsShort() ? (unsigned char)s.n : l.len; }
};
struct O_41A180 {
    VPAD16(p) VPAD4(q) VPAD1(r)
    virtual void Changed();
    char pad[0x44];
    Str_41A180 str;
    char pad54[0x38];
    int cursor;
};
#if 0 /* merge_units */
extern "C" void GuiTextEditWidget_SetCursorPos(O_41A180* o, int c);
#endif /* merge_units */
namespace mu_func_0041A180 { extern "C" void GuiTextEditWidget_SetCursorPos(O_41A180* o, int c); } /* merge_units */
#define GuiTextEditWidget_SetCursorPos mu_func_0041A180::GuiTextEditWidget_SetCursorPos /* merge_units */


#if 0 /* merge_units */
extern "C" void std_basic_string_char_char_traits_char_do_replace(Str_41A180* s, int pos, int count, const char* first, const char* last, Alloc_41A180 a);
#endif /* merge_units */
namespace mu_func_0041A180 { extern "C" void std_basic_string_char_char_traits_char_do_replace(Str_41A180* s, int pos, int count, const char* first, const char* last, Alloc_41A180 a); } /* merge_units */
#define std_basic_string_char_char_traits_char_do_replace mu_func_0041A180::std_basic_string_char_char_traits_char_do_replace /* merge_units */


#if REGION_KOR
extern "C" {
char* std_basic_string_char_char_traits_char_c_str(void* s);
int KOR_00441A60(char* s);
int KOR_004418C0(char* s, int index);
int KOR_00441760(char* s);
}

extern "C" int GuiTextEditWidget_RemoveCharAtCursor(O_41A180* o, int fwd)
{
    GuiTextEditWidget_SetCursorPos(o, o->cursor);
    if (o->str.Size() == 0) return 0;
    if (fwd) {
        char* s = std_basic_string_char_char_traits_char_c_str(&o->str);
        if (o->cursor == KOR_00441A60(s)) return 0;
        Alloc_41A180 a;
        s = std_basic_string_char_char_traits_char_c_str(&o->str);
        int pos = KOR_004418C0(s, o->cursor);
        std_basic_string_char_char_traits_char_do_replace(&o->str, pos, KOR_00441760(std_basic_string_char_char_traits_char_c_str(&o->str) + pos), 0, 0, a);
    } else {
        if (o->cursor == 0) return 0;
        Alloc_41A180 a;
        char* s = std_basic_string_char_char_traits_char_c_str(&o->str);
        int pos = KOR_004418C0(s, o->cursor - 1);
        std_basic_string_char_char_traits_char_do_replace(&o->str, pos, KOR_00441760(std_basic_string_char_char_traits_char_c_str(&o->str) + pos), 0, 0, a);
        o->cursor--;
    }
    o->Changed();
    return 1;
}
#else
extern "C" int GuiTextEditWidget_RemoveCharAtCursor(O_41A180* o, int fwd)
{
    GuiTextEditWidget_SetCursorPos(o, o->cursor);
    if (o->str.Size() == 0) return 0;
    if (fwd) {
        if (o->cursor == o->str.Size()) return 0;
        Alloc_41A180 a;
        std_basic_string_char_char_traits_char_do_replace(&o->str, o->cursor, 1, 0, 0, a);
    } else {
        if (o->cursor == 0) return 0;
        Alloc_41A180 a;
        std_basic_string_char_char_traits_char_do_replace(&o->str, o->cursor - 1, 1, 0, 0, a);
        o->cursor--;
    }
    o->Changed();
    return 1;
}
#endif
#undef GuiTextEditWidget_SetCursorPos /* merge_units */
#undef std_basic_string_char_char_traits_char_do_replace /* merge_units */
static inline void merge_flush_func_0041A180(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0041A180 */

/* merge_units: begin func_0041A2C0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on

union Str_41A2C0 {
    struct { int w0; int len; char* data; } l;
    struct { unsigned char f : 1; unsigned char n : 7; } s;
    int Size() const { return (l.w0 & 1) ? l.len : (unsigned char)s.n; }
};
struct O_41A2C0 {
    VPAD16(p) VPAD4(q) VPAD1(r)
    virtual void Changed();
    char pad[0x44];
    Str_41A2C0 str;
    char pad54[0x30];
    int maxLen;
    char pad88[4];
    int cursor;
};
extern "C" {
void std_basic_string_char_char_traits_char_ctor_charP(Str_41A2C0* s, char* c);
void* String_Dtor(void* s, short f);
void cString_Substr(Str_41A2C0* out, Str_41A2C0* s, int a, int b);
void opAdd_cStringR_cStringR(Str_41A2C0* out, Str_41A2C0* a, Str_41A2C0* b);
void std_basic_string_char_char_traits_char_assign_basicstringR(Str_41A2C0* d, Str_41A2C0* s);
#if 0 /* merge_units */
void GuiTextEditWidget_SetCursorPos(O_41A2C0* o, int c);
#endif /* merge_units */
namespace mu_func_0041A2C0 { extern "C" void GuiTextEditWidget_SetCursorPos(O_41A2C0* o, int c); } /* merge_units */
#define GuiTextEditWidget_SetCursorPos mu_func_0041A2C0::GuiTextEditWidget_SetCursorPos /* merge_units */



}

#if REGION_KOR
extern "C" {
}

extern "C" int GuiTextEditWidget_InsertAtCursor(O_41A2C0* o, char* text)
{
    Str_41A2C0 s;
    Str_41A2C0 left;
    Str_41A2C0 right;
    std_basic_string_char_char_traits_char_ctor_charP(&s, text);
    int n = KOR_00441A60(std_basic_string_char_char_traits_char_c_str(&s));
    int m = KOR_00441A60(std_basic_string_char_char_traits_char_c_str(&o->str));
    if (o->maxLen > 0 && n + m >= o->maxLen) {
        String_Dtor(&s, 0);
        return 0;
    }
    int pos = KOR_004418C0(std_basic_string_char_char_traits_char_c_str(&o->str), o->cursor);
    cString_Substr(&left, &o->str, 0, pos);
    cString_Substr(&right, &o->str, pos, -1);
    {
        Str_41A2C0 t1;
        Str_41A2C0 t2;
        opAdd_cStringR_cStringR(&t1, &left, &s);
        opAdd_cStringR_cStringR(&t2, &t1, &right);
        std_basic_string_char_char_traits_char_assign_basicstringR(&o->str, &t2);
        String_Dtor(&t2, 0);
        String_Dtor(&t1, 0);
    }
    GuiTextEditWidget_SetCursorPos(o, o->cursor + n);
    o->Changed();
    String_Dtor(&right, 0);
    String_Dtor(&left, 0);
    String_Dtor(&s, 0);
    return 1;
}
#else
extern "C" int GuiTextEditWidget_InsertAtCursor(O_41A2C0* o, char* text)
{
    Str_41A2C0 s;
    Str_41A2C0 left;
    Str_41A2C0 right;
    std_basic_string_char_char_traits_char_ctor_charP(&s, text);
    if (o->maxLen > 0 && s.Size() + o->str.Size() >= o->maxLen) {
        String_Dtor(&s, 0);
        return 0;
    }
    cString_Substr(&left, &o->str, 0, o->cursor);
    cString_Substr(&right, &o->str, o->cursor, -1);
    {
        Str_41A2C0 t1;
        Str_41A2C0 t2;
        opAdd_cStringR_cStringR(&t1, &left, &s);
        opAdd_cStringR_cStringR(&t2, &t1, &right);
        std_basic_string_char_char_traits_char_assign_basicstringR(&o->str, &t2);
        String_Dtor(&t2, 0);
        String_Dtor(&t1, 0);
    }
    GuiTextEditWidget_SetCursorPos(o, o->cursor + s.Size());
    o->Changed();
    String_Dtor(&right, 0);
    String_Dtor(&left, 0);
    String_Dtor(&s, 0);
    return 1;
}
#endif
#undef GuiTextEditWidget_SetCursorPos /* merge_units */
static inline void merge_flush_func_0041A2C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0041A2C0 */

/* merge_units: begin func_0041A450 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma opt_rebuildconditionals off
#pragma cplusplus on

struct V4 {
    float x, y, z, w;
    V4() {}
    V4(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    V4(const V4& s) { __int128* pd = (__int128*)this; const __int128* ps = (const __int128*)&s; *pd = *ps; }
    V4& operator=(const V4& s) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(this), "r"(&s) : "memory"); void* xx = this; /* dead on purpose: retail keeps this addiu */ return *this; }
} __attribute__((aligned(16)));
typedef struct Mtx { __int128 r[4]; } Mtx;
typedef struct Slot { V4 color; char pad10[0x105 - 0x10]; char b105; char b106; char pad107[0x110 - 0x107]; } Slot;
typedef struct Ent { char pad[0x28]; char* pos; char* c2C; char* c30; char* c34; } Ent;
typedef struct Render {
    char pad0[0xA80];
    Mtx mtx[0x14];
} Render;
typedef struct Scr { char pad[0x20]; void* top; } Scr;
typedef struct Self { char pad[0x54]; int f54; char pad58[0x78 - 0x58]; int f78; char pad7C[0x88 - 0x7C]; unsigned char f88; char pad89[3]; int f8C; } Self;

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
extern int g_DrawMode;
void XLib_NewStrip(char* r);
void XLib_NextBatchVert(char* r);
void cVector_opAssign(void* d, V4* s);
int* tIRGBA_opAssign_tRGBAR(void* out, V4* in);
void XLib_DrawLines(char* r);
void GuiTextWidget_onRender(Self* self);
Scr* Gui_Canvas(void);
int cTextArea_Render(int a, float* x, float* y, int d);
int cFont_GetCharH(int a);
extern V4 D_005720E0;
}

#define SlotAt(i) ((Slot*)(gXLib + 0x1F0 + (i) * 0x110))
#define EntAt(i) ((Ent*)(gXLib + 0xFB0 + (i) * 0x38))
static inline Mtx* MtxAt(int i) { return &((Render*)gXLib)->mtx[i]; }
static inline void GQR(void* d, void* s) { __int128 qa, qb; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); }
static inline void UM(void* p) { int t; __asm__ volatile("sqc2 $vf0, 0x30(%1); qmfc2.ni %0, $vf0; pcpyud %0, %0, $zero; sq %0, 0x10(%1); pexcw %0, %0; sq %0, 0x20(%1); pcpyud %0, %0, $zero; sq %0, 0x0(%1)" : "=&r"(t) : "r"(p) : "memory"); }

static inline V4 Pt(float x, float y) { return V4(x, y, 1.0f, 0.0f); }

static inline void Vertex(V4* p, V4* c) {
    Ent* e;
    XLib_NextBatchVert(gXLib);
    e = EntAt(D_00539210);
    cVector_opAssign(e->pos + (D_00539224 - 1) * 16, p);
    tIRGBA_opAssign_tRGBAR(e->c30 + (D_00539224 - 1) * 16, c);
    D_005381F8 = 0x200000000LL;
}

extern "C" void GuiTextEditWidget_onRender(Self* self)
{
    GuiTextWidget_onRender(self);
    if (self->f78 == 0) return;
    if (self->f88 == 0 && Gui_Canvas()->top != self) return;
    float x = 0;
    float y = 0;
    if (!cTextArea_Render(self->f78, &x, &y, self->f8C)) return;
    float h = cFont_GetCharH(self->f54);
    int save = g_DrawMode;
    { int i = D_00538C64; GQR(MtxAt(i + 1), MtxAt(i)); }
    D_00538C64++;
    UM(MtxAt(D_00538C64));
    g_DrawMode = 0;
    V4 p[4];
    {
        int i;
        Slot* s;
        float* v;
        v = D_00539170;
        i = D_00538C60;
        D_00538C68 = 1;
        s = SlotAt(i);
        s->color.x = v[0];
        s->color.y = v[1];
        s->color.z = v[2];
        s->color.w = v[3];
        s->b105 = 1;
        s->b106 = 1;
    }
    {
        p[0] = Pt(x, y);
        p[1] = Pt(x, y - h);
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
        Vertex(&p[0], &D_005720E0);
        Vertex(&p[1], &D_005720E0);
        XLib_DrawLines(gXLib);
    }
    g_DrawMode = save;
    D_00538C68 = 1;
    D_00538C64--;
}
static inline void merge_flush_func_0041A450(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0041A450 */

/* merge_units: begin Quad_opAssign_41A8C0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


Quad* Quad_opAssign_41A8C0(Quad* d, Quad* s) {
    d->a = s->a;
    d->b = s->b;
    d->c = s->c;
    d->d = s->d;
    return d;
}
static inline void merge_flush_Quad_opAssign_41A8C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end Quad_opAssign_41A8C0 */
