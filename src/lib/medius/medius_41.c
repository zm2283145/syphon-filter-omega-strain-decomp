/*
 * lib/medius: 11 files, 002F33D8-002F3BE8
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin medius_2F33D8 */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

int GetPlayerCountInSet(int a0) {
    int tmp0;

    tmp0 = *(int*)(char*)a0;
    return tmp0;
}
/* merge_units: end medius_2F33D8 */

/* merge_units: begin medius_2F33E0 */
typedef struct L2F33E0 { struct L2F33E0 *prev; struct L2F33E0 *next; } L2F33E0;
typedef struct List2F33E0 { int count; L2F33E0 *head; } List2F33E0;
extern L2F33E0 *GetRefFromSet(List2F33E0 *, int);
extern void DestroyPlayerRef(L2F33E0 *);
void RemoveRefFromSet(List2F33E0 *l, int key)
{
    L2F33E0 *n = GetRefFromSet(l, key);
    L2F33E0 *nx;
    if (n == 0) return;
    if (n == l->head) {
        nx = n->next;
        if (n == nx) nx = 0;
        l->head = nx;
    }
    n->prev->next = n->next;
    n->next->prev = n->prev;
    DestroyPlayerRef(n);
    l->count--;
}
/* merge_units: end medius_2F33E0 */

/* merge_units: begin medius_2F3450 */
typedef struct Inner { char pad[0x34]; int v; } Inner;
typedef struct Node_s_2F3450 { int a, b; Inner *in; } Node_s_2F3450;
typedef struct List_s_2F3450 { int a; Node_s_2F3450 *head; } List_s_2F3450;
#if 0 /* merge_units */
extern void RemoveRefFromSet(List_s_2F3450 *, int);
#endif /* merge_units */
#define RemoveRefFromSet(a0, a1) (RemoveRefFromSet((List2F33E0 *)(a0), (a1))) /* merge_units */
void CleanupPlayerSet(List_s_2F3450 *l) { while (l->head) RemoveRefFromSet(l, l->head->in->v); }
#undef RemoveRefFromSet /* merge_units */
/* merge_units: end medius_2F3450 */

/* merge_units: begin func_002F34A0 */
typedef struct Blk2F34A0 { unsigned char b[0x80]; } Blk2F34A0;

extern Blk2F34A0 D_0048C780;
extern int D_00490800;
extern unsigned short D_0048C800[];

extern void setNewSeed(int seed);
extern unsigned int randomMT(void);
extern void lintIncrement(Blk2F34A0* b, int sum);

Blk2F34A0 lintPoolPrime(void)
{
    Blk2F34A0 t = D_0048C780;
    unsigned int n;
    int sum;

    if (!D_00490800) {
        D_00490800 = 1;
        setNewSeed(0x5BEF6DF9);
    }
    n = (randomMT() >> 5) & 0x1FFF;
    sum = 0;
    while (n) {
        sum += D_0048C800[n];
        n--;
    }
    lintIncrement(&t, sum);
    return t;
}
/* merge_units: end func_002F34A0 */

/* merge_units: begin func_002F3698 */
typedef struct Rc2F3698 { int a; int b; int c; unsigned char s[256]; } Rc2F3698;

void RCInitialize(Rc2F3698* st, unsigned char* key)
{
    unsigned char* S = st->s;
    unsigned char i, j, n, t;
    i = 0;
    do {
        S[i] = ~i;
        i++;
    } while (i != 0);
    j = 0;
    n = 0;
    do {
        j = j + key[n] + S[i];
        n = (n + 1) & 0x3F;
        t = S[i];
        S[i] = S[j];
        S[j] = t;
        i += 3;
    } while (i != 0);
    st->b = 0; st->c = 0; st->a = 0;
}
/* merge_units: end func_002F3698 */

/* merge_units: begin func_002F3728 */
typedef struct Rc2F3728 { int a; int b; int c; unsigned char s[256]; } Rc2F3728;

void RCSaltyInitialize(Rc2F3728* st, unsigned char* key, int k4)
{
    unsigned char* S = st->s;
    unsigned char i, j, n, t;
    i = 0;
    do {
        S[i] = ~i;
        i++;
    } while (i != 0);
    j = 0;
    n = 0;
    do {
        j = j + ((unsigned char*)&k4)[n] + S[i];
        n = (n + 1) & 3;
        t = S[i];
        S[i] = S[j];
        S[j] = t;
        i += 5;
    } while (i != 0);
    j = 0;
    n = 0;
    do {
        j = j + key[n] + S[i];
        n = (n + 1) & 0x3F;
        t = S[i];
        S[i] = S[j];
        S[j] = t;
        i += 3;
    } while (i != 0);
    st->b = 0; st->c = 0; st->a = 0;
}
/* merge_units: end func_002F3728 */

