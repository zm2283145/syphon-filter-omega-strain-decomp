/*
 * SFOGame/Source/hudTargets: 34 files, 00272AC0-00273570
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
namespace mu_func_00272AD0 { extern "C" void* cMemMan_Allocate(int pool, int size, char* file, int line); } /* merge_units */
#define cMemMan_Allocate mu_func_00272AD0::cMemMan_Allocate /* merge_units */



#if 0 /* merge_units */
void cIE_GOBJ_AnimateOff(void* p);
#endif /* merge_units */
int cIE_GOBJ_AnimateOff(...); /* merge_units */
namespace mu_func_00272AD0 { extern "C" void cIE_GOBJ_AnimateOff(void* p); } /* merge_units */
#define cIE_GOBJ_AnimateOff mu_func_00272AD0::cIE_GOBJ_AnimateOff /* merge_units */



int cInterfaceModel_CreateInstance(int id);
void* cIE_GOBJ_ctor(void* self, int a1, void* a2);
#if 0 /* merge_units */
void cInterfaceElement_SetFilterColor(int a, char* b);
#endif /* merge_units */
int cInterfaceElement_SetFilterColor(...); /* merge_units */
namespace mu_func_00272AD0 { extern "C" void cInterfaceElement_SetFilterColor(int a, char* b); } /* merge_units */
#define cInterfaceElement_SetFilterColor mu_func_00272AD0::cInterfaceElement_SetFilterColor /* merge_units */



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
namespace mu_func_00272D50 { extern "C" int cLListIterator_cHudTargetInfoPtr_ctor_cLListIteratorR(...); } /* merge_units */
#define cLListIterator_cHudTargetInfoPtr_ctor_cLListIteratorR mu_func_00272D50::cLListIterator_cHudTargetInfoPtr_ctor_cLListIteratorR /* merge_units */



#if 0 /* merge_units */
int opNe_cLListIteratorR_cLListIteratorR_5(...);
#endif /* merge_units */
int opNe_cLListIteratorR_cLListIteratorR_5(ListPos* a, ListPos* b); /* merge_units */
namespace mu_func_00272D50 { extern "C" int opNe_cLListIteratorR_cLListIteratorR_5(...); } /* merge_units */
#define opNe_cLListIteratorR_cLListIteratorR_5 mu_func_00272D50::opNe_cLListIteratorR_cLListIteratorR_5 /* merge_units */



#if 0 /* merge_units */
int cLList_cHudTargetInfoPtr_End(...);
#endif /* merge_units */
int cLList_cHudTargetInfoPtr_End(Iter* out, Tree* t); /* merge_units */
namespace mu_func_00272D50 { extern "C" int cLList_cHudTargetInfoPtr_End(...); } /* merge_units */
#define cLList_cHudTargetInfoPtr_End mu_func_00272D50::cLList_cHudTargetInfoPtr_End /* merge_units */



#if 0 /* merge_units */
int cLListIterator_cHudTargetInfoPtr_opInc(...);
#endif /* merge_units */
ListPos* cLListIterator_cHudTargetInfoPtr_opInc(ListPos* it); /* merge_units */
namespace mu_func_00272D50 { extern "C" int cLListIterator_cHudTargetInfoPtr_opInc(...); } /* merge_units */
#define cLListIterator_cHudTargetInfoPtr_opInc mu_func_00272D50::cLListIterator_cHudTargetInfoPtr_opInc /* merge_units */



#if 0 /* merge_units */
int* cLListIterator_cHudTargetInfoPtr_opMul(...);
#endif /* merge_units */
int* cLListIterator_cHudTargetInfoPtr_opMul(ListPos* it); /* merge_units */
namespace mu_func_00272D50 { extern "C" int* cLListIterator_cHudTargetInfoPtr_opMul(...); } /* merge_units */
#define cLListIterator_cHudTargetInfoPtr_opMul mu_func_00272D50::cLListIterator_cHudTargetInfoPtr_opMul /* merge_units */



#if 0 /* merge_units */
int cLListIterator_cHudTargetInfoPtr_opAssign(...);
#endif /* merge_units */
float* cLListIterator_cHudTargetInfoPtr_opAssign(float* dst, float* src); /* merge_units */
namespace mu_func_00272D50 { extern "C" int cLListIterator_cHudTargetInfoPtr_opAssign(...); } /* merge_units */
#define cLListIterator_cHudTargetInfoPtr_opAssign mu_func_00272D50::cLListIterator_cHudTargetInfoPtr_opAssign /* merge_units */



#if 0 /* merge_units */
int cLList_cHudTargetInfoPtr_Begin(...);
#endif /* merge_units */
int cLList_cHudTargetInfoPtr_Begin(Iter* out, PtrVec* v); /* merge_units */
namespace mu_func_00272D50 { extern "C" int cLList_cHudTargetInfoPtr_Begin(...); } /* merge_units */
#define cLList_cHudTargetInfoPtr_Begin mu_func_00272D50::cLList_cHudTargetInfoPtr_Begin /* merge_units */



#if 0 /* merge_units */
int cLListIterator_cHudTargetInfoPtr_ctor_void(...);
#endif /* merge_units */
void* cLListIterator_cHudTargetInfoPtr_ctor_void(void* self); /* merge_units */
namespace mu_func_00272D50 { extern "C" int cLListIterator_cHudTargetInfoPtr_ctor_void(...); } /* merge_units */
#define cLListIterator_cHudTargetInfoPtr_ctor_void mu_func_00272D50::cLListIterator_cHudTargetInfoPtr_ctor_void /* merge_units */



#if 0 /* merge_units */
int cLListIterator_cHudTargetsObserverPtr_ctor(...);
#endif /* merge_units */
Word* cLListIterator_cHudTargetsObserverPtr_ctor(Word* dst, Word* src); /* merge_units */
namespace mu_func_00272D50 { extern "C" int cLListIterator_cHudTargetsObserverPtr_ctor(...); } /* merge_units */
#define cLListIterator_cHudTargetsObserverPtr_ctor mu_func_00272D50::cLListIterator_cHudTargetsObserverPtr_ctor /* merge_units */



#if 0 /* merge_units */
int std_list_cHudTargetsObserverPtr_end(...);
#endif /* merge_units */
int std_list_cHudTargetsObserverPtr_end(Iter* out, Tree* t); /* merge_units */
namespace mu_func_00272D50 { extern "C" int std_list_cHudTargetsObserverPtr_end(...); } /* merge_units */
#define std_list_cHudTargetsObserverPtr_end mu_func_00272D50::std_list_cHudTargetsObserverPtr_end /* merge_units */



#if 0 /* merge_units */
int std_list_cHudTargetsObserverPtr_generic_iterator_ctor(...);
#endif /* merge_units */
Word* std_list_cHudTargetsObserverPtr_generic_iterator_ctor(Word* dst, Word* src); /* merge_units */
namespace mu_func_00272D50 { extern "C" int std_list_cHudTargetsObserverPtr_generic_iterator_ctor(...); } /* merge_units */
#define std_list_cHudTargetsObserverPtr_generic_iterator_ctor mu_func_00272D50::std_list_cHudTargetsObserverPtr_generic_iterator_ctor /* merge_units */



#if 0 /* merge_units */
int std_list_cHudTargetInfoPtr_end_void_2(...);
#endif /* merge_units */
int std_list_cHudTargetInfoPtr_end_void_2(Iter* out, Tree* t); /* merge_units */
namespace mu_func_00272D50 { extern "C" int std_list_cHudTargetInfoPtr_end_void_2(...); } /* merge_units */
#define std_list_cHudTargetInfoPtr_end_void_2 mu_func_00272D50::std_list_cHudTargetInfoPtr_end_void_2 /* merge_units */



#if 0 /* merge_units */
int cLListIterator_cHudTargetInfoPtr_ctor_listR(...);
#endif /* merge_units */
Word* cLListIterator_cHudTargetInfoPtr_ctor_listR(Word* dst, Word* src); /* merge_units */
namespace mu_func_00272D50 { extern "C" int cLListIterator_cHudTargetInfoPtr_ctor_listR(...); } /* merge_units */
#define cLListIterator_cHudTargetInfoPtr_ctor_listR mu_func_00272D50::cLListIterator_cHudTargetInfoPtr_ctor_listR /* merge_units */



#if 0 /* merge_units */
int std_list_cHudTargetInfoPtr_begin_void_2(...);
#endif /* merge_units */
int std_list_cHudTargetInfoPtr_begin_void_2(Iter* out, PtrVec* v); /* merge_units */
namespace mu_func_00272D50 { extern "C" int std_list_cHudTargetInfoPtr_begin_void_2(...); } /* merge_units */
#define std_list_cHudTargetInfoPtr_begin_void_2 mu_func_00272D50::std_list_cHudTargetInfoPtr_begin_void_2 /* merge_units */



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
int cHudTargetManager_RemoveObjective(ObjMarkerMgr* mgr, int* id) { extern int cHudTargetManager_Remove(ObjMarkerMgr* mgr, int* id, int send); /* merge_units */
    return cHudTargetManager_Remove(mgr, id, 1);
}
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
namespace mu_func_00273210 { extern "C" int cLListIterator_cHudTargetsObserverPtr_ctor(...); } /* merge_units */
#define cLListIterator_cHudTargetsObserverPtr_ctor mu_func_00273210::cLListIterator_cHudTargetsObserverPtr_ctor /* merge_units */




#if 0 /* merge_units */
int std_list_cHudTargetsObserverPtr_end(...);
#endif /* merge_units */
namespace mu_func_00273210 { extern "C" int std_list_cHudTargetsObserverPtr_end(...); } /* merge_units */
#define std_list_cHudTargetsObserverPtr_end mu_func_00273210::std_list_cHudTargetsObserverPtr_end /* merge_units */




#if 0 /* merge_units */
int std_list_cHudTargetsObserverPtr_generic_iterator_ctor(...);
#endif /* merge_units */
namespace mu_func_00273210 { extern "C" int std_list_cHudTargetsObserverPtr_generic_iterator_ctor(...); } /* merge_units */
#define std_list_cHudTargetsObserverPtr_generic_iterator_ctor mu_func_00273210::std_list_cHudTargetsObserverPtr_generic_iterator_ctor /* merge_units */




