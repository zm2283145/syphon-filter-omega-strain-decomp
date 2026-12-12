/*
 * Libs/SFOLib/Source/texman: 12 files, 0037FCA0-00380920
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0037FCA0 */
#pragma push /* merge_units */
#include "region.h"

#pragma cplusplus on

#include "types.h"
#ifndef LIB_0037FCA0
#define LIB_0037FCA0

/*
 * Doubly-linked list insert of one int value before *pos (identical
 * template clones, one per translation unit): allocate a 12-byte node
 * under the allocator guard, hold it in a node holder while the value is
 * copied, link it in, bump the count. C++ only (#pragma cplusplus on).
 */
#include "alloc_guard.h"

extern "C" {
extern char D_004BC2A8[];
void* cMemMan_Allocate(int pool, unsigned int size, char* file, int line);
void cMemMan_Deallocate(int pool, void* allocation, char* file, int line);
}

struct I8_0037FCA0Val { int w0; int w1; int w2; };
struct ListI8_0037FCA0Node {
    ListI8_0037FCA0Node* prev;
    ListI8_0037FCA0Node* next;
    I8_0037FCA0Val value;
};

struct ListI8_0037FCA0 {
    int count;
    int alloc;
};

struct ListI8_0037FCA0Flag {
    char c;
    ListI8_0037FCA0Flag() { c = 0; }
    __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~ListI8_0037FCA0Flag() {}
};

struct ListI8_0037FCA0Holder;
#if 0 /* merge_units */
extern "C" void details_compressed_pair_imp_cAllocator_node_compressed_pair_number_second_void_8(ListI8_0037FCA0Holder* holder);
#endif /* merge_units */
extern "C" void* details_compressed_pair_imp_cAllocator_node_compressed_pair_number_second_void_8(char* self); /* merge_units */
#define details_compressed_pair_imp_cAllocator_node_compressed_pair_number_second_void_8(a0) ((void)details_compressed_pair_imp_cAllocator_node_compressed_pair_number_second_void_8((char *)(a0))) /* merge_units */



struct ListI8_0037FCA0Holder {
    int* alloc;
    ListI8_0037FCA0Node* node;
    __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~ListI8_0037FCA0Holder()
    {
        if (node) {
            details_compressed_pair_imp_cAllocator_node_compressed_pair_number_second_void_8(this);
            ListI8_0037FCA0Node* p = node;
            if (p) {
                AllocGuard guard;
                cMemMan_Deallocate(0, p, D_004BC2A8, 0x64);
            }
        }
    }
};

