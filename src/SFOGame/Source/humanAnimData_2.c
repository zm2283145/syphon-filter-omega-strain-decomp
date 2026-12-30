/*
 * SFOGame/Source/humanAnimData: 53 files, 001F3BB0-00200550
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
#define cAllocator_cSkaBlendSequenceItem_ctor_void(...) ((Word *)cAllocator_cSkaBlendSequenceItem_ctor_void(__VA_ARGS__)) /* merge_units */






Word* compressed_pair_cAllocator_cSkaBlendSequenceItem_int_ctor_uint(Word* self, int value) {
    details_compressed_pair_imp_cAllocator_cSkaBlendSequenceItem_int_1_ctor_uint(self, value);
    return self;
}

Word* details_compressed_pair_imp_cAllocator_cSkaBlendSequenceItem_int_1_ctor_uint(Word* self, int value) {
    cAllocator_cSkaBlendSequenceItem_ctor_void(self);
    self->value = value;
    return self;
}
#undef cAllocator_cSkaBlendSequenceItem_ctor_void /* merge_units */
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
namespace mu_func_001F3E10 { extern "C" void cSkaBlendSequenceExtents_dtor(void* m, int flags); } /* merge_units */
#define cSkaBlendSequenceExtents_dtor mu_func_001F3E10::cSkaBlendSequenceExtents_dtor /* merge_units */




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
extern void * const cSkaSlider_vtable[];
extern void cArray_cSkaBlendSequenceItem_dtor(void*, int);
extern void cSkaNode_dtor(void*, int);
extern void operator_delete(void*);



MS1F3E80* cSkaSlider_dtor(MS1F3E80* self, short flag) {
    if (self) {
        self->vt = ((char*)cSkaSlider_vtable);
        cArray_cSkaBlendSequenceItem_dtor(self->x24, -1);
        cSkaNode_dtor(self, 0);
        if (flag > 0) operator_delete(self);
    }
    return self;
}
void * const cSkaSlider_vtable[8] = { (void*)0x0, (void*)0x0, (void*)cSkaSlider_dtor, (void*)cSkaSlider_UpdateNodes, (void*)cSkaNode_PlaybackGroupId, (void*)0x0, (void*)0x0, (void*)0x0 };
static inline void merge_flush_func_001F3E80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F3E80 */

/* merge_units: begin func_001F3EF0 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void* cSkaSlider_vtable;
#endif /* merge_units */
#define cSkaSlider_vtable (*(void **)&cSkaSlider_vtable) /* merge_units */





#if 0 /* merge_units */
extern MotionNode* cSkaNode_ctor_eType_cQuaternionR(MotionNode*, int, int);
#endif /* merge_units */
int cSkaNode_ctor_eType_cQuaternionR(char**, int, char*); /* merge_units */


#if 0 /* merge_units */
extern ObjVec* cArray_cSkaBlendSequenceItem_ctor_void(ObjVec*);
#endif /* merge_units */
int cArray_cSkaBlendSequenceItem_ctor_void(char**); /* merge_units */


#if 0 /* merge_units */
extern void cSkaInitListOfPointers_cSkaBlendSequenceItem_CopyPointerContentsToArray(int, ObjVec*);
#endif /* merge_units */
void cSkaInitListOfPointers_cSkaBlendSequenceItem_CopyPointerContentsToArray(void* src, void* dst); /* merge_units */





MotionSlider* cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(MotionSlider* self, int a1, int a2, int a3, int t0, int t1) { extern MotionNode* cSkaNode_ctor_eType_cQuaternionR(MotionNode*, int, int); extern ObjVec* cArray_cSkaBlendSequenceItem_ctor_void(ObjVec*); extern void cSkaInitListOfPointers_cSkaBlendSequenceItem_CopyPointerContentsToArray(int, ObjVec*); /* merge_units */
    cSkaNode_ctor_eType_cQuaternionR(&self->base, 2, t1);
    self->base.vtable = &cSkaSlider_vtable;
    self->unk20 = a1;
    cArray_cSkaBlendSequenceItem_ctor_void(&self->children);
    self->unk34 = a3;
    self->unk35 = t0;
    cSkaInitListOfPointers_cSkaBlendSequenceItem_CopyPointerContentsToArray(a2, &self->children);
    return self;
}
#undef cSkaSlider_vtable /* merge_units */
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
#define std_list_cSkaBlendSequenceItemPtr_generic_iterator_1_ctor_listR(...) ((int)std_list_cSkaBlendSequenceItemPtr_generic_iterator_1_ctor_listR(__VA_ARGS__)) /* merge_units */




int cConstLListIterator_cSkaBlendSequenceItemPtr_ctor(int a0, void* in) {
    std_list_cSkaBlendSequenceItemPtr_generic_iterator_1_ctor_listR(a0);
    return a0;
}
#undef std_list_cSkaBlendSequenceItemPtr_generic_iterator_1_ctor_listR /* merge_units */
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
#if 0 /* merge_units */
extern void* cSkaAnimationSet_GetNode_cString16NR(int id);
#endif /* merge_units */
void* cSkaAnimationSet_GetNode_cString16NR(...); /* merge_units */


#if 0 /* merge_units */
extern void cPointer_cSkaNode_ctor_cSkaNodeP(void* self, void* motion);
#endif /* merge_units */
int cPointer_cSkaNode_ctor_cSkaNodeP(void* self, void* motion); /* merge_units */


#if 0 /* merge_units */
extern void cSkaBlendSequenceExtents_ctor_cSkaBlendSequenceExtentsR(void* dst, void* src);
#endif /* merge_units */
FloatPair * cSkaBlendSequenceExtents_ctor_cSkaBlendSequenceExtentsR(); /* merge_units */





