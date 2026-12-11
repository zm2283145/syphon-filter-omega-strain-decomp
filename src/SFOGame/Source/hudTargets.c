/*
 * SFOGame/Source/hudTargets: 9 files, 00272AC0-00273540
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00272AC0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"
#include "loose01_types.h"

int cHudTargetManager_GetObjectiveTarget(Unk272AC0* self) {
    return self->unk3C;
}
static inline void merge_flush_func_00272AC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00272AC0 */

/* merge_units: begin func_00272AD0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
extern "C" {
extern char D_004A8F60[];
extern char D_004E0360[];
extern int D_004FFD78;
extern int D_004FFD80;
extern char D_004FFD90[];
extern char D_004FFDA0[];
#if 0 /* merge_units */
void* cMemMan_Allocate(int pool, int size, char* file, int line);
#endif /* merge_units */
int cMemMan_Allocate(...); /* merge_units */
#define cMemMan_Allocate(a0, a1, a2, a3) ((void *)cMemMan_Allocate((int)(a0), (int)(a1), (char *)(a2), (int)(a3))) /* merge_units */


#if 0 /* merge_units */
void cIE_GOBJ_AnimateOff(void* p);
#endif /* merge_units */
int cIE_GOBJ_AnimateOff(...); /* merge_units */
#define cIE_GOBJ_AnimateOff(a0) ((void)cIE_GOBJ_AnimateOff((void *)(a0))) /* merge_units */


int cInterfaceModel_CreateInstance(int id);
void* cIE_GOBJ_ctor(void* self, int a1, void* a2);
#if 0 /* merge_units */
void cInterfaceElement_SetFilterColor(int a, char* b);
#endif /* merge_units */
int cInterfaceElement_SetFilterColor(...); /* merge_units */
#define cInterfaceElement_SetFilterColor(a0, a1) ((void)cInterfaceElement_SetFilterColor((int)(a0), (char *)(a1))) /* merge_units */


}
struct U_2AD0 { char pad[0x60]; int f60; };
struct T_2AD0 { void* vt; U_2AD0* u; void* obj; };
struct S_2AD0 { char pad[0x3C]; T_2AD0* cur; };

#pragma push
#pragma opt_propagation off
extern "C" void cHudTargetManager_SetObjectiveTarget(S_2AD0* s, T_2AD0* t)
{
    void* o;
    if (s->cur != t) {
        if (s->cur) {
            cIE_GOBJ_AnimateOff(s->cur->obj);
            {
                AllocGuard g;
                o = cMemMan_Allocate(0, 0x90, D_004A8F60, 0x273);
            }
            if (o) {
                T_2AD0* c = s->cur;
                cIE_GOBJ_ctor(o, cInterfaceModel_CreateInstance(D_004FFD78), c);
                *(char**)o = D_004E0360;
            }
            s->cur->obj = o;
            cInterfaceElement_SetFilterColor(s->cur->u->f60, D_004FFDA0);
        }
        if (t) {
            cIE_GOBJ_AnimateOff(t->obj);
            {
                AllocGuard g;
                o = cMemMan_Allocate(0, 0x90, D_004A8F60, 0x284);
            }
            if (o) {
                cIE_GOBJ_ctor(o, cInterfaceModel_CreateInstance(D_004FFD80), t);
                *(char**)o = D_004E0360;
            }
            t->obj = o;
            cInterfaceElement_SetFilterColor(t->u->f60, D_004FFD90);
        }
        s->cur = t;
    }
}
#pragma pop
#undef cMemMan_Allocate /* merge_units */
#undef cIE_GOBJ_AnimateOff /* merge_units */
#undef cInterfaceElement_SetFilterColor /* merge_units */
static inline void merge_flush_func_00272AD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00272AD0 */

/* merge_units: begin func_00272CC0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit: hudTargets.cc. Functions are named by address
 * until real names are known.
 */

#include "hudTargets_types.h"

const float D_0048B310[2] = { 1.25f, 0.0f };

float cHudTargetManager_GetDangerMag(void) {
    return (*(float*)D_0048B310);
}
static inline void merge_flush_func_00272CC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00272CC0 */

