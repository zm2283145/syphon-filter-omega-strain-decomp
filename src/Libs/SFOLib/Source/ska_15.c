/*
 * Libs/SFOLib/Source/ska: 4 files, 003B0CB0-003B1260
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_003B0CB0 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "trivial_dtor.h"
#pragma pop
#include "types.h"
#pragma push
#pragma cplusplus on
#include "alloc_guard.h"
#pragma pop

#pragma cplusplus on

/* Deleting destructor with nothing to destroy. */
DEFINE_TRIVIAL_DTOR(cSkaPlaybackItem_dtor)
static inline void merge_flush_func_003B0CB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B0CB0 */

/* merge_units: begin func_003B0D00 */
#pragma push /* merge_units */
#pragma cplusplus on

typedef struct Clip { int w; } Clip;
typedef struct IntVec { int cap; int count; int* data; } IntVec;
typedef struct VIt { int* p; } VIt;
typedef struct Raw { int w; } Raw;
typedef struct Contrib {
    int id;
    IntVec vec;
    int pad10;
    unsigned char active;
    char pad15[3];
    float sum;
    float wsum;
    int f20[3];
    int f2C;
    unsigned char f30;
    unsigned char f31;
    unsigned char f32;
    unsigned char f33;
} Contrib;
typedef struct LNode { struct LNode* prev; struct LNode* next; Contrib* c; } LNode;
typedef struct LIt { LNode* p; } LIt;
typedef struct AnimGroup { int pad[3]; float unkC; } AnimGroup;

extern "C" {
void* cMemMan_Allocate(int pool, unsigned int size, char* file, int line);
extern char D_004BCFE8[];
extern char D_004BCFF0[];
Raw std_list_deleter_voidPtr_begin_void(AnimGroup* g);
void std_list_cSkaPlaybackGroupPtr_generic_iterator_ctor(LIt* out, const Raw& r);
Raw std_list_cSkaPlaybackGroupPtr_end(AnimGroup* g);
void cLListIterator_cSkaPlaybackGroupPtr_ctor(LIt* out, const Raw& r);
float cSkaPlaybackItem_GetSummedWeight(Clip* c);
void cArray_cSkaPlaybackItem_Begin(VIt* out, IntVec* v);
void cArray_cSkaPlaybackItem_End(VIt* out, IntVec* v);
int cArray_cSkaPlaybackItem_Iterator_opNe(VIt* a, VIt* b);
int cArray_cSkaPlaybackItem_Iterator_opArrow(VIt* a);
void cArray_cSkaPlaybackItem_Iterator_opInc(VIt* a);
int cSkaPlaybackItem_HasSameAnimation(int e, Clip* c);
void cSkaPlaybackItem_Accumulate(int e, Clip* c);
void cArray_cSkaPlaybackItem_PushBackActual(IntVec* v, Clip* c);
int cSkaPlaybackItem_GetAnimation(Clip* c);
int cSkaAnim_IsLooping(int x);
int cArrayCapacity_ctor(Raw* out, int n);
void cArray_cSkaPlaybackItem_ctor(IntVec* v, int a, int n);
void cSkaPlaybackGroup_cPlaybackPosWithHistory_ctor(float t, int* p);
#if 0 /* merge_units */
void cSkaPlaybackGroup_Add(Contrib* c, Clip* clip, float w);
#endif /* merge_units */
struct Contrib_003B1290; /* merge_units */
struct Ent; /* merge_units */
void cSkaPlaybackGroup_Add(Contrib_003B1290* c, Ent* e, float k); /* merge_units */
#define cSkaPlaybackGroup_Add(a0, a1, a2) (cSkaPlaybackGroup_Add((Contrib_003B1290 *)(a0), (Ent *)(a1), (a2))) /* merge_units */

#if 0 /* merge_units */
void std_list_cSkaPlaybackGroupPtr_push_back(AnimGroup* g, Contrib** c);
#endif /* merge_units */
int std_list_cSkaPlaybackGroupPtr_push_back(List* list, int value); /* merge_units */
#define std_list_cSkaPlaybackGroupPtr_push_back(a0, a1) ((void)std_list_cSkaPlaybackGroupPtr_push_back((List *)(a0), (int)(a1))) /* merge_units */

}

