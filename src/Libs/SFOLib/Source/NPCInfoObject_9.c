/*
 * Libs/SFOLib/Source/NPCInfoObject: 8 files, 004343E0-00434740
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_004343E0 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
void cNPCInfoObject_Setup(int self);                                  
char * cNPCInfoObject_Find(int *, int);                      

int cNPCInfoObject_GetOwner_uint(int d0, int arg1) {
    int sp1C;
    unsigned char temp_v0;
    char * temp_v0_2;

    sp1C = arg1;
    cNPCInfoObject_Setup(d0);
    temp_v0_2 = cNPCInfoObject_Find(&sp1C, 0);
    if (temp_v0_2 != NULL) {
        temp_v0 = F_(temp_v0_2, 0x4, unsigned char);
        if (temp_v0 != 0xFF) {
            return temp_v0;
        }
    }
    return -1;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_004343E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004343E0 */

/* merge_units: begin func_00434440 */
#pragma push /* merge_units */
typedef struct E4440 { char pad[4]; unsigned char state; } E4440;
#if 0 /* merge_units */
extern E4440* cNPCInfoObject_Find(int key, int b);
#endif /* merge_units */
#define cNPCInfoObject_Find(a0, a1) ((E4440 *)cNPCInfoObject_Find((int *)(a0), (a1))) /* merge_units */



