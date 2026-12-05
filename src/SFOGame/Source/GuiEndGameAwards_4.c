/*
 * SFOGame/Source/GuiEndGameAwards: 5 files, 00460E90-00460F40
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00460E90 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Address lies after GuiGameScreen.cc (ends 0x0045F090).
 */

#include "loose05_types.h"

extern Rel* std_vector_imp_tQuip_ctor(Rel* r);

/* Constructor: clears the triple and sets the enabled flag. */
FlaggedRel* cArray_tQuip_ctor(FlaggedRel* self) {
    std_vector_imp_tQuip_ctor(&self->rel);
    self->enabled = 1;
    return self;
}
static inline void merge_flush_func_00460E90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00460E90 */

/* merge_units: begin std_vector_tQuip_dtor */
#pragma push /* merge_units */
#pragma cplusplus on

#include "types.h"
#include "base_dtor_chain.h"

/* Deleting destructor that runs the base destructor. */
DEFINE_BASE_DTOR_CHAIN(std_vector_tQuip_dtor, std_vector_deleter_tQuip_dtor_461DC0)
static inline void merge_flush_func_00460EC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_tQuip_dtor */

/* merge_units: begin std_vector_imp_tQuip_ctor */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Not inside a known source-file range: after GuiGameScreen.cc (ends 0x0045F090),
 * before inventory.cc (starts 0x004702A0).
 */


Rel* std_vector_imp_tQuip_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}
static inline void merge_flush_func_00460F20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_imp_tQuip_ctor */

/* merge_units: begin func_00460F40 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
void* cFileMan_dtor(void*, short);                         
void* GuiWidget_dtor(void*, short);                           
#if 0 /* merge_units */
int std_vector_deleter_tQuip_dtor_461DC0(char * , int);
#endif /* merge_units */
#define std_vector_deleter_tQuip_dtor_461DC0(a0, a1) ((int)std_vector_deleter_tQuip_dtor_461DC0((void *)(a0), (short)(a1))) /* merge_units */
                         
#if 0 /* merge_units */
int operator_delete(char **);
#endif /* merge_units */
#define operator_delete(a0) (operator_delete((void *)(a0))) /* merge_units */
                            
extern char D_004E1730;

#pragma push
#pragma opt_common_subs off
char **GuiEndGameAwards_dtor(char **arg0, short arg1) {
    char * temp_a0;

    if (arg0 != NULL) {
        *arg0 = &D_004E1730;
        if (((char *)arg0 + 0x350) != 0) {
            if (((char *)arg0 + 0x370) != NULL) {
                cFileMan_dtor((char *)arg0 + 0x454, -1);
                cFileMan_dtor((char *)arg0 + 0x3B8, -1);
            }
            temp_a0 = (char *)arg0 + 0x350;
            if ((temp_a0 != NULL) && (temp_a0 != NULL) && (temp_a0 != NULL)) {
                std_vector_deleter_tQuip_dtor_461DC0(temp_a0, 0);
            }
        }
        if (((char *)arg0 + 0x1C0) != NULL) {
            cFileMan_dtor((char *)arg0 + 0x2A4, -1);
            cFileMan_dtor((char *)arg0 + 0x208, -1);
        }
        GuiWidget_dtor(arg0, 0);
        if (arg1 > 0) {
            operator_delete(arg0);
        }
    }
    return arg0;
}
#pragma pop
#undef std_vector_deleter_tQuip_dtor_461DC0 /* merge_units */
#undef operator_delete /* merge_units */
static inline void merge_flush_func_00460F40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00460F40 */

/* merge_units: begin func_00461020 */
#pragma push /* merge_units */
#include "fam5_timed_retry.h"
extern void GuiWidget_onAdvanceTime(char*, float);
DEFINE_TIMED_RETRY(GuiEndGameAwards_onAdvanceTime, 0x500, 0x350, GuiWidget_onAdvanceTime)
static inline void merge_flush_func_00461020(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00461020 */
