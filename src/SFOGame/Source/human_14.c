/*
 * SFOGame/Source/human: 4 files, 001988A0-001989E0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_001988A0 */
#pragma push /* merge_units */
#include "types.h"

typedef struct DqElemD4 { char d[0xF8]; } DqElemD4;
typedef struct DequeIterD4 { DqElemD4** node; DqElemD4** first; int pad; DqElemD4** last; DqElemD4* cur; DqElemD4* end; } DequeIterD4;
DequeIterD4* DequeIter_Next(DequeIterD4* it)
{
    if (++it->cur == it->end) {
        if (++it->node == it->last) it->node = it->first;
        it->cur = *it->node;
        it->end = it->cur + 8;
    }
    return it;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001988A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001988A0 */

/* merge_units: begin func_00198900 */
#pragma push /* merge_units */
#pragma cplusplus on
struct C4Anim3AC { char pad[0x18]; float value; };
struct C4It3AC { void* p; C4It3AC() {} C4It3AC(const C4It3AC& o) : p(o.p) {} };
extern "C" {
C4It3AC cArray_cString_REnd(void* list);
C4It3AC std_list_cSkaPlaybackGroupPtr_end_void(void* list);
#if 0 /* merge_units */
bool opNe_cConstLListIteratorR_cConstLListIteratorR(C4It3AC* a, C4It3AC* b);
#endif /* merge_units */
int opNe_cConstLListIteratorR_cConstLListIteratorR(Iter* a, Iter* b); /* merge_units */
#define opNe_cConstLListIteratorR_cConstLListIteratorR(a0, a1) ((bool)opNe_cConstLListIteratorR_cConstLListIteratorR((Iter *)(a0), (Iter *)(a1))) /* merge_units */

#if 0 /* merge_units */
void cConstLListIterator_cSkaPlaybackGroupPtr_opInc(C4It3AC* it);
#endif /* merge_units */
Iter* cConstLListIterator_cSkaPlaybackGroupPtr_opInc(Iter* it); /* merge_units */
#define cConstLListIterator_cSkaPlaybackGroupPtr_opInc(a0) ((void)cConstLListIterator_cSkaPlaybackGroupPtr_opInc((Iter *)(a0))) /* merge_units */

C4Anim3AC** cConstLListIterator_cSkaPlaybackGroupPtr_opMul(C4It3AC* it);
#if 0 /* merge_units */
bool cSkaPlaybackGroup_CheckId(C4Anim3AC* a, int id);
#endif /* merge_units */
struct E2Motion; /* merge_units */
struct E2Key; /* merge_units */
int cSkaPlaybackGroup_CheckId(E2Motion* m, E2Key* key); /* merge_units */
#define cSkaPlaybackGroup_CheckId(a0, a1) ((bool)cSkaPlaybackGroup_CheckId((E2Motion *)(a0), (E2Key *)(a1))) /* merge_units */

}
extern "C" float cSkaPlaybackList_FreezePlayback_cSkaPlaybackGroupIdR_bool(void* list, int id) {
    C4Anim3AC* found = 0;
    C4It3AC it = cArray_cString_REnd(list);
    C4It3AC end = std_list_cSkaPlaybackGroupPtr_end_void(list);
    while (opNe_cConstLListIteratorR_cConstLListIteratorR(&it, &end)) {
        if (cSkaPlaybackGroup_CheckId(*cConstLListIterator_cSkaPlaybackGroupPtr_opMul(&it), id)) {
            found = *cConstLListIterator_cSkaPlaybackGroupPtr_opMul(&it);
            break;
        }
        cConstLListIterator_cSkaPlaybackGroupPtr_opInc(&it);
    }
    if (found) return found->value;
    return 0.0f;
}
/* merge_units: generate this block's code under its own pragmas */
#undef opNe_cConstLListIteratorR_cConstLListIteratorR /* merge_units */
#undef cConstLListIterator_cSkaPlaybackGroupPtr_opInc /* merge_units */
#undef cSkaPlaybackGroup_CheckId /* merge_units */
static inline void merge_flush_func_00198900(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00198900 */

/* merge_units: begin func_001989E0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


int opNe_cConstLListIteratorR_cConstLListIteratorR(Iter* a, Iter* b) {
    return a->p != b->p;
}

/* List iterator ++: follow the next link at node +0x04. */
Iter* cConstLListIterator_cSkaPlaybackGroupPtr_opInc(Iter* it) {
    it->p = (int*)it->p[1];
    return it;
}
static inline void merge_flush_func_001989E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001989E0 */

/* merge_units: begin func_00198A20 */
#pragma push /* merge_units */
typedef struct E2Key { int a; int b; } E2Key;
typedef struct E2Motion { int id; char list[4]; } E2Motion;
extern int cArray_cSkaPlaybackItem_Size(void*);
extern void* cArray_cSkaPlaybackItem_opIndex(void*, int);
extern void* cSkaPlaybackItem_GetAnimation(void*);
extern E2Key* cSkaPlaybackGroupId_ctor_cSkaAnimR(E2Key*, void*);
extern E2Key* cSkaPlaybackGroupId_ctor_int(E2Key*, int);
extern void cSkaPlaybackGroupId_ctor_cSkaPlaybackGroupIdR(E2Key*, E2Key*);
int cSkaPlaybackGroup_CheckId(E2Motion* m, E2Key* key) {
    E2Key cur;
    E2Key t1;
    E2Key t0;
    E2Key* k;
    if (cArray_cSkaPlaybackItem_Size(m->list) == 1) {
        k = cSkaPlaybackGroupId_ctor_cSkaAnimR(&t1, cSkaPlaybackItem_GetAnimation(cArray_cSkaPlaybackItem_opIndex(m->list, 0)));
    } else {
        k = cSkaPlaybackGroupId_ctor_int(&t0, m->id);
    }
    cSkaPlaybackGroupId_ctor_cSkaPlaybackGroupIdR(&cur, k);
    return key->a == cur.a && key->b == cur.b;
}
static inline void merge_flush_func_00198A20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00198A20 */
