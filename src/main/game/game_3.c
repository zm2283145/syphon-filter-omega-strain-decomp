/*
 * main/game: 5 files, 0013BCB0-0013BE90
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin game_13BCB0 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "types.h"
#include "short_string_copy_ctor.h"

/* Copy-construct a string. */
DEFINE_SHORT_STRING_COPY_CTOR(std_basic_string_char_char_traits_char_ctor_basicstringR)
static inline void merge_flush_game_13BCB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end game_13BCB0 */

/* merge_units: begin game_13BD40 */
#pragma push /* merge_units */
#pragma cplusplus on
struct K_0013BD40 { int a; int b; int c; };
struct P_0013BD40 { int a; int b; int c; int d; int e; int f; };
struct Q_0013BD40 { int a; int b; int c; int d; };
struct R_0013BD40 { int it; unsigned char ok; };
extern "C" { 
#if 0 /* merge_units */
void std_basic_string_char_char_traits_char_ctor_basicstringR(void* d, void* s);
#endif /* merge_units */
namespace mu_game_13BD40 { extern "C" void std_basic_string_char_char_traits_char_ctor_basicstringR(void* d, void* s); } /* merge_units */
#define std_basic_string_char_char_traits_char_ctor_basicstringR mu_game_13BD40::std_basic_string_char_char_traits_char_ctor_basicstringR /* merge_units */

#if 0 /* merge_units */
void std_make_pair_cString_cConsCommandP(P_0013BD40* d, K_0013BD40* k, int v);
#endif /* merge_units */
struct Unk0013BDE0; /* merge_units */
int std_make_pair_cString_cConsCommandP(Unk0013BDE0* self, int a1, int value); /* merge_units */
namespace mu_game_13BD40 { extern "C" void std_make_pair_cString_cConsCommandP(P_0013BD40* d, K_0013BD40* k, int v); } /* merge_units */
#define std_make_pair_cString_cConsCommandP mu_game_13BD40::std_make_pair_cString_cConsCommandP /* merge_units */

void std_tree_pair_cString_value_compare_insert_one_pairR(R_0013BD40* r, void* m, Q_0013BD40* q); void* String_Dtor(void* p, short f); }
extern "C" unsigned char cKeyedRegistry_cString_cConsCommand_Register(void* m, void* key, int v)
{
    R_0013BD40 r;
    K_0013BD40 k;
    P_0013BD40 p;
    Q_0013BD40 q;
    unsigned char ok;
    std_basic_string_char_char_traits_char_ctor_basicstringR(&k, key);
    std_make_pair_cString_cConsCommandP(&p, &k, v);
    std_basic_string_char_char_traits_char_ctor_basicstringR(&q, &p);
    q.d = p.d;
    std_tree_pair_cString_value_compare_insert_one_pairR(&r, m, &q);
    ok = r.ok;
    String_Dtor(&q, 0);
    String_Dtor(&p, 0);
    String_Dtor(&k, 0);
    return ok;
}
#undef std_basic_string_char_char_traits_char_ctor_basicstringR /* merge_units */
#undef std_make_pair_cString_cConsCommandP /* merge_units */
static inline void merge_flush_game_13BD40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end game_13BD40 */

/* merge_units: begin func_0013BDE0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose00_types.h"

#if 0 /* merge_units */
extern int std_basic_string_char_char_traits_char_ctor_basicstringR(Unk0013BDE0* self, int a1);
#endif /* merge_units */


/* Base init through std_basic_string_char_char_traits_char_ctor_basicstringR, then store the word at +0x0C. */
int std_make_pair_cString_cConsCommandP(Unk0013BDE0* self, int a1, int value) { extern int std_basic_string_char_char_traits_char_ctor_basicstringR(Unk0013BDE0* self, int a1); /* merge_units */
    int result;

    result = std_basic_string_char_char_traits_char_ctor_basicstringR(self, a1);
    self->unk0C = value;
    return result;
}
static inline void merge_flush_func_0013BDE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0013BDE0 */

/* merge_units: begin func_0013BE20 */
#pragma push /* merge_units */
extern signed char D_004EA0D0;
extern char D_004EA0F0[];
extern char D_004EA0D8[];
extern void std_tree_pair_cString_value_compare_ctor_valuecompareR_cAllocatorR_2(void* obj, void* a, void* b);
extern void __register_global_object(void* obj, void* dtor, void* link);
extern void cKeyedRegistry_cString_cConsCommand_dtor(void);

/* Returns the lazily constructed static container. */
void* cKeyedAutoRegisterObject_cString_cConsCommand_GetNonConstRegistry(void) {
    int tagA;
    int tagB;
    if (!D_004EA0D0) {
        std_tree_pair_cString_value_compare_ctor_valuecompareR_cAllocatorR_2(D_004EA0F0, &tagA, &tagB);
        __register_global_object(D_004EA0F0, cKeyedRegistry_cString_cConsCommand_dtor, D_004EA0D8);
        D_004EA0D0 = 1;
    }
    return D_004EA0F0;
}
static inline void merge_flush_func_0013BE20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0013BE20 */

/* merge_units: begin game_13BE90 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "tree_node_free.h"
DEFINE_TREE_ROOT_DTOR(std_map_cString_cConsCommandPtr_dtor, std_tree_pair_cString_value_compare_destroy_nodeP_2)
static inline void merge_flush_game_13BE90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end game_13BE90 */
