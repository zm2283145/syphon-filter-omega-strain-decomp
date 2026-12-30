/*
 * Libs/SFOLib/Source/specfx: 19 files, 003EBF10-003EC2A0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_003EBF10 */
#pragma push /* merge_units */
#include "region.h"

#pragma cplusplus on
#include "types.h"
#include "alloc_guard.h"
extern "C" {
#if 0 /* merge_units */
void cMemMan_Deallocate(int pool, void* p, char* file, int line);
#endif /* merge_units */
int cMemMan_Deallocate(...); /* merge_units */
namespace mu_func_003EBF10 { extern "C" void cMemMan_Deallocate(int pool, void* p, char* file, int line); } /* merge_units */
#define cMemMan_Deallocate mu_func_003EBF10::cMemMan_Deallocate /* merge_units */



}
extern "C" void cSfxBundle_opDelete(void* node)
{
    AllocGuard guard;
    cMemMan_Deallocate(0, node, "specfx.cc", 0xE9);
}
#undef cMemMan_Deallocate /* merge_units */
static inline void merge_flush_func_003EBF10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003EBF10 */

/* merge_units: begin func_003EBFB0 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" { extern char D_004BE020[]; void* cMemMan_Allocate(int pool, int size, char* file, int line); }
extern "C" void* cSfxBundle_opNew(int size)
{
    AllocGuard guard;
    return cMemMan_Allocate(0, size, D_004BE020, 0xE3);
}
static inline void merge_flush_func_003EBFB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003EBFB0 */

/* merge_units: begin func_003EC050 */
#pragma push /* merge_units */
#pragma cplusplus on
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#define VC_(p) ((int (*)())(p))
#pragma mpwc_relax on


