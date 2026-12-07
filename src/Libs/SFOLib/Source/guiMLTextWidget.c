/*
 * Libs/SFOLib/Source/guiMLTextWidget: 5 files, 0043D730-0043DB50
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0043D730 */
#pragma push /* merge_units */
#include "types.h"

extern int strcmp(const char* a, const char* b); /* strcmp */

/* Returns 1 if name equals the string "GuiMLTextWidget". */
int GuiMLTextWidget_IsClass(void* self, const char* name)
{
    return strcmp("GuiMLTextWidget", name) == 0;
}
static inline void merge_flush_func_0043D730(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0043D730 */

/* merge_units: begin func_0043D760 */
#pragma push /* merge_units */
typedef struct L43D760 { char p[0x64]; int page; int pos; int f6C; int total; char p74[8]; void* sb; } L43D760;
extern void GuiScrollBarWidget_SetValues(void* sb, unsigned char b, int v, int lo, int hi);
void GuiMLTextWidget_ScrollDown(L43D760* l, int big)
{
    int step = l->page;
    if (l->pos < l->total - step) {
        step = big ? step : 1;
        l->pos += step;
        if (!(l->pos < l->total - l->page)) {
            l->pos = l->total - l->page;
            if (l->pos < 0) l->pos = 0;
        }
        if (l->sb) GuiScrollBarWidget_SetValues(l->sb, 0, l->pos, 0, l->total - l->page);
    }
}
static inline void merge_flush_func_0043D760(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0043D760 */

/* merge_units: begin func_0043D820 */
#pragma push /* merge_units */
typedef struct L43D820 { char p[0x64]; int page; int pos; int f6C; int total; char p74[8]; void* sb; } L43D820;
void GuiMLTextWidget_ScrollUp(L43D820* l, int big)
{
    if (l->pos) {
        int step;
        if (big) step = l->page; else step = 1;
        l->pos -= step;
        if (l->pos < 0) l->pos = 0;
        if (l->sb) GuiScrollBarWidget_SetValues(l->sb, 0, l->pos, 0, l->total - l->page);
    }
}
static inline void merge_flush_func_0043D820(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0043D820 */

/* merge_units: begin func_0043D8B0 */
#pragma push /* merge_units */
#pragma opt_rebuildconditionals off
#pragma cplusplus on

struct V4 {
    float x, y, z, w;
    V4() {}
    V4(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    V4(const V4& s) { __int128* pd = (__int128*)this; const __int128* ps = (const __int128*)&s; *pd = *ps; }
} __attribute__((aligned(16)));
typedef struct Mtx { __int128 r[4]; } Mtx;
typedef struct Render {
    char pad0[0xA80];
    Mtx mtx[0x14];
} Render;
struct Font { char pad[0x10]; float r, g, b, a; void SetColor(const V4& col) { V4 c = col; r = c.x; g = c.y; b = c.z; a = c.w; } };
struct Box { int x, y; void SetPos(int px, int py) { x = px; y = py; } };
struct Line { Line* prev; Line* next; char* text; };
struct LineList { int count; Line* last; Line* first; };
struct LineIter { Line* node; };
struct Self {
    char pad0[0x34];
    float x;
    float y;
    char pad3C[0x48 - 0x3C];
    Box* textBox;
    Font* font;
    V4 color;
    int maxLines;
    int visibleLines;
    int scrollPos;
    int colorIndex;
    LineList lines;
};

extern "C" {
extern char g_Video[];
extern int D_00538C64;
extern char D_00538C68;
void GuiWidget_onRender(Self* self);
int cFont_GetCharH(Font* f);
LineIter std_list_deleter_voidPtr_begin_void(LineList*);
#if 0 /* merge_units */
LineIter std_list_charPtr_end(LineList*);
#endif /* merge_units */
void std_list_charPtr_end(Iter* out, Tree* t); /* merge_units */
namespace mu_func_0043D8B0 { extern "C" LineIter std_list_charPtr_end(LineList*); } /* merge_units */
#define std_list_charPtr_end mu_func_0043D8B0::std_list_charPtr_end /* merge_units */

#if 0 /* merge_units */
void std_list_charPtr_generic_iterator_ctor(LineIter*, const LineIter&);
#endif /* merge_units */
Word* std_list_charPtr_generic_iterator_ctor(Word* dst, Word* src); /* merge_units */
namespace mu_func_0043D8B0 { extern "C" void std_list_charPtr_generic_iterator_ctor(LineIter*, const LineIter&); } /* merge_units */
#define std_list_charPtr_generic_iterator_ctor mu_func_0043D8B0::std_list_charPtr_generic_iterator_ctor /* merge_units */

#if 0 /* merge_units */
void cLListIterator_charPtr_ctor(LineIter*, const LineIter&);
#endif /* merge_units */
Word* cLListIterator_charPtr_ctor(Word* dst, Word* src); /* merge_units */
namespace mu_func_0043D8B0 { extern "C" void cLListIterator_charPtr_ctor(LineIter*, const LineIter&); } /* merge_units */
#define cLListIterator_charPtr_ctor mu_func_0043D8B0::cLListIterator_charPtr_ctor /* merge_units */

void cTextArea_SetText(Box* b, char* text);
void TextObj_Draw(Box* b);
}

static inline Mtx* MtxAt(int i) { return &((Render*)g_Video)->mtx[i]; }
static inline void GQR(void* d, void* s) { __int128 qa, qb; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); }
static inline void UM(void* p) { int t; __asm__ volatile("sqc2 $vf0, 0x30(%1); qmfc2.ni %0, $vf0; pcpyud %0, %0, $zero; sq %0, 0x10(%1); pexcw %0, %0; sq %0, 0x20(%1); pcpyud %0, %0, $zero; sq %0, 0x0(%1)" : "=&r"(t) : "r"(p) : "memory"); }
static inline V4 GetColor(Font* f) { return V4(f->r, f->g, f->b, f->a); }
static inline void SetColor(Font* f, V4 c) { f->r = c.x; f->g = c.y; f->b = c.z; f->a = c.w; }

extern "C" void GuiMLTextWidget_onRender(Self* self)
{
    GuiWidget_onRender(self);
    if (self->textBox == 0 || self->font == 0) return;
    { int i = D_00538C64; GQR(MtxAt(i + 1), MtxAt(i)); }
    D_00538C64++;
    UM(MtxAt(D_00538C64));
    D_00538C68 = 1;
    {
        LineIter n;
        LineIter end;
        LineIter it;
        int lineH = cFont_GetCharH(self->font);
        int y = (int)self->y;
        int i = 0;
        int cnt = 1;
        V4 saved;
        {
            Font* f = self->font;
            saved.x = f->r;
            saved.y = f->g;
            saved.z = f->b;
            saved.w = f->a;
        }
        self->font->SetColor(self->color);
        std_list_charPtr_generic_iterator_ctor(&it, std_list_deleter_voidPtr_begin_void(&self->lines));
        for (n = it; cLListIterator_charPtr_ctor(&end, std_list_charPtr_end(&self->lines)), n.node != end.node; n.node = n.node->next) {
            if (i++ < self->scrollPos) continue;
            self->textBox->SetPos((int)self->x, y);
            cTextArea_SetText(self->textBox, n.node->text);
            TextObj_Draw(self->textBox);
            y -= lineH;
            if (!(cnt++ < self->visibleLines)) break;
        }
        self->font->SetColor(saved);
    }
    D_00538C68 = 1;
    D_00538C64--;
}
#undef std_list_charPtr_end /* merge_units */
#undef std_list_charPtr_generic_iterator_ctor /* merge_units */
#undef cLListIterator_charPtr_ctor /* merge_units */
static inline void merge_flush_func_0043D8B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0043D8B0 */

/* merge_units: begin func_0043DB50 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Not inside a known source-file range: after GenInfoObject.cc (ends 0x0043BA00),
 * before guiMLTextWidget.cc (starts 0x0043DB80).
 */


Word* cLListIterator_charPtr_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}

void std_list_charPtr_end(Iter* out, Tree* t) {
    out->p = &t->header;
}

Word* std_list_charPtr_generic_iterator_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}
static inline void merge_flush_func_0043DB50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0043DB50 */
