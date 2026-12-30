/*
 * SFOGame/Source/netBackpackMsg: 5 files, 002814F0-00281B40
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_002814F0 */
#pragma push /* merge_units */
#include "region.h"

/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

extern int D_005061B8;

int cNetBackpackMsg_GetMsgId(void) {
    return D_005061B8;
}
static inline void merge_flush_func_002814F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002814F0 */

/* merge_units: begin func_00281500 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "net_msg_clone.h"

/* Clone a network message. */
extern "C" { char D_004A9380[] = "netBackpackMsg.hh"; }
DEFINE_NET_MSG_CLONE(cNetBackpackMsg_Clone, 0x30, D_004A9380, 0x1C, cNetBackpackMsg_vtable,
                     NMC_B(0x24); NMC_W(0x28); NMC_W(0x2C))
static inline void merge_flush_func_00281500(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00281500 */

/* merge_units: begin func_00281620 */
#pragma push /* merge_units */
typedef struct Visitor { void* vtable; char data[0x2C]; } Visitor;

extern char cNetBackpackMsg_m_Name[];
extern char cNetBackpackMsg_vtable[];
extern char cNetMsg_vtable[];
#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(Visitor* v, void* arg);
#endif /* merge_units */
void cMessage_ctor_cMessageNameR(void*, void*); /* merge_units */
#define cMessage_ctor_cMessageNameR(a0, a1) (cMessage_ctor_cMessageNameR((void *)(a0), (a1))) /* merge_units */


#if 0 /* merge_units */
extern void cNetBackpackMsg_UnpackAndProcess(Visitor* v, void* target);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct S_00281680; /* merge_units */
#pragma pop /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct T_00281680; /* merge_units */
#pragma pop /* merge_units */
void cNetBackpackMsg_UnpackAndProcess(struct S_00281680* p, struct T_00281680* t); /* merge_units */
#define cNetBackpackMsg_UnpackAndProcess(a0, a1) (cNetBackpackMsg_UnpackAndProcess((void *)(a0), (void *)(a1))) /* merge_units */


extern void* cMessage_dtor(void* v, short flags);

/* Constructs a temporary visitor on the stack, applies it to self and destroys it. */
void cNetBackpackMsg_NetReceive(void* self)
{
    Visitor v;
    cMessage_ctor_cMessageNameR(&v, cNetBackpackMsg_m_Name);
    v.vtable = cNetBackpackMsg_vtable;
    cNetBackpackMsg_UnpackAndProcess(&v, self);
    v.vtable = cNetMsg_vtable;
    cMessage_dtor(&v, 0);
}
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef cNetBackpackMsg_UnpackAndProcess /* merge_units */
static inline void merge_flush_func_00281620(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00281620 */

/* merge_units: begin tank_281680 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef struct O_00281680 { char pad[0x2F1]; unsigned char b2F1; unsigned char b2F2; char pad2f3[0x15]; int owner; } O_00281680;
typedef struct M_00281680 { void* vtable; char pad4[0x1C]; unsigned char cls; char pad21[3]; unsigned char sub; char pad25[3]; O_00281680* obj; int val; } M_00281680;
extern "C" {
extern unsigned char* cNetMsg_sBuffPtr;
extern unsigned char cDME_m_bIsMultiplayer;
extern int cDME_m_nConnectionIndex;
extern int cDME_m_nClientIndex;
extern int g_LocalPlayer;
extern int g_Hud;
#if REGION_PAL || REGION_KOR
extern "C" char* nGlobalization_GetString_charP(const char* tag);
#endif
void cNetMsg_GetID(int* id);
O_00281680* cBackpack_NewBackpack_cHumanP_bool_cObjectIdP(void* t, unsigned char remote, int* id);
O_00281680* nGobjManager_LookupGOBJ_cObjectIdR(int* id);
void cBackpack_Unpack(O_00281680* o);
void cBackpack_FadeOut(O_00281680* o);
int NetGetMyClientIndex(int* id, int session);
void cPlayer_BeginPickup(int a, O_00281680* o);
void cHud_Message(int a, char* s);
#if 0 /* merge_units */
void cMessage_ctor_cMessageNameR(M_00281680* m, void* type);
#endif /* merge_units */
#define cMessage_ctor_cMessageNameR(a0, a1) (cMessage_ctor_cMessageNameR((void *)(a0), (a1))) /* merge_units */


void QueueMessage_cMessageR_cSystemP_int(M_00281680* m, void* target, int flags);
void cNetObj_SendMessage_int_cMessageR_int_int(int id, M_00281680* m, int a, int b);
#if 0 /* merge_units */
void* cMessage_dtor(void* m, short flags);
#endif /* merge_units */
#define cMessage_dtor(a0, a1) (cMessage_dtor((a0), (a1))) /* merge_units */


}
struct C_00281680 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual bool v19(); };
typedef struct T_00281680 { char pad[0x58]; C_00281680* c58; char pad5c[0x3464 - 0x5C]; O_00281680* p3464; } T_00281680;
typedef struct S_00281680 { char pad[0x24]; unsigned char type; char pad25[3]; O_00281680* obj; int owner; } S_00281680;
static inline char R8_00281680(void) { return *(char*)cNetMsg_sBuffPtr++; }
static inline int LocalId_00281680(void) {
    int session = cDME_m_nConnectionIndex;
    if (cDME_m_bIsMultiplayer) {
        if (cDME_m_nClientIndex == -1)
            NetGetMyClientIndex(&cDME_m_nClientIndex, session);
        return cDME_m_nClientIndex;
    }
    return 0;
}
static inline void Init_00281680(M_00281680* m, O_00281680* o, int v, int sub) {
    cMessage_ctor_cMessageNameR(m, cNetBackpackMsg_m_Name);
    m->vtable = cNetBackpackMsg_vtable;
    m->obj = o; m->sub = sub; m->val = v; m->cls = 4;
}
extern "C" void cNetBackpackMsg_UnpackAndProcess(S_00281680* p, T_00281680* t) {
    int id = -1;
    p->type = R8_00281680();
    p->owner = R8_00281680();
    cNetMsg_GetID(&id);
    if (p->type == 0) {
        unsigned char remote = 0;
        if (t) {
            unsigned char r = 0;
            if (t->c58 && t->c58->v19()) r = 1;
            if (!!r ^ 1) remote = 1;
        }
        p->obj = cBackpack_NewBackpack_cHumanP_bool_cObjectIdP(t, remote, &id);
        p->obj->owner = p->owner;
        cBackpack_Unpack(p->obj);
        if (t && !p->obj->b2F1) t->p3464 = p->obj;
    } else {
        p->obj = nGobjManager_LookupGOBJ_cObjectIdR(&id);
        if (!p->obj) return;
    }
    if (p->type == 3) cBackpack_Unpack(p->obj);
    { unsigned char ty = p->type; if (ty == 1) {
        cBackpack_FadeOut(p->obj);
    } else if (ty == 2) {
        int o = p->obj->owner; if (o == LocalId_00281680() && !p->obj->b2F2) {
            p->obj->owner = p->owner;
            {
                M_00281680 m1;
                M_00281680 m2;
                Init_00281680(&m1, p->obj, p->owner, 4);
                if (t) QueueMessage_cMessageR_cSystemP_int(&m1, t, 0);
                Init_00281680(&m2, p->obj, -1, 3);
                cNetObj_SendMessage_int_cMessageR_int_int(id, &m2, -1, p->owner);
                m2.vtable = cNetMsg_vtable;
                cMessage_dtor(&m2, 0);
                m1.vtable = cNetMsg_vtable;
                cMessage_dtor(&m1, 0);
            }
        } else {
            M_00281680 m3;
            Init_00281680(&m3, p->obj, p->obj->owner, 5);
            cNetObj_SendMessage_int_cMessageR_int_int(id, &m3, -1, p->owner);
            m3.vtable = cNetMsg_vtable;
            cMessage_dtor(&m3, 0);
        }
    } else if (ty == 4) {
        if (p->owner != LocalId_00281680()) p->obj->owner = p->owner;
    } else if (ty == 5) {
        p->obj->owner = p->owner;
#if REGION_PAL || REGION_KOR
        cHud_Message(g_Hud, nGlobalization_GetString_charP("Backpack_InUse"));
#else
        cHud_Message(g_Hud, "Backpack already in use");
#endif
    } else if (ty == 3) {
        int o = p->obj->owner; if (o != LocalId_00281680()) {
            p->obj->owner = LocalId_00281680();
            { O_00281680* ob = p->obj; if (!ob->b2F2) ob->b2F2 = 1; }
            cPlayer_BeginPickup(g_LocalPlayer, p->obj);
        }
    } }
}
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef cMessage_dtor /* merge_units */
static inline void merge_flush_tank_281680(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end tank_281680 */

/* merge_units: begin tank_281B40 */
#pragma push /* merge_units */
static inline void W16_00281B40(int v) { short s = v; *cNetMsg_sBuffPtr++ = s; *cNetMsg_sBuffPtr++ = s >> 8; }
static inline void W32_00281B40(int v) { W16_00281B40((unsigned short)v); W16_00281B40(v >> 16); }
static inline void WF_00281B40(float f) { W32_00281B40(*(int*)&f); }
static inline short R16_00281B40(void) { unsigned char lo = *cNetMsg_sBuffPtr++; unsigned char hi = *cNetMsg_sBuffPtr++; return lo + (hi << 8); }
static inline int R32_00281B40(void) { unsigned short lo = R16_00281B40(); return lo + ((unsigned short)R16_00281B40() << 16); }
static inline float RF_00281B40(void) { int i = R32_00281B40(); return *(float*)&i; }
typedef struct O_00281B40 { char pad[0xC]; int id; } O_00281B40;
typedef struct M_00281B40 { char pad[0x1C]; int flags; char p20[4]; unsigned char type; char p25[3]; O_00281B40* obj; int owner; } M_00281B40;
extern void cBackpack_Pack(O_00281B40* o);
void cNetBackpackMsg_Pack(M_00281B40* m) {
    *cNetMsg_sBuffPtr++ = m->type;
    *cNetMsg_sBuffPtr++ = m->owner;
    W32_00281B40(m->obj->id);
    if (m->type == 3 || m->type == 0) cBackpack_Pack(m->obj);
    m->flags = 0x40;
}
static inline void merge_flush_tank_281B40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end tank_281B40 */
