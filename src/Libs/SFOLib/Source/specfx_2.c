/*
 * Libs/SFOLib/Source/specfx: 13 files, 003EC2A0-003EC300
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_003EC2A0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Global special-effect list registration.
 */

#include "types.h"
#include "specfx_types.h"

extern char D_0055C0A8[];   /* global effect list */
extern SpecFxListPos* std_list_deleter_voidPtr_insert(SpecFxListPos* result, void* list, SpecFxListPos* pos, int* value);
extern SpecFxListPos* std_list_cSfxSchedulerPtr_push_back(void* list, int* value);

/* Appends fx to the global effect list. */
void nDynamicSfxList_Add(SpecFx* fx) {
    int value[1];

    value[0] = (int)fx;
    std_list_cSfxSchedulerPtr_push_back(D_0055C0A8, value);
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
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#define VC_(p) ((int (*)())(p))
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
extern char D_0055C0A8;
#endif /* merge_units */
extern char D_0055C0A8 []; /* merge_units */
#define D_0055C0A8 (*(char*)&D_0055C0A8) /* merge_units */

}
extern "C" void nDynamicSfxList_Render(void) {
    int sp2C;
    char * sp28;
    int sp24;
    int sp20;
    char * temp_a0;
    char * var_s0;

    std_list_deleter_voidPtr_begin_void(&sp24, &D_0055C0A8);
    std_list_cSfxSchedulerPtr_generic_iterator_ctor(&sp28, &sp24);
    var_s0 = sp28;
    std_list_cSfxSchedulerPtr_end(&sp20, &D_0055C0A8);
    cLListIterator_cSfxSchedulerPtr_ctor(&sp2C, &sp20);
    if ((int)(var_s0) != (int)(sp2C)) {
        do {
            temp_a0 = (char *)(F_(var_s0, 0x8, int));
            ((VC003EC300 *)(temp_a0))->v2();
            var_s0 = (char *)(F_(var_s0, 0x4, int));
            std_list_cSfxSchedulerPtr_end(&sp20, &D_0055C0A8);
            cLListIterator_cSfxSchedulerPtr_ctor(&sp2C, &sp20);
        } while ((int)(var_s0) != (int)(sp2C));
    }
}
#undef cLListIterator_cSfxSchedulerPtr_ctor /* merge_units */
#undef std_list_cSfxSchedulerPtr_end /* merge_units */
#undef std_list_cSfxSchedulerPtr_generic_iterator_ctor /* merge_units */
#undef D_0055C0A8 /* merge_units */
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
#define D_0055C0A8 (*(char*)&D_0055C0A8) /* merge_units */
#pragma cplusplus on
#pragma mpwc_relax on


struct VC003EC3E0 { char vpad[20]; virtual int v0(...); };
extern "C" {
int std_list_deleter_voidPtr_erase_listdeleter(...);                          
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

    std_list_deleter_voidPtr_begin_void(&sp28, &D_0055C0A8);
    std_list_cSfxSchedulerPtr_generic_iterator_ctor(&sp38, &sp28);
    var_s0 = sp38;
    std_list_cSfxSchedulerPtr_end(&sp24, &D_0055C0A8);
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
            std_list_deleter_voidPtr_erase_listdeleter(&sp30, &D_0055C0A8, &sp2C);
            std_list_cSfxSchedulerPtr_end(&sp24, &D_0055C0A8);
            cLListIterator_cSfxSchedulerPtr_ctor(&sp3C, &sp24);
        } while ((int)(var_s0) != (int)(sp3C));
    }
}
#undef D_0055C0A8 /* merge_units */
#undef cLListIterator_cSfxSchedulerPtr_ctor /* merge_units */
#undef std_list_cSfxSchedulerPtr_end /* merge_units */
#undef std_list_cSfxSchedulerPtr_generic_iterator_ctor /* merge_units */
static inline void merge_flush_func_003EC3E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003EC3E0 */

/* merge_units: begin func_003EC4C0 */
#pragma push /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_003EC4C0 { extern "C" int cLListIterator_cSfxSchedulerPtr_ctor(...); } /* merge_units */
#pragma pop /* merge_units */
#define cLListIterator_cSfxSchedulerPtr_ctor mu_func_003EC4C0::cLListIterator_cSfxSchedulerPtr_ctor /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_003EC4C0 { extern "C" int std_list_cSfxSchedulerPtr_end(...); } /* merge_units */
#pragma pop /* merge_units */
#define std_list_cSfxSchedulerPtr_end mu_func_003EC4C0::std_list_cSfxSchedulerPtr_end /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_003EC4C0 { extern "C" int std_list_cSfxSchedulerPtr_generic_iterator_ctor(...); } /* merge_units */
#pragma pop /* merge_units */
#define std_list_cSfxSchedulerPtr_generic_iterator_ctor mu_func_003EC4C0::std_list_cSfxSchedulerPtr_generic_iterator_ctor /* merge_units */
#define D_0055C0A8 (*(char*)&D_0055C0A8) /* merge_units */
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

    std_list_deleter_voidPtr_begin_void(&sp48, &D_0055C0A8);
    std_list_cSfxSchedulerPtr_generic_iterator_ctor(&sp58, &sp48);
    var_s0 = sp58;
    std_list_cSfxSchedulerPtr_end(&sp44, &D_0055C0A8);
    cLListIterator_cSfxSchedulerPtr_ctor(&sp5C, &sp44);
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
                std_list_deleter_voidPtr_erase_listdeleter(&sp50, &D_0055C0A8, &sp4C);
            } else {
                var_s0 = (char *)(F_(var_s0, 0x4, int));
            }
            std_list_cSfxSchedulerPtr_end(&sp44, &D_0055C0A8);
            cLListIterator_cSfxSchedulerPtr_ctor(&sp5C, &sp44);
        } while ((int)(var_s0) != (int)(sp5C));
    }
}
#undef cLListIterator_cSfxSchedulerPtr_ctor /* merge_units */
#undef std_list_cSfxSchedulerPtr_end /* merge_units */
#undef std_list_cSfxSchedulerPtr_generic_iterator_ctor /* merge_units */
#undef D_0055C0A8 /* merge_units */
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
extern int D_0055C090;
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
            D_0055C090--;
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
extern void* const D_004E0780[];
extern void std_list_tItemPtr_dtor(void* self, short del);
extern void operator_delete(void* p);
TC8E0* cSfxScheduler_dtor(TC8E0* self, short del)
{
    if (self) {
        self->vt = ((char*)D_004E0780);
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
#include "alloc_guard.h"
extern "C" { extern char D_004BE020[]; void cMemMan_Deallocate(int pool, void* p, char* file, int line); }
extern "C" void cSpecFx_opDelete(void* node)
{
    AllocGuard guard;
    cMemMan_Deallocate(0, node, D_004BE020, 0x18);
}
static inline void merge_flush_func_003EC950(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003EC950 */

/* merge_units: begin func_003EC9F0 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" { void* cMemMan_Allocate(int pool, int size, char* file, int line); }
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
