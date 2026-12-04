/*
 * SFOGame/Source/scriptUtils: 3 files, 00268740-00268950
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00268740 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(8)
#include "types.h"
#include "alloc_guard.h"
/* Global_RemoveArray: unlink a script array from the global array list and free it */
struct It_68740 { void* n; };
extern "C" {
void cMemMan_Deallocate(int pool, void* p, char* file, int line);
extern char D_004A82B8[];
}
/* script array: frees its data buffer */
struct Arr_68740 {
    void* data;
    void Destroy() { void* d = data; AllocGuard g2; cMemMan_Deallocate(0, d, D_004A82B8, 0x12D); }
};
extern "C" {
extern char D_004F83E0[];
#if 0 /* merge_units */
void cLListIterator_ArrayPtr_ctor_void(It_68740* it);
#endif /* merge_units */
void* cLListIterator_ArrayPtr_ctor_void(void* self); /* merge_units */
#define cLListIterator_ArrayPtr_ctor_void(a0) ((void)cLListIterator_ArrayPtr_ctor_void((void *)(a0))) /* merge_units */

#if 0 /* merge_units */
void cLList_ArrayPtr_Begin(It_68740* out, void* l);
#endif /* merge_units */
void cLList_ArrayPtr_Begin(Iter* out, PtrVec* v); /* merge_units */
#define cLList_ArrayPtr_Begin(a0, a1) (cLList_ArrayPtr_Begin((Iter *)(a0), (PtrVec *)(a1))) /* merge_units */

#if 0 /* merge_units */
void cLListIterator_ArrayPtr_opAssign(It_68740* d, It_68740* s);
#endif /* merge_units */
float* cLListIterator_ArrayPtr_opAssign(float* dst, float* src); /* merge_units */
#define cLListIterator_ArrayPtr_opAssign(a0, a1) ((void)cLListIterator_ArrayPtr_opAssign((float *)(a0), (float *)(a1))) /* merge_units */

#if 0 /* merge_units */
void cLList_ArrayPtr_End(It_68740* out, void* l);
#endif /* merge_units */
void cLList_ArrayPtr_End(Iter* out, Tree* t); /* merge_units */
#define cLList_ArrayPtr_End(a0, a1) (cLList_ArrayPtr_End((Iter *)(a0), (Tree *)(a1))) /* merge_units */

#if 0 /* merge_units */
int opNe_cLListIteratorR_cLListIteratorR_4(It_68740* a, It_68740* b);
#endif /* merge_units */
struct ListPos; /* merge_units */
int opNe_cLListIteratorR_cLListIteratorR_4(ListPos* a, ListPos* b); /* merge_units */
#define opNe_cLListIteratorR_cLListIteratorR_4(a0, a1) (opNe_cLListIteratorR_cLListIteratorR_4((ListPos *)(a0), (ListPos *)(a1))) /* merge_units */

#if 0 /* merge_units */
Arr_68740** cLListIterator_ArrayPtr_opMul(It_68740* it);
#endif /* merge_units */
struct ListPos; /* merge_units */
int* cLListIterator_ArrayPtr_opMul(ListPos* it); /* merge_units */
#define cLListIterator_ArrayPtr_opMul(a0) ((Arr_68740 * *)cLListIterator_ArrayPtr_opMul((ListPos *)(a0))) /* merge_units */

#if 0 /* merge_units */
void cLListIterator_ArrayPtr_opInc(It_68740* it);
#endif /* merge_units */
struct ListPos; /* merge_units */
ListPos* cLListIterator_ArrayPtr_opInc(ListPos* it); /* merge_units */
#define cLListIterator_ArrayPtr_opInc(a0) ((void)cLListIterator_ArrayPtr_opInc((ListPos *)(a0))) /* merge_units */

#if 0 /* merge_units */
void cLListIterator_ArrayPtr_ctor_cLListIteratorR(It_68740* d, It_68740* s);
#endif /* merge_units */
Word* cLListIterator_ArrayPtr_ctor_cLListIteratorR(Word* dst, Word* src); /* merge_units */
#define cLListIterator_ArrayPtr_ctor_cLListIteratorR(a0, a1) ((void)cLListIterator_ArrayPtr_ctor_cLListIteratorR((Word *)(a0), (Word *)(a1))) /* merge_units */

void std_list_ArrayPtr_end(It_68740* out, void* l);
void cLListIterator_ArrayPtr_ctor_listR(It_68740* d, It_68740* s);
void std_list_deleter_voidPtr_generic_iterator_ctor_listdeleterR(It_68740* out, It_68740* in);
void std_list_deleter_voidPtr_erase_listdeleter(It_68740* out, void* l, It_68740* pos);
}
static inline void Find(It_68740* out, void* l, Arr_68740* a)
{
    It_68740 it;
    It_68740 t;
    It_68740 e;
    cLListIterator_ArrayPtr_ctor_void(&it);
    cLList_ArrayPtr_Begin(&t, l);
    cLListIterator_ArrayPtr_opAssign(&it, &t);
    while (cLList_ArrayPtr_End(&e, l), opNe_cLListIteratorR_cLListIteratorR_4(&it, &e)) {
        if (*cLListIterator_ArrayPtr_opMul(&it) == a) break;
        cLListIterator_ArrayPtr_opInc(&it);
    }
    cLListIterator_ArrayPtr_ctor_cLListIteratorR(out, &it);
}
static inline void EndL(It_68740* out, void* l) { It_68740 e2; std_list_ArrayPtr_end(&e2, l); cLListIterator_ArrayPtr_ctor_listR(out, &e2); }
static inline void EraseAt(void* l, It_68740* c) { It_68740 o; It_68740 p; std_list_deleter_voidPtr_generic_iterator_ctor_listdeleterR(&p, c); std_list_deleter_voidPtr_erase_listdeleter(&o, l, &p); }
/* pass-through layers: keep the find/end iterators below the erase temporaries (slot order) */
static inline void Find2(It_68740* out, void* l, Arr_68740* a) { Find(out, l, a); }
static inline void EndL2(It_68740* out, void* l) { EndL(out, l); }
extern "C" void Global_RemoveArray(Arr_68740* a)
{
    if (a) {
        It_68740 r;
        It_68740 e3;
        Find2(&r, D_004F83E0, a);
        EndL2(&e3, D_004F83E0);
        if (r.n != e3.n) {
            It_68740 c;
            c.n = r.n;
            EraseAt(D_004F83E0, &c);
        }
        {
            AllocGuard g;
            if (a) a->Destroy();
            cMemMan_Deallocate(0, a, D_004A82B8, 0x1AD);
        }
    }
}
#undef cLListIterator_ArrayPtr_ctor_void /* merge_units */
#undef cLList_ArrayPtr_Begin /* merge_units */
#undef cLListIterator_ArrayPtr_opAssign /* merge_units */
#undef cLList_ArrayPtr_End /* merge_units */
#undef opNe_cLListIteratorR_cLListIteratorR_4 /* merge_units */
#undef cLListIterator_ArrayPtr_opMul /* merge_units */
#undef cLListIterator_ArrayPtr_opInc /* merge_units */
#undef cLListIterator_ArrayPtr_ctor_cLListIteratorR /* merge_units */
static inline void merge_flush_func_00268740(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00268740 */

/* merge_units: begin func_00268950 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "scriptUtils_types.h"

Word* cLListIterator_ArrayPtr_ctor_cLListIteratorR(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}

/* Iterator inequality. */
int opNe_cLListIteratorR_cLListIteratorR_4(ListPos* a, ListPos* b) {
    return a->node != b->node;
}

void cLList_ArrayPtr_End(Iter* out, Tree* t) {
    out->p = &t->header;
}

/* List iterator increment: node = node->next. */
ListPos* cLListIterator_ArrayPtr_opInc(ListPos* it) {
    it->node = ((ListNode*)it->node)->next;
    return it;
}

/* List iterator dereference: address of the node's value. */
int* cLListIterator_ArrayPtr_opMul(ListPos* it) {
    return &((ListNode*)it->node)->value;
}

float* cLListIterator_ArrayPtr_opAssign(float* dst, float* src) {
    *dst = *src;
    return dst;
}

void cLList_ArrayPtr_Begin(Iter* out, PtrVec* v) {
    out->p = v->data;
}

void* cLListIterator_ArrayPtr_ctor_void(void* self) {
    return self;
}
static inline void merge_flush_func_00268950(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00268950 */

/* merge_units: begin func_002689F0 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
/*fc*/
#if 0 /* merge_units */
int Alloc_Lock(int);
#endif /* merge_units */
#define Alloc_Lock(a0) (Alloc_Lock((a0))) /* merge_units */
                                    
#if 0 /* merge_units */
int EnableIntc(int);
#endif /* merge_units */
#define EnableIntc(a0) (EnableIntc((a0))) /* merge_units */
                                  
char * cMemMan_Allocate(int, int, char *, int);                    
int std_list_ArrayPtr_push_back(char *, void **);                      
#if 0 /* merge_units */
extern char D_004A82B8;
#endif /* merge_units */
#define D_004A82B8 (*(char*)&D_004A82B8) /* merge_units */

#if 0 /* merge_units */
extern char D_004F83E0;
#endif /* merge_units */
#define D_004F83E0 (*(char*)&D_004F83E0) /* merge_units */

extern unsigned char g_ProfileLockEnabled;
extern int g_ProfileLockDepth;

char * ScriptArray_Create(int arg0) {
    char * sp4C;
    char * temp_s0;
    char * temp_s2;

    sp4C = NULL;
    if ((arg0 > 0) && (arg0 < 0x3E8)) {
        if (g_ProfileLockEnabled != 0) {
            Alloc_Lock(9);
        }
        g_ProfileLockDepth += 1;
        temp_s0 = (char *)(cMemMan_Allocate(0, 0xC, &D_004A82B8, 0x19E));
        if (g_ProfileLockEnabled != 0) {
            EnableIntc(9);
        }
        g_ProfileLockDepth -= 1;
        if (temp_s0 != NULL) {
            if (g_ProfileLockEnabled != 0) {
                Alloc_Lock(9);
            }
            g_ProfileLockDepth += 1;
            temp_s2 = (char *)(cMemMan_Allocate(0, arg0 * 4, &D_004A82B8, 0x127));
            if (g_ProfileLockEnabled != 0) {
                EnableIntc(9);
            }
            g_ProfileLockDepth -= 1;
            F_(temp_s0, 0x0, int) = (int)(temp_s2);
            F_(temp_s0, 0x4, int) = arg0;
            F_(temp_s0, 0x8, int) = 0;
        }
        sp4C = temp_s0;
        std_list_ArrayPtr_push_back(&D_004F83E0, &sp4C);
    }
    return sp4C;
}
#undef Alloc_Lock /* merge_units */
#undef EnableIntc /* merge_units */
#undef D_004A82B8 /* merge_units */
#undef D_004F83E0 /* merge_units */
static inline void merge_flush_func_002689F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002689F0 */
