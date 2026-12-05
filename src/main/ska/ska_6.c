/*
 * main/ska: 10 files, 003B8100-003B8880
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_003B8100 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Part of ska.cc (skeletal animation).
 */

#include "types.h"

void std_swap_vectordeleterR_vectordeleterR_41(PtrVec* a, PtrVec* b) {
    if (a != b) {
        int t;
        int* p;
        t = a->unk0;
        a->unk0 = b->unk0;
        b->unk0 = t;
        p = a->data;
        a->data = b->data;
        b->data = p;
        t = a->count;
        a->count = b->count;
        b->count = t;
    }
}
static inline void merge_flush_func_003B8100(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B8100 */

/* merge_units: begin func_003B8140 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "tstr_types.h"
#pragma pop

extern void cString4_opAssign(void* p, void* q);
extern void cSkaAnimAnchor_opAssign(void* p, void* q);
void std_fill_n_cSkaAnimAnchorListEntry_int_fill_n(char* p, int n, char* x)
{
    for (; n != 0; n--) {
        cString4_opAssign(p, x);
        cSkaAnimAnchor_opAssign(p + 0x10, x + 0x10);
        p += 0x180;
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003B8140(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_003B8140 */

/* merge_units: begin func_003B81B0 */
#pragma push /* merge_units */
#pragma cplusplus on

/* copy_backward over 0x180-byte elements (base part, then the member at +0x10). */
struct Elem_3B81B0 { unsigned char head[0x10]; unsigned char body[0x170]; };

extern "C" {
#if 0 /* merge_units */
void cString4_opAssign(Elem_3B81B0* dst, const Elem_3B81B0* src);
#endif /* merge_units */
#define cString4_opAssign(a0, a1) (cString4_opAssign((void *)(a0), (void *)(a1))) /* merge_units */



#if 0 /* merge_units */
void cSkaAnimAnchor_opAssign(void* dst, void* src);
#endif /* merge_units */
#define cSkaAnimAnchor_opAssign(a0, a1) (cSkaAnimAnchor_opAssign((a0), (void *)(a1))) /* merge_units */



}

extern "C" Elem_3B81B0* std_copy_backward_cSkaAnimAnchorListEntry_copy_backward(Elem_3B81B0* first, Elem_3B81B0* last, Elem_3B81B0* dest)
{
    while (first < last) {
        --last;
        --dest;
        cString4_opAssign(dest, last);
        cSkaAnimAnchor_opAssign(dest->body, last->body);
    }
    return dest;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003B81B0(void) {}
#undef cString4_opAssign /* merge_units */
#undef cSkaAnimAnchor_opAssign /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B81B0 */

/* merge_units: begin func_003B8230 */
#pragma push /* merge_units */
#pragma cplusplus on

struct E003B8230 { int w[96]; };
struct V003B8230 { unsigned int cap; unsigned int count; E003B8230* data; };
extern "C" {
extern char D_004BCE80[];
extern char D_004BCFB8[];
void* opNew_uint_voidP(int size, void* p);
void cSkaAnimAnchorListEntry_ctor(void* dst, const E003B8230* src);
#if 0 /* merge_units */
void std_swap_vectordeleterR_vectordeleterR_41(V003B8230* a, V003B8230* b);
#endif /* merge_units */
#define std_swap_vectordeleterR_vectordeleterR_41(a0, a1) (std_swap_vectordeleterR_vectordeleterR_41((PtrVec *)(a0), (PtrVec *)(a1))) /* merge_units */


void std_vector_deleter_cSkaAnimAnchorListEntry_dtor(V003B8230* a, int f);
}
extern "C" void std_vector_imp_cSkaAnimAnchorListEntry_reserve(V003B8230* v, unsigned int n)
{
    if (v->cap < n) {
        if (n > 0x40000) {
            Libc_Fprintf(D_00489738->stream, D_004BCE80);
            Libc_Abort();
        }
        V003B8230 tmp;
        tmp.cap = 0;
        tmp.count = 0;
        tmp.data = 0;
        tmp.data = (E003B8230*)TStr_Alloc(n * sizeof(E003B8230), D_004BCFB8, 0x5C);
        tmp.cap = n;
        E003B8230* d = tmp.data;
        E003B8230* s = v->data;
        E003B8230* e = s + v->count;
        for (; s < e; s++, d++) {
            void* o = opNew_uint_voidP(sizeof(E003B8230), d);
            if (o) cSkaAnimAnchorListEntry_ctor(o, s);
            tmp.count++;
        }
        std_swap_vectordeleterR_vectordeleterR_41(&tmp, v);
        std_vector_deleter_cSkaAnimAnchorListEntry_dtor(&tmp, -1);
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003B8230(void) {}
#undef std_swap_vectordeleterR_vectordeleterR_41 /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B8230 */

/* merge_units: begin func_003B83D0 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef struct Node_3B83D0 { struct Node_3B83D0* left; struct Node_3B83D0* right; int pad[2]; char name[0x30]; } Node_3B83D0;
typedef struct Tree_3B83D0 { int pad; Node_3B83D0* root; } Tree_3B83D0;
typedef struct Res_3B83D0 { Node_3B83D0* node; bool inserted; } Res_3B83D0;
extern "C" {
int Libc_Memcmp(const char* a, const char* b, int n);
Node_3B83D0* std_tree_pair_cString16N_value_compare_cAllocator_pair_insert_node_at_nodeP_bool_bool_pairR(Tree_3B83D0* t, Node_3B83D0* y, bool comp, bool leftmost, const char* key);
static bool D_00493518 = true;
extern const bool D_00493520;
}
static inline bool Less_3B83D0(const char* a, const char* b)
{
    return !(a[0] == 0 && b[0] == 0) && Libc_Memcmp(a, b, 0x30) < 0;
}
extern "C" void std_tree_pair_cString16N_value_compare_cAllocator_pair_insert_one_pairR(Res_3B83D0* out, Tree_3B83D0* t, const char* key)
{
    Node_3B83D0* lb = 0;
    Node_3B83D0* y = (Node_3B83D0*)&t->root;
    Node_3B83D0* x;
    bool comp = true;
    bool leftmost = comp;
    x = t->root;
    while (x != 0) {
        y = x;
        if (Less_3B83D0(key, x->name)) {
            x = x->left;
            comp = true;
        } else {
            lb = x;
            x = x->right;
            comp = false;
            leftmost = false;
        }
    }
    if (lb == 0 || Less_3B83D0(lb->name, key)) {
        out->node = std_tree_pair_cString16N_value_compare_cAllocator_pair_insert_node_at_nodeP_bool_bool_pairR(t, y, comp, leftmost, key);
        out->inserted = D_00493518;
    } else {
        out->node = lb;
        out->inserted = D_00493520;
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003B83D0(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_003B83D0 */

/* merge_units: begin func_003B8550 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef struct Node_3B8550 { struct Node_3B8550* left; struct Node_3B8550* right; int pad[2]; char name[0x20]; } Node_3B8550;
typedef struct Tree_3B8550 { int pad; Node_3B8550* root; } Tree_3B8550;
typedef struct Res_3B8550 { Node_3B8550* node; bool inserted; } Res_3B8550;
extern "C" {
Node_3B8550* std_tree_pair_cString16N_value_compare_cAllocator_pair_insert_node_at_nodeP_bool_bool_pairR_2(Tree_3B8550* t, Node_3B8550* y, bool comp, bool leftmost, const char* key);
static bool D_00493508 = true;
extern const bool D_00493510;
}
static inline bool Less_3B8550(const char* a, const char* b)
{
    return !(a[0] == 0 && b[0] == 0) && Libc_Memcmp(a, b, 0x20) < 0;
}
extern "C" void std_tree_pair_cString16N_value_compare_cAllocator_pair_insert_one_pairR_2(Res_3B8550* out, Tree_3B8550* t, const char* key)
{
    Node_3B8550* lb = 0;
    Node_3B8550* y = (Node_3B8550*)&t->root;
    Node_3B8550* x;
    bool comp = true;
    bool leftmost = comp;
    x = t->root;
    while (x != 0) {
        y = x;
        if (Less_3B8550(key, x->name)) {
            x = x->left;
            comp = true;
        } else {
            lb = x;
            x = x->right;
            comp = false;
            leftmost = false;
        }
    }
    if (lb == 0 || Less_3B8550(lb->name, key)) {
        out->node = std_tree_pair_cString16N_value_compare_cAllocator_pair_insert_node_at_nodeP_bool_bool_pairR_2(t, y, comp, leftmost, key);
        out->inserted = D_00493508;
    } else {
        out->node = lb;
        out->inserted = D_00493510;
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003B8550(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_003B8550 */

/* merge_units: begin func_003B86D0 */
#pragma push /* merge_units */
typedef struct C6It_3B86D0 { Q q[2]; } C6It_3B86D0;
typedef struct C6Arr_3B86D0 { int pad0; unsigned int state; int index; void** items; int result; int live; } C6Arr_3B86D0;
extern void std_deque_deleter_common_cSkaSystem_Request_make_iterator(C6It_3B86D0*, C6Arr_3B86D0*, int);
extern void std_deque_deleter_cSkaSystem_Request_destroy(C6Arr_3B86D0*, C6It_3B86D0*, C6It_3B86D0*);
extern void opDelete_cSkaSystemRequestP_int_bool_charP_etc(void*, int, int, char*, int);
#if 0 /* merge_units */
extern void _cdeque_deleter_int_1_pop_front(C6Arr_3B86D0*);
#endif /* merge_units */
void _cdeque_deleter_int_1_pop_front(void*); /* merge_units */
#define _cdeque_deleter_int_1_pop_front(a0) (_cdeque_deleter_int_1_pop_front((void *)(a0))) /* merge_units */

extern char D_004BC4D0[];
void std_deque_deleter_cSkaSystem_Request_clear(C6Arr_3B86D0* self) {
    C6It_3B86D0 first;
    C6It_3B86D0 last;
    std_deque_deleter_common_cSkaSystem_Request_make_iterator(&last, self, self->live);
    std_deque_deleter_common_cSkaSystem_Request_make_iterator(&first, self, 0);
    std_deque_deleter_cSkaSystem_Request_destroy(self, &first, &last);
    self->live = 0;
    if (self->state > 1) {
        while (self->state > 2) {
            void* p = self->items[self->index];
            if (p) opDelete_cSkaSystemRequestP_int_bool_charP_etc(p, 0, 0, D_004BC4D0, 100);
            _cdeque_deleter_int_1_pop_front(self);
        }
        self->result = 4;
    } else {
        self->result = 0;
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003B86D0(void) {}
#undef _cdeque_deleter_int_1_pop_front /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B86D0 */

/* merge_units: begin func_003B87A0 */
#pragma push /* merge_units */
typedef struct Deq_3B87A0 { unsigned int count; int unk4; unsigned int first; void** blocks; unsigned int pos; int size; } Deq_3B87A0;
#if 0 /* merge_units */
extern void std_deque_deleter_cSkaSystem_Request_clear(Deq_3B87A0*);
#endif /* merge_units */
#define std_deque_deleter_cSkaSystem_Request_clear(a0) (std_deque_deleter_cSkaSystem_Request_clear((C6Arr_3B86D0 *)(a0))) /* merge_units */


extern void* std_deque_deleter_common_cSkaSystem_Request_front(Deq_3B87A0*);
extern void* cSkaSystem_Request_dtor(void*, short);
#if 0 /* merge_units */
extern void _cdeque_deleter_int_1_pop_front(Deq_3B87A0*);
#endif /* merge_units */
#define _cdeque_deleter_int_1_pop_front(a0) (_cdeque_deleter_int_1_pop_front((void *)(a0))) /* merge_units */


void std_deque_deleter_cSkaSystem_Request_pop_front(Deq_3B87A0* self) {
    if (self->size == 1) {
        std_deque_deleter_cSkaSystem_Request_clear(self);
    } else {
        cSkaSystem_Request_dtor(std_deque_deleter_common_cSkaSystem_Request_front(self), -1);
        self->size--;
        self->pos++;
        while (self->pos >= 0x10) {
            void* p = self->blocks[self->first];
            if (p) opDelete_cSkaSystemRequestP_int_bool_charP_etc(p, 0, 0, D_004BC4D0, 100);
            _cdeque_deleter_int_1_pop_front(self);
            self->pos -= 8;
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003B87A0(void) {}
#undef std_deque_deleter_cSkaSystem_Request_clear /* merge_units */
#undef _cdeque_deleter_int_1_pop_front /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B87A0 */

/* merge_units: begin func_003B8880 */
#pragma push /* merge_units */
#pragma cplusplus on

struct BaDeq { unsigned int cap; unsigned int size; unsigned int start; char** data; };
struct BlockArray { BaDeq blocks; unsigned int first; unsigned int count; };
struct BaGuard { BlockArray* owner; int n; char* p; };
extern "C" {
extern signed char D_00542C88;
extern unsigned int D_004BCDF0;
extern char D_004BCFA8[];
BaDeq* _cdeque_imp_cSkaSystem_RequestPtr_1_ctor(BaDeq* self, unsigned int n, char** value, void* alloc);
BaDeq* _cdeque_imp_cSkaSystem_RequestPtr_1_opAssign(BaDeq* self, const BaDeq* x);
void _cdeque_deleter_int_1_reserve(BaDeq* self, unsigned int n);
void _cdeque_deleter_int_1_push_back(BaDeq* self, char** value);
void cSkaSystem_Request_ctor(void* self, const void* src);
void _cdeque_deleter_common_int_swap(BaDeq* x, BaDeq* y);
void _cdeque_imp_cSkaSystem_RequestPtr_1_dtor(BaDeq* self, short flag);
BlockArray* alloc_ptr_cSkaSystem_Request_int_allocator(BaGuard* g);
char* alloc_ptr_cSkaSystem_Request_int_get(BaGuard* g);
int alloc_ptr_cSkaSystem_Request_int_capacity(BaGuard* g);
void cAllocator_cSkaSystem_Request_deallocate(BlockArray* owner, char* p, int n);
#if 0 /* merge_units */
BaDeq* details_compressed_pair_imp_cAllocator_int_int_1_second(BlockArray* self);
#endif /* merge_units */
void* details_compressed_pair_imp_cAllocator_int_int_1_second(void* self); /* merge_units */
#define details_compressed_pair_imp_cAllocator_int_int_1_second(a0) ((BaDeq *)details_compressed_pair_imp_cAllocator_int_int_1_second((void *)(a0))) /* merge_units */


}
extern "C" void std_deque_deleter_cSkaSystem_Request_push_back(BlockArray* self, const void* src)
{
    unsigned int idx = self->first + self->count;
    if (idx == (self->blocks.size == 0 ? 0 : (self->blocks.size - 1) * 8)) {
        if (D_00542C88 == 0) {
            D_004BCDF0 = 0xFFFFFFF0;
            D_00542C88 = 1;
        }
        if (self->count == D_004BCDF0) {
            Libc_Fprintf(D_00489738->stream, "deque::push_back length error");
            Libc_Abort();
        }
        if (self->blocks.size == (self->blocks.cap == 0 ? 0 : self->blocks.cap - 1)) {
            char* nb = TStr_Alloc(0x7C0, D_004BCFA8, 0x5C);
            BaGuard g;
            BaDeq tmp;
            char* zero;
            int alloc;
            g.owner = self;
            g.n = 8;
            g.p = nb;
            zero = 0;
            _cdeque_imp_cSkaSystem_RequestPtr_1_ctor(&tmp, self->blocks.size * 2, &zero, &alloc);
            if (self->blocks.size) {
                _cdeque_imp_cSkaSystem_RequestPtr_1_opAssign(&tmp, &self->blocks);
            } else {
                char* z;
                _cdeque_deleter_int_1_reserve(&tmp, 2);
                z = 0;
                _cdeque_deleter_int_1_push_back(&tmp, &z);
            }
            {
                char* z;
                tmp.data[(tmp.start + tmp.size - 1) % tmp.cap] = nb;
                z = 0;
                _cdeque_deleter_int_1_push_back(&tmp, &z);
            }
            {
                void* o = opNew_uint_voidP(0xF8, nb);
                if (o)
                    cSkaSystem_Request_ctor(o, src);
            }
            g.p = 0;
            _cdeque_deleter_common_int_swap(&tmp, &self->blocks);
            self->count++;
            _cdeque_imp_cSkaSystem_RequestPtr_1_dtor(&tmp, 0);
            if (alloc_ptr_cSkaSystem_Request_int_get(&g))
                cAllocator_cSkaSystem_Request_deallocate(alloc_ptr_cSkaSystem_Request_int_allocator(&g), alloc_ptr_cSkaSystem_Request_int_get(&g), alloc_ptr_cSkaSystem_Request_int_capacity(&g));
            return;
        } else {
            /* fresh loads (the retail code does not reuse cap/size from the test above) */
            char** slot = &self->blocks.data[(*(unsigned int*)((char*)self + 8) + *(unsigned int*)((char*)self + 4) - 1) % *(unsigned int*)((char*)self + 0)];
            char* z;
            *slot = TStr_Alloc(0x7C0, D_004BCFA8, 0x5C);
            z = 0;
            _cdeque_deleter_int_1_push_back(&self->blocks, &z);
        }
    }
    {
        BaDeq* d = details_compressed_pair_imp_cAllocator_int_int_1_second(self);
        char* blk = self->blocks.data[(self->blocks.start + (idx >> 3)) % d->cap];
        void* o = opNew_uint_voidP(0xF8, blk + (idx & 7) * 0xF8);
        if (o)
            cSkaSystem_Request_ctor(o, src);
        self->count++;
    }
}
#undef details_compressed_pair_imp_cAllocator_int_int_1_second /* merge_units */
static inline void merge_flush_func_003B8880(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B8880 */

/* merge_units: begin func_003B8C40 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Part of ska.cc (skeletal animation).
 */


void* details_compressed_pair_imp_cAllocator_int_int_1_second(void* self) {
    return self;
}
static inline void merge_flush_func_003B8C40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B8C40 */
