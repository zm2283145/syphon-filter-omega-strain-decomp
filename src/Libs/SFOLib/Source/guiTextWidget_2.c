/*
 * Libs/SFOLib/Source/guiTextWidget: 12 files, 0041C070-0041C870
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0041C070 */
#pragma push /* merge_units */
#include "types.h"
#include "guiTextWidget_types.h"
#pragma push
#pragma cplusplus on
#include "alloc_guard.h"
#pragma pop

/* library prototypes shared by the blocks below (C linkage) */
#if 0 /* merge_units */
int cMemMan_Deallocate();
#endif /* merge_units */
void cMemMan_Deallocate(int pool, void* p, char* file, int line); /* merge_units */
#define cMemMan_Deallocate(a0, a1, a2, a3) (cMemMan_Deallocate((int)(a0), (void *)(a1), (void *)(a2), (int)(a3))) /* merge_units */


#pragma cplusplus on
struct C0041C070 { float r, g, b, a; };
struct Q0041C070 { __int128 q; };
struct W0041C070 { char p[0x60]; C0041C070 c; char p70[8]; void* h; };
#if 0 /* merge_units */
extern "C" void cTextArea_SetColor(void* h, C0041C070* c);
#endif /* merge_units */
extern "C" void cTextArea_SetColor(void*, void*); /* merge_units */
#define cTextArea_SetColor(a0, a1) (cTextArea_SetColor((a0), (void *)(a1))) /* merge_units */


