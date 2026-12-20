/*
 * Libs/SFOLib/Source/text: 4 files, 003D1020-003D11A0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_003D1020 */
#pragma push /* merge_units */
#include "types.h"
typedef struct M3D1020 { int f0; char f4[0xC]; char f10[0xC]; unsigned char b1C; } M3D1020;
extern signed char D_00543740;
extern M3D1020 D_00543760;
extern char D_00543764[];
extern char D_00543770[];
extern char D_00543748[];
void* cTextSystem_dtor(void* self, short del);
extern void std_list_deleter_cText_ctor(void* p);
extern void std_list_deleter_voidPtr_ctor_void(void* p);
extern void __register_global_object(void* o, void* d, void* l);
#pragma push
#pragma opt_propagation off
M3D1020* GetTextSystem(void)
{
    if (!D_00543740) {
        M3D1020* m = &D_00543760;
        D_00543760.f0 = 0;
        std_list_deleter_cText_ctor(D_00543764);
        std_list_deleter_voidPtr_ctor_void(D_00543770);
        m->b1C = 1;
        __register_global_object(m, (void*)cTextSystem_dtor, D_00543748);
        D_00543740 = 1;
    }
    return &D_00543760;
}
#pragma pop
static inline void merge_flush_func_003D1020(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D1020 */

/* merge_units: begin func_003D10B0 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#define VC_(p) ((int (*)())(p))
#pragma mpwc_relax on
int cText_dtor();                            
#if 0 /* merge_units */
int opDelete_nodeP_int_bool_charP_etc_5(void **, int, int, char *, int);
#endif /* merge_units */
void opDelete_nodeP_int_bool_charP_etc_5(void* allocation, int pool, int destroy, char* file, int line); /* merge_units */
#define opDelete_nodeP_int_bool_charP_etc_5(a0, a1, a2, a3, a4) (opDelete_nodeP_int_bool_charP_etc_5((void *)(a0), (a1), (a2), (a3), (a4))) /* merge_units */
                

void std_list_deleter_cText_erase(void ***arg0, int *arg1, void ***arg2, void ***arg3) {
    void **temp_a0;
    void **temp_a2;
    void **temp_v1;
    char * temp_a1;

    temp_a2 = *arg2;
    temp_v1 = *arg3;
    if (temp_a2 == temp_v1) {
        *arg0 = temp_v1;
        return;
    }
    temp_a1 = *temp_v1;
    F_((*temp_a2), 0x4, int) = (int)(F_(temp_a1, 0x4, int));
    *(int *)F_(temp_a1, 0x4, int) = (int)(*temp_a2);
    if (*arg2 != *arg3) {
        do {
            cText_dtor((char *)*arg2 + 0x10, -1);
            temp_a0 = *arg2;
            *arg2 = (void **)(F_(temp_a0, 0x4, int));
            if (temp_a0 != NULL) {
                opDelete_nodeP_int_bool_charP_etc_5(temp_a0, 0, 0, "allocator.hh", 100);
            }
            *arg1 -= 1;
        } while (*arg2 != *arg3);
    }
    *arg0 = *arg3;
}
#undef opDelete_nodeP_int_bool_charP_etc_5 /* merge_units */
static inline void merge_flush_func_003D10B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D10B0 */

/* merge_units: begin func_003D11A0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"

/* Allocator release(ptr, pool, destroy, file, line): destroy the element's member at +4, then cMemMan_Deallocate under the guard. */
extern "C" {
void cMemMan_Deallocate(int pool, void* allocation, char* file, int line);
#if 0 /* merge_units */
void* cText_dtor(void* self, short flags);
#endif /* merge_units */

void opDelete_nodeP_int_bool_charP_etc_5(void* allocation, int pool, int destroy, char* file, int line);
}
void opDelete_nodeP_int_bool_charP_etc_5(void* allocation, int pool, int destroy, char* file, int line)
{
    AllocGuard guard;
    if (destroy) {
        if (allocation)
            cText_dtor((char*)allocation + 16, -1);
    }
    cMemMan_Deallocate(pool, allocation, file, line);
}
static inline void merge_flush_func_003D11A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D11A0 */

/* merge_units: begin func_003D1280 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" {
extern char D_004BD318[];
void* cMemMan_Allocate(int pool, unsigned int size, char* file, int line);
void* opNew_uint_voidP(int size, void* p);
}
struct Node1280 {
    Node1280* prev;
    Node1280* next;
    int pad[2];
    char value[0x30];
};
struct List1280 {
    int count;
    int alloc;
};
struct Flag1280 {
    char c;
    Flag1280() { c = 0; }
    __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~Flag1280() {}
};
struct Holder1280;
extern "C" {
void* alloc_ptr_node_cAllocator_node_allocator_void_2(Holder1280* h);
Node1280* alloc_ptr_node_cAllocator_node_get_void_2(Holder1280* h);
int alloc_ptr_node_cAllocator_node_capacity_void_2(Holder1280* h);
void cAllocator_node_deallocate_nodeP_uint_6(void* a, Node1280* n, int c);
void cText_ctor(void* d, const void* s);
}
struct Holder1280 {
    int* alloc;
    Node1280* node;
    __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~Holder1280()
    {
        if (alloc_ptr_node_cAllocator_node_get_void_2(this))
            cAllocator_node_deallocate_nodeP_uint_6(alloc_ptr_node_cAllocator_node_allocator_void_2(this), alloc_ptr_node_cAllocator_node_get_void_2(this), alloc_ptr_node_cAllocator_node_capacity_void_2(this));
    }
};
extern "C" int std_list_deleter_cText_insert(Node1280** result, List1280* list, Node1280** pos, const void* value)
{
    Node1280* n;
    int* alloc = &list->alloc;
    Flag1280 flag;
    {
        AllocGuard guard;
        n = (Node1280*)cMemMan_Allocate(0, 0x40, D_004BD318, 0x5C);
    }
    Holder1280 h;
    h.alloc = alloc;
    h.node = n;
    void* v = opNew_uint_voidP(0x30, h.node->value);
    if (v)
        cText_ctor(v, value);
    Node1280* p;
    Node1280* m = h.node;
    h.node = 0;
    p = *pos;
    p->prev->next = m;
    m->prev = p->prev;
    p->prev = m;
    m->next = p;
    list->count++;
    *result = m;
    return 0;
}
static inline void merge_flush_func_003D1280(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003D1280 */
