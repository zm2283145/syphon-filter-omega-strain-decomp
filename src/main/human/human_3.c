/*
 * main/human: 3 files, 001BDFE0-001BE020
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_001BDFE0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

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
#include "vector_insert_fill_cnt.h"
#define VIFC_ASSIGN(d, s) ((d)->m0 = (s)->m0, (d)->m1 = (s)->m1)
#define VIFC_COPY(d, s) ((d)->m0 = (s)->m0, (d)->m1 = (s)->m1)

static char D_0049ED48[] = "allocator.hh";
struct E_001BE090 { unsigned char m0; float m1; };
DEFINE_VECTOR_INSERT_FILL_CNT(std_vector_imp_cTargetZRotationStackSlot_insert, E_001BE090, 0xC00000, 0x600000, D_0049E980, D_0049ED48, 0x5C, std_swap_vectordeleterR_vectordeleterR_8, extern char D_0049ED28[]; void std_vector_deleter_cTargetZRotationStackSlot_clear(std_vector_imp_cTargetZRotationStackSlot_insert_V* v);, std_vector_deleter_cTargetZRotationStackSlot_clear(&tmp); { E_001BE090* fp_ = tmp.data; if (fp_) { if (fp_) TStr_Free((char*)fp_, D_0049ED28, 0x64); } }, VIFC_ASSIGN, VIFC_COPY)
static inline void merge_flush_func_001BE090(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001BE090 */