static inline void Contrib_Add(Contrib* c, float weight, Clip* clip)
{
    float w = cSkaPlaybackItem_GetSummedWeight(clip);
    bool found;
    VIt it;
    VIt end;
    c->active = 1;
    found = false;
    c->sum += w;
    c->wsum += weight * w;
    cArray_cSkaPlaybackItem_Begin(&it, &c->vec);
    cArray_cSkaPlaybackItem_End(&end, &c->vec);
    while (cArray_cSkaPlaybackItem_Iterator_opNe(&it, &end)) {
        if (cSkaPlaybackItem_HasSameAnimation(cArray_cSkaPlaybackItem_Iterator_opArrow(&it), clip)) {
            cSkaPlaybackItem_Accumulate(cArray_cSkaPlaybackItem_Iterator_opArrow(&it), clip);
            found = true;
            break;
        }
        cArray_cSkaPlaybackItem_Iterator_opInc(&it);
    }
    if (!found) {
        cArray_cSkaPlaybackItem_PushBackActual(&c->vec, clip);
        c->f32 = c->f32 && cSkaAnim_IsLooping(cSkaPlaybackItem_GetAnimation(clip));
    }
}

static inline void Contrib_Init(Contrib* c, int id, float t)
{
    Raw r;
    c->id = id;
    cArray_cSkaPlaybackItem_ctor(&c->vec, cArrayCapacity_ctor(&r, 1), 1);
    c->sum = 0;
    c->wsum = 0;
    cSkaPlaybackGroup_cPlaybackPosWithHistory_ctor(t, c->f20);
    c->f2C = 0;
    c->f30 = 0;
    c->f31 = 0;
    c->f32 = 1;
    c->f33 = 0;
}

static inline void LBegin(LIt* o, AnimGroup* g) { std_list_cSkaPlaybackGroupPtr_generic_iterator_ctor(o, std_list_deleter_voidPtr_begin_void(g)); }
static inline void LEnd(LIt* o, AnimGroup* g) { cLListIterator_cSkaPlaybackGroupPtr_ctor(o, std_list_cSkaPlaybackGroupPtr_end(g)); }
static inline Contrib* Contrib_New(char* file, int line)
{
    AllocGuard g;
    return (Contrib*)cMemMan_Allocate(0, sizeof(Contrib), file, line);
}

