/*
 * Libs/SFOLib/Source/nellymoser_wrapper: 7 files, 0042BA00-0042C960
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0042BA00 */
#pragma push /* merge_units */
#include "types.h"

/* cNellyMoser_nmsAddBlockToBuffer: append an 8-byte entry to the first of three fixed queues (80 entries each);
 * returns the entry size, or 0 when the queue is full. */

typedef struct Item { int a; int b; } Item;

extern Item* InStreamBuffer1;
extern unsigned char InStreamBuffer1Count;
extern Item* InStreamBuffer2;
extern unsigned char InStreamBuffer2Count;
extern Item* InStreamBuffer3;
extern unsigned char InStreamBuffer3Count;

/* 8-byte copy macro, hand-written asm in the original (every branch delay slot of the function
 * stays unfilled, which MW only does when an asm block is present) */
static inline void Copy8(void* d, const void* s) { long long t; asm volatile { ld t, 0(s) } asm volatile { sd t, 0(d) } }

/* keeps the switch on the overwritten argument unfolded (retail: li a0,1 and a 3/2/1 compare chain) */
#pragma opt_propagation off
/* Appends an encoded voice block to the decode queue (always queue 1), returning its size or 0 if full. */
int cNellyMoser_nmsAddBlockToBuffer(int queue, Item* it)
{
    queue = 1;
    switch (queue) {
    case 1:
        if (InStreamBuffer1Count <= 80) {
            Copy8(&InStreamBuffer1[InStreamBuffer1Count], it);
            InStreamBuffer1Count++;
            return 8;
        }
        return 0;
    case 2:
        if (InStreamBuffer2Count <= 80) {
            Copy8(&InStreamBuffer2[InStreamBuffer2Count], it);
            InStreamBuffer2Count++;
            return 8;
        }
        return 0;
    case 3:
        if (InStreamBuffer3Count <= 80) {
            Copy8(&InStreamBuffer3[InStreamBuffer3Count], it);
            InStreamBuffer3Count++;
            return 8;
        }
        return 0;
    }
    return 0;
}
static inline void merge_flush_func_0042BA00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0042BA00 */

/* merge_units: begin func_0042BB50 */
#pragma push /* merge_units */
#pragma inline_depth(10)
#pragma opt_propagation off
#pragma opt_common_subs off

extern int D_00582668;
extern int D_00582670;
extern int D_00582678;
extern long* D_005825D8;
extern long* D_005825F8;
extern long* D_00582618;
#if 0 /* merge_units */
extern long* InStreamBuffer1;
#endif /* merge_units */
#define InStreamBuffer1 (*(long **)&InStreamBuffer1) /* merge_units */


#if 0 /* merge_units */
extern long* InStreamBuffer2;
#endif /* merge_units */
#define InStreamBuffer2 (*(long **)&InStreamBuffer2) /* merge_units */


#if 0 /* merge_units */
extern long* InStreamBuffer3;
#endif /* merge_units */
#define InStreamBuffer3 (*(long **)&InStreamBuffer3) /* merge_units */


extern short D_005825DE;
extern short D_005825FE;
extern short D_0058261E;
extern int D_00542D48;
extern int D_00582578;
extern char* D_005825D0;
extern unsigned short D_005825D4;
int nciDecodeSase3200(int h, char** io);
void nciDecodeNeedsInputSase3200(int h, unsigned char* done);

/* inline-asm block copy (hand-written in the original) */
static inline void Copy_BB50(void* d0, void* s0, int n0)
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

/* inline-asm doubleword move (hand-written in the original) */
static inline void Move_BB50(void* d0, void* s0, int n0)
{
    int n = n0;
    int t;
    void* d = d0;
    void* s = s0;
    asm {
        .set noreorder
    loop:
        ld t, 0(s)
        addiu d, d, 8
        addi n, n, -1
        addiu s, s, 8
        bgtz n, loop
        sd t, -8(d)
        .set reorder
    }
}