/* Resolves the child's motion by id and copies its thresholds. */
void* cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(char* self, int unused, int id, void* thresholds)
{ extern void* cSkaAnimationSet_GetNode_cString16NR(int id); /* merge_units */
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
#if 0 /* merge_units */
extern void std_list_cSkaBlendSequenceItemPtr_ctor(void* self);
#endif /* merge_units */
void * std_list_cSkaBlendSequenceItemPtr_ctor(); /* merge_units */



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

/* merge_units: begin func_001F44F0 */
#pragma push /* merge_units */
#pragma optimization_level 1

extern void std_list_imp_voidPtr_ctor(void* self);

/* Calls std_list_imp_voidPtr_ctor on self and returns self. */
void* std_list_cSkaBlendSequenceItemPtr_ctor(void* self)
{
    std_list_imp_voidPtr_ctor(self);
    return self;
}
static inline void merge_flush_func_001F44F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F44F0 */

/* merge_units: begin func_001F4530 */
#pragma push /* merge_units */
typedef struct B4 { char d[0x4]; } B4;
typedef struct B8 { char d[0x8]; } B8;
typedef struct B10 { char d[0x10]; } B10;
typedef struct B30 { char d[0x30]; } B30;
typedef struct B38 { char d[0x38]; } B38;
typedef struct B50 { char d[0x50]; } B50;
extern void* cString16N_3_ctor_charP(void*, void*);
extern float nGameUnits_Sec(float);
extern void* cSkaAnimPlaybackRange_ctor(void*, float, float);
extern void* cEulerAngle_T_1_2_ctor_float_float_float(void*, float, float, float);
extern void cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_bool_bool_etc(void*, void*, void*, int, int, void*, void*, int, float, int, int);
extern void cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(void*, void*, void*, void*);
extern void* cSkaAnim_dtor(void*, short);
/* Builds and registers one block of motion-graph nodes. */
#pragma optimization_level 1
void BuildAnimations_BuddyClimb(void* p0)
{
    B4 v52C;
    B4 v528;
    B4 v524;
    B4 v520;
    B4 v51C;
    B4 v518;
    B8 v510;
    B8 v508;
    B8 v500;
    B8 v4F8;
    B8 v4F0;
    B8 v4E8;
    B38 v4B0;
    B30 v480;
    B10 v470;
    B50 v420;
    B30 v3F0;
    B30 v3C0;
    B10 v3B0;
    B50 v360;
    B30 v330;
    B30 v300;
    B10 v2F0;
    B50 v2A0;
    B30 v270;
    B30 v240;
    B10 v230;
    B50 v1E0;
    B30 v1B0;
    B30 v180;
    B10 v170;
    B50 v120;
    B30 vF0;
    B30 vC0;
    B10 vB0;
    B50 v60;
    float f0;
    float f1;
    void* t1;
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_bool_bool_etc(&v420, cString16N_3_ctor_charP(&v480, "buddyclimb_secondguyup"), p0, 0, 0, cSkaAnimPlaybackRange_ctor(&v510, nGameUnits_Sec(0.5f), 3.4028235e+38f), cEulerAngle_T_1_2_ctor_float_float_float(&v470, 0.0f, 0.0f, 0.0f), -1, 1.0f, 0, 0);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v52C, p0, cString16N_3_ctor_charP(&v4B0, "animBuddyClimbFollower_NoRunningStart"), &v420);
    cSkaAnim_dtor(&v420, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_bool_bool_etc(&v360, cString16N_3_ctor_charP(&v3C0, "buddyclimb_firstguyup"), p0, 0, 0, cSkaAnimPlaybackRange_ctor(&v508, nGameUnits_Sec(0.5f), 3.4028235e+38f), cEulerAngle_T_1_2_ctor_float_float_float(&v3B0, 0.0f, 0.0f, 0.0f), -1, 1.0f, 0, 0);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v528, p0, cString16N_3_ctor_charP(&v3F0, "animBuddyClimbLeader_NoRunningStart"), &v360);
    cSkaAnim_dtor(&v360, -1);
    t1 = cString16N_3_ctor_charP(&v300, "buddyclimb_secondguyup");
    f0 = nGameUnits_Sec(0.0f);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_bool_bool_etc(&v2A0, t1, p0, 0, 0, cSkaAnimPlaybackRange_ctor(&v500, f0, nGameUnits_Sec(0.0f)), cEulerAngle_T_1_2_ctor_float_float_float(&v2F0, 0.0f, 0.0f, 0.0f), -1, 1.0f, 0, 1);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v524, p0, cString16N_3_ctor_charP(&v330, "animBuddyClimbIdle"), &v2A0);
    cSkaAnim_dtor(&v2A0, -1);
    f1 = nGameUnits_Sec(6.5f);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_bool_bool_etc(&v1E0, cString16N_3_ctor_charP(&v240, "buddyclimb_firstguyup"), p0, 0, 0, cSkaAnimPlaybackRange_ctor(&v4F8, f1, f1), cEulerAngle_T_1_2_ctor_float_float_float(&v230, 0.0f, 0.0f, 0.0f), -1, 1.0f, 0, 1);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v520, p0, cString16N_3_ctor_charP(&v270, "animBuddyClimbIdle_SecondHalf"), &v1E0);
    cSkaAnim_dtor(&v1E0, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_bool_bool_etc(&v120, cString16N_3_ctor_charP(&v180, "buddyclimb_secondguyup"), p0, 0, 0, cSkaAnimPlaybackRange_ctor(&v4F0, f1, 3.4028235e+38f), cEulerAngle_T_1_2_ctor_float_float_float(&v170, 0.0f, 0.0f, 0.0f), -1, 1.0f, 0, 0);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v51C, p0, cString16N_3_ctor_charP(&v1B0, "animBuddyClimbFollower_SecondHalf"), &v120);
    cSkaAnim_dtor(&v120, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_bool_bool_etc(&v60, cString16N_3_ctor_charP(&vC0, "buddyclimb_firstguyup"), p0, 0, 0, cSkaAnimPlaybackRange_ctor(&v4E8, f1, 3.4028235e+38f), cEulerAngle_T_1_2_ctor_float_float_float(&vB0, 0.0f, 0.0f, 0.0f), -1, 1.0f, 0, 0);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v518, p0, cString16N_3_ctor_charP(&vF0, "animBuddyClimbLeader_SecondHalf"), &v60);
    cSkaAnim_dtor(&v60, -1);
}
#pragma optimization_level reset
static inline void merge_flush_func_001F4530(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F4530 */

/* merge_units: begin func_001F4A50 */
#pragma push /* merge_units */
typedef struct B20 { char d[0x20]; } B20;
typedef struct B40 { char d[0x40]; } B40;
extern void cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_int_eAxisOfMotion(void*, void*, void*, int, int);
extern void cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier(void*, void*, void*, int);
extern void cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_bool_bool_etc_3(void*, void*, void*, int, int, void*, int, int, float, float, int);
extern float Deg2Rad(float);
extern void cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier_cEulerAngleTR_etc(void*, void*, void*, int, void*, int);
#if 0 /* merge_units */
extern void cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(void*);
#endif /* merge_units */


#if 0 /* merge_units */
extern void cSkaBlendSequenceExtents_ctor_float_float(void*, float, float);
#endif /* merge_units */


#if 0 /* merge_units */
extern void cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(void*, void*, void*, void*);
#endif /* merge_units */


#if 0 /* merge_units */
extern void* cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(void*, void*);
#endif /* merge_units */


#if 0 /* merge_units */
extern void cQuaternion_GetIdentity(void*);
#endif /* merge_units */
int cQuaternion_GetIdentity(char*); /* merge_units */


#if 0 /* merge_units */
extern void cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(void*, int, void*, int, int, void*);
#endif /* merge_units */


#if 0 /* merge_units */
extern void* cSkaSlider_dtor(void*, short);
#endif /* merge_units */


#if 0 /* merge_units */
extern void cSkaBlendSequenceItem_dtor(void*, int);
#endif /* merge_units */


#if 0 /* merge_units */
extern void cSkaBlendSequenceExtents_dtor(void*, int);
#endif /* merge_units */


#if 0 /* merge_units */
extern void cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(void*, int);
#endif /* merge_units */


#if 0 /* merge_units */
extern void BuildAnimationBlend_HeavyWeaponMovement(void*);
#endif /* merge_units */
void BuildAnimationBlend_HeavyWeaponMovement(); /* merge_units */


extern void* cSkaPlaybackGroupId_ctor_int(void*, int);
#if 0 /* merge_units */
extern void cSkaAnimationBlend_ctor(void*, void*, void*, void*);
#endif /* merge_units */
MotionSelNode * cSkaAnimationBlend_ctor(); /* merge_units */


#if 0 /* merge_units */
extern void* cString16N_2_ctor_charP(void*, void*);
#endif /* merge_units */
char * cString16N_2_ctor_charP(); /* merge_units */
#define cString16N_2_ctor_charP(...) ((void *)cString16N_2_ctor_charP(__VA_ARGS__)) /* merge_units */


extern void cSkaAnimationSet_CreateAnimationBlend(void*, void*, void*);
#if 0 /* merge_units */
extern void cSkaAnimationBlend_dtor(void*, int);
#endif /* merge_units */
void* cSkaAnimationBlend_dtor(void* p, short flag); /* merge_units */


/* Builds and registers one block of motion-graph nodes. */
#pragma optimization_level 1
void BuildAnimationBlend_CoreMotions(void* p0)
{ extern void cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(void*); extern void cSkaBlendSequenceExtents_ctor_float_float(void*, float, float); extern void cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(void*, void*, void*, void*); extern void* cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(void*, void*); extern void cQuaternion_GetIdentity(void*); extern void cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(void*, int, void*, int, int, void*); extern void* cSkaSlider_dtor(void*, short); extern void cSkaBlendSequenceItem_dtor(void*, int); extern void cSkaBlendSequenceExtents_dtor(void*, int); extern void cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(void*, int); extern void cSkaAnimationBlend_dtor(void*, int); /* merge_units */
    B30 vAC30;
    B30 vAC00;
    B50 vABB0;
    B30 vAB80;
    B30 vAB50;
    B50 vAB00;
    B30 vAAD0;
    B30 vAAA0;
    B10 vAA90;
    B50 vAA40;
    B30 vAA10;
    B30 vA9E0;
    B50 vA990;
    B30 vA960;
    B30 vA930;
    B50 vA8E0;
    B30 vA8B0;
    B30 vA880;
    B50 vA830;
    B30 vA800;
    B30 vA7D0;
    B10 vA7C0;
    B50 vA770;
    B30 vA740;
    B30 vA710;
    B50 vA6C0;
    B30 vA690;
    B30 vA660;
    B50 vA610;
    B30 vA5E0;
    B30 vA5B0;
    B50 vA560;
    B30 vA530;
    B30 vA500;
    B50 vA4B0;
    B30 vA480;
    B30 vA450;
    B10 vA440;
    B50 vA3F0;
    B30 vA3C0;
    B30 vA390;
    B50 vA340;
    B30 vA310;
    B30 vA2E0;
    B50 vA290;
    B30 vA260;
    B30 vA230;
    B50 vA1E0;
    B30 vA1B0;
    B30 vA180;
    B50 vA130;
    B30 vA100;
    B30 vA0D0;
    B50 vA080;
    B30 vA050;
    B30 vA020;
    B50 v9FD0;
    B30 v9FA0;
    B30 v9F70;
    B50 v9F20;
    B30 v9EF0;
    B30 v9EC0;
    B50 v9E70;
    B30 v9E40;
    B30 v9E10;
    B50 v9DC0;
    B30 v9D90;
    B30 v9D60;
    B50 v9D10;
    B30 v9CE0;
    B30 v9CB0;
    B50 v9C60;
    B30 v9C30;
    B30 v9C00;
    B50 v9BB0;
    B30 v9B80;
    B30 v9B50;
    B50 v9B00;
    B30 v9AD0;
    B30 v9AA0;
    B50 v9A50;
    B30 v9A20;
    B30 v99F0;
    B50 v99A0;
    B30 v9970;
    B30 v9940;
    B50 v98F0;
    B30 v98C0;
    B30 v9890;
    B50 v9840;
    B30 v9810;
    B30 v97E0;
    B50 v9790;
    B30 v9760;
    B30 v9730;
    B50 v96E0;
    B30 v96B0;
    B30 v9680;
    B10 v9670;
    B50 v9620;
    B30 v95F0;
    B30 v95C0;
    B50 v9570;
    B30 v9540;
    B30 v9510;
    B10 v9500;
    B50 v94B0;
    B30 v9480;
    B30 v9450;
    B50 v9400;
    B30 v93D0;
    B30 v93A0;
    B50 v9350;
    B30 v9320;
    B30 v92F0;
    B50 v92A0;
    B30 v9270;
    B30 v9240;
    B50 v91F0;
    B30 v91C0;
    B30 v9190;
    B50 v9140;
    B30 v9110;
    B30 v90E0;
    B50 v9090;
    B30 v9060;
    B30 v9030;
    B50 v8FE0;
    B30 v8FB0;
    B30 v8F80;
    B10 v8F70;
    B50 v8F20;
    B30 v8EF0;
    B30 v8EC0;
    B10 v8EB0;
    B50 v8E60;
    B30 v8E30;
    B30 v8E00;
    B10 v8DF0;
    B50 v8DA0;
    B30 v8D70;
    B30 v8D40;
    B50 v8CF0;
    B30 v8CC0;
    B30 v8C90;
    B10 v8C80;
    B50 v8C30;
    B30 v8C00;
    B30 v8BD0;
    B10 v8BC0;
    B50 v8B70;
    B30 v8B40;
    B30 v8B10;
    B10 v8B00;
    B50 v8AB0;
    B30 v8A80;
    B30 v8A50;
    B10 v8A40;
    B50 v89F0;
    B30 v89C0;
    B30 v8990;
    B10 v8980;
    B50 v8930;
    B30 v8900;
    B30 v88D0;
    B10 v88C0;
    B50 v8870;
    B30 v8840;
    B30 v8810;
    B10 v8800;
    B50 v87B0;
    B30 v8780;
    B30 v8750;
    B10 v8740;
    B50 v86F0;
    B30 v86C0;
    B30 v8690;
    B10 v8680;
    B50 v8630;
    B30 v8600;
    B30 v85D0;
    B10 v85C0;
    B50 v8570;
    B30 v8540;
    B30 v8510;
    B10 v8500;
    B50 v84B0;
    B30 v8480;
    B30 v8450;
    B10 v8440;
    B50 v83F0;
    B30 v83C0;
    B30 v8390;
    B10 v8380;
    B50 v8330;
    B30 v8300;
    B30 v82D0;
    B10 v82C0;
    B50 v8270;
    B30 v8240;
    B30 v8210;
    B10 v8200;
    B50 v81B0;
    B30 v8180;
    B30 v8150;
    B10 v8140;
    B50 v80F0;
    B30 v80C0;
    B30 v8090;
    B10 v8080;
    B50 v8030;
    B30 v8000;
    B30 v7FD0;
    B10 v7FC0;
    B50 v7F70;
    B30 v7F40;
    B30 v7F10;
    B10 v7F00;
    B50 v7EB0;
    B30 v7E80;
    B30 v7E50;
    B10 v7E40;
    B50 v7DF0;
    B30 v7DC0;
    B30 v7D90;
    B10 v7D80;
    B50 v7D30;
    B30 v7D00;
    B30 v7CD0;
    B10 v7CC0;
    B50 v7C70;
    B30 v7C40;
    B10 v7C30;
    B30 v7C00;
    B10 v7BF0;
    B30 v7BC0;
    B10 v7BB0;
    B10 v7BA0;
    B40 v7B60;
    B30 v7B30;
    B10 v7B20;
    B30 v7AF0;
    B10 v7AE0;
    B30 v7AB0;
    B10 v7AA0;
    B10 v7A90;
    B40 v7A50;
    B30 v7A20;
    B10 v7A10;
    B30 v79E0;
    B10 v79D0;
    B30 v79A0;
    B10 v7990;
    B30 v7960;
    B10 v7950;
    B10 v7940;
    B40 v7900;
    B30 v78D0;
    B10 v78C0;
    B30 v7890;
    B10 v7880;
    B30 v7850;
    B10 v7840;
    B30 v7810;
    B10 v7800;
    B10 v77F0;
    B40 v77B0;
    B30 v7780;
    B10 v7770;
    B30 v7740;
    B10 v7730;
    B30 v7700;
    B10 v76F0;
    B30 v76C0;
    B10 v76B0;
    B10 v76A0;
    B40 v7660;
    B30 v7630;
    B10 v7620;
    B30 v75F0;
    B10 v75E0;
    B30 v75B0;
    B10 v75A0;
    B30 v7570;
    B10 v7560;
    B10 v7550;
    B40 v7510;
    B30 v74E0;
    B10 v74D0;
    B30 v74A0;
    B10 v7490;
    B30 v7460;
    B10 v7450;
    B10 v7440;
    B40 v7400;
    B30 v73D0;
    B10 v73C0;
    B30 v7390;
    B10 v7380;
    B30 v7350;
    B10 v7340;
    B10 v7330;
    B40 v72F0;
    B30 v72C0;
    B10 v72B0;
    B30 v7280;
    B10 v7270;
    B30 v7240;
    B10 v7230;
    B10 v7220;
    B40 v71E0;
    B30 v71B0;
    B10 v71A0;
    B30 v7170;
    B10 v7160;
    B30 v7130;
    B10 v7120;
    B10 v7110;
    B40 v70D0;
    B30 v70A0;
    B10 v7090;
    B30 v7060;
    B10 v7050;
    B30 v7020;
    B10 v7010;
    B10 v7000;
    B40 v6FC0;
    B30 v6F90;
    B10 v6F80;
    B30 v6F50;
    B10 v6F40;
    B30 v6F10;
    B10 v6F00;
    B10 v6EF0;
    B40 v6EB0;
    B30 v6E80;
    B10 v6E70;
    B30 v6E40;
    B10 v6E30;
    B30 v6E00;
    B10 v6DF0;
    B10 v6DE0;
    B40 v6DA0;
    B30 v6D70;
    B10 v6D60;
    B30 v6D30;
    B10 v6D20;
    B30 v6CF0;
    B10 v6CE0;
    B10 v6CD0;
    B40 v6C90;
    B30 v6C60;
    B10 v6C50;
    B30 v6C20;
    B10 v6C10;
    B30 v6BE0;
    B10 v6BD0;
    B10 v6BC0;
    B40 v6B80;
    B30 v6B50;
    B10 v6B40;
    B30 v6B10;
    B10 v6B00;
    B30 v6AD0;
    B10 v6AC0;
    B10 v6AB0;
    B40 v6A70;
    B30 v6A40;
    B10 v6A30;
    B30 v6A00;
    B10 v69F0;
    B30 v69C0;
    B10 v69B0;
    B10 v69A0;
    B40 v6960;
    B30 v6930;
    B10 v6920;
    B30 v68F0;
    B10 v68E0;
    B30 v68B0;
    B10 v68A0;
    B10 v6890;
    B40 v6850;
    B30 v6820;
    B10 v6810;
    B30 v67E0;
    B10 v67D0;
    B30 v67A0;
    B10 v6790;
    B10 v6780;
    B40 v6740;
    B30 v6710;
    B10 v6700;
    B30 v66D0;
    B10 v66C0;
    B30 v6690;
    B10 v6680;
    B10 v6670;
    B40 v6630;
    B30 v6600;
    B10 v65F0;
    B30 v65C0;
    B10 v65B0;
    B30 v6580;
    B10 v6570;
    B30 v6540;
    B10 v6530;
    B10 v6520;
    B40 v64E0;
    B30 v64B0;
    B10 v64A0;
    B30 v6470;
    B10 v6460;
    B30 v6430;
    B10 v6420;
    B30 v63F0;
    B10 v63E0;
    B10 v63D0;
    B40 v6390;
    B30 v6360;
    B10 v6350;
    B30 v6320;
    B10 v6310;
    B30 v62E0;
    B10 v62D0;
    B10 v62C0;
    B40 v6280;
    B30 v6250;
    B10 v6240;
    B30 v6210;
    B10 v6200;
    B30 v61D0;
    B10 v61C0;
    B10 v61B0;
    B40 v6170;
    B30 v6140;
    B10 v6130;
    B30 v6100;
    B10 v60F0;
    B30 v60C0;
    B10 v60B0;
    B10 v60A0;
    B40 v6060;
    B30 v6030;
    B10 v6020;
    B30 v5FF0;
    B10 v5FE0;
    B30 v5FB0;
    B10 v5FA0;
    B10 v5F90;
    B40 v5F50;
    B30 v5F20;
    B10 v5F10;
    B30 v5EE0;
    B10 v5ED0;
    B30 v5EA0;
    B10 v5E90;
    B10 v5E80;
    B40 v5E40;
    B30 v5E10;
    B10 v5E00;
    B30 v5DD0;
    B10 v5DC0;
    B30 v5D90;
    B10 v5D80;
    B10 v5D70;
    B40 v5D30;
    B30 v5D00;
    B10 v5CF0;
    B30 v5CC0;
    B10 v5CB0;
    B30 v5C80;
    B10 v5C70;
    B10 v5C60;
    B40 v5C20;
    B30 v5BF0;
    B10 v5BE0;
    B30 v5BB0;
    B10 v5BA0;
    B30 v5B70;
    B10 v5B60;
    B10 v5B50;
    B40 v5B10;
    B30 v5AE0;
    B10 v5AD0;
    B30 v5AA0;
    B10 v5A90;
    B30 v5A60;
    B10 v5A50;
    B10 v5A40;
    B40 v5A00;
    B30 v59D0;
    B10 v59C0;
    B30 v5990;
    B10 v5980;
    B30 v5950;
    B10 v5940;
    B10 v5930;
    B40 v58F0;
    B30 v58C0;
    B10 v58B0;
    B30 v5880;
    B10 v5870;
    B30 v5840;
    B10 v5830;
    B10 v5820;
    B40 v57E0;
    B30 v57B0;
    B10 v57A0;
    B30 v5770;
    B10 v5760;
    B30 v5730;
    B10 v5720;
    B10 v5710;
    B40 v56D0;
    B30 v56A0;
    B10 v5690;
    B30 v5660;
    B10 v5650;
    B30 v5620;
    B10 v5610;
    B10 v5600;
    B40 v55C0;
    B30 v5590;
    B10 v5580;
    B30 v5550;
    B10 v5540;
    B30 v5510;
    B10 v5500;
    B10 v54F0;
    B40 v54B0;
    B30 v5480;
    B10 v5470;
    B30 v5440;
    B10 v5430;
    B30 v5400;
    B10 v53F0;
    B10 v53E0;
    B40 v53A0;
    B30 v5370;
    B10 v5360;
    B30 v5330;
    B10 v5320;
    B30 v52F0;
    B10 v52E0;
    B10 v52D0;
    B40 v5290;
    B30 v5260;
    B10 v5250;
    B30 v5220;
    B10 v5210;
    B30 v51E0;
    B10 v51D0;
    B10 v51C0;
    B40 v5180;
    B30 v5150;
    B10 v5140;
    B30 v5110;
    B10 v5100;
    B30 v50D0;
    B10 v50C0;
    B10 v50B0;
    B40 v5070;
    B30 v5040;
    B10 v5030;
    B30 v5000;
    B10 v4FF0;
    B30 v4FC0;
    B10 v4FB0;
    B10 v4FA0;
    B40 v4F60;
    B30 v4F30;
    B10 v4F20;
    B30 v4EF0;
    B10 v4EE0;
    B30 v4EB0;
    B10 v4EA0;
    B10 v4E90;
    B40 v4E50;
    B30 v4E20;
    B10 v4E10;
    B30 v4DE0;
    B10 v4DD0;
    B30 v4DA0;
    B10 v4D90;
    B10 v4D80;
    B40 v4D40;
    B30 v4D10;
    B10 v4D00;
    B30 v4CD0;
    B10 v4CC0;
    B30 v4C90;
    B10 v4C80;
    B10 v4C70;
    B40 v4C30;
    B30 v4C00;
    B30 v4BD0;
    B50 v4B80;
    B30 v4B50;
    B30 v4B20;
    B50 v4AD0;
    B30 v4AA0;
    B30 v4A70;
    B50 v4A20;
    B30 v49F0;
    B30 v49C0;
    B50 v4970;
    B30 v4940;
    B30 v4910;
    B50 v48C0;
    B30 v4890;
    B30 v4860;
    B50 v4810;
    B30 v47E0;
    B30 v47B0;
    B50 v4760;
    B30 v4730;
    B30 v4700;
    B50 v46B0;
    B30 v4680;
    B30 v4650;
    B50 v4600;
    B30 v45D0;
    B30 v45A0;
    B50 v4550;
    B30 v4520;
    B30 v44F0;
    B50 v44A0;
    B30 v4470;
    B30 v4440;
    B50 v43F0;
    B30 v43C0;
    B10 v43B0;
    B30 v4380;
    B10 v4370;
    B30 v4340;
    B10 v4330;
    B10 v4320;
    B40 v42E0;
    B30 v42B0;
    B10 v42A0;
    B30 v4270;
    B10 v4260;
    B30 v4230;
    B10 v4220;
    B30 v41F0;
    B10 v41E0;
    B10 v41D0;
    B40 v4190;
    B30 v4160;
    B10 v4150;
    B30 v4120;
    B10 v4110;
    B30 v40E0;
    B10 v40D0;
    B10 v40C0;
    B40 v4080;
    B30 v4050;
    B10 v4040;
    B30 v4010;
    B10 v4000;
    B30 v3FD0;
    B10 v3FC0;
    B10 v3FB0;
    B40 v3F70;
    B30 v3F40;
    B10 v3F30;
    B30 v3F00;
    B10 v3EF0;
    B30 v3EC0;
    B10 v3EB0;
    B10 v3EA0;
    B40 v3E60;
    B30 v3E30;
    B10 v3E20;
    B30 v3DF0;
    B10 v3DE0;
    B30 v3DB0;
    B10 v3DA0;
    B10 v3D90;
    B40 v3D50;
    B30 v3D20;
    B10 v3D10;
    B30 v3CE0;
    B10 v3CD0;
    B30 v3CA0;
    B10 v3C90;
    B10 v3C80;
    B40 v3C40;
    B30 v3C10;
    B10 v3C00;
    B30 v3BD0;
    B10 v3BC0;
    B30 v3B90;
    B10 v3B80;
    B10 v3B70;
    B40 v3B30;
    B30 v3B00;
    B10 v3AF0;
    B30 v3AC0;
    B10 v3AB0;
    B30 v3A80;
    B10 v3A70;
    B10 v3A60;
    B40 v3A20;
    B30 v39F0;
    B10 v39E0;
    B30 v39B0;
    B10 v39A0;
    B30 v3970;
    B10 v3960;
    B10 v3950;
    B40 v3910;
    B30 v38E0;
    B10 v38D0;
    B30 v38A0;
    B10 v3890;
    B30 v3860;
    B10 v3850;
    B10 v3840;
    B40 v3800;
    B30 v37D0;
    B10 v37C0;
    B30 v3790;
    B10 v3780;
    B30 v3750;
    B10 v3740;
    B10 v3730;
    B40 v36F0;
    B30 v36C0;
    B10 v36B0;
    B30 v3680;
    B10 v3670;
    B30 v3640;
    B10 v3630;
    B10 v3620;
    B40 v35E0;
    B30 v35B0;
    B10 v35A0;
    B30 v3570;
    B10 v3560;
    B30 v3530;
    B10 v3520;
    B10 v3510;
    B40 v34D0;
    B30 v34A0;
    B10 v3490;
    B30 v3460;
    B10 v3450;
    B30 v3420;
    B10 v3410;
    B10 v3400;
    B40 v33C0;
    B30 v3390;
    B10 v3380;
    B30 v3350;
    B10 v3340;
    B30 v3310;
    B10 v3300;
    B10 v32F0;
    B40 v32B0;
    B30 v3280;
    B10 v3270;
    B30 v3240;
    B10 v3230;
    B30 v3200;
    B10 v31F0;
    B10 v31E0;
    B40 v31A0;
    B30 v3170;
    B10 v3160;
    B30 v3130;
    B10 v3120;
    B30 v30F0;
    B10 v30E0;
    B10 v30D0;
    B40 v3090;
    B30 v3060;
    B10 v3050;
    B30 v3020;
    B10 v3010;
    B30 v2FE0;
    B10 v2FD0;
    B10 v2FC0;
    B40 v2F80;
    B30 v2F50;
    B10 v2F40;
    B30 v2F10;
    B10 v2F00;
    B30 v2ED0;
    B10 v2EC0;
    B10 v2EB0;
    B40 v2E70;
    B30 v2E40;
    B10 v2E30;
    B30 v2E00;
    B10 v2DF0;
    B30 v2DC0;
    B10 v2DB0;
    B10 v2DA0;
    B40 v2D60;
    B30 v2D30;
    B10 v2D20;
    B30 v2CF0;
    B10 v2CE0;
    B30 v2CB0;
    B10 v2CA0;
    B10 v2C90;
    B40 v2C50;
    B30 v2C20;
    B10 v2C10;
    B30 v2BE0;
    B10 v2BD0;
    B30 v2BA0;
    B10 v2B90;
    B10 v2B80;
    B40 v2B40;
    B30 v2B10;
    B10 v2B00;
    B30 v2AD0;
    B10 v2AC0;
    B30 v2A90;
    B10 v2A80;
    B10 v2A70;
    B40 v2A30;
    B30 v2A00;
    B10 v29F0;
    B30 v29C0;
    B10 v29B0;
    B30 v2980;
    B10 v2970;
    B10 v2960;
    B40 v2920;
    B30 v28F0;
    B10 v28E0;
    B30 v28B0;
    B10 v28A0;
    B30 v2870;
    B10 v2860;
    B10 v2850;
    B40 v2810;
    B30 v27E0;
    B10 v27D0;
    B30 v27A0;
    B10 v2790;
    B30 v2760;
    B10 v2750;
    B10 v2740;
    B40 v2700;
    B30 v26D0;
    B10 v26C0;
    B30 v2690;
    B10 v2680;
    B30 v2650;
    B10 v2640;
    B10 v2630;
    B40 v25F0;
    B30 v25C0;
    B10 v25B0;
    B30 v2580;
    B10 v2570;
    B30 v2540;
    B10 v2530;
    B10 v2520;
    B40 v24E0;
    B30 v24B0;
    B10 v24A0;
    B30 v2470;
    B10 v2460;
    B30 v2430;
    B10 v2420;
    B10 v2410;
    B40 v23D0;
    B30 v23A0;
    B10 v2390;
    B30 v2360;
    B10 v2350;
    B30 v2320;
    B10 v2310;
    B10 v2300;
    B40 v22C0;
    B30 v2290;
    B30 v2260;
    B50 v2210;
    B30 v21E0;
    B30 v21B0;
    B50 v2160;
    B30 v2130;
    B10 v2120;
    B30 v20F0;
    B10 v20E0;
    B30 v20B0;
    B10 v20A0;
    B10 v2090;
    B40 v2050;
    B30 v2020;
    B30 v1FF0;
    B50 v1FA0;
    B30 v1F70;
    B30 v1F40;
    B50 v1EF0;
    B30 v1EC0;
    B30 v1E90;
    B50 v1E40;
    B30 v1E10;
    B30 v1DE0;
    B50 v1D90;
    B30 v1D60;
    B10 v1D50;
    B30 v1D20;
    B10 v1D10;
    B30 v1CE0;
    B10 v1CD0;
    B10 v1CC0;
    B40 v1C80;
    B30 v1C50;
    B10 v1C40;
    B30 v1C10;
    B10 v1C00;
    B30 v1BD0;
    B10 v1BC0;
    B10 v1BB0;
    B40 v1B70;
    B30 v1B40;
    B10 v1B30;
    B30 v1B00;
    B10 v1AF0;
    B30 v1AC0;
    B10 v1AB0;
    B10 v1AA0;
    B40 v1A60;
    B30 v1A30;
    B10 v1A20;
    B30 v19F0;
    B10 v19E0;
    B30 v19B0;
    B10 v19A0;
    B10 v1990;
    B40 v1950;
    B30 v1920;
    B10 v1910;
    B30 v18E0;
    B10 v18D0;
    B30 v18A0;
    B10 v1890;
    B10 v1880;
    B40 v1840;
    B30 v1810;
    B10 v1800;
    B30 v17D0;
    B10 v17C0;
    B30 v1790;
    B10 v1780;
    B10 v1770;
    B40 v1730;
    B30 v1700;
    B10 v16F0;
    B30 v16C0;
    B10 v16B0;
    B30 v1680;
    B10 v1670;
    B10 v1660;
    B40 v1620;
    B30 v15F0;
    B10 v15E0;
    B30 v15B0;
    B10 v15A0;
    B30 v1570;
    B10 v1560;
    B10 v1550;
    B40 v1510;
    B30 v14E0;
    B10 v14D0;
    B30 v14A0;
    B10 v1490;
    B30 v1460;
    B10 v1450;
    B30 v1420;
    B10 v1410;
    B10 v1400;
    B40 v13C0;
    B30 v1390;
    B10 v1380;
    B30 v1350;
    B10 v1340;
    B30 v1310;
    B10 v1300;
    B10 v12F0;
    B40 v12B0;
    B30 v1280;
    B10 v1270;
    B30 v1240;
    B10 v1230;
    B30 v1200;
    B10 v11F0;
    B30 v11C0;
    B10 v11B0;
    B10 v11A0;
    B40 v1160;
    B30 v1130;
    B10 v1120;
    B30 v10F0;
    B10 v10E0;
    B30 v10B0;
    B10 v10A0;
    B10 v1090;
    B40 v1050;
    B30 v1020;
    B10 v1010;
    B30 vFE0;
    B10 vFD0;
    B30 vFA0;
    B10 vF90;
    B10 vF80;
    B40 vF40;
    B30 vF10;
    B10 vF00;
    B30 vED0;
    B10 vEC0;
    B30 vE90;
    B10 vE80;
    B10 vE70;
    B40 vE30;
    B30 vE00;
    B10 vDF0;
    B30 vDC0;
    B10 vDB0;
    B30 vD80;
    B10 vD70;
    B30 vD40;
    B10 vD30;
    B10 vD20;
    B40 vCE0;
    B30 vCB0;
    B10 vCA0;
    B30 vC70;
    B10 vC60;
    B30 vC30;
    B10 vC20;
    B10 vC10;
    B40 vBD0;
    B30 vBA0;
    B10 vB90;
    B30 vB60;
    B10 vB50;
    B30 vB20;
    B10 vB10;
    B10 vB00;
    B40 vAC0;
    B30 vA90;
    B10 vA80;
    B30 vA50;
    B10 vA40;
    B30 vA10;
    B10 vA00;
    B10 v9F0;
    B40 v9B0;
    B20 v990;
    B30 v960;
    B10 v950;
    B4 v94C;
    B4 v948;
    B4 v944;
    B4 v940;
    B4 v93C;
    B4 v938;
    B4 v934;
    B4 v930;
    B4 v92C;
    B4 v928;
    B4 v924;
    B4 v920;
    B4 v91C;
    B4 v918;
    B4 v914;
    B4 v910;
    B4 v90C;
    B4 v908;
    B4 v904;
    B4 v900;
    B4 v8FC;
    B4 v8F8;
    B4 v8F4;
    B4 v8F0;
    B4 v8EC;
    B4 v8E8;
    B4 v8E4;
    B4 v8E0;
    B4 v8DC;
    B4 v8D8;
    B4 v8D4;
    B4 v8D0;
    B4 v8CC;
    B4 v8C8;
    B4 v8C4;
    B4 v8C0;
    B4 v8BC;
    B4 v8B8;
    B4 v8B4;
    B4 v8B0;
    B4 v8AC;
    B4 v8A8;
    B4 v8A4;
    B4 v8A0;
    B4 v89C;
    B4 v898;
    B4 v894;
    B4 v890;
    B4 v88C;
    B4 v888;
    B4 v884;
    B4 v880;
    B4 v87C;
    B4 v878;
    B4 v874;
    B4 v870;
    B4 v86C;
    B4 v868;
    B4 v864;
    B4 v860;
    B4 v85C;
    B4 v858;
    B4 v854;
    B4 v850;
    B4 v84C;
    B4 v848;
    B4 v844;
    B4 v840;
    B4 v83C;
    B4 v838;
    B4 v834;
    B4 v830;
    B4 v82C;
    B4 v828;
    B4 v824;
    B4 v820;
    B4 v81C;
    B4 v818;
    B4 v814;
    B4 v810;
    B4 v80C;
    B4 v808;
    B4 v804;
    B4 v800;
    B4 v7FC;
    B4 v7F8;
    B4 v7F4;
    B4 v7F0;
    B4 v7EC;
    B4 v7E8;
    B4 v7E4;
    B4 v7E0;
    B4 v7DC;
    B4 v7D8;
    B4 v7D4;
    B4 v7D0;
    B4 v7CC;
    B4 v7C8;
    B4 v7C4;
    B4 v7C0;
    B4 v7BC;
    B4 v7B8;
    B4 v7B4;
    B4 v7B0;
    B4 v7AC;
    B4 v7A8;
    B4 v7A4;
    B4 v7A0;
    B4 v79C;
    B4 v798;
    B4 v794;
    B4 v790;
    B4 v78C;
    B4 v788;
    B4 v784;
    B4 v780;
    B4 v77C;
    B4 v778;
    B4 v774;
    B4 v770;
    B4 v76C;
    B4 v768;
    B4 v764;
    B4 v760;
    B4 v75C;
    B4 v758;
    B4 v754;
    B4 v750;
    B4 v74C;
    B4 v748;
    B4 v744;
    B4 v740;
    B4 v73C;
    B4 v738;
    B4 v734;
    B4 v730;
    B4 v72C;
    B4 v728;
    B4 v724;
    B4 v720;
    B4 v71C;
    B4 v718;
    B4 v714;
    B4 v710;
    B4 v70C;
    B4 v708;
    B4 v704;
    B4 v700;
    B4 v6FC;
    B4 v6F8;
    B4 v6F4;
    B4 v6F0;
    B4 v6EC;
    B4 v6E8;
    B4 v6E4;
    B4 v6E0;
    B4 v6DC;
    B4 v6D8;
    B4 v6D4;
    B4 v6D0;
    B4 v6CC;
    B4 v6C8;
    B4 v6C4;
    B4 v6C0;
    B4 v6BC;
    B4 v6B8;
    B4 v6B4;
    B4 v6B0;
    B4 v6AC;
    B4 v6A8;
    B4 v6A4;
    B4 v6A0;
    B4 v69C;
    B4 v698;
    B4 v694;
    B4 v690;
    B4 v68C;
    B4 v688;
    B4 v684;
    B8 v678;
    B8 v670;
    B8 v668;
    B8 v660;
    B8 v658;
    B8 v650;
    B8 v648;
    B8 v640;
    B8 v638;
    B8 v630;
    B8 v628;
    B8 v620;
    B8 v618;
    B8 v610;
    B8 v608;
    B8 v600;
    B8 v5F8;
    B8 v5F0;
    B8 v5E8;
    B8 v5E0;
    B8 v5D8;
    B8 v5D0;
    B8 v5C8;
    B8 v5C0;
    B8 v5B8;
    B8 v5B0;
    B8 v5A8;
    B8 v5A0;
    B8 v598;
    B8 v590;
    B8 v588;
    B8 v580;
    B8 v578;
    B8 v570;
    B8 v568;
    B8 v560;
    B8 v558;
    B8 v550;
    B8 v548;
    B8 v540;
    B8 v538;
    B8 v530;
    B8 v528;
    B8 v520;
    B8 v518;
    B8 v510;
    B8 v508;
    B8 v500;
    B8 v4F8;
    B8 v4F0;
    B8 v4E8;
    B8 v4E0;
    B8 v4D8;
    B8 v4D0;
    B8 v4C8;
    B8 v4C0;
    B8 v4B8;
    B8 v4B0;
    B8 v4A8;
    B8 v4A0;
    B8 v498;
    B8 v490;
    B8 v488;
    B8 v480;
    B8 v478;
    B8 v470;
    B8 v468;
    B8 v460;
    B8 v458;
    B8 v450;
    B8 v448;
    B8 v440;
    B8 v438;
    B8 v430;
    B8 v428;
    B8 v420;
    B8 v418;
    B8 v410;
    B8 v408;
    B8 v400;
    B8 v3F8;
    B8 v3F0;
    B8 v3E8;
    B8 v3E0;
    B8 v3D8;
    B8 v3D0;
    B8 v3C8;
    B8 v3C0;
    B8 v3B8;
    B8 v3B0;
    B8 v3A8;
    B8 v3A0;
    B8 v398;
    B8 v390;
    B8 v388;
    B8 v380;
    B8 v378;
    B8 v370;
    B8 v368;
    B8 v360;
    B8 v358;
    B8 v350;
    B8 v348;
    B8 v340;
    B8 v338;
    B8 v330;
    B8 v328;
    B8 v320;
    B8 v318;
    B8 v310;
    B8 v308;
    B8 v300;
    B8 v2F8;
    B8 v2F0;
    B8 v2E8;
    B8 v2E0;
    B8 v2D8;
    B8 v2D0;
    B8 v2C8;
    B8 v2C0;
    B8 v2B8;
    B8 v2B0;
    B8 v2A8;
    B8 v2A0;
    B8 v298;
    B8 v290;
    B8 v288;
    B8 v280;
    B8 v278;
    B8 v270;
    B8 v268;
    B8 v260;
    B8 v258;
    B8 v250;
    B8 v248;
    B8 v240;
    B8 v238;
    B8 v230;
    B8 v228;
    B8 v220;
    B8 v218;
    B8 v210;
    B8 v208;
    B8 v200;
    B8 v1F8;
    B8 v1F0;
    B8 v1E8;
    B8 v1E0;
    B8 v1D8;
    B8 v1D0;
    B8 v1C8;
    B8 v1C0;
    B8 v1B8;
    B8 v1B0;
    B8 v1A8;
    B8 v1A0;
    B8 v198;
    B8 v190;
    B8 v188;
    B8 v180;
    B8 v178;
    B8 v170;
    B8 v168;
    B8 v160;
    B8 v158;
    B8 v150;
    B8 v148;
    B8 v140;
    B8 v138;
    B8 v130;
    B8 v128;
    B8 v120;
    B8 v118;
    B8 v110;
    B8 v108;
    B8 v100;
    B8 vF8;
    B8 vF0;
    B8 vE8;
    B8 vE0;
    B8 vD8;
    B8 vD0;
    B8 vC8;
    B8 vC0;
    B8 vB8;
    B8 vB0;
    B8 vA8;
    B8 vA0;
    B8 v98;
    B8 v90;
    B8 v88;
    B8 v80;
    B8 v78;
    B8 v70;
    B8 v68;
    B8 v60;
    B8 v58;
    B8 v50;
    B8 v48;
    void* t1;
    void* t2;
    void* t3;
    void* t4;
    void* t5;
    void* t6;
    void* t7;
    void* t8;
    void* t9;
    void* t10;
    void* t11;
    void* t12;
    void* t13;
    void* t14;
    void* t15;
    void* t16;
    void* t17;
    void* t18;
    void* t19;
    void* t20;
    void* t21;
    void* t22;
    void* t23;
    void* t24;
    void* t25;
    void* t26;
    void* t27;
    void* t28;
    void* t29;
    void* t30;
    void* t31;
    void* t32;
    void* t33;
    void* t34;
    void* t35;
    void* t36;
    void* t37;
    void* t38;
    void* t39;
    void* t40;
    void* t41;
    void* t42;
    void* t43;
    void* t44;
    void* t45;
    void* t46;
    void* t47;
    void* t48;
    void* t49;
    void* t50;
    void* t51;
    void* t52;
    void* t53;
    void* t54;
    void* t55;
    void* t56;
    void* t57;
    void* t58;
    void* t59;
    void* t60;
    void* t61;
    void* t62;
    void* t63;
    void* t64;
    void* t65;
    void* t66;
    void* t67;
    void* t68;
    void* t69;
    void* t70;
    void* t71;
    void* t72;
    void* t73;
    void* t74;
    void* t75;
    void* t76;
    void* t77;
    void* t78;
    void* t79;
    void* t80;
    void* t81;
    void* t82;
    void* t83;
    void* t84;
    void* t85;
    void* t86;
    void* t87;
    void* t88;
    void* t89;
    void* t90;
    void* t91;
    void* t92;
    void* t93;
    void* t94;
    void* t95;
    void* t96;
    void* t97;
    void* t98;
    void* t99;
    void* t100;
    void* t101;
    void* t102;
    void* t103;
    void* t104;
    void* t105;
    void* t106;
    void* t107;
    void* t108;
    void* t109;
    void* t110;
    void* t111;
    void* t112;
    void* t113;
    void* t114;
    void* t115;
    void* t116;
    void* t117;
    void* t118;
    void* t119;
    void* t120;
    void* t121;
    void* t122;
    void* t123;
    void* t124;
    void* t125;
    void* t126;
    void* t127;
    void* t128;
    void* t129;
    void* t130;
    void* t131;
    void* t132;
    void* t133;
    void* t134;
    void* t135;
    void* t136;
    void* t137;
    void* t138;
    void* t139;
    void* t140;
    void* t141;
    void* t142;
    void* t143;
    void* t144;
    void* t145;
    void* t146;
    void* t147;
    void* t148;
    void* t149;
    void* t150;
    void* t151;
    void* t152;
    void* t153;
    void* t154;
    void* t155;
    void* t156;
    void* t157;
    void* t158;
    void* t159;
    void* t160;
    void* t161;
    void* t162;
    void* t163;
    void* t164;
    void* t165;
    void* t166;
    void* t167;
    void* t168;
    void* t169;
    void* t170;
    void* t171;
    void* t172;
    void* t173;
    void* t174;
    void* t175;
    void* t176;
    void* t177;
    void* t178;
    void* t179;
    void* t180;
    void* t181;
    void* t182;
    void* t183;
    void* t184;
    void* t185;
    void* t186;
    void* t187;
    void* t188;
    void* t189;
    void* t190;
    void* t191;
    void* t192;
    void* t193;
    void* t194;
    void* t195;
    void* t196;
    void* t197;
    void* t198;
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_int_eAxisOfMotion(&vABB0, cString16N_3_ctor_charP(&vAC00, "DATA_ID_StandTurn_Left"), p0, 1, 0);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v94C, p0, cString16N_3_ctor_charP(&vAC30, "animStandTurnLeft"), &vABB0);
    cSkaAnim_dtor(&vABB0, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier(&vAB00, cString16N_3_ctor_charP(&vAB50, "animStandTurnLeft"), p0, 3);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v948, p0, cString16N_3_ctor_charP(&vAB80, "animStandTurnRight"), &vAB00);
    cSkaAnim_dtor(&vAB00, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_bool_bool_etc_3(&vAA40, cString16N_3_ctor_charP(&vAAA0, "animStandTurnLeft"), p0, 0, 0, cEulerAngle_T_1_2_ctor_float_float_float(&vAA90, 0.0f, 0.0f, 0.0f), 1, 0, 0.0f, 8.0f, 0);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v944, p0, cString16N_3_ctor_charP(&vAAD0, "animStandTurnLeftSlow"), &vAA40);
    cSkaAnim_dtor(&vAA40, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier(&vA990, cString16N_3_ctor_charP(&vA9E0, "animStandTurnLeftSlow"), p0, 3);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v940, p0, cString16N_3_ctor_charP(&vAA10, "animStandTurnRightSlow"), &vA990);
    cSkaAnim_dtor(&vA990, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_int_eAxisOfMotion(&vA8E0, cString16N_3_ctor_charP(&vA930, "DATA_ID_CrouchTurn_Left"), p0, 1, 0);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v93C, p0, cString16N_3_ctor_charP(&vA960, "animCrouchTurnLeft"), &vA8E0);
    cSkaAnim_dtor(&vA8E0, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier(&vA830, cString16N_3_ctor_charP(&vA880, "animCrouchTurnLeft"), p0, 3);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v938, p0, cString16N_3_ctor_charP(&vA8B0, "animCrouchTurnRight"), &vA830);
    cSkaAnim_dtor(&vA830, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_bool_bool_etc_3(&vA770, cString16N_3_ctor_charP(&vA7D0, "animCrouchTurnLeft"), p0, 0, 0, cEulerAngle_T_1_2_ctor_float_float_float(&vA7C0, 0.0f, 0.0f, 0.0f), 1, 0, 0.0f, 8.0f, 0);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v934, p0, cString16N_3_ctor_charP(&vA800, "animCrouchTurnLeftSlow"), &vA770);
    cSkaAnim_dtor(&vA770, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier(&vA6C0, cString16N_3_ctor_charP(&vA710, "animCrouchTurnLeftSlow"), p0, 3);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v930, p0, cString16N_3_ctor_charP(&vA740, "animCrouchTurnRightSlow"), &vA6C0);
    cSkaAnim_dtor(&vA6C0, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_int_eAxisOfMotion(&vA610, cString16N_3_ctor_charP(&vA660, "DATA_ID_CombatWalkBack"), p0, 0, 2);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v92C, p0, cString16N_3_ctor_charP(&vA690, "animCombatWalk_Backward"), &vA610);
    cSkaAnim_dtor(&vA610, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_int_eAxisOfMotion(&vA560, cString16N_3_ctor_charP(&vA5B0, "DATA_ID_CombatJogBack"), p0, 0, 2);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v928, p0, cString16N_3_ctor_charP(&vA5E0, "animCombatJog_Backward_LookingLeft"), &vA560);
    cSkaAnim_dtor(&vA560, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier(&vA4B0, cString16N_3_ctor_charP(&vA500, "animCombatJog_Backward_LookingLeft"), p0, 3);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v924, p0, cString16N_3_ctor_charP(&vA530, "animCombatJog_Backward_LookingRight"), &vA4B0);
    cSkaAnim_dtor(&vA4B0, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_bool_bool_etc_3(&vA3F0, cString16N_3_ctor_charP(&vA450, "DATA_ID_CombatRunBack"), p0, 0, 1, cEulerAngle_T_1_2_ctor_float_float_float(&vA440, 0.0f, 0.0f, 0.0f), 0, 2, 0.5f, 1.0f, 0);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v920, p0, cString16N_3_ctor_charP(&vA480, "animCombatRun_Backward_LookingLeft"), &vA3F0);
    cSkaAnim_dtor(&vA3F0, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier(&vA340, cString16N_3_ctor_charP(&vA390, "animCombatRun_Backward_LookingLeft"), p0, 3);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v91C, p0, cString16N_3_ctor_charP(&vA3C0, "animCombatRun_Backward_LookingRight"), &vA340);
    cSkaAnim_dtor(&vA340, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_int_eAxisOfMotion(&vA290, cString16N_3_ctor_charP(&vA2E0, "DATA_ID_CombatWalk"), p0, 0, 2);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v918, p0, cString16N_3_ctor_charP(&vA310, "animCombatWalk_Forward"), &vA290);
    cSkaAnim_dtor(&vA290, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_int_eAxisOfMotion(&vA1E0, cString16N_3_ctor_charP(&vA230, "DATA_ID_CasualWalk"), p0, 0, 2);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v914, p0, cString16N_3_ctor_charP(&vA260, "animCasualWalk_Forward"), &vA1E0);
    cSkaAnim_dtor(&vA1E0, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_int_eAxisOfMotion(&vA130, cString16N_3_ctor_charP(&vA180, "DATA_ID_CombatJog"), p0, 0, 2);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v910, p0, cString16N_3_ctor_charP(&vA1B0, "animCombatJog_Forward"), &vA130);
    cSkaAnim_dtor(&vA130, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_int_eAxisOfMotion(&vA080, cString16N_3_ctor_charP(&vA0D0, "DATA_ID_CombatRun"), p0, 0, 2);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v90C, p0, cString16N_3_ctor_charP(&vA100, "animCombatRun_Forward"), &vA080);
    cSkaAnim_dtor(&vA080, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier(&v9FD0, cString16N_3_ctor_charP(&vA020, "animCombatWalk_Forward"), p0, 1);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v908, p0, cString16N_3_ctor_charP(&vA050, "animCombatWalk_BackwardDecel"), &v9FD0);
    cSkaAnim_dtor(&v9FD0, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier(&v9F20, cString16N_3_ctor_charP(&v9F70, "animCasualWalk_Forward"), p0, 1);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v904, p0, cString16N_3_ctor_charP(&v9FA0, "animCasualWalk_BackwardDecel"), &v9F20);
    cSkaAnim_dtor(&v9F20, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier(&v9E70, cString16N_3_ctor_charP(&v9EC0, "animCombatJog_Forward"), p0, 1);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v900, p0, cString16N_3_ctor_charP(&v9EF0, "animCombatJog_BackwardDecel"), &v9E70);
    cSkaAnim_dtor(&v9E70, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier(&v9DC0, cString16N_3_ctor_charP(&v9E10, "animCombatRun_Forward"), p0, 1);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v8FC, p0, cString16N_3_ctor_charP(&v9E40, "animCombatRun_BackwardDecel"), &v9DC0);
    cSkaAnim_dtor(&v9DC0, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier(&v9D10, cString16N_3_ctor_charP(&v9D60, "animCombatWalk_Backward"), p0, 1);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v8F8, p0, cString16N_3_ctor_charP(&v9D90, "animCombatWalk_ForwardDecel"), &v9D10);
    cSkaAnim_dtor(&v9D10, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier(&v9C60, cString16N_3_ctor_charP(&v9CB0, "animCombatJog_Backward_LookingLeft"), p0, 1);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v8F4, p0, cString16N_3_ctor_charP(&v9CE0, "animCombatJog_ForwardDecel_LookingLeft"), &v9C60);
    cSkaAnim_dtor(&v9C60, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier(&v9BB0, cString16N_3_ctor_charP(&v9C00, "animCombatJog_Backward_LookingRight"), p0, 1);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v8F0, p0, cString16N_3_ctor_charP(&v9C30, "animCombatJog_ForwardDecel_LookingRight"), &v9BB0);
    cSkaAnim_dtor(&v9BB0, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier(&v9B00, cString16N_3_ctor_charP(&v9B50, "animCombatRun_Backward_LookingLeft"), p0, 1);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v8EC, p0, cString16N_3_ctor_charP(&v9B80, "animCombatRun_ForwardDecel_LookingLeft"), &v9B00);
    cSkaAnim_dtor(&v9B00, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier(&v9A50, cString16N_3_ctor_charP(&v9AA0, "animCombatRun_Backward_LookingRight"), p0, 1);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v8E8, p0, cString16N_3_ctor_charP(&v9AD0, "animCombatRun_ForwardDecel_LookingRight"), &v9A50);
    cSkaAnim_dtor(&v9A50, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_int_eAxisOfMotion(&v99A0, cString16N_3_ctor_charP(&v99F0, "DATA_ID_CombatWalk_BackLeft"), p0, 0, 1);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v8E4, p0, cString16N_3_ctor_charP(&v9A20, "animCombatWalk_B_Left"), &v99A0);
    cSkaAnim_dtor(&v99A0, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_int_eAxisOfMotion(&v98F0, cString16N_3_ctor_charP(&v9940, "DATA_ID_CombatRun_BackLeft"), p0, 0, 1);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v8E0, p0, cString16N_3_ctor_charP(&v9970, "animCombatRun_B_Left"), &v98F0);
    cSkaAnim_dtor(&v98F0, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier(&v9840, cString16N_3_ctor_charP(&v9890, "animCombatWalk_B_Left"), p0, 1);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v8DC, p0, cString16N_3_ctor_charP(&v98C0, "animCombatWalk_F_RightDecel"), &v9840);
    cSkaAnim_dtor(&v9840, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier(&v9790, cString16N_3_ctor_charP(&v97E0, "animCombatRun_B_Left"), p0, 1);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v8D8, p0, cString16N_3_ctor_charP(&v9810, "animCombatRun_F_RightDecel"), &v9790);
    cSkaAnim_dtor(&v9790, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_int_eAxisOfMotion(&v96E0, cString16N_3_ctor_charP(&v9730, "DATA_ID_CombatWalk_Left"), p0, 0, 1);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v8D4, p0, cString16N_3_ctor_charP(&v9760, "animCombatWalk_F_Left"), &v96E0);
    cSkaAnim_dtor(&v96E0, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_bool_bool_etc_3(&v9620, cString16N_3_ctor_charP(&v9680, "DATA_ID_CombatRun_Right"), p0, 0, 1, cEulerAngle_T_1_2_ctor_float_float_float(&v9670, 0.0f, 0.0f, 0.0f), 0, 1, 0.5f, 1.0f, 0);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v8D0, p0, cString16N_3_ctor_charP(&v96B0, "animCombatRun_F_Left"), &v9620);
    cSkaAnim_dtor(&v9620, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier(&v9570, cString16N_3_ctor_charP(&v95C0, "animCombatWalk_F_Left"), p0, 1);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v8CC, p0, cString16N_3_ctor_charP(&v95F0, "animCombatWalk_B_RightDecel"), &v9570);
    cSkaAnim_dtor(&v9570, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_bool_bool_etc_3(&v94B0, cString16N_3_ctor_charP(&v9510, "animCombatRun_F_Left"), p0, 1, 0, cEulerAngle_T_1_2_ctor_float_float_float(&v9500, 0.0f, 0.0f, 0.0f), 0, 1, 0.0f, 1.5f, 0);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v8C8, p0, cString16N_3_ctor_charP(&v9540, "animCombatRun_B_RightDecel"), &v94B0);
    cSkaAnim_dtor(&v94B0, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier(&v9400, cString16N_3_ctor_charP(&v9450, "animCombatWalk_B_Left"), p0, 3);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v8C4, p0, cString16N_3_ctor_charP(&v9480, "animCombatWalk_B_Right"), &v9400);
    cSkaAnim_dtor(&v9400, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier(&v9350, cString16N_3_ctor_charP(&v93A0, "animCombatRun_B_Left"), p0, 3);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v8C0, p0, cString16N_3_ctor_charP(&v93D0, "animCombatRun_B_Right"), &v9350);
    cSkaAnim_dtor(&v9350, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier(&v92A0, cString16N_3_ctor_charP(&v92F0, "animCombatWalk_B_Right"), p0, 1);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v8BC, p0, cString16N_3_ctor_charP(&v9320, "animCombatWalk_F_LeftDecel"), &v92A0);
    cSkaAnim_dtor(&v92A0, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier(&v91F0, cString16N_3_ctor_charP(&v9240, "animCombatRun_B_Right"), p0, 1);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v8B8, p0, cString16N_3_ctor_charP(&v9270, "animCombatRun_F_LeftDecel"), &v91F0);
    cSkaAnim_dtor(&v91F0, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier(&v9140, cString16N_3_ctor_charP(&v9190, "animCombatWalk_F_Left"), p0, 3);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v8B4, p0, cString16N_3_ctor_charP(&v91C0, "animCombatWalk_F_Right"), &v9140);
    cSkaAnim_dtor(&v9140, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier(&v9090, cString16N_3_ctor_charP(&v90E0, "animCombatRun_F_Left"), p0, 3);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v8B0, p0, cString16N_3_ctor_charP(&v9110, "animCombatRun_F_Right"), &v9090);
    cSkaAnim_dtor(&v9090, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier(&v8FE0, cString16N_3_ctor_charP(&v9030, "animCombatWalk_F_Right"), p0, 1);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v8AC, p0, cString16N_3_ctor_charP(&v9060, "animCombatWalk_B_LeftDecel"), &v8FE0);
    cSkaAnim_dtor(&v8FE0, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_bool_bool_etc_3(&v8F20, cString16N_3_ctor_charP(&v8F80, "animCombatRun_F_Right"), p0, 1, 0, cEulerAngle_T_1_2_ctor_float_float_float(&v8F70, 0.0f, 0.0f, 0.0f), 0, 1, 0.0f, 1.5f, 0);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v8A8, p0, cString16N_3_ctor_charP(&v8FB0, "animCombatRun_B_LeftDecel"), &v8F20);
    cSkaAnim_dtor(&v8F20, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier_cEulerAngleTR_etc(&v8E60, cString16N_3_ctor_charP(&v8EC0, "animCombatWalk_F_Left"), p0, 4, cEulerAngle_T_1_2_ctor_float_float_float(&v8EB0, 0.0f, 0.0f, Deg2Rad(9e+01f)), 2);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v8A4, p0, cString16N_3_ctor_charP(&v8EF0, "animCombatWalk_Backward_TurnedAroundLeft"), &v8E60);
    cSkaAnim_dtor(&v8E60, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier_cEulerAngleTR_etc(&v8DA0, cString16N_3_ctor_charP(&v8E00, "animCombatWalk_F_Right"), p0, 4, cEulerAngle_T_1_2_ctor_float_float_float(&v8DF0, 0.0f, 0.0f, Deg2Rad(-9e+01f)), 2);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v8A0, p0, cString16N_3_ctor_charP(&v8E30, "animCombatWalk_Backward_TurnedAroundRight"), &v8DA0);
    cSkaAnim_dtor(&v8DA0, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_int_eAxisOfMotion(&v8CF0, cString16N_3_ctor_charP(&v8D40, "DATA_ID_StrafeRightForTurnAroundRunBackwards"), p0, 0, 2);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v89C, p0, cString16N_3_ctor_charP(&v8D70, "anim_StrafeRightForTurnAroundRightRunBackwards"), &v8CF0);
    cSkaAnim_dtor(&v8CF0, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_bool_bool_etc_3(&v8C30, cString16N_3_ctor_charP(&v8C90, "anim_StrafeRightForTurnAroundRightRunBackwards"), p0, 0, 1, cEulerAngle_T_1_2_ctor_float_float_float(&v8C80, 0.0f, 0.0f, Deg2Rad(9e+01f)), 0, 2, 0.5f, 1.0f, 0);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v898, p0, cString16N_3_ctor_charP(&v8CC0, "animCombatRun_Backward_TurnedAroundLeft"), &v8C30);
    cSkaAnim_dtor(&v8C30, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier_cEulerAngleTR_etc(&v8B70, cString16N_3_ctor_charP(&v8BD0, "anim_StrafeRightForTurnAroundRightRunBackwards"), p0, 4, cEulerAngle_T_1_2_ctor_float_float_float(&v8BC0, 0.0f, 0.0f, Deg2Rad(-9e+01f)), 2);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v894, p0, cString16N_3_ctor_charP(&v8C00, "animCombatRun_Backward_TurnedAroundRight"), &v8B70);
    cSkaAnim_dtor(&v8B70, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier_cEulerAngleTR_etc(&v8AB0, cString16N_3_ctor_charP(&v8B10, "animCombatWalk_F_LeftDecel"), p0, 4, cEulerAngle_T_1_2_ctor_float_float_float(&v8B00, 0.0f, 0.0f, Deg2Rad(9e+01f)), 2);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v890, p0, cString16N_3_ctor_charP(&v8B40, "animCombatWalk_BackwardDecel_TurnedAroundLeft"), &v8AB0);
    cSkaAnim_dtor(&v8AB0, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier_cEulerAngleTR_etc(&v89F0, cString16N_3_ctor_charP(&v8A50, "animCombatWalk_F_RightDecel"), p0, 4, cEulerAngle_T_1_2_ctor_float_float_float(&v8A40, 0.0f, 0.0f, Deg2Rad(-9e+01f)), 2);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v88C, p0, cString16N_3_ctor_charP(&v8A80, "animCombatWalk_BackwardDecel_TurnedAroundRight"), &v89F0);
    cSkaAnim_dtor(&v89F0, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier_cEulerAngleTR_etc(&v8930, cString16N_3_ctor_charP(&v8990, "animCombatRun_F_LeftDecel"), p0, 4, cEulerAngle_T_1_2_ctor_float_float_float(&v8980, 0.0f, 0.0f, Deg2Rad(9e+01f)), 2);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v888, p0, cString16N_3_ctor_charP(&v89C0, "animCombatRun_BackwardDecel_TurnedAroundLeft"), &v8930);
    cSkaAnim_dtor(&v8930, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier_cEulerAngleTR_etc(&v8870, cString16N_3_ctor_charP(&v88D0, "animCombatRun_F_RightDecel"), p0, 4, cEulerAngle_T_1_2_ctor_float_float_float(&v88C0, 0.0f, 0.0f, Deg2Rad(-9e+01f)), 2);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v884, p0, cString16N_3_ctor_charP(&v8900, "animCombatRun_BackwardDecel_TurnedAroundRight"), &v8870);
    cSkaAnim_dtor(&v8870, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier_cEulerAngleTR_etc(&v87B0, cString16N_3_ctor_charP(&v8810, "animCombatWalk_F_RightDecel"), p0, 4, cEulerAngle_T_1_2_ctor_float_float_float(&v8800, 0.0f, 0.0f, Deg2Rad(9e+01f)), 2);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v880, p0, cString16N_3_ctor_charP(&v8840, "anim_Slow_StrafeFwrd_AccelBack_FaceLeft"), &v87B0);
    cSkaAnim_dtor(&v87B0, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier_cEulerAngleTR_etc(&v86F0, cString16N_3_ctor_charP(&v8750, "animCombatRun_F_RightDecel"), p0, 4, cEulerAngle_T_1_2_ctor_float_float_float(&v8740, 0.0f, 0.0f, Deg2Rad(9e+01f)), 2);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v87C, p0, cString16N_3_ctor_charP(&v8780, "anim_Fast_StrafeFwrd_AccelBack_FaceLeft"), &v86F0);
    cSkaAnim_dtor(&v86F0, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier_cEulerAngleTR_etc(&v8630, cString16N_3_ctor_charP(&v8690, "animCombatWalk_F_LeftDecel"), p0, 4, cEulerAngle_T_1_2_ctor_float_float_float(&v8680, 0.0f, 0.0f, Deg2Rad(-9e+01f)), 2);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v878, p0, cString16N_3_ctor_charP(&v86C0, "anim_Slow_StrafeFwrd_AccelBack_FaceRght"), &v8630);
    cSkaAnim_dtor(&v8630, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier_cEulerAngleTR_etc(&v8570, cString16N_3_ctor_charP(&v85D0, "animCombatRun_F_LeftDecel"), p0, 4, cEulerAngle_T_1_2_ctor_float_float_float(&v85C0, 0.0f, 0.0f, Deg2Rad(-9e+01f)), 2);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v874, p0, cString16N_3_ctor_charP(&v8600, "anim_Fast_StrafeFwrd_AccelBack_FaceRght"), &v8570);
    cSkaAnim_dtor(&v8570, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier_cEulerAngleTR_etc(&v84B0, cString16N_3_ctor_charP(&v8510, "animCombatWalk_F_Right"), p0, 4, cEulerAngle_T_1_2_ctor_float_float_float(&v8500, 0.0f, 0.0f, Deg2Rad(9e+01f)), 2);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v870, p0, cString16N_3_ctor_charP(&v8540, "anim_Slow_StrafeFwrd_AccelFwrd_FaceLeft"), &v84B0);
    cSkaAnim_dtor(&v84B0, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier_cEulerAngleTR_etc(&v83F0, cString16N_3_ctor_charP(&v8450, "animCombatRun_F_Right"), p0, 4, cEulerAngle_T_1_2_ctor_float_float_float(&v8440, 0.0f, 0.0f, Deg2Rad(9e+01f)), 2);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v86C, p0, cString16N_3_ctor_charP(&v8480, "anim_Fast_StrafeFwrd_AccelFwrd_FaceLeft"), &v83F0);
    cSkaAnim_dtor(&v83F0, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier_cEulerAngleTR_etc(&v8330, cString16N_3_ctor_charP(&v8390, "animCombatWalk_F_Left"), p0, 4, cEulerAngle_T_1_2_ctor_float_float_float(&v8380, 0.0f, 0.0f, Deg2Rad(-9e+01f)), 2);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v868, p0, cString16N_3_ctor_charP(&v83C0, "anim_Slow_StrafeFwrd_AccelFwrd_FaceRght"), &v8330);
    cSkaAnim_dtor(&v8330, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier_cEulerAngleTR_etc(&v8270, cString16N_3_ctor_charP(&v82D0, "animCombatRun_F_Left"), p0, 4, cEulerAngle_T_1_2_ctor_float_float_float(&v82C0, 0.0f, 0.0f, Deg2Rad(-9e+01f)), 2);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v864, p0, cString16N_3_ctor_charP(&v8300, "anim_Fast_StrafeFwrd_AccelFwrd_FaceRght"), &v8270);
    cSkaAnim_dtor(&v8270, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier_cEulerAngleTR_etc(&v81B0, cString16N_3_ctor_charP(&v8210, "animCombatWalk_B_Left"), p0, 4, cEulerAngle_T_1_2_ctor_float_float_float(&v8200, 0.0f, 0.0f, Deg2Rad(9e+01f)), 2);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v860, p0, cString16N_3_ctor_charP(&v8240, "anim_Slow_ReverseStrafeBack_AccelBack_FaceLeft"), &v81B0);
    cSkaAnim_dtor(&v81B0, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier_cEulerAngleTR_etc(&v80F0, cString16N_3_ctor_charP(&v8150, "animCombatRun_B_Left"), p0, 4, cEulerAngle_T_1_2_ctor_float_float_float(&v8140, 0.0f, 0.0f, Deg2Rad(9e+01f)), 2);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v85C, p0, cString16N_3_ctor_charP(&v8180, "anim_Fast_ReverseStrafeBack_AccelBack_FaceLeft"), &v80F0);
    cSkaAnim_dtor(&v80F0, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier_cEulerAngleTR_etc(&v8030, cString16N_3_ctor_charP(&v8090, "animCombatWalk_B_Right"), p0, 4, cEulerAngle_T_1_2_ctor_float_float_float(&v8080, 0.0f, 0.0f, Deg2Rad(-9e+01f)), 2);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v858, p0, cString16N_3_ctor_charP(&v80C0, "anim_Slow_ReverseStrafeBack_AccelBack_FaceRght"), &v8030);
    cSkaAnim_dtor(&v8030, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier_cEulerAngleTR_etc(&v7F70, cString16N_3_ctor_charP(&v7FD0, "animCombatRun_B_Right"), p0, 4, cEulerAngle_T_1_2_ctor_float_float_float(&v7FC0, 0.0f, 0.0f, Deg2Rad(-9e+01f)), 2);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v854, p0, cString16N_3_ctor_charP(&v8000, "anim_Fast_ReverseStrafeBack_AccelBack_FaceRght"), &v7F70);
    cSkaAnim_dtor(&v7F70, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier_cEulerAngleTR_etc(&v7EB0, cString16N_3_ctor_charP(&v7F10, "animCombatWalk_B_LeftDecel"), p0, 4, cEulerAngle_T_1_2_ctor_float_float_float(&v7F00, 0.0f, 0.0f, Deg2Rad(9e+01f)), 2);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v850, p0, cString16N_3_ctor_charP(&v7F40, "anim_Slow_ReverseStrafeBack_AccelFwrd_FaceLeft"), &v7EB0);
    cSkaAnim_dtor(&v7EB0, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier_cEulerAngleTR_etc(&v7DF0, cString16N_3_ctor_charP(&v7E50, "animCombatRun_B_LeftDecel"), p0, 4, cEulerAngle_T_1_2_ctor_float_float_float(&v7E40, 0.0f, 0.0f, Deg2Rad(9e+01f)), 2);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v84C, p0, cString16N_3_ctor_charP(&v7E80, "anim_Fast_ReverseStrafeBack_AccelFwrd_FaceLeft"), &v7DF0);
    cSkaAnim_dtor(&v7DF0, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier_cEulerAngleTR_etc(&v7D30, cString16N_3_ctor_charP(&v7D90, "animCombatWalk_B_RightDecel"), p0, 4, cEulerAngle_T_1_2_ctor_float_float_float(&v7D80, 0.0f, 0.0f, Deg2Rad(-9e+01f)), 2);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v848, p0, cString16N_3_ctor_charP(&v7DC0, "anim_Slow_ReverseStrafeBack_AccelFwrd_FaceRght"), &v7D30);
    cSkaAnim_dtor(&v7D30, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier_cEulerAngleTR_etc(&v7C70, cString16N_3_ctor_charP(&v7CD0, "animCombatRun_B_RightDecel"), p0, 4, cEulerAngle_T_1_2_ctor_float_float_float(&v7CC0, 0.0f, 0.0f, Deg2Rad(-9e+01f)), 2);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v844, p0, cString16N_3_ctor_charP(&v7D00, "anim_Fast_ReverseStrafeBack_AccelFwrd_FaceRght"), &v7C70);
    cSkaAnim_dtor(&v7C70, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v7C30);
    cSkaBlendSequenceExtents_ctor_float_float(&v678, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v7BF0, cString16N_3_ctor_charP(&v7C00, "animCasualWalk_Forward"), p0, &v678);
    cSkaBlendSequenceExtents_ctor_float_float(&v670, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v7BB0, cString16N_3_ctor_charP(&v7BC0, "animCombatWalk_Forward"), p0, &v670);
    t1 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v7C30, &v7BF0);
    t2 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t1, &v7BB0);
    cQuaternion_GetIdentity(&v7BA0);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v7B60, 12, t2, 0, 0, &v7BA0);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v840, p0, cString16N_3_ctor_charP(&v7C40, "sliderCasualOrCombatWalk_Forward"), &v7B60);
    cSkaSlider_dtor(&v7B60, -1);
    cSkaBlendSequenceItem_dtor(&v7BB0, -1);
    cSkaBlendSequenceExtents_dtor(&v670, -1);
    cSkaBlendSequenceItem_dtor(&v7BF0, -1);
    cSkaBlendSequenceExtents_dtor(&v678, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v7C30, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v7B20);
    cSkaBlendSequenceExtents_ctor_float_float(&v668, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v7AE0, cString16N_3_ctor_charP(&v7AF0, "animCasualWalk_BackwardDecel"), p0, &v668);
    cSkaBlendSequenceExtents_ctor_float_float(&v660, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v7AA0, cString16N_3_ctor_charP(&v7AB0, "animCombatWalk_BackwardDecel"), p0, &v660);
    t3 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v7B20, &v7AE0);
    t4 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t3, &v7AA0);
    cQuaternion_GetIdentity(&v7A90);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v7A50, 12, t4, 0, 0, &v7A90);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v83C, p0, cString16N_3_ctor_charP(&v7B30, "sliderCasualOrCombatWalk_BackwardDecel"), &v7A50);
    cSkaSlider_dtor(&v7A50, -1);
    cSkaBlendSequenceItem_dtor(&v7AA0, -1);
    cSkaBlendSequenceExtents_dtor(&v660, -1);
    cSkaBlendSequenceItem_dtor(&v7AE0, -1);
    cSkaBlendSequenceExtents_dtor(&v668, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v7B20, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v7A10);
    cSkaBlendSequenceExtents_ctor_float_float(&v658, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v79D0, cString16N_3_ctor_charP(&v79E0, "animCombatWalk_Backward"), p0, &v658);
    cSkaBlendSequenceExtents_ctor_float_float(&v650, 0.5f, 0.5f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v7990, cString16N_3_ctor_charP(&v79A0, "animCombatJog_Backward_LookingLeft"), p0, &v650);
    cSkaBlendSequenceExtents_ctor_float_float(&v648, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v7950, cString16N_3_ctor_charP(&v7960, "animCombatJog_Backward_LookingLeft"), p0, &v648);
    t5 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v7A10, &v79D0);
    t6 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t5, &v7990);
    t7 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t6, &v7950);
    cQuaternion_GetIdentity(&v7940);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v7900, 2, t7, 0, 0, &v7940);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v838, p0, cString16N_3_ctor_charP(&v7A20, "sliderCombat_BL_Backward_AccelBackward"), &v7900);
    cSkaSlider_dtor(&v7900, -1);
    cSkaBlendSequenceItem_dtor(&v7950, -1);
    cSkaBlendSequenceExtents_dtor(&v648, -1);
    cSkaBlendSequenceItem_dtor(&v7990, -1);
    cSkaBlendSequenceExtents_dtor(&v650, -1);
    cSkaBlendSequenceItem_dtor(&v79D0, -1);
    cSkaBlendSequenceExtents_dtor(&v658, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v7A10, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v78C0);
    cSkaBlendSequenceExtents_ctor_float_float(&v640, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v7880, cString16N_3_ctor_charP(&v7890, "animCombatWalk_Backward"), p0, &v640);
    cSkaBlendSequenceExtents_ctor_float_float(&v638, 0.5f, 0.5f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v7840, cString16N_3_ctor_charP(&v7850, "animCombatJog_Backward_LookingRight"), p0, &v638);
    cSkaBlendSequenceExtents_ctor_float_float(&v630, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v7800, cString16N_3_ctor_charP(&v7810, "animCombatJog_Backward_LookingRight"), p0, &v630);
    t8 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v78C0, &v7880);
    t9 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t8, &v7840);
    t10 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t9, &v7800);
    cQuaternion_GetIdentity(&v77F0);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v77B0, 2, t10, 0, 0, &v77F0);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v834, p0, cString16N_3_ctor_charP(&v78D0, "sliderCombat_BR_Backward_AccelBackward"), &v77B0);
    cSkaSlider_dtor(&v77B0, -1);
    cSkaBlendSequenceItem_dtor(&v7800, -1);
    cSkaBlendSequenceExtents_dtor(&v630, -1);
    cSkaBlendSequenceItem_dtor(&v7840, -1);
    cSkaBlendSequenceExtents_dtor(&v638, -1);
    cSkaBlendSequenceItem_dtor(&v7880, -1);
    cSkaBlendSequenceExtents_dtor(&v640, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v78C0, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v7770);
    cSkaBlendSequenceExtents_ctor_float_float(&v628, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v7730, cString16N_3_ctor_charP(&v7740, "animCombatWalk_Backward"), p0, &v628);
    cSkaBlendSequenceExtents_ctor_float_float(&v620, 0.5f, 0.5f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v76F0, cString16N_3_ctor_charP(&v7700, "animCombatJog_BackwardDecel"), p0, &v620);
    cSkaBlendSequenceExtents_ctor_float_float(&v618, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v76B0, cString16N_3_ctor_charP(&v76C0, "animCombatJog_BackwardDecel"), p0, &v618);
    t11 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v7770, &v7730);
    t12 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t11, &v76F0);
    t13 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t12, &v76B0);
    cQuaternion_GetIdentity(&v76A0);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v7660, 2, t13, 0, 0, &v76A0);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v830, p0, cString16N_3_ctor_charP(&v7780, "sliderCombat_BL_Backward_AccelForward"), &v7660);
    cSkaSlider_dtor(&v7660, -1);
    cSkaBlendSequenceItem_dtor(&v76B0, -1);
    cSkaBlendSequenceExtents_dtor(&v618, -1);
    cSkaBlendSequenceItem_dtor(&v76F0, -1);
    cSkaBlendSequenceExtents_dtor(&v620, -1);
    cSkaBlendSequenceItem_dtor(&v7730, -1);
    cSkaBlendSequenceExtents_dtor(&v628, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v7770, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v7620);
    cSkaBlendSequenceExtents_ctor_float_float(&v610, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v75E0, cString16N_3_ctor_charP(&v75F0, "animCombatWalk_Backward"), p0, &v610);
    cSkaBlendSequenceExtents_ctor_float_float(&v608, 0.5f, 0.5f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v75A0, cString16N_3_ctor_charP(&v75B0, "animCombatJog_BackwardDecel"), p0, &v608);
    cSkaBlendSequenceExtents_ctor_float_float(&v600, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v7560, cString16N_3_ctor_charP(&v7570, "animCombatJog_BackwardDecel"), p0, &v600);
    t14 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v7620, &v75E0);
    t15 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t14, &v75A0);
    t16 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t15, &v7560);
    cQuaternion_GetIdentity(&v7550);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v7510, 2, t16, 0, 0, &v7550);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v82C, p0, cString16N_3_ctor_charP(&v7630, "sliderCombat_BR_Backward_AccelForward"), &v7510);
    cSkaSlider_dtor(&v7510, -1);
    cSkaBlendSequenceItem_dtor(&v7560, -1);
    cSkaBlendSequenceExtents_dtor(&v600, -1);
    cSkaBlendSequenceItem_dtor(&v75A0, -1);
    cSkaBlendSequenceExtents_dtor(&v608, -1);
    cSkaBlendSequenceItem_dtor(&v75E0, -1);
    cSkaBlendSequenceExtents_dtor(&v610, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v7620, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v74D0);
    cSkaBlendSequenceExtents_ctor_float_float(&v5F8, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v7490, cString16N_3_ctor_charP(&v74A0, "animCombatWalk_Backward_TurnedAroundLeft"), p0, &v5F8);
    cSkaBlendSequenceExtents_ctor_float_float(&v5F0, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v7450, cString16N_3_ctor_charP(&v7460, "animCombatRun_Backward_TurnedAroundLeft"), p0, &v5F0);
    t17 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v74D0, &v7490);
    t18 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t17, &v7450);
    cQuaternion_GetIdentity(&v7440);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v7400, 2, t18, 0, 0, &v7440);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v828, p0, cString16N_3_ctor_charP(&v74E0, "slider_BL_Backward_AccelBackward_TurnedAround"), &v7400);
    cSkaSlider_dtor(&v7400, -1);
    cSkaBlendSequenceItem_dtor(&v7450, -1);
    cSkaBlendSequenceExtents_dtor(&v5F0, -1);
    cSkaBlendSequenceItem_dtor(&v7490, -1);
    cSkaBlendSequenceExtents_dtor(&v5F8, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v74D0, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v73C0);
    cSkaBlendSequenceExtents_ctor_float_float(&v5E8, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v7380, cString16N_3_ctor_charP(&v7390, "animCombatWalk_Backward_TurnedAroundRight"), p0, &v5E8);
    cSkaBlendSequenceExtents_ctor_float_float(&v5E0, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v7340, cString16N_3_ctor_charP(&v7350, "animCombatRun_Backward_TurnedAroundRight"), p0, &v5E0);
    t19 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v73C0, &v7380);
    t20 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t19, &v7340);
    cQuaternion_GetIdentity(&v7330);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v72F0, 2, t20, 0, 0, &v7330);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v824, p0, cString16N_3_ctor_charP(&v73D0, "slider_BR_Backward_AccelBackward_TurnedAround"), &v72F0);
    cSkaSlider_dtor(&v72F0, -1);
    cSkaBlendSequenceItem_dtor(&v7340, -1);
    cSkaBlendSequenceExtents_dtor(&v5E0, -1);
    cSkaBlendSequenceItem_dtor(&v7380, -1);
    cSkaBlendSequenceExtents_dtor(&v5E8, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v73C0, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v72B0);
    cSkaBlendSequenceExtents_ctor_float_float(&v5D8, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v7270, cString16N_3_ctor_charP(&v7280, "animCombatWalk_Backward_TurnedAroundLeft"), p0, &v5D8);
    cSkaBlendSequenceExtents_ctor_float_float(&v5D0, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v7230, cString16N_3_ctor_charP(&v7240, "animCombatRun_BackwardDecel_TurnedAroundLeft"), p0, &v5D0);
    t21 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v72B0, &v7270);
    t22 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t21, &v7230);
    cQuaternion_GetIdentity(&v7220);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v71E0, 2, t22, 0, 0, &v7220);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v820, p0, cString16N_3_ctor_charP(&v72C0, "slider_BL_Backward_AccelForward_TurnedAround"), &v71E0);
    cSkaSlider_dtor(&v71E0, -1);
    cSkaBlendSequenceItem_dtor(&v7230, -1);
    cSkaBlendSequenceExtents_dtor(&v5D0, -1);
    cSkaBlendSequenceItem_dtor(&v7270, -1);
    cSkaBlendSequenceExtents_dtor(&v5D8, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v72B0, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v71A0);
    cSkaBlendSequenceExtents_ctor_float_float(&v5C8, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v7160, cString16N_3_ctor_charP(&v7170, "animCombatWalk_Backward_TurnedAroundRight"), p0, &v5C8);
    cSkaBlendSequenceExtents_ctor_float_float(&v5C0, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v7120, cString16N_3_ctor_charP(&v7130, "animCombatRun_BackwardDecel_TurnedAroundRight"), p0, &v5C0);
    t23 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v71A0, &v7160);
    t24 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t23, &v7120);
    cQuaternion_GetIdentity(&v7110);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v70D0, 2, t24, 0, 0, &v7110);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v81C, p0, cString16N_3_ctor_charP(&v71B0, "slider_BR_Backward_AccelForward_TurnedAround"), &v70D0);
    cSkaSlider_dtor(&v70D0, -1);
    cSkaBlendSequenceItem_dtor(&v7120, -1);
    cSkaBlendSequenceExtents_dtor(&v5C0, -1);
    cSkaBlendSequenceItem_dtor(&v7160, -1);
    cSkaBlendSequenceExtents_dtor(&v5C8, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v71A0, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v7090);
    cSkaBlendSequenceExtents_ctor_float_float(&v5B8, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v7050, cString16N_3_ctor_charP(&v7060, "anim_Slow_StrafeFwrd_AccelBack_FaceLeft"), p0, &v5B8);
    cSkaBlendSequenceExtents_ctor_float_float(&v5B0, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v7010, cString16N_3_ctor_charP(&v7020, "anim_Fast_StrafeFwrd_AccelBack_FaceLeft"), p0, &v5B0);
    t25 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v7090, &v7050);
    t26 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t25, &v7010);
    cQuaternion_GetIdentity(&v7000);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v6FC0, 2, t26, 0, 0, &v7000);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v818, p0, cString16N_3_ctor_charP(&v70A0, "slider_StrafeFwrd_AccelBack_FaceLeft"), &v6FC0);
    cSkaSlider_dtor(&v6FC0, -1);
    cSkaBlendSequenceItem_dtor(&v7010, -1);
    cSkaBlendSequenceExtents_dtor(&v5B0, -1);
    cSkaBlendSequenceItem_dtor(&v7050, -1);
    cSkaBlendSequenceExtents_dtor(&v5B8, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v7090, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v6F80);
    cSkaBlendSequenceExtents_ctor_float_float(&v5A8, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v6F40, cString16N_3_ctor_charP(&v6F50, "anim_Slow_StrafeFwrd_AccelBack_FaceRght"), p0, &v5A8);
    cSkaBlendSequenceExtents_ctor_float_float(&v5A0, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v6F00, cString16N_3_ctor_charP(&v6F10, "anim_Fast_StrafeFwrd_AccelBack_FaceRght"), p0, &v5A0);
    t27 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v6F80, &v6F40);
    t28 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t27, &v6F00);
    cQuaternion_GetIdentity(&v6EF0);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v6EB0, 2, t28, 0, 0, &v6EF0);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v814, p0, cString16N_3_ctor_charP(&v6F90, "slider_StrafeFwrd_AccelBack_FaceRght"), &v6EB0);
    cSkaSlider_dtor(&v6EB0, -1);
    cSkaBlendSequenceItem_dtor(&v6F00, -1);
    cSkaBlendSequenceExtents_dtor(&v5A0, -1);
    cSkaBlendSequenceItem_dtor(&v6F40, -1);
    cSkaBlendSequenceExtents_dtor(&v5A8, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v6F80, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v6E70);
    cSkaBlendSequenceExtents_ctor_float_float(&v598, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v6E30, cString16N_3_ctor_charP(&v6E40, "anim_Slow_StrafeFwrd_AccelFwrd_FaceLeft"), p0, &v598);
    cSkaBlendSequenceExtents_ctor_float_float(&v590, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v6DF0, cString16N_3_ctor_charP(&v6E00, "anim_Fast_StrafeFwrd_AccelFwrd_FaceLeft"), p0, &v590);
    t29 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v6E70, &v6E30);
    t30 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t29, &v6DF0);
    cQuaternion_GetIdentity(&v6DE0);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v6DA0, 2, t30, 0, 0, &v6DE0);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v810, p0, cString16N_3_ctor_charP(&v6E80, "slider_StrafeFwrd_AccelFwrd_FaceLeft"), &v6DA0);
    cSkaSlider_dtor(&v6DA0, -1);
    cSkaBlendSequenceItem_dtor(&v6DF0, -1);
    cSkaBlendSequenceExtents_dtor(&v590, -1);
    cSkaBlendSequenceItem_dtor(&v6E30, -1);
    cSkaBlendSequenceExtents_dtor(&v598, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v6E70, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v6D60);
    cSkaBlendSequenceExtents_ctor_float_float(&v588, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v6D20, cString16N_3_ctor_charP(&v6D30, "anim_Slow_StrafeFwrd_AccelFwrd_FaceRght"), p0, &v588);
    cSkaBlendSequenceExtents_ctor_float_float(&v580, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v6CE0, cString16N_3_ctor_charP(&v6CF0, "anim_Fast_StrafeFwrd_AccelFwrd_FaceRght"), p0, &v580);
    t31 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v6D60, &v6D20);
    t32 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t31, &v6CE0);
    cQuaternion_GetIdentity(&v6CD0);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v6C90, 2, t32, 0, 0, &v6CD0);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v80C, p0, cString16N_3_ctor_charP(&v6D70, "slider_StrafeFwrd_AccelFwrd_FaceRght"), &v6C90);
    cSkaSlider_dtor(&v6C90, -1);
    cSkaBlendSequenceItem_dtor(&v6CE0, -1);
    cSkaBlendSequenceExtents_dtor(&v580, -1);
    cSkaBlendSequenceItem_dtor(&v6D20, -1);
    cSkaBlendSequenceExtents_dtor(&v588, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v6D60, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v6C50);
    cSkaBlendSequenceExtents_ctor_float_float(&v578, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v6C10, cString16N_3_ctor_charP(&v6C20, "anim_Slow_ReverseStrafeBack_AccelBack_FaceLeft"), p0, &v578);
    cSkaBlendSequenceExtents_ctor_float_float(&v570, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v6BD0, cString16N_3_ctor_charP(&v6BE0, "anim_Fast_ReverseStrafeBack_AccelBack_FaceLeft"), p0, &v570);
    t33 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v6C50, &v6C10);
    t34 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t33, &v6BD0);
    cQuaternion_GetIdentity(&v6BC0);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v6B80, 2, t34, 0, 0, &v6BC0);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v808, p0, cString16N_3_ctor_charP(&v6C60, "slider_ReverseStrafeBack_AccelBack_FaceLeft"), &v6B80);
    cSkaSlider_dtor(&v6B80, -1);
    cSkaBlendSequenceItem_dtor(&v6BD0, -1);
    cSkaBlendSequenceExtents_dtor(&v570, -1);
    cSkaBlendSequenceItem_dtor(&v6C10, -1);
    cSkaBlendSequenceExtents_dtor(&v578, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v6C50, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v6B40);
    cSkaBlendSequenceExtents_ctor_float_float(&v568, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v6B00, cString16N_3_ctor_charP(&v6B10, "anim_Slow_ReverseStrafeBack_AccelBack_FaceRght"), p0, &v568);
    cSkaBlendSequenceExtents_ctor_float_float(&v560, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v6AC0, cString16N_3_ctor_charP(&v6AD0, "anim_Fast_ReverseStrafeBack_AccelBack_FaceRght"), p0, &v560);
    t35 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v6B40, &v6B00);
    t36 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t35, &v6AC0);
    cQuaternion_GetIdentity(&v6AB0);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v6A70, 2, t36, 0, 0, &v6AB0);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v804, p0, cString16N_3_ctor_charP(&v6B50, "slider_ReverseStrafeBack_AccelBack_FaceRght"), &v6A70);
    cSkaSlider_dtor(&v6A70, -1);
    cSkaBlendSequenceItem_dtor(&v6AC0, -1);
    cSkaBlendSequenceExtents_dtor(&v560, -1);
    cSkaBlendSequenceItem_dtor(&v6B00, -1);
    cSkaBlendSequenceExtents_dtor(&v568, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v6B40, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v6A30);
    cSkaBlendSequenceExtents_ctor_float_float(&v558, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v69F0, cString16N_3_ctor_charP(&v6A00, "anim_Slow_ReverseStrafeBack_AccelFwrd_FaceLeft"), p0, &v558);
    cSkaBlendSequenceExtents_ctor_float_float(&v550, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v69B0, cString16N_3_ctor_charP(&v69C0, "anim_Fast_ReverseStrafeBack_AccelFwrd_FaceLeft"), p0, &v550);
    t37 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v6A30, &v69F0);
    t38 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t37, &v69B0);
    cQuaternion_GetIdentity(&v69A0);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v6960, 2, t38, 0, 0, &v69A0);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v800, p0, cString16N_3_ctor_charP(&v6A40, "slider_ReverseStrafeBack_AccelFwrd_FaceLeft"), &v6960);
    cSkaSlider_dtor(&v6960, -1);
    cSkaBlendSequenceItem_dtor(&v69B0, -1);
    cSkaBlendSequenceExtents_dtor(&v550, -1);
    cSkaBlendSequenceItem_dtor(&v69F0, -1);
    cSkaBlendSequenceExtents_dtor(&v558, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v6A30, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v6920);
    cSkaBlendSequenceExtents_ctor_float_float(&v548, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v68E0, cString16N_3_ctor_charP(&v68F0, "anim_Slow_ReverseStrafeBack_AccelFwrd_FaceRght"), p0, &v548);
    cSkaBlendSequenceExtents_ctor_float_float(&v540, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v68A0, cString16N_3_ctor_charP(&v68B0, "anim_Fast_ReverseStrafeBack_AccelFwrd_FaceRght"), p0, &v540);
    t39 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v6920, &v68E0);
    t40 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t39, &v68A0);
    cQuaternion_GetIdentity(&v6890);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v6850, 2, t40, 0, 0, &v6890);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v7FC, p0, cString16N_3_ctor_charP(&v6930, "slider_ReverseStrafeBack_AccelFwrd_FaceRght"), &v6850);
    cSkaSlider_dtor(&v6850, -1);
    cSkaBlendSequenceItem_dtor(&v68A0, -1);
    cSkaBlendSequenceExtents_dtor(&v540, -1);
    cSkaBlendSequenceItem_dtor(&v68E0, -1);
    cSkaBlendSequenceExtents_dtor(&v548, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v6920, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v6810);
    cSkaBlendSequenceExtents_ctor_float_float(&v538, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v67D0, cString16N_3_ctor_charP(&v67E0, "sliderCasualOrCombatWalk_Forward"), p0, &v538);
    cSkaBlendSequenceExtents_ctor_float_float(&v530, 0.5f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v6790, cString16N_3_ctor_charP(&v67A0, "animCombatJog_ForwardDecel_LookingLeft"), p0, &v530);
    t41 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v6810, &v67D0);
    t42 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t41, &v6790);
    cQuaternion_GetIdentity(&v6780);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v6740, 2, t42, 0, 0, &v6780);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v7F8, p0, cString16N_3_ctor_charP(&v6820, "sliderCombat_FL_Forward_AccelBackward"), &v6740);
    cSkaSlider_dtor(&v6740, -1);
    cSkaBlendSequenceItem_dtor(&v6790, -1);
    cSkaBlendSequenceExtents_dtor(&v530, -1);
    cSkaBlendSequenceItem_dtor(&v67D0, -1);
    cSkaBlendSequenceExtents_dtor(&v538, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v6810, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v6700);
    cSkaBlendSequenceExtents_ctor_float_float(&v528, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v66C0, cString16N_3_ctor_charP(&v66D0, "sliderCasualOrCombatWalk_Forward"), p0, &v528);
    cSkaBlendSequenceExtents_ctor_float_float(&v520, 0.5f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v6680, cString16N_3_ctor_charP(&v6690, "animCombatJog_ForwardDecel_LookingRight"), p0, &v520);
    t43 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v6700, &v66C0);
    t44 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t43, &v6680);
    cQuaternion_GetIdentity(&v6670);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v6630, 2, t44, 0, 0, &v6670);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v7F4, p0, cString16N_3_ctor_charP(&v6710, "sliderCombat_FR_Forward_AccelBackward"), &v6630);
    cSkaSlider_dtor(&v6630, -1);
    cSkaBlendSequenceItem_dtor(&v6680, -1);
    cSkaBlendSequenceExtents_dtor(&v520, -1);
    cSkaBlendSequenceItem_dtor(&v66C0, -1);
    cSkaBlendSequenceExtents_dtor(&v528, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v6700, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v65F0);
    cSkaBlendSequenceExtents_ctor_float_float(&v518, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v65B0, cString16N_3_ctor_charP(&v65C0, "sliderCasualOrCombatWalk_Forward"), p0, &v518);
    cSkaBlendSequenceExtents_ctor_float_float(&v510, 0.5f, 0.5f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v6570, cString16N_3_ctor_charP(&v6580, "animCombatJog_Forward"), p0, &v510);
    cSkaBlendSequenceExtents_ctor_float_float(&v508, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v6530, cString16N_3_ctor_charP(&v6540, "animCombatRun_Forward"), p0, &v508);
    t45 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v65F0, &v65B0);
    t46 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t45, &v6570);
    t47 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t46, &v6530);
    cQuaternion_GetIdentity(&v6520);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v64E0, 2, t47, 0, 0, &v6520);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v7F0, p0, cString16N_3_ctor_charP(&v6600, "sliderCombat_FL_Forward_AccelForward"), &v64E0);
    cSkaSlider_dtor(&v64E0, -1);
    cSkaBlendSequenceItem_dtor(&v6530, -1);
    cSkaBlendSequenceExtents_dtor(&v508, -1);
    cSkaBlendSequenceItem_dtor(&v6570, -1);
    cSkaBlendSequenceExtents_dtor(&v510, -1);
    cSkaBlendSequenceItem_dtor(&v65B0, -1);
    cSkaBlendSequenceExtents_dtor(&v518, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v65F0, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v64A0);
    cSkaBlendSequenceExtents_ctor_float_float(&v500, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v6460, cString16N_3_ctor_charP(&v6470, "sliderCasualOrCombatWalk_Forward"), p0, &v500);
    cSkaBlendSequenceExtents_ctor_float_float(&v4F8, 0.5f, 0.5f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v6420, cString16N_3_ctor_charP(&v6430, "animCombatJog_Forward"), p0, &v4F8);
    cSkaBlendSequenceExtents_ctor_float_float(&v4F0, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v63E0, cString16N_3_ctor_charP(&v63F0, "animCombatRun_Forward"), p0, &v4F0);
    t48 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v64A0, &v6460);
    t49 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t48, &v6420);
    t50 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t49, &v63E0);
    cQuaternion_GetIdentity(&v63D0);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v6390, 2, t50, 0, 0, &v63D0);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v7EC, p0, cString16N_3_ctor_charP(&v64B0, "sliderCombat_FR_Forward_AccelForward"), &v6390);
    cSkaSlider_dtor(&v6390, -1);
    cSkaBlendSequenceItem_dtor(&v63E0, -1);
    cSkaBlendSequenceExtents_dtor(&v4F0, -1);
    cSkaBlendSequenceItem_dtor(&v6420, -1);
    cSkaBlendSequenceExtents_dtor(&v4F8, -1);
    cSkaBlendSequenceItem_dtor(&v6460, -1);
    cSkaBlendSequenceExtents_dtor(&v500, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v64A0, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v6350);
    cSkaBlendSequenceExtents_ctor_float_float(&v4E8, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v6310, cString16N_3_ctor_charP(&v6320, "animCombatWalk_B_Left"), p0, &v4E8);
    cSkaBlendSequenceExtents_ctor_float_float(&v4E0, 0.5f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v62D0, cString16N_3_ctor_charP(&v62E0, "animCombatRun_B_Left"), p0, &v4E0);
    t51 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v6350, &v6310);
    t52 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t51, &v62D0);
    cQuaternion_GetIdentity(&v62C0);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v6280, 2, t52, 0, 0, &v62C0);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v7E8, p0, cString16N_3_ctor_charP(&v6360, "sliderCombat_BL_Left_AccelLeft"), &v6280);
    cSkaSlider_dtor(&v6280, -1);
    cSkaBlendSequenceItem_dtor(&v62D0, -1);
    cSkaBlendSequenceExtents_dtor(&v4E0, -1);
    cSkaBlendSequenceItem_dtor(&v6310, -1);
    cSkaBlendSequenceExtents_dtor(&v4E8, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v6350, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v6240);
    cSkaBlendSequenceExtents_ctor_float_float(&v4D8, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v6200, cString16N_3_ctor_charP(&v6210, "animCombatWalk_F_Left"), p0, &v4D8);
    cSkaBlendSequenceExtents_ctor_float_float(&v4D0, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v61C0, cString16N_3_ctor_charP(&v61D0, "animCombatRun_F_Left"), p0, &v4D0);
    t53 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v6240, &v6200);
    t54 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t53, &v61C0);
    cQuaternion_GetIdentity(&v61B0);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v6170, 2, t54, 0, 0, &v61B0);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v7E4, p0, cString16N_3_ctor_charP(&v6250, "sliderCombat_FL_Left_AccelLeft"), &v6170);
    cSkaSlider_dtor(&v6170, -1);
    cSkaBlendSequenceItem_dtor(&v61C0, -1);
    cSkaBlendSequenceExtents_dtor(&v4D0, -1);
    cSkaBlendSequenceItem_dtor(&v6200, -1);
    cSkaBlendSequenceExtents_dtor(&v4D8, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v6240, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v6130);
    cSkaBlendSequenceExtents_ctor_float_float(&v4C8, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v60F0, cString16N_3_ctor_charP(&v6100, "animCombatWalk_B_Left"), p0, &v4C8);
    cSkaBlendSequenceExtents_ctor_float_float(&v4C0, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v60B0, cString16N_3_ctor_charP(&v60C0, "animCombatRun_B_LeftDecel"), p0, &v4C0);
    t55 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v6130, &v60F0);
    t56 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t55, &v60B0);
    cQuaternion_GetIdentity(&v60A0);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v6060, 2, t56, 0, 0, &v60A0);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v7E0, p0, cString16N_3_ctor_charP(&v6140, "sliderCombat_BL_Left_AccelRight"), &v6060);
    cSkaSlider_dtor(&v6060, -1);
    cSkaBlendSequenceItem_dtor(&v60B0, -1);
    cSkaBlendSequenceExtents_dtor(&v4C0, -1);
    cSkaBlendSequenceItem_dtor(&v60F0, -1);
    cSkaBlendSequenceExtents_dtor(&v4C8, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v6130, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v6020);
    cSkaBlendSequenceExtents_ctor_float_float(&v4B8, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v5FE0, cString16N_3_ctor_charP(&v5FF0, "animCombatWalk_F_Left"), p0, &v4B8);
    cSkaBlendSequenceExtents_ctor_float_float(&v4B0, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v5FA0, cString16N_3_ctor_charP(&v5FB0, "animCombatRun_F_LeftDecel"), p0, &v4B0);
    t57 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v6020, &v5FE0);
    t58 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t57, &v5FA0);
    cQuaternion_GetIdentity(&v5F90);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v5F50, 2, t58, 0, 0, &v5F90);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v7DC, p0, cString16N_3_ctor_charP(&v6030, "sliderCombat_FL_Left_AccelRight"), &v5F50);
    cSkaSlider_dtor(&v5F50, -1);
    cSkaBlendSequenceItem_dtor(&v5FA0, -1);
    cSkaBlendSequenceExtents_dtor(&v4B0, -1);
    cSkaBlendSequenceItem_dtor(&v5FE0, -1);
    cSkaBlendSequenceExtents_dtor(&v4B8, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v6020, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v5F10);
    cSkaBlendSequenceExtents_ctor_float_float(&v4A8, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v5ED0, cString16N_3_ctor_charP(&v5EE0, "animCombatWalk_B_Right"), p0, &v4A8);
    cSkaBlendSequenceExtents_ctor_float_float(&v4A0, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v5E90, cString16N_3_ctor_charP(&v5EA0, "animCombatRun_B_RightDecel"), p0, &v4A0);
    t59 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v5F10, &v5ED0);
    t60 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t59, &v5E90);
    cQuaternion_GetIdentity(&v5E80);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v5E40, 2, t60, 0, 0, &v5E80);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v7D8, p0, cString16N_3_ctor_charP(&v5F20, "sliderCombat_BR_Right_AccelLeft"), &v5E40);
    cSkaSlider_dtor(&v5E40, -1);
    cSkaBlendSequenceItem_dtor(&v5E90, -1);
    cSkaBlendSequenceExtents_dtor(&v4A0, -1);
    cSkaBlendSequenceItem_dtor(&v5ED0, -1);
    cSkaBlendSequenceExtents_dtor(&v4A8, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v5F10, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v5E00);
    cSkaBlendSequenceExtents_ctor_float_float(&v498, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v5DC0, cString16N_3_ctor_charP(&v5DD0, "animCombatWalk_F_Right"), p0, &v498);
    cSkaBlendSequenceExtents_ctor_float_float(&v490, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v5D80, cString16N_3_ctor_charP(&v5D90, "animCombatRun_F_RightDecel"), p0, &v490);
    t61 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v5E00, &v5DC0);
    t62 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t61, &v5D80);
    cQuaternion_GetIdentity(&v5D70);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v5D30, 2, t62, 0, 0, &v5D70);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v7D4, p0, cString16N_3_ctor_charP(&v5E10, "sliderCombat_FR_Right_AccelLeft"), &v5D30);
    cSkaSlider_dtor(&v5D30, -1);
    cSkaBlendSequenceItem_dtor(&v5D80, -1);
    cSkaBlendSequenceExtents_dtor(&v490, -1);
    cSkaBlendSequenceItem_dtor(&v5DC0, -1);
    cSkaBlendSequenceExtents_dtor(&v498, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v5E00, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v5CF0);
    cSkaBlendSequenceExtents_ctor_float_float(&v488, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v5CB0, cString16N_3_ctor_charP(&v5CC0, "animCombatWalk_B_Right"), p0, &v488);
    cSkaBlendSequenceExtents_ctor_float_float(&v480, 0.5f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v5C70, cString16N_3_ctor_charP(&v5C80, "animCombatRun_B_Right"), p0, &v480);
    t63 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v5CF0, &v5CB0);
    t64 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t63, &v5C70);
    cQuaternion_GetIdentity(&v5C60);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v5C20, 2, t64, 0, 0, &v5C60);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v7D0, p0, cString16N_3_ctor_charP(&v5D00, "sliderCombat_BR_Right_AccelRight"), &v5C20);
    cSkaSlider_dtor(&v5C20, -1);
    cSkaBlendSequenceItem_dtor(&v5C70, -1);
    cSkaBlendSequenceExtents_dtor(&v480, -1);
    cSkaBlendSequenceItem_dtor(&v5CB0, -1);
    cSkaBlendSequenceExtents_dtor(&v488, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v5CF0, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v5BE0);
    cSkaBlendSequenceExtents_ctor_float_float(&v478, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v5BA0, cString16N_3_ctor_charP(&v5BB0, "animCombatWalk_F_Right"), p0, &v478);
    cSkaBlendSequenceExtents_ctor_float_float(&v470, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v5B60, cString16N_3_ctor_charP(&v5B70, "animCombatRun_F_Right"), p0, &v470);
    t65 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v5BE0, &v5BA0);
    t66 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t65, &v5B60);
    cQuaternion_GetIdentity(&v5B50);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v5B10, 2, t66, 0, 0, &v5B50);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v7CC, p0, cString16N_3_ctor_charP(&v5BF0, "sliderCombat_FR_Right_AccelRight"), &v5B10);
    cSkaSlider_dtor(&v5B10, -1);
    cSkaBlendSequenceItem_dtor(&v5B60, -1);
    cSkaBlendSequenceExtents_dtor(&v470, -1);
    cSkaBlendSequenceItem_dtor(&v5BA0, -1);
    cSkaBlendSequenceExtents_dtor(&v478, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v5BE0, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v5AD0);
    cSkaBlendSequenceExtents_ctor_float_float(&v468, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v5A90, cString16N_3_ctor_charP(&v5AA0, "sliderCombat_BL_Backward_AccelBackward"), p0, &v468);
    cSkaBlendSequenceExtents_ctor_float_float(&v460, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v5A50, cString16N_3_ctor_charP(&v5A60, "sliderCombat_BL_Backward_AccelForward"), p0, &v460);
    t67 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v5AD0, &v5A90);
    t68 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t67, &v5A50);
    cQuaternion_GetIdentity(&v5A40);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v5A00, 0, t68, 0, 0, &v5A40);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v7C8, p0, cString16N_3_ctor_charP(&v5AE0, "sliderCombat_BL_Backward"), &v5A00);
    cSkaSlider_dtor(&v5A00, -1);
    cSkaBlendSequenceItem_dtor(&v5A50, -1);
    cSkaBlendSequenceExtents_dtor(&v460, -1);
    cSkaBlendSequenceItem_dtor(&v5A90, -1);
    cSkaBlendSequenceExtents_dtor(&v468, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v5AD0, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v59C0);
    cSkaBlendSequenceExtents_ctor_float_float(&v458, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v5980, cString16N_3_ctor_charP(&v5990, "sliderCombat_BR_Backward_AccelBackward"), p0, &v458);
    cSkaBlendSequenceExtents_ctor_float_float(&v450, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v5940, cString16N_3_ctor_charP(&v5950, "sliderCombat_BR_Backward_AccelForward"), p0, &v450);
    t69 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v59C0, &v5980);
    t70 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t69, &v5940);
    cQuaternion_GetIdentity(&v5930);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v58F0, 0, t70, 0, 0, &v5930);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v7C4, p0, cString16N_3_ctor_charP(&v59D0, "sliderCombat_BR_Backward"), &v58F0);
    cSkaSlider_dtor(&v58F0, -1);
    cSkaBlendSequenceItem_dtor(&v5940, -1);
    cSkaBlendSequenceExtents_dtor(&v450, -1);
    cSkaBlendSequenceItem_dtor(&v5980, -1);
    cSkaBlendSequenceExtents_dtor(&v458, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v59C0, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v58B0);
    cSkaBlendSequenceExtents_ctor_float_float(&v448, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v5870, cString16N_3_ctor_charP(&v5880, "sliderCombat_FL_Forward_AccelBackward"), p0, &v448);
    cSkaBlendSequenceExtents_ctor_float_float(&v440, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v5830, cString16N_3_ctor_charP(&v5840, "sliderCombat_FL_Forward_AccelForward"), p0, &v440);
    t71 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v58B0, &v5870);
    t72 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t71, &v5830);
    cQuaternion_GetIdentity(&v5820);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v57E0, 0, t72, 0, 0, &v5820);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v7C0, p0, cString16N_3_ctor_charP(&v58C0, "sliderCombat_FL_Forward"), &v57E0);
    cSkaSlider_dtor(&v57E0, -1);
    cSkaBlendSequenceItem_dtor(&v5830, -1);
    cSkaBlendSequenceExtents_dtor(&v440, -1);
    cSkaBlendSequenceItem_dtor(&v5870, -1);
    cSkaBlendSequenceExtents_dtor(&v448, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v58B0, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v57A0);
    cSkaBlendSequenceExtents_ctor_float_float(&v438, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v5760, cString16N_3_ctor_charP(&v5770, "sliderCombat_FR_Forward_AccelBackward"), p0, &v438);
    cSkaBlendSequenceExtents_ctor_float_float(&v430, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v5720, cString16N_3_ctor_charP(&v5730, "sliderCombat_FR_Forward_AccelForward"), p0, &v430);
    t73 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v57A0, &v5760);
    t74 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t73, &v5720);
    cQuaternion_GetIdentity(&v5710);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v56D0, 0, t74, 0, 0, &v5710);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v7BC, p0, cString16N_3_ctor_charP(&v57B0, "sliderCombat_FR_Forward"), &v56D0);
    cSkaSlider_dtor(&v56D0, -1);
    cSkaBlendSequenceItem_dtor(&v5720, -1);
    cSkaBlendSequenceExtents_dtor(&v430, -1);
    cSkaBlendSequenceItem_dtor(&v5760, -1);
    cSkaBlendSequenceExtents_dtor(&v438, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v57A0, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v5690);
    cSkaBlendSequenceExtents_ctor_float_float(&v428, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v5650, cString16N_3_ctor_charP(&v5660, "slider_BL_Backward_AccelBackward_TurnedAround"), p0, &v428);
    cSkaBlendSequenceExtents_ctor_float_float(&v420, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v5610, cString16N_3_ctor_charP(&v5620, "slider_BL_Backward_AccelForward_TurnedAround"), p0, &v420);
    t75 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v5690, &v5650);
    t76 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t75, &v5610);
    cQuaternion_GetIdentity(&v5600);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v55C0, 0, t76, 0, 0, &v5600);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v7B8, p0, cString16N_3_ctor_charP(&v56A0, "sliderCombat_BL_Backward_TurnedAround"), &v55C0);
    cSkaSlider_dtor(&v55C0, -1);
    cSkaBlendSequenceItem_dtor(&v5610, -1);
    cSkaBlendSequenceExtents_dtor(&v420, -1);
    cSkaBlendSequenceItem_dtor(&v5650, -1);
    cSkaBlendSequenceExtents_dtor(&v428, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v5690, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v5580);
    cSkaBlendSequenceExtents_ctor_float_float(&v418, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v5540, cString16N_3_ctor_charP(&v5550, "slider_BR_Backward_AccelBackward_TurnedAround"), p0, &v418);
    cSkaBlendSequenceExtents_ctor_float_float(&v410, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v5500, cString16N_3_ctor_charP(&v5510, "slider_BR_Backward_AccelForward_TurnedAround"), p0, &v410);
    t77 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v5580, &v5540);
    t78 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t77, &v5500);
    cQuaternion_GetIdentity(&v54F0);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v54B0, 0, t78, 0, 0, &v54F0);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v7B4, p0, cString16N_3_ctor_charP(&v5590, "sliderCombat_BR_Backward_TurnedAround"), &v54B0);
    cSkaSlider_dtor(&v54B0, -1);
    cSkaBlendSequenceItem_dtor(&v5500, -1);
    cSkaBlendSequenceExtents_dtor(&v410, -1);
    cSkaBlendSequenceItem_dtor(&v5540, -1);
    cSkaBlendSequenceExtents_dtor(&v418, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v5580, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v5470);
    cSkaBlendSequenceExtents_ctor_float_float(&v408, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v5430, cString16N_3_ctor_charP(&v5440, "slider_StrafeFwrd_AccelBack_FaceLeft"), p0, &v408);
    cSkaBlendSequenceExtents_ctor_float_float(&v400, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v53F0, cString16N_3_ctor_charP(&v5400, "slider_StrafeFwrd_AccelFwrd_FaceLeft"), p0, &v400);
    t79 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v5470, &v5430);
    t80 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t79, &v53F0);
    cQuaternion_GetIdentity(&v53E0);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v53A0, 0, t80, 0, 0, &v53E0);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v7B0, p0, cString16N_3_ctor_charP(&v5480, "slider_StrafeFwrd_FaceLeft"), &v53A0);
    cSkaSlider_dtor(&v53A0, -1);
    cSkaBlendSequenceItem_dtor(&v53F0, -1);
    cSkaBlendSequenceExtents_dtor(&v400, -1);
    cSkaBlendSequenceItem_dtor(&v5430, -1);
    cSkaBlendSequenceExtents_dtor(&v408, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v5470, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v5360);
    cSkaBlendSequenceExtents_ctor_float_float(&v3F8, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v5320, cString16N_3_ctor_charP(&v5330, "slider_StrafeFwrd_AccelBack_FaceRght"), p0, &v3F8);
    cSkaBlendSequenceExtents_ctor_float_float(&v3F0, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v52E0, cString16N_3_ctor_charP(&v52F0, "slider_StrafeFwrd_AccelFwrd_FaceRght"), p0, &v3F0);
    t81 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v5360, &v5320);
    t82 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t81, &v52E0);
    cQuaternion_GetIdentity(&v52D0);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v5290, 0, t82, 0, 0, &v52D0);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v7AC, p0, cString16N_3_ctor_charP(&v5370, "slider_StrafeFwrd_FaceRght"), &v5290);
    cSkaSlider_dtor(&v5290, -1);
    cSkaBlendSequenceItem_dtor(&v52E0, -1);
    cSkaBlendSequenceExtents_dtor(&v3F0, -1);
    cSkaBlendSequenceItem_dtor(&v5320, -1);
    cSkaBlendSequenceExtents_dtor(&v3F8, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v5360, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v5250);
    cSkaBlendSequenceExtents_ctor_float_float(&v3E8, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v5210, cString16N_3_ctor_charP(&v5220, "slider_ReverseStrafeBack_AccelBack_FaceLeft"), p0, &v3E8);
    cSkaBlendSequenceExtents_ctor_float_float(&v3E0, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v51D0, cString16N_3_ctor_charP(&v51E0, "slider_ReverseStrafeBack_AccelFwrd_FaceLeft"), p0, &v3E0);
    t83 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v5250, &v5210);
    t84 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t83, &v51D0);
    cQuaternion_GetIdentity(&v51C0);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v5180, 0, t84, 0, 0, &v51C0);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v7A8, p0, cString16N_3_ctor_charP(&v5260, "slider_ReverseStrafeBack_FaceLeft"), &v5180);
    cSkaSlider_dtor(&v5180, -1);
    cSkaBlendSequenceItem_dtor(&v51D0, -1);
    cSkaBlendSequenceExtents_dtor(&v3E0, -1);
    cSkaBlendSequenceItem_dtor(&v5210, -1);
    cSkaBlendSequenceExtents_dtor(&v3E8, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v5250, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v5140);
    cSkaBlendSequenceExtents_ctor_float_float(&v3D8, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v5100, cString16N_3_ctor_charP(&v5110, "slider_ReverseStrafeBack_AccelBack_FaceRght"), p0, &v3D8);
    cSkaBlendSequenceExtents_ctor_float_float(&v3D0, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v50C0, cString16N_3_ctor_charP(&v50D0, "slider_ReverseStrafeBack_AccelFwrd_FaceRght"), p0, &v3D0);
    t85 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v5140, &v5100);
    t86 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t85, &v50C0);
    cQuaternion_GetIdentity(&v50B0);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v5070, 0, t86, 0, 0, &v50B0);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v7A4, p0, cString16N_3_ctor_charP(&v5150, "slider_ReverseStrafeBack_FaceRght"), &v5070);
    cSkaSlider_dtor(&v5070, -1);
    cSkaBlendSequenceItem_dtor(&v50C0, -1);
    cSkaBlendSequenceExtents_dtor(&v3D0, -1);
    cSkaBlendSequenceItem_dtor(&v5100, -1);
    cSkaBlendSequenceExtents_dtor(&v3D8, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v5140, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v5030);
    cSkaBlendSequenceExtents_ctor_float_float(&v3C8, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v4FF0, cString16N_3_ctor_charP(&v5000, "sliderCombat_BL_Left_AccelLeft"), p0, &v3C8);
    cSkaBlendSequenceExtents_ctor_float_float(&v3C0, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v4FB0, cString16N_3_ctor_charP(&v4FC0, "sliderCombat_BL_Left_AccelRight"), p0, &v3C0);
    t87 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v5030, &v4FF0);
    t88 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t87, &v4FB0);
    cQuaternion_GetIdentity(&v4FA0);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v4F60, 1, t88, 0, 0, &v4FA0);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v7A0, p0, cString16N_3_ctor_charP(&v5040, "sliderCombat_BL_Left"), &v4F60);
    cSkaSlider_dtor(&v4F60, -1);
    cSkaBlendSequenceItem_dtor(&v4FB0, -1);
    cSkaBlendSequenceExtents_dtor(&v3C0, -1);
    cSkaBlendSequenceItem_dtor(&v4FF0, -1);
    cSkaBlendSequenceExtents_dtor(&v3C8, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v5030, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v4F20);
    cSkaBlendSequenceExtents_ctor_float_float(&v3B8, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v4EE0, cString16N_3_ctor_charP(&v4EF0, "sliderCombat_FL_Left_AccelLeft"), p0, &v3B8);
    cSkaBlendSequenceExtents_ctor_float_float(&v3B0, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v4EA0, cString16N_3_ctor_charP(&v4EB0, "sliderCombat_FL_Left_AccelRight"), p0, &v3B0);
    t89 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v4F20, &v4EE0);
    t90 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t89, &v4EA0);
    cQuaternion_GetIdentity(&v4E90);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v4E50, 1, t90, 0, 0, &v4E90);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v79C, p0, cString16N_3_ctor_charP(&v4F30, "sliderCombat_FL_Left"), &v4E50);
    cSkaSlider_dtor(&v4E50, -1);
    cSkaBlendSequenceItem_dtor(&v4EA0, -1);
    cSkaBlendSequenceExtents_dtor(&v3B0, -1);
    cSkaBlendSequenceItem_dtor(&v4EE0, -1);
    cSkaBlendSequenceExtents_dtor(&v3B8, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v4F20, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v4E10);
    cSkaBlendSequenceExtents_ctor_float_float(&v3A8, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v4DD0, cString16N_3_ctor_charP(&v4DE0, "sliderCombat_BR_Right_AccelLeft"), p0, &v3A8);
    cSkaBlendSequenceExtents_ctor_float_float(&v3A0, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v4D90, cString16N_3_ctor_charP(&v4DA0, "sliderCombat_BR_Right_AccelRight"), p0, &v3A0);
    t91 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v4E10, &v4DD0);
    t92 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t91, &v4D90);
    cQuaternion_GetIdentity(&v4D80);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v4D40, 1, t92, 0, 0, &v4D80);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v798, p0, cString16N_3_ctor_charP(&v4E20, "sliderCombat_BR_Right"), &v4D40);
    cSkaSlider_dtor(&v4D40, -1);
    cSkaBlendSequenceItem_dtor(&v4D90, -1);
    cSkaBlendSequenceExtents_dtor(&v3A0, -1);
    cSkaBlendSequenceItem_dtor(&v4DD0, -1);
    cSkaBlendSequenceExtents_dtor(&v3A8, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v4E10, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v4D00);
    cSkaBlendSequenceExtents_ctor_float_float(&v398, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v4CC0, cString16N_3_ctor_charP(&v4CD0, "sliderCombat_FR_Right_AccelLeft"), p0, &v398);
    cSkaBlendSequenceExtents_ctor_float_float(&v390, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v4C80, cString16N_3_ctor_charP(&v4C90, "sliderCombat_FR_Right_AccelRight"), p0, &v390);
    t93 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v4D00, &v4CC0);
    t94 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t93, &v4C80);
    cQuaternion_GetIdentity(&v4C70);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v4C30, 1, t94, 0, 0, &v4C70);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v794, p0, cString16N_3_ctor_charP(&v4D10, "sliderCombat_FR_Right"), &v4C30);
    cSkaSlider_dtor(&v4C30, -1);
    cSkaBlendSequenceItem_dtor(&v4C80, -1);
    cSkaBlendSequenceExtents_dtor(&v390, -1);
    cSkaBlendSequenceItem_dtor(&v4CC0, -1);
    cSkaBlendSequenceExtents_dtor(&v398, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v4D00, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_int_eAxisOfMotion(&v4B80, cString16N_3_ctor_charP(&v4BD0, "DATA_ID_Crouch_Back"), p0, 0, 2);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v790, p0, cString16N_3_ctor_charP(&v4C00, "animCrouch_Back"), &v4B80);
    cSkaAnim_dtor(&v4B80, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_int_eAxisOfMotion(&v4AD0, cString16N_3_ctor_charP(&v4B20, "DATA_ID_Crouch_Forw"), p0, 0, 2);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v78C, p0, cString16N_3_ctor_charP(&v4B50, "animCrouch_Forw"), &v4AD0);
    cSkaAnim_dtor(&v4AD0, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_int_eAxisOfMotion(&v4A20, cString16N_3_ctor_charP(&v4A70, "DATA_ID_Crouch_BackLeft"), p0, 0, 1);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v788, p0, cString16N_3_ctor_charP(&v4AA0, "animCrouch_LeftBckwards"), &v4A20);
    cSkaAnim_dtor(&v4A20, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier(&v4970, cString16N_3_ctor_charP(&v49C0, "animCrouch_LeftBckwards"), p0, 3);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v784, p0, cString16N_3_ctor_charP(&v49F0, "animCrouch_RghtBckwards"), &v4970);
    cSkaAnim_dtor(&v4970, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_int_eAxisOfMotion(&v48C0, cString16N_3_ctor_charP(&v4910, "DATA_ID_Crouch_ForwRght"), p0, 0, 1);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v780, p0, cString16N_3_ctor_charP(&v4940, "animCrouch_RghtForwards"), &v48C0);
    cSkaAnim_dtor(&v48C0, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier(&v4810, cString16N_3_ctor_charP(&v4860, "animCrouch_RghtForwards"), p0, 3);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v77C, p0, cString16N_3_ctor_charP(&v4890, "animCrouch_LeftForwards"), &v4810);
    cSkaAnim_dtor(&v4810, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier(&v4760, cString16N_3_ctor_charP(&v47B0, "animCrouch_Forw"), p0, 1);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v778, p0, cString16N_3_ctor_charP(&v47E0, "animCrouch_Back_Decel"), &v4760);
    cSkaAnim_dtor(&v4760, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier(&v46B0, cString16N_3_ctor_charP(&v4700, "animCrouch_Back"), p0, 1);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v774, p0, cString16N_3_ctor_charP(&v4730, "animCrouch_Forw_Decel"), &v46B0);
    cSkaAnim_dtor(&v46B0, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier(&v4600, cString16N_3_ctor_charP(&v4650, "animCrouch_RghtForwards"), p0, 1);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v770, p0, cString16N_3_ctor_charP(&v4680, "animCrouch_LeftBckwards_Decel"), &v4600);
    cSkaAnim_dtor(&v4600, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier(&v4550, cString16N_3_ctor_charP(&v45A0, "animCrouch_LeftForwards"), p0, 1);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v76C, p0, cString16N_3_ctor_charP(&v45D0, "animCrouch_RghtBckwards_Decel"), &v4550);
    cSkaAnim_dtor(&v4550, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier(&v44A0, cString16N_3_ctor_charP(&v44F0, "animCrouch_RghtBckwards"), p0, 1);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v768, p0, cString16N_3_ctor_charP(&v4520, "animCrouch_LeftForwards_Decel"), &v44A0);
    cSkaAnim_dtor(&v44A0, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier(&v43F0, cString16N_3_ctor_charP(&v4440, "animCrouch_LeftBckwards"), p0, 1);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v764, p0, cString16N_3_ctor_charP(&v4470, "animCrouch_RghtForwards_Decel"), &v43F0);
    cSkaAnim_dtor(&v43F0, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v43B0);
    cSkaBlendSequenceExtents_ctor_float_float(&v388, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v4370, cString16N_3_ctor_charP(&v4380, "sliderCombat_BL_Backward"), p0, &v388);
    cSkaBlendSequenceExtents_ctor_float_float(&v380, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v4330, cString16N_3_ctor_charP(&v4340, "sliderCombat_BR_Backward"), p0, &v380);
    t95 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v43B0, &v4370);
    t96 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t95, &v4330);
    cQuaternion_GetIdentity(&v4320);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v42E0, 6, t96, 0, 0, &v4320);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v760, p0, cString16N_3_ctor_charP(&v43C0, "sliderMoveUpright_Back_TweenTurnAroundDirs"), &v42E0);
    cSkaSlider_dtor(&v42E0, -1);
    cSkaBlendSequenceItem_dtor(&v4330, -1);
    cSkaBlendSequenceExtents_dtor(&v380, -1);
    cSkaBlendSequenceItem_dtor(&v4370, -1);
    cSkaBlendSequenceExtents_dtor(&v388, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v43B0, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v42A0);
    cSkaBlendSequenceExtents_ctor_float_float(&v378, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v4260, cString16N_3_ctor_charP(&v4270, "sliderCombat_BL_Backward_TurnedAround"), p0, &v378);
    cSkaBlendSequenceExtents_ctor_float_float(&v370, 0.5f, 0.5f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v4220, cString16N_3_ctor_charP(&v4230, "sliderMoveUpright_Back_TweenTurnAroundDirs"), p0, &v370);
    cSkaBlendSequenceExtents_ctor_float_float(&v368, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v41E0, cString16N_3_ctor_charP(&v41F0, "sliderCombat_BR_Backward_TurnedAround"), p0, &v368);
    t97 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v42A0, &v4260);
    t98 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t97, &v4220);
    t99 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t98, &v41E0);
    cQuaternion_GetIdentity(&v41D0);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v4190, 9, t99, 0, 0, &v41D0);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v75C, p0, cString16N_3_ctor_charP(&v42B0, "sliderMoveUpright_Back_DuringTurnAround"), &v4190);
    cSkaSlider_dtor(&v4190, -1);
    cSkaBlendSequenceItem_dtor(&v41E0, -1);
    cSkaBlendSequenceExtents_dtor(&v368, -1);
    cSkaBlendSequenceItem_dtor(&v4220, -1);
    cSkaBlendSequenceExtents_dtor(&v370, -1);
    cSkaBlendSequenceItem_dtor(&v4260, -1);
    cSkaBlendSequenceExtents_dtor(&v378, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v42A0, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v4150);
    cSkaBlendSequenceExtents_ctor_float_float(&v360, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v4110, cString16N_3_ctor_charP(&v4120, "slider_StrafeFwrd_FaceLeft"), p0, &v360);
    cSkaBlendSequenceExtents_ctor_float_float(&v358, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v40D0, cString16N_3_ctor_charP(&v40E0, "slider_StrafeFwrd_FaceRght"), p0, &v358);
    t100 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v4150, &v4110);
    t101 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t100, &v40D0);
    cQuaternion_GetIdentity(&v40C0);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v4080, 9, t101, 0, 0, &v40C0);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v758, p0, cString16N_3_ctor_charP(&v4160, "sliderMoveUpright_Forw_DuringTurnAround"), &v4080);
    cSkaSlider_dtor(&v4080, -1);
    cSkaBlendSequenceItem_dtor(&v40D0, -1);
    cSkaBlendSequenceExtents_dtor(&v358, -1);
    cSkaBlendSequenceItem_dtor(&v4110, -1);
    cSkaBlendSequenceExtents_dtor(&v360, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v4150, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v4040);
    cSkaBlendSequenceExtents_ctor_float_float(&v350, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v4000, cString16N_3_ctor_charP(&v4010, "animCrouch_Back"), p0, &v350);
    cSkaBlendSequenceExtents_ctor_float_float(&v348, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v3FC0, cString16N_3_ctor_charP(&v3FD0, "sliderMoveUpright_Back_DuringTurnAround"), p0, &v348);
    t102 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v4040, &v4000);
    t103 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t102, &v3FC0);
    cQuaternion_GetIdentity(&v3FB0);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v3F70, 8, t103, 0, 0, &v3FB0);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v754, p0, cString16N_3_ctor_charP(&v4050, "sliderMoveCrouch_Back_LeftFacing"), &v3F70);
    cSkaSlider_dtor(&v3F70, -1);
    cSkaBlendSequenceItem_dtor(&v3FC0, -1);
    cSkaBlendSequenceExtents_dtor(&v348, -1);
    cSkaBlendSequenceItem_dtor(&v4000, -1);
    cSkaBlendSequenceExtents_dtor(&v350, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v4040, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v3F30);
    cSkaBlendSequenceExtents_ctor_float_float(&v340, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v3EF0, cString16N_3_ctor_charP(&v3F00, "animCrouch_Back"), p0, &v340);
    cSkaBlendSequenceExtents_ctor_float_float(&v338, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v3EB0, cString16N_3_ctor_charP(&v3EC0, "sliderMoveUpright_Back_DuringTurnAround"), p0, &v338);
    t104 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v3F30, &v3EF0);
    t105 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t104, &v3EB0);
    cQuaternion_GetIdentity(&v3EA0);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v3E60, 8, t105, 0, 0, &v3EA0);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v750, p0, cString16N_3_ctor_charP(&v3F40, "sliderMoveCrouch_Back_RghtFacing"), &v3E60);
    cSkaSlider_dtor(&v3E60, -1);
    cSkaBlendSequenceItem_dtor(&v3EB0, -1);
    cSkaBlendSequenceExtents_dtor(&v338, -1);
    cSkaBlendSequenceItem_dtor(&v3EF0, -1);
    cSkaBlendSequenceExtents_dtor(&v340, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v3F30, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v3E20);
    cSkaBlendSequenceExtents_ctor_float_float(&v330, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v3DE0, cString16N_3_ctor_charP(&v3DF0, "animCrouch_Forw"), p0, &v330);
    cSkaBlendSequenceExtents_ctor_float_float(&v328, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v3DA0, cString16N_3_ctor_charP(&v3DB0, "sliderMoveUpright_Forw_DuringTurnAround"), p0, &v328);
    t106 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v3E20, &v3DE0);
    t107 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t106, &v3DA0);
    cQuaternion_GetIdentity(&v3D90);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v3D50, 7, t107, 0, 0, &v3D90);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v74C, p0, cString16N_3_ctor_charP(&v3E30, "sliderMoveCrouch_Forw_LeftFacing"), &v3D50);
    cSkaSlider_dtor(&v3D50, -1);
    cSkaBlendSequenceItem_dtor(&v3DA0, -1);
    cSkaBlendSequenceExtents_dtor(&v328, -1);
    cSkaBlendSequenceItem_dtor(&v3DE0, -1);
    cSkaBlendSequenceExtents_dtor(&v330, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v3E20, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v3D10);
    cSkaBlendSequenceExtents_ctor_float_float(&v320, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v3CD0, cString16N_3_ctor_charP(&v3CE0, "animCrouch_Forw"), p0, &v320);
    cSkaBlendSequenceExtents_ctor_float_float(&v318, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v3C90, cString16N_3_ctor_charP(&v3CA0, "sliderMoveUpright_Forw_DuringTurnAround"), p0, &v318);
    t108 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v3D10, &v3CD0);
    t109 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t108, &v3C90);
    cQuaternion_GetIdentity(&v3C80);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v3C40, 7, t109, 0, 0, &v3C80);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v748, p0, cString16N_3_ctor_charP(&v3D20, "sliderMoveCrouch_Forw_RghtFacing"), &v3C40);
    cSkaSlider_dtor(&v3C40, -1);
    cSkaBlendSequenceItem_dtor(&v3C90, -1);
    cSkaBlendSequenceExtents_dtor(&v318, -1);
    cSkaBlendSequenceItem_dtor(&v3CD0, -1);
    cSkaBlendSequenceExtents_dtor(&v320, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v3D10, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v3C00);
    cSkaBlendSequenceExtents_ctor_float_float(&v310, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v3BC0, cString16N_3_ctor_charP(&v3BD0, "animCrouch_LeftBckwards"), p0, &v310);
    cSkaBlendSequenceExtents_ctor_float_float(&v308, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v3B80, cString16N_3_ctor_charP(&v3B90, "sliderCombat_FL_Left"), p0, &v308);
    t110 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v3C00, &v3BC0);
    t111 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t110, &v3B80);
    cQuaternion_GetIdentity(&v3B70);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v3B30, 8, t111, 0, 0, &v3B70);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v744, p0, cString16N_3_ctor_charP(&v3C10, "sliderMoveCrouch_Left_BackStepping"), &v3B30);
    cSkaSlider_dtor(&v3B30, -1);
    cSkaBlendSequenceItem_dtor(&v3B80, -1);
    cSkaBlendSequenceExtents_dtor(&v308, -1);
    cSkaBlendSequenceItem_dtor(&v3BC0, -1);
    cSkaBlendSequenceExtents_dtor(&v310, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v3C00, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v3AF0);
    cSkaBlendSequenceExtents_ctor_float_float(&v300, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v3AB0, cString16N_3_ctor_charP(&v3AC0, "animCrouch_LeftForwards"), p0, &v300);
    cSkaBlendSequenceExtents_ctor_float_float(&v2F8, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v3A70, cString16N_3_ctor_charP(&v3A80, "sliderCombat_FL_Left"), p0, &v2F8);
    t112 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v3AF0, &v3AB0);
    t113 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t112, &v3A70);
    cQuaternion_GetIdentity(&v3A60);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v3A20, 7, t113, 0, 0, &v3A60);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v740, p0, cString16N_3_ctor_charP(&v3B00, "sliderMoveCrouch_Left_ForwStepping"), &v3A20);
    cSkaSlider_dtor(&v3A20, -1);
    cSkaBlendSequenceItem_dtor(&v3A70, -1);
    cSkaBlendSequenceExtents_dtor(&v2F8, -1);
    cSkaBlendSequenceItem_dtor(&v3AB0, -1);
    cSkaBlendSequenceExtents_dtor(&v300, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v3AF0, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v39E0);
    cSkaBlendSequenceExtents_ctor_float_float(&v2F0, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v39A0, cString16N_3_ctor_charP(&v39B0, "animCrouch_RghtBckwards"), p0, &v2F0);
    cSkaBlendSequenceExtents_ctor_float_float(&v2E8, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v3960, cString16N_3_ctor_charP(&v3970, "sliderCombat_FR_Right"), p0, &v2E8);
    t114 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v39E0, &v39A0);
    t115 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t114, &v3960);
    cQuaternion_GetIdentity(&v3950);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v3910, 8, t115, 0, 0, &v3950);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v73C, p0, cString16N_3_ctor_charP(&v39F0, "sliderMoveCrouch_Rght_BackStepping"), &v3910);
    cSkaSlider_dtor(&v3910, -1);
    cSkaBlendSequenceItem_dtor(&v3960, -1);
    cSkaBlendSequenceExtents_dtor(&v2E8, -1);
    cSkaBlendSequenceItem_dtor(&v39A0, -1);
    cSkaBlendSequenceExtents_dtor(&v2F0, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v39E0, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v38D0);
    cSkaBlendSequenceExtents_ctor_float_float(&v2E0, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v3890, cString16N_3_ctor_charP(&v38A0, "animCrouch_RghtForwards"), p0, &v2E0);
    cSkaBlendSequenceExtents_ctor_float_float(&v2D8, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v3850, cString16N_3_ctor_charP(&v3860, "sliderCombat_FR_Right"), p0, &v2D8);
    t116 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v38D0, &v3890);
    t117 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t116, &v3850);
    cQuaternion_GetIdentity(&v3840);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v3800, 7, t117, 0, 0, &v3840);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v738, p0, cString16N_3_ctor_charP(&v38E0, "sliderMoveCrouch_Rght_ForwStepping"), &v3800);
    cSkaSlider_dtor(&v3800, -1);
    cSkaBlendSequenceItem_dtor(&v3850, -1);
    cSkaBlendSequenceExtents_dtor(&v2D8, -1);
    cSkaBlendSequenceItem_dtor(&v3890, -1);
    cSkaBlendSequenceExtents_dtor(&v2E0, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v38D0, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v37C0);
    cSkaBlendSequenceExtents_ctor_float_float(&v2D0, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v3780, cString16N_3_ctor_charP(&v3790, "sliderMoveCrouch_Back_LeftFacing"), p0, &v2D0);
    cSkaBlendSequenceExtents_ctor_float_float(&v2C8, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v3740, cString16N_3_ctor_charP(&v3750, "sliderMoveCrouch_Back_RghtFacing"), p0, &v2C8);
    t118 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v37C0, &v3780);
    t119 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t118, &v3740);
    cQuaternion_GetIdentity(&v3730);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v36F0, 6, t119, 0, 0, &v3730);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v734, p0, cString16N_3_ctor_charP(&v37D0, "sliderMoveCrouch_Back"), &v36F0);
    cSkaSlider_dtor(&v36F0, -1);
    cSkaBlendSequenceItem_dtor(&v3740, -1);
    cSkaBlendSequenceExtents_dtor(&v2C8, -1);
    cSkaBlendSequenceItem_dtor(&v3780, -1);
    cSkaBlendSequenceExtents_dtor(&v2D0, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v37C0, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v36B0);
    cSkaBlendSequenceExtents_ctor_float_float(&v2C0, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v3670, cString16N_3_ctor_charP(&v3680, "sliderMoveCrouch_Forw_LeftFacing"), p0, &v2C0);
    cSkaBlendSequenceExtents_ctor_float_float(&v2B8, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v3630, cString16N_3_ctor_charP(&v3640, "sliderMoveCrouch_Forw_RghtFacing"), p0, &v2B8);
    t120 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v36B0, &v3670);
    t121 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t120, &v3630);
    cQuaternion_GetIdentity(&v3620);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v35E0, 6, t121, 0, 0, &v3620);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v730, p0, cString16N_3_ctor_charP(&v36C0, "sliderMoveCrouch_Forw"), &v35E0);
    cSkaSlider_dtor(&v35E0, -1);
    cSkaBlendSequenceItem_dtor(&v3630, -1);
    cSkaBlendSequenceExtents_dtor(&v2B8, -1);
    cSkaBlendSequenceItem_dtor(&v3670, -1);
    cSkaBlendSequenceExtents_dtor(&v2C0, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v36B0, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v35A0);
    cSkaBlendSequenceExtents_ctor_float_float(&v2B0, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v3560, cString16N_3_ctor_charP(&v3570, "sliderMoveCrouch_Left_BackStepping"), p0, &v2B0);
    cSkaBlendSequenceExtents_ctor_float_float(&v2A8, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v3520, cString16N_3_ctor_charP(&v3530, "sliderMoveCrouch_Left_ForwStepping"), p0, &v2A8);
    t122 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v35A0, &v3560);
    t123 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t122, &v3520);
    cQuaternion_GetIdentity(&v3510);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v34D0, 5, t123, 0, 0, &v3510);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v72C, p0, cString16N_3_ctor_charP(&v35B0, "sliderMoveCrouch_Left"), &v34D0);
    cSkaSlider_dtor(&v34D0, -1);
    cSkaBlendSequenceItem_dtor(&v3520, -1);
    cSkaBlendSequenceExtents_dtor(&v2A8, -1);
    cSkaBlendSequenceItem_dtor(&v3560, -1);
    cSkaBlendSequenceExtents_dtor(&v2B0, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v35A0, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v3490);
    cSkaBlendSequenceExtents_ctor_float_float(&v2A0, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v3450, cString16N_3_ctor_charP(&v3460, "sliderMoveCrouch_Rght_BackStepping"), p0, &v2A0);
    cSkaBlendSequenceExtents_ctor_float_float(&v298, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v3410, cString16N_3_ctor_charP(&v3420, "sliderMoveCrouch_Rght_ForwStepping"), p0, &v298);
    t124 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v3490, &v3450);
    t125 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t124, &v3410);
    cQuaternion_GetIdentity(&v3400);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v33C0, 5, t125, 0, 0, &v3400);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v728, p0, cString16N_3_ctor_charP(&v34A0, "sliderMoveCrouch_Rght"), &v33C0);
    cSkaSlider_dtor(&v33C0, -1);
    cSkaBlendSequenceItem_dtor(&v3410, -1);
    cSkaBlendSequenceExtents_dtor(&v298, -1);
    cSkaBlendSequenceItem_dtor(&v3450, -1);
    cSkaBlendSequenceExtents_dtor(&v2A0, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v3490, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v3380);
    cSkaBlendSequenceExtents_ctor_float_float(&v290, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v3340, cString16N_3_ctor_charP(&v3350, "sliderMoveCrouch_Back"), p0, &v290);
    cSkaBlendSequenceExtents_ctor_float_float(&v288, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v3300, cString16N_3_ctor_charP(&v3310, "sliderMoveCrouch_Forw"), p0, &v288);
    t126 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v3380, &v3340);
    t127 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t126, &v3300);
    cQuaternion_GetIdentity(&v32F0);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v32B0, 5, t127, 0, 0, &v32F0);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v724, p0, cString16N_3_ctor_charP(&v3390, "sliderMoveCrouch_BackForw"), &v32B0);
    cSkaSlider_dtor(&v32B0, -1);
    cSkaBlendSequenceItem_dtor(&v3300, -1);
    cSkaBlendSequenceExtents_dtor(&v288, -1);
    cSkaBlendSequenceItem_dtor(&v3340, -1);
    cSkaBlendSequenceExtents_dtor(&v290, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v3380, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v3270);
    cSkaBlendSequenceExtents_ctor_float_float(&v280, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v3230, cString16N_3_ctor_charP(&v3240, "sliderMoveCrouch_Left"), p0, &v280);
    cSkaBlendSequenceExtents_ctor_float_float(&v278, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v31F0, cString16N_3_ctor_charP(&v3200, "sliderMoveCrouch_Rght"), p0, &v278);
    t128 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v3270, &v3230);
    t129 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t128, &v31F0);
    cQuaternion_GetIdentity(&v31E0);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v31A0, 6, t129, 0, 0, &v31E0);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v720, p0, cString16N_3_ctor_charP(&v3280, "sliderMoveCrouch_LeftRght"), &v31A0);
    cSkaSlider_dtor(&v31A0, -1);
    cSkaBlendSequenceItem_dtor(&v31F0, -1);
    cSkaBlendSequenceExtents_dtor(&v278, -1);
    cSkaBlendSequenceItem_dtor(&v3230, -1);
    cSkaBlendSequenceExtents_dtor(&v280, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v3270, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v3160);
    cSkaBlendSequenceExtents_ctor_float_float(&v270, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v3120, cString16N_3_ctor_charP(&v3130, "sliderMoveCrouch_BackForw"), p0, &v270);
    cSkaBlendSequenceExtents_ctor_float_float(&v268, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v30E0, cString16N_3_ctor_charP(&v30F0, "sliderMoveCrouch_LeftRght"), p0, &v268);
    t130 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v3160, &v3120);
    t131 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t130, &v30E0);
    cQuaternion_GetIdentity(&v30D0);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v3090, 3, t131, 0, 1, &v30D0);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v71C, p0, cString16N_3_ctor_charP(&v3170, "sliderMoveCrouch"), &v3090);
    cSkaSlider_dtor(&v3090, -1);
    cSkaBlendSequenceItem_dtor(&v30E0, -1);
    cSkaBlendSequenceExtents_dtor(&v268, -1);
    cSkaBlendSequenceItem_dtor(&v3120, -1);
    cSkaBlendSequenceExtents_dtor(&v270, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v3160, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v3050);
    cSkaBlendSequenceExtents_ctor_float_float(&v260, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v3010, cString16N_3_ctor_charP(&v3020, "sliderCombat_BL_Backward"), p0, &v260);
    cSkaBlendSequenceExtents_ctor_float_float(&v258, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v2FD0, cString16N_3_ctor_charP(&v2FE0, "sliderMoveUpright_Back_DuringTurnAround"), p0, &v258);
    t132 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v3050, &v3010);
    t133 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t132, &v2FD0);
    cQuaternion_GetIdentity(&v2FC0);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v2F80, 8, t133, 0, 0, &v2FC0);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v718, p0, cString16N_3_ctor_charP(&v3060, "sliderMoveUpright_Back_LeftFacing"), &v2F80);
    cSkaSlider_dtor(&v2F80, -1);
    cSkaBlendSequenceItem_dtor(&v2FD0, -1);
    cSkaBlendSequenceExtents_dtor(&v258, -1);
    cSkaBlendSequenceItem_dtor(&v3010, -1);
    cSkaBlendSequenceExtents_dtor(&v260, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v3050, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v2F40);
    cSkaBlendSequenceExtents_ctor_float_float(&v250, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v2F00, cString16N_3_ctor_charP(&v2F10, "sliderCombat_BR_Backward"), p0, &v250);
    cSkaBlendSequenceExtents_ctor_float_float(&v248, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v2EC0, cString16N_3_ctor_charP(&v2ED0, "sliderMoveUpright_Back_DuringTurnAround"), p0, &v248);
    t134 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v2F40, &v2F00);
    t135 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t134, &v2EC0);
    cQuaternion_GetIdentity(&v2EB0);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v2E70, 8, t135, 0, 0, &v2EB0);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v714, p0, cString16N_3_ctor_charP(&v2F50, "sliderMoveUpright_Back_RghtFacing"), &v2E70);
    cSkaSlider_dtor(&v2E70, -1);
    cSkaBlendSequenceItem_dtor(&v2EC0, -1);
    cSkaBlendSequenceExtents_dtor(&v248, -1);
    cSkaBlendSequenceItem_dtor(&v2F00, -1);
    cSkaBlendSequenceExtents_dtor(&v250, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v2F40, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v2E30);
    cSkaBlendSequenceExtents_ctor_float_float(&v240, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v2DF0, cString16N_3_ctor_charP(&v2E00, "sliderCombat_FL_Forward"), p0, &v240);
    cSkaBlendSequenceExtents_ctor_float_float(&v238, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v2DB0, cString16N_3_ctor_charP(&v2DC0, "sliderMoveUpright_Forw_DuringTurnAround"), p0, &v238);
    t136 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v2E30, &v2DF0);
    t137 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t136, &v2DB0);
    cQuaternion_GetIdentity(&v2DA0);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v2D60, 7, t137, 0, 0, &v2DA0);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v710, p0, cString16N_3_ctor_charP(&v2E40, "sliderMoveUpright_Forw_LeftFacing"), &v2D60);
    cSkaSlider_dtor(&v2D60, -1);
    cSkaBlendSequenceItem_dtor(&v2DB0, -1);
    cSkaBlendSequenceExtents_dtor(&v238, -1);
    cSkaBlendSequenceItem_dtor(&v2DF0, -1);
    cSkaBlendSequenceExtents_dtor(&v240, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v2E30, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v2D20);
    cSkaBlendSequenceExtents_ctor_float_float(&v230, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v2CE0, cString16N_3_ctor_charP(&v2CF0, "sliderCombat_FR_Forward"), p0, &v230);
    cSkaBlendSequenceExtents_ctor_float_float(&v228, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v2CA0, cString16N_3_ctor_charP(&v2CB0, "sliderMoveUpright_Forw_DuringTurnAround"), p0, &v228);
    t138 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v2D20, &v2CE0);
    t139 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t138, &v2CA0);
    cQuaternion_GetIdentity(&v2C90);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v2C50, 7, t139, 0, 0, &v2C90);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v70C, p0, cString16N_3_ctor_charP(&v2D30, "sliderMoveUpright_Forw_RghtFacing"), &v2C50);
    cSkaSlider_dtor(&v2C50, -1);
    cSkaBlendSequenceItem_dtor(&v2CA0, -1);
    cSkaBlendSequenceExtents_dtor(&v228, -1);
    cSkaBlendSequenceItem_dtor(&v2CE0, -1);
    cSkaBlendSequenceExtents_dtor(&v230, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v2D20, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v2C10);
    cSkaBlendSequenceExtents_ctor_float_float(&v220, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v2BD0, cString16N_3_ctor_charP(&v2BE0, "sliderCombat_BL_Left"), p0, &v220);
    cSkaBlendSequenceExtents_ctor_float_float(&v218, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v2B90, cString16N_3_ctor_charP(&v2BA0, "sliderCombat_FL_Left"), p0, &v218);
    t140 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v2C10, &v2BD0);
    t141 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t140, &v2B90);
    cQuaternion_GetIdentity(&v2B80);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v2B40, 8, t141, 0, 0, &v2B80);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v708, p0, cString16N_3_ctor_charP(&v2C20, "sliderMoveUpright_Left_BackStepping"), &v2B40);
    cSkaSlider_dtor(&v2B40, -1);
    cSkaBlendSequenceItem_dtor(&v2B90, -1);
    cSkaBlendSequenceExtents_dtor(&v218, -1);
    cSkaBlendSequenceItem_dtor(&v2BD0, -1);
    cSkaBlendSequenceExtents_dtor(&v220, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v2C10, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v2B00);
    cSkaBlendSequenceExtents_ctor_float_float(&v210, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v2AC0, cString16N_3_ctor_charP(&v2AD0, "sliderCombat_BR_Right"), p0, &v210);
    cSkaBlendSequenceExtents_ctor_float_float(&v208, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v2A80, cString16N_3_ctor_charP(&v2A90, "sliderCombat_FR_Right"), p0, &v208);
    t142 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v2B00, &v2AC0);
    t143 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t142, &v2A80);
    cQuaternion_GetIdentity(&v2A70);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v2A30, 8, t143, 0, 0, &v2A70);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v704, p0, cString16N_3_ctor_charP(&v2B10, "sliderMoveUpright_Rght_BackStepping"), &v2A30);
    cSkaSlider_dtor(&v2A30, -1);
    cSkaBlendSequenceItem_dtor(&v2A80, -1);
    cSkaBlendSequenceExtents_dtor(&v208, -1);
    cSkaBlendSequenceItem_dtor(&v2AC0, -1);
    cSkaBlendSequenceExtents_dtor(&v210, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v2B00, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v29F0);
    cSkaBlendSequenceExtents_ctor_float_float(&v200, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v29B0, cString16N_3_ctor_charP(&v29C0, "sliderMoveUpright_Back_LeftFacing"), p0, &v200);
    cSkaBlendSequenceExtents_ctor_float_float(&v1F8, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v2970, cString16N_3_ctor_charP(&v2980, "sliderMoveUpright_Back_RghtFacing"), p0, &v1F8);
    t144 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v29F0, &v29B0);
    t145 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t144, &v2970);
    cQuaternion_GetIdentity(&v2960);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v2920, 6, t145, 0, 0, &v2960);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v700, p0, cString16N_3_ctor_charP(&v2A00, "sliderMoveUpright_Back"), &v2920);
    cSkaSlider_dtor(&v2920, -1);
    cSkaBlendSequenceItem_dtor(&v2970, -1);
    cSkaBlendSequenceExtents_dtor(&v1F8, -1);
    cSkaBlendSequenceItem_dtor(&v29B0, -1);
    cSkaBlendSequenceExtents_dtor(&v200, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v29F0, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v28E0);
    cSkaBlendSequenceExtents_ctor_float_float(&v1F0, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v28A0, cString16N_3_ctor_charP(&v28B0, "sliderMoveUpright_Forw_LeftFacing"), p0, &v1F0);
    cSkaBlendSequenceExtents_ctor_float_float(&v1E8, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v2860, cString16N_3_ctor_charP(&v2870, "sliderMoveUpright_Forw_RghtFacing"), p0, &v1E8);
    t146 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v28E0, &v28A0);
    t147 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t146, &v2860);
    cQuaternion_GetIdentity(&v2850);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v2810, 6, t147, 0, 0, &v2850);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v6FC, p0, cString16N_3_ctor_charP(&v28F0, "sliderMoveUpright_Forw"), &v2810);
    cSkaSlider_dtor(&v2810, -1);
    cSkaBlendSequenceItem_dtor(&v2860, -1);
    cSkaBlendSequenceExtents_dtor(&v1E8, -1);
    cSkaBlendSequenceItem_dtor(&v28A0, -1);
    cSkaBlendSequenceExtents_dtor(&v1F0, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v28E0, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v27D0);
    cSkaBlendSequenceExtents_ctor_float_float(&v1E0, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v2790, cString16N_3_ctor_charP(&v27A0, "sliderMoveUpright_Left_BackStepping"), p0, &v1E0);
    cSkaBlendSequenceExtents_ctor_float_float(&v1D8, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v2750, cString16N_3_ctor_charP(&v2760, "sliderCombat_FL_Left"), p0, &v1D8);
    t148 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v27D0, &v2790);
    t149 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t148, &v2750);
    cQuaternion_GetIdentity(&v2740);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v2700, 5, t149, 0, 0, &v2740);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v6F8, p0, cString16N_3_ctor_charP(&v27E0, "sliderMoveUpright_Left"), &v2700);
    cSkaSlider_dtor(&v2700, -1);
    cSkaBlendSequenceItem_dtor(&v2750, -1);
    cSkaBlendSequenceExtents_dtor(&v1D8, -1);
    cSkaBlendSequenceItem_dtor(&v2790, -1);
    cSkaBlendSequenceExtents_dtor(&v1E0, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v27D0, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v26C0);
    cSkaBlendSequenceExtents_ctor_float_float(&v1D0, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v2680, cString16N_3_ctor_charP(&v2690, "sliderMoveUpright_Rght_BackStepping"), p0, &v1D0);
    cSkaBlendSequenceExtents_ctor_float_float(&v1C8, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v2640, cString16N_3_ctor_charP(&v2650, "sliderCombat_FR_Right"), p0, &v1C8);
    t150 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v26C0, &v2680);
    t151 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t150, &v2640);
    cQuaternion_GetIdentity(&v2630);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v25F0, 5, t151, 0, 0, &v2630);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v6F4, p0, cString16N_3_ctor_charP(&v26D0, "sliderMoveUpright_Rght"), &v25F0);
    cSkaSlider_dtor(&v25F0, -1);
    cSkaBlendSequenceItem_dtor(&v2640, -1);
    cSkaBlendSequenceExtents_dtor(&v1C8, -1);
    cSkaBlendSequenceItem_dtor(&v2680, -1);
    cSkaBlendSequenceExtents_dtor(&v1D0, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v26C0, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v25B0);
    cSkaBlendSequenceExtents_ctor_float_float(&v1C0, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v2570, cString16N_3_ctor_charP(&v2580, "sliderMoveUpright_Back"), p0, &v1C0);
    cSkaBlendSequenceExtents_ctor_float_float(&v1B8, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v2530, cString16N_3_ctor_charP(&v2540, "sliderMoveUpright_Forw"), p0, &v1B8);
    t152 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v25B0, &v2570);
    t153 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t152, &v2530);
    cQuaternion_GetIdentity(&v2520);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v24E0, 5, t153, 0, 0, &v2520);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v6F0, p0, cString16N_3_ctor_charP(&v25C0, "sliderMoveUpright_BackForw"), &v24E0);
    cSkaSlider_dtor(&v24E0, -1);
    cSkaBlendSequenceItem_dtor(&v2530, -1);
    cSkaBlendSequenceExtents_dtor(&v1B8, -1);
    cSkaBlendSequenceItem_dtor(&v2570, -1);
    cSkaBlendSequenceExtents_dtor(&v1C0, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v25B0, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v24A0);
    cSkaBlendSequenceExtents_ctor_float_float(&v1B0, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v2460, cString16N_3_ctor_charP(&v2470, "sliderMoveUpright_Left"), p0, &v1B0);
    cSkaBlendSequenceExtents_ctor_float_float(&v1A8, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v2420, cString16N_3_ctor_charP(&v2430, "sliderMoveUpright_Rght"), p0, &v1A8);
    t154 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v24A0, &v2460);
    t155 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t154, &v2420);
    cQuaternion_GetIdentity(&v2410);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v23D0, 6, t155, 0, 0, &v2410);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v6EC, p0, cString16N_3_ctor_charP(&v24B0, "sliderMoveUpright_LeftRght"), &v23D0);
    cSkaSlider_dtor(&v23D0, -1);
    cSkaBlendSequenceItem_dtor(&v2420, -1);
    cSkaBlendSequenceExtents_dtor(&v1A8, -1);
    cSkaBlendSequenceItem_dtor(&v2460, -1);
    cSkaBlendSequenceExtents_dtor(&v1B0, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v24A0, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v2390);
    cSkaBlendSequenceExtents_ctor_float_float(&v1A0, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v2350, cString16N_3_ctor_charP(&v2360, "sliderMoveUpright_BackForw"), p0, &v1A0);
    cSkaBlendSequenceExtents_ctor_float_float(&v198, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v2310, cString16N_3_ctor_charP(&v2320, "sliderMoveUpright_LeftRght"), p0, &v198);
    t156 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v2390, &v2350);
    t157 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t156, &v2310);
    cQuaternion_GetIdentity(&v2300);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v22C0, 3, t157, 0, 1, &v2300);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v6E8, p0, cString16N_3_ctor_charP(&v23A0, "sliderMoveUpright"), &v22C0);
    cSkaSlider_dtor(&v22C0, -1);
    cSkaBlendSequenceItem_dtor(&v2310, -1);
    cSkaBlendSequenceExtents_dtor(&v198, -1);
    cSkaBlendSequenceItem_dtor(&v2350, -1);
    cSkaBlendSequenceExtents_dtor(&v1A0, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v2390, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier(&v2210, cString16N_3_ctor_charP(&v2260, "DATA_ID_CasualStand"), p0, 0);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v6E4, p0, cString16N_3_ctor_charP(&v2290, "animCasualStand"), &v2210);
    cSkaAnim_dtor(&v2210, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier(&v2160, cString16N_3_ctor_charP(&v21B0, "DATA_ID_Stand"), p0, 0);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v6E0, p0, cString16N_3_ctor_charP(&v21E0, "animCombatStand"), &v2160);
    cSkaAnim_dtor(&v2160, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v2120);
    cSkaBlendSequenceExtents_ctor_float_float(&v190, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v20E0, cString16N_3_ctor_charP(&v20F0, "animCasualStand"), p0, &v190);
    cSkaBlendSequenceExtents_ctor_float_float(&v188, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v20A0, cString16N_3_ctor_charP(&v20B0, "animCombatStand"), p0, &v188);
    t158 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v2120, &v20E0);
    t159 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t158, &v20A0);
    cQuaternion_GetIdentity(&v2090);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v2050, 12, t159, 0, 0, &v2090);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v6DC, p0, cString16N_3_ctor_charP(&v2130, "sliderCasualOrCombatStand"), &v2050);
    cSkaSlider_dtor(&v2050, -1);
    cSkaBlendSequenceItem_dtor(&v20A0, -1);
    cSkaBlendSequenceExtents_dtor(&v188, -1);
    cSkaBlendSequenceItem_dtor(&v20E0, -1);
    cSkaBlendSequenceExtents_dtor(&v190, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v2120, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier(&v1FA0, cString16N_3_ctor_charP(&v1FF0, "peek_left_stand_weaponless_no_transition"), p0, 2);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v6D8, p0, cString16N_3_ctor_charP(&v2020, "animPeekRightUprightWeaponless"), &v1FA0);
    cSkaAnim_dtor(&v1FA0, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier(&v1EF0, cString16N_3_ctor_charP(&v1F40, "peek_left_stand_with_weapon_no_transition"), p0, 2);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v6D4, p0, cString16N_3_ctor_charP(&v1F70, "animPeekRightUprightWithWeapon"), &v1EF0);
    cSkaAnim_dtor(&v1EF0, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier(&v1E40, cString16N_3_ctor_charP(&v1E90, "peek_left_crouch_weaponless_no_transition"), p0, 2);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v6D0, p0, cString16N_3_ctor_charP(&v1EC0, "animPeekRightCrouchedWeaponless"), &v1E40);
    cSkaAnim_dtor(&v1E40, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier(&v1D90, cString16N_3_ctor_charP(&v1DE0, "peek_left_crouch_with_weapon_no_transition"), p0, 2);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v6CC, p0, cString16N_3_ctor_charP(&v1E10, "animPeekRightCrouchedWithWeapon"), &v1D90);
    cSkaAnim_dtor(&v1D90, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v1D50);
    cSkaBlendSequenceExtents_ctor_float_float(&v180, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v1D10, cString16N_3_ctor_charP(&v1D20, "peek_left_stand_weaponless_no_transition"), p0, &v180);
    cSkaBlendSequenceExtents_ctor_float_float(&v178, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v1CD0, cString16N_3_ctor_charP(&v1CE0, "peek_left_stand_with_weapon_no_transition"), p0, &v178);
    t160 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v1D50, &v1D10);
    t161 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t160, &v1CD0);
    cQuaternion_GetIdentity(&v1CC0);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v1C80, 12, t161, 0, 0, &v1CC0);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v6C8, p0, cString16N_3_ctor_charP(&v1D60, "sliderPeekLeftUpright"), &v1C80);
    cSkaSlider_dtor(&v1C80, -1);
    cSkaBlendSequenceItem_dtor(&v1CD0, -1);
    cSkaBlendSequenceExtents_dtor(&v178, -1);
    cSkaBlendSequenceItem_dtor(&v1D10, -1);
    cSkaBlendSequenceExtents_dtor(&v180, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v1D50, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v1C40);
    cSkaBlendSequenceExtents_ctor_float_float(&v170, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v1C00, cString16N_3_ctor_charP(&v1C10, "peek_left_crouch_weaponless_no_transition"), p0, &v170);
    cSkaBlendSequenceExtents_ctor_float_float(&v168, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v1BC0, cString16N_3_ctor_charP(&v1BD0, "peek_left_crouch_with_weapon_no_transition"), p0, &v168);
    t162 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v1C40, &v1C00);
    t163 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t162, &v1BC0);
    cQuaternion_GetIdentity(&v1BB0);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v1B70, 12, t163, 0, 0, &v1BB0);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v6C4, p0, cString16N_3_ctor_charP(&v1C50, "sliderPeekLeftCrouched"), &v1B70);
    cSkaSlider_dtor(&v1B70, -1);
    cSkaBlendSequenceItem_dtor(&v1BC0, -1);
    cSkaBlendSequenceExtents_dtor(&v168, -1);
    cSkaBlendSequenceItem_dtor(&v1C00, -1);
    cSkaBlendSequenceExtents_dtor(&v170, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v1C40, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v1B30);
    cSkaBlendSequenceExtents_ctor_float_float(&v160, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v1AF0, cString16N_3_ctor_charP(&v1B00, "animPeekRightUprightWeaponless"), p0, &v160);
    cSkaBlendSequenceExtents_ctor_float_float(&v158, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v1AB0, cString16N_3_ctor_charP(&v1AC0, "animPeekRightUprightWithWeapon"), p0, &v158);
    t164 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v1B30, &v1AF0);
    t165 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t164, &v1AB0);
    cQuaternion_GetIdentity(&v1AA0);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v1A60, 12, t165, 0, 0, &v1AA0);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v6C0, p0, cString16N_3_ctor_charP(&v1B40, "sliderPeekRightUpright"), &v1A60);
    cSkaSlider_dtor(&v1A60, -1);
    cSkaBlendSequenceItem_dtor(&v1AB0, -1);
    cSkaBlendSequenceExtents_dtor(&v158, -1);
    cSkaBlendSequenceItem_dtor(&v1AF0, -1);
    cSkaBlendSequenceExtents_dtor(&v160, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v1B30, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v1A20);
    cSkaBlendSequenceExtents_ctor_float_float(&v150, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v19E0, cString16N_3_ctor_charP(&v19F0, "animPeekRightCrouchedWeaponless"), p0, &v150);
    cSkaBlendSequenceExtents_ctor_float_float(&v148, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v19A0, cString16N_3_ctor_charP(&v19B0, "animPeekRightCrouchedWithWeapon"), p0, &v148);
    t166 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v1A20, &v19E0);
    t167 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t166, &v19A0);
    cQuaternion_GetIdentity(&v1990);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v1950, 12, t167, 0, 0, &v1990);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v6BC, p0, cString16N_3_ctor_charP(&v1A30, "sliderPeekRightCrouched"), &v1950);
    cSkaSlider_dtor(&v1950, -1);
    cSkaBlendSequenceItem_dtor(&v19A0, -1);
    cSkaBlendSequenceExtents_dtor(&v148, -1);
    cSkaBlendSequenceItem_dtor(&v19E0, -1);
    cSkaBlendSequenceExtents_dtor(&v150, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v1A20, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v1910);
    cSkaBlendSequenceExtents_ctor_float_float(&v140, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v18D0, cString16N_3_ctor_charP(&v18E0, "sliderPeekLeftUpright"), p0, &v140);
    cSkaBlendSequenceExtents_ctor_float_float(&v138, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v1890, cString16N_3_ctor_charP(&v18A0, "sliderPeekLeftCrouched"), p0, &v138);
    t168 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v1910, &v18D0);
    t169 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t168, &v1890);
    cQuaternion_GetIdentity(&v1880);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v1840, 10, t169, 0, 0, &v1880);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v6B8, p0, cString16N_3_ctor_charP(&v1920, "sliderPeekLeft"), &v1840);
    cSkaSlider_dtor(&v1840, -1);
    cSkaBlendSequenceItem_dtor(&v1890, -1);
    cSkaBlendSequenceExtents_dtor(&v138, -1);
    cSkaBlendSequenceItem_dtor(&v18D0, -1);
    cSkaBlendSequenceExtents_dtor(&v140, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v1910, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v1800);
    cSkaBlendSequenceExtents_ctor_float_float(&v130, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v17C0, cString16N_3_ctor_charP(&v17D0, "sliderPeekRightUpright"), p0, &v130);
    cSkaBlendSequenceExtents_ctor_float_float(&v128, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v1780, cString16N_3_ctor_charP(&v1790, "sliderPeekRightCrouched"), p0, &v128);
    t170 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v1800, &v17C0);
    t171 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t170, &v1780);
    cQuaternion_GetIdentity(&v1770);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v1730, 10, t171, 0, 0, &v1770);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v6B4, p0, cString16N_3_ctor_charP(&v1810, "sliderPeekRight"), &v1730);
    cSkaSlider_dtor(&v1730, -1);
    cSkaBlendSequenceItem_dtor(&v1780, -1);
    cSkaBlendSequenceExtents_dtor(&v128, -1);
    cSkaBlendSequenceItem_dtor(&v17C0, -1);
    cSkaBlendSequenceExtents_dtor(&v130, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v1800, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v16F0);
    cSkaBlendSequenceExtents_ctor_float_float(&v120, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v16B0, cString16N_3_ctor_charP(&v16C0, "sliderCasualOrCombatStand"), p0, &v120);
    cSkaBlendSequenceExtents_ctor_float_float(&v118, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v1670, cString16N_3_ctor_charP(&v1680, "DATA_ID_Crouch"), p0, &v118);
    t172 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v16F0, &v16B0);
    t173 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t172, &v1670);
    cQuaternion_GetIdentity(&v1660);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v1620, 10, t173, 0, 0, &v1660);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v6B0, p0, cString16N_3_ctor_charP(&v1700, "sliderNotPeeking"), &v1620);
    cSkaSlider_dtor(&v1620, -1);
    cSkaBlendSequenceItem_dtor(&v1670, -1);
    cSkaBlendSequenceExtents_dtor(&v118, -1);
    cSkaBlendSequenceItem_dtor(&v16B0, -1);
    cSkaBlendSequenceExtents_dtor(&v120, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v16F0, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v15E0);
    cSkaBlendSequenceExtents_ctor_float_float(&v110, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v15A0, cString16N_3_ctor_charP(&v15B0, "animStandTurnLeft"), p0, &v110);
    cSkaBlendSequenceExtents_ctor_float_float(&v108, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v1560, cString16N_3_ctor_charP(&v1570, "animCrouchTurnLeft"), p0, &v108);
    t174 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v15E0, &v15A0);
    t175 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t174, &v1560);
    cQuaternion_GetIdentity(&v1550);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v1510, 10, t175, 0, 0, &v1550);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v6AC, p0, cString16N_3_ctor_charP(&v15F0, "sliderTurnLeft"), &v1510);
    cSkaSlider_dtor(&v1510, -1);
    cSkaBlendSequenceItem_dtor(&v1560, -1);
    cSkaBlendSequenceExtents_dtor(&v108, -1);
    cSkaBlendSequenceItem_dtor(&v15A0, -1);
    cSkaBlendSequenceExtents_dtor(&v110, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v15E0, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v14D0);
    cSkaBlendSequenceExtents_ctor_float_float(&v100, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v1490, cString16N_3_ctor_charP(&v14A0, "sliderPeekLeft"), p0, &v100);
    cSkaBlendSequenceExtents_ctor_float_float(&vF8, 0.5f, 0.5f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v1450, cString16N_3_ctor_charP(&v1460, "sliderNotPeeking"), p0, &vF8);
    cSkaBlendSequenceExtents_ctor_float_float(&vF0, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v1410, cString16N_3_ctor_charP(&v1420, "sliderPeekRight"), p0, &vF0);
    t176 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v14D0, &v1490);
    t177 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t176, &v1450);
    t178 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t177, &v1410);
    cQuaternion_GetIdentity(&v1400);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v13C0, 17, t178, 1, 0, &v1400);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v6A8, p0, cString16N_3_ctor_charP(&v14E0, "sliderNotTurning"), &v13C0);
    cSkaSlider_dtor(&v13C0, -1);
    cSkaBlendSequenceItem_dtor(&v1410, -1);
    cSkaBlendSequenceExtents_dtor(&vF0, -1);
    cSkaBlendSequenceItem_dtor(&v1450, -1);
    cSkaBlendSequenceExtents_dtor(&vF8, -1);
    cSkaBlendSequenceItem_dtor(&v1490, -1);
    cSkaBlendSequenceExtents_dtor(&v100, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v14D0, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v1380);
    cSkaBlendSequenceExtents_ctor_float_float(&vE8, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v1340, cString16N_3_ctor_charP(&v1350, "animStandTurnRight"), p0, &vE8);
    cSkaBlendSequenceExtents_ctor_float_float(&vE0, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v1300, cString16N_3_ctor_charP(&v1310, "animCrouchTurnRight"), p0, &vE0);
    t179 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v1380, &v1340);
    t180 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t179, &v1300);
    cQuaternion_GetIdentity(&v12F0);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v12B0, 10, t180, 0, 0, &v12F0);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v6A4, p0, cString16N_3_ctor_charP(&v1390, "sliderTurnRight"), &v12B0);
    cSkaSlider_dtor(&v12B0, -1);
    cSkaBlendSequenceItem_dtor(&v1300, -1);
    cSkaBlendSequenceExtents_dtor(&vE0, -1);
    cSkaBlendSequenceItem_dtor(&v1340, -1);
    cSkaBlendSequenceExtents_dtor(&vE8, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v1380, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v1270);
    cSkaBlendSequenceExtents_ctor_float_float(&vD8, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v1230, cString16N_3_ctor_charP(&v1240, "sliderTurnLeft"), p0, &vD8);
    cSkaBlendSequenceExtents_ctor_float_float(&vD0, 0.5f, 0.5f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v11F0, cString16N_3_ctor_charP(&v1200, "sliderNotTurning"), p0, &vD0);
    cSkaBlendSequenceExtents_ctor_float_float(&vC8, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v11B0, cString16N_3_ctor_charP(&v11C0, "sliderTurnRight"), p0, &vC8);
    t181 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v1270, &v1230);
    t182 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t181, &v11F0);
    t183 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t182, &v11B0);
    cQuaternion_GetIdentity(&v11A0);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v1160, 14, t183, 0, 0, &v11A0);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v6A0, p0, cString16N_3_ctor_charP(&v1280, "sliderStationary"), &v1160);
    cSkaSlider_dtor(&v1160, -1);
    cSkaBlendSequenceItem_dtor(&v11B0, -1);
    cSkaBlendSequenceExtents_dtor(&vC8, -1);
    cSkaBlendSequenceItem_dtor(&v11F0, -1);
    cSkaBlendSequenceExtents_dtor(&vD0, -1);
    cSkaBlendSequenceItem_dtor(&v1230, -1);
    cSkaBlendSequenceExtents_dtor(&vD8, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v1270, -1);
    BuildAnimationBlend_HeavyWeaponMovement(p0);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v1120);
    cSkaBlendSequenceExtents_ctor_float_float(&vC0, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v10E0, cString16N_3_ctor_charP(&v10F0, "sliderMoveUpright"), p0, &vC0);
    cSkaBlendSequenceExtents_ctor_float_float(&vB8, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v10A0, cString16N_3_ctor_charP(&v10B0, "sliderMoveCrouch"), p0, &vB8);
    t184 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v1120, &v10E0);
    t185 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t184, &v10A0);
    cQuaternion_GetIdentity(&v1090);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v1050, 10, t185, 0, 0, &v1090);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v69C, p0, cString16N_3_ctor_charP(&v1130, "sliderMoving"), &v1050);
    cSkaSlider_dtor(&v1050, -1);
    cSkaBlendSequenceItem_dtor(&v10A0, -1);
    cSkaBlendSequenceExtents_dtor(&vB8, -1);
    cSkaBlendSequenceItem_dtor(&v10E0, -1);
    cSkaBlendSequenceExtents_dtor(&vC0, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v1120, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v1010);
    cSkaBlendSequenceExtents_ctor_float_float(&vB0, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&vFD0, cString16N_3_ctor_charP(&vFE0, "sliderStationary"), p0, &vB0);
    cSkaBlendSequenceExtents_ctor_float_float(&vA8, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&vF90, cString16N_3_ctor_charP(&vFA0, "sliderMoving"), p0, &vA8);
    t186 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v1010, &vFD0);
    t187 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t186, &vF90);
    cQuaternion_GetIdentity(&vF80);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&vF40, 4, t187, 0, 0, &vF80);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v698, p0, cString16N_3_ctor_charP(&v1020, "sliderNonHeavyWeapon"), &vF40);
    cSkaSlider_dtor(&vF40, -1);
    cSkaBlendSequenceItem_dtor(&vF90, -1);
    cSkaBlendSequenceExtents_dtor(&vA8, -1);
    cSkaBlendSequenceItem_dtor(&vFD0, -1);
    cSkaBlendSequenceExtents_dtor(&vB0, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v1010, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&vF00);
    cSkaBlendSequenceExtents_ctor_float_float(&vA0, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&vEC0, cString16N_3_ctor_charP(&vED0, "sliderNonHeavyWeapon"), p0, &vA0);
    cSkaBlendSequenceExtents_ctor_float_float(&v98, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&vE80, cString16N_3_ctor_charP(&vE90, "sliderHeavyWeapon"), p0, &v98);
    t188 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&vF00, &vEC0);
    t189 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t188, &vE80);
    cQuaternion_GetIdentity(&vE70);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&vE30, 13, t189, 1, 0, &vE70);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v694, p0, cString16N_3_ctor_charP(&vF10, "sliderNonCrawl"), &vE30);
    cSkaSlider_dtor(&vE30, -1);
    cSkaBlendSequenceItem_dtor(&vE80, -1);
    cSkaBlendSequenceExtents_dtor(&v98, -1);
    cSkaBlendSequenceItem_dtor(&vEC0, -1);
    cSkaBlendSequenceExtents_dtor(&vA0, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&vF00, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&vDF0);
    cSkaBlendSequenceExtents_ctor_float_float(&v90, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&vDB0, cString16N_3_ctor_charP(&vDC0, "animCrouchTurnLeft"), p0, &v90);
    cSkaBlendSequenceExtents_ctor_float_float(&v88, 0.5f, 0.5f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&vD70, cString16N_3_ctor_charP(&vD80, "DATA_ID_Crouch"), p0, &v88);
    cSkaBlendSequenceExtents_ctor_float_float(&v80, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&vD30, cString16N_3_ctor_charP(&vD40, "animCrouchTurnRight"), p0, &v80);
    t190 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&vDF0, &vDB0);
    t191 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t190, &vD70);
    t192 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t191, &vD30);
    cQuaternion_GetIdentity(&vD20);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&vCE0, 14, t192, 0, 0, &vD20);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v690, p0, cString16N_3_ctor_charP(&vE00, "sliderCrawlStationary"), &vCE0);
    cSkaSlider_dtor(&vCE0, -1);
    cSkaBlendSequenceItem_dtor(&vD30, -1);
    cSkaBlendSequenceExtents_dtor(&v80, -1);
    cSkaBlendSequenceItem_dtor(&vD70, -1);
    cSkaBlendSequenceExtents_dtor(&v88, -1);
    cSkaBlendSequenceItem_dtor(&vDB0, -1);
    cSkaBlendSequenceExtents_dtor(&v90, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&vDF0, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&vCA0);
    cSkaBlendSequenceExtents_ctor_float_float(&v78, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&vC60, cString16N_3_ctor_charP(&vC70, "animCrawlBackward"), p0, &v78);
    cSkaBlendSequenceExtents_ctor_float_float(&v70, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&vC20, cString16N_3_ctor_charP(&vC30, "animCrawlForward"), p0, &v70);
    t193 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&vCA0, &vC60);
    t194 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t193, &vC20);
    cQuaternion_GetIdentity(&vC10);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&vBD0, 5, t194, 0, 0, &vC10);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v68C, p0, cString16N_3_ctor_charP(&vCB0, "sliderCrawlMoving"), &vBD0);
    cSkaSlider_dtor(&vBD0, -1);
    cSkaBlendSequenceItem_dtor(&vC20, -1);
    cSkaBlendSequenceExtents_dtor(&v70, -1);
    cSkaBlendSequenceItem_dtor(&vC60, -1);
    cSkaBlendSequenceExtents_dtor(&v78, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&vCA0, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&vB90);
    cSkaBlendSequenceExtents_ctor_float_float(&v68, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&vB50, cString16N_3_ctor_charP(&vB60, "sliderCrawlStationary"), p0, &v68);
    cSkaBlendSequenceExtents_ctor_float_float(&v60, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&vB10, cString16N_3_ctor_charP(&vB20, "sliderCrawlMoving"), p0, &v60);
    t195 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&vB90, &vB50);
    t196 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t195, &vB10);
    cQuaternion_GetIdentity(&vB00);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&vAC0, 4, t196, 0, 0, &vB00);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v688, p0, cString16N_3_ctor_charP(&vBA0, "sliderCrawl"), &vAC0);
    cSkaSlider_dtor(&vAC0, -1);
    cSkaBlendSequenceItem_dtor(&vB10, -1);
    cSkaBlendSequenceExtents_dtor(&v60, -1);
    cSkaBlendSequenceItem_dtor(&vB50, -1);
    cSkaBlendSequenceExtents_dtor(&v68, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&vB90, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&vA80);
    cSkaBlendSequenceExtents_ctor_float_float(&v58, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&vA40, cString16N_3_ctor_charP(&vA50, "sliderNonCrawl"), p0, &v58);
    cSkaBlendSequenceExtents_ctor_float_float(&v50, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&vA00, cString16N_3_ctor_charP(&vA10, "sliderCrawl"), p0, &v50);
    t197 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&vA80, &vA40);
    t198 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t197, &vA00);
    cQuaternion_GetIdentity(&v9F0);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v9B0, 11, t198, 1, 0, &v9F0);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v684, p0, cString16N_3_ctor_charP(&vA90, "sliderCoreMotions"), &v9B0);
    cSkaSlider_dtor(&v9B0, -1);
    cSkaBlendSequenceItem_dtor(&vA00, -1);
    cSkaBlendSequenceExtents_dtor(&v50, -1);
    cSkaBlendSequenceItem_dtor(&vA40, -1);
    cSkaBlendSequenceExtents_dtor(&v58, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&vA80, -1);
    cSkaAnimationBlend_ctor(&v950, cString16N_3_ctor_charP(&v960, "sliderCoreMotions"), p0, cSkaPlaybackGroupId_ctor_int(&v48, -1));
    cSkaAnimationSet_CreateAnimationBlend(p0, cString16N_2_ctor_charP(&v990, "CoreMotions"), &v950);
    cSkaAnimationBlend_dtor(&v950, -1);
}
#pragma optimization_level reset
#undef cString16N_2_ctor_charP /* merge_units */
static inline void merge_flush_func_001F4A50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F4A50 */