int cNPCInfoObject_GetOwner_cObjectIdR(int a, int key) {
    E4440* p;
    cNPCInfoObject_Setup(a);
    p = cNPCInfoObject_Find(key, 0);
    if (p != 0 && p->state != 0xFF) return p->state;
    return -1;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cNPCInfoObject_Find /* merge_units */
static inline void merge_flush_func_00434440(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00434440 */

/* merge_units: begin func_004344A0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Translation unit: NPCInfoObject.cc.
 */

#include "npc_types.h"

#if 0 /* merge_units */
extern void cNPCInfoObject_SetOwner_cObjectIdR_int();
#endif /* merge_units */
void cNPCInfoObject_SetOwner_cObjectIdR_int(); /* merge_units */


/* Calls cNPCInfoObject_SetOwner_cObjectIdR_int with the key passed by address. */
void cNPCInfoObject_SetOwner_uint_int(void* self, int key) {
    int k[1];

    *(int*)(char*)k = key;
    cNPCInfoObject_SetOwner_cObjectIdR_int(self, k);
}
static inline void merge_flush_func_004344A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004344A0 */

/* merge_units: begin cNPCInfoObject_SetOwnerState */
#pragma push /* merge_units */
#include "types.h"
#include "npc_auth.h"
#define cNPCInfoObject_Find cNPCInfoObject_Find__mu_cNPCInfoObject_SetOwnerState /* merge_units */
#include "npc_info_rec.h"
#undef cNPCInfoObject_Find /* merge_units */
#define cNPCInfoObject_Find(a0, a1) ((NpcInfoRec *)cNPCInfoObject_Find((int *)(a0), (int)(a1))) /* merge_units */

void cNPCInfoObject_AddPendingOwnership(int self, NpcInfoMsg* m);

void cNPCInfoObject_SetOwnerState(int self, int key, int v)
{
    int h;
    NpcInfoMsg m;
    NpcInfoRec* r;
    if (cDME_m_bIsMultiplayer) {
        cNPCInfoObject_Setup(self);
        if (NpcAuth_IsLocal()) {
            r = cNPCInfoObject_Find(key, &h);
            v = v >= 0 ? v : 0xFF;
            if (r && r->state != v) {
                NPC_INFO_COPY(m, r)
                m.state = v;
                m.b4 = r->b4;
                m.f10 = h;
                r->state = v;
                cNPCInfoObject_AddPendingOwnership(self, &m);
                cNPCInfoObject_GetPrivateCopy(self, h);
            }
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_004344C0(void) {}
#undef cNPCInfoObject_Find /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cNPCInfoObject_SetOwnerState */

/* merge_units: begin func_00434600 */
#pragma push /* merge_units */
#define cNPCInfoObject_Find(a0, a1) ((NpcInfoRec *)cNPCInfoObject_Find((int *)(a0), (int)(a1))) /* merge_units */
void cNPCInfoObject_SetOwner_cObjectIdR_int(int self, int key, int v)
{
    int h;
    NpcInfoMsg m;
    NpcInfoRec* r;
    if (cDME_m_bIsMultiplayer) {
        cNPCInfoObject_Setup(self);
        if (NpcAuth_IsLocal()) {
            r = cNPCInfoObject_Find(key, &h);
            v = v >= 0 ? v : 0xFF;
            if (r && r->b4 != v) {
                NPC_INFO_COPY(m, r)
                m.state = r->b4;
                m.b4 = v;
                m.f10 = h;
                r->state = r->b4;
                r->b4 = v;
                cNPCInfoObject_AddPendingOwnership(self, &m);
                cNPCInfoObject_GetPrivateCopy(self, h);
            }
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cNPCInfoObject_Find /* merge_units */
static inline void merge_flush_func_00434600(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00434600 */

/* merge_units: begin func_00434740 */
#pragma push /* merge_units */
#include "NetObjectMgr_types.h"

extern unsigned int D_00582B60;
extern unsigned int D_00582B68;
extern unsigned int D_00582B70;
extern unsigned int D_00582B78;
extern unsigned int D_00582B80;
extern unsigned char D_005827C8;
extern unsigned char D_005827D0;
extern unsigned char D_005827D8;
extern unsigned char D_005827E0;
extern unsigned char D_005827E8;
extern void* cNPCInfoObject_DMEInstanceID1;
extern void* cNPCInfoObject_DMEInstanceID2;
extern void* cNPCInfoObject_DMEInstanceID3;
extern void* cNPCInfoObject_DMEInstanceID4;
extern void* cNPCInfoObject_DMEInstanceID5;
extern int cDME_m_nConnectionIndex;
extern unsigned char cDME_m_bIsMultiplayer;
extern int cDME_m_nClientIndex;

extern unsigned int cDME_GetTime(int clock);
extern int NetRequestObjectPrivateOwnership(void* key);
extern int NetGetObject(NetSessionEntry** entry, void* key);
extern int NetGetMyClientIndex(int* id, int session);
extern void cNPCInfoObject_NPCInfoUpdateCallback(int peer, void* key, int mode);

static inline void service_slot(unsigned int* deadline, unsigned char* pending,
                                void** key, unsigned int interval)
{
    unsigned int previous = *deadline;
    if (previous < cDME_GetTime(1)) {
        if (*pending && !NetRequestObjectPrivateOwnership(*key))
            *pending = 0;
        *deadline = cDME_GetTime(1) + interval;
    }
}

static inline int current_peer(void)
{
    int session = cDME_m_nConnectionIndex;
    if (cDME_m_bIsMultiplayer) {
        if (cDME_m_nClientIndex == -1)
            NetGetMyClientIndex(&cDME_m_nClientIndex, session);
        return cDME_m_nClientIndex;
    }
    return 0;
}

/* Service five pending NPC requests on their independent polling intervals. */
void cNPCInfoObject_CheckForScheduledRequest(int unused)
{
    service_slot(&D_00582B60, &D_005827C8, &cNPCInfoObject_DMEInstanceID1, 120);
    service_slot(&D_00582B68, &D_005827D0, &cNPCInfoObject_DMEInstanceID2, 150);
    service_slot(&D_00582B70, &D_005827D8, &cNPCInfoObject_DMEInstanceID3, 180);
    service_slot(&D_00582B78, &D_005827E0, &cNPCInfoObject_DMEInstanceID4, 210);
    service_slot(&D_00582B80, &D_005827E8, &cNPCInfoObject_DMEInstanceID5, 240);
}

/* Queue a remote-peer request by key, or process a local/missing entry directly. */
void cNPCInfoObject_GetPrivateCopy(int unused, int key)
{
    NetSessionEntry* entry;
    NetGetObject(&entry, (void*)key);
    if (entry && entry->id != current_peer()) {
        if ((void*)key == cNPCInfoObject_DMEInstanceID1)
            D_005827C8 = 1;
        else if ((void*)key == cNPCInfoObject_DMEInstanceID2)
            D_005827D0 = 1;
        else if ((void*)key == cNPCInfoObject_DMEInstanceID3)
            D_005827D8 = 1;
        else if ((void*)key == cNPCInfoObject_DMEInstanceID4)
            D_005827E0 = 1;
        else if ((void*)key == cNPCInfoObject_DMEInstanceID5)
            D_005827E8 = 1;
    } else {
        cNPCInfoObject_NPCInfoUpdateCallback(current_peer(), (void*)key, -2);
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00434740(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00434740 */

/* merge_units: begin func_00434AA0 */
#pragma push /* merge_units */
#pragma mpwc_relax on
void Alloc_Lock(int id);
void EnableIntc(int id);
char * cMemMan_Allocate(int, int, char *, int);                      
#if 0 /* merge_units */
int std_list_tNPCInfoPtr_push_back(char *, void **);
#endif /* merge_units */
Iter * std_list_tNPCInfoPtr_push_back(); /* merge_units */

                      
extern char D_004BFCA0;
extern unsigned char cTimerDisable_m_bEnable;
extern int g_ProfileLockDepth;
extern char D_00582AF0;

void cNPCInfoObject_AddPendingAdd(int d0, char * arg1) {
    char * sp3C;
    char * temp_s0;

    if (cTimerDisable_m_bEnable != 0) {
        Alloc_Lock(9);
    }
    g_ProfileLockDepth += 1;
    temp_s0 = cMemMan_Allocate(0, 0x14, &D_004BFCA0, 0x30B);
    if (cTimerDisable_m_bEnable != 0) {
        EnableIntc(9);
    }
    g_ProfileLockDepth -= 1;
    if (temp_s0 != NULL) {
        F_(temp_s0, 0x4, unsigned char) = F_(arg1, 0x4, unsigned char);
        F_(temp_s0, 0x0, int) = F_(arg1, 0x0, int);
        F_(temp_s0, 0x5, unsigned char) = F_(arg1, 0x5, unsigned char);
        F_(temp_s0, 0x6, unsigned char) = F_(arg1, 0x6, unsigned char);
        F_(temp_s0, 0xA, unsigned char) = F_(arg1, 0xA, unsigned char);
        F_(temp_s0, 0x7, unsigned char) = F_(arg1, 0x7, unsigned char);
        F_(temp_s0, 0xB, unsigned char) = F_(arg1, 0xB, unsigned char);
        F_(temp_s0, 0x8, unsigned char) = F_(arg1, 0x8, unsigned char);
        F_(temp_s0, 0xC, unsigned char) = F_(arg1, 0xC, unsigned char);
        F_(temp_s0, 0x9, unsigned char) = F_(arg1, 0x9, unsigned char);
        F_(temp_s0, 0xD, unsigned char) = F_(arg1, 0xD, unsigned char);
        F_(temp_s0, 0x10, int) = F_(arg1, 0x10, int);
    }
    sp3C = temp_s0;
    std_list_tNPCInfoPtr_push_back(&D_00582AF0, &sp3C);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00434AA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00434AA0 */

/* merge_units: begin func_00434BB0 */
#pragma push /* merge_units */
extern Iter* std_list_deleter_voidPtr_insert(Iter* out, Tree* t, Iter* hint, int value);

/* map insert(value): inserts with an end() hint, result iterator in it[1]. */
Iter* std_list_tNPCInfoPtr_push_back(Tree* t, int value) {
    Iter it[2];

    it[0].p = &t->header;
    return std_list_deleter_voidPtr_insert(&it[1], t, &it[0], value);
}
static inline void merge_flush_func_00434BB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00434BB0 */
