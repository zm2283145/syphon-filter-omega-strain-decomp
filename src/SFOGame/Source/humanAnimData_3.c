/*
 * SFOGame/Source/humanAnimData: 21 files, 001F3100-001F35B0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_001F3100 */
#pragma push /* merge_units */
#include "types.h"

typedef struct Obj { int unk0; int unk4; int unk8; } Obj;
#if 0 /* merge_units */
extern void compressed_pair_cAllocator_cSkaSwitchItem_int_ctor_uint(Obj* self, int a);
#endif /* merge_units */
Word * compressed_pair_cAllocator_cSkaSwitchItem_int_ctor_uint(); /* merge_units */




/* Constructor: base init then clears +4/+8. */
Obj* std_vector_deleter_cSkaSwitchItem_ctor_void(Obj* self)
{
    compressed_pair_cAllocator_cSkaSwitchItem_int_ctor_uint(self, 0);
    self->unk4 = 0;
    self->unk8 = 0;
    return self;
}
static inline void merge_flush_func_001F3100(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F3100 */

/* merge_units: begin func_001F3140 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose01_types.h"

extern Word* details_compressed_pair_imp_cAllocator_cSkaSwitchItem_int_1_ctor_uint(Word*, int);
#if 0 /* merge_units */
extern Word* cAllocator_cSkaSwitchItem_ctor_void(Word*);
#endif /* merge_units */
void * cAllocator_cSkaSwitchItem_ctor_void(); /* merge_units */




Word* compressed_pair_cAllocator_cSkaSwitchItem_int_ctor_uint(Word* self, int value) {
    details_compressed_pair_imp_cAllocator_cSkaSwitchItem_int_1_ctor_uint(self, value);
    return self;
}

Word* details_compressed_pair_imp_cAllocator_cSkaSwitchItem_int_1_ctor_uint(Word* self, int value) {
    cAllocator_cSkaSwitchItem_ctor_void(self);
    self->value = value;
    return self;
}
static inline void merge_flush_func_001F3140(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F3140 */

/* merge_units: begin func_001F31B0 */
#pragma push /* merge_units */
extern void* D_004DFC50;
extern int cQuaternion_ctor_cQuaternionR(int*, int);

void* cAllocator_cSkaSwitchItem_ctor_void(void* self) {
    return self;
}

MotionNode* cSkaNode_ctor_eType_cQuaternionR(MotionNode* self, int type, int name) {
    self->vtable = &D_004DFC50;
    self->type = type;
    cQuaternion_ctor_cQuaternionR(&self->name, name);
    return self;
}
static inline void merge_flush_func_001F31B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F31B0 */

/* merge_units: begin func_001F3200 */
#pragma push /* merge_units */
#pragma optimization_level 1

#if 0 /* merge_units */
extern void cLList_cSkaSwitchItemPtr_PushBackActual(void*, int*);
#endif /* merge_units */
void cLList_cSkaSwitchItemPtr_PushBackActual(); /* merge_units */





/* Calls cLList_cSkaSwitchItemPtr_PushBackActual(self, &value) and returns self. */
void* cSkaInitListOfPointers_cSkaSwitchItem_opShl(void* self, int value) {
    cLList_cSkaSwitchItemPtr_PushBackActual(self, &value);
    return self;
}
static inline void merge_flush_func_001F3200(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F3200 */

/* merge_units: begin func_001F3240 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void std_list_cSkaSwitchItemPtr_push_back(void* self);
#endif /* merge_units */
void std_list_cSkaSwitchItemPtr_push_back(); /* merge_units */





#pragma optimization_level 1
/* Forwards to std_list_cSkaSwitchItemPtr_push_back (unit built at -O1: no tail call). */
void cLList_cSkaSwitchItemPtr_PushBackActual(void* self)
{
    std_list_cSkaSwitchItemPtr_push_back(self);
}
#pragma optimization_level reset
static inline void merge_flush_func_001F3240(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F3240 */

/* merge_units: begin func_001F3260 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void std_list_imp_voidPtr_push_back(void);
#endif /* merge_units */
void std_list_imp_voidPtr_push_back(); /* merge_units */





/* Calls std_list_imp_voidPtr_push_back. */
#pragma optimization_level 1
void std_list_cSkaSwitchItemPtr_push_back(void)
{
    std_list_imp_voidPtr_push_back();
}
#pragma optimization_level reset
static inline void merge_flush_func_001F3260(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F3260 */

/* merge_units: begin func_001F3280 */
#pragma push /* merge_units */
typedef struct It1F3280 { void* node; } It1F3280;
extern void std_list_deleter_voidPtr_end_void(It1F3280* out, void* list);
extern void std_list_deleter_voidPtr_insert(It1F3280* out, void* list, It1F3280* pos, void* value);
#pragma optimization_level 1
void std_list_imp_voidPtr_push_back(void* list, void* value)
{
    It1F3280 r;
    It1F3280 pos;
    std_list_deleter_voidPtr_end_void(&pos, list);
    std_list_deleter_voidPtr_insert(&r, list, &pos, value);
}
#pragma optimization_level reset
static inline void merge_flush_func_001F3280(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F3280 */

/* merge_units: begin func_001F32E0 */
#pragma push /* merge_units */
extern int cSkaAnimationSet_GetNode_cString16NR(int, int);
extern int cPointer_cSkaNode_ctor_cSkaNodeP(Unk1F32E0*, int);
#if 0 /* merge_units */
extern void cSkaInitListOfPointers_cSkaTransBLEND_CopyPointerContentsToArray(int, ObjVec*);
#endif /* merge_units */
void cSkaInitListOfPointers_cSkaTransBLEND_CopyPointerContentsToArray(void* src, void* dst); /* merge_units */
#define cSkaInitListOfPointers_cSkaTransBLEND_CopyPointerContentsToArray(a0, a1) (cSkaInitListOfPointers_cSkaTransBLEND_CopyPointerContentsToArray((void *)(a0), (void *)(a1))) /* merge_units */


#if 0 /* merge_units */
extern ObjVec* cArray_cSkaTransBLEND_ctor_void(ObjVec*);
#endif /* merge_units */
ObjVec * cArray_cSkaTransBLEND_ctor_void(); /* merge_units */


Unk1F32E0* cSkaSwitchItem_ctor_cString16NR_cSkaAnimationSetR_cSkaInitListOfPointersR(Unk1F32E0* self, int a1, int a2, int a3) {
    cPointer_cSkaNode_ctor_cSkaNodeP(self, cSkaAnimationSet_GetNode_cString16NR(a2, a1));
    cArray_cSkaTransBLEND_ctor_void(&self->list);
    cSkaInitListOfPointers_cSkaTransBLEND_CopyPointerContentsToArray(a3, &self->list);
    return self;
}
#undef cSkaInitListOfPointers_cSkaTransBLEND_CopyPointerContentsToArray /* merge_units */
static inline void merge_flush_func_001F32E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F32E0 */

/* merge_units: begin func_001F3340 */
#pragma push /* merge_units */
#include "ptr_copy_loop.h"
#pragma opt_rotateloops off
DEFINE_PTR_COPY_LOOP(cSkaInitListOfPointers_cSkaTransBLEND_CopyPointerContentsToArray, cLList_cSkaTransBLENDPtr_Size, cArray_cSkaTransBLEND_ReserveActual, cArray_cSkaTransBLEND_Clear, cLList_cSkaTransBLENDPtr_Begin, cLList_cSkaTransBLENDPtr_End, cConstLListIterator_cSkaTransBLENDPtr_opMul, cArray_cSkaTransBLEND_PushBackActual, cConstLListIterator_cSkaTransBLENDPtr_opInc, opNe_cConstLListIteratorR_cConstLListIteratorR_3)
#pragma opt_rotateloops reset
static inline void merge_flush_func_001F3340(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F3340 */

/* merge_units: begin func_001F33E0 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void std_opNe_listR_listR_2(void);
#endif /* merge_units */
int std_opNe_listR_listR_2(); /* merge_units */



struct PtrCopyIter;
int opNe_cConstLListIteratorR_cConstLListIteratorR_3(struct PtrCopyIter* a, struct PtrCopyIter* b) {
    return std_opNe_listR_listR_2();
}
static inline void merge_flush_func_001F33E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F33E0 */

/* merge_units: begin func_001F33F0 */
#pragma push /* merge_units */
extern int std_opNe_listdeleterR_listdeleterR(ListIter*, ListIter*);
extern ListIter* std_list_deleter_voidPtr_generic_iterator_1_opInc(ListIter*);
extern ListIter* std_list_cSkaTransBLENDPtr_generic_iterator_1_opInc(ListIter*);
#if 0 /* merge_units */
extern void std_vector_cSkaTransBLEND_push_back(void);
#endif /* merge_units */
void std_vector_cSkaTransBLEND_push_back(); /* merge_units */




int std_opNe_listR_listR_2(ListIter* a, ListIter* b) {
    return std_opNe_listdeleterR_listdeleterR(a, b);
}

struct PtrCopyIter;
struct PtrCopyIter* cConstLListIterator_cSkaTransBLENDPtr_opInc(struct PtrCopyIter* itv) {
    ListIter* it = (ListIter*)itv;
    std_list_cSkaTransBLENDPtr_generic_iterator_1_opInc(it);
    return itv;
}

ListIter* std_list_cSkaTransBLENDPtr_generic_iterator_1_opInc(ListIter* it) {
    std_list_deleter_voidPtr_generic_iterator_1_opInc(it);
    return it;
}

void cArray_cSkaTransBLEND_PushBackActual(void* dst, void* value) {
    std_vector_cSkaTransBLEND_push_back();
}
static inline void merge_flush_func_001F33F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F33F0 */

/* merge_units: begin func_001F3470 */
#pragma push /* merge_units */
extern int std_vector_imp_cSkaTransBLEND_push_back(ObjVec*, int);
extern char* std_vector_imp_cSkaTransBLEND_end_void(ObjVec*);
#if 0 /* merge_units */
extern char** std_vector_deleter_cSkaTransBLEND_data_void(ObjVec*);
#endif /* merge_units */
char * * std_vector_deleter_cSkaTransBLEND_data_void(); /* merge_units */



extern int std_vector_imp_cSkaTransBLEND_insert(ObjVec*, char*, int, int);

void std_vector_cSkaTransBLEND_push_back(ObjVec* v, int value) {
    std_vector_imp_cSkaTransBLEND_push_back(v, value);
}

/* Append one element at the end. */
int std_vector_imp_cSkaTransBLEND_push_back(ObjVec* v, int value) {
    return std_vector_imp_cSkaTransBLEND_insert(v, std_vector_imp_cSkaTransBLEND_end_void(v), 1, value);
}

/* End pointer for 36-byte elements. */
char* std_vector_imp_cSkaTransBLEND_end_void(ObjVec* v) {
    char** data;
    int count;

    data = std_vector_deleter_cSkaTransBLEND_data_void(v);
    count = v->count;
    return *data + count * 36;
}
static inline void merge_flush_func_001F3470(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F3470 */

/* merge_units: begin func_001F3510 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void std_list_cSkaTransBLENDPtr_generic_iterator_1_opMul(void);
#endif /* merge_units */
char * std_list_cSkaTransBLENDPtr_generic_iterator_1_opMul(); /* merge_units */



/* Address of the data pointer. */
char** std_vector_deleter_cSkaTransBLEND_data_void(ObjVec* v) {
    return &v->data;
}

void** cConstLListIterator_cSkaTransBLENDPtr_opMul(struct PtrCopyIter* it) {
    return (void**)std_list_cSkaTransBLENDPtr_generic_iterator_1_opMul();
}
static inline void merge_flush_func_001F3510(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F3510 */

/* merge_units: begin func_001F3530 */
#pragma push /* merge_units */
extern char* std_list_deleter_voidPtr_generic_iterator_1_opMul(Iter16*);

char* std_list_cSkaTransBLENDPtr_generic_iterator_1_opMul(Iter16* it) {
    return std_list_deleter_voidPtr_generic_iterator_1_opMul(it);
}
static inline void merge_flush_func_001F3530(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F3530 */

/* merge_units: begin func_001F3540 */
#pragma push /* merge_units */
typedef struct Temp { int value; } Temp;
#if 0 /* merge_units */
extern void std_list_cSkaTransBLENDPtr_end(Temp* out);
#endif /* merge_units */
void std_list_cSkaTransBLENDPtr_end(); /* merge_units */

#if 0 /* merge_units */
extern void cConstLListIterator_cSkaTransBLENDPtr_ctor(void* self, Temp* in);
#endif /* merge_units */
int cConstLListIterator_cSkaTransBLENDPtr_ctor(); /* merge_units */



/* Builds a temporary with std_list_cSkaTransBLENDPtr_end and applies it to self. */
void cLList_cSkaTransBLENDPtr_End(struct PtrCopyIter* self, void* src)
{
    Temp t;
    std_list_cSkaTransBLENDPtr_end(&t);
    cConstLListIterator_cSkaTransBLENDPtr_ctor(self, &t);
}
static inline void merge_flush_func_001F3540(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F3540 */

/* merge_units: begin func_001F3580 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern int std_list_cSkaTransBLENDPtr_generic_iterator_1_ctor_listR(int);
#endif /* merge_units */
Word * std_list_cSkaTransBLENDPtr_generic_iterator_1_ctor_listR(); /* merge_units */


int cConstLListIterator_cSkaTransBLENDPtr_ctor(int a0, void* in) {
    std_list_cSkaTransBLENDPtr_generic_iterator_1_ctor_listR(a0);
    return a0;
}
static inline void merge_flush_func_001F3580(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F3580 */

/* merge_units: begin func_001F35B0 */
#pragma push /* merge_units */
extern void std_list_deleter_voidPtr_end_void_2(Word*, int);
extern Word* std_list_deleter_voidPtr_generic_iterator_1_ctor(Word*, Word*);
extern Word* std_list_cSkaTransBLENDPtr_generic_iterator_1_ctor_listdeleter(Word*, int);

Word* std_list_cSkaTransBLENDPtr_generic_iterator_1_ctor_listR(Word* dst, Word* src) {
    std_list_deleter_voidPtr_generic_iterator_1_ctor(dst, src);
    return dst;
}

void std_list_cSkaTransBLENDPtr_end(Word* self, int a1) {
    Word tmp;

    std_list_deleter_voidPtr_end_void_2(&tmp, a1);
    std_list_cSkaTransBLENDPtr_generic_iterator_1_ctor_listdeleter(self, tmp.value);
}

Word* std_list_cSkaTransBLENDPtr_generic_iterator_1_ctor_listdeleter(Word* dst, int value) {
    Word tmp;

    tmp.value = value;
    std_list_deleter_voidPtr_generic_iterator_1_ctor(dst, &tmp);
    return dst;
}
static inline void merge_flush_func_001F35B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F35B0 */

/* merge_units: begin func_001F3650 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void std_list_cSkaTransBLENDPtr_begin(int* out);
#endif /* merge_units */
void std_list_cSkaTransBLENDPtr_begin(); /* merge_units */



extern int cConstLListIterator_cSkaTransBLENDPtr_ctor(int a0, void* in);

/* Fetches a value via std_list_cSkaTransBLENDPtr_begin and applies it to self via cConstLListIterator_cSkaTransBLENDPtr_ctor. */
struct PtrCopyIter;
void cLList_cSkaTransBLENDPtr_Begin(struct PtrCopyIter* self, void* src) {
    int value;
    std_list_cSkaTransBLENDPtr_begin(&value);
    cConstLListIterator_cSkaTransBLENDPtr_ctor((int)self, &value);
}
static inline void merge_flush_func_001F3650(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F3650 */

/* merge_units: begin func_001F3690 */
#pragma push /* merge_units */
extern void std_list_deleter_voidPtr_begin_void_2(Word*, int);
extern void std_vector_cSkaTransBLEND_clear(void);
#if 0 /* merge_units */
extern void std_vector_imp_cSkaTransBLEND_clear(void);
#endif /* merge_units */
void std_vector_imp_cSkaTransBLEND_clear(); /* merge_units */




void std_list_cSkaTransBLENDPtr_begin(Word* self, int a1) {
    Word tmp;

    std_list_deleter_voidPtr_begin_void_2(&tmp, a1);
    std_list_cSkaTransBLENDPtr_generic_iterator_1_ctor_listdeleter(self, tmp.value);
}

void cArray_cSkaTransBLEND_Clear(void* dst) {
    std_vector_cSkaTransBLEND_clear();
}

void std_vector_cSkaTransBLEND_clear(void) {
    std_vector_imp_cSkaTransBLEND_clear();
}
static inline void merge_flush_func_001F3690(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F3690 */

/* merge_units: begin func_001F36F0 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void std_vector_cSkaTransBLEND_reserve(void);
#endif /* merge_units */
int std_vector_cSkaTransBLEND_reserve(); /* merge_units */


extern void std_vector_deleter_cSkaTransBLEND_clear(int);

void std_vector_imp_cSkaTransBLEND_clear(int a0) {
    std_vector_deleter_cSkaTransBLEND_clear(a0);
}

void cArray_cSkaTransBLEND_ReserveActual(void* dst, int n) {
    std_vector_cSkaTransBLEND_reserve();
}
static inline void merge_flush_func_001F36F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F36F0 */

/* merge_units: begin func_001F3710 */
#pragma push /* merge_units */
extern int std_list_imp_voidPtr_size(void);
extern ObjVec* std_vector_cSkaTransBLEND_ctor_void(ObjVec*);
extern ObjVec* std_vector_imp_cSkaTransBLEND_ctor_void(ObjVec*);
extern ObjVec* std_vector_deleter_cSkaTransBLEND_ctor_void(ObjVec*);
extern int std_vector_imp_cSkaTransBLEND_reserve(int, int);

int std_vector_cSkaTransBLEND_reserve(int a0, int a1) {
    return std_vector_imp_cSkaTransBLEND_reserve(a0, a1);
}

int cLList_cSkaTransBLENDPtr_Size(void* src) {
    return std_list_imp_voidPtr_size();
}

/* Array constructor: sets the owns-storage flag. */
ObjVec* cArray_cSkaTransBLEND_ctor_void(ObjVec* self) {
    std_vector_cSkaTransBLEND_ctor_void(self);
    self->owned = 1;
    return self;
}

ObjVec* std_vector_cSkaTransBLEND_ctor_void(ObjVec* self) {
    std_vector_imp_cSkaTransBLEND_ctor_void(self);
    return self;
}

ObjVec* std_vector_imp_cSkaTransBLEND_ctor_void(ObjVec* self) {
    std_vector_deleter_cSkaTransBLEND_ctor_void(self);
    return self;
}
static inline void merge_flush_func_001F3710(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001F3710 */