/* merge_units: begin func_00200550 */
#pragma push /* merge_units */
extern void cPointer_cSkaNode_dtor(void* p, int n);
extern void operator_delete(void* p);
void* cSkaAnimationBlend_dtor(void* p, short flag)
{
    if (p) {
        cPointer_cSkaNode_dtor(p, -1);
        if (flag > 0) {
            operator_delete(p);
        }
    }
    return p;
}
static inline void merge_flush_func_00200550(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00200550 */

/* merge_units: begin func_002005B0 */
#pragma push /* merge_units */
extern void MEMCLEAR16(char*, int);
#pragma optimization_level 1
char* cString16N_2_ctor_charP(char* dst, char* src)
{
    if (src != 0) {
        unsigned char done = 0;
        int i;
        for (i = 0; i < 31; i++) {
            if (src[i] == 0) {
                done = 1;
            }
            dst[i] = done ? 0 : src[i];
        }
        dst[i] = 0;
    } else {
        MEMCLEAR16(dst, 2);
    }
    return dst;
}
#pragma optimization_level reset
static inline void merge_flush_func_002005B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002005B0 */

/* merge_units: begin func_00200660 */
#pragma push /* merge_units */
extern int cSkaPlaybackGroupId_ctor_cSkaPlaybackGroupIdR(int*, int);
#if 0 /* merge_units */
extern int cSkaAnimationSet_GetNode_cString16NR(int, int);
#endif /* merge_units */


#if 0 /* merge_units */
extern int cPointer_cSkaNode_ctor_cSkaNodeP(MotionSelNode*, int);
#endif /* merge_units */



MotionSelNode* cSkaAnimationBlend_ctor(MotionSelNode* self, int a1, int a2, int a3) { extern int cSkaAnimationSet_GetNode_cString16NR(int, int); extern int cPointer_cSkaNode_ctor_cSkaNodeP(MotionSelNode*, int); /* merge_units */
    cPointer_cSkaNode_ctor_cSkaNodeP(self, cSkaAnimationSet_GetNode_cString16NR(a2, a1));
    cSkaPlaybackGroupId_ctor_cSkaPlaybackGroupIdR(&self->pair, a3);
    return self;
}
static inline void merge_flush_func_00200660(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00200660 */

/* merge_units: begin func_002006B0 */
#pragma push /* merge_units */
typedef struct BC { char d[0xC]; } BC;
typedef struct S1060 { B8 m1060; B10 m1068; B8 m1078; } S1060;
typedef struct S1020 { B8 m1020; B10 m1028; B8 m1038; } S1020;
typedef struct SFE0 { B8 mFE0; B10 mFE8; B10 mFF8; B8 m1008; } SFE0;
typedef struct SFB0 { B8 mFB0; B10 mFB8; B8 mFC8; } SFB0;
typedef struct SF70 { B8 mF70; B10 mF78; B8 mF88; } SF70;
typedef struct SF30 { B8 mF30; B10 mF38; B8 mF48; } SF30;
typedef struct SEF0 { B8 mEF0; B10 mEF8; B8 mF08; } SEF0;
typedef struct SEB0 { B8 mEB0; B10 mEB8; B8 mEC8; } SEB0;
typedef struct SE70 { B8 mE70; B10 mE78; B8 mE88; } SE70;
extern char D_004A1030[];
extern char D_004A1170[];
extern char D_004A1490[];
extern char D_004A2C00[];
extern char D_004A2C50[];
#if 0 /* merge_units */
extern void cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_bool_bool_etc_3(void*, void*, void*, int, int, void*, int, int, int, float, float);
#endif /* merge_units */


#if 0 /* merge_units */
extern void cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(void*);
#endif /* merge_units */


#if 0 /* merge_units */
extern void cSkaBlendSequenceExtents_ctor_float_float(void*, float, float);
#endif /* merge_units */


#if 0 /* merge_units */
extern void cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(void*, void*, void*, void*);
#endif /* merge_units */


#if 0 /* merge_units */
extern void* cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(void*, void*);
#endif /* merge_units */


#if 0 /* merge_units */
extern void cQuaternion_GetIdentity(void*);
#endif /* merge_units */





#if 0 /* merge_units */
extern void cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(void*, int, void*, int, int, void*);
#endif /* merge_units */


#if 0 /* merge_units */
extern void* cSkaSlider_dtor(void*, short);
#endif /* merge_units */



#if 0 /* merge_units */
extern void cSkaBlendSequenceItem_dtor(void*, int);
#endif /* merge_units */


#if 0 /* merge_units */
extern void cSkaBlendSequenceExtents_dtor(void*, int);
#endif /* merge_units */


#if 0 /* merge_units */
extern void cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(void*, int);
#endif /* merge_units */


#if 0 /* merge_units */
extern void* cQuaternion_ctor_cEulerAngleTR(void*, void*);
#endif /* merge_units */
struct Quat; struct Quat * cQuaternion_ctor_cEulerAngleTR(); /* merge_units */
#define cQuaternion_ctor_cEulerAngleTR(...) ((void *)cQuaternion_ctor_cEulerAngleTR(__VA_ARGS__)) /* merge_units */



#if 0 /* merge_units */
extern void cSkaSlider_ctor_cString16NR_cSkaAnimationSetR_cQuaternionR(void*, void*, void*, void*);
#endif /* merge_units */
char * * cSkaSlider_ctor_cString16NR_cSkaAnimationSetR_cQuaternionR(); /* merge_units */





/* Builds and registers one block of motion-graph nodes. */
#pragma optimization_level 1
void BuildAnimationBlend_HeavyWeaponMovement(void* p0)
{ extern void cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_bool_bool_etc_3(void*, void*, void*, int, int, void*, int, int, int, float, float); extern void cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(void*); extern void cSkaBlendSequenceExtents_ctor_float_float(void*, float, float); extern void cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(void*, void*, void*, void*); extern void* cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(void*, void*); extern void cQuaternion_GetIdentity(void*); extern void cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(void*, int, void*, int, int, void*); extern void* cSkaSlider_dtor(void*, short); extern void cSkaBlendSequenceItem_dtor(void*, int); extern void cSkaBlendSequenceExtents_dtor(void*, int); extern void cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(void*, int); /* merge_units */
    B4 v10CC;
    B4 v10C8;
    B4 v10C4;
    B4 v10C0;
    B4 v10BC;
    B4 v10B8;
    B4 v10B4;
    B4 v10B0;
    B4 v10AC;
    B4 v10A8;
    B4 v10A4;
    B4 v10A0;
    B4 v109C;
    B4 v1098;
    B4 v1094;
    B4 v1090;
    B4 v108C;
    BC v1080;
    S1060 s1060;
    B10 v1050;
    B10 v1040;
    S1020 s1020;
    B10 v1010;
    SFE0 sFE0;
    B10 vFD0;
    SFB0 sFB0;
    B10 vFA0;
    B10 vF90;
    SF70 sF70;
    B10 vF60;
    B10 vF50;
    SF30 sF30;
    B10 vF20;
    B10 vF10;
    SEF0 sEF0;
    B10 vEE0;
    B10 vED0;
    SEB0 sEB0;
    B10 vEA0;
    B10 vE90;
    SE70 sE70;
    B10 vE60;
    B30 vE30;
    B30 vE00;
    B10 vDF0;
    B50 vDA0;
    B30 vD70;
    B30 vD40;
    B10 vD30;
    B50 vCE0;
    B30 vCB0;
    B30 vC80;
    B10 vC70;
    B50 vC20;
    B30 vBF0;
    B30 vBC0;
    B10 vBB0;
    B50 vB60;
    B30 vB30;
    B30 vB00;
    B10 vAF0;
    B50 vAA0;
    B30 vA70;
    B30 vA40;
    B10 vA30;
    B50 v9E0;
    B30 v9B0;
    B30 v980;
    B10 v970;
    B50 v920;
    B30 v8F0;
    B30 v8C0;
    B10 v8B0;
    B50 v860;
    B30 v830;
    B30 v800;
    B30 v7D0;
    B10 v7C0;
    B40 v780;
    B30 v750;
    B30 v720;
    B30 v6F0;
    B30 v6C0;
    B10 v6B0;
    B40 v670;
    B30 v640;
    B30 v610;
    B30 v5E0;
    B30 v5B0;
    B10 v5A0;
    B40 v560;
    B30 v530;
    B30 v500;
    B30 v4D0;
    B10 v4C0;
    B40 v480;
    B30 v450;
    B30 v420;
    B30 v3F0;
    B10 v3E0;
    B40 v3A0;
    B30 v370;
    B30 v340;
    B30 v310;
    B10 v300;
    B40 v2C0;
    B30 v290;
    B30 v260;
    B30 v230;
    B10 v220;
    B40 v1E0;
    B30 v1B0;
    B30 v180;
    B10 v170;
    B10 v160;
    B40 v120;
    B30 vF0;
    B30 vC0;
    B30 v90;
    B10 v80;
    B40 v40;
    void* t1;
    void* t2;
    void* t3;
    void* t4;
    void* t5;
    void* t6;
    void* t7;
    void* t8;
    void* t9;
    void* t10;
    void* t11;
    void* t12;
    void* t13;
    void* t14;
    void* t15;
    void* t16;
    void* t17;
    void* t18;
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_bool_bool_etc_3(&vDA0, cString16N_3_ctor_charP(&vE00, D_004A1490), p0, 1, 0, cEulerAngle_T_1_2_ctor_float_float_float(&vDF0, 0.0f, 0.0f, Deg2Rad(-9e+01f)), 0, 2, 0, 0.0f, 0.8f);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v10CC, p0, cString16N_3_ctor_charP(&vE30, "animHeavyWeaponWalk_Back"), &vDA0);
    cSkaAnim_dtor(&vDA0, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_bool_bool_etc_3(&vCE0, cString16N_3_ctor_charP(&vD40, D_004A1490), p0, 0, 0, cEulerAngle_T_1_2_ctor_float_float_float(&vD30, 0.0f, 0.0f, Deg2Rad(-9e+01f)), 0, 2, 0, 0.0f, 0.8f);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v10C8, p0, cString16N_3_ctor_charP(&vD70, "animHeavyWeaponWalk_Forw"), &vCE0);
    cSkaAnim_dtor(&vCE0, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_bool_bool_etc_3(&vC20, cString16N_3_ctor_charP(&vC80, "sidestep_slow"), p0, 1, 1, cEulerAngle_T_1_2_ctor_float_float_float(&vC70, 0.0f, 0.0f, Deg2Rad(-9e+01f)), 0, 0, 0, 0.8f, 0.8f);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v10C4, p0, cString16N_3_ctor_charP(&vCB0, "animHeavyWeaponWalk_Back_RghtHemisphere"), &vC20);
    cSkaAnim_dtor(&vC20, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_bool_bool_etc_3(&vB60, cString16N_3_ctor_charP(&vBC0, "sidestep_slow"), p0, 0, 1, cEulerAngle_T_1_2_ctor_float_float_float(&vBB0, 0.0f, 0.0f, Deg2Rad(-9e+01f)), 0, 0, 0, 0.8f, 0.8f);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v10C0, p0, cString16N_3_ctor_charP(&vBF0, "animHeavyWeaponWalk_Forw_LeftHemisphere"), &vB60);
    cSkaAnim_dtor(&vB60, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_bool_bool_etc_3(&vAA0, cString16N_3_ctor_charP(&vB00, D_004A1030), p0, 0, 0, cEulerAngle_T_1_2_ctor_float_float_float(&vAF0, 0.0f, 0.0f, Deg2Rad(-9e+01f)), 0, 1, 0, 0.0f, 0.8f);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v10BC, p0, cString16N_3_ctor_charP(&vB30, "animHeavyWeaponWalk_Left"), &vAA0);
    cSkaAnim_dtor(&vAA0, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_bool_bool_etc_3(&v9E0, cString16N_3_ctor_charP(&vA40, D_004A1170), p0, 0, 0, cEulerAngle_T_1_2_ctor_float_float_float(&vA30, 0.0f, 0.0f, Deg2Rad(-9e+01f)), 0, 1, 0, 0.0f, 0.8f);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v10B8, p0, cString16N_3_ctor_charP(&vA70, "animHeavyWeaponWalk_Rght"), &v9E0);
    cSkaAnim_dtor(&v9E0, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_bool_bool_etc_3(&v920, cString16N_3_ctor_charP(&v980, "sidestep_slow"), p0, 1, 1, cEulerAngle_T_1_2_ctor_float_float_float(&v970, 0.0f, 0.0f, Deg2Rad(-45.0f)), 0, 0, 0, 0.8f, 0.8f);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v10B4, p0, cString16N_3_ctor_charP(&v9B0, "animHeavyWeaponWalk_DiagonalBackRght"), &v920);
    cSkaAnim_dtor(&v920, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_bool_bool_etc_3(&v860, cString16N_3_ctor_charP(&v8C0, "sidestep_slow"), p0, 1, 0, cEulerAngle_T_1_2_ctor_float_float_float(&v8B0, 0.0f, 0.0f, Deg2Rad(-45.0f)), 0, 0, 0, 0.2f, 0.8f);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v10B0, p0, cString16N_3_ctor_charP(&v8F0, "animHeavyWeaponWalk_DiagonalForwLeft"), &v860);
    cSkaAnim_dtor(&v860, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v1080);
    cSkaBlendSequenceExtents_ctor_float_float(&s1060.m1078, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&s1060.m1068, cString16N_3_ctor_charP(&v800, "animHeavyWeaponWalk_Back"), p0, &s1060.m1078);
    cSkaBlendSequenceExtents_ctor_float_float(&s1060.m1060, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v1050, cString16N_3_ctor_charP(&v7D0, "animHeavyWeaponWalk_Left"), p0, &s1060.m1060);
    t1 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v1080, &s1060.m1068);
    t2 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t1, &v1050);
    cQuaternion_GetIdentity(&v7C0);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v780, 3, t2, 0, 0, &v7C0);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v10AC, p0, cString16N_3_ctor_charP(&v830, "sliderHeavyWeaponWalk_BackLeft"), &v780);
    cSkaSlider_dtor(&v780, -1);
    cSkaBlendSequenceItem_dtor(&v1050, -1);
    cSkaBlendSequenceExtents_dtor(&s1060.m1060, -1);
    cSkaBlendSequenceItem_dtor(&s1060.m1068, -1);
    cSkaBlendSequenceExtents_dtor(&s1060.m1078, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v1080, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&v1040);
    cSkaBlendSequenceExtents_ctor_float_float(&s1020.m1038, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&s1020.m1028, cString16N_3_ctor_charP(&v720, "animHeavyWeaponWalk_Back"), p0, &s1020.m1038);
    cSkaBlendSequenceExtents_ctor_float_float(&s1020.m1020, 0.5f, 0.5f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&v1010, cString16N_3_ctor_charP(&v6F0, "animHeavyWeaponWalk_DiagonalBackRght"), p0, &s1020.m1020);
    cSkaBlendSequenceExtents_ctor_float_float(&sFE0.m1008, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&sFE0.mFF8, cString16N_3_ctor_charP(&v6C0, "animHeavyWeaponWalk_Rght"), p0, &sFE0.m1008);
    t3 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&v1040, &s1020.m1028);
    t4 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t3, &v1010);
    t5 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t4, &sFE0.mFF8);
    cQuaternion_GetIdentity(&v6B0);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v670, 3, t5, 0, 0, &v6B0);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v10A8, p0, cString16N_3_ctor_charP(&v750, "sliderHeavyWeaponWalk_BackRght"), &v670);
    cSkaSlider_dtor(&v670, -1);
    cSkaBlendSequenceItem_dtor(&sFE0.mFF8, -1);
    cSkaBlendSequenceExtents_dtor(&sFE0.m1008, -1);
    cSkaBlendSequenceItem_dtor(&v1010, -1);
    cSkaBlendSequenceExtents_dtor(&s1020.m1020, -1);
    cSkaBlendSequenceItem_dtor(&s1020.m1028, -1);
    cSkaBlendSequenceExtents_dtor(&s1020.m1038, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&v1040, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&sFE0.mFE8);
    cSkaBlendSequenceExtents_ctor_float_float(&sFE0.mFE0, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&vFD0, cString16N_3_ctor_charP(&v610, "animHeavyWeaponWalk_Forw"), p0, &sFE0.mFE0);
    cSkaBlendSequenceExtents_ctor_float_float(&sFB0.mFC8, 0.5f, 0.5f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&sFB0.mFB8, cString16N_3_ctor_charP(&v5E0, "animHeavyWeaponWalk_DiagonalForwLeft"), p0, &sFB0.mFC8);
    cSkaBlendSequenceExtents_ctor_float_float(&sFB0.mFB0, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&vFA0, cString16N_3_ctor_charP(&v5B0, "animHeavyWeaponWalk_Left"), p0, &sFB0.mFB0);
    t6 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&sFE0.mFE8, &vFD0);
    t7 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t6, &sFB0.mFB8);
    t8 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t7, &vFA0);
    cQuaternion_GetIdentity(&v5A0);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v560, 3, t8, 0, 0, &v5A0);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v10A4, p0, cString16N_3_ctor_charP(&v640, "sliderHeavyWeaponWalk_ForwLeft"), &v560);
    cSkaSlider_dtor(&v560, -1);
    cSkaBlendSequenceItem_dtor(&vFA0, -1);
    cSkaBlendSequenceExtents_dtor(&sFB0.mFB0, -1);
    cSkaBlendSequenceItem_dtor(&sFB0.mFB8, -1);
    cSkaBlendSequenceExtents_dtor(&sFB0.mFC8, -1);
    cSkaBlendSequenceItem_dtor(&vFD0, -1);
    cSkaBlendSequenceExtents_dtor(&sFE0.mFE0, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&sFE0.mFE8, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&vF90);
    cSkaBlendSequenceExtents_ctor_float_float(&sF70.mF88, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&sF70.mF78, cString16N_3_ctor_charP(&v500, "animHeavyWeaponWalk_Forw"), p0, &sF70.mF88);
    cSkaBlendSequenceExtents_ctor_float_float(&sF70.mF70, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&vF60, cString16N_3_ctor_charP(&v4D0, "animHeavyWeaponWalk_Rght"), p0, &sF70.mF70);
    t9 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&vF90, &sF70.mF78);
    t10 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t9, &vF60);
    cQuaternion_GetIdentity(&v4C0);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v480, 3, t10, 0, 0, &v4C0);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v10A0, p0, cString16N_3_ctor_charP(&v530, "sliderHeavyWeaponWalk_ForwRght"), &v480);
    cSkaSlider_dtor(&v480, -1);
    cSkaBlendSequenceItem_dtor(&vF60, -1);
    cSkaBlendSequenceExtents_dtor(&sF70.mF70, -1);
    cSkaBlendSequenceItem_dtor(&sF70.mF78, -1);
    cSkaBlendSequenceExtents_dtor(&sF70.mF88, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&vF90, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&vF50);
    cSkaBlendSequenceExtents_ctor_float_float(&sF30.mF48, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&sF30.mF38, cString16N_3_ctor_charP(&v420, "sliderHeavyWeaponWalk_BackLeft"), p0, &sF30.mF48);
    cSkaBlendSequenceExtents_ctor_float_float(&sF30.mF30, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&vF20, cString16N_3_ctor_charP(&v3F0, "sliderHeavyWeaponWalk_BackRght"), p0, &sF30.mF30);
    t11 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&vF50, &sF30.mF38);
    t12 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t11, &vF20);
    cQuaternion_GetIdentity(&v3E0);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v3A0, 6, t12, 0, 0, &v3E0);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v109C, p0, cString16N_3_ctor_charP(&v450, "sliderHeavyWeaponWalk_Back"), &v3A0);
    cSkaSlider_dtor(&v3A0, -1);
    cSkaBlendSequenceItem_dtor(&vF20, -1);
    cSkaBlendSequenceExtents_dtor(&sF30.mF30, -1);
    cSkaBlendSequenceItem_dtor(&sF30.mF38, -1);
    cSkaBlendSequenceExtents_dtor(&sF30.mF48, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&vF50, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&vF10);
    cSkaBlendSequenceExtents_ctor_float_float(&sEF0.mF08, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&sEF0.mEF8, cString16N_3_ctor_charP(&v340, "sliderHeavyWeaponWalk_ForwLeft"), p0, &sEF0.mF08);
    cSkaBlendSequenceExtents_ctor_float_float(&sEF0.mEF0, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&vEE0, cString16N_3_ctor_charP(&v310, "sliderHeavyWeaponWalk_ForwRght"), p0, &sEF0.mEF0);
    t13 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&vF10, &sEF0.mEF8);
    t14 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t13, &vEE0);
    cQuaternion_GetIdentity(&v300);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v2C0, 6, t14, 0, 0, &v300);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v1098, p0, cString16N_3_ctor_charP(&v370, "sliderHeavyWeaponWalk_Forw"), &v2C0);
    cSkaSlider_dtor(&v2C0, -1);
    cSkaBlendSequenceItem_dtor(&vEE0, -1);
    cSkaBlendSequenceExtents_dtor(&sEF0.mEF0, -1);
    cSkaBlendSequenceItem_dtor(&sEF0.mEF8, -1);
    cSkaBlendSequenceExtents_dtor(&sEF0.mF08, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&vF10, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&vED0);
    cSkaBlendSequenceExtents_ctor_float_float(&sEB0.mEC8, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&sEB0.mEB8, cString16N_3_ctor_charP(&v260, "sliderHeavyWeaponWalk_Back"), p0, &sEB0.mEC8);
    cSkaBlendSequenceExtents_ctor_float_float(&sEB0.mEB0, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&vEA0, cString16N_3_ctor_charP(&v230, "sliderHeavyWeaponWalk_Forw"), p0, &sEB0.mEB0);
    t15 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&vED0, &sEB0.mEB8);
    t16 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t15, &vEA0);
    cQuaternion_GetIdentity(&v220);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v1E0, 5, t16, 0, 0, &v220);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v1094, p0, cString16N_3_ctor_charP(&v290, "sliderHeavyWeaponMovement"), &v1E0);
    cSkaSlider_dtor(&v1E0, -1);
    cSkaBlendSequenceItem_dtor(&vEA0, -1);
    cSkaBlendSequenceExtents_dtor(&sEB0.mEB0, -1);
    cSkaBlendSequenceItem_dtor(&sEB0.mEB8, -1);
    cSkaBlendSequenceExtents_dtor(&sEB0.mEC8, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&vED0, -1);
    cSkaSlider_ctor_cString16NR_cSkaAnimationSetR_cQuaternionR(&v120, cString16N_3_ctor_charP(&v180, D_004A2C00), p0, cQuaternion_ctor_cEulerAngleTR(&v170, cEulerAngle_T_1_2_ctor_float_float_float(&v160, 0.0f, 0.0f, Deg2Rad(-9e+01f))));
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v1090, p0, cString16N_3_ctor_charP(&v1B0, "sliderHeavyWeaponStationary"), &v120);
    cSkaSlider_dtor(&v120, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_ctor(&vE90);
    cSkaBlendSequenceExtents_ctor_float_float(&sE70.mE88, 0.0f, 0.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&sE70.mE78, cString16N_3_ctor_charP(&vC0, "sliderHeavyWeaponStationary"), p0, &sE70.mE88);
    cSkaBlendSequenceExtents_ctor_float_float(&sE70.mE70, 1.0f, 1.0f);
    cSkaBlendSequenceItem_ctor_cString16NR_cSkaAnimationSetR_cSkaBlendSequenceExtentsR(&vE60, cString16N_3_ctor_charP(&v90, "sliderHeavyWeaponMovement"), p0, &sE70.mE70);
    t17 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(&vE90, &sE70.mE78);
    t18 = cSkaInitListOfPointers_cSkaBlendSequenceItem_opShl(t17, &vE60);
    cQuaternion_GetIdentity(&v80);
    cSkaSlider_ctor_int_cSkaInitListOfPointersR_bool_bool_etc(&v40, 4, t18, 0, 0, &v80);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&v108C, p0, cString16N_3_ctor_charP(&vF0, D_004A2C50), &v40);
    cSkaSlider_dtor(&v40, -1);
    cSkaBlendSequenceItem_dtor(&vE60, -1);
    cSkaBlendSequenceExtents_dtor(&sE70.mE70, -1);
    cSkaBlendSequenceItem_dtor(&sE70.mE78, -1);
    cSkaBlendSequenceExtents_dtor(&sE70.mE88, -1);
    cSkaInitListOfPointers_cSkaBlendSequenceItem_dtor(&vE90, -1);
}
#pragma optimization_level reset
#undef cQuaternion_ctor_cEulerAngleTR /* merge_units */
static inline void merge_flush_func_002006B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002006B0 */

