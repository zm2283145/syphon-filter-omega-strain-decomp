/*
 * SFOGame/Source/humanAnimData: 30 files, 001F3BB0-001F41F0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_001F3BB0 */
#pragma push /* merge_units */
#include "types.h"

typedef struct Obj3 {
    int base;
    int unk4;
    int unk8;
} Obj3;

#if 0 /* merge_units */
extern void compressed_pair_cAllocator_cSkaBlendSequenceItem_int_ctor_uint(Obj3* self, int arg);
#endif /* merge_units */
Word * compressed_pair_cAllocator_cSkaBlendSequenceItem_int_ctor_uint(); /* merge_units */




/* Constructor: base init with 0, then clears the two following words. */
Obj3* std_vector_deleter_cSkaBlendSequenceItem_ctor_void(Obj3* self) {
    compressed_pair_cAllocator_cSkaBlendSequenceItem_int_ctor_uint(self, 0);
    self->unk4 = 0;
    self->unk8 = 0;
    return self;
}
static inline void merge_flush_func_001F3BB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F3BB0 */

/* merge_units: begin func_001F3BF0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose01_types.h"

extern Word* details_compressed_pair_imp_cAllocator_cSkaBlendSequenceItem_int_1_ctor_uint(Word*, int);
#if 0 /* merge_units */
extern Word* cAllocator_cSkaBlendSequenceItem_ctor_void(Word*);
#endif /* merge_units */
void * cAllocator_cSkaBlendSequenceItem_ctor_void(); /* merge_units */




Word* compressed_pair_cAllocator_cSkaBlendSequenceItem_int_ctor_uint(Word* self, int value) {
    details_compressed_pair_imp_cAllocator_cSkaBlendSequenceItem_int_1_ctor_uint(self, value);
    return self;
}

Word* details_compressed_pair_imp_cAllocator_cSkaBlendSequenceItem_int_1_ctor_uint(Word* self, int value) {
    cAllocator_cSkaBlendSequenceItem_ctor_void(self);
    self->value = value;
    return self;
}
static inline void merge_flush_func_001F3BF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F3BF0 */

/* merge_units: begin func_001F3C60 */
#pragma push /* merge_units */
void* cAllocator_cSkaBlendSequenceItem_ctor_void(void* self) {
    return self;
}
static inline void merge_flush_func_001F3C60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F3C60 */

/* merge_units: begin func_001F3C70 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "direct_base_dtor.h"
#pragma optimization_level 1
DEFINE_DIRECT_BASE_DTOR(cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor, cLList_cSkaBlendSequenceItemPtr_dtor)
#pragma optimization_level reset
static inline void merge_flush_func_001F3C70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F3C70 */

/* merge_units: begin func_001F3CE0 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor that runs the base destructor (built at -O1). */
#pragma optimization_level 1
DEFINE_DIRECT_BASE_DTOR(cLList_cSkaBlendSequenceItemPtr_dtor, std_list_cSkaBlendSequenceItemPtr_dtor)
#pragma optimization_level reset
static inline void merge_flush_func_001F3CE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F3CE0 */

/* merge_units: begin func_001F3D50 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor that runs the base destructor (built at -O1). */
#pragma optimization_level 1
DEFINE_DIRECT_BASE_DTOR(std_list_cSkaBlendSequenceItemPtr_dtor, cLList_voidPtr_dtor)
#pragma optimization_level reset
static inline void merge_flush_func_001F3D50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F3D50 */

/* merge_units: begin func_001F3DC0 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "trivial_dtor.h"

/* Deleting destructor with nothing to destroy. */
DEFINE_TRIVIAL_DTOR(cSkaBlendSequenceExtents_dtor)
static inline void merge_flush_func_001F3DC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F3DC0 */

/* merge_units: begin func_001F3E10 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" void operator_delete(void* allocation);
#if 0 /* merge_units */
extern "C" void cSkaBlendSequenceExtents_dtor(void* m, int flags);
#endif /* merge_units */
#define cSkaBlendSequenceExtents_dtor(a0, a1) ((void)cSkaBlendSequenceExtents_dtor((a0), (short)(a1))) /* merge_units */