#if 0 /* merge_units */
int std_list_cHudTargetInfoPtr_end_void_2(...);
#endif /* merge_units */
namespace mu_func_00273210 { extern "C" int std_list_cHudTargetInfoPtr_end_void_2(...); } /* merge_units */
#define std_list_cHudTargetInfoPtr_end_void_2 mu_func_00273210::std_list_cHudTargetInfoPtr_end_void_2 /* merge_units */




#if 0 /* merge_units */
int cLListIterator_cHudTargetInfoPtr_ctor_listR(...);
#endif /* merge_units */
namespace mu_func_00273210 { extern "C" int cLListIterator_cHudTargetInfoPtr_ctor_listR(...); } /* merge_units */
#define cLListIterator_cHudTargetInfoPtr_ctor_listR mu_func_00273210::cLListIterator_cHudTargetInfoPtr_ctor_listR /* merge_units */




#if 0 /* merge_units */
int std_list_cHudTargetInfoPtr_begin_void_2(...);
#endif /* merge_units */
namespace mu_func_00273210 { extern "C" int std_list_cHudTargetInfoPtr_begin_void_2(...); } /* merge_units */
#define std_list_cHudTargetInfoPtr_begin_void_2 mu_func_00273210::std_list_cHudTargetInfoPtr_begin_void_2 /* merge_units */



int std_basic_string_char_char_traits_char_assign_basicstringR(...);
int cInterfaceElement_SetFilterColor(...);
int std_basic_string_char_char_traits_char_ctor_charP(...);
#if 0 /* merge_units */
int cHudTargetInfo_SetModel(...);
#endif /* merge_units */
struct Marker274750; /* merge_units */
int cHudTargetInfo_SetModel(Marker274750* m, signed char big); /* merge_units */
namespace mu_func_00273210 { extern "C" int cHudTargetInfo_SetModel(...); } /* merge_units */
#define cHudTargetInfo_SetModel mu_func_00273210::cHudTargetInfo_SetModel /* merge_units */

#if 0 /* merge_units */
char* cHudTargetInfo_ctor(...);
#endif /* merge_units */
ObjMarkerRecord* cHudTargetInfo_ctor(ObjMarkerRecord* self); /* merge_units */
namespace mu_func_00273210 { extern "C" char* cHudTargetInfo_ctor(...); } /* merge_units */
#define cHudTargetInfo_ctor mu_func_00273210::cHudTargetInfo_ctor /* merge_units */

#if 0 /* merge_units */
int std_list_cHudTargetInfoPtr_push_back(...);
#endif /* merge_units */
ListPos* std_list_cHudTargetInfoPtr_push_back(MarkerList* list, int value); /* merge_units */
namespace mu_func_00273210 { extern "C" int std_list_cHudTargetInfoPtr_push_back(...); } /* merge_units */
#define std_list_cHudTargetInfoPtr_push_back mu_func_00273210::std_list_cHudTargetInfoPtr_push_back /* merge_units */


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
#undef cHudTargetInfo_SetModel /* merge_units */
#undef cHudTargetInfo_ctor /* merge_units */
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

/* merge_units: begin func_00273570 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma mpwc_relax on

union It_00273570 { char* p; float f; };

extern "C" {
#if 0 /* merge_units */
int cLListIterator_cHudTargetsObserverPtr_ctor(...);
#endif /* merge_units */
namespace mu_func_00273570 { extern "C" int cLListIterator_cHudTargetsObserverPtr_ctor(...); } /* merge_units */
#define cLListIterator_cHudTargetsObserverPtr_ctor mu_func_00273570::cLListIterator_cHudTargetsObserverPtr_ctor /* merge_units */

#if 0 /* merge_units */
int std_list_cHudTargetsObserverPtr_end(...);
#endif /* merge_units */
namespace mu_func_00273570 { extern "C" int std_list_cHudTargetsObserverPtr_end(...); } /* merge_units */
#define std_list_cHudTargetsObserverPtr_end mu_func_00273570::std_list_cHudTargetsObserverPtr_end /* merge_units */

#if 0 /* merge_units */
int std_list_cHudTargetsObserverPtr_generic_iterator_ctor(...);
#endif /* merge_units */
namespace mu_func_00273570 { extern "C" int std_list_cHudTargetsObserverPtr_generic_iterator_ctor(...); } /* merge_units */
#define std_list_cHudTargetsObserverPtr_generic_iterator_ctor mu_func_00273570::std_list_cHudTargetsObserverPtr_generic_iterator_ctor /* merge_units */

#if 0 /* merge_units */
int std_list_cHudTargetInfoPtr_end_void_2(...);
#endif /* merge_units */
namespace mu_func_00273570 { extern "C" int std_list_cHudTargetInfoPtr_end_void_2(...); } /* merge_units */
#define std_list_cHudTargetInfoPtr_end_void_2 mu_func_00273570::std_list_cHudTargetInfoPtr_end_void_2 /* merge_units */

#if 0 /* merge_units */
int cLListIterator_cHudTargetInfoPtr_ctor_listR(...);
#endif /* merge_units */
namespace mu_func_00273570 { extern "C" int cLListIterator_cHudTargetInfoPtr_ctor_listR(...); } /* merge_units */
#define cLListIterator_cHudTargetInfoPtr_ctor_listR mu_func_00273570::cLListIterator_cHudTargetInfoPtr_ctor_listR /* merge_units */

#if 0 /* merge_units */
int std_list_cHudTargetInfoPtr_begin_void_2(...);
#endif /* merge_units */
namespace mu_func_00273570 { extern "C" int std_list_cHudTargetInfoPtr_begin_void_2(...); } /* merge_units */
#define std_list_cHudTargetInfoPtr_begin_void_2 mu_func_00273570::std_list_cHudTargetInfoPtr_begin_void_2 /* merge_units */

#if 0 /* merge_units */
int cHudTargetInfo_SetModel(...);
#endif /* merge_units */
struct Marker274750; /* merge_units */
namespace mu_func_00273570 { extern "C" int cHudTargetInfo_SetModel(...); } /* merge_units */
#define cHudTargetInfo_SetModel mu_func_00273570::cHudTargetInfo_SetModel /* merge_units */


#if 0 /* merge_units */
char* cHudTargetInfo_ctor(...);
#endif /* merge_units */
namespace mu_func_00273570 { extern "C" char* cHudTargetInfo_ctor(...); } /* merge_units */
#define cHudTargetInfo_ctor mu_func_00273570::cHudTargetInfo_ctor /* merge_units */


#if 0 /* merge_units */
int std_list_cHudTargetInfoPtr_push_back(...);
#endif /* merge_units */
namespace mu_func_00273570 { extern "C" int std_list_cHudTargetInfoPtr_push_back(...); } /* merge_units */
#define std_list_cHudTargetInfoPtr_push_back mu_func_00273570::std_list_cHudTargetInfoPtr_push_back /* merge_units */

#if 0 /* merge_units */
extern char D_004A8F60;
#endif /* merge_units */
#define D_004A8F60 (*(char*)&D_004A8F60) /* merge_units */

#if 0 /* merge_units */
extern char D_004FFDA0;
#endif /* merge_units */
#define D_004FFDA0 (*(char*)&D_004FFDA0) /* merge_units */

}
struct MRec_00273570 { int id; char* icon0; char* icon1; int pad0C; int kind; Hnd h; };
class OObj_00273570 { public: int x; virtual void v0(); virtual void OnAdd(MRec_00273570* r); };
static inline bool IsMapKind_00273570(MRec_00273570* r) { return r->kind == 1 || r->kind == 2; }
static inline void beg0_list(It_00273570* o, char* l) { It_00273570 r; std_list_cHudTargetInfoPtr_begin_void_2(&r, l); cLListIterator_cHudTargetInfoPtr_ctor_listR(o, &r); }
static inline void end0_list(It_00273570* o, char* l) { It_00273570 r; std_list_cHudTargetInfoPtr_end_void_2(&r, l); cLListIterator_cHudTargetInfoPtr_ctor_listR(o, &r); }
static inline void end1_list(It_00273570* o, char* l) { It_00273570 r; std_list_cHudTargetsObserverPtr_end(&r, l); cLListIterator_cHudTargetsObserverPtr_ctor(o, &r); }
static inline void beg2_list(It_00273570* o, char* l) { It_00273570 r; std_list_deleter_voidPtr_begin_void(&r, l); std_list_cHudTargetsObserverPtr_generic_iterator_ctor(o, &r); }
static inline bool ne_list(It_00273570* a, It_00273570* b) { return a->p != b->p; }
static inline void adv_list(It_00273570* a) { a->p = F_(a->p, 4, char*); }
static inline MRec_00273570* deref_list(It_00273570* a) { return F_(a->p, 8, MRec_00273570*); }

