/*
 * SFOGame/Source/game: 3 files, 001307F0-00130950
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_001307F0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "types.h"
#include "alloc_guard.h"
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on


extern "C" {
int cMemMan_Allocate(...);                        
int cMemMan_Deallocate(...);                         
int cHud_dtor(...);                            
int cHud_ctor(...);           
extern char D_0049A890;
extern unsigned char g_ProfileLockEnabled;
}
#pragma opt_common_subs off
extern "C" int cGameSystem_LoadHud(char * arg0) {
    int temp_s1;
    int var_s1;

    temp_s1 = F_(arg0, 0xDC, int);
    if (temp_s1 != 0) {
        {
            AllocGuard g;
        cHud_dtor(temp_s1, -1);
        cMemMan_Deallocate(0, temp_s1, &D_0049A890, 0x97D);
        }
    }
    {
        AllocGuard g;
    var_s1 = cMemMan_Allocate(0, 0x700, &D_0049A890, 0x97F);
    }
    if (var_s1 != 0) {
        var_s1 = cHud_ctor(var_s1, arg0 + 0x3C, "IARCADEN", "IAMAP");
    }
    F_(arg0, 0xDC, int) = var_s1;
    return 1;
}
static inline void merge_flush_func_001307F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001307F0 */

/* merge_units: begin func_00130950 */
#pragma push /* merge_units */
extern char D_0053BB70[];
extern char D_0049AA00[]; /* format string */
extern void cSkeletonDataBank_Clear(void* obj);
extern void sprintf(char* buf, const char* fmt, const char* arg); /* sprintf */
extern void cHogList_Close(void* str, const char* text);

/* Formats D_0049AA00 with "GAMEDATA" into a buffer and assigns it to the string at self+0x3C. */
void cGameSystem_DestroySkeletons(char* self) {
    char buf[128];
    cSkeletonDataBank_Clear(D_0053BB70);
    sprintf(buf, D_0049AA00, "GAMEDATA");
    cHogList_Close(self + 0x3C, buf);
}
static inline void merge_flush_func_00130950(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00130950 */

/* merge_units: begin func_001309A0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct N_09A0 { char pad[0x18]; void* val; };
struct It_09A0 { N_09A0* n; It_09A0() {} };
struct E_09A0 { int a; E_09A0() {} };
struct S_09A0 { char pad[0x70]; char map[4]; };
extern "C" {
#if 0 /* merge_units */
extern char D_0049A890[];
#endif /* merge_units */
#define D_0049A890 ((char*)&D_0049A890) /* merge_units */

#if 0 /* merge_units */
void cMemMan_Deallocate(int pool, void* allocation, char* file, int line);
#endif /* merge_units */

void cSkaAnimationSet_dtor(void* p, int flags);
It_09A0 std_tree_pair_cString_value_compare_begin(void* map);
void std_map_cString_cSkaAnimationSetPtr_end(E_09A0* out, void* map);
void cAssocArray_cString_cSkaAnimationSetPtr_Iterator_ctor(It_09A0* out, E_09A0* e);
void std_red_black_tree_1_increment(It_09A0* it);
void std_tree_pair_cString_value_compare_clear(void* map);
}
static inline void End_09A0(S_09A0* self, It_09A0* out) { E_09A0 e; std_map_cString_cSkaAnimationSetPtr_end(&e, self->map); cAssocArray_cString_cSkaAnimationSetPtr_Iterator_ctor(out, &e); }
static inline int Ne_09A0(It_09A0* a, It_09A0* b) { return (a->n == b->n) ^ 1; }
extern "C" void cGameSystem_DestroyAnimationSets(S_09A0* self)
{
    It_09A0 it;
    It_09A0 end;
    It_09A0 tb = std_tree_pair_cString_value_compare_begin(self->map);
    it = tb;
    while (End_09A0(self, &end), Ne_09A0(&it, &end)) {
        void* v = it.n->val;
        {
            AllocGuard g;
            cSkaAnimationSet_dtor(v, -1);
            cMemMan_Deallocate(0, v, D_0049A890, 0x962);
        }
        std_red_black_tree_1_increment(&it);
    }
    std_tree_pair_cString_value_compare_clear(self->map);
}
#undef D_0049A890 /* merge_units */
static inline void merge_flush_func_001309A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001309A0 */
