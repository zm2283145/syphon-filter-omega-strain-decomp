/*
 * Libs/SFOLib/Source/mp_vobuf: 8 files, 003F5E80-003F6480
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_003F5E80 */
#pragma push /* merge_units */
#include "types.h"
#pragma optimization_level 1

typedef struct Counter {
    char pad[0xC];
    int count;
} Counter;

/* Decrements a positive counter at +0xC. */
void voBufDecCount(Counter* c) {
    if (c->count > 0) c->count--;
}
static inline void merge_flush_func_003F5E80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003F5E80 */

/* merge_units: begin func_003F5EA0 */
#pragma push /* merge_units */
typedef struct E5EA0 { char data[0x4CE40]; } E5EA0;
typedef struct T5EA0 { int m0; E5EA0* base; int head; int count; int size; } T5EA0;
#pragma bool off
#pragma opt_propagation off
/* Returns whether the tag queue is empty. */
static inline int empty5EA0(T5EA0* q) { return q->count == 0; }
/* Returns the oldest queued tag, or null if the queue is empty. */
E5EA0* voBufGetTag(T5EA0* q)
{
    int e = empty5EA0(q);
    if (e)
        return 0;
    return &q->base[(q->size + (q->head - *(volatile int*)&q->count)) % q->size];
}
#pragma opt_propagation reset
#pragma bool reset
static inline void merge_flush_func_003F5EA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003F5EA0 */

/* merge_units: begin func_003F5F20 */
#pragma push /* merge_units */
typedef struct E5F20 { char data[0x195000]; } E5F20;
typedef struct T5F20 { E5F20* base; int m4; int head; int count; int size; } T5F20;
#pragma bool off
#pragma opt_propagation off
/* Returns whether the data queue is full. */
static inline int full5F20(T5F20* q) { return q->count == q->size; }
/* Returns the next free data slot, or null if the queue is full. */
E5F20* voBufGetData(T5F20* q)
{
    int f = full5F20(q);
    if (f)
        return 0;
    return &q->base[q->head];
}
#pragma opt_propagation reset
#pragma bool reset
static inline void merge_flush_func_003F5F20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003F5F20 */

/* merge_units: begin func_003F5F70 */
#pragma push /* merge_units */
/* One ring buffer slot (0x4CE40 bytes); the first word is its state. */
typedef struct RingSlot {
    int state;
    char data[0x4CE40 - 4];
} RingSlot;

typedef struct Ring {
    int unk0;
    RingSlot* slots;
    int head;
    int count;
    int size;
} Ring;

extern void DIntr(void); /* lock */
extern void EIntr(void); /* unlock */

/* Marks the head slot ready (state 2) and advances the ring under the lock. */
void voBufIncCount(Ring* ring) {
    DIntr();
    ring->slots[ring->head].state = 2;
    ring->count++;
    ring->head = (ring->head + 1) % ring->size;
    EIntr();
}
static inline void merge_flush_func_003F5F70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003F5F70 */

/* merge_units: begin func_003F6000 */
#pragma push /* merge_units */
#include "loose04_types.h"

/* Returns whether the buffer is full. */
int voBufIsFull(Unk3F6000* self) {
    return self->unk0C == self->unk10;
}

/* Resets the buffer's read and write counters. */
void voBufReset(Unk3F6000* self) {
    self->unk0C = 0;
    self->unk08 = 0;
}

