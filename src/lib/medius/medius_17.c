/*
 * lib/medius: 6 files, 002DB8E8-002DC288
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin medius_2DB8E8 */
#define F(p,T,o) (*(T *)((char *)(p) + (o)))
typedef struct MsgDB8E8 { int type; unsigned int slot; unsigned int id; int x0C; } MsgDB8E8;
typedef struct RangeDB8E8 { char x0[6]; unsigned short base; unsigned short cnt; unsigned short first; unsigned short num; } RangeDB8E8;
extern unsigned int JoinConnectionIndex;
extern int ActiveNetObjectCount;
extern int gpRemoteClientEventCallbackData;
extern signed char NetObjectStatus[];
extern void (*gpfRemoteClientEventCallback)(MsgDB8E8 *);
extern int NetGetClientInfo(unsigned int, unsigned int, void **);
extern int NetIGetSessionMasterClientIndex(int *, unsigned int);
#if 0 /* merge_units */
extern int NetFindNextSessionMaster(unsigned int, unsigned int, int *);
#endif /* merge_units */
int NetFindNextSessionMaster(); /* merge_units */

extern int NetIGetClient(RangeDB8E8 **, unsigned int, unsigned int);
extern void NetIGetObject(void **, int);
extern void RemoteObjectUpdate(int, unsigned int, unsigned int);
extern int NetFreeRemoteObject(unsigned int);
extern void NetIGetDataStream(unsigned char **, int);
extern void DmeFree(unsigned char *);
extern void NetFreeClient(unsigned int, unsigned int);
void NetClientLeaves(unsigned int slot, unsigned int id)
{
    MsgDB8E8 msg;
    void *q;
    int cur;
    int x18;
    RangeDB8E8 *r;
    void *e;
    unsigned char *b;
    int i;
    x18 = 0x100;
    q = 0;
    if (slot >= 4) return;
    if (id >= 0x100) return;
    if (slot != JoinConnectionIndex) return;
    if (NetGetClientInfo(slot, id, &q) != 0) return;
    if (q == 0) return;
    F(q, int, 0x14) = 2;
    F(q, int, 0x18) = 0;
    F(q, int, 0x1C) = 0;
    NetIGetSessionMasterClientIndex(&cur, slot);
    x18 = cur;
    if (id == cur) {
        if (NetFindNextSessionMaster(slot, id, &x18) != 0) return;
        if (x18 == 0x100) return;
    }
    NetIGetClient(&r, slot, id);
    if (r == 0) return;
    if (gpfRemoteClientEventCallback) {
        msg.type = 1;
        msg.slot = slot;
        msg.id = id;
        msg.x0C = gpRemoteClientEventCallbackData;
        gpfRemoteClientEventCallback(&msg);
    }
    for (i = 0; i < ActiveNetObjectCount; i++) {
        if (NetObjectStatus[i] == 2) {
            NetIGetObject(&e, i);
            if (e != 0) {
                if (F(e, unsigned int, 8) == id) {
                    if (F(e, unsigned char, 2) == 3 || F(e, unsigned char, 2) == 4) {
                        NetIGetSessionMasterClientIndex((int *)((char *)e + 8), slot);
                        if (F(e, unsigned int, 4) == id) {
                            F(e, int, 4) = -1;
                            RemoteObjectUpdate(F(e, int, 4), i, -2);
                        }
                    } else {
                        NetFreeRemoteObject(i);
                        NetObjectStatus[i] = 0;
                    }
                } else if (F(e, unsigned int, 4) == id) {
                    F(e, int, 4) = -1;
                    RemoteObjectUpdate(F(e, int, 4), i, -2);
                }
            }
        }
    }
    for (i = r->base; i < r->base + r->cnt; i++) {
        if (NetObjectStatus[i] == 1) NetObjectStatus[i] = 0;
    }
    if (r->first < 0x800) {
        for (i = 0; i < r->num; i++) {
            NetIGetDataStream(&b, i + r->first);
            if (b != 0) {
                if (b[0] == 2 && b[2] != 0) {
                    DmeFree(b + 0x10);
                }
                b[0] = 0;
            }
        }
    }
    NetFreeClient(slot, id);
}
/* merge_units: end medius_2DB8E8 */

/* merge_units: begin func_002DBBF8 */
typedef struct Player {
    char pad0[0x14];
    enum { S0, S1, S2, S3, S4, S5 } state;
    char pad18[0x24 - 0x18];
    int f24;
} Player;

typedef struct Msg {
    unsigned int slot;
    int id;
    int ctx;
} Msg;

extern void (*gpfSMChangeCallback)(Msg *);
extern int gpSMChangeCallbackData;
extern int NetIsValidClientIndex(int);
#if 0 /* merge_units */
extern int NetGetClientInfo(unsigned int, int, Player **);
#endif /* merge_units */
#define NetGetClientInfo(a0, a1, a2) (NetGetClientInfo((a0), (unsigned int)(a1), (void * *)(a2))) /* merge_units */

extern int NetSetSessionMasterClientIndex(unsigned int, int);

int NetFindNextSessionMaster(unsigned int slot, int self, int *out)
{
    Msg m;
    Player *pl = 0;
    int best = 0x0FFFFFFF;
    int i;
    int r, t;
    if (slot >= 4)
        return 0x17;
    if (NetIsValidClientIndex(self) != 1)
        return 0x17;
    if (out == 0)
        return 0x17;
    *out = 0x100;
    for (i = 0; i < 0x100; i++) {
        if (self == i)
            continue;
        r = NetGetClientInfo(slot, i, &pl);
        if (r)
            return r;
        if (pl && pl->state == 4 && (t = pl->f24) > 0 && t < best) {
            *out = i;
            best = t;
        }
    }
    if (*out != 0x100) {
        r = NetGetClientInfo(slot, *out, &pl);
        if (r)
            return r;
        if (pl == 0)
            return 0;
        pl->state = 5;
        NetSetSessionMasterClientIndex(slot, *out);
        if (gpfSMChangeCallback) {
            m.slot = slot;
            m.id = *out;
            m.ctx = gpSMChangeCallbackData;
            gpfSMChangeCallback(&m);
        }
    }
    return 0;
}
#undef NetGetClientInfo /* merge_units */
/* merge_units: end func_002DBBF8 */