extern "C" {
int cMemMan_Deallocate(...);                      
#if 0 /* merge_units */
int cSfxScheduler_ClearItemList(...);
#endif /* merge_units */
struct PS0_003EC130; /* merge_units */
int cSfxScheduler_ClearItemList(int d0, PS0_003EC130* arg1); /* merge_units */
namespace mu_func_003EC050 { extern "C" int cSfxScheduler_ClearItemList(...); } /* merge_units */
#define cSfxScheduler_ClearItemList mu_func_003EC050::cSfxScheduler_ClearItemList /* merge_units */

                            
#if 0 /* merge_units */
int cSfxScheduler_dtor(...);
#endif /* merge_units */
struct TC8E0; /* merge_units */
TC8E0* cSfxScheduler_dtor(TC8E0* self, short del); /* merge_units */
namespace mu_func_003EC050 { extern "C" int cSfxScheduler_dtor(...); } /* merge_units */
#define cSfxScheduler_dtor mu_func_003EC050::cSfxScheduler_dtor /* merge_units */
                         
#if 0 /* merge_units */
extern int D_004BE020;
#endif /* merge_units */
extern char D_004BE020 []; /* merge_units */
#define D_004BE020 (*(int*)&D_004BE020) /* merge_units */



#if 0 /* merge_units */
extern "C" void cSfxScheduler_Render();
#endif /* merge_units */
void cSfxScheduler_Render(void* self); /* merge_units */
namespace mu_func_003EC050 { extern "C" void cSfxScheduler_Render(); } /* merge_units */
#define cSfxScheduler_Render mu_func_003EC050::cSfxScheduler_Render /* merge_units */

#if 0 /* merge_units */
extern "C" void cSfxScheduler_NextFrame();
#endif /* merge_units */
struct OC6C0; /* merge_units */
void cSfxScheduler_NextFrame(OC6C0* s, float dt); /* merge_units */
namespace mu_func_003EC050 { extern "C" void cSfxScheduler_NextFrame(); } /* merge_units */
#define cSfxScheduler_NextFrame mu_func_003EC050::cSfxScheduler_NextFrame /* merge_units */

extern void * const D_004E0760[];
extern unsigned char cTimerDisable_m_bEnable;
}
extern "C" int cSfxBundle_dtor(int arg0, long long arg1) {
    if (arg0 != NULL) {
        F_(arg0, 0x14, int) = (int)(&(*(int*)D_004E0760));
        cSfxScheduler_ClearItemList(arg0, arg0);
        cSfxScheduler_dtor(arg0, 0);
        if (((long long) (arg1 << 0x30) >> 0x30) > 0) {
            {
                AllocGuard g;
            cMemMan_Deallocate(0, arg0, &D_004BE020, 0xE9);
            }
        }
    }
    return arg0;
}
void * const D_004E0760[8] = { (void*)0x0, (void*)0x0, (void*)cSfxBundle_dtor, (void*)cSfxScheduler_NextFrame, (void*)cSfxScheduler_Render, (void*)0x0, (void*)0x0, (void*)0x0 };
#undef cSfxScheduler_ClearItemList /* merge_units */
#undef cSfxScheduler_dtor /* merge_units */
#undef D_004BE020 /* merge_units */
#undef cSfxScheduler_Render /* merge_units */
#undef cSfxScheduler_NextFrame /* merge_units */
static inline void merge_flush_func_003EC050(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003EC050 */

/* merge_units: begin func_003EC130 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma mpwc_relax on


struct VC003EC130 { char vpad[4]; virtual int v0(...); };
extern "C" {
int std_list_deleter_voidPtr_erase_listdeleter(...);              
extern int cSfxScheduler_numAllocItems;
typedef struct PS0_003EC130 { int f0; char p4[4]; int f8; } PS0_003EC130;
}
extern "C" int cSfxScheduler_ClearItemList(int d0, PS0_003EC130 *arg1) {
    int sp3C;
    char * sp38;
    char * temp_a0;
    char * temp_s1;

#if REGION_KOR
    if (arg1->f0 > 0) {
        int* pp = &arg1->f8;
        do {
            temp_s1 = (char *)(F_(*pp, 0x8, int));
            temp_a0 = (char *)(F_(temp_s1, 0x0, int));
            if (temp_a0 != NULL) {
                ((VC003EC130 *)(temp_a0))->v0(1);
            }
            F_(temp_s1, 0x0, int) = NULL;
            F_(temp_s1, 0xC, signed char) = 0;
            cSfxScheduler_numAllocItems -= 1;
            sp38 = (char *)(*pp);
            std_list_deleter_voidPtr_erase_listdeleter(&sp3C, arg1, &sp38);
        } while (arg1->f0 > 0);
    }
#else
    if (arg1->f0 > 0) {
        do {
            temp_s1 = (char *)(F_(arg1->f8, 0x8, int));
            temp_a0 = (char *)(F_(temp_s1, 0x0, int));
            if (temp_a0 != NULL) {
                ((VC003EC130 *)(temp_a0))->v0(1);
            }
            F_(temp_s1, 0x0, int) = NULL;
            F_(temp_s1, 0xC, signed char) = 0;
            cSfxScheduler_numAllocItems -= 1;
            sp38 = (char *)(arg1->f8);
            std_list_deleter_voidPtr_erase_listdeleter(&sp3C, arg1, &sp38);
        } while (arg1->f0 > 0);
    }
#endif
}
static inline void merge_flush_func_003EC130(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003EC130 */

/* merge_units: begin func_003EC1D0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Special effect base-class constructor.
 */

#include "specfx_types.h"

/* SpecFx vtable */

/* vtable installed while the base part is built */
#if 0 /* merge_units */
extern void cSfxScheduler_Render();
#endif /* merge_units */

#if 0 /* merge_units */
extern void cSfxScheduler_NextFrame();
#endif /* merge_units */

void * const cSfxScheduler_vtable[8] = { (void*)0x0, (void*)0x0, (void*)0x0, (void*)cSfxScheduler_NextFrame, (void*)cSfxScheduler_Render, (void*)0x0, (void*)0x0, (void*)0x0 };
extern int std_list_deleter_voidPtr_ctor_void(void* list);
extern void nDynamicSfxList_Add(SpecFx* fx);

/* Builds the effect and adds it to the global effect list. */
SpecFx* cSfxBundle_ctor(SpecFx* self) {
    self->vtable = ((char*)cSfxScheduler_vtable);
    std_list_deleter_voidPtr_ctor_void(self->list);
    self->unk0C = 0;
    self->unk10 = 0;
    self->vtable = ((char*)D_004E0760);
    nDynamicSfxList_Add(self);
    return self;
}
static inline void merge_flush_func_003EC1D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003EC1D0 */

/* merge_units: begin func_003EC220 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "obj_list_dtor.h"

/* Destroy an object list: erase all nodes, optionally delete. */
DEFINE_OBJ_LIST_DTOR(std_list_tItemPtr_dtor)
static inline void merge_flush_func_003EC220(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003EC220 */

/* merge_units: begin func_003EC2A0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Global special-effect list registration.
 */


extern char nDynamicSfxList_sfxList[];   /* global effect list */
extern SpecFxListPos* std_list_deleter_voidPtr_insert(SpecFxListPos* result, void* list, SpecFxListPos* pos, int* value);
extern SpecFxListPos* std_list_cSfxSchedulerPtr_push_back(void* list, int* value);

/* Appends fx to the global effect list. */
void nDynamicSfxList_Add(SpecFx* fx) {
    int value[1];

    value[0] = (int)fx;
    std_list_cSfxSchedulerPtr_push_back(nDynamicSfxList_sfxList, value);
}

/* push_back on a list whose sentinel node is at +4. */
SpecFxListPos* std_list_cSfxSchedulerPtr_push_back(void* list, int* value) {
    SpecFxListPos result;
    SpecFxListPos end;

    end.node = (char*)list + 4;
    return std_list_deleter_voidPtr_insert(&result, list, &end, value);
}
static inline void merge_flush_func_003EC2A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003EC2A0 */

/* merge_units: begin func_003EC300 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma mpwc_relax on


struct VC003EC300 { char vpad[20]; virtual int v0(); virtual int v1(); virtual int v2(...); };
extern "C" {
int std_list_deleter_voidPtr_begin_void(...);                          
#if 0 /* merge_units */
int cLListIterator_cSfxSchedulerPtr_ctor(...);
#endif /* merge_units */
Word* cLListIterator_cSfxSchedulerPtr_ctor(Word* dst, Word* src); /* merge_units */
namespace mu_func_003EC300 { extern "C" int cLListIterator_cSfxSchedulerPtr_ctor(...); } /* merge_units */
#define cLListIterator_cSfxSchedulerPtr_ctor mu_func_003EC300::cLListIterator_cSfxSchedulerPtr_ctor /* merge_units */



                        
#if 0 /* merge_units */
int std_list_cSfxSchedulerPtr_end(...);
#endif /* merge_units */
int std_list_cSfxSchedulerPtr_end(Iter* out, Tree* t); /* merge_units */
namespace mu_func_003EC300 { extern "C" int std_list_cSfxSchedulerPtr_end(...); } /* merge_units */
#define std_list_cSfxSchedulerPtr_end mu_func_003EC300::std_list_cSfxSchedulerPtr_end /* merge_units */



                          
#if 0 /* merge_units */
int std_list_cSfxSchedulerPtr_generic_iterator_ctor(...);
#endif /* merge_units */
Word* std_list_cSfxSchedulerPtr_generic_iterator_ctor(Word* dst, Word* src); /* merge_units */
namespace mu_func_003EC300 { extern "C" int std_list_cSfxSchedulerPtr_generic_iterator_ctor(...); } /* merge_units */
#define std_list_cSfxSchedulerPtr_generic_iterator_ctor mu_func_003EC300::std_list_cSfxSchedulerPtr_generic_iterator_ctor /* merge_units */



                      
#if 0 /* merge_units */
extern char nDynamicSfxList_sfxList;
#endif /* merge_units */
extern char nDynamicSfxList_sfxList []; /* merge_units */
#define nDynamicSfxList_sfxList (*(char*)&nDynamicSfxList_sfxList) /* merge_units */


}
extern "C" void nDynamicSfxList_Render(void) {
    int sp2C;
    char * sp28;
    int sp24;
    int sp20;
    char * temp_a0;
    char * var_s0;

    std_list_deleter_voidPtr_begin_void(&sp24, &nDynamicSfxList_sfxList);
    std_list_cSfxSchedulerPtr_generic_iterator_ctor(&sp28, &sp24);
    var_s0 = sp28;
    std_list_cSfxSchedulerPtr_end(&sp20, &nDynamicSfxList_sfxList);
    cLListIterator_cSfxSchedulerPtr_ctor(&sp2C, &sp20);
    if ((int)(var_s0) != (int)(sp2C)) {
        do {
            temp_a0 = (char *)(F_(var_s0, 0x8, int));
            ((VC003EC300 *)(temp_a0))->v2();
            var_s0 = (char *)(F_(var_s0, 0x4, int));
            std_list_cSfxSchedulerPtr_end(&sp20, &nDynamicSfxList_sfxList);
            cLListIterator_cSfxSchedulerPtr_ctor(&sp2C, &sp20);
        } while ((int)(var_s0) != (int)(sp2C));
    }
}
#undef cLListIterator_cSfxSchedulerPtr_ctor /* merge_units */
#undef std_list_cSfxSchedulerPtr_end /* merge_units */
#undef std_list_cSfxSchedulerPtr_generic_iterator_ctor /* merge_units */
#undef nDynamicSfxList_sfxList /* merge_units */
static inline void merge_flush_func_003EC300(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003EC300 */

/* merge_units: begin func_003EC3B0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Container iterator helpers.
 */


Word* cLListIterator_cSfxSchedulerPtr_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}

int std_list_cSfxSchedulerPtr_end(Iter* out, Tree* t) {
    out->p = &t->header;
}

Word* std_list_cSfxSchedulerPtr_generic_iterator_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}
static inline void merge_flush_func_003EC3B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003EC3B0 */

