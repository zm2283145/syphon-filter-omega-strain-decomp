/*
 * Libs/SFOLib/Source/MemCard: 12 files, 0040D600-0040DB10
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

#include "region.h"
/* merge_units: begin func_0040D600 */
#pragma push /* merge_units */
#include "types.h"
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

extern unsigned char g_ProfileLockEnabled;
extern int g_ProfileLockDepth;
extern int g_TimerAccum;
extern unsigned long g_TickCounter64;
extern char D_004BED20[]; extern char D_004BED38[]; extern char D_004BED48[]; extern char D_004BED58[];
extern char* D_00494008;
extern char* D_00494010;
#if REGION_PAL || REGION_KOR
extern char* D_pal_0049B5F0;
extern char* D_pal_0049B5F8;
#endif
extern int D_00493C40[];
#if 0 /* merge_units */
extern int MemCard_MemCardMain(MCP* p);
#endif /* merge_units */
int MemCard_MemCardMain(int a0); /* merge_units */
#define MemCard_MemCardMain(a0) (MemCard_MemCardMain((int)(a0))) /* merge_units */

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
extern void* cMemMan_Allocate(int heap, int size, const char* file, int line);
extern void cMemMan_Deallocate(int heap, void* p, char* file, int line);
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
            if (g_ProfileLockEnabled) Alloc_Lock(9);
            g_ProfileLockDepth++;
            m = cMemMan_Allocate(0, size, D_004BED38, REGION_KSEL(1017, 1039));
            if (g_ProfileLockEnabled) EnableIntc(9);
            g_ProfileLockDepth--;
            buf = m;
            ClearMem(buf, size);
            cFileMan_Read_charPP_int(&r, &buf, REGION_KSEL(0, size));
            cFileMan_Close(&r);
            if ((unsigned char)(cMemCard_SaveFile(c, D_pal_0049B5F0, data, dsize, 1) != 0)) {
                ok = cMemCard_SaveFile(c, D_00494008, buf, size, 1) != 0;
                {
                    void* q = buf;
                    if (g_ProfileLockEnabled) Alloc_Lock(9);
                    g_ProfileLockDepth++;
                    cMemMan_Deallocate(0, q, D_004BED38, REGION_KSEL(1028, 1050));
                    if (g_ProfileLockEnabled) EnableIntc(9);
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
                if (g_ProfileLockEnabled) Alloc_Lock(9);
                g_ProfileLockDepth++;
                cMemMan_Deallocate(0, q, D_004BED38, 1067);
                if (g_ProfileLockEnabled) EnableIntc(9);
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
            if (g_ProfileLockEnabled) Alloc_Lock(9);
            g_ProfileLockDepth++;
            m = cMemMan_Allocate(0, size, D_004BED38, 990);
            if (g_ProfileLockEnabled) EnableIntc(9);
            g_ProfileLockDepth--;
            buf = m;
            ClearMem(buf, size);
            cFileMan_Read_charPP_int(&r, &buf, 0);
            cFileMan_Close(&r);
            ok = cMemCard_SaveFile(c, D_00494008, buf, size, 1) != 0;
            {
                void* q = buf;
                if (g_ProfileLockEnabled) Alloc_Lock(9);
                g_ProfileLockDepth++;
                cMemMan_Deallocate(0, q, D_004BED38, 996);
                if (g_ProfileLockEnabled) EnableIntc(9);
                g_ProfileLockDepth--;
            }
            if (ok && (unsigned char)(cMemCard_SaveFile(c, D_00494010, icon, 32, 1) != 0)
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
#undef MemCard_MemCardMain /* merge_units */
#undef Libc_Strcpy /* merge_units */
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
#define MemCard_MemCardMain(a0) (MemCard_MemCardMain((int)(a0))) /* merge_units */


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
#define MemCard_MemCardMain(a0) (MemCard_MemCardMain((int)(a0))) /* merge_units */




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
#define MemCard_MemCardMain(a0) (MemCard_MemCardMain((int)(a0))) /* merge_units */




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
#define MemCard_MemCardMain(a0) (MemCard_MemCardMain((int)(a0))) /* merge_units */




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
#define MemCard_MemCardMain(a0) (MemCard_MemCardMain((int)(a0))) /* merge_units */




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

extern int MemCard_MemCardMain(int a0);


/* Refresh the "present" flag from MemCard_MemCardMain; clear unk0C when absent. */
void cMemCard_NextFrame(MemCardState* state) {
    state->present = MemCard_MemCardMain(state->unk00) != 0;
    if ((state->present != 0) ^ 1) { /* C++ "!bool" codegen */
        state->unk0C = 0;
    }
}
static inline void merge_flush_func_0040E320(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040E320 */

/* merge_units: begin func_0040E370 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "alloc_guard.h"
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
extern char D_004BED38[];
#if 0 /* merge_units */
void* cMemMan_Allocate(int pool, int size, char* file, int line);
#endif /* merge_units */
#define cMemMan_Allocate(a0, a1, a2, a3) (cMemMan_Allocate((a0), (a1), (const char *)(a2), (a3))) /* merge_units */

Card40E4C0* MemCard_ctor(void* p);
#if 0 /* merge_units */
int MemCard_MemCardMain(Card40E4C0* c);
#endif /* merge_units */
#define MemCard_MemCardMain(a0) (MemCard_MemCardMain((int)(a0))) /* merge_units */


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
#undef MemCard_MemCardMain /* merge_units */
static inline void merge_flush_func_0040E4C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0040E4C0 */
