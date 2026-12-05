/*
 * SFOGame/Source/game: 6 files, 0012ECD0-0012EE30
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0012ECD0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

int cGameSystem_IsNetworked(void) {
    return 1;
}

void* cSystem_ScriptGetObjectId(char* self) {
    return self + 12;
}

void* cSystem_ScriptGetRealObj(void* self) {
    return self;
}

int cSystem_SendCreated(void) {
    return 1;
}

void cSystem_NetActivate(void) {
}

void cSystem_NetDeactivate(void) {
}

void cSystem_NetEnable(void) {
}

void cSystem_NetDisable(void) {
}

int cSystem_IsDeliverable(void) {
    return 1;
}
static inline void merge_flush_func_0012ECD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0012ECD0 */

/* merge_units: begin func_0012ED60 */
#pragma push /* merge_units */
unsigned char* cGameSystem_GetAgentData(int, int);
int NetGetMyClientIndex(int*, int);
int cNetObj_GetPlayer(int);
unsigned int D_00494178[2] = { 0xFFFFFFFF, 0x0 };
extern int D_005721A8;
extern unsigned char g_IsMultiplayer;
int cGameSystem_AllAgentDataReceived(int arg0)
{
    int i;
    i = 0;
    do {
        int v;
        int a = D_005721A8; /* read before the flag test: retail loads it ahead of the branch */
        if (g_IsMultiplayer) {
            if ((*(int*)D_00494178) == -1) NetGetMyClientIndex(&(*(int*)D_00494178), a);
            v = (*(int*)D_00494178);
        } else v = 0;
        if (i != v && cNetObj_GetPlayer(i)) {
            unsigned char* p = cGameSystem_GetAgentData(arg0, i);
            if (p && p[0xB70] == 0) return 0;
        }
        i++;
    } while (i < 4);
    return 1;
}
static inline void merge_flush_func_0012ED60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0012ED60 */

/* merge_units: begin func_0012EE30 */
#pragma push /* merge_units */
#if 0 /* merge_units */
char* cGameSystem_GetAgentData(int, int);
#endif /* merge_units */
#define cGameSystem_GetAgentData(a0, a1) ((char *)cGameSystem_GetAgentData((a0), (a1))) /* merge_units */

#if 0 /* merge_units */
extern int D_00494178;
#endif /* merge_units */
#define D_00494178 (*(int*)&D_00494178) /* merge_units */


void Game_ClearOtherAgentsB70(int arg0)
{
    int i;
    i = 0;
    do {
        int v;
        int a = D_005721A8; /* read before the flag test: retail loads it ahead of the branch */
        if (g_IsMultiplayer) {
            if (D_00494178 == -1) NetGetMyClientIndex(&D_00494178, a);
            v = D_00494178;
        } else v = 0;
        if (i != v) {
            char* p = cGameSystem_GetAgentData(arg0, i);
            if (p) p[0xB70] = 0;
        }
        i++;
    } while (i < 4);
}
/* merge_units: generate this block's code under its own pragmas */
#undef cGameSystem_GetAgentData /* merge_units */
#undef D_00494178 /* merge_units */
static inline void merge_flush_func_0012EE30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0012EE30 */

/* merge_units: begin func_0012EEE0 */
#pragma push /* merge_units */
#define cGameSystem_GetAgentData(a0, a1) ((char *)cGameSystem_GetAgentData((a0), (a1))) /* merge_units */
#define D_00494178 (*(int*)&D_00494178) /* merge_units */
typedef struct Msg_12EEE0 {
    void* vt;
    char pad04[0x18];
    int f1C;
    signed char kind;
    char pad21[3];
    signed char id;
    char pad25[3];
    char* agent;
    unsigned char flag;
    unsigned char b2D;
} Msg_12EEE0;
extern char D_004EA098[];
extern char D_004D91A0[];
extern char D_004DCF10[];
extern void cMessage_ctor_cMessageNameR(Msg_12EEE0* m, void* type);
extern void cNetObj_SendMessage_int_cMessageR_int_int(int a, Msg_12EEE0* m, int b, int c);
extern void* cMessage_dtor(void* m, short f);


void cGameSystem_SendAgentData(int arg0, unsigned char arg1, unsigned char arg2)
{
    Msg_12EEE0 m;
    Msg_12EEE0* p;
    if (g_IsMultiplayer) {
        int id;
        int a = D_005721A8;
        if (g_IsMultiplayer) {
            if (D_00494178 == -1) NetGetMyClientIndex(&D_00494178, a);
            id = D_00494178;
        } else id = 0;
        {
            char* agent = cGameSystem_GetAgentData(arg0, -1);
            p = &m;
            cMessage_ctor_cMessageNameR(p, D_004EA098);
            m.agent = agent;
            m.vt = D_004D91A0;
            m.id = id;
            m.kind = 4;
            {
                unsigned char* f = &m.flag;
                *f = arg1;
                if (!*f) p->f1C = 0x40;
            }
            p->b2D = arg2;
            cNetObj_SendMessage_int_cMessageR_int_int(0, &m, -1, -1);
            m.vt = D_004DCF10;
            cMessage_dtor(&m, 0);
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cGameSystem_GetAgentData /* merge_units */
#undef D_00494178 /* merge_units */
static inline void merge_flush_func_0012EEE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0012EEE0 */

/* merge_units: begin func_0012F000 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "vtable2_base_dtor.h"
#pragma pop
#pragma push
#pragma cplusplus on
#include "vtable_base_dtor.h"
#pragma pop

#pragma cplusplus on

/* Two-level destructor: restore vtables, run base destructor, optionally delete. */
DEFINE_VTABLE2_BASE_DTOR(cNetAgentUpdateMsg_dtor, D_004D91A0, D_004DCF10, cMessage_dtor)
static inline void merge_flush_func_0012F000(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0012F000 */

/* merge_units: begin func_0012F070 */
#pragma push /* merge_units */
#pragma cplusplus on

DEFINE_VTABLE_BASE_DTOR(cNetMsg_dtor, D_004DCF10, cMessage_dtor)
static inline void merge_flush_func_0012F070(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0012F070 */
