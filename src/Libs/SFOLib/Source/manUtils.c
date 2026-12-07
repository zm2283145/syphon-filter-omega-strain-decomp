/*
 * Libs/SFOLib/Source/manUtils: 17 files, 003FF8B0-00400160
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_003FF8B0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "types.h"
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
extern MorphShape* D_005712F8[];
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

void Parts_SetTypeFlag(SkmPkt* b, int a, int c)
{
    int kind = 8;
    __int128 n = D_005609B0[a].q;
    char* p = (char*)&n;
    int flag = 0;
    if (Libc_Strncmp(D_004BE618, p + 1, 3) == 0) kind = 8;
    if (Libc_Strncmp(D_004BE620, p + 1, 3) == 0) kind = 8;
    if (Libc_Strncmp(D_004BE628, p + 1, 3) == 0) kind = 8;
    if (Libc_Strncmp(D_004BE630, p + 1, 3) == 0) kind = 8;
    if (Libc_Strncmp(D_004BE638, p + 1, 3) == 0) kind = 8;
    if (Libc_Strncmp(D_004BE640, p + 1, 3) == 0) kind = 8;
    if (Libc_Strncmp(D_004BE648, p + 1, 3) == 0) kind = 4;
    if (Libc_Strncmp(D_004BE650, p + 1, 3) == 0) kind = 4;
    if (Libc_Strncmp(D_004BE658, p + 1, 3) == 0) kind = 4;
    if (Libc_Strncmp(D_004BE660, p + 1, 3) == 0) kind = 4;
    if (Libc_Strncmp(D_004BE668, p + 1, 3) == 0) kind = 0x1C;
    if (Libc_Strncmp(D_004BE670, p + 1, 3) == 0) kind = 4;
    if (Libc_Strncmp(D_004BE678, p + 1, 3) == 0) kind = 4;
    if (Libc_Strncmp(D_004BE680, p + 1, 3) == 0) kind = 0x1C;
    if (Libc_Strncmp(D_004BE688, p + 1, 3) == 0) kind = 0x1C;
    if (Libc_Strncmp(D_004BE690, p + 1, 3) == 0) kind = 4;
    if (Libc_Strncmp(D_004BE698, p + 1, 3) == 0) kind = 4;
    if (Libc_Strncmp(D_004BE6A0, p + 1, 3) == 0) kind = kind;
    if (Libc_Strncmp(D_004BE6A8, p + 1, 3) == 0) kind = 0x1C;
    if (Libc_Strncmp(D_004BE6B0, p + 1, 3) == 0) kind = 0x1C;
    if (Libc_Strncmp(D_004BE6B8, p + 1, 3) == 0) kind = 0x1C;
    if (Libc_Strncmp(D_004BE6C0, p + 1, 3) == 0) kind = 0xC;
    if (Libc_Strncmp(D_004BE6C8, p + 1, 3) == 0) kind = 8;
    if (Libc_Strncmp(D_004BE6D0, p + 1, 8) == 0) kind = 0x10;
    if (Libc_Strncmp(D_004BE6E0, p + 1, 8) == 0) { kind = 0xC; flag = 0x80; }
    if (Libc_Strncmp(D_004BE6F0, p + 1, 8) == 0) { kind = 0x14; flag = 0x80; }
    if (Libc_Strncmp(D_004BE700, p + 1, 9) == 0) { kind = 0x14; flag = 0x80; }
    if (Libc_Strncmp(D_004BE710, p + 1, 9) == 0) { kind = 0x14; flag = 0x80; }
    if (Libc_Strncmp(D_004BE720, p + 1, 9) == 0 || Libc_Strncmp(D_004BE730, p + 1, 9) == 0 ||
        Libc_Strncmp(D_004BE740, p + 1, 9) == 0 || Libc_Strncmp(D_004BE750, p + 1, 9) == 0)
        kind = 0xC;
    D_005639B6[a * 32 + c * 16] |= (unsigned char)(kind | flag);
}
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
unsigned int SKL_FindSex(SKL* s);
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
{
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