/* merge_units: begin func_00272CD0 */
#pragma push /* merge_units */
typedef struct Node2CD0 { int pad[3]; int key; } Node2CD0;
typedef struct Obj2CD0 { char pad[0x34]; Node2CD0* node; int key; } Obj2CD0;
Node2CD0* cHudTargetManager_GetWaypoint(Obj2CD0* o) {
    Node2CD0* n = o->node;
    unsigned char ok = 1;
    int z = (n != 0) ^ 1;
    if (!z && n->key != o->key) ok = 0;
    return ok ? n : 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00272CD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00272CD0 */

/* merge_units: begin func_00272D10 */
#pragma push /* merge_units */
void cHudTargetManager_SetWaypoint(int a0, int a1) {
    int loc[1];
    int v1;
    int cond;

    cond = a1 == 0;
    *(int*)((char*)a0 + 52) = a1;
    if (cond) goto L00272D28;
    v1 = a1 + 12;
    goto L00272D38;
L00272D28:;
    v1 = 0 + -1;
    *(int*)(char*)loc = v1;
    v1 = (int)loc;
L00272D38:;
    v1 = *(int*)(char*)v1;
    *(int*)((char*)a0 + 56) = v1;
    goto ret;
ret:;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00272D10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00272D10 */

/* merge_units: begin func_00272D50 */
#pragma push /* merge_units */
// cHudTargetManager::Remove(const cObjectId&, bool) (hudTargets.cc)
#pragma cplusplus on
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
#pragma inline_depth(8)


struct MRec;
struct LNode { LNode* x0; LNode* next; MRec* data; };
union It { LNode* p; float f; };

extern "C" {
int cMemMan_Deallocate(...);
void* String_Dtor(void* self, short deleteFlag);
int std_list_deleter_voidPtr_erase_listdeleter(...);
int std_list_deleter_voidPtr_generic_iterator_ctor_listdeleterR(...);
#if 0 /* merge_units */
int cLListIterator_cHudTargetInfoPtr_ctor_cLListIteratorR(...);
#endif /* merge_units */
Word* cLListIterator_cHudTargetInfoPtr_ctor_cLListIteratorR(Word* dst, Word* src); /* merge_units */
#define cLListIterator_cHudTargetInfoPtr_ctor_cLListIteratorR(a0, a1) ((int)cLListIterator_cHudTargetInfoPtr_ctor_cLListIteratorR((Word *)(a0), (Word *)(a1))) /* merge_units */


#if 0 /* merge_units */
int opNe_cLListIteratorR_cLListIteratorR_5(...);
#endif /* merge_units */
int opNe_cLListIteratorR_cLListIteratorR_5(ListPos* a, ListPos* b); /* merge_units */
#define opNe_cLListIteratorR_cLListIteratorR_5(a0, a1) (opNe_cLListIteratorR_cLListIteratorR_5((ListPos *)(a0), (ListPos *)(a1))) /* merge_units */


#if 0 /* merge_units */
int cLList_cHudTargetInfoPtr_End(...);
#endif /* merge_units */
int cLList_cHudTargetInfoPtr_End(Iter* out, Tree* t); /* merge_units */
#define cLList_cHudTargetInfoPtr_End(a0, a1) (cLList_cHudTargetInfoPtr_End((Iter *)(a0), (Tree *)(a1))) /* merge_units */


#if 0 /* merge_units */
int cLListIterator_cHudTargetInfoPtr_opInc(...);
#endif /* merge_units */
ListPos* cLListIterator_cHudTargetInfoPtr_opInc(ListPos* it); /* merge_units */
#define cLListIterator_cHudTargetInfoPtr_opInc(a0) ((int)cLListIterator_cHudTargetInfoPtr_opInc((ListPos *)(a0))) /* merge_units */


#if 0 /* merge_units */
int* cLListIterator_cHudTargetInfoPtr_opMul(...);
#endif /* merge_units */
int* cLListIterator_cHudTargetInfoPtr_opMul(ListPos* it); /* merge_units */
#define cLListIterator_cHudTargetInfoPtr_opMul(a0) (cLListIterator_cHudTargetInfoPtr_opMul((ListPos *)(a0))) /* merge_units */


#if 0 /* merge_units */
int cLListIterator_cHudTargetInfoPtr_opAssign(...);
#endif /* merge_units */
float* cLListIterator_cHudTargetInfoPtr_opAssign(float* dst, float* src); /* merge_units */
#define cLListIterator_cHudTargetInfoPtr_opAssign(a0, a1) ((int)cLListIterator_cHudTargetInfoPtr_opAssign((float *)(a0), (float *)(a1))) /* merge_units */


#if 0 /* merge_units */
int cLList_cHudTargetInfoPtr_Begin(...);
#endif /* merge_units */
int cLList_cHudTargetInfoPtr_Begin(Iter* out, PtrVec* v); /* merge_units */
#define cLList_cHudTargetInfoPtr_Begin(a0, a1) (cLList_cHudTargetInfoPtr_Begin((Iter *)(a0), (PtrVec *)(a1))) /* merge_units */


#if 0 /* merge_units */
int cLListIterator_cHudTargetInfoPtr_ctor_void(...);
#endif /* merge_units */
void* cLListIterator_cHudTargetInfoPtr_ctor_void(void* self); /* merge_units */
#define cLListIterator_cHudTargetInfoPtr_ctor_void(a0) ((int)cLListIterator_cHudTargetInfoPtr_ctor_void((void *)(a0))) /* merge_units */


#if 0 /* merge_units */
int cLListIterator_cHudTargetsObserverPtr_ctor(...);
#endif /* merge_units */
Word* cLListIterator_cHudTargetsObserverPtr_ctor(Word* dst, Word* src); /* merge_units */
#define cLListIterator_cHudTargetsObserverPtr_ctor(a0, a1) ((int)cLListIterator_cHudTargetsObserverPtr_ctor((Word *)(a0), (Word *)(a1))) /* merge_units */


#if 0 /* merge_units */
int std_list_cHudTargetsObserverPtr_end(...);
#endif /* merge_units */
int std_list_cHudTargetsObserverPtr_end(Iter* out, Tree* t); /* merge_units */
#define std_list_cHudTargetsObserverPtr_end(a0, a1) (std_list_cHudTargetsObserverPtr_end((Iter *)(a0), (Tree *)(a1))) /* merge_units */


#if 0 /* merge_units */
int std_list_cHudTargetsObserverPtr_generic_iterator_ctor(...);
#endif /* merge_units */
Word* std_list_cHudTargetsObserverPtr_generic_iterator_ctor(Word* dst, Word* src); /* merge_units */
#define std_list_cHudTargetsObserverPtr_generic_iterator_ctor(a0, a1) ((int)std_list_cHudTargetsObserverPtr_generic_iterator_ctor((Word *)(a0), (Word *)(a1))) /* merge_units */


#if 0 /* merge_units */
int std_list_cHudTargetInfoPtr_end_void_2(...);
#endif /* merge_units */
int std_list_cHudTargetInfoPtr_end_void_2(Iter* out, Tree* t); /* merge_units */
#define std_list_cHudTargetInfoPtr_end_void_2(a0, a1) (std_list_cHudTargetInfoPtr_end_void_2((Iter *)(a0), (Tree *)(a1))) /* merge_units */


#if 0 /* merge_units */
int cLListIterator_cHudTargetInfoPtr_ctor_listR(...);
#endif /* merge_units */
Word* cLListIterator_cHudTargetInfoPtr_ctor_listR(Word* dst, Word* src); /* merge_units */
#define cLListIterator_cHudTargetInfoPtr_ctor_listR(a0, a1) ((int)cLListIterator_cHudTargetInfoPtr_ctor_listR((Word *)(a0), (Word *)(a1))) /* merge_units */


#if 0 /* merge_units */
int std_list_cHudTargetInfoPtr_begin_void_2(...);
#endif /* merge_units */
int std_list_cHudTargetInfoPtr_begin_void_2(Iter* out, PtrVec* v); /* merge_units */
#define std_list_cHudTargetInfoPtr_begin_void_2(a0, a1) (std_list_cHudTargetInfoPtr_begin_void_2((Iter *)(a0), (PtrVec *)(a1))) /* merge_units */


int std_list_deleter_voidPtr_begin_void(...);
int cIE_GOBJ_AnimateOff(...);
#if 0 /* merge_units */
extern char D_004A8F60;
#endif /* merge_units */
extern char D_004A8F60 []; /* merge_units */
#define D_004A8F60 (*(char*)&D_004A8F60) /* merge_units */


extern unsigned char D_0048B308;
}

struct MRec { int id; char* icon0; char* icon1; int pad0C; int kind; };
class OObj { public: int x; virtual void v0(); virtual void v1(); virtual void OnRemove(MRec* r); };
static inline bool IsMapKind(MRec* r) { return r->kind == 1 || r->kind == 2; }
static inline void beg0_(It* o, char* l) { It r; std_list_cHudTargetInfoPtr_begin_void_2(&r, l); cLListIterator_cHudTargetInfoPtr_ctor_listR(o, &r); }
static inline void end0_(It* o, char* l) { It r; std_list_cHudTargetInfoPtr_end_void_2(&r, l); cLListIterator_cHudTargetInfoPtr_ctor_listR(o, &r); }
static inline void end1_(It* o, char* l) { It r; std_list_cHudTargetsObserverPtr_end(&r, l); cLListIterator_cHudTargetsObserverPtr_ctor(o, &r); }
static inline void beg2_(It* o, char* l) { It r; std_list_deleter_voidPtr_begin_void(&r, l); std_list_cHudTargetsObserverPtr_generic_iterator_ctor(o, &r); }
static inline bool ne(It* a, It* b) { return a->p != b->p; }
static inline void adv(It* a) { a->p = a->p->next; }
static inline MRec* deref(It* a) { return a->p->data; }
static inline void SDtor(char* s) { if (s) String_Dtor(s, 0); }

static inline void Find2_(It* out, char* l, MRec** key) {
    It i;
    It t;
    It e3;
    cLListIterator_cHudTargetInfoPtr_ctor_void(&i);
    cLList_cHudTargetInfoPtr_Begin(&t, l);
    cLListIterator_cHudTargetInfoPtr_opAssign(&i, &t);
    while (cLList_cHudTargetInfoPtr_End(&e3, l), opNe_cLListIteratorR_cLListIteratorR_5(&i, &e3)) {
        int* p = cLListIterator_cHudTargetInfoPtr_opMul(&i); if (*p == (int)*key) break;
        cLListIterator_cHudTargetInfoPtr_opInc(&i);
    }
    cLListIterator_cHudTargetInfoPtr_ctor_cLListIteratorR(out, &i);
}

static inline void beg0(It* o, char* l) { beg0_(o, l); }
static inline void end0(It* o, char* l) { end0_(o, l); }
static inline void end1(It* o, char* l) { end1_(o, l); }
static inline void beg2(It* o, char* l) { beg2_(o, l); }
static inline void Find2(It* out, char* l, MRec** key) { Find2_(out, l, key); }
static inline void Erase(char* l, It* a) { It d; It c; std_list_deleter_voidPtr_generic_iterator_ctor_listdeleterR(&c, a); std_list_deleter_voidPtr_erase_listdeleter(&d, l, &c); }
extern "C" int cHudTargetManager_Remove(char* mgr, int* id, unsigned char send) {
    It it;
    It found;
    It b;
    It e;
    It e1;
    It e2;
    It e4;
    It b2;
    It a2;
    beg0(&b, mgr + 0xC);
    it = b;
    while ((end0(&e, mgr + 0xC), ne(&it, &e))) {
        MRec* r = deref(&it);
        if (r->id == *id && IsMapKind(r) == send) break;
        adv(&it);
    }
    end0(&e1, mgr + 0xC);
    if (ne(&it, &e1)) {
        beg2(&b2, mgr);
        char* n = (char*)b2.p;
        for (; (end1(&e2, mgr), n != (char*)e2.p); n = F_(n, 4, char*)) {
            OObj* o = F_(n, 8, OObj*);
            o->OnRemove(deref(&it));
        }
        if (deref(&it) == *(MRec**)(mgr + 0x3C)) *(MRec**)(mgr + 0x3C) = 0;
        Find2(&found, mgr + 0x24, &it.p->data);
        end0(&e4, mgr + 0x24);
        if (ne(&found, &e4)) {
            a2.p = found.p;
            Erase(mgr + 0x24, &a2);
        }
        {
            MRec* rec = deref(&it);
            AllocGuard g;
            if (rec) {
                if (D_0048B308) {
                    cIE_GOBJ_AnimateOff(rec->icon1);
                    cIE_GOBJ_AnimateOff(rec->icon0);
                }
                SDtor((char*)rec + 0x28);
                SDtor((char*)rec + 0x1C);
            }
            cMemMan_Deallocate(0, rec, &D_004A8F60, 0x24A);
        }
        {
        It a1;
        a1.p = it.p;
        Erase(mgr + 0xC, &a1);
        }
        return 1;
    }
    return 0;
}
#undef cLListIterator_cHudTargetInfoPtr_ctor_cLListIteratorR /* merge_units */
#undef opNe_cLListIteratorR_cLListIteratorR_5 /* merge_units */
#undef cLList_cHudTargetInfoPtr_End /* merge_units */
#undef cLListIterator_cHudTargetInfoPtr_opInc /* merge_units */
#undef cLListIterator_cHudTargetInfoPtr_opMul /* merge_units */
#undef cLListIterator_cHudTargetInfoPtr_opAssign /* merge_units */
#undef cLList_cHudTargetInfoPtr_Begin /* merge_units */
#undef cLListIterator_cHudTargetInfoPtr_ctor_void /* merge_units */
#undef cLListIterator_cHudTargetsObserverPtr_ctor /* merge_units */
#undef std_list_cHudTargetsObserverPtr_end /* merge_units */
#undef std_list_cHudTargetsObserverPtr_generic_iterator_ctor /* merge_units */
#undef std_list_cHudTargetInfoPtr_end_void_2 /* merge_units */
#undef cLListIterator_cHudTargetInfoPtr_ctor_listR /* merge_units */
#undef std_list_cHudTargetInfoPtr_begin_void_2 /* merge_units */
#undef D_004A8F60 /* merge_units */
static inline void merge_flush_func_00272D50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00272D50 */

/* merge_units: begin func_00273100 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern int cHudTargetManager_Remove(ObjMarkerMgr* mgr, int* id, int send);
#endif /* merge_units */
#define cHudTargetManager_Remove(a0, a1, a2) (cHudTargetManager_Remove((char *)(a0), (a1), (unsigned char)(a2))) /* merge_units */



Word* cLListIterator_cHudTargetInfoPtr_ctor_cLListIteratorR(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}

/* List iterator inequality. */
int opNe_cLListIteratorR_cLListIteratorR_5(ListPos* a, ListPos* b) {
    return a->node != b->node;
}

int cLList_cHudTargetInfoPtr_End(Iter* out, Tree* t) {
    out->p = &t->header;
}

/* List iterator ++. */
ListPos* cLListIterator_cHudTargetInfoPtr_opInc(ListPos* it) {
    it->node = it->node->next;
    return it;
}

/* List iterator dereference. */
int* cLListIterator_cHudTargetInfoPtr_opMul(ListPos* it) {
    return &it->node->value;
}

float* cLListIterator_cHudTargetInfoPtr_opAssign(float* dst, float* src) {
    *dst = *src;
    return dst;
}

int cLList_cHudTargetInfoPtr_Begin(Iter* out, PtrVec* v) {
    out->p = v->data;
}

void* cLListIterator_cHudTargetInfoPtr_ctor_void(void* self) {
    return self;
}

Word* cLListIterator_cHudTargetsObserverPtr_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}

int std_list_cHudTargetsObserverPtr_end(Iter* out, Tree* t) {
    out->p = &t->header;
}

Word* std_list_cHudTargetsObserverPtr_generic_iterator_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}

