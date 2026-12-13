/*
 * main/human: 6 files, 001BD860-001BDFE0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_001BD860 */
#pragma push /* merge_units */
#include "types.h"
#include "word_vector_erase.h"

/* Erase a range from a vector of 4-byte elements. */
DEFINE_WORD_VECTOR_ERASE(std_vector_pod_int_erase)
static inline void merge_flush_func_001BD860(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001BD860 */

/* merge_units: begin func_001BD980 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "vector_insert_fill_cnt.h"
#pragma pop

#pragma cplusplus on
#pragma exceptions off
struct Channel_1BD980 { int w[15]; };
struct ChannelVector_1BD980 {
    int f0;
    unsigned int count;
    Channel_1BD980* data;
    unsigned int size() const { return count; }
    Channel_1BD980* begin() { return data; }
    Channel_1BD980* end() { return data + count; }
};
extern "C" void std_vector_imp_cSkaSliderValue_insert(ChannelVector_1BD980* v, Channel_1BD980* pos, unsigned int n, const Channel_1BD980* fill);
extern "C" void std_vector_imp_cSkaSliderValue_erase(ChannelVector_1BD980* v, Channel_1BD980* first, Channel_1BD980* last);
extern "C" void std_vector_imp_cSkaSliderValue_resize(ChannelVector_1BD980* v, unsigned int n, const Channel_1BD980* fill) {
    if (v->size() < n)
        std_vector_imp_cSkaSliderValue_insert(v, v->end(), n - v->size(), fill);
    else if (n < v->size())
        std_vector_imp_cSkaSliderValue_erase(v, v->begin() + n, v->end());
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001BD980(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001BD980 */

/* merge_units: begin func_001BDA10 */
#pragma push /* merge_units */
#pragma cplusplus on
#define VIFC_ASSIGN(d, s) ((d)->a.m0 = (s)->a.m0, (d)->a.m1 = (s)->a.m1, (d)->a.m2 = (s)->a.m2)
#define VIFC_COPY(d, s) ((d)->c.m0 = (s)->c.m0, (d)->c.m1 = (s)->c.m1, (d)->c.m2 = (s)->c.m2, (d)->c.m3 = (s)->c.m3, (d)->c.m4 = (s)->c.m4)
struct G3_001BDA10 { int a[3]; };
union E_001BDA10 { struct { float m0; float m1; unsigned char m2; int m3; int m4; } c; struct { G3_001BDA10 m0; int m1; int m2; } a; };
DEFINE_VECTOR_INSERT_FILL_CNT(std_vector_imp_cTimedEvent_insert, E_001BDA10, 0x4CCCCC, 0x266666, D_0049E980, D_0049ED58, 0x5C, std_swap_vectordeleterR_vectordeleterR_7, extern char D_0049ED38[]; void std_vector_deleter_cTimedEvent_clear(std_vector_imp_cTimedEvent_insert_V* v);, std_vector_deleter_cTimedEvent_clear(&tmp); { E_001BDA10* fp_ = tmp.data; if (fp_) { if (fp_) TStr_Free((char*)fp_, D_0049ED38, 0x64); } }, VIFC_ASSIGN, VIFC_COPY)
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001BDA10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001BDA10 */

/* merge_units: begin func_001BDFE0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_001BDFE0 { extern "C" /* merge_units */
void std_swap_vectordeleterR_vectordeleterR_7(PtrVec* a, PtrVec* b) {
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
} /* merge_units */
#pragma pop /* merge_units */
#define std_swap_vectordeleterR_vectordeleterR_7 mu_func_001BDFE0::std_swap_vectordeleterR_vectordeleterR_7 /* merge_units */
#undef std_swap_vectordeleterR_vectordeleterR_7 /* merge_units */
static inline void merge_flush_func_001BDFE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001BDFE0 */

/* merge_units: begin func_001BE020 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_resize.h"

/* Resize a vector of 8-byte elements. */
DEFINE_RESIZE_ELEMENT(Elem8, 8)
#pragma opt_common_subs off
DEFINE_VECTOR_RESIZE(std_vector_imp_cSkaSwitchValue_resize, Elem8, std_vector_imp_cSkaSwitchValue_insert, std_vector_imp_cSkaSwitchValue_erase)
#pragma opt_common_subs reset
static inline void merge_flush_func_001BE020(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001BE020 */

/* merge_units: begin func_001BE090 */
#pragma push /* merge_units */
#pragma cplusplus on
#undef VIFC_ASSIGN /* merge_units */
#define VIFC_ASSIGN(d, s) ((d)->m0 = (s)->m0, (d)->m1 = (s)->m1)
#undef VIFC_COPY /* merge_units */
#define VIFC_COPY(d, s) ((d)->m0 = (s)->m0, (d)->m1 = (s)->m1)

static char D_0049ED48[] = "allocator.hh";
struct E_001BE090 { unsigned char m0; float m1; };
DEFINE_VECTOR_INSERT_FILL_CNT(std_vector_imp_cTargetZRotationStackSlot_insert, E_001BE090, 0xC00000, 0x600000, D_0049E980, D_0049ED48, 0x5C, std_swap_vectordeleterR_vectordeleterR_8, extern char D_0049ED28[]; void std_vector_deleter_cTargetZRotationStackSlot_clear(std_vector_imp_cTargetZRotationStackSlot_insert_V* v);, std_vector_deleter_cTargetZRotationStackSlot_clear(&tmp); { E_001BE090* fp_ = tmp.data; if (fp_) { if (fp_) TStr_Free((char*)fp_, D_0049ED28, 0x64); } }, VIFC_ASSIGN, VIFC_COPY)
static inline void merge_flush_func_001BE090(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001BE090 */