#define DEFINE_LIST_INSERT_BEFORE8(name)                                       \
    extern "C" int name(ListI8_0037FCA0Node** result, ListI8_0037FCA0* list,                  \
                        ListI8_0037FCA0Node** pos, const I8_0037FCA0Val* value)                  \
    {                                                                         \
        ListI8_0037FCA0Node* n;                                                       \
        int* alloc = &list->alloc;                                            \
        ListI8_0037FCA0Flag flag;                                                  \
        {                                                                     \
            AllocGuard guard;                                                 \
            n = (ListI8_0037FCA0Node*)cMemMan_Allocate(0, 20, "allocator.hh", 0x5C);            \
        }                                                                     \
        ListI8_0037FCA0Holder h;                                                     \
        h.alloc = alloc;                                                      \
        h.node = n;                                                           \
        I8_0037FCA0Val* v = &h.node->value;                                              \
        if (v)                                                                \
            *v = *value;                                                      \
        ListI8_0037FCA0Node* p;                                                       \
        ListI8_0037FCA0Node* m = h.node;                                              \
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

#endif /* LIB_0037FCA0 */
DEFINE_LIST_INSERT_BEFORE8(std_list_deleter_tDataDelRec_insert)
#undef details_compressed_pair_imp_cAllocator_node_compressed_pair_number_second_void_8 /* merge_units */
static inline void merge_flush_func_0037FCA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0037FCA0 */

/* merge_units: begin func_0037FE70 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


void* details_compressed_pair_imp_cAllocator_node_compressed_pair_number_second_void_8(char* self) {
    return self + 4;
}

List* std_list_deleter_tDataDelRec_ctor(List* l) {
    l->count = 0;
    l->first = l->last = &l->first;
    return l;
}
static inline void merge_flush_func_0037FE70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0037FE70 */

/* merge_units: begin func_0037FEA0 */
#pragma push /* merge_units */
#pragma cplusplus on

typedef struct Node_37FEA0 { struct Node_37FEA0* prev; struct Node_37FEA0* next; int value; } Node_37FEA0;
typedef struct It_37FEA0 { Node_37FEA0* p; } It_37FEA0;
typedef struct List_37FEA0 { int count; Node_37FEA0* prev; Node_37FEA0* next; } List_37FEA0;
typedef struct Obj_37FEA0 {
    unsigned char pad0[0x8];
    void** tex;
    int pad0C;
    int next;
    unsigned char pad14[0x428 - 0x14];
    List_37FEA0 freeB;
    List_37FEA0 freeA;
    unsigned char data[1];
} Obj_37FEA0;

extern "C" {
extern char D_004BC2B8[], D_004BC300[];
extern char StreamedTextureCallback[];
int cFileMan_Open(int* f);
unsigned int cFileMan_GetSize(int* f);
int cFileMan_IsClientMemAllocated(int* f);
void* cTexMan_PatchupTDX_cFileManR_intR(Obj_37FEA0* o, int* f, int* flags);
#if 0 /* merge_units */
void std_list_deleter_int_erase_listdeleter(It_37FEA0* result, void* list, It_37FEA0* pos);
#endif /* merge_units */
void std_list_deleter_int_erase_listdeleter(void*, void*, void*); /* merge_units */
#define std_list_deleter_int_erase_listdeleter(a0, a1, a2) (std_list_deleter_int_erase_listdeleter((void *)(a0), (a1), (void *)(a2))) /* merge_units */

int cTexture_GetRefCount(void* t);
void opDelete_cTextureP_int_bool_charP_etc(void* t, int a, int b, char* file, int line);
#if 0 /* merge_units */
void cTexMan_EraseDeletedTID(Obj_37FEA0* o, int v);
#endif /* merge_units */
struct Obj_3801A0; /* merge_units */
void cTexMan_EraseDeletedTID(Obj_3801A0* o, int v); /* merge_units */
#define cTexMan_EraseDeletedTID(a0, a1) (cTexMan_EraseDeletedTID((Obj_3801A0 *)(a0), (a1))) /* merge_units */

void* cTexture_ctor(void* t);
int GetFileStreamMan(void);
void cFileStreamMan_StreamRequest(int q, int* f, void* cb, void* t, int a, int b, int c);
void cTexture_Init_charP_tTDXHeaderP_uint(void* t, int a, void* data, int flags);
}

static inline void Erase(It_37FEA0* out, List_37FEA0* l, It_37FEA0* b) { It_37FEA0 result; It_37FEA0 value; value = *b; std_list_deleter_int_erase_listdeleter(&result, l, &value); *out = result; }

extern "C" int cTexMan_AddTextureTDX(Obj_37FEA0* o, int* file, int arg2)
{
    int flags;
    void* data;
    int idx;
    void* t;
    if ((unsigned char)cFileMan_Open(file)) {
        return -1;
    }
    if (cFileMan_GetSize(file) > 0x100040) {
        return -1;
    }
    flags = 0;
    if (cFileMan_IsClientMemAllocated(file)) {
        flags |= 0x1000;
    }
    if (!(*file & 4)) {
        data = cTexMan_PatchupTDX_cFileManR_intR(o, file, &flags);
        if (!data) {
            return -1;
        }
    }
    if (o->freeA.count) {
        It_37FEA0 r;
        It_37FEA0 pos;
        Node_37FEA0* n = o->freeA.next;
        idx = n->value;
        pos.p = n;
        Erase(&r, &o->freeA, &pos);
    } else if (o->freeB.count) {
        It_37FEA0 r;
        It_37FEA0 pos;
        Node_37FEA0* n = o->freeB.next;
        idx = n->value;
        pos.p = n;
        Erase(&r, &o->freeB, &pos);
    } else {
        idx = o->next++;
    }
    if (o->tex[idx] && cTexture_GetRefCount(o->tex[idx]) <= 0) {
        opDelete_cTextureP_int_bool_charP_etc(o->tex[idx], 0, 1, D_004BC300, 0x39E);
        o->tex[idx] = 0;
        cTexMan_EraseDeletedTID(o, idx);
    }
    {
        AllocGuard guard;
        t = cMemMan_Allocate(0, 0x70, D_004BC2B8, REGION_KSEL(0x4D8, 0x4e0));
    }
    if (t) {
        t = cTexture_ctor(t);
    }
    o->tex[idx] = t;
    if (*file & 4) {
        data = o->data;
        cFileStreamMan_StreamRequest(GetFileStreamMan(), file, StreamedTextureCallback, o->tex[idx], 0, 1, 1);
        flags |= 0x2000;
    }
    cTexture_Init_charP_tTDXHeaderP_uint(o->tex[idx], arg2, data, flags);
    return idx;
}
#undef std_list_deleter_int_erase_listdeleter /* merge_units */
#undef cTexMan_EraseDeletedTID /* merge_units */
static inline void merge_flush_func_0037FEA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0037FEA0 */

/* merge_units: begin func_00380170 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * List push_back helper.
 */

#include "texman_types.h"

extern TexListIter* std_list_deleter_int_insert(TexListIter* result, void* list, TexListIter* pos, int* value);

/* push_back on a list whose sentinel node is at +4. */
TexListIter* cLList_int_PushBackActual(void* list, int* value) {
    TexListIter result;
    TexListIter end;

    end.node = (TexListNode*)((char*)list + 4);
    return std_list_deleter_int_insert(&result, list, &end, value);
}
static inline void merge_flush_func_00380170(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00380170 */

/* merge_units: begin func_003801A0 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Erase the first list entry whose value equals v. */
typedef struct Node_3801A0 { int pad0; struct Node_3801A0* next; int value; } Node_3801A0;
typedef struct It_3801A0 { Node_3801A0* p; } It_3801A0;
typedef struct Obj_3801A0 { unsigned char pad[0x428]; int list; int header; } Obj_3801A0;

extern "C" {
Node_3801A0* details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_10(void* header);
void* std_list_deleter_int_tail(void* list);
It_3801A0* std_list_deleter_int_generic_iterator_ctor_nodebaseP(It_3801A0* out, void* node);
#if 0 /* merge_units */
void std_list_deleter_int_erase_listdeleter(It_3801A0* result, void* list, It_3801A0* pos);
#endif /* merge_units */
#define std_list_deleter_int_erase_listdeleter(a0, a1, a2) (std_list_deleter_int_erase_listdeleter((void *)(a0), (a1), (void *)(a2))) /* merge_units */

}

extern "C" void cTexMan_EraseDeletedTID(Obj_3801A0* o, int v)
{
    It_3801A0 result;
    It_3801A0 pos;
    It_3801A0 end;
    Node_3801A0* n;
    for (n = details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_10(&o->header)->next; (std_list_deleter_int_generic_iterator_ctor_nodebaseP(&end, std_list_deleter_int_tail(&o->list)), n != end.p); n = n->next) {
        if (v == n->value) {
            pos.p = n;
            std_list_deleter_int_erase_listdeleter(&result, &o->list, &pos);
            return;
        }
    }
}
#undef std_list_deleter_int_erase_listdeleter /* merge_units */
static inline void merge_flush_func_003801A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003801A0 */

/* merge_units: begin func_00380250 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Iterator helpers.
 */

#include "types.h"
#include "texman_types.h"

It_3801A0* std_list_deleter_int_generic_iterator_ctor_nodebaseP(It_3801A0* it, void* node) {
    it->p = (Node_3801A0*)node;
    return it;
}

void* std_list_deleter_int_tail(void* self) {
    return (char*)self + 4;
}

Node_3801A0* details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_10(void* self) {
    return (Node_3801A0*)self;
}
#pragma pop /* merge_units */
/* merge_units: end func_00380250 */

/* merge_units: begin func_00380280 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
extern "C" void cMemMan_Deallocate(int pool, void* allocation, char* file, int line);
extern "C" void* cTexture_dtor(void* p, short flags);
extern "C" void opDelete_cTextureP_int_bool_charP_etc(void* allocation, int pool, int destroy, char* file, int line)
{
    AllocGuard guard;
    if (destroy)
        cTexture_dtor(allocation, -1);
    cMemMan_Deallocate(pool, allocation, file, line);
}
#pragma pop /* merge_units */
/* merge_units: end func_00380280 */

/* merge_units: begin func_00380360 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Texture entry reference count accessor.
 */


int cTexture_GetRefCount(void* e) {
    return ((TexEntry*)e)->refCount;
}
#pragma pop /* merge_units */
/* merge_units: end func_00380360 */

/* merge_units: begin func_00380370 */
#pragma push /* merge_units */
int cTexMan_PatchupTDX_charP_intR(void* tdx, int data, unsigned int* fl); /* gsynth: defined below */
/* Read a TDX resource from a stream and relocate it. */

void cFileMan_Read_charPP_int(void* stream, int* out, int size);
void cFileMan_Close(void* stream);
#if 0 /* merge_units */
int cTexMan_PatchupTDX_charP_intR(void* tdx, int data, void* arg);
#endif /* merge_units */
#define cTexMan_PatchupTDX_charP_intR(a0, a1, a2) (cTexMan_PatchupTDX_charP_intR((a0), (a1), (unsigned int *)(a2))) /* merge_units */



void* cTexMan_PatchupTDX_cFileManR_intR(Obj_37FEA0* tdx, int* stream, int* arg)
{
    int data = 0;
    cFileMan_Read_charPP_int(stream, &data, cFileMan_GetSize(stream));
    cFileMan_Close(stream);
    if (data == 0)
        return 0;
    else {
        int r = cTexMan_PatchupTDX_charP_intR(tdx, data, arg);
        return (void*)r;
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00380370(void) {}
#undef cTexMan_PatchupTDX_charP_intR /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00380370 */

/* merge_units: begin func_003803F0 */
#pragma push /* merge_units */
typedef struct T_00380570 { int a[5]; int b[1]; int o0; int o1; } T_00380570;
void tTDXImageFrame_Patchup(T_00380570* t, char* base, int n1, int n2, int x, int y); /* gsynth: defined below */typedef struct TdxHdr_e1 { char pad[0x38]; int stride; int pad2; } TdxHdr_e1;
char* tTDXHeader_GetFrameData(TdxHdr_e1* t, unsigned int n); /* gsynth: defined below */
typedef struct TdxH {
    unsigned short magic;
    unsigned short flags;
    char pad4[0x22 - 4];
    unsigned short nframes;
    unsigned short w;
    unsigned short h;
    char pad28[0x38 - 0x28];
    int stride;
    int relocated;
} TdxH;
extern int tTDXHeader_OffToImageData(TdxH* t);
extern int tTDXHeader_OffToMapData(TdxH* t);
#if 0 /* merge_units */
extern char* tTDXHeader_GetFrameData(TdxH* t, unsigned int n);
#endif /* merge_units */
#define tTDXHeader_GetFrameData(a0, a1) (tTDXHeader_GetFrameData((TdxHdr_e1 *)(a0), (a1))) /* merge_units */


#if 0 /* merge_units */
extern void tTDXImageFrame_Patchup(char* f, char* base, int w, int h, int pix, int pal);
#endif /* merge_units */
#define tTDXImageFrame_Patchup(a0, a1, a2, a3, a4, a5) (tTDXImageFrame_Patchup((T_00380570 *)(a0), (a1), (a2), (a3), (a4), (a5))) /* merge_units */



int cTexMan_PatchupTDX_charP_intR(void* tdx, int data, unsigned int* fl)
{
    TdxH* t = (TdxH*)data;
    if (t->magic != 5) return 0;
    if (!t->relocated) {
        char* base;
        int pix;
        int i;
        unsigned int pal;
        base = (char*)t + 0x40;
        pix = tTDXHeader_OffToImageData(t);
        pal = tTDXHeader_OffToMapData(t);
        for (i = 0; i < t->nframes; i++) {
            tTDXImageFrame_Patchup(tTDXHeader_GetFrameData(t, i), base, t->w, t->h, pix, pal);
            base += t->stride;
        }
        t->relocated = 1;
    }
    *fl |= 0x400;
    if (t->flags & 1) *fl |= 2;
    if (t->flags & 4) *fl |= 0x100;
    if (t->flags & 2) *fl |= 0x200;
    if (t->nframes > 1) *fl |= 0x800;
    return (int)t;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003803F0(void) {}
#undef tTDXHeader_GetFrameData /* merge_units */
#undef tTDXImageFrame_Patchup /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003803F0 */

/* merge_units: begin func_00380570 */
#pragma push /* merge_units */
extern void SyncDCache(char* a, char* b);
typedef struct F_00380570 { char pad[0x54]; int v; } F_00380570;

void tTDXImageFrame_Patchup(T_00380570* t, char* base, int n1, int n2, int x, int y) {
    int i, j;
    t->o0 = (int)((int)base + (int)t->o0);
    for (i = 0; i < n1; i++) {
        t->a[i] = (int)((int)t->o0 + (int)t->a[i]);
        ((F_00380570*)t->a[i])->v += (int)t->o0 + x;
    }
    if (n2) {
        t->o1 = (int)((int)base + (int)t->o1);
        for (j = 0; j < n2; j++) {
            t->b[j] = (int)((int)t->o1 + (int)t->b[j]);
            ((F_00380570*)t->b[j])->v += (int)t->o1 + y;
        }
    } else {
        t->o1 = 0;
    }
    SyncDCache(base, base + 0x300);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00380570(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_00380570 */

/* merge_units: begin func_00380920 */
#pragma push /* merge_units */
char* tTDXHeader_GetFrameData(TdxHdr_e1* t, unsigned int n)
{
    char* p = (char*)t + 0x40;
    unsigned int i;
    for (i = 0; i < n; i++) {
        p += t->stride;
    }
    return p;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00380920(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_00380920 */
