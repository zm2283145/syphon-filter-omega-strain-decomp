/*
 * SFOGame/Source/gameFrontEnd: 11 files, 002CC730-002CCDE0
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
void std_list_deleter_MessageBoxEntry_erase_listdeleter_listdeleter(void**, void*, void**, void**); /* merge_units */
#define std_list_deleter_MessageBoxEntry_erase_listdeleter_listdeleter(a0, a1, a2, a3) (std_list_deleter_MessageBoxEntry_erase_listdeleter_listdeleter((a0), (void *)(a1), (a2), (a3))) /* merge_units */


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
#define std_list_deleter_MessageBoxEntry_erase_listdeleter_listdeleter(a0, a1, a2, a3) (std_list_deleter_MessageBoxEntry_erase_listdeleter_listdeleter((a0), (void *)(a1), (a2), (a3))) /* merge_units */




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
