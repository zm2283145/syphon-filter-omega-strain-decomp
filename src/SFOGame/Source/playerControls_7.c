/*
 * SFOGame/Source/playerControls: 4 files, 0024A5A0-0024A600
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0024A5A0 */
#pragma push /* merge_units */
#include "types.h"
typedef struct PlayerInput_24A5A0 {
    char p00[0x24];
    unsigned char b24;
    char p25[0x3C - 0x25];
    int flags;
} PlayerInput_24A5A0;
#if 0 /* merge_units */
extern unsigned char cPlayerControls_ExitCrawl_cHumanR(PlayerInput_24A5A0* p);
#endif /* merge_units */
int cPlayerControls_ExitCrawl_cHumanR(); /* merge_units */
#define cPlayerControls_ExitCrawl_cHumanR(...) ((unsigned char)cPlayerControls_ExitCrawl_cHumanR(__VA_ARGS__)) /* merge_units */

extern unsigned char cPlayerControls_EnterCrawl(PlayerInput_24A5A0* p);
unsigned char cPlayerControls_ToggleCrawl(PlayerInput_24A5A0* p) {
    unsigned char result = 0;
    int crouched = (p->flags >> 4) & 1;
    if (crouched)
        result = cPlayerControls_ExitCrawl_cHumanR(p);
    else if (!crouched && p->b24)
        result = cPlayerControls_EnterCrawl(p);
    return result;
}
#undef cPlayerControls_ExitCrawl_cHumanR /* merge_units */
static inline void merge_flush_func_0024A5A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0024A5A0 */

/* merge_units: begin func_0024A600 */
#pragma push /* merge_units */
typedef struct TryStandPhys_e8 { char pad[0x3D2]; unsigned char crouchBlock; } TryStandPhys_e8;
typedef struct TryStandActor_e8 {
    char pad[0x3204];
    int flags;                  /* 0x3204 */
    char pad3208[0x3310 - 0x3208];
    TryStandPhys_e8* phys;      /* 0x3310 */
} TryStandActor_e8;
#if 0 /* merge_units */
int cPlayerControls_ExitCrawl_cHumanR(void* self, TryStandActor_e8* actor); /* gsynth: defined below */
#endif /* merge_units */
int cPlayerControls_ExitCrawl_cHumanR(); /* merge_units */
typedef struct CzZone { char pad0[0x4C]; int type; } CzZone;
extern int g_HumanActorClassKey;
#if 0 /* merge_units */
extern int cPlayerControls_ExitCrawl_cHumanR(void* p, CzZone* z);
#endif /* merge_units */
int cPlayerControls_ExitCrawl_cHumanR(); /* merge_units */


static inline CzZone* Cz(CzZone* z) { return (z && z->type == g_HumanActorClassKey) ? z : 0; } int cPlayerControls_ExitCrawl_cGOBJP(void* p, CzZone* z) { CzZone* c = Cz(z); if (c) return cPlayerControls_ExitCrawl_cHumanR(p, c); return 0; }
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0024A600(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0024A600 */

/* merge_units: begin func_0024A660 */
#pragma push /* merge_units */
typedef struct PlayerInput_24A660 {
    char p00[0x3C];
    int flags;
} PlayerInput_24A660;
typedef struct Obj_24A660 {
    char p00[0x4C];
    int type;
} Obj_24A660;
#if 0 /* merge_units */
extern unsigned char cPlayerControls_EnterCrawl(PlayerInput_24A660* p, Obj_24A660* o);
#endif /* merge_units */

unsigned char cPlayerControls_StayInCrawl(PlayerInput_24A660* p, Obj_24A660* o) { extern unsigned char cPlayerControls_EnterCrawl(PlayerInput_24A660* p, Obj_24A660* o); /* merge_units */
    if ((p->flags >> 4) & 1) {
        o = (o && o->type == g_HumanActorClassKey) ? o : 0;
        if (o)
            return cPlayerControls_EnterCrawl(p, o);
        return 0;
    }
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0024A660(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0024A660 */

/* merge_units: begin func_0024A6E0 */
#pragma push /* merge_units */
typedef struct TryStandMsg_e8 {
    void* vtable;
    char base[0x1C];
    unsigned char b20;  /* 0x20 */
    char pad21[3];
    int action;         /* 0x24 */
    unsigned char b28;  /* 0x28 */
} TryStandMsg_e8;


extern char g_ActorActionMsgClass[];
extern char D_004E0840[];
extern void cMessage_ctor_cMessageNameR(TryStandMsg_e8* msg, void* name);
extern void QueueMessage_cMessageR_cSystemP_int(TryStandMsg_e8* msg, void* target, int flags);
extern void* cMessage_dtor(void* msg, short flags);
int cPlayerControls_ExitCrawl_cHumanR(void* self, TryStandActor_e8* actor)
{
    int blocked = ((actor->flags >> 4) & 1) && actor->phys && actor->phys->crouchBlock;
    if (!blocked) {
        TryStandMsg_e8 msg;
        cMessage_ctor_cMessageNameR(&msg, g_ActorActionMsgClass);
        msg.vtable = D_004E0840;
        msg.action = 10;
        msg.b20 = 1;
        msg.b28 = 0;
        QueueMessage_cMessageR_cSystemP_int(&msg, actor, 1);
        msg.vtable = D_004E0840;
        cMessage_dtor(&msg, 0);
        return 1;
    }
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0024A6E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0024A6E0 */