/* Pops the next block from a decode queue into the codec input once enough are buffered. */
static inline void Pop_BB50(unsigned char* cnt, int* act, long** out, long** q)
{
    if (*cnt >= 8 || *act == 1) {
        if (*cnt <= 0) {
            *act = 0;
            **out = 0;
        } else {
            *act = 1;
            {
                long* o;
                long v;
                v = **q;
                o = *out;
                *o = v;
            }
            (*cnt)--;
            Move_BB50(*q, *q + 1, 0x4F);
        }
    } else {
        **out = 0;
    }
}
/* Decodes the queued voice blocks into PCM in buf, returning the number of bytes written. */
int cNellyMoser_nmsMultiDecode(char* buf)
{
    int total = 0;
    unsigned char done;
    unsigned short len;
    if (InStreamBuffer1Count <= 16 && !D_00582668 && InStreamBuffer2Count <= 16 && !D_00582670 &&
        InStreamBuffer3Count <= 16 && !D_00582678)
        return 0;
    Pop_BB50(&InStreamBuffer1Count, &D_00582668, &D_005825D8, &InStreamBuffer1);
    Pop_BB50(&InStreamBuffer2Count, &D_00582670, &D_005825F8, &InStreamBuffer2);
    Pop_BB50(&InStreamBuffer3Count, &D_00582678, &D_00582618, &InStreamBuffer3);
    if (!D_00582668 && !D_00582670 && !D_00582678)
        return 0;
    D_005825DE = 0;
    D_005825FE = 0;
    D_00542D48 = -1;
    D_0058261E = 0;
    for (;;) {
        if ((unsigned short)nciDecodeSase3200(D_00582578, &D_005825D0))
            return 0;
        len = D_005825D4;
        if (len) {
            Copy_BB50(buf + total, D_005825D0, len * 2);
            total += D_005825D4 * 2;
        }
        nciDecodeNeedsInputSase3200(D_00582578, &done);
        if (done)
            return total;
    }
}
#undef InStreamBuffer1 /* merge_units */
#undef InStreamBuffer2 /* merge_units */
#undef InStreamBuffer3 /* merge_units */
static inline void merge_flush_func_0042BB50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0042BB50 */

/* merge_units: begin nellymoser_ResetState */
#pragma push /* merge_units */
/*
 * Address lies between DME.cc and nellymoser_wrapper.c (starts 0x0042C1E0).
 */


#if 0 /* merge_units */
extern char InStreamBuffer1Count;
#endif /* merge_units */
#define InStreamBuffer1Count (*(char*)&InStreamBuffer1Count) /* merge_units */


#if 0 /* merge_units */
extern char InStreamBuffer2Count;
#endif /* merge_units */
#define InStreamBuffer2Count (*(char*)&InStreamBuffer2Count) /* merge_units */


#if 0 /* merge_units */
extern char InStreamBuffer3Count;
#endif /* merge_units */
#define InStreamBuffer3Count (*(char*)&InStreamBuffer3Count) /* merge_units */



/* Clears three flags and three counters. */
void nellymoser_ResetState(void) {
    InStreamBuffer1Count = 0;
    InStreamBuffer2Count = 0;
    InStreamBuffer3Count = 0;
    D_00582668 = 0;
    D_00582670 = 0;
    D_00582678 = 0;
}
#undef InStreamBuffer1Count /* merge_units */
#undef InStreamBuffer2Count /* merge_units */
#undef InStreamBuffer3Count /* merge_units */
static inline void merge_flush_func_0042BF90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end nellymoser_ResetState */

/* merge_units: begin func_0042BFD0 */
#pragma push /* merge_units */
#pragma opt_propagation off
extern short D_005825BE;
extern char D_005825C0;
extern unsigned short D_005825C2;
extern unsigned char D_005825C4;
extern char* D_005825B0;
extern unsigned char* D_005825B8;
extern int D_00582570;
void nciGetVADVoiceActivity(int h, unsigned short* out);
void nciEncodeSase3200(int h, char** io);

/* Copies n0 bytes. */
static inline void Copy_BFD0(void* d0, void* s0, int n0)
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

/* Zeroes n0 bytes. */
static inline void Clear_BFD0(void* d0, int n0)
{
    int n = n0;
    int m;
    int q;
    void* d = d0;
    asm {
        .set noreorder
        blez n, done
        nop
        andi m, d, 0xF
        andi q, n, 0xF
        or m, m, q
        nop
        bgtz m, bytes
        srl q, n, 4
        nop
        blez q, bytes
        nop
    quads:
        addi q, q, -1
        sq $zero, 0(d)
        bgtz q, quads
        addiu d, d, 0x10
        b done
        nop
    bytes:
        addi n, n, -1
        sb $zero, 0(d)
        bgtz n, bytes
        addiu d, d, 1
    done:
        .set reorder
    }
}

