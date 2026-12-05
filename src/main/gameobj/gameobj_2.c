/*
 * main/gameobj: 2 files, 00396810-00396910
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00396810 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "types.h"
#include "alloc_guard.h"
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#define VC_(p) ((int (*)())(p))
#pragma mpwc_relax on


extern "C" {
int cMemMan_Deallocate(...);                           
int cSkaAnimCheckpoints_dtor(...);                            
int cSkaAnimEndedMessage_dtor(...);                            
#if 0 /* merge_units */
int cSkaPlaybackGroupList_dtor(...);
#endif /* merge_units */
int cSkaPlaybackGroupList_dtor(int arg0, long long arg1); /* merge_units */
                            
extern unsigned char g_ProfileLockEnabled;
}
extern "C" void opDelete_cSkaSystemRequestP_int_bool_charP_etc(int arg0, int arg1, int arg2, int arg3, char * arg4) {
    {
        AllocGuard g;
    if ((arg2 != 0) && (arg0 != 0)) {
        cSkaPlaybackGroupList_dtor(arg0 + 0xE8, -1);
        cSkaAnimCheckpoints_dtor(arg0 + 0x94, -1);
        cSkaAnimEndedMessage_dtor(arg0 + 0x5C, -1);
        cSkaAnimEndedMessage_dtor(arg0 + 0x24, -1);
    }
    cMemMan_Deallocate(arg1, arg0, arg3, arg4);
    }
}
static inline void merge_flush_func_00396810(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00396810 */

/* merge_units: begin cSkaPlaybackGroupList_dtor */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma mpwc_relax on


extern "C" {
/*fc*/
                         
int std_list_deleter_voidPtr_begin_void(...);                          
int std_list_cParticleDefinitionPtr_dtor_2(...);                            
int cLListIterator_cSkaPlaybackGroupPtr_ctor(...);                        
int std_list_cSkaPlaybackGroupPtr_end(...);                          
int std_list_cSkaPlaybackGroupPtr_generic_iterator_ctor(...);                      
int std_vector_deleter_cSkaPlaybackItem_dtor_2(...);                            
int operator_delete(...);
}
#pragma inline_depth(10)
static inline void itb_(char **o, char *l) { int r; std_list_deleter_voidPtr_begin_void(&r, l); std_list_cSkaPlaybackGroupPtr_generic_iterator_ctor(o, &r); }
static inline void ite_(char **o, char *l) { int r; std_list_cSkaPlaybackGroupPtr_end(&r, l); cLListIterator_cSkaPlaybackGroupPtr_ctor(o, &r); }
extern "C" int cSkaPlaybackGroupList_dtor(int arg0, long long arg1) {
    int sp6C;
    char * sp68;
    int temp_s1;
    int sp5C;
    int temp_a0;
    char * var_s0;
    int sp60;

    if (arg0 != 0) {
        itb_((char **)&sp68, (char *)(arg0));
        var_s0 = sp68;
        while (ite_((char **)&sp6C, (char *)(arg0)), (int)var_s0 != (int)sp6C) {
                temp_s1 = F_(var_s0, 0x8, int);
                {
                    AllocGuard g;
                if (temp_s1 != 0) {
                    temp_a0 = temp_s1 + 4;
                    if ((temp_a0 != 0) && (temp_a0 != 0) && (temp_a0 != 0)) {
                        std_vector_deleter_cSkaPlaybackItem_dtor_2(temp_a0, 0);
                    }
                }
                cMemMan_Deallocate(0, temp_s1, "ska.icc", 0xCD);
                }
                var_s0 = (char *)(F_(var_s0, 0x4, int));
        }
        if (arg0 != 0) {
            std_list_cParticleDefinitionPtr_dtor_2(arg0, 0);
        }
        if (((long long) (arg1 << 0x30) >> 0x30) > 0) {
            operator_delete(arg0);
        }
    }
    return arg0;
}
static inline void merge_flush_func_00396910(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cSkaPlaybackGroupList_dtor */
