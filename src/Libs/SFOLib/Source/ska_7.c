/*
 * main/ska: 27 files, 003B8100-003B9550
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
static inline void merge_flush_func_003B8140(void) {} /* merge_units */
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
namespace mu_func_003B81B0 { extern "C" void cString4_opAssign(Elem_3B81B0* dst, const Elem_3B81B0* src); } /* merge_units */
#define cString4_opAssign mu_func_003B81B0::cString4_opAssign /* merge_units */





void cSkaAnimAnchor_opAssign(void* dst, void* src);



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
#undef cString4_opAssign /* merge_units */
static inline void merge_flush_func_003B81B0(void) {} /* merge_units */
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
namespace mu_func_003B8230 { extern "C" void std_swap_vectordeleterR_vectordeleterR_41(V003B8230* a, V003B8230* b); } /* merge_units */
#define std_swap_vectordeleterR_vectordeleterR_41 mu_func_003B8230::std_swap_vectordeleterR_vectordeleterR_41 /* merge_units */




void std_vector_deleter_cSkaAnimAnchorListEntry_dtor(V003B8230* a, int f);
}
extern "C" void std_vector_imp_cSkaAnimAnchorListEntry_reserve(V003B8230* v, unsigned int n)
{
    if (v->cap < n) {
        if (n > 0x40000) {
            Libc_Fprintf(_impure_ptr->stream, D_004BCE80);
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
#undef std_swap_vectordeleterR_vectordeleterR_41 /* merge_units */
static inline void merge_flush_func_003B8230(void) {} /* merge_units */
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
#if 0 /* merge_units */
Node_3B83D0* std_tree_pair_cString16N_value_compare_cAllocator_pair_insert_node_at_nodeP_bool_bool_pairR(Tree_3B83D0* t, Node_3B83D0* y, bool comp, bool leftmost, const char* key);
#endif /* merge_units */
struct TN_3B9840; /* merge_units */
struct TT_3B9840; /* merge_units */
struct TV_3B9840; /* merge_units */
TN_3B9840* std_tree_pair_cString16N_value_compare_cAllocator_pair_insert_node_at_nodeP_bool_bool_pairR(TT_3B9840* tree, TN_3B9840* parent, int left, int first, const TV_3B9840* src); /* merge_units */
namespace mu_func_003B83D0 { extern "C" Node_3B83D0* std_tree_pair_cString16N_value_compare_cAllocator_pair_insert_node_at_nodeP_bool_bool_pairR(Tree_3B83D0* t, Node_3B83D0* y, bool comp, bool leftmost, const char* key); } /* merge_units */
#define std_tree_pair_cString16N_value_compare_cAllocator_pair_insert_node_at_nodeP_bool_bool_pairR mu_func_003B83D0::std_tree_pair_cString16N_value_compare_cAllocator_pair_insert_node_at_nodeP_bool_bool_pairR /* merge_units */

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
#undef std_tree_pair_cString16N_value_compare_cAllocator_pair_insert_node_at_nodeP_bool_bool_pairR /* merge_units */
static inline void merge_flush_func_003B83D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B83D0 */

/* merge_units: begin func_003B8550 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef struct Node_3B8550 { struct Node_3B8550* left; struct Node_3B8550* right; int pad[2]; char name[0x20]; } Node_3B8550;
typedef struct Tree_3B8550 { int pad; Node_3B8550* root; } Tree_3B8550;
typedef struct Res_3B8550 { Node_3B8550* node; bool inserted; } Res_3B8550;
extern "C" {
#if 0 /* merge_units */
Node_3B8550* std_tree_pair_cString16N_value_compare_cAllocator_pair_insert_node_at_nodeP_bool_bool_pairR_2(Tree_3B8550* t, Node_3B8550* y, bool comp, bool leftmost, const char* key);
#endif /* merge_units */
struct TN_3B99D0; /* merge_units */
struct TT_3B99D0; /* merge_units */
struct TV_3B99D0; /* merge_units */
TN_3B99D0* std_tree_pair_cString16N_value_compare_cAllocator_pair_insert_node_at_nodeP_bool_bool_pairR_2(TT_3B99D0* tree, TN_3B99D0* parent, int left, int first, const TV_3B99D0* src); /* merge_units */
namespace mu_func_003B8550 { extern "C" Node_3B8550* std_tree_pair_cString16N_value_compare_cAllocator_pair_insert_node_at_nodeP_bool_bool_pairR_2(Tree_3B8550* t, Node_3B8550* y, bool comp, bool leftmost, const char* key); } /* merge_units */
#define std_tree_pair_cString16N_value_compare_cAllocator_pair_insert_node_at_nodeP_bool_bool_pairR_2 mu_func_003B8550::std_tree_pair_cString16N_value_compare_cAllocator_pair_insert_node_at_nodeP_bool_bool_pairR_2 /* merge_units */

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
#undef std_tree_pair_cString16N_value_compare_cAllocator_pair_insert_node_at_nodeP_bool_bool_pairR_2 /* merge_units */
static inline void merge_flush_func_003B8550(void) {} /* merge_units */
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
void _cdeque_deleter_int_1_pop_front(); /* merge_units */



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
static inline void merge_flush_func_003B86D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B86D0 */

/* merge_units: begin func_003B87A0 */
#pragma push /* merge_units */
typedef struct Deq_3B87A0 { unsigned int count; int unk4; unsigned int first; void** blocks; unsigned int pos; int size; } Deq_3B87A0;
#if 0 /* merge_units */
extern void std_deque_deleter_cSkaSystem_Request_clear(Deq_3B87A0*);
#endif /* merge_units */




extern void* std_deque_deleter_common_cSkaSystem_Request_front(Deq_3B87A0*);
extern void* cSkaSystem_Request_dtor(void*, short);
#if 0 /* merge_units */
extern void _cdeque_deleter_int_1_pop_front(Deq_3B87A0*);
#endif /* merge_units */
void _cdeque_deleter_int_1_pop_front(); /* merge_units */




void std_deque_deleter_cSkaSystem_Request_pop_front(Deq_3B87A0* self) { extern void std_deque_deleter_cSkaSystem_Request_clear(Deq_3B87A0*); /* merge_units */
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
static inline void merge_flush_func_003B87A0(void) {} /* merge_units */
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
#if 0 /* merge_units */
BaDeq* _cdeque_imp_cSkaSystem_RequestPtr_1_ctor(BaDeq* self, unsigned int n, char** value, void* alloc);
#endif /* merge_units */
struct SkaQuadWords; /* merge_units */
SkaQuadWords* _cdeque_imp_cSkaSystem_RequestPtr_1_ctor(SkaQuadWords* self, int a1, int a2); /* merge_units */
namespace mu_func_003B8880 { extern "C" BaDeq* _cdeque_imp_cSkaSystem_RequestPtr_1_ctor(BaDeq* self, unsigned int n, char** value, void* alloc); } /* merge_units */
#define _cdeque_imp_cSkaSystem_RequestPtr_1_ctor mu_func_003B8880::_cdeque_imp_cSkaSystem_RequestPtr_1_ctor /* merge_units */


#if 0 /* merge_units */
BaDeq* _cdeque_imp_cSkaSystem_RequestPtr_1_opAssign(BaDeq* self, const BaDeq* x);
#endif /* merge_units */
struct DqBuf; /* merge_units */
DqBuf* _cdeque_imp_cSkaSystem_RequestPtr_1_opAssign(DqBuf* self, const DqBuf* x); /* merge_units */
namespace mu_func_003B8880 { extern "C" BaDeq* _cdeque_imp_cSkaSystem_RequestPtr_1_opAssign(BaDeq* self, const BaDeq* x); } /* merge_units */
#define _cdeque_imp_cSkaSystem_RequestPtr_1_opAssign mu_func_003B8880::_cdeque_imp_cSkaSystem_RequestPtr_1_opAssign /* merge_units */


void _cdeque_deleter_int_1_reserve(BaDeq* self, unsigned int n);
void _cdeque_deleter_int_1_push_back(BaDeq* self, char** value);
#if 0 /* merge_units */
void cSkaSystem_Request_ctor(void* self, const void* src);
#endif /* merge_units */
struct BlendRecord; /* merge_units */
BlendRecord* cSkaSystem_Request_ctor(BlendRecord* d, BlendRecord* s); /* merge_units */
namespace mu_func_003B8880 { extern "C" void cSkaSystem_Request_ctor(void* self, const void* src); } /* merge_units */
#define cSkaSystem_Request_ctor mu_func_003B8880::cSkaSystem_Request_ctor /* merge_units */


void _cdeque_deleter_common_int_swap(BaDeq* x, BaDeq* y);
void _cdeque_imp_cSkaSystem_RequestPtr_1_dtor(BaDeq* self, short flag);
#if 0 /* merge_units */
BlockArray* alloc_ptr_cSkaSystem_Request_int_allocator(BaGuard* g);
#endif /* merge_units */
int alloc_ptr_cSkaSystem_Request_int_allocator(char* self); /* merge_units */
namespace mu_func_003B8880 { extern "C" BlockArray* alloc_ptr_cSkaSystem_Request_int_allocator(BaGuard* g); } /* merge_units */
#define alloc_ptr_cSkaSystem_Request_int_allocator mu_func_003B8880::alloc_ptr_cSkaSystem_Request_int_allocator /* merge_units */


#if 0 /* merge_units */
char* alloc_ptr_cSkaSystem_Request_int_get(BaGuard* g);
#endif /* merge_units */
int alloc_ptr_cSkaSystem_Request_int_get(char* self); /* merge_units */
namespace mu_func_003B8880 { extern "C" char* alloc_ptr_cSkaSystem_Request_int_get(BaGuard* g); } /* merge_units */
#define alloc_ptr_cSkaSystem_Request_int_get mu_func_003B8880::alloc_ptr_cSkaSystem_Request_int_get /* merge_units */


#if 0 /* merge_units */
int alloc_ptr_cSkaSystem_Request_int_capacity(BaGuard* g);
#endif /* merge_units */
int alloc_ptr_cSkaSystem_Request_int_capacity(char* self); /* merge_units */
namespace mu_func_003B8880 { extern "C" int alloc_ptr_cSkaSystem_Request_int_capacity(BaGuard* g); } /* merge_units */
#define alloc_ptr_cSkaSystem_Request_int_capacity mu_func_003B8880::alloc_ptr_cSkaSystem_Request_int_capacity /* merge_units */


#if 0 /* merge_units */
void cAllocator_cSkaSystem_Request_deallocate(BlockArray* owner, char* p, int n);
#endif /* merge_units */
void cAllocator_cSkaSystem_Request_deallocate(void* self, void* p); /* merge_units */
namespace mu_func_003B8880 { extern "C" void cAllocator_cSkaSystem_Request_deallocate(BlockArray* owner, char* p, int n); } /* merge_units */
#define cAllocator_cSkaSystem_Request_deallocate mu_func_003B8880::cAllocator_cSkaSystem_Request_deallocate /* merge_units */


#if 0 /* merge_units */
BaDeq* details_compressed_pair_imp_cAllocator_int_int_1_second(BlockArray* self);
#endif /* merge_units */
void* details_compressed_pair_imp_cAllocator_int_int_1_second(void* self); /* merge_units */
namespace mu_func_003B8880 { extern "C" BaDeq* details_compressed_pair_imp_cAllocator_int_int_1_second(BlockArray* self); } /* merge_units */
#define details_compressed_pair_imp_cAllocator_int_int_1_second mu_func_003B8880::details_compressed_pair_imp_cAllocator_int_int_1_second /* merge_units */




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
            Libc_Fprintf(_impure_ptr->stream, "deque::push_back length error");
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
#undef _cdeque_imp_cSkaSystem_RequestPtr_1_ctor /* merge_units */
#undef _cdeque_imp_cSkaSystem_RequestPtr_1_opAssign /* merge_units */
#undef cSkaSystem_Request_ctor /* merge_units */
#undef alloc_ptr_cSkaSystem_Request_int_allocator /* merge_units */
#undef alloc_ptr_cSkaSystem_Request_int_get /* merge_units */
#undef alloc_ptr_cSkaSystem_Request_int_capacity /* merge_units */
#undef cAllocator_cSkaSystem_Request_deallocate /* merge_units */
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

/* merge_units: begin func_003B8C50 */
#pragma push /* merge_units */
/* Free a block under the allocator guard. */
typedef struct Guard_3B8C50 { int w[1]; } Guard_3B8C50;
extern void cTimerDisable_ctor(Guard_3B8C50* g);
extern void cTimerDisable_dtor(Guard_3B8C50* g, int flag);
extern void cMemMan_Deallocate(int pool, void* p, char* file, int line);

void cAllocator_cSkaSystem_Request_deallocate(void* self, void* p)
{
    if (p) {
        Guard_3B8C50 g;
        cTimerDisable_ctor(&g);
        cMemMan_Deallocate(0, p, D_004BC4D0, 100);
        cTimerDisable_dtor(&g, -1);
    }
}
static inline void merge_flush_func_003B8C50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B8C50 */

/* merge_units: begin func_003B8CB0 */
#pragma push /* merge_units */
#include "ska_types.h"

/*
 * Matched functions (byte-identical with the retail executable).
 * Part of ska.cc (skeletal animation).
 */


int alloc_ptr_cSkaSystem_Request_int_capacity(char* self) {
    return *(int*)(self + 4);
}

int alloc_ptr_cSkaSystem_Request_int_allocator(char* self) {
    return *(int*)(self + 0);
}

int alloc_ptr_cSkaSystem_Request_int_get(char* self) {
    return *(int*)(self + 8);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003B8CB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B8CB0 */

/* merge_units: begin func_003B8CE0 */
#pragma push /* merge_units */
typedef struct RangeColl { int unk0; int begin; int end; } RangeColl;
#if 0 /* merge_units */
RangeColl* cLList_GuiWidgetPtr_ctor(RangeColl* self, RangeColl* src); /* gsynth: defined below */
#endif /* merge_units */
RangeColl * cLList_GuiWidgetPtr_ctor(); /* merge_units */

#if 0 /* merge_units */
SkaFlaggedVec* NotifyRange_CopyConstruct(SkaFlaggedVec* dst, SkaFlaggedVec* src); /* gsynth: defined below */
#endif /* merge_units */
SkaFlaggedVec * NotifyRange_CopyConstruct(); /* merge_units */

#if 0 /* merge_units */
SkaNotifyTable* cArray_FixedSize_cSkaAnimEvent_7_ctor_cArrayFixedSizeR(SkaNotifyTable* dst, SkaNotifyTable* src); /* gsynth: defined below */
#endif /* merge_units */
SkaNotifyTable * cArray_FixedSize_cSkaAnimEvent_7_ctor_cArrayFixedSizeR(); /* merge_units */

extern char D_004DFD80[]; /* base message vtable */
extern char cSkaAnimEndedMessage_vtable[]; /* blend channel vtable */

typedef struct ChannelBase {
    void* vtable;
    int w[7];
    signed char flag;
} ChannelBase;

typedef struct Channel {
    ChannelBase base;
    int target;
    signed char mode;
    int count;
    unsigned char active;
    float weight;
} Channel;

typedef struct Track { char data[0x38]; } Track;
typedef struct Curve { char data[0x10]; } Curve;
typedef struct Ramp { char data[0xC]; float scale; } Ramp;

typedef struct BlendState {
    unsigned char kind;
    char pad[3];
    Track track;            /* 0x04 */
    Curve curve;            /* 0x3C */
} BlendState;

typedef struct BlendRecord {
    unsigned char type;     /* 0x00 */
    unsigned char layer;    /* 0x01 */
    int id;                 /* 0x04 */
    float f[5];             /* 0x08 */
    int a;                  /* 0x1C */
    int b;                  /* 0x20 */
    Channel ch[2];          /* 0x24, 0x5C */
    BlendState state;       /* 0x94 */
    float start;            /* 0xE0 */
    float end;              /* 0xE4 */
    Ramp ramp;              /* 0xE8 */
} BlendRecord;

#if 0 /* merge_units */
extern void cArray_FixedSize_cSkaAnimEvent_7_ctor_cArrayFixedSizeR(Track* dst, Track* src);
#endif /* merge_units */
SkaNotifyTable * cArray_FixedSize_cSkaAnimEvent_7_ctor_cArrayFixedSizeR(); /* merge_units */



#if 0 /* merge_units */
extern void NotifyRange_CopyConstruct(Curve* dst, Curve* src);
#endif /* merge_units */
SkaFlaggedVec * NotifyRange_CopyConstruct(); /* merge_units */



#if 0 /* merge_units */
extern void cLList_GuiWidgetPtr_ctor(Ramp* dst, Ramp* src);
#endif /* merge_units */
RangeColl * cLList_GuiWidgetPtr_ctor(); /* merge_units */




static inline void ChannelBase_Copy(ChannelBase* d, ChannelBase* s)
{
    d->vtable = D_004DFD80;
    d->w[0] = s->w[0];
    d->w[1] = s->w[1];
    d->w[2] = s->w[2];
    d->w[3] = s->w[3];
    d->w[4] = s->w[4];
    d->w[5] = s->w[5];
    d->w[6] = s->w[6];
    d->flag = s->flag;
}

static inline void Channel_Copy(Channel* d, Channel* s)
{
    ChannelBase_Copy(&d->base, &s->base);
    d->base.vtable = cSkaAnimEndedMessage_vtable;
    d->target = s->target;
    d->mode = s->mode;
    d->count = s->count;
    d->active = s->active;
    d->weight = s->weight;
}

static inline void BlendState_Copy(BlendState* d, BlendState* s)
{
    d->kind = s->kind;
    cArray_FixedSize_cSkaAnimEvent_7_ctor_cArrayFixedSizeR(&d->track, &s->track);
    NotifyRange_CopyConstruct(&d->curve, &s->curve);
}

static inline void Ramp_Copy(Ramp* d, Ramp* s)
{
    cLList_GuiWidgetPtr_ctor(d, s);
    d->scale = s->scale;
}

/* Copy constructor for a blend record. */
BlendRecord* cSkaSystem_Request_ctor(BlendRecord* d, BlendRecord* s)
{
    BlendState* state = &d->state;
    Ramp* ramp;
    d->type = s->type;
    d->layer = s->layer;
    d->id = s->id;
    d->f[0] = s->f[0];
    d->f[1] = s->f[1];
    d->f[2] = s->f[2];
    d->f[3] = s->f[3];
    d->f[4] = s->f[4];
    d->a = s->a;
    d->b = s->b;
    Channel_Copy(&d->ch[0], &s->ch[0]);
    Channel_Copy(&d->ch[1], &s->ch[1]);
    BlendState_Copy(state, &s->state);
    d->start = s->start;
    d->end = s->end;
    ramp = &d->ramp;
    Ramp_Copy(ramp, &s->ramp);
    return d;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003B8CE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B8CE0 */

/* merge_units: begin func_003B8EB0 */
#pragma push /* merge_units */
extern void std_list_deleter_voidPtr_ctor_cAllocatorR(RangeColl* self);
#if 0 /* merge_units */
extern void List_CopyRange(RangeColl* self, int end, int beginRef);
#endif /* merge_units */
void List_CopyRange(); /* merge_units */



/* Copy constructor: default-initializes self, then inserts src's range. */
RangeColl* cLList_GuiWidgetPtr_ctor(RangeColl* self, RangeColl* src)
{
    int last[1];
    int first[1];
    std_list_deleter_voidPtr_ctor_cAllocatorR(self);
    first[0] = (int)&src->begin;
    last[0] = src->end;
    List_CopyRange(self, *(int*)last, *(int*)first);
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003B8EB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B8EB0 */

/* merge_units: begin func_003B8F10 */
#pragma push /* merge_units */
typedef struct Elem20 {
    char data[20];
} Elem20;
typedef struct Array20 {
    int unk0;
    int count;
    Elem20* items;
} Array20;
#if 0 /* merge_units */
Array20* std_vector_imp_cTimedEvent_ctor_vectorimpR(Array20* self, Array20* src); /* gsynth: defined below */
#endif /* merge_units */
Array20 * std_vector_imp_cTimedEvent_ctor_vectorimpR(); /* merge_units */


#if 0 /* merge_units */
extern SkaFlaggedVec* std_vector_imp_cTimedEvent_ctor_vectorimpR(SkaFlaggedVec* dst, SkaFlaggedVec* src);
#endif /* merge_units */
Array20 * std_vector_imp_cTimedEvent_ctor_vectorimpR(); /* merge_units */
#define std_vector_imp_cTimedEvent_ctor_vectorimpR(...) ((SkaFlaggedVec *)std_vector_imp_cTimedEvent_ctor_vectorimpR(__VA_ARGS__)) /* merge_units */




/* Copy-construct: copy the array part, then the flag byte. */
SkaFlaggedVec* NotifyRange_CopyConstruct(SkaFlaggedVec* dst, SkaFlaggedVec* src) {
    std_vector_imp_cTimedEvent_ctor_vectorimpR(dst, src);
    dst->flag = src->flag;
    return dst;
}
/* merge_units: generate this block's code under its own pragmas */
#undef std_vector_imp_cTimedEvent_ctor_vectorimpR /* merge_units */
static inline void merge_flush_func_003B8F10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B8F10 */

/* merge_units: begin func_003B8F50 */
#pragma push /* merge_units */
extern void std_vector_imp_cTimedEvent_init(Array20* self, Elem20* first, Elem20* last, char alloc);

/* Copy constructor: clears the array, then inserts [src->items, src->items + count). */
Array20* std_vector_imp_cTimedEvent_ctor_vectorimpR(Array20* self, Array20* src) {
    volatile char alloc[4];
    self->unk0 = 0;
    self->count = 0;
    self->items = 0;
    std_vector_imp_cTimedEvent_init(self, src->items, src->items + src->count, alloc[0]);
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003B8F50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B8F50 */

/* merge_units: begin func_003B8FB0 */
#pragma push /* merge_units */
extern void __construct_array(void* array, void* ctor, void* dtor, int elemSize, int count);
extern int cSkaAnimEvent_dtor(int, int);
extern int cSkaAnimEvent_ctor_void(int);

/* Copy-construct the notification table: construct seven 8-byte entries, then copy all fourteen words. */
SkaNotifyTable* cArray_FixedSize_cSkaAnimEvent_7_ctor_cArrayFixedSizeR(SkaNotifyTable* dst, SkaNotifyTable* src) {
    __construct_array(dst, (void*)cSkaAnimEvent_ctor_void, (void*)cSkaAnimEvent_dtor, 8, 7);
    dst->words[0] = src->words[0];
    dst->words[1] = src->words[1];
    dst->words[2] = src->words[2];
    dst->words[3] = src->words[3];
    dst->words[4] = src->words[4];
    dst->words[5] = src->words[5];
    dst->words[6] = src->words[6];
    dst->words[7] = src->words[7];
    dst->words[8] = src->words[8];
    dst->words[9] = src->words[9];
    dst->words[10] = src->words[10];
    dst->words[11] = src->words[11];
    dst->words[12] = src->words[12];
    dst->words[13] = src->words[13];
    return dst;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003B8FB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B8FB0 */

/* merge_units: begin func_003B9070 */
#pragma push /* merge_units */
#pragma cplusplus on

struct DqBuf { unsigned int cap; unsigned int size; unsigned int start; int* data; };
struct DqIt {
    int* cur; int* data; int* beg; int* lim;
    int* D() const { return data; }
    DqIt(const DqBuf* x, unsigned int i) { cur = x->data + i; data = x->data; beg = D() + x->start; lim = D() + x->cap; }
};
struct DqTag { char c; };
extern "C" {
#if 0 /* merge_units */
void _cdeque_deleter_int_1_do_assign(DqBuf* self, DqIt first, DqIt last, DqTag t);
#endif /* merge_units */
struct DqIt_003B9550; /* merge_units */
void _cdeque_deleter_int_1_do_assign(DqBuf* self, DqIt_003B9550 first, DqIt_003B9550 last, DqTag t); /* merge_units */
namespace mu_func_003B9070 { extern "C" void _cdeque_deleter_int_1_do_assign(DqBuf* self, DqIt first, DqIt last, DqTag t); } /* merge_units */
#define _cdeque_deleter_int_1_do_assign mu_func_003B9070::_cdeque_deleter_int_1_do_assign /* merge_units */

}
static inline DqIt DqBegin(const DqBuf* x) { return DqIt(x, x->start); }
static inline DqIt DqEnd(const DqBuf* x)
{
    unsigned int i = x->cap ? (x->start + x->size) % x->cap : 0;
    return DqIt(x, i);
}
extern "C" DqBuf* _cdeque_imp_cSkaSystem_RequestPtr_1_opAssign(DqBuf* self, const DqBuf* x)
{
    if (self != x) {
        DqTag t;
        _cdeque_deleter_int_1_do_assign(self, DqBegin(x), DqEnd(x), t);
    }
    return self;
}
#undef _cdeque_deleter_int_1_do_assign /* merge_units */
static inline void merge_flush_func_003B9070(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B9070 */

/* merge_units: begin func_003B9170 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void _cdeque_deleter_int_1_init(SkaQuadWords* self, int a1, int a2);
#endif /* merge_units */
void _cdeque_deleter_int_1_init(char* arg0, unsigned int arg1, int* arg2); /* merge_units */





/* Zero the four header words, then initialise from (a1, a2). */
SkaQuadWords* _cdeque_imp_cSkaSystem_RequestPtr_1_ctor(SkaQuadWords* self, int a1, int a2) { extern void _cdeque_deleter_int_1_init(SkaQuadWords* self, int a1, int a2); /* merge_units */
    self->w[0] = 0;
    self->w[1] = 0;
    self->w[2] = 0;
    self->w[3] = 0;
    _cdeque_deleter_int_1_init(self, a1, a2);
    return self;
}
static inline void merge_flush_func_003B9170(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B9170 */

/* merge_units: begin func_003B91B0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#define VC_(p) ((int (*)())(p))
#pragma mpwc_relax on


extern "C" {
/*fc*/
#if 0 /* merge_units */
int *cMemMan_Allocate(...);
#endif /* merge_units */
namespace mu_func_003B91B0 { extern "C" int *cMemMan_Allocate(...); } /* merge_units */
#define cMemMan_Allocate mu_func_003B91B0::cMemMan_Allocate /* merge_units */

                     
#if 0 /* merge_units */
int Libc_Abort(...);
#endif /* merge_units */
namespace mu_func_003B91B0 { extern "C" int Libc_Abort(...); } /* merge_units */
#define Libc_Abort mu_func_003B91B0::Libc_Abort /* merge_units */

                                  
#if 0 /* merge_units */
int Libc_Fprintf(...);
#endif /* merge_units */
namespace mu_func_003B91B0 { extern "C" int Libc_Fprintf(...); } /* merge_units */
#define Libc_Fprintf mu_func_003B91B0::Libc_Fprintf /* merge_units */

                          
unsigned int _cdeque_deleter_common_int_max_size(...);                                
#if 0 /* merge_units */
extern char * _impure_ptr;
#endif /* merge_units */
#define _impure_ptr (*(char **)&_impure_ptr) /* merge_units */


#if 0 /* merge_units */
extern char D_0049AE50;
#endif /* merge_units */
extern char D_0049AE50 []; /* merge_units */
#define D_0049AE50 (*(char*)&D_0049AE50) /* merge_units */

extern unsigned char cTimerDisable_m_bEnable;
}
extern "C" void _cdeque_deleter_int_1_init(char * arg0, unsigned int arg1, int *arg2) {
    int *temp_s0;
    int *var_a0;
    unsigned int var_s2;

    var_s2 = arg1;
    if (var_s2 != 0) {
        if (_cdeque_deleter_common_int_max_size() < var_s2) {
            Libc_Fprintf(F_(_impure_ptr, 0xC, int), "cdeque::construction length error");
            Libc_Abort();
        }
        {
            AllocGuard g;
        temp_s0 = (int *)((cMemMan_Allocate(0, (var_s2 + 1) * 4, &D_0049AE50, 0x5C)));
        }
        F_(arg0, 0xC, int) = (int)(temp_s0);
        F_(arg0, 0x0, int) = (int) (var_s2 + 1);
        F_(arg0, 0x4, int) = var_s2;
        var_a0 = (int *)((F_(arg0, 0xC, int)));
        if (var_s2 != 0) {
            do {
                var_s2 -= 1;
                *var_a0 = *arg2;
                var_a0 += 1;
            } while (var_s2 != 0);
        }
    }
}
#undef cMemMan_Allocate /* merge_units */
#undef Libc_Abort /* merge_units */
#undef Libc_Fprintf /* merge_units */
#undef _impure_ptr /* merge_units */
#undef D_0049AE50 /* merge_units */
static inline void merge_flush_func_003B91B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B91B0 */

/* merge_units: begin func_003B92E0 */
#pragma push /* merge_units */
typedef struct Ring { int size; int count; int index; } Ring;

/* Consumes one ring entry: decrements the count and advances the index with wrap-around. */
void _cdeque_deleter_int_1_pop_front(Ring* self)
{
    self->count--;
    if (++self->index == self->size)
        self->index = 0;
}
static inline void merge_flush_func_003B92E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B92E0 */

/* merge_units: begin func_003B9310 */
#pragma push /* merge_units */
#define _impure_ptr (*(char **)&_impure_ptr) /* merge_units */
#pragma cplusplus on

typedef union Str {
    struct { unsigned int word; unsigned int length; char* data; } l;
    struct { unsigned int isLong : 1; unsigned int length : 7; } s;
    char inl[12];
} Str;

typedef struct Alloc { char unused; } Alloc;

extern "C" {
Str* std_basic_string_char_char_traits_char_do_replace(Str* s, unsigned int pos, unsigned int n, const char* first, const char* last, Alloc a);
#if 0 /* merge_units */
void Libc_Fprintf(int, const char*);
#endif /* merge_units */
namespace mu_func_003B9310 { extern "C" void Libc_Fprintf(int, const char*); } /* merge_units */
#define Libc_Fprintf mu_func_003B9310::Libc_Fprintf /* merge_units */



#if 0 /* merge_units */
void Libc_Abort(void);
#endif /* merge_units */
namespace mu_func_003B9310 { extern "C" void Libc_Abort(void); } /* merge_units */
#define Libc_Abort mu_func_003B9310::Libc_Abort /* merge_units */



}

template <class T> static inline const T& Min(const T& a, const T& b) { return b < a ? b : a; }

extern "C" Str* std_basic_string_char_char_traits_char_replace_uint_uint_basicstringR_uint_etc(Str* self, unsigned int pos, unsigned int n1, const Str* str, unsigned int pos2, unsigned int n2)
{
    unsigned int rem;
    Alloc a;
    const char* data;
    unsigned int len;
    if (!(str->l.word & 1)) {
        data = (const char*)str + 1;
        len = (unsigned char)str->s.length;
    } else {
        data = str->l.data;
        len = str->l.length;
    }
    if (len < pos2) {
        Libc_Fprintf(*(int*)(_impure_ptr + 0xC), "basic_string: out_of_range");
        Libc_Abort();
    }
    data += pos2;
    rem = len - pos2; n2 = Min(n2, rem);
    return std_basic_string_char_char_traits_char_do_replace(self, pos, n1, data, data + n2, a);
}
/* merge_units: generate this block's code under its own pragmas */
#undef _impure_ptr /* merge_units */
#undef Libc_Fprintf /* merge_units */
#undef Libc_Abort /* merge_units */
static inline void merge_flush_func_003B9310(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B9310 */

/* merge_units: begin func_003B9410 */
#pragma push /* merge_units */
#pragma cplusplus on


extern "C" unsigned int std_basic_string_char_char_traits_char_rfind_charP_uint_uint(const Str* self, const char* s, unsigned int pos, unsigned int n)
{
    const char* data;
    unsigned int len;
    if (!(self->l.word & 1)) {
        data = (const char*)self + 1;
        len = (unsigned char)self->s.length;
    } else {
        data = self->l.data;
        len = self->l.length;
    }
    if (len >= n) {
        const char* last;
        const char* p;
        if (len - n < pos) pos = len - n;
        last = s + n;
        for (p = data + pos; ; --p) {
            const char* g = p;
            const char* f = s;
            for (; f < last; ++f, ++g)
                if (*f != *g) goto next;
            return p - data;
        next:
            if (!(data < p)) break;
        }
    }
    return (unsigned int)-1;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003B9410(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B9410 */

/* merge_units: begin func_003B94D0 */
#pragma push /* merge_units */
typedef struct LCNode_c7 { struct LCNode_c7* prev; struct LCNode_c7* next; int data; } LCNode_c7;
typedef struct LCIter_c7 { LCNode_c7* node; } LCIter_c7;
extern void std_list_deleter_voidPtr_end_void(LCIter_c7* out, void* list);
extern LCIter_c7* std_list_deleter_voidPtr_insert(LCIter_c7* out, void* list, LCIter_c7* pos, int* value);
void List_CopyRange(void* list, LCIter_c7 first, LCIter_c7 last) { LCNode_c7* n; for (n = first.node; n != last.node; n = n->next) { LCIter_c7 res; LCIter_c7 pos; std_list_deleter_voidPtr_end_void(&pos, list); std_list_deleter_voidPtr_insert(&res, list, &pos, &n->data); } }
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003B94D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B94D0 */

/* merge_units: begin func_003B9550 */
#pragma push /* merge_units */
#pragma cplusplus on

struct DqIt_003B9550 { int* cur; int* data; int* beg; int* lim; };
extern "C" {
extern char D_0049AF00[];
#if 0 /* merge_units */
extern char D_0049AE50[];
#endif /* merge_units */
#define D_0049AE50 (*(char (*)[])&D_0049AE50) /* merge_units */

unsigned int _cdeque_deleter_common_int_suggest_new_cap(DqBuf* self, unsigned int n);
}
static inline int Distance(DqIt_003B9550 first, DqIt_003B9550 last)
{
    int* beg = last.beg;
    int n = last.cur - first.cur;
    if (last.cur >= beg) {
        if (first.cur < beg)
            n -= last.lim - last.data;
    } else {
        if (first.cur >= beg)
            n += last.lim - last.data;
    }
    return n;
}
static inline void Dealloc(int* p)
{
    if (p) {
        AllocGuard g;
        cMemMan_Deallocate(0, p, D_0049AF00, 0x64);
    }
}
extern "C" void _cdeque_deleter_int_1_do_assign(DqBuf* self, DqIt_003B9550 first, DqIt_003B9550 last, DqTag t)
{
    unsigned int n = Distance(first, last);
    self->size = 0;
    self->start = 0;
    if ((self->cap == 0 ? 0 : self->cap - 1) < n) {
        unsigned int c = _cdeque_deleter_common_int_suggest_new_cap(self, n);
        if (self->data) {
            Dealloc(self->data);
            self->data = 0;
            self->cap = 0;
        }
        self->data = (int*)TStr_Alloc((c + 1) * 4, D_0049AE50, 0x5C);
        self->cap = c + 1;
    }
    {
        int* d = self->data;
        DqIt_003B9550 f = first;
        DqIt_003B9550 l = last;
        while (f.cur != l.cur) {
            *d = *f.cur;
            if (++f.cur == f.lim)
                f.cur = f.data;
            d++;
        }
    }
    self->size = n;
}
#undef D_0049AE50 /* merge_units */
static inline void merge_flush_func_003B9550(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B9550 */

/* merge_units: begin func_003B9840 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma opt_propagation off
#pragma opt_common_subs off

struct TV_3B9840 { __int128 q[3]; int w; };
struct TN_3B9840 { TN_3B9840* left; TN_3B9840* right; unsigned int parentAndColor; int pad; TV_3B9840 value; };
struct TT_3B9840 { unsigned int count; TN_3B9840* root; int pad; TN_3B9840* leftmost; };
extern "C" { extern char D_004BCEF0[]; }
extern "C" { char D_004BCF98[] = "allocator.hh"; }
extern "C" {
void std_red_black_tree_1_balance_insert(void* node, void* root);
}
/* 3-quad copy loop (hand-written in the original) */
static inline void Copy3(void* d0, const void* s0)
{
    int n = 3;
    __int128 t;
    const void* s = s0;
    void* d = d0;
    asm {
        .set noreorder
    loop:
        lq t, 0(s)
        addiu d, d, 16
        addi n, n, -1
        addiu s, s, 16
        bgtz n, loop
        sq t, -16(d)
        .set reorder
    }
}
/* with opt_propagation/opt_common_subs off, max_size() - 1 is computed at run time */
static inline unsigned int MaxSize() { unsigned int r; r = 0xFFFFFFFFU; return r; }
extern "C" TN_3B9840* std_tree_pair_cString16N_value_compare_cAllocator_pair_insert_node_at_nodeP_bool_bool_pairR(TT_3B9840* tree, TN_3B9840* parent, int left, int first, const TV_3B9840* src)
{
    if (tree->count > MaxSize() - 1) {
        Libc_Fprintf(_impure_ptr->stream, D_004BCEF0);
        Libc_Abort();
    }
    TN_3B9840* node = (TN_3B9840*)TStr_Alloc(0x50, D_004BCF98, 0x5C);
    TV_3B9840* v = &node->value;
    if (v) {
        Copy3(v, src);
        v->w = src->w;
    }
    node->right = 0;
    node->left = 0;
    node->parentAndColor = (unsigned int)parent | (node->parentAndColor & 1);
    if (left)
        parent->left = node;
    else
        parent->right = node;
    tree->count++;
    std_red_black_tree_1_balance_insert(node, tree->root);
    if (first)
        tree->leftmost = node;
    return node;
}
static inline void merge_flush_func_003B9840(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B9840 */

/* merge_units: begin func_003B99D0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma opt_propagation off
#pragma opt_common_subs off

struct TV_3B99D0 { __int128 q[2]; int w; };
struct TN_3B99D0 { TN_3B99D0* left; TN_3B99D0* right; unsigned int parentAndColor; int pad; TV_3B99D0 value; };
struct TT_3B99D0 { unsigned int count; TN_3B99D0* root; int pad; TN_3B99D0* leftmost; };
extern "C" { }
extern "C" { char D_004BCF88[] = "allocator.hh"; }
extern "C" {
}
/* 2-quad copy loop (hand-written in the original) */
static inline void Copy2(void* d0, const void* s0)
{
    int n = 2;
    __int128 t;
    const void* s = s0;
    void* d = d0;
    asm {
        .set noreorder
    loop:
        lq t, 0(s)
        addiu d, d, 16
        addi n, n, -1
        addiu s, s, 16
        bgtz n, loop
        sq t, -16(d)
        .set reorder
    }
}
extern "C" TN_3B99D0* std_tree_pair_cString16N_value_compare_cAllocator_pair_insert_node_at_nodeP_bool_bool_pairR_2(TT_3B99D0* tree, TN_3B99D0* parent, int left, int first, const TV_3B99D0* src)
{
    if (tree->count > MaxSize() - 1) {
        Libc_Fprintf(_impure_ptr->stream, D_004BCEF0);
        Libc_Abort();
    }
    TN_3B99D0* node = (TN_3B99D0*)TStr_Alloc(0x40, D_004BCF88, 0x5C);
    TV_3B99D0* v = &node->value;
    if (v) {
        Copy2(v, src);
        v->w = src->w;
    }
    node->right = 0;
    node->left = 0;
    node->parentAndColor = (unsigned int)parent | (node->parentAndColor & 1);
    if (left)
        parent->left = node;
    else
        parent->right = node;
    tree->count++;
    std_red_black_tree_1_balance_insert(node, tree->root);
    if (first)
        tree->leftmost = node;
    return node;
}
static inline void merge_flush_func_003B99D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B99D0 */