/* Encodes one frame of PCM voice, writing the data (or silence) and setting the voice-activity flag. */
int cNellyMoser_nmsEncode(char* in, char* out, char* flag)
{
    int n;
    unsigned short got;
    D_005825BE = 0;
    D_005825C0 = 0;
    D_005825C2 = 0;
    D_005825C4 = 0;
    Copy_BFD0(D_005825B0, in, 0x140);
    D_00542D48 = -1;
    nciEncodeSase3200(D_00582570, &D_005825B0);
    n = D_005825C2;
    nciGetVADVoiceActivity(D_00582570, &got);
    *flag = got != 0;
    if (got)
        Copy_BFD0(out, D_005825B8, n);
    else
        Clear_BFD0(out, n);
    if (D_005825C4 > 0)
        *D_005825B8 = D_005825B8[n];
    D_005825C2 = 0;
    return n;
}
static inline void merge_flush_func_0042BFD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0042BFD0 */

/* merge_units: begin func_0042C1D0 */
#pragma push /* merge_units */
/*
 * Not inside a known source-file range: after DME.cc (ends 0x0042ACD0),
 * before nellymoser_wrapper.c (starts 0x0042C1E0).
 */


void cNellyMoser_nmsDestroy(void) {
}
static inline void merge_flush_func_0042C1D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0042C1D0 */

/* merge_units: begin func_0042C1E0 */
#pragma push /* merge_units */
/* Codec parameters filled in by nciGetInfoSase3200. */
typedef struct NellyInfo {
    char pad00[0x3C];
    unsigned short frameSamples; /* 0x3C */
    char pad3E[0x22];
    unsigned long frameBits;     /* 0x60 */
    char pad68[0x38];
} NellyInfo;

extern unsigned char cTimerDisable_m_bEnable;
extern int g_ProfileLockDepth;
extern char D_004BFA40[]; /* "nellymoser_wrapper.c" */
void Alloc_Lock(int id);
void EnableIntc(int id);
void* cMemMan_Allocate(int pool, unsigned int size, char* file, int line);
void* memset(void* d, int c, unsigned int n);

extern int D_00582660;
extern int D_00582658;
extern int D_00582580;
extern int D_00582588;

/* Four 0x18-byte frame buffers: pcm, pcmLen, data, dataCap, dataLen, flags. */

extern unsigned short D_005825B4;
#if 0 /* merge_units */
extern char* D_005825B8;
#endif /* merge_units */
#define D_005825B8 (*(char **)&D_005825B8) /* merge_units */


extern unsigned short D_005825BC;
#if 0 /* merge_units */
extern char* D_005825D8;
#endif /* merge_units */
#define D_005825D8 (*(char **)&D_005825D8) /* merge_units */


extern unsigned short D_005825DC;
extern char D_005825E0;
extern unsigned short D_005825E2;
extern unsigned char D_005825E4;
extern char* D_005825F0;
#if 0 /* merge_units */
extern char* D_005825F8;
#endif /* merge_units */
#define D_005825F8 (*(char **)&D_005825F8) /* merge_units */


extern unsigned short D_005825FC;
extern char D_00582600;
extern unsigned short D_00582602;
extern unsigned char D_00582604;
extern char* D_00582610;
#if 0 /* merge_units */
extern char* D_00582618;
#endif /* merge_units */
#define D_00582618 (*(char **)&D_00582618) /* merge_units */


extern unsigned short D_0058261C;
extern char D_00582620;
extern unsigned short D_00582622;
extern unsigned char D_00582624;
#if 0 /* merge_units */
extern char* InStreamBuffer1;
#endif /* merge_units */
#define InStreamBuffer1 (*(char **)&InStreamBuffer1) /* merge_units */


#if 0 /* merge_units */
extern char* InStreamBuffer2;
#endif /* merge_units */
#define InStreamBuffer2 (*(char **)&InStreamBuffer2) /* merge_units */


#if 0 /* merge_units */
extern char* InStreamBuffer3;
#endif /* merge_units */
#define InStreamBuffer3 (*(char **)&InStreamBuffer3) /* merge_units */



#if 0 /* merge_units */
extern void* sfo_calloc();
#endif /* merge_units */
void* sfo_calloc(int n, int m); /* merge_units */

extern void* sfo_free();
void nciSetCallocFunction(void* fn);
void nciSetFreeFunction(void* fn);
void nciEnableVu0Optimizations(int n);
void nciGetInfoSase3200(NellyInfo* info);
void nciInitDecodeSase3200(int* h);
void nciInitEncodeSase3200(int* h);
void nciEnableVAD(int h);
void nciSetVADSilenceDuration(int h, int n);
void nciSetVADEnergyTrigLevel(int h, int n);
void nciDisableVoiceFontsSase3200(int h);

/* Allocates codec memory with the profile lock held. */
static inline void* nm_alloc(unsigned int size, int line)
{
    void* p;
    if (cTimerDisable_m_bEnable)
        Alloc_Lock(9);
    g_ProfileLockDepth++;
    p = cMemMan_Allocate(0, size, D_004BFA40, line);
    if (cTimerDisable_m_bEnable)
        EnableIntc(9);
    g_ProfileLockDepth--;
    return p;
}

