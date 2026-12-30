/*
 * SFOGame/Source/NetGenerator: 6 files, 002C7810-002C7BA0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_002C7810 */
#pragma push /* merge_units */
#pragma opt_propagation off
#pragma cplusplus on
#include "alloc_guard.h"

extern "C" {
extern void* cMemMan_Allocate(int pool, int size, char* file, int line);
extern char D_004AC980[];
extern char D_004DE148[];
extern char D_004DE168[];
extern unsigned char cDME_m_bNetSync;
extern unsigned char cDME_m_bInCallback;
extern void netCreatePlayer_HandleNetPlayerCreate(void* msg, int target);
extern void cNetObj_AddHumanToQueue(int target, int id, void* msg, int flag);
}

struct V6 { float f[6]; };

struct MsgBase {
    void* vt;
    MsgBase(const MsgBase&) { vt = D_004DE168; }
};

struct MsgMid : MsgBase {
    MsgMid(const MsgMid& o) : MsgBase(o) { vt = D_004DE148; }
};

struct Msg7810 : MsgMid {
    int id;
    V6 v;
    int x20;
    short arr[6];
    char data[0x400];
    static void* operator new(unsigned int size) {
        AllocGuard guard;
        return cMemMan_Allocate(0, size, D_004AC980, 0x11);
    }
};