extern "C" void cPointer_cSkaNode_dtor(void* m, int flags);
extern "C" void* cSkaBlendSequenceItem_dtor(void* self, short deleteFlag)
{
    if (self) {
        cSkaBlendSequenceExtents_dtor((char*)self + 4, -1);
        cPointer_cSkaNode_dtor(self, -1);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
#undef cSkaBlendSequenceExtents_dtor /* merge_units */
static inline void merge_flush_func_001F3E10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F3E10 */

/* merge_units: begin func_001F3E80 */
#pragma push /* merge_units */
typedef struct MS1F3E80 { void* vt; char pad[0x20]; char x24[1]; } MS1F3E80;
extern void cSkaSlider_UpdateNodes();
extern void cSkaNode_PlaybackGroupId();
extern void * const D_004DFBF0[];
extern void cArray_cSkaBlendSequenceItem_dtor(void*, int);
extern void cSkaNode_dtor(void*, int);
#if 0 /* merge_units */
extern void operator_delete(void*);
#endif /* merge_units */
#define operator_delete(a0) (operator_delete((a0))) /* merge_units */



MS1F3E80* cSkaSlider_dtor(MS1F3E80* self, short flag) {
    if (self) {
        self->vt = ((char*)D_004DFBF0);
        cArray_cSkaBlendSequenceItem_dtor(self->x24, -1);
        cSkaNode_dtor(self, 0);
        if (flag > 0) operator_delete(self);
    }
    return self;
}
void * const D_004DFBF0[8] = { (void*)0x0, (void*)0x0, (void*)cSkaSlider_dtor, (void*)cSkaSlider_UpdateNodes, (void*)cSkaNode_PlaybackGroupId, (void*)0x0, (void*)0x0, (void*)0x0 };
#undef operator_delete /* merge_units */
static inline void merge_flush_func_001F3E80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F3E80 */

/* merge_units: begin func_001F3EF0 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void* D_004DFBF0;
#endif /* merge_units */
#define D_004DFBF0 (*(void **)&D_004DFBF0) /* merge_units */



extern MotionNode* cSkaNode_ctor_eType_cQuaternionR(MotionNode*, int, int);
extern ObjVec* cArray_cSkaBlendSequenceItem_ctor_void(ObjVec*);
#if 0 /* merge_units */
extern void cSkaInitListOfPointers_cSkaBlendSequenceItem_CopyPointerContentsToArray(int, ObjVec*);
#endif /* merge_units */
void cSkaInitListOfPointers_cSkaBlendSequenceItem_CopyPointerContentsToArray(void* src, void* dst); /* merge_units */
#define cSkaInitListOfPointers_cSkaBlendSequenceItem_CopyPointerContentsToArray(a0, a1) (cSkaInitListOfPointers_cSkaBlendSequenceItem_CopyPointerContentsToArray((void *)(a0), (void *)(a1))) /* merge_units */



MotionSlider* cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(MotionSlider* self, int a1, int a2, int a3, int t0, int t1) {
    cSkaNode_ctor_eType_cQuaternionR(&self->base, 2, t1);
    self->base.vtable = &D_004DFBF0;
    self->unk20 = a1;
    cArray_cSkaBlendSequenceItem_ctor_void(&self->children);
    self->unk34 = a3;
    self->unk35 = t0;
    cSkaInitListOfPointers_cSkaBlendSequenceItem_CopyPointerContentsToArray(a2, &self->children);
    return self;
}
#undef D_004DFBF0 /* merge_units */
#undef cSkaInitListOfPointers_cSkaBlendSequenceItem_CopyPointerContentsToArray /* merge_units */
static inline void merge_flush_func_001F3EF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F3EF0 */

/* merge_units: begin func_001F3F80 */
#pragma push /* merge_units */
#include "ptr_copy_loop.h"
#pragma opt_rotateloops off
DEFINE_PTR_COPY_LOOP(cSkaInitListOfPointers_cSkaBlendSequenceItem_CopyPointerContentsToArray, cLList_cSkaBlendSequenceItemPtr_Size, cArray_cSkaBlendSequenceItem_ReserveActual, cArray_cSkaBlendSequenceItem_Clear, cLList_cSkaBlendSequenceItemPtr_Begin, cLList_cSkaBlendSequenceItemPtr_End, cConstLListIterator_cSkaBlendSequenceItemPtr_opMul, cArray_cSkaBlendSequenceItem_PushBackActual, cConstLListIterator_cSkaBlendSequenceItemPtr_opInc, opNe_cConstLListIteratorR_cConstLListIteratorR_4)
#pragma opt_rotateloops reset
static inline void merge_flush_func_001F3F80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F3F80 */

/* merge_units: begin func_001F4020 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void std_opNe_listR_listR_3(void);
#endif /* merge_units */
int std_opNe_listR_listR_3(); /* merge_units */



struct PtrCopyIter;
int opNe_cConstLListIteratorR_cConstLListIteratorR_4(struct PtrCopyIter* a, struct PtrCopyIter* b) {
    return std_opNe_listR_listR_3();
}
static inline void merge_flush_func_001F4020(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F4020 */

/* merge_units: begin func_001F4030 */
#pragma push /* merge_units */
extern int std_opNe_listdeleterR_listdeleterR(ListIter*, ListIter*);
extern ListIter* std_list_deleter_voidPtr_generic_iterator_1_opInc(ListIter*);
extern ListIter* std_list_cSkaBlendSequenceItemPtr_generic_iterator_1_opInc(ListIter*);
#if 0 /* merge_units */
extern void std_vector_cSkaBlendSequenceItem_push_back(void);
#endif /* merge_units */
void std_vector_cSkaBlendSequenceItem_push_back(); /* merge_units */




int std_opNe_listR_listR_3(ListIter* a, ListIter* b) {
    return std_opNe_listdeleterR_listdeleterR(a, b);
}

struct PtrCopyIter;
struct PtrCopyIter* cConstLListIterator_cSkaBlendSequenceItemPtr_opInc(struct PtrCopyIter* itv) {
    ListIter* it = (ListIter*)itv;
    std_list_cSkaBlendSequenceItemPtr_generic_iterator_1_opInc(it);
    return itv;
}

ListIter* std_list_cSkaBlendSequenceItemPtr_generic_iterator_1_opInc(ListIter* it) {
    std_list_deleter_voidPtr_generic_iterator_1_opInc(it);
    return it;
}

void cArray_cSkaBlendSequenceItem_PushBackActual(void* dst, void* value) {
    std_vector_cSkaBlendSequenceItem_push_back();
}
static inline void merge_flush_func_001F4030(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F4030 */

/* merge_units: begin func_001F40B0 */
#pragma push /* merge_units */
extern int std_vector_imp_cSkaBlendSequenceItem_push_back(ObjVec*, int);
extern char* std_vector_imp_cSkaBlendSequenceItem_end_void(ObjVec*);
#if 0 /* merge_units */
extern char** std_vector_deleter_cSkaBlendSequenceItem_data_void(ObjVec*);
#endif /* merge_units */
char * * std_vector_deleter_cSkaBlendSequenceItem_data_void(); /* merge_units */



extern int std_vector_imp_cSkaBlendSequenceItem_insert(ObjVec*, char*, int, int);

void std_vector_cSkaBlendSequenceItem_push_back(ObjVec* v, int value) {
    std_vector_imp_cSkaBlendSequenceItem_push_back(v, value);
}

/* Append one element at the end. */
int std_vector_imp_cSkaBlendSequenceItem_push_back(ObjVec* v, int value) {
    return std_vector_imp_cSkaBlendSequenceItem_insert(v, std_vector_imp_cSkaBlendSequenceItem_end_void(v), 1, value);
}

/* End pointer for 12-byte elements. */
char* std_vector_imp_cSkaBlendSequenceItem_end_void(ObjVec* v) {
    char** data;
    int count;

    data = std_vector_deleter_cSkaBlendSequenceItem_data_void(v);
    count = v->count;
    return *data + count * 12;
}
static inline void merge_flush_func_001F40B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F40B0 */

/* merge_units: begin func_001F4150 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void std_list_cSkaBlendSequenceItemPtr_generic_iterator_1_opMul(void);
#endif /* merge_units */
char * std_list_cSkaBlendSequenceItemPtr_generic_iterator_1_opMul(); /* merge_units */



/* Address of the data pointer. */
char** std_vector_deleter_cSkaBlendSequenceItem_data_void(ObjVec* v) {
    return &v->data;
}

void** cConstLListIterator_cSkaBlendSequenceItemPtr_opMul(struct PtrCopyIter* it) {
    return (void**)std_list_cSkaBlendSequenceItemPtr_generic_iterator_1_opMul();
}
static inline void merge_flush_func_001F4150(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F4150 */

/* merge_units: begin func_001F4170 */
#pragma push /* merge_units */
extern char* std_list_deleter_voidPtr_generic_iterator_1_opMul(Iter16*);

char* std_list_cSkaBlendSequenceItemPtr_generic_iterator_1_opMul(Iter16* it) {
    return std_list_deleter_voidPtr_generic_iterator_1_opMul(it);
}
static inline void merge_flush_func_001F4170(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F4170 */

/* merge_units: begin func_001F4180 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void std_list_cSkaBlendSequenceItemPtr_end(int*);
#endif /* merge_units */
void std_list_cSkaBlendSequenceItemPtr_end(); /* merge_units */

#if 0 /* merge_units */
extern void cConstLListIterator_cSkaBlendSequenceItemPtr_ctor(void*, int*);
#endif /* merge_units */
int cConstLListIterator_cSkaBlendSequenceItemPtr_ctor(); /* merge_units */



/* Fetches a value via std_list_cSkaBlendSequenceItemPtr_end and passes it to cConstLListIterator_cSkaBlendSequenceItemPtr_ctor(self, &value). */
void cLList_cSkaBlendSequenceItemPtr_End(struct PtrCopyIter* self, void* src) {
    int value;
    std_list_cSkaBlendSequenceItemPtr_end(&value);
    cConstLListIterator_cSkaBlendSequenceItemPtr_ctor(self, &value);
}
static inline void merge_flush_func_001F4180(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F4180 */

/* merge_units: begin func_001F41C0 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern int std_list_cSkaBlendSequenceItemPtr_generic_iterator_1_ctor_listR(int);
#endif /* merge_units */
Word * std_list_cSkaBlendSequenceItemPtr_generic_iterator_1_ctor_listR(); /* merge_units */


int cConstLListIterator_cSkaBlendSequenceItemPtr_ctor(int a0, void* in) {
    std_list_cSkaBlendSequenceItemPtr_generic_iterator_1_ctor_listR(a0);
    return a0;
}
static inline void merge_flush_func_001F41C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F41C0 */

/* merge_units: begin func_001F41F0 */
#pragma push /* merge_units */
extern void std_list_deleter_voidPtr_end_void_2(Word*, int);
extern Word* std_list_deleter_voidPtr_generic_iterator_1_ctor(Word*, Word*);
extern Word* std_list_cSkaBlendSequenceItemPtr_generic_iterator_1_ctor_listdeleter(Word*, int);

Word* std_list_cSkaBlendSequenceItemPtr_generic_iterator_1_ctor_listR(Word* dst, Word* src) {
    std_list_deleter_voidPtr_generic_iterator_1_ctor(dst, src);
    return dst;
}

void std_list_cSkaBlendSequenceItemPtr_end(Word* self, int a1) {
    Word tmp;

    std_list_deleter_voidPtr_end_void_2(&tmp, a1);
    std_list_cSkaBlendSequenceItemPtr_generic_iterator_1_ctor_listdeleter(self, tmp.value);
}

Word* std_list_cSkaBlendSequenceItemPtr_generic_iterator_1_ctor_listdeleter(Word* dst, int value) {
    Word tmp;

    tmp.value = value;
    std_list_deleter_voidPtr_generic_iterator_1_ctor(dst, &tmp);
    return dst;
}
static inline void merge_flush_func_001F41F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F41F0 */

/* merge_units: begin func_001F4290 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void std_list_cSkaBlendSequenceItemPtr_begin(int* out);
#endif /* merge_units */
void std_list_cSkaBlendSequenceItemPtr_begin(); /* merge_units */



extern int cConstLListIterator_cSkaBlendSequenceItemPtr_ctor(int a0, void* in);
/* Fetch a value with std_list_cSkaBlendSequenceItemPtr_begin and pass it to cConstLListIterator_cSkaBlendSequenceItemPtr_ctor. */
struct PtrCopyIter;
void cLList_cSkaBlendSequenceItemPtr_Begin(struct PtrCopyIter* obj, void* src)
{
    int value;
    std_list_cSkaBlendSequenceItemPtr_begin(&value);
    cConstLListIterator_cSkaBlendSequenceItemPtr_ctor((int)obj, &value);
}
static inline void merge_flush_func_001F4290(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F4290 */

/* merge_units: begin func_001F42D0 */
#pragma push /* merge_units */
extern void std_list_deleter_voidPtr_begin_void_2(Word*, int);
extern void std_vector_cSkaBlendSequenceItem_clear(void);
#if 0 /* merge_units */
extern void std_vector_imp_cSkaBlendSequenceItem_clear(void);
#endif /* merge_units */
void std_vector_imp_cSkaBlendSequenceItem_clear(); /* merge_units */




void std_list_cSkaBlendSequenceItemPtr_begin(Word* self, int a1) {
    Word tmp;

    std_list_deleter_voidPtr_begin_void_2(&tmp, a1);
    std_list_cSkaBlendSequenceItemPtr_generic_iterator_1_ctor_listdeleter(self, tmp.value);
}

void cArray_cSkaBlendSequenceItem_Clear(void* dst) {
    std_vector_cSkaBlendSequenceItem_clear();
}

void std_vector_cSkaBlendSequenceItem_clear(void) {
    std_vector_imp_cSkaBlendSequenceItem_clear();
}
static inline void merge_flush_func_001F42D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F42D0 */

/* merge_units: begin func_001F4330 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void std_vector_cSkaBlendSequenceItem_reserve(void);
#endif /* merge_units */
int std_vector_cSkaBlendSequenceItem_reserve(); /* merge_units */


extern void std_vector_deleter_cSkaBlendSequenceItem_clear(int);

void std_vector_imp_cSkaBlendSequenceItem_clear(int a0) {
    std_vector_deleter_cSkaBlendSequenceItem_clear(a0);
}

void cArray_cSkaBlendSequenceItem_ReserveActual(void* dst, int n) {
    std_vector_cSkaBlendSequenceItem_reserve();
}
static inline void merge_flush_func_001F4330(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F4330 */

/* merge_units: begin func_001F4350 */
#pragma push /* merge_units */
extern int std_list_imp_voidPtr_size(void);
extern int std_vector_imp_cSkaBlendSequenceItem_reserve(int, int);

int std_vector_cSkaBlendSequenceItem_reserve(int a0, int a1) {
    return std_vector_imp_cSkaBlendSequenceItem_reserve(a0, a1);
}

int cLList_cSkaBlendSequenceItemPtr_Size(void* src) {
    return std_list_imp_voidPtr_size();
}
static inline void merge_flush_func_001F4350(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F4350 */

/* merge_units: begin func_001F4370 */
#pragma push /* merge_units */
/* Retail code here was built with different optimizer settings than -O4,p. */
#pragma push
#pragma optimization_level 1

#if 0 /* merge_units */
extern void cLList_cSkaBlendSequenceItemPtr_PushBackActual(void* obj, int* value);
#endif /* merge_units */
void cLList_cSkaBlendSequenceItemPtr_PushBackActual(); /* merge_units */




/* Passes value by reference to cLList_cSkaBlendSequenceItemPtr_PushBackActual; returns obj. */
void* cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(void* obj, int value) {
    cLList_cSkaBlendSequenceItemPtr_PushBackActual(obj, &value);
    return obj;
}

#pragma pop
static inline void merge_flush_func_001F4370(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F4370 */

/* merge_units: begin func_001F43B0 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void std_list_cSkaBlendSequenceItemPtr_push_back(void* s);
#endif /* merge_units */
void std_list_cSkaBlendSequenceItemPtr_push_back(); /* merge_units */



#pragma optimization_level 1
void cLList_cSkaBlendSequenceItemPtr_PushBackActual(void* s) { std_list_cSkaBlendSequenceItemPtr_push_back(s); }
#pragma optimization_level reset
static inline void merge_flush_func_001F43B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F43B0 */

/* merge_units: begin func_001F43D0 */
#pragma push /* merge_units */
#pragma optimization_level 1

extern void std_list_imp_voidPtr_push_back(void);

/* Forwards to std_list_imp_voidPtr_push_back. */
void std_list_cSkaBlendSequenceItemPtr_push_back(void) {
    std_list_imp_voidPtr_push_back();
}
static inline void merge_flush_func_001F43D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F43D0 */

/* merge_units: begin func_001F43F0 */
#pragma push /* merge_units */
extern void* cSkaAnimationSet_GetNode_cString16NR(int id);
extern void cPointer_cSkaNode_ctor_cSkaNodeP(void* self, void* motion);
#if 0 /* merge_units */
extern void cSkaBlendSequenceExtents_ctor_cSkaBlendSequenceExtentsR(void* dst, void* src);
#endif /* merge_units */
FloatPair * cSkaBlendSequenceExtents_ctor_cSkaBlendSequenceExtentsR(); /* merge_units */



/* Resolves the child's motion by id and copies its thresholds. */
void* cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(char* self, int unused, int id, void* thresholds)
{
    cPointer_cSkaNode_ctor_cSkaNodeP(self, cSkaAnimationSet_GetNode_cString16NR(id));
    cSkaBlendSequenceExtents_ctor_cSkaBlendSequenceExtentsR(self + 4, thresholds);
    return self;
}
static inline void merge_flush_func_001F43F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F43F0 */

/* merge_units: begin func_001F4440 */
#pragma push /* merge_units */
FloatPair* cSkaBlendSequenceExtents_ctor_cSkaBlendSequenceExtentsR(FloatPair* dst, FloatPair* src) {
    dst->a = src->a;
    dst->b = src->b;
    return dst;
}

FloatPair* cSkaBlendSequenceExtents_ctor_float_float(FloatPair* self, float a, float b) {
    self->a = a;
    self->b = b;
    return self;
}
static inline void merge_flush_func_001F4440(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F4440 */

/* merge_units: begin func_001F4470 */
#pragma push /* merge_units */
/* Retail code here was built with different optimizer settings than -O4,p. */
#pragma push
#pragma optimization_level 1

#if 0 /* merge_units */
extern void cLList_cSkaBlendSequenceItemPtr_ctor(void* obj);
#endif /* merge_units */
void * cLList_cSkaBlendSequenceItemPtr_ctor(); /* merge_units */



/* Runs cLList_cSkaBlendSequenceItemPtr_ctor on obj and returns obj. */
void* cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(void* obj) {
    cLList_cSkaBlendSequenceItemPtr_ctor(obj);
    return obj;
}

#pragma pop
static inline void merge_flush_func_001F4470(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F4470 */

/* merge_units: begin func_001F44B0 */
#pragma push /* merge_units */
extern void std_list_cSkaBlendSequenceItemPtr_ctor(void* self);

#pragma optimization_level 1
/* Calls std_list_cSkaBlendSequenceItemPtr_ctor on self and returns self (unit built at -O1). */
void* cLList_cSkaBlendSequenceItemPtr_ctor(void* self)
{
    std_list_cSkaBlendSequenceItemPtr_ctor(self);
    return self;
}
#pragma optimization_level reset
static inline void merge_flush_func_001F44B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F44B0 */