int std_list_cHudTargetInfoPtr_end_void_2(Iter* out, Tree* t) {
    out->p = &t->header;
}

Word* cLListIterator_cHudTargetInfoPtr_ctor_listR(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}

int std_list_cHudTargetInfoPtr_begin_void_2(Iter* out, PtrVec* v) {
    out->p = v->data;
}

/* Removes the marker for object id (map marker kinds). */
int cHudTargetManager_RemoveObjective(ObjMarkerMgr* mgr, int* id) {
    return cHudTargetManager_Remove(mgr, id, 1);
}
#undef cHudTargetManager_Remove /* merge_units */
static inline void merge_flush_func_00273100(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00273100 */

/* merge_units: begin func_00273210 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma mpwc_relax on

union It8 { char* p; long long ll; };
union It_00273210 { char* p; float f; };
struct Str { char* p; int a, b; };

class Obs {
public:
    virtual void v0();
    virtual void v1();
    virtual void OnAdd(char* rec);
};

extern "C" {
int cMemMan_Allocate(...);
#if 0 /* merge_units */
int cLListIterator_cHudTargetsObserverPtr_ctor(...);
#endif /* merge_units */
#define cLListIterator_cHudTargetsObserverPtr_ctor(a0, a1) ((int)cLListIterator_cHudTargetsObserverPtr_ctor((Word *)(a0), (Word *)(a1))) /* merge_units */



#if 0 /* merge_units */
int std_list_cHudTargetsObserverPtr_end(...);
#endif /* merge_units */
#define std_list_cHudTargetsObserverPtr_end(a0, a1) (std_list_cHudTargetsObserverPtr_end((Iter *)(a0), (Tree *)(a1))) /* merge_units */



#if 0 /* merge_units */
int std_list_cHudTargetsObserverPtr_generic_iterator_ctor(...);
#endif /* merge_units */
#define std_list_cHudTargetsObserverPtr_generic_iterator_ctor(a0, a1) ((int)std_list_cHudTargetsObserverPtr_generic_iterator_ctor((Word *)(a0), (Word *)(a1))) /* merge_units */



#if 0 /* merge_units */
int std_list_cHudTargetInfoPtr_end_void_2(...);
#endif /* merge_units */
#define std_list_cHudTargetInfoPtr_end_void_2(a0, a1) (std_list_cHudTargetInfoPtr_end_void_2((Iter *)(a0), (Tree *)(a1))) /* merge_units */



#if 0 /* merge_units */
int cLListIterator_cHudTargetInfoPtr_ctor_listR(...);
#endif /* merge_units */
#define cLListIterator_cHudTargetInfoPtr_ctor_listR(a0, a1) ((int)cLListIterator_cHudTargetInfoPtr_ctor_listR((Word *)(a0), (Word *)(a1))) /* merge_units */



#if 0 /* merge_units */
int std_list_cHudTargetInfoPtr_begin_void_2(...);
#endif /* merge_units */
#define std_list_cHudTargetInfoPtr_begin_void_2(a0, a1) (std_list_cHudTargetInfoPtr_begin_void_2((Iter *)(a0), (PtrVec *)(a1))) /* merge_units */


int std_basic_string_char_char_traits_char_assign_basicstringR(...);
int cInterfaceElement_SetFilterColor(...);
int std_basic_string_char_char_traits_char_ctor_charP(...);
int cHudTargetInfo_SetModel(...);
char* cHudTargetInfo_ctor(...);
#if 0 /* merge_units */
int std_list_cHudTargetInfoPtr_push_back(...);
#endif /* merge_units */
ListPos* std_list_cHudTargetInfoPtr_push_back(MarkerList* list, int value); /* merge_units */
#define std_list_cHudTargetInfoPtr_push_back(a0, a1) ((int)std_list_cHudTargetInfoPtr_push_back((MarkerList *)(a0), (int)(a1))) /* merge_units */

#if 0 /* merge_units */
extern char D_004A8F60;
#endif /* merge_units */
#define D_004A8F60 (*(char*)&D_004A8F60) /* merge_units */


extern char D_004A8F70;
#if 0 /* merge_units */
extern char D_004FFDA0;
#endif /* merge_units */
extern char D_004FFDA0 []; /* merge_units */
#define D_004FFDA0 (*(char*)&D_004FFDA0) /* merge_units */


}