/* merge_units: begin func_002019D0 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
int cSkaNode_ctor_eType_cQuaternionR(char **, int, char *);                
#if 0 /* merge_units */
int cSkaSlider_ctor_cSkaSliderR_cQuaternionR(char *, int, int);
#endif /* merge_units */
MotionSlider * cSkaSlider_ctor_cSkaSliderR_cQuaternionR(); /* merge_units */
#define cSkaSlider_ctor_cSkaSliderR_cQuaternionR(...) ((int)cSkaSlider_ctor_cSkaSliderR_cQuaternionR(__VA_ARGS__)) /* merge_units */



                   
#if 0 /* merge_units */
void* cSkaSlider_dtor(void*, short);
#endif /* merge_units */

                        
#if 0 /* merge_units */
int cSkaAnimationSet_GetNode_cString16NR(int, int);
#endif /* merge_units */

                            
int cQuaternion_GetIdentity(char *);                            
int cSkaNode_CheckType(int, int);                          
int cArray_cSkaBlendSequenceItem_ctor_void(char **);                              
#if 0 /* merge_units */
int cSkaSlider_opAssign(char **, char *);
#endif /* merge_units */
MotionSlider * cSkaSlider_opAssign(); /* merge_units */
#define cSkaSlider_opAssign(...) ((int)cSkaSlider_opAssign(__VA_ARGS__)) /* merge_units */




                         
#if 0 /* merge_units */
extern char cSkaSlider_vtable;
#endif /* merge_units */
#define cSkaSlider_vtable (*(char*)&cSkaSlider_vtable) /* merge_units */





