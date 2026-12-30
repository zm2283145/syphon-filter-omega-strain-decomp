/*
 * Libs/SFOLib/Source/gameobj: 7 files, 00397400-00397820
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00397400 */
#pragma push /* merge_units */
#include "types.h"
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
/*fc*/
#if 0 /* merge_units */
int opDelete_cSkaPlaybackGroupP_int_bool_charP_etc();
#endif /* merge_units */
int opDelete_cSkaPlaybackGroupP_int_bool_charP_etc(char* p, int pool, int flag, char* file, int line); /* merge_units */
#define opDelete_cSkaPlaybackGroupP_int_bool_charP_etc(a0, a1, a2, a3, a4) (opDelete_cSkaPlaybackGroupP_int_bool_charP_etc((char *)(a0), (int)(a1), (int)(a2), (char *)(a3), (int)(a4))) /* merge_units */


             
void* cMessage_dtor(void* self, short deleteFlag);                         
int cArray_cTimedEvent_dtor();                            
int cArray_FixedSize_cSkaAnimEvent_7_dtor();                            
#if 0 /* merge_units */
int cLList_cSkaPlaybackGroupPtr_dtor();
#endif /* merge_units */
void* cLList_cSkaPlaybackGroupPtr_dtor(void* self, short deleteFlag); /* merge_units */


                            
#if 0 /* merge_units */
int opNe_cLListIteratorR_cLListIteratorR_9();
#endif /* merge_units */
int opNe_cLListIteratorR_cLListIteratorR_9(); /* merge_units */


                        
#if 0 /* merge_units */
int cLList_cSkaPlaybackGroupPtr_End();
#endif /* merge_units */
int cLList_cSkaPlaybackGroupPtr_End(); /* merge_units */


                          
#if 0 /* merge_units */
int cLListIterator_cSkaPlaybackGroupPtr_opInc();
#endif /* merge_units */
Iter * cLListIterator_cSkaPlaybackGroupPtr_opInc(); /* merge_units */
#define cLListIterator_cSkaPlaybackGroupPtr_opInc(...) ((int)cLListIterator_cSkaPlaybackGroupPtr_opInc(__VA_ARGS__)) /* merge_units */


                               
#if 0 /* merge_units */
int *cLListIterator_cSkaPlaybackGroupPtr_opMul();
#endif /* merge_units */
void * cLListIterator_cSkaPlaybackGroupPtr_opMul(); /* merge_units */
#define cLListIterator_cSkaPlaybackGroupPtr_opMul(...) ((int *)cLListIterator_cSkaPlaybackGroupPtr_opMul(__VA_ARGS__)) /* merge_units */
                            
#if 0 /* merge_units */
int cLList_cSkaPlaybackGroupPtr_Begin();
#endif /* merge_units */
int cLList_cSkaPlaybackGroupPtr_Begin(); /* merge_units */
                          
#if 0 /* merge_units */
int operator_delete();
#endif /* merge_units */
int operator_delete(void* allocation); /* merge_units */
#define operator_delete(a0) (operator_delete((void *)(a0))) /* merge_units */


                          
extern char D_004BC528;
extern char cSkaAnimEndedMessage_vtable;

