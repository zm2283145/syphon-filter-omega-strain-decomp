/*
 * Libs/SFOLib/Source/MemCard: 29 files, 0040CFF0-0040D600
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0040CFF0 */
#pragma push /* merge_units */
#include "region.h"

#include "types.h"
#pragma cplusplus on
#include "tree_insert_v8.h"

extern "C" { char D_004BECC0[] = "tree::insert length error\n"; }
extern "C" { char D_004BECE0[] = "allocator.hh"; }
DEFINE_TREE_INSERT_V8(std_tree_pair_cObjectId_value_compare_insert_node_at, TIValueII, D_004BECC0, D_004BECE0, 0x5C, std_red_black_tree_1_balance_insert)
static inline void merge_flush_func_0040CFF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040CFF0 */

/* merge_units: begin func_0040D160 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "guarded_release.h"

/* Free an allocation under the allocator guard. */
DEFINE_GUARDED_RELEASE(opDelete_nodeP_int_bool_charP_etc_10)
static inline void merge_flush_func_0040D160(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040D160 */

/* merge_units: begin func_0040D210 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
extern "C" { extern char D_004BECF0[]; void cMemMan_Deallocate(int pool, void* p, char* file, int line); }
extern "C" void cAllocator_node_deallocate_nodeP_uint_11(void* tree, void* node)
{
    if (node) {
        AllocGuard guard;
        cMemMan_Deallocate(0, node, D_004BECF0, 0x64);
    }
}
static inline void merge_flush_func_0040D210(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040D210 */

/* merge_units: begin func_0040D2B0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


void* std_tree_pair_cObjectId_value_compare_node_alloc(char* self) {
    return self + 4;
}

void cAllocator_pair_cObjectId_destroy(void) {
}

void* std_tree_pair_cObjectId_value_compare_alloc(void* self) {
    return self;
}

Map* std_tree_pair_cObjectId_value_compare_ctor(Map* m, unsigned char* cmp) {
    m->count = 0;
    m->head = 0;
    m->cmp = *cmp;
    m->hp = &m->head;
    return m;
}
static inline void merge_flush_func_0040D2B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040D2B0 */

/* merge_units: begin func_0040D300 */
#pragma push /* merge_units */
typedef struct TD300 { int m0; void* m4; } TD300;
extern void std_tree_pair_cObjectId_value_compare_destroy(TD300* t, void* n);
extern void operator_delete(void* p);
/* Deleting destructor of a tree owner: erase the root, then delete. */
TD300* std_tree_pair_cObjectId_value_compare_dtor(TD300* t, short del)
{
    if (t) {
        if (t->m4)
            std_tree_pair_cObjectId_value_compare_destroy(t, t->m4);
        if (del > 0)
            operator_delete(t);
    }
    return t;
}
static inline void merge_flush_func_0040D300(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040D300 */

/* merge_units: begin func_0040D360 */
#pragma push /* merge_units */
typedef struct TD360 { int m0; void* m4; } TD360;
typedef struct OD360 { TD360 tree; } OD360;
#if 0 /* merge_units */
extern void std_tree_pair_cObjectId_value_compare_dtor(TD360* t, short del);
#endif /* merge_units */
#define std_tree_pair_cObjectId_value_compare_dtor(a0, a1) ((void)std_tree_pair_cObjectId_value_compare_dtor((void *)(a0), (a1))) /* merge_units */


/* Deleting destructor of a tree wrapper. */
OD360* cAssocArray_cObjectId_cSystemPtr_dtor(OD360* o, short del)
{
    if (o) {
        TD360* t = &o->tree;
        if (t)
            std_tree_pair_cObjectId_value_compare_dtor(t, -1);
        if (del > 0)
            operator_delete(o);
    }
    return o;
}
#undef std_tree_pair_cObjectId_value_compare_dtor /* merge_units */
static inline void merge_flush_func_0040D360(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040D360 */

/* merge_units: begin func_0040D3C0 */
#pragma push /* merge_units */
#if REGION_PAL || REGION_KOR
#pragma push
typedef struct EIcon { char pad[0x1C]; char item[0x1C]; } EIcon;
/* Korean: the entry count and the config bytes sit 4 higher */
typedef struct PIcon { EIcon e[(0x560) / 0x38]; char pad[REGION_KSEL(0x560, 0x564) - (0x560 / 0x38) * 0x38]; int count; char pad564[0x59F - 0x564]; unsigned char ready; } PIcon;
typedef struct OIcon { PIcon* p; } OIcon;
extern char D_004BED48[];
int WildcardCompare(char* pat, char* str);
static inline int icon_find(PIcon* p, char* key) {
    int i;
    for (i = 0; i < p->count; i++) {
        if (!((WildcardCompare(key, p->e[i].item) != 0) ^ 1))
            return i;
    }
    return -1;
}
static inline int icon_exists(OIcon* o) {
    int ok = o->p->ready;
    if (ok)
        ok = icon_find(o->p, D_004BED48) >= 0;
    return ok;
}
/* PAL only: whether the card is ready and holds an icon.sys. */
int cMemCard_IconExists(OIcon* o) {
    int ok = o->p->ready;
    if (ok)
        ok = icon_find(o->p, D_004BED48) >= 0;
    return ok;
}
#pragma pop
#endif
#pragma cplusplus on

struct Ctx_D3C0 {
    char pad0[REGION_KSEL(0x5A0, 0x5A4)];
    unsigned char f5A0;
};

struct Pump_D3C0 {
    Ctx_D3C0* ctx;
    bool ok;
    char pad5[3];
    void (*cb)();
    bool err;
};

#if 0 /* merge_units */
extern "C" int MemCard_MemCardMain(Ctx_D3C0* ctx);
#endif /* merge_units */
struct S40E5D0; /* merge_units */
extern "C" int MemCard_MemCardMain(S40E5D0* s); /* merge_units */
#define MemCard_MemCardMain(a0) (MemCard_MemCardMain((S40E5D0 *)(a0))) /* merge_units */


static inline bool Step(Pump_D3C0* s)
{
    s->ok = MemCard_MemCardMain(s->ctx) != 0;
    if (!s->ok) s->err = 0;
    if (s->cb) s->cb();
    return !s->ok;
}

static inline void Wait(Pump_D3C0* s)
{
    while (!Step(s) || !s->ctx->f5A0) {
    }
}

extern "C" void cMemCard_FullCheck(Pump_D3C0* s)
{
    Wait(s);
    s->ctx->f5A0 = 0;
    Wait(s);
    s->ctx->f5A0 = 0;
    Wait(s);
    s->ctx->f5A0 = 0;
    Wait(s);
}
#undef MemCard_MemCardMain /* merge_units */
static inline void merge_flush_func_0040D3C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040D3C0 */

/* merge_units: begin func_0040D580 */
#pragma push /* merge_units */
typedef struct CD580 { char pad[0x59F]; unsigned char flag; } CD580;
typedef struct OD580 { CD580* cfg; } OD580;
/* Number of 1 KB blocks needed for a payload, plus overhead. */
int cMemCard_GetClustersNeeded(OD580* o, int bytes) {
    int n = (bytes + 0x3FF) / 1024 + 1;
#if REGION_PAL || REGION_KOR
    /* PAL: the icon.sys check of cMemCard_IconExists, and more overhead */
    if (!icon_exists((OIcon*)o))
        n += 0x31;
    else if (bytes == 0)
        n = 0;
#else
    if (!o->cfg->flag)
        n += 0x2E;
    else if (bytes == 0)
        n = 0;
#endif
    return n;
}
static inline void merge_flush_func_0040D580(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040D580 */

/* merge_units: begin func_0040D5D0 */
#pragma push /* merge_units */
#include "loose04_types.h"

extern int sceMc2CheckAsync(int* a, int* b);

/* Polls sceMc2CheckAsync until it returns non-zero. */
void cMemCard_WaitUntilNotBusy(void) {
    int cmd;
    int result;

    while (sceMc2CheckAsync(&cmd, &result) == 0) {
    }
}
static inline void merge_flush_func_0040D5D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040D5D0 */

/* merge_units: begin func_0040D600 */
#pragma push /* merge_units */
typedef struct ED600 { char pad[0x1C]; char item[0x1C]; } ED600;
typedef struct PD600 { ED600 e[(0x560) / 0x38]; char pad[REGION_KSEL(0x560, 0x564) - (0x560 / 0x38) * 0x38]; int count; } PD600;
typedef struct OD600 { PD600* p; } OD600;
typedef struct VD600 { int m0; int size; } VD600;
extern void std_vector_charPtr_push_back_charPR_2(VD600* v, void** item);
/* Collects pointers to every entry's item into the vector. */
void cMemCard_GetFilenames(OD600* o, VD600* v) {
    int i;
    v->size = 0;
    for (i = 0; i < o->p->count; i++) {
        void* it = o->p->e[i].item;
        std_vector_charPtr_push_back_charPR_2(v, &it);
    }
}
static inline void merge_flush_func_0040D600(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040D600 */

/* merge_units: begin func_0040D690 */
#pragma push /* merge_units */
typedef struct ED690 { char pad[0x1C]; char item[0x1C]; } ED690;
typedef struct PD690 { ED690 e[(0x560) / 0x38]; char pad[REGION_KSEL(0x560, 0x564) - (0x560 / 0x38) * 0x38]; int count; } PD690;
typedef struct OD690 { PD690* p; } OD690;
#if 0 /* merge_units */
extern int WildcardCompare(void* key, void* item);
#endif /* merge_units */
int WildcardCompare(char* pat, char* str); /* merge_units */
#define WildcardCompare(a0, a1) (WildcardCompare((char *)(a0), (char *)(a1))) /* merge_units */



static inline int d690find(PD690* p, void* key) {
    int i;
    for (i = 0; i < p->count; i++) {
        if (!((WildcardCompare(key, p->e[i].item) != 0) ^ 1))
            return i;
    }
    return -1;
}
/* True when some entry's item matches key. */
int cMemCard_FileExists(OD690* o, void* key) {
    return d690find(o->p, key) >= 0;
}
#undef WildcardCompare /* merge_units */
static inline void merge_flush_func_0040D690(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040D690 */

/* merge_units: begin func_0040D740 */
#pragma push /* merge_units */
typedef struct MCP {
    char pad0[0x540];
    int mode;               /* 0x540 */
    char pad544[REGION_KSEL(0x59C, 0x5A0) - 0x544];
    unsigned char failed;   /* 0x59C */
    unsigned char pad59D[3];
    unsigned char done;     /* 0x5A0 */
} MCP;
typedef struct MC { MCP* p; unsigned char busy; char pad[3]; void (*cb)(void); unsigned char state; } MC;
typedef struct Res { char pad[0xAC]; } Res;

extern unsigned char cTimerDisable_m_bEnable;
extern int g_ProfileLockDepth;
extern int g_TimerAccum;
extern unsigned long g_TickCounter64;
extern char D_004BED20[]; extern char D_004BED38[]; extern char D_004BED48[]; extern char D_004BED58[];
extern char* D_00494008;
extern char* kDirName;
#if REGION_PAL || REGION_KOR
extern char* D_pal_0049B5F0;
extern char* D_pal_0049B5F8;
#endif
#if 0 /* merge_units */
extern int D_00493C40[];
#endif /* merge_units */
extern char D_00493C40 []; /* merge_units */
#define D_00493C40 (*(int (*)[])&D_00493C40) /* merge_units */


#if 0 /* merge_units */
extern int MemCard_MemCardMain(MCP* p);
#endif /* merge_units */
#define MemCard_MemCardMain(a0) (MemCard_MemCardMain((void *)(a0))) /* merge_units */



extern void cFileMan_ctor_void(Res* r);
#if 0 /* merge_units */
extern void Libc_Strcpy(char* d, const char* s);
#endif /* merge_units */
char* Libc_Strcpy(void* dst, const void* src); /* merge_units */
#define Libc_Strcpy(a0, a1) ((void)Libc_Strcpy((void *)(a0), (const void *)(a1))) /* merge_units */



extern void Libc_Strcat(char* d, const char* s);
extern void cFileMan_EncodeFilename_charP_cFileIOP_bool(Res* r, char* name, int a, int b);
extern int cFileMan_Open(Res* r);
extern int cFileMan_GetSize(Res* r);
#if REGION_KOR
typedef struct ResBuf { char pad[0x2C]; int size; } ResBuf;
extern ResBuf* cFileMan_GetBuffer(Res* r);
#endif
extern void Alloc_Lock(int id);
extern void EnableIntc(int id);
#if 0 /* merge_units */
extern void* cMemMan_Allocate(int heap, int size, const char* file, int line);
#endif /* merge_units */
#define cMemMan_Allocate(a0, a1, a2, a3) (cMemMan_Allocate((a0), (unsigned int)(a1), (char *)(a2), (a3))) /* merge_units */

#if 0 /* merge_units */
extern void cMemMan_Deallocate(int heap, void* p, char* file, int line);
#endif /* merge_units */
#define cMemMan_Deallocate(a0, a1, a2, a3) (cMemMan_Deallocate((a0), (a1), (a2), (a3))) /* merge_units */

extern void cFileMan_Read_charPP_int(Res* r, void** out, int z);
extern void cFileMan_Close(Res* r);
#if 0 /* merge_units */
extern int cMemCard_SaveFile(MC* c, const char* name, void* data, int size, int flag);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct C090; /* merge_units */
#pragma pop /* merge_units */
int cMemCard_SaveFile(struct C090* c, void* key, void* buf, int size, unsigned char wait); /* merge_units */
#define cMemCard_SaveFile(a0, a1, a2, a3, a4) (cMemCard_SaveFile((void *)(a0), (void *)(a1), (a2), (a3), (unsigned char)(a4))) /* merge_units */



extern int sprintf(char* buf, const char* fmt, ...);
extern void* cFileMan_dtor(void* r, short flags);

/* the original clears the buffer with this hand-written asm loop (quadwords when both the
 * address and the size are 16-byte aligned, else bytes) */
static inline void ClearMem(void* dd, int nn)
{
    void* d; int n; int mis; int qn;
    d = dd;
    n = nn;
    asm {
        .set noreorder
        blez n, done
        nop
        andi mis, d, 0xf
        andi qn, n, 0xf
        or mis, mis, qn
        nop
        bgtz mis, bytes
        srl qn, n, 4
        nop
        blez qn, bytes
        nop
        nop
    quads:
        addi qn, qn, -1
        sq zero, 0(d)
        bgtz qn, quads
        addiu d, d, 16
        b done
        nop
    bytes:
        addi n, n, -1
        sb zero, 0(d)
        bgtz n, bytes
        addiu d, d, 1
    done:
        .set reorder
    }
}

#if REGION_KOR
static inline int BufSize_D740(Res* f) { return cFileMan_GetBuffer(f)->size; }
#endif
#pragma push
/* propagation off: retail's asm clear reads the copied size/buffer registers (and buf from memory) */
#pragma opt_propagation off
/* Creates the save directory: waits for the card command, then writes the directory
 * file (loaded from GAMEDATA\\COMMON), icon.sys and a timestamp id. */
#if REGION_PAL || REGION_KOR
int cMemCard_MakeGameDir(MC* c, void* data, int dsize)
{
    Res r;
    char path[0x80];
    char icon[0x20];
    char sys[0x20];
    char id[0x40];
    void* m;
    void* buf;
    int size;
    int ok;
    int go;
    MCP* p = c->p;
    go = p->pad59D[2];
    if (!go) {
        p->mode = 2;
        p->done = 0;
        c->state = 6;
        do {
            c->busy = MemCard_MemCardMain(c->p) != 0;
            if (((c->busy != 0) ^ 1) != 0)
                c->state = 0;
            if (c->cb)
                c->cb();
        } while (!((c->busy != 0) ^ 1) || !c->p->done);
        go = c->p->failed == 0;
    }
    if (go) {
        cFileMan_ctor_void(&r);
        Libc_Strcpy(path, D_004BED20);
        Libc_Strcat(path, D_00494008);
        cFileMan_EncodeFilename_charP_cFileIOP_bool(&r, path, 0, 0);
        if (!(unsigned char)cFileMan_Open(&r)) {
#if REGION_KOR
            /* Korean: the size comes from the file's cache buffer when it has one */
            size = cFileMan_GetBuffer(&r) ? BufSize_D740(&r) : cFileMan_GetSize(&r);
#else
            size = cFileMan_GetSize(&r);
#endif
            if (cTimerDisable_m_bEnable) Alloc_Lock(9);
            g_ProfileLockDepth++;
            m = cMemMan_Allocate(0, size, D_004BED38, REGION_KSEL(1017, 1039));
            if (cTimerDisable_m_bEnable) EnableIntc(9);
            g_ProfileLockDepth--;
            buf = m;
            ClearMem(buf, size);
            cFileMan_Read_charPP_int(&r, &buf, REGION_KSEL(0, size));
            cFileMan_Close(&r);
            if ((unsigned char)(cMemCard_SaveFile(c, D_pal_0049B5F0, data, dsize, 1) != 0)) {
                ok = cMemCard_SaveFile(c, D_00494008, buf, size, 1) != 0;
                {
                    void* q = buf;
                    if (cTimerDisable_m_bEnable) Alloc_Lock(9);
                    g_ProfileLockDepth++;
                    cMemMan_Deallocate(0, q, D_004BED38, REGION_KSEL(1028, 1050));
                    if (cTimerDisable_m_bEnable) EnableIntc(9);
                    g_ProfileLockDepth--;
                }
                if (ok && (unsigned char)(cMemCard_SaveFile(c, D_pal_0049B5F8, icon, 32, 1) != 0)) {
                    sprintf(id, D_004BED58, (g_TickCounter64 + (unsigned int)(int)((float)(unsigned int)(*(volatile int*)0x10000800 + g_TimerAccum) / 5.76f)) & 0xFFFFFFFF);
                    id[32] = 0;
                    if ((unsigned char)(cMemCard_SaveFile(c, id, sys, 32, 1) != 0)) {
                        ok = cMemCard_SaveFile(c, D_004BED48, D_00493C40, 964, 1);
                        cFileMan_dtor(&r, -1);
                        return ok;
                    }
                }
            }
#if REGION_KOR
            else { /* Korean frees the directory file when the first save fails */
                void* q = buf;
                if (cTimerDisable_m_bEnable) Alloc_Lock(9);
                g_ProfileLockDepth++;
                cMemMan_Deallocate(0, q, D_004BED38, 1067);
                if (cTimerDisable_m_bEnable) EnableIntc(9);
                g_ProfileLockDepth--;
            }
#endif
        }
        cFileMan_dtor(&r, -1);
    }
    return 0;
}
#else
int cMemCard_MakeGameDir(MC* c)
{
    Res r;
    char path[0x80];
    char icon[0x20];
    char sys[0x20];
    char id[0x40];
    void* m;
    void* buf;
    int size;
    int ok;
    MCP* p = c->p;
    p->mode = 2;
    p->done = 0;
    c->state = 6;
    do {
        c->busy = MemCard_MemCardMain(c->p) != 0;
        if (((c->busy != 0) ^ 1) != 0)
            c->state = 0;
        if (c->cb)
            c->cb();
    } while (!((c->busy != 0) ^ 1) || !c->p->done);
    if (!c->p->failed) {
        cFileMan_ctor_void(&r);
        Libc_Strcpy(path, D_004BED20);
        Libc_Strcat(path, D_00494008);
        cFileMan_EncodeFilename_charP_cFileIOP_bool(&r, path, 0, 0);
        if (!(unsigned char)cFileMan_Open(&r)) {
            size = cFileMan_GetSize(&r);
            if (cTimerDisable_m_bEnable) Alloc_Lock(9);
            g_ProfileLockDepth++;
            m = cMemMan_Allocate(0, size, D_004BED38, 990);
            if (cTimerDisable_m_bEnable) EnableIntc(9);
            g_ProfileLockDepth--;
            buf = m;
            ClearMem(buf, size);
            cFileMan_Read_charPP_int(&r, &buf, 0);
            cFileMan_Close(&r);
            ok = cMemCard_SaveFile(c, D_00494008, buf, size, 1) != 0;
            {
                void* q = buf;
                if (cTimerDisable_m_bEnable) Alloc_Lock(9);
                g_ProfileLockDepth++;
                cMemMan_Deallocate(0, q, D_004BED38, 996);
                if (cTimerDisable_m_bEnable) EnableIntc(9);
                g_ProfileLockDepth--;
            }
            if (ok && (unsigned char)(cMemCard_SaveFile(c, kDirName, icon, 32, 1) != 0)
                   && (unsigned char)(cMemCard_SaveFile(c, D_004BED48, D_00493C40, 964, 1) != 0)) {
                sprintf(id, D_004BED58, (g_TickCounter64 + (unsigned int)(int)((float)(unsigned int)(*(volatile int*)0x10000800 + g_TimerAccum) / 5.76f)) & 0xFFFFFFFF);
                id[32] = 0;
                ok = cMemCard_SaveFile(c, id, sys, 32, 1);
                cFileMan_dtor(&r, -1);
                return ok;
            }
        }
        cFileMan_dtor(&r, -1);
    }
    return 0;
}
#endif
#pragma pop
#undef D_00493C40 /* merge_units */
#undef MemCard_MemCardMain /* merge_units */
#undef Libc_Strcpy /* merge_units */
#undef cMemMan_Allocate /* merge_units */
#undef cMemMan_Deallocate /* merge_units */
#undef cMemCard_SaveFile /* merge_units */
static inline void merge_flush_func_0040D740(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040D740 */

/* merge_units: begin func_0040DB10 */
#pragma push /* merge_units */
/* library prototypes shared by the blocks below (C linkage) */
#include "SFOLobby_helpers.h"

typedef struct PDB10 { char pad0[0x540]; int mode; char pad1[REGION_KSEL(0x59E, 0x5A2) - 0x544]; unsigned char ok; unsigned char pad2; unsigned char done; } PDB10;
typedef struct CDB10 { PDB10* p; unsigned char busy; char pad[3]; void (*cb)(void); unsigned char state; } CDB10;
#if 0 /* merge_units */
extern int MemCard_MemCardMain(PDB10* p);
#endif /* merge_units */
#define MemCard_MemCardMain(a0) (MemCard_MemCardMain((void *)(a0))) /* merge_units */




/* Runs the session state machine until it settles; returns its result flag. */
int cMemCard_Format(CDB10* c) {
    PDB10* p = c->p;
    p->mode = 1;
    p->done = 0;
    c->state = 5;
    do {
        c->busy = MemCard_MemCardMain(c->p) != 0;
        if (!c->busy)
            c->state = 0;
        if (c->cb)
            c->cb();
    } while (!((c->busy != 0) ^ 1) || !c->p->done);
    return c->p->ok != 0;
}
/* merge_units: generate this block's code under its own pragmas */
#undef MemCard_MemCardMain /* merge_units */
static inline void merge_flush_func_0040DB10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040DB10 */

/* merge_units: begin func_0040DBB0 */
#pragma push /* merge_units */
typedef struct EDBB0 { char pad0[0x14]; int value; char pad1[0x4]; char item[0x1C]; } EDBB0;
typedef struct PDBB0 { EDBB0 e[(0x560) / 0x38]; char pad[REGION_KSEL(0x560, 0x564) - (0x560 / 0x38) * 0x38]; int count; } PDBB0;
typedef struct ODBB0 { PDBB0* p; } ODBB0;
#if 0 /* merge_units */
extern int WildcardCompare(void* key, void* item);
#endif /* merge_units */
#define WildcardCompare(a0, a1) (WildcardCompare((char *)(a0), (char *)(a1))) /* merge_units */




static inline int dbb0find(PDBB0* p, void* key) {
    int i;
    for (i = 0; i < p->count; i++) {
        if (!((WildcardCompare(key, p->e[i].item) != 0) ^ 1))
            return i;
    }
    return -1;
}
/* Returns the value of the entry whose item matches key, or 0. */
int cMemCard_GetFileSize(ODBB0* o, void* key) {
    int i = dbb0find(o->p, key);
    if (i < 0)
        return 0;
    return o->p->e[i].value;
}
/* merge_units: generate this block's code under its own pragmas */
#undef WildcardCompare /* merge_units */
static inline void merge_flush_func_0040DBB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040DBB0 */

/* merge_units: begin func_0040DC80 */
#pragma push /* merge_units */
#define WildcardCompare(a0, a1) (WildcardCompare((char *)(a0), (char *)(a1))) /* merge_units */
typedef struct EDC80 { char pad0[0x1C]; char item[0x1C]; } EDC80;
typedef struct PDC80 { EDC80 e[0x540 / 0x38]; int mode; char pad1[REGION_KSEL(0x560, 0x564) - 0x544]; int count; int sel; char pad2[0x59C - 0x568]; unsigned char failed; unsigned char pad3; unsigned char ok; unsigned char pad4; unsigned char done; } PDC80;
typedef struct CDC80 { PDC80* p; unsigned char busy; char pad[3]; void (*cb)(void); unsigned char state; } CDC80;
#if 0 /* merge_units */
extern int MemCard_MemCardMain(PDC80* p);
#endif /* merge_units */
#define MemCard_MemCardMain(a0) (MemCard_MemCardMain((void *)(a0))) /* merge_units */






static inline int dc80find(PDC80* p, void* key) {
    int i;
    for (i = 0; i < p->count; i++) {
        if (!((WildcardCompare(key, p->e[i].item) != 0) ^ 1))
            return i;
    }
    return -1;
}
/* Selects the entry matching key and runs the state machine until it settles. */
int cMemCard_DeleteFile(CDC80* c, void* key) {
    PDC80* p;
    int i = dc80find(c->p, key);
    if (i < 0)
        return 0;
    c->p->sel = i;
    p = c->p;
    p->mode = 6;
    p->done = 0;
    do {
        c->busy = MemCard_MemCardMain(c->p) != 0;
        if (!c->busy)
            c->state = 0;
        if (c->cb)
            c->cb();
    } while (!((c->busy != 0) ^ 1) || !c->p->done);
    return c->p->failed == 0;
}
/* merge_units: generate this block's code under its own pragmas */
#undef WildcardCompare /* merge_units */
#undef MemCard_MemCardMain /* merge_units */
static inline void merge_flush_func_0040DC80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040DC80 */

/* merge_units: begin func_0040DDC0 */
#pragma push /* merge_units */
#define WildcardCompare(a0, a1) (WildcardCompare((char *)(a0), (char *)(a1))) /* merge_units */
#define Libc_Strcpy(a0, a1) ((void)Libc_Strcpy((void *)(a0), (const void *)(a1))) /* merge_units */
typedef struct EDDC0 { char pad0[0x1C]; char item[0x1C]; } EDDC0;
typedef struct PDDC0 { EDDC0 e[0x540 / 0x38]; int mode; char pad1[REGION_KSEL(0x560, 0x564) - 0x544]; int count; int sel; char pad2[0x57C - 0x568]; char name[0x59C - 0x57C]; unsigned char failed; unsigned char pad3; unsigned char ok; unsigned char pad4; unsigned char done; } PDDC0;
typedef struct CDDC0 { PDDC0* p; unsigned char busy; char pad[3]; void (*cb)(void); unsigned char state; } CDDC0;
#if 0 /* merge_units */
extern int MemCard_MemCardMain(PDDC0* p);
#endif /* merge_units */
#define MemCard_MemCardMain(a0) (MemCard_MemCardMain((void *)(a0))) /* merge_units */






static inline int dDC0find(PDDC0* p, void* key) {
    int i;
    for (i = 0; i < p->count; i++) {
        if (!((WildcardCompare(key, p->e[i].item) != 0) ^ 1))
            return i;
    }
    return -1;
}
/* Selects the entry matching key, stores its name and runs the state machine until it settles. */
int cMemCard_RenameFile(CDDC0* c, void* key, void* name) {
    PDDC0* p = c->p;
    int i = dDC0find(p, key);
    if (i >= 0)
        Libc_Strcpy(p->name, name);
    p->sel = i;
    p->mode = 9;
    p->done = 0;
    do {
        c->busy = MemCard_MemCardMain(c->p) != 0;
        if (!c->busy)
            c->state = 0;
        if (c->cb)
            c->cb();
    } while (!((c->busy != 0) ^ 1) || !c->p->done);
    return c->p->failed == 0;
}
/* merge_units: generate this block's code under its own pragmas */
#undef WildcardCompare /* merge_units */
#undef Libc_Strcpy /* merge_units */
#undef MemCard_MemCardMain /* merge_units */
static inline void merge_flush_func_0040DDC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040DDC0 */

/* merge_units: begin func_0040DF00 */
#pragma push /* merge_units */
#define WildcardCompare(a0, a1) (WildcardCompare((char *)(a0), (char *)(a1))) /* merge_units */
typedef struct EDF00 { char pad0[0x14]; int size; char pad18[4]; char item[0x1C]; } EDF00;
typedef struct PDF00 { EDF00 e[0x540 / 0x38]; int mode; char pad1[0x558 - 0x544]; void* buf; char pad55C[REGION_KSEL(4, 8)]; int count; int sel; char pad2[0x59C - 0x568]; unsigned char failed; unsigned char pad3; unsigned char ok; unsigned char pad4; unsigned char done; } PDF00;
typedef struct CDF00 { PDF00* p; unsigned char busy; char pad[3]; void (*cb)(void); unsigned char state; } CDF00;
#if 0 /* merge_units */
extern int MemCard_MemCardMain(PDF00* p);
#endif /* merge_units */
#define MemCard_MemCardMain(a0) (MemCard_MemCardMain((void *)(a0))) /* merge_units */






static inline int df00find(PDF00* p, void* key) {
    int i;
    for (i = 0; i < p->count; i++) {
        if (!((WildcardCompare(key, p->e[i].item) != 0) ^ 1))
            return i;
    }
    return -1;
}
/* Selects the entry matching key and reads it into buf when bufSize can hold it. */
int cMemCard_LoadFile(CDF00* c, void* key, void* buf, int bufSize) {
    PDF00* p;
    int i = df00find(c->p, key);
    if (i < 0)
        return 0;
    p = c->p;
    if (bufSize < p->e[i].size)
        return 0;
    p->sel = i;
    c->p->buf = buf;
#if REGION_KOR
    *(int*)c->p->pad55C = -1;
#endif
    p = c->p;
    p->mode = 5;
    p->done = 0;
    c->state = 3;
    do {
        c->busy = MemCard_MemCardMain(c->p) != 0;
        if (!c->busy)
            c->state = 0;
        if (c->cb)
            c->cb();
    } while (!((c->busy != 0) ^ 1) || !c->p->done);
    return c->p->failed == 0;
}
#undef WildcardCompare /* merge_units */
#undef MemCard_MemCardMain /* merge_units */
static inline void merge_flush_func_0040DF00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040DF00 */

/* merge_units: begin func_0040E090 */
#pragma push /* merge_units */
#define WildcardCompare(a0, a1) (WildcardCompare((char *)(a0), (char *)(a1))) /* merge_units */
#define Libc_Strcpy(a0, a1) ((void)Libc_Strcpy((void *)(a0), (const void *)(a1))) /* merge_units */
typedef struct E090 { char pad0[0x14]; int size; short type; char pad1A[2]; char item[0x1C]; } E090;
typedef struct P090 { E090 e[0x540 / 0x38]; int mode; char pad1[0x558 - 0x544]; void* buf; char pad55C[REGION_KSEL(4, 8)]; int count; int sel; char pad2[0x59C - 0x568]; unsigned char failed; unsigned char pad3; unsigned char ready; unsigned char present; unsigned char done; } P090;
typedef struct C090 { P090* p; unsigned char busy; char pad[3]; void (*cb)(void); unsigned char state; } C090;
#if 0 /* merge_units */
extern int MemCard_MemCardMain(P090* p);
#endif /* merge_units */
#define MemCard_MemCardMain(a0) (MemCard_MemCardMain((void *)(a0))) /* merge_units */






static inline int e090find(P090* p, void* key) {
    int i;
    for (i = 0; i < p->count; i++) {
        if (!((WildcardCompare(key, p->e[i].item) != 0) ^ 1))
            return i;
    }
    return -1;
}
static inline int e090add(P090* p, void* key, int size) {
    if (p->count < 18) {
        if (e090find(p, key) < 0) {
            int k = p->count;
            Libc_Strcpy(p->e[k].item, key);
            p->e[k].size = size;
            p->e[k].type = 3;
            return k;
        }
    }
    return -1;
}
/* Writes buf as the entry matching key (creating it when absent); optionally waits for the state machine. */
int cMemCard_SaveFile(C090* c, void* key, void* buf, int size, unsigned char wait) {
    P090* p = c->p;
    int i;
    int mode;
    int state;
    if (!p->ready || !p->present)
        return 0;
    i = e090find(p, key);
    mode = 3;
    state = 1;
    if (i < 0) {
        i = e090add(c->p, key, size);
    } else {
        c->p->e[i].size = size;
        mode = 4;
        state = 2;
    }
    if (i >= 0) {
    c->p->sel = i;
    c->p->buf = buf;
    p = c->p;
    p->mode = (unsigned char)mode;
    p->done = 0;
    c->state = state;
    if (wait) {
        do {
            c->busy = MemCard_MemCardMain(c->p) != 0;
            if (!c->busy)
                c->state = 0;
            if (c->cb)
                c->cb();
        } while (!((c->busy != 0) ^ 1) || !c->p->done);
    }
    return c->p->failed == 0;
    }
    return 0;
}
#undef WildcardCompare /* merge_units */
#undef Libc_Strcpy /* merge_units */
#undef MemCard_MemCardMain /* merge_units */
static inline void merge_flush_func_0040E090(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040E090 */

/* merge_units: begin func_0040E320 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * MemCard.cc
 */

#include "MemCard_types.h"

#if 0 /* merge_units */
extern int MemCard_MemCardMain(int a0);
#endif /* merge_units */
#define MemCard_MemCardMain(a0) (MemCard_MemCardMain((void *)(a0))) /* merge_units */




/* Refresh the "present" flag from MemCard_MemCardMain; clear unk0C when absent. */
void cMemCard_NextFrame(MemCardState* state) {
    state->present = MemCard_MemCardMain(state->unk00) != 0;
    if ((state->present != 0) ^ 1) { /* C++ "!bool" codegen */
        state->unk0C = 0;
    }
}
#undef MemCard_MemCardMain /* merge_units */
static inline void merge_flush_func_0040E320(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040E320 */

/* merge_units: begin func_0040E370 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#pragma pop

/* library prototypes shared by the blocks below (C linkage) */
int strlen(const char *);

int Libc_Tolower(int c);
int WildcardCompare(char* pat, char* str)
{
    char* p;
    char* q;
    p = pat;
    q = str;
    while (*p != 0 && *q != 0 && *p != '*') {
        if (*p != '?') {
            if (Libc_Tolower(*p) != Libc_Tolower(*q))
                return 0;
        }
        p++;
        q++;
    }
    p = pat + strlen(pat) - 1;
    q = str + strlen(str) - 1;
    while (p >= pat && q >= str && *p != '*') {
        if (*p != '?') {
            if (Libc_Tolower(*p) != Libc_Tolower(*q))
                return 0;
        }
        p--;
        q--;
    }
    return 1;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0040E370(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040E370 */

/* merge_units: begin func_0040E4C0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct Card40E4C0 { char pad[REGION_KSEL(0x5A0, 0x5A4)]; unsigned char done; };
struct Ctx40E4C0 { Card40E4C0* card; bool busy; char pad[3]; void (*cb)(void); unsigned char cancel; };
extern "C" {
#if 0 /* merge_units */
void* cMemMan_Allocate(int pool, int size, char* file, int line);
#endif /* merge_units */
#define cMemMan_Allocate(a0, a1, a2, a3) (cMemMan_Allocate((a0), (unsigned int)(a1), (a2), (a3))) /* merge_units */



#if 0 /* merge_units */
Card40E4C0* MemCard_ctor(void* p);
#endif /* merge_units */
struct MemCard; /* merge_units */
MemCard* MemCard_ctor(MemCard* self); /* merge_units */
#define MemCard_ctor(a0) ((Card40E4C0 *)MemCard_ctor((MemCard *)(a0))) /* merge_units */


#if 0 /* merge_units */
int MemCard_MemCardMain(Card40E4C0* c);
#endif /* merge_units */
struct S40E5D0; /* merge_units */
#define MemCard_MemCardMain(a0) (MemCard_MemCardMain((S40E5D0 *)(a0))) /* merge_units */




void cMemCard_Init(Ctx40E4C0* c);
}
static inline void* new40E4C0(void) {
    AllocGuard guard;
    return cMemMan_Allocate(0, 0x5C0, D_004BED38, REGION_KSEL(REGION_SEL(0x2F9, 0x2FB), 0x300));
}
void cMemCard_Init(Ctx40E4C0* c)
{
#if REGION_KOR
    if (c->card)
        return;
#endif
    Card40E4C0* m = (Card40E4C0*)new40E4C0();
    if (m)
        m = MemCard_ctor(m);
    c->card = m;
    bool idle;
    do {
        c->busy = MemCard_MemCardMain(c->card) != 0;
        if (!c->busy)
            c->cancel = 0;
        if (c->cb)
            c->cb();
        idle = !c->busy;
    } while (!idle || !c->card->done);
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMemMan_Allocate /* merge_units */
#undef MemCard_ctor /* merge_units */
#undef MemCard_MemCardMain /* merge_units */
static inline void merge_flush_func_0040E4C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040E4C0 */

/* merge_units: begin func_0040E5D0 */
#pragma push /* merge_units */
typedef struct E40E5D0 { int h; char p0[0x10]; int size; char p1[4]; char name[0x1C]; } E40E5D0;
typedef struct S40E5D0 {
    E40E5D0 ent[1]; char p0[0x3F4 - 0x38]; char path[0x14C];
    int busy; int state; int sub; int saveState; int saveSub; int p554; int arg; int p55C[REGION_KSEL(1, 2)]; int p560;
    int idx; int retries; int cnt; int x570; int res; int r; char p57C[0x20]; unsigned char flag;
} S40E5D0;
extern char D_00571C50[];
extern int sprintf(char*, const char*, ...);
#if 0 /* merge_units */
extern int sceMc2CheckAsync(int*, int*);
#endif /* merge_units */
#define sceMc2CheckAsync(a0, a1) (sceMc2CheckAsync((a0), (a1))) /* merge_units */

#if 0 /* merge_units */
extern void MemCard_MemCardIdle(S40E5D0*);
#endif /* merge_units */
void MemCard_MemCardIdle(); /* merge_units */



#if 0 /* merge_units */
extern void MemCard_MemCardMakeSFO(S40E5D0*);
#endif /* merge_units */
void MemCard_MemCardMakeSFO(); /* merge_units */



#if 0 /* merge_units */
extern void MemCard_MemCardWriteMan(S40E5D0*);
#endif /* merge_units */
void MemCard_MemCardWriteMan(); /* merge_units */



#if 0 /* merge_units */
extern void MemCard_MemCardUpdateMan(S40E5D0*);
#endif /* merge_units */
void MemCard_MemCardUpdateMan(); /* merge_units */



#if 0 /* merge_units */
extern void MemCard_MemCardRenameMan(S40E5D0*);
#endif /* merge_units */
void MemCard_MemCardRenameMan(); /* merge_units */



extern void sceMc2FormatAsync(int);
extern void sceMc2ReadFileAsync(int, char*, int, int, int);
extern void sceMc2DeleteAsync(int, char*);
extern void sceMc2GetInfoAsync(int, char*);
int MemCard_MemCardMain(S40E5D0* s) {
    s->r = sceMc2CheckAsync(&s->x570, &s->res);
    if (s->r == 0) {
        return s->busy ? s->busy : s->state;
    }
    switch (s->state) {
    case 0:
        MemCard_MemCardIdle(s);
        break;
    case 1:
        switch (s->sub) {
        case 0:
            sceMc2FormatAsync(s->ent[0].h);
            s->sub = 1;
            break;
        case 1:
            if (s->res == 0) {
                s->flag = 0;
                s->state = 0;
                s->sub = 0;
            } else {
                s->flag = 1;
                s->state = 0;
                s->sub = 0;
            }
            break;
        }
        break;
    case 2:
        MemCard_MemCardMakeSFO(s);
        break;
    case 3:
        MemCard_MemCardWriteMan(s);
        break;
    case 4:
        MemCard_MemCardUpdateMan(s);
        break;
    case 5:
        switch (s->sub) {
        case 0:
            sprintf(D_00571C50, "/%s/%s", kDirName, s->ent[s->idx].name);
#if REGION_KOR
            { /* Korean: an explicit read size (field at 0x55C) overrides the directory entry's size */
            int sz = s->p55C[0];
            char* b = D_00571C50;
            if (sz == -1) sz = s->ent[s->idx].size;
            sceMc2ReadFileAsync(s->ent[0].h, b, s->arg, 0, sz);
            }
#else
            sceMc2ReadFileAsync(s->ent[0].h, D_00571C50, s->arg, 0, s->ent[s->idx].size);
#endif
            s->sub = 2;
            break;
        case 2:
            if (s->res < 0) {
                s->flag = 1;
                s->saveState = s->state;
                s->saveSub = 0;
                s->retries++;
                if (s->retries > 3) {
                    s->state = 0;
                    s->sub = 0;
                } else {
                    s->cnt = 0;
                    s->state = 7;
                    s->sub = 0;
                }
            } else {
                s->flag = 0;
                s->state = 0;
                s->sub = 0;
            }
            break;
        }
        break;
    case 6:
        switch (s->sub) {
        case 0:
            sprintf(D_00571C50, "/%s/%s", kDirName, s->ent[s->idx].name);
            sceMc2DeleteAsync(s->ent[0].h, D_00571C50);
            s->sub = 2;
            break;
        case 2:
            if (s->res < 0) {
                s->flag = 1;
                s->saveState = s->state;
                s->saveSub = 0;
                s->retries++;
                if (s->retries > 3) {
                    s->state = 0;
                    s->sub = 0;
                } else {
                    s->cnt = 0;
                    s->state = 7;
                    s->sub = 0;
                }
            } else {
                s->flag = 0;
                s->state = 0;
                s->sub = 0;
            }
            break;
        }
        break;
    case 7:
        switch (s->sub) {
        case 0:
            sceMc2GetInfoAsync(s->ent[0].h, s->path);
            s->sub = 1;
            break;
        case 1:
            if (s->res < 0) {
                if (++s->cnt > 3) {
                    s->state = 0;
                    s->sub = 0;
                } else {
                    s->sub = 0;
                }
            } else {
                s->state = s->saveState;
                s->sub = s->saveSub;
            }
            break;
        }
        break;
    case 9:
        MemCard_MemCardRenameMan(s);
        break;
    }
    return s->state;
}
#undef sceMc2CheckAsync /* merge_units */
static inline void merge_flush_func_0040E5D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040E5D0 */

/* merge_units: begin func_0040E980 */
#pragma push /* merge_units */
extern char D_004BED60[];
extern void sceMc2WriteFileAsync(int, char*, int, int, int);

void MemCard_MemCardUpdateMan(S40E5D0* s) {
    switch (s->sub) {
    case 0:
        sprintf(D_00571C50, D_004BED60, kDirName, s->ent[s->idx].name);
        sceMc2WriteFileAsync(s->ent[0].h, D_00571C50, s->arg, 0, s->ent[s->idx].size);
        s->sub = 2;
        break;
    case 2:
        if (s->res < 0) {
            if ((unsigned short)s->res == 0x1C) {
                if (s->p560 > 1)
                    s->flag = 4;
                else
                    s->flag = 2;
                s->state = 0;
                s->sub = 0;
            } else {
                s->flag = 1;
                s->saveState = s->state;
                s->saveSub = 0;
                s->retries++;
                if (s->retries > 3) {
                    s->state = 0;
                    s->sub = 0;
                } else {
                    s->cnt = 0;
                    s->state = 7;
                    s->sub = 0;
                }
            }
        } else {
            s->flag = 0;
            s->state = 0;
            s->sub = 0;
        }
        break;
    }
}
static inline void merge_flush_func_0040E980(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040E980 */

/* merge_units: begin func_0040EAE0 */
#pragma push /* merge_units */
extern void sceMc2RenameAsync(int, char*, char*);
#if 0 /* merge_units */
extern char* Libc_Strcpy(char*, const char*);
#endif /* merge_units */
#define Libc_Strcpy(a0, a1) (Libc_Strcpy((void *)(a0), (const void *)(a1))) /* merge_units */



void MemCard_MemCardRenameMan(S40E5D0* s) {
    switch (s->sub) {
    case 0:
        sprintf(D_00571C50, D_004BED60, kDirName, s->ent[s->idx].name);
        sceMc2RenameAsync(s->ent[0].h, D_00571C50, s->p57C);
        s->sub = 1;
        break;
    case 1:
        if (s->res) {
            if ((s->res & 0xFFFF) == 0x1C) {
                s->flag = 2;
                s->state = 0;
                s->sub = 0;
            } else if ((s->res & 0xFFFF) == 0x11) {
                s->flag = 3;
                s->state = 0;
                s->sub = 0;
            } else if ((s->res & 0xFFFF) == 0x16) {
                s->flag = 1;
                s->state = 0;
                s->sub = 0;
            } else if ((s->res & 0xFFFF) == 2) {
                s->flag = 1;
                s->state = 0;
                s->sub = 0;
            } else {
                s->flag = 1;
                s->saveState = s->state;
                s->saveSub = 0;
                s->retries++;
                if (s->retries > 3) {
                    s->state = 0;
                    s->sub = 0;
                } else {
                    s->cnt = 0;
                    s->state = 7;
                    s->sub = 0;
                }
            }
        } else {
            s->flag = 0;
            s->state = 0;
            s->sub = 0;
            Libc_Strcpy(s->ent[s->idx].name, s->p57C);
        }
        break;
    }
}
#undef Libc_Strcpy /* merge_units */
static inline void merge_flush_func_0040EAE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040EAE0 */

/* merge_units: begin func_0040EC80 */
#pragma push /* merge_units */
extern void sceMc2CreateFileAsync(int);

void MemCard_MemCardWriteMan(S40E5D0* s) {
    char* buf;
    sprintf(D_00571C50, D_004BED60, kDirName, s->ent[s->idx].name);
    buf = D_00571C50;
    switch (s->sub) {
    case 0:
        sceMc2CreateFileAsync(s->ent[0].h);
        s->sub = 1;
        break;
    case 1:
        if ((s->res & 0xFFFF) == 0x1C) {
            if (s->p560 > 1)
                s->flag = 4;
            else
                s->flag = 2;
            s->state = 0;
            s->sub = 0;
            break;
        } else if ((s->res & 0xFFFF) == 0x11) {
            s->flag = 3;
            s->state = 0;
            s->sub = 0;
            break;
        } else if (s->res) {
            s->flag = 1;
            s->saveState = s->state;
            s->saveSub = 0;
            s->retries++;
            if (s->retries > 3) {
                s->state = 0;
                s->sub = 0;
            } else {
                s->cnt = 0;
                s->state = 7;
                s->sub = 0;
            }
            break;
        }
    case 2:
        sceMc2WriteFileAsync(s->ent[0].h, buf, s->arg, 0, s->ent[s->idx].size);
        s->sub = 3;
        break;
    case 3:
        if (s->res < 0) {
            if ((s->res & 0xFFFF) == 0x1C) {
                if (s->p560 > 1)
                    s->flag = 4;
                else
                    s->flag = 2;
                s->state = 0;
                s->sub = 0;
            } else {
                s->saveState = s->state;
                s->saveSub = 2;
                s->retries++;
                if (s->retries > 3) {
                    s->state = 0;
                    s->sub = 0;
                } else {
                    s->cnt = 0;
                    s->state = 7;
                    s->sub = 0;
                }
                s->flag = 1;
            }
        } else {
            s->flag = 0;
            s->state = 0;
            s->sub = 0;
        }
        break;
    }
}
static inline void merge_flush_func_0040EC80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040EC80 */

/* merge_units: begin func_0040EED0 */
#pragma push /* merge_units */
extern void sceMc2MkdirAsync(int, char*);

void MemCard_MemCardMakeSFO(S40E5D0* s) {
    char buf[0x80];
    switch (s->sub) {
    case 0:
        sprintf(buf, "/%s", kDirName);
        sceMc2MkdirAsync(s->ent[0].h, buf);
        s->sub = 1;
        break;
    case 1:
        if ((s->res & 0xFFFF) == 0x1C) {
            s->flag = 2;
        } else if ((s->res & 0xFFFF) == 0x11) {
            s->flag = 3;
        } else if (s->res) {
            s->flag = 1;
        } else {
            s->flag = 0;
        }
        s->state = 0;
        s->sub = 0;
        break;
    }
}
static inline void merge_flush_func_0040EED0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040EED0 */

/* merge_units: begin func_0040EFA0 */
#pragma push /* merge_units */
typedef struct S40E5D0_0040EFA0 {
    E40E5D0 ent[1]; char p0[0x3F4 - 0x38]; int t0; int t1; int t2; char path[0x140];
    int busy; int state; int sub; int saveState; int saveSub; int p554; int arg; int p55C[REGION_KSEL(1, 2)]; int p560;
    int idx; int retries; int cnt; int x570; int res; int r; char p57C[0x20]; unsigned char flag;
    unsigned char f59D; unsigned char f59E; unsigned char f59F; unsigned char f5A0; char p5A1[3];
    int x5A4; int x5A8;
} S40E5D0_0040EFA0;
#if 0 /* merge_units */
extern void sceMc2GetInfoAsync(int, int*);
#endif /* merge_units */
#define sceMc2GetInfoAsync(a0, a1) (sceMc2GetInfoAsync((a0), (char *)(a1))) /* merge_units */



extern void sceMc2GetDirAsync(int, char*, int, int, void*, int*);
extern int atoi(const char*);

void MemCard_MemCardIdle(S40E5D0_0040EFA0* s) {
    int i;
    if (s->busy) {
        s->state = s->busy;
        s->busy = 0;
        s->sub = 0;
        return;
    }
    switch (s->sub) {
    case 0:
        sceMc2GetInfoAsync(s->ent[0].h, &s->t0);
        s->sub = 1;
        break;
    case 1:
        s->f59D = s->t0 == 2;
        s->f59E = s->t1 == 1;
        if (s->res < 0) {
            s->x5A8 = REGION_KSEL(REGION_SEL(-1, s->f59D ? -2 : -3), s->f59D ? -2 : -3);
            s->p560 = 0;
            s->x5A4 = 0;
            s->f59F = 0;
            s->f59E = 0;
            if (++s->retries > 6) {
                s->f5A0 = 1;
                s->retries = 0;
            }
            if (*(unsigned short*)&s->res != 0x2F)
                s->f59D = 0;
            s->sub = 0;
        } else {
            s->x5A4 = s->t2;
            sprintf(D_00571C50, D_004BED60, kDirName, "*");
            sceMc2GetDirAsync(s->ent[0].h, D_00571C50, 0, 0x12, s->ent[0].p0, &s->p560);
            s->sub = 2;
        }
        break;
    case 2:
        s->x5A8 = -1;
        if (s->res < 0) {
            s->p560 = 0;
            s->f59F = 0;
        } else {
            s->f59F = 1;
            for (i = 0; i < s->p560; i++) {
                if (s->ent[i].name[0] == '#')
                    s->x5A8 = atoi(s->ent[i].name + 1);
            }
        }
        s->retries = 0;
        s->f5A0 = 1;
        s->sub = 0;
        break;
    }
}
#undef sceMc2GetInfoAsync /* merge_units */
static inline void merge_flush_func_0040EFA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040EFA0 */

/* merge_units: begin func_0040F190 */
#pragma push /* merge_units */
typedef struct MemCard {
    int iconSys;
    char pad[0x10];
    int unk14;
    char pad2[0x400 - 0x18];
    int iconParams[3];
    char pad3[0x440 - 0x40C];
    char iconData[0x100];
    int unk540, unk544, unk548, unk54C, unk550;
    int pad554;
    int unk558;
    int pad55C[REGION_KSEL(1, 2)];
    int unk560, unk564, unk568, unk56C;
    char pad4[0x2C];
    unsigned char flag59C, flag59D, flag59E, flag59F, flag5A0;
    char pad5[3];
    int unk5A4;
} MemCard;

extern int sceMc2CreateSocket(int* params, char* data);
#if 0 /* merge_units */
extern void Libc_Strcpy(char* dst, const char* src); /* Libc_Strcpy */
#endif /* merge_units */
#define Libc_Strcpy(a0, a1) ((void)Libc_Strcpy((void *)(a0), (const void *)(a1))) /* merge_units */



extern void strncpy(void* dst, const void* src, int size); /* strncpy-style copy */
#if 0 /* merge_units */
extern void ConvertToSJIS(void* dst, const void* src, int size);
#endif /* merge_units */
void ConvertToSJIS(); /* merge_units */


extern char D_00493D84[];
extern char D_00493D44[];
extern char D_00493DC4[];
#if 0 /* merge_units */
extern char D_00493C40[];
#endif /* merge_units */
#define D_00493C40 (*(char (*)[])&D_00493C40) /* merge_units */


extern char D_00493D00[];

/* Resets the memory card state and builds the icon.sys header strings. */
MemCard* MemCard_ctor(MemCard* self) {
    self->iconParams[0] = 2;
    self->iconParams[1] = 2;
    self->iconParams[2] = 0;
    self->iconSys = sceMc2CreateSocket(self->iconParams, self->iconData);
    self->unk540 = 0;
    self->unk544 = 0;
    self->unk548 = 0;
    self->unk54C = 0;
    self->unk550 = 0;
    self->unk560 = 0;
    self->unk564 = 0;
    self->unk568 = 0;
    self->unk14 = 0x10;
    self->unk558 = 0;
    self->unk56C = 0;
    self->flag59D = 0;
    self->flag59E = 0;
    self->flag59F = 0;
    self->flag5A0 = 0;
    self->flag59C = 0;
    self->unk5A4 = 0;
    Libc_Strcpy(D_00493D84, D_00494008);
    Libc_Strcpy(D_00493D44, D_00494008);
    Libc_Strcpy(D_00493DC4, D_00494008);
    strncpy(D_00493C40, "PS2D", 4);
    ConvertToSJIS(D_00493D00, "Syphon Filter:The Omega Strain", 0x20);
    return self;
}
#undef Libc_Strcpy /* merge_units */
#undef D_00493C40 /* merge_units */
static inline void merge_flush_func_0040F190(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040F190 */

/* merge_units: begin func_0040F290 */
#pragma push /* merge_units */
typedef struct T40F290 { unsigned short code; char ch; char pad; } T40F290;
static T40F290 D_00494020[] = {
    { 0x8140, ' ' },
    { 0x8149, '!' },
    { 0x8168, '"' },
    { 0x8194, '#' },
    { 0x8190, '$' },
    { 0x8193, '%' },
    { 0x8195, '&' },
    { 0x8166, '\'' },
    { 0x8169, '(' },
    { 0x816A, ')' },
    { 0x8196, '*' },
    { 0x817B, '+' },
    { 0x8143, ',' },
    { 0x817C, '-' },
    { 0x8144, '.' },
    { 0x815E, '/' },
    { 0x8146, ':' },
    { 0x8147, ';' },
    { 0x8171, '<' },
    { 0x8181, '=' },
    { 0x8172, '>' },
    { 0x8148, '?' },
    { 0x8197, '@' },
    { 0x816D, '[' },
    { 0x818F, '\\' },
    { 0x816E, ']' },
    { 0x814F, '^' },
    { 0x8151, '_' },
    { 0x8165, '`' },
    { 0x816F, '{' },
    { 0x8162, '|' },
    { 0x8170, '}' },
    { 0x8150, '~' }
};
extern int strlen(const char*);
void ConvertToSJIS(unsigned short* dst, char* src, int max) {
    int len = strlen(src);
    int i;
    if (max < len)
        len = max;
    for (i = 0; i < len; i++) {
        char c = src[i];
        unsigned short w = 0;
        if (c >= 'a' && c <= 'z') {
            w = c + 0x8220;
        } else if (c >= 'A' && c <= 'Z') {
            w = c + 0x821F;
        } else if (c >= '1' && c <= '9') {
            w = c + 0x821F;
        } else {
            unsigned int j;
            for (j = 0; j < 0x21; j++) {
                if (c == D_00494020[j].ch) {
                    w = D_00494020[j].code;
                    break;
                }
            }
        }
        dst[i] = ((w & 0xFF) << 8) + ((int)w >> 8);
    }
    dst[len] = 0;
}
static inline void merge_flush_func_0040F290(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040F290 */
