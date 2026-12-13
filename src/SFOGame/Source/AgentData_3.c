/*
 * SFOGame/Source/AgentData: 5 files, 0033B770-0033BB80
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0033B770 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "guarded_buffer_dtor.h"

extern "C" { char D_004B9868[] = "allocator.hh"; }
DEFINE_GUARDED_BUFFER_CALL_DTOR(std_vector_deleter_PartData_dtor, std_vector_deleter_PartData_clear, D_004B9868)
static inline void merge_flush_func_0033B770(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0033B770 */

/* merge_units: begin func_0033B860 */
#pragma push /* merge_units */
#include "types.h"
#pragma cplusplus on
#include "tstr_types.h"

struct V33B860 { unsigned int cap; unsigned int count; char* data; };
extern "C" {
extern char D_004B98B8[];
}
static inline void Cp33B860(char* d, const char* f, const char* l) { memcpy(d, f, l - f); }
/* Byte vector constructed from the range [first, last). */
extern "C" void std_vector_pod_eRequirementState_init(V33B860* v, char* first, char* last)
{
    v->count = v->cap = last - first;
    if (v->count > 0x6000000) {
        Libc_Fprintf(D_00489738->stream, "vector length error\n");
        Libc_Abort();
    }
    if (v->count) {
        { char** pdata = &v->data; *pdata = TStr_Alloc(v->count, D_004B98B8, 0x5C); }
        Cp33B860(v->data, first, last);
    }
}
static inline void merge_flush_func_0033B860(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0033B860 */

/* merge_units: begin func_0033B980 */
#pragma push /* merge_units */
#pragma cplusplus on

struct V33B980 { unsigned int cap; unsigned int count; char* data; };
extern "C" {
extern char D_004B99B8[];
}
static inline void Cp33B980(char* d, const char* f, const char* l) { memcpy(d, f, l - f); }
/* Byte vector assign(first, last): grows the buffer when needed, then copies. */
extern "C" void std_vector_pod_eRequirementState_do_assign(V33B980* v, char* first, char* last)
{
    unsigned int n = last - first;
    if (v->cap < n) {
        if (n > 0x6000000) {
            Libc_Fprintf(D_00489738->stream, "vector::assign length error\n");
            Libc_Abort();
        }
        v->count = 0;
        if (v->data) {
            if (v->data) TStr_Free(v->data, D_004B99B8, 0x64);
            v->data = 0;
            v->cap = 0;
        }
        { char** pdata = &v->data; *pdata = TStr_Alloc(n, D_004B98B8, 0x5C); }
        v->cap = n;
    }
    Cp33B980(v->data, first, last);
    v->count = n;
}
static inline void merge_flush_func_0033B980(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0033B980 */

/* merge_units: begin func_0033BB40 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


void std_vector_deleter_tParTimes_clear(char* self) {
    *(int*)(self + 4) = 0;
}

void std_vector_deleter_RatingRecord_clear(char* self) {
    *(int*)(self + 4) = 0;
}

void std_vector_deleter_tRankInfo_clear(char* self) {
    *(int*)(self + 4) = 0;
}

#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_0033BB40 { extern "C" /* merge_units */
void std_vector_deleter_PartData_clear(char* self) {
    *(int*)(self + 4) = 0;
}
} /* merge_units */
#pragma pop /* merge_units */
#define std_vector_deleter_PartData_clear mu_func_0033BB40::std_vector_deleter_PartData_clear /* merge_units */
#undef std_vector_deleter_PartData_clear /* merge_units */
static inline void merge_flush_func_0033BB40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0033BB40 */

/* merge_units: begin func_0033BB80 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "nested_null_dtor.h"

DEFINE_NESTED_NULL_DTOR2(cArray_tParTimes_dtor, std_vector_imp_tParTimes_dtor)
static inline void merge_flush_func_0033BB80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0033BB80 */