extern "C" int cHudTargetManager_AddObjective_cObjectIdR_charP_charP(char* mgr, int* id, char* name, char* text) {
    It_00273570 it;
    MRec_00273570* rec;
    It_00273570 b;
    It_00273570 e;
    It_00273570 e1;
    It_00273570 e2;
    beg0_list(&b, mgr + 0xC);
    it = b;
    while ((end0_list(&e, mgr + 0xC), ne_list(&it, &e))) {
        MRec_00273570* r = deref_list(&it);
        if (r->id == *id && IsMapKind_00273570(r)) break;
        adv_list(&it);
    }
    end0_list(&e1, mgr + 0xC);
    if (!ne_list(&it, &e1)) {
        {
            MRec_00273570* p;
            {
                AllocGuard g;
                p = (MRec_00273570*)cMemMan_Allocate(0, 0x34, &D_004A8F60, 0x1F5);
            }
            if (p != NULL) p = (MRec_00273570*)cHudTargetInfo_ctor((struct ObjMarkerRecord*)p);
            rec = p;
        }
        It_00273570 b2;
        rec->id = *id;
        rec->kind = 2;
        {
            Str s;
            std_basic_string_char_char_traits_char_ctor_charP(&s, name);
            std_basic_string_char_char_traits_char_assign_basicstringR((char*)rec + 0x1C, &s);
            String_Dtor(&s, 0);
        }
        cHudTargetInfo_SetModel((struct Marker274750*)rec, 0);
        {
            MRec_00273570* r = rec;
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
            beg2_list(&b2, mgr);
            char* n = b2.p;
            for (; (end1_list(&e2, mgr), n != e2.p); n = F_(n, 4, char*)) {
                OObj_00273570* o = F_(n, 8, OObj_00273570*);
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
#undef cHudTargetInfo_SetModel /* merge_units */
#undef cHudTargetInfo_ctor /* merge_units */
#undef std_list_cHudTargetInfoPtr_push_back /* merge_units */
#undef D_004A8F60 /* merge_units */
#undef D_004FFDA0 /* merge_units */
static inline void merge_flush_func_00273570(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00273570 */

/* merge_units: begin func_00273890 */
#pragma push /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00273890 { extern "C" int cHudTargetInfo_SetModel(...); } /* merge_units */
#pragma pop /* merge_units */
#define cHudTargetInfo_SetModel mu_func_00273890::cHudTargetInfo_SetModel /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00273890 { extern "C" char* cHudTargetInfo_ctor(...); } /* merge_units */
#pragma pop /* merge_units */
#define cHudTargetInfo_ctor mu_func_00273890::cHudTargetInfo_ctor /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00273890 { extern "C" int std_list_cHudTargetInfoPtr_push_back(...); } /* merge_units */
#pragma pop /* merge_units */
#define std_list_cHudTargetInfoPtr_push_back mu_func_00273890::std_list_cHudTargetInfoPtr_push_back /* merge_units */
#define D_004A8F60 (*(char*)&D_004A8F60) /* merge_units */
#pragma cplusplus on
#pragma mpwc_relax on


extern "C" {
char* nGobjManager_LookupGOBJ_cObjectIdR(...);
int cGOBJ_Enemy(...);
extern char* g_LocalPlayer;
}

extern "C" int cHudTargetManager_Add(char* mgr, int* id, int force) {
    It_00273570 it;
    MRec_00273570* rec;
    It_00273570 b;
    It_00273570 e;
    It_00273570 e1;
    It_00273570 e2;
    beg0_list(&b, mgr + 0xC);
    it = b;
    while ((end0_list(&e, mgr + 0xC), ne_list(&it, &e))) {
        MRec_00273570* r = deref_list(&it);
        if (r->id == *id && r->kind == 0) break;
        adv_list(&it);
    }
    end0_list(&e1, mgr + 0xC);
    if (!ne_list(&it, &e1)) {
        char* obj = nGobjManager_LookupGOBJ_cObjectIdR(id);
        if (obj != NULL && (force || F_(obj, 0x58, int) != 0)) {
            int en = (unsigned char) cGOBJ_Enemy(F_(g_LocalPlayer, 0x30, int), obj);
            {
                MRec_00273570* p;
                {
                    AllocGuard g;
                    p = (MRec_00273570*)cMemMan_Allocate(0, 0x34, &D_004A8F60, 0x1D6);
                }
                if (p != NULL) p = (MRec_00273570*)cHudTargetInfo_ctor((struct ObjMarkerRecord*)p);
                rec = p;
            }
            It_00273570 b2;
            rec->id = *id;
            rec->kind = 0;
            cHudTargetInfo_SetModel((struct Marker274750*)rec, en);
            {
                beg2_list(&b2, mgr);
                char* n = b2.p;
                for (; (end1_list(&e2, mgr), n != e2.p); n = F_(n, 4, char*)) {
                    OObj_00273570* o = F_(n, 8, OObj_00273570*);
                    o->OnAdd(rec);
                }
            }
            std_list_cHudTargetInfoPtr_push_back(mgr + 0xC, &rec);
            return 1;
        }
    }
    return 0;
}
#undef cHudTargetInfo_SetModel /* merge_units */
#undef cHudTargetInfo_ctor /* merge_units */
#undef std_list_cHudTargetInfoPtr_push_back /* merge_units */
#undef D_004A8F60 /* merge_units */
static inline void merge_flush_func_00273890(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00273890 */

/* merge_units: begin func_00273B40 */
#pragma push /* merge_units */
#define D_004A8F60 (*(char*)&D_004A8F60) /* merge_units */
#pragma cplusplus on
#pragma mpwc_relax on
#pragma inline_depth(10)

struct L { int sz; char* s0; char* first; };
struct Mgr { L obs; L recs; L l18; L l24; float range; int p34; int p38; char* sel; };

class OObj_00273B40 { public: int x; virtual void Update(int a); };

extern "C" {
#if 0 /* merge_units */
int std_list_cHudTargetInfoPtr_generic_iterator_ctor(...);
#endif /* merge_units */
Word* std_list_cHudTargetInfoPtr_generic_iterator_ctor(Word* dst, Word* src); /* merge_units */
namespace mu_func_00273B40 { extern "C" int std_list_cHudTargetInfoPtr_generic_iterator_ctor(...); } /* merge_units */
#define std_list_cHudTargetInfoPtr_generic_iterator_ctor mu_func_00273B40::std_list_cHudTargetInfoPtr_generic_iterator_ctor /* merge_units */




#if 0 /* merge_units */
int std_list_cHudTargetInfoPtr_generic_iterator_opCast(...);
#endif /* merge_units */
int std_list_cHudTargetInfoPtr_generic_iterator_opCast(int* dst, int* src); /* merge_units */
namespace mu_func_00273B40 { extern "C" int std_list_cHudTargetInfoPtr_generic_iterator_opCast(...); } /* merge_units */
#define std_list_cHudTargetInfoPtr_generic_iterator_opCast mu_func_00273B40::std_list_cHudTargetInfoPtr_generic_iterator_opCast /* merge_units */

int cHudRadar_SetDanger(float, char*, int);
int std_list_deleter_cSafePtr_cGOBJ_erase_listdeleter_listdeleter(...);
int std_list_deleter_voidPtr_erase_listdeleter_listdeleter(...);
#if 0 /* merge_units */
int cHudTargetInfo_Update(float, char*, char*, char*, float*);
#endif /* merge_units */
struct MRec_00274260; /* merge_units */
unsigned char cHudTargetInfo_Update(MRec_00274260* rec, char* list, char* hlist, float* best, float scale); /* merge_units */
namespace mu_func_00273B40 { extern "C" int cHudTargetInfo_Update(float, char*, char*, char*, float*); } /* merge_units */
#define cHudTargetInfo_Update mu_func_00273B40::cHudTargetInfo_Update /* merge_units */

extern char* g_Hud;
void cHudTargetManager_Update(Mgr* mgr, int arg);
}

static inline void beg0_00273B40(It_00273570* o, char* l) { It_00273570 r; std_list_deleter_voidPtr_begin_void(&r, l); std_list_cHudTargetInfoPtr_generic_iterator_ctor(o, &r); }
static inline void clr18(char* a) { int r; char* f; char* l; l = a + 0x1C; f = F_(a, 0x20, char*); std_list_deleter_cSafePtr_cGOBJ_erase_listdeleter_listdeleter(&r, a + 0x18, &f, &l); }
static inline void clr24(char* a) { int r; char* f; char* l; l = a + 0x28; f = F_(a, 0x2C, char*); std_list_deleter_voidPtr_erase_listdeleter_listdeleter(&r, a + 0x24, &f, &l); }
static inline void er2(char* l, It_00273570* a, It_00273570* o) { It_00273570 c; It_00273570 b; std_list_cHudTargetInfoPtr_generic_iterator_opCast(&b, a); std_list_deleter_voidPtr_erase_listdeleter(&c, l, &b); std_list_cHudTargetInfoPtr_generic_iterator_ctor(o, &c); }
static inline void er(char* l, It_00273570* it, It_00273570* out) { It_00273570 o; It_00273570 a; std_list_deleter_voidPtr_generic_iterator_ctor_listdeleterR(&a, it); er2(l, &a, &o); out->p = o.p; }
static inline void Beg0(It_00273570* o, char* l) { beg0_00273B40(o, l); }
static inline void End0(It_00273570* o, char* l) { end0_list(o, l); }
static inline void Beg2(It_00273570* o, char* l) { beg2_list(o, l); }
static inline void End1(It_00273570* o, char* l) { end1_list(o, l); }

void cHudTargetManager_Update(Mgr* mgr, int arg)
{
    It_00273570 it;
    float dist;
    It_00273570 t;
    It_00273570 e;
    It_00273570 e2;
    It_00273570 e3;
    It_00273570 b1;
    clr18((char*)mgr);
    clr24((char*)mgr);
    Beg0(&b1, (char*)&mgr->recs);
    dist = 0.0f;
    it.p = b1.p;
    while ((End0(&e, (char*)&mgr->recs), it.p != e.p)) {
        char* rec = F_(it.p, 8, char*);
        if (cHudTargetInfo_Update(mgr->range, rec, (char*)&mgr->l24, (char*)&mgr->l18, &dist) == 0) {
            if (rec == mgr->sel) mgr->sel = 0;
            {
                AllocGuard g;
                if (rec != NULL) {
                    if (D_0048B308 != 0) {
                        cIE_GOBJ_AnimateOff(F_(rec, 8, int));
                        cIE_GOBJ_AnimateOff(F_(rec, 4, int));
                    }
                    char* s;
                    s = rec + 0x28;
                    if (s != NULL) String_Dtor(s, 0);
                    s = rec + 0x1C;
                    if (s != NULL) String_Dtor(s, 0);
                }
                cMemMan_Deallocate(0, rec, &D_004A8F60, 0x193);
            }
            {
                It_00273570 r;
                er((char*)&mgr->recs, &it, &r);
                t.p = r.p;
                it = t;
            }
        } else {
            it.p = F_(it.p, 4, char*);
        }
    }
    if (mgr->sel != 0) {
        bool found = false;
        It_00273570 b2;
        Beg0(&b2, (char*)&mgr->l24);
        char* n = b2.p;
        for (; (End0(&e2, (char*)&mgr->l24), n != e2.p); n = F_(n, 4, char*)) {
            if (F_(n, 8, char*) == mgr->sel) { found = true; break; }
        }
        if (!found) mgr->sel = 0;
    }
    cHudRadar_SetDanger(dist, g_Hud + 0xD0, 0);
    {
        It_00273570 b3;
        Beg2(&b3, (char*)mgr);
        char* n = b3.p;
        for (; (End1(&e3, (char*)mgr), n != e3.p); n = F_(n, 4, char*)) {
            F_(n, 8, OObj_00273B40*)->Update(arg);
        }
    }
}
#undef D_004A8F60 /* merge_units */
#undef std_list_cHudTargetInfoPtr_generic_iterator_ctor /* merge_units */
#undef std_list_cHudTargetInfoPtr_generic_iterator_opCast /* merge_units */
#undef cHudTargetInfo_Update /* merge_units */
static inline void merge_flush_func_00273B40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00273B40 */

/* merge_units: begin func_00273EE0 */
#pragma push /* merge_units */
int std_list_cHudTargetInfoPtr_generic_iterator_opCast(int* dst, int* src) {
    *dst = *src;
}

Word* std_list_cHudTargetInfoPtr_generic_iterator_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}
static inline void merge_flush_func_00273EE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00273EE0 */

/* merge_units: begin func_00273F00 */
#pragma push /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00273F00 { extern "C" int std_list_cHudTargetInfoPtr_end_void_2(...); } /* merge_units */
#pragma pop /* merge_units */
#define std_list_cHudTargetInfoPtr_end_void_2 mu_func_00273F00::std_list_cHudTargetInfoPtr_end_void_2 /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00273F00 { extern "C" int cLListIterator_cHudTargetInfoPtr_ctor_listR(...); } /* merge_units */
#pragma pop /* merge_units */
#define cLListIterator_cHudTargetInfoPtr_ctor_listR mu_func_00273F00::cLListIterator_cHudTargetInfoPtr_ctor_listR /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00273F00 { extern "C" int std_list_cHudTargetInfoPtr_begin_void_2(...); } /* merge_units */
#pragma pop /* merge_units */
#define std_list_cHudTargetInfoPtr_begin_void_2 mu_func_00273F00::std_list_cHudTargetInfoPtr_begin_void_2 /* merge_units */
#define D_004A8F60 (*(char*)&D_004A8F60) /* merge_units */
#pragma cplusplus on
#define VC_(p) ((int (*)())(p))
#pragma mpwc_relax on


extern "C" {
/*fc*/
                         
int std_list_cSafePtr_cGOBJ_dtor(...);                          
#if 0 /* merge_units */
int std_list_cHudTargetsObserverPtr_dtor(...);
#endif /* merge_units */
void* std_list_cHudTargetsObserverPtr_dtor(void* self, short deleteFlag); /* merge_units */
namespace mu_func_00273F00 { extern "C" int std_list_cHudTargetsObserverPtr_dtor(...); } /* merge_units */
#define std_list_cHudTargetsObserverPtr_dtor mu_func_00273F00::std_list_cHudTargetsObserverPtr_dtor /* merge_units */


                            
#if 0 /* merge_units */
int std_list_cHudTargetInfoPtr_dtor(...);
#endif /* merge_units */
void* std_list_cHudTargetInfoPtr_dtor(void* self, short deleteFlag); /* merge_units */
namespace mu_func_00273F00 { extern "C" int std_list_cHudTargetInfoPtr_dtor(...); } /* merge_units */
#define std_list_cHudTargetInfoPtr_dtor mu_func_00273F00::std_list_cHudTargetInfoPtr_dtor /* merge_units */


                               
#if 0 /* merge_units */
int operator_delete(...);
#endif /* merge_units */
void operator_delete(void* allocation); /* merge_units */
namespace mu_func_00273F00 { extern "C" int operator_delete(...); } /* merge_units */
#define operator_delete mu_func_00273F00::operator_delete /* merge_units */



extern unsigned char cTimerDisable_m_bEnable;
}
#pragma inline_depth(10)
static inline void beg0_00273F00(char **o, char *l) { int r; std_list_cHudTargetInfoPtr_begin_void_2(&r, l); cLListIterator_cHudTargetInfoPtr_ctor_listR(o, &r); }
static inline void end0_00273F00(char **o, char *l) { int r; std_list_cHudTargetInfoPtr_end_void_2(&r, l); cLListIterator_cHudTargetInfoPtr_ctor_listR(o, &r); }
static inline void beg1(char **o, char *l) { beg0_00273F00(o, l); }
static inline void end1_00273F00(char **o, char *l) { end0_00273F00(o, l); }
static inline void beg2_00273F00(char **o, char *l) { beg1(o, l); }
static inline void end2(char **o, char *l) { end1_00273F00(o, l); }
static inline void end3(char **o, char *l) { end2(o, l); }
extern "C" int cHudTargetManager_dtor(char *arg0, long long arg1) {
    char * sp6C;
    char * temp_s1;
    char * sp68;
    int temp_a0_4;
    char * temp_a0;
    char * var_s0;
    int temp_a0_5;
    int temp_a0_3;
    int sp5C;
    char * temp_a0_2;
    int sp60;

    if (arg0 != 0) {
        D_0048B308 = 0;
        beg0_00273F00(&sp6C, arg0 + 0xC);
        var_s0 = sp6C;
        for (; end0_00273F00(&sp68, arg0 + 0xC), var_s0 != sp68; ) {
                temp_s1 = (char *)(F_(var_s0, 0x8, int));
                {
                    AllocGuard g;
                if (temp_s1 != NULL) {
                    if (D_0048B308 != 0) {
                        cIE_GOBJ_AnimateOff(F_(temp_s1, 0x8, int));
                        cIE_GOBJ_AnimateOff(F_(temp_s1, 0x4, int));
                    }
                    temp_a0 = temp_s1 + 0x28;
                    if (temp_a0 != NULL) {
                        String_Dtor(temp_a0, 0);
                    }
                    temp_a0_2 = temp_s1 + 0x1C;
                    if (temp_a0_2 != NULL) {
                        String_Dtor(temp_a0_2, 0);
                    }
                }
                cMemMan_Deallocate(0, temp_s1, &D_004A8F60, 0x17E);
                }
                var_s0 = (char *)(F_(var_s0, 0x4, int));
        }
        temp_a0_3 = (int)(arg0 + 0x24);
        if (temp_a0_3 != 0) {
            std_list_cHudTargetInfoPtr_dtor(temp_a0_3, 0);
        }
        temp_a0_4 = (int)(arg0 + 0x18);
        if (temp_a0_4 != 0) {
            std_list_cSafePtr_cGOBJ_dtor(temp_a0_4, 0);
        }
        temp_a0_5 = (int)(arg0 + 0xC);
        if (temp_a0_5 != 0) {
            std_list_cHudTargetInfoPtr_dtor(temp_a0_5, 0);
        }
        if (arg0 != 0) {
            std_list_cHudTargetsObserverPtr_dtor(arg0, 0);
        }
        if (((long long) (arg1 << 0x30) >> 0x30) > 0) {
            operator_delete(arg0);
        }
    }
    return (int)(arg0);
}
#undef std_list_cHudTargetInfoPtr_end_void_2 /* merge_units */
#undef cLListIterator_cHudTargetInfoPtr_ctor_listR /* merge_units */
#undef std_list_cHudTargetInfoPtr_begin_void_2 /* merge_units */
#undef D_004A8F60 /* merge_units */
#undef std_list_cHudTargetsObserverPtr_dtor /* merge_units */
#undef std_list_cHudTargetInfoPtr_dtor /* merge_units */
#undef operator_delete /* merge_units */
static inline void merge_flush_func_00273F00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00273F00 */

/* merge_units: begin func_002740F0 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#define std_list_deleter_voidPtr_erase_listdeleter_listdeleter std_list_deleter_voidPtr_erase_listdeleter_listdeleter__mu_func_002740F0 /* merge_units */
#include "obj_list_dtor.h"
#undef std_list_deleter_voidPtr_erase_listdeleter_listdeleter /* merge_units */
#define std_list_deleter_voidPtr_erase_listdeleter_listdeleter(a0, a1, a2, a3) ((void)std_list_deleter_voidPtr_erase_listdeleter_listdeleter((ObjListNode * *)(a0), (ObjList *)(a1), (ObjListNode * *)(a2), (ObjListNode * *)(a3))) /* merge_units */
#pragma pop

#pragma cplusplus on

/* Destroy an object list: erase all nodes, optionally delete. */
DEFINE_OBJ_LIST_DTOR(std_list_cHudTargetsObserverPtr_dtor)
#undef std_list_deleter_voidPtr_erase_listdeleter_listdeleter /* merge_units */
static inline void merge_flush_func_002740F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002740F0 */

/* merge_units: begin func_00274170 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Destroy an object list: erase all nodes, optionally delete. */
DEFINE_OBJ_LIST_DTOR(std_list_cHudTargetInfoPtr_dtor)
static inline void merge_flush_func_00274170(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00274170 */

/* merge_units: begin func_002741F0 */
#pragma push /* merge_units */
extern MarkerList* std_list_deleter_voidPtr_ctor_void(MarkerList* list);
extern void* std_list_deleter_cSafePtr_cGOBJ_ctor(void* p);

/* Objective marker manager constructor. */
ObjMarkerMgr* cHudTargetManager_ctor(ObjMarkerMgr* self) {
    std_list_deleter_voidPtr_ctor_void(&self->unk00);
    std_list_deleter_voidPtr_ctor_void(&self->records);
    std_list_deleter_cSafePtr_cGOBJ_ctor(self->unk18);
    std_list_deleter_voidPtr_ctor_void(&self->secondary);
    self->unk30 = 1.0f;
    self->unk38 = -2;
    self->unk34 = 0;
    self->selected = 0;
    D_0048B308 = 1;
    return self;
}
static inline void merge_flush_func_002741F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002741F0 */

/* merge_units: begin func_00274260 */
#pragma push /* merge_units */
/* cHudTargetInfo_Update: per-frame check of one HUD target marker: returns 0 when the marker should
 * go (object gone, handle stale, target dead), otherwise refreshes its colours by team, visibility and
 * lock progress and records the object in the tracked-handle list. */
#pragma cplusplus on

class VObj {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual int IsActive();          /* 0x54 */
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44();
    virtual void v45(); virtual void v46();
    virtual int Kind();              /* 0xC4 */
    char pad4[0x0C - 4];
    int serial;                      /* 0x0C */
    char pad10[0x14 - 0x10];
    unsigned char b14;
    char pad15[0x20 - 0x15];
    float f20;
    char pad24[0x2C - 0x24];
    unsigned char b2C, b2D, b2E;
    char pad2F[0x58 - 0x2F];
    VObj* x58;
};

struct Hnd_00274260 { VObj* obj; int id; };
struct MRec_00274260 { int id; char* icon0; char* icon1; unsigned char team; char pad0D[3]; int kind; Hnd_00274260 h; };

extern "C" {
#if 0 /* merge_units */
VObj* nGobjManager_LookupGOBJ_cObjectIdR(int* id);
#endif /* merge_units */
namespace mu_func_00274260 { extern "C" VObj* nGobjManager_LookupGOBJ_cObjectIdR(int* id); } /* merge_units */
#define nGobjManager_LookupGOBJ_cObjectIdR mu_func_00274260::nGobjManager_LookupGOBJ_cObjectIdR /* merge_units */



#if 0 /* merge_units */
int std_list_cHudTargetInfoPtr_push_back(char* list, MRec_00274260** rec);
#endif /* merge_units */
namespace mu_func_00274260 { extern "C" int std_list_cHudTargetInfoPtr_push_back(char* list, MRec_00274260** rec); } /* merge_units */
#define std_list_cHudTargetInfoPtr_push_back mu_func_00274260::std_list_cHudTargetInfoPtr_push_back /* merge_units */



#if 0 /* merge_units */
void cInterfaceElement_SetFilterColor(char* e, float* c);
#endif /* merge_units */
namespace mu_func_00274260 { extern "C" void cInterfaceElement_SetFilterColor(char* e, float* c); } /* merge_units */
#define cInterfaceElement_SetFilterColor mu_func_00274260::cInterfaceElement_SetFilterColor /* merge_units */



#if 0 /* merge_units */
int cGOBJ_Enemy(int a, int b);
#endif /* merge_units */
namespace mu_func_00274260 { extern "C" int cGOBJ_Enemy(int a, int b); } /* merge_units */
#define cGOBJ_Enemy mu_func_00274260::cGOBJ_Enemy /* merge_units */



#if 0 /* merge_units */
void cIE_GOBJ_AnimateOff(char* t);
#endif /* merge_units */
namespace mu_func_00274260 { extern "C" void cIE_GOBJ_AnimateOff(char* t); } /* merge_units */
#define cIE_GOBJ_AnimateOff mu_func_00274260::cIE_GOBJ_AnimateOff /* merge_units */



#if 0 /* merge_units */
void cHudTargetInfo_SetModel(MRec_00274260* rec, unsigned char enemy);
#endif /* merge_units */
struct Marker274750; /* merge_units */
namespace mu_func_00274260 { extern "C" void cHudTargetInfo_SetModel(MRec_00274260* rec, unsigned char enemy); } /* merge_units */
#define cHudTargetInfo_SetModel mu_func_00274260::cHudTargetInfo_SetModel /* merge_units */



int cTargetManager_IsLosBlocked(char* a, int b, VObj* c, int d, int e);
VObj* cGobjController_GetTarget(VObj* c);
void std_list_deleter_cSafePtr_cGOBJ_insert(int* res, char* list, char** pos, Hnd_00274260* h);
extern char gTargetManager[];
#if 0 /* merge_units */
extern float D_004FFDB0[4];
#endif /* merge_units */
extern char D_004FFDB0 []; /* merge_units */
#define D_004FFDB0 (*(float (*)[4])&D_004FFDB0) /* merge_units */


#if 0 /* merge_units */
extern float g_HudPlayerMarkerColour[4];
#endif /* merge_units */
extern char g_HudPlayerMarkerColour []; /* merge_units */
#define g_HudPlayerMarkerColour (*(float (*)[4])&g_HudPlayerMarkerColour) /* merge_units */


#if 0 /* merge_units */
extern float D_004FFDD0[4];
#endif /* merge_units */
extern char D_004FFDD0 []; /* merge_units */
#define D_004FFDD0 (*(float (*)[4])&D_004FFDD0) /* merge_units */


#if 0 /* merge_units */
extern float D_004FFDE0[4];
#endif /* merge_units */
extern char D_004FFDE0 []; /* merge_units */
#define D_004FFDE0 (*(float (*)[4])&D_004FFDE0) /* merge_units */


#if 0 /* merge_units */
extern float D_004FFDF0[4];
#endif /* merge_units */
extern char D_004FFDF0 []; /* merge_units */
#define D_004FFDF0 (*(float (*)[4])&D_004FFDF0) /* merge_units */


#if 0 /* merge_units */
extern float D_0048B310;
#endif /* merge_units */
#define D_0048B310 (*(float*)&D_0048B310) /* merge_units */

}

static inline bool Alive(VObj* o) { return o->b2D && o->b2C && !o->b2E; }
#define SetBoth(r, c) (cInterfaceElement_SetFilterColor(F_((r)->icon1, 0x60, char*), (c)), cInterfaceElement_SetFilterColor(F_((r)->icon0, 0x60, char*), (c)))

#pragma bool off
static inline int Hidden(int a, VObj* o) { return !(cTargetManager_IsLosBlocked(gTargetManager, a, o, 0, 0) != 0); }
#pragma bool reset
extern "C" unsigned char cHudTargetInfo_Update(MRec_00274260* rec, char* list, char* hlist, float* best, float scale)
{
    VObj* obj;
    unsigned char keep;
    obj = nGobjManager_LookupGOBJ_cObjectIdR((int*)(rec->icon1 + 0x68));
    keep = 1;
    if (!obj)
        return 0;
    if (rec->kind == 1) {
        unsigned char ok = keep;
        VObj* o = rec->h.obj;
        bool isNull = !o;
        if (!isNull && o->serial != rec->h.id) ok = 0;
        o = ok ? o : 0;
        if (o) std_list_cHudTargetInfoPtr_push_back(list, &rec);
        else keep = 0;
    } else if (rec->kind == 2) {
        std_list_cHudTargetInfoPtr_push_back(list, &rec);
    } else if (F_(obj, 0x58, int) != 0) {
        if (!Alive(obj)) {
            keep = 0;
        } else {
            unsigned char act = 0; /* reused below for the enemy flag (retail keeps both in s0) */
            VObj* c = obj->x58;
            if (c && c->IsActive()) act = 1;
            if (act) {
                SetBoth(rec, g_HudPlayerMarkerColour);
            } else {
                char* pl = g_LocalPlayer;
                int e = cGOBJ_Enemy(F_(pl, 0x30, int), (int)obj) != 0;
                if (!e) e = cGOBJ_Enemy((int)obj, F_(pl, 0x30, int)) != 0;
                act = e;
                if (act != rec->team) {
                    cIE_GOBJ_AnimateOff(rec->icon1);
                    cIE_GOBJ_AnimateOff(rec->icon0);
                    rec->icon1 = 0;
                    rec->icon0 = 0;
                    cHudTargetInfo_SetModel(rec, act);
                }
                if (!act) {
                    SetBoth(rec, D_004FFDB0);
                } else {
                    if (!Hidden(F_(pl, 0x30, int), obj)) {
                        SetBoth(rec, D_004FFDE0);
                    } else {
                        float t = 0.0f;
                        float col[4];
                        if (Alive(obj) && (unsigned char)obj->Kind() == 2) {
                            VObj* ctl = obj->x58;
                            if (ctl && cGobjController_GetTarget(ctl)) {
                                VObj* tg = cGobjController_GetTarget(ctl)->x58;
                                if (tg && tg->IsActive() && tg->b14)
                                    t = obj->x58->f20;
                            }
                        }
                        if (!(t <= *best)) *best = t;
                        if (!(t * D_0048B310 <= 0.98f)) t = t * scale;
                        col[0] = D_004FFDD0[0] * (1.0f - t) + D_004FFDF0[0] * t;
                        col[1] = D_004FFDD0[1] * (1.0f - t) + D_004FFDF0[1] * t;
                        col[2] = D_004FFDD0[2] * (1.0f - t) + D_004FFDF0[2] * t;
                        col[3] = D_004FFDD0[3] * (1.0f - t) + D_004FFDF0[3] * t;
                        SetBoth(rec, col);
                    }
                    {
                        Hnd_00274260 h;
                        int res;
                        int* p;
                        char* pos;
                        int def;
                        h.id = -1;
                        h.obj = obj;
                        if (obj) p = &obj->serial; else { def = -1; p = &def; }
                        h.id = *p;
                        pos = hlist + 4;
                        std_list_deleter_cSafePtr_cGOBJ_insert(&res, hlist, &pos, &h);
                    }
                }
            }
        }
    }
    return keep;
}
#undef nGobjManager_LookupGOBJ_cObjectIdR /* merge_units */
#undef std_list_cHudTargetInfoPtr_push_back /* merge_units */
#undef cInterfaceElement_SetFilterColor /* merge_units */
#undef cGOBJ_Enemy /* merge_units */
#undef cIE_GOBJ_AnimateOff /* merge_units */
#undef cHudTargetInfo_SetModel /* merge_units */
#undef D_004FFDB0 /* merge_units */
#undef g_HudPlayerMarkerColour /* merge_units */
#undef D_004FFDD0 /* merge_units */
#undef D_004FFDE0 /* merge_units */
#undef D_004FFDF0 /* merge_units */
#undef D_0048B310 /* merge_units */
static inline void merge_flush_func_00274260(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00274260 */

/* merge_units: begin func_00274750 */
#pragma push /* merge_units */
#pragma cplusplus on

extern "C" {
#if 0 /* merge_units */
void* cMemMan_Allocate(int, int, char*, int);
#endif /* merge_units */
namespace mu_func_00274750 { extern "C" void* cMemMan_Allocate(int, int, char*, int); } /* merge_units */
#define cMemMan_Allocate mu_func_00274750::cMemMan_Allocate /* merge_units */


int cInterfaceModel_CreateInstance(int);
#if 0 /* merge_units */
void cIE_GOBJ_ctor(void*, int, void*);
#endif /* merge_units */
namespace mu_func_00274750 { extern "C" void cIE_GOBJ_ctor(void*, int, void*); } /* merge_units */
#define cIE_GOBJ_ctor mu_func_00274750::cIE_GOBJ_ctor /* merge_units */

#if 0 /* merge_units */
void cInterfaceElement_SetFilterColor(int, void*);
#endif /* merge_units */
namespace mu_func_00274750 { extern "C" void cInterfaceElement_SetFilterColor(int, void*); } /* merge_units */
#define cInterfaceElement_SetFilterColor mu_func_00274750::cInterfaceElement_SetFilterColor /* merge_units */


extern char D_004A8F40[];
extern char D_004A8F50[];

extern char D_004DC810[];
extern int D_004FFD50;
extern int D_004FFD58;
extern int D_004FFD60;
extern int D_004FFD68;
extern int D_004FFD70;
extern char cMatrix_sUnitMatrix[];
}

#define S4(n) virtual void s##n##a(); virtual void s##n##b(); virtual void s##n##c(); virtual void s##n##d();
struct Icon274750 {
    S4(0) S4(1) S4(2) S4(3) S4(4) S4(5) S4(6) S4(7)
    virtual void s32(); virtual void s33();
    virtual void SetProp(void*, int);
};

struct Marker274750 {
    int pad0;
    Icon274750* icon;
    void* label;
    signed char big;
    int type;
};

extern "C" int cHudTargetInfo_SetModel(Marker274750* m, signed char big)
{
    int s1;
    void* o;
    int id;
    unsigned char f;

    m->big = big;
    f = 1;
    if (!(m->type == 1 || m->type == 2))
        f = 0;
    id = f ? D_004FFD78 : (big ? D_004FFD68 : D_004FFD70);
    s1 = cInterfaceModel_CreateInstance(id);
    {
        AllocGuard g;
        o = cMemMan_Allocate(0, 0x90, D_004A8F60, 0xE9);
    }
    if (o) {
        cIE_GOBJ_ctor(o, s1, m);
        *(char**)o = D_004E0360;
    }
    m->label = o;
    cInterfaceElement_SetFilterColor(s1, big ? D_004A8F50 : D_004A8F40);
    f = 1;
    if (!(m->type == 1 || m->type == 2))
        f = 0;
    id = f ? D_004FFD60 : (big ? D_004FFD50 : D_004FFD58);
    {
        AllocGuard g;
        o = cMemMan_Allocate(0, 0x90, D_004A8F60, 0xF3);
    }
    if (o) {
        cIE_GOBJ_ctor(o, cInterfaceModel_CreateInstance(id), m);
        *(char**)o = D_004DC810;
    }
    m->icon = (Icon274750*)o;
    m->icon->SetProp(cMatrix_sUnitMatrix, 0);
}
#undef cMemMan_Allocate /* merge_units */
#undef cIE_GOBJ_ctor /* merge_units */
#undef cInterfaceElement_SetFilterColor /* merge_units */
static inline void merge_flush_func_00274750(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00274750 */

/* merge_units: begin func_002749B0 */
#pragma push /* merge_units */
char* nGlobalization_GetString_charP(char*);                           
signed char *std_basic_string_char_char_traits_char_c_str(int);                             
#if 0 /* merge_units */
int cHudTargetInfo_GetObjectiveString(int);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct W274A60; /* merge_units */
#pragma pop /* merge_units */
int cHudTargetInfo_GetObjectiveString(struct W274A60* w); /* merge_units */


                                
int sprintf(int, int *, int, int);                      

int cHudTargetInfo_GetObjectiveLocationString(int arg0, int arg1) { extern int cHudTargetInfo_GetObjectiveString(int); /* merge_units */
    int temp_v0;
    int var_a3;
    signed char *temp_v0_2;

    if (arg1 == 0) {
        return 0;
    }
    temp_v0 = cHudTargetInfo_GetObjectiveString(arg0);
    if (temp_v0 == 0) {
        return 0;
    }
    temp_v0_2 = std_basic_string_char_char_traits_char_c_str(arg0 + 0x28);
    var_a3 = 0;
    if ((temp_v0_2 != NULL) && (*temp_v0_2 != 0)) {
        var_a3 = (int)nGlobalization_GetString_charP((char*)temp_v0_2);
    }
    if (var_a3 != 0) {
        sprintf(arg1, ((int*)"%s %s"), temp_v0, var_a3);
        return arg1;
    }
    return temp_v0;
}
static inline void merge_flush_func_002749B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002749B0 */

/* merge_units: begin func_00274A60 */
#pragma push /* merge_units */
#pragma cplusplus on
struct O274A60 { char p[0xC]; int id; char pad[0x6C - 0x10]; int f6C; };
struct H274A60 { int type; O274A60* p; int id; };
struct W274A60 { char pad[0x10]; H274A60 h; char str[4]; };
#if 0 /* merge_units */
extern "C" int std_basic_string_char_char_traits_char_c_str(void*);
#endif /* merge_units */
namespace mu_func_00274A60 { extern "C" int std_basic_string_char_char_traits_char_c_str(void*); } /* merge_units */
#define std_basic_string_char_char_traits_char_c_str mu_func_00274A60::std_basic_string_char_char_traits_char_c_str /* merge_units */



static inline O274A60* Get274A60(H274A60* h) {
    bool isNull;
    bool ok;
    O274A60* t;
    t = h->p;
    isNull = !t;
    ok = true;
    if (!isNull) if (t->id != h->id) ok = false;
    return ok ? t : 0;
}
static inline O274A60* Deref274A60(H274A60* h) {
    bool isNull;
    O274A60* t;
    t = h->p;
    isNull = !t;
    return (isNull || t->id == h->id) ? t : 0;
}
extern "C" int cHudTargetInfo_GetObjectiveString(W274A60* w)
{
    if (w->h.type == 1) {
        if (Get274A60(&w->h)) return Deref274A60(&w->h)->f6C;
    } else if (w->h.type == 2) {
        return std_basic_string_char_char_traits_char_c_str(w->str);
    }
    return 0;
}
#undef std_basic_string_char_char_traits_char_c_str /* merge_units */
static inline void merge_flush_func_00274A60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00274A60 */

/* merge_units: begin func_00274B20 */
#pragma push /* merge_units */
/* Clears a fresh marker record. */
ObjMarkerRecord* cHudTargetInfo_ctor(ObjMarkerRecord* self) {
    self->id = 0;
    self->icon0 = 0;
    self->icon1 = 0;
    self->unk0C = 0;
    self->unk18 = -2;
    self->unk14 = 0;
    self->text = 0;
    self->unk20 = 0;
    self->unk24 = 0;
    self->text2 = 0;
    self->unk2C = 0;
    self->unk30 = 0;
    return self;
}
static inline void merge_flush_func_00274B20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00274B20 */

/* merge_units: begin game_274B60 */
#pragma push /* merge_units */
typedef struct E2GObj { char pad[0xC]; int marker; } E2GObj;
typedef struct E2HudMsg { void* vtbl; char pad04[0x1C]; unsigned char kind; char pad21[3]; int marker; } E2HudMsg;
typedef union E2Arg { int i; void* p; } E2Arg;
#if 0 /* merge_units */
extern E2GObj* cGOBJ_SOBJ_convert(int);
#endif /* merge_units */
void* cGOBJ_SOBJ_convert(int); /* merge_units */




extern unsigned char cDME_m_bIsMultiplayer;
extern char cNetRemoveHudObjectiveMsg_m_Name[];
extern void cMessage_getSOBJClassId();
#if 0 /* merge_units */
extern void cNetRemoveHudObjectiveMsg_dtor();
#endif /* merge_units */
void* cNetRemoveHudObjectiveMsg_dtor(void* self, short deleteFlag); /* merge_units */




extern void cNetRemoveHudObjectiveMsg_Clone();
extern void cNetRemoveHudObjectiveMsg_Pack();
void * const cNetRemoveHudObjectiveMsg_vtable[8] = { (void*)0x0, (void*)0x0, (void*)cNetRemoveHudObjectiveMsg_dtor, (void*)cNetRemoveHudObjectiveMsg_Clone, (void*)cNetRemoveHudObjectiveMsg_Pack, (void*)cMessage_getSOBJClassId, (void*)0x0, (void*)0x0 };
#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(E2HudMsg*, void*);
#endif /* merge_units */
int cMessage_ctor_cMessageNameR(char**, char*); /* merge_units */




#if 0 /* merge_units */
extern void cNetObj_SendMessage_int_cMessageR_int_int(int, E2HudMsg*, int, int);
#endif /* merge_units */
int cNetObj_SendMessage_int_cMessageR_int_int(int, char**, int, int); /* merge_units */




extern void* cMessage_dtor(void*, short);
extern int cHudTargetManager_Remove(char*, int*, unsigned char);
int Game_RemoveHudObjectiveInt(E2Arg* args) { extern E2GObj* cGOBJ_SOBJ_convert(int); extern void cMessage_ctor_cMessageNameR(E2HudMsg*, void*); extern void cNetObj_SendMessage_int_cMessageR_int_int(int, E2HudMsg*, int, int); /* merge_units */
    E2GObj* obj;
    int quiet = args[1].i != 0;
    obj = cGOBJ_SOBJ_convert(args[0].i);
    if (!quiet && cDME_m_bIsMultiplayer) {
        int marker = obj->marker;
        E2HudMsg msg;
        cMessage_ctor_cMessageNameR(&msg, cNetRemoveHudObjectiveMsg_m_Name);
        msg.vtbl = ((char*)cNetRemoveHudObjectiveMsg_vtable);
        msg.kind = 4;
        msg.marker = marker;
        cNetObj_SendMessage_int_cMessageR_int_int(0, &msg, -1, -1);
        msg.vtbl = ((char*)cNetRemoveHudObjectiveMsg_vtable);
        cMessage_dtor(&msg, 0);
    }
    cHudTargetManager_Remove(g_Hud + 0x90, &obj->marker, 1);
    return 0;
}
static inline void merge_flush_game_274B60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end game_274B60 */

/* merge_units: begin game_274C20 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable_base_dtor.h"

DEFINE_VTABLE_BASE_DTOR_PV(cNetRemoveHudObjectiveMsg_dtor, cNetRemoveHudObjectiveMsg_vtable, cMessage_dtor)
static inline void merge_flush_game_274C20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end game_274C20 */

/* merge_units: begin func_00274C80 */
#pragma push /* merge_units */
typedef struct HudObjMsg_e1 {
    void* vtable;
    char base[0x1C];
    unsigned char kind;
    char pad[3];
    int id;
    char pad2[8];
} HudObjMsg_e1;
typedef struct GObjId_e1 { char pad[0xC]; int id; } GObjId_e1;
extern void* const cNetRemoveHudObjectiveMsg_vtable[];
#if 0 /* merge_units */
extern GObjId_e1* cGOBJ_SOBJ_convert(int);
#endif /* merge_units */





#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(HudObjMsg_e1* msg, void* name);
#endif /* merge_units */





#if 0 /* merge_units */
extern void cNetObj_SendMessage_int_cMessageR_int_int(int target, HudObjMsg_e1* msg, int a, int b);
#endif /* merge_units */





extern void* cMessage_dtor(void* msg, short flags);



int Game_RemoveHudObjective(int* args)
{ extern GObjId_e1* cGOBJ_SOBJ_convert(int); extern void cMessage_ctor_cMessageNameR(HudObjMsg_e1* msg, void* name); extern void cNetObj_SendMessage_int_cMessageR_int_int(int target, HudObjMsg_e1* msg, int a, int b); /* merge_units */
    HudObjMsg_e1 msg;
    GObjId_e1* obj = cGOBJ_SOBJ_convert(args[0]);
    if (cDME_m_bIsMultiplayer) {
        int id = obj->id;
        cMessage_ctor_cMessageNameR(&msg, cNetRemoveHudObjectiveMsg_m_Name);
        msg.vtable = ((char*)cNetRemoveHudObjectiveMsg_vtable);
        msg.kind = 4;
        msg.id = id;
        cNetObj_SendMessage_int_cMessageR_int_int(0, &msg, -1, -1);
        msg.vtable = ((char*)cNetRemoveHudObjectiveMsg_vtable);
        cMessage_dtor(&msg, 0);
    }
    cHudTargetManager_Remove(g_Hud + 0x90, &obj->id, 1);
    return 0;
}
static inline void merge_flush_func_00274C80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00274C80 */

/* merge_units: begin func_00274D40 */
#pragma push /* merge_units */
#pragma opt_propagation off
#pragma cplusplus on
typedef struct HudObjMsg_274D40 { void* vt; char pad04[0x1C]; signed char kind; char pad21[3]; int w24; signed char b28; char pad29[3]; int key0; int key1; char pad34[4]; } HudObjMsg_274D40;
typedef struct HudObjGObj_274D40 { char pad[0xC]; int marker; } HudObjGObj_274D40;
union HudObjArg_274D40 { int i; char* p; };
extern "C" {
extern char cNetLabelMsg_m_Name[];
extern char cNetLabelMsg_vtable[];
extern char D_004A8F80[];
#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(HudObjMsg_274D40* m, void* type);
#endif /* merge_units */
namespace mu_func_00274D40 { extern "C" void cMessage_ctor_cMessageNameR(HudObjMsg_274D40* m, void* type); } /* merge_units */
#define cMessage_ctor_cMessageNameR mu_func_00274D40::cMessage_ctor_cMessageNameR /* merge_units */






extern void* cMessage_dtor(void* m, short f);




#if 0 /* merge_units */
extern void cNetObj_SendMessage_int_cMessageR_int_int(int, HudObjMsg_274D40*, int, int);
#endif /* merge_units */
namespace mu_func_00274D40 { extern "C" void cNetObj_SendMessage_int_cMessageR_int_int(int, HudObjMsg_274D40*, int, int); } /* merge_units */
#define cNetObj_SendMessage_int_cMessageR_int_int mu_func_00274D40::cNetObj_SendMessage_int_cMessageR_int_int /* merge_units */






extern char* nGlobalization_GetString_charP(char*);

extern int nGlobalization_GetStringIndex(const char*);
extern void printf(char*);
#if 0 /* merge_units */
extern HudObjGObj_274D40* cGOBJ_SOBJ_convert(int);
#endif /* merge_units */
namespace mu_func_00274D40 { extern "C" HudObjGObj_274D40* cGOBJ_SOBJ_convert(int); } /* merge_units */
#define cGOBJ_SOBJ_convert mu_func_00274D40::cGOBJ_SOBJ_convert /* merge_units */






#if 0 /* merge_units */
extern void cHudTargetManager_AddObjective_cObjectIdR_charP_charP(void*, int*, char*, char*);
#endif /* merge_units */
namespace mu_func_00274D40 { extern "C" void cHudTargetManager_AddObjective_cObjectIdR_charP_charP(void*, int*, char*, char*); } /* merge_units */
#define cHudTargetManager_AddObjective_cObjectIdR_charP_charP mu_func_00274D40::cHudTargetManager_AddObjective_cObjectIdR_charP_charP /* merge_units */


}
/* the script args are read through unions; with propagation off they stay in stack slots and are reloaded once into saved registers */
extern "C" int Game_AddHudObjective3(int* args)
{
    HudObjArg_274D40 ub; ub.i = args[2];
    HudObjArg_274D40 ua; ua.i = args[1];
    int marker;
    HudObjGObj_274D40* obj;
    char* text;
    HudObjMsg_274D40* p;
    char* b;
    char* a;
    a = ua.p;
    b = ub.p;
    obj = cGOBJ_SOBJ_convert(args[0]);
    text = nGlobalization_GetString_charP(a);
    if (!text || !*text) {
        printf(D_004A8F80);
    } else {
        if (cDME_m_bIsMultiplayer) {
            HudObjMsg_274D40 m;
            marker = obj->marker;
            p = &m;
            cMessage_ctor_cMessageNameR(p, cNetLabelMsg_m_Name);
            m.vt = cNetLabelMsg_vtable;
            m.w24 = marker;
            m.b28 = 1;
            p->key0 = a ? nGlobalization_GetStringIndex(a) : -1;
            p->key1 = b ? nGlobalization_GetStringIndex(b) : -1;
            m.kind = 4;
            cNetObj_SendMessage_int_cMessageR_int_int(0, &m, -1, -1);
            m.vt = cNetLabelMsg_vtable;
            cMessage_dtor(&m, 0);
        }
        cHudTargetManager_AddObjective_cObjectIdR_charP_charP(g_Hud + 0x90, &obj->marker, text, b);
    }
    return 0;
}
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef cNetObj_SendMessage_int_cMessageR_int_int /* merge_units */
#undef cGOBJ_SOBJ_convert /* merge_units */
#undef cHudTargetManager_AddObjective_cObjectIdR_charP_charP /* merge_units */
static inline void merge_flush_func_00274D40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00274D40 */

/* merge_units: begin func_00274EC0 */
#pragma push /* merge_units */
#pragma opt_propagation off
#pragma cplusplus on
typedef struct HudObjMsg_274EC0 { void* vt; char pad04[0x1C]; signed char kind; char pad21[3]; int w24; signed char b28; char pad29[3]; int key0; int key1; char pad34[4]; } HudObjMsg_274EC0;
typedef struct HudObjGObj_274EC0 { char pad[0xC]; int marker; } HudObjGObj_274EC0;
union HudObjArg_274EC0 { int i; char* p; };
extern "C" {
#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(HudObjMsg_274EC0* m, void* type);
#endif /* merge_units */
namespace mu_func_00274EC0 { extern "C" void cMessage_ctor_cMessageNameR(HudObjMsg_274EC0* m, void* type); } /* merge_units */
#define cMessage_ctor_cMessageNameR mu_func_00274EC0::cMessage_ctor_cMessageNameR /* merge_units */






#if 0 /* merge_units */
extern void cNetObj_SendMessage_int_cMessageR_int_int(int, HudObjMsg_274EC0*, int, int);
#endif /* merge_units */
namespace mu_func_00274EC0 { extern "C" void cNetObj_SendMessage_int_cMessageR_int_int(int, HudObjMsg_274EC0*, int, int); } /* merge_units */
#define cNetObj_SendMessage_int_cMessageR_int_int mu_func_00274EC0::cNetObj_SendMessage_int_cMessageR_int_int /* merge_units */






#if 0 /* merge_units */
extern HudObjGObj_274EC0* cGOBJ_SOBJ_convert(int);
#endif /* merge_units */
namespace mu_func_00274EC0 { extern "C" HudObjGObj_274EC0* cGOBJ_SOBJ_convert(int); } /* merge_units */
#define cGOBJ_SOBJ_convert mu_func_00274EC0::cGOBJ_SOBJ_convert /* merge_units */






}
/* the script args are read through unions; with propagation off they stay in stack slots and are reloaded once into saved registers */
extern "C" int Game_AddHudObjective2(int* args)
{
    HudObjArg_274EC0 ua; ua.i = args[1];
    HudObjGObj_274EC0* obj;
    char* text;
    HudObjMsg_274EC0* p;
    int marker;
    char* const b = 0;
    char* a;
    a = ua.p;
    obj = cGOBJ_SOBJ_convert(args[0]);
    text = nGlobalization_GetString_charP(a);
    if (!text || !*text) {
        printf(D_004A8F80);
    } else {
        if (cDME_m_bIsMultiplayer) {
            HudObjMsg_274EC0 m;
            marker = obj->marker;
            p = &m;
            cMessage_ctor_cMessageNameR(p, cNetLabelMsg_m_Name);
            m.vt = cNetLabelMsg_vtable;
            m.w24 = marker;
            m.b28 = 1;
            p->key0 = a ? nGlobalization_GetStringIndex(a) : -1;
            p->key1 = b ? nGlobalization_GetStringIndex(b) : -1;
            m.kind = 4;
            cNetObj_SendMessage_int_cMessageR_int_int(0, &m, -1, -1);
            m.vt = cNetLabelMsg_vtable;
            cMessage_dtor(&m, 0);
        }
        cHudTargetManager_AddObjective_cObjectIdR_charP_charP(g_Hud + 0x90, &obj->marker, text, b);
    }
    return 0;
}
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef cNetObj_SendMessage_int_cMessageR_int_int /* merge_units */
#undef cGOBJ_SOBJ_convert /* merge_units */
static inline void merge_flush_func_00274EC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00274EC0 */

/* merge_units: begin func_00275030 */
#pragma push /* merge_units */
#pragma mpwc_relax on
int cMessage_ctor_cMessageNameR(char **, char *);                       
int cHudTargetManager_Remove(char*, int*, unsigned char);
int cNetObj_SendMessage_int_cMessageR_int_int(int, char **, int, int);                    
void* cMessage_dtor(void*, short);


#if 0 /* merge_units */
extern char cNetRemoveHudObjectiveMsg_m_Name;
#endif /* merge_units */
extern char cNetRemoveHudObjectiveMsg_m_Name []; /* merge_units */
#define cNetRemoveHudObjectiveMsg_m_Name (*(char*)&cNetRemoveHudObjectiveMsg_m_Name) /* merge_units */






void nHudTargets_RemoveHudObjective(char * arg0, int arg1) {
    struct { char * f30[8]; signed char f50[4]; int f54[3]; } sl;
    int temp_s0;

    if ((arg1 == 0) && (cDME_m_bIsMultiplayer != 0)) {
        temp_s0 = F_(arg0, 0xC, int);
        cMessage_ctor_cMessageNameR(sl.f30, &cNetRemoveHudObjectiveMsg_m_Name);
        sl.f30[0] = (char*)cNetRemoveHudObjectiveMsg_vtable;
        sl.f50[0] = 4;
        sl.f54[0] = temp_s0;
        cNetObj_SendMessage_int_cMessageR_int_int(0, sl.f30, -1, -1);
        sl.f30[0] = (char*)cNetRemoveHudObjectiveMsg_vtable;
        cMessage_dtor(sl.f30, 0);
    }
    cHudTargetManager_Remove(g_Hud + 0x90, (int*)(arg0 + 0xC), 1);
}
#undef cNetRemoveHudObjectiveMsg_m_Name /* merge_units */
static inline void merge_flush_func_00275030(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00275030 */

/* merge_units: begin func_002750E0 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef struct HudObjMsg_2750E0 { void* vt; char pad04[0x1C]; signed char kind; char pad21[3]; int w24; signed char b28; char pad29[3]; int key0; int key1; char pad34[4]; } HudObjMsg_2750E0;
typedef struct HudObjGObj_2750E0 { char pad[0xC]; int marker; } HudObjGObj_2750E0;
extern "C" {

#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(HudObjMsg_2750E0* m, void* type);
#endif /* merge_units */
namespace mu_func_002750E0 { extern "C" void cMessage_ctor_cMessageNameR(HudObjMsg_2750E0* m, void* type); } /* merge_units */
#define cMessage_ctor_cMessageNameR mu_func_002750E0::cMessage_ctor_cMessageNameR /* merge_units */






#if 0 /* merge_units */
extern void cNetObj_SendMessage_int_cMessageR_int_int(int, HudObjMsg_2750E0*, int, int);
#endif /* merge_units */
namespace mu_func_002750E0 { extern "C" void cNetObj_SendMessage_int_cMessageR_int_int(int, HudObjMsg_2750E0*, int, int); } /* merge_units */
#define cNetObj_SendMessage_int_cMessageR_int_int mu_func_002750E0::cNetObj_SendMessage_int_cMessageR_int_int /* merge_units */





}

extern "C" void nHudTargets_AddHudObjective(HudObjGObj_2750E0* obj, char* a, char* b, int quiet)
{
    char* text = nGlobalization_GetString_charP(a);
    if (!text || !*text) {
        printf(D_004A8F80);
        return;
    }
    if (!quiet && cDME_m_bIsMultiplayer) {
        int marker = obj->marker;
        HudObjMsg_2750E0 m;
        HudObjMsg_2750E0* p = &m;
        cMessage_ctor_cMessageNameR(p, cNetLabelMsg_m_Name);
        p->vt = cNetLabelMsg_vtable;
        p->w24 = marker;
        p->b28 = 1;
        p->key0 = a ? nGlobalization_GetStringIndex(a) : -1;
        p->key1 = b ? nGlobalization_GetStringIndex(b) : -1;
        m.kind = 4;
        cNetObj_SendMessage_int_cMessageR_int_int(0, &m, -1, -1);
        m.vt = cNetLabelMsg_vtable;
        cMessage_dtor(&m, 0);
    }
    cHudTargetManager_AddObjective_cObjectIdR_charP_charP(g_Hud + 0x90, &obj->marker, text, b);
}
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef cNetObj_SendMessage_int_cMessageR_int_int /* merge_units */
static inline void merge_flush_func_002750E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002750E0 */

/* merge_units: begin func_00275250 */
#pragma push /* merge_units */
#pragma global_optimizer off

#if 0 /* merge_units */
extern float D_004FFDF0;
#endif /* merge_units */
#define D_004FFDF0 (*(float*)&D_004FFDF0) /* merge_units */

extern float D_004FFDF4; extern float D_004FFDF8; extern float D_004FFDFC;

static inline void Global_SetRadarThreatCol(int r, int g, int b, float a)
{
    D_004FFDF0 = r / 255.0f;
    D_004FFDF4 = g / 255.0f;
    D_004FFDF8 = b / 255.0f;
    D_004FFDFC = a;
}

/* Script native: sets the radar object colour from 0-255 RGB args and a float alpha; returns 0. */
int Script_SetRadarThreatCol(ScriptArg* args)
{
    int a[1];
    int b[1];
    int g[1];
    int r[1];
    a[0] = args[3].i;
    b[0] = args[2].i;
    g[0] = args[1].i;
    r[0] = args[0].i;
    Global_SetRadarThreatCol(*(int*)r, *(int*)g, *(int*)b, *(float*)a);
    return 0;
}
#undef D_004FFDF0 /* merge_units */
static inline void merge_flush_func_00275250(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00275250 */

/* merge_units: begin func_002752D0 */
#pragma push /* merge_units */
#pragma global_optimizer off

#if 0 /* merge_units */
extern float D_004FFDE0;
#endif /* merge_units */
#define D_004FFDE0 (*(float*)&D_004FFDE0) /* merge_units */

extern float D_004FFDE4; extern float D_004FFDE8; extern float D_004FFDEC;

static inline void Global_SetRadarNoLosEnemyCol(int r, int g, int b, float a)
{
    D_004FFDE0 = r / 255.0f;
    D_004FFDE4 = g / 255.0f;
    D_004FFDE8 = b / 255.0f;
    D_004FFDEC = a;
}

/* Script native: sets the radar object colour from 0-255 RGB args and a float alpha; returns 0. */
int Script_SetRadarNoLosEnemyCol(ScriptArg* args)
{
    int a[1];
    int b[1];
    int g[1];
    int r[1];
    a[0] = args[3].i;
    b[0] = args[2].i;
    g[0] = args[1].i;
    r[0] = args[0].i;
    Global_SetRadarNoLosEnemyCol(*(int*)r, *(int*)g, *(int*)b, *(float*)a);
    return 0;
}
#undef D_004FFDE0 /* merge_units */
static inline void merge_flush_func_002752D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002752D0 */

/* merge_units: begin func_00275350 */
#pragma push /* merge_units */
#pragma global_optimizer off

#if 0 /* merge_units */
extern float D_004FFDD0;
#endif /* merge_units */
#define D_004FFDD0 (*(float*)&D_004FFDD0) /* merge_units */

extern float D_004FFDD4; extern float D_004FFDD8; extern float D_004FFDDC;

static inline void Global_SetRadarEnemyCol(int r, int g, int b, float a)
{
    D_004FFDD0 = r / 255.0f;
    D_004FFDD4 = g / 255.0f;
    D_004FFDD8 = b / 255.0f;
    D_004FFDDC = a;
}

/* Script native: sets the radar object colour from 0-255 RGB args and a float alpha; returns 0. */
int Script_SetRadarEnemyCol(ScriptArg* args)
{
    int a[1];
    int b[1];
    int g[1];
    int r[1];
    a[0] = args[3].i;
    b[0] = args[2].i;
    g[0] = args[1].i;
    r[0] = args[0].i;
    Global_SetRadarEnemyCol(*(int*)r, *(int*)g, *(int*)b, *(float*)a);
    return 0;
}
#undef D_004FFDD0 /* merge_units */
static inline void merge_flush_func_00275350(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00275350 */

/* merge_units: begin func_002753D0 */
#pragma push /* merge_units */
#pragma global_optimizer off

#if 0 /* merge_units */
extern float D_004FFDB0;
#endif /* merge_units */
#define D_004FFDB0 (*(float*)&D_004FFDB0) /* merge_units */

extern float D_004FFDB4; extern float D_004FFDB8; extern float D_004FFDBC;

static inline void Global_SetRadarFriendCol(int r, int g, int b, float a)
{
    D_004FFDB0 = r / 255.0f;
    D_004FFDB4 = g / 255.0f;
    D_004FFDB8 = b / 255.0f;
    D_004FFDBC = a;
}

/* Script native: sets the radar object colour from 0-255 RGB args and a float alpha; returns 0. */
int Script_SetRadarFriendCol(ScriptArg* args)
{
    int a[1];
    int b[1];
    int g[1];
    int r[1];
    a[0] = args[3].i;
    b[0] = args[2].i;
    g[0] = args[1].i;
    r[0] = args[0].i;
    Global_SetRadarFriendCol(*(int*)r, *(int*)g, *(int*)b, *(float*)a);
    return 0;
}
#undef D_004FFDB0 /* merge_units */
static inline void merge_flush_func_002753D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002753D0 */

/* merge_units: begin func_00275450 */
#pragma push /* merge_units */
#pragma global_optimizer off

#if 0 /* merge_units */
extern float g_HudPlayerMarkerColour;
#endif /* merge_units */
#define g_HudPlayerMarkerColour (*(float*)&g_HudPlayerMarkerColour) /* merge_units */

extern float D_004FFDC4; extern float D_004FFDC8; extern float D_004FFDCC;

static inline void Global_SetRadarTeamCol(int r, int g, int b, float a)
{
    g_HudPlayerMarkerColour = r / 255.0f;
    D_004FFDC4 = g / 255.0f;
    D_004FFDC8 = b / 255.0f;
    D_004FFDCC = a;
}

/* Script native: sets the radar object colour from 0-255 RGB args and a float alpha; returns 0. */
int Script_SetRadarTeamCol(ScriptArg* args)
{
    int a[1];
    int b[1];
    int g[1];
    int r[1];
    a[0] = args[3].i;
    b[0] = args[2].i;
    g[0] = args[1].i;
    r[0] = args[0].i;
    Global_SetRadarTeamCol(*(int*)r, *(int*)g, *(int*)b, *(float*)a);
    return 0;
}
#undef g_HudPlayerMarkerColour /* merge_units */
static inline void merge_flush_func_00275450(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00275450 */
