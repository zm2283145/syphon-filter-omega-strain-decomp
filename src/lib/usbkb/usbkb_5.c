/*
 * lib/usbkb: 12 files, 00223360-00223C00
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00223360 */
extern int D_0048AB18;
extern char D_004F5820[];
extern void WaitSema(int);
extern void SignalSema(int);
extern int SetResult(void);
extern int sceSifCheckStatRpc(void *);
int sceUsbKbSync(int mode, int *out)
{
    if (D_0048AB18 == -1) return -1;
    switch (mode) {
    case 0:
        WaitSema(D_0048AB18);
        *out = SetResult();
        SignalSema(D_0048AB18);
        return 0;
    case 1:
        if (sceSifCheckStatRpc(D_004F5820) == 0) {
            *out = SetResult();
            return 0;
        }
        return 1;
    }
    return -11;
}
/* merge_units: end func_00223360 */

/* merge_units: begin func_00223400 */
#include "types.h"

void iSignalSema(int);

void rpccall_end(void)
{
    iSignalSema(D_0048AB18);
}
/* merge_units: end func_00223400 */

/* merge_units: begin func_00223410 */
typedef int (*Fn223410)(void);
typedef struct G223410 { char pad[0x90]; int mode; int f94; int f98; } G223410;
extern G223410 D_004F5780;
#if 0 /* merge_units */
extern void SetResult_GetInfo();
#endif /* merge_units */
int SetResult_GetInfo(); /* merge_units */

#if 0 /* merge_units */
extern void SetResult_Read();
#endif /* merge_units */
int SetResult_Read(); /* merge_units */

#if 0 /* merge_units */
extern void SetResult_GetLocation();
#endif /* merge_units */
int SetResult_GetLocation(); /* merge_units */

#if 0 /* merge_units */
extern void SetResult_SetLEDStatus();
#endif /* merge_units */
int SetResult_SetLEDStatus(); /* merge_units */

#if 0 /* merge_units */
extern void SetResult_SetLEDMode();
#endif /* merge_units */
int SetResult_SetLEDMode(); /* merge_units */

static void * const dat_0048AB00[6] = { (void*)0x0, (void*)SetResult_GetInfo, (void*)SetResult_Read, (void*)SetResult_GetLocation, (void*)SetResult_SetLEDStatus, (void*)SetResult_SetLEDMode };
int SetResult(void)
{
    int r = 0;
    int m = D_004F5780.mode;
    if (m >= 1 && m <= 5) r = ((Fn223410*)dat_0048AB00)[m]();
    D_004F5780.mode = 0;
    D_004F5780.f98 = 0;
    return r;
}
/* merge_units: end func_00223410 */

/* merge_units: begin func_00223478 */
typedef struct KB223478 { int n; int b; unsigned char data[1]; } KB223478;
extern unsigned char D_004F58C0[];
extern KB223478* D_004F5818;
int SetResult_GetInfo(void)
{
    int i;
    KB223478* p = D_004F5818;
    unsigned char* s = D_004F58C0;
    p->n = s[0];
    p->b = s[1];
    for (i = 0; i < p->n; i++) {
        p->data[i] = s[i + 2];
    }
    return 0;
}
/* merge_units: end func_00223478 */

/* merge_units: begin func_002234D0 */
typedef struct KbData { int led; int mkey; int len; unsigned short keycode[62]; } KbData;
typedef struct KbRep { int state; int cnt; int delay; int interval; unsigned short last; unsigned short buf[4]; int wr; int rd; int count; } KbRep;
typedef struct KbEnt { int f0; int f4; int f8; int raw; KbRep rep; } KbEnt;
typedef struct KbCtx { int f0; KbEnt* ents; KbData cur; int mode; int idx; KbData* out; } KbCtx;
#if 0 /* merge_units */
extern KbCtx D_004F5780;
#endif /* merge_units */
#define D_004F5780 (*(KbCtx*)&D_004F5780) /* merge_units */

extern int clear_repbuf(int i);
extern int push_repbuf(int i, unsigned short v);
extern int pop_repbuf(int i, unsigned short* out);
extern int cnv_keycode(int map, unsigned char a, unsigned char b, int count, unsigned short* src, unsigned short* dst);

