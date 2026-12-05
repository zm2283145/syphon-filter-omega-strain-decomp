/*
 * lib/medius: 9 files, 00313870-00313D90
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00313870 */
typedef struct G7Slot { int n; char pad[0xFC]; } G7Slot;
typedef struct G7Ring { int a; int b; int head; int c; int d; G7Slot slot[64]; } G7Ring;
int GetAvailableBytes(G7Ring* r)
{
    int sum = 0;
    int ret = 0;
    int start, i, n;
    if (r != 0) {
        start = r->head & 0x3F;
        i = start;
        do {
            n = r->slot[i].n;
            if (n == 0) break;
            sum += n;
            i = (i + 1) & 0x3F;
        } while (i != start);
        ret = sum;
    }
    return ret;
}
/* merge_units: end func_00313870 */

/* merge_units: begin func_003138C0 */
typedef unsigned int u32;
#if 0 /* merge_units */
void* memcpy(void*, const void*, u32);
#endif /* merge_units */
void* memcpy(void* d, const void* s, unsigned int n); /* merge_units */
#define memcpy(a0, a1, a2) (memcpy((a0), (a1), (unsigned int)(a2))) /* merge_units */



typedef struct Entry {
    int seq;
    u32 size;
    char data[0xF8];
} Entry;

typedef struct Ring {
    int state;
    void* unk4;
    int head;
    u32 count;
    Entry e[64];
} Ring;

int GetSequenceData(Ring* r, void** out, char* dst, u32 len)
{
    int i, start;
    int total = 0;
    Entry* e;
    u32 n;

    if (r == 0)
        return 0;
    i = r->head & 0x3F;
    *out = r->unk4;
    start = i;
    if (r->state == 1)
        return 0;
    if (len != 0) {
        e = &r->e[i];
        n = e->size;
        while (len >= n) {
            if (n != 0) {
                memcpy(dst + total, e->data, n);
                total += n;
                e->size = 0;
                len -= n;
                r->count--;
                r->head = e->seq + 1;
            } else if (r->state != 2) {
                return total;
            }
            i = (i + 1) & 0x3F;
            if (i == start || len == 0)
                break;
            e = &r->e[i];
            n = e->size;
        }
    }
    if (r->state == 2 && r->count < 4)
        r->state = 0;
    return total;
}
#undef memcpy /* merge_units */
/* merge_units: end func_003138C0 */

/* merge_units: begin func_00313A20 */
typedef struct Blk3A20 { int w[21]; int tail[3]; } Blk3A20;
static Blk3A20 D_004913D0 = { { 0,0,0,0, 0,0,0,0, 0,0,0,0, 0,0,0,0, 0x67452301, 0xEFCDAB89, 0x98BADCFE, 0x10325476, 0xC3D2E1F0 }, { 0, 0, 0 } };
#if 0 /* merge_units */
extern void endianTest(int *p);
#endif /* merge_units */
void endianTest(); /* merge_units */

void SHAInit(Blk3A20 *p)
{
    *p = D_004913D0;
    endianTest(p->tail);
}
/* merge_units: end func_00313A20 */

/* merge_units: begin medius_313AE8 */
typedef struct Ctx3AE8 {
    unsigned char buf[0x40];
    unsigned char state[0x14];
    int order;
    unsigned int bits;
    unsigned int bitsHi;
} Ctx3AE8;
extern void *memcpy(void *d, const void *s, unsigned int n);
#if 0 /* merge_units */
extern void longReverse(Ctx3AE8 *c, int n, int order);
#endif /* merge_units */
void longReverse(void*, int, int); /* merge_units */
#define longReverse(a0, a1, a2) (longReverse((void *)(a0), (a1), (a2))) /* merge_units */


#if 0 /* merge_units */
extern void SHSTransform(Ctx3AE8 *c);
#endif /* merge_units */
void SHSTransform(void*); /* merge_units */
#define SHSTransform(a0) (SHSTransform((void *)(a0))) /* merge_units */


