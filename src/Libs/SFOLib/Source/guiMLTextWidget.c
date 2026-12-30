/*
 * Libs/SFOLib/Source/guiMLTextWidget: 28 files, 0043D730-0043EE60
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
extern char gXLib[];
extern int D_00538C64;
extern char D_00538C68;
void GuiWidget_onRender(Self* self);
#if 0 /* merge_units */
int cFont_GetCharH(Font* f);
#endif /* merge_units */
int cFont_GetCharH(int font); /* merge_units */
namespace mu_func_0043D8B0 { extern "C" int cFont_GetCharH(Font* f); } /* merge_units */
#define cFont_GetCharH mu_func_0043D8B0::cFont_GetCharH /* merge_units */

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

static inline Mtx* MtxAt(int i) { return &((Render*)gXLib)->mtx[i]; }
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
#undef cFont_GetCharH /* merge_units */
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

/* merge_units: begin func_0043DB80 */
#pragma push /* merge_units */
#include "region.h"

/* library prototypes shared by the blocks below (C linkage) */
char *strncpy(void *, const void *, int);

#pragma cplusplus on
#include "alloc_guard.h"
#include "guiMLTextWidget.h"
/* List iterator returned by value (begin/end). */
struct LineIter_0043DB80 { MLTextLine* node; };
extern "C" {
void cMemMan_Deallocate(int, void*, char*, int);
void std_list_deleter_voidPtr_erase_listdeleter_listdeleter(int*, MLTextLineList*, MLTextLine**, MLTextLine**);
#if 0 /* merge_units */
LineIter_0043DB80 std_list_deleter_voidPtr_begin_void(MLTextLineList*);                 /* begin() */
#endif /* merge_units */
namespace mu_func_0043DB80 { extern "C" LineIter_0043DB80 std_list_deleter_voidPtr_begin_void(MLTextLineList*);                 /* begin() */; } /* merge_units */
#define std_list_deleter_voidPtr_begin_void mu_func_0043DB80::std_list_deleter_voidPtr_begin_void /* merge_units */

#if 0 /* merge_units */
LineIter_0043DB80 std_list_charPtr_end(MLTextLineList*);                 /* end() */
#endif /* merge_units */
namespace mu_func_0043DB80 { extern "C" LineIter_0043DB80 std_list_charPtr_end(MLTextLineList*);                 /* end() */; } /* merge_units */
#define std_list_charPtr_end mu_func_0043DB80::std_list_charPtr_end /* merge_units */

#if 0 /* merge_units */
void std_list_charPtr_generic_iterator_ctor(MLTextLine**, const LineIter_0043DB80&);       /* iterator copy */
#endif /* merge_units */
namespace mu_func_0043DB80 { extern "C" void std_list_charPtr_generic_iterator_ctor(MLTextLine**, const LineIter_0043DB80&);       /* iterator copy */; } /* merge_units */
#define std_list_charPtr_generic_iterator_ctor mu_func_0043DB80::std_list_charPtr_generic_iterator_ctor /* merge_units */

#if 0 /* merge_units */
void cLListIterator_charPtr_ctor(MLTextLine**, const LineIter_0043DB80&);       /* iterator copy */
#endif /* merge_units */
namespace mu_func_0043DB80 { extern "C" void cLListIterator_charPtr_ctor(MLTextLine**, const LineIter_0043DB80&);       /* iterator copy */; } /* merge_units */
#define cLListIterator_charPtr_ctor mu_func_0043DB80::cLListIterator_charPtr_ctor /* merge_units */

#if 0 /* merge_units */
void GuiScrollBarWidget_SetValues(void*, int, int, int, int);           /* scroll bar: set position/range */
#endif /* merge_units */
namespace mu_func_0043DB80 { extern "C" void GuiScrollBarWidget_SetValues(void*, int, int, int, int);           /* scroll bar: set position/range */; } /* merge_units */
#define GuiScrollBarWidget_SetValues mu_func_0043DB80::GuiScrollBarWidget_SetValues /* merge_units */

}
/* Free every line's text, erase all nodes, scroll to the top. */
extern "C" void GuiMLTextWidget_Clear(MLTextWidget* self) {
    {
        MLTextLine* end;
        {
            MLTextLine* n;
            MLTextLine* it;
            std_list_charPtr_generic_iterator_ctor(&it, std_list_deleter_voidPtr_begin_void(&self->lines));
            n = it;
            while ((cLListIterator_charPtr_ctor(&end, std_list_charPtr_end(&self->lines)), n != end)) {
                void* text = n->text;
                {
                    AllocGuard g;
                    cMemMan_Deallocate(0, text, "guiMLTextWidget.cc", REGION_KSEL(0xCB, 0xdf));
                }
                n = n->next;
            }
        }
        {
            int res;
            MLTextLine* first;
            MLTextLine* last;
            last = (MLTextLine*)&self->lines.last; /* sentinel node */
            first = self->lines.first;
            std_list_deleter_voidPtr_erase_listdeleter_listdeleter(&res, &self->lines, &first, &last);
        }
    }
    self->scrollPos = 0;
    if (self->scrollBar) GuiScrollBarWidget_SetValues(self->scrollBar, 0, self->scrollPos, 0, self->lines.count - self->visibleLines);
}
#undef std_list_deleter_voidPtr_begin_void /* merge_units */
#undef std_list_charPtr_end /* merge_units */
#undef std_list_charPtr_generic_iterator_ctor /* merge_units */
#undef cLListIterator_charPtr_ctor /* merge_units */
#undef GuiScrollBarWidget_SetValues /* merge_units */
static inline void merge_flush_func_0043DB80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0043DB80 */

