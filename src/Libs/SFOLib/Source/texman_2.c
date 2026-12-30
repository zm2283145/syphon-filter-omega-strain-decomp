/*
 * Libs/SFOLib/Source/texman: 36 files, 003809B0-00382EA0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_003809B0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Texture header data offset helpers.
 */

#include "types.h"

int tTDXHeader_OffToMapData(TexHdr* t) {
    return t->h36 + t->h34;
}

int tTDXHeader_OffToImageData(TexHdr* t) {
    return t->h34 + (t->pal ? 0x400 : 0);
}
static inline void merge_flush_func_003809B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003809B0 */

/* merge_units: begin func_003809E0 */
#pragma push /* merge_units */
/* Relocate the texture's image data and build its GS registers. */
typedef struct Tex_3809E0 { int data; int pad; int altData; } Tex_3809E0;
extern void* g_TextureMgr;
extern int cTexMan_PatchupTDX_charP_intR(void* tdx, int data, int* extra);
extern void cTexture_Init_charP_tTDXHeaderP_uint(void* out, void* out2, int data, int extra);

void StreamedTextureCallback(Tex_3809E0* t, void* out)
{
    int extra = 0;
    int d = t->altData ? t->altData : t->data;
    {
        int r = cTexMan_PatchupTDX_charP_intR(g_TextureMgr, d, &extra);
        cTexture_Init_charP_tTDXHeaderP_uint(out, out, r, extra);
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003809E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003809E0 */

/* merge_units: begin func_00380A40 */
#pragma push /* merge_units */
typedef struct A40Node {
    struct A40Node* prev;
    struct A40Node* next;
    int value;
} A40Node;

typedef struct A40It {
    A40Node* node;
} A40It;

typedef struct A40Tex {
    char pad00[0x64];
    int refCount;
} A40Tex;

typedef struct A40Mgr {
    char pad00[0x8];
    A40Tex** tex;
    int pad0C;
    int count;
    char pad14[0x428 - 0x14];
    char list[0xC];
} A40Mgr;

typedef struct A40File {
    int flags;
    char name[1];
} A40File;

extern char D_004BC2C8[];
extern int String_CompareNoCase(const char*, const char*);
#if 0 /* merge_units */
extern int cTexMan_AddTextureTDX(A40Mgr* o, A40File* f, char* name);
#endif /* merge_units */
int cTexMan_AddTextureTDX(void*, void*, void*); /* merge_units */
#define cTexMan_AddTextureTDX(a0, a1, a2) (cTexMan_AddTextureTDX((void *)(a0), (void *)(a1), (void *)(a2))) /* merge_units */


#if 0 /* merge_units */
extern int opNe_cLListIteratorR_cLListIteratorR_7(A40It* a, A40It* b);
#endif /* merge_units */
int opNe_cLListIteratorR_cLListIteratorR_7(); /* merge_units */


#if 0 /* merge_units */
extern void cLList_int_End(A40It* out, void* list);
#endif /* merge_units */
void cLList_int_End(); /* merge_units */


#if 0 /* merge_units */
extern void cLListIterator_int_opInc(A40It* out, A40It* it, int n);
#endif /* merge_units */
void cLListIterator_int_opInc(); /* merge_units */


#if 0 /* merge_units */
extern void cLList_int_Erase(A40It* out, void* list, A40It* it);
#endif /* merge_units */
void cLList_int_Erase(); /* merge_units */


#if 0 /* merge_units */
extern int* cLListIterator_int_opMul(A40It* it);
#endif /* merge_units */
int * cLListIterator_int_opMul(); /* merge_units */


#if 0 /* merge_units */
extern void cLList_int_Begin(A40It* out, void* list);
#endif /* merge_units */
void cLList_int_Begin(); /* merge_units */



int cTexMan_AddTextureFromFile_cFileManR(A40Mgr* o, A40File* f) {
    char* s;
    char* end;
    char* p;
    char* q;
    int idx;
    int i;
    char buf[0x50];
    A40It it;
    A40It r;
    A40It t;
    A40It e;

    s = f->name;
    if (String_CompareNoCase(s + strlen(s) - 3, D_004BC2C8) == 0) {
    end = s + strlen(s);
    for (p = end; *p != '\\' && p != s; p--) {
    }
    if (*p == '\\')
        s = p + 1;
    q = buf;
    while (s != end && *s != '.') {
        *q++ = *s++;
    }
    *q = 0;
    idx = -1;
    for (i = 0; i < o->count; i++) {
        if (o->tex[i] && String_CompareNoCase(buf, (char*)o->tex[i]) == 0)
            break;
    }
    if (i < o->count)
        idx = i;
    if (idx >= 0) {
        if (o->tex[idx]->refCount == 0) {
            cLList_int_Begin(&it, o->list);
            for (cLList_int_End(&e, o->list); opNe_cLListIteratorR_cLListIteratorR_7(&it, &e); cLList_int_End(&e, o->list)) {
                if (idx == *cLListIterator_int_opMul(&it)) {
                    cLList_int_Erase(&r, o->list, &it);
                    break;
                }
                cLListIterator_int_opInc(&t, &it, 0);
            }
        }
        o->tex[idx]->refCount++;
        return idx;
    }
    return cTexMan_AddTextureTDX(o, f, buf);
    }
    return -1;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cTexMan_AddTextureTDX /* merge_units */
static inline void merge_flush_func_00380A40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00380A40 */

/* merge_units: begin func_00380C90 */
#pragma push /* merge_units */
#include "texman_types.h"

/* library prototypes shared by the blocks below (C linkage) */
int sprintf(void *, const void *, ...);

/*
 * Matched functions (byte-identical with the retail executable).
 * List iterator helpers.
 */


/* Iterator inequality. */
int opNe_cLListIteratorR_cLListIteratorR_7(TexListIter* a, TexListIter* b) {
    return a->node != b->node;
}

void cLList_int_End(Iter* out, Tree* t) {
    out->p = &t->header;
}

/* Post-increment: returns the current node and advances it. */
void cLListIterator_int_opInc(TexListIter* out, TexListIter* it) {
    TexListNode* node = it->node;

    it->node = node->next;
    out->node = node;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00380C90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00380C90 */

/* merge_units: begin func_00380CE0 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void std_list_deleter_int_erase_listdeleter(int* out, void* a, int* b);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct EraseFileNode; /* merge_units */
#pragma pop /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct EraseFileList; /* merge_units */
#pragma pop /* merge_units */
void std_list_deleter_int_erase_listdeleter(struct EraseFileNode** result, struct EraseFileList* list, struct EraseFileNode** pos); /* merge_units */
#define std_list_deleter_int_erase_listdeleter(a0, a1, a2) (std_list_deleter_int_erase_listdeleter((void *)(a0), (void *)(a1), (void *)(a2))) /* merge_units */


/* Calls std_list_deleter_int_erase_listdeleter with a copy of *b and stores the produced word in *out. */
void cLList_int_Erase(int* out, void* a, int* b) {
    int result;
    int value;
    value = *b;
    std_list_deleter_int_erase_listdeleter(&result, a, &value);
    *out = result;
}
/* merge_units: generate this block's code under its own pragmas */
#undef std_list_deleter_int_erase_listdeleter /* merge_units */
static inline void merge_flush_func_00380CE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00380CE0 */

/* merge_units: begin cLListIterator_int_opMul */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Iterator helpers.
 */


/* Address of the value held by the iterator's node. */
int* cLListIterator_int_opMul(TexListIter* it) {
    return &it->node->value;
}

void cLList_int_Begin(Iter* out, PtrVec* v) {
    out->p = v->data;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00380D20(void) {}
#pragma pop /* merge_units */
/* merge_units: end cLListIterator_int_opMul */

/* merge_units: begin func_00380D40 */
#pragma push /* merge_units */
extern void cFileMan_EncodeFilename_charP_cFileManR(void* obj, char* name, void* obj2);
#if 0 /* merge_units */
extern void cTexMan_AddTextureTDX(void* self, void* obj, __int128* name);
#endif /* merge_units */
#define cTexMan_AddTextureTDX(a0, a1, a2) ((void)cTexMan_AddTextureTDX((a0), (a1), (void *)(a2))) /* merge_units */


/* Formats a 16-byte name into a buffer, applies it to obj, then forwards to cTexMan_AddTextureTDX. */
void cTexMan_AddTextureFromFile_R_cFileMan(void* self, __int128 name, void* obj)
{
    char buf[80];
    sprintf(buf, "%s.TDX", &name);
    cFileMan_EncodeFilename_charP_cFileManR(obj, buf, obj);
    cTexMan_AddTextureTDX(self, obj, &name);
}
/* merge_units: generate this block's code under its own pragmas */
#undef cTexMan_AddTextureTDX /* merge_units */
static inline void merge_flush_func_00380D40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00380D40 */

/* merge_units: begin func_00380DB0 */
#pragma push /* merge_units */
#include "region.h"

#pragma cplusplus on
#include "alloc_guard.h"

typedef struct Node_380DB0 { struct Node_380DB0* prev; struct Node_380DB0* next; int value; } Node_380DB0;
typedef struct It_380DB0 { Node_380DB0* p; } It_380DB0;
typedef struct List_380DB0 { int count; Node_380DB0* prev; Node_380DB0* next; } List_380DB0;
typedef struct Obj_380DB0 {
    unsigned char pad0[0x8];
    void** tex;
    int pad0C;
    int next;
    unsigned char pad14[0x428 - 0x14];
    List_380DB0 freeB;
    List_380DB0 freeA;
} Obj_380DB0;

extern "C" {
extern char D_004BC2B8[], D_004BC300[];
#if 0 /* merge_units */
void std_list_deleter_int_erase_listdeleter(It_380DB0* result, void* list, It_380DB0* pos);
#endif /* merge_units */
struct EraseFileNode; /* merge_units */
struct EraseFileList; /* merge_units */
#define std_list_deleter_int_erase_listdeleter(a0, a1, a2) (std_list_deleter_int_erase_listdeleter((EraseFileNode * *)(a0), (EraseFileList *)(a1), (EraseFileNode * *)(a2))) /* merge_units */

int cTexture_GetRefCount(void* t);
void opDelete_cTextureP_int_bool_charP_etc(void* t, int a, int b, char* file, int line);
#if 0 /* merge_units */
void cTexMan_EraseDeletedTID(Obj_380DB0* o, int v);
#endif /* merge_units */
void cTexMan_EraseDeletedTID(void*, int); /* merge_units */
#define cTexMan_EraseDeletedTID(a0, a1) (cTexMan_EraseDeletedTID((void *)(a0), (a1))) /* merge_units */


void* cMemMan_Allocate(int pool, unsigned int size, char* file, int line);
void* cTexture_ctor(void* t);
void cTexture_Init_charP_int_int_int_etc(void* t, int a, int b, int c, int d, int e);
}

static inline void Erase(It_380DB0* out, List_380DB0* l, It_380DB0* b) { It_380DB0 result; It_380DB0 value; value = *b; std_list_deleter_int_erase_listdeleter(&result, l, &value); *out = result; }

extern "C" int cTexMan_AddTexture(Obj_380DB0* o, int a, int b, int c, int d)
{
    int idx;
    void* t;
    if (o->freeA.count) {
        It_380DB0 r;
        It_380DB0 pos;
        Node_380DB0* n = o->freeA.next;
        idx = n->value;
        pos.p = n;
        Erase(&r, &o->freeA, &pos);
    } else if (o->freeB.count) {
        It_380DB0 r;
        It_380DB0 pos;
        Node_380DB0* n = o->freeB.next;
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
        t = cMemMan_Allocate(0, 0x70, D_004BC2B8, REGION_KSEL(0x41B, 0x423));
    }
    if (t) {
        t = cTexture_ctor(t);
    }
    o->tex[idx] = t;
    cTexture_Init_charP_int_int_int_etc(o->tex[idx], a, b, c, d, 0);
    return idx;
}
#undef std_list_deleter_int_erase_listdeleter /* merge_units */
#undef cTexMan_EraseDeletedTID /* merge_units */
static inline void merge_flush_func_00380DB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00380DB0 */

/* merge_units: begin func_00380FB0 */
#pragma push /* merge_units */
typedef struct RefObj { char pad[0x64]; int refs; } RefObj;
typedef struct RefTable { char pad[8]; RefObj** items; char pad2[4]; int count; } RefTable;

/* Increments the reference count of item index; returns 1 if the item exists. */
unsigned char cTexMan_AddTextureReference(RefTable* self, int index)
{
    unsigned char ok = 0;
    RefObj* obj;
    if (index >= 0 && index < self->count && (obj = self->items[index]) != 0) {
        obj->refs++;
        ok = 1;
    }
    return ok;
}
static inline void merge_flush_func_00380FB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00380FB0 */

/* merge_units: begin func_00381000 */
#pragma push /* merge_units */
/* library prototypes shared by the blocks below (C linkage) */
#if 0 /* merge_units */
int cMemMan_Deallocate();
#endif /* merge_units */
void cMemMan_Deallocate(int pool, void* allocation, char* file, int line); /* merge_units */
#define cMemMan_Deallocate(a0, a1, a2, a3) (cMemMan_Deallocate((int)(a0), (void *)(a1), (char *)(a2), (int)(a3))) /* merge_units */


typedef struct E2List { char pad[0x10]; int count; } E2List;
extern void cFileMan_ctor_void(void*);
extern void cFileMan_EncodeFilename_charP_cFileIOP_bool(void*, void*, int, int);
#if 0 /* merge_units */
extern int cTexMan_AddTextureFromFile_cFileManR(E2List*, void*);
#endif /* merge_units */
#define cTexMan_AddTextureFromFile_cFileManR(a0, a1) (cTexMan_AddTextureFromFile_cFileManR((void *)(a0), (void *)(a1))) /* merge_units */

extern void* cFileMan_dtor(void*, short);
#if REGION_KOR
typedef struct KTex_381000 { char pad[0x50]; unsigned long long x50; char pad58[8]; unsigned char x60, x61, x62; } KTex_381000;
typedef struct KMgr_381000 { unsigned int x0; char pad4[4]; KTex_381000** tex; char padC[4]; int count; char pad14[0x48C - 0x14]; unsigned int x48C; } KMgr_381000;
extern unsigned char KOR_00552F90;
#endif
int cTexMan_UseMrYuckTexture(E2List* s) {
    char buf[0xA0];
    int r;
#if REGION_KOR
    if (KOR_00552F90) {
        KMgr_381000* m = (KMgr_381000*)s;
        KTex_381000** arr = m->tex;
        int i;
        for (i = m->count; i > 0; i--) {
            KTex_381000* tx = *arr++;
            if (tx && !tx->x62 && (unsigned int)(int)(tx->x50 & 0x3FFF) >= m->x0) {
                tx->x60 = 0;
                tx->x61 = 0;
            }
        }
        m->x48C = m->x0;
        return 0;
    }
#endif
    cFileMan_ctor_void(buf);
    cFileMan_EncodeFilename_charP_cFileIOP_bool(buf, "GAMEDATA\\COMMON\\ERROR.TDX", 0, 0);
    r = cTexMan_AddTextureFromFile_cFileManR(s, buf);
    if (r == -1) r = s->count - 1;
    cFileMan_dtor(buf, -1);
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMemMan_Deallocate /* merge_units */
#undef cTexMan_AddTextureFromFile_cFileManR /* merge_units */
static inline void merge_flush_func_00381000(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00381000 */

/* merge_units: begin func_00381080 */
#pragma push /* merge_units */
#define cMemMan_Deallocate(a0, a1, a2, a3) (cMemMan_Deallocate((int)(a0), (void *)(a1), (char *)(a2), (int)(a3))) /* merge_units */
#pragma cplusplus on
typedef struct ListNode_381080 ListNode_381080;
typedef struct List_381080 { int size; ListNode_381080* sentinelPrev; ListNode_381080* first; } List_381080;
typedef struct S44_381080 { char pad[0x10]; unsigned short h10; } S44_381080;
typedef struct Obj_381080 { char pad[0x44]; S44_381080* p44; char pad2[0x60 - 0x48]; char b60; char b61; } Obj_381080;
typedef struct Mgr_381080 {
    char pad[8]; Obj_381080** arr; int total; int count;
    char pad14[0x41C - 0x14]; List_381080 l41C; List_381080 l428; List_381080 l434;
} Mgr_381080;
extern "C" {
extern char D_004BC2B8[];
void* cTexture_dtor(void* o, short flags);
#if 0 /* merge_units */
void std_list_deleter_int_erase_listdeleter_listdeleter(ListNode_381080** result, List_381080* list, ListNode_381080** first, ListNode_381080** last);
#endif /* merge_units */
struct EraseFileNode; /* merge_units */
struct EraseFileList; /* merge_units */
void std_list_deleter_int_erase_listdeleter_listdeleter(EraseFileNode** result, EraseFileList* list, EraseFileNode** first, EraseFileNode** last); /* merge_units */
#define std_list_deleter_int_erase_listdeleter_listdeleter(a0, a1, a2, a3) (std_list_deleter_int_erase_listdeleter_listdeleter((EraseFileNode * *)(a0), (EraseFileList *)(a1), (EraseFileNode * *)(a2), (EraseFileNode * *)(a3))) /* merge_units */

}
static inline void Free_381080(Obj_381080* o)
{
    AllocGuard g;
    cTexture_dtor(o, -1);
    cMemMan_Deallocate(0, o, D_004BC2B8, 0x3D1);
}
static inline void ListClear_381080(List_381080* self)
{
    ListNode_381080* result;
    ListNode_381080* first;
    ListNode_381080* last;
    last = (ListNode_381080*)&self->sentinelPrev;
    first = self->first;
    std_list_deleter_int_erase_listdeleter_listdeleter(&result, self, &first, &last);
}
static inline void Reset_381080(Mgr_381080* m)
{
    int i;
    for (i = 0; i < m->count; i++) {
        if (m->arr[i]) {
            m->arr[i]->b60 = 0;
            if (m->arr[i]->p44->h10 > 0)
                m->arr[i]->b61 = 0;
        }
    }
}
extern "C" int cTexMan_FlushTextures(Mgr_381080* m)
{
    int i;
    Reset_381080(m);
    for (i = 0; i < m->total; i++) {
        if (m->arr[i]) {
            Free_381080(m->arr[i]);
            m->arr[i] = 0;
        }
    }
    ListClear_381080(&m->l428);
    ListClear_381080(&m->l434);
    ListClear_381080(&m->l41C);
    m->count = 0;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMemMan_Deallocate /* merge_units */
#undef std_list_deleter_int_erase_listdeleter_listdeleter /* merge_units */
static inline void merge_flush_func_00381080(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00381080 */

/* merge_units: begin func_00381260 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
typedef struct Node_3812D0 {
    int pad0;
    int pad4;
    int value;
} Node_3812D0;
typedef struct Obj_3812D0 {
    unsigned char pad0[0x8];
    void** tex;
    unsigned char pad0C[0x428 - 0xC];
    int count;
    int pad42C;
    Node_3812D0* head;
    int freeA[3];
} Obj_3812D0;
extern "C" void cTexMan_FlushDeletedTextures(Obj_3812D0* o); /* gsynth: defined below */
#pragma pop
typedef struct G7S44 { char pad[0x10]; unsigned short h10; } G7S44;
typedef struct G7Obj { char pad[0x44]; G7S44* p44; char pad2[0x60 - 0x48]; char b60; char b61; } G7Obj;
typedef struct G7Mgr { char pad[8]; G7Obj** arr; int pad2; int count; } G7Mgr;
#if 0 /* merge_units */
extern void cTexMan_FlushDeletedTextures(G7Mgr* m);
#endif /* merge_units */
void cTexMan_FlushDeletedTextures(Obj_3812D0* o); /* merge_units */
#define cTexMan_FlushDeletedTextures(a0) (cTexMan_FlushDeletedTextures((void *)(a0))) /* merge_units */




void cTexMan_Flush(G7Mgr* m)
{
    int i;
    for (i = 0; i < m->count; i++) {
        if (m->arr[i]) {
            m->arr[i]->b60 = 0;
            if (m->arr[i]->p44->h10 > 0) {
                m->arr[i]->b61 = 0;
            }
        }
    }
    cTexMan_FlushDeletedTextures(m);
}
/* merge_units: generate this block's code under its own pragmas */
#undef cTexMan_FlushDeletedTextures /* merge_units */
static inline void merge_flush_func_00381260(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00381260 */

/* merge_units: begin func_003812D0 */
#pragma push /* merge_units */
#pragma cplusplus on





extern "C" {
extern char D_004BC300[];
#if 0 /* merge_units */
void cTexMan_EraseDeletedTID(Obj_3812D0* o, int v);
#endif /* merge_units */
#define cTexMan_EraseDeletedTID(a0, a1) (cTexMan_EraseDeletedTID((void *)(a0), (a1))) /* merge_units */



void cLList_int_PushBackActual(void* list, int* value);
}

extern "C" void cTexMan_FlushDeletedTextures(Obj_3812D0* o)
{
#if REGION_KOR
    if (o->count) {
        Node_3812D0** pp = &o->head;
        do {
            int v = (*pp)->value;
            int idx = v;
            if (o->tex[v] && cTexture_GetRefCount(o->tex[idx]) <= 0) {
                opDelete_cTextureP_int_bool_charP_etc(o->tex[idx], 0, 1, D_004BC300, 0x39E);
                o->tex[idx] = 0;
                cTexMan_EraseDeletedTID(o, idx);
                cLList_int_PushBackActual(o->freeA, &idx);
            }
        } while (o->count);
    }
#else
    while (o->count) {
        int v = o->head->value;
        int idx = v;
        if (o->tex[v] && cTexture_GetRefCount(o->tex[idx]) <= 0) {
            opDelete_cTextureP_int_bool_charP_etc(o->tex[idx], 0, 1, D_004BC300, 0x39E);
            o->tex[idx] = 0;
            cTexMan_EraseDeletedTID(o, idx);
            cLList_int_PushBackActual(o->freeA, &idx);
        }
    }
#endif
}
/* merge_units: generate this block's code under its own pragmas */
#undef cTexMan_EraseDeletedTID /* merge_units */
static inline void merge_flush_func_003812D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003812D0 */

/* merge_units: begin func_003813A0 */
#pragma push /* merge_units */
#pragma cplusplus on

typedef struct Obj_3813A0 {
    unsigned char pad0[0x8];
    void** tex;
    unsigned char pad0C[0x428 - 0xC];
    int list428[3];
    int freeA[3];
} Obj_3813A0;

extern "C" {
#if 0 /* merge_units */
void cTexture_DecRefCount(void* t);
#endif /* merge_units */
void cTexture_DecRefCount(TexEntry* e); /* merge_units */
#define cTexture_DecRefCount(a0) (cTexture_DecRefCount((TexEntry *)(a0))) /* merge_units */


#if 0 /* merge_units */
void cTexMan_EraseDeletedTID(Obj_3813A0* o, int v);
#endif /* merge_units */
#define cTexMan_EraseDeletedTID(a0, a1) (cTexMan_EraseDeletedTID((void *)(a0), (a1))) /* merge_units */




}

extern "C" void cTexMan_RemoveTexture(Obj_3813A0* o, int idx, int keep)
{
    int i = idx;
    if (o->tex[idx]) {
        cTexture_DecRefCount(o->tex[idx]);
        if (cTexture_GetRefCount(o->tex[i]) == 0) {
            cLList_int_PushBackActual(o->list428, &i);
        }
    }
    if (keep == 0) {
        int j = idx;
        if (o->tex[idx] && cTexture_GetRefCount(o->tex[idx]) <= 0) {
            opDelete_cTextureP_int_bool_charP_etc(o->tex[j], 0, 1, D_004BC300, 0x39E);
            o->tex[j] = 0;
            cTexMan_EraseDeletedTID(o, j);
            cLList_int_PushBackActual(o->freeA, &j);
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cTexture_DecRefCount /* merge_units */
#undef cTexMan_EraseDeletedTID /* merge_units */
static inline void merge_flush_func_003813A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003813A0 */

/* merge_units: begin func_003814C0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Texture entry release.
 */


void cTexture_DecRefCount(TexEntry* e) {
    e->refCount = e->refCount + -1;
}
static inline void merge_flush_func_003814C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003814C0 */

/* merge_units: begin func_003814D0 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#pragma pop

/* library prototypes shared by the blocks below (C linkage) */
int strlen(const char *);

#pragma push
#pragma cplusplus on
typedef struct TdxHdr_381870 {
    char pad0[0x22];
    unsigned short nframes;
    unsigned short n1;
    unsigned short n2;
    char pad28[0x38 - 0x28];
    int stride;
    int relocated;
    char data[1];
} TdxHdr_381870;
typedef struct Tex_381870 {
    char pad0[0x44];
    TdxHdr_381870* hdr;
    int flags;
    char pad4C[0x64 - 0x4C];
    int loaded;
} Tex_381870;
typedef struct Obj_381870 {
    unsigned char pad0[0x8];
    Tex_381870** tex;
    unsigned char pad0C[0x434 - 0xC];
    int freeA[3];
} Obj_381870;
extern "C" void cTexMan_RemoveTextureTDX(Obj_381870* o, int* file, int idx); /* gsynth: defined below */
#pragma pop
typedef struct F3814D0 { char pad[0x148]; struct { int pad0; int count; }* list; } F3814D0;
typedef struct A3814D0 { char pad[0x98]; F3814D0* f; } A3814D0;
typedef struct S3814D0 { char pad[8]; char** names; int pad0C; int count; } S3814D0;
typedef struct B3814D0 { int pad0; char path[0x9C]; } B3814D0;
extern int cHogFile_GetBlockName(void*, int);
#if 0 /* merge_units */
extern void cFileMan_EncodeFilename_charP_cFileManR(void*, int, void*);
#endif /* merge_units */
#define cFileMan_EncodeFilename_charP_cFileManR(a0, a1, a2) (cFileMan_EncodeFilename_charP_cFileManR((a0), (char *)(a1), (a2))) /* merge_units */

extern void cFileMan_Open(void*);
#if 0 /* merge_units */
extern void cTexMan_RemoveTextureTDX(void*, void*, int);
#endif /* merge_units */
void cTexMan_RemoveTextureTDX(Obj_381870* o, int* file, int idx); /* merge_units */
#define cTexMan_RemoveTextureTDX(a0, a1, a2) (cTexMan_RemoveTextureTDX((void *)(a0), (int *)(a1), (a2))) /* merge_units */


void cTexMan_RemoveTextureHOG(S3814D0* self, A3814D0* arg1)
{
    B3814D0 buf;
    char name[0x50];
    F3814D0* f = arg1->f;
    int n;
    int i;
    cFileMan_ctor_void(&buf);
    n = f->list->count;
    for (i = 0; i < n; i++) {
        char* path = buf.path;
        cFileMan_EncodeFilename_charP_cFileManR(&buf, cHogFile_GetBlockName(f, i), arg1);
        cFileMan_Open(&buf);
        if (String_CompareNoCase(path + strlen(path) - 3, D_004BC2C8) == 0) {
            char* s = path;
            char* end = s + strlen(s);
            char* q = end;
            char* d;
            int idx;
            int j;
            while (*q != '\\' && q != s)
                q--;
            if (*q == '\\')
                s = q + 1;
            d = name;
            while (s != end && *s != '.')
                *d++ = *s++;
            *d = 0;
            idx = -1;
            for (j = 0; j < self->count; j++) {
                if (self->names[j] && String_CompareNoCase(name, self->names[j]) == 0)
                    break;
            }
            if (j < self->count)
                idx = j;
            if (idx != -1)
                cTexMan_RemoveTextureTDX(self, &buf, idx);
        }
    }
    cFileMan_dtor(&buf, -1);
}
/* merge_units: generate this block's code under its own pragmas */
#undef cFileMan_EncodeFilename_charP_cFileManR /* merge_units */
#undef cTexMan_RemoveTextureTDX /* merge_units */
static inline void merge_flush_func_003814D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003814D0 */

/* merge_units: begin func_003816F0 */
#pragma push /* merge_units */
typedef struct TdxMgr {
    char pad0[8];
    char** names;
    char pad0c[4];
    int count;
} TdxMgr;
typedef struct TdxEnt {
    int id;
    char name[1];
} TdxEnt;
#if 0 /* merge_units */
extern int String_CompareNoCase(const char* a, const char* b);
#endif /* merge_units */
#define String_CompareNoCase(a0, a1) (String_CompareNoCase((a0), (a1))) /* merge_units */




#if 0 /* merge_units */
extern void cTexMan_RemoveTextureTDX(TdxMgr* m, TdxEnt* e, int idx);
#endif /* merge_units */
#define cTexMan_RemoveTextureTDX(a0, a1, a2) (cTexMan_RemoveTextureTDX((void *)(a0), (int *)(a1), (a2))) /* merge_units */





void cTexMan_RemoveTextureFromFile(TdxMgr* m, TdxEnt* e)
{
    char* s = e->name;
    char buf[80];
    char* end;
    char* p;
    char* d;
    int idx;
    if (String_CompareNoCase(s + strlen(s) - 3, D_004BC2C8) == 0) {
        end = s + strlen(s);
        p = end;
        while (*p != '\\' && p != s) p--;
        if (*p == '\\') s = p + 1;
        d = buf;
        while (s != end && *s != '.') *d++ = *s++;
        *d = 0;
        {
        int i;
        idx = -1;
        for (i = 0; i < m->count; i++) {
            if (m->names[i] && String_CompareNoCase(buf, m->names[i]) == 0) break;
        }
        if (i < m->count) idx = i;
        }
        if (idx != -1) cTexMan_RemoveTextureTDX(m, e, idx);
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef String_CompareNoCase /* merge_units */
#undef cTexMan_RemoveTextureTDX /* merge_units */
static inline void merge_flush_func_003816F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003816F0 */

/* merge_units: begin func_00381870 */
#pragma push /* merge_units */
typedef struct F_00381B90 { char pad[0x54]; int v; } F_00381B90;
typedef struct T_00381B90 { F_00381B90* a[5]; F_00381B90* b[1]; int o0; int o1; } T_00381B90;
void tTDXImageFrame_UnPatchup(T_00381B90* t, int base, int n1, int n2, int x, int y); /* gsynth: defined below */
#pragma cplusplus on
#pragma opt_rotateloops off
#pragma opt_propagation off







extern "C" {
void* cFileMan_Read_void(int* f);
int cFileMan_GetSize(int* f);
#if 0 /* merge_units */
void* cMemMan_Allocate(int pool, int size, char* file, int line);
#endif /* merge_units */
#define cMemMan_Allocate(a0, a1, a2, a3) (cMemMan_Allocate((a0), (unsigned int)(a1), (a2), (a3))) /* merge_units */


#if 0 /* merge_units */
int tTDXHeader_OffToImageData(TdxHdr_381870* t);
#endif /* merge_units */
#define tTDXHeader_OffToImageData(a0) (tTDXHeader_OffToImageData((TexHdr *)(a0))) /* merge_units */

#if 0 /* merge_units */
int tTDXHeader_OffToMapData(TdxHdr_381870* t);
#endif /* merge_units */
#define tTDXHeader_OffToMapData(a0) (tTDXHeader_OffToMapData((TexHdr *)(a0))) /* merge_units */

void* tTDXHeader_GetFrameData(TdxHdr_381870* t, int n);
#if 0 /* merge_units */
void tTDXImageFrame_UnPatchup(void* fr, char* base, int n1, int n2, int x, int y);
#endif /* merge_units */
void tTDXImageFrame_UnPatchup(T_00381B90* t, int base, int n1, int n2, int x, int y); /* merge_units */
#define tTDXImageFrame_UnPatchup(a0, a1, a2, a3, a4, a5) (tTDXImageFrame_UnPatchup((T_00381B90 *)(a0), (int)(a1), (a2), (a3), (a4), (a5))) /* merge_units */




void tTDXImageFrame_Patchup(void* fr, char* base, int n1, int n2, int x, int y);
#if 0 /* merge_units */
void cTexMan_EraseDeletedTID(Obj_381870* o, int v);
#endif /* merge_units */
#define cTexMan_EraseDeletedTID(a0, a1) (cTexMan_EraseDeletedTID((void *)(a0), (a1))) /* merge_units */


void cTexture_SetReallocData(Tex_381870* t, TdxHdr_381870* h);
}

static inline void Copy_381870(void* d0, void* s0, int n0)
{
    int n = n0;
    __int128 u;
    int t;
    void* d = d0;
    void* s = s0;
    asm {
        .set noreorder
        blez n, done
        andi t, s, 0xF
        andi u, d, 0xF
        or t, t, u
        andi u, n, 0xF
        or t, t, u
        nop
        bgtz t, bytes
    quads:
        lq u, 0(s)
        addiu d, d, 0x10
        addi n, n, -0x10
        addiu s, s, 0x10
        bgtz n, quads
        sq u, -0x10(d)
        b done
        nop
    bytes:
        lb u, 0(s)
        addiu d, d, 1
        addi n, n, -1
        addiu s, s, 1
        bgtz n, bytes
        sb u, -1(d)
        .set reorder
    done:
    }
}

static inline void Release_381870(Obj_381870* o, int idx)
{
    if (o->tex[idx] && cTexture_GetRefCount(o->tex[idx]) <= 0) {
        opDelete_cTextureP_int_bool_charP_etc(o->tex[idx], 0, 1, D_004BC300, 0x39E);
        o->tex[idx] = 0;
        cTexMan_EraseDeletedTID(o, idx);
        cLList_int_PushBackActual(o->freeA, &idx);
    }
}

extern "C" void cTexMan_RemoveTextureTDX(Obj_381870* o, int* file, int idx)
{
    Tex_381870* t = o->tex[idx];
    if (t->flags & 0x1000) {
        return;
    }
    if (t->loaded) {
        TdxHdr_381870* h;
        TdxHdr_381870* n;
        int size;
        TdxHdr_381870* h0 = t->hdr;
        if (cFileMan_Read_void(file) != h0) {
            return;
        }
        h = t->hdr;
        if (h->relocated) {
            char* p = h->data;
            int px = tTDXHeader_OffToImageData(h);
            int pl = tTDXHeader_OffToMapData(h);
            int i;
            for (i = 0; i < h->nframes; i++) {
                tTDXImageFrame_UnPatchup(tTDXHeader_GetFrameData(h, i), p, h->n1, h->n2, px, pl);
                p += h->stride;
            }
            h->relocated = 0;
        }
        size = cFileMan_GetSize(file);
        {
            AllocGuard guard;
            n = (TdxHdr_381870*)cMemMan_Allocate(0, size, D_004BC2B8, 0x349);
        }
        Copy_381870(n, h, cFileMan_GetSize(file));
        if (!n->relocated) {
            char* p = n->data;
            int px = tTDXHeader_OffToImageData(n);
            int pl = tTDXHeader_OffToMapData(n);
            int i;
            for (i = 0; i < n->nframes; i++) {
                tTDXImageFrame_Patchup(tTDXHeader_GetFrameData(n, i), p, n->n1, n->n2, px, pl);
                p += n->stride;
            }
            n->relocated = 1;
        }
        cTexture_SetReallocData(t, n);
    } else {
        Release_381870(o, idx);
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMemMan_Allocate /* merge_units */
#undef tTDXHeader_OffToImageData /* merge_units */
#undef tTDXHeader_OffToMapData /* merge_units */
#undef tTDXImageFrame_UnPatchup /* merge_units */
#undef cTexMan_EraseDeletedTID /* merge_units */
static inline void merge_flush_func_00381870(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00381870 */

/* merge_units: begin func_00381B90 */
#pragma push /* merge_units */
void tTDXImageFrame_UnPatchup(T_00381B90* t, int base, int n1, int n2, int x, int y) {
    int i, j;
    for (i = 0; i < n1; i++) {
        t->a[i]->v -= t->o0 + x;
        t->a[i] = (F_00381B90*)((char*)t->a[i] - t->o0);
    }
    t->o0 -= base;
    if (n2) {
        for (j = 0; j < n2; j++) {
            t->b[j]->v -= t->o1 + y;
            t->b[j] = (F_00381B90*)((char*)t->b[j] - t->o1);
        }
        t->o1 -= base;
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00381B90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00381B90 */

/* merge_units: begin func_00381F30 */
#pragma push /* merge_units */
typedef struct TdxMgr_00381F30 {
    char pad0[8];
    __int128** names;
    char pad0c[4];
    int count;
} TdxMgr_00381F30;

static inline int qeq(__int128 a, __int128 b) {
    __int128 t;
    long long r;
    asm {
        pceqw t, a, b
        ppach r, t, t
    }
    return r == -1;
}

int FindTexture__7cTexManCF1(TdxMgr_00381F30* m, __int128 key)
{
    int i;
    int idx = -1;
    i = 0;
    if (i < m->count) do {
        if (m->names[i] && qeq(key, *m->names[i])) break;
        i++;
    } while (i < *(volatile int*)&m->count);
    if (i < m->count) idx = i;
    return idx;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00381F30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00381F30 */

/* merge_units: begin func_00381FB0 */
#pragma push /* merge_units */
#define R(a) (*(volatile unsigned int*)(a))
#if 0 /* merge_units */
extern int cTexMan_path3Model;
#endif /* merge_units */
extern char cTexMan_path3Model []; /* merge_units */
#define cTexMan_path3Model (*(int*)&cTexMan_path3Model) /* merge_units */

#if 0 /* merge_units */
extern int cTexMan_wbuf;
#endif /* merge_units */
extern char cTexMan_wbuf []; /* merge_units */
#define cTexMan_wbuf (*(int*)&cTexMan_wbuf) /* merge_units */

#if 0 /* merge_units */
extern unsigned int D_00539340[][1024];
#endif /* merge_units */
extern char D_00539340 []; /* merge_units */
#define D_00539340 ((unsigned int (*)[1024])&D_00539340) /* merge_units */


int cTexMan_VIF1InterruptCB(void)
{
    R(0x1000E010) = 2;
    while (R(0x1000A000) & 0x100) {
    }
    R(0x1000A020) = 0;
    R(0x1000A030) = D_00539340[cTexMan_wbuf][cTexMan_path3Model] & 0x0FFFFFFF;
    R(0x1000A000) = 0x105;
    asm volatile ("sync");
    cTexMan_path3Model++;
    R(0x10003C10) = 8;
    asm volatile ("sync");
    asm volatile ("ei");
    return 1;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cTexMan_path3Model /* merge_units */
#undef cTexMan_wbuf /* merge_units */
#undef D_00539340 /* merge_units */
static inline void merge_flush_func_00381FB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00381FB0 */

/* merge_units: begin func_00382060 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern char cTexMan_path3Model[];
#endif /* merge_units */
#define cTexMan_path3Model (*(char (*)[])&cTexMan_path3Model) /* merge_units */




#if 0 /* merge_units */
extern char cTexMan_wbuf[];
#endif /* merge_units */
#define cTexMan_wbuf (*(char (*)[])&cTexMan_wbuf) /* merge_units */





void cTexMan_TermTextureStream(int a0) {
    int a1, v1;
    int cond;

    a1 = *(int*)((char*)a0 + 1156);
    cond = a1 == 0;
    if (cond) goto L003820A0;
    v1 = *(unsigned char*)((char*)a0 + 1161);
    cond = v1 != 0;
    if (cond) goto L00382088;
    a0 = *(int*)((char*)a0 + 1152);
    v1 = 0 + 1;
    cond = a0 != v1;
    if (cond) goto L00382098;
L00382088:;
    v1 = 0x13000000;
    *(int*)((char*)a1 + 8) = v1;
    goto L003820A0;
L00382098:;
    v1 = 0x13000000;
    *(int*)(char*)a1 = v1;
L003820A0:;
    *(int*)(char*)cTexMan_path3Model = 0;
    v1 = *(int*)(char*)cTexMan_wbuf;
    v1 = v1 ^ 1;
    *(int*)(char*)cTexMan_wbuf = v1;
    goto ret;
ret:;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cTexMan_path3Model /* merge_units */
#undef cTexMan_wbuf /* merge_units */
static inline void merge_flush_func_00382060(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00382060 */

/* merge_units: begin func_003820C0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Texture manager state reset.
 */


void cTexMan_StartFrame(TexManager* m) {
    m->unk480 = 0;
    m->unk484 = 0;
    m->unk488 = 0;
    m->unk489 = 0;
}
static inline void merge_flush_func_003820C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003820C0 */

/* merge_units: begin func_003820E0 */
#pragma push /* merge_units */
typedef struct TexE {
    char pad0[0x58];
    unsigned long x58;
} TexE;
typedef struct TdxMgr_003820E0 {
    char pad0[8];
    TexE** ents;
} TdxMgr_003820E0;
extern int g_DrawMode;
extern int D_00539250;

void cTexMan_SetActive(TdxMgr_003820E0* m, int idx)
{
    TexE* e = m->ents[idx];
    if (g_DrawMode & 4) {
        e->x58 &= ~0x1E0;
        e->x58 |= 0x120;
    } else if (g_DrawMode & 8) {
        e->x58 &= ~0x1E0;
        e->x58 |= 0x160;
    } else {
        e->x58 &= ~0x1E0;
        e->x58 |= 0x80;
    }
    D_00539250 = idx;
}
static inline void merge_flush_func_003820E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003820E0 */

/* merge_units: begin func_00382190 */
#pragma push /* merge_units */
#pragma cplusplus on

struct TexInfo {
    char pad[0xE];
    unsigned short hE;
    char pad10[0xA];
    unsigned short h1A;
};

struct TexEntry_00382190 {
    char pad[0x44];
    TexInfo* info;
    char pad48[8];
    unsigned long tex0;
    char pad58[8];
    unsigned char u60;
    unsigned char u61;
    unsigned char u62;
};

struct TexCache {
    unsigned int base;
    unsigned int size;
    TexEntry_00382190** entries;
    int cap;
    int count;
    unsigned char u14;
    unsigned char u15;
    unsigned char u16;
    int u18;
    short list[(0x41C - 0x1C) / 2];
    char m41C[0xC];
    char m428[0xC];
    char m434[0xC];
    char zero440[0x40];
    int u480;
    int u484;
    unsigned char u488;
    unsigned char u489;
    unsigned int u48C;
    int handler;
};

struct DmaBuf {
    char pad[0x10];
    int cur;
};

extern "C" {
extern char gDmaMan[];
extern DmaBuf* D_00537F88;
#if 0 /* merge_units */
extern int cTexMan_wbuf;
#endif /* merge_units */
#define cTexMan_wbuf (*(int*)&cTexMan_wbuf) /* merge_units */

#if 0 /* merge_units */
extern int D_00539340[][1024];
#endif /* merge_units */
#define D_00539340 ((int (*)[1024])&D_00539340) /* merge_units */

long* cDmaMan_BeginChain_eDmaChannel_eDmaMode_int_int_etc(void* q, int i, int id, int qwc, int addr, int flag);
void cTexture_UploadBoth(TexEntry_00382190* e, unsigned int lo, unsigned int hi);
}

static inline void TexCache_Reset(TexCache* self)
{
    TexEntry_00382190** p = self->entries;
    int n = self->count;
    while (n > 0) {
        TexEntry_00382190* e = *p++;
        if (e && !e->u62 && (unsigned int)(int)(e->tex0 & 0x3FFF) >= self->base) {
            e->u60 = 0;
            e->u61 = 0;
        }
        n--;
    }
    self->u48C = self->base;
}

extern "C" void cTexMan_EndLockedBatch(TexCache* self)
{
    bool dirty = false;
    unsigned int addr;
    int i;
    long* p;

    self->u16 = 1;
    addr = self->size;
    for (i = 0; i < self->u18; i++) {
        TexEntry_00382190* e = *(TexEntry_00382190**)((int)self->entries + self->list[i]*4);
        if (self->u14 && e && (e->u60 & e->u61) && ((int)(e->tex0 & 0x3FFF) & 0x1F)) {
            e->u60 = 0;
            e->u61 = 0;
        }
        if (e && !(e->u60 & e->u61)) {
            if (self->u14) addr -= 0x20;
            addr -= e->info->hE + e->info->h1A;
            dirty = 1;
            if (addr < self->u48C) self->u488 = 1;
        }
    }
    if (self->u488) {
        TexCache_Reset(self);
        dirty = 1;
    }
    if (dirty) {
        D_00539340[!cTexMan_wbuf][self->u480] = D_00537F88->cur;
        int j;
        for (j = 0; j < self->u18; j++) {
            TexEntry_00382190* e = self->entries[self->list[j]];
            if (e && !(e->u60 & e->u61)) {
                if (self->u14) self->size = (self->size - 0x20) & ~0x1F;
                self->size -= e->info->hE + e->info->h1A;
                cTexture_UploadBoth(e, self->size, self->size + (e->info->hE + e->info->h1A) - 4);
            }
        }
        p = cDmaMan_BeginChain_eDmaChannel_eDmaMode_int_int_etc(gDmaMan, 2, 7, 2, 0, 0);
        *p++ = 0x1000000000008001;
        *p++ = 0xE;
        *p++ = 0;
        *p++ = 0x3F;
        p = cDmaMan_BeginChain_eDmaChannel_eDmaMode_int_int_etc(gDmaMan, 1, 1, 1, 0, 1);
        p[0] = 0;
        if (self->u488 || !self->u480) {
            p[1] = 0x93000000;
            p[2] = 0x93000000;
            if (self->u484) {
                if (self->u489) *(int*)(self->u484 + 8) = 0x13000000;
                else *(int*)self->u484 = 0x13000000;
            }
            self->u488 = 0;
            self->u489 = 1;
        } else {
            p[1] = 0x93000000;
            p[2] = 0;
            self->u489 = 0;
        }
        self->u484 = (int)(p + 1);
        self->u480++;
    }
    self->u14 = 0;
    self->u15 = 0;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cTexMan_wbuf /* merge_units */
#undef D_00539340 /* merge_units */
static inline void merge_flush_func_00382190(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00382190 */

/* merge_units: begin func_00382540 */
#pragma push /* merge_units */
#define cTexMan_wbuf (*(int*)&cTexMan_wbuf) /* merge_units */
#define D_00539340 ((int (*)[1024])&D_00539340) /* merge_units */
#pragma cplusplus on


extern "C" {
}

extern "C" void cTexMan_EndLockedBatch(TexCache* self);

extern "C" void TexMan_UploadSlots(TexCache* self)
{
    bool dirty;
    unsigned int addr;
    int i;
    long* p;

    if (self->u15) {
        cTexMan_EndLockedBatch(self);
        return;
    }
    self->u16 = 1;
    dirty = false;
    addr = self->u48C;
    for (i = 0; i < self->u18; i++) {
        TexEntry_00382190* e = *(TexEntry_00382190**)((int)self->entries + self->list[i]*4);
        if (self->u14 && e && (e->u60 & e->u61) && ((int)(e->tex0 & 0x3FFF) & 0x1F)) {
            e->u60 = 0;
            e->u61 = 0;
        }
        if (e && !(e->u60 & e->u61)) {
            if (self->u14) addr += 0x20;
            addr += e->info->hE + e->info->h1A;
            dirty = 1;
            if (addr >= self->size) self->u488 = 1;
        }
    }
    if (self->u488) {
        TexCache_Reset(self);
        dirty = 1;
    }
    if (dirty) {
        D_00539340[!cTexMan_wbuf][self->u480] = D_00537F88->cur;
        int j;
        for (j = 0; j < self->u18; j++) {
            TexEntry_00382190* e = self->entries[self->list[j]];
            if (e && !(e->u60 & e->u61)) {
                if (self->u14) self->u48C = (self->u48C + 0x20) & ~0x1F;
                cTexture_UploadBoth(e, self->u48C, self->u48C + (e->info->hE + e->info->h1A) - 4);
                self->u48C += e->info->hE + e->info->h1A;
            }
        }
        p = cDmaMan_BeginChain_eDmaChannel_eDmaMode_int_int_etc(gDmaMan, 2, 7, 2, 0, 0);
        *p++ = 0x1000000000008001;
        *p++ = 0xE;
        *p++ = 0;
        *p++ = 0x3F;
        p = cDmaMan_BeginChain_eDmaChannel_eDmaMode_int_int_etc(gDmaMan, 1, 1, 1, 0, 1);
        p[0] = 0;
        if (self->u488 || !self->u480) {
            p[1] = 0x93000000;
            p[2] = 0x93000000;
            if (self->u484) {
                if (self->u489) *(int*)(self->u484 + 8) = 0x13000000;
                else *(int*)self->u484 = 0x13000000;
            }
            self->u488 = 0;
            self->u489 = 1;
        } else {
            p[1] = 0x93000000;
            p[2] = 0;
            self->u489 = 0;
        }
        self->u484 = (int)(p + 1);
        self->u480++;
    }
    self->u14 = 0;
    self->u15 = 0;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cTexMan_wbuf /* merge_units */
#undef D_00539340 /* merge_units */
static inline void merge_flush_func_00382540(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00382540 */

/* merge_units: begin func_00382910 */
#pragma push /* merge_units */
#define cTexMan_wbuf (*(int*)&cTexMan_wbuf) /* merge_units */
#define D_00539340 ((int (*)[1024])&D_00539340) /* merge_units */
#pragma cplusplus on


extern "C" {
}

extern "C" void cTexMan_EndBatch(TexCache* self)
{
    /* declaration order chosen to reproduce the original register allocation */
    short* lp;
    bool dirty;
    int n2;
    TexEntry_00382190* e2;
    long* p;
    unsigned int addr;
    int n;
    short* lp2;

    self->u16 = 1;
    dirty = false;
    addr = self->u48C;
    {
        lp = self->list;
        n = self->u18;
        while (n > 0) {
            TexEntry_00382190* e = *(TexEntry_00382190**)((int)self->entries + *lp++ * 4);
            if (e && !(e->u60 & e->u61)) {
                addr += e->info->hE + e->info->h1A;
                dirty = 1;
                if (addr >= self->size) {
                    self->u488 = 1;
                    break;
                }
            }
            n--;
        }
    }
    if (self->u488) {
        TexCache_Reset(self);
        dirty = 1;
    }
    if (dirty) {
        D_00539340[!cTexMan_wbuf][self->u480] = D_00537F88->cur;
        {
            lp2 = self->list;
            n2 = self->u18;
            while (n2 > 0) {
                e2 = self->entries[*lp2++];
                if (e2 && !(e2->u60 & e2->u61)) {
                    cTexture_UploadBoth(e2, self->u48C, self->u48C + (e2->info->hE + e2->info->h1A) - 4);
                    self->u48C += e2->info->hE + e2->info->h1A;
                }
                n2--;
            }
        }
        p = cDmaMan_BeginChain_eDmaChannel_eDmaMode_int_int_etc(gDmaMan, 2, 7, 2, 0, 0);
        *p++ = 0x1000000000008001;
        *p++ = 0xE;
        *p++ = 0;
        *p++ = 0x3F;
        p = cDmaMan_BeginChain_eDmaChannel_eDmaMode_int_int_etc(gDmaMan, 1, 1, 1, 0, 1);
        p[0] = 0;
        if (self->u488 || !self->u480) {
            p[1] = 0x93000000;
            p[2] = 0x93000000;
            if (self->u484) {
                if (self->u489) *(int*)(self->u484 + 8) = 0x13000000;
                else *(int*)self->u484 = 0x13000000;
            }
            self->u488 = 0;
            self->u489 = 1;
        } else {
            p[1] = 0x93000000;
            p[2] = 0;
            self->u489 = 0;
        }
        self->u484 = (int)(p + 1);
        self->u480++;
    }
    self->u14 = 0;
    self->u15 = 0;
}
#undef cTexMan_wbuf /* merge_units */
#undef D_00539340 /* merge_units */
static inline void merge_flush_func_00382910(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00382910 */

/* merge_units: begin func_00382C30 */
#pragma push /* merge_units */
typedef struct E382C30 { char p0[0x60]; signed char f60; signed char f61; unsigned char active; } E382C30;
typedef struct N382C30 { int p0; struct N382C30* next; int key; } N382C30;
typedef struct M382C30 { char p0[4]; int state; E382C30** items; char pC[0x410]; int count; char list420[4]; } M382C30;
extern void std_list_deleter_int_generic_iterator_ctor_nodebaseP(N382C30** out, int it);
extern int std_list_deleter_int_tail(void* list);
extern N382C30* details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_10(void* list, int off);
#if 0 /* merge_units */
extern void std_list_deleter_int_erase_listdeleter(int* out, void* list, N382C30** it);
#endif /* merge_units */
#define std_list_deleter_int_erase_listdeleter(a0, a1, a2) (std_list_deleter_int_erase_listdeleter((void *)(a0), (void *)(a1), (void *)(a2))) /* merge_units */

#pragma push
#pragma opt_common_subs off
void cTexMan_UnlockVram(M382C30* m, int idx)
{
    int r[1];
    N382C30* it[1];
    N382C30* end[1];
    int off;
    E382C30* e;
    N382C30* n;

    off = idx * 4;
    e = *(E382C30**)((char*)m->items + off);
    if (e->active != 0) {
        e->active = 0;
        (*(E382C30**)((char*)m->items + off))->f60 = 0;
        (*(E382C30**)((char*)m->items + off))->f61 = 0;
        n = details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_10(m->list420, off)->next;
        std_list_deleter_int_generic_iterator_ctor_nodebaseP(end, std_list_deleter_int_tail(&m->count));
        if (n != end[0]) {
loop:
            if (idx == n->key) {
                it[0] = n;
                std_list_deleter_int_erase_listdeleter(r, &m->count, it);
            } else {
                n = n->next;
                std_list_deleter_int_generic_iterator_ctor_nodebaseP(end, std_list_deleter_int_tail(&m->count));
                if (n != end[0]) goto loop;
            }
        }
        if (m->count == 0) m->state = 0x4000;
    }
}
#pragma pop
/* merge_units: generate this block's code under its own pragmas */
#undef std_list_deleter_int_erase_listdeleter /* merge_units */
static inline void merge_flush_func_00382C30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00382C30 */

/* merge_units: begin func_00382D30 */
#pragma push /* merge_units */
#pragma cplusplus on

struct TexEntry_00382D30 {
    char pad[0x60];
    unsigned char u60;
    unsigned char u61;
    unsigned char u62;
};

struct ListNode {
    ListNode* prev;
    ListNode* next;
    int value;
};

struct ListIter {
    ListNode* node;
};

struct IntList {
    int count;
    ListNode* prev;
    ListNode* next;
};

struct TexCache_00382D30 {
    char pad0[8];
    TexEntry_00382D30** entries;
    char padC[0x41C - 0xC];
    IntList list;
};

extern "C" {
#if 0 /* merge_units */
ListNode* std_list_deleter_int_tail(IntList* list);
#endif /* merge_units */
#define std_list_deleter_int_tail(a0) ((ListNode *)std_list_deleter_int_tail((void *)(a0))) /* merge_units */



#if 0 /* merge_units */
ListIter* std_list_deleter_int_generic_iterator_ctor_nodeP(ListIter* it, ListNode* node);
#endif /* merge_units */
TexListIter* std_list_deleter_int_generic_iterator_ctor_nodeP(TexListIter* it, TexListNode* node); /* merge_units */
#define std_list_deleter_int_generic_iterator_ctor_nodeP(a0, a1) ((ListIter *)std_list_deleter_int_generic_iterator_ctor_nodeP((TexListIter *)(a0), (TexListNode *)(a1))) /* merge_units */

#if 0 /* merge_units */
void std_list_deleter_int_end(ListIter* out, IntList* list);
#endif /* merge_units */
void std_list_deleter_int_end(Iter* out, Tree* t); /* merge_units */
#define std_list_deleter_int_end(a0, a1) (std_list_deleter_int_end((Iter *)(a0), (Tree *)(a1))) /* merge_units */

#if 0 /* merge_units */
ListIter* cLListIterator_int_ctor(ListIter* dst, ListIter* src);
#endif /* merge_units */
Word* cLListIterator_int_ctor(Word* dst, Word* src); /* merge_units */
#define cLListIterator_int_ctor(a0, a1) ((ListIter *)cLListIterator_int_ctor((Word *)(a0), (Word *)(a1))) /* merge_units */

ListIter* std_list_deleter_int_insert(ListIter* result, IntList* list, ListIter* pos, int* value);
}

static inline void std_list_cCBDataPtr_push_back(IntList* list, ListIter* out)
{
    ListIter tmp;
    std_list_deleter_int_end(&tmp, list);
    cLListIterator_int_ctor(out, &tmp);
}

static inline bool List_Contains(IntList* list, int value)
{
    ListIter end;
    ListIter it;
    ListNode* n;

    std_list_deleter_int_generic_iterator_ctor_nodeP(&it, std_list_deleter_int_tail(list)->next);
    n = it.node;
    while (std_list_cCBDataPtr_push_back(list, &end), n != end.node) {
        if (value == n->value) return true;
        n = n->next;
    }
    return false;
}

static inline void std_list_cCAMERA_GOBJPtr_push_front(IntList* list, int* v)
{
    ListIter result;
    ListIter pos;
    pos.node = list->next;
    std_list_deleter_int_insert(&result, list, &pos, v);
}

#pragma opt_common_subs off
extern "C" void cTexMan_LockVram(TexCache_00382D30* self, int idx)
{
    int i;
    int off = (i = idx) * 4;

    if (!(*(TexEntry_00382D30**)((char*)self->entries + off))->u62) {
        TexEntry_00382D30* e = *(TexEntry_00382D30**)((char*)self->entries + off);
        if ((e->u60 & e->u61) && !List_Contains(&self->list, i)) {
            self->entries[idx]->u60 = 0;
            self->entries[idx]->u61 = 0;
        }
        self->entries[idx]->u62 = 1;
        std_list_cCAMERA_GOBJPtr_push_front(&self->list, &idx);
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef std_list_deleter_int_tail /* merge_units */
#undef std_list_deleter_int_generic_iterator_ctor_nodeP /* merge_units */
#undef std_list_deleter_int_end /* merge_units */
#undef cLListIterator_int_ctor /* merge_units */
static inline void merge_flush_func_00382D30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00382D30 */

/* merge_units: begin func_00382EA0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Iterator helpers.
 */


Word* cLListIterator_int_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}

void std_list_deleter_int_end(Iter* out, Tree* t) {
    out->p = &t->header;
}

TexListIter* std_list_deleter_int_generic_iterator_ctor_nodeP(TexListIter* it, TexListNode* node) {
    it->node = node;
    return it;
}
static inline void merge_flush_func_00382EA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00382EA0 */

/* merge_units: begin func_00382ED0 */
#pragma push /* merge_units */
#pragma cplusplus on

struct TexMan {
    int used;
    char pad[0x48C - 4];
    int last;
};

static inline int BlockW(int bpp)
{
    return (bpp == 32 || bpp == 24) ? 8 : (bpp == 16) ? 16 : (bpp == 8) ? 16 : 32;
}

static inline int BlockH(int bpp)
{
    return (bpp == 32 || bpp == 24) ? 8 : (bpp == 16) ? 8 : 16;
}

static inline int BlockShift(int bpp)
{
    return (bpp == 32 || bpp == 24) ? 6 : (bpp == 16) ? 7 : (bpp == 8) ? 8 : 9;
}
extern "C" int cTexMan_AllocStaticVram(TexMan* self, int w, int h, int bpp)
{
    int last = self->last;
    if (last == self->used) {
        unsigned int bw, bh;
        int aw, ah;
        int sh;
        w = (w < h) ? h : w;
        bw = BlockW(bpp);
        bh = BlockH(bpp);
        aw = bw * ((int)(w + bw - 1) / (int)bw);
        ah = bh * ((int)(h + bh - 1) / (int)bh);
        sh = BlockShift(bpp);
        self->used += (aw * ah) >> sh;
        self->last = self->used;
    }
    return last;
}
static inline void merge_flush_func_00382ED0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00382ED0 */

/* merge_units: begin func_00383020 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#pragma pop

/* library prototypes shared by the blocks below (C linkage) */
#if 0 /* merge_units */
int cMemMan_Deallocate();
#endif /* merge_units */
#define cMemMan_Deallocate(a0, a1, a2, a3) (cMemMan_Deallocate((int)(a0), (void *)(a1), (char *)(a2), (int)(a3))) /* merge_units */



#pragma push
#pragma cplusplus on
typedef struct ListNode_383150 ListNode_383150;
typedef struct List_383150 {
    int size;
    ListNode_383150* sentinelPrev;
    ListNode_383150* first;
} List_383150;
extern "C" List_383150* std_list_int_dtor(List_383150* self, short deleteFlag); /* gsynth: defined below */
#pragma pop
#pragma cplusplus on
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on


extern "C" {
int RemoveIntcHandler(int, int);                            
#if 0 /* merge_units */
int cTexMan_FlushTextures(char * );
#endif /* merge_units */
#define cTexMan_FlushTextures(a0) (cTexMan_FlushTextures((Mgr_381080 *)(a0))) /* merge_units */
                            
#if 0 /* merge_units */
int std_list_int_dtor(char * , int);
#endif /* merge_units */
List_383150* std_list_int_dtor(List_383150* self, short deleteFlag); /* merge_units */
#define std_list_int_dtor(a0, a1) ((int)std_list_int_dtor((List_383150 *)(a0), (short)(a1))) /* merge_units */



                         
int operator_delete(char * );                          
#if 0 /* merge_units */
extern char D_004BC2B8;
#endif /* merge_units */
#define D_004BC2B8 (*(char*)&D_004BC2B8) /* merge_units */

extern unsigned char cTimerDisable_m_bEnable;
}
extern "C" char * cTexMan_dtor(char * arg0, long long arg1) {
    int temp_s2;
    char * temp_a0;
    char * temp_a0_2;
    char * temp_a0_3;

    if (arg0 != NULL) {
        Alloc_Lock(5);
        RemoveIntcHandler(5, F_(arg0, 0x490, int));
        cTexMan_FlushTextures(arg0);
        temp_s2 = F_(arg0, 0x8, int);
        {
            AllocGuard g;
        cMemMan_Deallocate(0, temp_s2, &D_004BC2B8, 0x6E);
        }
        temp_a0 = arg0 + 0x434;
        if (temp_a0 != NULL) {
            std_list_int_dtor(temp_a0, 0);
        }
        temp_a0_2 = arg0 + 0x428;
        if (temp_a0_2 != NULL) {
            std_list_int_dtor(temp_a0_2, 0);
        }
        temp_a0_3 = arg0 + 0x41C;
        if (temp_a0_3 != NULL) {
            std_list_int_dtor(temp_a0_3, 0);
        }
        if (((long long) (arg1 << 0x30) >> 0x30) > 0) {
            operator_delete(arg0);
        }
    }
    return arg0;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMemMan_Deallocate /* merge_units */
#undef cTexMan_FlushTextures /* merge_units */
#undef std_list_int_dtor /* merge_units */
#undef D_004BC2B8 /* merge_units */
static inline void merge_flush_func_00383020(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00383020 */

/* merge_units: begin func_00383150 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor of a list: erase [first, sentinel), then delete. */



extern "C" {
#if 0 /* merge_units */
void std_list_deleter_int_erase_listdeleter_listdeleter(ListNode_383150** result, List_383150* list,
                   ListNode_383150** first, ListNode_383150** last);
#endif /* merge_units */
struct EraseFileNode; /* merge_units */
struct EraseFileList; /* merge_units */
#define std_list_deleter_int_erase_listdeleter_listdeleter(a0, a1, a2, a3) (std_list_deleter_int_erase_listdeleter_listdeleter((EraseFileNode * *)(a0), (EraseFileList *)(a1), (EraseFileNode * *)(a2), (EraseFileNode * *)(a3))) /* merge_units */


#if 0 /* merge_units */
int operator_delete(void* allocation);
#endif /* merge_units */
#define operator_delete(a0) (operator_delete((char *)(a0))) /* merge_units */




}

extern "C" List_383150* std_list_int_dtor(List_383150* self, short deleteFlag)
{
    if (self) {
        if (self) {
            if (self) {
                ListNode_383150* result;
                ListNode_383150* first;
                ListNode_383150* last;
                last = (ListNode_383150*)&self->sentinelPrev;
                first = self->first;
                std_list_deleter_int_erase_listdeleter_listdeleter(&result, self, &first, &last);
            }
        }
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
#undef std_list_deleter_int_erase_listdeleter_listdeleter /* merge_units */
#undef operator_delete /* merge_units */
static inline void merge_flush_func_00383150(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00383150 */

/* merge_units: begin func_003831D0 */
#pragma push /* merge_units */
#pragma cplusplus on

extern "C" {



#if 0 /* merge_units */
extern int cTexMan_path3Model;
#endif /* merge_units */
#define cTexMan_path3Model (*(int*)&cTexMan_path3Model) /* merge_units */

#if 0 /* merge_units */
extern int cTexMan_wbuf;
#endif /* merge_units */
#define cTexMan_wbuf (*(int*)&cTexMan_wbuf) /* merge_units */

void std_list_deleter_int_ctor(void* self);
int AddIntcHandler(int cause, void* handler, int next);
#if 0 /* merge_units */
void cTexMan_VIF1InterruptCB(void);
#endif /* merge_units */
#define cTexMan_VIF1InterruptCB() ((void)cTexMan_VIF1InterruptCB()) /* merge_units */

#if 0 /* merge_units */
int cTexMan_UseMrYuckTexture(void* self);
#endif /* merge_units */
#define cTexMan_UseMrYuckTexture(a0) (cTexMan_UseMrYuckTexture((E2List *)(a0))) /* merge_units */

}

static inline void MemClear_3831(void* d0, int n0) { int n = n0; void* dst = d0;
    asm {
        .set noreorder
        blez n, done
        nop
        andi $a0, dst, 0xF
        andi $v0, n, 0xF
        or $a0, $a0, $v0
        nop
        bgtz $a0, bytes
        srl $v0, n, 4
        nop
        blez $v0, bytes
        nop
        nop
    quads:
        addi $v0, $v0, -1
        sq $zero, 0(dst)
        bgtz $v0, quads
        addiu dst, dst, 0x10
        b done
        nop
    bytes:
        addi n, n, -1
        sb $zero, 0(dst)
        bgtz n, bytes
        addiu dst, dst, 1
        .set reorder
    done:
    }
}

struct TexEntry_003831D0 {
    char pad[0x50];
    unsigned long tex0;
    char pad58[8];
    unsigned char u60;
    unsigned char u61;
    unsigned char u62;
};

struct TexCache_003831D0 {
    unsigned int base;
    int size;
    TexEntry_003831D0** entries;
    int cap;
    int count;
    unsigned char u14;
    unsigned char u15;
    unsigned char u16;
    int u18;
    char pad1C[0x41C - 0x1C];
    char m41C[0xC];
    char m428[0xC];
    char m434[0xC];
    char zero440[0x40];
    int u480;
    int u484;
    unsigned char u488;
    unsigned char u489;
    unsigned int u48C;
    int handler;
};

#pragma opt_rotateloops off
#pragma opt_strength_reduction off
/* TexCache constructor: allocate the entry table, hook interrupt 5, reset VRAM state. */
extern "C" TexCache_003831D0* cTexMan_ctor(TexCache_003831D0* self, unsigned int base, int cap)
{
    int i;
    std_list_deleter_int_ctor(self->m41C);
    std_list_deleter_int_ctor(self->m428);
    std_list_deleter_int_ctor(self->m434);
    self->base = base;
    self->size = 0x4000;
    self->cap = cap;
    {
        TexEntry_003831D0** p;
        int sz = self->cap * 4;
        {
            AllocGuard g;
            p = (TexEntry_003831D0**)cMemMan_Allocate(0, sz, D_004BC2B8, 0x3A);
        }
        self->entries = p;
    }
    for (i = 0; i < self->cap; i++)
        self->entries[i] = 0;
    self->count = 0;
    self->u18 = 0;
    self->u14 = 0;
    self->u15 = 0;
    self->u16 = 1;
    self->handler = AddIntcHandler(5, (void*)cTexMan_VIF1InterruptCB, 0);
    EnableIntc(5);
    *(volatile int*)0x10003010 = 4;
    {
        TexEntry_003831D0** p = self->entries;
        int n = self->count;
        while (n > 0) {
            TexEntry_003831D0* e = *p++;
            if (e && !e->u62 && (unsigned int)(int)(e->tex0 & 0x3FFF) >= self->base) {
                e->u60 = 0;
                e->u61 = 0;
            }
            n--;
        }
    }
    self->u48C = self->base;
    self->u480 = 0;
    cTexMan_path3Model = 0;
    cTexMan_wbuf = 0;
    self->u484 = 0;
    self->u488 = 0;
    self->u489 = 0;
    MemClear_3831(self->zero440, 0x40);
    cTexMan_UseMrYuckTexture(self);
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cTexMan_path3Model /* merge_units */
#undef cTexMan_wbuf /* merge_units */
#undef cTexMan_VIF1InterruptCB /* merge_units */
#undef cTexMan_UseMrYuckTexture /* merge_units */
static inline void merge_flush_func_003831D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003831D0 */

/* merge_units: begin func_00383420 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "object_list_erase_file.h"
#pragma pop

#pragma cplusplus on

DEFINE_OBJECT_LIST_ERASE_RANGE_FILE(std_list_deleter_int_erase_listdeleter_listdeleter, D_0049C220)
static inline void merge_flush_func_00383420(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00383420 */

/* merge_units: begin func_00383560 */
#pragma push /* merge_units */
#pragma cplusplus on

DEFINE_OBJECT_LIST_ERASE_ONE_FILE(std_list_deleter_int_erase_listdeleter, D_0049C220)
static inline void merge_flush_func_00383560(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00383560 */
