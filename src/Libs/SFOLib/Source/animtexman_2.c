/*
 * Libs/SFOLib/Source/animtexman: 7 files, 003D2600-003D2710
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_003D2600 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

Word* cLListIterator_cAnimTexturePtr_ctor_listR(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}

void std_list_cAnimTexturePtr_end(Iter* out, Tree* t) {
    out->p = &t->header;
}

Word* std_list_cAnimTexturePtr_generic_iterator_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}
static inline void merge_flush_func_003D2600(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D2600 */

/* merge_units: begin func_003D2630 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
#include "loose04_types.h"
int std_list_deleter_voidPtr_erase_listdeleter(char *, int, char *);                     
int std_list_deleter_voidPtr_generic_iterator_ctor_listdeleterR(char *, int *);                        
void cLList_cAnimTexturePtr_End(Iter* out, Tree* t);
void cLList_cAnimTexturePtr_Begin(Iter* out, PtrVec* v);
Word* cLListIterator_cAnimTexturePtr_ctor_cLListIteratorR(Word* dst, Word* src);
int opNe_cLListIteratorR_cLListIteratorR_10(L4Iter* a, L4Iter* b);
L4Iter* cLListIterator_cAnimTexturePtr_opInc(L4Iter* it);
int* cLListIterator_cAnimTexturePtr_opMul(L4Iter* it);
float* cLListIterator_cAnimTexturePtr_opAssign(float* dst, float* src);
void* cLListIterator_cAnimTexturePtr_ctor_void(void* self);

void cAnimTexMan_Remove(int arg0, int arg1) {
    int sp4C;
    int sp48;
    int sp44;
    int sp40;
    int sp3C;
    int sp38;
    int sp34;

    cLListIterator_cAnimTexturePtr_ctor_void((void*)&sp3C);
    cLList_cAnimTexturePtr_Begin((Iter*)&sp38, (PtrVec*)arg0);
    cLListIterator_cAnimTexturePtr_opAssign((float*)&sp3C, (float*)&sp38);
    cLList_cAnimTexturePtr_End((Iter*)&sp34, (Tree*)arg0);
    while (opNe_cLListIteratorR_cLListIteratorR_10((L4Iter*)&sp3C, (L4Iter*)&sp34) != 0) {
        { int v = *cLListIterator_cAnimTexturePtr_opMul((L4Iter*)&sp3C); if (v == arg1) break; }
        cLListIterator_cAnimTexturePtr_opInc((L4Iter*)&sp3C);
        cLList_cAnimTexturePtr_End((Iter*)&sp34, (Tree*)arg0);
    }
    cLListIterator_cAnimTexturePtr_ctor_cLListIteratorR((Word*)&sp4C, (Word*)&sp3C);
    sp48 = sp4C;
    std_list_deleter_voidPtr_generic_iterator_ctor_listdeleterR(&sp40, &sp48);
    std_list_deleter_voidPtr_erase_listdeleter(&sp44, arg0, &sp40);
}
static inline void merge_flush_func_003D2630(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D2630 */

/* merge_units: begin func_003D2710 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Container/iterator helpers; original translation unit not identified yet.
 */


extern L4Iter* std_list_deleter_voidPtr_insert(L4Iter* out, Tree* t, L4Iter* pos, int* value);
L4Iter* std_list_cAnimTexturePtr_push_front(Tree* t, int* value);

Word* cLListIterator_cAnimTexturePtr_ctor_cLListIteratorR(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}

/* Iterator inequality. */
int opNe_cLListIteratorR_cLListIteratorR_10(L4Iter* a, L4Iter* b) {
    return a->node != b->node;
}

/* Iterator increment. */
L4Iter* cLListIterator_cAnimTexturePtr_opInc(L4Iter* it) {
    it->node = it->node->next;
    return it;
}

/* Iterator dereference. */
int* cLListIterator_cAnimTexturePtr_opMul(L4Iter* it) {
    return &it->node->value;
}

float* cLListIterator_cAnimTexturePtr_opAssign(float* dst, float* src) {
    *dst = *src;
    return dst;
}

void* cLListIterator_cAnimTexturePtr_ctor_void(void* self) {
    return self;
}

/* Inserts a value (by copy). */
void cAnimTexMan_Add(Tree* t, int value) {
    int loc[1];

    loc[0] = value;
    std_list_cAnimTexturePtr_push_front(t, loc);
}

/* Inserts *value using the word at +8 of the container as the position hint. */
L4Iter* std_list_cAnimTexturePtr_push_front(Tree* t, int* value) {
    L4Iter it[2];

    it[0].node = (L4Node*)t->unk8;
    return std_list_deleter_voidPtr_insert(&it[1], t, &it[0], value);
}
static inline void merge_flush_func_003D2710(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D2710 */

/* merge_units: begin func_003D27E0 */
#pragma push /* merge_units */
typedef struct TC8E0 { char pad[0x10]; void* vt; } TC8E0;
extern void * const D_004E00A8[];
#if 0 /* merge_units */
extern void std_list_cAnimTexturePtr_dtor(void* self, short del);
#endif /* merge_units */
void* std_list_cAnimTexturePtr_dtor(void* self, short deleteFlag); /* merge_units */
#define std_list_cAnimTexturePtr_dtor(a0, a1) ((void)std_list_cAnimTexturePtr_dtor((a0), (a1))) /* merge_units */


extern void operator_delete(void* p);
TC8E0* cAnimTexMan_dtor(TC8E0* self, short del)
{
    if (self) {
        self->vt = ((char*)((char*)D_004E00A8));
        if (self)
            std_list_cAnimTexturePtr_dtor(self, 0);
        if (del > 0)
            operator_delete(self);
    }
    return self;
}
void * const D_004E00A8[3] = { (void*)0x0, (void*)0x0, (void*)cAnimTexMan_dtor };
#undef std_list_cAnimTexturePtr_dtor /* merge_units */
static inline void merge_flush_func_003D27E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D27E0 */

/* merge_units: begin func_003D2850 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "obj_list_dtor.h"

/* Destroy an object list: erase all nodes, optionally delete. */
DEFINE_OBJ_LIST_DTOR(std_list_cAnimTexturePtr_dtor)
static inline void merge_flush_func_003D2850(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D2850 */

/* merge_units: begin func_003D28D0 */
#pragma push /* merge_units */
extern int std_list_deleter_voidPtr_ctor_void(L4ScalarCollection*);

Unk3D28D0* cAnimTexMan_ctor(Unk3D28D0* self) {
    self->vtable = ((char*)D_004E00A8);
    std_list_deleter_voidPtr_ctor_void(&self->coll);
    self->unk0C = 0;
    return self;
}
static inline void merge_flush_func_003D28D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D28D0 */

/* merge_units: begin func_003D2910 */
#pragma push /* merge_units */
#pragma cplusplus on
#if 0 /* merge_units */
extern "C" void operator_delete(void* allocation);
#endif /* merge_units */
#define operator_delete(a0) (operator_delete((a0))) /* merge_units */



extern "C" void* const D_004E0090[];
extern "C" char D_004E0080[];
struct VC_003D2910 { char pad[0x10]; void* vtable; };
extern "C" VC_003D2910* cScrollAnimTexture_dtor(VC_003D2910* self, short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)D_004E0090);
        if (self)
            self->vtable = D_004E0080;
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
#undef operator_delete /* merge_units */
static inline void merge_flush_func_003D2910(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D2910 */