int SetResult_Read(void)
{
    unsigned char* raw = D_004F58C0;
    KbData* out = D_004F5780.out;
    KbEnt* e = &D_004F5780.ents[D_004F5780.idx];
    KbRep* q = &e->rep;
    KbData tmp;
    unsigned short buf[64];
    unsigned short key;
    int i, j, n, m, k;
    unsigned char* s;
    unsigned char* d;

    if (raw[1] == 0xFF) return -1;
    if (e->raw == 1) {
        out->led = raw[0];
        out->len = raw[1];
        out->mkey = raw[2];
        if (out->len) {
            n = 0;
            for (i = 0; i < out->len; i++) {
                if (raw[i + 4]) out->keycode[n++] = raw[i + 4];
            }
            out->len = n;
            if (n == 0) {
                out->keycode[0] = 0;
                out->len = 1;
            }
            cnv_keycode(D_004F5780.idx, out->mkey, out->led, out->len, out->keycode, out->keycode);
        }
        return 0;
    }
    switch (q->state) {
    case 0:
        break;
    case 1:
        if (q->cnt >= q->delay) {
            q->cnt = 0;
            clear_repbuf(D_004F5780.idx);
            if (q->delay >= 2) push_repbuf(D_004F5780.idx, 0);
            push_repbuf(D_004F5780.idx, q->last);
            if (q->interval >= 2) push_repbuf(D_004F5780.idx, 0);
            q->state = 2;
        }
        break;
    case 2:
        if (q->cnt >= q->interval) {
            q->cnt = 0;
            push_repbuf(D_004F5780.idx, q->last);
            if (q->interval >= 2) push_repbuf(D_004F5780.idx, 0);
        }
        break;
    }
    if (raw[1] == 0) {
        if (pop_repbuf(D_004F5780.idx, &key) == 0) {
            out->len = 1;
            out->keycode[0] = key;
            out->led = D_004F5780.cur.led;
            out->mkey = D_004F5780.cur.mkey;
        } else {
            out->len = 0;
        }
        return 0;
    }
    if (raw[4] == 1) {
        q->state = 0;
        out->len = 0;
        return 0;
    }
    tmp.led = raw[0];
    tmp.len = raw[1];
    tmp.mkey = raw[2];
    n = 0;
    for (i = 0; i < tmp.len; i++) {
        if (raw[i + 4]) tmp.keycode[n++] = raw[i + 4];
    }
    tmp.len = n;
    clear_repbuf(D_004F5780.idx);
    if (tmp.keycode[0] == 0 || tmp.mkey != D_004F5780.cur.mkey) {
        out->keycode[0] = 0;
        out->len = 1;
        q->last = 0;
        out->led = tmp.led;
        out->mkey = tmp.mkey;
        q->state = 0;
    } else {
        if (D_004F5780.cur.keycode[0]) {
            k = 0;
            for (i = 0; i < tmp.len; i++) {
                for (j = 0; j < D_004F5780.cur.len; j++) {
                    if (tmp.keycode[i] == D_004F5780.cur.keycode[j]) break;
                }
                if (j == D_004F5780.cur.len) out->keycode[k++] = tmp.keycode[i];
            }
            out->len = k;
        } else {
            for (i = 0; i < tmp.len; i++) out->keycode[i] = tmp.keycode[i];
            out->len = i;
        }
        out->led = tmp.led;
        out->mkey = tmp.mkey;
        cnv_keycode(D_004F5780.idx, out->mkey, out->led, out->len, out->keycode, out->keycode);
        if (out->len > 0) {
            q->last = out->keycode[out->len - 1];
            if (q->delay > 0 && q->interval > 0) q->state = 1;
        } else {
            cnv_keycode(D_004F5780.idx, tmp.mkey, tmp.led, tmp.len, tmp.keycode, buf);
            for (i = 0; i < tmp.len; i++) {
                if (buf[i] == q->last) break;
            }
            if (i == tmp.len) {
                q->state = 0;
                out->len = 1;
                out->keycode[0] = 0;
                out->led = tmp.led;
                out->mkey = tmp.mkey;
            }
        }
    }
    s = (unsigned char*)&tmp;
    d = (unsigned char*)&D_004F5780.cur;
    for (i = 0; i < sizeof(KbData); i++) *d++ = *s++;
    return 0;
}
#undef D_004F5780 /* merge_units */
/* merge_units: end func_002234D0 */

/* merge_units: begin func_00223A48 */
#if 0 /* merge_units */
extern unsigned char* D_004F5818;
#endif /* merge_units */
#define D_004F5818 (*(unsigned char **)&D_004F5818) /* merge_units */


int SetResult_GetLocation(void)
{
    unsigned char* s = D_004F58C0;
    unsigned char* d = D_004F5818;
    int i;
    if (s[6]) return -1;
    for (i = 6; i >= 0; i--) *d++ = *s++;
    return 0;
}
#undef D_004F5818 /* merge_units */
/* merge_units: end func_00223A48 */

/* merge_units: begin func_00223A98 */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


extern char D_004F5881[];
extern char D_004F58C1[];

int SetResult_SetLEDStatus(void) {
    int a0, v0, v1;

    v1 = *(unsigned char*)(char*)D_004F58C1;
    a0 = *(unsigned char*)(char*)D_004F5881;
    v0 = 0 + -1;
    v1 = v1 ^ a0;
    if (v1 == 0) v0 = 0;
    goto ret;
ret:
    return v0;
}

