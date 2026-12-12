/*
 * Libs/SFOLib/Source/guiManager: 15 files, 004191D0-00419E30
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

#include "region.h"
/* merge_units: begin func_004191D0 */
#pragma push /* merge_units */
#include "types.h"
#include "guiManager.h"
#define NULL 0
#pragma mpwc_relax on
int cInterfaceManager_OpenHogFile(char *, int *, signed char *);   /* open the archive that holds name */
int GuiManager_ConstructWidget_cHogFileR_charP_GuiWidgetP(GuiScreenList *, int, signed char *, int);
extern char D_00571DC0;                             /* interface manager */

/* Load "<name>.GUI" from whichever mounted archive contains name; 0 on failure. */
int GuiManager_ConstructWidget_charP_GuiWidgetP(GuiScreenList *self, signed char *name, int existing) {
    int hog;
    int root;

    if ((name == NULL) || (*name == 0)) {
        return 0;
    }
    if (cInterfaceManager_OpenHogFile(&D_00571DC0, &hog, name) != 0) {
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
#include "alloc_guard.h"
#pragma pop

/* library prototypes shared by the blocks below (C linkage) */
#if 0 /* merge_units */
int cMemMan_Deallocate();
#endif /* merge_units */
void cMemMan_Deallocate(int pool, void* allocation, char* file, int line); /* merge_units */
#define cMemMan_Deallocate(a0, a1, a2, a3) (cMemMan_Deallocate((int)(a0), (void *)(a1), (char *)(a2), (int)(a3))) /* merge_units */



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
NodeIter std_list_deleter_voidPtr_begin_void(GuiPtrList*);                 /* begin() */
NodeIter std_list_GuiWidgetPtr_end(GuiPtrList*);                 /* end() */
void std_list_GuiWidgetPtr_generic_iterator_ctor(GuiPtrNode**, const NodeIter&);   /* iterator copy */
void cLListIterator_GuiWidgetPtr_ctor_listR(GuiPtrNode**, const NodeIter&);   /* iterator copy */
#if 0 /* merge_units */
void GuiManager_Remove(GuiScreenList*, VC_9270*);
#endif /* merge_units */
void GuiManager_Remove(GuiScreenList* self, PS0_004193D0* widget); /* merge_units */
#define GuiManager_Remove(a0, a1) (GuiManager_Remove((a0), (PS0_004193D0 *)(a1))) /* merge_units */




extern char D_004BF138; /* "guiManager.cc" */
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
#undef cMemMan_Deallocate /* merge_units */
#undef GuiManager_Remove /* merge_units */
static inline void merge_flush_func_00419270(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00419270 */

/* merge_units: begin func_004193D0 */
#pragma push /* merge_units */
#pragma cplusplus on
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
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
#define VC_(p) ((int (*)())(p))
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
extern void GuiManager_DestroyWidget(Obj419590* o, void* item, int f);
extern void* String_Dtor(void* p, short f);
extern void* cLList_GuiWidgetPtr_dtor(void* p, short f);
#if 0 /* merge_units */
extern void std_map_cString_cFontPtr_dtor(Obj419590* p, int f);
#endif /* merge_units */
void* std_map_cString_cFontPtr_dtor(void* self, short deleteFlag); /* merge_units */
#define std_map_cString_cFontPtr_dtor(a0, a1) ((void)std_map_cString_cFontPtr_dtor((void *)(a0), (short)(a1))) /* merge_units */


extern void operator_delete(void* p);
Obj419590* GuiManager_dtor(Obj419590* self, short del)
{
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
#undef std_map_cString_cFontPtr_dtor /* merge_units */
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
#include "types.h"

typedef struct Obj419 {
    char base[0x10];
    int value;
    char listA[0xC];
    char listB[0xC];
    int buffer[3];
} Obj419;

#include "loose04_types.h"
extern Map* std_tree_pair_cString_value_compare_ctor_valuecompareR_cAllocatorR_5(Map*, unsigned char*, int*);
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

#include "types.h"
#include "alloc_guard.h"

/* Allocator release(ptr, pool, destroy, file, line): destroy the element's member at +4, then cMemMan_Deallocate under the guard. */
extern "C" {
void cMemMan_Deallocate(int pool, void* allocation, char* file, int line);
void* std_pair_cString_cFontPtr_dtor(void* self, short flags);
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
#pragma pop /* merge_units */
/* merge_units: end func_00419B80 */

/* merge_units: begin func_00419C60 */
#pragma push /* merge_units */
extern char D_004BF180[];
extern void cTimerDisable_ctor(int* g);
extern void cTimerDisable_dtor(int* g, int del);
#if 0 /* merge_units */
extern void cMemMan_Deallocate(int heap, void* p, char* file, int line);
#endif /* merge_units */
#define cMemMan_Deallocate(a0, a1, a2, a3) (cMemMan_Deallocate((a0), (a1), (char *)(a2), (a3))) /* merge_units */

void cAllocator_node_deallocate_nodeP_uint_13(void* self, void* p)
{
    if (p) {
        int g[1];
        cTimerDisable_ctor(g);
        cMemMan_Deallocate(0, p, D_004BF180, 100);
        cTimerDisable_dtor(g, -1);
    }
}
#undef cMemMan_Deallocate /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00419C60 */

/* merge_units: begin func_00419CC0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose04_types.h"

extern void* String_Dtor_138350(void* obj, short flags);

void* std_tree_pair_cString_value_compare_node_alloc_void_3(char* self) {
    return self + 4;
}

/* Destroys obj (flags -1) when it is non-null. */
void cAllocator_pair_cString_destroy_pairP_3(void* self, void* obj) {
    if (obj != 0) {
        String_Dtor_138350(obj, -1);
    }
}

void* std_tree_pair_cString_value_compare_alloc_void_3(void* self) {
    return self;
}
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
#pragma pop /* merge_units */
/* merge_units: end func_00419E30 */
