/*
 * Libs/SFOLib/Source/guiManager: 3 files, 004196D0-00419740
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin guiManager_4196D0 */
#pragma push /* merge_units */
#include "types.h"

typedef struct Obj419 {
    char base[0x10];
    int value;
    char listA[0xC];
    char listB[0xC];
    int buffer[3];
} Obj419;

extern void std_tree_pair_cString_value_compare_ctor_valuecompareR_cAllocatorR_5(Obj419* self, int* a, int* b);
extern void std_list_deleter_voidPtr_ctor_void(void* list);
extern int* GetTextSystem(void);
extern void std_basic_string_char_char_traits_char_reserve(void* buffer, int size);

/* Constructor: base init, two empty lists, cleared buffer sized 0x20. */
Obj419* GuiManager_ctor(Obj419* self) {
    int first;
    int second;
    std_tree_pair_cString_value_compare_ctor_valuecompareR_cAllocatorR_5(self, &first, &second);
    std_list_deleter_voidPtr_ctor_void(self->listA);
    std_list_deleter_voidPtr_ctor_void(self->listB);
    self->buffer[0] = 0;
    self->buffer[1] = 0;
    self->buffer[2] = 0;
    self->value = *GetTextSystem();
    std_basic_string_char_char_traits_char_reserve(self->buffer, 0x20);
    return self;
}
static inline void merge_flush_guiManager_4196D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end guiManager_4196D0 */

/* merge_units: begin func_00419740 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "tree_find.h"

/* Find a key in a tree; end() when absent. */
DEFINE_TREE_FIND(std_tree_pair_cString_value_compare_find_cStringR_5, std_basic_string_char_char_traits_char_compare_basicstringR)
static inline void merge_flush_func_00419740(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00419740 */

/* merge_units: begin func_00419810 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "tree_erase3_strval.h"

extern "C" { char D_004BF180[] = "allocator.hh"; }
DEFINE_TREE_ERASE3_STRVAL(std_tree_pair_cString_value_compare_destroy_nodeP_5, std_tree_pair_cString_value_compare_alloc_void_3, std_tree_pair_cString_value_compare_node_alloc_void_3, cAllocator_pair_cString_destroy_pairP_3, cAllocator_node_deallocate_nodeP_uint_13, opDelete_nodeP_int_bool_charP_etc_12, D_004BF180, std_pair_cString_cFontPtr_dtor, details_compressed_pair_imp_rep_s_2_first_void, std_basic_string_char_char_traits_char_long_cap, std_basic_string_char_char_traits_char_long_pointer, std_basic_string_char_char_traits_char_alloc, opDelete_charP_int_bool_charP_etc, D_0049AE90)
static inline void merge_flush_func_00419810(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00419810 */