struct Hnd { char* obj; int id; };
struct MRec_00273210 { int id; char* icon0; char* icon1; int pad0C; int kind; Hnd h; };
class OObj_00273210 { public: int x; virtual void v0(); virtual void OnAdd(MRec_00273210* r); };
static inline void HSet(Hnd* h, char* o, int& def) { int* p; h->obj = o; if (o) p = (int*)(o + 0xC); else { def = -1; p = &def; } h->id = *p; }
static inline bool IsMapKind_00273210(MRec_00273210* r) { return r->kind == 1 || r->kind == 2; }
static inline void beg0_00273210(It_00273210* o, char* l) { It_00273210 r; std_list_cHudTargetInfoPtr_begin_void_2(&r, l); cLListIterator_cHudTargetInfoPtr_ctor_listR(o, &r); }
static inline void end0_00273210(It_00273210* o, char* l) { It_00273210 r; std_list_cHudTargetInfoPtr_end_void_2(&r, l); cLListIterator_cHudTargetInfoPtr_ctor_listR(o, &r); }
static inline void end1_00273210(It_00273210* o, char* l) { It_00273210 r; std_list_cHudTargetsObserverPtr_end(&r, l); cLListIterator_cHudTargetsObserverPtr_ctor(o, &r); }
static inline void beg2_00273210(It_00273210* o, char* l) { It_00273210 r; std_list_deleter_voidPtr_begin_void(&r, l); std_list_cHudTargetsObserverPtr_generic_iterator_ctor(o, &r); }
static inline bool ne_00273210(It_00273210* a, It_00273210* b) { return a->p != b->p; }
static inline void adv_00273210(It_00273210* a) { a->p = F_(a->p, 4, char*); }
static inline MRec_00273210* deref_00273210(It_00273210* a) { return F_(a->p, 8, MRec_00273210*); }

