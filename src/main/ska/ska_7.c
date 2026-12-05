/*
 * main/ska: 7 files, 003B9070-003B9310
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_003B9070 */
#pragma push /* merge_units */
#include "types.h"
#pragma cplusplus on

struct DqBuf { unsigned int cap; unsigned int size; unsigned int start; int* data; };
struct DqIt {
    int* cur; int* data; int* beg; int* lim;
    int* D() const { return data; }
    DqIt(const DqBuf* x, unsigned int i) { cur = x->data + i; data = x->data; beg = D() + x->start; lim = D() + x->cap; }
};
struct DqTag { char c; };
extern "C" {
void _cdeque_deleter_int_1_do_assign(DqBuf* self, DqIt first, DqIt last, DqTag t);
}
static inline DqIt DqBegin(const DqBuf* x) { return DqIt(x, x->start); }
static inline DqIt DqEnd(const DqBuf* x)
{
    unsigned int i = x->cap ? (x->start + x->size) % x->cap : 0;
    return DqIt(x, i);
}
extern "C" DqBuf* _cdeque_imp_cSkaSystem_RequestPtr_1_opAssign(DqBuf* self, const DqBuf* x)
{
    if (self != x) {
        DqTag t;
        _cdeque_deleter_int_1_do_assign(self, DqBegin(x), DqEnd(x), t);
    }
    return self;
}
static inline void merge_flush_func_003B9070(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B9070 */

/* merge_units: begin func_003B9170 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Part of ska.cc (skeletal animation).
 */

#include "ska_types.h"

#if 0 /* merge_units */
extern void _cdeque_deleter_int_1_init(SkaQuadWords* self, int a1, int a2);
#endif /* merge_units */
void _cdeque_deleter_int_1_init(char* arg0, unsigned int arg1, int* arg2); /* merge_units */
#define _cdeque_deleter_int_1_init(a0, a1, a2) (_cdeque_deleter_int_1_init((char *)(a0), (unsigned int)(a1), (int *)(a2))) /* merge_units */



/* Zero the four header words, then initialise from (a1, a2). */
SkaQuadWords* _cdeque_imp_cSkaSystem_RequestPtr_1_ctor(SkaQuadWords* self, int a1, int a2) {
    self->w[0] = 0;
    self->w[1] = 0;
    self->w[2] = 0;
    self->w[3] = 0;
    _cdeque_deleter_int_1_init(self, a1, a2);
    return self;
}
#undef _cdeque_deleter_int_1_init /* merge_units */
static inline void merge_flush_func_003B9170(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B9170 */

/* merge_units: begin func_003B91B0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#define VC_(p) ((int (*)())(p))
#pragma mpwc_relax on


extern "C" {
/*fc*/
int *cMemMan_Allocate(...);                     
int Libc_Abort(...);                                  
int Libc_Fprintf(...);                          
unsigned int _cdeque_deleter_common_int_max_size(...);                                
extern char * D_00489738;
extern char D_0049AE50;
extern unsigned char g_ProfileLockEnabled;
}
extern "C" void _cdeque_deleter_int_1_init(char * arg0, unsigned int arg1, int *arg2) {
    int *temp_s0;
    int *var_a0;
    unsigned int var_s2;

    var_s2 = arg1;
    if (var_s2 != 0) {
        if (_cdeque_deleter_common_int_max_size() < var_s2) {
            Libc_Fprintf(F_(D_00489738, 0xC, int), "cdeque::construction length error");
            Libc_Abort();
        }
        {
            AllocGuard g;
        temp_s0 = (int *)((cMemMan_Allocate(0, (var_s2 + 1) * 4, &D_0049AE50, 0x5C)));
        }
        F_(arg0, 0xC, int) = (int)(temp_s0);
        F_(arg0, 0x0, int) = (int) (var_s2 + 1);
        F_(arg0, 0x4, int) = var_s2;
        var_a0 = (int *)((F_(arg0, 0xC, int)));
        if (var_s2 != 0) {
            do {
                var_s2 -= 1;
                *var_a0 = *arg2;
                var_a0 += 1;
            } while (var_s2 != 0);
        }
    }
}
static inline void merge_flush_func_003B91B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B91B0 */

/* merge_units: begin func_003B92E0 */
#pragma push /* merge_units */
typedef struct Ring { int size; int count; int index; } Ring;

/* Consumes one ring entry: decrements the count and advances the index with wrap-around. */
void _cdeque_deleter_int_1_pop_front(Ring* self)
{
    self->count--;
    if (++self->index == self->size)
        self->index = 0;
}
static inline void merge_flush_func_003B92E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B92E0 */

/* merge_units: begin func_003B9310 */
#pragma push /* merge_units */
#pragma cplusplus on

typedef union Str {
    struct { unsigned int word; unsigned int length; char* data; } l;
    struct { unsigned int isLong : 1; unsigned int length : 7; } s;
    char inl[12];
} Str;

typedef struct Alloc { char unused; } Alloc;

extern "C" {
Str* std_basic_string_char_char_traits_char_do_replace(Str* s, unsigned int pos, unsigned int n, const char* first, const char* last, Alloc a);
#if 0 /* merge_units */
void Libc_Fprintf(int, const char*);
#endif /* merge_units */

#if 0 /* merge_units */
void Libc_Abort(void);
#endif /* merge_units */

}

template <class T> static inline const T& Min(const T& a, const T& b) { return b < a ? b : a; }

extern "C" Str* std_basic_string_char_char_traits_char_replace_uint_uint_basicstringR_uint_etc(Str* self, unsigned int pos, unsigned int n1, const Str* str, unsigned int pos2, unsigned int n2)
{
    unsigned int rem;
    Alloc a;
    const char* data;
    unsigned int len;
    if (!(str->l.word & 1)) {
        data = (const char*)str + 1;
        len = (unsigned char)str->s.length;
    } else {
        data = str->l.data;
        len = str->l.length;
    }
    if (len < pos2) {
        Libc_Fprintf(*(int*)(D_00489738 + 0xC), "basic_string: out_of_range");
        Libc_Abort();
    }
    data += pos2;
    rem = len - pos2; n2 = Min(n2, rem);
    return std_basic_string_char_char_traits_char_do_replace(self, pos, n1, data, data + n2, a);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003B9310(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_003B9310 */

/* merge_units: begin func_003B9410 */
#pragma push /* merge_units */
#pragma cplusplus on


extern "C" unsigned int std_basic_string_char_char_traits_char_rfind_charP_uint_uint(const Str* self, const char* s, unsigned int pos, unsigned int n)
{
    const char* data;
    unsigned int len;
    if (!(self->l.word & 1)) {
        data = (const char*)self + 1;
        len = (unsigned char)self->s.length;
    } else {
        data = self->l.data;
        len = self->l.length;
    }
    if (len >= n) {
        const char* last;
        const char* p;
        if (len - n < pos) pos = len - n;
        last = s + n;
        for (p = data + pos; ; --p) {
            const char* g = p;
            const char* f = s;
            for (; f < last; ++f, ++g)
                if (*f != *g) goto next;
            return p - data;
        next:
            if (!(data < p)) break;
        }
    }
    return (unsigned int)-1;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003B9410(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_003B9410 */

/* merge_units: begin func_003B94D0 */
#pragma push /* merge_units */
typedef struct LCNode_c7 { struct LCNode_c7* prev; struct LCNode_c7* next; int data; } LCNode_c7;
typedef struct LCIter_c7 { LCNode_c7* node; } LCIter_c7;
extern void std_list_deleter_voidPtr_end_void(LCIter_c7* out, void* list);
extern LCIter_c7* std_list_deleter_voidPtr_insert(LCIter_c7* out, void* list, LCIter_c7* pos, int* value);
void List_CopyRange(void* list, LCIter_c7 first, LCIter_c7 last) { LCNode_c7* n; for (n = first.node; n != last.node; n = n->next) { LCIter_c7 res; LCIter_c7 pos; std_list_deleter_voidPtr_end_void(&pos, list); std_list_deleter_voidPtr_insert(&res, list, &pos, &n->data); } }
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003B94D0(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_003B94D0 */
