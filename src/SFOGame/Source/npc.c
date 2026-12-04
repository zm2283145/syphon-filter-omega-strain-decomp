/*
 * SFOGame/Source/npc: 2 files, 00147BA0-00147CD0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin npc_147BA0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "msg_clone.h"
extern "C" char D_004D92A0[];
extern "C" char D_004D92C0[];
extern "C" char D_004DFD80[];
MSG_CLONE_BEGIN(cAISoundSystemGOBJMessage_Clone, 0x34, "ai.hh", 0x15B)
    p->vt = D_004DFD80;
    F(int, 0x4) = S(int, 0x4);
    F(int, 0x8) = S(int, 0x8);
    F(int, 0xC) = S(int, 0xC);
    F(int, 0x10) = S(int, 0x10);
    F(int, 0x14) = S(int, 0x14);
    F(int, 0x18) = S(int, 0x18);
    F(int, 0x1C) = S(int, 0x1C);
    F(char, 0x20) = S(char, 0x20);
    p->vt = D_004D92A0;
    F(char, 0x24) = S(char, 0x24);
    F(char, 0x25) = S(char, 0x25);
    F(float, 0x28) = S(float, 0x28);
    F(float, 0x2C) = S(float, 0x2C);
    p->vt = D_004D92C0;
    F(int, 0x30) = S(int, 0x30);
MSG_CLONE_END
static inline void merge_flush_npc_147BA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end npc_147BA0 */

/* merge_units: begin npc_147CD0 */
#pragma push /* merge_units */
#include "types.h"
#pragma cplusplus on
#include "vector_insert_fill_cnt.h"
#define VIFC_ASSIGN(d, s) (*(d) = *(s))
#define VIFC_COPY(d, s) (*(d) = *(s))
static char D_0049B330[] = "vector::insert length error\n";
struct EA_00147CD0 { int a[6]; };
struct E_00147CD0 { int i0, i1, i2, i3, i4, i5; };
DEFINE_VECTOR_INSERT_FILL_CNT(std_vector_imp_Record_insert, E_00147CD0, 0x400000, 0x200000, D_0049B330, D_0049B408, 0x5C, std_swap_vectordeleterR_vectordeleterR_2, void std_vector_deleter_Record_dtor(std_vector_imp_Record_insert_V* v, int flags);, std_vector_deleter_Record_dtor(&tmp, -1), VIFC_ASSIGN, VIFC_COPY)
static inline void merge_flush_npc_147CD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end npc_147CD0 */