char **cSkaSlider_ctor_cString16NR_cSkaAnimationSetR_cQuaternionR(char **arg0, int arg1, int arg2, int arg3) { extern void* cSkaSlider_dtor(void*, short); extern int cSkaAnimationSet_GetNode_cString16NR(int, int); /* merge_units */
    int sp60[16];
    int sp50[4];
    int temp_v0;

    cQuaternion_GetIdentity(sp50);
    cSkaNode_ctor_eType_cQuaternionR(arg0, 2, sp50);
    *arg0 = &cSkaSlider_vtable;
    cArray_cSkaBlendSequenceItem_ctor_void((char *)arg0 + 0x24);
    temp_v0 = cSkaAnimationSet_GetNode_cString16NR(arg2, arg1);
    if (cSkaNode_CheckType(temp_v0, 2) != 0) {
        cSkaSlider_ctor_cSkaSliderR_cQuaternionR(sp60, temp_v0, arg3);
        cSkaSlider_opAssign(arg0, sp60);
        cSkaSlider_dtor(sp60, -1);
    }
    return arg0;
}
#undef cSkaSlider_ctor_cSkaSliderR_cQuaternionR /* merge_units */
#undef cSkaSlider_opAssign /* merge_units */
#undef cSkaSlider_vtable /* merge_units */
static inline void merge_flush_func_002019D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002019D0 */