/* Initialise the Nellymoser codec wrapper once: hooks, buffers and streams. */
void cNellyMoser_nmsCreate(void)
{
    NellyInfo info;
    int n;
    if (D_00582660)
        return;
    nciSetCallocFunction(sfo_calloc);
    nciSetFreeFunction(sfo_free);
    nciEnableVu0Optimizations(1);
    memset(&D_005825B0, 0, 0x18);
    memset(&D_005825D0, 0, 0x18);
    memset(&D_005825F0, 0, 0x18);
    memset(&D_00582610, 0, 0x18);
    D_00582570 = 0;
    D_00582578 = 0;
    D_00582580 = 0;
    D_00582588 = 0;
    nciGetInfoSase3200(&info);
    n = info.frameBits >> 3;
    if (info.frameBits & 7)
        n++;
    D_005825B0 = nm_alloc(info.frameSamples * 2, 0x93);
    memset(D_005825B0, 0, info.frameSamples * 2);
    D_005825B4 = info.frameSamples;
    D_005825B8 = nm_alloc(n + 2, 0x99);
    memset(D_005825B8, 0, n + 2);
    D_005825BE = 0;
    D_005825BC = n + 2;
    D_005825C0 = 0;
    D_005825C2 = 0;
    D_005825C4 = 0;
    D_005825D0 = nm_alloc(info.frameSamples * 2, 0xA7);
    memset(D_005825D0, 0, info.frameSamples * 2);
    D_005825D8 = nm_alloc(n + 2, 0xAC);
    memset(D_005825D8, 0, n + 2);
    D_005825DE = 0;
    D_005825DC = n + 2;
    D_005825E0 = 0;
    D_005825E2 = 0;
    D_005825E4 = 0;
    D_005825F0 = D_005825D0;
    D_005825F8 = nm_alloc(n + 2, 0xBD);
    memset(D_005825F8, 0, n + 2);
    D_005825FE = 0;
    D_005825FC = n + 2;
    D_00582600 = 0;
    D_00582602 = 0;
    D_00582604 = 0;
    D_00582610 = D_005825D0;
    D_00582618 = nm_alloc(n + 2, 0xCC);
    memset(D_00582618, 0, n + 2);
    D_0058261E = 0;
    D_0058261C = n + 2;
    D_00582620 = 0;
    D_00582622 = 0;
    D_00582624 = 0;
    nciInitDecodeSase3200(&D_00582578);
    nciInitDecodeSase3200(&D_00582580);
    nciInitDecodeSase3200(&D_00582588);
    nciInitEncodeSase3200(&D_00582570);
    InStreamBuffer1 = nm_alloc(0x280, 0xDF);
    InStreamBuffer2 = nm_alloc(0x280, 0xE0);
    InStreamBuffer3 = nm_alloc(0x280, 0xE1);
    memset(InStreamBuffer1, 0, 0x280);
    memset(InStreamBuffer2, 0, 0x280);
    memset(InStreamBuffer3, 0, 0x280);
    nciEnableVAD(D_00582570);
    {
        int h = D_00582570;
        nciSetVADSilenceDuration(h, 100);
        nciSetVADEnergyTrigLevel(h, 100);
    }
    nciDisableVoiceFontsSase3200(D_00582570);
    D_00582658 = 0;
    D_00582660 = 1;
}
#undef D_005825B8 /* merge_units */
#undef D_005825D8 /* merge_units */
#undef D_005825F8 /* merge_units */
#undef D_00582618 /* merge_units */
#undef InStreamBuffer1 /* merge_units */
#undef InStreamBuffer2 /* merge_units */
#undef InStreamBuffer3 /* merge_units */
static inline void merge_flush_func_0042C1E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0042C1E0 */

/* merge_units: begin func_0042C960 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
#if 0 /* merge_units */
extern "C" void* cMemMan_Allocate(int, int, char*, int);
#endif /* merge_units */
#define cMemMan_Allocate(a0, a1, a2, a3) (cMemMan_Allocate((a0), (unsigned int)(a1), (a2), (a3))) /* merge_units */

/* Allocates zeroed codec memory from pool 2. */
extern "C" void* sfo_calloc(int n, int m) {
    AllocGuard g;
    char msg[] = "sfo_malloc: should only be used in rtime lib";
    return cMemMan_Allocate(2, n * m, msg, 0);
}
#undef cMemMan_Allocate /* merge_units */
static inline void merge_flush_func_0042C960(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0042C960 */
