/*
 * main/ska: 4 files, 003B9070-003B92E0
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
typedef struct { int size; int count; int index; } Ring;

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