/* merge_units: begin func_00201A90 */
#pragma push /* merge_units */
extern ObjVec* cArray_cSkaBlendSequenceItem_opAssign(ObjVec*, ObjVec*);
#if 0 /* merge_units */
extern int std_vector_cSkaBlendSequenceItem_opAssign(ObjVec*);
#endif /* merge_units */
int std_vector_cSkaBlendSequenceItem_opAssign(); /* merge_units */







#if 0 /* merge_units */
extern MotionNode* cSkaNode_opAssign(MotionNode*, MotionNode*);
#endif /* merge_units */
MotionNode * cSkaNode_opAssign(); /* merge_units */





/* Copy of a MotionSlider-layout node (vtable left to the caller). */
MotionSlider* cSkaSlider_opAssign(MotionSlider* dst, MotionSlider* src) {
    cSkaNode_opAssign(&dst->base, &src->base);
    dst->unk20 = src->unk20;
    cArray_cSkaBlendSequenceItem_opAssign(&dst->children, &src->children);
    dst->unk34 = src->unk34;
    dst->unk35 = src->unk35;
    return dst;
}

ObjVec* cArray_cSkaBlendSequenceItem_opAssign(ObjVec* dst, ObjVec* src) {
    std_vector_cSkaBlendSequenceItem_opAssign(dst);
    dst->owned = src->owned;
    return dst;
}
static inline void merge_flush_func_00201A90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00201A90 */