/* merge_units: begin func_003EC3E0 */
#pragma push /* merge_units */
#define nDynamicSfxList_sfxList (*(char*)&nDynamicSfxList_sfxList) /* merge_units */
#pragma cplusplus on
#pragma mpwc_relax on


struct VC003EC3E0 { char vpad[20]; virtual int v0(...); };
extern "C" {                          
int std_list_deleter_voidPtr_generic_iterator_ctor_listdeleterR(...);                      
#if 0 /* merge_units */
int cLListIterator_cSfxSchedulerPtr_ctor(...);
#endif /* merge_units */
namespace mu_func_003EC3E0 { extern "C" int cLListIterator_cSfxSchedulerPtr_ctor(...); } /* merge_units */
#define cLListIterator_cSfxSchedulerPtr_ctor mu_func_003EC3E0::cLListIterator_cSfxSchedulerPtr_ctor /* merge_units */



                        
#if 0 /* merge_units */
int std_list_cSfxSchedulerPtr_end(...);
#endif /* merge_units */
namespace mu_func_003EC3E0 { extern "C" int std_list_cSfxSchedulerPtr_end(...); } /* merge_units */
#define std_list_cSfxSchedulerPtr_end mu_func_003EC3E0::std_list_cSfxSchedulerPtr_end /* merge_units */



                          
#if 0 /* merge_units */
int std_list_cSfxSchedulerPtr_generic_iterator_ctor(...);
#endif /* merge_units */
namespace mu_func_003EC3E0 { extern "C" int std_list_cSfxSchedulerPtr_generic_iterator_ctor(...); } /* merge_units */
#define std_list_cSfxSchedulerPtr_generic_iterator_ctor mu_func_003EC3E0::std_list_cSfxSchedulerPtr_generic_iterator_ctor /* merge_units */




}
extern "C" void nDynamicSfxList_Clear(void) {
    int sp3C;
    char * sp38;
    char * sp34;
    int sp30;
    int sp2C;
    int sp28;
    int sp24;
    char * temp_a0;
    char * temp_v0;
    char * var_s0;

    std_list_deleter_voidPtr_begin_void(&sp28, &nDynamicSfxList_sfxList);
    std_list_cSfxSchedulerPtr_generic_iterator_ctor(&sp38, &sp28);
    var_s0 = sp38;
    std_list_cSfxSchedulerPtr_end(&sp24, &nDynamicSfxList_sfxList);
    cLListIterator_cSfxSchedulerPtr_ctor(&sp3C, &sp24);
    if ((int)(var_s0) != (int)(sp3C)) {
        do {
            temp_a0 = (char *)(F_(var_s0, 0x8, int));
            if (temp_a0 != NULL) {
                ((VC003EC3E0 *)(temp_a0))->v0(1);
            }
            temp_v0 = var_s0;
            var_s0 = (char *)(F_(var_s0, 0x4, int));
            sp34 = temp_v0;
            std_list_deleter_voidPtr_generic_iterator_ctor_listdeleterR(&sp2C, &sp34);
            std_list_deleter_voidPtr_erase_listdeleter(&sp30, &nDynamicSfxList_sfxList, &sp2C);
            std_list_cSfxSchedulerPtr_end(&sp24, &nDynamicSfxList_sfxList);
            cLListIterator_cSfxSchedulerPtr_ctor(&sp3C, &sp24);
        } while ((int)(var_s0) != (int)(sp3C));
    }
}
#undef nDynamicSfxList_sfxList /* merge_units */
#undef cLListIterator_cSfxSchedulerPtr_ctor /* merge_units */
#undef std_list_cSfxSchedulerPtr_end /* merge_units */
#undef std_list_cSfxSchedulerPtr_generic_iterator_ctor /* merge_units */
static inline void merge_flush_func_003EC3E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003EC3E0 */

