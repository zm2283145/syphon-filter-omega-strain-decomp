/*
 * lib/medius: 7 files, 002F8368-002F8A28
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin medius_2F8368 */
typedef struct L2F8368 { struct L2F8368 *next; struct L2F8368 *prev; int a, b; int id; int port; int c; } L2F8368;
extern L2F8368 *gpKeyMaster;
extern char D_00529640[]; extern char D_005296C0[]; extern char D_00529740[];
extern L2F8368 *GetKeyMaster(int);

extern void rt_memory_allocate_2FB2D8(void *, int);
extern void *memset(void *, int, unsigned int);
#define KM_SetLocalKeyPair KM_SetLocalKeyPair__mu_medius_2F8368 /* merge_units */
extern void KM_SetLocalKeyPair(int, void *) __asm__("KM_SetLocalKeyPair");
#define KM_SetPublicKey KM_SetPublicKey__mu_medius_2F8368 /* merge_units */
extern void KM_SetPublicKey(int, int, int) __asm__("KM_SetPublicKey");

int KM_Create(int id, int port, int arg)
{
    L2F8368 *p = GetKeyMaster(id);
    if (p) return 0;
    rt_memory_allocate_2FB2D8(&p, 0x30);
    memset(p, 0, 0x30);
    if (p == 0) return -1;
    p->id = id;
    p->port = port;
    p->c = 0;
    if (gpKeyMaster) {
        p->next = gpKeyMaster->next;
        p->next->prev = p;
    } else {
        gpKeyMaster = p;
    }
    gpKeyMaster->next = p;
    p->prev = gpKeyMaster;
    if (id == -1) KM_SetLocalKeyPair(id, D_00529740);
    else if ((unsigned)id >> 31) KM_SetLocalKeyPair(id, D_00529640);
    else KM_SetLocalKeyPair(id, D_005296C0);
    if (port != 0xFFFF && id != -1) KM_SetPublicKey(id, 0xFFFF, arg);
    return 0;
}
#undef KM_SetLocalKeyPair /* merge_units */
#undef KM_SetPublicKey /* merge_units */
/* merge_units: end medius_2F8368 */

/* merge_units: begin medius_2F84A0 */
#include "types.h"

#define GetKeyMaster GetKeyMaster__mu_medius_2F84A0 /* merge_units */
extern int GetKeyMaster(int) __asm__("GetKeyMaster");

void KM_SetLocalClientID(int a0, int a1) {
    int s0, v0;

    s0 = a1;
    v0 = GetKeyMaster(a0);
    if (v0 != 0) {
    *(int*)((char*)v0 + 20) = s0;
    goto L002F84BC;
    }
L002F84BC:;
    goto ret;
ret:;
}
#undef GetKeyMaster /* merge_units */
/* merge_units: end medius_2F84A0 */

/* merge_units: begin medius_2F84D0 */
typedef struct B2F84D0 { char b[0x40]; } B2F84D0;
typedef struct E2F84D0 { int a, b; int key; B2F84D0 *data; } E2F84D0;
#define GetKeyMaster GetKeyMaster__mu_medius_2F84D0 /* merge_units */
extern void *GetKeyMaster(int) __asm__("GetKeyMaster");

extern E2F84D0 *GetKeyChain(void *, int);
extern int IsNullRSAKey(B2F84D0 *);
extern E2F84D0 *NewKeyChain(void);
extern void AppendKeyChain(void *, E2F84D0 *);
int KM_SetPublicKey(int id, int key, B2F84D0 *src)
{
    void *p;
    E2F84D0 *e;
    p = GetKeyMaster(id);
    if (p == 0) return -1;
    e = GetKeyChain(p, key);
    if (IsNullRSAKey(src)) {
        if (e != 0) { if (e->data) memset(e->data, 0, 0x40); }
    } else {
        if (e == 0) {
            e = NewKeyChain();
            e->key = key;
            AppendKeyChain(p, e);
        }
        if (e->data == 0) rt_memory_allocate_2FB2D8(&e->data, 0x40);
        *e->data = *src;
    }
    return 0;
}
#undef GetKeyMaster /* merge_units */
/* merge_units: end medius_2F84D0 */