/* merge_units: begin func_00201B30 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern int std_vector_imp_cSkaBlendSequenceItem_opAssign(int, int);
#endif /* merge_units */
void * std_vector_imp_cSkaBlendSequenceItem_opAssign(); /* merge_units */
#define std_vector_imp_cSkaBlendSequenceItem_opAssign(...) ((int)std_vector_imp_cSkaBlendSequenceItem_opAssign(__VA_ARGS__)) /* merge_units */







int std_vector_cSkaBlendSequenceItem_opAssign(int a0, int a1) {
    std_vector_imp_cSkaBlendSequenceItem_opAssign(a0, a1);
    return a0;
}
#undef std_vector_imp_cSkaBlendSequenceItem_opAssign /* merge_units */
static inline void merge_flush_func_00201B30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00201B30 */

/* merge_units: begin func_00201B60 */
#pragma push /* merge_units */
typedef struct Tag_201B60 { char c; } Tag_201B60;
extern int std_vector_imp_cSkaBlendSequenceItem_begin_void(void* o);
#if 0 /* merge_units */
extern int std_vector_imp_cSkaBlendSequenceItem_end_void_2(void* o);
#endif /* merge_units */
int std_vector_imp_cSkaBlendSequenceItem_end_void_2(); /* merge_units */




