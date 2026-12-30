/*
 * Libs/SFOLib/Source/HeadSet: 21 files, 004373A0-00438240
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

#include "region.h"
/* merge_units: begin func_004373A0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "types.h"
#include "alloc_guard.h"
extern "C" { extern char D_004BFD10[]; void cMemMan_Deallocate(int pool, void* p, char* file, int line); }
/* Frees a tree node. */
extern "C" void cAllocator_node_deallocate_nodeP_uint_17(void* tree, void* node)
{
    if (node) {
        AllocGuard guard;
        cMemMan_Deallocate(0, node, D_004BFD10, 0x64);
    }
}
static inline void merge_flush_func_004373A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004373A0 */

/* merge_units: begin func_00437440 */
#pragma push /* merge_units */
/*
 * Translation unit: NPCInfoObject.cc.
 */


void* std_tree_pair_tNPCInfoPtr_value_compare_node_alloc(char* self) {
    return self + 4;
}

/* Allocator destroy; nothing to do. */
void cAllocator_pair_tNPCInfoPtr_destroy(void) {
}

/* Returns the tree's allocator. */
void* std_tree_pair_tNPCInfoPtr_value_compare_alloc(void* self) {
    return self;
}

/* Constructs an empty tree with the given comparator. */
Map* std_tree_pair_tNPCInfoPtr_value_compare_ctor(Map* m, unsigned char* cmp) {
    m->count = 0;
    m->head = 0;
    m->cmp = *cmp;
    m->hp = &m->head;
    return m;
}
static inline void merge_flush_func_00437440(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00437440 */

/* merge_units: begin func_00437490 */
#pragma push /* merge_units */
typedef struct R1Tree_00437490 { int m0; void* m4; } R1Tree_00437490;
extern void std_tree_pair_tNPCInfoPtr_value_compare_destroy(R1Tree_00437490* t, void* n);
extern void operator_delete(void* p);
/* Deleting destructor for the tree: destroys its nodes, optionally frees. */
R1Tree_00437490* std_tree_pair_tNPCInfoPtr_value_compare_dtor(R1Tree_00437490* t, short del)
{
    if (t) {
        if (t->m4)
            std_tree_pair_tNPCInfoPtr_value_compare_destroy(t, t->m4);
        if (del > 0)
            operator_delete(t);
    }
    return t;
}
static inline void merge_flush_func_00437490(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00437490 */

/* merge_units: begin func_004374F0 */
#pragma push /* merge_units */
typedef struct R1Tree_004374F0 { int m0; void* m4; } R1Tree_004374F0;
typedef struct R1Own_004374F0 { R1Tree_004374F0 tree; } R1Own_004374F0;
#if 0 /* merge_units */
extern void std_tree_pair_tNPCInfoPtr_value_compare_dtor(R1Tree_004374F0* t, short del);
#endif /* merge_units */
#define std_tree_pair_tNPCInfoPtr_value_compare_dtor(a0, a1) ((void)std_tree_pair_tNPCInfoPtr_value_compare_dtor((void *)(a0), (a1))) /* merge_units */



/* Deleting destructor for the tNPCInfo to bool map. */
R1Own_004374F0* cAssocArray_tNPCInfoPtr_bool_dtor(R1Own_004374F0* o, short del)
{
    if (o) {
        R1Tree_004374F0* t = &o->tree;
        if (t)
            std_tree_pair_tNPCInfoPtr_value_compare_dtor(t, -1);
        if (del > 0)
            operator_delete(o);
    }
    return o;
}
#undef std_tree_pair_tNPCInfoPtr_value_compare_dtor /* merge_units */
static inline void merge_flush_func_004374F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004374F0 */

/* merge_units: begin func_00437550 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "base_dtor_chain.h"

/* Deleting destructor that runs the base destructor. */
DEFINE_BASE_DTOR_CHAIN(cLList_tNPCInfoPtr_dtor, cLList_voidPtr_dtor)
static inline void merge_flush_func_00437550(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00437550 */

/* merge_units: begin func_004375B0 */
#pragma push /* merge_units */
/*
 * Address lies between NPCInfoObject.cc (ends 0x00437490) and GenInfoObject.cc.
 */


/* Clears four bytes. */
char* cNPCInfoObject_tBoolStruct_ctor(char* bytes) {
    bytes[0] = 0;
    bytes[1] = 0;
    bytes[2] = 0;
    bytes[3] = 0;
    return bytes;
}
static inline void merge_flush_func_004375B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004375B0 */

/* merge_units: begin func_004375D0 */
#pragma push /* merge_units */
extern volatile unsigned char cDME_m_bInCallback;
extern volatile int cHeadSet_m_HeadSetSemaphore;

/* Reset the shared NPC information state. */
void HeadsetSemaphore_NetHumanDeleteCallback(void)
{
    if (cDME_m_bInCallback == 0)
        cDME_m_bInCallback = 1;
    cHeadSet_m_HeadSetSemaphore = 0;
    cDME_m_bInCallback = 0;
}
static inline void merge_flush_func_004375D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004375D0 */

/* merge_units: begin func_00437600 */
#pragma push /* merge_units */
typedef struct Entry4 { int unk0; int value; } Entry4;
extern void* D_00583870;
#if 0 /* merge_units */
extern void NetGetObject(Entry4** out, void* key);
#endif /* merge_units */
int NetGetObject(void**, int); /* merge_units */
#define NetGetObject(a0, a1) ((void)NetGetObject((void * *)(a0), (int)(a1))) /* merge_units */



/* Looks up the global key and returns the entry's value, or -1 if not found. */
int HeadsetSemaphore_GetOwner(void)
{
    Entry4* entry;
    NetGetObject(&entry, D_00583870);
    if (entry)
        return entry->value;
    return -1;
}
#undef NetGetObject /* merge_units */
static inline void merge_flush_func_00437600(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00437600 */

/* merge_units: begin HeadsetSemaphore_NetHeadsetSemaphoreUpdateCallback */
#pragma push /* merge_units */
#include "net_local_id.h"
#pragma inline_depth(10)
#pragma opt_dead_code off
typedef struct P_437640 { int f0; int f4; } P_437640;
#if 0 /* merge_units */
extern unsigned char cDME_m_bInCallback;
#endif /* merge_units */
#define cDME_m_bInCallback (*(unsigned char*)&cDME_m_bInCallback) /* merge_units */


extern unsigned char D_00582B88;
extern unsigned char D_00582D28;
extern unsigned char D_00582D20;
extern unsigned char D_00583050;
extern void* D_00497548;
extern int D_00582D08;
extern unsigned char D_00583860;
#if 0 /* merge_units */
int NetGetObject(P_437640** out, void* s);
#endif /* merge_units */
#define NetGetObject(a0, a1) (NetGetObject((void * *)(a0), (int)(a1))) /* merge_units */


#if 0 /* merge_units */
void NetReleaseObjectPrivateOwnership(void* s);
#endif /* merge_units */
int NetReleaseObjectPrivateOwnership(int); /* merge_units */
#define NetReleaseObjectPrivateOwnership(a0) ((void)NetReleaseObjectPrivateOwnership((int)(a0))) /* merge_units */

int lgAudStartRecording(void* p);
int lgAudStopRecording(void* p);
int cDME_GetTime(int v);

/* Returns the owner of the headset semaphore object, or -1. */
static inline int Owner_437640(void)
{
    P_437640* p;
    NetGetObject(&p, D_00583870);
    return p ? p->f4 : -1;
}

/* Releases the headset semaphore if we own it and stops recording. */
static inline void Release_437640(void)
{
    int o = Owner_437640();
    if (o == NetLocalId()) {
        NetReleaseObjectPrivateOwnership(D_00583870);
        D_00582D28 = 1;
    }
    if (D_00582B88) {
        if (lgAudStopRecording(D_00497548) == 0x80000006) D_00582B88 = 0;
        D_00582D08 = cDME_GetTime(1) + 2000;
    }
    D_00583860 = 0;
}

/* Network update callback: when we gain the headset semaphore, starts recording if requested, else releases it. */
void HeadsetSemaphore_NetHeadsetSemaphoreUpdateCallback(int id, void* sess, int kind)
{
    P_437640* x;
    P_437640* h;
    if (cDME_m_bInCallback == 0) {
        cDME_m_bInCallback = 1;
    }
    if (NetGetObject(&h, sess) == 0 && kind == -2 && h->f4 == NetLocalId()) {
        if (D_00583860) {
            if (D_00582B88) {
                int r = lgAudStartRecording(D_00497548);
                if (r == 0) D_00583050 = 1;
                else if (r == 0x80000006) D_00582B88 = 0;
            }
            D_00583860 = 0;
            D_00582D20 = 1;
        } else {
            Release_437640();
        }
    }
    if (0) NetGetObject(&x, 0); /* dead under opt_dead_code off: reserves retail's unused 0x2C stack slot */
    cDME_m_bInCallback = 0;
}
#undef cDME_m_bInCallback /* merge_units */
#undef NetGetObject /* merge_units */
#undef NetReleaseObjectPrivateOwnership /* merge_units */
static inline void merge_flush_HeadsetSemaphore_NetHeadsetSemaphoreUpdateCallback(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end HeadsetSemaphore_NetHeadsetSemaphoreUpdateCallback */

/* merge_units: begin func_00437830 */
#pragma push /* merge_units */
#define cDME_m_bInCallback (*(unsigned char*)&cDME_m_bInCallback) /* merge_units */
#include "NetObjectMgr_types.h"


#if 0 /* merge_units */
extern int cHeadSet_m_HeadSetSemaphore;
#endif /* merge_units */
#define cHeadSet_m_HeadSetSemaphore (*(int*)&cHeadSet_m_HeadSetSemaphore) /* merge_units */


#if 0 /* merge_units */
extern int NetGetObject(NetSessionEntry** result, void* key);
#endif /* merge_units */
#define NetGetObject(a0, a1) (NetGetObject((void * *)(a0), (int)(a1))) /* merge_units */




/* Cache the selected session entry's value when lookup succeeds. */
void HeadsetSemaphore_NetHeadsetSemaphoreCreationCallback(void* unused, void* key)
{
    NetSessionEntry* result[2];
    if (!cDME_m_bInCallback)
        cDME_m_bInCallback = 1;
    if (!NetGetObject(result, key)) {
        int value = result[0]->value;
        D_00583870 = key;
        cHeadSet_m_HeadSetSemaphore = value;
    }
    cDME_m_bInCallback = 0;
}
#undef cDME_m_bInCallback /* merge_units */
#undef cHeadSet_m_HeadSetSemaphore /* merge_units */
#undef NetGetObject /* merge_units */
static inline void merge_flush_func_00437830(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00437830 */

/* merge_units: begin func_004378A0 */
#pragma push /* merge_units */
typedef struct Prm78A0 { int max; int ver; int flags; unsigned char mode; } Prm78A0;
extern int NetRegisterObjectStart(void);
extern int NetObjectField(int* db, int offset, int size, int count, int type, Prm78A0* prm);
extern int NetRegisterStructure(int* table, char* name, int size);
extern int NetRegisterRemoteObjectCallback(int table, void* a, void* b, void* c);
extern int D_00583868;
#if 0 /* merge_units */
extern void HeadsetSemaphore_NetHeadsetSemaphoreCreationCallback();
#endif /* merge_units */
#define HeadsetSemaphore_NetHeadsetSemaphoreCreationCallback(a0, a1) (HeadsetSemaphore_NetHeadsetSemaphoreCreationCallback((void *)(a0), (void *)(a1))) /* merge_units */


#if 0 /* merge_units */
extern void HeadsetSemaphore_NetHeadsetSemaphoreUpdateCallback();
#endif /* merge_units */
#define HeadsetSemaphore_NetHeadsetSemaphoreUpdateCallback(a0, a1, a2) (HeadsetSemaphore_NetHeadsetSemaphoreUpdateCallback((int)(a0), (void *)(a1), (int)(a2))) /* merge_units */


#if 0 /* merge_units */
extern void HeadsetSemaphore_NetHumanDeleteCallback();
#endif /* merge_units */
#define HeadsetSemaphore_NetHumanDeleteCallback() (HeadsetSemaphore_NetHumanDeleteCallback()) /* merge_units */



/* Registers the HeadsetSemaphore net object fields and its remote callback. */
unsigned char HeadsetSemaphore_InitNet(void)
{
    int db;
    Prm78A0 prm;
    unsigned char ok;
    ok = 0;
    prm.max = 1000;
    prm.ver = 1;
    prm.mode = 0;
    prm.flags = 0;
    if (NetRegisterObjectStart() == 0 &&
        NetObjectField(&db, 0, 1, 1, 1, &prm) == 0 &&
        NetRegisterStructure(&D_00583868, "HeadsetSemaphore", 1) == 0) {
        NetRegisterRemoteObjectCallback(D_00583868, HeadsetSemaphore_NetHeadsetSemaphoreCreationCallback, HeadsetSemaphore_NetHeadsetSemaphoreUpdateCallback, HeadsetSemaphore_NetHumanDeleteCallback);
        ok = 1;
    }
    return ok;
}
#undef HeadsetSemaphore_NetHeadsetSemaphoreCreationCallback /* merge_units */
#undef HeadsetSemaphore_NetHeadsetSemaphoreUpdateCallback /* merge_units */
#undef HeadsetSemaphore_NetHumanDeleteCallback /* merge_units */
static inline void merge_flush_func_004378A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004378A0 */

/* merge_units: begin cHeadSet_Record */
#pragma push /* merge_units */
#define NetReleaseObjectPrivateOwnership(a0) ((void)NetReleaseObjectPrivateOwnership((int)(a0))) /* merge_units */
#pragma inline_depth(10)
typedef struct P_437950 { int f0; int f4; } P_437950;
#if 0 /* merge_units */
void NetGetObject(P_437950** out, void* s);
#endif /* merge_units */
#define NetGetObject(a0, a1) ((void)NetGetObject((void * *)(a0), (int)(a1))) /* merge_units */



int NetRequestObjectPrivateOwnership(void* s);

/* Returns the owner of the headset semaphore object, or -1. */
static inline int Owner_437950(void)
{
    P_437950* p;
    NetGetObject(&p, D_00583870);
    return p ? p->f4 : -1;
}

/* Returns the owner of the headset semaphore object, or -1. */
static inline int OwnerW_437950(void) { return Owner_437950(); }
/* Releases the headset semaphore if we own it and stops recording. */
static inline void Release_437950(void)
{
    int o = Owner_437950();
    if (o == NetLocalId()) {
        NetReleaseObjectPrivateOwnership(D_00583870);
        D_00582D28 = 1;
    }
    if (D_00582B88) {
        if (lgAudStopRecording(D_00497548) == 0x80000006) D_00582B88 = 0;
        D_00582D08 = cDME_GetTime(1) + 2000;
    }
    D_00583860 = 0;
}

/* Starts or stops push-to-talk: requests the headset semaphore to record, or releases it. */
void cHeadSet_Record(int on)
{
    if (D_00582B88) {
        if (!on) {
            Release_437950();
        } else if (on) {
            if (D_00582D08 < cDME_GetTime(1)) {
                int o = OwnerW_437950();
                if (o != NetLocalId()) {
                    D_00583860 = 1;
                    if (NetRequestObjectPrivateOwnership(D_00583870)) D_00583860 = 0;
                }
            }
        }
    } else {
        Release_437950();
    }
}
#undef NetReleaseObjectPrivateOwnership /* merge_units */
#undef NetGetObject /* merge_units */
static inline void merge_flush_cHeadSet_Record(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cHeadSet_Record */

/* merge_units: begin func_00437BF0 */
#pragma push /* merge_units */
#define LOCALID_(X) { int ld_a = cDME_m_nConnectionIndex; /* read before the flag test: retail loads it ahead of the branch */ if (cDME_m_bIsMultiplayer) { if (cDME_m_nClientIndex == -1) NetGetMyClientIndex(&cDME_m_nClientIndex, ld_a); X = cDME_m_nClientIndex; } else X = 0; }
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
int NetGetObject(void **, int);
int NetGetMyClientIndex(int *, int);
int NetReleaseObjectPrivateOwnership(int);
int NetStreamMediaQuitChannel(int, int);
#if 0 /* merge_units */
int lgAudStopRecording(int);
#endif /* merge_units */
#define lgAudStopRecording(a0) (lgAudStopRecording((void *)(a0))) /* merge_units */

#if 0 /* merge_units */
int cDME_GetTime(int);
#endif /* merge_units */
#define cDME_GetTime(a0) (cDME_GetTime((a0))) /* merge_units */

int nellymoser_ResetState();
int cNellyMoser_nmsDestroy();
int lgAudClose(int);
int lgAudStopPlayback(int);
extern int cDME_m_nClientIndex;
#if 0 /* merge_units */
extern int D_00497548;
#endif /* merge_units */
#define D_00497548 (*(int*)&D_00497548) /* merge_units */

unsigned int cHeadSet_m_ConnectionIndex[2] = { 0xFFFFFFFF, 0x0 };
unsigned int cHeadSet_m_CurrentChannel[2] = { 0xFFFFFFFF, 0x0 };
extern int cDME_m_nConnectionIndex;
extern unsigned char cDME_m_bIsMultiplayer;
extern signed char cHeadSet_m_bJoinedChannel;
extern int D_00582D10;
extern int D_00582D18;
#if 0 /* merge_units */
extern signed char D_00582D28;
#endif /* merge_units */
#define D_00582D28 (*(signed char*)&D_00582D28) /* merge_units */

#if 0 /* merge_units */
extern signed char D_00583860;
#endif /* merge_units */
#define D_00583860 (*(signed char*)&D_00583860) /* merge_units */

#if 0 /* merge_units */
extern int D_00583870;
#endif /* merge_units */
#define D_00583870 (*(int*)&D_00583870) /* merge_units */


/* Stops recording and playback, closes the headset, leaves the voice channel and frees the codec. */
void cHeadSet_ShutdownAudio(void) {
    int sp2C;
    int var_s0;
    int var_v0;

    if (D_00582B88 != 0) {
        NetGetObject(&sp2C, D_00583870);
        var_s0 = -1;
        if (sp2C != NULL) {
            var_s0 = F_(sp2C, 0x4, int);
        }
        LOCALID_(var_v0)
        if (var_s0 == var_v0) {
            NetReleaseObjectPrivateOwnership(D_00583870);
            D_00582D28 = 1;
        }
        if (D_00582B88 != 0) {
            if (lgAudStopRecording(D_00497548) == 0x80000006) {
                D_00582B88 = 0;
            }
            D_00582D08 = cDME_GetTime(1) + 0x7D0;
        }
        D_00583860 = 0;
        if (D_00582B88 != 0) {
            if (lgAudStopRecording(D_00497548) == 0x80000006) {
                D_00582B88 = 0;
            }
            D_00582D08 = cDME_GetTime(1) + 0x7D0;
        }
        lgAudStopPlayback(D_00497548);
        D_00582B88 = 0;
        lgAudClose(D_00497548);
        NetStreamMediaQuitChannel((*(int*)cHeadSet_m_ConnectionIndex), *(volatile int*)&(*(int*)cHeadSet_m_CurrentChannel));
        cHeadSet_m_bJoinedChannel = 0;
        (*(int*)cHeadSet_m_ConnectionIndex) = -1;
        (*(int*)cHeadSet_m_CurrentChannel) = -1;
        nellymoser_ResetState();
        cNellyMoser_nmsDestroy();
        D_00582D18 = 0;
        D_00497548 = -1;
        D_00582D10 = 0;
    }
}
#undef lgAudStopRecording /* merge_units */
#undef cDME_GetTime /* merge_units */
#undef D_00497548 /* merge_units */
#undef D_00582D28 /* merge_units */
#undef D_00583860 /* merge_units */
#undef D_00583870 /* merge_units */
static inline void merge_flush_func_00437BF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00437BF0 */

/* merge_units: begin func_00437DB0 */
#pragma push /* merge_units */
#define D_00497548 (*(int*)&D_00497548) /* merge_units */

extern char D_00583060[];
extern int lgAudWrite(int h, int mode, void* buf, int* len);

/* Copies n0 bytes. */
static inline void Copy_7DB0(void* d0, void* s0, int n0)
{
    int n = n0;
    int t;
    int m;
    void* d = d0;
    void* s = s0;
    asm {
        .set noreorder
        blez n, done
        andi m, s, 0xF
        andi t, d, 0xF
        or m, m, t
        andi t, n, 0xF
        or m, m, t
        nop
        bgtz m, bytes
        nop
    quads:
        lq t, 0(s)
        addiu d, d, 0x10
        addi n, n, -0x10
        addiu s, s, 0x10
        bgtz n, quads
        sq t, -0x10(d)
        b done
        nop
    bytes:
        lb t, 0(s)
        addiu d, d, 1
        addi n, n, -1
        addiu s, s, 1
        bgtz n, bytes
        sb t, -1(d)
    done:
        .set reorder
    }
}

/* Returns the number of samples in l bytes. */
static inline int Samples_7DB0(int l, int b) { return l / b; }
#pragma opt_propagation off
/* Writes mono samples to the headset as duplicated stereo, returning how many were written. */
int cHeadSet_AudioOutput(char* src, int count)
{
    int total = 0;
    int len = 0;
    int bps = 2;
    while (count > 0) {
        char* s;
        char* d;
        int i;
        len = count;
        if (0x400 / bps < len)
            len = 0x400 / bps;
        s = src;
        d = D_00583060;
        for (i = 0; i < len; i++) {
            Copy_7DB0(d, s, bps);
            Copy_7DB0(d + bps, s, bps);
            s += bps;
            d += bps * 2;
        }
        len = len * 2;
        lgAudWrite(D_00497548, 1, D_00583060, &len);
        if (len <= 0)
            break;
        {
            int q = Samples_7DB0(len, bps);
            src += q;
            total += q;
        }
        count -= len / bps;
    }
    return total;
}
#pragma opt_propagation reset
#undef D_00497548 /* merge_units */
static inline void merge_flush_func_00437DB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00437DB0 */

/* merge_units: begin func_00437F90 */
#pragma push /* merge_units */
#define D_00497548 (*(int*)&D_00497548) /* merge_units */
#pragma inline_depth(10)
#pragma opt_rebuildconditionals off
typedef struct P_437F90 { int f0; int f4; } P_437F90;
typedef struct Pkt_437F90 { int f0; char* buf; int f8; int len; } Pkt_437F90;
extern unsigned char D_00497540;
extern int D_00582CF8;

extern int D_00582D48;
extern int D_00582D40;
extern int D_00582D38;
extern char D_00582D50[];
extern char D_00582E90[];
#if 0 /* merge_units */
void NetGetObject(P_437F90** out, void* s);
#endif /* merge_units */
#define NetGetObject(a0, a1) ((void)NetGetObject((void * *)(a0), (int)(a1))) /* merge_units */


int lgAudRead(int h, int mode, void* buf, int* len);
int cNellyMoser_nmsEncode(char* in, char* out, char* flag);

/* Returns this machine's client index. */
static inline int LocalIdX_7F90(void)
{
    int r = 0;
    int a = cDME_m_nConnectionIndex;
    if (cDME_m_bIsMultiplayer) {
        if (cDME_m_nClientIndex == -1) NetGetMyClientIndex(&cDME_m_nClientIndex, a);
        r = cDME_m_nClientIndex;
    } else { asm { .set reorder } } /* scheduling barrier: keeps the empty else block (b + nop) */
    return r;
}
/* Copies n0 bytes. */
static inline void Copy_7F90(void* d0, void* s0, int n0)
{
    int n = n0;
    int t;
    int m;
    void* d = d0;
    void* s = s0;
    asm {
        .set noreorder
        blez n, done
        andi m, s, 0xF
        andi t, d, 0xF
        or m, m, t
        andi t, n, 0xF
        or m, m, t
        nop
        bgtz m, bytes
    quads:
        lq t, 0(s)
        addiu d, d, 0x10
        addi n, n, -0x10
        addiu s, s, 0x10
        bgtz n, quads
        sq t, -0x10(d)
        b done
        nop
    bytes:
        lb t, 0(s)
        addiu d, d, 1
        addi n, n, -1
        addiu s, s, 1
        bgtz n, bytes
        sb t, -1(d)
    done:
        .set reorder
    }
}

/* Returns the owner of the headset semaphore object, or -1. */
static inline int Owner_437F90(void)
{
    P_437F90* p;
    NetGetObject(&p, D_00583870);
    return p ? p->f4 : -1;
}


/* Record callback: while we hold the headset semaphore, reads and encodes microphone audio into the packet. */
void cHeadSet_AudioRecordCallback(Pkt_437F90* pkt)
{
    char flag;
    int len;
    int t0 = cDME_GetTime(1);
    if (pkt && D_00582B88 && D_00497540) {
        char* dst;
        unsigned char t;
        pkt->len = 0;
        pkt->f0 = D_00582CF8;
        t = Owner_437F90() == LocalIdX_7F90();
        if (!t) t = D_00583860;
        if (!t) {
            D_00582D48 = 0;
            D_00582D40 = 0;
            return;
        }
        dst = pkt->buf;
        do {
            if (D_00582D48 < 0x140) {
                int n;
                char* b;
                len = 0;
                n = 0x140 - D_00582D48;
                b = D_00582D50 + D_00582D48;
                if (n > 0 && b) {
                    int r;
                    len = n;
                    r = lgAudRead(D_00497548, 1, b, (int*)&len);
                    if (r) {
                        len = 0;
                        if (r == 0x80000006) D_00582B88 = 0;
                    }
                }
                D_00582D48 = D_00582D48 + (int)len;
            }
            if (D_00582D48 < 0x140) {
                D_00582D38 = cDME_GetTime(1) - t0;
                return;
            }
            {
                int k = cNellyMoser_nmsEncode(D_00582D50, D_00582E90 + D_00582D40, &flag);
                D_00582D48 = 0;
                D_00582D40 += k;
            }
        } while (D_00582D40 < 0xC0);
        Copy_7F90(dst, D_00582E90, 0xC0);
        pkt->len = D_00582D40;
        D_00582D40 = 0;
    }
    D_00582D38 = cDME_GetTime(1) - t0;
}
#undef D_00497548 /* merge_units */
#undef NetGetObject /* merge_units */
static inline void merge_flush_func_00437F90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00437F90 */

/* merge_units: begin func_00438240 */
#pragma push /* merge_units */
typedef struct Buf_8240 { char pad[8]; char* data; unsigned int len; unsigned int pos; } Buf_8240;
#if 0 /* merge_units */
int cDME_GetTime(int);
#endif /* merge_units */
#define cDME_GetTime(a0) (cDME_GetTime((a0))) /* merge_units */

int cNellyMoser_nmsAddBlockToBuffer(int, char*);
#if 0 /* merge_units */
extern int cHeadSet_m_ConnectionIndex;
#endif /* merge_units */
#define cHeadSet_m_ConnectionIndex (*(int*)&cHeadSet_m_ConnectionIndex) /* merge_units */

extern int D_00582D30;
/* Play callback: queues the received voice blocks for decoding. */
void cHeadSet_AudioPlayCallback(Buf_8240* b)
{
    int t0 = cDME_GetTime(1);
    if (D_00582B88 && b && b->len) {
        unsigned int n;
        char* p = b->data;
        int a = cHeadSet_m_ConnectionIndex;
        n = 0;
        if (a == -1) a = cDME_m_nConnectionIndex;
        if (cDME_m_bIsMultiplayer && cDME_m_nClientIndex == -1) NetGetMyClientIndex(&cDME_m_nClientIndex, a);
        if (n < b->len) {
            do {
                int k = cNellyMoser_nmsAddBlockToBuffer(1, p + n);
                n += k;
                if (!k) break;
            } while (n < b->len);
        }
        b->pos = n;
    }
    D_00582D30 = cDME_GetTime(1) - t0;
}
#undef cDME_GetTime /* merge_units */
#undef cHeadSet_m_ConnectionIndex /* merge_units */
static inline void merge_flush_func_00438240(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00438240 */

/* merge_units: begin cHeadSet_InitAudio */
#pragma push /* merge_units */
typedef struct P_438340 { char pad[0x1C]; int f1C; } P_438340;
extern unsigned char cDME_m_bIsHost;
extern unsigned char cDME_m_bNetSync;
#if 0 /* merge_units */
extern int cHeadSet_m_HeadSetSemaphore;
#endif /* merge_units */
#define cHeadSet_m_HeadSetSemaphore (*(int*)&cHeadSet_m_HeadSetSemaphore) /* merge_units */

#if 0 /* merge_units */
extern int D_00583870;
#endif /* merge_units */
#define D_00583870 (*(int*)&D_00583870) /* merge_units */

extern char D_004BFD20[];
extern unsigned char D_00497568;
#if 0 /* merge_units */
extern int D_00497548;
#endif /* merge_units */
#define D_00497548 (*(int*)&D_00497548) /* merge_units */

extern unsigned char D_00582B90;
extern char sfo_free;
extern char Sfo_Malloc;
int NetCreateObject(int* key, int a, int b, int c, int d, int e, int f, int g, char* h, int i);
#if 0 /* merge_units */
int NetGetObject(P_438340** out, int key);
#endif /* merge_units */
#define NetGetObject(a0, a1) (NetGetObject((void * *)(a0), (a1))) /* merge_units */


int lgAudInit(void* a, void* b);
int lgAudEnumHint(int* hint);
unsigned char cHeadSet_DetectAndSetupUSB(void);

/* Returns whether the network allows creating objects (always true offline). */
static inline int NetOk_438340(void) { return cDME_m_bIsMultiplayer ? cDME_m_bIsHost : 1; }

/* Creates the headset semaphore object and initialises the USB audio library on first use, then (re)detects the headset when needed. */
unsigned char cHeadSet_InitAudio(void)
{
    int hint;
    int key;
    P_438340* p;
    unsigned char ok = 1;
    if (NetOk_438340() && cHeadSet_m_HeadSetSemaphore == 0) {
        int v = 0;
        if (cDME_m_bNetSync) {
            if (!NetCreateObject(&key, 2, 4, 1000, 0, 0, 0, 0, D_004BFD20, D_00583868)) {
                D_00583870 = key;
                if (!NetGetObject(&p, key)) v = p->f1C;
            }
        }
        cHeadSet_m_HeadSetSemaphore = v;
    }
    if (D_00497568) {
        D_00497568 = 0;
        D_00497548 = -1;
        D_00582B88 = 0;
        if (!lgAudInit(&Sfo_Malloc, &sfo_free)) D_00582B90 = 1;
    }
    if (D_00582B90) {
        lgAudEnumHint(&hint);
        if (hint == 1 || !D_00582B88) {
            if (!cHeadSet_DetectAndSetupUSB()) ok = 0;
        }
    }
    return ok;
}
#undef cHeadSet_m_HeadSetSemaphore /* merge_units */
#undef D_00583870 /* merge_units */
#undef D_00497548 /* merge_units */
#undef NetGetObject /* merge_units */
static inline void merge_flush_cHeadSet_InitAudio(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cHeadSet_InitAudio */

/* merge_units: begin func_004384C0 */
#pragma push /* merge_units */
#define cHeadSet_m_ConnectionIndex (*(int*)&cHeadSet_m_ConnectionIndex) /* merge_units */
#define D_00497548 (*(int*)&D_00497548) /* merge_units */
#pragma inline_depth(10)
typedef struct P_4384C0 { int f0; int f4; } P_4384C0;
typedef struct Cfg_4384C0 {
    unsigned char a; unsigned char b; unsigned char c; unsigned char d; unsigned short e; unsigned short f;
    unsigned char g; unsigned char h; unsigned short i; unsigned short j;
} Cfg_4384C0;
extern char D_00582BA0[];
#if 0 /* merge_units */
extern int cHeadSet_m_CurrentChannel;
#endif /* merge_units */
#define cHeadSet_m_CurrentChannel (*(int*)&cHeadSet_m_CurrentChannel) /* merge_units */

#if 0 /* merge_units */
extern unsigned char cHeadSet_m_bJoinedChannel;
#endif /* merge_units */
#define cHeadSet_m_bJoinedChannel (*(unsigned char*)&cHeadSet_m_bJoinedChannel) /* merge_units */

#if 0 /* merge_units */
void NetGetObject(P_4384C0** out, void* s);
#endif /* merge_units */
#define NetGetObject(a0, a1) ((void)NetGetObject((void * *)(a0), (int)(a1))) /* merge_units */



#if 0 /* merge_units */
void NetReleaseObjectPrivateOwnership(void* s);
#endif /* merge_units */
#define NetReleaseObjectPrivateOwnership(a0) ((void)NetReleaseObjectPrivateOwnership((int)(a0))) /* merge_units */

#if 0 /* merge_units */
int lgAudStopRecording(int h);
#endif /* merge_units */
#define lgAudStopRecording(a0) (lgAudStopRecording((void *)(a0))) /* merge_units */



int lgAudEnumerate(int a, char* b);
int lgAudOpen(int a, Cfg_4384C0* c, int* h);
void lgAudSetPlaybackVolume(int h, int a, int b);
void lgAudSetRecordingVolume(int h, int a, int b);
void cNellyMoser_nmsCreate(void);
void lgAudStartPlayback(int h);
#if 0 /* merge_units */
void lgAudStopPlayback(int h);
#endif /* merge_units */
#define lgAudStopPlayback(a0) ((void)lgAudStopPlayback((a0))) /* merge_units */

#if 0 /* merge_units */
void lgAudClose(int h);
#endif /* merge_units */
#define lgAudClose(a0) ((void)lgAudClose((a0))) /* merge_units */

#if 0 /* merge_units */
void NetStreamMediaQuitChannel(int a, int b);
#endif /* merge_units */
#define NetStreamMediaQuitChannel(a0, a1) ((void)NetStreamMediaQuitChannel((a0), (a1))) /* merge_units */


#if 0 /* merge_units */
void nellymoser_ResetState(void);
#endif /* merge_units */
#define nellymoser_ResetState() ((void)nellymoser_ResetState()) /* merge_units */

#if 0 /* merge_units */
void cNellyMoser_nmsDestroy(void);
#endif /* merge_units */
#define cNellyMoser_nmsDestroy() ((void)cNellyMoser_nmsDestroy()) /* merge_units */


/* Returns the owner of the headset semaphore object, or -1. */
static inline int Owner_4384C0(void)
{
    P_4384C0* p;
    NetGetObject(&p, D_00583870);
    return p ? p->f4 : -1;
}
/* Stops recording if active and delays the next record request. */
static inline void Stop_4384C0(void)
{
    if (D_00582B88) {
        if (lgAudStopRecording(D_00497548) == 0x80000006) D_00582B88 = 0;
        D_00582D08 = cDME_GetTime(1) + 2000;
    }
}
/* Leaves a voice stream channel. */
static inline void Free_4384C0(int a, int b) { NetStreamMediaQuitChannel(a, b); }
/* Releases the headset semaphore if we own it and stops recording. */
static inline void Release_4384C0(void)
{
    int o = Owner_4384C0();
    if (o == NetLocalId()) {
        NetReleaseObjectPrivateOwnership(D_00583870);
        D_00582D28 = 1;
    }
    Stop_4384C0();
    D_00583860 = 0;
}

/* Finds and opens a USB headset, sets its volumes and creates the codec, or shuts headset audio down if it was removed. */
unsigned char cHeadSet_DetectAndSetupUSB(void)
{
    unsigned char ok = 0;
    if (lgAudEnumerate(0, D_00582BA0) == 0) {
        Cfg_4384C0 c;
        c.g = 2;
        c.a = 3;
        c.j = 400;
        c.h = 0x10;
        c.i = 8000;
        c.c = 1;
        c.d = 0x10;
        c.f = 200;
        c.e = 8000;
        if (lgAudOpen(0, &c, &D_00497548) == 0) {
            lgAudSetPlaybackVolume(D_00497548, 0, REGION_KSEL(REGION_SEL(0x58, 0x60), 0x60));
            lgAudSetRecordingVolume(D_00497548, 0, REGION_KSEL(REGION_SEL(0x15, 0x1e), 0x1e));
            cNellyMoser_nmsCreate();
            if (D_00582B88) lgAudStartPlayback(D_00497548);
            D_00582B88 = 1;
            ok = 1;
            D_00582CF8 = 1;
        }
    } else if (D_00582B88) {
        Release_4384C0();
        Stop_4384C0();
        lgAudStopPlayback(D_00497548);
        D_00582B88 = 0;
        lgAudClose(D_00497548);
        Free_4384C0(cHeadSet_m_ConnectionIndex, *(volatile int*)&cHeadSet_m_CurrentChannel);
        cHeadSet_m_bJoinedChannel = 0;
        cHeadSet_m_ConnectionIndex = -1;
        cHeadSet_m_CurrentChannel = -1;
        nellymoser_ResetState();
        cNellyMoser_nmsDestroy();
        D_00582D18 = 0;
        D_00497548 = -1;
        D_00582D10 = 0;
    }
    return ok;
}
#undef cHeadSet_m_ConnectionIndex /* merge_units */
#undef D_00497548 /* merge_units */
#undef cHeadSet_m_CurrentChannel /* merge_units */
#undef cHeadSet_m_bJoinedChannel /* merge_units */
#undef NetGetObject /* merge_units */
#undef NetReleaseObjectPrivateOwnership /* merge_units */
#undef lgAudStopRecording /* merge_units */
#undef lgAudStopPlayback /* merge_units */
#undef lgAudClose /* merge_units */
#undef NetStreamMediaQuitChannel /* merge_units */
#undef nellymoser_ResetState /* merge_units */
#undef cNellyMoser_nmsDestroy /* merge_units */
static inline void merge_flush_func_004384C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004384C0 */

/* merge_units: begin func_00438770 */
#pragma push /* merge_units */
#define cHeadSet_m_ConnectionIndex (*(int*)&cHeadSet_m_ConnectionIndex) /* merge_units */
#define cHeadSet_m_CurrentChannel (*(int*)&cHeadSet_m_CurrentChannel) /* merge_units */
#define cHeadSet_m_bJoinedChannel (*(unsigned char*)&cHeadSet_m_bJoinedChannel) /* merge_units */
#if 0 /* merge_units */
extern int cHeadSet_InitAudio(void);
#endif /* merge_units */
#define cHeadSet_InitAudio() ((int)cHeadSet_InitAudio()) /* merge_units */



extern int NetStreamMediaJoinChannel(int, int);
#if 0 /* merge_units */
extern int cDME_GetTime(int);
#endif /* merge_units */
#define cDME_GetTime(a0) (cDME_GetTime((a0))) /* merge_units */

extern int cNellyMoser_nmsMultiDecode(void*);
#if 0 /* merge_units */
extern void cHeadSet_AudioOutput(void*, int);
#endif /* merge_units */
#define cHeadSet_AudioOutput(a0, a1) ((void)cHeadSet_AudioOutput((char *)(a0), (a1))) /* merge_units */

extern char D_00494230[];
extern char D_00495710[];
extern char* D_00497560;

/* Joins the voice channel and, every 20 ms, decodes queued voice and plays it on the headset. */
void cHeadSet_NextFrame(int force)
{
    char buf[0x140];
    int now;
    int acc;
    int n;

    if (!cHeadSet_InitAudio()) return;
    if (!D_00582B88) return;
    if (!cDME_m_bNetSync && !force) return;
    if (!cHeadSet_m_bJoinedChannel && cDME_m_bNetSync && !force) {
        if (!NetStreamMediaJoinChannel(cDME_m_nConnectionIndex, 0)) cHeadSet_m_bJoinedChannel = 1;
        cHeadSet_m_CurrentChannel = 0;
        cHeadSet_m_ConnectionIndex = cDME_m_nConnectionIndex;
    }
    if (!cHeadSet_m_bJoinedChannel) return;
    now = cDME_GetTime(1);
    acc = D_00582D18 + (now - D_00582D10);
    if (acc < 20) return;
    D_00582D18 = acc % 20;
    n = acc / 20;
    if (n > 8) n = 1;
    if (n > 0) {
    do {
        int r;
        if ((r = cNellyMoser_nmsMultiDecode(buf)) > 0) {
            cHeadSet_AudioOutput(buf, r);
        } else if (D_00582D20) {
            int len = 0x200;
            if ((int)D_00494230 + 0x14DE - (int)D_00497560 < 0x200) len = (int)D_00494230 + 0x14DE - (int)D_00497560;
            cHeadSet_AudioOutput(D_00497560, len);
            D_00497560 += len;
            if (D_00497560 - D_00494230 >= 0x14DE) {
                D_00582D20 = 0;
                D_00497560 = D_00495710;
            }
        } else if (D_00582D28) {
            int len = 0x200;
            if ((int)D_00495710 + 0x1E2E - (int)D_00497560 < 0x200) len = (int)D_00495710 + 0x1E2E - (int)D_00497560;
            cHeadSet_AudioOutput(D_00497560, len);
            D_00497560 += len;
            if (D_00497560 - D_00495710 >= 0x1E2E) {
                D_00582D28 = 0;
                D_00497560 = D_00494230;
            }
        } else {
            break;
        }
    } while (--n > 0);
    }
    D_00582D10 = now;
}
#undef cHeadSet_m_ConnectionIndex /* merge_units */
#undef cHeadSet_m_CurrentChannel /* merge_units */
#undef cHeadSet_m_bJoinedChannel /* merge_units */
#undef cHeadSet_InitAudio /* merge_units */
#undef cDME_GetTime /* merge_units */
#undef cHeadSet_AudioOutput /* merge_units */
static inline void merge_flush_func_00438770(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00438770 */

/* merge_units: begin func_00438A10 */
#pragma push /* merge_units */
#define cHeadSet_m_ConnectionIndex (*(int*)&cHeadSet_m_ConnectionIndex) /* merge_units */
#define cHeadSet_m_CurrentChannel (*(int*)&cHeadSet_m_CurrentChannel) /* merge_units */
#pragma mpwc_relax on



#pragma push
#pragma opt_propagation off
/* Leaves the voice channel. */
unsigned char cHeadSet_LeaveChannel(void) {
    unsigned char var_s0;
    int b; int a;

    var_s0 = 0;
    b = cHeadSet_m_CurrentChannel; a = cHeadSet_m_ConnectionIndex;
    if (NetStreamMediaQuitChannel(a, b) == 0) {
        var_s0 = 1;
    }
    cHeadSet_m_bJoinedChannel = 0;
    cHeadSet_m_ConnectionIndex = -1;
    cHeadSet_m_CurrentChannel = -1;
    return var_s0;
}
#pragma pop
#undef cHeadSet_m_ConnectionIndex /* merge_units */
#undef cHeadSet_m_CurrentChannel /* merge_units */
static inline void merge_flush_func_00438A10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00438A10 */

/* merge_units: begin func_00438A70 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void* cHeadSet_m_ConnectionIndex;
#endif /* merge_units */
#define cHeadSet_m_ConnectionIndex (*(void **)&cHeadSet_m_ConnectionIndex) /* merge_units */



#if 0 /* merge_units */
extern void* cHeadSet_m_CurrentChannel;
#endif /* merge_units */
#define cHeadSet_m_CurrentChannel (*(void **)&cHeadSet_m_CurrentChannel) /* merge_units */



#if 0 /* merge_units */
extern int NetStreamMediaJoinChannel(void* a, void* b);
#endif /* merge_units */
#define NetStreamMediaJoinChannel(a0, a1) (NetStreamMediaJoinChannel((int)(a0), (int)(a1))) /* merge_units */



/* Registers (a, b) as the active pair if NetStreamMediaJoinChannel accepts them; returns 1 on success. */
unsigned char cHeadSet_JoinChannel(void* a, void* b)
{
    unsigned char ok = 0;
    if (NetStreamMediaJoinChannel(a, b) == 0) {
        cHeadSet_m_ConnectionIndex = a;
        ok = 1;
        cHeadSet_m_bJoinedChannel = 1;
        cHeadSet_m_CurrentChannel = b;
    }
    return ok;
}
#undef cHeadSet_m_ConnectionIndex /* merge_units */
#undef cHeadSet_m_CurrentChannel /* merge_units */
#undef NetStreamMediaJoinChannel /* merge_units */
static inline void merge_flush_func_00438A70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00438A70 */
