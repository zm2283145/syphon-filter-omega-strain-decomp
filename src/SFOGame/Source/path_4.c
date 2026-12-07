/*
 * SFOGame/Source/path: 3 files, 001647E0-00164940
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_001647E0 */
#pragma push /* merge_units */
#include "types.h"
#pragma push
#pragma cplusplus on
#include "guarded_buffer_dtor.h"
#pragma pop

#pragma cplusplus on
struct E_47E0 { int a[8]; };
struct V_47E0 {
    int cap; unsigned int count; E_47E0* data;
    unsigned int size() const { return count; }
    E_47E0* begin() { return data; }
    E_47E0* end() { return data + count; }
};
extern "C" void std_vector_imp_cBox_insert(V_47E0* v, E_47E0* pos, unsigned int n, void* val);
extern "C" void std_vector_imp_cBox_erase(V_47E0* v, E_47E0* first, E_47E0* last);
extern "C" void std_vector_imp_cBox_resize(V_47E0* v, unsigned int n, void* val)
{
    if (v->size() < n)
        std_vector_imp_cBox_insert(v, v->end(), n - v->size(), val);
    else if (n < v->size())
        std_vector_imp_cBox_erase(v, v->begin() + n, v->end());
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001647E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001647E0 */

/* merge_units: begin func_00164850 */
#pragma push /* merge_units */
#pragma cplusplus on

extern "C" {
char D_0049C240[] = "allocator.hh";
}
DEFINE_GUARDED_BUFFER_CALL_DTOR(std_vector_deleter_cBox_dtor, std_vector_deleter_cBox_clear, D_0049C240)
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00164850(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00164850 */

/* merge_units: begin func_00164940 */
#pragma push /* merge_units */
#define D_0049AE70 D_0049C230
#define details_compressed_pair_imp_cAllocator_node_compressed_pair_number_second_void details_compressed_pair_imp_cAllocator_node_compressed_pair_number_second_void_3
#define D_0049AE80 D_0049C220
#pragma cplusplus on
#include "list_insert_before.h"
extern "C" { char D_0049C220[] = "allocator.hh"; }
extern "C" { char D_0049C230[] = "allocator.hh"; }

/* Insert an int value before a list position. */
DEFINE_LIST_INSERT_BEFORE(std_list_deleter_int_insert)
static inline void merge_flush_func_00164940(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00164940 */
