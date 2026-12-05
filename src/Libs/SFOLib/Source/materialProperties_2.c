/*
 * Libs/SFOLib/Source/materialProperties: 6 files, 00408D20-00409020
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00408D20 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "types.h"
#include "base_dtor_chain.h"

/* Deleting destructor that runs the base destructor. */
DEFINE_BASE_DTOR_CHAIN(std_pair_cString_int_dtor, String_Dtor)
static inline void merge_flush_func_00408D20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00408D20 */

/* merge_units: begin func_00408D80 */
#pragma push /* merge_units */
typedef struct T8D80 { int m0; void* m4; } T8D80;
extern void std_tree_pair_cString_value_compare_destroy_nodeP_4(T8D80* t, void* n);
#if 0 /* merge_units */
extern void operator_delete(void* p);
#endif /* merge_units */
#define operator_delete(a0) (operator_delete((a0))) /* merge_units */


/* Deleting destructor of a tree owner: erase the root, then delete. */
T8D80* std_map_cString_int_dtor(T8D80* t, short del)
{
    if (t) {
        if (t) {
            if (t->m4)
                std_tree_pair_cString_value_compare_destroy_nodeP_4(t, t->m4);
        }
        if (del > 0)
            operator_delete(t);
    }
    return t;
}
#undef operator_delete /* merge_units */
static inline void merge_flush_func_00408D80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00408D80 */

/* merge_units: begin func_00408DF0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose04_types.h"

extern int std_basic_string_char_char_traits_char_ctor_basicstringR(L4Elem124Vec*, int);

void std_vector_cMaterialProperties_pointer2iterator(Iter* out, void* self, Iter* src) {
    out->p = src->p;
}

/* end() of the element vector. */
L4Elem124* std_vector_imp_cMaterialProperties_end(L4Elem124Vec* v) {
    return v->data + v->count;
}

int std_make_pair_cString_int(L4Elem124Vec* v, int a1, int value) {
    int ret = std_basic_string_char_char_traits_char_ctor_basicstringR(v, a1);

    v->unk0C = value;
    return ret;
}

Word* cAssocArray_cString_int_Iterator_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}

void std_map_cString_int_end(Iter* out, Tree* t) {
    out->p = &t->header;
}

void* std_vector_deleter_cMaterialProperties_data(char* self) {
    return self + 8;
}
static inline void merge_flush_func_00408DF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00408DF0 */

/* merge_units: begin func_00408EA0 */
#pragma push /* merge_units */
typedef struct T8FB0 { int m0; void* m4; } T8FB0;
T8FB0* cAssocArray_cString_char_dtor(T8FB0* t, short del); /* gsynth: defined below */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
#if 0 /* merge_units */
int Alloc_Lock(int);
#endif /* merge_units */
void Alloc_Lock(int id); /* merge_units */
#define Alloc_Lock(a0) (Alloc_Lock((a0))) /* merge_units */
                                    
#if 0 /* merge_units */
int EnableIntc(int);
#endif /* merge_units */
void EnableIntc(int id); /* merge_units */
#define EnableIntc(a0) (EnableIntc((a0))) /* merge_units */
                                  
int cTimerDisable_dtor(char *, int);                            
int cTimerDisable_ctor(char *);                               
#if 0 /* merge_units */
int cAssocArray_cString_char_dtor(int, int);
#endif /* merge_units */
T8FB0* cAssocArray_cString_char_dtor(T8FB0* t, short del); /* merge_units */
#define cAssocArray_cString_char_dtor(a0, a1) ((int)cAssocArray_cString_char_dtor((T8FB0 *)(a0), (short)(a1))) /* merge_units */



                            
int std_vector_deleter_cMaterialProperties_dtor(int, int);                            
extern unsigned char g_ProfileLockEnabled;
extern int g_ProfileLockDepth;