extern "C" int cHudTargetManager_AddObjective_cObjectIdR_cObjectiveP_charP(char* mgr, int* id, char* obj, char* text) {
    It_00273210 it;
    MRec_00273210* rec;
    It_00273210 b;
    It_00273210 e;
    It_00273210 e1;
    It_00273210 e2;
    beg0_00273210(&b, mgr + 0xC);
    it = b;
    while ((end0_00273210(&e, mgr + 0xC), ne_00273210(&it, &e))) {
        MRec_00273210* r = deref_00273210(&it);
        if (r->id == *id && IsMapKind_00273210(r)) break;
        adv_00273210(&it);
    }
    end0_00273210(&e1, mgr + 0xC);
    if (!ne_00273210(&it, &e1)) {
        {
            MRec_00273210* p;
            {
                AllocGuard g;
                p = (MRec_00273210*)cMemMan_Allocate(0, 0x34, &D_004A8F60, 0x216);
            }
            if (p != NULL) p = (MRec_00273210*)cHudTargetInfo_ctor(p);
            rec = p;
        }
        It_00273210 b2;
        rec->id = *id;
        {
            int def;
            HSet(&rec->h, obj, def);
        }
        rec->kind = 1;
        cHudTargetInfo_SetModel(rec, 0);
        {
            MRec_00273210* r = rec;
            cInterfaceElement_SetFilterColor(F_(r->icon1, 0x60, int), &D_004FFDA0);
            cInterfaceElement_SetFilterColor(F_(r->icon0, 0x60, int), &D_004FFDA0);
        }
        {
            Str s;
            Str* ps = &s;
            std_basic_string_char_char_traits_char_ctor_charP(ps, text ? text : (text = &D_004A8F70));
            std_basic_string_char_char_traits_char_assign_basicstringR((char*)rec + 0x28, &s);
            String_Dtor(&s, 0);
        }
        {
            beg2_00273210(&b2, mgr);
            char* n = b2.p;
            for (; (end1_00273210(&e2, mgr), n != e2.p); n = F_(n, 4, char*)) {
                OObj_00273210* o = F_(n, 8, OObj_00273210*);
                o->OnAdd(rec);
            }
        }
        std_list_cHudTargetInfoPtr_push_back(mgr + 0xC, &rec);
        return 1;
    }
    return 0;
}
#undef cLListIterator_cHudTargetsObserverPtr_ctor /* merge_units */
#undef std_list_cHudTargetsObserverPtr_end /* merge_units */
#undef std_list_cHudTargetsObserverPtr_generic_iterator_ctor /* merge_units */
#undef std_list_cHudTargetInfoPtr_end_void_2 /* merge_units */
#undef cLListIterator_cHudTargetInfoPtr_ctor_listR /* merge_units */
#undef std_list_cHudTargetInfoPtr_begin_void_2 /* merge_units */
#undef std_list_cHudTargetInfoPtr_push_back /* merge_units */
#undef D_004A8F60 /* merge_units */
#undef D_004FFDA0 /* merge_units */
static inline void merge_flush_func_00273210(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00273210 */

/* merge_units: begin func_00273540 */
#pragma push /* merge_units */
extern ListPos* std_list_deleter_voidPtr_insert(ListPos* result, void* list, ListPos* pos, int value);

/* push_back on a marker list whose sentinel node is at +4. */
ListPos* std_list_cHudTargetInfoPtr_push_back(MarkerList* list, int value) {
    ListPos result;
    ListPos end;

    end.node = (HudListNode*)&list->unk04;
    return std_list_deleter_voidPtr_insert(&result, list, &end, value);
}
static inline void merge_flush_func_00273540(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00273540 */
