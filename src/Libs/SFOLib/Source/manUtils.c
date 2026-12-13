/*
 * Libs/SFOLib/Source/manUtils: 45 files, 003FF8B0-00404060
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_003FF8B0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "types.h"
#include "region.h"
#include "net_recv_guard.h"
#include "vslot_pad.h"
struct Obj003FF8B0 { VPAD8(a) virtual void Set(int v); };
typedef struct Pk003FF8B0 { int kind; int id; int val; } Pk003FF8B0;
extern "C" {
extern unsigned char D_005721D0;
Obj003FF8B0** cNetObj_GetNetSystem(int);
}
#pragma push
#pragma opt_propagation off
extern "C" int cEnableMsg_EnableCallback(int a0, int a1, int a2, Pk003FF8B0* arg) {
    NetRecvGuard g;
    if (D_005721D0) {
        Pk003FF8B0* p = arg;
        Obj003FF8B0** obj = cNetObj_GetNetSystem(p->id);
        if (obj) (*obj)->Set(p->val);
    }
    return 0xC;
}
#pragma pop
static inline void merge_flush_func_003FF8B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003FF8B0 */

/* merge_units: begin func_003FF930 */
#pragma push /* merge_units */
extern unsigned char g_IsMultiplayer;
extern void cNetObj_SendMessage_int_cMessageR_int_int(int a, int b, int c, int d);
void cEnableMsg_SendEnabled(int a, int b)
{
    if (g_IsMultiplayer)
        cNetObj_SendMessage_int_cMessageR_int_int(b, a, -1, -1);
}
static inline void merge_flush_func_003FF930(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003FF930 */

/* merge_units: begin func_003FF970 */
#pragma push /* merge_units */
float BlendRot(float target, float cur, float* maxStep) {
    float d = target - cur;
    float step;
    if (d > 3.1415927f) cur += 6.2831855f;
    if (d < -3.1415927f) cur -= 6.2831855f;
    step = (target - cur) / 8.0f;
    d = cur + step;
    if (step < 0.0f) step = -step;
    if (step > *maxStep) *maxStep = step;
    return d;
}
static inline void merge_flush_func_003FF970(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003FF970 */

/* merge_units: begin func_003FFA20 */
#pragma push /* merge_units */
float BlendFloat(float* p, float a, float b) {
    float d = (a - b) / 8.0f;
    float r = b + d;
    if (d < 0.0f) {
        d = -d;
    }
    if (d > *p) {
        *p = d;
    }
    return r;
}
static inline void merge_flush_func_003FFA20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003FFA20 */

/* merge_units: begin func_003FFA70 */
#pragma push /* merge_units */
typedef struct MorphShape { char name[16]; } MorphShape;
#if 0 /* merge_units */
extern MorphShape* D_005712F8[];
#endif /* merge_units */
extern char D_005712F8 []; /* merge_units */
#define D_005712F8 (*(MorphShape * (*)[])&D_005712F8) /* merge_units */

extern int D_005712F0[];
extern int strcmp(const char*, const char*);
int FindFace(const char* name, int set)
{
    MorphShape* s = D_005712F8[set];
    int n = D_005712F0[set];
    int i;
    for (i = 0; i < n; i++, s++) {
        if (strcmp(s->name, name) == 0)
            return i;
    }
    return 0;
}
#undef D_005712F8 /* merge_units */
static inline void merge_flush_func_003FFA70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003FFA70 */

/* merge_units: begin func_003FFB20 */
#pragma push /* merge_units */
typedef union SkmName { __int128 q; char c[16]; } SkmName;
typedef struct SkmPkt { char* data; short free; char flag; char type; char* base; } SkmPkt;
extern SkmName D_005609B0[];
extern unsigned char D_005639B6[];
extern int Libc_Strncmp(const char*, const char*, int);
extern char D_004BE618[]; extern char D_004BE620[]; extern char D_004BE628[]; extern char D_004BE630[]; extern char D_004BE638[]; extern char D_004BE640[];
    extern char D_004BE648[]; extern char D_004BE650[]; extern char D_004BE658[]; extern char D_004BE660[]; extern char D_004BE668[]; extern char D_004BE670[];
    extern char D_004BE678[]; extern char D_004BE680[]; extern char D_004BE688[]; extern char D_004BE690[]; extern char D_004BE698[]; extern char D_004BE6A0[];
    extern char D_004BE6A8[]; extern char D_004BE6B0[]; extern char D_004BE6B8[]; extern char D_004BE6C0[]; extern char D_004BE6C8[]; extern char D_004BE6D0[];
    extern char D_004BE6E0[]; extern char D_004BE6F0[]; extern char D_004BE700[]; extern char D_004BE710[]; extern char D_004BE720[]; extern char D_004BE730[];
    extern char D_004BE740[]; extern char D_004BE750[];

#if REGION_KOR
/* Korea computes the part name before loading the comparison label. */
#pragma opt_propagation off
#define ComparePartName(label, count) (partName = p + 1, Libc_Strncmp(label, partName, count))
#else

#undef ComparePartName /* merge_units */
#define ComparePartName(label, count) Libc_Strncmp(label, p + 1, count)
#endif
void Parts_SetTypeFlag(SkmPkt* b, int a, int c)
{
    int kind = 8;
    __int128 n = D_005609B0[a].q;
    char* p = (char*)&n;
    int flag = 0;
#if REGION_KOR
    char* partName;
#endif
    if (ComparePartName(D_004BE618, 3) == 0) kind = 8;
    if (ComparePartName(D_004BE620, 3) == 0) kind = 8;
    if (ComparePartName(D_004BE628, 3) == 0) kind = 8;
    if (ComparePartName(D_004BE630, 3) == 0) kind = 8;
    if (ComparePartName(D_004BE638, 3) == 0) kind = 8;
    if (ComparePartName(D_004BE640, 3) == 0) kind = 8;
    if (ComparePartName(D_004BE648, 3) == 0) kind = 4;
    if (ComparePartName(D_004BE650, 3) == 0) kind = 4;
    if (ComparePartName(D_004BE658, 3) == 0) kind = 4;
    if (ComparePartName(D_004BE660, 3) == 0) kind = 4;
    if (ComparePartName(D_004BE668, 3) == 0) kind = 0x1C;
    if (ComparePartName(D_004BE670, 3) == 0) kind = 4;
    if (ComparePartName(D_004BE678, 3) == 0) kind = 4;
    if (ComparePartName(D_004BE680, 3) == 0) kind = 0x1C;
    if (ComparePartName(D_004BE688, 3) == 0) kind = 0x1C;
    if (ComparePartName(D_004BE690, 3) == 0) kind = 4;
    if (ComparePartName(D_004BE698, 3) == 0) kind = 4;
    if (ComparePartName(D_004BE6A0, 3) == 0) kind = kind;
    if (ComparePartName(D_004BE6A8, 3) == 0) kind = 0x1C;
    if (ComparePartName(D_004BE6B0, 3) == 0) kind = 0x1C;
    if (ComparePartName(D_004BE6B8, 3) == 0) kind = 0x1C;
    if (ComparePartName(D_004BE6C0, 3) == 0) kind = 0xC;
    if (ComparePartName(D_004BE6C8, 3) == 0) kind = 8;
    if (ComparePartName(D_004BE6D0, 8) == 0) kind = 0x10;
    if (ComparePartName(D_004BE6E0, 8) == 0) { kind = 0xC; flag = 0x80; }
    if (ComparePartName(D_004BE6F0, 8) == 0) { kind = 0x14; flag = 0x80; }
    if (ComparePartName(D_004BE700, 9) == 0) { kind = 0x14; flag = 0x80; }
    if (ComparePartName(D_004BE710, 9) == 0) { kind = 0x14; flag = 0x80; }
    if (ComparePartName(D_004BE720, 9) == 0 || ComparePartName(D_004BE730, 9) == 0 ||
        ComparePartName(D_004BE740, 9) == 0 || ComparePartName(D_004BE750, 9) == 0)
        kind = 0xC;
    D_005639B6[a * 32 + c * 16] |= (unsigned char)(kind | flag);
}
#undef ComparePartName
static inline void merge_flush_func_003FFB20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003FFB20 */

/* merge_units: begin func_003FFFC0 */
#pragma push /* merge_units */
extern void Parts_SetTypeFlag(SkmPkt* b, int a, int c);
static inline __int128 skmzero(int* pc) {
    __int128 z;
    int t;
    asm {
        paddub t, zero, zero
        pcpyld z, zero, t
    }
    *pc = t;
    return z;
}
static inline int skmeq(__int128 a, __int128 b) {
    __int128 t;
    long long r;
    asm {
        pceqw t, a, b
        ppach r, t, t
    }
    return r == -1;
}
void Parts_SetManData(SkmPkt* b, char* buf, int size, long a, long c, char flag) {
    int pad;
    __int128 z = skmzero(&pad);
    char* p = buf + size;
    p -= 16;
    b->type = buf[0];
    b->base = buf;
    b->data = buf + ((buf[0] * 2 + 0x11) & ~0xF);
    while (skmeq(*(__int128*)p, z)) {
        p -= 16;
        pad++;
    }
    b->free = (size >> 4) - pad - (b->data - (char*)*(char* volatile*)&b->base) / 16;
    if (buf[1] != 3) {
        b->data = 0;
        b->free = 0;
        b->type = 0;
    }
    b->flag = flag;
    Parts_SetTypeFlag(b, a, c);
}
static inline void merge_flush_func_003FFFC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003FFFC0 */

/* merge_units: begin func_00400090 */
#pragma push /* merge_units */
typedef struct B090 { char* data; short free; char used; char type; char* base; int pos; } B090;
static inline __int128 b090zero(void) {
    __int128 z;
    long long t;
    asm {
        paddub t, zero, zero
        pcpyld z, zero, t
    }
    return z;
}
static inline int b090eq(__int128 a, __int128 b) {
    __int128 t;
    long long r;
    asm {
        pceqw t, a, b
        ppach r, t, t
    }
    return r == -1;
}
/* Initialises a block reader over buf, skipping zero padding at its end. */
void Parts_SetGunData(B090* b, char* buf, int size) {
    __int128 z = b090zero();
    int pad = 0;
    char* p = buf + size;
    p -= 16;
    b->type = buf[0];
    b->base = buf;
    b->data = buf + ((buf[0] * 2 + 0x11) & ~0xF);
    while (b090eq(*(__int128*)p, z)) {
        p -= 16;
        pad++;
    }
    b->free = (size >> 4) - pad - (b->data - (char*)*(char* volatile*)&b->base) / 16;
    b->used = 0;
    b->pos = 0;
}
static inline void merge_flush_func_00400090(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00400090 */

/* merge_units: begin func_00400140 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose04_types.h"

void Parts_PartInit(Unk400140* self, int a, int b, int c, int d) {
    self->unk00 = 0;
    self->unk04 = a;
    self->unk06 = c;
    self->unk07 = 0;
    self->unk08 = b;
    self->unk0C = d;
}
static inline void merge_flush_func_00400140(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00400140 */

/* merge_units: begin func_00400160 */
#pragma push /* merge_units */
typedef struct SkmEnt { char* data; unsigned short free; unsigned char used; unsigned char type; char* base; int size; } SkmEnt;
typedef struct SkmSrc { char* buf0; int f4; char* buf8; } SkmSrc;
extern SkmEnt D_005639B0[][2];
#if 0 /* merge_units */
extern void Parts_SetManData(SkmEnt* b, char* buf, unsigned int size, long a, long c, char flag);
#endif /* merge_units */



void Parts_PartStreamReturn(SkmSrc* src, SkmEnt* e, int ok)
{ extern void Parts_SetManData(SkmEnt* b, char* buf, unsigned int size, long a, long c, char flag); /* merge_units */
    int id = e->free;
    int slot;
    if (ok) {
        slot = e->used;

        Parts_SetManData(e, src->buf8 ? src->buf8 : src->buf0, e->size, id, slot, 0);
        if (D_005639B0[id][slot ^ 1].free == 0) {
            D_005639B0[id][slot ^ 1].data = D_005639B0[id][slot].data;
            D_005639B0[id][slot ^ 1].free = D_005639B0[id][slot].free;
            D_005639B0[id][slot ^ 1].used = D_005639B0[id][slot].used;
            D_005639B0[id][slot ^ 1].type = D_005639B0[id][slot].type;
            D_005639B0[id][slot ^ 1].base = D_005639B0[id][slot].base;
            D_005639B0[id][slot ^ 1].size = D_005639B0[id][slot].size;
        }
    } else {
        e->data = 0;
        e->free = 0;
        e->used = 0;
        e->type = 0;
        e->base = 0;
        e->size = 0;
    }
}
static inline void merge_flush_func_00400160(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00400160 */

/* merge_units: begin func_004002B0 */
#pragma push /* merge_units */
typedef struct KTex { short a; short b; } KTex;
typedef struct KState {
    char pad0[0x20];
    __int128 m20;
    __int128 m30;
    __int128 m40;
    __int128 m50;
    __int128 m60;
    char pad70[0x20];
    __int128 m90;
    char padA0[0x10];
    __int128 mB0;
    char padC0[0xC];
    unsigned int count;
    char padD0[0x1410 - 0xD0];
    KTex tex[0x2A00];
    __int128 keys[0x600];
} KState;
typedef struct KOut { __int128 a; __int128 key; } KOut;
typedef struct KB { char pad0[9]; signed char c9; } KB;
static inline __int128 kand(__int128 a, __int128 b) {
    __int128 r;
    asm { pand r, a, b }
    return r;
}
static inline __int128 kor(__int128 a, __int128 b) {
    __int128 r;
    asm { por r, a, b }
    return r;
}
static inline __int128 knot(__int128 a) {
    __int128 r;
    asm { pnor r, a, a }
    return r;
}
static inline __int128 kxor(__int128 a, __int128 b) {
    __int128 r;
    asm { pxor r, a, b }
    return r;
}
static inline __int128 kfrom(__int128 v) {
    __int128 r;
    asm { pcpyld r, zero, v }
    return r;
}
static inline __int128 kpair(__int128 hi, __int128 lo) {
    __int128 r;
    asm { pcpyld r, hi, lo }
    return r;
}
static inline int keq(__int128 a, __int128 b) {
    __int128 t;
    long long r;
    asm {
        pceqw t, a, b
        ppach r, t, t
    }
    return r == -1;
}
static inline __int128 kmerge(__int128 key, __int128 cmp, __int128 m) {
    __int128 c, r, n;
    asm { pand c, cmp, m
 pnor n, m, m
 pand r, key, n
 por r, r, c }
    return r;
}
static inline int kmeq(__int128 m, __int128 a, __int128 b) {
    __int128 y;
    long long x;
    asm {
        pand y, m, b
        pand x, m, a
        pceqw x, x, y
        ppach x, x, x
    }
    return x == -1;
}
static inline int flagok(__int128 k, int flag) {
    signed char* p = (signed char*)&k;
    int ok;
    if (flag == 0) ok = 1;
    else if (p[9] == '_') ok = 1;
    else if (p[9] == flag) ok = 1;
    else ok = 0;
    return ok;
}
int AgentPacking_StepTexture(KState* s, int step, __int128 key, __int128 cmp, unsigned int start, int idx, int mode, int flag, KOut* out, short* sh)
{
    __int128 K = kpair(0x4C, 0x4C410000LL << 32);
    __int128 m50;
    __int128 mask;
    start += step;
    m50 = s->m50;
    {
        __int128 m20 = s->m20;
        key = kmerge(key, cmp, m20);
    }
    key = kmerge(key, cmp, s->m40);
    mask = kand(s->m90, key);
    if (((signed char*)&key)[4] == 'X')
        m50 = kxor(s->mB0, m50);
    if (mode == 1)
        cmp = kfrom(50);
    if (mode == 0)
        cmp = kfrom(49);
    for (; start < s->count; start += step) {
        if (kmeq(m50, s->keys[start], mask)
            && (kmeq(s->m60, s->keys[start], mask) || kmeq(s->m60, s->keys[start], K))
            && !kmeq(s->m30, s->keys[start], cmp)) {
            int ok;
            ok = flagok(s->keys[start], flag);
            if (ok) {
                out[idx + 2].key = s->keys[start];
                sh[idx + 0x200] = s->tex[start].a;
                sh[idx + 0x220] = s->tex[start].b;
                return start;
            }
        }
    }
    start = 0;
    if (step == -1)
        start = s->count - 1;
    for (; start < s->count; start += step) {
        if (kmeq(m50, s->keys[start], mask)
            && (kmeq(s->m60, s->keys[start], mask) || kmeq(s->m60, s->keys[start], K))
            && !kmeq(s->m30, s->keys[start], cmp)) {
            int ok;
            ok = flagok(s->keys[start], flag);
            if (ok) {
                out[idx + 2].key = s->keys[start];
                sh[idx + 0x200] = s->tex[start].a;
                sh[idx + 0x220] = s->tex[start].b;
                return start;
            }
        }
    }
    return -1;
}
static inline void merge_flush_func_004002B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004002B0 */

/* merge_units: begin func_00400620 */
#pragma push /* merge_units */
static inline __int128 kmerge0(__int128 key, __int128 cmp, __int128 m) {
    __int128 c, r, n;
    asm { pnor n, m, m
 pand c, cmp, m
 pand key, n, key
 por r, key, c }
    return r;
}
static inline int kmeq2(__int128 m, __int128 a, __int128 b) {
    __int128 y;
    long long x;
    asm {
        pand x, m, a
        pand y, m, b
        pceqw x, x, y
        ppach x, x, x
    }
    return x == -1;
}
#if 0 /* merge_units */
void SwapDependencies__7MonsterFR3SKLR8ManParts11(KState* s, KOut* out, short* sh, __int128 key, __int128 k);
#endif /* merge_units */
void SwapDependencies__7MonsterFR3SKLR8ManParts11(); /* merge_units */




int FindNextAnyTexture__7MonsterFi11UiUiUiUiR3SKLR8ManParts(KState* s, int step, __int128 key, __int128 cmp, unsigned int start, int idx, int mode, int flag, KOut* out, short* sh)
{
    __int128 m50;
    __int128 mask;
    __int128 K;
    __int128 v;
    m50 = s->m50;
    key = kmerge(key, cmp, s->m20);
    key = kmerge(key, cmp, s->m40);
    K = kfrom(0x5F00LL << 32);
    mask = kand(s->m90, key);
    start += step;
    if (((signed char*)&key)[4] == 'X')
        m50 = kxor(s->mB0, m50);
    if (mode == 1)
        v = kfrom(50);
    if (mode == 0)
        v = kfrom(49);
    for (; start < s->count; start += step) {
        if (kmeq(m50, s->keys[start], mask) && !kmeq(s->m30, s->keys[start], v)) {
            int ok;
            ok = flagok(s->keys[start], flag);
            if (ok) {
                out[idx + 2].key = s->keys[start];
                sh[idx + 0x200] = s->tex[start].a;
                sh[idx + 0x220] = s->tex[start].b;
                if (!kmeq2(s->m40, K, key))
                    SwapDependencies__7MonsterFR3SKLR8ManParts11(s, out, sh, key, s->keys[start]);
                return start;
            }
        }
    }
    start = 0;
    if (step == -1)
        start = s->count - 1;
    for (; start < s->count; start += step) {
        if (kmeq(m50, s->keys[start], mask) && !kmeq(s->m30, s->keys[start], v)) {
            int ok;
            ok = flagok(s->keys[start], flag);
            if (ok) {
                out[idx + 2].key = s->keys[start];
                sh[idx + 0x200] = s->tex[start].a;
                sh[idx + 0x220] = s->tex[start].b;
                if (!kmeq2(s->m40, K, key))
                    SwapDependencies__7MonsterFR3SKLR8ManParts11(s, out, sh, key, s->keys[start]);
                return start;
            }
        }
    }
    return -1;
}
static inline void merge_flush_func_00400620(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00400620 */

/* merge_units: begin func_00400990 */
#pragma push /* merge_units */
/* FindNextTexture__7MonsterFi11UiUiUiUiR3SKLR8ManParts (00400990) - manUtils.cc; KState layout shared with manUtils_2 FindNextAnyTexture */

#if 0 /* merge_units */
void SwapDependencies__7MonsterFR3SKLR8ManParts11(KState* s, KOut* out, short* sh, __int128 key, __int128 k);
#endif /* merge_units */
void SwapDependencies__7MonsterFR3SKLR8ManParts11(); /* merge_units */




int FindNextTexture__7MonsterFi11UiUiUiUiR3SKLR8ManParts(KState* s, int step, __int128 key, __int128 cmp, unsigned int start, int idx, int mode, int flag, KOut* out, short* sh)
{
    __int128 m50;
    __int128 mask;
    __int128 K;
    __int128 K2;
    __int128 v;
    unsigned int start0;
    m50 = s->m50;
    key = kmerge(key, cmp, s->m20);
    key = kmerge(key, cmp, s->m40);
    K = kfrom(0x5F00LL << 32);
    K2 = kpair(0x4C, 0x4C410000LL << 32);
    start += step;
    mask = kand(s->m90, key);
    start0 = start;
    if (((signed char*)&key)[4] == 'X')
        m50 = kxor(s->mB0, m50);
    if (mode == 1)
        v = kfrom(50);
    if (mode == 0)
        v = kfrom(49);
    for (; start < s->count; start += step) {
        if (kmeq(m50, s->keys[start], mask)
            && (kmeq(s->m60, s->keys[start], mask) || kmeq(s->m60, s->keys[start], K2))
            && !kmeq2(s->m30, s->keys[start], v)) {
            out[idx + 2].key = s->keys[start];
            sh[idx + 0x200] = s->tex[start].a;
            sh[idx + 0x220] = s->tex[start].b;
            if (!kmeq2(s->m20, s->keys[start], key) || !kmeq2(s->m40, K, key))
                SwapDependencies__7MonsterFR3SKLR8ManParts11(s, out, sh, key, s->keys[start]);
            return start;
        }
    }
    start = 0;
    if (step == -1)
        start = s->count - 1;
    for (; start < s->count; start += step) {
        if (kmeq(m50, s->keys[start], mask)
            && (kmeq(s->m60, s->keys[start], mask) || kmeq(s->m60, s->keys[start], K2))
            && !kmeq2(s->m30, s->keys[start], v)) {
            out[idx + 2].key = s->keys[start];
            sh[idx + 0x200] = s->tex[start].a;
            sh[idx + 0x220] = s->tex[start].b;
            if (!kmeq2(s->m20, s->keys[start], key) || !kmeq2(s->m40, K, key))
                SwapDependencies__7MonsterFR3SKLR8ManParts11(s, out, sh, key, s->keys[start]);
            return start;
        }
    }
    for (start = start0; start < s->count; start += step) {
        if (kmeq(m50, s->keys[start], mask) && !kmeq2(s->m30, s->keys[start], v)) {
            out[idx + 2].key = s->keys[start];
            sh[idx + 0x200] = s->tex[start].a;
            sh[idx + 0x220] = s->tex[start].b;
            if (!kmeq2(s->m20, s->keys[start], key) || !kmeq2(s->m40, K, key))
                SwapDependencies__7MonsterFR3SKLR8ManParts11(s, out, sh, key, s->keys[start]);
            return start;
        }
    }
    start = 0;
    if (step == -1)
        start = s->count - 1;
    for (; start < s->count; start += step) {
        if (kmeq(m50, s->keys[start], mask) && !kmeq2(s->m30, s->keys[start], v)) {
            out[idx + 2].key = s->keys[start];
            sh[idx + 0x200] = s->tex[start].a;
            sh[idx + 0x220] = s->tex[start].b;
            if (!kmeq2(s->m20, s->keys[start], key) || !kmeq2(s->m40, K, key))
                SwapDependencies__7MonsterFR3SKLR8ManParts11(s, out, sh, key, s->keys[start]);
            return start;
        }
    }
    return -1;
}
static inline void merge_flush_func_00400990(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00400990 */

/* merge_units: begin func_00400F20 */
#pragma push /* merge_units */
typedef struct Parts { int a; unsigned short b; unsigned char c; unsigned char d; int e; int f; } Parts;
typedef struct manAttribs { __int128 part; __int128 tex; } manAttribs;
typedef struct SKL { char raw[0x40]; manAttribs attr[32]; } SKL;
typedef struct ManParts { Parts bodyParts[2][32]; short manTexID[32]; short manTexID2[32]; __int128* bloodData[32]; unsigned short manAttribsCount; } ManParts;
typedef struct SwapRule { __int128 m[8]; } SwapRule;
typedef struct TexIDs { short a; short b; } TexIDs;
typedef struct Monster {
    __int128 blank;
    __int128 none;
    __int128 RACE_MASK;
    char pad30[0x40];
    __int128 TYPE_MASK;
    char pad80[0x40];
    unsigned int monsterPartCount;
    unsigned int monsterHandFaceCount;
    unsigned int monsterCoreCount;
    unsigned int manTexCount;
    char padD0[0x14];
    unsigned int swapRuleCount;
    SwapRule* swapRules;
    char padEC[0x1410 - 0xEC];
    TexIDs texIDs[0x600];
    __int128 names[0x300];
    Parts table[0x300][2];
    __int128 texNames[0x400];
} Monster;
extern int D_00493AB0;
#if 0 /* merge_units */
unsigned int SKL_FindSex(SKL* s);
#endif /* merge_units */
unsigned int SKL_FindSex(void*); /* merge_units */

void Monster_FindTheTexture(Monster* s, __int128 key, manAttribs* a, short* pa, short* pb, unsigned int sex, char race);
static inline __int128 kor_00400F20(__int128 a, __int128 b) { asm { por b, a, b } return b; }
static inline int kmeq_00400F20(__int128 a, __int128 b, __int128 m) {
    __int128 y;
    long long x;
    asm {
        pand y, m, b
        pand x, m, a
        pceqw x, x, y
        ppach x, x, x
    }
    return x == -1;
}
static inline int kmeq2_00400F20(__int128 a, __int128 b, __int128 m) {
    __int128 y;
    long long x;
    asm {
        pand x, m, a
        pand y, m, b
        pceqw x, x, y
        ppach x, x, x
    }
    return x == -1;
}
static inline int kmeq3(__int128 a, __int128 b, __int128 m) {
    __int128 x, y;
    long long r;
    asm {
        pand x, m, a
        pand y, m, b
        pceqw x, x, y
        ppach r, x, x
    }
    return r == -1;
}
static inline int kmeq5(__int128 a, __int128 b, __int128 m) {
    __int128 x, y;
    long long r;
    asm {
        pand y, m, b
        pand x, m, a
        pceqw y, y, x
        ppach r, y, y
    }
    return r == -1;
}
static inline __int128 kmerge_00400F20(__int128 key, __int128 cmp, __int128 m) {
    __int128 c, r, n;
    asm { pnor n, m, m
 pand c, m, cmp
 pand r, key, n
 por r, r, c }
    return r;
}
static inline char FindRace(SKL* skl) {
    char* t = 0;
    int n;
    for (n = 0; n < 32; n++) {
        char c = ((char*)&skl->attr[n].part)[9];
        if (c >= '0' && c <= '9') return c;
        t = (char*)&skl->attr[n].tex;
        c = t[9];
        if (c >= '0' && c <= '9') return c;
        if (t[0] == 0) return '_';
    }
    return '_';
}
void SwapDependencies__7MonsterFR3SKLR8ManParts11(Monster* self, SKL* skl, ManParts* parts, __int128 oldPart, __int128 newPart)
{ extern unsigned int SKL_FindSex(SKL* s); /* merge_units */
    int i, j, k;
    __int128 partRace;
    char* pr = (char*)&partRace;
    int found;
    if (!D_00493AB0) return;
    partRace = newPart;
    if (kmeq_00400F20(self->blank, partRace, self->RACE_MASK))
        pr[9] = FindRace(skl);
    for (i = 0; i < parts->manAttribsCount; i++) {
        found = 0;
        for (j = 0; j < self->swapRuleCount; j++) {
            if (kmeq2_00400F20(oldPart, self->swapRules[j].m[0], self->swapRules[j].m[1])
                && kmeq2_00400F20(newPart, self->swapRules[j].m[2], self->swapRules[j].m[3])
                && !keq(newPart, skl->attr[i].tex)
                && kmeq_00400F20(skl->attr[i].tex, oldPart, self->swapRules[j].m[1])) {
                __int128 key;
                __int128 tx = skl->attr[i].tex;
                __int128 m5 = self->swapRules[j].m[5];
                __int128 m7 = self->swapRules[j].m[7];
                __int128 x;
                asm {
                    pand key, newPart, m7
                    pxor x, m7, m5
                    pand m7, m5, tx
                    por key, m7, key
                }
                for (k = 0; k < self->manTexCount; k++) {
                    if (!keq(skl->attr[i].tex, self->texNames[k]) && kmeq_00400F20(self->texNames[k], key, x)) {
                        if (kmeq_00400F20(self->texNames[k], partRace, self->RACE_MASK) || kmeq3(self->texNames[k], self->blank, self->RACE_MASK)) {
                            skl->attr[i].tex = self->texNames[k];
                            parts->manTexID[i] = self->texIDs[k].a;
                            parts->manTexID2[i] = self->texIDs[k].b;
                            found = 1;
                            break;
                        }
                    }
                }
            }
            if (found) break;
        }
        if (!found) {
            if (!kmeq5(partRace, skl->attr[i].tex, self->RACE_MASK) && !kmeq2_00400F20(skl->attr[i].tex, self->blank, self->RACE_MASK)) {
                Monster_FindTheTexture(self, kmerge_00400F20(skl->attr[i].tex, partRace, self->RACE_MASK), &skl->attr[i], &parts->manTexID[i], &parts->manTexID2[i], SKL_FindSex(skl), pr[9]);
            }
        }
    }
}
static inline void merge_flush_func_00400F20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00400F20 */

/* merge_units: begin func_00401290 */
#pragma push /* merge_units */
/* SwapPartDependencies__7MonsterFR3SKLR8ManParts11UiUi (00401290) - manUtils.cc; mw38 args evaluate right-to-left into asm helpers */

typedef struct Monster_00401290 {
    char pad0[0x70];
    __int128 TYPE_MASK;
    char pad80[0x40];
    unsigned int monsterPartCount;
    char padC4[0x20];
    unsigned int swapRuleCount;
    SwapRule* swapRules;
    char padEC[0x2C10 - 0xEC];
    __int128 names[0x300];
    Parts table[0x300][2];
} Monster_00401290;
void DELAY_DELETE_ARRAY(void* p);
#if 0 /* merge_units */
void Monster_FindTheTexture(Monster_00401290* s, __int128 key, manAttribs* a, short* pa, short* pb, unsigned int sex, char race);
#endif /* merge_units */




static inline __int128 kor_00401290(__int128 a, __int128 b) { asm { por b, a, b } return b; }
static inline __int128 kor2(__int128 a, __int128 b) { __int128 r; asm { por r, b, a } return r; }
static inline int kmeq_00401290(__int128 a, __int128 b, __int128 m) {
    __int128 y;
    long long x;
    asm {
        pand y, m, b
        pand x, m, a
        pceqw x, x, y
        ppach x, x, x
    }
    return x == -1;
}
static inline int kmeq2_00401290(__int128 a, __int128 b, __int128 m) {
    __int128 y;
    long long x;
    asm {
        pand x, m, a
        pand y, m, b
        pceqw x, x, y
        ppach x, x, x
    }
    return x == -1;
}
static inline __int128 kmerge_00401290(__int128 key, __int128 cmp, __int128 m) {
    __int128 c, r, n;
    asm { pnor n, m, m
 pand c, cmp, m
 pand r, key, n
 por r, r, c }
    return r;
}
void SwapPartDependencies__7MonsterFR3SKLR8ManParts11UiUi(Monster_00401290* self, SKL* skl, ManParts* parts, __int128 oldPart, __int128 newPart, unsigned int sex, unsigned int race)
{ extern void Monster_FindTheTexture(Monster_00401290* s, __int128 key, manAttribs* a, short* pa, short* pb, unsigned int sex, char race); /* merge_units */
    int i, j, k, found;
    if (!D_00493AB0) return;
    for (i = 0; i < parts->manAttribsCount; i++) {
        found = 0;
        for (j = 0; j < self->swapRuleCount; j++) {
            if (kmeq_00401290(oldPart, self->swapRules[j].m[0], self->swapRules[j].m[1])
                && kmeq2_00401290(newPart, self->swapRules[j].m[2], self->swapRules[j].m[3])
                && !keq(newPart, skl->attr[i].part)
                && kmeq_00401290(skl->attr[i].part, oldPart, self->swapRules[j].m[1])) {
                __int128 t = kand(newPart, self->swapRules[j].m[7]);
                __int128 x = kxor(self->swapRules[j].m[7], self->swapRules[j].m[5]);
                __int128 key = kor_00401290(kand(self->swapRules[j].m[5], skl->attr[i].part), t);
                for (k = 0; k < self->monsterPartCount; k++) {
                    if (kmeq_00401290(self->names[k], key, x)) {
                        if (!keq(skl->attr[i].part, self->names[k])) {
                            int m;
                            skl->attr[i].part = self->names[k];
                            for (m = 0; m < 2; m++) {
                                Parts* src = &self->table[k][m];
                                Parts* d = &parts->bodyParts[m][i];
                                d->a = src->a; d->b = src->b; d->c = src->c; d->d = src->d; d->e = src->e; d->f = src->f;
                                if (parts->bloodData[i]) {
                                    DELAY_DELETE_ARRAY(parts->bloodData[i]);
                                    parts->bloodData[i] = 0;
                                }
                            }
                            Monster_FindTheTexture(self, kmerge_00401290(skl->attr[i].part, skl->attr[i].tex, self->TYPE_MASK), &skl->attr[i], &parts->manTexID[i], &parts->manTexID2[i], sex, (char)race);
                        }
                        found = 1;
                        break;
                    }
                }
            }
            if (found) break;
        }
    }
}
static inline void merge_flush_func_00401290(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00401290 */

/* merge_units: begin func_00401570 */
#pragma push /* merge_units */
/* Monster_FindNextSamePart (00401570) - manUtils.cc; badSex=0 initialised before mask build steers mask temp to t0; (int) casts on top assignment defeat CSE */

typedef struct Monster_00401570 {
    __int128 blank;
    __int128 none;
    __int128 RACE_MASK;
    __int128 SEX_MASK;
    char pad40[0x30];
    __int128 TYPE_MASK;
    char pad80[0x40];
    unsigned int monsterPartCount;
    char padC4[0x20];
    unsigned int swapRuleCount;
    SwapRule* swapRules;
    char padEC[0x2C10 - 0xEC];
    __int128 names[0x300];
    Parts table[0x300][2];
} Monster_00401570;
#if 0 /* merge_units */
void Monster_FindTheTexture(Monster_00401570* s, __int128 key, manAttribs* a, short* pa, short* pb, unsigned int sex, char race);
#endif /* merge_units */




static inline __int128 kor_00401570(__int128 a, __int128 b) { asm { por b, a, b } return b; }
static inline int kmeq_00401570(__int128 a, __int128 b, __int128 m) {
    __int128 y;
    long long x;
    asm {
        pand y, m, b
        pand x, m, a
        pceqw x, x, y
        ppach x, x, x
    }
    return x == -1;
}
static inline int kmeq2_00401570(__int128 a, __int128 b, __int128 m) {
    __int128 y;
    long long x;
    asm {
        pand x, m, a
        pand y, m, b
        pceqw x, x, y
        ppach x, x, x
    }
    return x == -1;
}
static inline __int128 kmerge_00401570(__int128 key, __int128 cmp, __int128 m) {
    __int128 c, r, n;
    asm { pnor n, m, m
 pand c, cmp, m
 pand r, key, n
 por r, r, c }
    return r;
}
int Monster_FindNextSamePart(Monster_00401570* self, int direction, __int128 fullPartName, unsigned int partNumber, unsigned int bodyPart, unsigned int sex, unsigned int race, SKL* skl, ManParts* parts)
{ extern void Monster_FindTheTexture(Monster_00401570* s, __int128 key, manAttribs* a, short* pa, short* pb, unsigned int sex, char race); /* merge_units */
    __int128 badSex = 0;
    __int128 mask = kpair(0xFFFFFFFF0000LL, 0xFFFFFFFFFF00LL);
    partNumber += direction;
    fullPartName = kand(mask, fullPartName);
    if (sex == 1) badSex = 50;
    if (sex == 0) badSex = 49;
    for (; partNumber < self->monsterPartCount; partNumber += direction) {
        if (kmeq_00401570(self->names[partNumber], fullPartName, mask) && !kmeq2_00401570(self->names[partNumber], badSex, self->SEX_MASK)) {
            int m;
            skl->attr[(int)bodyPart].part = self->names[(int)partNumber];
            for (m = 0; m < 2; m++) {
                Parts* src = &self->table[partNumber][m];
                Parts* d = &parts->bodyParts[m][bodyPart];
                d->a = src->a; d->b = src->b; d->c = src->c; d->d = src->d; d->e = src->e; d->f = src->f;
                if (parts->bloodData[bodyPart]) {
                    DELAY_DELETE_ARRAY(parts->bloodData[bodyPart]);
                    parts->bloodData[bodyPart] = 0;
                }
            }
            Monster_FindTheTexture(self, kmerge_00401570(kmerge_00401570(self->names[partNumber], skl->attr[bodyPart].part, self->RACE_MASK), skl->attr[bodyPart].tex, self->TYPE_MASK), &skl->attr[bodyPart], &parts->manTexID[bodyPart], &parts->manTexID2[bodyPart], sex, (char)race);
            return partNumber;
        }
    }
    partNumber = 0;
    if (direction == -1) partNumber = self->monsterPartCount - 1;
    for (; partNumber < self->monsterPartCount; partNumber += direction) {
        if (kmeq_00401570(self->names[partNumber], fullPartName, mask) && !kmeq2_00401570(self->names[partNumber], badSex, self->SEX_MASK)) {
            int m;
            skl->attr[(int)bodyPart].part = self->names[(int)partNumber];
            for (m = 0; m < 2; m++) {
                Parts* src = &self->table[partNumber][m];
                Parts* d = &parts->bodyParts[m][bodyPart];
                d->a = src->a; d->b = src->b; d->c = src->c; d->d = src->d; d->e = src->e; d->f = src->f;
                if (parts->bloodData[bodyPart]) {
                    DELAY_DELETE_ARRAY(parts->bloodData[bodyPart]);
                    parts->bloodData[bodyPart] = 0;
                }
            }
            Monster_FindTheTexture(self, kmerge_00401570(kmerge_00401570(self->names[partNumber], skl->attr[bodyPart].part, self->RACE_MASK), skl->attr[bodyPart].tex, self->TYPE_MASK), &skl->attr[bodyPart], &parts->manTexID[bodyPart], &parts->manTexID2[bodyPart], sex, (char)race);
            return partNumber;
        }
    }
    return -1;
}
static inline void merge_flush_func_00401570(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00401570 */

/* merge_units: begin func_00401970 */
#pragma push /* merge_units */
/* Monster_FindNextPart (00401970) - manUtils.cc; sibling of FindNextSamePart (00401570) */

typedef struct Monster_00401970 {
    __int128 blank;
    __int128 none;
    __int128 RACE_MASK;
    __int128 SEX_MASK;
    char pad40[0x30];
    __int128 TYPE_MASK;
    char pad80[0x20];
    __int128 NAMEL_MASK;
    char padB0[0x10];
    unsigned int monsterPartCount;
    char padC4[0x20];
    unsigned int swapRuleCount;
    SwapRule* swapRules;
    char padEC[0x2C10 - 0xEC];
    __int128 names[0x300];
    Parts table[0x300][2];
} Monster_00401970;
#if 0 /* merge_units */
void Monster_FindTheTexture(Monster_00401970* s, __int128 key, manAttribs* a, short* pa, short* pb, unsigned int sex, char race);
#endif /* merge_units */




static inline __int128 kor_00401970(__int128 a, __int128 b) { asm { por b, a, b } return b; }
static inline int kmeq_00401970(__int128 a, __int128 b, __int128 m) {
    __int128 y;
    long long x;
    asm {
        pand y, m, b
        pand x, m, a
        pceqw x, x, y
        ppach x, x, x
    }
    return x == -1;
}
static inline int kmeq2_00401970(__int128 a, __int128 b, __int128 m) {
    __int128 y;
    long long x;
    asm {
        pand x, m, a
        pand y, m, b
        pceqw x, x, y
        ppach x, x, x
    }
    return x == -1;
}
static inline __int128 kmerge_00401970(__int128 key, __int128 cmp, __int128 m) {
    __int128 c, r, n;
    asm { pnor n, m, m
 pand c, cmp, m
 pand r, key, n
 por r, r, c }
    return r;
}
static inline __int128 kmergeB(__int128 key, __int128 cmp, __int128 m) {
    __int128 c, r, n;
    asm { pand c, cmp, m
 pnor n, m, m
 pand r, key, n
 por r, r, c }
    return r;
}
#if 0 /* merge_units */
void SwapPartDependencies__7MonsterFR3SKLR8ManParts11UiUi(Monster_00401970* self, SKL* skl, ManParts* parts, __int128 oldPart, __int128 newPart, unsigned int sex, unsigned int race);
#endif /* merge_units */




int Monster_FindNextPart(Monster_00401970* self, int direction, __int128 fullPartName, unsigned int partNumber, unsigned int bodyPart, unsigned int sex, unsigned int race, SKL* skl, ManParts* parts)
{ extern void Monster_FindTheTexture(Monster_00401970* s, __int128 key, manAttribs* a, short* pa, short* pb, unsigned int sex, char race); extern void SwapPartDependencies__7MonsterFR3SKLR8ManParts11UiUi(Monster_00401970* self, SKL* skl, ManParts* parts, __int128 oldPart, __int128 newPart, unsigned int sex, unsigned int race); /* merge_units */
    __int128 badSex = 0;
    __int128 search;
    partNumber += direction;
    search = kand(self->NAMEL_MASK, fullPartName);
    if (sex == 1) badSex = 50;
    if (sex == 0) badSex = 49;
    for (; partNumber < self->monsterPartCount; partNumber += direction) {
        if (kmeq_00401970(self->names[partNumber], search, self->NAMEL_MASK) && !kmeq2_00401970(self->names[partNumber], badSex, self->SEX_MASK)) {
            int m;
            skl->attr[(int)bodyPart].part = self->names[(int)partNumber];
            for (m = 0; m < 2; m++) {
                Parts* src = &self->table[partNumber][m];
                Parts* d = &parts->bodyParts[m][bodyPart];
                d->a = src->a; d->b = src->b; d->c = src->c; d->d = src->d; d->e = src->e; d->f = src->f;
                if (parts->bloodData[bodyPart]) {
                    DELAY_DELETE_ARRAY(parts->bloodData[bodyPart]);
                    parts->bloodData[bodyPart] = 0;
                }
            }
            {
                __int128 nameWithRace = self->names[partNumber];
                ((char*)&nameWithRace)[9] = race;
                nameWithRace = kmergeB(nameWithRace, skl->attr[bodyPart].tex, self->TYPE_MASK);
                Monster_FindTheTexture(self, nameWithRace, &skl->attr[bodyPart], &parts->manTexID[bodyPart], &parts->manTexID2[bodyPart], sex, (char)race);
            }
            if (!kmeq2_00401970(self->names[partNumber], self->none, self->TYPE_MASK))
                SwapPartDependencies__7MonsterFR3SKLR8ManParts11UiUi(self, skl, parts, fullPartName, self->names[partNumber], sex, race);
            return partNumber;
        }
    }    partNumber = 0;
    if (direction == -1) partNumber = self->monsterPartCount - 1;
    for (; partNumber < self->monsterPartCount; partNumber += direction) {
        if (kmeq_00401970(self->names[partNumber], search, self->NAMEL_MASK) && !kmeq2_00401970(self->names[partNumber], badSex, self->SEX_MASK)) {
            int m;
            skl->attr[(int)bodyPart].part = self->names[(int)partNumber];
            for (m = 0; m < 2; m++) {
                Parts* src = &self->table[partNumber][m];
                Parts* d = &parts->bodyParts[m][bodyPart];
                d->a = src->a; d->b = src->b; d->c = src->c; d->d = src->d; d->e = src->e; d->f = src->f;
                if (parts->bloodData[bodyPart]) {
                    DELAY_DELETE_ARRAY(parts->bloodData[bodyPart]);
                    parts->bloodData[bodyPart] = 0;
                }
            }
            {
                __int128 nameWithRace = self->names[partNumber];
                ((char*)&nameWithRace)[9] = race;
                nameWithRace = kmergeB(nameWithRace, skl->attr[bodyPart].tex, self->TYPE_MASK);
                Monster_FindTheTexture(self, nameWithRace, &skl->attr[bodyPart], &parts->manTexID[bodyPart], &parts->manTexID2[bodyPart], sex, (char)race);
            }
            if (!kmeq2_00401970(self->names[partNumber], self->none, self->TYPE_MASK))
                SwapPartDependencies__7MonsterFR3SKLR8ManParts11UiUi(self, skl, parts, fullPartName, self->names[partNumber], sex, race);
            return partNumber;
        }
    }    return -1;
}
static inline void merge_flush_func_00401970(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00401970 */

/* merge_units: begin func_00401DE0 */
#pragma push /* merge_units */
typedef struct KS00401DE0 { char pad0[0xCC]; unsigned int count; char pad1[0xBC10 - 0xD0]; __int128 keys[1]; } KS00401DE0;
static inline int ks00401DE0eq(__int128 a, __int128 b) {
    __int128 t;
    long long r;
    asm {
        pceqw t, a, b
        ppach r, t, t
    }
    return r == -1;
}
unsigned int FindTextureNumber__7MonsterF1(KS00401DE0* s, __int128 key) {
    unsigned int i;
    for (i = 0; i < s->count; i++) {
        if (ks00401DE0eq(key, s->keys[i]))
            return i;
    }
    return 0;
}
static inline void merge_flush_func_00401DE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00401DE0 */

/* merge_units: begin Monster_CountPartsAndTexByName */
#pragma push /* merge_units */
/* pand/pnor/por/pceqw/ppach/pcpyld are MMI instructions with no C spelling. */
typedef struct KS00401E40 {
    char pad0[0x30];
    __int128 m30;
    char pad40[0x10];
    __int128 m50;
    char pad60[0x60];
    unsigned int count;
    char padC4[0x2C10 - 0xC4];
    __int128 keys[1];
} KS00401E40;
extern char g_AgentPartCache[];
#if 0 /* merge_units */
int Monster_CountTexByName(KS00401E40* s, __int128 key, int* out, int mode, int a, int b);
#endif /* merge_units */
int Monster_CountTexByName(); /* merge_units */






static inline int ks00401E40eq(__int128 a, __int128 b) {
    __int128 t;
    long long r;
    asm {
        pceqw t, a, b
        ppach r, t, t
    }
    return r == -1;
}
static inline __int128 ks00401E40and(__int128 a, __int128 b) {
    __int128 r;
    asm { pand r, a, b }
    return r;
}
static inline __int128 ks00401E40or(__int128 a, __int128 b) {
    __int128 r;
    asm { por r, a, b }
    return r;
}
static inline __int128 ks00401E40not(__int128 a) {
    __int128 r;
    asm { pnor r, a, a }
    return r;
}
static inline __int128 ks00401E40from(__int128 v) {
    __int128 r;
    asm { pcpyld r, zero, v }
    return r;
}
static inline int ks00401E40meq(__int128 m, __int128 a, __int128 b) {
    return ks00401E40eq(ks00401E40and(m, a), ks00401E40and(m, b));
}
/* (sub & ~mask) | (k & mask), mask at g_AgentPartCache + 0x60; in-place pands give retail registers. */
static inline __int128 Splice(__int128 sub, __int128 k) { __int128 m = *(__int128*)(g_AgentPartCache + 0x60); __int128 nm = ks00401E40not(m); asm { pand m, k, m } asm { pand k, sub, nm } return ks00401E40or(k, m); }
int Monster_CountPartsAndTexByName(KS00401E40* s, __int128 key, __int128 sub, int* out, int mode, int a, int b)
{
    __int128 mask = s->m50;
    __int128 cmp;
    int n = 0;
    unsigned int i;
    if (mode == 1)
        cmp = ks00401E40from(50);
    if (mode == 0)
        cmp = ks00401E40from(49);
    for (i = 0; i < s->count; i++) {
        if (!ks00401E40meq(s->m30, s->keys[i], cmp)
            && ks00401E40meq(mask, s->keys[i], key)) {
            int r = -1;
            int got = Monster_CountTexByName(s, Splice(sub, s->keys[i]), &r, mode, a, b);
            if (ks00401E40eq(key, s->keys[i])) {
                *out = n;
                if (r != -1)
                    *out = n + r;
            }
            if (got)
                n += got;
            else
                n++;
        }
    }
    return n;
}
static inline void merge_flush_Monster_CountPartsAndTexByName(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end Monster_CountPartsAndTexByName */

/* merge_units: begin func_00401FF0 */
#pragma push /* merge_units */
/* Monster_CountTexByName: counts the colour keys of the part cache usable for a key: same lod digit
 * ('1'/'2' by mode), same masked pattern (m50, or m50|m70 with flag 4), optionally the
 * matching tone digit (flag 1), the same or 'LA' pattern under m60 (flag 2) and, with
 * flag 8, not repeating the previous accepted key; stores the index of an exact match. */

typedef struct KState_00401FF0 {
    __int128 m00;
    char pad10[0x10];
    __int128 m20;
    __int128 m30;
    __int128 m40;
    __int128 m50;
    __int128 m60;
    __int128 m70;
    char pad80[0x10];
    __int128 m90;
    char padA0[0x10];
    __int128 mB0;
    char padC0[0xC];
    unsigned int count;
    char padD0[0xE4 - 0xD0];
    unsigned int nE4;
    void* pE8;
    char padEC[0x1410 - 0xEC];
    KTex tex[0x2A00];
    __int128 keys[0x600];
} KState_00401FF0;
/* 128-bit key masking/compare: MMI pand/por/pceqw/ppach/pcpyld have no C equivalent */

static inline int kmeqB(__int128 b, __int128 a, __int128 m) {
    __int128 y;
    long long x;
    asm {
        pand y, m, b
        pand x, m, a
        pceqw x, x, y
        ppach x, x, x
    }
    return x == -1;
}
static inline int kmeqD(__int128 a, __int128 b, __int128 m) {
    __int128 y;
    long long x;
    asm {
        pand x, m, a
        pand y, m, b
        pceqw x, x, y
        ppach x, x, x
    }
    return x == -1;
}
int Monster_CountTexByName(KState_00401FF0* s, __int128 key, int* found, int mode, int flag, unsigned int flags)
{
    int cnt;
    __int128 K2;
    __int128 v;
    __int128 m50;
    __int128 prev;
    unsigned int i;
    cnt = 0;
    prev = key;
    m50 = s->m50;
    K2 = kpair(0x4C, 0x4C410000LL << 32);
    if (flags & 4)
        m50 = kor(s->m70, m50);
    if (mode == 1)
        v = kfrom(50);
    if (mode == 0)
        v = kfrom(49);
    for (i = 0; i < s->count; i++) {
        if (kmeqB(v, s->keys[i], s->m30))
            continue;
        if (!kmeq(m50, s->keys[i], key))
            continue;
        if ((flags & 1) && !flagok(s->keys[i], flag))
            continue;
        if ((flags & 2) && !kmeqB(key, s->keys[i], s->m60) && !kmeqD(s->keys[i], K2, s->m60))
            continue;
        if ((flags & 8) && cnt != 0 && kmeqB(prev, s->keys[i], s->m60))
            continue;
        prev = s->keys[i];
        if (keq(key, prev))
            *found = cnt;
        cnt++;
    }
    return cnt;
}
static inline void merge_flush_func_00401FF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00401FF0 */

/* merge_units: begin func_00402200 */
#pragma push /* merge_units */
typedef struct KS00402200 {
    char pad0[0x30];
    __int128 m30;
    char pad40[0x10];
    __int128 m50;
    char pad60[0x10];
    __int128 m70;
    char pad80[0x40];
    unsigned int count;
    char padC4[0x2C10 - 0xC4];
    __int128 keys[1];
} KS00402200;
static inline int ks00402200eq(__int128 a, __int128 b) {
    __int128 t;
    long long r;
    asm {
        pceqw t, a, b
        ppach r, t, t
    }
    return r == -1;
}
static inline __int128 ks00402200and(__int128 a, __int128 b) {
    __int128 r;
    asm { pand r, a, b }
    return r;
}
static inline __int128 ks00402200or(__int128 a, __int128 b) {
    __int128 r;
    asm { por r, a, b }
    return r;
}
static inline __int128 ks00402200from(__int128 v) {
    __int128 r;
    asm { pcpyld r, zero, v }
    return r;
}
static inline int ks00402200meq(__int128 m, __int128 a, __int128 b) {
    return ks00402200eq(ks00402200and(m, a), ks00402200and(m, b));
}
int Monster_CountPartsByName(KS00402200* s, __int128 key, int* out, int mode, __int128 cmp)
{
    __int128 mask = s->m50;
    unsigned int i;
    int n = 0;
    if (cmp)
        mask = ks00402200or(s->m70, mask);
    if (mode == 1)
        cmp = ks00402200from(50);
    if (mode == 0)
        cmp = ks00402200from(49);
    for (i = 0; i < s->count; i++) {
        if (!ks00402200meq(s->m30, s->keys[i], cmp)
            && ks00402200meq(mask, s->keys[i], key)) {
            if (ks00402200eq(key, s->keys[i]))
                *out = n;
            n++;
        }
    }
    return n;
}
static inline void merge_flush_func_00402200(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00402200 */

/* merge_units: begin func_004022E0 */
#pragma push /* merge_units */
typedef struct KP4022E0 { short a, b; } KP4022E0;
typedef struct KO4022E0 { char pad0[0x10]; __int128 val; } KO4022E0;
typedef struct KS4022E0 {
    __int128 m0;
    char pad10[0x10];
    __int128 m20;
    __int128 m30;
    char pad40[0x10];
    __int128 m50;
    char pad60[0x30];
    __int128 m90;
    char padA0[0x10];
    __int128 mB0;
    char padC0[0xC];
    unsigned int count;
    char padD0[0x1410 - 0xD0];
    KP4022E0 pairs[(0xBC10 - 0x1410) / 4];
    __int128 keys[1];
} KS4022E0;
extern char D_004BE760[];
static inline int ks4022E0eq(__int128 a, __int128 b) {
    __int128 t;
    long long r;
    asm {
        pceqw t, a, b
        ppach r, t, t
    }
    return r == -1;
}
static inline __int128 ks4022E0and(__int128 a, __int128 b) {
    __int128 r;
    asm { pand r, a, b }
    return r;
}
static inline __int128 ks4022E0xor(__int128 a, __int128 b) {
    __int128 r;
    asm { pxor r, a, b }
    return r;
}
static inline __int128 ks4022E0from(__int128 v) {
    __int128 r;
    asm { pcpyld r, zero, v }
    return r;
}
static inline int ks4022E0meq(__int128 m, __int128 a, __int128 b) {
    __int128 y = ks4022E0and(m, b);
    __int128 x = ks4022E0and(m, a);
    return ks4022E0eq(x, y);
}
static inline int ks4022E0meqB(__int128 b, __int128 a, __int128 m) {
    __int128 y = ks4022E0and(m, b);
    __int128 x = ks4022E0and(m, a);
    return ks4022E0eq(x, y);
}
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_004022E0 { extern "C" /* merge_units */
void Monster_FindTheTexture(KS4022E0* s, __int128 key, KO4022E0* out, short* pa, short* pb, int mode, char c)
{
    __int128 k2;
    __int128 mask1;
    __int128 mask2;
    __int128 k;
    __int128 cmp;
    unsigned int i;
    char* p;
    p = (char*)&key;
    mask1 = s->m90;
    k2 = 0;
    ((char*)&k2)[9] = c;
    mask2 = s->m50;
    k = ks4022E0and(mask1, key);
    if (p[4] == 'X') {
        mask1 = ks4022E0xor(s->mB0, mask1);
        mask2 = ks4022E0xor(s->mB0, mask2);
    }
    if (mode == 1)
        cmp = ks4022E0from(50);
    if (mode == 0)
        cmp = ks4022E0from(49);
    for (i = 0; i < s->count; i++) {
        if (ks4022E0eq(*(__int128*)&key, s->keys[i]) && ks4022E0meq(s->m20, s->keys[i], k2))
        {
            out->val = s->keys[i];
            *pa = s->pairs[i].a;
            *pb = s->pairs[i].b;
            return;
        }
    }
    for (i = 0; i < s->count; i++) {
        if (ks4022E0eq(*(__int128*)&key, s->keys[i]) && ks4022E0meqB(s->m0, s->keys[i], s->m20))
        {
            out->val = s->keys[i];
            *pa = s->pairs[i].a;
            *pb = s->pairs[i].b;
            return;
        }
    }
    for (i = 0; i < s->count; i++) {
        if (ks4022E0meq(mask1, s->keys[i], k) && !ks4022E0meq(s->m30, s->keys[i], cmp)
            && ks4022E0meq(s->m20, s->keys[i], k2))
        {
            out->val = s->keys[i];
            *pa = s->pairs[i].a;
            *pb = s->pairs[i].b;
            return;
        }
    }
    for (i = 0; i < s->count; i++) {
        if (ks4022E0meq(mask1, s->keys[i], k) && !ks4022E0meq(s->m30, s->keys[i], cmp)
            && ks4022E0meqB(s->m0, s->keys[i], s->m20))
        {
            out->val = s->keys[i];
            *pa = s->pairs[i].a;
            *pb = s->pairs[i].b;
            return;
        }
    }
    for (i = 0; i < s->count; i++) {
        if (ks4022E0meq(mask2, s->keys[i], k) && !ks4022E0meq(s->m30, s->keys[i], cmp)
            && ks4022E0meq(s->m20, s->keys[i], k2))
        {
            out->val = s->keys[i];
            *pa = s->pairs[i].a;
            *pb = s->pairs[i].b;
            return;
        }
    }
    for (i = 0; i < s->count; i++) {
        if (ks4022E0meq(mask2, s->keys[i], k) && !ks4022E0meq(s->m30, s->keys[i], cmp)
            && ks4022E0meqB(s->m0, s->keys[i], s->m20))
        {
            out->val = s->keys[i];
            *pa = s->pairs[i].a;
            *pb = s->pairs[i].b;
            return;
        }
    }
    Libc_Strncmp(p + 6, D_004BE760, 3);
    out->val = key;
    *pa = s->pairs[0].a;
    *pb = s->pairs[0].b;
}
} /* merge_units */
#pragma pop /* merge_units */
#define Monster_FindTheTexture mu_func_004022E0::Monster_FindTheTexture /* merge_units */
#undef Monster_FindTheTexture /* merge_units */
static inline void merge_flush_func_004022E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004022E0 */

/* merge_units: begin func_004027E0 */
#pragma push /* merge_units */
typedef struct KS004027E0 { char pad0[0xCC]; unsigned int count; char pad1[0xBC10 - 0xD0]; __int128 keys[1]; } KS004027E0;
static inline int ks004027E0eq(__int128 a, __int128 b) {
    __int128 t;
    long long r;
    asm {
        pceqw t, a, b
        ppach r, t, t
    }
    return r == -1;
}
unsigned int FindTex__7MonsterF1(KS004027E0* s, __int128 key) {
    unsigned int i;
    for (i = 0; i < s->count; i++) {
        if (ks004027E0eq(key, s->keys[i]))
            return i;
    }
    return -1;
}
static inline void merge_flush_func_004027E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004027E0 */

/* merge_units: begin func_00402840 */
#pragma push /* merge_units */
typedef struct SklFile_h5 {
    int unk0;
    char name[0x9C];
} SklFile_h5;
#if 0 /* merge_units */
extern signed char D_00493A60;
#endif /* merge_units */
extern char D_00493A60 []; /* merge_units */
#define D_00493A60 (*(signed char*)&D_00493A60) /* merge_units */

extern char D_0055D510[];
extern char D_0055D950[];
#if 0 /* merge_units */
extern void cFileMan_ctor_void(SklFile_h5* f);
#endif /* merge_units */
void* cFileMan_ctor_void(void* entry); /* merge_units */



#if 0 /* merge_units */
extern void cFileMan_EncodeFilename_charP_cFileIOP_bool(SklFile_h5* f, char* path, int a, int b);
#endif /* merge_units */
void cFileMan_EncodeFilename_charP_cFileIOP_bool(void*, void*, int, int); /* merge_units */

#if 0 /* merge_units */
extern int cFileMan_Open(SklFile_h5* f);
#endif /* merge_units */
int cFileMan_Open(void*); /* merge_units */



#if 0 /* merge_units */
extern int cFileMan_GetSize(SklFile_h5* f);
#endif /* merge_units */
int cFileMan_GetSize(void*); /* merge_units */



#if 0 /* merge_units */
extern void* cFileMan_Read_void(SklFile_h5* f);
#endif /* merge_units */
void* cFileMan_Read_void(void*); /* merge_units */

#if 0 /* merge_units */
extern void cFileMan_Close(SklFile_h5* f);
#endif /* merge_units */
void cFileMan_Close(void*); /* merge_units */



extern void* cFileMan_dtor(void* f, short flags);

extern int sprintf(char* buf, const char* fmt, ...);
extern void SKL_ConvertSKL(char* dst, void* text, int len);
void Monster_LoadMenSKLs(void* self, char* skelPath, char* animPath)
{ extern void cFileMan_ctor_void(SklFile_h5* f); extern void cFileMan_EncodeFilename_charP_cFileIOP_bool(SklFile_h5* f, char* path, int a, int b); extern int cFileMan_Open(SklFile_h5* f); extern int cFileMan_GetSize(SklFile_h5* f); extern void* cFileMan_Read_void(SklFile_h5* f); extern void cFileMan_Close(SklFile_h5* f); /* merge_units */
    D_00493A60 = 0;
    {
        SklFile_h5 f;
        cFileMan_ctor_void(&f);
        cFileMan_EncodeFilename_charP_cFileIOP_bool(&f, skelPath, 0, 0);
        if ((unsigned char)cFileMan_Open(&f)) {
            char msg[128];
            sprintf(msg, "Failed to open %s in LoadSKL\n", f.name);
            cFileMan_dtor(&f, -1);
        } else {
            int len = cFileMan_GetSize(&f);
            SKL_ConvertSKL(D_0055D510, cFileMan_Read_void(&f), len);
            cFileMan_Close(&f);
            cFileMan_dtor(&f, -1);
        }
    }
    {
        SklFile_h5 f;
        cFileMan_ctor_void(&f);
        cFileMan_EncodeFilename_charP_cFileIOP_bool(&f, animPath, 0, 0);
        if ((unsigned char)cFileMan_Open(&f)) {
            char msg[128];
            sprintf(msg, "Failed to open %s in LoadSKL\n", f.name);
            cFileMan_dtor(&f, -1);
        } else {
            int len = cFileMan_GetSize(&f);
            SKL_ConvertSKL(D_0055D950, cFileMan_Read_void(&f), len);
            cFileMan_Close(&f);
            cFileMan_dtor(&f, -1);
        }
    }
}
#undef D_00493A60 /* merge_units */
static inline void merge_flush_func_00402840(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00402840 */

/* merge_units: begin func_004029B0 */
#pragma push /* merge_units */
/* Monster_LoadLights (004029B0) - manUtils.cc */
#pragma cplusplus on
#include "alloc_guard.h"

/* lq/sq quadword copies and VU0 math have no C equivalent; the unused xx keeps retail's dead addius */
struct cVector {
    float x, y, z, w;
    cVector() {}
    cVector(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    cVector(const cVector& o) { const cVector* ps = &o; cVector* pd = this; __int128 q; asm volatile { lq q, 0(ps); sq q, 0(pd) } }
    cVector& operator=(const cVector& o) { void* xx = this; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); return *this; }
} __attribute__((aligned(16)));
struct cMatrix { float m[4][4];
    cMatrix() {}
    cMatrix(const cVector& a, const cVector& b, const cVector& c, const cVector& d);
    cMatrix& operator=(const cMatrix& o) { __int128 a, b; const cMatrix* p = &o; asm volatile { lq a, 0x0(p); lq b, 0x10(p); sq a, 0x0(this); lq a, 0x20(p); sq b, 0x10(this); lq b, 0x30(p); sq a, 0x20(this); sq b, 0x30(this) } return *this; }
} __attribute__((aligned(16)));
struct cFileMan { char b[0x9C]; };
struct Monster;

extern "C" {
extern char D_004BE790[];
extern char D_004BE7A0[];
extern char D_004BE7E8[];
extern char D_004BE7F0[];
#if 0 /* merge_units */
void cFileMan_ctor_charP_cFileIOP_bool(cFileMan* f, char* name, void* io, int b);
#endif /* merge_units */
void* cFileMan_ctor_charP_cFileIOP_bool(void* entry, const char* name, void* handle, int extra); /* merge_units */
namespace mu_func_004029B0 { extern "C" void cFileMan_ctor_charP_cFileIOP_bool(cFileMan* f, char* name, void* io, int b); } /* merge_units */
#define cFileMan_ctor_charP_cFileIOP_bool mu_func_004029B0::cFileMan_ctor_charP_cFileIOP_bool /* merge_units */



#if 0 /* merge_units */
int cFileMan_Open(cFileMan* f);
#endif /* merge_units */
namespace mu_func_004029B0 { extern "C" int cFileMan_Open(cFileMan* f); } /* merge_units */
#define cFileMan_Open mu_func_004029B0::cFileMan_Open /* merge_units */





#if 0 /* merge_units */
int cFileMan_GetSize(cFileMan* f);
#endif /* merge_units */
namespace mu_func_004029B0 { extern "C" int cFileMan_GetSize(cFileMan* f); } /* merge_units */
#define cFileMan_GetSize mu_func_004029B0::cFileMan_GetSize /* merge_units */





#if 0 /* merge_units */
void cFileMan_Read_charPP_int(cFileMan* f, char** p, int size);
#endif /* merge_units */
int cFileMan_Read_charPP_int(void*, char**, int); /* merge_units */
namespace mu_func_004029B0 { extern "C" void cFileMan_Read_charPP_int(cFileMan* f, char** p, int size); } /* merge_units */
#define cFileMan_Read_charPP_int mu_func_004029B0::cFileMan_Read_charPP_int /* merge_units */



#if 0 /* merge_units */
void cFileMan_Close(cFileMan* f);
#endif /* merge_units */
namespace mu_func_004029B0 { extern "C" void cFileMan_Close(cFileMan* f); } /* merge_units */
#define cFileMan_Close mu_func_004029B0::cFileMan_Close /* merge_units */





void* cFileMan_dtor(void* f, short del);



int Libc_Strncmp(const char* a, const char* b, int n);



int Libc_Sscanf(const char* s, const char* fmt, ...);
int cMemMan_Deallocate(int pool, void* p, char* file, int line);
void cMatrix_Set_cVectorR_cVectorR_cVectorR_cVectorR(cMatrix* m, cVector* a, cVector* b, cVector* c, cVector* d);
}

/* quadword clear loop (sq zero) */
static inline void QZero(void* d0, int n0) { int n = n0; void* d = d0;
    asm {
        .set noreorder
    lp:
        nop
        addi n, n, -1
        sq $zero, 0(d)
        bgtz n, lp
        addiu d, d, 0x10
        .set reorder
    }
}
static inline void Normalize(cVector* v) {
    asm {
        lqc2 vf1, 0x0(v)
        vmul.xyz vf2, vf1, vf1
        vmulax.w ACC, vf0, vf2x
        vmadday.w ACC, vf0, vf2y
        vmaddz.w vf3, vf0, vf2z
        vrsqrt Q, vf0w, vf3w
        vwaitq
        vmulq.xyz vf1, vf1, Q
        sqc2 vf1, 0x0(v)
    }
}

inline cMatrix::cMatrix(const cVector& a, const cVector& b, const cVector& c, const cVector& d) { cMatrix_Set_cVectorR_cVectorR_cVectorR_cVectorR(this, (cVector*)&a, (cVector*)&b, (cVector*)&c, (cVector*)&d); }
extern "C" void Monster_LoadLights(Monster* self, char* path, cMatrix* theLightColor, cMatrix* theLightMat) {
    cVector lightDir[4];
    cFileMan lightFile;
    int size;
    char* lightData;
    char* data;
    char* end;
    int lightsFound;
    cMatrix m;
    cVector c;
    int aFlag;
    int count;
    char name[256];
    char type[256];
    float intensity;
    int i;

    cFileMan_ctor_charP_cFileIOP_bool(&lightFile, path, 0, 0);
    if (!(unsigned char)cFileMan_Open(&lightFile)) {
        size = cFileMan_GetSize(&lightFile);
        lightData = 0;
        cFileMan_Read_charPP_int(&lightFile, &lightData, size);
        cFileMan_Close(&lightFile);
        data = lightData;
        lightsFound = 0;
        end = data + size;
        *end = '\n';
        QZero(theLightColor, 4);
        while (data < end) {
            if (Libc_Strncmp(data, D_004BE790, 5) == 0) {
                while (*data != '\r' && *data != '\n') data++;
                while (*data == '\r' || *data == '\n') data++;
                while (*data != '\r' && *data != '\n') data++;
                while (*data == '\r' || *data == '\n') data++;
                do {
                    count = Libc_Sscanf(data, D_004BE7A0, name, &aFlag, type,
                        &m.m[0][0], &m.m[0][1], &m.m[0][2],
                        &m.m[1][0], &m.m[1][1], &m.m[1][2],
                        &m.m[2][0], &m.m[2][1], &m.m[2][2],
                        &m.m[3][0], &m.m[3][1], &m.m[3][2],
                        &c.x, &c.y, &c.z, &intensity);
                    if (count == 19 && Libc_Strncmp(type, D_004BE7E8, 6) == 0 && lightsFound < 4) {
                        lightDir[lightsFound].x = m.m[2][0];
                        lightDir[lightsFound].y = m.m[2][1];
                        lightDir[lightsFound].z = m.m[2][2];
                        theLightColor->m[lightsFound][0] = 128.0f * (intensity * c.x);
                        theLightColor->m[lightsFound][1] = 128.0f * (intensity * c.y);
                        theLightColor->m[lightsFound][2] = 128.0f * (intensity * c.z);
                        lightsFound++;
                    }
                    while (*data != '\r' && *data != '\n') data++;
                    while (*data == '\r' || *data == '\n') data++;
                } while (count == 19);
                break;
            }
            while (*data != '\r' && *data != '\n') data++;
            while (*data == '\r' || *data == '\n') data++;
        }
        {
            char* p = lightData;
            AllocGuard g;
            cMemMan_Deallocate(0, p, D_004BE7F0, 2746);
        }
    } else {
        lightDir[0] = cVector(0.0f, 0.5f, -1.5f, 0.0f);
        lightDir[1] = cVector(1.5f, 0.5f, 0.5f, 0.0f);
        lightDir[2] = cVector(-1.5f, 0.5f, 0.5f, 0.0f);
        lightDir[3] = cVector(0.5f, 0.5f, 0.5f, 0.0f);
        *(cVector*)theLightColor->m[0] = cVector(0.2f, 0.2f, 0.2f, 0.0f);
        *(cVector*)theLightColor->m[1] = cVector(0.3f, 0.3f, 0.3f, 0.0f);
        *(cVector*)theLightColor->m[2] = cVector(0.9f, 0.9f, 0.9f, 0.0f);
        *(cVector*)theLightColor->m[3] = cVector(0.0f, 0.0f, 0.0f, 0.0f);
    }
    for (i = 0; i < 4; i++)
        { cVector* xx = &lightDir[i]; Normalize(&lightDir[i]); }
    *theLightMat = cMatrix(lightDir[0], lightDir[1], lightDir[2], lightDir[3]);
    cFileMan_dtor(&lightFile, -1);
}
#undef cFileMan_ctor_charP_cFileIOP_bool /* merge_units */
#undef cFileMan_Open /* merge_units */
#undef cFileMan_GetSize /* merge_units */
#undef cFileMan_Read_charPP_int /* merge_units */
#undef cFileMan_Close /* merge_units */
static inline void merge_flush_func_004029B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004029B0 */

/* merge_units: begin func_00403040 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef __int128 u_long128;
struct cArray { int cap; int count; char** data; unsigned char canExpand; };
struct Monster_00403040 {
    char pad0[0xC0];
    unsigned int monsterPartCount;
    unsigned int monsterHandFaceCount;
    unsigned int monsterCoreCount;
    unsigned int manTexCount;
    unsigned int texCoreCount;
    u_long128* savedPartNames;
    u_long128* savedTexNames;
    unsigned int savedPartCount;
    unsigned int savedTexCount;
    char pad1[0x2C10 - 0xE4];
    u_long128 monsterPartNames[(0xBC10 - 0x2C10) / 16];
    u_long128 texNames[1024];
};
extern "C" {
#if 0 /* merge_units */
extern u_long128 D_005716E0;
#endif /* merge_units */
extern char D_005716E0 []; /* merge_units */
#define D_005716E0 (*(u_long128*)&D_005716E0) /* merge_units */


void* cMemMan_Allocate(int pool, int size, char* file, int line);
char* strchr(const char* s, int c);
void strCpyPad(char* dst, int n, char* src);
}
static inline void QCopy(void* d0, void* s0, int n0) { void* d; int n; u_long128 t; void* s; n = n0; d = d0; s = s0;
    asm {
        .set noreorder
    lp:
        lq t, 0(s)
        addiu d, d, 0x10
        addi n, n, -1
        addiu s, s, 0x10
        bgtz n, lp
        sq t, -0x10(d)
        .set reorder
    }
}
static inline long long QEq(u_long128 a, u_long128 b) {
 u_long128 t;
 long long r;
 asm {
 pceqw t, a, b
 ppach r, t, t
 }
 return r;
}
#pragma opt_rotateloops off
#pragma opt_strength_reduction off
#pragma opt_common_subs on
extern "C" void Monster_HideLockedPartsTex(Monster_00403040* self, cArray* names) {
    u_long128 partName;
    unsigned int texNumber;
    unsigned int partNumber;
    int found;
    int count;
    char* dot;
    int i;
    count = names->count;
    if (self->savedPartNames == 0) {
        { u_long128* t; { int sz = self->monsterPartCount * 16; AllocGuard g; t = (u_long128*)cMemMan_Allocate(0, sz, D_004BE7F0, 0xA3C); } self->savedPartNames = t; }
        { u_long128* t; { int sz = self->manTexCount * 16; AllocGuard g; t = (u_long128*)cMemMan_Allocate(0, sz, D_004BE7F0, 0xA3D); } self->savedTexNames = t; }
        self->savedPartCount = self->monsterPartCount;
        self->savedTexCount = self->manTexCount;
        QCopy(self->savedPartNames, self->monsterPartNames, self->savedPartCount);
        QCopy(self->savedTexNames, self->texNames, self->savedTexCount);
    }
    for (i = 0; i < count; i++) {
        found = 0;
        dot = strchr(names->data[i], '.'); switch ((int)dot) { case 0: break; default: continue; }
        strCpyPad((char*)&partName, 15, names->data[(int)i]);
        for (partNumber = 0; partNumber < self->monsterPartCount; partNumber++) {
            /* address arithmetic written this way to get retail's idx+self addu order */
            dot = (char*)&self->monsterPartCount + partNumber*16 - 0xC0;
            if (QEq(partName, *(u_long128*)(dot + 0x2C10)) == -1) { found = 1; *(u_long128*)(dot + 0x2C10) = D_005716E0; }
        }
        if (!found) {
            for (texNumber = 0; texNumber < self->manTexCount; texNumber++) {
                dot = (char*)&self->monsterPartCount + texNumber*16 - 0xC0;
                if (QEq(partName, *(u_long128*)(dot + 0xBC10)) == -1) *(u_long128*)(dot + 0xBC10) = D_005716E0;
            }
        }
    }
}
#undef D_005716E0 /* merge_units */
static inline void merge_flush_func_00403040(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00403040 */

/* merge_units: begin func_00403310 */
#pragma push /* merge_units */
/* library prototypes shared by the blocks below (C linkage) */
#if 0 /* merge_units */
int cMemMan_Deallocate();
#endif /* merge_units */



#if 0 /* merge_units */
int sprintf(void *, const void *, ...);
#endif /* merge_units */




#pragma cplusplus on
#if 0 /* merge_units */
extern "C" char D_004BE7F0[];
#endif /* merge_units */
#define D_004BE7F0 (*(char (*)[])&D_004BE7F0) /* merge_units */



/* quad copy loop idiom as in src\main\cLightMan_RemoveLight.c (retail uses a hand-written addi) */
static inline void QMove(void* d, void* s, int n) {
    __int128 t;
    int nn = n; void* ss = s; void* dd = d;
    asm {
        .set noreorder
    lp:
        lq t, 0(ss)
        addiu dd, dd, 0x10
        addi nn, nn, -1
        addiu ss, ss, 0x10
        bgtz nn, lp
        sq t, -0x10(dd)
        .set reorder
    }}
struct Obj {
    char pad0[0xD4];
    void* bufA;
    void* bufB;
    int nA;
    int nB;
    char padE4[0x2C10 - 0xE4];
    char saveA[0xBC10 - 0x2C10];
    char saveB[0x10];
};
extern "C" void Monster_RestoreLockedPartsTex(Obj* o)
{
    void* s = o->bufA;
    if (s) {
        QMove(o->saveA, s, o->nA);
        QMove(o->saveB, o->bufB, o->nB);
        {
            void* p = o->bufA;
            AllocGuard g;
            cMemMan_Deallocate(0, p, D_004BE7F0, 0xA28);
        }
        {
            void* p = o->bufB;
            AllocGuard g;
            cMemMan_Deallocate(0, p, D_004BE7F0, 0xA29);
        }
        o->bufA = 0;
        o->bufB = 0;
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef D_004BE7F0 /* merge_units */
static inline void merge_flush_func_00403310(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00403310 */

/* merge_units: begin func_00403490 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "fileman_entry.h"
extern "C" {


extern char D_004BE800[];
void* cMemMan_Allocate(int, int, char*, int);

int cFileMan_Open(void*);
int cFileMan_GetSize(void*);
int cFileMan_Read_charPP_int(void*, char**, int);
void cFileMan_Close(void*);
int Libc_Sscanf(const char*, const char*, ...);
}
inline int AtEnd(char* a, char* b) { return a >= b; }
struct SortEnt { char name[16]; int a, b, c, d, e, f, g, h; };
struct App { char pad[0xEC]; int count; char pad2[0x11C10 - 0xF0]; SortEnt ents[1]; };
extern "C" void Monster_ReadSortTable(App* self, char* path) {
 if (self->count != 0) return;
 FileManEntry fe;
 char* buf;
 cFileMan_ctor_charP_cFileIOP_bool(&fe, path, 0, 0);
 int count = 0;
 if ((unsigned char)cFileMan_Open(&fe)) { cFileMan_dtor(&fe, -1); return; }
 int size = cFileMan_GetSize(&fe);
 int blocks = (size + 0x10) >> 4;
 char* p;
 {
  AllocGuard g;
  p = (char*)cMemMan_Allocate(0, blocks << 4, D_004BE7F0, 0x9E8);
 }
 buf = p;
 cFileMan_Read_charPP_int(&fe, &buf, size);
 cFileMan_Close(&fe);
 char* base = buf;
 char* dst = base;
 char* src = base;
 char* end = base + size;
 while (src < end) {
  int c = *src++;
  *dst++ = c;
  if (c == 0) dst--;
  if (c == '#') dst--;
  if (c == '$') dst--;
  if (c == '*') dst--;
  if (c == '\t') dst--;
  if (c == '\n') dst--;
  if (c == '/') {
   c = *src++;
   while (!AtEnd(src, end) && c != '\r') c = *src++;
  }
  if (c == '\r') {
   dst[-1] = 0;
   src++;
   int r = Libc_Sscanf(base, D_004BE800, self->ents[count].name, &self->ents[count].a, &self->ents[count].b, &self->ents[count].c, &self->ents[count].d, &self->ents[count].e, &self->ents[count].f, &self->ents[count].g, &self->ents[count].h);
   if (r == 9) { count++; }
   else if (r != -1) { *(__int128*)self->ents[count].name = 0; }
   dst = base;
  }
 }
 self->count = count;
 char* q = buf;
 {
  AllocGuard g;
  cMemMan_Deallocate(0, q, D_004BE7F0, 0xA1D);
 }
 cFileMan_dtor(&fe, -1);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00403490(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00403490 */

/* merge_units: begin func_004037F0 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef struct FileMan { char pad[0x9C]; } FileMan;
typedef struct Obj37F0 { char pad[0xE4]; int count; __int128* buf; } Obj37F0;
extern "C" {
extern unsigned char g_ProfileLockEnabled;
extern int g_ProfileLockDepth;
void Alloc_Lock(int id);
void EnableIntc(int id);


#if 0 /* merge_units */
extern void cFileMan_ctor_charP_cFileIOP_bool(FileMan* f, char* name, int a, int b);
#endif /* merge_units */
namespace mu_func_004037F0 { extern "C" void cFileMan_ctor_charP_cFileIOP_bool(FileMan* f, char* name, int a, int b); } /* merge_units */
#define cFileMan_ctor_charP_cFileIOP_bool mu_func_004037F0::cFileMan_ctor_charP_cFileIOP_bool /* merge_units */





#if 0 /* merge_units */
extern int cFileMan_Open(FileMan* f);
#endif /* merge_units */
namespace mu_func_004037F0 { extern "C" int cFileMan_Open(FileMan* f); } /* merge_units */
#define cFileMan_Open mu_func_004037F0::cFileMan_Open /* merge_units */





#if 0 /* merge_units */
extern int cFileMan_GetSize(FileMan* f);
#endif /* merge_units */
namespace mu_func_004037F0 { extern "C" int cFileMan_GetSize(FileMan* f); } /* merge_units */
#define cFileMan_GetSize mu_func_004037F0::cFileMan_GetSize /* merge_units */





extern void* cMemMan_Allocate(int pool, int size, char* file, int line);


#if 0 /* merge_units */
extern int cFileMan_Read_charPP_int(FileMan* f, __int128** out, int size);
#endif /* merge_units */
namespace mu_func_004037F0 { extern "C" int cFileMan_Read_charPP_int(FileMan* f, __int128** out, int size); } /* merge_units */
#define cFileMan_Read_charPP_int mu_func_004037F0::cFileMan_Read_charPP_int /* merge_units */





#if 0 /* merge_units */
extern void cFileMan_Close(FileMan* f);
#endif /* merge_units */
namespace mu_func_004037F0 { extern "C" void cFileMan_Close(FileMan* f); } /* merge_units */
#define cFileMan_Close mu_func_004037F0::cFileMan_Close /* merge_units */





extern void* cFileMan_dtor(void* f, short a);



void Monster_LoadSwapRules(Obj37F0* s, char* name);
}
static inline long long iszero(__int128 a) {
    __int128 t;
    long long r;
    asm {
        pceqw t, zero, a
        ppach r, t, t
    }
    return r;
}
void Monster_LoadSwapRules(Obj37F0* s, char* name)
{
    FileMan fm;
    int size;
    __int128* end;
    __int128* p;
    void* mem;
    cFileMan_ctor_charP_cFileIOP_bool(&fm, name, 0, 0);
    if (!(unsigned char)cFileMan_Open(&fm)) {
        size = cFileMan_GetSize(&fm);
        if (g_ProfileLockEnabled) Alloc_Lock(9);
        g_ProfileLockDepth++;
        mem = cMemMan_Allocate(0, size, D_004BE7F0, 0x9B5);
        if (g_ProfileLockEnabled) EnableIntc(9);
        g_ProfileLockDepth--;
        s->buf = (__int128*)mem;
        cFileMan_Read_charPP_int(&fm, &s->buf, size);
        cFileMan_Close(&fm);
        p = s->buf;
        if (p) {
            end = (__int128*)((char*)p + size);
            while (iszero(*p) != -1 && p < end) {
                s->count++;
                p += 8;
            }
        }
    }
    cFileMan_dtor(&fm, -1);
}
/* merge_units: generate this block's code under its own pragmas */
#undef cFileMan_ctor_charP_cFileIOP_bool /* merge_units */
#undef cFileMan_Open /* merge_units */
#undef cFileMan_GetSize /* merge_units */
#undef cFileMan_Read_charPP_int /* merge_units */
#undef cFileMan_Close /* merge_units */
static inline void merge_flush_func_004037F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004037F0 */

/* merge_units: begin func_00403940 */
#pragma push /* merge_units */
typedef struct P_403940 { short a; short b; } P_403940;
typedef struct S_403940 {
    char pad0[0xD0];
    unsigned int count;
    char padD4[0x810 - 0xD4];
    short t[(0x1410 - 0x810) / 2];
    P_403940 p[(0xBC10 - 0x1410) / 4];
    __int128 k[1];
} S_403940;
extern int g_TextureMgr;
#if 0 /* merge_units */
extern __int128 D_005716E0;
#endif /* merge_units */
#define D_005716E0 (*(__int128*)&D_005716E0) /* merge_units */



extern void cTexMan_RemoveTexture(int a, int b, int c);
void Monster_FreeTexture(S_403940* s, unsigned int i)
{
    if (s->t[i] != 0) {
        s->t[i]--;
        if (s->t[i] <= 0 && i >= s->count) {
            if (s->p[i].a != s->p[i].b)
                cTexMan_RemoveTexture(g_TextureMgr, s->p[i].b, 0);
            cTexMan_RemoveTexture(g_TextureMgr, s->p[i].a, 0);
            s->p[i].a = 0;
            s->p[i].b = 0;
            s->k[i] = D_005716E0;
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef D_005716E0 /* merge_units */
static inline void merge_flush_func_00403940(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00403940 */

/* merge_units: begin func_00403A20 */
#pragma push /* merge_units */
typedef struct A3Tex { short a; short b; } A3Tex;
typedef union A3Name { __int128 q; int w; } A3Name;
typedef struct A3State {
    char pad0[0x80];
    __int128 mask;
    char pad1[0xCC - 0x90];
    unsigned int count;
    int loaded;
    char pad2[0x810 - 0xD4];
    short ref[0x600];
    A3Tex tex[0x2A00];
    A3Name names[0x600];
} A3State;
extern __int128 D_0055DE00;
#if 0 /* merge_units */
extern __int128 g_AgentPartCache;
#endif /* merge_units */
extern char g_AgentPartCache []; /* merge_units */
#define g_AgentPartCache (*(__int128*)&g_AgentPartCache) /* merge_units */



extern int Libc_Strncmp(const char* a, const char* b, int n);

extern void cFileMan_EncodeFilename_charP_cFileManR(void* f, char* name, void* src);
extern short cTexMan_AddTextureTDX(int lib, void* f, void* key);
extern short cTexMan_UseMrYuckTexture(int lib);
static inline __int128 a3and(__int128 a, __int128 b) {
    __int128 t;
    asm { pand t, a, b }
    return t;
}
static inline int a3eq(__int128 a, __int128 b) {
    __int128 t;
    long long r;
    asm {
        pceqw t, a, b
        ppach r, t, t
    }
    return r == -1;
}
void Monster_FindAddTexture(A3State* st, __int128 key, void* f, short* outA, short* outB) {
    unsigned int i;
    unsigned int n;
    int j;
    char buf[80];
    __int128 o;
    __int128 m;
    __int128 k;
    {
        for (i = 0; i < st->count; i++) {
            if (a3eq(a3and(st->mask, st->names[i].q), a3and(st->mask, key))) {
                *outA = st->tex[i].a;
                *outB = st->tex[i].b;
                if (st->ref[i] != 0)
                    st->ref[i]++;
                return;
            }
        }
    }
    if (st->count < 0x600) {
        i = st->count;
        st->count++;
    } else {
        for (j = st->loaded; j < 0x600; j++) {
            if ((int)st->names[j].q == 0)
                break;
        }
    }
    m = D_0055DE00;
    k = key;
    o = g_AgentPartCache;
    if (a3eq(a3and(m, k), a3and(m, o)) && Libc_Strncmp((char*)&key, "_MAKE", 5) != 0) {
        st->tex[i].a = st->tex[0].b;
        st->tex[i].b = st->tex[0].b;
        *outA = st->tex[i].a;
        *outB = st->tex[i].b;
        st->names[i].q = key;
        st->ref[i] = 0;
        return;
    }
    st->names[i].q = key;
    sprintf(buf, "%s.TDX", (char*)&key);
    buf[14] = '0';
    cFileMan_EncodeFilename_charP_cFileManR(f, buf, f);
    st->tex[i].a = cTexMan_AddTextureTDX(g_TextureMgr, f, &key);
    buf[14] = '1';
    cFileMan_EncodeFilename_charP_cFileManR(f, buf, f);
    st->tex[i].b = cTexMan_AddTextureTDX(g_TextureMgr, f, &key);
    if (st->tex[i].a == -1)
        st->tex[i].a = cTexMan_UseMrYuckTexture(g_TextureMgr);
    if (st->tex[i].b == -1)
        st->tex[i].b = st->tex[i].a;
    *outA = st->tex[i].a;
    *outB = st->tex[i].b;
    st->ref[i] = 1;
}
/* merge_units: generate this block's code under its own pragmas */
#undef g_AgentPartCache /* merge_units */
static inline void merge_flush_func_00403A20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00403A20 */

/* merge_units: begin func_00403D20 */
#pragma push /* merge_units */
typedef union H2Name { __int128 q; char s[16]; struct { char stem[14]; char lod; char end; } f; } H2Name;
typedef struct H2Tex { short a; short b; } H2Tex;
typedef struct H2State {
    char pad0[0xCC];
    unsigned int count;
    unsigned int loaded;
    char pad1[0x1410 - 0xD4];
    H2Tex tex[0x2A00];
    H2Name names[1];
} H2State;
typedef struct H2Hog { char pad[0x148]; int* dir; } H2Hog;
typedef struct H2Reg { __int128 x[10]; } H2Reg;
#if 0 /* merge_units */
extern void cFileMan_ctor_void(H2Reg* r);
#endif /* merge_units */





extern void* cFileMan_dtor(void* r, short del);



#if 0 /* merge_units */
extern char* cHogFile_GetBlockName(H2Hog* h, int i);
#endif /* merge_units */
char* cHogFile_GetBlockName(void*, int); /* merge_units */

extern int cFileMan_EncodeFilename_charP_cHogFileR_bool(H2Reg* r, char* name, H2Hog* h, int opt);
extern void strCpyPad(char* dst, int n, char* src);
extern short cTexMan_AddTextureFromFile_R_cFileMan(int lib, __int128 name, H2Reg* r);
static inline int h2eq(__int128 a, __int128 b) {
    long long r;
    asm {
        pceqw a, a, b
        ppach r, a, a
    }
    return r == -1;
}
static inline unsigned int h2find(H2State* st, __int128 key) {
    unsigned int i;
    for (i = 0; i < st->count; i++) {
        if (h2eq(st->names[i].q, key))
            return i;
    }
    return i;
}
/* Registers a texture HOG and loads each member texture into the state's texture table. */
void Monster_LoadTexHog(H2State* st, H2Hog* hog) { extern void cFileMan_ctor_void(H2Reg* r); extern char* cHogFile_GetBlockName(H2Hog* h, int i); /* merge_units */
    H2Reg reg;
    int k;
    int total;
    cFileMan_ctor_void(&reg);
    cFileMan_EncodeFilename_charP_cHogFileR_bool(&reg, cHogFile_GetBlockName(hog, 0), hog, 0);
    total = hog->dir[1];
    for (k = 0; k < total; k++) {
        char* e = cHogFile_GetBlockName(hog, k);
        int lod = 0;
        __int128 key;
        unsigned int i;
        if (e[14] != '0')
            lod = 1;
        strCpyPad(st->names[st->count].s, 15, e);
        st->names[st->count].s[14] = '0';
        key = st->names[st->count].q;
        i = h2find(st, key);
        if (i == st->count) {
            st->tex[st->count].a = -1;
            st->tex[st->count].b = -1;
            st->count++;
        }
        if (lod == 0) {
            st->tex[i].a = cTexMan_AddTextureFromFile_R_cFileMan(g_TextureMgr, st->names[i].q, &reg);
            if (st->tex[i].a == -1)
                st->tex[i].a = cTexMan_UseMrYuckTexture(g_TextureMgr);
            if (st->tex[i].b == -1)
                st->tex[i].b = st->tex[i].a;
        } else {
            H2State* sb;
            short* pb;
            short* pa;
            H2Name* nm;
            nm = (H2Name*)((char*)st + i * 16 + 0xBC10);
            sb = (H2State*)((char*)st + i * 4);
            nm->f.lod = '1';
            pb = &sb->tex[0].b;
            *pb = cTexMan_AddTextureFromFile_R_cFileMan(g_TextureMgr, st->names[i].q, &reg);
            if (*pb == -1)
                *pb = cTexMan_UseMrYuckTexture(g_TextureMgr);
            pa = &sb->tex[0].a;
            if (*pa == -1)
                *pa = *pb;
            nm->f.lod = '0';
        }
    }
    st->loaded = st->count;
    cFileMan_dtor(&reg, -1);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00403D20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00403D20 */

/* merge_units: begin func_00403FC0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * manUtils.cc
 */


/* Empty stub. */
void Monster_MonsterPartMemory(void) {
}
static inline void merge_flush_func_00403FC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00403FC0 */

/* merge_units: begin func_00403FD0 */
#pragma push /* merge_units */
typedef struct KFD0Rec { int a; int b; int c; int pad[5]; } KFD0Rec;
typedef struct KFD0 { char pad0[0x80]; __int128 mask; char pad1[0xC0 - 0x90]; unsigned int count; char pad2[0x2C10 - 0xC4]; __int128 keys[0x301]; KFD0Rec recs[1]; } KFD0;
static inline __int128 kfd0and(__int128 a, __int128 b) {
    __int128 t;
    asm { pand t, a, b }
    return t;
}
static inline int kfd0eq(__int128 a, __int128 b) {
    __int128 t;
    long long r;
    asm {
        pceqw t, a, b
        ppach r, t, t
    }
    return r == -1;
}
unsigned int Monster_AddMonsterPart(KFD0* s, __int128 key) {
    unsigned int i;
    for (i = 0; i < s->count; i++) {
        if (kfd0eq(kfd0and(s->mask, s->keys[i]), kfd0and(s->mask, key)))
            return i;
    }
    s->keys[s->count] = key;
    s->recs[s->count].c = 0;
    s->count++;
    return s->count - 1;
}
static inline void merge_flush_func_00403FD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00403FD0 */

/* merge_units: begin func_00404060 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#pragma pop

/* library prototypes shared by the blocks below (C linkage) */
#if 0 /* merge_units */
int cMemMan_Deallocate();
#endif /* merge_units */

#if 0 /* merge_units */
int strcmp(const void *, const void *);
#endif /* merge_units */


#pragma cplusplus on
extern "C" {
typedef struct Rec_S {
    int p;
    unsigned short h;
    unsigned char b6;
    unsigned char b7;
    int f8;
    void* fC;
} Rec_S;
typedef struct Cache_S {
    char pad0[0xC0];
    unsigned int count;
    unsigned int fC4;
    unsigned int fC8;
    char padCC[0xD4 - 0xCC];
    void* bufD4;
    void* bufD8;
    char padDC[0x210 - 0xDC];
    short h210[1];
    char pad212[0x2C10 - 0x212];
    __int128 keys[0x300];
    Rec_S recs[1][2];
} Cache_S;
typedef struct Lst_S { int pad; int n; } Lst_S;
typedef struct Npc_S { char pad[0x148]; Lst_S* list; } Npc_S;
extern char D_004BE830[];
extern char D_004BE838[];
extern char D_004BE840[];
extern char D_004BE848[];
extern char g_MorphGripKeys[24][7];
#if 0 /* merge_units */
extern int D_005712F0[2];
#endif /* merge_units */
#define D_005712F0 (*(int (*)[2])&D_005712F0) /* merge_units */

#if 0 /* merge_units */
extern __int128* D_005712F8[2];
#endif /* merge_units */
#define D_005712F8 (*(__int128 * (*)[2])&D_005712F8) /* merge_units */

extern __int128* D_005714F0[2][2];
extern unsigned char D_00571500[2][2];
extern unsigned char D_00571510[2][2][24];
#if 0 /* merge_units */
int cHogFile_GetBlockSize(Npc_S* npc, int i);
#endif /* merge_units */
int cHogFile_GetBlockSize(void*, int); /* merge_units */
namespace mu_func_00404060 { extern "C" int cHogFile_GetBlockSize(Npc_S* npc, int i); } /* merge_units */
#define cHogFile_GetBlockSize mu_func_00404060::cHogFile_GetBlockSize /* merge_units */




#if 0 /* merge_units */
char* cHogFile_GetBlockName(Npc_S* npc, int i);
#endif /* merge_units */
namespace mu_func_00404060 { extern "C" char* cHogFile_GetBlockName(Npc_S* npc, int i); } /* merge_units */
#define cHogFile_GetBlockName mu_func_00404060::cHogFile_GetBlockName /* merge_units */




#if 0 /* merge_units */
__int128* cHogFile_GetBlock_int(Npc_S* npc, int i);
#endif /* merge_units */
void* cHogFile_GetBlock_int(void*, int); /* merge_units */
namespace mu_func_00404060 { extern "C" __int128* cHogFile_GetBlock_int(Npc_S* npc, int i); } /* merge_units */
#define cHogFile_GetBlock_int mu_func_00404060::cHogFile_GetBlock_int /* merge_units */

char* strrchr(const char* s, int c);
#if 0 /* merge_units */
unsigned int Monster_AddMonsterPart(Cache_S* c, __int128 key, int k);
#endif /* merge_units */
namespace mu_func_00404060 { extern "C" unsigned int Monster_AddMonsterPart(Cache_S* c, __int128 key, int k); } /* merge_units */
#define Monster_AddMonsterPart mu_func_00404060::Monster_AddMonsterPart /* merge_units */

#if 0 /* merge_units */
void Parts_SetManData(Rec_S* r, void* pkt, int a, long long slot, long long k, long long z);
#endif /* merge_units */
namespace mu_func_00404060 { extern "C" void Parts_SetManData(Rec_S* r, void* pkt, int a, long long slot, long long k, long long z); } /* merge_units */
#define Parts_SetManData mu_func_00404060::Parts_SetManData /* merge_units */





typedef union KU { __int128 q; char s[16]; } KU;

void Monster_LoadFaceHog(Cache_S* c, Npc_S* npc)
{
    unsigned int j;
    void* p;
    int n;
    int i;
    int a;
    char* name;
    __int128* pkt;
    char* ext;
    int lod;
    int slot;

    j = c->count;
    p = c->bufD4;
    if (p) {
        {
            AllocGuard g;
            cMemMan_Deallocate(0, p, D_004BE7F0, 0x7D1);
        }
        p = c->bufD8;
        {
            AllocGuard g;
            cMemMan_Deallocate(0, p, D_004BE7F0, 0x7D2);
        }
        c->bufD4 = 0;
        c->bufD8 = 0;
    }
    n = npc->list->n;
    for (i = 0; i < n; i++) {
        KU key;
        KU k2;
        char* ks = key.s;
        a = cHogFile_GetBlockSize(npc, i);
        if (!a) continue;
        name = cHogFile_GetBlockName(npc, i);
        pkt = cHogFile_GetBlock_int(npc, i);
        strCpyPad(ks, 15, name);
        ext = strrchr(name, '.');
        if (!ext) ext = name;
        if (strcmp(ext, D_004BE830) == 0 || strcmp(ext, D_004BE838) == 0) {
            k2.q = key.q;
            lod = *(k2.s + 14) - '0';
            if (lod >= 2 || lod < 0) lod = 0;
            slot = Monster_AddMonsterPart(c, key.q, lod);
        }
        if (strcmp(ext, D_004BE830) == 0) {
            long long z;
            if (lod == 0) {
                char ch = ks[5];
                if (ch == '1') z = 2;
                else if (ch == '2') z = 1;
                else z = 3;
            } else {
                z = 0;
            }
            Parts_SetManData(&c->recs[slot][lod], pkt, a, slot, lod, z);
            c->h210[slot] = 0;
        } else if (strcmp(ext, D_004BE838) == 0) {
            c->recs[slot][lod].fC = pkt;
        } else if (strcmp(ext, D_004BE840) == 0) {
            char ch = *ks;
            int idx = 1;
            if (ch == '1' || ch == '2') {
                int x = (ch - '0') & 1;
                int y = (ks[5] - '0') & 1;
                __int128* q;
                unsigned char cnt;
                int k;
                __int128* e;
                int m;
                unsigned char* out;
                char* nm;
                D_005714F0[x][y] = pkt;
                q = pkt;
                if (*(__int128*)pkt) {
                    do {
                        q++;
                        D_00571500[x][y]++;
                    } while (*q);
                }
                cnt = D_00571500[x][y];
                k = 0;
                out = D_00571510[x][y];
                nm = g_MorphGripKeys[0];
                for (; k < 24; k++) {
                    *out = 0;
                    e = pkt;
                    for (m = 0; m < cnt; m++) {
                        if (strcmp(nm, (char*)e) == 0) {
                            *out = m;
                            break;
                        }
                        e++;
                    }
                    out++;
                    nm += 7;
                }
            } else {
                __int128* q;
                if (strcmp(ks, D_004BE848) == 0) idx = 0;
                D_005712F8[idx] = pkt;
                q = D_005712F8[idx];
                D_005712F0[idx] = 0;
                while (*q) {
                    q++;
                    D_005712F0[idx]++;
                }
            }
        }
    }
    c->fC4 = c->count;
    c->fC8 = c->count;
    for (; j < c->count; j++) {
        if (c->recs[j][1].f8 == 0) {
            c->recs[j][1].p = c->recs[j][0].p;
            c->recs[j][1].h = c->recs[j][0].h;
            c->recs[j][1].b6 = c->recs[j][0].b6;
            c->recs[j][1].b7 = c->recs[j][0].b7;
            c->recs[j][1].f8 = c->recs[j][0].f8;
            c->recs[j][1].fC = c->recs[j][0].fC;
        }
        if (c->recs[j][0].f8 == 0) {
            c->recs[j][0].p = c->recs[j][1].p;
            c->recs[j][0].h = c->recs[j][1].h;
            c->recs[j][0].b6 = c->recs[j][1].b6;
            c->recs[j][0].b7 = c->recs[j][1].b7;
            c->recs[j][0].f8 = c->recs[j][1].f8;
            c->recs[j][0].fC = c->recs[j][1].fC;
        }
    }
}

}
/* merge_units: generate this block's code under its own pragmas */
#undef D_005712F0 /* merge_units */
#undef D_005712F8 /* merge_units */
#undef cHogFile_GetBlockSize /* merge_units */
#undef cHogFile_GetBlockName /* merge_units */
#undef cHogFile_GetBlock_int /* merge_units */
#undef Monster_AddMonsterPart /* merge_units */
#undef Parts_SetManData /* merge_units */
static inline void merge_flush_func_00404060(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00404060 */

/* merge_units: begin func_00404690 */
#pragma push /* merge_units */
typedef struct K690 { char pad0[0xC0]; unsigned int count; char pad1[0x2C10 - 0xC4]; __int128 keys[1]; } K690;
static inline int k690eq(__int128 a, __int128 b) {
    __int128 t;
    long long r;
    asm {
        pceqw t, a, b
        ppach r, t, t
    }
    return r == -1;
}
unsigned int FindPartNumber__7MonsterF1(K690* s, __int128 key) {
    unsigned int i;
    for (i = 0; i < s->count; i++) {
        if (k690eq(key, s->keys[i]))
            return i;
    }
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00404690(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00404690 */

/* merge_units: begin func_004046F0 */
#pragma push /* merge_units */
typedef struct K6F0 { char pad0[0x80]; __int128 mask; char pad1[0xC0 - 0x90]; unsigned int count; char pad2[0x2C10 - 0xC4]; __int128 keys[1]; } K6F0;
static inline __int128 k6f0and(__int128 a, __int128 b) {
    __int128 t;
    asm { pand t, a, b }
    return t;
}
static inline int k6f0eq(__int128 a, __int128 b) {
    __int128 t;
    long long r;
    asm {
        pceqw t, a, b
        ppach r, t, t
    }
    return r == -1;
}
unsigned int FindPart__7MonsterF1(K6F0* s, __int128 key) {
    unsigned int i;
    for (i = 0; i < s->count; i++) {
        if (k6f0eq(k6f0and(s->mask, s->keys[i]), k6f0and(s->mask, key)))
            return i;
    }
    return -1;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_004046F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004046F0 */

/* merge_units: begin func_00404750 */
#pragma push /* merge_units */
/* Monster_LoadAPart: reference an agent part mesh in the cache, or claim a slot for it and queue
 * its two LOD files (<key><lod suffix>) for streaming. Missing LOD 1 reuses the LOD 0 record.
 * Layout as in Monster_LoadParts (Monster_LoadParts.c) and FindPart__7MonsterF1. */
typedef struct Rec_4750 {
    int p;
    unsigned short h;
    unsigned char b6;
    unsigned char b7;
    int f8;
    int fC;
} Rec_4750;
typedef struct Cache_4750 {
    char pad0[0x80];
    __int128 mask;
    char pad90[0xC0 - 0x90];
    unsigned int count;
    int padC4;
    int fC8;
    char padCC[0x210 - 0xCC];
    short h210[0x300];
    char pad810[0x2C10 - 0x810];
    __int128 keys[0x300];
    Rec_4750 recs[1][2];
} Cache_4750;
typedef struct Hog_4750 { char pad0[0x98]; int x98; } Hog_4750;
typedef union Key_4750 { __int128 q; char s[16]; } Key_4750;
#if 0 /* merge_units */
extern __int128 g_AgentPartCache;
#endif /* merge_units */
#define g_AgentPartCache (*(__int128*)&g_AgentPartCache) /* merge_units */

extern __int128 D_00493A70[2];
extern Key_4750 D_00493AE0;
extern char D_004BE850[];
int sprintf(char* d, const char* f, ...);
#if 0 /* merge_units */
void cFileMan_EncodeFilename_charP_cHogFileR_bool(Hog_4750* h, char* name, int a, int b);
#endif /* merge_units */

#if 0 /* merge_units */
int cFileMan_Open(Hog_4750* h);
#endif /* merge_units */




#if 0 /* merge_units */
int cFileMan_GetSize(Hog_4750* h);
#endif /* merge_units */




int GetFileStreamMan(void);
void cFileStreamMan_StreamRequest(int q, Hog_4750* h, void* cb, Rec_4750* r, int a, int b, int c);
#if 0 /* merge_units */
void Parts_PartStreamReturn(void);
#endif /* merge_units */


/* 128-bit key helpers (MMI pand/por/pceqw), as in FindPart__7MonsterF1 */
static inline __int128 k4750and(__int128 a, __int128 b) {
    __int128 t;
    asm { pand t, a, b }
    return t;
}
static inline __int128 k4750or(__int128 a, __int128 b) {
    __int128 t;
    asm { por t, a, b }
    return t;
}
static inline int k4750eq(__int128 a, __int128 b) {
    __int128 t;
    long long r;
    asm {
        pceqw t, a, b
        ppach r, t, t
    }
    return r == -1;
}
static inline long KEq_4750(__int128 b, __int128 a, __int128 m)
{
    __int128 t, r;
    asm {
        pand t, m, b
        pand r, m, a
        pceqw r, r, t
        ppach r, r, r
    }
    return r;
}
/* pand with the operands in the other order (retail's register order for the LOD key mask) */
static inline __int128 k4750andr(__int128 a, __int128 b) {
    __int128 t;
    asm { pand t, b, a }
    return t;
}
static inline void Clear_4750(Rec_4750* r) {
    r->p = 0;
    r->h = 0;
    r->b6 = 0;
    r->b7 = 0;
    r->f8 = 0;
    r->fC = 0;
}

void Monster_LoadAPart(Cache_4750* c, __int128 key, Hog_4750* hog)
{ extern void cFileMan_EncodeFilename_charP_cHogFileR_bool(Hog_4750* h, char* name, int a, int b); extern int cFileMan_Open(Hog_4750* h); extern int cFileMan_GetSize(Hog_4750* h); extern void Parts_PartStreamReturn(void); /* merge_units */
    char buf[32];
    char t[16];
    unsigned int i;
    int slot;
    int queued;
    int lod;
    i = 0;
    slot = 0;
    queued = 0;
    for (i = 0; i < c->count; i++) {
        if (k4750eq(k4750and(c->mask, c->keys[i]), k4750and(c->mask, key))) {
            c->h210[i]++;
            return;
        }
    }
    if (c->count < 0x300) {
        slot = c->count;
        c->count++;
    } else {
        int j;
        /* free-slot scan whose result is never used (kept: retail has the loop) */
        for (j = c->fC8; j < 0x300; j++) {
            if ((int)c->keys[j] == 0) break;
        }
    }
    /* the blank part key needs no mesh */
    if (KEq_4750(g_AgentPartCache, key, D_0055DE00) == -1) {
        Clear_4750(&c->recs[slot][0]);
        Clear_4750(&c->recs[slot][1]);
        return;
    }
    for (lod = 0; lod < 2; lod++) {
        key = k4750andr(key, c->mask);
        key = k4750or(D_00493A70[lod], key);
        sprintf(buf, D_004BE850, &key);
        cFileMan_EncodeFilename_charP_cHogFileR_bool(hog, buf, hog->x98, 1);
        if (!(unsigned char)cFileMan_Open(hog)) {
            int size;
            c->keys[slot] = key;
            size = cFileMan_GetSize(hog);
            c->recs[slot][lod].p = 0;
            c->recs[slot][lod].h = slot;
            c->recs[slot][lod].b6 = lod;
            c->recs[slot][lod].b7 = 0;
            c->recs[slot][lod].f8 = 0;
            c->recs[slot][lod].fC = size;
            cFileStreamMan_StreamRequest(GetFileStreamMan(), hog, (void*)Parts_PartStreamReturn, &c->recs[slot][lod], 0, 1, 1);
            queued++;
        } else {
            c->keys[slot] = key;
            if (lod == 0) {
                Clear_4750(&c->recs[slot][lod]);
                break;
            }
            if (c->recs[slot][lod - 1].p) {
                c->recs[slot][lod].p = c->recs[slot][lod - 1].p;
                c->recs[slot][lod].h = c->recs[slot][lod - 1].h;
                c->recs[slot][lod].b6 = c->recs[slot][lod - 1].b6;
                c->recs[slot][lod].b7 = c->recs[slot][lod - 1].b7;
                c->recs[slot][lod].f8 = c->recs[slot][lod - 1].f8;
                c->recs[slot][lod].fC = c->recs[slot][lod - 1].fC;
            } else {
                c->recs[slot][lod].p = 0;
                c->recs[slot][lod].h = 0;
                c->recs[slot][lod].b6 = 0;
                c->recs[slot][lod].b7 = 0;
                c->recs[slot][lod].f8 = 0;
                c->recs[slot][lod].fC = 0;
            }
        }
        if (lod == 0) c->h210[slot] = 1;
    }
    /* dead copy of the "_MAKE_BLA_NONE" key into a local; retail keeps the store */
    if (!queued) *(Key_4750*)t = D_00493AE0;
}
#undef g_AgentPartCache /* merge_units */
static inline void merge_flush_func_00404750(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00404750 */

/* merge_units: begin func_00404AA0 */
#pragma push /* merge_units */
typedef struct Rec_404AA0 {
    int p;
    unsigned short h;
    unsigned char b6;
    unsigned char b7;
    int f8;
    int fC;
} Rec_404AA0;
typedef struct Cache_404AA0 {
    char pad0[0x10];
    __int128 m10;
    char pad20[0x60 - 0x20];
    __int128 mask;
    char pad70[0xC0 - 0x70];
    unsigned int count;
    int pad0C4;
    unsigned int fC8;
    char pad0CC[0x210 - 0xCC];
    short h210[1];
    char pad212[0x2C10 - 0x212];
    __int128 keys[0x300];
    Rec_404AA0 recs[1][2];
} Cache_404AA0;
typedef struct Lst_404AA0 { int pad; int n; } Lst_404AA0;
typedef struct Npc_404AA0 { char pad[0x148]; Lst_404AA0* list; } Npc_404AA0;
typedef struct Reg_404AA0 {
    int n;
    char keys[24][16];
    void* vals[1];
} Reg_404AA0;
#if 0 /* merge_units */
extern Reg_404AA0 D_00571300;
#endif /* merge_units */
extern char D_00571300 []; /* merge_units */
#define D_00571300 (*(Reg_404AA0*)&D_00571300) /* merge_units */


extern char D_004BE858[];
#if 0 /* merge_units */
int cHogFile_GetBlockSize(Npc_404AA0* npc, int i);
#endif /* merge_units */






#if 0 /* merge_units */
char* cHogFile_GetBlockName(Npc_404AA0* npc, int i);
#endif /* merge_units */






#if 0 /* merge_units */
void* cHogFile_GetBlock_int(Npc_404AA0* npc, int i);
#endif /* merge_units */






int strcmp(const char* a, const char* b);





#if 0 /* merge_units */
unsigned int Monster_AddMonsterPart(Cache_404AA0* c, __int128 key, int k);
#endif /* merge_units */






#if 0 /* merge_units */
void Parts_SetManData(Rec_404AA0* r, void* pkt, int a, long long slot, long long k, long long z);
#endif /* merge_units */







static inline __int128 k4AA0and(__int128 a, __int128 b) {
    __int128 t;
    asm { pand t, a, b }
    return t;
}
static inline int k4AA0eq(__int128 a, __int128 b) {
    __int128 t;
    long long r;
    asm {
        pceqw t, a, b
        ppach r, t, t
    }
    return r == -1;
}

static inline int k4AA0eq2(__int128 b, __int128 a) {
    __int128 t;
    long long r;
    asm {
        pceqw t, a, b
        ppach r, t, t
    }
    return r == -1;
}

void Monster_LoadParts(Cache_404AA0* c, Npc_404AA0* npc)
{ extern int cHogFile_GetBlockSize(Npc_404AA0* npc, int i); extern char* cHogFile_GetBlockName(Npc_404AA0* npc, int i); extern void* cHogFile_GetBlock_int(Npc_404AA0* npc, int i); extern unsigned int Monster_AddMonsterPart(Cache_404AA0* c, __int128 key, int k); extern void Parts_SetManData(Rec_404AA0* r, void* pkt, int a, long long slot, long long k, long long z); /* merge_units */
    char* name;
    unsigned int j;
    int slot;
    int a;
    int n;
    char* ext;
    int i;
    int lod;
    j = c->count;
    n = npc->list->n;
    for (i = 0; i < n; i++) {
        union { __int128 q; char s[16]; } key;
        a = cHogFile_GetBlockSize(npc, i);
        name = cHogFile_GetBlockName(npc, i);
        strCpyPad(key.s, 15, name);
        ext = strrchr(name, '.');
        if (!ext) ext = name;
        if (strcmp(ext, D_004BE830) == 0) {
            union { __int128 q; char s[16]; } k2;
            __int128 o;
            __int128 m;
            k2.q = key.q;
            lod = *(k2.s + 14) - '0';
            if (lod >= 2 || lod < 0) lod = 0;
            slot = Monster_AddMonsterPart(c, key.q, lod);
            Parts_SetManData(&c->recs[slot][lod], cHogFile_GetBlock_int(npc, i), a, slot, lod, 0);
            c->h210[slot] = 0;
            m = c->mask;
            o = c->m10;
            if (k4AA0eq(k4AA0and(m, c->keys[slot]), k4AA0and(m, o))) {
                c->recs[slot][lod].h = 0;
                c->recs[slot][lod].b7 = 0;
            }
        } else if (strcmp(ext, D_004BE858) == 0 && a) {
            D_00571300.vals[D_00571300.n] = cHogFile_GetBlock_int(npc, i);
            strCpyPad(D_00571300.keys[D_00571300.n], 15, name);
            D_00571300.n++;
        }
    }
    for (; j < c->count; j++) {
        if (c->recs[j][1].f8 == 0) {
            c->recs[j][1].p = c->recs[j][0].p;
            c->recs[j][1].h = c->recs[j][0].h;
            c->recs[j][1].b6 = c->recs[j][0].b6;
            c->recs[j][1].b7 = c->recs[j][0].b7;
            c->recs[j][1].f8 = c->recs[j][0].f8;
            c->recs[j][1].fC = c->recs[j][0].fC;
        }
        if (c->recs[j][0].f8 == 0) {
            c->recs[j][0].p = c->recs[j][1].p;
            c->recs[j][0].h = c->recs[j][1].h;
            c->recs[j][0].b6 = c->recs[j][1].b6;
            c->recs[j][0].b7 = c->recs[j][1].b7;
            c->recs[j][0].f8 = c->recs[j][1].f8;
            c->recs[j][0].fC = c->recs[j][1].fC;
        }
    }
    c->fC8 = c->count;
}
#undef D_00571300 /* merge_units */
static inline void merge_flush_func_00404AA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00404AA0 */

/* merge_units: begin func_00404D90 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Monster_FreePart: drop one reference to cached part i; on the last release of a part above the
 * static range, release its two loaded streams ("<name><suffix>1", "<name><suffix>0"), clear their
 * slots and the part's key. */

struct Res { char c[0xA0]; };
struct Slot { int a; int b; int stream; int d; };
struct Cache {
    char pad0[0xC8];
    unsigned int nStatic;
    char padCC[0x210 - 0xCC];
    short refs[0x1500];
    __int128 names[0x300];
    Slot slots[0x100][2];
};

extern "C" {
#if 0 /* merge_units */
extern __int128 D_005716E0;
#endif /* merge_units */
#define D_005716E0 (*(__int128*)&D_005716E0) /* merge_units */

#if 0 /* merge_units */
void cFileMan_ctor_void(Res* r);
#endif /* merge_units */
namespace mu_func_00404D90 { extern "C" void cFileMan_ctor_void(Res* r); } /* merge_units */
#define cFileMan_ctor_void mu_func_00404D90::cFileMan_ctor_void /* merge_units */




#if 0 /* merge_units */
void Libc_Strcpy(char* d, const char* s);
#endif /* merge_units */
char* Libc_Strcpy(void* dst, const void* src); /* merge_units */
namespace mu_func_00404D90 { extern "C" void Libc_Strcpy(char* d, const char* s); } /* merge_units */
#define Libc_Strcpy mu_func_00404D90::Libc_Strcpy /* merge_units */




void Libc_Strcat(char* d, const char* s);
#if 0 /* merge_units */
void cFileMan_EncodeFilename_charP_cFileIOP_bool(Res* r, char* name, int a, int b);
#endif /* merge_units */
namespace mu_func_00404D90 { extern "C" void cFileMan_EncodeFilename_charP_cFileIOP_bool(Res* r, char* name, int a, int b); } /* merge_units */
#define cFileMan_EncodeFilename_charP_cFileIOP_bool mu_func_00404D90::cFileMan_EncodeFilename_charP_cFileIOP_bool /* merge_units */




#if 0 /* merge_units */
void* GetFileStreamMan(void);
#endif /* merge_units */
namespace mu_func_00404D90 { extern "C" void* GetFileStreamMan(void); } /* merge_units */
#define GetFileStreamMan mu_func_00404D90::GetFileStreamMan /* merge_units */





#if 0 /* merge_units */
void cFileStreamMan_StreamRequestFlush_cFileManR_eStreamMode(void* l, Res* r, int f);
#endif /* merge_units */
void cFileStreamMan_StreamRequestFlush_cFileManR_eStreamMode(void*, void*, int); /* merge_units */
namespace mu_func_00404D90 { extern "C" void cFileStreamMan_StreamRequestFlush_cFileManR_eStreamMode(void* l, Res* r, int f); } /* merge_units */
#define cFileStreamMan_StreamRequestFlush_cFileManR_eStreamMode mu_func_00404D90::cFileStreamMan_StreamRequestFlush_cFileManR_eStreamMode /* merge_units */




void* cFileMan_dtor(void* r, short flags);


void Monster_FreePart(Cache* c, unsigned int i);
}

/* quad/byte clear loop with addi counters and hand-placed nops (retail shape); no C equivalent */
static inline void MemClear(void* d0, int n0)
{
    int n = n0;
    void* dst = d0;
    asm volatile {
        .set noreorder
        blez n, done
        nop
        andi $a0, dst, 0xF
        andi $v1, n, 0xF
        or $a0, $a0, $v1
        nop
        bgtz $a0, bytes
        srl $v1, n, 4
        nop
        blez $v1, bytes
        nop
        nop
    quads:
        addi $v1, $v1, -1
        sq $zero, 0(dst)
        bgtz $v1, quads
        addiu dst, dst, 0x10
        b done
        nop
    bytes:
        addi n, n, -1
        sb $zero, 0(dst)
        bgtz n, bytes
        addiu dst, dst, 1
    done:
        .set reorder
    }
}


void Monster_FreePart(Cache* c, unsigned int i)
{
    c->refs[i]--;
    if (i < c->nStatic) return;
    if (c->refs[i]) return;
    {
        Res r;
        char name[0x20];
        int k;
        cFileMan_ctor_void(&r);
        Libc_Strcpy(name, (char*)&c->names[i]);
        Libc_Strcat(name, D_004BE830);
        for (k = 1; k > 0; k--) {
            if (c->slots[i][k].stream != c->slots[i][k - 1].stream && c->slots[i][k].stream) {
                name[0xE] = '0' + k;
                cFileMan_EncodeFilename_charP_cFileIOP_bool(&r, name, 0, 0);
                cFileStreamMan_StreamRequestFlush_cFileManR_eStreamMode(GetFileStreamMan(), &r, 1);
            }
            MemClear(&c->slots[i][k], 16);
        }
        if (c->slots[i][0].stream) {
            name[0xE] = '0';
            cFileMan_EncodeFilename_charP_cFileIOP_bool(&r, name, 0, 0);
            cFileStreamMan_StreamRequestFlush_cFileManR_eStreamMode(GetFileStreamMan(), &r, 1);
        }
        MemClear(&c->slots[i][0], 16);
        c->names[i] = D_005716E0;
        cFileMan_dtor(&r, -1);
    }
}
#undef D_005716E0 /* merge_units */
#undef cFileMan_ctor_void /* merge_units */
#undef Libc_Strcpy /* merge_units */
#undef cFileMan_EncodeFilename_charP_cFileIOP_bool /* merge_units */
#undef GetFileStreamMan /* merge_units */
#undef cFileStreamMan_StreamRequestFlush_cFileManR_eStreamMode /* merge_units */
static inline void merge_flush_func_00404D90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00404D90 */

/* merge_units: begin func_00404FD0 */
#pragma push /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00404FD0 { extern "C" int cMemMan_Deallocate(...); } /* merge_units */
#pragma pop /* merge_units */
#define cMemMan_Deallocate mu_func_00404FD0::cMemMan_Deallocate /* merge_units */
#include "canonical_key_copy.h"

/* library prototypes shared by the blocks below (C linkage) */
#include "SFOLobby_helpers.h"

#if 0 /* merge_units */
int sprintf(void *, const void *, ...);
#endif /* merge_units */





#pragma cplusplus on
#pragma opt_propagation off
#pragma opt_strength_reduction off
#pragma opt_unroll_loops off
#pragma opt_rotateloops off
#pragma opt_loop_invariants off
#pragma opt_common_subs off
typedef struct MC_Lod { int f0; int f4; int h; int fC; } MC_Lod;
typedef struct MC_Tex { short a; short b; } MC_Tex;
typedef struct MC_File { __int128 x[11]; } MC_File;
typedef struct MC_State {
    char pad0[0xC0];
    unsigned int meshCount;
    int meshC4;
    unsigned int meshLoaded;
    unsigned int texCount;
    int texD0;
    void* bufD4;
    void* bufD8;
    char padDC[0xE4 - 0xDC];
    int hasE8;
    void* bufE8;
    char padEC[0x1410 - 0xEC];
    MC_Tex tex[0x600];
    char names[0x300][16];
    MC_Lod lods[0x300][2];
    char pad1[0x13410 - 0xBC10];
    MC_File sub0;
} MC_State;
extern "C" {
#if 0 /* merge_units */
extern int D_00571300;
#endif /* merge_units */
#define D_00571300 (*(int*)&D_00571300) /* merge_units */




#if 0 /* merge_units */
void cFileMan_ctor_void(MC_File* f);
#endif /* merge_units */
namespace mu_func_00404FD0 { extern "C" void cFileMan_ctor_void(MC_File* f); } /* merge_units */
#define cFileMan_ctor_void mu_func_00404FD0::cFileMan_ctor_void /* merge_units */

#if 0 /* merge_units */
void cFileMan_EncodeFilename_charP_cFileIOP_bool(MC_File* f, char* name, int a, int b);
#endif /* merge_units */
namespace mu_func_00404FD0 { extern "C" void cFileMan_EncodeFilename_charP_cFileIOP_bool(MC_File* f, char* name, int a, int b); } /* merge_units */
#define cFileMan_EncodeFilename_charP_cFileIOP_bool mu_func_00404FD0::cFileMan_EncodeFilename_charP_cFileIOP_bool /* merge_units */




#if 0 /* merge_units */
void* GetFileStreamMan(void);
#endif /* merge_units */
namespace mu_func_00404FD0 { extern "C" void* GetFileStreamMan(void); } /* merge_units */
#define GetFileStreamMan mu_func_00404FD0::GetFileStreamMan /* merge_units */




#if 0 /* merge_units */
void cFileStreamMan_StreamRequestFlush_cFileManR_eStreamMode(void* m, MC_File* f, int a);
#endif /* merge_units */
namespace mu_func_00404FD0 { extern "C" void cFileStreamMan_StreamRequestFlush_cFileManR_eStreamMode(void* m, MC_File* f, int a); } /* merge_units */
#define cFileStreamMan_StreamRequestFlush_cFileManR_eStreamMode mu_func_00404FD0::cFileStreamMan_StreamRequestFlush_cFileManR_eStreamMode /* merge_units */




void cTexMan_RemoveTexture(int lib, int h, int keep);
void operator_delete(void* p);
MC_State* Monster_dtor(MC_State* s, short del);
}
/* Mesh/texture cache destructor: releases cached LOD meshes and textures, frees buffers. */
MC_State* Monster_dtor(MC_State* s, short del)
{
    MC_File fm;
    char name[32];
    unsigned int i;
    int j;
    void* p;
    if (s) {
        cFileMan_ctor_void(&fm);
        for (i = s->meshLoaded; i < s->meshCount; i++) {
            Libc_Strcpy(name, s->names[i]);
            Libc_Strcat(name, D_004BE830);
            for (j = 1; j > 0; j--) {
                MC_Lod* l = (MC_Lod*)((char*)s->lods + i * 32 + j * 16);
                int h = l->h;
                if (h != l[-1].h && h != 0) {
                    name[14] = j + '0';
                    cFileMan_EncodeFilename_charP_cFileIOP_bool(&fm, name, 0, 0);
                    cFileStreamMan_StreamRequestFlush_cFileManR_eStreamMode(GetFileStreamMan(), &fm, 1);
                }
            }
            if (s->lods[i][0].h) {
                name[14] = '0';
                cFileMan_EncodeFilename_charP_cFileIOP_bool(&fm, name, 0, 0);
                cFileStreamMan_StreamRequestFlush_cFileManR_eStreamMode(GetFileStreamMan(), &fm, 1);
            }
        }
        ckc_qzero(s->names, 0x300);
        ckc_qzero(s->lods, 0x600);
        s->meshCount = 0;
        s->meshC4 = 0;
        s->meshLoaded = 0;
        for (i = 0; i < s->texCount; i++) {
            {
                MC_Tex* t = (MC_Tex*)((char*)s->tex + i * 4);
                int b = t->b;
                if (b != t->a)
                    cTexMan_RemoveTexture(g_TextureMgr, b, 0);
            }
            {
                /* loading the library first orders lui before the index add */
                int lib = g_TextureMgr;
                cTexMan_RemoveTexture(lib, s->tex[i].a, 0);
            }
        }
        s->texCount = 0;
        s->texD0 = 0;
        p = s->bufD4;
        if (p) {
            if (g_ProfileLockEnabled) Alloc_Lock(9);
            g_ProfileLockDepth++;
            cMemMan_Deallocate(0, p, D_004BE7F0, 0x52C);
            if (g_ProfileLockEnabled) EnableIntc(9);
            g_ProfileLockDepth--;
            p = s->bufD8;
            if (g_ProfileLockEnabled) Alloc_Lock(9);
            g_ProfileLockDepth++;
            cMemMan_Deallocate(0, p, D_004BE7F0, 0x52D);
            if (g_ProfileLockEnabled) EnableIntc(9);
            g_ProfileLockDepth--;
            s->bufD4 = 0;
            s->bufD8 = 0;
        }
        if (s->hasE8) {
            p = s->bufE8;
            if (g_ProfileLockEnabled) Alloc_Lock(9);
            g_ProfileLockDepth++;
            cMemMan_Deallocate(0, p, D_004BE7F0, 0x532);
            if (g_ProfileLockEnabled) EnableIntc(9);
            g_ProfileLockDepth--;
        }
        s->bufE8 = 0;
        s->hasE8 = 0;
        D_00571300 = 1;
        cFileMan_dtor(&fm, -1);
        cFileMan_dtor((char*)s + 0x134AC, -1);
        cFileMan_dtor((char*)s + 0x13410, -1);
        if (del > 0)
            operator_delete(s);
    }
    return s;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMemMan_Deallocate /* merge_units */
#undef D_00571300 /* merge_units */
#undef cFileMan_ctor_void /* merge_units */
#undef cFileMan_EncodeFilename_charP_cFileIOP_bool /* merge_units */
#undef GetFileStreamMan /* merge_units */
#undef cFileStreamMan_StreamRequestFlush_cFileManR_eStreamMode /* merge_units */
static inline void merge_flush_func_00404FD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00404FD0 */

/* merge_units: begin func_004053B0 */
#pragma push /* merge_units */
/* 0x004053B0 Monster_MonsterInit (mw38). Quad copies use lq/sq GCC asm; operator= decl order
   reproduces the dead duplicate addiu pair. Empty asm barrier (no code) keeps axis on the stack. */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
struct V { float x, y, z, w; };
struct M;
extern "C" void cMatrix_ctor_void(M*);
extern "C" void cMatrix_SetWithAxisAngle(M*, float, float, float, float);
struct M {
    union { float m[4][4]; __int128 q[4]; };
    M() {}
    M& operator=(const M& o) { void* xx = (void*)&o; xx = this; __int128 t0; __int128 t1; M* d = this; const M* s = &o; asm volatile("lq %0,0(%2)\n\tlq %1,16(%2)\n\tsq %0,0(%3)\n\tlq %0,32(%2)\n\tsq %1,16(%3)\n\tlq %1,48(%2)\n\tsq %0,32(%3)\n\tsq %1,48(%3)" : "=&r"(t0), "=&r"(t1) : "r"(s), "r"(d) : "memory"); return *this; }
} __attribute__((aligned(16)));
struct File {
    int x0;
    char name[0x9C];
};
extern "C" {
#if 0 /* merge_units */
void cFileMan_ctor_void(File* f);
#endif /* merge_units */
namespace mu_func_004053B0 { extern "C" void cFileMan_ctor_void(File* f); } /* merge_units */
#define cFileMan_ctor_void mu_func_004053B0::cFileMan_ctor_void /* merge_units */





#if 0 /* merge_units */
void cFileMan_EncodeFilename_charP_cFileIOP_bool(File* f, const char* path, int a, int b);
#endif /* merge_units */
namespace mu_func_004053B0 { extern "C" void cFileMan_EncodeFilename_charP_cFileIOP_bool(File* f, const char* path, int a, int b); } /* merge_units */
#define cFileMan_EncodeFilename_charP_cFileIOP_bool mu_func_004053B0::cFileMan_EncodeFilename_charP_cFileIOP_bool /* merge_units */





#if 0 /* merge_units */
int cFileMan_Open(File* f);
#endif /* merge_units */
namespace mu_func_004053B0 { extern "C" int cFileMan_Open(File* f); } /* merge_units */
#define cFileMan_Open mu_func_004053B0::cFileMan_Open /* merge_units */




#if 0 /* merge_units */
void cFileMan_Close(File* f);
#endif /* merge_units */
namespace mu_func_004053B0 { extern "C" void cFileMan_Close(File* f); } /* merge_units */
#define cFileMan_Close mu_func_004053B0::cFileMan_Close /* merge_units */

void* cFileMan_dtor(void* f, short flags);



}
struct Man {
    char pad0[0x160];
    M m160;
    char pad1A0[0x40];
    float m1E0[3][4];
};
extern "C" {
#if 0 /* merge_units */
void Monster_ReadSortTable(Man*, const char*);
#endif /* merge_units */
namespace mu_func_004053B0 { extern "C" void Monster_ReadSortTable(Man*, const char*); } /* merge_units */
#define Monster_ReadSortTable mu_func_004053B0::Monster_ReadSortTable /* merge_units */

#if 0 /* merge_units */
void Monster_LoadLights(Man*, const char*, void*, M*);
#endif /* merge_units */
namespace mu_func_004053B0 { extern "C" void Monster_LoadLights(Man*, const char*, void*, M*); } /* merge_units */
#define Monster_LoadLights mu_func_004053B0::Monster_LoadLights /* merge_units */

void cMatrix_Rotate(M*, M*);
M* cMatrix_ctor_cMatrixR(M* d, const M* s);
M* cMatrix_Transpose(M* m);
#if 0 /* merge_units */
int cFileMan_GetSize(File*);
#endif /* merge_units */
namespace mu_func_004053B0 { extern "C" int cFileMan_GetSize(File*); } /* merge_units */
#define cFileMan_GetSize mu_func_004053B0::cFileMan_GetSize /* merge_units */




#if 0 /* merge_units */
char* cFileMan_Read_void(File*);
#endif /* merge_units */
namespace mu_func_004053B0 { extern "C" char* cFileMan_Read_void(File*); } /* merge_units */
#define cFileMan_Read_void mu_func_004053B0::cFileMan_Read_void /* merge_units */

#if 0 /* merge_units */
void SKL_ConvertSKL(void*, char*, int);
#endif /* merge_units */
namespace mu_func_004053B0 { extern "C" void SKL_ConvertSKL(void*, char*, int); } /* merge_units */
#define SKL_ConvertSKL mu_func_004053B0::SKL_ConvertSKL /* merge_units */

extern const char D_004BE860[];
extern const char D_004BE880[];
extern const char D_004BE8A0[];
extern const char D_004BE8C0[];
extern const char D_004BE8E0[];
extern const char D_004BE770[];
#if 0 /* merge_units */
extern char D_00493A60;
#endif /* merge_units */
#define D_00493A60 (*(char*)&D_00493A60) /* merge_units */

}
static inline void RotMul(M* a, const V& ax, float ang) { M rot; cMatrix_ctor_void(&rot); cMatrix_SetWithAxisAngle(&rot, ax.x, ax.y, ax.z, ang); cMatrix_Rotate(a, &rot); }
static inline M* TransCopy(M* d, const M* s) { M tmp; return cMatrix_ctor_cMatrixR(d, cMatrix_Transpose(cMatrix_ctor_cMatrixR(&tmp, s))); }
#pragma push
#pragma opt_rotateloops off
#pragma opt_strength_reduction off
#pragma opt_unroll_loops off
extern "C" void Monster_MonsterInit(Man* self)
{
    M a;
    V axis;
    M b;
    int i, j;
    Monster_ReadSortTable(self, D_004BE860);
    Monster_LoadLights(self, D_004BE880, (char*)self + 0x120, &a);
    axis.x = 0.0f;
    axis.y = 0.0f;
    axis.z = 1.0f;
    axis.w = 0.0f;
    asm volatile("" : : "r"(&axis) : "memory"); /* barrier: no code */
    RotMul(&a, axis, 3.1415927f);
    {
        M* d = &self->m160;
        __int128 t0, t1;
        M* s = &a;
        asm volatile("lq %0,0(%2)\n\tlq %1,16(%2)\n\tsq %0,0(%3)\n\tlq %0,32(%2)\n\tsq %1,16(%3)\n\tlq %1,48(%2)\n\tsq %0,32(%3)\n\tsq %1,48(%3)" : "=&r"(t0), "=&r"(t1) : "r"(s), "r"(d) : "memory");
    }
    Monster_LoadLights(self, D_004BE8A0, (char*)self + 0x1A0, &a);
    TransCopy(&b, &a);
    a = b;
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 4; j++) {
            self->m1E0[i][j] = a.m[i][j];
        }
    }
    D_00493A60 = 0;
    {
        File f;
        cFileMan_ctor_void(&f);
        cFileMan_EncodeFilename_charP_cFileIOP_bool(&f, D_004BE8C0, 0, 0);
        if ((unsigned char)cFileMan_Open(&f)) {
            char buf[0x80];
            sprintf(buf, D_004BE770, f.name);
            cFileMan_dtor(&f, -1);
            goto next1;
        }
        int size = cFileMan_GetSize(&f);
        SKL_ConvertSKL(D_0055D510, cFileMan_Read_void(&f), size);
        cFileMan_Close(&f);
        cFileMan_dtor(&f, -1);
    }
next1:;
    {
        File f;
        cFileMan_ctor_void(&f);
        cFileMan_EncodeFilename_charP_cFileIOP_bool(&f, D_004BE8E0, 0, 0);
        if ((unsigned char)cFileMan_Open(&f)) {
            char buf[0x80];
            sprintf(buf, D_004BE770, f.name);
            cFileMan_dtor(&f, -1);
            return;
        }
        int size = cFileMan_GetSize(&f);
        SKL_ConvertSKL(D_0055D950, cFileMan_Read_void(&f), size);
        cFileMan_Close(&f);
        cFileMan_dtor(&f, -1);
    }
}
#pragma pop
/* merge_units: generate this block's code under its own pragmas */
#undef cFileMan_ctor_void /* merge_units */
#undef cFileMan_EncodeFilename_charP_cFileIOP_bool /* merge_units */
#undef cFileMan_Open /* merge_units */
#undef cFileMan_Close /* merge_units */
#undef Monster_ReadSortTable /* merge_units */
#undef Monster_LoadLights /* merge_units */
#undef cFileMan_GetSize /* merge_units */
#undef cFileMan_Read_void /* merge_units */
#undef SKL_ConvertSKL /* merge_units */
#undef D_00493A60 /* merge_units */
static inline void merge_flush_func_004053B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004053B0 */

/* merge_units: begin func_00405660 */
#pragma push /* merge_units */
/* Monster::Monster()  --  retail 0x00405660, 728 bytes, compiler mw38 (cwps2-3.0b38), C++ via pragmas.
 * Prototype counterpart: __ct__7MonsterFv (SCUS_973.97 early proto 0x3F1220, same 728-byte body).
 * CLEAN version: replaces the published unit (two 2-instruction asm { pcpyld; sq } statements).
 *   TYPE_MASK: ordinary kpair(TYPE_MASK1, TYPE_MASK2) + C++ member store (no device was needed once
 *              FULL_MASK is right).
 *   FULL_MASK: kinto(SEX_MASK2, lowHalf): single-instruction pcpyld inline helper that builds the pair
 *              in its own by-value 128-bit `hi` parameter and returns it; the store is a C++ assignment.
 *              The 0xFF high half is the SEX_MASK2 local (the prototype has no locals for FULL_MASK and
 *              keeps 0xFF in SEX_MASK2's register up to this statement).
 * Build setting: #pragma inline_bottom_up on (the setting the other clean units use); the function also
 * matches with no inline pragma and with the old always_inline on + inline_depth(8).
 * No volatile, barriers, pins, frame-relative addressing or multi-instruction asm.
 */
#pragma cplusplus on
#pragma inline_bottom_up on
typedef unsigned long u64;
typedef __int128 u128;
struct cVector_00405660 {
    float x, y, z, w;
    cVector_00405660() {}
    cVector_00405660(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    cVector_00405660(const cVector_00405660& o) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(this), "r"(&o) : "memory"); }
    cVector_00405660& operator=(const cVector_00405660& o) { void* xx = this; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(this), "r"(&o) : "memory"); return *this; }
} __attribute__((aligned(16)));
struct cBox {
    cVector_00405660 min, max;
    void Reset() { min = cVector_00405660(3.4028235e38f, 3.4028235e38f, 3.4028235e38f, 1.0f); max = cVector_00405660(-3.4028235e38f, -3.4028235e38f, -3.4028235e38f, 1.0f); }
    void Extend(const cVector_00405660& p) {
        cVector_00405660* lo = &min; cVector_00405660* hi = &max; const cVector_00405660* pp = &p;
        asm {
            lqc2 vf1, 0(lo)
            lqc2 vf2, 0(hi)
            lqc2 vf3, 0(pp)
            vmini.xyz vf1, vf1, vf3
            vmax.xyz vf2, vf2, vf3
            sqc2 vf1, 0(lo)
            sqc2 vf2, 0(hi)
        }
    }
};
struct S16 { char c[16]; } __attribute__((aligned(16)));
struct Monster_00405660 {
    u128 blank, none, RACE_MASK, SEX_MASK, LEFT_MASK, NAME_MASK, SUB_MASK, TYPE_MASK, LOD_MASK, FULL_MASK, NAMEL_MASK, X_MASK;
    unsigned int monsterPartCount, monsterHandFaceCount, monsterCoreCount, manTexCount, texCoreCount;
    u128* savedPartNames;
    u128* savedTexNames;
    unsigned int savedPartCount, savedTexCount, swapRuleCount;
    void* swapRules;
    int sortRuleCount;
};
extern "C" {
extern S16 D_00493AC0, D_00493AD0;
#if 0 /* merge_units */
extern int D_00571300;
#endif /* merge_units */
#define D_00571300 (*(int*)&D_00571300) /* merge_units */



extern char D_00571304[];
extern char D_004BE900[];
extern cVector_00405660* D_00571484;
extern cVector_00405660 D_00571570[];
extern cBox D_005716C0;
#if 0 /* merge_units */
void cFileMan_ctor_void(void*);
#endif /* merge_units */
namespace mu_func_00405660 { extern "C" void cFileMan_ctor_void(void*); } /* merge_units */
#define cFileMan_ctor_void mu_func_00405660::cFileMan_ctor_void /* merge_units */

#if 0 /* merge_units */
void strCpyPad(void*, int, void*);
#endif /* merge_units */
namespace mu_func_00405660 { extern "C" void strCpyPad(void*, int, void*); } /* merge_units */
#define strCpyPad mu_func_00405660::strCpyPad /* merge_units */



Monster_00405660* Monster_ctor(Monster_00405660* self);
}
static inline u128 kfrom_00405660(u64 v) { u128 r; asm { pcpyld r, zero, v } return r; }
static inline u128 kpair_00405660(u64 hi, u128 lo) { u128 r; asm { pcpyld r, hi, lo } return r; }
static inline u128 kinto(u128 hi, long lo) { asm { pcpyld hi, hi, lo } return hi; }
Monster_00405660* Monster_ctor(Monster_00405660* self)
{
    S16 blankName;
    S16 noneName;
    u64 RACE_MASK1, SEX_MASK2, LEFT_MASK2, NAME_MASK2, SUB_MASK1, SUB_MASK2, TYPE_MASK1, TYPE_MASK2, LOD_MASK1, LOD_MASK2, NAMEL_MASK2, X_MASK2;
    int j;
    cFileMan_ctor_void((char*)self + 0x13410);
    cFileMan_ctor_void((char*)self + 0x134AC);
    self->monsterPartCount = 0;
    self->monsterHandFaceCount = 0;
    self->monsterCoreCount = 0;
    self->manTexCount = 0;
    self->texCoreCount = 0;
    self->swapRuleCount = 0;
    self->savedPartNames = 0;
    self->savedTexNames = 0;
    self->sortRuleCount = 0;
    blankName = D_00493AC0;
    self->blank = *(u128*)&blankName;
    noneName = D_00493AD0;
    self->none = *(u128*)&noneName;
    RACE_MASK1 = 0xFF00;
    self->RACE_MASK = kpair_00405660(RACE_MASK1, (u128)0);
    SEX_MASK2 = 0xFF;
    self->SEX_MASK = kfrom_00405660(SEX_MASK2);
    LEFT_MASK2 = 0xFF0000000000;
    self->LEFT_MASK = kfrom_00405660(LEFT_MASK2);
    NAME_MASK2 = 0xFFFFFFFF00;
    self->NAME_MASK = kfrom_00405660(NAME_MASK2);
    SUB_MASK1 = 0xFF;
    SUB_MASK2 = 0xFFFF000000000000;
    self->SUB_MASK = kpair_00405660(SUB_MASK1, SUB_MASK2);
    TYPE_MASK1 = 0xFFFFFFFF0000;
    TYPE_MASK2 = 0;
    self->TYPE_MASK = kpair_00405660(TYPE_MASK1, TYPE_MASK2);
    LOD_MASK1 = 0xFF00FFFFFFFFFFFF;
    LOD_MASK2 = 0xFFFFFFFFFFFFFFFF;
    self->LOD_MASK = kpair_00405660(LOD_MASK1, LOD_MASK2);
    self->FULL_MASK = kinto(SEX_MASK2, (long)0xFFFF00FFFFFFFF00);
    NAMEL_MASK2 = 0xFFFFFFFFFF00;
    self->NAMEL_MASK = kfrom_00405660(NAMEL_MASK2);
    X_MASK2 = 0xFFFFFF00;
    self->X_MASK = kfrom_00405660(X_MASK2);
    D_00571300 = 1;
    strCpyPad(D_00571304, 0xF, D_004BE900);
    D_00571484 = D_00571570;
    cVector_00405660 boneScale(1.0f, 1.0f, 1.0f, 1.0f);
    for (j = 0; j < 21; j++) D_00571570[j] = boneScale;
    D_005716C0.Reset();
    D_005716C0.Extend(cVector_00405660(0.0f, 0.0f, 0.0f, 0.0f));
    return self;
}
#undef D_00571300 /* merge_units */
#undef cFileMan_ctor_void /* merge_units */
#undef strCpyPad /* merge_units */
static inline void merge_flush_func_00405660(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00405660 */

/* merge_units: begin func_00405940 */
#pragma push /* merge_units */
typedef struct HM_Pair { __int128 a; __int128 b; } HM_Pair;
typedef struct HM_Pack { __int128 slot0; __int128 slot1; __int128 q20; __int128 q30; HM_Pair pairs[32]; } HM_Pack;
extern char D_004BE910[];
extern char D_004BE920[];

extern char D_0057124C[];
#if 0 /* merge_units */
extern int SKL_FindSex(HM_Pack* p);
#endif /* merge_units */

#if 0 /* merge_units */
extern int Monster_LoadAPart(void* cache, __int128 name, void* ctx, void* arg);
#endif /* merge_units */


/* Requests the hard mesh (slot 2) when asked, then every pair's part mesh; returns the part count. */
int SKL_LoadSKLParts(HM_Pack* p, int hard, void* arg)
{ extern int SKL_FindSex(HM_Pack* p); extern int Monster_LoadAPart(void* cache, __int128 name, void* ctx, void* arg); /* merge_units */
    int i;
    if (hard) {
        if (Libc_Strncmp((char*)&p->q20 + 1, D_004BE910, 4) == 0) {
            Monster_LoadAPart(g_AgentPartCache, p->q20, D_0057124C, arg);
        } else {
            Libc_Strcpy(&p->q20, D_004BE920);
            if (SKL_FindSex(p) == 0)
                *(char*)&p->q20 = '2';
            else
                *(char*)&p->q20 = '1';
            Monster_LoadAPart(g_AgentPartCache, p->q20, D_0057124C, arg);
        }
    }
    for (i = 0; p->pairs[i].a; i++)
        Monster_LoadAPart(g_AgentPartCache, p->pairs[i].a, D_0057124C, arg);
    return i;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00405940(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00405940 */

/* merge_units: begin func_00405A60 */
#pragma push /* merge_units */
/*
 * SKL::UpgradePatches(cArray<const char*>& strings) (0x405A60, Libs/SFOLib/Source/manUtils.cc).
 * Locals follow the prototype debug info (count, reOpen, blockName, hogFile, j) in declaration order;
 * j is reused for the first part lookup. a60find is an inline helper (code-shape device) for the
 * part-name search that retail inlines three times.
 * The allocate and deallocate calls each sit in a scope with an AllocGuard object (include/alloc_guard.h),
 * as in the original allocator idiom; the guard object is what reserves retail's 16-byte stack slot
 * (frame 160).
 * reOpen is read uninitialised when the hog file is already loaded: retail does the same (it consumes
 * the incoming s7), so that read is kept on purpose.
 */
#pragma cplusplus on
typedef union A60Name { __int128 q; struct { char tag; char name[15]; } s; } A60Name;
typedef struct A60Pair { A60Name a; A60Name b; } A60Pair;
typedef struct A60Obj { char pad[0x40]; A60Pair pairs[1]; } A60Obj;
typedef struct A60Dir { int pad; int count; } A60Dir;
typedef struct A60Hog { char pad[0x148]; A60Dir* dir; unsigned char loaded; } A60Hog;
extern "C" {
extern char D_004BE930[];
extern char D_004BE938[];
extern char D_004BE940[];
extern A60Hog* D_00571248;
#if 0 /* merge_units */
void cMemMan_Deallocate(int pool, void* p, char* file, int line);
#endif /* merge_units */
namespace mu_func_00405A60 { extern "C" void cMemMan_Deallocate(int pool, void* p, char* file, int line); } /* merge_units */
#define cMemMan_Deallocate mu_func_00405A60::cMemMan_Deallocate /* merge_units */



void cHogFile_OpenHog(A60Hog* h, A60Hog* t, int a, int b);
void cHogFile_CloseHog(A60Hog* h);
#if 0 /* merge_units */
char* cHogFile_GetBlockName(A60Hog* h, int i);
#endif /* merge_units */
namespace mu_func_00405A60 { extern "C" char* cHogFile_GetBlockName(A60Hog* h, int i); } /* merge_units */
#define cHogFile_GetBlockName mu_func_00405A60::cHogFile_GetBlockName /* merge_units */


void SKL_HideLockedTex(A60Obj* o, void* list, __int128* keys, int n);
void SKL_UpgradeSmallPatch(A60Obj* o, int idx, __int128* keys, int n);
void SKL_UpgradeBigPatch(A60Obj* o, int idx, __int128* keys, int n);
void SKL_UpgradePatches(A60Obj* o, void* list);
}
static inline int a60find(A60Obj* o, const char* key) {
    A60Pair* p;
    int i;
    for (i = 0, p = o->pairs; (long long)p->a.q != 0; p++, i++) {
        if (Libc_Strncmp(p->a.s.name, key, 5) == 0)
            return i;
    }
    if (Libc_Strncmp(p->b.s.name, key, 5) == 0)
        return i;
    i = -1;
    return i;
}
void SKL_UpgradePatches(A60Obj* o, void* list)
{
    int count;
    int reOpen; /* uninitialised when already loaded: retail behaviour */
    char* blockName;
    A60Hog* hogFile;
    int j;
    __int128* keys;
    int k1;
    int k2;
    hogFile = D_00571248;
    if (!hogFile->loaded) {
        reOpen = 1;
        cHogFile_OpenHog(hogFile, hogFile, reOpen, 0);
    }
    count = hogFile->dir->count;
    {
        AllocGuard guard;
        keys = (__int128*)cMemMan_Allocate(0, count * 16, D_004BE7F0, 0x40B);
    }
    for (j = 0; j < count; j++) {
        strCpyPad((char*)&keys[j], 15, cHogFile_GetBlockName(hogFile, j));
    }
    SKL_HideLockedTex(o, list, keys, count);
    if (reOpen)
        cHogFile_CloseHog(hogFile);
    j = a60find(o, D_004BE930);
    k1 = a60find(o, D_004BE938);
    k2 = a60find(o, D_004BE940);
    if (j != -1) SKL_UpgradeSmallPatch(o, j, keys, count);
    if (k1 != -1) SKL_UpgradeSmallPatch(o, k1, keys, count);
    if (k2 != -1) SKL_UpgradeBigPatch(o, k2, keys, count);
    {
        AllocGuard guard;
        cMemMan_Deallocate(0, keys, D_004BE7F0, 0x41F);
    }
}
#undef cMemMan_Deallocate /* merge_units */
#undef cHogFile_GetBlockName /* merge_units */
static inline void merge_flush_func_00405A60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00405A60 */