void SHAUpdate(Ctx3AE8 *c, unsigned char *data, unsigned int len)
{
    unsigned int tmp;
    unsigned int n;
    tmp = c->bits;
    if ((c->bits = tmp + (len << 3)) < tmp)
        c->bitsHi++;
    c->bitsHi += len >> 29;
    n = (tmp >> 3) & 0x3F;
    if (n) {
        unsigned char *p = c->buf + n;
        n = 0x40 - n;
        if (len < n) {
            memcpy(p, data, len);
            return;
        }
        memcpy(p, data, n);
        longReverse(c, 0x40, c->order);
        SHSTransform(c);
        data += n;
        len -= n;
    }
    while (len >= 0x40) {
        memcpy(c->buf, data, 0x40);
        longReverse(c, 0x40, c->order);
        SHSTransform(c);
        data += 0x40;
        len -= 0x40;
    }
    memcpy(c->buf, data, len);
}
#undef longReverse /* merge_units */
#undef SHSTransform /* merge_units */
/* merge_units: end medius_313AE8 */

/* merge_units: begin medius_313C80 */
typedef struct Ctx3C80 {
    unsigned char buf[0x38];
    unsigned int lenHi;
    unsigned int lenLo;
    unsigned char state[0x14];
    int order;
    int bits;
    int bitsHi;
} Ctx3C80;
extern void *memset(void *d, int c, unsigned int n);
#if 0 /* merge_units */
extern void longReverse(Ctx3C80 *c, int n, int order);
#endif /* merge_units */
#define longReverse(a0, a1, a2) (longReverse((void *)(a0), (a1), (a2))) /* merge_units */


#if 0 /* merge_units */
extern void SHSTransform(Ctx3C80 *c);
#endif /* merge_units */
#define SHSTransform(a0) (SHSTransform((void *)(a0))) /* merge_units */


extern void SHAtoByte(unsigned char *dst, unsigned char *src, unsigned int n);
void SHAFinal(Ctx3C80 *c, unsigned char *digest, unsigned int len)
{
    int n;
    unsigned char *p;
    n = c->bits;
    n = (n >> 3) & 0x3F;
    p = c->buf + n;
    *p++ = 0x80;
    n = 63 - n;
    if (n < 8) {
        memset(p, 0, n);
        longReverse(c, 0x40, c->order);
        SHSTransform(c);
        memset(c, 0, 0x38);
    } else {
        memset(p, 0, n - 8);
    }
    c->lenHi = c->bitsHi;
    c->lenLo = c->bits;
    longReverse(c, 0x38, c->order);
    SHSTransform(c);
    if (len > 20) {
        memset(digest + 20, 0, len - 20);
        len = 20;
    }
    SHAtoByte(digest, c->state, len);
    *(int *)c->buf = 0;
}
#undef longReverse /* merge_units */
#undef SHSTransform /* merge_units */
/* merge_units: end medius_313C80 */

/* merge_units: begin func_00313D90 */
static const unsigned int dat_004B12F0[56] = { 0x5323, 0x0, 0x0, 0x0, 0x61654824, 0x3A726564, 0x72702F20, 0x63656A6F, 0x722F7374, 0x656D6974, 0x5356432F, 0x5F74722F, 0x70797263, 0x72732F74, 0x73702F63, 0x48532F32, 0x705F3141, 0x6674616C, 0x2E6D726F, 0x20762C63, 0x20362E31, 0x33303032, 0x2F30312F, 0x32203531, 0x30343A33, 0x2035353A, 0x69616D61, 0x70784520, 0x2420, 0x0, 0x61654824, 0x3A726564, 0x72702F20, 0x63656A6F, 0x722F7374, 0x656D6974, 0x5356432F, 0x5F74722F, 0x70797263, 0x72732F74, 0x48532F63, 0x705F3141, 0x6674616C, 0x2E6D726F, 0x20762C68, 0x20322E31, 0x33303032, 0x2F30312F, 0x32203531, 0x30343A33, 0x2035303A, 0x69616D61, 0x70784520, 0x2420, 0x0, 0x0 };
void endianTest(int *out)
{
    if (((*(unsigned short*)dat_004B12F0) >> 8) == 0x23) *out = 1;
    else *out = 0;
}
/* merge_units: end func_00313D90 */

/* merge_units: begin func_00313DB8 */
typedef struct Obj3DB8 { char pad[0x18]; unsigned int count; char pad2[0xA4 - 0x1C]; int sock; char pad3[0xFC - 0xA8]; int ids[64]; unsigned char busy; char pad4[3]; unsigned int cur; } Obj3DB8;
extern short D_00491432;
extern unsigned char D_00491430;
#if 0 /* merge_units */
extern int NetStreamMediaGetValidInfo(int id, Obj3DB8 **out);
#endif /* merge_units */
int NetStreamMediaGetValidInfo(int, void*); /* merge_units */
#define NetStreamMediaGetValidInfo(a0, a1) (NetStreamMediaGetValidInfo((a0), (void *)(a1))) /* merge_units */