/* Network receive handler: copies a create-player message and queues the human for creation. */
extern "C" int netCreatePlayer_netCreatePlayerCallback(void* self, int unused, int target, Msg7810* src)
{
    if (!cDME_m_bInCallback) {
        cDME_m_bInCallback = 1;
    }
    Msg7810* s = src;
    if (cDME_m_bNetSync) {
        netCreatePlayer_HandleNetPlayerCreate(s, target);
    } else {
        Msg7810* p = new Msg7810(*s);
        cNetObj_AddHumanToQueue(target, s->id, p, 1);
    }
    cDME_m_bInCallback = 0;
    return 0x430;
}
static inline void merge_flush_func_002C7810(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002C7810 */

/* merge_units: begin func_002C79E0 */
#pragma push /* merge_units */
#include "types.h"

/* Returns the create-player message type (0). */
int netCreatePlayer_GetMsgType(void) {
    return 0;
}

/* Returns the create-NPC message type (1). */
int netCreateNPC_GetMsgType(void) {
    return 1;
}
static inline void merge_flush_func_002C79E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002C79E0 */

/* merge_units: begin func_002C7A00 */
#pragma push /* merge_units */
typedef struct Data7A00 {
    int a[5];
    char pad0[0x12C - 0x14];
    int b[4];
    char pad1[0x258 - 0x13C];
    char c;
    char pad2[0x2A4 - 0x259];
} Data7A00;
typedef struct Prm7A00 { int max; int ver; int flags; unsigned char mode; } Prm7A00;
extern int NetRegisterObjectStart(void);
extern int NetObjectField(int* db, int offset, int size, int count, int type, Prm7A00* prm);
extern int NetRegisterStructure(int* table, char* name, int size);
extern int NetRegisterRemoteObjectCallback(int table, void* a, void* b, void* c);
extern int D_0051EE80;
#if 0 /* merge_units */
extern void tNetGenerator_NetGeneratorCreationCallback(void);
#endif /* merge_units */
int tNetGenerator_NetGeneratorCreationCallback(); /* merge_units */

extern void tNetGenerator_NetGeneratorUpdateCallback(void);
extern void tNetGenerator_NetGeneratorDeleteCallback(void);
/* Registers the NetGenerator network object structure and its remote callbacks. */
unsigned char tNetGenerator_InitNet(void)
{
    int db;
    int table;
    Prm7A00 prm;
    Data7A00 data;
    Data7A00* d;
    unsigned char ok;
    int err;
    ok = 0;
    prm.max = 0x64;
    prm.ver = 1;
    prm.mode = 0;
    prm.flags = 0;
    if (NetRegisterObjectStart() == 0 &&
        NetObjectField(&db, 0, 4, 5, 0x4B, &prm) == 0) {
        d = &data;
        if (NetObjectField(&db, (char*)data.b - (char*)d, 4, 4, 0x4B, &prm) == 0 &&
            (err = NetObjectField(&db, (char*)&data.c - (char*)d, 1, 0, 0x4B, &prm)) == 0 &&
            err == 0 &&
            NetRegisterStructure(&table, "NetGenerator", 0x2A4) == 0 &&
            NetRegisterRemoteObjectCallback(table, tNetGenerator_NetGeneratorCreationCallback, tNetGenerator_NetGeneratorUpdateCallback, tNetGenerator_NetGeneratorDeleteCallback) == 0) {
            ok = 1;
            D_0051EE80 = table;
        }
    }
    return ok;
}
static inline void merge_flush_func_002C7A00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002C7A00 */

/* merge_units: begin func_002C7B20 */
#pragma push /* merge_units */
/* Remote generator delete callback; nothing to do. */
void tNetGenerator_NetGeneratorDeleteCallback(void) {
}
static inline void merge_flush_func_002C7B20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002C7B20 */

/* merge_units: begin func_002C7B30 */
#pragma push /* merge_units */
extern char cNetGenerator_m_pGeneratorList[];
#if 0 /* merge_units */
extern char cDME_m_bInCallback[];
#endif /* merge_units */
#define cDME_m_bInCallback ((char*)&cDME_m_bInCallback) /* merge_units */


extern int NetGetObject(int, int);

/* Remote generator update callback: records the generator id from the net object. */
void tNetGenerator_NetGeneratorUpdateCallback(void) {
    int loc[2];
    int a0, a1, v0, v1;
    int cond;

    v1 = *(unsigned char*)(char*)cDME_m_bInCallback;
    cond = v1 != 0;
    v1 = 0 + 1;
    if (cond) goto L002C7B50;
    *(char*)(char*)cDME_m_bInCallback = v1;
L002C7B50:;
    v1 = *(int*)(char*)cNetGenerator_m_pGeneratorList;
    cond = v1 != 0;
    a0 = (int)loc;
    if (cond) goto L002C7B80;
    v0 = NetGetObject(a0, a1);
    cond = v0 != 0;
    if (cond) goto L002C7B80;
    v1 = *(int*)(char*)loc;
    v1 = *(int*)((char*)v1 + 28);
    *(int*)(char*)cNetGenerator_m_pGeneratorList = v1;
L002C7B80:;
    *(char*)(char*)cDME_m_bInCallback = 0;
    goto ret;
ret:;
}
#undef cDME_m_bInCallback /* merge_units */
static inline void merge_flush_func_002C7B30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002C7B30 */

/* merge_units: begin gameFrontEnd_2C7BA0 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern char cDME_m_bInCallback[];
#endif /* merge_units */
#define cDME_m_bInCallback ((char*)&cDME_m_bInCallback) /* merge_units */


/* Remote generator creation callback: records the generator id from the net object. */
int tNetGenerator_NetGeneratorCreationCallback(void) {
    int loc[2];
    int a0, a1, v0, v1;
    int cond;

    v0 = *(unsigned char*)(char*)cDME_m_bInCallback;
    cond = v0 != 0;
    v0 = 0 + 1;
    if (cond) goto L002C7BC0;
    *(char*)(char*)cDME_m_bInCallback = v0;
L002C7BC0:;
    a0 = (int)loc;
    v0 = NetGetObject(a0, a1);
    cond = v0 != 0;
    if (cond) goto L002C7BE0;
    v1 = *(int*)(char*)loc;
    v1 = *(int*)((char*)v1 + 28);
    *(int*)(char*)cNetGenerator_m_pGeneratorList = v1;
L002C7BE0:;
    *(char*)(char*)cDME_m_bInCallback = 0;
    goto ret;
ret:
    return v0;
}
#undef cDME_m_bInCallback /* merge_units */
static inline void merge_flush_gameFrontEnd_2C7BA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end gameFrontEnd_2C7BA0 */
