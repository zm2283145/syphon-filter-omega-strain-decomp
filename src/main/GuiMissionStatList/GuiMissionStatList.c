/*
 * main/GuiMissionStatList: 4 files, 00351CC0-00351DA0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00351CC0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

void std_swap_vectordeleterR_vectordeleterR_37(PtrVec* a, PtrVec* b) {
    if (a != b) {
        int t;
        int* p;
        t = a->unk0;
        a->unk0 = b->unk0;
        b->unk0 = t;
        p = a->data;
        a->data = b->data;
        b->data = p;
        t = a->count;
        a->count = b->count;
        b->count = t;
    }
}
static inline void merge_flush_func_00351CC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00351CC0 */

/* merge_units: begin func_00351D00 */
#pragma push /* merge_units */
typedef struct Words15D00 { int w[15]; } Words15D00;
typedef struct Elem5CD00 {
    char base[0xC];
    unsigned char flag;
    char pad0D[3];
    Words15D00 data;
    char tail[0x10];
} Elem5CD00;

#if 0 /* merge_units */
extern void cString_opAssign(Elem5CD00* dst, Elem5CD00* src);
#endif /* merge_units */
int cString_opAssign(void*, void*); /* merge_units */
#define cString_opAssign(a0, a1) ((void)cString_opAssign((void *)(a0), (void *)(a1))) /* merge_units */

#if 0 /* merge_units */
extern void cArray_StatsRequirement_opAssign(void* dst, void* src);
#endif /* merge_units */
int cArray_StatsRequirement_opAssign(void*, void*); /* merge_units */
#define cArray_StatsRequirement_opAssign(a0, a1) ((void)cArray_StatsRequirement_opAssign((a0), (a1))) /* merge_units */


/* Fills n elements starting at dest with copies of value. */
void std_fill_n_MissionStats_int_fill_n(Elem5CD00* dest, int n, Elem5CD00* value) {
    for (; n != 0; --n, ++dest) {
        cString_opAssign(dest, value);
        dest->flag = value->flag;
        dest->data = value->data;
        cArray_StatsRequirement_opAssign(dest->tail, value->tail);
    }
}
#undef cString_opAssign /* merge_units */
#undef cArray_StatsRequirement_opAssign /* merge_units */
static inline void merge_flush_func_00351D00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00351D00 */

/* merge_units: begin func_00351DA0 */
#pragma push /* merge_units */
int cString_opAssign(void *, void *);
int cArray_StatsRequirement_opAssign(void *, void *);
typedef struct W15 { int w[15]; } W15;
typedef struct E351 { char p0[0xC]; unsigned char fC; char pD[3]; W15 f10; char f4C[0x10]; } E351;
static inline void asg351(E351 *d, E351 *s) { cString_opAssign(d, s); d->fC = s->fC; d->f10 = s->f10; cArray_StatsRequirement_opAssign(d->f4C, s->f4C); }
E351 *std_copy_backward_MissionStats_copy_backward(E351 *first, E351 *last, E351 *dest) {
    while (first < last) {
        --last; --dest;
        asg351(dest, last);
    }
    return dest;
}
static inline void merge_flush_func_00351DA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00351DA0 */

/* merge_units: begin func_00351E50 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
int std_basic_string_char_char_traits_char_ctor_basicstringR();                                  
int std_vector_StatsRequirement_ctor(char * , char * );                    

char * MissionStats_ctor(char * arg0, char * arg1) {
    char * var_a0;
    char * var_v1;
    char * temp_s2;

    std_basic_string_char_char_traits_char_ctor_basicstringR();
    var_a0 = arg0 + 0x10;
    var_v1 = arg1 + 0x10;
    F_(arg0, 0xC, unsigned char) = F_(arg1, 0xC, unsigned char);
    do {
        F_(var_a0, 0x0, unsigned char) = F_(var_v1, 0x0, unsigned char);
        F_(var_a0, 0x4, int) = F_(var_v1, 0x4, int);
        F_(var_a0, 0x8, int) = F_(var_v1, 0x8, int);
        var_a0 += 0xC;
        var_v1 += 0xC;
    } while (var_a0 != arg0 + 0x4C);
    temp_s2 = arg0 + 0x4C;
    std_vector_StatsRequirement_ctor(temp_s2, arg1 + 0x4C);
    F_(temp_s2, 0xC, unsigned char) = F_(arg1, 0x58, unsigned char);
    return arg0;
}
static inline void merge_flush_func_00351E50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00351E50 */
