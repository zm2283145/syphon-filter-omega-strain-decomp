/*
 * main/scriptManager: 5 files, 003E3250-003E3480
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin scriptManager_3E3250 */
#pragma push /* merge_units */
#include "types.h"
#pragma cplusplus on
#include "tree_insert_unique_kt.h"

struct std_tree_pair_int_value_compare_insert_one_pairR_N { std_tree_pair_int_value_compare_insert_one_pairR_N* left; std_tree_pair_int_value_compare_insert_one_pairR_N* right; unsigned int parentAndColor; int key; };
struct std_tree_pair_int_value_compare_insert_one_pairR_T { unsigned int count; std_tree_pair_int_value_compare_insert_one_pairR_N* root; };
struct std_tree_pair_int_value_compare_insert_one_pairR_P { std_tree_pair_int_value_compare_insert_one_pairR_N* it; bool ok; };
extern "C" {
static const unsigned int dat_00493900[2] = { 0x1, 0x0 };
static const unsigned int dat_00493908[2] = { 0x0, 0x0 };
std_tree_pair_int_value_compare_insert_one_pairR_N* std_tree_pair_int_value_compare_insert_node_at_nodeP_bool_bool_pairR_2(std_tree_pair_int_value_compare_insert_one_pairR_T* t, std_tree_pair_int_value_compare_insert_one_pairR_N* parent, bool left, bool first,
                 const int* v);
}
extern "C" void std_tree_pair_int_value_compare_insert_one_pairR(std_tree_pair_int_value_compare_insert_one_pairR_P* ret, std_tree_pair_int_value_compare_insert_one_pairR_T* t, const int* v)
{
    bool left = true;
    bool first = left;
    std_tree_pair_int_value_compare_insert_one_pairR_N* y = 0;
    std_tree_pair_int_value_compare_insert_one_pairR_N* parent = (std_tree_pair_int_value_compare_insert_one_pairR_N*)&t->root;
    std_tree_pair_int_value_compare_insert_one_pairR_N* x = t->root;
    while (x) {
        parent = x;
        if (*v < x->key) {
            x = x->left;
            left = true;
        } else {
            y = x;
            x = x->right;
            left = false;
            first = false;
        }
    }
    if (!y || y->key < *v) {
        ret->it = std_tree_pair_int_value_compare_insert_node_at_nodeP_bool_bool_pairR_2(t, parent, left, first, v);
        ret->ok = (*(bool*)dat_00493900);
    } else {
        ret->it = y;
        ret->ok = (*(bool*)dat_00493908);
    }
}
static inline void merge_flush_scriptManager_3E3250(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end scriptManager_3E3250 */

/* merge_units: begin func_003E3320 */
#pragma push /* merge_units */
#pragma cplusplus on
#define D_0049AE80 D_004BDBE8
#include "object_list_erase_range.h"
extern "C" { char D_004BDBE8[] = "allocator.hh"; }

DEFINE_OBJECT_LIST_ERASE_RANGE(std_list_deleter_PopVar_erase)
static inline void merge_flush_func_003E3320(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E3320 */

/* merge_units: begin func_003E3460 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


List* std_list_deleter_PopVar_ctor(List* l) {
    l->count = 0;
    l->first = l->last = &l->first;
    return l;
}
static inline void merge_flush_func_003E3460(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E3460 */

/* merge_units: begin func_003E3480 */
#pragma push /* merge_units */
typedef struct Int3E3 { int x; int y; int z; } Int3E3;
typedef struct Int3E3Vector { int capacity; int count; Int3E3 *data; } Int3E3Vector;
Int3E3 *std_vector_imp_EnumField_erase(Int3E3Vector *v, Int3E3 *first, Int3E3 *last)
{
    Int3E3 *end;
    Int3E3 *s;
    Int3E3 *d;
    if (first == last)
        return first;
    end = v->data + v->count;
    if (end - last != 0) {
        d = first;
        s = last;
        while (s < end) {
            d->x = s->x;
            d->y = s->y;
            d->z = s->z;
            s++;
            d++;
        }
    }
    v->count -= last - first;
    return first;
}
static inline void merge_flush_func_003E3480(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E3480 */

/* merge_units: begin func_003E3660 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "tstr_types.h"
#define DEFINE_VIF_U(name, T, maxN, halfN, errSym, allocFile, allocLine, swapFn, dtorFn) \
    struct name##_V { unsigned int cap; unsigned int count; T* data; };       \
    static inline void name##_Construct(T* p, const T* src)                   \
    {                                                                         \
        if (p)                                                                \
            *p = *src;                                                        \
    }                                                                         \
    extern "C" {                                                              \
    extern char errSym[];                                                     \
    extern char allocFile[];                                                  \
    void swapFn(name##_V* a, name##_V* b);                                          \
    void dtorFn(name##_V* v, int flags);                                         \
    }                                                                         \
    extern "C" void name(name##_V* v, T* pos, unsigned int n, const T* value)\
    {                                                                           \
        if (n == 0)                                                             \
            return;                                                             \
        if (n > (maxN) || v->count > (maxN) - n) {                          \
            Libc_Fprintf(_impure_ptr->stream, errSym);                          \
            Libc_Abort();                                                    \
        }                                                                       \
        if (v->count + n <= v->cap) {                                           \
            T* end = v->data + v->count;                                   \
            unsigned int after = end - pos;                                     \
            if (after < n) {                                                    \
                T* p = end;                                                \
                for (; after < n; n--) {                                        \
                    name##_Construct(p, value);                                     \
                    p++;                                                        \
                    v->count++;                                                 \
                }                                                               \
                for (T* q = pos; q < end; q++, p++) {                      \
                    name##_Construct(p, q);                                         \
                    v->count++;                                                 \
                }                                                               \
            } else {                                                            \
                T* src = end - n;                                          \
                T* dst = end;                                              \
                for (; src < end; src++, dst++) {                               \
                    name##_Construct(dst, src);                                     \
                    v->count++;                                                 \
                }                                                               \
                if (end - (after - n) <= value && value < end)                  \
                    value += n;                                                 \
                T* last = pos + (after - n);                               \
                T* d = end;                                                \
                while (pos < last) {                                            \
                    --last;                                                     \
                    --d;                                                        \
                    d->w = last->w;                                               \
                }                                                               \
            }                                                                   \
            if (n) do {                                                         \
                pos->w = value->w;                                                \
                --n;                                                            \
                ++pos;                                                          \
            } while (n);                                                        \
        } else {                                                                \
            name##_V tmp;                                                          \
            T* dst;                                                        \
            unsigned int newCap;                                                \
            T** tdata;                                                     \
            T* src;                                                        \
            unsigned int* tcount;                                               \
            T* srcEnd;                                                     \
            unsigned int need;                                                  \
            tcount = &tmp.count;                                                \
            tdata = &tmp.data;                                                  \
            tmp.cap = 0;                                                        \
            *tcount = 0;                                                        \
            *tdata = 0;                                                         \
            need = v->count + n;                                                \
            newCap = v->cap ? v->cap : 1;                                       \
            while (need > newCap) {                                             \
                if (newCap < (halfN))                                          \
                    newCap *= 2;                                                \
                else                                                            \
                    newCap = (maxN);                                          \
            }                                                                   \
            *tdata = (T*)TStr_Alloc(newCap * sizeof(T), allocFile, allocLine);     \
            tmp.cap = newCap;                                                   \
            src = v->data;                                                      \
            srcEnd = src + v->count;                                            \
            dst = *tdata;                                                       \
            for (; src < pos; src++, dst++) {                                   \
                name##_Construct(dst, src);                                         \
                (*tcount)++;                                                    \
            }                                                                   \
            for (; n; n--, dst++) {                                             \
                name##_Construct(dst, value);                                       \
                (*tcount)++;                                                    \
            }                                                                   \
            for (; src < srcEnd; src++, dst++) {                                \
                name##_Construct(dst, src);                                         \
                (*tcount)++;                                                    \
            }                                                                   \
            swapFn(&tmp, v);                                                    \
            dtorFn(&tmp, -1);                                                   \
        }                                                                       \
    }


union E_003E3660 { struct { int a, b, c; } w; struct { char b[12]; } c; };
extern "C" { char D_004BDA60[] = "vector::insert length error\n"; }
DEFINE_VIF_U(std_vector_imp_EnumField_insert, E_003E3660, 0x800000, 0x400000, D_004BDA60, D_004BD408, 0x5C, std_swap_vectordeleterR_vectordeleterR_42, std_vector_deleter_EnumField_dtor)
static inline void merge_flush_func_003E3660(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E3660 */
