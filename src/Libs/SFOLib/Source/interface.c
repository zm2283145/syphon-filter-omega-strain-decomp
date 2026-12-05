/*
 * Libs/SFOLib/Source/interface: 3 files, 003E7250-003E7490
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin character_3E7250 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#include "msg_clone.h"
extern "C" char D_004E01C0[];
extern "C" char D_004DFD80[];
extern "C" char D_004E0840[];
MSG_CLONE_BEGIN(cCharActionMsg_Scalar_Clone, 0x30, "character.hh", 0x20D)
    p->vt = D_004DFD80;
    F(int, 0x4) = S(int, 0x4);
    F(int, 0x8) = S(int, 0x8);
    F(int, 0xC) = S(int, 0xC);
    F(int, 0x10) = S(int, 0x10);
    F(int, 0x14) = S(int, 0x14);
    F(int, 0x18) = S(int, 0x18);
    F(int, 0x1C) = S(int, 0x1C);
    F(char, 0x20) = S(char, 0x20);
    p->vt = D_004E0840;
    F(int, 0x24) = S(int, 0x24);
    F(char, 0x28) = S(char, 0x28);
    p->vt = D_004E01C0;
    F(float, 0x2C) = S(float, 0x2C);
MSG_CLONE_END
static inline void merge_flush_character_3E7250(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end character_3E7250 */

/* merge_units: begin character_3E7370 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
extern "C" char D_004E01E0[];
MSG_CLONE_BEGIN(cCharActionMsg_Int_Clone, 0x30, "character.hh", 0x1DF)
    p->vt = D_004DFD80;
    F(int, 0x4) = S(int, 0x4);
    F(int, 0x8) = S(int, 0x8);
    F(int, 0xC) = S(int, 0xC);
    F(int, 0x10) = S(int, 0x10);
    F(int, 0x14) = S(int, 0x14);
    F(int, 0x18) = S(int, 0x18);
    F(int, 0x1C) = S(int, 0x1C);
    F(char, 0x20) = S(char, 0x20);
    p->vt = D_004E0840;
    F(int, 0x24) = S(int, 0x24);
    F(char, 0x28) = S(char, 0x28);
    p->vt = D_004E01E0;
    F(int, 0x2C) = S(int, 0x2C);
MSG_CLONE_END
static inline void merge_flush_character_3E7370(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end character_3E7370 */

/* merge_units: begin character_3E7490 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#define cMessage_ctor_cMessageR cCharActionMsg_ctor_cCharActionMsgR
#pragma cplusplus on
#include "types.h"
#define cMemMan_Allocate cMemMan_Allocate__mu_character_3E7490 /* merge_units */
#include "payload_message_clone.h"
#undef cMemMan_Allocate /* merge_units */
#define cMemMan_Allocate(a0, a1, a2, a3) (cMemMan_Allocate((a0), (unsigned int)(a1), (a2), (a3))) /* merge_units */

extern "C" { char D_004BDE08[] = "character.hh"; }
DEFINE_PAYLOAD_MESSAGE_CLONE(cCharActionMsg_TargetInfo_Clone, 0x60, D_004BDE08, 0x392, D_004E0200, cTargetInfo_ctor_cTargetInfoR)
#undef cMemMan_Allocate /* merge_units */
static inline void merge_flush_character_3E7490(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end character_3E7490 */