/* merge_units: begin func_003EC4C0 */
#pragma push /* merge_units */
#define nDynamicSfxList_sfxList (*(char*)&nDynamicSfxList_sfxList) /* merge_units */
#pragma cplusplus on
#pragma mpwc_relax on

struct VC003EC4C0 { char vpad[12]; unsigned char dead; char pad[7]; virtual void v0(int); virtual void v1(float); };
extern "C" {
}
extern "C" void nDynamicSfxList_NextFrame(float dt) {
    int sp5C;
    char * sp58;
    char * sp54;
    int sp50;
    int sp4C;
    int sp48;
    int sp44;
    VC003EC4C0 * obj;
    char * temp_v0;
    char * var_s0;

    std_list_deleter_voidPtr_begin_void(&sp48, &nDynamicSfxList_sfxList);
    std_list_cSfxSchedulerPtr_generic_iterator_ctor((Word*)&sp58, (Word*)&sp48);
    var_s0 = sp58;
    std_list_cSfxSchedulerPtr_end((Iter*)&sp44, (Tree*)&nDynamicSfxList_sfxList);
    cLListIterator_cSfxSchedulerPtr_ctor((Word*)&sp5C, (Word*)&sp44);
    if ((int)(var_s0) != (int)(sp5C)) {
        do {
            obj = F_(var_s0, 0x8, VC003EC4C0 *);
            obj->v1(dt);
            if (obj->dead) {
                if (obj != 0) {
                    obj->v0(1);
                }
                temp_v0 = var_s0;
                var_s0 = (char *)(F_(var_s0, 0x4, int));
                sp54 = temp_v0;
                std_list_deleter_voidPtr_generic_iterator_ctor_listdeleterR(&sp4C, &sp54);
                std_list_deleter_voidPtr_erase_listdeleter(&sp50, &nDynamicSfxList_sfxList, &sp4C);
            } else {
                var_s0 = (char *)(F_(var_s0, 0x4, int));
            }
            std_list_cSfxSchedulerPtr_end((Iter*)&sp44, (Tree*)&nDynamicSfxList_sfxList);
            cLListIterator_cSfxSchedulerPtr_ctor((Word*)&sp5C, (Word*)&sp44);
        } while ((int)(var_s0) != (int)(sp5C));
    }
}
#undef nDynamicSfxList_sfxList /* merge_units */
static inline void merge_flush_func_003EC4C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003EC4C0 */

