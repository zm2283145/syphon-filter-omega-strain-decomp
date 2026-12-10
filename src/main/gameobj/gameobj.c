/*
 * main/gameobj: 19 files, 003964A0-00396810
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_003964A0 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "buf_holder_dtor.h"

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR(std_vector_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_dtor)
static inline void merge_flush_func_003964A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003964A0 */

/* merge_units: begin func_00396590 */
#pragma push /* merge_units */
/*
 * Matched functions from gameobj.cc (byte-identical with the retail executable).
 */

#include "gobj_types.h"

void cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Clear(PtrVec* v) {
    v->count = 0;
}
static inline void merge_flush_func_00396590(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00396590 */

/* merge_units: begin func_003965A0 */
#pragma push /* merge_units */
#include "types.h"

typedef struct G1Vec { void** data; int count; } G1Vec;
extern void* std_vector_pod_int_data(G1Vec* v);
extern void* cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void_2(void* p);
extern void cSkaAnimAnchor_TreeNode_DetachParent(void* p);
typedef struct G1Obj { char pad[0xB4]; G1Vec v; } G1Obj;
#pragma opt_loop_invariants off
void cSkaAnimAnchor_TreeNode_DetachChildren(G1Obj* o)
{
    while (o->v.count != 0) {
        G1Vec* v = &o->v;
        void* e = ((void**)*(void**)std_vector_pod_int_data(v))[v->count - 1];
        if (cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void_2(e) == o)
            cSkaAnimAnchor_TreeNode_DetachParent(e);
    }
}
#pragma opt_loop_invariants reset
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003965A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003965A0 */

/* merge_units: begin func_00396620 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor: destroy all elements, then the base. */
typedef struct Iter_396620 { int w[8]; } Iter_396620;
typedef struct Arr_396620 { unsigned char pad[0x14]; int count; } Arr_396620;

extern "C" {
void std_deque_deleter_common_cSkaSystem_Request_make_iterator(Iter_396620* out, Arr_396620* a, int index);
#if 0 /* merge_units */
void std_deque_deleter_cSkaSystem_Request_destroy(Arr_396620* a, Iter_396620* first, Iter_396620* last);
#endif /* merge_units */
struct It_397170; /* merge_units */
void std_deque_deleter_cSkaSystem_Request_destroy(void* self, It_397170* first, It_397170* last); /* merge_units */
namespace mu_func_00396620 { extern "C" void std_deque_deleter_cSkaSystem_Request_destroy(Arr_396620* a, Iter_396620* first, Iter_396620* last); } /* merge_units */
#define std_deque_deleter_cSkaSystem_Request_destroy mu_func_00396620::std_deque_deleter_cSkaSystem_Request_destroy /* merge_units */

#if 0 /* merge_units */
void* std_deque_deleter_common_cSkaSystem_Request_dtor(Arr_396620* a, short deleteFlag);
#endif /* merge_units */
struct Ring3966B0; /* merge_units */
Ring3966B0* std_deque_deleter_common_cSkaSystem_Request_dtor(Ring3966B0* self, short flag); /* merge_units */
namespace mu_func_00396620 { extern "C" void* std_deque_deleter_common_cSkaSystem_Request_dtor(Arr_396620* a, short deleteFlag); } /* merge_units */
#define std_deque_deleter_common_cSkaSystem_Request_dtor mu_func_00396620::std_deque_deleter_common_cSkaSystem_Request_dtor /* merge_units */


void operator_delete(void* allocation);
}

extern "C" Arr_396620* std_deque_deleter_cSkaSystem_Request_dtor(Arr_396620* self, short deleteFlag)
{
    if (self) {
        Iter_396620 first;
        Iter_396620 last;
        std_deque_deleter_common_cSkaSystem_Request_make_iterator(&last, self, self->count);
        std_deque_deleter_common_cSkaSystem_Request_make_iterator(&first, self, 0);
        std_deque_deleter_cSkaSystem_Request_destroy(self, &first, &last);
        std_deque_deleter_common_cSkaSystem_Request_dtor(self, 0);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
#undef std_deque_deleter_cSkaSystem_Request_destroy /* merge_units */
#undef std_deque_deleter_common_cSkaSystem_Request_dtor /* merge_units */
static inline void merge_flush_func_00396620(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00396620 */

/* merge_units: begin func_003966B0 */
#pragma push /* merge_units */
#pragma cplusplus on

struct Elem3966B0;
struct It3966B0 { Elem3966B0** p; Elem3966B0** first; int pad; Elem3966B0** last; };
struct Ring3966B0 { unsigned int cap; unsigned int count; unsigned int start; Elem3966B0** buf; };

extern "C" {
extern char D_004BC4D0[];
#if 0 /* merge_units */
unsigned int* _cdeque_deleter_common_int_cap(Ring3966B0* r);
#endif /* merge_units */
void* _cdeque_deleter_common_int_cap(void* self); /* merge_units */
namespace mu_func_003966B0 { extern "C" unsigned int* _cdeque_deleter_common_int_cap(Ring3966B0* r); } /* merge_units */
#define _cdeque_deleter_common_int_cap mu_func_003966B0::_cdeque_deleter_common_int_cap /* merge_units */

#if 0 /* merge_units */
void _cdeque_deleter_common_int_generic_iterator_ctor(It3966B0* out, Ring3966B0* r, Elem3966B0** p);
#endif /* merge_units */
int** _cdeque_deleter_common_int_generic_iterator_ctor(int** dst, int* src, int* a2); /* merge_units */
namespace mu_func_003966B0 { extern "C" void _cdeque_deleter_common_int_generic_iterator_ctor(It3966B0* out, Ring3966B0* r, Elem3966B0** p); } /* merge_units */
#define _cdeque_deleter_common_int_generic_iterator_ctor mu_func_003966B0::_cdeque_deleter_common_int_generic_iterator_ctor /* merge_units */

#if 0 /* merge_units */
void opDelete_cSkaSystemRequestP_int_bool_charP_etc(Elem3966B0* e, int pool, int flag, char* file, int line);
#endif /* merge_units */
void opDelete_cSkaSystemRequestP_int_bool_charP_etc(int arg0, int arg1, int arg2, int arg3, char* arg4); /* merge_units */
namespace mu_func_003966B0 { extern "C" void opDelete_cSkaSystemRequestP_int_bool_charP_etc(Elem3966B0* e, int pool, int flag, char* file, int line); } /* merge_units */
#define opDelete_cSkaSystemRequestP_int_bool_charP_etc mu_func_003966B0::opDelete_cSkaSystemRequestP_int_bool_charP_etc /* merge_units */

void details_compressed_pair_imp_cAllocator_cSkaSystem_Request_1_dtor(Ring3966B0* r, short flag);
void operator_delete(void* p);

}

static inline void DestroyRange(Elem3966B0** p, Elem3966B0** last, Elem3966B0** first, Elem3966B0** end)
{
    Elem3966B0** f = first; Elem3966B0** l = last;
    while (p != end) {
        Elem3966B0* x = *p;
        if (x) {
            if (x) opDelete_cSkaSystemRequestP_int_bool_charP_etc(x, 0, 0, D_004BC4D0, 0x64);
        }
        p++;
        if (p == l) p = f;
    }
}

extern "C" Ring3966B0* std_deque_deleter_common_cSkaSystem_Request_dtor(Ring3966B0* self, short flag)
{
    if (self) {
        if (self->count) {
            unsigned int idx;
            if (*_cdeque_deleter_common_int_cap(self))
                idx = (self->start + self->count) % *_cdeque_deleter_common_int_cap(self);
            else
                idx = 0;
            It3966B0 e;
            _cdeque_deleter_common_int_generic_iterator_ctor(&e, self, self->buf + idx);
            Elem3966B0** end = e.p;
            It3966B0 b;
            _cdeque_deleter_common_int_generic_iterator_ctor(&b, self, self->buf + self->start);
            DestroyRange(b.p, b.last, b.first, end);
        }
        if (self) details_compressed_pair_imp_cAllocator_cSkaSystem_Request_1_dtor(self, 0);
        if (flag > 0) operator_delete(self);
    }
    return self;
}
#undef _cdeque_deleter_common_int_cap /* merge_units */
#undef _cdeque_deleter_common_int_generic_iterator_ctor /* merge_units */
#undef opDelete_cSkaSystemRequestP_int_bool_charP_etc /* merge_units */
static inline void merge_flush_func_003966B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003966B0 */

/* merge_units: begin func_00396810 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#define VC_(p) ((int (*)())(p))
#pragma mpwc_relax on


extern "C" {
#if 0 /* merge_units */
int cMemMan_Deallocate(...);
#endif /* merge_units */
namespace mu_func_00396810 { extern "C" int cMemMan_Deallocate(...); } /* merge_units */
#define cMemMan_Deallocate mu_func_00396810::cMemMan_Deallocate /* merge_units */

                           
int cSkaAnimCheckpoints_dtor(...);                            
int cSkaAnimEndedMessage_dtor(...);                            
#if 0 /* merge_units */
int cSkaPlaybackGroupList_dtor(...);
#endif /* merge_units */
int cSkaPlaybackGroupList_dtor(int arg0, long long arg1); /* merge_units */
namespace mu_func_00396810 { extern "C" int cSkaPlaybackGroupList_dtor(...); } /* merge_units */
#define cSkaPlaybackGroupList_dtor mu_func_00396810::cSkaPlaybackGroupList_dtor /* merge_units */


                            
extern unsigned char g_ProfileLockEnabled;
}
extern "C" void opDelete_cSkaSystemRequestP_int_bool_charP_etc(int arg0, int arg1, int arg2, int arg3, char * arg4) {
    {
        AllocGuard g;
    if ((arg2 != 0) && (arg0 != 0)) {
        cSkaPlaybackGroupList_dtor(arg0 + 0xE8, -1);
        cSkaAnimCheckpoints_dtor(arg0 + 0x94, -1);
        cSkaAnimEndedMessage_dtor(arg0 + 0x5C, -1);
        cSkaAnimEndedMessage_dtor(arg0 + 0x24, -1);
    }
    cMemMan_Deallocate(arg1, arg0, arg3, arg4);
    }
}
#undef cMemMan_Deallocate /* merge_units */
#undef cSkaPlaybackGroupList_dtor /* merge_units */
static inline void merge_flush_func_00396810(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00396810 */

/* merge_units: begin cSkaPlaybackGroupList_dtor */
#pragma push /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_cSkaPlaybackGroupList_dtor { extern "C" int cMemMan_Deallocate(...); } /* merge_units */
#pragma pop /* merge_units */
#define cMemMan_Deallocate mu_cSkaPlaybackGroupList_dtor::cMemMan_Deallocate /* merge_units */
#pragma cplusplus on
#pragma mpwc_relax on


extern "C" {
/*fc*/
                         
int std_list_deleter_voidPtr_begin_void(...);                          
void* std_list_cParticleDefinitionPtr_dtor_2(void*, short);                            
#if 0 /* merge_units */
struct Word* cLListIterator_cSkaPlaybackGroupPtr_ctor(struct Word*, struct Word*);
#endif /* merge_units */
Word* cLListIterator_cSkaPlaybackGroupPtr_ctor(Word* dst, Word* src); /* merge_units */
namespace mu_cSkaPlaybackGroupList_dtor { extern "C" struct Word* cLListIterator_cSkaPlaybackGroupPtr_ctor(struct Word*, struct Word*); } /* merge_units */
#define cLListIterator_cSkaPlaybackGroupPtr_ctor mu_cSkaPlaybackGroupList_dtor::cLListIterator_cSkaPlaybackGroupPtr_ctor /* merge_units */

                        
#if 0 /* merge_units */
void std_list_cSkaPlaybackGroupPtr_end(struct Iter*, struct Tree*);
#endif /* merge_units */
void std_list_cSkaPlaybackGroupPtr_end(Iter* out, Tree* t); /* merge_units */
namespace mu_cSkaPlaybackGroupList_dtor { extern "C" void std_list_cSkaPlaybackGroupPtr_end(struct Iter*, struct Tree*); } /* merge_units */
#define std_list_cSkaPlaybackGroupPtr_end mu_cSkaPlaybackGroupList_dtor::std_list_cSkaPlaybackGroupPtr_end /* merge_units */

                          
#if 0 /* merge_units */
struct Word* std_list_cSkaPlaybackGroupPtr_generic_iterator_ctor(struct Word*, struct Word*);
#endif /* merge_units */
Word* std_list_cSkaPlaybackGroupPtr_generic_iterator_ctor(Word* dst, Word* src); /* merge_units */
namespace mu_cSkaPlaybackGroupList_dtor { extern "C" struct Word* std_list_cSkaPlaybackGroupPtr_generic_iterator_ctor(struct Word*, struct Word*); } /* merge_units */
#define std_list_cSkaPlaybackGroupPtr_generic_iterator_ctor mu_cSkaPlaybackGroupList_dtor::std_list_cSkaPlaybackGroupPtr_generic_iterator_ctor /* merge_units */

                      
void* std_vector_deleter_cSkaPlaybackItem_dtor_2(void*, short);                            
void operator_delete(void*);
}
#pragma inline_depth(10)
static inline void itb_(char **o, char *l) { int r; std_list_deleter_voidPtr_begin_void(&r, l); std_list_cSkaPlaybackGroupPtr_generic_iterator_ctor((struct Word*)o, (struct Word*)&r); }
static inline void ite_(char **o, char *l) { int r; std_list_cSkaPlaybackGroupPtr_end((struct Iter*)&r, (struct Tree*)l); cLListIterator_cSkaPlaybackGroupPtr_ctor((struct Word*)o, (struct Word*)&r); }
extern "C" int cSkaPlaybackGroupList_dtor(int arg0, long long arg1) {
    int sp6C;
    char * sp68;
    int temp_s1;
    int sp5C;
    int temp_a0;
    char * var_s0;
    int sp60;

    if (arg0 != 0) {
        itb_((char **)&sp68, (char *)(arg0));
        var_s0 = sp68;
        while (ite_((char **)&sp6C, (char *)(arg0)), (int)var_s0 != (int)sp6C) {
                temp_s1 = F_(var_s0, 0x8, int);
                {
                    AllocGuard g;
                if (temp_s1 != 0) {
                    temp_a0 = temp_s1 + 4;
                    if ((temp_a0 != 0) && (temp_a0 != 0) && (temp_a0 != 0)) {
                        std_vector_deleter_cSkaPlaybackItem_dtor_2((void*)temp_a0, 0);
                    }
                }
                cMemMan_Deallocate(0, temp_s1, "ska.icc", 0xCD);
                }
                var_s0 = (char *)(F_(var_s0, 0x4, int));
        }
        if (arg0 != 0) {
            std_list_cParticleDefinitionPtr_dtor_2((void*)arg0, 0);
        }
        if (((long long) (arg1 << 0x30) >> 0x30) > 0) {
            operator_delete((void*)arg0);
        }
    }
    return arg0;
}
#undef cMemMan_Deallocate /* merge_units */
#undef cLListIterator_cSkaPlaybackGroupPtr_ctor /* merge_units */
#undef std_list_cSkaPlaybackGroupPtr_end /* merge_units */
#undef std_list_cSkaPlaybackGroupPtr_generic_iterator_ctor /* merge_units */
static inline void merge_flush_cSkaPlaybackGroupList_dtor(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cSkaPlaybackGroupList_dtor */

/* merge_units: begin std_list_cParticleDefinitionPtr_dtor_2 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "base_dtor_chain.h"

/* Deleting destructor that runs the base destructor. */
DEFINE_BASE_DTOR_CHAIN(std_list_cParticleDefinitionPtr_dtor_2, std_vector_deleter_cArray_int_dtor)
static inline void merge_flush_std_list_cParticleDefinitionPtr_dtor_2(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_list_cParticleDefinitionPtr_dtor_2 */

/* merge_units: begin func_00396AF0 */
#pragma push /* merge_units */
Word* cLListIterator_cSkaPlaybackGroupPtr_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}

void std_list_cSkaPlaybackGroupPtr_end(Iter* out, Tree* t) {
    out->p = &t->header;
}

Word* std_list_cSkaPlaybackGroupPtr_generic_iterator_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}

/*
 * Builds a four-word cursor: [0] = a2, [1] = base (src[3]),
 * [2] = base + src[2] words, [3] = base + src[0] words.
 */
int** _cdeque_deleter_common_int_generic_iterator_ctor(int** dst, int* src, int* a2) {
    dst[0] = a2;
    dst[1] = (int*)src[3];
    dst[2] = dst[1] + src[2];
    dst[3] = dst[1] + src[0];
    return dst;
}

void* _cdeque_deleter_common_int_cap(void* self) {
    return self;
}

void std_vector_deleter_cBoneScale_clear(char* self) {
    *(int*)(self + 4) = 0;
}
static inline void merge_flush_func_00396AF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00396AF0 */

/* merge_units: begin func_00396B80 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "vector_destroy_dtor.h"
#pragma pop
#pragma push
#pragma cplusplus on
#pragma pop

/* Destroy every 0x1D0-byte element from the back, then empty the array. */
typedef struct Elem_396B80 { unsigned char b[0x1D0]; } Elem_396B80;
typedef struct Arr_396B80 { int pad0; int count; Elem_396B80* data; } Arr_396B80;
extern void cBone_dtor(Elem_396B80* e, int flag);

void std_vector_deleter_cBone_clear(Arr_396B80* a)
{
    Elem_396B80* first = a->data;
    Elem_396B80* last = first + a->count;
    while (first < last) {
        last--;
        cBone_dtor(last, -1);
    }
    a->count = 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00396B80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00396B80 */

/* merge_units: begin std_vector_deleter_cSkaPlaybackItem_dtor_2 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Destroy a vector: destroy elements, free the buffer, optionally delete. */
extern "C" {
char D_004BC4C0[] = "allocator.hh";
}
DEFINE_VECTOR_DESTROY_DTOR_FILE(std_vector_deleter_cSkaPlaybackItem_dtor_2, std_vector_deleter_cSkaPlaybackItem_clear, D_004BC4C0)
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_std_vector_deleter_cSkaPlaybackItem_dtor_2(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_deleter_cSkaPlaybackItem_dtor_2 */

/* merge_units: begin func_00396D00 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
struct P1C9F10 { char pad[0x10]; char memberA[0x110]; char memberB[4]; };
extern "C" P1C9F10* cSkaAnimAnchorListEntry_dtor(P1C9F10* self, short deleteFlag); /* gsynth: defined below */
#pragma pop
typedef struct g2E180 { char d[0x180]; } g2E180;
typedef struct g2Vec180 { int pad0; int size; g2E180* data; } g2Vec180;
#if 0 /* merge_units */
extern void* cSkaAnimAnchorListEntry_dtor(void* e, short flag);
#endif /* merge_units */
struct P1C9F10* cSkaAnimAnchorListEntry_dtor(struct P1C9F10* self, short deleteFlag); /* merge_units */





void std_vector_deleter_cSkaAnimAnchorListEntry_clear(g2Vec180* v) { extern void* cSkaAnimAnchorListEntry_dtor(void* e, short flag); /* merge_units */
    g2E180* b = v->data;
    g2E180* e = b + v->size;
    while (b < e) {
        --e;
        cSkaAnimAnchorListEntry_dtor(e, -1);
    }
    v->size = 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00396D00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00396D00 */

/* merge_units: begin func_00396D80 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
struct Root_396DF0 { unsigned char pad[0xB4]; int list; };
extern "C" Root_396DF0* cSkaAnimAnchor_TreeNode_dtor(Root_396DF0* self, short deleteFlag); /* gsynth: defined below */
#pragma pop
#pragma cplusplus on
extern "C" {
#if 0 /* merge_units */
void cSkaAnimAnchor_TreeNode_dtor(void* member, int flags);
#endif /* merge_units */
Root_396DF0* cSkaAnimAnchor_TreeNode_dtor(Root_396DF0* self, short deleteFlag); /* merge_units */
namespace mu_func_00396D80 { extern "C" void cSkaAnimAnchor_TreeNode_dtor(void* member, int flags); } /* merge_units */
#define cSkaAnimAnchor_TreeNode_dtor mu_func_00396D80::cSkaAnimAnchor_TreeNode_dtor /* merge_units */





#if 0 /* merge_units */
void cArray_FixedSize_cVector_4_dtor(void* member, int flags);
#endif /* merge_units */
void* cArray_FixedSize_cVector_4_dtor(void* self, short deleteFlag); /* merge_units */
namespace mu_func_00396D80 { extern "C" void cArray_FixedSize_cVector_4_dtor(void* member, int flags); } /* merge_units */
#define cArray_FixedSize_cVector_4_dtor mu_func_00396D80::cArray_FixedSize_cVector_4_dtor /* merge_units */





}

extern "C" P1C9F10* cSkaAnimAnchorListEntry_dtor(P1C9F10* self, short deleteFlag)
{
    if (self) {
        if (self->memberA) {
            cArray_FixedSize_cVector_4_dtor(self->memberB, -1);
            cSkaAnimAnchor_TreeNode_dtor(self->memberA, -1);
        }
        if (deleteFlag > 0) operator_delete(self);
    }
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cSkaAnimAnchor_TreeNode_dtor /* merge_units */
#undef cArray_FixedSize_cVector_4_dtor /* merge_units */
static inline void merge_flush_func_00396D80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00396D80 */

/* merge_units: begin func_00396DF0 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor of an animated root: restore placement, detach children. */
struct V4_396DF0 { __int128 q; };
struct VP_396DF0 { V4_396DF0 a, b; };


extern "C" {
#if 0 /* merge_units */
int cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void_2(Root_396DF0* r);
#endif /* merge_units */
namespace mu_func_00396DF0 { extern "C" int cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void_2(Root_396DF0* r); } /* merge_units */
#define cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void_2 mu_func_00396DF0::cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void_2 /* merge_units */

VP_396DF0* cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(Root_396DF0* r);
V4_396DF0* cSkaAnimAnchor_TreeNode_GetDeltaPos_WorldSpace(Root_396DF0* r);
VP_396DF0* cSkaAnimAnchor_TreeNode_GetSkeletonTarget_WorldSpace(Root_396DF0* r);
void cQuatVec_ctor_cQuatVecR(VP_396DF0* dst, VP_396DF0* src);
void cVector_ctor_cVectorR(V4_396DF0* dst, V4_396DF0* src);
void cTreeNode_cSkaAnimAnchor_TreeNodeData_DetachParent(Root_396DF0* r);
void cSkaAnimAnchor_TreeNode_SetTransform_WorldSpace(Root_396DF0* r, VP_396DF0* p);
void cSkaAnimAnchor_TreeNode_SetDeltaPos_WorldSpace(Root_396DF0* r, V4_396DF0* m);
void cSkaAnimAnchor_TreeNode_SetSkeletonTarget_WorldSpace(Root_396DF0* r, VP_396DF0* p);
void* cTreeNode_cSkaAnimAnchor_TreeNodeData_Children(Root_396DF0* r);
int cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Empty(void* v);
int* cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Back(void* v);
void cSkaAnimAnchor_TreeNode_DetachChild(Root_396DF0* r, int child);
#if 0 /* merge_units */
void cTreeNode_cSkaAnimAnchor_TreeNodeData_DetachChildren(Root_396DF0* r);
#endif /* merge_units */
struct O_1A07F0; /* merge_units */
void cTreeNode_cSkaAnimAnchor_TreeNodeData_DetachChildren(O_1A07F0* self); /* merge_units */
namespace mu_func_00396DF0 { extern "C" void cTreeNode_cSkaAnimAnchor_TreeNodeData_DetachChildren(Root_396DF0* r); } /* merge_units */
#define cTreeNode_cSkaAnimAnchor_TreeNodeData_DetachChildren mu_func_00396DF0::cTreeNode_cSkaAnimAnchor_TreeNodeData_DetachChildren /* merge_units */



void* cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_dtor(void* p, short deleteFlag);

}

extern "C" Root_396DF0* cSkaAnimAnchor_TreeNode_dtor(Root_396DF0* self, short deleteFlag)
{
    if (self) {
        if (cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void_2(self)) {
            VP_396DF0 place;
            V4_396DF0 motion;
            VP_396DF0 other;
            cQuatVec_ctor_cQuatVecR(&place, cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(self));
            cVector_ctor_cVectorR(&motion, cSkaAnimAnchor_TreeNode_GetDeltaPos_WorldSpace(self));
            cQuatVec_ctor_cQuatVecR(&other, cSkaAnimAnchor_TreeNode_GetSkeletonTarget_WorldSpace(self));
            cTreeNode_cSkaAnimAnchor_TreeNodeData_DetachParent(self);
            cSkaAnimAnchor_TreeNode_SetTransform_WorldSpace(self, &place);
            cSkaAnimAnchor_TreeNode_SetDeltaPos_WorldSpace(self, &motion);
            cSkaAnimAnchor_TreeNode_SetSkeletonTarget_WorldSpace(self, &other);
        }
        while (!cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Empty(cTreeNode_cSkaAnimAnchor_TreeNodeData_Children(self)))
            cSkaAnimAnchor_TreeNode_DetachChild(self, *cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Back(cTreeNode_cSkaAnimAnchor_TreeNodeData_Children(self)));
        if (self) {
            cTreeNode_cSkaAnimAnchor_TreeNodeData_DetachParent(self);
            cTreeNode_cSkaAnimAnchor_TreeNodeData_DetachChildren(self);
            cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_dtor(&self->list, -1);
        }
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void_2 /* merge_units */
#undef cTreeNode_cSkaAnimAnchor_TreeNodeData_DetachChildren /* merge_units */
static inline void merge_flush_func_00396DF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00396DF0 */

/* merge_units: begin func_00396F30 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor that runs the base destructor. */
DEFINE_BASE_DTOR_CHAIN(cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_dtor, std_vector_imp_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_1_dtor)
static inline void merge_flush_func_00396F30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00396F30 */

/* merge_units: begin func_00396F90 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#pragma pop
#pragma push
#pragma cplusplus on
#include "trivial_dtor.h"
#pragma pop

#pragma cplusplus on

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR_SHALLOW(std_vector_imp_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_1_dtor)
static inline void merge_flush_func_00396F90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00396F90 */

/* merge_units: begin func_00397080 */
#pragma push /* merge_units */
#pragma opt_common_subs off
#pragma bool off
typedef struct E_1A07F0 { char pad0[0xB0]; int x4; } E_1A07F0;
typedef struct It_1A07F0 { E_1A07F0** p; } It_1A07F0;
typedef struct O_1A07F0 { char pad[0xB4]; int vec; int xC; } O_1A07F0;
extern E_1A07F0** std_vector_imp_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_1_begin(int* v);
extern E_1A07F0** std_vector_imp_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_1_end(int* v);
extern void std_vector_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_pointer2iterator(It_1A07F0* out, int* v, E_1A07F0*** p);
static inline int Eq_1A07F0(E_1A07F0** a, E_1A07F0** b) { return a == b; }
void cTreeNode_cSkaAnimAnchor_TreeNodeData_DetachChildren(O_1A07F0* self)
{
    It_1A07F0 b;
    It_1A07F0 e;
    E_1A07F0** t0;
    E_1A07F0** t1;
    E_1A07F0** it;
    E_1A07F0** end;
    t0 = std_vector_imp_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_1_begin(&self->vec);
    std_vector_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_pointer2iterator(&b, &self->vec, &t0);
    it = b.p;
    t1 = std_vector_imp_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_1_end(&self->vec);
    std_vector_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_pointer2iterator(&e, &self->vec, &t1);
    end = e.p;
    while (Eq_1A07F0(it, end) ^ 1) {
        (*it)->x4 = 0;
        it++;
    }
    self->xC = 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00397080(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00397080 */

/* merge_units: begin func_00397120 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor with nothing to destroy. */
DEFINE_TRIVIAL_DTOR(cArray_FixedSize_cVector_4_dtor)
static inline void merge_flush_func_00397120(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00397120 */

/* merge_units: begin func_00397170 */
#pragma push /* merge_units */
#pragma cplusplus on

typedef struct T_397170 { char d[0xF8]; } T_397170;
struct MapIt_397170 {
    T_397170** node;
    T_397170** mapBegin;
    T_397170** split;
    T_397170** mapEnd;
    MapIt_397170() {}
    MapIt_397170(const MapIt_397170& o) : node(o.node), mapBegin(o.mapBegin), split(o.split), mapEnd(o.mapEnd) {}
    void inc() { if (++node == mapEnd) node = mapBegin; }
};
struct It_397170 {
    MapIt_397170 m;
    T_397170* cur;
    T_397170* end;
};

extern "C" {
extern unsigned int D_004BC478;
void* cSkaSystem_Request_dtor(void* p, short flags);
}

static inline const int& imin_397170(const int& a, const int& b) { return b < a ? b : a; }
static inline const unsigned int& umin_397170(const unsigned int& a, const unsigned int& b) { return b < a ? b : a; }

extern "C" void std_deque_deleter_cSkaSystem_Request_destroy(void* self, It_397170* first, It_397170* last)
{
    if (first->cur != last->cur) {
        unsigned int n;

        T_397170* p;
        T_397170* e;
        T_397170** sp = last->m.split;
        int nodes = last->m.node - first->m.node;
        if (!(last->m.node < sp)) {
            if (first->m.node < sp)
                nodes -= last->m.mapEnd - last->m.mapBegin;
        } else if (!(first->m.node < sp)) {
            nodes += last->m.mapEnd - last->m.mapBegin;
        }
        n = nodes * 8 - (last->end - last->cur) + (first->end - first->cur);
        MapIt_397170 mi(first->m); T_397170*** pe = &mi.mapEnd; T_397170*** pb = &mi.mapBegin;
        p = first->cur;
        e = p + imin_397170(n, first->end - p);
        for (;;) {
            n -= e - p;
            for (; p < e; p++) cSkaSystem_Request_dtor(p, -1);
            if (n == 0) break;
            if (++mi.node == *pe) mi.node = *pb;
            p = *mi.node;
            e = p + umin_397170(n, D_004BC478);
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00397170(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00397170 */