/* merge_units: begin func_0043DCE0 */
#pragma push /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_0043DCE0 { extern "C" void GuiScrollBarWidget_SetValues(void*, int, int, int, int);           /* scroll bar: set position/range */; } /* merge_units */
#pragma pop /* merge_units */
#define GuiScrollBarWidget_SetValues mu_func_0043DCE0::GuiScrollBarWidget_SetValues /* merge_units */
#pragma cplusplus on
extern "C" {
extern char D_004C0110[]; /* "guiMLTextWidget.cc" */
void* cMemMan_Allocate(int pool, unsigned int size, char* file, int line);
void cMemMan_Deallocate(int pool, void* p, char* file, int line);


int cFont_GetStringWidth(void* font, const char* s, int n);     /* text width in pixels */
void std_list_charPtr_push_back(MLTextLineList* list, char* const& text);
void std_list_deleter_voidPtr_erase_listdeleter(void* res, MLTextLineList* list, MLTextLine* const& it); /* erase */
}

#if REGION_KOR
/* A negative length skips the malformed prefix without counting a character. */
static inline int MLTextCharSize(const char* text)
{
    const unsigned char* p = (const unsigned char*)text;
    if (!p) return 0;
    int c = *p;
    if (c & 0x80) {
        if (c >= 192 && c < 254) {
            int n;
            if ((c >> 5) == 6) n = 1;
            else if ((c >> 4) == 14) n = 2;
            else if ((c >> 3) == 30) n = 3;
            else if ((c >> 2) == 62) n = 4;
            else if ((c >> 1) == 126) n = 5;
            else return -1;
            if (n > 0) {
                int i = 1;
                const unsigned char* q = p + 1;
                do {
                    if (!*q) return -i;
                    int next = *q;
                    if (!(next & 0x80)) return -i;
                    if (next & 0x40) return -i;
                    i++;
                    q++;
                } while (i <= n);
            }
            return n + 1;
        }
        return -1;
    }
    return 1;
}
#endif

/*
 * Append text, word-wrapping it to the widget width: lines break at '\n' or at
 * the last space before the width is exceeded. Each new line is prefixed with
 * the colour code in effect; colour codes inside the text update colorIndex.
 * Drops the oldest lines beyond maxLines, then refreshes the scroll bar.
 */