int SetResult_SetLEDMode(void) {
    int a0, v0, v1;

    v1 = *(unsigned char*)(char*)D_004F58C1;
    a0 = *(unsigned char*)(char*)D_004F5881;
    v0 = 0 + -1;
    v1 = v1 ^ a0;
    if (v1 == 0) v0 = 0;
    goto ret;
ret:
    return v0;
}
/* merge_units: end func_00223A98 */

/* merge_units: begin func_00223AD8 */
typedef struct S223AD8 { int state; int cnt; int f8; int fc; } S223AD8;
typedef struct E223AD8 { int f0; int f4; int f8; int mode; S223AD8 s; char pad[0x18]; } E223AD8;
typedef struct G223AD8 { int count; E223AD8* tbl; } G223AD8;
#if 0 /* merge_units */
extern G223AD8 D_004F5780;
#endif /* merge_units */
#define D_004F5780 (*(G223AD8*)&D_004F5780) /* merge_units */


int vblank_e_handler(void)
{
    int i;
    for (i = 0; i < D_004F5780.count; i++) {
        S223AD8* p = &D_004F5780.tbl[i].s;
        if (p->f8 > 0 && p->fc > 0 && p->state != 0 && p->state >= 0 && p->state < 3) p->cnt++;
    }
    __asm__ __volatile__("sync");
    __asm__ __volatile__("ei");
    return 0;
}
#undef D_004F5780 /* merge_units */
/* merge_units: end func_00223AD8 */

/* merge_units: begin func_00223B60 */
typedef struct Q223B60 { int f0; int f4; char pad[0x14]; int f1c; int f20; int f24; } Q223B60;
typedef struct E223B60 { char pad[0x10]; Q223B60 q; } E223B60;
extern E223B60* D_004F5784;
int clear_repbuf(int i)
{
    Q223B60* q = &D_004F5784[i].q;
    q->f24 = 0;
    q->f1c = 0;
    q->f20 = 0;
    q->f4 = 0;
    return 0;
}
/* merge_units: end func_00223B60 */

/* merge_units: begin func_00223B90 */
typedef struct Q223B90 { char pad[0x10]; unsigned short s10; unsigned short buf[4]; char pad2[2]; int wr; int rd; int count; } Q223B90;
typedef struct E223B90 { int f0; int f4; int f8; int fc; Q223B90 q; } E223B90;
#if 0 /* merge_units */
extern E223B90* D_004F5784;
#endif /* merge_units */
#define D_004F5784 (*(E223B90 **)&D_004F5784) /* merge_units */

int push_repbuf(int i, unsigned short v)
{
    Q223B90* q = &D_004F5784[i].q;
    if (q->count >= 4) return -1;
    q->buf[q->wr++] = v;
    if (q->wr >= 4) q->wr = 0;
    q->count++;
    return 0;
}
#undef D_004F5784 /* merge_units */
/* merge_units: end func_00223B90 */

/* merge_units: begin func_00223C00 */
typedef struct Q223C00 { char pad[0x10]; unsigned short s10; unsigned short buf[4]; char pad2[2]; int wr; int rd; int count; } Q223C00;
typedef struct E223C00 { int f0; int f4; int f8; int fc; Q223C00 q; } E223C00;
#if 0 /* merge_units */
extern E223C00* D_004F5784;
#endif /* merge_units */
#define D_004F5784 (*(E223C00 **)&D_004F5784) /* merge_units */

int pop_repbuf(int i, unsigned short* out)
{
    Q223C00* q = &D_004F5784[i].q;
    if (q->count <= 0) return -1;
    *out = q->buf[q->rd++];
    if (q->rd >= 4) q->rd = 0;
    q->count--;
    return 0;
}
#undef D_004F5784 /* merge_units */
/* merge_units: end func_00223C00 */

/* merge_units: begin func_00223C68 */
typedef struct Map3C68 { int a,mode,table; char pad[44]; } Map3C68;
#if 0 /* merge_units */
extern Map3C68 *D_004F5784;
#endif /* merge_units */
#define D_004F5784 (*(Map3C68 **)&D_004F5784) /* merge_units */


extern unsigned short sceUsbKbCnvRawCode(int,unsigned char,unsigned char,unsigned short);
int cnv_keycode(int map,unsigned char a,unsigned char b,int count,unsigned short *src,unsigned short *dst)
{
 Map3C68 *p=&D_004F5784[map];
 int n=0,i;
 switch(p->mode){
 case 0:
  for(i=0;i<count && src[i];i++)dst[i]=src[i];
  n=i;break;
 case 1:
  for(i=0;i<count && src[i];i++)dst[i]=sceUsbKbCnvRawCode(p->table,a,b,src[i]);
  n=i;break;
 }
 return n;
}
#undef D_004F5784 /* merge_units */
/* merge_units: end func_00223C68 */
