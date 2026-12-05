/*
 * main/ska: 6 files, 003B6E90-003B6F10
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_003B6E90 */
#pragma push /* merge_units */
#include "types.h"

/* Retail loads the byte fields before storing them (copy propagation off). */
#pragma opt_propagation off

typedef struct { char data[0x50]; } Part50;
typedef struct {
    Part50 a;               /* +0x00 */
    Part50 b;               /* +0x50 */
    unsigned char c[3];     /* +0xA0 */
    char padA3[0xB0 - 0xA3];
    int value;              /* +0xB0 */
    char sub[0xC];          /* +0xB4 */
    unsigned char flag;     /* +0xC0 */
} RecC0;
#if 0 /* merge_units */
extern void cSkaAnimAnchor_TreeNodeData_tData_opAssign(Part50* dst, Part50* src);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct T5; /* merge_units */
#pragma pop /* merge_units */
struct T5* cSkaAnimAnchor_TreeNodeData_tData_opAssign(struct T5* t, const struct T5* s); /* merge_units */
#define cSkaAnimAnchor_TreeNodeData_tData_opAssign(a0, a1) ((void)cSkaAnimAnchor_TreeNodeData_tData_opAssign((void *)(a0), (void *)(a1))) /* merge_units */

extern void std_vector_pod_int_opAssign(void* dst, void* src);

/* Copy: both parts, three bytes, a word, the sub-object and the flag; returns dst. */
RecC0* cTreeNode_cSkaAnimAnchor_TreeNodeData_opAssign(RecC0* dst, RecC0* src)
{
    unsigned char c0, c1, c2;
    cSkaAnimAnchor_TreeNodeData_tData_opAssign(&dst->a, &src->a);
    cSkaAnimAnchor_TreeNodeData_tData_opAssign(&dst->b, &src->b);
    c0 = src->c[0];
    c1 = src->c[1];
    c2 = src->c[2];
    dst->c[0] = c0;
    dst->c[1] = c1;
    dst->c[2] = c2;
    dst->value = src->value;
    std_vector_pod_int_opAssign(dst->sub, src->sub);
    dst->flag = src->flag;
    return dst;
}
#undef cSkaAnimAnchor_TreeNodeData_tData_opAssign /* merge_units */
static inline void merge_flush_func_003B6E90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B6E90 */

/* merge_units: begin func_003B6F10 */
#pragma push /* merge_units */
#pragma cplusplus on
/* lq/sq quad copy written as GCC-style volatile asm; the unused `xx` reproduces retail's dead addiu */
struct V { float x, y, z, w; V& operator=(const V& o) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(t) : "r"(this), "r"(&o) : "memory"); void* xx = this; return *this; } } __attribute__((aligned(16)));
struct H0 { V m0; V m1; };
struct H2 { V m0; V m1; };
struct T5 { H0 m0; V m1; H2 m2; };
extern "C" T5* cSkaAnimAnchor_TreeNodeData_tData_opAssign(T5* t, const T5* s);
T5* cSkaAnimAnchor_TreeNodeData_tData_opAssign(T5* t, const T5* s) {
    *t = *s;
    return t;
}
static inline void merge_flush_func_003B6F10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B6F10 */

/* merge_units: begin func_003B6F70 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Part of ska.cc (skeletal animation).
 */


Word* cString4_opAssign(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}
static inline void merge_flush_func_003B6F70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B6F70 */

/* merge_units: begin func_003B6F80 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "tstr_types.h"
#pragma pop

#pragma cplusplus on

struct VRElem20 { float a; float b; unsigned char c; int d; int e; };
struct V3B6F80 { unsigned int cap; unsigned int count; VRElem20* data; };
extern "C" {
extern char D_004A3F20[];
void* opNew_uint_voidP(int size, void* p);
void cSkaSwitchItem_ctor_cSkaSwitchItemR(void* dst, const VRElem20* src);
}
extern "C" void std_vector_imp_cSkaSwitchItem_init(V3B6F80* v, const VRElem20* first, const VRElem20* last)
{
    unsigned int n = last - first;
    if (v->count > 0x4CCCCC) {
        Libc_Fprintf(D_00489738->stream, "vector length error\n");
        Libc_Abort();
    }
    if (n) {
        VRElem20** pdata = &v->data;
        *pdata = (VRElem20*)TStr_Alloc(n * sizeof(VRElem20), D_004A3F20, 0x5C);
        v->cap = n;
        VRElem20* p = v->data;
        for (; first != last; first++, p++) {
            void* o = opNew_uint_voidP(sizeof(VRElem20), p);
            if (o) cSkaSwitchItem_ctor_cSkaSwitchItemR(o, first);
            v->count++;
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003B6F80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B6F80 */

/* merge_units: begin func_003B7100 */
#pragma push /* merge_units */
#pragma cplusplus off
typedef struct { union { struct { unsigned int word; unsigned int length; char* data; } l; struct { unsigned char isLong : 1; unsigned char len : 7; char buf[11]; } s; } u; } ShortStr;

/* Forward the character range of src (short or long form) to std_basic_string_char_char_traits_char_rfind_charP_uint_uint. */
ShortStr* std_basic_string_char_char_traits_char_rfind_charP_uint_uint(ShortStr* self, const char* data, int arg, unsigned int len);

ShortStr* std_basic_string_char_char_traits_char_rfind_basicstringR_uint(ShortStr* self, const ShortStr* src, int arg)
{
    const char* data;
    unsigned int len;
    if (!(src->u.l.word & 1)) {
        data = src->u.s.buf;
        len = (unsigned char)src->u.s.len;
    } else {
        data = src->u.l.data;
        len = src->u.l.length;
    }
    return std_basic_string_char_char_traits_char_rfind_charP_uint_uint(self, data, arg, len);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003B7100(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B7100 */

/* merge_units: begin func_003B7140 */
#pragma push /* merge_units */
/* Short-string-optimized string: bit 0 of the first byte marks heap storage. */
typedef struct SsoString {
    union {
        struct { unsigned char isLong : 1; unsigned char shortLen : 7; } s;
        int flags;
    } h;
    int longLen;
    char* longData;
} SsoString;

typedef struct { char unused; } Allocator; /* empty allocator object passed by value */

/* Replaces count characters at pos with the range [first, last). */
extern void* std_basic_string_char_char_traits_char_do_replace(SsoString* str, int pos, int count, const char* first, const char* last, Allocator alloc);

/* Appends one character to the string. */
void* std_basic_string_char_char_traits_char_opAddAssign(SsoString* str, char c)
{
    Allocator alloc;
    int len;
    if (!(str->h.flags & 1))
        len = (unsigned char)str->h.s.shortLen;
    else
        len = str->longLen;
    return std_basic_string_char_char_traits_char_do_replace(str, len, 0, &c, &c + 1, alloc);
}
static inline void merge_flush_func_003B7140(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B7140 */
