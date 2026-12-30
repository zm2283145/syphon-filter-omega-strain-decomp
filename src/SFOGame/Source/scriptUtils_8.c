/*
 * SFOGame/Source/scriptUtils: 11 files, 002699F0-00269B10
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_002699F0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "msg_clone.h"
extern "C" char D_004DCB90[];
extern "C" char cNetMsg_vtable[];
extern "C" char D_004DFD80[];
MSG_CLONE_BEGIN(cNetLocalTimerMsg_v01, 0x2C, "scriptUtils.cc", 0x26B)
    p->vt = D_004DFD80;
    F(int, 0x4) = S(int, 0x4);
    F(int, 0x8) = S(int, 0x8);
    F(int, 0xC) = S(int, 0xC);
    F(int, 0x10) = S(int, 0x10);
    F(int, 0x14) = S(int, 0x14);
    F(int, 0x18) = S(int, 0x18);
    F(int, 0x1C) = S(int, 0x1C);
    F(char, 0x20) = S(char, 0x20);
    p->vt = cNetMsg_vtable;
    p->vt = D_004DCB90;
    F(float, 0x24) = S(float, 0x24);
    F(int, 0x28) = S(int, 0x28);
MSG_CLONE_END
static inline void merge_flush_func_002699F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002699F0 */

/* merge_units: begin String_Dtor_2 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "stream_string_dtor.h"

/* Destroy a string holder: free heap storage, optionally delete. */
DEFINE_STREAM_STRING_DTOR(String_Dtor_2)
static inline void merge_flush_func_00269B10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end String_Dtor_2 */

/* merge_units: begin ObjectList_EraseRange_269C00 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "types.h"
#include "object_list_erase_range.h"

/* Erase a range of nodes from a linked list. */
DEFINE_OBJECT_LIST_ERASE_RANGE(ObjectList_EraseRange_269C00)
static inline void merge_flush_func_00269C00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end ObjectList_EraseRange_269C00 */

/* merge_units: begin std_list_deleter_voidPtr_erase_listdeleter_2 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "object_list_erase_one.h"

/* Erase one node from a linked list. */
DEFINE_OBJECT_LIST_ERASE_ONE(std_list_deleter_voidPtr_erase_listdeleter_2)
static inline void merge_flush_func_00269D40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_list_deleter_voidPtr_erase_listdeleter_2 */

/* merge_units: begin std_list_deleter_voidPtr_insert_2 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "list_insert_before.h"

/* Insert an int value before a list position. */
DEFINE_LIST_INSERT_BEFORE(std_list_deleter_voidPtr_insert_2)
static inline void merge_flush_func_00269E40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_list_deleter_voidPtr_insert_2 */

/* merge_units: begin alloc_ptr_node_cAllocator_node_dtor_void_7 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "ptr4_holder_dtor.h"

/* Free the owned allocation, optionally delete. */
DEFINE_PTR4_HOLDER_DTOR(alloc_ptr_node_cAllocator_node_dtor_void_7, D_0049AE80)
static inline void merge_flush_func_0026A000(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end alloc_ptr_node_cAllocator_node_dtor_void_7 */

/* merge_units: begin func_0026A0E0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


void* PtrAdd4_26A0E0(char* self) {
    return self + 4;
}

List* std_list_deleter_voidPtr_ctor_void_3(List* l) {
    l->count = 0;
    l->first = l->last = &l->first;
    return l;
}
static inline void merge_flush_func_0026A0E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0026A0E0 */

/* merge_units: begin func_0026A110 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "obj_list_dtor.h"

/* Destroy an object list: erase all nodes, optionally delete. */
DEFINE_OBJ_LIST_DTOR(std_list_ArrayPtr_dtor)
static inline void merge_flush_func_0026A110(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0026A110 */

/* merge_units: begin func_0026A190 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Destroy an object list: erase all nodes, optionally delete. */
DEFINE_OBJ_LIST_DTOR(std_list_cNodeListPtr_dtor)
static inline void merge_flush_func_0026A190(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0026A190 */

/* merge_units: begin func_0026A210 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "base_dtor_chain.h"

/* Deleting destructor that runs the base destructor. */
DEFINE_BASE_DTOR_CHAIN(cLList_ArrayPtr_dtor, cLList_voidPtr_dtor)
static inline void merge_flush_func_0026A210(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0026A210 */

/* merge_units: begin func_0026A270 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor that runs the base destructor. */
DEFINE_BASE_DTOR_CHAIN(cLList_cNodeListPtr_dtor, cLList_voidPtr_dtor)
static inline void merge_flush_func_0026A270(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0026A270 */
