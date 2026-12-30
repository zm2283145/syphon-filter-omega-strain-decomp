/*
 * Libs/SFOLib/Source/guiManager: 36 files, 00418110-00418980
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00418110 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

void std_swap_vectordeleterR_vectordeleterR_49(PtrVec* a, PtrVec* b) {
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
static inline void merge_flush_func_00418110(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00418110 */

/* merge_units: begin func_00418150 */
#pragma push /* merge_units */
typedef struct E418 { char p0[12]; signed char fC; char pD[3]; int f10; int f14; } E418;
#if 0 /* merge_units */
int cString_opAssign(E418 *, E418 *);
#endif /* merge_units */
int cString_opAssign(char*, char*); /* merge_units */

static inline void cc418(E418 *d, E418 *s) { extern int cString_opAssign(E418 *, E418 *); /* merge_units */ cString_opAssign(d, s); d->fC = s->fC; d->f10 = s->f10; d->f14 = s->f14; }
void std_fill_n_GuiAnimationTrack_int_fill_n(E418 *p, int n, E418 *v) {
    for (; n != 0; --n, ++p) cc418(p, v);
}
static inline void merge_flush_func_00418150(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00418150 */

/* merge_units: begin func_004181C0 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
int cString_opAssign(char * , char * );


#pragma opt_propagation off
char * std_copy_backward_GuiAnimationTrack_copy_backward(unsigned int arg0, unsigned int arg1, char * arg2) {
    unsigned int var_s1;
    char * var_s0;

    var_s1 = arg1;
    var_s0 = arg2;
    if (arg0 < var_s1) {
        do {
            var_s1 -= 0x18;
            var_s0 -= 0x18;
            cString_opAssign(var_s0, (char * ) var_s1);
            F_(var_s0, 0xC, signed char) = F_(var_s1, 0xC, signed char);
            F_(var_s0, 0x10, int) = F_(var_s1, 0x10, int);
            F_(var_s0, 0x14, int) = F_(var_s1, 0x14, int);
        } while (arg0 < var_s1);
    }
    return var_s0;
}
static inline void merge_flush_func_004181C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004181C0 */

/* merge_units: begin func_00418240 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_release_dtor.h"

/* Destroy a vector through its allocator, optionally delete. */
extern "C" { char D_004BF0A0[] = "allocator.hh"; }
DEFINE_VECTOR_RELEASE_DTOR(std_vector_deleter_GuiAnimationTrack_dtor, std_vector_deleter_GuiAnimationTrack_clear, opDelete_GuiAnimationTrackP_int_bool_charP_etc, D_004BF0A0)
static inline void merge_flush_func_00418240(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00418240 */

/* merge_units: begin func_004182C0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "guarded_destroy_release.h"

/* Destroy and free an allocation under the allocator guard. */
DEFINE_GUARDED_DESTROY_RELEASE(opDelete_GuiAnimationTrackP_int_bool_charP_etc, String_Dtor_138350)
static inline void merge_flush_func_004182C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004182C0 */

/* merge_units: begin func_004183A0 */
#pragma push /* merge_units */
#include "region.h"
typedef struct g2E180 { char d[0x18]; } g2E180;
typedef struct g2Vec180 { int pad0; int size; g2E180* data; } g2Vec180;
extern void GuiAnimationTrack_dtor(g2E180* e, int flag);
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_004183A0 { extern "C" /* merge_units */
void std_vector_deleter_GuiAnimationTrack_clear(void* vec) {
    g2Vec180* v = (g2Vec180*)vec;
    g2E180* b = v->data;
    g2E180* e = b + v->size;
    while (b < e) {
        --e;
        GuiAnimationTrack_dtor(e, -1);
    }
    v->size = 0;
}
} /* merge_units */
#pragma pop /* merge_units */
#define std_vector_deleter_GuiAnimationTrack_clear mu_func_004183A0::std_vector_deleter_GuiAnimationTrack_clear /* merge_units */
#undef std_vector_deleter_GuiAnimationTrack_clear /* merge_units */
static inline void merge_flush_func_004183A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004183A0 */

/* merge_units: begin func_00418420 */
#pragma push /* merge_units */
typedef struct Str_418420 { unsigned int word; unsigned int length; char* data; } Str_418420;
typedef struct It_418420 { char* p; } It_418420;
typedef struct Node_418420 { char pad[0x18]; int value; } Node_418420;
typedef struct MIt_418420 { Node_418420* n; } MIt_418420;
typedef struct O_418420 { char pad[0x10]; int def; } O_418420;
#if 0 /* merge_units */
extern void std_basic_string_char_char_traits_char_ctor_charP(Str_418420* s, char* c);
#endif /* merge_units */
void std_basic_string_char_char_traits_char_ctor_charP(void*, void*); /* merge_units */


extern void* String_Dtor(void* s, short f);
#if 0 /* merge_units */
extern void std_basic_string_char_char_traits_char_begin(It_418420* out, Str_418420* s);
#endif /* merge_units */
void std_basic_string_char_char_traits_char_begin(void*, void*); /* merge_units */


#if 0 /* merge_units */
extern void std_basic_string_char_char_traits_char_end(It_418420* out, Str_418420* s);
#endif /* merge_units */
void std_basic_string_char_char_traits_char_end(void*, void*); /* merge_units */


#if 0 /* merge_units */
extern int std_opNe_wrapiteratorR_wrapiteratorR(It_418420* a, It_418420* b);
#endif /* merge_units */
int std_opNe_wrapiteratorR_wrapiteratorR(void*, void*); /* merge_units */


#if 0 /* merge_units */
extern char* std_wrap_iterator_basic_string_char_charPtr_opMul(It_418420* a);
#endif /* merge_units */
char* std_wrap_iterator_basic_string_char_charPtr_opMul(void*); /* merge_units */


#if 0 /* merge_units */
extern void std_wrap_iterator_basic_string_char_charPtr_opInc(It_418420* a);
#endif /* merge_units */
void std_wrap_iterator_basic_string_char_charPtr_opInc(void*); /* merge_units */


extern void std_tree_pair_cString_value_compare_find_cStringR_5(MIt_418420* out, O_418420* o, Str_418420* key);
#if 0 /* merge_units */
extern void std_map_cString_cFontPtr_end(MIt_418420* out, O_418420* o);
#endif /* merge_units */
void std_map_cString_cFontPtr_end(); /* merge_units */



#if 0 /* merge_units */
extern void cAssocArray_cString_cFontPtr_Iterator_ctor(MIt_418420* out, MIt_418420* src);
#endif /* merge_units */
Word * cAssocArray_cString_cFontPtr_Iterator_ctor(); /* merge_units */




#pragma bool off
static inline int Ne_418420(Node_418420* a, Node_418420* b) { return (a == b) ^ 1; }

int GuiManager_GetFont(O_418420* o, char* name)
{ extern void std_basic_string_char_char_traits_char_ctor_charP(Str_418420* s, char* c); extern void std_basic_string_char_char_traits_char_begin(It_418420* out, Str_418420* s); extern void std_basic_string_char_char_traits_char_end(It_418420* out, Str_418420* s); extern int std_opNe_wrapiteratorR_wrapiteratorR(It_418420* a, It_418420* b); extern char* std_wrap_iterator_basic_string_char_charPtr_opMul(It_418420* a); extern void std_wrap_iterator_basic_string_char_charPtr_opInc(It_418420* a); /* merge_units */
    if (name == 0 || *name == 0) return o->def;
    {
        Str_418420 s;
        MIt_418420 e;
        MIt_418420 f;
        It_418420 it;
        It_418420 end;
        MIt_418420 tmp;
        Node_418420* n;
        std_basic_string_char_char_traits_char_ctor_charP(&s, name);
        std_basic_string_char_char_traits_char_begin(&it, &s);
        std_basic_string_char_char_traits_char_end(&end, &s);
        while (std_opNe_wrapiteratorR_wrapiteratorR(&it, &end)) {
            if (*std_wrap_iterator_basic_string_char_charPtr_opMul(&it) >= 'A' && *std_wrap_iterator_basic_string_char_charPtr_opMul(&it) <= 'Z') *std_wrap_iterator_basic_string_char_charPtr_opMul(&it) += 0x20;
            std_wrap_iterator_basic_string_char_charPtr_opInc(&it);
        }
        std_tree_pair_cString_value_compare_find_cStringR_5(&f, o, &s);
        n = f.n;
        std_map_cString_cFontPtr_end(&tmp, o);
        cAssocArray_cString_cFontPtr_Iterator_ctor(&e, &tmp);
        if (Ne_418420(n, e.n)) {
            int r = n->value;
            String_Dtor(&s, 0);
            return r;
        } else {
            int r = o->def;
            String_Dtor(&s, 0);
            return r;
        }
    }
}
#pragma bool reset
static inline void merge_flush_func_00418420(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00418420 */

/* merge_units: begin func_00418580 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


Word* cAssocArray_cString_cFontPtr_Iterator_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}

void std_map_cString_cFontPtr_end(Iter* out, Tree* t) {
    out->p = &t->header;
}
static inline void merge_flush_func_00418580(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00418580 */

/* merge_units: begin func_004185A0 */
#pragma push /* merge_units */
typedef struct Str_4185A0 { unsigned int word; unsigned int length; char* data; } Str_4185A0;
typedef struct It_4185A0 { char* p; } It_4185A0;
typedef struct Pair_4185A0 { Str_4185A0 first; int second; } Pair_4185A0;
typedef struct Res_4185A0 { void* it; unsigned char ok; } Res_4185A0;
typedef struct O_4185A0 { char pad[0x10]; int def; } O_4185A0;
#if 0 /* merge_units */
extern void std_basic_string_char_char_traits_char_ctor_charP(Str_4185A0* s, char* c);
#endif /* merge_units */



#if 0 /* merge_units */
extern void std_basic_string_char_char_traits_char_ctor_basicstringR(Str_4185A0* d, Str_4185A0* s);
#endif /* merge_units */
int std_basic_string_char_char_traits_char_ctor_basicstringR(Str_4185A0* d, Str_4185A0* s); /* merge_units */


#if 0 /* merge_units */
extern void std_basic_string_char_char_traits_char_begin(It_4185A0* out, Str_4185A0* s);
#endif /* merge_units */



#if 0 /* merge_units */
extern void std_basic_string_char_char_traits_char_end(It_4185A0* out, Str_4185A0* s);
#endif /* merge_units */



#if 0 /* merge_units */
extern int std_opNe_wrapiteratorR_wrapiteratorR(It_4185A0* a, It_4185A0* b);
#endif /* merge_units */



#if 0 /* merge_units */
extern char* std_wrap_iterator_basic_string_char_charPtr_opMul(It_4185A0* a);
#endif /* merge_units */



#if 0 /* merge_units */
extern void std_wrap_iterator_basic_string_char_charPtr_opInc(It_4185A0* a);
#endif /* merge_units */



#if 0 /* merge_units */
extern void std_make_pair_cString_cFontP(Pair_4185A0* out, Str_4185A0* k, int v);
#endif /* merge_units */
int std_make_pair_cString_cFontP(); /* merge_units */


#if 0 /* merge_units */
extern void std_tree_pair_cString_value_compare_insert_one_pairR_5(Res_4185A0* out, O_4185A0* o, Pair_4185A0* p);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct R1C4770; /* merge_units */
#pragma pop /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct T1C4770; /* merge_units */
#pragma pop /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct K1C4770; /* merge_units */
#pragma pop /* merge_units */
void std_tree_pair_cString_value_compare_insert_one_pairR_5(struct R1C4770* out, struct T1C4770* t, const struct K1C4770* k); /* merge_units */


unsigned char GuiManager_AddFont(O_4185A0* o, char* name, int w, int force)
{ extern void std_basic_string_char_char_traits_char_ctor_charP(Str_4185A0* s, char* c); extern void std_basic_string_char_char_traits_char_begin(It_4185A0* out, Str_4185A0* s); extern void std_basic_string_char_char_traits_char_end(It_4185A0* out, Str_4185A0* s); extern int std_opNe_wrapiteratorR_wrapiteratorR(It_4185A0* a, It_4185A0* b); extern char* std_wrap_iterator_basic_string_char_charPtr_opMul(It_4185A0* a); extern void std_wrap_iterator_basic_string_char_charPtr_opInc(It_4185A0* a); extern void std_tree_pair_cString_value_compare_insert_one_pairR_5(Res_4185A0* out, O_4185A0* o, Pair_4185A0* p); /* merge_units */
    if (name == 0 || w == 0) return 0;
    if (force || o->def == 0) o->def = w;
    {
        Str_4185A0 s;
        It_4185A0 it;
        It_4185A0 end;
        Res_4185A0 r;
        Str_4185A0 k;
        Pair_4185A0 p;
        Pair_4185A0 q;
        unsigned char ok;
        std_basic_string_char_char_traits_char_ctor_charP(&s, name);
        std_basic_string_char_char_traits_char_begin(&it, &s);
        std_basic_string_char_char_traits_char_end(&end, &s);
        while (std_opNe_wrapiteratorR_wrapiteratorR(&it, &end)) {
            if (*std_wrap_iterator_basic_string_char_charPtr_opMul(&it) >= 'A' && *std_wrap_iterator_basic_string_char_charPtr_opMul(&it) <= 'Z') *std_wrap_iterator_basic_string_char_charPtr_opMul(&it) += 0x20;
            std_wrap_iterator_basic_string_char_charPtr_opInc(&it);
        }
        std_basic_string_char_char_traits_char_ctor_basicstringR(&k, &s);
        std_make_pair_cString_cFontP(&p, &k, w);
        std_basic_string_char_char_traits_char_ctor_basicstringR(&q.first, &p.first);
        q.second = p.second;
        std_tree_pair_cString_value_compare_insert_one_pairR_5(&r, o, &q);
        ok = r.ok;
        String_Dtor(&q.first, 0);
        String_Dtor(&p.first, 0);
        String_Dtor(&k, 0);
        String_Dtor(&s, 0);
        return ok;
    }
}
static inline void merge_flush_func_004185A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004185A0 */

/* merge_units: begin func_00418720 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "base_dtor_chain.h"

/* Deleting destructor that runs the base destructor. */
DEFINE_BASE_DTOR_CHAIN(std_pair_cString_cFontPtr_dtor, String_Dtor)
static inline void merge_flush_func_00418720(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00418720 */

/* merge_units: begin func_00418780 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose04_types.h"

#if 0 /* merge_units */
extern int std_basic_string_char_char_traits_char_ctor_basicstringR(L4WordVec*, int);
#endif /* merge_units */



int std_make_pair_cString_cFontP(L4WordVec* v, int a1, int value) { extern int std_basic_string_char_char_traits_char_ctor_basicstringR(L4WordVec*, int); /* merge_units */
    int ret = std_basic_string_char_char_traits_char_ctor_basicstringR(v, a1);

    v->unk0C = value;
    return ret;
}
static inline void merge_flush_func_00418780(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00418780 */

/* merge_units: begin func_004187C0 */
#pragma push /* merge_units */
#include "guiManager.h"
int GuiManager_ConstructWidget_charP_GuiWidgetP(GuiScreenList* self, signed char* name, int existing);
extern char D_004BF138[];
#if REGION_KOR
#pragma cplusplus on
#include "alloc_guard.h"
struct KWidget_4187C0 { virtual ~KWidget_4187C0(); };
extern "C" {
void cMemMan_Deallocate(int, void*, char*, int);
#if 0 /* merge_units */
extern KWidget_4187C0* AbstractWidgetClassRep_Create(void* b);
#endif /* merge_units */
namespace mu_func_004187C0 { extern "C" KWidget_4187C0* AbstractWidgetClassRep_Create(void* b); } /* merge_units */
#define AbstractWidgetClassRep_Create mu_func_004187C0::AbstractWidgetClassRep_Create /* merge_units */

#if 0 /* merge_units */
extern void* GuiManager_ConstructWidget_charP_GuiWidgetP(void* a, void* c, KWidget_4187C0* r);
#endif /* merge_units */
int GuiManager_ConstructWidget_charP_GuiWidgetP(GuiScreenList* self, signed char* name, int existing); /* merge_units */
namespace mu_func_004187C0 { extern "C" void* GuiManager_ConstructWidget_charP_GuiWidgetP(void* a, void* c, KWidget_4187C0* r); } /* merge_units */
#define GuiManager_ConstructWidget_charP_GuiWidgetP mu_func_004187C0::GuiManager_ConstructWidget_charP_GuiWidgetP /* merge_units */

void* GuiManager_ConstructGui(void* a, void* b, void* c);
}
void* GuiManager_ConstructGui(void* a, void* b, void* c) {
    void* w;
    KWidget_4187C0* r = AbstractWidgetClassRep_Create(b);
    if (!r) return 0;
    w = GuiManager_ConstructWidget_charP_GuiWidgetP(a, c ? c : b, r);
    if (!w) {
        AllocGuard g;
        r->~KWidget_4187C0();
        cMemMan_Deallocate(0, r, D_004BF138, 0x1A6);
    }
    return w;
}
#else
extern int AbstractWidgetClassRep_Create(void* b);
#if 0 /* merge_units */
extern void* GuiManager_ConstructWidget_charP_GuiWidgetP(void* a, void* c, int r);
#endif /* merge_units */
#define GuiManager_ConstructWidget_charP_GuiWidgetP(a0, a1, a2) ((void *)GuiManager_ConstructWidget_charP_GuiWidgetP((GuiScreenList *)(a0), (signed char *)(a1), (a2))) /* merge_units */

void* GuiManager_ConstructGui(void* a, void* b, void* c) {
    int r = AbstractWidgetClassRep_Create(b);
    if (!r) return 0;
    /* .set reorder barrier keeps the empty then-arm */
    return GuiManager_ConstructWidget_charP_GuiWidgetP(a, c ? c : b, r);
}
#endif
#undef AbstractWidgetClassRep_Create /* merge_units */
#undef GuiManager_ConstructWidget_charP_GuiWidgetP /* merge_units */
#undef GuiManager_ConstructWidget_charP_GuiWidgetP /* merge_units */
static inline void merge_flush_func_004187C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004187C0 */

/* merge_units: begin func_00418840 */
#pragma push /* merge_units */
#define VC_(p) ((int (*)())(p))
#pragma mpwc_relax on
/*fc*/
int cLListIterator_GuiWidgetPtr_ctor_listR();
int std_list_GuiWidgetPtr_end();
#if 0 /* merge_units */
int opNe_cLListIteratorR_cLListIteratorR_6();
#endif /* merge_units */
int opNe_cLListIteratorR_cLListIteratorR_6(...); /* merge_units */

#if 0 /* merge_units */
int cLList_GuiWidgetPtr_End();
#endif /* merge_units */
int cLList_GuiWidgetPtr_End(...); /* merge_units */

#if 0 /* merge_units */
int cLListIterator_GuiWidgetPtr_ctor_cLListIteratorR();
#endif /* merge_units */
int cLListIterator_GuiWidgetPtr_ctor_cLListIteratorR(...); /* merge_units */

#if 0 /* merge_units */
int cLListIterator_GuiWidgetPtr_opInc();
#endif /* merge_units */
int cLListIterator_GuiWidgetPtr_opInc(...); /* merge_units */

#if 0 /* merge_units */
int *cLListIterator_GuiWidgetPtr_opMul();
#endif /* merge_units */
int* cLListIterator_GuiWidgetPtr_opMul(...); /* merge_units */

#if 0 /* merge_units */
int cLListIterator_GuiWidgetPtr_opAssign();
#endif /* merge_units */
int cLListIterator_GuiWidgetPtr_opAssign(...); /* merge_units */

#if 0 /* merge_units */
int cLList_GuiWidgetPtr_Begin();
#endif /* merge_units */
int cLList_GuiWidgetPtr_Begin(...); /* merge_units */

#if 0 /* merge_units */
int cLListIterator_GuiWidgetPtr_ctor_void();
#endif /* merge_units */
int cLListIterator_GuiWidgetPtr_ctor_void(...); /* merge_units */

#if 0 /* merge_units */
int GuiManager_DestroyWidget();
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct M_418E00; /* merge_units */
#pragma pop /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct W_418E00; /* merge_units */
#pragma pop /* merge_units */
int GuiManager_DestroyWidget(struct M_418E00* m, struct W_418E00* w, int del); /* merge_units */


typedef struct N418 { char pad[0x18]; unsigned short cnt; } N418;
int GuiManager_CloseGui(char *arg0, char *arg1) { extern int opNe_cLListIteratorR_cLListIteratorR_6(); extern int cLList_GuiWidgetPtr_End(); extern int cLListIterator_GuiWidgetPtr_ctor_cLListIteratorR(); extern int cLListIterator_GuiWidgetPtr_opInc(); extern int *cLListIterator_GuiWidgetPtr_opMul(); extern int cLListIterator_GuiWidgetPtr_opAssign(); extern int cLList_GuiWidgetPtr_Begin(); extern int cLListIterator_GuiWidgetPtr_ctor_void(); extern int GuiManager_DestroyWidget(); /* merge_units */
    char * sp4C;
    int sp48;
    int sp44;
    int sp40;
    int sp3C;
    int sp38;
    unsigned short temp_v0;
    N418 * temp_a1;

    cLListIterator_GuiWidgetPtr_ctor_void(&sp44);
    cLList_GuiWidgetPtr_Begin(&sp40, arg0 + 0x14);
    cLListIterator_GuiWidgetPtr_opAssign(&sp44, &sp40);
    cLList_GuiWidgetPtr_End(&sp3C, arg0 + 0x14);
    if (opNe_cLListIteratorR_cLListIteratorR_6(&sp44, &sp3C) != 0) {
loop_1:
        if ((void *)(*cLListIterator_GuiWidgetPtr_opMul(&sp44)) != (void *)(arg1)) {
            cLListIterator_GuiWidgetPtr_opInc(&sp44);
            cLList_GuiWidgetPtr_End(&sp3C, arg0 + 0x14);
            if (opNe_cLListIteratorR_cLListIteratorR_6(&sp44, &sp3C) == 0) {

            } else {
                goto loop_1;
            }
        }
    }
    cLListIterator_GuiWidgetPtr_ctor_cLListIteratorR(&sp4C, &sp44);
    std_list_GuiWidgetPtr_end(&sp38, arg0 + 0x14);
    cLListIterator_GuiWidgetPtr_ctor_listR(&sp48, &sp38);
    if ((int)sp4C == (int)sp48) {
        return 0;
    }
    temp_a1 = (N418 *)(F_(sp4C, 0x8, int));
    if (temp_a1->cnt == 0) {
        return 0;
    }
    if ((int)temp_a1->cnt > 0) {
        temp_a1->cnt--;
    }
    if (temp_a1->cnt == 0) {
        GuiManager_DestroyWidget(arg0, temp_a1, 0);
    }
    return 1;
}
static inline void merge_flush_func_00418840(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00418840 */

/* merge_units: begin func_00418980 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vslot_pad.h"
struct Obj_8980 { VPAD16(a) VPAD2(b) VPAD1(c) virtual char* GetName(); };
struct Raw_8980 { int p; };
extern "C" {
Raw_8980 std_list_deleter_voidPtr_begin_void(void*);
#if 0 /* merge_units */
Raw_8980 std_list_GuiWidgetPtr_end(void*);
#endif /* merge_units */
namespace mu_func_00418980 { extern "C" Raw_8980 std_list_GuiWidgetPtr_end(void*); } /* merge_units */
#define std_list_GuiWidgetPtr_end mu_func_00418980::std_list_GuiWidgetPtr_end /* merge_units */

void std_list_GuiWidgetPtr_generic_iterator_ctor(char**, const Raw_8980&);
#if 0 /* merge_units */
void cLListIterator_GuiWidgetPtr_ctor_listR(char**, const Raw_8980&);
#endif /* merge_units */
namespace mu_func_00418980 { extern "C" void cLListIterator_GuiWidgetPtr_ctor_listR(char**, const Raw_8980&); } /* merge_units */
#define cLListIterator_GuiWidgetPtr_ctor_listR mu_func_00418980::cLListIterator_GuiWidgetPtr_ctor_listR /* merge_units */

int String_CompareNoCase(const char*, const char*);
}
#pragma opt_common_subs off
extern "C" Obj_8980* GuiManager_FindOpenGui(char* self, char* name) {
    char* end;
    char* n;
    char* it;
    if (!name || !*name) return 0;
    std_list_GuiWidgetPtr_generic_iterator_ctor(&it, std_list_deleter_voidPtr_begin_void(self + 0x14));
    n = it;
    while ((cLListIterator_GuiWidgetPtr_ctor_listR(&end, std_list_GuiWidgetPtr_end(self + 0x14)), n != end)) {
        if (String_CompareNoCase(F_(n, 0x8, Obj_8980*)->GetName(), name) == 0) return F_(n, 0x8, Obj_8980*);
        n = F_(n, 0x4, char*);
    }
    return 0;
}
#undef std_list_GuiWidgetPtr_end /* merge_units */
#undef cLListIterator_GuiWidgetPtr_ctor_listR /* merge_units */
static inline void merge_flush_func_00418980(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00418980 */

/* merge_units: begin func_00418A70 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */



int GuiWidget_GetClassName(void) {
    return (int)"GuiWidget";
}
static inline void merge_flush_func_00418A70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00418A70 */

/* merge_units: begin guiManager_418A80 */
#pragma push /* merge_units */
typedef struct E418A80 { char pad[0x18]; unsigned short count; } E418A80;
#if 0 /* merge_units */
extern E418A80* GuiManager_FindOpenGui(void* a, void* b, void* c);
#endif /* merge_units */




#if 0 /* merge_units */
extern E418A80* GuiManager_ConstructGui(void* a, void* b, void* c);
#endif /* merge_units */

E418A80* GuiManager_OpenGui(void* a, void* b, void* c) { extern E418A80* GuiManager_FindOpenGui(void* a, void* b, void* c); extern E418A80* GuiManager_ConstructGui(void* a, void* b, void* c); /* merge_units */
    E418A80* e = GuiManager_FindOpenGui(a, b, c);
    if (e) {
        if (e->count) e->count++;
    } else {
        e = GuiManager_ConstructGui(a, b, c);
        if (e) e->count++;
    }
    return e;
}
static inline void merge_flush_guiManager_418A80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end guiManager_418A80 */

/* merge_units: begin func_00418B10 */
#pragma push /* merge_units */
#pragma cplusplus on

struct PStr_418B10 {
    signed char len;
    char text[0x80];
};
static inline void Set_418B10(PStr_418B10* p, const char* s)
{
    char* d = (char*)p + 1;
    int n = 0;
    while ((*d++ = *s++) != 0) {
        if (++n < 0x7E) continue;
        n++;
        d[0] = '\n';
        d[1] = 0;
        break;
    }
    p->len = n;
}
static inline const char* ReadStr_418B10(char** cur)
{
    const char* s = *cur;
    while (*(*cur)++) {
    }
    return s;
}
struct W_418B10 {
    VPAD8(p) VPAD4(q) VPAD2(r)
    virtual void Load(char** cur);
    char pad4[0x20];
    W_418B10* f24;
};
extern "C" {
void* cMemMan_Allocate(int pool, unsigned int size, char* file, int line);
int strcmp(const char* a, const char* b);
#if 0 /* merge_units */
W_418B10* AbstractWidgetClassRep_Create(char* name);
#endif /* merge_units */
namespace mu_func_00418B10 { extern "C" W_418B10* AbstractWidgetClassRep_Create(char* name); } /* merge_units */
#define AbstractWidgetClassRep_Create mu_func_00418B10::AbstractWidgetClassRep_Create /* merge_units */

W_418B10* GuiInterfaceDecorator_ctor(void* p);
void GuiDecorator_Decorate(W_418B10* x, W_418B10* w);
void GuiWidget_AddChild(W_418B10* w, W_418B10* c);
extern char D_004BF110[];
extern char D_004BF120[];
}

extern "C" W_418B10* GuiManager_LoadWidget(void* ctx, char** cur, W_418B10* parent)
{
    PStr_418B10 type;
    PStr_418B10 extra;
    W_418B10* w;
    W_418B10* x;
    int i;
    int n;
    Set_418B10(&type, ReadStr_418B10(cur));
    Set_418B10(&extra, ReadStr_418B10(cur));
    w = 0;
    if (parent) {
        if (strcmp(type.text, D_004BF110) == 0) w = parent;
    } else {
        w = AbstractWidgetClassRep_Create(type.text);
    }
    if (!w) return 0;
    w->f24 = w;
    w->Load(cur);
    if (strcmp(extra.text, D_004BF120) == 0) {
        void* p;
        {
            AllocGuard g;
            p = cMemMan_Allocate(0, 0x90, D_004BF138, 0x100);
        }
        if (p) p = GuiInterfaceDecorator_ctor(p);
        x = (W_418B10*)p;
    } else {
        x = 0;
    }
    if (x) {
        GuiDecorator_Decorate(x, w);
        x->Load(cur);
    }
    n = *(unsigned short*)*cur;
    *cur += 2;
    for (i = 0; i < n; i++) {
        W_418B10* c = GuiManager_LoadWidget(ctx, cur, 0);
        if (c) {
            c->f24 = w;
            GuiWidget_AddChild(w, c);
        }
    }
    return w;
}
#undef AbstractWidgetClassRep_Create /* merge_units */
static inline void merge_flush_func_00418B10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00418B10 */

/* merge_units: begin func_00418E00 */
#pragma push /* merge_units */
#pragma cplusplus on

struct W_418E00 {
    virtual ~W_418E00();
    char pad4[0x10];
    unsigned short f14;
};
struct M_418E00 {
    char pad0[0x14];
    char list[0xC];
    char pending[0xC];
};
struct NI_418 { void* n; };
extern "C" {
#if 0 /* merge_units */
int opNe_cLListIteratorR_cLListIteratorR_6(void* a, void* b);
#endif /* merge_units */
namespace mu_func_00418E00 { extern "C" int opNe_cLListIteratorR_cLListIteratorR_6(void* a, void* b); } /* merge_units */
#define opNe_cLListIteratorR_cLListIteratorR_6 mu_func_00418E00::opNe_cLListIteratorR_cLListIteratorR_6 /* merge_units */


#if 0 /* merge_units */
void cLList_GuiWidgetPtr_End(void* out, void* list);
#endif /* merge_units */
namespace mu_func_00418E00 { extern "C" void cLList_GuiWidgetPtr_End(void* out, void* list); } /* merge_units */
#define cLList_GuiWidgetPtr_End mu_func_00418E00::cLList_GuiWidgetPtr_End /* merge_units */


#if 0 /* merge_units */
void cLListIterator_GuiWidgetPtr_ctor_cLListIteratorR(void* dst, void* src);
#endif /* merge_units */
namespace mu_func_00418E00 { extern "C" void cLListIterator_GuiWidgetPtr_ctor_cLListIteratorR(void* dst, void* src); } /* merge_units */
#define cLListIterator_GuiWidgetPtr_ctor_cLListIteratorR mu_func_00418E00::cLListIterator_GuiWidgetPtr_ctor_cLListIteratorR /* merge_units */


#if 0 /* merge_units */
void cLListIterator_GuiWidgetPtr_opInc(void* it);
#endif /* merge_units */
namespace mu_func_00418E00 { extern "C" void cLListIterator_GuiWidgetPtr_opInc(void* it); } /* merge_units */
#define cLListIterator_GuiWidgetPtr_opInc mu_func_00418E00::cLListIterator_GuiWidgetPtr_opInc /* merge_units */


#if 0 /* merge_units */
int* cLListIterator_GuiWidgetPtr_opMul(void* it);
#endif /* merge_units */
namespace mu_func_00418E00 { extern "C" int* cLListIterator_GuiWidgetPtr_opMul(void* it); } /* merge_units */
#define cLListIterator_GuiWidgetPtr_opMul mu_func_00418E00::cLListIterator_GuiWidgetPtr_opMul /* merge_units */


#if 0 /* merge_units */
void cLListIterator_GuiWidgetPtr_opAssign(void* dst, void* src);
#endif /* merge_units */
namespace mu_func_00418E00 { extern "C" void cLListIterator_GuiWidgetPtr_opAssign(void* dst, void* src); } /* merge_units */
#define cLListIterator_GuiWidgetPtr_opAssign mu_func_00418E00::cLListIterator_GuiWidgetPtr_opAssign /* merge_units */


#if 0 /* merge_units */
void cLList_GuiWidgetPtr_Begin(void* out, void* list);
#endif /* merge_units */
namespace mu_func_00418E00 { extern "C" void cLList_GuiWidgetPtr_Begin(void* out, void* list); } /* merge_units */
#define cLList_GuiWidgetPtr_Begin mu_func_00418E00::cLList_GuiWidgetPtr_Begin /* merge_units */


#if 0 /* merge_units */
void cLListIterator_GuiWidgetPtr_ctor_void(void* it);
#endif /* merge_units */
namespace mu_func_00418E00 { extern "C" void cLListIterator_GuiWidgetPtr_ctor_void(void* it); } /* merge_units */
#define cLListIterator_GuiWidgetPtr_ctor_void mu_func_00418E00::cLListIterator_GuiWidgetPtr_ctor_void /* merge_units */


#if 0 /* merge_units */
void std_list_GuiWidgetPtr_push_back_GuiWidgetPR(void* list, W_418E00** v);
#endif /* merge_units */
int std_list_GuiWidgetPtr_push_back_GuiWidgetPR(...); /* merge_units */
namespace mu_func_00418E00 { extern "C" void std_list_GuiWidgetPtr_push_back_GuiWidgetPR(void* list, W_418E00** v); } /* merge_units */
#define std_list_GuiWidgetPtr_push_back_GuiWidgetPR mu_func_00418E00::std_list_GuiWidgetPtr_push_back_GuiWidgetPR /* merge_units */


#if 0 /* merge_units */
NI_418 std_list_GuiWidgetPtr_end(void* list);
#endif /* merge_units */
namespace mu_func_00418E00 { extern "C" NI_418 std_list_GuiWidgetPtr_end(void* list); } /* merge_units */
#define std_list_GuiWidgetPtr_end mu_func_00418E00::std_list_GuiWidgetPtr_end /* merge_units */




#if 0 /* merge_units */
void cLListIterator_GuiWidgetPtr_ctor_listR(void* dst, const NI_418& src);
#endif /* merge_units */
namespace mu_func_00418E00 { extern "C" void cLListIterator_GuiWidgetPtr_ctor_listR(void* dst, const NI_418& src); } /* merge_units */
#define cLListIterator_GuiWidgetPtr_ctor_listR mu_func_00418E00::cLListIterator_GuiWidgetPtr_ctor_listR /* merge_units */




#if 0 /* merge_units */
void GuiManager_Remove(M_418E00* m, W_418E00* w);
#endif /* merge_units */
struct PS0_004193D0; /* merge_units */
void GuiManager_Remove(GuiScreenList* self, PS0_004193D0* widget); /* merge_units */
namespace mu_func_00418E00 { extern "C" void GuiManager_Remove(M_418E00* m, W_418E00* w); } /* merge_units */
#define GuiManager_Remove mu_func_00418E00::GuiManager_Remove /* merge_units */


void cMemMan_Deallocate(int pool, void* p, char* file, int line);
}

/* list.end() converted to the const iterator (by-value temporary). */
static inline void End_418(char** out, M_418E00* m) { cLListIterator_GuiWidgetPtr_ctor_listR(out, std_list_GuiWidgetPtr_end(m->list)); }
/* Linear search for w; locals live at inline depth (stack slot order). */
static inline void Find_418(char** out, M_418E00* m, W_418E00*& w)
{
    int it;
    int b;
    int e;
    cLListIterator_GuiWidgetPtr_ctor_void(&it);
    cLList_GuiWidgetPtr_Begin(&b, m->list);
    cLListIterator_GuiWidgetPtr_opAssign(&it, &b);
    cLList_GuiWidgetPtr_End(&e, m->list);
    if (opNe_cLListIteratorR_cLListIteratorR_6(&it, &e) != 0) {
loopf:
        if ((W_418E00*)*cLListIterator_GuiWidgetPtr_opMul(&it) != w) {
            cLListIterator_GuiWidgetPtr_opInc(&it);
            cLList_GuiWidgetPtr_End(&e, m->list);
            if (opNe_cLListIteratorR_cLListIteratorR_6(&it, &e) != 0) goto loopf;
        }
    }
    cLListIterator_GuiWidgetPtr_ctor_cLListIteratorR(out, &it);
}

extern "C" int GuiManager_DestroyWidget(M_418E00* m, W_418E00* w, int del)
{
    char* pos;
    char* end;

    Find_418(&pos, m, w);
    End_418(&end, m);
    if (pos != end) {
        if (!(w->f14 & 0x40) || del) {
            w->f14 |= 0x40;
            if (del) {
                GuiManager_Remove(m, w);
                {
                    W_418E00* p = w;
                    AllocGuard g;
                    p->~W_418E00();
                    cMemMan_Deallocate(0, p, D_004BF138, 0xDB);
                }
            } else {
                std_list_GuiWidgetPtr_push_back_GuiWidgetPR(m->pending, &w);
            }
        }
    }
}
#undef opNe_cLListIteratorR_cLListIteratorR_6 /* merge_units */
#undef cLList_GuiWidgetPtr_End /* merge_units */
#undef cLListIterator_GuiWidgetPtr_ctor_cLListIteratorR /* merge_units */
#undef cLListIterator_GuiWidgetPtr_opInc /* merge_units */
#undef cLListIterator_GuiWidgetPtr_opMul /* merge_units */
#undef cLListIterator_GuiWidgetPtr_opAssign /* merge_units */
#undef cLList_GuiWidgetPtr_Begin /* merge_units */
#undef cLListIterator_GuiWidgetPtr_ctor_void /* merge_units */
#undef std_list_GuiWidgetPtr_push_back_GuiWidgetPR /* merge_units */
#undef std_list_GuiWidgetPtr_end /* merge_units */
#undef cLListIterator_GuiWidgetPtr_ctor_listR /* merge_units */
#undef GuiManager_Remove /* merge_units */
static inline void merge_flush_func_00418E00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00418E00 */

/* merge_units: begin func_00418FD0 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern GuiWidget* GuiManager_LoadWidget(GuiScreenList* self, char** cursor, GuiWidget* existing);
#endif /* merge_units */





#if 0 /* merge_units */
extern void GuiManager_Add(GuiScreenList* self, GuiWidget* widget);
#endif /* merge_units */
void GuiManager_Add(int arg0, char* arg1); /* merge_units */



/* Read a widget tree at *cursor and add the root when creation succeeds. */
GuiWidget* GuiManager_ConstructWidget_cStreamingBufferR_GuiWidgetP(GuiScreenList* self, char** cursor, GuiWidget* existing) { extern GuiWidget* GuiManager_LoadWidget(GuiScreenList* self, char** cursor, GuiWidget* existing); extern void GuiManager_Add(GuiScreenList* self, GuiWidget* widget); /* merge_units */
    GuiWidget* widget = GuiManager_LoadWidget(self, cursor, existing);
    if (widget != 0) {
        GuiManager_Add(self, widget);
    }
    return widget;
}
static inline void merge_flush_func_00418FD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00418FD0 */

/* merge_units: begin func_00419020 */
#pragma push /* merge_units */
extern void cFileMan_Open(void* f);             /* file: begin access */
extern char* cFileMan_Read_void(void* f);
extern void cFileMan_Close(void* f);             /* file: end access */

static inline char Rd8_419020(char* volatile* c) { char* t = *c; char v = *t; *c = t + 1; return v; }

/* Check the "GUI" magic of an opened .GUI file and load its widget tree. */
GuiWidget* GuiManager_ConstructWidgetFromFile(GuiScreenList* self, void* file, GuiWidget* existing)
{
    char* volatile p;
    char m0;
    char m1;
    char m2;
    GuiWidget* root;
    cFileMan_Open(file);
    p = cFileMan_Read_void(file);
    m0 = Rd8_419020(&p);
    m1 = Rd8_419020(&p);
    m2 = Rd8_419020(&p);
    if (m0 != 'G' || m1 != 'U' || m2 != 'I') return 0;
    p = (char*)(((int)p + 3) & ~3);
    p += GUI_FILE_HEADER_SKIP;
    root = GuiManager_ConstructWidget_cStreamingBufferR_GuiWidgetP(self, (char**)&p, existing);
    cFileMan_Close(file);
    return root;
}
static inline void merge_flush_func_00419020(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00419020 */

/* merge_units: begin func_00419110 */
#pragma push /* merge_units */
typedef struct String { char* begin; char* end; char* cap; } String;
typedef struct HogFile { char data[0xA0]; } HogFile;     /* file object read from a HOG archive */

#if 0 /* merge_units */
extern void std_basic_string_char_char_traits_char_ctor_charP(String* s, const char* text);
#endif /* merge_units */

extern void std_basic_string_char_char_traits_char_assign_basicstringR(void* list, String* s);  /* list<String>::push_back */
extern void* String_Dtor(void* s, short flags);   /* String dtor */
extern int sprintf(char* buf, const char* fmt, ...);
extern void cFileMan_ctor_void(HogFile* file);           /* ctor */
extern void cFileMan_EncodeFilename_charP_cHogFileR_bool(HogFile* file, char* name, int hog, int b);
#if 0 /* merge_units */
extern int GuiManager_ConstructWidgetFromFile(GuiScreenList* self, HogFile* file, int existing);
#endif /* merge_units */



extern void* cFileMan_dtor(void* file, short flags); /* dtor */

/* Remember name as loaded, open "<name>.GUI" from the given HOG and load its widget tree. */
int GuiManager_ConstructWidget_cHogFileR_charP_GuiWidgetP(GuiScreenList* self, int hog, const char* name, int existing)
{ extern void std_basic_string_char_char_traits_char_ctor_charP(String* s, const char* text); extern int GuiManager_ConstructWidgetFromFile(GuiScreenList* self, HogFile* file, int existing); /* merge_units */
    char path[0x20];
    HogFile file;
    String str;
    int root;
    std_basic_string_char_char_traits_char_ctor_charP(&str, name);
    std_basic_string_char_char_traits_char_assign_basicstringR(self->loadedNames, &str);
    String_Dtor(&str, 0);
    sprintf(path, "%s.GUI", name);
    cFileMan_ctor_void(&file);
    cFileMan_EncodeFilename_charP_cHogFileR_bool(&file, path, hog, 0);
    root = GuiManager_ConstructWidgetFromFile(self, &file, existing);
    cFileMan_dtor(&file, -1);
    return root;
}
static inline void merge_flush_func_00419110(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00419110 */

/* merge_units: begin func_004191D0 */
#pragma push /* merge_units */
#pragma mpwc_relax on
int cInterfaceManager_OpenHogFile(char *, int *, signed char *);   /* open the archive that holds name */
#if 0 /* merge_units */
int GuiManager_ConstructWidget_cHogFileR_charP_GuiWidgetP(GuiScreenList *, int, signed char *, int);
#endif /* merge_units */


extern char gInterfaceManager;                             /* interface manager */

/* Load "<name>.GUI" from whichever mounted archive contains name; 0 on failure. */
int GuiManager_ConstructWidget_charP_GuiWidgetP(GuiScreenList *self, signed char *name, int existing) { extern int GuiManager_ConstructWidget_cHogFileR_charP_GuiWidgetP(GuiScreenList *, int, signed char *, int); /* merge_units */
    int hog;
    int root;

    if ((name == NULL) || (*name == 0)) {
        return 0;
    }
    if (cInterfaceManager_OpenHogFile(&gInterfaceManager, &hog, name) != 0) {
        root = GuiManager_ConstructWidget_cHogFileR_charP_GuiWidgetP(self, hog, name, existing);
    } else {
        root = 0;
    }
    return root;
}
static inline void merge_flush_func_004191D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004191D0 */

/* merge_units: begin func_00419260 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit: guiManager.cc. Functions are named by address
 * until real names are known.
 */



extern void GuiManager_DestroyPending(GuiScreenList* self);

/* Per-frame update (callers pass dt): destroys the widgets queued for deletion. */
void GuiManager_NextFrame(GuiScreenList* self) {
    GuiManager_DestroyPending(self);
}
static inline void merge_flush_func_00419260(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00419260 */

/* merge_units: begin func_00419270 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#pragma pop

/* library prototypes shared by the blocks below (C linkage) */
#if 0 /* merge_units */
int cMemMan_Deallocate();
#endif /* merge_units */





#pragma push
#pragma cplusplus on
typedef struct PS0_004193D0 { char p0[20]; unsigned short flags; } PS0_004193D0; /* GuiWidget view */
extern "C" void GuiManager_Remove(GuiScreenList* self, PS0_004193D0* widget); /* gsynth: defined below */
#pragma pop
#pragma cplusplus on
/* Widget seen through its virtual destructor (first vtable slot). */
struct VC_9270 { virtual int v0(int); };
/* List iterator returned by value (begin/end). */
struct NodeIter { GuiPtrNode* node; };
extern "C" {
void std_list_deleter_voidPtr_erase_listdeleter_listdeleter(int*, GuiPtrList*, GuiPtrNode**, GuiPtrNode**);
#if 0 /* merge_units */
NodeIter std_list_deleter_voidPtr_begin_void(GuiPtrList*);                 /* begin() */
#endif /* merge_units */
namespace mu_func_00419270 { extern "C" NodeIter std_list_deleter_voidPtr_begin_void(GuiPtrList*);                 /* begin() */; } /* merge_units */
#define std_list_deleter_voidPtr_begin_void mu_func_00419270::std_list_deleter_voidPtr_begin_void /* merge_units */


#if 0 /* merge_units */
NodeIter std_list_GuiWidgetPtr_end(GuiPtrList*);                 /* end() */
#endif /* merge_units */
namespace mu_func_00419270 { extern "C" NodeIter std_list_GuiWidgetPtr_end(GuiPtrList*);                 /* end() */; } /* merge_units */
#define std_list_GuiWidgetPtr_end mu_func_00419270::std_list_GuiWidgetPtr_end /* merge_units */


#if 0 /* merge_units */
void std_list_GuiWidgetPtr_generic_iterator_ctor(GuiPtrNode**, const NodeIter&);   /* iterator copy */
#endif /* merge_units */
namespace mu_func_00419270 { extern "C" void std_list_GuiWidgetPtr_generic_iterator_ctor(GuiPtrNode**, const NodeIter&);   /* iterator copy */; } /* merge_units */
#define std_list_GuiWidgetPtr_generic_iterator_ctor mu_func_00419270::std_list_GuiWidgetPtr_generic_iterator_ctor /* merge_units */


#if 0 /* merge_units */
void cLListIterator_GuiWidgetPtr_ctor_listR(GuiPtrNode**, const NodeIter&);   /* iterator copy */
#endif /* merge_units */
namespace mu_func_00419270 { extern "C" void cLListIterator_GuiWidgetPtr_ctor_listR(GuiPtrNode**, const NodeIter&);   /* iterator copy */; } /* merge_units */
#define cLListIterator_GuiWidgetPtr_ctor_listR mu_func_00419270::cLListIterator_GuiWidgetPtr_ctor_listR /* merge_units */


#if 0 /* merge_units */
void GuiManager_Remove(GuiScreenList*, VC_9270*);
#endif /* merge_units */
namespace mu_func_00419270 { extern "C" void GuiManager_Remove(GuiScreenList*, VC_9270*); } /* merge_units */
#define GuiManager_Remove mu_func_00419270::GuiManager_Remove /* merge_units */






#if 0 /* merge_units */
extern char D_004BF138; /* "guiManager.cc" */
#endif /* merge_units */
extern char D_004BF138 []; /* merge_units */
#define D_004BF138 (*(char*)&D_004BF138) /* merge_units */


}
#pragma opt_common_subs off
/* Remove, destroy and free every widget queued in pendingDelete, then empty the list. */
extern "C" void GuiManager_DestroyPending(GuiScreenList* self) {
    if (self->pendingDelete.count != 0) {
        GuiPtrNode* end;
        {
            GuiPtrNode* n;
            GuiPtrNode* it;
            std_list_GuiWidgetPtr_generic_iterator_ctor(&it, std_list_deleter_voidPtr_begin_void(&self->pendingDelete));
            n = it;
            while ((cLListIterator_GuiWidgetPtr_ctor_listR(&end, std_list_GuiWidgetPtr_end(&self->pendingDelete)), n != end)) {
                VC_9270* w;
                GuiManager_Remove(self, (VC_9270*)n->item);
                w = (VC_9270*)n->item;
                {
                    AllocGuard g;
                    w->v0(-1);
                    cMemMan_Deallocate(0, w, &D_004BF138, 0x53);
                }
                n = n->next;
            }
        }
        {
            int res;
            GuiPtrNode* first;
            GuiPtrNode* last;
            last = (GuiPtrNode*)&self->pendingDelete.last; /* sentinel node */
            first = self->pendingDelete.first;
            std_list_deleter_voidPtr_erase_listdeleter_listdeleter(&res, &self->pendingDelete, &first, &last);
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef std_list_deleter_voidPtr_begin_void /* merge_units */
#undef std_list_GuiWidgetPtr_end /* merge_units */
#undef std_list_GuiWidgetPtr_generic_iterator_ctor /* merge_units */
#undef cLListIterator_GuiWidgetPtr_ctor_listR /* merge_units */
#undef GuiManager_Remove /* merge_units */
#undef D_004BF138 /* merge_units */
static inline void merge_flush_func_00419270(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00419270 */

/* merge_units: begin func_004193D0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma mpwc_relax on


/* Virtual slots used here: v2 = widget teardown (vtable slot 4), v24 = screen stack notification. */
struct VC004193D0 { virtual int v0(); virtual int v1(); virtual int v2(...); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19(); virtual int v20(); virtual int v21(); virtual int v22(); virtual int v23(); virtual int v24(...); };
extern "C" {
int std_list_deleter_voidPtr_erase_listdeleter(...);                     /* list erase */
int std_list_deleter_voidPtr_generic_iterator_ctor_listdeleterR(...);
int opNe_cLListIteratorR_cLListIteratorR_6(...);                     /* iterator != */
int cLList_GuiWidgetPtr_End(...);                     /* end() */
int cLListIterator_GuiWidgetPtr_ctor_cLListIteratorR(...);
int cLListIterator_GuiWidgetPtr_opInc(...);                     /* ++iterator */
int *cLListIterator_GuiWidgetPtr_opMul(...);                    /* *iterator */
int cLListIterator_GuiWidgetPtr_opAssign(...);
int cLList_GuiWidgetPtr_Begin(...);                     /* begin() */
int cLListIterator_GuiWidgetPtr_ctor_void(...);
void **Gui_Canvas(...);

}
/*
 * If the widget is set up: find it in the widget list, notify the screen stack
 * (widget flag 0x8), tear the widget down and erase it from the list.
 */
extern "C" void GuiManager_Remove(GuiScreenList *self, PS0_004193D0 *widget) {
    char * found;
    char * node;
    int erased;
    int pos;
    int it;
    int begin;
    int end;
    void **sub;
    void **stack;

    if (widget->flags & GUI_WIDGET_SET_UP) {
        cLListIterator_GuiWidgetPtr_ctor_void(&it);
        cLList_GuiWidgetPtr_Begin(&begin, &self->widgets);
        cLListIterator_GuiWidgetPtr_opAssign(&it, &begin);
        cLList_GuiWidgetPtr_End(&end, &self->widgets);
        if (opNe_cLListIteratorR_cLListIteratorR_6(&it, &end) != 0) {
loop_3:
            if ((void *)(*cLListIterator_GuiWidgetPtr_opMul(&it)) != (void *)(widget)) {
                cLListIterator_GuiWidgetPtr_opInc(&it);
                cLList_GuiWidgetPtr_End(&end, &self->widgets);
                if (opNe_cLListIteratorR_cLListIteratorR_6(&it, &end) == 0) {

                } else {
                    goto loop_3;
                }
            }
        }
        cLListIterator_GuiWidgetPtr_ctor_cLListIteratorR(&found, &it);
        if (F_(found, 0x8, int) != NULL) {
            if ((Gui_Canvas() != NULL) && (widget->flags & 8)) {
                stack = Gui_Canvas();
                ((VC004193D0 *)(stack))->v24(widget);
            }
            /* found->item->self (GuiWidget 0x44) */
            sub = (void **)(F_(F_(found, 0x8, int), 0x44, int));
            ((VC004193D0 *)(sub))->v2();
            node = found;
            std_list_deleter_voidPtr_generic_iterator_ctor_listdeleterR(&pos, &node);
            std_list_deleter_voidPtr_erase_listdeleter(&erased, &self->widgets, &pos);
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_004193D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004193D0 */

/* merge_units: begin func_00419530 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma mpwc_relax on


struct VC00419530 { virtual int v0(); virtual int v1(...); };
extern "C" {
int std_list_GuiWidgetPtr_push_back_GuiWidgetPR(...);
}
extern "C" void GuiManager_Add(int arg0, char * arg1) {
    void **temp_a0;

    if (!(F_(arg1, 0x14, unsigned short) & 1)) {
        std_list_GuiWidgetPtr_push_back_GuiWidgetPR(arg0 + 0x14, &arg1);
        temp_a0 = (void **)(F_(arg1, 0x44, int));
        ((VC00419530 *)(temp_a0))->v1();
    }
}
static inline void merge_flush_func_00419530(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00419530 */

/* merge_units: begin func_00419590 */
#pragma push /* merge_units */
typedef struct Node419590 { char p[8]; void* item; } Node419590;
typedef struct List419590 { int size; int pad; Node419590* first; } List419590;
typedef struct Obj419590 { char p[0x14]; List419590 a; List419590 b; char s[0x10]; } Obj419590;
#if 0 /* merge_units */
extern void GuiManager_DestroyWidget(Obj419590* o, void* item, int f);
#endif /* merge_units */


extern void* String_Dtor(void* p, short f);
extern void* cLList_GuiWidgetPtr_dtor(void* p, short f);
#if 0 /* merge_units */
extern void std_map_cString_cFontPtr_dtor(Obj419590* p, int f);
#endif /* merge_units */
void* std_map_cString_cFontPtr_dtor(void* self, short deleteFlag); /* merge_units */




extern void operator_delete(void* p);
Obj419590* GuiManager_dtor(Obj419590* self, short del)
{ extern void GuiManager_DestroyWidget(Obj419590* o, void* item, int f); extern void std_map_cString_cFontPtr_dtor(Obj419590* p, int f); /* merge_units */
    if (self) {
#if REGION_KOR
        if (self->a.size) {
            Node419590** pp = &self->a.first;
            do GuiManager_DestroyWidget(self, (*pp)->item, 1); while (self->a.size);
        }
#else
        while (self->a.size) GuiManager_DestroyWidget(self, self->a.first->item, 1);
#endif
        if (self->s) String_Dtor(self->s, 0);
        if (&self->b) cLList_GuiWidgetPtr_dtor(&self->b, 0);
        if (&self->a) cLList_GuiWidgetPtr_dtor(&self->a, 0);
        if (self) std_map_cString_cFontPtr_dtor(self, -1);
        if (del > 0) operator_delete(self);
    }
    return self;
}
static inline void merge_flush_func_00419590(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00419590 */

/* merge_units: begin guiManager_419660 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "tree_node_free.h"
DEFINE_TREE_ROOT_DTOR(std_map_cString_cFontPtr_dtor, std_tree_pair_cString_value_compare_destroy_nodeP_5)
static inline void merge_flush_guiManager_419660(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end guiManager_419660 */

/* merge_units: begin guiManager_4196D0 */
#pragma push /* merge_units */
typedef struct Obj419 {
    char base[0x10];
    int value;
    char listA[0xC];
    char listB[0xC];
    int buffer[3];
} Obj419;
#if 0 /* merge_units */
extern Map* std_tree_pair_cString_value_compare_ctor_valuecompareR_cAllocatorR_5(Map*, unsigned char*, int*);
#endif /* merge_units */
Map * std_tree_pair_cString_value_compare_ctor_valuecompareR_cAllocatorR_5(); /* merge_units */


extern void std_list_deleter_voidPtr_ctor_void(void* list);
extern int* GetTextSystem(void);
extern void std_basic_string_char_char_traits_char_reserve(void* buffer, int size);

/* Constructor: base init, two empty lists, cleared buffer sized 0x20. */
Obj419* GuiManager_ctor(Obj419* self) {
    int first;
    int second;
    std_tree_pair_cString_value_compare_ctor_valuecompareR_cAllocatorR_5((Map*)self, (unsigned char*)&first, &second);
    std_list_deleter_voidPtr_ctor_void(self->listA);
    std_list_deleter_voidPtr_ctor_void(self->listB);
    self->buffer[0] = 0;
    self->buffer[1] = 0;
    self->buffer[2] = 0;
    self->value = *GetTextSystem();
    std_basic_string_char_char_traits_char_reserve(self->buffer, 0x20);
    return self;
}
static inline void merge_flush_guiManager_4196D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end guiManager_4196D0 */

/* merge_units: begin func_00419740 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "tree_find.h"

/* Find a key in a tree; end() when absent. */
namespace GuiFontFind {
DEFINE_TREE_FIND(std_tree_pair_cString_value_compare_find_cStringR_5, std_basic_string_char_char_traits_char_compare_basicstringR)
}
static inline void merge_flush_func_00419740(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00419740 */

/* merge_units: begin func_00419810 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "tree_erase3_strval.h"

extern "C" { char D_004BF180[] = "allocator.hh"; }
namespace GuiFontErase {
DEFINE_TREE_ERASE3_STRVAL(std_tree_pair_cString_value_compare_destroy_nodeP_5, std_tree_pair_cString_value_compare_alloc_void_3, std_tree_pair_cString_value_compare_node_alloc_void_3, cAllocator_pair_cString_destroy_pairP_3, cAllocator_node_deallocate_nodeP_uint_13, opDelete_nodeP_int_bool_charP_etc_12, D_004BF180, std_pair_cString_cFontPtr_dtor, details_compressed_pair_imp_rep_s_2_first_void, std_basic_string_char_char_traits_char_long_cap, std_basic_string_char_char_traits_char_long_pointer, std_basic_string_char_char_traits_char_alloc, opDelete_charP_int_bool_charP_etc, D_0049AE90)
}
static inline void merge_flush_func_00419810(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00419810 */

/* merge_units: begin func_00419B80 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Allocator release(ptr, pool, destroy, file, line): destroy the element's member at +4, then cMemMan_Deallocate under the guard. */
extern "C" {
void cMemMan_Deallocate(int pool, void* allocation, char* file, int line);
#if 0 /* merge_units */
void* std_pair_cString_cFontPtr_dtor(void* self, short flags);
#endif /* merge_units */
namespace mu_func_00419B80 { extern "C" void* std_pair_cString_cFontPtr_dtor(void* self, short flags); } /* merge_units */
#define std_pair_cString_cFontPtr_dtor mu_func_00419B80::std_pair_cString_cFontPtr_dtor /* merge_units */

void opDelete_nodeP_int_bool_charP_etc_12(void* allocation, int pool, int destroy, char* file, int line);
}
void opDelete_nodeP_int_bool_charP_etc_12(void* allocation, int pool, int destroy, char* file, int line)
{
    AllocGuard guard;
    if (destroy) {
        if (allocation)
            std_pair_cString_cFontPtr_dtor((char*)allocation + 12, -1);
    }
    cMemMan_Deallocate(pool, allocation, file, line);
}
#undef std_pair_cString_cFontPtr_dtor /* merge_units */
static inline void merge_flush_func_00419B80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00419B80 */

/* merge_units: begin func_00419C60 */
#pragma push /* merge_units */
extern char D_004BF180[];
extern void cTimerDisable_ctor(int* g);
extern void cTimerDisable_dtor(int* g, int del);
extern void cMemMan_Deallocate(int heap, void* p, char* file, int line);

void cAllocator_node_deallocate_nodeP_uint_13(void* self, void* p)
{
    if (p) {
        int g[1];
        cTimerDisable_ctor(g);
        cMemMan_Deallocate(0, p, D_004BF180, 100);
        cTimerDisable_dtor(g, -1);
    }
}
static inline void merge_flush_func_00419C60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00419C60 */

/* merge_units: begin func_00419CC0 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void* String_Dtor_138350(void* obj, short flags);
#endif /* merge_units */


void* std_tree_pair_cString_value_compare_node_alloc_void_3(char* self) {
    return self + 4;
}

/* Destroys obj (flags -1) when it is non-null. */
void cAllocator_pair_cString_destroy_pairP_3(void* self, void* obj) { extern void* String_Dtor_138350(void* obj, short flags); /* merge_units */
    if (obj != 0) {
        String_Dtor_138350(obj, -1);
    }
}

void* std_tree_pair_cString_value_compare_alloc_void_3(void* self) {
    return self;
}
static inline void merge_flush_func_00419CC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00419CC0 */

/* merge_units: begin func_00419D10 */
#pragma push /* merge_units */
#pragma cplusplus on
struct K1C4770 { int w[4]; };
struct N1C4770 { N1C4770* left; N1C4770* right; int color; K1C4770 key; };
struct T1C4770 { int count; N1C4770* root; };
struct R1C4770 { N1C4770* node; unsigned char inserted; };
extern "C" {
static const unsigned int dat_004940F0[2] = { 0x1, 0x0 };
static const unsigned int dat_004940F8[2] = { 0 };
int std_basic_string_char_char_traits_char_compare_basicstringR(const K1C4770* a, const K1C4770* b);
N1C4770* std_tree_pair_cString_value_compare_insert_node_at_nodeP_bool_bool_pairR_5(T1C4770* t, N1C4770* parent, bool left, bool leftmost, const K1C4770* k); }
static inline int K1C4770_less(const K1C4770* a, const K1C4770* b) { int r = std_basic_string_char_char_traits_char_compare_basicstringR(a, b) < 0; return r; }
extern "C" void std_tree_pair_cString_value_compare_insert_one_pairR_5(R1C4770* out, T1C4770* t, const K1C4770* k)
{
    N1C4770* j;
    N1C4770* y;
    N1C4770* x;
    bool left;
    bool leftmost;
    left = true;
    leftmost = left;
    j = 0;
    y = (N1C4770*)&t->root;
    x = t->root;

    while (x) {
        y = x;
        if (K1C4770_less(k, &x->key)) {
            x = x->left;
            left = true;
        } else {
            j = x;
            x = x->right;
            left = false;
            leftmost = false;
        }
    }
    if (j == 0 || K1C4770_less(&j->key, k)) {
        out->node = std_tree_pair_cString_value_compare_insert_node_at_nodeP_bool_bool_pairR_5(t, y, left, leftmost, k);
        out->inserted = (*(unsigned char*)dat_004940F0);
    } else {
        out->node = j;
        out->inserted = (*(unsigned char*)dat_004940F8);
    }
}
static inline void merge_flush_func_00419D10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00419D10 */

/* merge_units: begin func_00419E30 */
#pragma push /* merge_units */
Map* std_tree_pair_cString_value_compare_ctor_valuecompareR_cAllocatorR_5(Map* m, unsigned char* cmp, int* allocator) {
    m->count = 0;
    m->head = 0;
    m->cmp = *cmp;
    m->hp = &m->head;
    return m;
}
static inline void merge_flush_func_00419E30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00419E30 */
