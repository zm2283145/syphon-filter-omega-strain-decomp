/*
 * SFOGame/Source/GuiSubTitleDisplay: 9 files, 00459320-00459690
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

#include "region.h"
/* merge_units: begin func_00459320 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "types.h"
#include "base_dtor_chain.h"

/* Deleting destructor that runs the base destructor. */
DEFINE_BASE_DTOR_CHAIN(cLList_TextAtom_dtor, std_list_imp_TextAtom_dtor)
static inline void merge_flush_func_00459320(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00459320 */

/* merge_units: begin func_00459380 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit: GuiSubTitleDisplay.cc. Functions are named by address
 * until real names are known.
 */


extern int std_vector_pod_int_insert(PtrVec* v, int* pos, int n, int value);

/* push_back on a pointer vector. */
int std_vector_cLList_TextAtomPtr_push_back(PtrVec* v, int value) {
    return std_vector_pod_int_insert(v, v->data + v->count, 1, value);
}
static inline void merge_flush_func_00459380(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00459380 */

/* merge_units: begin func_004593A0 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "alloc_guard.h"
#pragma pop

/* library prototypes shared by the blocks below (C linkage) */
#include "SFOLobby_helpers.h"
#if 0 /* merge_units */
int cMemMan_Deallocate();
#endif /* merge_units */
void cMemMan_Deallocate(int pool, void* allocation, char* file, int line); /* merge_units */
#define cMemMan_Deallocate(a0, a1, a2, a3) (cMemMan_Deallocate((int)(a0), (void *)(a1), (void *)(a2), (int)(a3))) /* merge_units */

int strlen(const char *);

typedef struct Vec_4593A0 { void** data; int count; } Vec_4593A0;
typedef struct S_4593A0 { char pad[0x58]; Vec_4593A0 v; char pad60[0x6C - 0x60]; int f6C; } S_4593A0;
extern void*** std_vector_pod_int_data(Vec_4593A0*);
extern void cTimerDisable_ctor(int*);
#if 0 /* merge_units */
extern void cLList_TextAtom_dtor(void*, int);
#endif /* merge_units */
#define cLList_TextAtom_dtor(a0, a1) ((void)cLList_TextAtom_dtor((a0), (short)(a1))) /* merge_units */

extern void cTimerDisable_dtor(int*, int);
extern char D_004C1EB0[];

#pragma push
#pragma opt_strength_reduction off
void GuiSubTitleDisplay_DestroyTextLines(S_4593A0* s)
{
    int i;
    for (i = 0; i < s->v.count; i++) {
        void* e = (*std_vector_pod_int_data(&s->v))[i];
        int guard;
        cTimerDisable_ctor(&guard);
        cLList_TextAtom_dtor(e, -1);
        cMemMan_Deallocate(0, e, D_004C1EB0, REGION_KSEL(0x48, 0x4a));
        cTimerDisable_dtor(&guard, -1);
    }
    s->v.count = 0;
    s->f6C = 0;
}
#pragma pop
/* merge_units: generate this block's code under its own pragmas */
#undef cMemMan_Deallocate /* merge_units */
#undef cLList_TextAtom_dtor /* merge_units */
static inline void merge_flush_func_004593A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004593A0 */

/* merge_units: begin func_00459450 */
#pragma push /* merge_units */
#define cMemMan_Deallocate(a0, a1, a2, a3) (cMemMan_Deallocate((int)(a0), (void *)(a1), (char *)(a2), (int)(a3))) /* merge_units */
#pragma cplusplus on
extern "C" {
#if 0 /* merge_units */
extern char D_004C1EB0;
#endif /* merge_units */
#define D_004C1EB0 (*(char*)&D_004C1EB0) /* merge_units */


}
typedef struct S_459450 { char pad[0x50]; int buf; int n; } S_459450;
#pragma opt_common_subs off
extern "C" void GuiSubTitleDisplay_Clear(S_459450* s)
{
    int p = s->buf;
    if (p != 0) {
        {
            AllocGuard g;
            cMemMan_Deallocate(0, p, &D_004C1EB0, REGION_KSEL(0x3F, 0x41));
        }
        s->buf = 0;
    }
    s->n = 0;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMemMan_Deallocate /* merge_units */
#undef D_004C1EB0 /* merge_units */
static inline void merge_flush_func_00459450(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00459450 */

/* merge_units: begin func_00459500 */
#pragma push /* merge_units */
#define cMemMan_Deallocate(a0, a1, a2, a3) (cMemMan_Deallocate((int)(a0), (void *)(a1), (char *)(a2), (int)(a3))) /* merge_units */
#pragma cplusplus on
extern "C" {
void* cMemMan_Allocate(int, int, char*, int);
#if 0 /* merge_units */
extern char D_004C1EB0;
#endif /* merge_units */
#define D_004C1EB0 (*(char*)&D_004C1EB0) /* merge_units */


}
typedef struct S_459500 { char pad[0x50]; int buf; int n; } S_459500;
extern "C" int GuiSubTitleDisplay_Atomize(S_459500*);

static inline void Clear_459500(S_459500* s)
{
    int p = s->buf;
    if (p != 0) {
        {
            AllocGuard g;
            cMemMan_Deallocate(0, p, &D_004C1EB0, REGION_KSEL(0x3F, 0x41));
        }
        s->buf = 0;
    }
    s->n = 0;
}

extern "C" int GuiSubTitleDisplay_AddMessage(S_459500* s, char* text)
{
    int len;
    int p;
    if (!text || !*text)
        return 0;
    Clear_459500(s);
    len = strlen(text) + 1;
    {
        AllocGuard g;
        p = (int)cMemMan_Allocate(0, len, &D_004C1EB0, REGION_KSEL(0x2E, 0x30));
    }
    s->buf = p;
    Libc_Strcpy((char*)s->buf, text);
    s->n = 0;
    if (!GuiSubTitleDisplay_Atomize(s))
        return 0;
    return 1;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMemMan_Deallocate /* merge_units */
#undef D_004C1EB0 /* merge_units */
static inline void merge_flush_func_00459500(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00459500 */

/* merge_units: begin func_00459690 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "stream_string_dtor.h"

/* Destroy a string holder: free heap storage, optionally delete. */
DEFINE_STREAM_STRING_DTOR(String_Dtor_459690)
static inline void merge_flush_func_00459690(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00459690 */

/* merge_units: begin func_00459780 */
#pragma push /* merge_units */
#pragma cplusplus on
#define D_0049AE80 D_004C1F58
#include "object_list_erase_range.h"

DEFINE_OBJECT_LIST_ERASE_RANGE(std_list_deleter_TextAtom_erase)
static inline void merge_flush_func_00459780(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00459780 */

/* merge_units: begin func_004598C0 */
#pragma push /* merge_units */
#pragma cplusplus on
#ifndef LIB_004598C0
#define LIB_004598C0

/*
 * Doubly-linked list insert of one int value before *pos (identical
 * template clones, one per translation unit): allocate a 12-byte node
 * under the allocator guard, hold it in a node holder while the value is
 * copied, link it in, bump the count. C++ only (#pragma cplusplus on).
 */

extern "C" {
extern char D_004C1F58[];
#if 0 /* merge_units */
void* cMemMan_Allocate(int pool, unsigned int size, char* file, int line);
#endif /* merge_units */
#define cMemMan_Allocate(a0, a1, a2, a3) (cMemMan_Allocate((a0), (int)(a1), (a2), (a3))) /* merge_units */

void cMemMan_Deallocate(int pool, void* allocation, char* file, int line);
}

struct I8_004598C0Val { float a; float b __attribute__((aligned(16))); float c; float d; float e; int f; int g; int h; int i; };
struct ListI8_004598C0Node {
    ListI8_004598C0Node* prev;
    ListI8_004598C0Node* next;
    I8_004598C0Val value;
};

struct ListI8_004598C0 {
    int count;
    int alloc;
};

struct ListI8_004598C0Flag {
    char c;
    ListI8_004598C0Flag() { c = 0; }
    __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~ListI8_004598C0Flag() {}
};

struct ListI8_004598C0Holder;
extern "C" void details_compressed_pair_imp_cAllocator_node_compressed_pair_number_second_void_11(ListI8_004598C0Holder* holder);

struct ListI8_004598C0Holder {
    int* alloc;
    ListI8_004598C0Node* node;
    __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~ListI8_004598C0Holder()
    {
        if (node) {
            details_compressed_pair_imp_cAllocator_node_compressed_pair_number_second_void_11(this);
            ListI8_004598C0Node* p = node;
            if (p) {
                AllocGuard guard;
                cMemMan_Deallocate(0, p, D_004C1F58, 0x64);
            }
        }
    }
};

#define DEFINE_LIST_INSERT_BEFORE8(name)                                       \
    extern "C" int name(ListI8_004598C0Node** result, ListI8_004598C0* list,                  \
                        ListI8_004598C0Node** pos, const I8_004598C0Val* value)                  \
    {                                                                         \
        ListI8_004598C0Node* n;                                                       \
        int* alloc = &list->alloc;                                            \
        ListI8_004598C0Flag flag;                                                  \
        {                                                                     \
            AllocGuard guard;                                                 \
            n = (ListI8_004598C0Node*)cMemMan_Allocate(0, 64, "allocator.hh", 0x5C);            \
        }                                                                     \
        ListI8_004598C0Holder h;                                                     \
        h.alloc = alloc;                                                      \
        h.node = n;                                                           \
        I8_004598C0Val* v = &h.node->value;                                              \
        if (v)                                                                \
            *v = *value;                                                      \
        ListI8_004598C0Node* p;                                                       \
        ListI8_004598C0Node* m = h.node;                                              \
        h.node = 0;                                                           \
        p = *pos;                                                             \
        p->prev->next = m;                                                    \
        m->prev = p->prev;                                                    \
        p->prev = m;                                                          \
        m->next = p;                                                          \
        list->count++;                                                        \
        *result = m;                                                          \
        return 0;                                                             \
    }

#endif /* LIB_004598C0 */
DEFINE_LIST_INSERT_BEFORE8(std_list_deleter_TextAtom_insert)
#undef cMemMan_Allocate /* merge_units */
static inline void merge_flush_func_004598C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004598C0 */

/* merge_units: begin func_00459AC0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "ptr4_holder_dtor.h"

/* Destructor of a holder that frees its owned pointer. */
DEFINE_PTR4_HOLDER_DTOR(alloc_ptr_node_cAllocator_node_dtor_void_2, D_004C1F58)
static inline void merge_flush_func_00459AC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00459AC0 */
