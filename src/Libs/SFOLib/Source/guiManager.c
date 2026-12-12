/*
 * Libs/SFOLib/Source/guiManager: 13 files, 00418110-00418720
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
#pragma pop /* merge_units */
/* merge_units: end func_00418110 */

/* merge_units: begin func_00418150 */
#pragma push /* merge_units */
typedef struct E418 { char p0[12]; signed char fC; char pD[3]; int f10; int f14; } E418;
int cString_opAssign(E418 *, E418 *);
static inline void cc418(E418 *d, E418 *s) { cString_opAssign(d, s); d->fC = s->fC; d->f10 = s->f10; d->f14 = s->f14; }
void std_fill_n_GuiAnimationTrack_int_fill_n(E418 *p, int n, E418 *v) {
    for (; n != 0; --n, ++p) cc418(p, v);
}
#pragma pop /* merge_units */
/* merge_units: end func_00418150 */

/* merge_units: begin func_004181C0 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
#if 0 /* merge_units */
int cString_opAssign(char * , char * );
#endif /* merge_units */
#define cString_opAssign(a0, a1) (cString_opAssign((E418 *)(a0), (E418 *)(a1))) /* merge_units */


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
#undef cString_opAssign /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004181C0 */

/* merge_units: begin func_00418240 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_release_dtor.h"

/* Destroy a vector through its allocator, optionally delete. */
extern "C" { char D_004BF0A0[] = "allocator.hh"; }
DEFINE_VECTOR_RELEASE_DTOR(std_vector_deleter_GuiAnimationTrack_dtor, std_vector_deleter_GuiAnimationTrack_clear, opDelete_GuiAnimationTrackP_int_bool_charP_etc, D_004BF0A0)
#pragma pop /* merge_units */
/* merge_units: end func_00418240 */

/* merge_units: begin func_004182C0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "guarded_destroy_release.h"

/* Destroy and free an allocation under the allocator guard. */
DEFINE_GUARDED_DESTROY_RELEASE(opDelete_GuiAnimationTrackP_int_bool_charP_etc, String_Dtor_138350)
#pragma pop /* merge_units */
/* merge_units: end func_004182C0 */

#include "region.h"
/* merge_units: begin func_004183A0 */
#pragma push /* merge_units */
#include "types.h"
typedef struct g2E180 { char d[0x18]; } g2E180;
typedef struct g2Vec180 { int pad0; int size; g2E180* data; } g2Vec180;
extern void GuiAnimationTrack_dtor(g2E180* e, int flag);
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
void std_basic_string_char_char_traits_char_ctor_charP(void*, char*); /* merge_units */
#define std_basic_string_char_char_traits_char_ctor_charP(a0, a1) (std_basic_string_char_char_traits_char_ctor_charP((void *)(a0), (a1))) /* merge_units */

extern void* String_Dtor(void* s, short f);
#if 0 /* merge_units */
extern void std_basic_string_char_char_traits_char_begin(It_418420* out, Str_418420* s);
#endif /* merge_units */
void std_basic_string_char_char_traits_char_begin(void*, void*); /* merge_units */
#define std_basic_string_char_char_traits_char_begin(a0, a1) (std_basic_string_char_char_traits_char_begin((void *)(a0), (void *)(a1))) /* merge_units */

#if 0 /* merge_units */
extern void std_basic_string_char_char_traits_char_end(It_418420* out, Str_418420* s);
#endif /* merge_units */
void std_basic_string_char_char_traits_char_end(void*, void*); /* merge_units */
#define std_basic_string_char_char_traits_char_end(a0, a1) (std_basic_string_char_char_traits_char_end((void *)(a0), (void *)(a1))) /* merge_units */

#if 0 /* merge_units */
extern int std_opNe_wrapiteratorR_wrapiteratorR(It_418420* a, It_418420* b);
#endif /* merge_units */
int std_opNe_wrapiteratorR_wrapiteratorR(void*, void*); /* merge_units */
#define std_opNe_wrapiteratorR_wrapiteratorR(a0, a1) (std_opNe_wrapiteratorR_wrapiteratorR((void *)(a0), (void *)(a1))) /* merge_units */

#if 0 /* merge_units */
extern char* std_wrap_iterator_basic_string_char_charPtr_opMul(It_418420* a);
#endif /* merge_units */
char* std_wrap_iterator_basic_string_char_charPtr_opMul(void*); /* merge_units */
#define std_wrap_iterator_basic_string_char_charPtr_opMul(a0) (std_wrap_iterator_basic_string_char_charPtr_opMul((void *)(a0))) /* merge_units */