/* merge_units: begin func_002F8628 */
typedef struct B64 { char b[64]; } B64;
typedef struct X { char pad[0xC]; B64 *p; } X;
#define GetKeyMaster GetKeyMaster__mu_func_002F8628 /* merge_units */
extern void *GetKeyMaster(int, int) __asm__("GetKeyMaster");
#define GetKeyChain GetKeyChain__mu_func_002F8628 /* merge_units */
extern X *GetKeyChain(void *, int) __asm__("GetKeyChain");
#define IsNullRSAKey IsNullRSAKey__mu_func_002F8628 /* merge_units */
extern int IsNullRSAKey(B64 *) __asm__("IsNullRSAKey");
int KM_GetPublicKey(int a, int b, B64 *out)
{
    void *s;
    X *x;
    int r;    s = GetKeyMaster(a, b);
    if (s != 0) {
        x = GetKeyChain(s, b);
        if (x != 0) {
            r = IsNullRSAKey(x->p);
            if (r == 0) {
                *out = *x->p;
                return r;
            }
        }
    }
    if (out) memset(out, 0, 64);
    return -1;
}
#undef GetKeyMaster /* merge_units */
#undef GetKeyChain /* merge_units */
#undef IsNullRSAKey /* merge_units */
/* merge_units: end func_002F8628 */

/* merge_units: begin func_002F8730 */
typedef struct S8730 { char pad[0x1C]; B64 *k0; B64 *k1; } S8730;
#define GetKeyMaster GetKeyMaster__mu_func_002F8730 /* merge_units */
extern S8730 *GetKeyMaster(int, B64 *) __asm__("GetKeyMaster");
int KM_SetLocalKeyPair(int a, B64 *k)
{
    S8730 *s;
    int r = -1;
    s = GetKeyMaster(a, k);
    if (s != 0) {
        if (IsNullRSAKey(&k[0]) != 0 || IsNullRSAKey(&k[1]) != 0) {
            if (s->k0) memset(s->k0, 0, 64);
            if (s->k1) memset(s->k1, 0, 64);
        } else {
            if (s->k0 == 0) rt_memory_allocate_2FB2D8(&s->k0, 64);
            if (s->k1 == 0) rt_memory_allocate_2FB2D8(&s->k1, 64);
            *s->k0 = k[0];
            *s->k1 = k[1];
        }
        r = 0;
    }
    return r;
}
#undef GetKeyMaster /* merge_units */
/* merge_units: end func_002F8730 */

/* merge_units: begin func_002F8908 */
#define D_00529640 D_00529640__mu_func_002F8908 /* merge_units */
extern B64 D_00529640[] __asm__("D_00529640");
#define D_005296C0 D_005296C0__mu_func_002F8908 /* merge_units */
extern B64 D_005296C0[] __asm__("D_005296C0");
#define D_00529740 D_00529740__mu_func_002F8908 /* merge_units */
extern B64 D_00529740[] __asm__("D_00529740");
/* Copies the 64-byte key selected by id into out; -3 (and a zeroed out) if the key is unset. */
int KM_GetLocalPublicKey(int id, B64 *out)
{
    B64 *k;
    register int r asm("$17");
    register B64 *kk asm("$18");

    if (id == (int)0x80000000) { r = 0; k = D_00529640; }
    else if (id == -1) { r = 0; k = D_00529740; }
    else { r = 0; k = D_005296C0; }
    kk = k; if (IsNullRSAKey(kk) != 0) r = -3;
    if (out != 0) {
        *out = *kk;
        if (r != 0) memset(out, 0, 64);
    }
    return r;
}
#undef D_00529640 /* merge_units */
#undef D_005296C0 /* merge_units */
#undef D_00529740 /* merge_units */
/* merge_units: end func_002F8908 */

/* merge_units: begin medius_2F8A28 */
typedef struct B2F8A28 { char b[0x40]; } B2F8A28;
typedef struct T2F8A28 { char p[0x18]; int arg; int a, b; void *h24; void *h28; B2F8A28 *h2C; } T2F8A28;
#define GetKeyMaster GetKeyMaster__mu_medius_2F8A28 /* merge_units */
extern T2F8A28 *GetKeyMaster(int) __asm__("GetKeyMaster");
extern int IsNullRCKey(B2F8A28 *);
extern void RCInitialize(void *, B2F8A28 *);
int KM_SetGameSessionKey(int id, int arg, B2F8A28 *src)
{
    T2F8A28 *p = GetKeyMaster(id);
    if (p == 0) return -1;
    if (IsNullRCKey(src)) return -1;
    if (p->h2C == 0) rt_memory_allocate_2FB2D8(&p->h2C, 0x40);
    if (p->h24 == 0) rt_memory_allocate_2FB2D8(&p->h24, 0x10C);
    if (p->h28 == 0) rt_memory_allocate_2FB2D8(&p->h28, 0x10C);
    p->arg = arg;
    *p->h2C = *src;
    RCInitialize(p->h24, src);
    RCInitialize(p->h28, src);
    return 0;
}
#undef GetKeyMaster /* merge_units */
/* merge_units: end medius_2F8A28 */