/* merge_units: begin func_003EC5E0 */
#pragma push /* merge_units */
#pragma cplusplus on
class OC5E0 {
public:
    int m0;
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
};
struct NC5E0 { int m0; NC5E0* next; OC5E0** data; };
extern "C" {
#if 0 /* merge_units */
void std_list_deleter_voidPtr_begin_void(int* out, void* list);
#endif /* merge_units */
namespace mu_func_003EC5E0 { extern "C" void std_list_deleter_voidPtr_begin_void(int* out, void* list); } /* merge_units */
#define std_list_deleter_voidPtr_begin_void mu_func_003EC5E0::std_list_deleter_voidPtr_begin_void /* merge_units */





#if 0 /* merge_units */
void std_list_tItemPtr_generic_iterator_ctor(NC5E0** out, int* in);
#endif /* merge_units */
Word* std_list_tItemPtr_generic_iterator_ctor(Word* dst, Word* src); /* merge_units */
namespace mu_func_003EC5E0 { extern "C" void std_list_tItemPtr_generic_iterator_ctor(NC5E0** out, int* in); } /* merge_units */
#define std_list_tItemPtr_generic_iterator_ctor mu_func_003EC5E0::std_list_tItemPtr_generic_iterator_ctor /* merge_units */





#if 0 /* merge_units */
void std_list_tItemPtr_end(int* out, void* list);
#endif /* merge_units */
void std_list_tItemPtr_end(Iter* out, Tree* t); /* merge_units */
namespace mu_func_003EC5E0 { extern "C" void std_list_tItemPtr_end(int* out, void* list); } /* merge_units */
#define std_list_tItemPtr_end mu_func_003EC5E0::std_list_tItemPtr_end /* merge_units */





#if 0 /* merge_units */
void cLListIterator_tItemPtr_ctor(NC5E0** out, int* in);
#endif /* merge_units */
Word* cLListIterator_tItemPtr_ctor(Word* dst, Word* src); /* merge_units */
namespace mu_func_003EC5E0 { extern "C" void cLListIterator_tItemPtr_ctor(NC5E0** out, int* in); } /* merge_units */
#define cLListIterator_tItemPtr_ctor mu_func_003EC5E0::cLListIterator_tItemPtr_ctor /* merge_units */





}
extern "C" void cSfxScheduler_Render(void* self)
{
    NC5E0* e;
    NC5E0* it;
    int t1;
    int t2;
    NC5E0* n;
    std_list_deleter_voidPtr_begin_void(&t1, self);
    std_list_tItemPtr_generic_iterator_ctor(&it, &t1);
    for (n = it; std_list_tItemPtr_end(&t2, self), cLListIterator_tItemPtr_ctor(&e, &t2), n != e; n = n->next)
        (*n->data)->v4();
}
#undef std_list_deleter_voidPtr_begin_void /* merge_units */
#undef std_list_tItemPtr_generic_iterator_ctor /* merge_units */
#undef std_list_tItemPtr_end /* merge_units */
#undef cLListIterator_tItemPtr_ctor /* merge_units */
static inline void merge_flush_func_003EC5E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003EC5E0 */