extern int rt_audio_join_channel(int sock, int h);
extern int NetStreamMediaMapRTAudioError(int r, int code);
int NetIStreamMediaJoinChannel(int id, unsigned int idx)
{
    Obj3DB8 *o;
    int ok;
    int r;
    if (D_00491432 <= 0) return 0x11;
    ok = D_00491430;
    if (ok != 1) return 0x11;
    if (idx >= 64) return 0x17;
    r = NetStreamMediaGetValidInfo(id, &o);
    if (r != 0) return r;
    if (idx >= o->count) return 0x17;
    o->cur = idx;
    r = NetStreamMediaMapRTAudioError(rt_audio_join_channel(o->sock, o->ids[o->cur]), 0x2A);
    if (r == 0) o->busy = ok;
    return r;
}
#undef NetStreamMediaGetValidInfo /* merge_units */
/* merge_units: end func_00313DB8 */

/* merge_units: begin func_00313E70 */
typedef struct Obj3E70 { char pad[0x18]; unsigned int count; char pad2[0xA4 - 0x1C]; int sock; char pad3[0xFC - 0xA8]; int ids[64]; unsigned char busy; } Obj3E70;
#if 0 /* merge_units */
extern int NetStreamMediaGetValidInfo(int id, Obj3E70 **out);
#endif /* merge_units */
#define NetStreamMediaGetValidInfo(a0, a1) (NetStreamMediaGetValidInfo((a0), (void *)(a1))) /* merge_units */


extern int rt_audio_quit_channel(int sock, int h);
int NetIStreamMediaQuitChannel(int id, unsigned int idx)
{
    Obj3E70 *o;
    int r;
    if (D_00491432 <= 0) return 0x11;
    if (D_00491430 != 1) return 0x11;
    if (idx >= 64) return 0x17;
    r = NetStreamMediaGetValidInfo(id, &o);
    if (r != 0) return r;
    if (idx >= o->count) return 0x17;
    r = NetStreamMediaMapRTAudioError(rt_audio_quit_channel(o->sock, o->ids[idx]), 0x2A);
    if (r == 0) o->busy = 0;
    return r;
}
#undef NetStreamMediaGetValidInfo /* merge_units */
/* merge_units: end func_00313E70 */

/* merge_units: begin func_00313F18 */
typedef struct Res3F18 { int id; unsigned int idx; int val; } Res3F18;
typedef struct Obj3F18 {
    char pad[0x18];
    unsigned int count;
    char pad2[0xA4 - 0x1C];
    int sock;
    char pad3[0x208 - 0xA8];
    unsigned char state;
    char pad4[3];
    Res3F18 res;
} Obj3F18;
#if 0 /* merge_units */
extern int NetStreamMediaGetValidInfo(int id, Obj3F18 **out);
#endif /* merge_units */
#define NetStreamMediaGetValidInfo(a0, a1) (NetStreamMediaGetValidInfo((a0), (void *)(a1))) /* merge_units */


extern int rt_audio_enum_channel(int sock, int (*cb)(), int arg);
extern int NetStreamMediaEnumChannelCallback();
int NetIStreamMediaGetChannelInfo(int id, unsigned int idx, Res3F18 *out)
{
    Obj3F18 *o;
    int ok;
    int r;
    if (D_00491432 <= 0) return 0x11;
    ok = D_00491430;
    if (ok != 1) return 0x11;
    if (out == 0) return 0x17;
    if (idx >= 64) return 0x17;
    r = NetStreamMediaGetValidInfo(id, &o);
    if (r != 0) return r;
    if (idx >= o->count) return 0x17;
    o->state = ok;
    o->res.id = id;
    o->res.idx = idx;
    r = rt_audio_enum_channel(o->sock, NetStreamMediaEnumChannelCallback, 0);
    if (o->state == ok) return 0x29;
    o->state = 0;
    r = NetStreamMediaMapRTAudioError(r, 0x2A);
    if (r != 0) return r;
    *out = o->res;
    return r;
}
#undef NetStreamMediaGetValidInfo /* merge_units */
/* merge_units: end func_00313F18 */