extern "C" void GuiMLTextWidget_AddText(MLTextWidget* self, char* text)
{
#if REGION_KOR
    int width;
#endif
    char* cur;
    char* lineStart;
    char* wrapAt;
#if !REGION_KOR
    int width;
#endif
    char* line;
    char* tail;
    if (text == 0 || *text == 0) return;
    cur = text;
    lineStart = text;
    width = (int)self->width;
    wrapAt = 0;
#if REGION_KOR
    int count = 1;
#endif
    while (*cur) {
#if REGION_KOR
        if (*cur == '\n' || cFont_GetStringWidth(self->font, lineStart, count) >= width) {
            char* end;
#else
        if (*cur == '\n' || cFont_GetStringWidth(self->font, lineStart, cur - lineStart + 1) >= width) {
#endif
            if (*cur == '\n') {
#if REGION_KOR
                end = cur;
#else
                wrapAt = cur;
                cur++;
#endif
            } else {
#if REGION_KOR
                end = wrapAt ? wrapAt : cur - 1;
                if (!(lineStart < end)) return;
#else
                wrapAt = wrapAt ? wrapAt : cur - 1;
                if (!(lineStart < wrapAt)) return;
#endif
            }
            {
#if REGION_KOR
                int n = end - lineStart;
#else
                int n = wrapAt - lineStart;
#endif
                char* p;
                int i;
                {
                    AllocGuard g;
                    p = (char*)cMemMan_Allocate(0, n + 2, D_004C0110, REGION_KSEL(0x93, 0x97));
                }
                line = p;
                strncpy(p + 1, lineStart, n);
                line[0] = self->colorIndex + MLTEXT_COLOR_CODE_FIRST;
                line[n + 1] = 0;
                for (i = 0; i < n + 1; i++) {
                    char c = line[i];
                    if (c >= MLTEXT_COLOR_CODE_FIRST && c < MLTEXT_COLOR_CODE_END)
                        self->colorIndex = c - MLTEXT_COLOR_CODE_FIRST;
                }
                std_list_charPtr_push_back(&self->lines, line);
#if REGION_KOR
                lineStart = end + 1;
                cur = lineStart;
#else
                lineStart = wrapAt + 1;
#endif
                wrapAt = 0;
#if REGION_KOR
                count = 1;
#endif
            }
        } else {
            if (*cur == ' ') wrapAt = cur;
#if REGION_KOR
            int step = MLTextCharSize(cur);
            if (step < 0) cur -= step;
            else {
                cur += step;
                count++;
            }
            if (*cur == ' ') wrapAt = cur;
#else
            cur++;
#endif
        }
    }
    if (lineStart < cur) {
        int n = cur - lineStart;
        char* p;
        {
            AllocGuard g;
            p = (char*)cMemMan_Allocate(0, n + 1, D_004C0110, REGION_KSEL(0xB1, 0xC5));
        }
        tail = p;
        strncpy(p, lineStart, n);
        tail[n] = 0;
        std_list_charPtr_push_back(&self->lines, tail);
    }
    if (self->maxLines) {
#if REGION_KOR
        MLTextLine** first = &self->lines.first;
#endif
        while (self->lines.count > self->maxLines) {
#if REGION_KOR
            char* s = (*first)->text;
#else
            char* s = self->lines.first->text;
#endif
            {
                AllocGuard g;
                cMemMan_Deallocate(0, s, D_004C0110, REGION_KSEL(0xBF, 0xD3));
            }
            {
                int res;
#if REGION_KOR
                MLTextLine* it = *first;
#else
                MLTextLine* it = self->lines.first;
#endif
                std_list_deleter_voidPtr_erase_listdeleter(&res, &self->lines, it);
            }
        }
    }
    if (self->scrollBar) GuiScrollBarWidget_SetValues(self->scrollBar, 0, self->scrollPos, 0, self->lines.count - self->visibleLines);
}
#undef GuiScrollBarWidget_SetValues /* merge_units */
static inline void merge_flush_func_0043DCE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0043DCE0 */

/* merge_units: begin func_0043E0B0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit: guiMLTextWidget.cc. Functions are named by address
 * until real names are known.
 */


#pragma cplusplus on
extern "C" Iter* std_list_deleter_voidPtr_insert(Iter* result, void* list, Iter* pos, int value);

/* push_back on the line list (sentinel node at +4); the value is the address of the
   caller's char* (C++ reference), matching the declaration in GuiMLTextWidget_AddText. */
extern "C" void std_list_charPtr_push_back(MLTextLineList* list, char* const& text) {
    Iter result; /* C++ mode lays locals out in the opposite order to C */
    Iter end;

    end.p = (int*)&list->last;
    std_list_deleter_voidPtr_insert(&result, list, &end, (int)&text);
}
static inline void merge_flush_func_0043E0B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0043E0B0 */

/* merge_units: begin func_0043E0E0 */
#pragma push /* merge_units */
#pragma cplusplus on

extern "C" {
void cMemMan_Deallocate(int pool, void* allocation, char* file, int line);


void* String_Dtor(void* self, short flags);   /* String dtor */
void GuiWidget_onRemove(void* self);                 /* GuiWidget vtable slot 4 */
}
/* vtable slot 4: base teardown, then destroy and free the text box. */
extern "C" void GuiMLTextWidget_onRemove(MLTextWidget* o)
{
    GuiTextBox* box;
    GuiWidget_onRemove(o);
    box = o->textBox;
    {
        AllocGuard guard;
        if (box) {
            char* text = box->text;
            if (text)
                String_Dtor(text, 0);
        }
        cMemMan_Deallocate(0, box, D_004C0110, REGION_KSEL(0x67, 0x68));
    }
    o->textBox = 0;

}
static inline void merge_flush_func_0043E0E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0043E0E0 */

/* merge_units: begin func_0043E1A0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct Q0043E1A0 { __int128 q; }; /* colour copied as one quadword */
extern "C" void cTextArea_SetColor(GuiTextBox* box, GuiColor* c); /* text box: set colour */
static inline void Set0043E1A0(GuiColor* d, const GuiColor& s) { d->r = s.r; d->g = s.g; d->b = s.b; d->a = s.a; }
extern "C" void GuiMLTextWidget_SetTextColor(MLTextWidget* w, Q0043E1A0* in)
{
    Q0043E1A0 t = *in;
    Set0043E1A0(&w->color, *(GuiColor*)&t);
    if (w->textBox) cTextArea_SetColor(w->textBox, &w->color);
}
static inline void merge_flush_func_0043E1A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0043E1A0 */

/* merge_units: begin func_0043E200 */
#pragma push /* merge_units */
extern int cFont_GetCharH(int font);            /* font line height */
extern int Gui_Manager(void);
extern int GuiManager_GetFont(int, int);            /* look up font by name (0 = default) */
#pragma push
#pragma opt_common_subs off
void MLTextWidget_SetFont(MLTextWidget* w, const char* fontName)
{
    GuiTextBox* box;
    w->font = (void*)GuiManager_GetFont(Gui_Manager(), (int)fontName);
    box = w->textBox;
    if (box != 0) box->font = w->font;
    w->maxLines = (int)w->height / cFont_GetCharH((int)w->font);
    w->visibleLines = w->maxLines;
}
#pragma pop
static inline void merge_flush_func_0043E200(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0043E200 */

/* merge_units: begin func_0043E290 */
#pragma push /* merge_units */
#include "loose05_types.h"

/* scroll bar: set position and range */
#if 0 /* merge_units */
extern void GuiScrollBarWidget_SetValues(GuiWidget43BEF0* self, unsigned char mode, int value,
                         int lower, int upper);
#endif /* merge_units */




/* Synchronize the optional scroll bar with the scroll position and line count. */
void GuiMLTextWidget_UpdateScrollBars(MLTextWidget* self) { extern void GuiScrollBarWidget_SetValues(GuiWidget43BEF0* self, unsigned char mode, int value, int lower, int upper); /* merge_units */
    if (self->scrollBar != 0) {
        GuiScrollBarWidget_SetValues(self->scrollBar, 0, self->scrollPos, 0,
                     self->lines.count - self->visibleLines);
    }
}
static inline void merge_flush_func_0043E290(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0043E290 */

/* merge_units: begin func_0043E2E0 */
#pragma push /* merge_units */
extern void GuiWidget_onWake(MLTextWidget* s, float x); /* GuiWidget vtable slot 7 */
#if 0 /* merge_units */
extern void GuiScrollBarWidget_SetValues(void* t, int a, int pos, int b, int len);
#endif /* merge_units */




/* vtable slot 7: base behaviour (sets flag 0x8 and forwards to children), then refresh the scroll bar. */
void GuiMLTextWidget_onWake(MLTextWidget* s, float x) { extern void GuiScrollBarWidget_SetValues(void* t, int a, int pos, int b, int len); /* merge_units */
    GuiWidget_onWake(s, x);
    if (s->scrollBar)
        GuiScrollBarWidget_SetValues(s->scrollBar, 0, s->scrollPos, 0, s->lines.count - s->visibleLines);
}
static inline void merge_flush_func_0043E2E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0043E2E0 */

/* merge_units: begin func_0043E330 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(10)
struct W_43E330 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual int IsA(void* t);
};extern "C" {extern char kDefaultColor[]; /* default colour */
extern char D_004AAE00[]; /* scroll bar class type */
extern int D_004976B8; /* scroll bar child id */
void GuiWidget_onAdd(MLTextWidget* o); /* GuiWidget vtable slot 3 */
#if 0 /* merge_units */
void* Gui_Manager(void);
#endif /* merge_units */
namespace mu_func_0043E330 { extern "C" void* Gui_Manager(void); } /* merge_units */
#define Gui_Manager mu_func_0043E330::Gui_Manager /* merge_units */




#if 0 /* merge_units */
void* GuiManager_GetFont(void* mgr, int name);
#endif /* merge_units */
namespace mu_func_0043E330 { extern "C" void* GuiManager_GetFont(void* mgr, int name); } /* merge_units */
#define GuiManager_GetFont mu_func_0043E330::GuiManager_GetFont /* merge_units */




GuiTextBox* cTextArea_ctor(void* p, int x, int y, int w, int h, void* font, char* color); /* text box ctor */
W_43E330* GuiWidget_FindChildPartial(void* o, int id); /* find child by id */
#if 0 /* merge_units */
int cFont_GetCharH(void* p);
#endif /* merge_units */
namespace mu_func_0043E330 { extern "C" int cFont_GetCharH(void* p); } /* merge_units */
#define cFont_GetCharH mu_func_0043E330::cFont_GetCharH /* merge_units */




void GuiMLTextWidget_onAdd(MLTextWidget* o);
}
static inline void* Alloc_43E330(int n, int line) { AllocGuard g; return cMemMan_Allocate(0, n, D_004C0110, line); }
static inline W_43E330* Cast_43E330(W_43E330* w, void* t) { return w && w->IsA(t) ? w : 0; }

/* vtable slot 3: base setup, default font, text box, line counts, scroll bar child. */
void GuiMLTextWidget_onAdd(MLTextWidget* o)
{
    GuiTextBox* box;
    GuiWidget_onAdd(o);
    o->font = GuiManager_GetFont(Gui_Manager(), 0);
    box = (GuiTextBox*)Alloc_43E330(sizeof(GuiTextBox), REGION_KSEL(0x33, 0x34));
    if (box) box = cTextArea_ctor(box, 0, 0, (int)o->width, (int)o->height, o->font, kDefaultColor);
    o->textBox = box;
    o->textBox->unk10 = 0;
    o->textBox->unk58 = 1;
    o->maxLines = (int)o->height / cFont_GetCharH(o->font);
    o->visibleLines = o->maxLines;
    o->scrollBar = (struct GuiWidget43BEF0*)Cast_43E330(GuiWidget_FindChildPartial(o, D_004976B8), D_004AAE00);
}
#undef Gui_Manager /* merge_units */
#undef GuiManager_GetFont /* merge_units */
#undef cFont_GetCharH /* merge_units */
static inline void merge_flush_func_0043E330(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0043E330 */

/* merge_units: begin guiMLTextWidget_43E4C0 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" {
extern "C" void GuiWidget_onInput();
extern "C" void GuiWidget_FindPrevFocus();
extern "C" void GuiWidget_FindNextFocus();
extern "C" void GuiWidget_FindLastFocus();
extern "C" void GuiWidget_FindFirstFocus();
extern "C" void GuiWidget_onAction();
extern "C" void GuiWidget_onLoseFocus();
extern "C" void GuiWidget_onGainFocus();
extern "C" void GuiWidget_onAdvanceTime();
extern "C" void GuiWidget_onSleep();
extern "C" void GuiWidget_onMessage();
extern "C" void GuiWidget_onDeactivate();
extern "C" void GuiWidget_onActivate();
extern "C" void GuiWidget_Load();
extern "C" void GuiMLTextWidget_GetClassName();
#if 0 /* merge_units */
extern "C" void GuiMLTextWidget_IsClass();
#endif /* merge_units */
namespace mu_guiMLTextWidget_43E4C0 { extern "C" void GuiMLTextWidget_IsClass(); } /* merge_units */
#define GuiMLTextWidget_IsClass mu_guiMLTextWidget_43E4C0::GuiMLTextWidget_IsClass /* merge_units */

#if 0 /* merge_units */
extern "C" void GuiMLTextWidget_onRender();
#endif /* merge_units */
namespace mu_guiMLTextWidget_43E4C0 { extern "C" void GuiMLTextWidget_onRender(); } /* merge_units */
#define GuiMLTextWidget_onRender mu_guiMLTextWidget_43E4C0::GuiMLTextWidget_onRender /* merge_units */

#if 0 /* merge_units */
extern "C" void GuiMLTextWidget_onRemove();
#endif /* merge_units */
namespace mu_guiMLTextWidget_43E4C0 { extern "C" void GuiMLTextWidget_onRemove(); } /* merge_units */
#define GuiMLTextWidget_onRemove mu_guiMLTextWidget_43E4C0::GuiMLTextWidget_onRemove /* merge_units */


#if 0 /* merge_units */
extern "C" void GuiMLTextWidget_onWake();
#endif /* merge_units */
namespace mu_guiMLTextWidget_43E4C0 { extern "C" void GuiMLTextWidget_onWake(); } /* merge_units */
#define GuiMLTextWidget_onWake mu_guiMLTextWidget_43E4C0::GuiMLTextWidget_onWake /* merge_units */


#if 0 /* merge_units */
extern "C" void GuiMLTextWidget_onAdd();
#endif /* merge_units */
namespace mu_guiMLTextWidget_43E4C0 { extern "C" void GuiMLTextWidget_onAdd(); } /* merge_units */
#define GuiMLTextWidget_onAdd mu_guiMLTextWidget_43E4C0::GuiMLTextWidget_onAdd /* merge_units */


extern void * const GuiMLTextWidget_vtable[];
#if 0 /* merge_units */
void GuiMLTextWidget_Clear(void* self);
#endif /* merge_units */
namespace mu_guiMLTextWidget_43E4C0 { extern "C" void GuiMLTextWidget_Clear(void* self); } /* merge_units */
#define GuiMLTextWidget_Clear mu_guiMLTextWidget_43E4C0::GuiMLTextWidget_Clear /* merge_units */


#if 0 /* merge_units */
void std_list_charPtr_dtor(void* p, int flag);
#endif /* merge_units */
void* std_list_charPtr_dtor(void* self, short deleteFlag); /* merge_units */
namespace mu_guiMLTextWidget_43E4C0 { extern "C" void std_list_charPtr_dtor(void* p, int flag); } /* merge_units */
#define std_list_charPtr_dtor mu_guiMLTextWidget_43E4C0::std_list_charPtr_dtor /* merge_units */



void* GuiWidget_dtor(void* self, short flag);
void operator_delete(void* p);
}
typedef struct S_E4C0 { void* vt; char pad[0x6C]; char m70[0xC]; int x7C; } S_E4C0;
extern "C" S_E4C0* GuiMLTextWidget_dtor(S_E4C0* self, short flag)
{
    if (self) {
        self->vt = ((char*)GuiMLTextWidget_vtable);
        self->x7C = 0;
        GuiMLTextWidget_Clear(self);
        {
            void* m = self->m70;
            if (m)
                std_list_charPtr_dtor(m, 0);
        }
        GuiWidget_dtor(self, 0);
        if (flag > 0)
            operator_delete(self);
    }
    return self;
}
void * const GuiMLTextWidget_vtable[24] = { (void*)0x0, (void*)0x0, (void*)GuiMLTextWidget_dtor, (void*)GuiMLTextWidget_onAdd, (void*)GuiMLTextWidget_onRemove, (void*)GuiWidget_onActivate, (void*)GuiWidget_onDeactivate, (void*)GuiMLTextWidget_onWake, (void*)GuiWidget_onSleep, (void*)GuiWidget_onGainFocus, (void*)GuiWidget_onLoseFocus, (void*)GuiWidget_onInput, (void*)GuiMLTextWidget_onRender, (void*)GuiWidget_onAction, (void*)GuiWidget_onAdvanceTime, (void*)GuiWidget_onMessage, (void*)GuiWidget_Load, (void*)GuiWidget_FindFirstFocus, (void*)GuiWidget_FindLastFocus, (void*)GuiWidget_FindNextFocus, (void*)GuiWidget_FindPrevFocus, (void*)GuiMLTextWidget_GetClassName, (void*)GuiMLTextWidget_IsClass, (void*)0x0 };
#undef GuiMLTextWidget_IsClass /* merge_units */
#undef GuiMLTextWidget_onRender /* merge_units */
#undef GuiMLTextWidget_onRemove /* merge_units */
#undef GuiMLTextWidget_onWake /* merge_units */
#undef GuiMLTextWidget_onAdd /* merge_units */
#undef GuiMLTextWidget_Clear /* merge_units */
#undef std_list_charPtr_dtor /* merge_units */
static inline void merge_flush_guiMLTextWidget_43E4C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end guiMLTextWidget_43E4C0 */

/* merge_units: begin guiMLTextWidget_43E550 */
#pragma push /* merge_units */
#pragma cplusplus on

#define std_list_deleter_voidPtr_erase_listdeleter_listdeleter std_list_deleter_voidPtr_erase_listdeleter_listdeleter__mu_guiMLTextWidget_43E550 /* merge_units */
#include "obj_list_dtor.h"
#undef std_list_deleter_voidPtr_erase_listdeleter_listdeleter /* merge_units */
#define std_list_deleter_voidPtr_erase_listdeleter_listdeleter(a0, a1, a2, a3) (std_list_deleter_voidPtr_erase_listdeleter_listdeleter((int *)(a0), (MLTextLineList *)(a1), (MLTextLine * *)(a2), (MLTextLine * *)(a3))) /* merge_units */

/* Destroy an object list: erase all nodes, optionally delete. */
DEFINE_OBJ_LIST_DTOR(std_list_charPtr_dtor)
#undef std_list_deleter_voidPtr_erase_listdeleter_listdeleter /* merge_units */
static inline void merge_flush_guiMLTextWidget_43E550(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end guiMLTextWidget_43E550 */

/* merge_units: begin guiMLTextWidget_43E5D0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Address lies after guiMLTextWidget.cc (ends 0x0043E330); the vtable ((char*)GuiMLTextWidget_vtable)
 * points into that file, so this is probably its widget constructor.
 */

#include "loose05_types.h"

#pragma define_section MLTEXT_COLOR ".data" far_absolute RW
__declspec(MLTEXT_COLOR) unsigned int D_004C0104[1] = { 0x0 };
__declspec(MLTEXT_COLOR) unsigned int D_004C0108[1] = { 0x0 };
__declspec(MLTEXT_COLOR) unsigned int D_004C010C[1] = { 0x0 };
extern void* const GuiMLTextWidget_vtable[]; /* vtable */
extern int std_list_deleter_voidPtr_ctor_void(List* list);
extern void GuiWidget_ctor(void* self);

/* Constructor: base widget, empty line list, default color. */
GuiWidget43E5D0* GuiMLTextWidget_ctor(GuiWidget43E5D0* self) {
    float r;
    float g;
    float b;
    float a;

    GuiWidget_ctor(self);
    self->base.vtable = ((char*)GuiMLTextWidget_vtable);
    std_list_deleter_voidPtr_ctor_void(&self->lines);
    self->unk48 = 0;
    self->unk4C = 0;
    self->unk60 = 0;
    self->unk68 = 0;
    self->unk64 = 0;
    self->unk6C = 0;
    r = *(float*)kDefaultColor;
    self->color[0] = r;
    g = (*(float*)D_004C0104);
    self->color[1] = g;
    b = (*(float*)D_004C0108);
    self->color[2] = b;
    a = (*(float*)D_004C010C);
    self->color[3] = a;
    return self;
}
static inline void merge_flush_guiMLTextWidget_43E5D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end guiMLTextWidget_43E5D0 */

/* merge_units: begin func_0043E660 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "types.h"
#include "base_dtor_chain.h"

/* Deleting destructor that runs the base destructor. */
DEFINE_BASE_DTOR_CHAIN(cLList_charPtr_dtor, cLList_voidPtr_dtor)
static inline void merge_flush_func_0043E660(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0043E660 */

/* merge_units: begin std_list_imp_MessageBoxEntry_dtor_2 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "obj_list_dtor_mid.h"

/* Destroy an object list, optionally delete. */
#define std_list_deleter_voidPtr_erase_listdeleter_listdeleter(a0, a1, a2, a3) (std_list_deleter_voidPtr_erase_listdeleter_listdeleter((int *)(a0), (MLTextLineList *)(a1), (MLTextLine * *)(a2), (MLTextLine * *)(a3))) /* merge_units */
DEFINE_OBJ_LIST_DTOR_MID(std_list_imp_MessageBoxEntry_dtor_2)
#undef std_list_deleter_voidPtr_erase_listdeleter_listdeleter /* merge_units */
static inline void merge_flush_func_0043E6C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_list_imp_MessageBoxEntry_dtor_2 */

/* merge_units: begin std_vector_deleter_cArray_int_dtor_3 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "obj_list_dtor_shallow.h"

/* Destroy an object list, optionally delete. */
#define std_list_deleter_voidPtr_erase_listdeleter_listdeleter(a0, a1, a2, a3) (std_list_deleter_voidPtr_erase_listdeleter_listdeleter((int *)(a0), (MLTextLineList *)(a1), (MLTextLine * *)(a2), (MLTextLine * *)(a3))) /* merge_units */
DEFINE_OBJ_LIST_DTOR_SHALLOW(std_vector_deleter_cArray_int_dtor_3)
#undef std_list_deleter_voidPtr_erase_listdeleter_listdeleter /* merge_units */
static inline void merge_flush_func_0043E740(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_deleter_cArray_int_dtor_3 */

/* merge_units: begin func_0043E7B0 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "stream_string_dtor.h"

/* Destroy a string holder: free heap storage, optionally delete. */
DEFINE_STREAM_STRING_DTOR(String_Dtor_43E7B0)
static inline void merge_flush_func_0043E7B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0043E7B0 */

/* merge_units: begin func_0043E8A0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "object_list_erase_range.h"

/* Erase a range of nodes from a linked list. */
DEFINE_OBJECT_LIST_ERASE_RANGE(std_list_deleter_tActivatedStruct_erase)
static inline void merge_flush_func_0043E8A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0043E8A0 */

/* merge_units: begin func_0043E9E0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "object_list_erase_one.h"

/* Erase one node from a linked list. */
DEFINE_OBJECT_LIST_ERASE_ONE(List_Erase_43E9E0)
static inline void merge_flush_func_0043E9E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0043E9E0 */

/* merge_units: begin func_0043EAE0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "list_insert_before.h"

/* Insert an int value before a list position. */
DEFINE_LIST_INSERT_BEFORE(List_InsertBefore_43EAE0)
static inline void merge_flush_func_0043EAE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0043EAE0 */

/* merge_units: begin alloc_ptr_node_cAllocator_node_dtor_void_4 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "ptr4_holder_dtor.h"

/* Free the owned allocation, optionally delete. */
DEFINE_PTR4_HOLDER_DTOR(alloc_ptr_node_cAllocator_node_dtor_void_4, D_0049AE80)
static inline void merge_flush_func_0043ECA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end alloc_ptr_node_cAllocator_node_dtor_void_4 */

/* merge_units: begin details_compressed_pair_imp_cAllocator_node_compressed_pair_number_second_void_15 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Not inside a known source-file range: after guiMLTextWidget.cc (ends 0x0043E330),
 * before SFOLobby_Mission.cc (starts 0x00442510).
 */


void* details_compressed_pair_imp_cAllocator_node_compressed_pair_number_second_void_15(char* self) {
    return self + 4;
}

List* List_Init_43ED90(List* l) {
    l->count = 0;
    l->first = l->last = &l->first;
    return l;
}
static inline void merge_flush_func_0043ED80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end details_compressed_pair_imp_cAllocator_node_compressed_pair_number_second_void_15 */

/* merge_units: begin func_0043EDB0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "guarded_new.h"

/* Factory: allocate and construct. */
extern "C" { char D_004C0140[] = "guiWidget.hh"; }
extern "C" void* ConcreteWidgetClassRep_GuiMLTextWidget_Create(void)
{
    GuiWidget43E5D0* p;
    {
        AllocGuard guard;
        p = (GuiWidget43E5D0*)cMemMan_Allocate(0, 0x80, D_004C0140, 0x2A);
    }
    if (p)
        p = GuiMLTextWidget_ctor(p);
    return p;
}
static inline void merge_flush_func_0043EDB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0043EDB0 */

/* merge_units: begin func_0043EE60 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable_base_dtor.h"

extern "C" {
extern "C" void GuiSliderWidget_IsClass();
extern "C" void GuiWidget_FindPrevFocus();
extern "C" void GuiWidget_FindNextFocus();
extern "C" void GuiWidget_FindLastFocus();
extern "C" void GuiWidget_FindFirstFocus();
extern "C" void GuiWidget_onAction();
extern "C" void GuiWidget_onAdvanceTime();
extern "C" void GuiWidget_onSleep();
extern "C" void GuiWidget_onMessage();
extern "C" void GuiWidget_onDeactivate();
extern "C" void GuiWidget_onActivate();
extern "C" void GuiWidget_Load();
extern "C" void GuiSliderWidget_GetClassName();
extern "C" void GuiSliderWidget_onInput();
extern "C" void GuiSliderWidget_onLoseFocus();
extern "C" void GuiSliderWidget_onGainFocus();
extern "C" void GuiSliderWidget_onAdd();
extern void * const GuiSliderWidget_vtable[];
void* GuiWidget_dtor(void* self, short deleteFlag);
}
extern "C" VtableObject* GuiSliderWidget_dtor(VtableObject* self, short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)GuiSliderWidget_vtable);
        GuiWidget_dtor(self, 0);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
void * const GuiSliderWidget_vtable[24] = { (void*)0x0, (void*)0x0, (void*)GuiSliderWidget_dtor, (void*)GuiSliderWidget_onAdd, (void*)GuiWidget_onRemove, (void*)GuiWidget_onActivate, (void*)GuiWidget_onDeactivate, (void*)GuiWidget_onWake, (void*)GuiWidget_onSleep, (void*)GuiSliderWidget_onGainFocus, (void*)GuiSliderWidget_onLoseFocus, (void*)GuiSliderWidget_onInput, (void*)GuiWidget_onRender, (void*)GuiWidget_onAction, (void*)GuiWidget_onAdvanceTime, (void*)GuiWidget_onMessage, (void*)GuiWidget_Load, (void*)GuiWidget_FindFirstFocus, (void*)GuiWidget_FindLastFocus, (void*)GuiWidget_FindNextFocus, (void*)GuiWidget_FindPrevFocus, (void*)GuiSliderWidget_GetClassName, (void*)GuiSliderWidget_IsClass, (void*)0x0 };
static inline void merge_flush_func_0043EE60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0043EE60 */