/* merge_units: begin func_002F3810 */
typedef struct Rc2F3810 { int a; int b; int c; unsigned char s[256]; } Rc2F3810;

void RCEncrypt(Rc2F3810* st, unsigned char* data, unsigned int len)
{
    unsigned char i = st->b;
    unsigned char j = st->c;
    unsigned char* S = st->s;
    int t; unsigned char d, x;
    unsigned int k;
    for (k = 0; k < len; k++) {
        i += 5;
        j += S[i]; t = S[i];
        S[i] = S[j];
        S[j] = t;
        d = data[k];
        x = S[(unsigned char)(S[i] + t)];
        j += S[d];
        data[k] = d ^ x;
    }
    st->b = i;
    st->c = j;
    st->a += len;
}
/* merge_units: end func_002F3810 */

/* merge_units: begin func_002F38B8 */
typedef struct Rc2F38B8 { int a; int b; int c; unsigned char s[256]; } Rc2F38B8;

void RCDecrypt(Rc2F38B8* st, unsigned char* data, unsigned int len)
{
    unsigned char i = st->b;
    unsigned char j = st->c;
    unsigned char* S = st->s;
    int t;
    unsigned int k;
    for (k = 0; k < len; k++) {
        i += 5;
        j += S[i];
        t = S[i];
        S[i] = S[j];
        S[j] = t;
        data[k] ^= S[(unsigned char)(S[i] + t)];
        j += S[data[k]];
    }
    st->b = i;
    st->c = j;
    st->a += len;
}
/* merge_units: end func_002F38B8 */

/* merge_units: begin func_002F3960 */
extern void rt_memory_allocate_init_zero(void *, int);
int *CreateResourceManager(int a, int b)
{
    int *p = 0;
    rt_memory_allocate_init_zero(&p, 0x30);
    if (p) {
        p[0] = a;
        p[1] = b;
    }
    return p;
}
/* merge_units: end func_002F3960 */

/* merge_units: begin medius_2F39B8 */
typedef struct Node2F39B8 {
    struct Node2F39B8 *next;
    struct Node2F39B8 *prev;
    int f8;
    int data;
} Node2F39B8;
typedef struct Obj2F39B8 {
    int f0;
    int f4;
    int cnt8;
    int cntC;
    Node2F39B8 *h10;
    Node2F39B8 *h14;
    int cnt18;
    int cnt1C;
    int f20;
    Node2F39B8 *h24;
    Node2F39B8 *h28;
    int h2C;
} Obj2F39B8;
extern void DestroyCodec(int h);
extern void DestroySequence(int h);
extern int rt_memory_free(void *pp);

void DestroyResourceManager(Obj2F39B8 *o)
{
    Node2F39B8 *a;
    Node2F39B8 *b;

    if (o->h2C) {
        DestroyCodec(o->h2C);
        o->h2C = 0;
        o->f20 = 0;
    }
    while ((a = o->h14) != 0) {
        a->prev->next = a->next;
        o->cntC--;
        a->next->prev = a->prev;
        o->h14 = o->h14->prev;
        if (o->h14 == a)
            o->h14 = 0;
        DestroySequence(a->data);
        rt_memory_free(&a);
    }
    while ((a = o->h10) != 0) {
        a->prev->next = a->next;
        a->next->prev = a->prev;
        o->cnt8--;
        o->h10 = o->h10->prev;
        if (o->h10 == a)
            o->h10 = 0;
        DestroySequence(a->data);
        rt_memory_free(&a);
    }
    while ((b = o->h28) != 0) {
        b->prev->next = b->next;
        o->cnt1C--;
        b->next->prev = b->prev;
        o->h28 = o->h28->prev;
        if (o->h28 == b)
            o->h28 = 0;
        DestroyCodec(b->data);
        rt_memory_free(&b);
    }
    while ((b = o->h24) != 0) {
        b->prev->next = b->next;
        b->next->prev = b->prev;
        o->cnt18--;
        o->h24 = o->h24->prev;
        if (o->h24 == b)
            o->h24 = 0;
        DestroyCodec(b->data);
        rt_memory_free(&b);
    }
    rt_memory_free(&o);
}
/* merge_units: end medius_2F39B8 */

/* merge_units: begin medius_2F3BE8 */
int GetResourceLimit(int a0) {
    int tmp0;

    tmp0 = *(int*)((char*)a0 + 4);
    return tmp0;
}
/* merge_units: end medius_2F3BE8 */