/* merge_units: begin func_003EC690 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Container iterator helpers.
 */


Word* cLListIterator_tItemPtr_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}

void std_list_tItemPtr_end(Iter* out, Tree* t) {
    out->p = &t->header;
}

Word* std_list_tItemPtr_generic_iterator_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}
static inline void merge_flush_func_003EC690(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003EC690 */

/* merge_units: begin func_003EC6C0 */
#pragma push /* merge_units */
typedef struct OC6C0 { int busy; int pad4; int pad8; unsigned char done; char padD[3]; float time; } OC6C0;
#if 0 /* merge_units */
extern void cSfxScheduler_UpdateItemList(OC6C0* a, OC6C0* b);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct HC710; /* merge_units */
#pragma pop /* merge_units */
void cSfxScheduler_UpdateItemList(struct HC710* self, void* list, float dt); /* merge_units */



void cSfxScheduler_NextFrame(OC6C0* s, float dt) { extern void cSfxScheduler_UpdateItemList(OC6C0* a, OC6C0* b); /* merge_units */
    s->time += dt;
    cSfxScheduler_UpdateItemList(s, s);
    if (s->busy == 0) s->done = 1;
}
static inline void merge_flush_func_003EC6C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003EC6C0 */

/* merge_units: begin func_003EC710 */
#pragma push /* merge_units */
#pragma cplusplus on
class OC710 {
public:
    char m0;
    unsigned char m1;
    virtual ~OC710();
    virtual void v1();
    virtual void v2();
    virtual void v3(float dt);
};
struct SC710 { OC710* p0; float f4; float f8; unsigned char fC; };
struct NC710 { int m0; NC710* next; SC710* data; };
struct HC710 { char pad[0x10]; float f10; };
extern "C" {
#if 0 /* merge_units */
void std_list_deleter_voidPtr_begin_void(int* out, void* list);
#endif /* merge_units */
namespace mu_func_003EC710 { extern "C" void std_list_deleter_voidPtr_begin_void(int* out, void* list); } /* merge_units */
#define std_list_deleter_voidPtr_begin_void mu_func_003EC710::std_list_deleter_voidPtr_begin_void /* merge_units */



#if 0 /* merge_units */
void std_list_tItemPtr_generic_iterator_ctor(NC710** out, int* in);
#endif /* merge_units */
namespace mu_func_003EC710 { extern "C" void std_list_tItemPtr_generic_iterator_ctor(NC710** out, int* in); } /* merge_units */
#define std_list_tItemPtr_generic_iterator_ctor mu_func_003EC710::std_list_tItemPtr_generic_iterator_ctor /* merge_units */



#if 0 /* merge_units */
void std_list_tItemPtr_end(int* out, void* list);
#endif /* merge_units */
namespace mu_func_003EC710 { extern "C" void std_list_tItemPtr_end(int* out, void* list); } /* merge_units */
#define std_list_tItemPtr_end mu_func_003EC710::std_list_tItemPtr_end /* merge_units */



#if 0 /* merge_units */
void cLListIterator_tItemPtr_ctor(NC710** out, int* in);
#endif /* merge_units */
namespace mu_func_003EC710 { extern "C" void cLListIterator_tItemPtr_ctor(NC710** out, int* in); } /* merge_units */
#define cLListIterator_tItemPtr_ctor mu_func_003EC710::cLListIterator_tItemPtr_ctor /* merge_units */



#if 0 /* merge_units */
void std_list_deleter_voidPtr_generic_iterator_ctor_listdeleterR(int* out, NC710** in);
#endif /* merge_units */
namespace mu_func_003EC710 { extern "C" void std_list_deleter_voidPtr_generic_iterator_ctor_listdeleterR(int* out, NC710** in); } /* merge_units */
#define std_list_deleter_voidPtr_generic_iterator_ctor_listdeleterR mu_func_003EC710::std_list_deleter_voidPtr_generic_iterator_ctor_listdeleterR /* merge_units */



#if 0 /* merge_units */
void std_list_deleter_voidPtr_erase_listdeleter(int* out, void* list, int* in);
#endif /* merge_units */
namespace mu_func_003EC710 { extern "C" void std_list_deleter_voidPtr_erase_listdeleter(int* out, void* list, int* in); } /* merge_units */
#define std_list_deleter_voidPtr_erase_listdeleter mu_func_003EC710::std_list_deleter_voidPtr_erase_listdeleter /* merge_units */



}
extern "C" void cSfxScheduler_UpdateItemList(HC710* self, void* list, float dt)
{
    NC710* e;
    NC710* it;
    NC710* old;
    int t4;
    int t3;
    int t1;
    int t2;
    SC710* s;
    NC710* n;
    std_list_deleter_voidPtr_begin_void(&t1, list);
    std_list_tItemPtr_generic_iterator_ctor(&it, &t1);
    for (n = it; std_list_tItemPtr_end(&t2, list), cLListIterator_tItemPtr_ctor(&e, &t2), n != e; ) {
        s = n->data;
        if (!s->fC && !(self->f10 < s->f4)) {
            s->fC = 1;
            s->p0->v1();
        }
        if (s->fC)
            s->p0->v3(dt);
        if (!(s->f8 <= 0.0f) && !(self->f10 < s->f8))
            s->p0->m1 = 1;
        if (s->p0->m1) {
            NC710* cur = n;
            n = n->next;
            delete s->p0;
            s->p0 = 0;
            s->fC = 0;
            old = cur;
            cSfxScheduler_numAllocItems--;
            std_list_deleter_voidPtr_generic_iterator_ctor_listdeleterR(&t3, &old);
            std_list_deleter_voidPtr_erase_listdeleter(&t4, list, &t3);
        } else {
            n = n->next;
        }
    }
}
#undef std_list_deleter_voidPtr_begin_void /* merge_units */
#undef std_list_tItemPtr_generic_iterator_ctor /* merge_units */
#undef std_list_tItemPtr_end /* merge_units */
#undef cLListIterator_tItemPtr_ctor /* merge_units */
#undef std_list_deleter_voidPtr_generic_iterator_ctor_listdeleterR /* merge_units */
#undef std_list_deleter_voidPtr_erase_listdeleter /* merge_units */
static inline void merge_flush_func_003EC710(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003EC710 */

/* merge_units: begin func_003EC8E0 */
#pragma push /* merge_units */
typedef struct TC8E0 { char pad[0x14]; void* vt; } TC8E0;
extern void* const cSfxScheduler_vtable[];
#if 0 /* merge_units */
extern void std_list_tItemPtr_dtor(void* self, short del);
#endif /* merge_units */

extern void operator_delete(void* p);
TC8E0* cSfxScheduler_dtor(TC8E0* self, short del)
{ extern void std_list_tItemPtr_dtor(void* self, short del); /* merge_units */
    if (self) {
        self->vt = ((char*)cSfxScheduler_vtable);
        if (self)
            std_list_tItemPtr_dtor(self, 0);
        if (del > 0)
            operator_delete(self);
    }
    return self;
}
static inline void merge_flush_func_003EC8E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003EC8E0 */

/* merge_units: begin func_003EC950 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" { 
#if 0 /* merge_units */
void cMemMan_Deallocate(int pool, void* p, char* file, int line);
#endif /* merge_units */
namespace mu_func_003EC950 { extern "C" void cMemMan_Deallocate(int pool, void* p, char* file, int line); } /* merge_units */
#define cMemMan_Deallocate mu_func_003EC950::cMemMan_Deallocate /* merge_units */
}
extern "C" void cSpecFx_opDelete(void* node)
{
    AllocGuard guard;
    cMemMan_Deallocate(0, node, D_004BE020, 0x18);
}
#undef cMemMan_Deallocate /* merge_units */
static inline void merge_flush_func_003EC950(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003EC950 */

/* merge_units: begin func_003EC9F0 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" { }
extern "C" void* cSpecFx_opNew(int size)
{
    AllocGuard guard;
    return cMemMan_Allocate(0, size, D_004BE020, 0x12);
}
static inline void merge_flush_func_003EC9F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003EC9F0 */

/* merge_units: begin specfx_3ECA90 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "base_dtor_chain.h"

/* Deleting destructor that runs the base destructor. */
DEFINE_BASE_DTOR_CHAIN(cLList_cSfxSchedulerPtr_dtor, cLList_voidPtr_dtor)
static inline void merge_flush_specfx_3ECA90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end specfx_3ECA90 */