/* Releases the buffer; nothing to do. */
void voBufDelete(void) {
}
static inline void merge_flush_func_003F6000(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003F6000 */

/* merge_units: begin func_003F6040 */
#pragma push /* merge_units */
typedef struct E6040 { int first; char data[0x4CE3C]; } E6040;
typedef struct T6040 { int m0; E6040* base; int head; int count; int size; } T6040;
/* Initializes a queue over the caller-supplied entry array. */
void voBufCreate(T6040* q, int m0, E6040* base, int size)
{
    int i;
    q->m0 = m0;
    q->base = base;
    q->size = size;
    q->count = 0;
    q->head = 0;
    for (i = 0; i < size; i++)
        q->base[i].first = 0;
}
static inline void merge_flush_func_003F6040(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003F6040 */

/* merge_units: begin func_003F6180 */
#pragma push /* merge_units */
/* audioDecFeedSpu: movie audio feed - while the IOP side has room, interleave one 0x100-byte
 * block per channel from the stream ring into the SPU staging buffer (ADPCM loop flags set at
 * the ring start/end) and DMA it to the IOP. */

typedef struct Dma6180 { void* src; void* dest; int size; int attr; } Dma6180;

typedef struct Strm6180 {
    int state;
    char pad04[0x14];
    int nch;        /* 0x18 */
    int chunk;      /* 0x1C */
    char pad20[0x14];
    unsigned char* start; /* 0x34 */
    int wr;         /* 0x38 */
    int avail;      /* 0x3C */
    int len;        /* 0x40 */
    char pad44[4];
    void* iop;      /* 0x48 */
    char pad4C[4];
    int sent;       /* 0x50 */
    char pad54[0xC];
    int spu;        /* 0x60 */
} Strm6180;

extern unsigned char D_0055C110[];
extern int snd_GetMovieNAX(void);
extern void snd_UpdateMovieADPCM(int n, int at);
extern void FlushCache(int);
extern int sceSifSetDma(Dma6180*, int);
extern int sceSifDmaStat(int);

static inline int SendDma(Dma6180* t)
{
    int r;
    while ((r = sceSifSetDma(t, 1)) == 0) {
    }
    return r;
}

void audioDecFeedSpu(Strm6180* s)
{
    Dma6180 t;
    int room = 0;
    int* rp = &room; /* unused: room is address-taken in retail (kept in its stack slot) */
    int i;
    int at;
    unsigned char* fe;
    int off;
    int id;
    unsigned char* fa;
    unsigned char* fb;
    unsigned char* buf;
    switch (s->state) {
    case 1:
        if (s->avail < 0x1000) return;
        room = 0x1000 - s->sent;
        break;
    case 2:
        room = (snd_GetMovieNAX() - s->spu + 0x1000) & 0xFFF;
        break;
    case 3:
        return;
    }
    /* retail places the buffer-address setup after the loop and enters the loop at its test */
    goto setup;
    do {
        i = 0;
        if (i < s->nch) {
            off = 0;
            do {
                unsigned char* d = D_0055C110;
                int n = 0;
                unsigned char* p = s->start + (s->len + (s->wr - s->avail)) % s->len;
                p += i * s->chunk;
                do {
                    int k;
                    for (k = 0; k < s->chunk; k++) {
                        *d++ = *p++;
                        n++;
                    }
                    p += s->chunk * (s->nch - 1);
                } while (n < 0x100);
                if (s->spu + 0x100 == 0x1000) *fe = 3;
                if (s->spu == 0) {
                    *fa = 6;
                    *fb = 2;
                }
                {
                    at = s->spu + off;
                    FlushCache(0);
                    t.src = buf;
                    t.dest = s->iop;
                    t.size = 0x100;
                    t.attr = 0;
                    id = SendDma(&t);
                    while (sceSifDmaStat(id) >= 0) {
                    }
                    snd_UpdateMovieADPCM(0x100, at);
                }
                i++;
                off += 0x1000;
            } while (i < s->nch);
        }
        s->spu = (s->spu + 0x100) % 0x1000;
        room -= 0x100;
        s->avail -= s->nch << 8;
        s->sent += 0x100;
test:;
    } while (room >= 0x100 && s->avail >= s->nch << 8);
    return;
setup:
    fe = &D_0055C110[0xF1];
    fa = &D_0055C110[1];
    fb = &D_0055C110[0x11];
    buf = D_0055C110;
    goto test;
}
static inline void merge_flush_func_003F6180(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003F6180 */

/* merge_units: begin func_003F6480 */
#pragma push /* merge_units */
typedef struct Strm6480 {
    int state;
    char pad04[0x30];
    int start;
    int wr;
    int avail;
    int len;
    char pad44[4];
    int base;
    int size;
    int off;
    char pad54[4];
    int pos;
} Strm6480;

extern int snd_GetTransStatus(void);
extern void iopGetArea(int* p1, int* n1, int* p2, int* n2, Strm6480* t, int x);
extern int sendToIOP2area(Strm6480* s, int p1, int n1, int p2, int n2, int at, int room, int start, int rest);

void sendToIOP(Strm6480* s)
{
    int p1;
    int p2;
    int n1;
    int n2;
    int got = 0;
    switch (s->state) {
    case 1:
        p1 = s->base + s->off % s->size;
        n1 = s->size - s->off;
        p2 = 0;
        n2 = 0;
        break;
    case 2:
        iopGetArea(&p1, &n1, &p2, &n2, s, (snd_GetTransStatus() & 0xFFFFFF) - s->base);
        break;
    case 3:
        return;
    }
    {
        int len = s->len;
        int avail = s->avail;
        int at = s->start + (len + (s->wr - avail)) % len;
        int blocks = avail / 1024 * 1024;
        int room = s->start + len - at;
        int rest;
        room = room < blocks ? room : blocks;
        rest = blocks - room;
        if (n1 + n2 >= 0x400 && room + rest >= 0x400)
            got = sendToIOP2area(s, p1, n1, p2, n2, at, room, s->start, rest);
    }
    s->avail -= got;
    s->off += got;
    s->pos = (s->pos + got) % s->size;
}
static inline void merge_flush_func_003F6480(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003F6480 */
