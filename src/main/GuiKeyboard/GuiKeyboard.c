/*
 * main/GuiKeyboard: 11 files, 0032A2F0-0032A550
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0032A2F0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "release_buffer_call_dtor.h"

extern "C" { char D_004B8890[] = "allocator.hh"; }
DEFINE_RELEASE_BUFFER_CALL_DTOR(std_vector_deleter_Section_dtor, std_vector_deleter_Section_clear,opDelete_SectionP_int_bool_charP_etc,D_004B8890)
static inline void merge_flush_func_0032A2F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032A2F0 */

/* merge_units: begin func_0032A370 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "types.h"
#include "alloc_guard.h"

/* Allocator release(ptr, pool, destroy, file, line): destroy the element (member at +0x4C, then base), then cMemMan_Deallocate under the guard. */
extern "C" {
void cMemMan_Deallocate(int pool, void* allocation, char* file, int line);
void* cArray_StatsRequirement_dtor(void* self, short flags);
void* String_Dtor_138350(void* self, short flags);
void* cArray_Slide_dtor(void* self, short flags);
void opDelete_SectionP_int_bool_charP_etc(void* allocation, int pool, int destroy, char* file, int line);
}
void opDelete_SectionP_int_bool_charP_etc(void* allocation, int pool, int destroy, char* file, int line)
{
    AllocGuard guard;
    if (destroy) {
        if (allocation) {
            cArray_Slide_dtor((char*)allocation + 0xC, -1);
            String_Dtor_138350(allocation, -1);
        }
    }
    cMemMan_Deallocate(pool, allocation, file, line);
}
static inline void merge_flush_func_0032A370(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032A370 */

/* merge_units: begin std_basic_string_char_char_traits_char_ctor_basicstringR_5 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "short_string_copy_ctor.h"

/* Copy-construct a string. */
DEFINE_SHORT_STRING_COPY_CTOR(std_basic_string_char_char_traits_char_ctor_basicstringR_5)
static inline void merge_flush_std_basic_string_char_char_traits_char_ctor_basicstringR_5(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_basic_string_char_char_traits_char_ctor_basicstringR_5 */

/* merge_units: begin std_basic_string_char_char_traits_char_replace_uint_uint_basicstringR_15 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "short_string_replace.h"

/* Replace a range of a string with another string. */
DEFINE_SHORT_STRING_REPLACE(std_basic_string_char_char_traits_char_replace_uint_uint_basicstringR_15)
static inline void merge_flush_std_basic_string_char_char_traits_char_replace_uint_uint_basicstringR_15(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_basic_string_char_char_traits_char_replace_uint_uint_basicstringR_15 */

/* merge_units: begin std_basic_string_char_char_traits_char_assign_charP_charP_intP_19 */
#pragma push /* merge_units */
#include "region.h"

typedef struct SsoString {
    union {
        unsigned int word;          /* 0x00, bit 0 = long mode */
        struct {
            unsigned char isLong : 1;
            unsigned char shortLen : 7;
        } bits;
    } mode;
    int longLen;                /* 0x04 */
    char* longData;             /* 0x08 */
} SsoString;

#if 0 /* merge_units */
extern void std_basic_string_char_char_traits_char_do_replace(SsoString* str, int pos, int count, const char* first, const char* last, signed char tag);
#endif /* merge_units */


/* Assigns the range [first, last) to the string, replacing its whole contents. */
void std_basic_string_char_char_traits_char_assign_charP_charP_intP_19(SsoString* str, const char* first, const char* last) { extern void std_basic_string_char_char_traits_char_do_replace(SsoString* str, int pos, int count, const char* first, const char* last, signed char tag); /* merge_units */
    volatile signed char tag[4]; /* empty tag argument, never initialized */
    int len;
    if (str->mode.word & 1) {
        len = str->longLen;
    } else {
        len = (unsigned char)str->mode.bits.shortLen;
    }
    std_basic_string_char_char_traits_char_do_replace(str, 0, len, first, last, tag[0]);
}
static inline void merge_flush_std_basic_string_char_char_traits_char_assign_charP_charP_intP_19(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_basic_string_char_char_traits_char_assign_charP_charP_intP_19 */

/* merge_units: begin func_0032A5A0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "tstr_types.h"

struct VRElem20 { int w[11]; };
struct V32A5A0 { unsigned int cap; unsigned int count; VRElem20* data; };
extern "C" {
extern char D_004B88C0[];
void* opNew_uint_voidP(int size, void* p);
#if 0 /* merge_units */
void GuiSlideShow_Slide_ctor(void* dst, const VRElem20* src);
#endif /* merge_units */
struct E_32A730; /* merge_units */
E_32A730* GuiSlideShow_Slide_ctor(E_32A730* self, const E_32A730* src); /* merge_units */
namespace mu_func_0032A5A0 { extern "C" void GuiSlideShow_Slide_ctor(void* dst, const VRElem20* src); } /* merge_units */
#define GuiSlideShow_Slide_ctor mu_func_0032A5A0::GuiSlideShow_Slide_ctor /* merge_units */


}
extern "C" void std_vector_imp_Slide_init(V32A5A0* v, const VRElem20* first, const VRElem20* last)
{
    unsigned int n = last - first;
    if (v->count > 0x22E8BA) {
        Libc_Fprintf(D_00489738->stream, "vector length error\n");
        Libc_Abort();
    }
    if (n) {
        VRElem20** pdata = &v->data;
        *pdata = (VRElem20*)TStr_Alloc(n * sizeof(VRElem20), D_004B88C0, 0x5C);
        v->cap = n;
        VRElem20* p = v->data;
        for (; first != last; first++, p++) {
            void* o = opNew_uint_voidP(sizeof(VRElem20), p);
            if (o) GuiSlideShow_Slide_ctor(o, first);
            v->count++;
        }
    }
}
#undef GuiSlideShow_Slide_ctor /* merge_units */
static inline void merge_flush_func_0032A5A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032A5A0 */

/* merge_units: begin func_0032A730 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" void std_basic_string_char_char_traits_char_reserve(ShortStr* self, unsigned int n);
struct E_32A730 { ShortStr name; int val; ShortStr desc; unsigned char flag; int a, b, c; };
static inline void StrCopy_32A730(ShortStr* self, const ShortStr* src)
{
    if (!ShortStr_IsLong(src)) {
        *self = *src;
    } else {
        self->u.l.word = 0;
        self->u.l.length = 0;
        self->u.l.data = 0;
        std_basic_string_char_char_traits_char_reserve(self, src->u.l.length);
        ShortStrIterTag tag;
        std_basic_string_char_char_traits_char_do_replace(self, 0, 0, src->u.l.data, src->u.l.data + src->u.l.length, tag);
    }
}
static inline void StrCopy2_32A730(ShortStr* self, const ShortStr* src)
{
    if (!ShortStr_IsLong(src)) {
        *self = *src;
    } else {
        self->u.l.word = 0;
        self->u.l.length = 0;
        self->u.l.data = 0;
        const unsigned int& len = src->u.l.length;
        std_basic_string_char_char_traits_char_reserve(self, len);
        ShortStrIterTag tag;
        std_basic_string_char_char_traits_char_do_replace(self, 0, 0, src->u.l.data, src->u.l.data + len, tag);
    }
}
extern "C" E_32A730* GuiSlideShow_Slide_ctor(E_32A730* self, const E_32A730* src)
{
    StrCopy_32A730(&self->name, &src->name);
    self->val = src->val;
    { ShortStr* d = &self->desc; StrCopy2_32A730(d, &src->desc); }
    self->flag = src->flag;
    self->a = src->a;
    self->b = src->b;
    self->c = src->c;
    return self;
}
static inline void merge_flush_func_0032A730(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032A730 */

/* merge_units: begin func_0032A870 */
#pragma push /* merge_units */
#pragma cplusplus on

struct E2A870 { TStr a; int b; TStr c; unsigned char d; int e; int f; int g; };
struct V2A870 { unsigned int cap; unsigned int count; E2A870* data; };
extern "C" {
extern char D_004B88A0[];
char D_004B8850[] = "vector::assign length error\n";
void cString_opAssign(TStr* d, const TStr* s);
#if 0 /* merge_units */
void GuiSlideShow_Slide_dtor(E2A870* p, int f);
#endif /* merge_units */
void GuiSlideShow_Slide_dtor(void*, int); /* merge_units */
namespace mu_func_0032A870 { extern "C" void GuiSlideShow_Slide_dtor(E2A870* p, int f); } /* merge_units */
#define GuiSlideShow_Slide_dtor mu_func_0032A870::GuiSlideShow_Slide_dtor /* merge_units */


#if 0 /* merge_units */
void GuiSlideShow_Slide_ctor(void* d, const E2A870* s);
#endif /* merge_units */
namespace mu_func_0032A870 { extern "C" void GuiSlideShow_Slide_ctor(void* d, const E2A870* s); } /* merge_units */
#define GuiSlideShow_Slide_ctor mu_func_0032A870::GuiSlideShow_Slide_ctor /* merge_units */




#if 0 /* merge_units */
void std_vector_deleter_Slide_clear(V2A870* v);
#endif /* merge_units */
struct V2AB90; /* merge_units */
void std_vector_deleter_Slide_clear(V2AB90* v); /* merge_units */
namespace mu_func_0032A870 { extern "C" void std_vector_deleter_Slide_clear(V2A870* v); } /* merge_units */
#define std_vector_deleter_Slide_clear mu_func_0032A870::std_vector_deleter_Slide_clear /* merge_units */



void opDelete_SlideP_int_bool_charP_etc(void* allocation, int pool, int destroy, char* file, int line);
}
static inline const unsigned int& Min2A870(const unsigned int& a, const unsigned int& b) { return b < a ? b : a; }
static inline E2A870* Alloc2A870(unsigned int n) { AllocGuard g; return (E2A870*)cMemMan_Allocate(0, n * sizeof(E2A870), D_004B88C0, 0x5C); }

extern "C" void std_vector_imp_Slide_do_assign(V2A870* v, const E2A870* first, const E2A870* last)
{
    unsigned int n = last - first;
    if (n <= v->cap) {
        const unsigned int& m = Min2A870(n, v->count);
        E2A870* p = v->data;
        E2A870* e = p + m;
        for (; p < e; p++, first++) {
            cString_opAssign(&p->a, &first->a);
            p->b = first->b;
            cString_opAssign(&p->c, &first->c);
            p->d = first->d;
            p->e = first->e;
            p->f = first->f;
            p->g = first->g;
        }
        if (n < v->count) {
            E2A870* e2 = v->data + v->count;
            for (; p < e2; p++)
                GuiSlideShow_Slide_dtor(p, -1);
            v->count = n;
        } else if (v->count < n) {
            for (; first != last; first++, p++) {
                void* m = opNew_uint_voidP(sizeof(E2A870), p);
                if (m)
                    GuiSlideShow_Slide_ctor(m, first);
                v->count++;
            }
        }
    } else {
        if (n > 0x22E8BA) {
            Libc_Fprintf(D_00489738->stream, D_004B8850);
            Libc_Abort();
        }
        std_vector_deleter_Slide_clear(v);
        if (v->data) {
            if (v->data)
                opDelete_SlideP_int_bool_charP_etc(v->data, 0, 0, D_004B88A0, 100);
            v->data = 0;
            v->cap = 0;
        }
        {
            E2A870** pd = &v->data;
            *pd = Alloc2A870(n);
        }
        v->cap = n;
        {
            E2A870* p = v->data;
            for (; first != last; first++, p++) {
                void* m = opNew_uint_voidP(sizeof(E2A870), p);
                if (m)
                    GuiSlideShow_Slide_ctor(m, first);
                v->count++;
            }
        }
    }
}
#undef GuiSlideShow_Slide_dtor /* merge_units */
#undef GuiSlideShow_Slide_ctor /* merge_units */
#undef std_vector_deleter_Slide_clear /* merge_units */
static inline void merge_flush_func_0032A870(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032A870 */

/* merge_units: begin func_0032AB90 */
#pragma push /* merge_units */
typedef struct E2AB90 { char d[0x2C]; } E2AB90;
typedef struct V2AB90 { int first; int count; E2AB90* buf; } V2AB90;
#if 0 /* merge_units */
extern void GuiSlideShow_Slide_dtor(E2AB90* e, int flag);
#endif /* merge_units */



void std_vector_deleter_Slide_clear(V2AB90* v)
{ extern void GuiSlideShow_Slide_dtor(E2AB90* e, int flag); /* merge_units */
    E2AB90* b = v->buf;
    E2AB90* e = b + v->count;
    while (b < e) {
        --e;
        GuiSlideShow_Slide_dtor(e, -1);
    }
    v->count = 0;
}
static inline void merge_flush_func_0032AB90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032AB90 */

/* merge_units: begin func_0032AC20 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "guarded_new.h"

extern "C" { char D_004B8880[] = "guiWidget.hh"; }
DEFINE_GUARDED_NEW_CTOR(ConcreteWidgetClassRep_GuiSlideShow_Create, 0x220, D_004B8880, GuiSlideShow_ctor)
static inline void merge_flush_func_0032AC20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032AC20 */

/* merge_units: begin GuiKeyboard_32ACD0 */
#pragma push /* merge_units */
typedef struct O32ACD0 { void* vt; char pad[REGION_KSEL(REGION_SEL(0x5C, 0x64), 0x64)]; char m60[0x10]; char m70[0x10]; char m80[0x20]; char mA0[0x10]; char mB0[0x10]; char mC0[0x10]; char mD0[4]; } O32ACD0;
extern void GuiKeyboard_GetClassName();
extern void GuiKeyboard_IsClass();
extern void GuiKeyboard_HandleInput();
extern void GuiKeyboard_HandleEvent();
extern void GuiKeyboard_Update();
extern void GuiKeyboard_Sleep();
extern void GuiKeyboard_Wake();
extern void GuiKeyboard_onAdd();
extern void GuiWidget_FindPrevFocus();
extern void GuiWidget_FindNextFocus();
extern void GuiWidget_FindLastFocus();
extern void GuiWidget_FindFirstFocus();
extern void GuiWidget_onAction();
extern void GuiWidget_onLoseFocus();
extern void GuiWidget_onGainFocus();
extern void GuiWidget_onRender();
extern void GuiWidget_onDeactivate();
extern void GuiWidget_onActivate();
extern void GuiWidget_onRemove();
extern void GuiWidget_Load();
extern void * const D_004DE790[];
extern void* std_vector_imp_dtor_13A040(void* p, short f);
extern void std_vector_GuiWidgetPtr_dtor(void* p, int f);
extern void* GuiWidget_dtor(void* p, short f);
extern void operator_delete(void* p);
O32ACD0* GuiKeyboard_dtor_2(O32ACD0* self, short del)
{
    if (self) {
        self->vt = ((char*)D_004DE790);
        if (self->mD0)
            std_vector_imp_dtor_13A040(self->mD0, -1);
        if (self->mC0)
            std_vector_imp_dtor_13A040(self->mC0, -1);
        if (self->mB0)
            std_vector_imp_dtor_13A040(self->mB0, -1);
        if (self->mA0)
            std_vector_imp_dtor_13A040(self->mA0, -1);
        if (self->m80)
            std_vector_imp_dtor_13A040(self->m80, -1);
        if (self->m70)
            std_vector_imp_dtor_13A040(self->m70, -1);
        if (self->m60)
            std_vector_GuiWidgetPtr_dtor(self->m60, -1);
        GuiWidget_dtor(self, 0);
        if (del > 0)
            operator_delete(self);
    }
    return self;
}
void * const D_004DE790[24] = { (void*)0x0, (void*)0x0, (void*)GuiKeyboard_dtor_2, (void*)GuiKeyboard_onAdd, (void*)GuiWidget_onRemove, (void*)GuiWidget_onActivate, (void*)GuiWidget_onDeactivate, (void*)GuiKeyboard_Wake, (void*)GuiKeyboard_Sleep, (void*)GuiWidget_onGainFocus, (void*)GuiWidget_onLoseFocus, (void*)GuiKeyboard_HandleInput, (void*)GuiWidget_onRender, (void*)GuiWidget_onAction, (void*)GuiKeyboard_Update, (void*)GuiKeyboard_HandleEvent, (void*)GuiWidget_Load, (void*)GuiWidget_FindFirstFocus, (void*)GuiWidget_FindLastFocus, (void*)GuiWidget_FindNextFocus, (void*)GuiWidget_FindPrevFocus, (void*)GuiKeyboard_GetClassName, (void*)GuiKeyboard_IsClass, (void*)0x0 };
static inline void merge_flush_GuiKeyboard_32ACD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiKeyboard_32ACD0 */
