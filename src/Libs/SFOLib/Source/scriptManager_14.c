/*
 * Libs/SFOLib/Source/scriptManager: 6 files, 003DFB20-003DFD10
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

#include "scriptManager_types.h"

/* merge_units: begin func_003DFB20 */
#pragma push /* merge_units */
#pragma bool off
typedef struct ScheduleNode { char pad[0x10]; void* event; } ScheduleNode;
typedef struct ScheduleIterator { ScheduleNode* p; } ScheduleIterator;
extern char D_0055A0F0[];
extern void std_tree_pair_int_value_compare_find_intR_2(ScheduleIterator* out, void* map, int* key);
void std_tree_pair_int_value_compare_begin_void(ScheduleIterator* out, Tree* t);
extern void std_map_int_SchedCallbackPtr_end(ScheduleIterator* out, void* map);
extern ScheduleIterator* cAssocArray_int_SchedCallbackPtr_Iterator_ctor(ScheduleIterator* dst, ScheduleIterator* src);
extern void nCallback_RemoveCallback(void* ev);
extern void std_red_black_tree_1_increment(ScheduleIterator* it);
extern void std_tree_pair_int_value_compare_erase_tree_2(void* map, ScheduleIterator* it);
static inline int ScheduleIteratorsDiffer(ScheduleIterator* a, ScheduleIterator* b) { return (a->p == b->p) ^ 1; }
void Script_ClearSchedules_3DFB20(void) {
    ScheduleIterator it;
    ScheduleIterator end;
    ScheduleIterator b;
    ScheduleIterator tmp;
    ScheduleIterator e;
    std_tree_pair_int_value_compare_begin_void(&b, (Tree*)D_0055A0F0);
    it.p = b.p;
    while (std_map_int_SchedCallbackPtr_end(&e, D_0055A0F0), cAssocArray_int_SchedCallbackPtr_Iterator_ctor(&end, &e), ScheduleIteratorsDiffer(&it, &end)) {
        ScheduleNode* old;
        nCallback_RemoveCallback(it.p->event);
        old = it.p;
        std_red_black_tree_1_increment(&it);
        tmp.p = old;
        std_tree_pair_int_value_compare_erase_tree_2(D_0055A0F0, &tmp);
    }
}
static inline void merge_flush_func_003DFB20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003DFB20 */

/* merge_units: begin func_003DFBF0 */
#pragma push /* merge_units */
void std_tree_pair_int_value_compare_begin_void(ScheduleIterator* out, Tree* t) {
    out->p = (ScheduleNode*)t->leftmost;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003DFBF0(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_003DFBF0 */

/* merge_units: begin func_003DFC00 */
#pragma push /* merge_units */
extern void Script_Reschedule_3DFC40(int target, float delay);

/* Script native: reschedules target args[0] after args[1] seconds. */
int Script_Reschedule(ScriptArg* args)
{
    volatile int target;
    volatile int delay;
    delay = args[1].i;
    target = args[0].i;
    Script_Reschedule_3DFC40(target, *(float*)&delay);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003DFC00(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_003DFC00 */

/* merge_units: begin func_003DFC40 */
#pragma push /* merge_units */
#pragma bool off

static inline int ScheduleNodesDiffer(ScheduleNode* a, ScheduleNode* b) { return (a == b) ^ 1; }

/* Reschedules a registered script timer to fire after the given seconds. */
void Script_Reschedule_3DFC40(int id, float seconds)
{
    ScheduleIterator cend;
    ScheduleIterator it;
    ScheduleIterator end;
    int key[1];
    ScheduleNode* node;
    key[0] = id;
    std_tree_pair_int_value_compare_find_intR_2(&it, D_0055A0F0, key);
    node = it.p;
    std_map_int_SchedCallbackPtr_end(&end, D_0055A0F0);
    cAssocArray_int_SchedCallbackPtr_Iterator_ctor(&cend, &end);
    if (ScheduleNodesDiffer(node, cend.p)) {
        *(int*)node->event = (int)(1000.0f * seconds);
    }
}
static inline void merge_flush_func_003DFC40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003DFC40 */

/* merge_units: begin func_003DFCE0 */
#pragma push /* merge_units */
extern void Script_Unschedule(int id);

/* Script native: Unschedule(args[0]). volatile mirrors the original stack temporary. */
int Script_UnscheduleThunk(ScriptArg* args) {
    volatile int id = args[0].i;
    Script_Unschedule(id);
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003DFCE0(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_003DFCE0 */

/* merge_units: begin func_003DFD10 */
#pragma push /* merge_units */
/* Unschedule(id): removes a pending scheduled event. */
void Script_Unschedule(int id) {
    ScheduleNode* it;
    ScheduleIterator end;
    ScheduleIterator found;
    ScheduleIterator eraseIt;
    ScheduleIterator endRaw;
    int key;
    key = id;
    std_tree_pair_int_value_compare_find_intR_2(&found, D_0055A0F0, &key);
    it = found.p;
    std_map_int_SchedCallbackPtr_end(&endRaw, D_0055A0F0);
    cAssocArray_int_SchedCallbackPtr_Iterator_ctor(&end, &endRaw);
    if ((it == end.p) ^ 1) {
        nCallback_RemoveCallback(it->event);
        eraseIt.p = it;
        std_tree_pair_int_value_compare_erase_tree_2(D_0055A0F0, &eraseIt);
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003DFD10(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_003DFD10 */
