/*
 * Libs/SFOLib/Source/guiMLTextWidget: 11 files, 0043DB80-0043E4C0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

#include "region.h"
/* merge_units: begin func_0043DB80 */
#pragma push /* merge_units */
/* library prototypes shared by the blocks below (C linkage) */
char *strncpy(void *, const void *, int);

#pragma cplusplus on
#include "types.h"
#include "alloc_guard.h"
#include "guiMLTextWidget.h"
/* List iterator returned by value (begin/end). */
struct LineIter { MLTextLine* node; };
extern "C" {
void cMemMan_Deallocate(int, void*, char*, int);
void std_list_deleter_voidPtr_erase_listdeleter_listdeleter(int*, MLTextLineList*, MLTextLine**, MLTextLine**);
LineIter std_list_deleter_voidPtr_begin_void(MLTextLineList*);                 /* begin() */
LineIter std_list_charPtr_end(MLTextLineList*);                 /* end() */
void std_list_charPtr_generic_iterator_ctor(MLTextLine**, const LineIter&);       /* iterator copy */
void cLListIterator_charPtr_ctor(MLTextLine**, const LineIter&);       /* iterator copy */
void GuiScrollBarWidget_SetValues(void*, int, int, int, int);           /* scroll bar: set position/range */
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
static inline void merge_flush_func_0043DB80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0043DB80 */

/* merge_units: begin func_0043DCE0 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" {
extern char D_004C0110[]; /* "guiMLTextWidget.cc" */
void* cMemMan_Allocate(int pool, int size, char* file, int line);
#if 0 /* merge_units */
void cMemMan_Deallocate(int pool, void* p, char* file, int line);
#endif /* merge_units */
#define cMemMan_Deallocate(a0, a1, a2, a3) (cMemMan_Deallocate((a0), (a1), (a2), (a3))) /* merge_units */


int cFont_GetStringWidth(void* font, const char* s, int n);     /* text width in pixels */
void std_list_charPtr_push_back(MLTextLineList* list, char* const& text);
void std_list_deleter_voidPtr_erase_listdeleter(void* res, MLTextLineList* list, MLTextLine* const& it); /* erase */
}

/*
 * Append text, word-wrapping it to the widget width: lines break at '\n' or at
 * the last space before the width is exceeded. Each new line is prefixed with
 * the colour code in effect; colour codes inside the text update colorIndex.
 * Drops the oldest lines beyond maxLines, then refreshes the scroll bar.
 */
