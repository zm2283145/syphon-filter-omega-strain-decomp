/*
 * SFOGame/Source/gameFrontEnd: 27 files, 002CC730-002CCE80
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_002CC730 */
#pragma push /* merge_units */
#include "types.h"

typedef struct ListC730 { int size; char hdr[4]; void* first; } ListC730;
#if 0 /* merge_units */
extern void std_list_deleter_MessageBoxEntry_erase_listdeleter_listdeleter(void** res, ListC730* l, void** first, void** last);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct LN_DEF0; /* merge_units */
#pragma pop /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct L_DEF0; /* merge_units */
#pragma pop /* merge_units */
void std_list_deleter_MessageBoxEntry_erase_listdeleter_listdeleter(struct LN_DEF0** result, struct L_DEF0* list, struct LN_DEF0** first, struct LN_DEF0** last); /* merge_units */
#define std_list_deleter_MessageBoxEntry_erase_listdeleter_listdeleter(a0, a1, a2, a3) (std_list_deleter_MessageBoxEntry_erase_listdeleter_listdeleter((void *)(a0), (void *)(a1), (void *)(a2), (void *)(a3))) /* merge_units */



extern void operator_delete(void* p);
ListC730* std_list_imp_MessageBoxEntry_dtor(ListC730* self, short deleteFlag)
{
    if (self) {
        if (self) {
            {
                void* res;
                void* first;
                void* last;
                last = self->hdr;
                first = self->first;
                std_list_deleter_MessageBoxEntry_erase_listdeleter_listdeleter(&res, self, &first, &last);
            }
        }
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
#undef std_list_deleter_MessageBoxEntry_erase_listdeleter_listdeleter /* merge_units */
static inline void merge_flush_func_002CC730(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002CC730 */

/* merge_units: begin func_002CC7B0 */
#pragma push /* merge_units */
typedef struct ListC7B0 { int size; char hdr[4]; void* first; } ListC7B0;
#if 0 /* merge_units */
extern void std_list_deleter_MessageBoxEntry_erase_listdeleter_listdeleter(void** res, ListC7B0* l, void** first, void** last);
#endif /* merge_units */
#define std_list_deleter_MessageBoxEntry_erase_listdeleter_listdeleter(a0, a1, a2, a3) (std_list_deleter_MessageBoxEntry_erase_listdeleter_listdeleter((void *)(a0), (void *)(a1), (void *)(a2), (void *)(a3))) /* merge_units */





ListC7B0* std_list_deleter_MessageBoxEntry_dtor(ListC7B0* self, short deleteFlag)
{
    if (self) {
        {
            {
                void* res;
                void* first;
                void* last;
                last = self->hdr;
                first = self->first;
                std_list_deleter_MessageBoxEntry_erase_listdeleter_listdeleter(&res, self, &first, &last);
            }
        }
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
#undef std_list_deleter_MessageBoxEntry_erase_listdeleter_listdeleter /* merge_units */
static inline void merge_flush_func_002CC7B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002CC7B0 */

/* merge_units: begin func_002CC820 */
#pragma push /* merge_units */
/* library prototypes shared by the blocks below (C linkage) */
#include "SFOLobby_helpers.h"

typedef struct LevelC820 { char name[0x40]; char desc[0x80]; int text; int index; unsigned char a; unsigned char b; } LevelC820;
extern char* D_0048C160[];
static const unsigned int dat_004ACB60[20] = { 0x0, 0x1, 0x2, 0xFFFFFFFF, 0x3, 0x4, 0xFFFFFFFF, 0xFFFFFFFF, 0x5, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0x6, 0x7, 0xFFFFFFFF, 0xFFFFFFFF, 0x8, 0xFFFFFFFF, 0x0, 0x0 };
static const unsigned int dat_004ACBB0[8] = { 0x1000000, 0x10000, 0x10000, 0x1000000, 0x0, 0x0, 0x0, 0x0 };
static const unsigned int dat_004ACBD0[6] = { 0x1000000, 0x10000, 0x10000, 0x1000000, 0x0, 0x0 };
extern int D_00494198;
void MissionSelectData_SelectMission(LevelC820* o, int i)
{
    if (i >= 0 && i < 0x12) {
        Libc_Strcpy(o->name, D_0048C160[i]);
        o->text = ((int*)dat_004ACB60)[i];
        o->index = i;
        o->a = ((unsigned char*)dat_004ACBB0)[i];
        o->b = ((unsigned char*)dat_004ACBD0)[i];
        D_00494198 = i;
    } else {
        o->name[0] = 0;
        o->desc[0] = 0;
        o->text = -1;
        o->index = -1;
        o->a = 0;
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002CC820(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002CC820 */

/* merge_units: begin func_002CC8E0 */
#pragma push /* merge_units */
extern int String_CompareNoCase(const char* a, const char* b);
#if 0 /* merge_units */
extern void MissionSelectData_SelectMission(void* o, int i);
#endif /* merge_units */
#define MissionSelectData_SelectMission(a0, a1) (MissionSelectData_SelectMission((void *)(a0), (a1))) /* merge_units */





void MissionSelectData_SelectMissionByName(void* o, const char* name)
{
    int i;
    for (i = 0; i < 0x12; i++) {
        if (String_CompareNoCase(D_0048C160[i], name) == 0) {
            MissionSelectData_SelectMission(o, i);
            return;
        }
    }
    MissionSelectData_SelectMission(o, -1);
}
/* merge_units: generate this block's code under its own pragmas */
#undef MissionSelectData_SelectMission /* merge_units */
static inline void merge_flush_func_002CC8E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002CC8E0 */

/* merge_units: begin func_002CC980 */
#pragma push /* merge_units */
extern int D_0051EEC0[];
extern int D_0051EF10[];
extern int nGlobalization_GetStringIndex(const char* key);
extern int sprintf(char* buf, const char* fmt, ...);
void SFOLevels_SetupMissionInfo(void)
{
    char buf[0x10];
    int i;
    for (i = 0; i < 0x12; i++) {
        D_0051EEC0[i] = nGlobalization_GetStringIndex(D_0048C160[i]);
        sprintf(buf, "SHORT_LEVEL%d", i);
        D_0051EF10[i] = nGlobalization_GetStringIndex(buf);
    }
}
static inline void merge_flush_func_002CC980(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002CC980 */

/* merge_units: begin func_002CCA20 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "gameFrontEnd_types.h"

extern char D_005723D0;     /* setup guard byte */
extern int nGlobalization_GetLanguageName_void(void);

void FrontEnd_SetOnlineMode(FeItem* item, int value) {
    D_005723D0 = 0;
    item->unk30 = value;
}

int Loc_GetCurrentLanguageName_Thunk(void) {
    return nGlobalization_GetLanguageName_void();
}
static inline void merge_flush_func_002CCA20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002CCA20 */

/* merge_units: begin func_002CCA40 */
#pragma push /* merge_units */
/* Re-sends an event to every widget of the screen stack's list that is still present in its set. */
typedef struct LNode {
    struct LNode* prev;
    struct LNode* next;
    int value;
} LNode;
typedef struct LIt { LNode* node; } LIt;
typedef struct LColl { int w[3]; } LColl;
extern int Gui_Canvas(void);
extern void std_list_deleter_voidPtr_ctor_void(void* LColl);
extern void std_list_deleter_voidPtr_begin_void(LIt* out, void* list);
extern void std_list_GuiWidgetPtr_generic_iterator_ctor(LIt* out, LIt* in);
extern void std_list_GuiWidgetPtr_end(LIt* out, void* list);
extern void cLListIterator_GuiWidgetPtr_ctor_listR(LIt* out, LIt* in);
#if 0 /* merge_units */
extern void std_list_GuiWidgetPtr_push_back_GuiWidgetPR(void* list, int* value);
#endif /* merge_units */
FeListPos * std_list_GuiWidgetPtr_push_back_GuiWidgetPR(); /* merge_units */


#if 0 /* merge_units */
extern void cLListIterator_GuiWidgetPtr_ctor_void(LIt* LIt);
#endif /* merge_units */
void * cLListIterator_GuiWidgetPtr_ctor_void(); /* merge_units */


#if 0 /* merge_units */
extern void cLList_GuiWidgetPtr_Begin(LIt* out, void* v);
#endif /* merge_units */
void cLList_GuiWidgetPtr_Begin(); /* merge_units */


#if 0 /* merge_units */
extern void cLListIterator_GuiWidgetPtr_opAssign(LIt* dst, LIt* src);
#endif /* merge_units */
float * cLListIterator_GuiWidgetPtr_opAssign(); /* merge_units */


extern void cLList_GuiWidgetPtr_End(LIt* out, void* t);
extern int opNe_cLListIteratorR_cLListIteratorR_6(LIt* a, LIt* b);
#if 0 /* merge_units */
extern int* cLListIterator_GuiWidgetPtr_opMul(LIt* LIt);
#endif /* merge_units */
int * cLListIterator_GuiWidgetPtr_opMul(); /* merge_units */


#if 0 /* merge_units */
extern void cLListIterator_GuiWidgetPtr_opInc(LIt* LIt);
#endif /* merge_units */
FeListPos * cLListIterator_GuiWidgetPtr_opInc(); /* merge_units */


#if 0 /* merge_units */
extern void cLListIterator_GuiWidgetPtr_ctor_cLListIteratorR(LIt* dst, LIt* src);
#endif /* merge_units */
Word * cLListIterator_GuiWidgetPtr_ctor_cLListIteratorR(); /* merge_units */


extern void GuiWidget_SendMessage(int stack, int widget, unsigned short evt, int a, int b);
extern void* cLList_GuiWidgetPtr_dtor(void* LColl, short flag);


void cGameFrontEnd_LobbySendShutdownMessage(int evt, int a, int b)
{
    if (Gui_Canvas()) {
        LIt last1; LIt found; LIt endB; LIt last2; LIt it1; LIt it2; LIt begin1; LIt etmp1;
        LIt begin2; LIt etmp98; LIt fit; LIt btmp; LIt fend; LIt etmp2;
        LColl coll;
        void* list; LNode* node; void* set; int* val;
        std_list_deleter_voidPtr_ctor_void(&coll);
        {
            list = (char*)Gui_Canvas() + 0x28;
            std_list_deleter_voidPtr_begin_void(&begin1, list);
            std_list_GuiWidgetPtr_generic_iterator_ctor(&it1, &begin1);
            node = it1.node;
            std_list_GuiWidgetPtr_end(&etmp1, list);
            cLListIterator_GuiWidgetPtr_ctor_listR(&last1, &etmp1);
            while (node != last1.node) {
                std_list_GuiWidgetPtr_push_back_GuiWidgetPR(&coll, &node->value);
                node = node->next;
                std_list_GuiWidgetPtr_end(&etmp1, list);
                cLListIterator_GuiWidgetPtr_ctor_listR(&last1, &etmp1);
            }
        }
        {
        std_list_deleter_voidPtr_begin_void(&begin2, &coll);
        std_list_GuiWidgetPtr_generic_iterator_ctor(&it2, &begin2);
        node = it2.node;
        std_list_GuiWidgetPtr_end(&etmp2, &coll);
        cLListIterator_GuiWidgetPtr_ctor_listR(&last2, &etmp2);
        while (node != last2.node) {
            std_list_GuiWidgetPtr_end(&etmp98, (char*)Gui_Canvas() + 0x28);
            cLListIterator_GuiWidgetPtr_ctor_listR(&endB, &etmp98);
            {
                val = &node->value;
                set = (char*)Gui_Canvas() + 0x28;
                cLListIterator_GuiWidgetPtr_ctor_void(&fit);
                cLList_GuiWidgetPtr_Begin(&btmp, set);
                cLListIterator_GuiWidgetPtr_opAssign(&fit, &btmp);
                cLList_GuiWidgetPtr_End(&fend, set);
                while (opNe_cLListIteratorR_cLListIteratorR_6(&fit, &fend)) {
                    { int* p = cLListIterator_GuiWidgetPtr_opMul(&fit); if (*p == *val) break; }
                    cLListIterator_GuiWidgetPtr_opInc(&fit);
                    cLList_GuiWidgetPtr_End(&fend, set);
                }
            }
            cLListIterator_GuiWidgetPtr_ctor_cLListIteratorR(&found, &fit);
            if (found.node != endB.node) {
                GuiWidget_SendMessage(Gui_Canvas(), node->value, evt, a, b);
            }
            node = node->next;
            std_list_GuiWidgetPtr_end(&etmp2, &coll);
            cLListIterator_GuiWidgetPtr_ctor_listR(&last2, &etmp2);
        }
        }
        cLList_GuiWidgetPtr_dtor(&coll, 0);
    }
}
static inline void merge_flush_func_002CCA40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002CCA40 */

/* merge_units: begin func_002CCCA0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "base_dtor_chain.h"

/* Deleting destructor that runs the base destructor. */
DEFINE_BASE_DTOR_CHAIN(GuiWidgetList_dtor, std_list_GuiWidgetPtr_dtor)
static inline void merge_flush_func_002CCCA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002CCCA0 */

/* merge_units: begin func_002CCD00 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "obj_list_dtor.h"
#pragma pop
#pragma push
#pragma cplusplus on
#pragma pop

#pragma cplusplus on

/* Destroy an object list: erase all nodes, optionally delete. */
DEFINE_OBJ_LIST_DTOR(std_list_GuiWidgetPtr_dtor)
static inline void merge_flush_func_002CCD00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002CCD00 */

/* merge_units: begin func_002CCD80 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor that runs the base destructor. */
DEFINE_BASE_DTOR_CHAIN(cLList_GuiWidgetPtr_dtor, cLList_voidPtr_dtor)
static inline void merge_flush_func_002CCD80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002CCD80 */

/* merge_units: begin func_002CCDE0 */
#pragma push /* merge_units */
extern FeListPos* std_list_deleter_voidPtr_insert(FeListPos* result, void* list, FeListPos* pos, int value);

Word* cLListIterator_GuiWidgetPtr_ctor_cLListIteratorR(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}

/* Iterator increment: advance to the next node. */
FeListPos* cLListIterator_GuiWidgetPtr_opInc(FeListPos* it) {
    it->node = it->node->next;
    return it;
}

/* Iterator dereference: address of the node value. */
int* cLListIterator_GuiWidgetPtr_opMul(FeListPos* it) {
    return &it->node->value;
}

float* cLListIterator_GuiWidgetPtr_opAssign(float* dst, float* src) {
    *dst = *src;
    return dst;
}

void cLList_GuiWidgetPtr_Begin(Iter* out, PtrVec* v) {
    out->p = v->data;
}

void* cLListIterator_GuiWidgetPtr_ctor_void(void* self) {
    return self;
}

/* push_back on a list whose sentinel node is at +4. */
FeListPos* std_list_GuiWidgetPtr_push_back_GuiWidgetPR(void* list, int value) {
    FeListPos result;
    FeListPos end;

    end.node = (FeListNode*)((char*)list + 4);
    return std_list_deleter_voidPtr_insert(&result, list, &end, value);
}
static inline void merge_flush_func_002CCDE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002CCDE0 */

/* merge_units: begin func_002CCE80 */
#pragma push /* merge_units */
#include "region.h"
#pragma push
#pragma cplusplus on
#include "alloc_guard.h"
#pragma pop
#pragma push
#pragma cplusplus on
#include "message_clone.h"
#pragma pop

#pragma cplusplus on
struct V2CCE80 { float x, y, z, w; } __attribute__((aligned(16)));
struct Sp2CCE80 { char pad[0x10]; V2CCE80 c0; V2CCE80 c1; V2CCE80 c2; };
extern "C" {
extern V2CCE80 D_00587B50;
extern V2CCE80 D_00587B60;
extern V2CCE80 D_00587B70;
}
static inline void SetA2CCE80(Sp2CCE80* p, V2CCE80 a) { p->c0 = a; }
static inline void SetB2CCE80(Sp2CCE80* p, V2CCE80 b) { p->c1 = b; }
static inline void SetC2CCE80(Sp2CCE80* p, V2CCE80 c) { p->c2 = c; }
/* Resets the sprite's three colours to the defaults. */
extern "C" void SetFontColors(Sp2CCE80* sp)
{
    if (sp) {
        SetA2CCE80(sp, D_00587B50);
        SetB2CCE80(sp, D_00587B60);
        SetC2CCE80(sp, D_00587B70);
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002CCE80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002CCE80 */

/* merge_units: begin func_002CCF30 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" {
void* cMemMan_Allocate(int pool, unsigned int size, char* file, int line);

extern char D_004DFD80[];
extern char D_004DE200[];
}
struct MsgCF30 { void* vtable; int a, b, c, d, e, f, g; char h; };
extern "C" MsgCF30* cLoadMsg_Clone(MsgCF30* src)
{
    MsgCF30* p;
    {
        AllocGuard guard;
        p = (MsgCF30*)cMemMan_Allocate(0, 0x24, "game_msg.hh", 0x2D);
    }
    if (p) {
        p->vtable = D_004DFD80;
        p->a = src->a;
        p->b = src->b;
        p->c = src->c;
        p->d = src->d;
        p->e = src->e;
        p->f = src->f;
        p->g = src->g;
        p->h = src->h;
        p->vtable = D_004DE200;
    }
    return p;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002CCF30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002CCF30 */

/* merge_units: begin func_002CD030 */
#pragma push /* merge_units */
#pragma cplusplus on

extern "C" char D_004DE220[];

struct Msg_0020E560 : ClonedMessageBase {
};

#define CLONE_BODY(p, s) p->vtable = D_004DE220;

extern "C" {
char D_004AD1D8[] = "game_msg.hh";
}
DEFINE_MESSAGE_CLONE(cInitMsg_Clone, Msg_0020E560, 0x24, D_004AD1D8, 0x1C, CLONE_BODY)
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002CD030(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002CD030 */

/* merge_units: begin std_basic_string_char_char_traits_char_ctor_charP_6 */
#pragma push /* merge_units */
/* String object: three words, zeroed before construction. */
typedef struct StrObj {
    int w0;
    int w1;
    int w2;
} StrObj;

extern int strlen(const char* s); /* strlen */
extern void std_basic_string_char_char_traits_char_reserve(StrObj* str, int capacity);
extern void std_basic_string_char_char_traits_char_do_replace(StrObj* str, int pos, int count, const char* first, const char* last, char alloc);

/* String constructor from a C string. */
StrObj* std_basic_string_char_char_traits_char_ctor_charP_6(StrObj* self, const char* cstr) {
    volatile char alloc[4];
    int len;
    self->w0 = 0;
    self->w1 = 0;
    self->w2 = 0;
    len = strlen(cstr);
    std_basic_string_char_char_traits_char_reserve(self, len);
    std_basic_string_char_char_traits_char_do_replace(self, 0, 0, cstr, cstr + len, alloc[0]);
    return self;
}
static inline void merge_flush_std_basic_string_char_char_traits_char_ctor_charP_6(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_basic_string_char_char_traits_char_ctor_charP_6 */

/* merge_units: begin func_002CD1B0 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "string_replace_range_xd.h"
#pragma pop
#pragma push
#pragma cplusplus on
#include "short_string_assign.h"
#pragma pop
#pragma push
#pragma cplusplus on
#include "string_reserve.h"
#pragma pop

#pragma cplusplus on

extern "C" {
char D_004AD0C0[] = "basic_string: out_of_range";
}
extern "C" {
char D_004AD0E0[] = "basic_string: length_error";
}
DEFINE_STRING_REPLACE_RANGE_XD(String_Replace_2CD1B0, D_004AD0C0, D_004AD0E0, D_0049ADE0, 0x5C, D_0049AE90, 0x64, D_0048C370, D_0048C378, Libc_Memmove, std_basic_string_char_char_traits_char_assign_charP_charP_intP, String_Dtor)
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002CD1B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002CD1B0 */

/* merge_units: begin std_basic_string_char_char_traits_char_assign_basicstringR_14 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Assign one string to another. */
DEFINE_SHORT_STRING_ASSIGN(std_basic_string_char_char_traits_char_assign_basicstringR_14)
static inline void merge_flush_std_basic_string_char_char_traits_char_assign_basicstringR_14(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_basic_string_char_char_traits_char_assign_basicstringR_14 */

/* merge_units: begin func_002CD6B0 */
#pragma push /* merge_units */
#pragma cplusplus on

extern "C" {
char D_004AD100[] = "basic_string::reserve length_error";
}
DEFINE_STRING_RESERVE(String_Reserve_2CD6B0, D_004AD100, D_0049ADE0, 0x5C, D_0049AE90, 0x64)
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002CD6B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002CD6B0 */

/* merge_units: begin String_Dtor_10 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "stream_string_dtor.h"

/* Destroy a string holder: free heap storage, optionally delete. */
DEFINE_STREAM_STRING_DTOR(String_Dtor_10)
static inline void merge_flush_String_Dtor_10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end String_Dtor_10 */

/* merge_units: begin ObjectList_EraseRange_2CDAE0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "object_list_erase_range.h"

/* Erase a range of nodes from a linked list. */
DEFINE_OBJECT_LIST_ERASE_RANGE(ObjectList_EraseRange_2CDAE0)
static inline void merge_flush_ObjectList_EraseRange_2CDAE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end ObjectList_EraseRange_2CDAE0 */

/* merge_units: begin std_list_deleter_voidPtr_insert_3 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "list_insert_before.h"

/* Insert an int value before a list position. */
DEFINE_LIST_INSERT_BEFORE(std_list_deleter_voidPtr_insert_3)
static inline void merge_flush_std_list_deleter_voidPtr_insert_3(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_list_deleter_voidPtr_insert_3 */

/* merge_units: begin alloc_ptr_node_cAllocator_node_dtor_void_6 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "ptr4_holder_dtor.h"

/* Free the owned allocation, optionally delete. */
DEFINE_PTR4_HOLDER_DTOR(alloc_ptr_node_cAllocator_node_dtor_void_6, D_0049AE80)
static inline void merge_flush_alloc_ptr_node_cAllocator_node_dtor_void_6(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end alloc_ptr_node_cAllocator_node_dtor_void_6 */

/* merge_units: begin details_compressed_pair_imp_cAllocator_node_compressed_pair_number_second_void_12 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


void* details_compressed_pair_imp_cAllocator_node_compressed_pair_number_second_void_12(char* self) {
    return self + 4;
}

List* std_list_deleter_voidPtr_ctor_void_2(List* l) {
    l->count = 0;
    l->first = l->last = &l->first;
    return l;
}
static inline void merge_flush_details_compressed_pair_imp_cAllocator_node_compressed_pair_number_second_void_12(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end details_compressed_pair_imp_cAllocator_node_compressed_pair_number_second_void_12 */

/* merge_units: begin func_002CDEF0 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" {
#if 0 /* merge_units */
void cMemMan_Deallocate(int pool, void* allocation, char* file, int line);
#endif /* merge_units */
#define cMemMan_Deallocate(a0, a1, a2, a3) (cMemMan_Deallocate((a0), (a1), (a2), (a3))) /* merge_units */



#if 0 /* merge_units */
void* String_Dtor(void* p, short flags);
#endif /* merge_units */
#define String_Dtor(a0, a1) (String_Dtor((TStr *)(a0), (int)(a1))) /* merge_units */



extern char D_004AD158[];
}
struct V_DEF0 { char p0[8]; char a[0xC]; char b[0xC]; };
struct LN_DEF0 { LN_DEF0* prev; LN_DEF0* next; V_DEF0 val; };
struct L_DEF0 { int count; };
static inline void Dt_DEF0(V_DEF0* v)
{
    if (v) {
        if (v->b) String_Dtor(v->b, 0);
        if (v->a) String_Dtor(v->a, 0);
    }
}
/* Erases [first, last) from the list, destroying each value; returns last. */
extern "C" void std_list_deleter_MessageBoxEntry_erase_listdeleter_listdeleter(LN_DEF0** result, L_DEF0* list, LN_DEF0** first, LN_DEF0** last)
{
    LN_DEF0* f = *first;
    LN_DEF0* l = *last;
    if (f == l) {
        *result = l;
        return;
    }
    LN_DEF0* lp = l->prev;
    f->prev->next = lp->next;
    lp->next->prev = f->prev;
    while (*first != *last) {
        Dt_DEF0(&(*first)->val);
        LN_DEF0* n = *first;
        *first = (*first)->next;
        if (n) {
            AllocGuard guard;
            cMemMan_Deallocate(0, n, D_004AD158, 0x64);
        }
        list->count--;
    }
    *result = *last;
}
#undef cMemMan_Deallocate /* merge_units */
#undef String_Dtor /* merge_units */
static inline void merge_flush_func_002CDEF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002CDEF0 */

/* merge_units: begin func_002CE070 */
#pragma push /* merge_units */
#pragma cplusplus on
struct V2CE070 { char pad[8]; char s8[0xC]; char s14[4]; };
struct N2CE070 { N2CE070* prev; N2CE070* next; V2CE070 val; };
struct It2CE070 { N2CE070* p; };
struct L2CE070 { int size; };
extern "C" {
#if 0 /* merge_units */
void* String_Dtor(void* p, short f);
#endif /* merge_units */
#define String_Dtor(a0, a1) (String_Dtor((TStr *)(a0), (int)(a1))) /* merge_units */



void cMemMan_Deallocate(int pool, void* p, char* file, int line);
}
static inline void VDtor2CE070(V2CE070* v)
{
    if (v) {
        if (v->s14)
            String_Dtor(v->s14, 0);
        if (v->s8)
            String_Dtor(v->s8, 0);
    }
}
extern "C" void std_list_deleter_MessageBoxEntry_erase_listdeleter(It2CE070* ret, L2CE070* l, It2CE070* pos)
{
    N2CE070* n = pos->p;
    pos->p = n->next;
    n->prev->next = n->next;
    n->next->prev = n->prev;
    VDtor2CE070(&n->val);
    if (n) {
        AllocGuard g;
        cMemMan_Deallocate(0, n, D_004AD158, 0x64);
    }
    l->size--;
    ret->p = pos->p;
}
#undef String_Dtor /* merge_units */
static inline void merge_flush_func_002CE070(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002CE070 */

/* merge_units: begin func_002CE1A0 */
#pragma push /* merge_units */
#pragma cplusplus on

extern "C" {
extern char D_004AD148[];
}

struct Str_CE1A0 { int w[3]; };
extern "C" Str_CE1A0* std_basic_string_char_char_traits_char_ctor_basicstringR(Str_CE1A0* self, const Str_CE1A0* src);

struct Val_CE1A0 {
    int a;
    int b;
    Str_CE1A0 s8;
    Str_CE1A0 s14;
    int f20;
    int f24;
#if REGION_PAL || REGION_KOR
    unsigned char f28;
#endif
};

struct Node_CE1A0 {
    Node_CE1A0* prev;
    Node_CE1A0* next;
    Val_CE1A0 value;
};

struct List_CE1A0 {
    int count;
    int alloc;
};

struct Flag_CE1A0 {
    char c;
    Flag_CE1A0() { c = 0; }
    __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~Flag_CE1A0() {}
};

struct Holder_CE1A0;
extern "C" {
int alloc_ptr_node_cAllocator_node_allocator_void(Holder_CE1A0* h);
Node_CE1A0* alloc_ptr_node_cAllocator_node_get_void(Holder_CE1A0* h);
int alloc_ptr_node_cAllocator_node_capacity_void(Holder_CE1A0* h);
void cAllocator_node_deallocate_nodeP_uint_21(int alloc, Node_CE1A0* n, int count);
}

struct Holder_CE1A0 {
    int* alloc;
    Node_CE1A0* node;
    __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~Holder_CE1A0()
    {
        if (alloc_ptr_node_cAllocator_node_get_void(this))
            cAllocator_node_deallocate_nodeP_uint_21(alloc_ptr_node_cAllocator_node_allocator_void(this), alloc_ptr_node_cAllocator_node_get_void(this), alloc_ptr_node_cAllocator_node_capacity_void(this));
    }
};



extern "C" int std_list_deleter_MessageBoxEntry_insert(Node_CE1A0** result, List_CE1A0* list, Node_CE1A0** pos, const Val_CE1A0* value)
{
    Node_CE1A0* n;
    int* alloc = &list->alloc;
    Flag_CE1A0 flag;
    {
        AllocGuard guard;
        n = (Node_CE1A0*)cMemMan_Allocate(0, REGION_KSEL(REGION_SEL(0x30, 0x34), 0x34), D_004AD148, 0x5C);
    }
    Holder_CE1A0 h;
    h.alloc = alloc;
    h.node = n;
    Val_CE1A0* v = &h.node->value;
    if (v) {
        v->a = value->a;
        v->b = value->b;
        std_basic_string_char_char_traits_char_ctor_basicstringR(&v->s8, &value->s8);
        std_basic_string_char_char_traits_char_ctor_basicstringR(&v->s14, &value->s14);
        v->f20 = value->f20;
        v->f24 = value->f24;
#if REGION_PAL || REGION_KOR
        v->f28 = value->f28;
#endif
    }
    Node_CE1A0* p;
    Node_CE1A0* m = h.node;
    h.node = 0;
    p = *pos;
    p->prev->next = m;
    m->prev = p->prev;
    p->prev = m;
    m->next = p;
    list->count++;
    *result = m;
    return 0;
}
static inline void merge_flush_func_002CE1A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002CE1A0 */

/* merge_units: begin func_002CE340 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Destructor of a holder that frees its owned pointer. */
DEFINE_PTR4_HOLDER_DTOR(alloc_ptr_node_cAllocator_node_dtor_void, D_004AD158)
static inline void merge_flush_func_002CE340(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002CE340 */
