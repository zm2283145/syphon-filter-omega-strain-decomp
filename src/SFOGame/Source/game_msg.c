/*
 * SFOGame/Source/game_msg: 7 files, 0020E220-0020E4C0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

#include "region.h"
/* merge_units: begin func_0020E220 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "types.h"
#include "message_clone.h"

extern "C" char D_004DADB0[];

struct Msg_0020E220 : ClonedMessageBase {
    char b24;
    int a28;
};

#define CLONE_BODY(p, s) p->vtable = D_004DADB0; p->b24 = s->b24; p->a28 = s->a28;

extern "C" { char D_004A4068[] = "game_msg.hh"; }
/* Clones an end-level message. */
DEFINE_MESSAGE_CLONE(cEndLevelMsg_Clone, Msg_0020E220, 44, D_004A4068, 81, CLONE_BODY)
static inline void merge_flush_func_0020E220(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020E220 */

/* merge_units: begin func_0020E330 */
#pragma push /* merge_units */
extern int nMSGGAME_cEndLevelMsg_SOBJ_classId;

/* Script object init; nothing to do. */
void cEndLevelMsg_SOBJ_init(void) {
}

/* Returns the cEndLevelMsg script class id. */
int cEndLevelMsg_getSOBJClassId(void) {
    return nMSGGAME_cEndLevelMsg_SOBJ_classId;
}
static inline void merge_flush_func_0020E330(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020E330 */

/* merge_units: begin func_0020E350 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "net_recv_guard.h"
typedef struct Pk20E350 { int kind; int id; signed char b8; char p9[3]; int fC; } Pk20E350;
extern "C" {
extern unsigned char cDME_m_bNetSync;
extern unsigned char g_GameState;
extern unsigned char cDME_m_bQuit;
extern unsigned char D_005723B0;
extern char cDME_m_ErrStr[];
extern char cDME_m_ErrMsg;
extern char gGameSystem[];
char* strncpy(char*, const char*, unsigned int);
void cGameSystem_Restart(void*, int);
#if REGION_PAL || REGION_KOR
extern unsigned char D_pal_0057D440;
extern char D_pal_0057D450[];
extern char D_pal_0057D460[];
#endif
}
#if REGION_PAL || REGION_KOR
static inline void EndLevel_HostLeft(void) {
    if (!D_pal_0057D440) {
        cDME_m_bQuit = 1;
        D_005723B0 = 2;
        strncpy(D_pal_0057D450, "HOST_ABORTGAME", 0x10);
        D_pal_0057D460[0] = 0;
        D_pal_0057D440 = 1;
    }
}
#endif
#pragma push
#pragma opt_propagation off
/* Network receive handler: restarts the game for the next level, flagging a host-left disconnect when requested. */
extern "C" int cEndLevelMsg_NetEndLevelCallback(int a0, int a1, int a2, Pk20E350* arg) {
    NetRecvGuard g;
#if REGION_PAL || REGION_KOR
    if (cDME_m_bNetSync) {
        Pk20E350* p = arg;
        int st = g_GameState;
        if (st == 0xF || st == 0x12) {
            if (p->fC == 1) {
                EndLevel_HostLeft();
            } else if (st == 0x12) {
                EndLevel_HostLeft();
            } else {
                cGameSystem_Restart(gGameSystem, p->b8);
            }
        }
    }
#else
    if (cDME_m_bNetSync) {
        Pk20E350* p = arg;
        if (g_GameState == 0xF || g_GameState == 0x12) {
            if (p->fC == 1) {
                cDME_m_bQuit = 1;
                D_005723B0 = 2;
                strncpy(cDME_m_ErrStr, "HOST_LEFTGAME", 0x10);
                cDME_m_ErrMsg = 0;
            }
            cGameSystem_Restart(gGameSystem, p->b8);
        }
    }
#endif
    return 0x10;
}
#pragma pop
static inline void merge_flush_func_0020E350(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020E350 */

/* merge_units: begin func_0020E420 */
#pragma push /* merge_units */
#include "net_register_type.h"

typedef struct Proto_0020E420 { char a; int b; } Proto_0020E420;
#if 0 /* merge_units */
extern char D_004F53A0[];
#endif /* merge_units */
extern int D_004F53A0; /* merge_units */
#define D_004F53A0 ((char*)&D_004F53A0) /* merge_units */

#if 0 /* merge_units */
extern void cEndLevelMsg_NetEndLevelCallback(void);
#endif /* merge_units */



/* Registers the end-level net message fields and its receive callback. */
NETREG_BEGIN(cEndLevelMsg_InitNet, Proto_0020E420)
NETREG_FIELD(a, 1, 1)
NETREG_FIELD(b, 4, 1)
NETREG_END(D_004F53A0, cEndLevelMsg_NetEndLevelCallback)
#undef D_004F53A0 /* merge_units */
static inline void merge_flush_func_0020E420(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020E420 */

/* merge_units: begin func_0020E4C0 */
#pragma push /* merge_units */
#include "message_pack.h"

#define PACK_BODY(e, b) MP_S(b, 8) = MP_S(e, 0x24); MP_I(b, 0xC) = MP_I(e, 0x28);

/* Serializes an end-level message into the network buffer. */
DEFINE_MESSAGE_PACK(cEndLevelMsg_Pack, 16, D_004F53A0, PACK_BODY)
static inline void merge_flush_func_0020E4C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020E4C0 */

/* merge_units: begin func_0020E540 */
#pragma push /* merge_units */
extern int nMSGGAME_cStartLevelMsg_SOBJ_classId;

/* Script object init; nothing to do. */
void cStartLevelMsg_SOBJ_init(void) {
}

/* Returns the cStartLevelMsg script class id. */
int cStartLevelMsg_getSOBJClassId(void) {
    return nMSGGAME_cStartLevelMsg_SOBJ_classId;
}
static inline void merge_flush_func_0020E540(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020E540 */

/* merge_units: begin func_0020E560 */
#pragma push /* merge_units */
#pragma cplusplus on

extern "C" char D_004DADD0[];

struct Msg_0020E560 : ClonedMessageBase {
};

#undef CLONE_BODY /* merge_units */
#define CLONE_BODY(p, s) p->vtable = D_004DADD0;

extern "C" { char D_004A4078[] = "game_msg.hh"; }
/* Clones a start-level message. */
DEFINE_MESSAGE_CLONE(cStartLevelMsg_Clone, Msg_0020E560, 36, D_004A4078, 59, CLONE_BODY)
static inline void merge_flush_func_0020E560(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0020E560 */
