/*
 * Libs/SFOLib/Source/ska: 6 files, 003B0020-003B0540
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_003B0020 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Part of ska.cc (skeletal animation).
 */

#include "ska_types.h"

extern int std_list_deleter_voidPtr_insert(int* result, List* list, void** pos, int value);

/* Append value at the end of the list (insert before the sentinel at +4). */
int std_list_cSkaTransPlaybackPtr_push_back(List* list, int value) {
    struct {
        void* pos;
        int result;
    } loc;

    loc.pos = &list->first;
    return std_list_deleter_voidPtr_insert(&loc.result, list, &loc.pos, value);
}
static inline void merge_flush_func_003B0020(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B0020 */

/* merge_units: begin func_003B0050 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "types.h"

/* Find the first list entry matching key; 0 if none. */
typedef struct { int w[1]; } It_3B0050;
typedef struct { unsigned char pad[0x6C]; int list; } Obj_3B0050;

extern "C" {
void cLList_cSkaTransPlaybackPtr_Begin(It_3B0050* out, void* list);
void cLList_cSkaTransPlaybackPtr_End(It_3B0050* out, void* list);
bool opNe_cLListIteratorR_cLListIteratorR_8(It_3B0050* a, It_3B0050* b);
int* cLListIterator_cSkaTransPlaybackPtr_opMul(It_3B0050* it);
void cLListIterator_cSkaTransPlaybackPtr_opInc(It_3B0050* it);
#if 0 /* merge_units */
int cSkaTransPlayback_CheckId(int entry, void* key);
#endif /* merge_units */
int cSkaTransPlayback_CheckId(Word* w, int value); /* merge_units */
#define cSkaTransPlayback_CheckId(a0, a1) (cSkaTransPlayback_CheckId((Word *)(a0), (int)(a1))) /* merge_units */


}

extern "C" int cSkaSwitch_GetTransPlayback(void* key, Obj_3B0050* o)
{
    It_3B0050 it;
    It_3B0050 end;
    for (cLList_cSkaTransPlaybackPtr_Begin(&it, &o->list); (cLList_cSkaTransPlaybackPtr_End(&end, &o->list), opNe_cLListIteratorR_cLListIteratorR_8(&it, &end)); cLListIterator_cSkaTransPlaybackPtr_opInc(&it)) {
        if (cSkaTransPlayback_CheckId(*cLListIterator_cSkaTransPlaybackPtr_opMul(&it), key))
            return *cLListIterator_cSkaTransPlaybackPtr_opMul(&it);
    }
    return 0;
}
#undef cSkaTransPlayback_CheckId /* merge_units */
static inline void merge_flush_func_003B0050(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B0050 */

/* merge_units: begin func_003B0120 */
#pragma push /* merge_units */
/* True when the stored word equals value. */
int cSkaTransPlayback_CheckId(Word* w, int value) {
    return w->value == value;
}

int cSkaSwitchValue_CurrGoalState(char* self) {
    return *(int*)(self + 4);
}

int cSkaSwitchValue_NextGoalState(char* self) {
    return *(int*)(self + 0);
}

/* Table entry of owner selected by the index stored at idx +0x20. */
SkaPair* cSkaSwitch_GetSwitchValue(SkaPairIndex* idx, SkaPairTableOwner* owner) {
    return &owner->table[idx->index];
}

int cSkaSwitchItem_WhatToPlay(char* self) {
    return *(int*)(self + 0);
}

/* Address of element i in an array of 20-byte elements. */
char* cArray_cSkaSwitchItem_opIndex(SkaVec* v, int i) {
    char* data = v->data;
    return data + i * 20;
}

/* Second word of table entry i. */
int cSkaParams_GetSwitchCurrGoalState(SkaPairTableOwner* owner, int i) {
    return ((SkaPair*)((char*)owner->table + (i << 3)))->unk4;
}
static inline void merge_flush_func_003B0120(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B0120 */

/* merge_units: begin func_003B01C0 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Find the list entry whose data starts with key. */
typedef struct { int key; } Data_3B01C0;
typedef struct Node_3B01C0 { int pad0; struct Node_3B01C0* next; Data_3B01C0* data; } Node_3B01C0;
typedef struct { Node_3B01C0* p; } It_3B01C0;
typedef struct { int w[1]; } Raw_3B01C0;
typedef struct { unsigned char pad[0x6C]; int list; } Obj_3B01C0;

extern "C" {
void std_list_deleter_voidPtr_begin_void(Raw_3B01C0* out, void* list);
void std_list_cSkaTransPlaybackPtr_generic_iterator_ctor(It_3B01C0* out, Raw_3B01C0* raw);
void std_list_cSkaTransPlaybackPtr_end(Raw_3B01C0* out, void* list);
void cLListIterator_cSkaTransPlaybackPtr_ctor(It_3B01C0* out, Raw_3B01C0* raw);
}

extern "C" Data_3B01C0* cSkaParams_GetTransPlayback(Obj_3B01C0* o, int key)
{
    It_3B01C0 last;
    It_3B01C0 first;
    Raw_3B01C0 rawFirst;
    Raw_3B01C0 rawEnd;
    Node_3B01C0* n;
    std_list_deleter_voidPtr_begin_void(&rawFirst, &o->list);
    std_list_cSkaTransPlaybackPtr_generic_iterator_ctor(&first, &rawFirst);
    for (n = first.p; (std_list_cSkaTransPlaybackPtr_end(&rawEnd, &o->list), cLListIterator_cSkaTransPlaybackPtr_ctor(&last, &rawEnd), n != last.p); n = n->next) {
        if (n->data->key == key)
            return n->data;
    }
    return 0;
}
static inline void merge_flush_func_003B01C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B01C0 */

/* merge_units: begin func_003B0280 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
struct Item { void* what; float start; float end; };
struct Wrap { Item* p; };
struct It {
    Wrap m;
    It(Item* e) { m.p = e; }
    It(const It& o) { m.p = o.m.p; } It(const Wrap& w) : m(w) {} 
    Item* operator->() const { return &*m.p; }
    bool operator==(const It& o) const { return m.p == o.m.p; }
    bool operator!=(const It& o) const { return !(m.p == o.m.p); }
    void Inc() { m.p++; }
};
struct SwItem { void* what; char pad[16]; };
struct Switch { char pad[0x2C]; SwItem* items; };
struct Blend { char vec[4]; int n; Item* first; char padC[4]; float d0, d1; int pid; unsigned char rev; unsigned char sinus; };
struct TP { Switch* sw; Blend* trans; unsigned char active, isRev; int cur; int nxt; float timer; unsigned char needInterp; float interp; void* w0; void* w1; };
extern "C" Item** std_vector_deleter_cSkaBlendSequenceItem_data_void_2(const void* v);
static inline float MinF(float a, float b) { float r = 0.0f; asm { min.s r, a, b } return r; }
static inline float Clamp01(float x) { float r; float hi; int t; asm { lui t, 0x3F80; mtc1 zero, r; mtc1 t, hi; max.s r, x, r; min.s r, r, hi } return r; }
// hi is read from v1, loaded by a separate asm at the start of the block
static inline float Clamp01W(float x) { float r; asm { mtc1 zero, r; mtc1 v1, f4; max.s r, x, r; min.s r, r, f4 } return r; }
static inline It End(const Blend* b) { return It(*std_vector_deleter_cSkaBlendSequenceItem_data_void_2(b) + b->n); }

static inline void* What(TP* s, int st) { return s->sw->items[st].what; }
extern "C" void cSkaTransPlayback_UpdateWhatToPlay(TP* self, const Blend* trans, float duration)
{
    void* play0; void* play1;
    float tn = MinF(1.0f, self->timer / duration);
    int listSize = trans->n;
    play0 = What(self, self->cur);
    play1 = What(self, self->nxt);
    It end = End(trans);
    It prev = end;
    It next = listSize > 0 ? It(trans->first) : end;
    float prevEnd = 0.0f;
    for (int i = 0; i < listSize + 1; i++) {
        if (i == listSize) next = It(end.m);
        bool notEnd = next != end;
        float nextStart = notEnd ? next->start : 1.0f;
        if (tn <= nextStart) {
            if (tn <= prevEnd) {
                self->w0 = (prev == end) ? play0 : (play0 = prev->what);
                self->w1 = self->w0;
                self->interp = 1.0f;
                self->needInterp = 0;
                return;
            } else {
                self->w0 = (prev == end) ? play0 : (play0 = prev->what);
                self->w1 = (next == end) ? play1 : (play1 = next->what);
                if (!trans->sinus) {
                    self->interp = Clamp01((tn - prevEnd) / (nextStart - prevEnd));
                } else {
                    asm { lui v1, 0x3F80 }
                    float x2;
                    float x = (tn - prevEnd) / (nextStart - prevEnd);
                    x2 = x * x;
                    x *= x2;
                    float c2 = 2.0f;
                    float c3 = 3.0f;
                    c3 *= x2;
                    c2 *= x;
                    float v = c3 - c2;
                    self->interp = Clamp01W(v);
                }
                self->needInterp = 1;
            }
            return;
        }
        prev = next;
        prevEnd = notEnd ? next->end : 1.0f;
        next.Inc();
    }
}
static inline void merge_flush_func_003B0280(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B0280 */

/* merge_units: begin func_003B0540 */
#pragma push /* merge_units */
typedef struct { char pad0[0x20]; int idx; char vec[4]; } TSel;
typedef struct { char pad0[0x10]; float from; float to; int chan; unsigned char sync; char pad1D[3]; int next; } TElem;
typedef struct { int n; float dt[1]; } TCtx;
typedef struct {
    TSel* sel; TElem* elem; unsigned char b8; unsigned char rev; char padA[2];
    int cur; int nxt; float t;
} TTrans;

#if 0 /* merge_units */
void* cArray_cSkaSwitchItem_opIndex(void* v, int i);
#endif /* merge_units */
#define cArray_cSkaSwitchItem_opIndex(a0, a1) ((void *)cArray_cSkaSwitchItem_opIndex((void *)(a0), (a1))) /* merge_units */

TElem* cSkaSwitchItem_GetTrans(void* t, int i);
float cSkaParams_GetSliderValue(TCtx* c, int i);
void* cSkaParams_GetSwitchValue(TCtx* c, int i);
#if 0 /* merge_units */
int cSkaSwitchValue_CurrGoalState(void* p);
#endif /* merge_units */
#define cSkaSwitchValue_CurrGoalState(a0) (cSkaSwitchValue_CurrGoalState((void *)(a0))) /* merge_units */

#if 0 /* merge_units */
void cSkaTransPlayback_UpdateWhatToPlay(TTrans* t, TElem* e, float w);
#endif /* merge_units */
#define cSkaTransPlayback_UpdateWhatToPlay(a0, a1, a2) (cSkaTransPlayback_UpdateWhatToPlay((void *)(a0), (void *)(a1), (a2))) /* merge_units */


/* Last frame delta: ctx->dt[n-1]; the byte-offset form keeps retail's addiu -1 / lwc1 4(..) */
#define DT(c) (*(float*)((char*)(c) + 4 + ((c)->n - 1) * 4))
int cSkaTransPlayback_NextFrame(TTrans* self, TCtx* ctx)
{
    TElem* e;
    int more;
    float w;
    do {
        e = cSkaSwitchItem_GetTrans(cArray_cSkaSwitchItem_opIndex(&self->sel->vec, self->cur), self->nxt);
        more = e->next != -1;
        if (more) self->nxt = e->next;
    } while (more);
    self->elem = e;
    if (e->chan == -1) {
        w = e->from;
    } else {
        float r = cSkaParams_GetSliderValue(ctx, e->chan); w = e->from + r * (e->to - e->from);
    }
    if (w != 0.0f) {
        int target = cSkaSwitchValue_CurrGoalState(cSkaParams_GetSwitchValue(ctx, self->sel->idx));
        unsigned char done = 0;
        if (e->sync) {
            if (self->rev == 0) {
                if (target == self->cur) self->rev = 1;
            } else if (target == self->nxt) {
                self->rev = 0;
            }
        }
        if (self->rev == 0) {
            self->t += DT(ctx);
            if (!(self->t < w)) {
                self->cur = self->nxt;
                self->nxt = target;
                self->t = 0.0f;
                if (self->cur == target) done = 1;
            }
        } else {
            self->t -= DT(ctx);
            if (self->t <= 0.0f) {
                self->rev = 0;
                self->nxt = target;
                self->t = 0.0f;
                if (self->cur == target) done = 1;
            }
        }
        if (!done) {
            cSkaTransPlayback_UpdateWhatToPlay(self, e, w);
            return 0;
        }
    }
    return 1;
}
#undef cArray_cSkaSwitchItem_opIndex /* merge_units */
#undef cSkaSwitchValue_CurrGoalState /* merge_units */
#undef cSkaTransPlayback_UpdateWhatToPlay /* merge_units */
static inline void merge_flush_func_003B0540(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003B0540 */
