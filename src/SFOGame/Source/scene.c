/*
 * SFOGame/Source/scene: 4 files, 0013D770-0013D830
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin game_13D770 */
#pragma push /* merge_units */
#include "types.h"
#pragma cplusplus on

struct E3ZItem { int key; };
struct E3ZNode { int unk0; E3ZNode* next; E3ZItem* data; };
struct E3ZList { int unk0; E3ZNode sentinel; };
struct E3ZPtr { E3ZNode* n; };
struct E3ZIt {
    E3ZPtr p;
    E3ZItem* operator*() const { return p.n->data; }
    E3ZIt& operator++() { p.n = p.n->next; return *this; }
};

#if 0 /* merge_units */
extern "C" E3ZIt* std_list_deleter_voidPtr_end_void_2(E3ZIt* out, E3ZList* l);
#endif /* merge_units */
extern "C" void* std_list_deleter_voidPtr_end_void_2(Iter* out, Tree* t); /* merge_units */
#define std_list_deleter_voidPtr_end_void_2(a0, a1) ((E3ZIt *)std_list_deleter_voidPtr_end_void_2((Iter *)(a0), (Tree *)(a1))) /* merge_units */

#if 0 /* merge_units */
extern "C" E3ZIt* std_list_cScenePtr_generic_iterator_1_ctor(E3ZIt* out, E3ZNode* n);
#endif /* merge_units */
extern "C" Iter* std_list_cScenePtr_generic_iterator_1_ctor(Iter* out, int* node); /* merge_units */
#define std_list_cScenePtr_generic_iterator_1_ctor(a0, a1) ((E3ZIt *)std_list_cScenePtr_generic_iterator_1_ctor((Iter *)(a0), (int *)(a1))) /* merge_units */

#if 0 /* merge_units */
extern "C" E3ZIt* std_list_cScenePtr_begin(E3ZIt* out, E3ZList* l);
#endif /* merge_units */
struct Handle; /* merge_units */
struct HSrc; /* merge_units */
extern "C" void* std_list_cScenePtr_begin(Handle* out, HSrc* s); /* merge_units */
#define std_list_cScenePtr_begin(a0, a1) ((E3ZIt *)std_list_cScenePtr_begin((Handle *)(a0), (HSrc *)(a1))) /* merge_units */

#if 0 /* merge_units */
extern "C" E3ZIt* cConstLListIterator_cScenePtr_ctor(E3ZIt* out, E3ZIt* src);
#endif /* merge_units */
extern "C" Word* cConstLListIterator_cScenePtr_ctor(Word* dst, Word* src); /* merge_units */
#define cConstLListIterator_cScenePtr_ctor(a0, a1) ((E3ZIt *)cConstLListIterator_cScenePtr_ctor((Word *)(a0), (Word *)(a1))) /* merge_units */


/* Finds the list entry whose key matches. */
extern "C" E3ZItem* cSceneManager_GetSceneBelongingTo(E3ZList* l, int key) {
    E3ZIt it;
    E3ZIt c;
    E3ZIt e;
    E3ZIt a;
    E3ZIt b;
    E3ZNode* end;
    std_list_deleter_voidPtr_end_void_2(&a, l);
    std_list_cScenePtr_generic_iterator_1_ctor(&e, a.p.n);
    end = e.p.n;
    std_list_cScenePtr_begin(&b, l);
    cConstLListIterator_cScenePtr_ctor(&c, &b);
    for (it = c; it.p.n != end; ++it) {
        E3ZItem* d = *it;
        if (d->key == key) {
            return d;
        }
    }
    return 0;
}
#undef std_list_deleter_voidPtr_end_void_2 /* merge_units */
#undef std_list_cScenePtr_generic_iterator_1_ctor /* merge_units */
#undef std_list_cScenePtr_begin /* merge_units */
#undef cConstLListIterator_cScenePtr_ctor /* merge_units */
static inline void merge_flush_game_13D770(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end game_13D770 */

/* merge_units: begin func_0013D830 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


Word* cConstLListIterator_cScenePtr_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}
static inline void merge_flush_func_0013D830(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0013D830 */

/* merge_units: begin func_0013D840 */
#pragma push /* merge_units */
typedef struct Handle { int value; } Handle;
typedef struct HSrc { int unk0; int unk4; int value; } HSrc;

/* Writes a handle holding the source's field at +8 to *out. */
void* std_list_cScenePtr_begin(Handle* out, HSrc* s)
{
    Handle tmp;
    Handle h;
    tmp.value = s->value;
    h = tmp;
    out->value = h.value;
}
static inline void merge_flush_func_0013D840(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0013D840 */

/* merge_units: begin func_0013D870 */
#pragma push /* merge_units */
#include "loose00_types.h"

/* Iterator from a node pointer (passed through the stack). */
Iter* std_list_cScenePtr_generic_iterator_1_ctor(Iter* out, int* node) {
    int* volatile tmp = node; /* stored to the stack and reloaded */

    out->p = tmp;
    return out;
}

void* std_list_deleter_voidPtr_end_void_2(Iter* out, Tree* t) {
    out->p = &t->header;
}
static inline void merge_flush_func_0013D870(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0013D870 */
