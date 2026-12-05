/*
 * main/texman: range (4 files, 00380C90-00380D40)
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* headers shared by the blocks below */
#include "types.h"
#include "texman_types.h"

/* library prototypes shared by the blocks below (C linkage) */
int sprintf(void *, const void *, ...);

/* merge_units: begin func_00380C90 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * List iterator helpers.
 */


/* Iterator inequality. */
int opNe_cLListIteratorR_cLListIteratorR_7(TexListIter* a, TexListIter* b) {
    return a->node != b->node;
}

void cLList_int_End(Iter* out, Tree* t) {
    out->p = &t->header;
}

/* Post-increment: returns the current node and advances it. */
void cLListIterator_int_opInc(TexListIter* out, TexListIter* it) {
    TexListNode* node = it->node;

    it->node = node->next;
    out->node = node;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00380C90(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_00380C90 */

/* merge_units: begin func_00380CE0 */
#pragma push /* merge_units */
extern void std_list_deleter_int_erase_listdeleter(int* out, void* a, int* b);

/* Calls std_list_deleter_int_erase_listdeleter with a copy of *b and stores the produced word in *out. */
void cLList_int_Erase(int* out, void* a, int* b) {
    int value;
    int result;
    value = *b;
    std_list_deleter_int_erase_listdeleter(&result, a, &value);
    *out = result;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00380CE0(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_00380CE0 */

/* merge_units: begin cLListIterator_int_opMul */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Iterator helpers.
 */


/* Address of the value held by the iterator's node. */
int* cLListIterator_int_opMul(TexListIter* it) {
    return &it->node->value;
}

void cLList_int_Begin(Iter* out, PtrVec* v) {
    out->p = v->data;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00380D20(void) {}
#pragma pop /* merge_units */
/* merge_units: end cLListIterator_int_opMul */

/* merge_units: begin func_00380D40 */
#pragma push /* merge_units */
extern void cFileMan_EncodeFilename_charP_cFileManR(void* obj, char* name, void* obj2);
extern void cTexMan_AddTextureTDX(void* self, void* obj, __int128* name);
/* Formats a 16-byte name into a buffer, applies it to obj, then forwards to cTexMan_AddTextureTDX. */
void cTexMan_AddTextureFromFile_R_cFileMan(void* self, __int128 name, void* obj)
{
    char buf[80];
    sprintf(buf, "%s.TDX", &name);
    cFileMan_EncodeFilename_charP_cFileManR(obj, buf, obj);
    cTexMan_AddTextureTDX(self, obj, &name);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00380D40(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_00380D40 */
