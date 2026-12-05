/*
 * Libs/SFOLib/Source/scriptManager: 19 files, 003E2510-003E3160
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_003E2510 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

int* std_vector_cGroupPtr_opIndex(PtrVec* v, int i) {
    return v->data + i;
}
static inline void merge_flush_func_003E2510(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E2510 */

/* merge_units: begin func_003E2520 */
#pragma push /* merge_units */
typedef struct { int n; int a[5000]; } FA_003E2520;
extern int D_004938E0;
static inline void fill_003E2520(FA_003E2520 *s, int n, int *v) {
    int i;
    for (i = s->n; i <= (int)(n - 1); i++) *(int *)((char *)s->a + (i << 2)) = *v;
    s->n = n;
}
void cArray_FixedCapacity_int_5000_ResizeActual(FA_003E2520 *s, unsigned int n, int *v) {
    if (n < 5001U) {
        fill_003E2520(s, n, v);
        return;
    }
    fill_003E2520(s, 5000, &D_004938E0);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003E2520(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E2520 */

/* merge_units: begin func_003E25C0 */
#pragma push /* merge_units */
typedef struct { int m0; void* m4; } T25C0;
#if 0 /* merge_units */
extern void std_tree_pair_int_value_compare_cAllocator_pair_destroy_nodeP_2(T25C0* t, void* n);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct TreeFreeNode; /* merge_units */
#pragma pop /* merge_units */
void std_tree_pair_int_value_compare_cAllocator_pair_destroy_nodeP_2(void* tree, struct TreeFreeNode* node); /* merge_units */
#define std_tree_pair_int_value_compare_cAllocator_pair_destroy_nodeP_2(a0, a1) (std_tree_pair_int_value_compare_cAllocator_pair_destroy_nodeP_2((void *)(a0), (void *)(a1))) /* merge_units */

extern void operator_delete(void* p);
T25C0* cAssocArray_int_cArray_FuncDefPtrPtr_dtor(T25C0* t, short del)
{
    if (t) {
        if (t) {
            if (t) {
                if (t->m4)
                    std_tree_pair_int_value_compare_cAllocator_pair_destroy_nodeP_2(t, t->m4);
            }
        }
        if (del > 0)
            operator_delete(t);
    }
    return t;
}
/* merge_units: generate this block's code under its own pragmas */
#undef std_tree_pair_int_value_compare_cAllocator_pair_destroy_nodeP_2 /* merge_units */
static inline void merge_flush_func_003E25C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E25C0 */

/* merge_units: begin std_tree_pair_int_value_compare_cAllocator_pair_end_void */
#pragma push /* merge_units */
void std_tree_pair_int_value_compare_cAllocator_pair_end_void(Iter* out, Tree* t) {
    out->p = &t->header;
}

void std_tree_pair_int_value_compare_cAllocator_pair_begin_void(Iter* out, Tree* t) {
    out->p = t->leftmost;
}
static inline void merge_flush_std_tree_pair_int_value_compare_cAllocator_pair_end_void(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_tree_pair_int_value_compare_cAllocator_pair_end_void */

/* merge_units: begin func_003E2650 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
#pragma push
#pragma inline_depth(12)
#pragma bool off
#pragma opt_strength_reduction off
extern "C" {
extern unsigned char D_004938D0;
extern unsigned char D_00559F18;
extern char D_004BDC18[];
extern char D_004BDC28[];
void cMemMan_Deallocate(int,void*,char*,int);
void cFileIO_dtor(void*,int);
void cFileMan_Close(void*);
void* cFileMan_dtor(void*, short);
void cFileMan_ctor_void(void*);
void cScriptBase_sm_printf(const char*, ...);
void cScriptBase_SetGameSymsAdded();
void ScriptFileBuff_open(void*,char*,int);
void cScriptInterpreter_exportData(void*,void*);
}
struct TypeRec { char pad[0x34]; void (*init)(int); };
struct Registry { int n; int count; TypeRec** data; };
extern "C" Registry* D_00554F28;
struct Self { char pad[0x4E88]; int contextA,contextB; };
struct Stream {
 void* file; int size; char hog[0x9C]; void* owned; int a8,ac,b0,b4; unsigned char ready; char pad[3];
 Stream() { cFileMan_ctor_void(hog); file=0;size=0; }
 __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~Stream() {
  cFileMan_Close(hog);
  { void* p=file; if(p) { { AllocGuard g; cFileIO_dtor(p,-1); cMemMan_Deallocate(0,p,D_004BDC28,0x45); } file=0; } }
  size=0;
  { void* p=owned; if(p) { AllocGuard g; cMemMan_Deallocate(0,p,D_004BDC18,0x4B); } }
  a8=0;owned=0;ac=0;ready=0;
  cFileMan_dtor(hog,-1);
 }
};
extern "C" int cScriptInterpreter_Init(Self* self,int one,int two) {
 self->contextA=two; self->contextB=one;
 cScriptBase_SetGameSymsAdded();
 int count=D_00554F28->count;
 for(int i=0;i<count;i++) D_00554F28->data[i]->init(0);
 if(D_004938D0 || D_00559F18) {
  if(D_00559F18) {
   char* name="release.sss"; Stream s;
   ScriptFileBuff_open(&s,name,1);
   if(s.ready) { cScriptInterpreter_exportData(self,&s);cScriptBase_sm_printf("symbols exported to %s",name); }
   else cScriptBase_sm_printf("couldn't export script symbols");
  }
 }
 return !D_00559F18;
}
#pragma pop
static inline void merge_flush_func_003E2650(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E2650 */

/* merge_units: begin func_003E28E0 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
/*fc*/
#if 0 /* merge_units */
int Alloc_Lock();
#endif /* merge_units */
#define Alloc_Lock(a0) (Alloc_Lock((int)(a0))) /* merge_units */

                                    
#if 0 /* merge_units */
int EnableIntc();
#endif /* merge_units */
#define EnableIntc(a0) (EnableIntc((int)(a0))) /* merge_units */

                                  
int cMemMan_Allocate();                      
int std_list_deleter_voidPtr_ctor_void();                       
int cArrayCapacity_Int();                           
#if 0 /* merge_units */
int std_vector_cGroupPtr_reserve();
#endif /* merge_units */
int std_vector_cGroupPtr_reserve(); /* merge_units */
                       
#if 0 /* merge_units */
int std_vector_cGroupPtr_ctor();
#endif /* merge_units */
Rel * std_vector_cGroupPtr_ctor(); /* merge_units */
                            
#if 0 /* merge_units */
int std_vector_StringPtr_reserve();
#endif /* merge_units */
int std_vector_StringPtr_reserve(); /* merge_units */
                       
#if 0 /* merge_units */
int std_vector_StringPtr_ctor();
#endif /* merge_units */
Rel * std_vector_StringPtr_ctor(); /* merge_units */
                            
int std_list_deleter_PopVar_ctor();                                  
extern char D_004BD4C0;
extern unsigned char g_ProfileLockEnabled;
extern int g_ProfileLockDepth;

#pragma push
#pragma opt_common_subs off
char * cScriptInterpreter_ctor(char * arg0, int arg1) {
    struct { char pad40[8]; int f48; int f4C; } sl;
    int temp_s1_3;
    int temp_s1_4;
    char * temp_s1;
    char * temp_s1_2;

    std_list_deleter_PopVar_ctor();
    std_list_deleter_voidPtr_ctor_void(arg0 + 0xC);
    sl.f4C = 0x12C;
    temp_s1 = arg0 + 0x18;
    std_vector_StringPtr_ctor(temp_s1);
    std_vector_StringPtr_reserve(temp_s1, cArrayCapacity_Int(&sl.f4C));
    F_(temp_s1, 0xC, signed char) = 0;
    F_(arg0, 0x28, int) = 0;
    sl.f48 = 0x12C;
    temp_s1_2 = arg0 + 0x4E4C;
    std_vector_cGroupPtr_ctor(temp_s1_2);
    std_vector_cGroupPtr_reserve(temp_s1_2, cArrayCapacity_Int(&sl.f48));
    F_(temp_s1_2, 0xC, signed char) = 0;
    F_(arg0, 0x4E78, int) = arg1;
    temp_s1_3 = F_(arg0, 0x4E78, int) * 4;
    if (g_ProfileLockEnabled != 0) {
        Alloc_Lock(9);
    }
    g_ProfileLockDepth += 1;
    temp_s1_4 = cMemMan_Allocate(0, temp_s1_3, &D_004BD4C0, 0x34);
    if (g_ProfileLockEnabled != 0) {
        EnableIntc(9);
    }
    g_ProfileLockDepth -= 1;
    F_(arg0, 0x4E6C, int) = temp_s1_4;
    F_(arg0, 0x4E7C, int) = 0;
    F_(arg0, 0x4E70, int) = (int) (F_(arg0, 0x4E6C, int) + (F_(arg0, 0x4E78, int) * 4));
    F_(arg0, 0x4E90, int) = 0;
    F_(arg0, 0x4E98, int) = 0;
    F_(arg0, 0x4E94, signed char) = 0;
    F_(arg0, 0x4E9C, int) = 0;
    F_(arg0, 0x4EA0, int) = 0;
    F_(arg0, 0x4E60, int) = 0;
    F_(arg0, 0x4E64, int) = 0;
    F_(arg0, 0x4E5C, int) = 0;
    return arg0;
}
#pragma pop
#undef Alloc_Lock /* merge_units */
#undef EnableIntc /* merge_units */
static inline void merge_flush_func_003E28E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E28E0 */

/* merge_units: begin func_003E2A40 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "buf_holder_dtor.h"

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR(std_vector_cGroupPtr_dtor)
static inline void merge_flush_func_003E2A40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E2A40 */

/* merge_units: begin func_003E2B30 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR(std_vector_StringPtr_dtor)
static inline void merge_flush_func_003E2B30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E2B30 */

/* merge_units: begin func_003E2C20 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "obj_list_dtor.h"

/* Destroy an object list: erase all nodes, optionally delete. */
DEFINE_OBJ_LIST_DTOR(std_list_SymbolTablePtr_dtor)
static inline void merge_flush_func_003E2C20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E2C20 */

/* merge_units: begin func_003E2CA0 */
#pragma push /* merge_units */
typedef struct { int m0; int m4; int m8; } T2CA0;
extern void std_list_deleter_PopVar_erase(int* out, T2CA0* self, int* first, int* last);
T2CA0* std_list_PopVar_dtor(T2CA0* self, short del)
{
    if (self) {
        if (self) {
            if (self) {
                int r;
                int first;
                int last;
                last = (int)&self->m4;
                first = self->m8;
                std_list_deleter_PopVar_erase(&r, self, &first, &last);
            }
        }
        if (del > 0)
            operator_delete(self);
    }
    return self;
}
static inline void merge_flush_func_003E2CA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E2CA0 */

/* merge_units: begin func_003E2D20 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose04_types.h"

#if 0 /* merge_units */
extern char D_004938D0;
#endif /* merge_units */
#define D_004938D0 (*(char*)&D_004938D0) /* merge_units */

#if 0 /* merge_units */
extern char D_00559F18;
#endif /* merge_units */
#define D_00559F18 (*(char*)&D_00559F18) /* merge_units */

extern int std_vector_pod_int_reserve(int, int);

int std_vector_cGroupPtr_reserve(int a0, int a1) {
    return std_vector_pod_int_reserve(a0, a1);
}

Rel* std_vector_cGroupPtr_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}

int std_vector_StringPtr_reserve(int a0, int a1) {
    return std_vector_pod_int_reserve(a0, a1);
}

Rel* std_vector_StringPtr_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}

/* Byte flag setters. */
void cScriptInterpreter_SetGenerateSyms(int value) {
    D_00559F18 = value;
}

void cScriptInterpreter_SetEnabled(int value) {
    D_004938D0 = value;
}
#undef D_004938D0 /* merge_units */
#undef D_00559F18 /* merge_units */
static inline void merge_flush_func_003E2D20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E2D20 */

/* merge_units: begin std_tree_pair_int_value_compare_cAllocator_pair_find_or_insert_intR */
#pragma push /* merge_units */
#include "int_map_subscript.h"
/* map<int, int>::operator[] */
typedef struct { int key; int a; } P2DA0;
DEFINE_INT_MAP_SUBSCRIPT(std_tree_pair_int_value_compare_cAllocator_pair_find_or_insert_intR, P2DA0, std_tree_pair_int_value_compare_cAllocator_pair_insert_node_at_nodeP_bool_bool_pairR_2, v.a = 0)
static inline void merge_flush_std_tree_pair_int_value_compare_cAllocator_pair_find_or_insert_intR(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_tree_pair_int_value_compare_cAllocator_pair_find_or_insert_intR */

/* merge_units: begin func_003E2E60 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "int_tree_find.h"

/* Find an int key in a tree; end() when absent. */
DEFINE_INT_TREE_FIND(std_tree_pair_int_value_compare_cAllocator_pair_find_intR)
static inline void merge_flush_func_003E2E60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E2E60 */

/* merge_units: begin func_003E2EE0 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Find an int key in a tree; end() when absent. */
DEFINE_INT_TREE_FIND(std_tree_pair_int_value_compare_find_intR_2)
static inline void merge_flush_func_003E2EE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E2EE0 */

/* merge_units: begin func_003E2F60 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_resize.h"
DEFINE_RESIZE_ELEMENT(Elem12_2F60, 12)
#pragma opt_common_subs off
DEFINE_VECTOR_RESIZE(std_vector_imp_EnumField_resize, Elem12_2F60, std_vector_imp_EnumField_insert, std_vector_imp_EnumField_erase)
#pragma opt_common_subs reset
static inline void merge_flush_func_003E2F60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E2F60 */

/* merge_units: begin func_003E2FF0 */
#pragma push /* merge_units */
#pragma cplusplus on
DEFINE_RESIZE_ELEMENT(Elem4_2FF0, 4)
#pragma opt_common_subs off
DEFINE_VECTOR_RESIZE(std_vector_imp_cObjectId_resize, Elem4_2FF0, std_vector_imp_cObjectId_insert, std_vector_imp_cObjectId_erase)
#pragma opt_common_subs reset
static inline void merge_flush_func_003E2FF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E2FF0 */

/* merge_units: begin func_003E3060 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "tree_node_free.h"
extern "C" { char D_004BDC08[] = "allocator.hh"; }
DEFINE_TREE_NODE_FREE(std_tree_pair_int_value_compare_cAllocator_pair_destroy_nodeP_2, D_004BDC08)
static inline void merge_flush_func_003E3060(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E3060 */

/* merge_units: begin func_003E3140 */
#pragma push /* merge_units */
Map* std_tree_pair_int_value_compare_cAllocator_pair_ctor_valuecompareR_cAllocatorR_2(Map* m, unsigned char* cmp) {
    m->count = 0;
    m->head = 0;
    m->cmp = *cmp;
    m->hp = &m->head;
    return m;
}
static inline void merge_flush_func_003E3140(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E3140 */

/* merge_units: begin scriptManager_3E3160 */
#pragma push /* merge_units */
#pragma cplusplus on
struct N_1BE870;
struct T_1BE870 { int count; N_1BE870* header; int pad8; N_1BE870* leftmost; };
extern "C" { void std_red_black_tree_1_increment(N_1BE870** it); void std_red_black_tree_1_balance_erase(N_1BE870* n, N_1BE870* header);
#if 0 /* merge_units */
void cMemMan_Deallocate(int pool, void* p, char* file, int line);
#endif /* merge_units */
#define cMemMan_Deallocate(a0, a1, a2, a3) (cMemMan_Deallocate((a0), (a1), (a2), (a3))) /* merge_units */
}
extern "C" { char D_004BDBF8[] = "allocator.hh"; }
extern "C" void std_tree_pair_int_value_compare_erase_tree_2(T_1BE870* t, N_1BE870** it)
{
    N_1BE870* n = *it;
    N_1BE870** lm = &t->leftmost;
    if (n == t->leftmost) {
        std_red_black_tree_1_increment(it);
        *lm = *it;
    }
    std_red_black_tree_1_balance_erase(n, t->header);
    if (n) {
        AllocGuard guard;
        cMemMan_Deallocate(0, n, D_004BDBF8, 0x64);
    }
    t->count--;
}
#undef cMemMan_Deallocate /* merge_units */
static inline void merge_flush_scriptManager_3E3160(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end scriptManager_3E3160 */