extern "C" void GuiMLTextWidget_AddText(MLTextWidget* self, char* text)
{
    char* cur;
    char* lineStart;
    char* wrapAt;
    int width;
    char* line;
    char* tail;
    if (text == 0 || *text == 0) return;
    cur = text;
    lineStart = text;
    width = (int)self->width;
    wrapAt = 0;
    while (*cur) {
        if (*cur == '\n' || cFont_GetStringWidth(self->font, lineStart, cur - lineStart + 1) >= width) {
            if (*cur == '\n') {
                wrapAt = cur;
                cur++;
            } else {
                wrapAt = wrapAt ? wrapAt : cur - 1;
                if (!(lineStart < wrapAt)) return;
            }
            {
                int n = wrapAt - lineStart;
                char* p;
                int i;
                {
                    AllocGuard g;
                    p = (char*)cMemMan_Allocate(0, n + 2, D_004C0110, 0x93);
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
                lineStart = wrapAt + 1;
                wrapAt = 0;
            }
        } else {
            if (*cur == ' ') wrapAt = cur;
            cur++;
        }
    }
    if (lineStart < cur) {
        int n = cur - lineStart;
        char* p;
        {
            AllocGuard g;
            p = (char*)cMemMan_Allocate(0, n + 1, D_004C0110, 0xB1);
        }
        tail = p;
        strncpy(p, lineStart, n);
        tail[n] = 0;
        std_list_charPtr_push_back(&self->lines, tail);
    }
    if (self->maxLines) {
        while (self->lines.count > self->maxLines) {
            char* s = self->lines.first->text;
            {
                AllocGuard g;
                cMemMan_Deallocate(0, s, D_004C0110, 0xBF);
            }
            {
                int res;
                MLTextLine* it = self->lines.first;
                std_list_deleter_voidPtr_erase_listdeleter(&res, &self->lines, it);
            }
        }
    }
    if (self->scrollBar) GuiScrollBarWidget_SetValues(self->scrollBar, 0, self->scrollPos, 0, self->lines.count - self->visibleLines);
}
#undef cMemMan_Deallocate /* merge_units */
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
#if 0 /* merge_units */
void cMemMan_Deallocate(int pool, void* allocation, char* file, int line);
#endif /* merge_units */
#define cMemMan_Deallocate(a0, a1, a2, a3) (cMemMan_Deallocate((a0), (a1), (a2), (a3))) /* merge_units */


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
#undef cMemMan_Deallocate /* merge_units */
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
#define GuiScrollBarWidget_SetValues(a0, a1, a2, a3, a4) (GuiScrollBarWidget_SetValues((void *)(a0), (int)(a1), (a2), (a3), (a4))) /* merge_units */



/* Synchronize the optional scroll bar with the scroll position and line count. */
void GuiMLTextWidget_UpdateScrollBars(MLTextWidget* self) {
    if (self->scrollBar != 0) {
        GuiScrollBarWidget_SetValues(self->scrollBar, 0, self->scrollPos, 0,
                     self->lines.count - self->visibleLines);
    }
}
#undef GuiScrollBarWidget_SetValues /* merge_units */
static inline void merge_flush_func_0043E290(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0043E290 */

/* merge_units: begin func_0043E2E0 */
#pragma push /* merge_units */
extern void GuiWidget_onWake(MLTextWidget* s, float x); /* GuiWidget vtable slot 7 */
#if 0 /* merge_units */
extern void GuiScrollBarWidget_SetValues(void* t, int a, int pos, int b, int len);
#endif /* merge_units */
#define GuiScrollBarWidget_SetValues(a0, a1, a2, a3, a4) (GuiScrollBarWidget_SetValues((a0), (a1), (a2), (a3), (a4))) /* merge_units */



/* vtable slot 7: base behaviour (sets flag 0x8 and forwards to children), then refresh the scroll bar. */
void GuiMLTextWidget_onWake(MLTextWidget* s, float x) {
    GuiWidget_onWake(s, x);
    if (s->scrollBar)
        GuiScrollBarWidget_SetValues(s->scrollBar, 0, s->scrollPos, 0, s->lines.count - s->visibleLines);
}
#undef GuiScrollBarWidget_SetValues /* merge_units */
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
};extern "C" {extern char D_004C0100[]; /* default colour */
extern char D_004AAE00[]; /* scroll bar class type */
extern int D_004976B8; /* scroll bar child id */
void GuiWidget_onAdd(MLTextWidget* o); /* GuiWidget vtable slot 3 */
#if 0 /* merge_units */
void* Gui_Manager(void);
#endif /* merge_units */
#define Gui_Manager() ((void *)Gui_Manager()) /* merge_units */



#if 0 /* merge_units */
void* GuiManager_GetFont(void* mgr, int name);
#endif /* merge_units */
#define GuiManager_GetFont(a0, a1) ((void *)GuiManager_GetFont((int)(a0), (a1))) /* merge_units */



GuiTextBox* cTextArea_ctor(void* p, int x, int y, int w, int h, void* font, char* color); /* text box ctor */
W_43E330* GuiWidget_FindChildPartial(void* o, int id); /* find child by id */
#if 0 /* merge_units */
int cFont_GetCharH(void* p);
#endif /* merge_units */
#define cFont_GetCharH(a0) (cFont_GetCharH((int)(a0))) /* merge_units */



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
    if (box) box = cTextArea_ctor(box, 0, 0, (int)o->width, (int)o->height, o->font, D_004C0100);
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
extern "C" void GuiMLTextWidget_IsClass();
extern "C" void GuiMLTextWidget_onRender();
#if 0 /* merge_units */
extern "C" void GuiMLTextWidget_onRemove();
#endif /* merge_units */
#define GuiMLTextWidget_onRemove(a0) (GuiMLTextWidget_onRemove((MLTextWidget *)(a0))) /* merge_units */

#if 0 /* merge_units */
extern "C" void GuiMLTextWidget_onWake();
#endif /* merge_units */

#if 0 /* merge_units */
extern "C" void GuiMLTextWidget_onAdd();
#endif /* merge_units */
#define GuiMLTextWidget_onAdd(a0) (GuiMLTextWidget_onAdd((MLTextWidget *)(a0))) /* merge_units */

extern void * const D_004E1040[];
#if 0 /* merge_units */
void GuiMLTextWidget_Clear(void* self);
#endif /* merge_units */
#define GuiMLTextWidget_Clear(a0) (GuiMLTextWidget_Clear((MLTextWidget *)(a0))) /* merge_units */

#if 0 /* merge_units */
void std_list_charPtr_dtor(void* p, int flag);
#endif /* merge_units */
void* std_list_charPtr_dtor(void* self, short deleteFlag); /* merge_units */
#define std_list_charPtr_dtor(a0, a1) ((void)std_list_charPtr_dtor((a0), (short)(a1))) /* merge_units */


void* GuiWidget_dtor(void* self, short flag);
void operator_delete(void* p);
}
typedef struct S_E4C0 { void* vt; char pad[0x6C]; char m70[0xC]; int x7C; } S_E4C0;
extern "C" S_E4C0* GuiMLTextWidget_dtor(S_E4C0* self, short flag)
{
    if (self) {
        self->vt = ((char*)D_004E1040);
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
void * const D_004E1040[24] = { (void*)0x0, (void*)0x0, (void*)GuiMLTextWidget_dtor, (void*)GuiMLTextWidget_onAdd, (void*)GuiMLTextWidget_onRemove, (void*)GuiWidget_onActivate, (void*)GuiWidget_onDeactivate, (void*)GuiMLTextWidget_onWake, (void*)GuiWidget_onSleep, (void*)GuiWidget_onGainFocus, (void*)GuiWidget_onLoseFocus, (void*)GuiWidget_onInput, (void*)GuiMLTextWidget_onRender, (void*)GuiWidget_onAction, (void*)GuiWidget_onAdvanceTime, (void*)GuiWidget_onMessage, (void*)GuiWidget_Load, (void*)GuiWidget_FindFirstFocus, (void*)GuiWidget_FindLastFocus, (void*)GuiWidget_FindNextFocus, (void*)GuiWidget_FindPrevFocus, (void*)GuiMLTextWidget_GetClassName, (void*)GuiMLTextWidget_IsClass, (void*)0x0 };
#undef GuiMLTextWidget_onRemove /* merge_units */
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