static inline void Set0041C070(C0041C070* d, const C0041C070& s) { d->r = s.r; d->g = s.g; d->b = s.b; d->a = s.a; }
extern "C" void GuiTextWidget_SetTextColor(W0041C070* w, Q0041C070* in)
{
    Q0041C070 t = *in;
    Set0041C070(&w->c, *(C0041C070*)&t);
    if (w->h) cTextArea_SetColor(w->h, &w->c);
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMemMan_Deallocate /* merge_units */
#undef cTextArea_SetColor /* merge_units */
static inline void merge_flush_func_0041C070(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0041C070 */

/* merge_units: begin GuiTextWidget_SetStateRecursive */
#pragma push /* merge_units */
/* Copy the state byte to the optional child widget. */
void GuiTextWidget_SetStateRecursive(GuiTextStateOwnerD0* self, unsigned char state)
{
    self->state = state;
    if (self->child)
        self->child->state = state;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0041C0D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiTextWidget_SetStateRecursive */

/* merge_units: begin func_0041C0F0 */
#pragma push /* merge_units */
/* Copy the state byte to the optional child widget. */
void GuiTextWidget_SetDisableWrap(GuiTextStateOwnerF0* self, unsigned char state)
{
    self->state = state;
    if (self->child)
        self->child->state = state;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0041C0F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0041C0F0 */

/* merge_units: begin func_0041C110 */
#pragma push /* merge_units */
typedef struct PC110 { char pad[0x11]; unsigned char b11; unsigned char b12; } PC110;
typedef struct TC110 { char pad[0x74]; unsigned char mode; char pad2[3]; PC110* p; } TC110;
void GuiTextWidget_SetVerticleJustify(TC110* t, unsigned char mode) {
    t->mode = mode;
    if (t->p) {
        t->p->b12 = t->mode == 0;
        t->p->b11 = t->mode == 2;
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0041C110(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0041C110 */

/* merge_units: begin func_0041C150 */
#pragma push /* merge_units */
#pragma opt_rebuildconditionals off
#pragma cplusplus on

typedef struct Mtx { __int128 r[4]; } Mtx;
typedef struct Render {
    char pad0[0xA80];
    Mtx mtx[0x14];
} Render;
typedef struct Child { int x, y, w, h; } Child;
typedef struct Self {
    char pad0[0x14];
    unsigned short flags;
    char pad16[0x34 - 0x16];
    float x, y, w, h;
    char pad44[0x60 - 0x44];
    float color[4];
    char pad70[0x78 - 0x70];
    Child* child;
} Self;

extern "C" {
extern char g_Video[];
extern int D_00538C64;
extern char D_00538C68;
void GuiWidget_onRender(Self* self);
#if 0 /* merge_units */
void cTextArea_SetColor(Child* c, float* color);
#endif /* merge_units */
#define cTextArea_SetColor(a0, a1) (cTextArea_SetColor((void *)(a0), (void *)(a1))) /* merge_units */



void TextObj_Draw(Child* c);
}

static inline void SetPos(Child* c, int x, int y) { c->x = x; c->y = y; }
static inline void SetSize(Child* c, int w, int h) { c->w = w; c->h = h; }
static inline Mtx* MtxAt(int i) { return &((Render*)g_Video)->mtx[i]; }
static inline void GQR(void* d, void* s) { __int128 qa, qb; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); }
static inline void UM(void* p) { int t; __asm__ volatile("sqc2 $vf0, 0x30(%1); qmfc2.ni %0, $vf0; pcpyud %0, %0, $zero; sq %0, 0x10(%1); pexcw %0, %0; sq %0, 0x20(%1); pcpyud %0, %0, $zero; sq %0, 0x0(%1)" : "=&r"(t) : "r"(p) : "memory"); }

extern "C" void GuiTextWidget_onRender(Self* self)
{
    float c[4];
    Mtx saved;
    GuiWidget_onRender(self);
    if (self->child == 0) return;
    c[0] = self->color[0];
    c[1] = self->color[1];
    c[2] = self->color[2];
    c[3] = self->color[3];
    if (!(self->flags & 4)) {
        c[0] *= 0.5f;
        c[1] *= 0.5f;
        c[2] *= 0.5f;
    }
    cTextArea_SetColor(self->child, c);
    { Mtx* s = MtxAt(D_00538C64); Mtx* d = &saved; GQR(d, s); }
    UM(MtxAt(D_00538C64));
    D_00538C68 = 1;
    SetPos(self->child, (int)self->x, (int)self->y);
    SetSize(self->child, (int)self->w, (int)self->h);
    TextObj_Draw(self->child);
    GQR(MtxAt(D_00538C64), &saved);
    D_00538C68 = 1;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cTextArea_SetColor /* merge_units */
static inline void merge_flush_func_0041C150(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0041C150 */

/* merge_units: begin func_0041C310 */
#pragma push /* merge_units */
#define cMemMan_Deallocate(a0, a1, a2, a3) (cMemMan_Deallocate((int)(a0), (void *)(a1), (char *)(a2), (int)(a3))) /* merge_units */
#pragma cplusplus on

/* Release the owned record at +0xDC (string member at +0x14) under the allocator guard, reset +0x10. */
extern "C" {
void* String_Dtor(void* self, short flags);

void GuiWidget_onSleep(void* self);
}
struct O34DB10 { char pad[0x10]; int a10; char pad14[0x64]; char* aDC; };
extern "C" void GuiTextWidget_onSleep(O34DB10* o)
{
    char* p;
    GuiWidget_onSleep(o);
    p = o->aDC;
    if (p) {
        {
            AllocGuard guard;
            if (p) {
                char* s = p + 0x14;
                if (s)
                    String_Dtor(s, 0);
            }
            cMemMan_Deallocate(0, p, "guiTextWidget.cc", 0x56);
        }
        o->aDC = 0;
    }

}
/* merge_units: generate this block's code under its own pragmas */
#undef cMemMan_Deallocate /* merge_units */
static inline void merge_flush_func_0041C310(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0041C310 */

/* merge_units: begin func_0041C3E0 */
#pragma push /* merge_units */
#pragma cplusplus on

struct GuiTextChild {
    char pad00[0x10];
    char value;           /* 0x10 */
    unsigned char right;  /* 0x11 */
    unsigned char left;   /* 0x12 */
    char pad13[0x45];
    unsigned char s58;    /* 0x58 */
    char pad59[2];
    unsigned char s5B;    /* 0x5B */
};

struct GuiText {
    char pad00[0x34];
    float x;              /* 0x34 */
    float y;              /* 0x38 */
    float w;              /* 0x3C */
    float h;              /* 0x40 */
    char pad44[4];
    char text[0xC];       /* 0x48 */
    int resource;         /* 0x54 */
    char pad58[8];
    float color[4];       /* 0x60 */
    int value;            /* 0x70 */
    unsigned char align;  /* 0x74 */
    unsigned char s75;    /* 0x75 */
    unsigned char s76;    /* 0x76 */
    char pad77;
    GuiTextChild* child;  /* 0x78 */
};

extern "C" {
extern char D_004BF2D0[];
void GuiWidget_onWake(GuiText* self);
void* cMemMan_Allocate(int pool, unsigned int size, char* file, int line);
GuiTextChild* cTextArea_ctor(void* p, int x, int y, int w, int h, int resource, float* color);
char* std_basic_string_char_char_traits_char_c_str(void* s);
void cTextArea_SetText(GuiTextChild* child, char* text);
}

static inline void* Alloc_C3E0(unsigned int size)
{
    AllocGuard g;
    return cMemMan_Allocate(0, size, D_004BF2D0, 0x45);
}

static inline void Set75(GuiText* self, unsigned char v)
{
    self->s75 = v;
    if (self->child)
        self->child->s58 = v;
}

static inline void Set76(GuiText* self, unsigned char v)
{
    self->s76 = v;
    if (self->child)
        self->child->s5B = v;
}

extern "C" void GuiTextWidget_onWake(GuiText* self)
{
    GuiWidget_onWake(self);
    if (!self->child) {
        void* p = Alloc_C3E0(0x60);
        if (p)
            p = cTextArea_ctor(p, (int)self->x, (int)self->y, (int)self->w, (int)self->h, self->resource, self->color);
        self->child = (GuiTextChild*)p;
    }
    if (self->child) {
        self->child->left = self->align == 0;
        self->child->right = self->align == 2;
    }
    Set75(self, self->s75);
    Set76(self, self->s76);
    cTextArea_SetText(self->child, std_basic_string_char_char_traits_char_c_str(self->text));
    self->child->value = self->value;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0041C3E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0041C3E0 */

/* merge_units: begin func_0041C560 */
#pragma push /* merge_units */
extern int GuiWidget_Load(GuiWidgetStreamRecord* self, char** cursor);
extern void GuiTextWidget_SetText(GuiTextStreamRecord* self, const char* text, int localized);
extern void* Gui_Manager(void);
extern int GuiManager_GetFont(void* manager, const char* name);

static inline const char* read_string(char** cursor)
{
    const char* start = *cursor;
    while (*(*cursor)++)
        ;
    return start;
}

/* Load two strings, align the stream, and read the text widget's numeric fields. */
int GuiTextWidget_Load(GuiTextStreamRecord* self, char** cursor)
{
    const char* resource;
    if (!GuiWidget_Load(&self->base, cursor))
        return 0;
    GuiTextWidget_SetText(self, read_string(cursor), 1);
    resource = read_string(cursor);
    self->resource = GuiManager_GetFont(Gui_Manager(), resource);
    *cursor = (char*)(((unsigned int)*cursor + 3) & ~3u);
    self->first = *(float*)*cursor;
    *cursor += 4;
    self->second = *(float*)*cursor;
    *cursor += 4;
    self->third = *(float*)*cursor;
    *cursor += 4;
    self->scale = 1.0f;
    self->value = *(int*)*cursor;
    *cursor += 4;
    return 1;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0041C560(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0041C560 */

/* merge_units: begin func_0041C6A0 */
#pragma push /* merge_units */
#define cMemMan_Deallocate(a0, a1, a2, a3) (cMemMan_Deallocate((int)(a0), (void *)(a1), (char *)(a2), (int)(a3))) /* merge_units */
#pragma push
#pragma cplusplus on
#pragma pop


#pragma cplusplus on
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on


extern "C" {
/*fc*/
#if 0 /* merge_units */
void* String_Dtor(void* self, short deleteFlag);
#endif /* merge_units */
#define String_Dtor(a0, a1) (String_Dtor((a0), (a1))) /* merge_units */
                         
void* GuiWidget_dtor(void* self, short deleteFlag);                         
int operator_delete(...);                          
#if 0 /* merge_units */
extern char D_004BF2D0;
#endif /* merge_units */
#define D_004BF2D0 (*(char*)&D_004BF2D0) /* merge_units */


extern "C" void GuiTextWidget_IsClass();
extern "C" void GuiWidget_onInput();
extern "C" void GuiTextWidget_GetClassName();
extern "C" void GuiTextWidget_UpdateText();
#if 0 /* merge_units */
extern "C" void GuiTextWidget_onRender();
#endif /* merge_units */
#define GuiTextWidget_onRender(a0) (GuiTextWidget_onRender((Self *)(a0))) /* merge_units */


#if 0 /* merge_units */
extern "C" void GuiTextWidget_onSleep();
#endif /* merge_units */
#define GuiTextWidget_onSleep(a0) (GuiTextWidget_onSleep((O34DB10 *)(a0))) /* merge_units */


#if 0 /* merge_units */
extern "C" void GuiTextWidget_onWake();
#endif /* merge_units */
#define GuiTextWidget_onWake(a0) (GuiTextWidget_onWake((GuiText *)(a0))) /* merge_units */


#if 0 /* merge_units */
extern "C" void GuiTextWidget_Load();
#endif /* merge_units */
#define GuiTextWidget_Load(a0, a1) ((void)GuiTextWidget_Load((GuiTextStreamRecord *)(a0), (char * *)(a1))) /* merge_units */


extern "C" void GuiWidget_FindPrevFocus();
extern "C" void GuiWidget_FindNextFocus();
extern "C" void GuiWidget_FindLastFocus();
extern "C" void GuiWidget_FindFirstFocus();
extern "C" void GuiWidget_onAction();
extern "C" void GuiWidget_onLoseFocus();
extern "C" void GuiWidget_onGainFocus();
extern "C" void GuiWidget_onAdvanceTime();
extern "C" void GuiWidget_onMessage();
extern "C" void GuiWidget_onDeactivate();
extern "C" void GuiWidget_onActivate();
extern "C" void GuiWidget_onRemove();
extern "C" void GuiWidget_onAdd();
extern void * const D_004E0AC0[];
extern unsigned char g_ProfileLockEnabled;
}
extern "C" char * GuiTextWidget_dtor(char * arg0, long long arg1) {
    int temp_s2;
    char * temp_a0;
    char * temp_a0_2;

    if (arg0 != NULL) {
        F_(arg0, 0x0, int) = (int)(&(*(char*)((char*)D_004E0AC0)));
        temp_s2 = F_(arg0, 0x78, int);
        if (temp_s2 != 0) {
            {
                AllocGuard g;
            if (temp_s2 != 0) {
                temp_a0 = (char *)(temp_s2 + 0x14);
                if (temp_a0 != NULL) {
                    String_Dtor(temp_a0, 0);
                }
            }
            cMemMan_Deallocate(0, temp_s2, &D_004BF2D0, 0x23);
            }
        }
        temp_a0_2 = arg0 + 0x48;
        if (temp_a0_2 != NULL) {
            String_Dtor(temp_a0_2, 0);
        }
        GuiWidget_dtor(arg0, 0);
        if (((long long) (arg1 << 0x30) >> 0x30) > 0) {
            operator_delete(arg0);
        }
    }
    return arg0;
}
void * const D_004E0AC0[24] = { (void*)0x0, (void*)0x0, (void*)GuiTextWidget_dtor, (void*)GuiWidget_onAdd, (void*)GuiWidget_onRemove, (void*)GuiWidget_onActivate, (void*)GuiWidget_onDeactivate, (void*)GuiTextWidget_onWake, (void*)GuiTextWidget_onSleep, (void*)GuiWidget_onGainFocus, (void*)GuiWidget_onLoseFocus, (void*)GuiWidget_onInput, (void*)GuiTextWidget_onRender, (void*)GuiWidget_onAction, (void*)GuiWidget_onAdvanceTime, (void*)GuiWidget_onMessage, (void*)GuiTextWidget_Load, (void*)GuiWidget_FindFirstFocus, (void*)GuiWidget_FindLastFocus, (void*)GuiWidget_FindNextFocus, (void*)GuiWidget_FindPrevFocus, (void*)GuiTextWidget_GetClassName, (void*)GuiTextWidget_IsClass, (void*)GuiTextWidget_UpdateText };
/* merge_units: generate this block's code under its own pragmas */
#undef cMemMan_Deallocate /* merge_units */
#undef String_Dtor /* merge_units */
#undef D_004BF2D0 /* merge_units */
#undef GuiTextWidget_onRender /* merge_units */
#undef GuiTextWidget_onSleep /* merge_units */
#undef GuiTextWidget_onWake /* merge_units */
#undef GuiTextWidget_Load /* merge_units */
static inline void merge_flush_func_0041C6A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0041C6A0 */

/* merge_units: begin func_0041C7D0 */
#pragma push /* merge_units */
typedef struct S41C7D0 { char p[0x11]; unsigned char b11, b12; } S41C7D0;
typedef struct W41C7D0 { void* vt; char p4[0x44]; int f48; int f4C; int f50; int f54; char p58[8]; float f60, f64, f68; char p6C[4]; int f70; unsigned char b74, b75, b76; char p77; S41C7D0* f78; } W41C7D0;
extern void GuiWidget_ctor(W41C7D0* w);
#if 0 /* merge_units */
extern void* const D_004E0AC0[];
#endif /* merge_units */
#define D_004E0AC0 ((char*)&D_004E0AC0) /* merge_units */



W41C7D0* GuiTextWidget_ctor(W41C7D0* w)
{
    GuiWidget_ctor(w);
    w->vt = ((char*)D_004E0AC0);
    w->f48 = 0;
    w->f4C = 0;
    w->f50 = 0;
    w->f68 = 1.0f;
    w->f64 = 1.0f;
    w->f60 = 1.0f;
    w->f54 = 0;
    w->f70 = 0;
    w->f78 = 0;
    w->b75 = 0;
    w->b76 = 0;
    w->b74 = 0;
    if (w->f78) {
        w->f78->b12 = w->b74 == 0;
        w->f78->b11 = w->b74 == 2;
    }
    return w;
}
/* merge_units: generate this block's code under its own pragmas */
#undef D_004E0AC0 /* merge_units */
static inline void merge_flush_func_0041C7D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0041C7D0 */

/* merge_units: begin func_0041C870 */
#pragma push /* merge_units */
typedef struct Alloc { char unused; } Alloc;
typedef struct String { int w0; int w1; int w2; } String;
extern int strlen(const char* s);
extern void std_basic_string_char_char_traits_char_reserve(String* str, int capacity);
extern void std_basic_string_char_char_traits_char_do_replace(String* str, int pos, int n, const char* first, const char* last, Alloc alloc);

/* String constructor from a C string. */
String* String_CtorCStr_41C870(String* self, const char* cstr)
{
    Alloc alloc;
    int len;
    self->w0 = 0;
    self->w1 = 0;
    self->w2 = 0;
    len = strlen(cstr);
    std_basic_string_char_char_traits_char_reserve(self, len);
    std_basic_string_char_char_traits_char_do_replace(self, 0, 0, cstr, cstr + len, alloc);
    return self;
}
static inline void merge_flush_func_0041C870(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0041C870 */

/* merge_units: begin String_Replace_41C8F0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "string_replace_range.h"

extern "C" { char D_004BF2F0[] = "basic_string: out_of_range"; }
extern "C" { char D_004BF310[] = "basic_string: length_error"; }
DEFINE_STRING_REPLACE_RANGE(String_Replace_41C8F0, D_004BF2F0, D_004BF310, D_0049ADE0, 0x5C, D_0049AE90, 0x64, D_00494110, D_00494118, Libc_Memmove, std_basic_string_char_char_traits_char_assign_charP_charP_intP)
static inline void merge_flush_func_0041C8F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end String_Replace_41C8F0 */