/* merge_units: begin func_002DBD58 */
typedef struct Codec {
    int type;
    int mode;
    int inBlk;
    int outBlk;
    int x10;
    int x14;
    int x18;
    int x1C;
    void *x20;
    void *x24;
    void *fn;
    void *fn2;
    char pad30[8];
    int owner;
    int ctx;
} Codec;

extern int rt_memory_allocate_init_zero(void *, int);
#if 0 /* merge_units */
extern void DestroyCodec(Codec *);
#endif /* merge_units */
void DestroyCodec(); /* merge_units */

extern int stubCreate(void);
extern void stubDestroy(void);
extern void stubInit(void);
extern int stubEncode(void);
extern int stubDecode(void);
extern int gsmCreate(void);
extern void gsmDestroy(void);
extern void gsmInit(void);
extern int gsmEncode(void);
extern int gsmDecode(void);
extern int lpc10Create(void);
extern void lpc10Init(void);
extern int lpc10Encode(void);
extern int lpc10Decode(void);
extern void lpc10Destroy(void);
extern int lpcCreate(void);
extern void lpcInit(void);
extern int lpcEncode(void);
extern int lpcDecode(void);
extern void lpcDestroy(void);

#define SET_22() \
        p->ctx = gsmCreate(); \
        p->x20 = gsmInit; \
        p->x24 = gsmDestroy; \
        p->inBlk = 0x140; \
        p->outBlk = 0x21; \
        p->x10 = 0x140; \
        p->x14 = 0x140; \
        p->x18 = 0x140; \
        p->x1C = 0x140; \
        p->fn = gsmEncode; \
        p->fn2 = gsmDecode
#define SET_23() \
        p->ctx = lpc10Create(); \
        p->x20 = lpc10Init; \
        p->x24 = lpc10Destroy; \
        p->inBlk = 0x168; \
        p->outBlk = 7; \
        p->x10 = 0x168; \
        p->x14 = 0x168; \
        p->x18 = 0x168; \
        p->x1C = 0x168; \
        p->fn = lpc10Encode; \
        p->fn2 = lpc10Decode
#define SET_24() \
        p->ctx = lpcCreate(); \
        p->x20 = lpcInit; \
        p->x24 = lpcDestroy; \
        p->inBlk = 0x140; \
        p->outBlk = 8; \
        p->x10 = 0x140; \
        p->x14 = 0x140; \
        p->x18 = 0x140; \
        p->x1C = 0x140; \
        p->fn = lpcEncode; \
        p->fn2 = lpcDecode
#define SET_21() \
        p->ctx = stubCreate(); \
        p->x20 = stubInit; \
        p->x24 = stubDestroy; \
        p->inBlk = 0; \
        p->outBlk = 0; \
        p->x10 = 0; \
        p->x14 = 0; \
        p->x18 = 0; \
        p->x1C = 0; \
        p->fn = stubEncode; \
        p->fn2 = stubDecode

Codec *CreateCodec(int owner, int type, int mode)
{
    Codec *p = 0;

    rt_memory_allocate_init_zero(&p, 0xA20);
    if (p == 0) return 0;
    p->type = type;
    p->mode = mode;
    p->owner = owner;
    if (p->mode == 1) {
        switch (p->type) {
        case 0x22: SET_22(); break;
        case 0x23: SET_23(); break;
        case 0x24: SET_24(); break;
        case 0x21:
        case 0x3F: SET_21(); break;
        }
    } else if (p->mode == 2) {
        switch (p->type) {
        case 0x22: SET_22(); break;
        case 0x23: SET_23(); break;
        case 0x24: SET_24(); break;
        case 0x21:
        case 0x3F: SET_21(); break;
        }
    } else {
        DestroyCodec(p);
        p = 0;
    }
    if (p != 0 && p->ctx == 0) {
        DestroyCodec(p);
        p = 0;
    }
    return p;
}
/* merge_units: end func_002DBD58 */

/* merge_units: begin medius_2DC1F0 */
typedef struct XC1F0 { char pad[0x24]; void (*cb)(int); char pad2[0x14]; int arg; } XC1F0;
extern void rt_memory_free(XC1F0** pp);
void DestroyCodec(XC1F0* p)
{
    if (p) {
        if (p->cb)
            p->cb(p->arg);
        rt_memory_free(&p);
    }
}
/* merge_units: end medius_2DC1F0 */

/* merge_units: begin medius_2DC230 */
int InitCodec(char *o)
{
    void (*cb)(int);
    int h;
    if (o == 0 || (h = *(int *)(o + 0x3C)) == 0) return -1;
    cb = *(void (**)(int))(o + 0x20);
    if (cb) cb(h);
    *(int *)(o + 0x30) = 0;
    *(int *)(o + 0x34) = 0;
    return 0;
}
/* merge_units: end medius_2DC230 */

/* merge_units: begin medius_2DC288 */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

int GetCodecType(int a0) {
    int tmp0;

    tmp0 = *(int*)(char*)a0;
    return tmp0;
}
/* merge_units: end medius_2DC288 */