typedef struct PS0_00408EA0 { int f0; int f4; unsigned char f8; } PS0_00408EA0;
void cMaterialPropertiesTable_Reset(PS0_00408EA0 *arg0) {
    int sp38[2];
    int temp_s1;
    int temp_s1_2;

    if (arg0->f8 != 0) {
        temp_s1 = arg0->f0;
        cTimerDisable_ctor(sp38);
        cAssocArray_cString_char_dtor(temp_s1, -1);
        cMemMan_Deallocate(0, temp_s1, "materialProperties.cc", 0x75);
        cTimerDisable_dtor(sp38, -1);
        arg0->f0 = 0;
        temp_s1_2 = arg0->f4;
        if (g_ProfileLockEnabled != 0) {
            Alloc_Lock(9);
        }
        g_ProfileLockDepth += 1;
        if ((temp_s1_2 != 0) && (temp_s1_2 != 0) && (temp_s1_2 != 0)) {
            std_vector_deleter_cMaterialProperties_dtor(temp_s1_2, 0);
        }
        cMemMan_Deallocate(0, temp_s1_2, "materialProperties.cc", 0x78);
        if (g_ProfileLockEnabled != 0) {
            EnableIntc(9);
        }
        g_ProfileLockDepth -= 1;
        arg0->f4 = 0;
        arg0->f8 = 0U;
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef Alloc_Lock /* merge_units */
#undef EnableIntc /* merge_units */
#undef cAssocArray_cString_char_dtor /* merge_units */
static inline void merge_flush_func_00408EA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00408EA0 */

/* merge_units: begin func_00408FB0 */
#pragma push /* merge_units */
extern void std_tree_pair_cString_value_compare_destroy_nodeP_3(T8FB0* t, void* n);
/* Deleting destructor of a nested tree owner: erase the root, then delete. */
T8FB0* cAssocArray_cString_char_dtor(T8FB0* t, short del)
{
    if (t) {
        if (t) {
            if (t) {
                if (t->m4)
                    std_tree_pair_cString_value_compare_destroy_nodeP_3(t, t->m4);
            }
        }
        if (del > 0)
            operator_delete(t);
    }
    return t;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00408FB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00408FB0 */

/* merge_units: begin func_00409020 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"

/* cMaterialPropertiesTable_Init_void: build the material table once (a vector of materials and a name -> index
 * map) and register the default material. */

struct MVec { int a; int b; int c; unsigned char owned; };
struct MProps { void* map; MVec* vec; unsigned char inited; };
struct Material { char name[0xC]; char props[5][0x38]; };
struct It { int p; };

extern "C" {
extern char D_004BEB80[];
extern char D_004BEB98[];
void* cMemMan_Allocate(int pool, int size, char* file, int line);
void details_compressed_pair_imp_cAllocator_cMaterialProperties_int_1_ctor(MVec* v, int n);
void std_tree_pair_cString_value_compare_ctor_valuecompareR_cAllocatorR_3(void* m, void* cmp, void* alloc);
void cAllocator_char_ctor(Material* m);
int* details_compressed_pair_imp_rep_s_2_first_void_2(Material* m);
void cMaterialProperties_MatPropInfo_ctor_void(void);
void cMaterialProperties_MatPropInfo_dtor(void);
void __construct_array(void* arr, void* ctor, void* dtor, int size, int count);
void __destroy_array(void* arr, void* dtor, int size, int count);
void std_basic_string_char_char_traits_char_ctor_charP(char* s, char* c);
void std_basic_string_char_char_traits_char_assign_basicstringR(void* d, char* s);
#if 0 /* merge_units */
void* String_Dtor(void* s, short flag);
#endif /* merge_units */
#define String_Dtor(a0, a1) ((void)String_Dtor((a0), (short)(a1))) /* merge_units */

void cAssocArray_cString_char_Find(It* out, void* map, Material* key);
void cAssocArray_cString_char_End(It* out, void* map);
int cAssocArray_cString_char_Iterator_opNe(It* a, It* b);
unsigned char* cAssocArray_cString_char_Iterator_opMul(It* it);
Material* cArray_cMaterialProperties_opIndex(MVec* v, int i);
void cMaterialProperties_opAssign(Material* d, Material* s);
int cArray_cMaterialProperties_Size(MVec* v);
void cArray_cMaterialProperties_PushBackActual(MVec* v, Material* m);
Material* cArray_cMaterialProperties_Back(MVec* v);
void cAssocArray_cString_char_Add(void* map, Material* m, signed char* idx);
void cMaterialPropertiesTable_Init_void(MProps* s);
}

static inline void Add(MProps* s, Material* m)
{
    It it;
    It end;
    signed char idx;
    if (!s->inited) cMaterialPropertiesTable_Init_void(s);
    cAssocArray_cString_char_Find(&it, s->map, m);
    cAssocArray_cString_char_End(&end, s->map);
    if (cAssocArray_cString_char_Iterator_opNe(&it, &end)) {
        cMaterialProperties_opAssign(cArray_cMaterialProperties_opIndex(s->vec, *cAssocArray_cString_char_Iterator_opMul(&it)), m);
    } else if (cArray_cMaterialProperties_Size(s->vec) < 0x80) {
        cArray_cMaterialProperties_PushBackActual(s->vec, m);
        idx = cArray_cMaterialProperties_Size(s->vec) - 1;
        cAssocArray_cString_char_Add(s->map, cArray_cMaterialProperties_Back(s->vec), &idx);
    }
}

void cMaterialPropertiesTable_Init_void(MProps* s)
{
    if (s->inited) return;
    s->inited = 1;
    {
        MVec* v;
        {
            AllocGuard g;
            v = (MVec*)cMemMan_Allocate(0, 0x10, D_004BEB80, 0x64);
        }
        if (v) {
            details_compressed_pair_imp_cAllocator_cMaterialProperties_int_1_ctor(v, 0);
            v->b = 0;
            v->c = 0;
            v->owned = 1;
        }
        s->vec = v;
    }
    {
        void* m;
        {
            AllocGuard g;
            m = cMemMan_Allocate(0, 0x10, D_004BEB80, 0x65);
        }
        if (m) {
            char cmp[4];   /* empty comparator / allocator temporaries */
            char alloc[4];
            std_tree_pair_cString_value_compare_ctor_valuecompareR_cAllocatorR_3(m, cmp, alloc);
        }
        s->map = m;
    }
    {
        Material mat;
        int* z;
        /* the constructor's this pointer stays in s1 (the int round trip stops MW folding it) */
        Material* pm = (Material*)(int)&mat;
        cAllocator_char_ctor(pm);
        z = details_compressed_pair_imp_rep_s_2_first_void_2(pm);
        z[0] = 0;
        z[1] = 0;
        z[2] = 0;
        __construct_array(pm->props, cMaterialProperties_MatPropInfo_ctor_void, cMaterialProperties_MatPropInfo_dtor, 0x38, 5);
        {
            char t[0xC];
            std_basic_string_char_char_traits_char_ctor_charP(t, D_004BEB98);
            std_basic_string_char_char_traits_char_assign_basicstringR(pm, t);
            String_Dtor(t, 0);
        }
        Add(s, &mat);
        __destroy_array(mat.props, cMaterialProperties_MatPropInfo_dtor, 0x38, 5);
        String_Dtor(&mat, 0);
    }
}
#undef String_Dtor /* merge_units */
static inline void merge_flush_func_00409020(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00409020 */