#if 0 /* merge_units */
extern void std_wrap_iterator_basic_string_char_charPtr_opInc(It_418420* a);
#endif /* merge_units */
void std_wrap_iterator_basic_string_char_charPtr_opInc(void*); /* merge_units */
#define std_wrap_iterator_basic_string_char_charPtr_opInc(a0) (std_wrap_iterator_basic_string_char_charPtr_opInc((void *)(a0))) /* merge_units */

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
{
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
#undef std_basic_string_char_char_traits_char_ctor_charP /* merge_units */
#undef std_basic_string_char_char_traits_char_begin /* merge_units */
#undef std_basic_string_char_char_traits_char_end /* merge_units */
#undef std_opNe_wrapiteratorR_wrapiteratorR /* merge_units */
#undef std_wrap_iterator_basic_string_char_charPtr_opMul /* merge_units */
#undef std_wrap_iterator_basic_string_char_charPtr_opInc /* merge_units */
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
#define std_basic_string_char_char_traits_char_ctor_charP(a0, a1) (std_basic_string_char_char_traits_char_ctor_charP((void *)(a0), (a1))) /* merge_units */


#if 0 /* merge_units */
extern void std_basic_string_char_char_traits_char_ctor_basicstringR(Str_4185A0* d, Str_4185A0* s);
#endif /* merge_units */
int std_basic_string_char_char_traits_char_ctor_basicstringR(Str_4185A0* d, Str_4185A0* s); /* merge_units */

#if 0 /* merge_units */
extern void std_basic_string_char_char_traits_char_begin(It_4185A0* out, Str_4185A0* s);
#endif /* merge_units */
#define std_basic_string_char_char_traits_char_begin(a0, a1) (std_basic_string_char_char_traits_char_begin((void *)(a0), (void *)(a1))) /* merge_units */


#if 0 /* merge_units */
extern void std_basic_string_char_char_traits_char_end(It_4185A0* out, Str_4185A0* s);
#endif /* merge_units */
#define std_basic_string_char_char_traits_char_end(a0, a1) (std_basic_string_char_char_traits_char_end((void *)(a0), (void *)(a1))) /* merge_units */


#if 0 /* merge_units */
extern int std_opNe_wrapiteratorR_wrapiteratorR(It_4185A0* a, It_4185A0* b);
#endif /* merge_units */
#define std_opNe_wrapiteratorR_wrapiteratorR(a0, a1) (std_opNe_wrapiteratorR_wrapiteratorR((void *)(a0), (void *)(a1))) /* merge_units */


#if 0 /* merge_units */
extern char* std_wrap_iterator_basic_string_char_charPtr_opMul(It_4185A0* a);
#endif /* merge_units */
#define std_wrap_iterator_basic_string_char_charPtr_opMul(a0) (std_wrap_iterator_basic_string_char_charPtr_opMul((void *)(a0))) /* merge_units */


#if 0 /* merge_units */
extern void std_wrap_iterator_basic_string_char_charPtr_opInc(It_4185A0* a);
#endif /* merge_units */
#define std_wrap_iterator_basic_string_char_charPtr_opInc(a0) (std_wrap_iterator_basic_string_char_charPtr_opInc((void *)(a0))) /* merge_units */


#if 0 /* merge_units */
extern void std_make_pair_cString_cFontP(Pair_4185A0* out, Str_4185A0* k, int v);
#endif /* merge_units */
int std_make_pair_cString_cFontP(); /* merge_units */

extern void std_tree_pair_cString_value_compare_insert_one_pairR_5(Res_4185A0* out, O_4185A0* o, Pair_4185A0* p);

unsigned char GuiManager_AddFont(O_4185A0* o, char* name, int w, int force)
{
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
#undef std_basic_string_char_char_traits_char_ctor_charP /* merge_units */
#undef std_basic_string_char_char_traits_char_begin /* merge_units */
#undef std_basic_string_char_char_traits_char_end /* merge_units */
#undef std_opNe_wrapiteratorR_wrapiteratorR /* merge_units */
#undef std_wrap_iterator_basic_string_char_charPtr_opMul /* merge_units */
#undef std_wrap_iterator_basic_string_char_charPtr_opInc /* merge_units */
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
#define std_basic_string_char_char_traits_char_ctor_basicstringR(a0, a1) (std_basic_string_char_char_traits_char_ctor_basicstringR((void *)(a0), (void *)(a1))) /* merge_units */


int std_make_pair_cString_cFontP(L4WordVec* v, int a1, int value) {
    int ret = std_basic_string_char_char_traits_char_ctor_basicstringR(v, a1);

    v->unk0C = value;
    return ret;
}
#undef std_basic_string_char_char_traits_char_ctor_basicstringR /* merge_units */
static inline void merge_flush_func_00418780(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00418780 */

/* merge_units: begin func_004187C0 */
#pragma push /* merge_units */
#if REGION_KOR
#pragma cplusplus on
#include "alloc_guard.h"
struct KWidget_4187C0 { virtual ~KWidget_4187C0(); };
extern "C" {
extern char D_004BF138[];
void cMemMan_Deallocate(int, void*, char*, int);
extern KWidget_4187C0* AbstractWidgetClassRep_Create(void* b);
extern void* GuiManager_ConstructWidget_charP_GuiWidgetP(void* a, void* c, KWidget_4187C0* r);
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
extern void* GuiManager_ConstructWidget_charP_GuiWidgetP(void* a, void* c, int r);
void* GuiManager_ConstructGui(void* a, void* b, void* c) {
    int r = AbstractWidgetClassRep_Create(b);
    if (!r) return 0;
    /* .set reorder barrier keeps the empty then-arm */
    return GuiManager_ConstructWidget_charP_GuiWidgetP(a, c ? c : b, r);
}
#endif
static inline void merge_flush_func_004187C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004187C0 */

/* merge_units: begin func_00418840 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#define VC_(p) ((int (*)())(p))
#pragma mpwc_relax on
/*fc*/
int cLListIterator_GuiWidgetPtr_ctor_listR();
int std_list_GuiWidgetPtr_end();
int opNe_cLListIteratorR_cLListIteratorR_6();
int cLList_GuiWidgetPtr_End();
int cLListIterator_GuiWidgetPtr_ctor_cLListIteratorR();
int cLListIterator_GuiWidgetPtr_opInc();
int *cLListIterator_GuiWidgetPtr_opMul();
int cLListIterator_GuiWidgetPtr_opAssign();
int cLList_GuiWidgetPtr_Begin();
int cLListIterator_GuiWidgetPtr_ctor_void();
int GuiManager_DestroyWidget();

typedef struct N418 { char pad[0x18]; unsigned short cnt; } N418;
int GuiManager_CloseGui(char *arg0, char *arg1) {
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