extern "C" void cSkaPlaybackList_Add(float weight, AnimGroup* g, Clip* clip, int id)
{
    Contrib* t1;
    Contrib* t2;
    LIt end1;
    LIt end2;
    if (id == -1) {
        LNode* n;
        LIt it1;
        LBegin(&it1, g);
        for (n = it1.p; LEnd(&end1, g), n != end1.p; n = n->next) {
            Contrib* c = n->c;
            bool m = c->vec.count == 1 && c->vec.data[0] == clip->w;
            if (m) {
                Contrib_Add(c, weight, clip);
                return;
            }
        }
        Contrib* c;
        { AllocGuard ag; c = (Contrib*)cMemMan_Allocate(0, sizeof(Contrib), D_004BCFF0, 0xFD); }
        if (c) {
            Contrib_Init(c, -1, g->unkC);
            cSkaPlaybackGroup_Add(c, clip, weight);
        }
        t1 = c;
        std_list_cSkaPlaybackGroupPtr_push_back(g, &t1);
    } else {
        LNode* n;
        LIt it2;
        LBegin(&it2, g);
        for (n = it2.p; LEnd(&end2, g), n != end2.p; n = n->next) {
            Contrib* c = n->c;
            if (id == c->id) {
                Contrib_Add(c, weight, clip);
                return;
            }
        }
        Contrib* c;
        { AllocGuard ag; c = (Contrib*)cMemMan_Allocate(0, sizeof(Contrib), D_004BCFE8, 0x112); }
        if (c) {
            Contrib_Init(c, id, g->unkC);
            cSkaPlaybackGroup_Add(c, clip, weight);
        }
        t2 = c;
        std_list_cSkaPlaybackGroupPtr_push_back(g, &t2);
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cSkaPlaybackGroup_Add /* merge_units */
#undef std_list_cSkaPlaybackGroupPtr_push_back /* merge_units */
static inline void merge_flush_func_003B0D00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B0D00 */

/* merge_units: begin func_003B1260 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Part of ska.cc (skeletal animation).
 */

#include "ska_types.h"

extern int std_list_deleter_voidPtr_insert(int* result, List* list, void** pos, int value);

/* Append value at the end of the list (insert before the sentinel at +4). */
int std_list_cSkaPlaybackGroupPtr_push_back(List* list, int value) {
    struct {
        void* pos;
        int result;
    } loc;

    loc.pos = &list->first;
    return std_list_deleter_voidPtr_insert(&loc.result, list, &loc.pos, value);
}
static inline void merge_flush_func_003B1260(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B1260 */

/* merge_units: begin func_003B1290 */
#pragma push /* merge_units */
#pragma cplusplus on
/* cSkaPlaybackGroup_Add: add a clip's contribution to a channel, merging it into an existing entry for the same clip */
struct V4 { float x, y, z, w; V4() {} } __attribute__((aligned(16)));
typedef struct Obj { char pad[0x45]; unsigned char b45; } Obj;
typedef struct Ent { Obj* id; float weight; unsigned char active; char pad[7]; V4 v; } Ent;
typedef struct EVec { int cap; int count; Ent* data; } EVec;
typedef struct Contrib_003B1290 {
    int id;
    EVec vec;
    int pad10;
    unsigned char active;
    char pad15[3];
    float sum;
    float wsum;
    int f20[3];
    int f2C;
    unsigned char f30;
    unsigned char f31;
    unsigned char f32;
} Contrib_003B1290;
extern "C" {
Ent** std_vector_deleter_cSkaPlaybackItem_data(EVec* v);
Ent* cSkaPlaybackItem_opAssign(Ent* d, Ent* s);
V4 cSkaPlaybackItem_GetSummedOffsetRootRotation(Ent* e);
V4 cQuaternion_opAdd_cQuaternionR(V4* a, V4* b);
V4* cQuaternion_opAssign(V4* d, V4* s);
int std_vector_imp_cSkaPlaybackItem_insert(EVec* v, Ent* pos, int n, Ent* value);
void cSkaPlaybackGroup_Add(Contrib_003B1290* c, Ent* e, float k);
}
static inline bool Ne(Ent* a, Ent* b) { return !(a == b); }
void cSkaPlaybackGroup_Add(Contrib_003B1290* c, Ent* e, float k)
{
    bool found = 0;
    float w = e->weight;
    c->active = 1;
    c->sum += w;
    c->wsum += k * w;
    Ent* it = *std_vector_deleter_cSkaPlaybackItem_data(&c->vec);
    Ent* end = *std_vector_deleter_cSkaPlaybackItem_data(&c->vec) + c->vec.count;
    while (Ne(it, end)) {
        if (it->id == e->id) {
            if (it->weight == 0.0f) {
                cSkaPlaybackItem_opAssign(it, e);
            } else {
                cQuaternion_opAssign(&it->v, &cQuaternion_opAdd_cQuaternionR(&cSkaPlaybackItem_GetSummedOffsetRootRotation(it), &cSkaPlaybackItem_GetSummedOffsetRootRotation(e)));
                it->weight += e->weight;
                it->active = 0;
            }
            found = 1;
            break;
        }
        it++;
    }
    if (!found) {
        std_vector_imp_cSkaPlaybackItem_insert(&c->vec, c->vec.data + c->vec.count, 1, e);
        c->f32 = c->f32 && e->id->b45;
    }
}
static inline void merge_flush_func_003B1290(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B1290 */