char * cSkaSystem_Request_dtor(char * arg0, short arg1) {
    int sp3C;
    int sp38;
    int temp_a1;
    char * temp_a0;
    char * temp_a0_2;

    if (arg0 != NULL) {
        temp_a1 = (int)(arg0 + 0xE8);
        if (temp_a1 != 0) {
            cLList_cSkaPlaybackGroupPtr_Begin(&sp3C, temp_a1);
            cLList_cSkaPlaybackGroupPtr_End(&sp38, arg0 + 0xE8);
            if (opNe_cLListIteratorR_cLListIteratorR_9(&sp3C, &sp38) != 0) {
                do {
                    opDelete_cSkaPlaybackGroupP_int_bool_charP_etc(*cLListIterator_cSkaPlaybackGroupPtr_opMul(&sp3C), 0, 1, &D_004BC528, 205);
                    cLListIterator_cSkaPlaybackGroupPtr_opInc(&sp3C);
                    cLList_cSkaPlaybackGroupPtr_End(&sp38, arg0 + 0xE8);
                } while (opNe_cLListIteratorR_cLListIteratorR_9(&sp3C, &sp38) != 0);
            }
            cLList_cSkaPlaybackGroupPtr_dtor(arg0 + 0xE8, 0);
        }
        if ((arg0 + 0x94) != 0) {
            cArray_cTimedEvent_dtor(arg0 + 0xD0, -1);
            cArray_FixedSize_cSkaAnimEvent_7_dtor(arg0 + 0x98, -1);
        }
        temp_a0 = arg0 + 0x5C;
        if (temp_a0 != NULL) {
            F_(arg0, 0x5C, int) = (int)(&cSkaAnimEndedMessage_vtable);
            cMessage_dtor(temp_a0, 0);
        }
        temp_a0_2 = arg0 + 0x24;
        if (temp_a0_2 != NULL) {
            F_(arg0, 0x24, int) = (int)(&cSkaAnimEndedMessage_vtable);
            cMessage_dtor(temp_a0_2, 0);
        }
        if (arg1 > 0) {
            operator_delete(arg0);
        }
    }
    return arg0;
}
#undef opDelete_cSkaPlaybackGroupP_int_bool_charP_etc /* merge_units */
#undef cLListIterator_cSkaPlaybackGroupPtr_opInc /* merge_units */
#undef cLListIterator_cSkaPlaybackGroupPtr_opMul /* merge_units */
#undef operator_delete /* merge_units */
static inline void merge_flush_func_00397400(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00397400 */

/* merge_units: begin func_00397540 */
#pragma push /* merge_units */
#pragma cplusplus on
#define operator_delete operator_delete__mu_func_00397540 /* merge_units */
#include "base_dtor_chain.h"
#undef operator_delete /* merge_units */
#define operator_delete(a0) ((void)operator_delete((a0))) /* merge_units */

/* Deleting destructor that runs the base destructor. */
DEFINE_BASE_DTOR_CHAIN(cLList_cSkaPlaybackGroupPtr_dtor, cLList_voidPtr_dtor)
#undef operator_delete /* merge_units */
static inline void merge_flush_func_00397540(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00397540 */

/* merge_units: begin func_003975A0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Tree iterator helpers.
 */

#include "loose03_types.h"

/* Iterator inequality. */
int opNe_cLListIteratorR_cLListIteratorR_9(Iter* a, Iter* b) {
    return a->p != b->p;
}

int cLList_cSkaPlaybackGroupPtr_End(Iter* out, Tree* t) {
    out->p = &t->header;
}

/* Advance: follow the link at +4 of the current node. */
Iter* cLListIterator_cSkaPlaybackGroupPtr_opInc(Iter* it) {
    it->p = (int*)it->p[1];
    return it;
}
static inline void merge_flush_func_003975A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003975A0 */

/* merge_units: begin func_003975F0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
extern "C" {
void cMemMan_Deallocate(int pool, void* p, char* file, int line);
#if 0 /* merge_units */
void Group_Cleanup(void* p, int n);
#endif /* merge_units */
struct GroupD4; /* merge_units */
GroupD4* Group_Cleanup(GroupD4* g, short flag); /* merge_units */
#define Group_Cleanup(a0, a1) ((void)Group_Cleanup((GroupD4 *)(a0), (short)(a1))) /* merge_units */


}
extern "C" int opDelete_cSkaPlaybackGroupP_int_bool_charP_etc(char* p, int pool, int flag, char* file, int line)
{
    AllocGuard g;
    if (flag && p)
        Group_Cleanup(p + 4, -1);
    cMemMan_Deallocate(pool, p, file, line);
}
#undef Group_Cleanup /* merge_units */
static inline void merge_flush_func_003975F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003975F0 */

/* merge_units: begin gameobj_3 */
#pragma push /* merge_units */
typedef struct GroupInnerD4 { int a; } GroupInnerD4;
typedef struct GroupD4 { GroupInnerD4 inner; } GroupD4;
#if 0 /* merge_units */
extern void Group_Clear(GroupInnerD4* g, int n);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct GrpG; /* merge_units */
#pragma pop /* merge_units */
struct GrpG* Group_Clear(struct GrpG* g, short flags); /* merge_units */
#define Group_Clear(a0, a1) ((void)Group_Clear((void *)(a0), (short)(a1))) /* merge_units */

#if 0 /* merge_units */
extern void operator_delete(void*);
#endif /* merge_units */
#define operator_delete(a0) ((void)operator_delete((a0))) /* merge_units */


GroupD4* Group_Cleanup(GroupD4* g, short flag)
{
    if (g) {
        GroupInnerD4* m = &g->inner;
        if (m) Group_Clear(m, 0);
        if (flag > 0) operator_delete(g);
    }
    return g;
}
#undef Group_Clear /* merge_units */
#undef operator_delete /* merge_units */
static inline void merge_flush_gameobj_3(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end gameobj_3 */

/* merge_units: begin func_00397730 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" {
extern char D_004BC4C0[];
#if 0 /* merge_units */
void cMemMan_Deallocate(int, void*, char*, int);
#endif /* merge_units */
#define cMemMan_Deallocate(a0, a1, a2, a3) (cMemMan_Deallocate((a0), (a1), (a2), (a3))) /* merge_units */

}
struct GrpG { char pad[8]; void* buf; };
extern "C" void std_vector_deleter_cSkaPlaybackItem_clear(GrpG* g);
#if 0 /* merge_units */
extern "C" void operator_delete(void* p);
#endif /* merge_units */
#define operator_delete(a0) ((void)operator_delete((a0))) /* merge_units */

extern "C" GrpG* Group_Clear(GrpG* g, short flags)
{
    if (g) {
        if (g) {
            void* b;
            std_vector_deleter_cSkaPlaybackItem_clear(g);
            b = g->buf;
            if (b) {
                if (b) {
                    AllocGuard g2;
                    cMemMan_Deallocate(0, b, D_004BC4C0, 100);
                }
            }
        }
        if (flags > 0) operator_delete(g);
    }
    return g;
}
#undef cMemMan_Deallocate /* merge_units */
#undef operator_delete /* merge_units */
static inline void merge_flush_func_00397730(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00397730 */

/* merge_units: begin func_00397820 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


/* Address 8 bytes past the iterator position (payload of a tree node). */
void* cLListIterator_cSkaPlaybackGroupPtr_opMul(Iter* it) {
    return it->p + 2;
}

/* begin() */
int cLList_cSkaPlaybackGroupPtr_Begin(Iter* out, PtrVec* v) {
    out->p = v->data;
}
static inline void merge_flush_func_00397820(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00397820 */