extern void std_vector_imp_cSkaBlendSequenceItem_do_assign(void* self, int first, int last, Tag_201B60 t);
void* std_vector_imp_cSkaBlendSequenceItem_opAssign(void* self, void* o)
{
    if (self != o) {
        Tag_201B60 t;
        int first = std_vector_imp_cSkaBlendSequenceItem_begin_void(o);
        std_vector_imp_cSkaBlendSequenceItem_do_assign(self, first, std_vector_imp_cSkaBlendSequenceItem_end_void_2(o), t);
    }
    return self;
}
static inline void merge_flush_func_00201B60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00201B60 */

/* merge_units: begin func_00201BC0 */
#pragma push /* merge_units */
typedef struct Elem12 { int a; int b; int c; } Elem12;
typedef struct ElemRef { int unk0; int index; } ElemRef;

extern void* std_vector_deleter_cSkaBlendSequenceItem_data_void_2(void* self);

/* Returns a pointer to the referenced element of the array returned by std_vector_deleter_cSkaBlendSequenceItem_data_void_2. */
int std_vector_imp_cSkaBlendSequenceItem_end_void_2(void* selfv)
{
    ElemRef* self = (ElemRef*)selfv;
    return (int)&(*(Elem12**)std_vector_deleter_cSkaBlendSequenceItem_data_void_2(self))[self->index];
}
static inline void merge_flush_func_00201BC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00201BC0 */

/* merge_units: begin func_00201C00 */
#pragma push /* merge_units */
void* std_vector_deleter_cSkaBlendSequenceItem_data_void_2(void* self) {
    return (char*)self + 8;
}
static inline void merge_flush_func_00201C00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00201C00 */

/* merge_units: begin func_00201C10 */
#pragma push /* merge_units */
/* Return the value pointed to by std_vector_deleter_cSkaBlendSequenceItem_data_void_2(). */
int std_vector_imp_cSkaBlendSequenceItem_begin_void(void* o)
{
    return *(int*)std_vector_deleter_cSkaBlendSequenceItem_data_void_2(o);
}
static inline void merge_flush_func_00201C10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00201C10 */

/* merge_units: begin func_00201C30 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void* cSkaSlider_vtable;
#endif /* merge_units */
#define cSkaSlider_vtable (*(void **)&cSkaSlider_vtable) /* merge_units */




#if 0 /* merge_units */
extern MotionNode* cSkaNode_ctor_cSkaNodeR_cQuaternionR(MotionNode*, MotionNode*);
#endif /* merge_units */
struct MotionNode_00201EA0; struct MotionNode_00201EA0 * cSkaNode_ctor_cSkaNodeR_cQuaternionR(); /* merge_units */
#define cSkaNode_ctor_cSkaNodeR_cQuaternionR(...) ((MotionNode *)cSkaNode_ctor_cSkaNodeR_cQuaternionR(__VA_ARGS__)) /* merge_units */



extern ObjVec* cArray_cSkaBlendSequenceItem_ctor_cArrayR(ObjVec*, ObjVec*);
extern int cQuaternion_opAssign(int*, int*);
#if 0 /* merge_units */
extern int std_vector_cSkaBlendSequenceItem_ctor_vectorR(ObjVec*);
#endif /* merge_units */
int std_vector_cSkaBlendSequenceItem_ctor_vectorR(); /* merge_units */






/* Copy of the MotionNode base part (type byte and name). */
MotionNode* cSkaNode_opAssign(MotionNode* dst, MotionNode* src) {
    dst->type = src->type;
    cQuaternion_opAssign(&dst->name, &src->name);
    return dst;
}

/* MotionSlider copy constructor. */
MotionSlider* cSkaSlider_ctor_cSkaSliderR_cQuaternionR(MotionSlider* dst, MotionSlider* src) {
    cSkaNode_ctor_cSkaNodeR_cQuaternionR(&dst->base, &src->base);
    dst->base.vtable = &cSkaSlider_vtable;
    dst->unk20 = src->unk20;
    cArray_cSkaBlendSequenceItem_ctor_cArrayR(&dst->children, &src->children);
    dst->unk34 = src->unk34;
    dst->unk35 = src->unk35;
    return dst;
}

ObjVec* cArray_cSkaBlendSequenceItem_ctor_cArrayR(ObjVec* dst, ObjVec* src) {
    std_vector_cSkaBlendSequenceItem_ctor_vectorR(dst);
    dst->owned = src->owned;
    return dst;
}
#undef cSkaSlider_vtable /* merge_units */
#undef cSkaNode_ctor_cSkaNodeR_cQuaternionR /* merge_units */
static inline void merge_flush_func_00201C30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00201C30 */

/* merge_units: begin func_00201D20 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void* std_vector_imp_cSkaBlendSequenceItem_ctor_vectorimpR(void*, void*);
#endif /* merge_units */
void * std_vector_imp_cSkaBlendSequenceItem_ctor_vectorimpR(); /* merge_units */





int std_vector_cSkaBlendSequenceItem_ctor_vectorR(int a0, int a1) {
    std_vector_imp_cSkaBlendSequenceItem_ctor_vectorimpR((void*)a0, (void*)a1);
    return a0;
}
static inline void merge_flush_func_00201D20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00201D20 */

/* merge_units: begin func_00201D50 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern int std_vector_deleter_cSkaBlendSequenceItem_alloc_void(void* src);
#endif /* merge_units */
int std_vector_deleter_cSkaBlendSequenceItem_alloc_void(); /* merge_units */



#if 0 /* merge_units */
extern void std_vector_deleter_cSkaBlendSequenceItem_ctor_cAllocatorR(void* self, int value);
#endif /* merge_units */
struct Obj; struct Obj * std_vector_deleter_cSkaBlendSequenceItem_ctor_cAllocatorR(); /* merge_units */



extern int std_vector_imp_cSkaBlendSequenceItem_begin_void(void* src);


extern int std_vector_imp_cSkaBlendSequenceItem_end_void_2(void* src);


extern void std_vector_imp_cSkaBlendSequenceItem_init(void* self, int first, int last, char alloc);

/* Copy-constructs self from src: header, then the range [begin, end) of src. */
void* std_vector_imp_cSkaBlendSequenceItem_ctor_vectorimpR(void* self, void* src) {
    volatile char alloc[4];
    int first, last;
    std_vector_deleter_cSkaBlendSequenceItem_ctor_cAllocatorR(self, std_vector_deleter_cSkaBlendSequenceItem_alloc_void(src));
    first = std_vector_imp_cSkaBlendSequenceItem_begin_void(src);
    last = std_vector_imp_cSkaBlendSequenceItem_end_void_2(src);
    std_vector_imp_cSkaBlendSequenceItem_init(self, first, last, alloc[0]);
    return self;
}
static inline void merge_flush_func_00201D50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00201D50 */

/* merge_units: begin func_00201DC0 */
#pragma push /* merge_units */
typedef struct Obj { int unk0; int unk4; int unk8; } Obj;
#if 0 /* merge_units */
extern void compressed_pair_cAllocator_cSkaBlendSequenceItem_int_ctor_cAllocatorR_uint(Obj* self, int a, int b);
#endif /* merge_units */
Word * compressed_pair_cAllocator_cSkaBlendSequenceItem_int_ctor_cAllocatorR_uint(); /* merge_units */






/* Constructor: base init then clears +4/+8. */
Obj* std_vector_deleter_cSkaBlendSequenceItem_ctor_cAllocatorR(Obj* self, int a)
{
    compressed_pair_cAllocator_cSkaBlendSequenceItem_int_ctor_cAllocatorR_uint(self, a, 0);
    self->unk4 = 0;
    self->unk8 = 0;
    return self;
}
static inline void merge_flush_func_00201DC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00201DC0 */

/* merge_units: begin func_00201E00 */
#pragma push /* merge_units */
extern Word* details_compressed_pair_imp_cAllocator_cSkaBlendSequenceItem_int_1_ctor_cAllocatorR_uint(Word*, int, int);
#if 0 /* merge_units */
extern Word* cAllocator_cSkaBlendSequenceItem_ctor_cAllocatorR(Word*);
#endif /* merge_units */
void * cAllocator_cSkaBlendSequenceItem_ctor_cAllocatorR(); /* merge_units */
#define cAllocator_cSkaBlendSequenceItem_ctor_cAllocatorR(...) ((Word *)cAllocator_cSkaBlendSequenceItem_ctor_cAllocatorR(__VA_ARGS__)) /* merge_units */






Word* compressed_pair_cAllocator_cSkaBlendSequenceItem_int_ctor_cAllocatorR_uint(Word* self, int unused, int value) {
    details_compressed_pair_imp_cAllocator_cSkaBlendSequenceItem_int_1_ctor_cAllocatorR_uint(self, unused, value);
    return self;
}

Word* details_compressed_pair_imp_cAllocator_cSkaBlendSequenceItem_int_1_ctor_cAllocatorR_uint(Word* self, int unused, int value) {
    cAllocator_cSkaBlendSequenceItem_ctor_cAllocatorR(self);
    self->value = value;
    return self;
}
#undef cAllocator_cSkaBlendSequenceItem_ctor_cAllocatorR /* merge_units */
static inline void merge_flush_func_00201E00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00201E00 */

/* merge_units: begin func_00201E70 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void* details_compressed_pair_imp_cAllocator_cSkaBlendSequenceItem_int_1_first_void(void*);
#endif /* merge_units */
void * details_compressed_pair_imp_cAllocator_cSkaBlendSequenceItem_int_1_first_void(); /* merge_units */





void* cAllocator_cSkaBlendSequenceItem_ctor_cAllocatorR(void* self) {
    return self;
}

int std_vector_deleter_cSkaBlendSequenceItem_alloc_void(void* a0) {
    return (int)details_compressed_pair_imp_cAllocator_cSkaBlendSequenceItem_int_1_first_void(a0);
}
static inline void merge_flush_func_00201E70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00201E70 */

/* merge_units: begin func_00201E90 */
#pragma push /* merge_units */
void* details_compressed_pair_imp_cAllocator_cSkaBlendSequenceItem_int_1_first_void(void* self) {
    return self;
}
static inline void merge_flush_func_00201E90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00201E90 */

/* merge_units: begin func_00201EA0 */
#pragma push /* merge_units */
typedef struct MotionNode_00201EA0 { void* vtable; char kind; char pad[11]; Vec4 rot; } MotionNode_00201EA0;
extern void* const cSkaNode_vtable[];
extern void cQuaternion_GetRotated(Vec4* out, Vec4* a, Vec4* b);
extern void cQuaternion_ctor_cQuaternionR(Vec4* dst, Vec4* src);

/* Base copy-constructor: sets the vtable, copies the kind byte and the composed rotation. */
MotionNode_00201EA0* cSkaNode_ctor_cSkaNodeR_cQuaternionR(MotionNode_00201EA0* self, MotionNode_00201EA0* src, Vec4* offset)
{
    Vec4 q;
    self->vtable = ((char*)cSkaNode_vtable);
    self->kind = src->kind;
    cQuaternion_GetRotated(&q, &src->rot, offset);
    cQuaternion_ctor_cQuaternionR(&self->rot, &q);
    return self;
}
static inline void merge_flush_func_00201EA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00201EA0 */

/* merge_units: begin func_00201EF0 */
#pragma push /* merge_units */
typedef struct Vec3 { float x, y, z; } Vec3;
typedef struct Quat { float x, y, z, w; } Quat;
extern float COS(float);
extern float SIN(float);

Quat* cQuaternion_ctor_cEulerAngleTR(Quat* q, Vec3* e) {
    float hx = 0.5f * e->x;
    float hy = 0.5f * e->y;
    float hz = 0.5f * e->z;
    float cx = COS(hx);
    float cy = COS(hy);
    float cz = COS(hz);
    float sx = SIN(hx);
    float sy = SIN(hy);
    float sz = SIN(hz);
    float cycz = cy * cz;
    float sysz = sy * sz;
    float sycz = sy * cz;
    float cysz = cy * sz;
    q->w = cx * cycz - sx * sysz;
    q->x = sx * cycz - cx * sysz;
    q->y = cx * sycz + sx * cysz;
    q->z = cx * cysz + sx * sycz;
    return q;
}
static inline void merge_flush_func_00201EF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00201EF0 */

/* merge_units: begin func_00201FE0 */
#pragma push /* merge_units */
typedef struct Name { char data[0x30]; } Name;
typedef struct Binding { char data[0x50]; } Binding;
typedef struct Handle { int unused; } Handle;
#if 0 /* merge_units */
extern Name* cString16N_3_ctor_charP(Name* n, const char* s);
#endif /* merge_units */

#if 0 /* merge_units */
extern void cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier(Binding* b, Name* n, void* obj, int a);
#endif /* merge_units */

#if 0 /* merge_units */
extern void cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(Handle* h, void* obj, Name* n, Binding* b);
#endif /* merge_units */

extern void* cSkaAnim_dtor(void* b, short flags);
/* Registers two named bindings on the object. */
#pragma optimization_level 1
void BuildAnimationBlend_Climbs(void* obj)
{ extern Name* cString16N_3_ctor_charP(Name* n, const char* s); extern void cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier(Binding* b, Name* n, void* obj, int a); extern void cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(Handle* h, void* obj, Name* n, Binding* b); /* merge_units */
    struct {
        Binding bindY;
        Name nameC, nameD;
        Binding bindX;
        Name nameA, nameB;
        char alignmentPad[8];
        Handle h2, h1;
    } scratch;
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier(&scratch.bindX, cString16N_3_ctor_charP(&scratch.nameA, "DATA_ID_Climb4"), obj, 1);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&scratch.h1, obj, cString16N_3_ctor_charP(&scratch.nameB, "animClimbDown4"), &scratch.bindX);
    cSkaAnim_dtor(&scratch.bindX, -1);
    cSkaAnim_ctor_cString16NR_cSkaAnimationSetR_eModifier(&scratch.bindY, cString16N_3_ctor_charP(&scratch.nameC, "DATA_ID_HangClimbUp"), obj, 1);
    cSkaAnimationSet_CreateNode_cString16NR_cSkaNodeR(&scratch.h2, obj, cString16N_3_ctor_charP(&scratch.nameD, "animClimbDown8"), &scratch.bindY);
    cSkaAnim_dtor(&scratch.bindY, -1);
}
#pragma optimization_level reset
static inline void merge_flush_func_00201FE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00201FE0 */
