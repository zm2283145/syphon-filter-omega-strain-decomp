/*
 * main/AgentData: 2 files, 00337AB0-00337B10
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00337AB0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Record copy.
 */

#include "types.h"
#include "AgentData_types.h"

extern void* std_vector_pod_eRequirementState_ctor(void* dst, void* src);

/* Copy-assigns a 20-byte record. */
AgentRec14* cAgentData_tAchievement_ctor(AgentRec14* dst, AgentRec14* src) {
    AgentRecSub* sub = &dst->sub;
    dst->unk00 = src->unk00;
    std_vector_pod_eRequirementState_ctor(sub, &src->sub);
    sub->unk0C = src->sub.unk0C;
    return dst;
}
static inline void merge_flush_func_00337AB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00337AB0 */

/* merge_units: begin AgentData_337B10 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_insert_fill8.h"

extern "C" { char D_004B9958[] = "allocator.hh"; }
DEFINE_VECTOR_INSERT_FILL8(std_vector_imp_tParTimes_insert, D_004B9320, D_004B9958, 0x5C, std_swap_vectordeleterR_vectordeleterR_29, std_vector_deleter_tParTimes_dtor)
static inline void merge_flush_AgentData_337B10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end AgentData_337B10 */
