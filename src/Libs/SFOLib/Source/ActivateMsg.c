/*
 * main/guiTextArrayWidget: 3 files, 00428250-00428450
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin std_basic_string_char_char_traits_char_assign_charP_charP_intP_14 */
#pragma push /* merge_units */
#include "types.h"
typedef struct Alloc0041BCE0 { char unused; } Alloc0041BCE0; /* empty allocator object passed by value */
typedef struct Short0041BCE0 { unsigned long long isLong : 1; unsigned long long size : 7; } Short0041BCE0;
typedef union Str0041BCE0 { unsigned int flags; Short0041BCE0 s; struct { int f0; int length; char* data; } l; } Str0041BCE0;
extern void std_basic_string_char_char_traits_char_do_replace(Str0041BCE0* str, int pos, int count, int a, int b, Alloc0041BCE0 alloc);
/* Forward (0, size) of the string to std_basic_string_char_char_traits_char_do_replace. */
void std_basic_string_char_char_traits_char_assign_charP_charP_intP_14(Str0041BCE0* s, int a, int b)
{
    Alloc0041BCE0 alloc;
    int len;
    if (s->flags & 1) {
        len = s->l.length;
    } else {
        len = (unsigned char)s->s.size;
    }
    std_basic_string_char_char_traits_char_do_replace(s, 0, len, a, b, alloc);
}
#pragma pop /* merge_units */
/* merge_units: end std_basic_string_char_char_traits_char_assign_charP_charP_intP_14 */

/* merge_units: begin func_004282A0 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "guiTextArrayWidget_types.h"

extern "C" {
TextArrayCell* std_msl_copy_tTextElement_copy(TextArrayCell* first, TextArrayCell* last,
                            TextArrayCell* destination);
void GuiTextArrayWidget_tTextElement_dtor(TextArrayCell* cell, int flags);
}

/* Compact surviving cells, destroy the vacated tail and update the live count. */
extern "C" TextArrayCell* std_vector_imp_tTextElement_erase(TextArrayRow* self, TextArrayCell* first,
                                     TextArrayCell* last)
{
    if (first == last)
        return first;
    TextArrayCell* end = self->data + self->count;
    int tailCount = end - last;
    if (tailCount)
        std_msl_copy_tTextElement_copy(last, end, first);
    TextArrayCell* tail = first + tailCount;
    while (tail < end) {
        GuiTextArrayWidget_tTextElement_dtor(tail, -1);
        ++tail;
    }
    self->count -= last - first;
    return first;
}

/* Copy cells forward with string ownership and aligned color assignment. */
extern "C" TextArrayCell* std_msl_copy_tTextElement_copy(TextArrayCell* first, TextArrayCell* last,
                                     TextArrayCell* destination)
{
    while (first < last) {
        copy_text_array_cell(destination, first);
        ++first;
        ++destination;
    }
    return destination;
}
#pragma pop /* merge_units */
/* merge_units: end func_004282A0 */

/* merge_units: begin func_00428450 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "tstr_types.h"

extern "C" {
void std_basic_string_char_char_traits_char_ctor_basicstringR(void* d, const void* s);
extern char D_004BF830[];
extern char D_004BF878[];
void std_fill_n_tTextElement_int_fill_n(TextArrayCell* d, unsigned int n, const TextArrayCell* v);
TextArrayCell* std_copy_backward_tTextElement_copy_backward(TextArrayCell* f, TextArrayCell* l, TextArrayCell* d);
}

typedef struct CellVec {
    unsigned int cap;
    unsigned int count;
    TextArrayCell* data;
} CellVec;

extern "C" {
void std_swap_vectordeleterR_vectordeleterR_51(CellVec* a, CellVec* b);
void std_vector_deleter_tTextElement_dtor(CellVec* v, int flag);
}

static inline void construct(TextArrayCell* p, const TextArrayCell* v)
{
    if (p) {
        std_basic_string_char_char_traits_char_ctor_basicstringR(p, v);
        p->flags = v->flags;
        p->attribute = *(const signed char*)&v->attribute;
        p->text = v->text;
        p->color.x = v->color.x;
        p->color.y = v->color.y;
        p->color.z = v->color.z;
        p->color.w = v->color.w;
    }
}

#define T TextArrayCell
/* vector<TextArrayCell>::insert(pos, n, value) */
extern "C" void std_vector_imp_tTextElement_insert(CellVec* v, T* pos, unsigned int n, const T* value)
{
    if (n == 0)
        return;
    if (n > 0x200000 || v->count > 0x200000 - n) {
        Libc_Fprintf(D_00489738->stream, D_004BF830);
        Libc_Abort();
    }
    if (v->count + n <= v->cap) {
        T* p; T* q; T* src; T* dst; T* end;
        end = v->data + v->count;
        unsigned int after = end - pos;
        if (after < n) {
            p = end;
            for (; after < n; n--) {
                construct(p, value);
                p++;
                v->count++;
            }
            for (q = pos; q < end; q++, p++) {
                construct(p, q);
                v->count++;
            }
        } else {
            src = end - n;
            dst = end;
            for (; src < end; src++, dst++) {
                construct(dst, src);
                v->count++;
            }
            if (end - (after - n) <= value && value < end)
                value += n;
            std_copy_backward_tTextElement_copy_backward(pos, pos + (after - n), end);
        }
        std_fill_n_tTextElement_int_fill_n(pos, n, value);
    } else {
        CellVec tmp;
        T* dst;
        unsigned int newCap;
        T** tdata;
        T* src;
        unsigned int* tcount;
        T* srcEnd;
        unsigned int need;
        tcount = &tmp.count;
        tdata = &tmp.data;
        tmp.cap = 0;
        *tcount = 0;
        *tdata = 0;
        need = v->count + n;
        newCap = v->cap ? v->cap : 1;
        while (need > newCap) {
            if (newCap < 0x100000)
                newCap *= 2;
            else
                newCap = 0x200000;
        }
        *tdata = (T*)TStr_Alloc(newCap * sizeof(T), D_004BF878, 0x5C);
        tmp.cap = newCap;
        src = v->data;
        srcEnd = src + v->count;
        dst = *tdata;
        for (; src < pos; src++, dst++) {
            construct(dst, src);
            (*tcount)++;
        }
        for (; n; n--, dst++) {
            construct(dst, value);
            (*tcount)++;
        }
        for (; src < srcEnd; src++, dst++) {
            construct(dst, src);
            (*tcount)++;
        }
        std_swap_vectordeleterR_vectordeleterR_51(&tmp, v);
        std_vector_deleter_tTextElement_dtor(&tmp, -1);
    }
}
#pragma pop /* merge_units */
/* merge_units: end func_00428450 */
