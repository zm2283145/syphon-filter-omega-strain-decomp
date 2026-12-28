/*
 * SIFMAN ("IOP_SIF_manager" 2.3; exports library "sifman") - the IOP side of the SIF: the
 * EE <-> IOP DMA channels 9 (SIF0, IOP -> EE), 10 (SIF1, EE -> IOP) and 2 (SIF2), the
 * mailbox flags and the EE / IOP address words. Hand-written from the disassembly;
 * SIFMAN.m2c.c is the machine draft.
 *
 * Toolchain, found by matching (thirty-fourth pass): IOP GCC 2.8.1 cc1 -O2 -G0 (no
 * -msoft-float) and iop-as -g, as the other Sony kernel modules. Names: export names as
 * ps2sdk uses them; func_XXXXX names carry the retail address.
 *
 * The SIF0 queue: sceSifSetDma builds EE DMA tags (16 bytes each, up to 32) in one of two
 * buffers. When channel 9 is idle the buffer is sent at once and the other buffer is filled
 * next; otherwise the tags wait and the channel 9 interrupt handler (func_00348) sends them
 * when the previous transfer ends. Every start increments the queue id; the value
 * sceSifSetDma returns carries the id it was queued under in its top 16 bits.
 */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;
typedef short s16;
typedef int s32;

extern s32 RegisterLibraryEntries(void *exports);
extern s32 RegisterIntrHandler(s32 irq, s32 mode, s32 (*handler)(void *), void *arg);
extern s32 ReleaseIntrHandler(s32 irq);
extern s32 EnableIntr(s32 irq);
extern s32 DisableIntr(s32 irq, s32 *res);
extern s32 CpuSuspendIntr(s32 *state);
extern s32 CpuResumeIntr(s32 state);

#define REG32(a) (*(volatile u32 *)(a))
#define REG16(a) (*(volatile u16 *)(a))

/* SBUS (the SIF registers shared with the EE). */
#define SIF_MAINADDR  REG32(0xbd000000)   /* EE's address word */
#define SIF_SUBADDR   REG32(0xbd000010)   /* IOP's address word */
#define SIF_MSFLAG    REG32(0xbd000020)   /* main (EE) -> sub (IOP) flags */
#define SIF_SMFLAG    REG32(0xbd000030)   /* sub (IOP) -> main (EE) flags */
#define SIF_CONTROL   REG32(0xbd000040)
#define SIF_ID        REG32(0xbd000060)
/* IOP DMA controller. */
#define DMA2_MADR     REG32(0xbf8010a0)
#define DMA2_BCR_BS   REG16(0xbf8010a4)
#define DMA2_BCR_BA   REG16(0xbf8010a6)
#define DMA2_CHCR     REG32(0xbf8010a8)
#define DMA_DPCR      REG32(0xbf8010f0)
#define DMA9_MADR     REG32(0xbf801520)
#define DMA9_BCR_BS   REG16(0xbf801524)
#define DMA9_BCR_BA   REG16(0xbf801526)
#define DMA9_CHCR     REG32(0xbf801528)
#define DMA9_TADR     REG32(0xbf80152c)
#define DMA9_1560     REG32(0xbf801560)
#define DMA10_MADR    REG32(0xbf801530)
#define DMA10_BCR_BS  REG16(0xbf801534)
#define DMA10_BCR_BA  REG16(0xbf801536)
#define DMA10_CHCR    REG32(0xbf801538)
#define DMA_DPCR2     REG32(0xbf801570)
#define IOP_1450      REG32(0xbf801450)

#define CHCR_BUSY     0x01000000

/* sceSifSetDma's request (ps2sdk SifDmaTransfer_t). */
typedef struct {
    void *src;      /* IOP address */
    void *dest;     /* EE address */
    s32 size;       /* bytes */
    s32 attr;       /* 2: EE interrupt after this one, 4: ERT bit in the tag */
} SifDmaTransfer;

/* One EE DMA tag as channel 9 reads it. */
typedef struct {
    u32 src;        /* IOP address (24 bits); 0x80000000 end of list, 0x40000000 interrupt */
    u32 words;      /* length in 32-bit words (24 bits) */
    u32 qwc;        /* EE tag: quadwords | 0x10000000 (cnt); 0x80000000 IRQ */
    u32 dest;       /* EE address */
} SifDmaTag;

typedef struct {
    struct {
        void (*func)(void *arg);
        void *arg;
    } entry[32];
    s32 count;                  /* 0x100 */
} SifCallbacks;

/* The SIF0 queue (0x624 bytes). */
typedef struct {
    u16 id;                     /* 0x000 transfers started so far */
    s32 count;                  /* 0x004 tags in the buffer being filled */
    SifDmaTag *cur;             /* 0x008 the buffer being filled */
    SifDmaTag buf0[32];         /* 0x00c */
    SifDmaTag buf1[32];         /* 0x20c */
    SifCallbacks *sending;      /* 0x40c call-backs of the transfer in flight */
    SifCallbacks *pending;      /* 0x410 call-backs of the buffer being filled */
    SifCallbacks cb0;           /* 0x414 */
    SifCallbacks cb1;           /* 0x518 */
    void (*handler)(void *arg); /* 0x61c sceSifSetDmaIntrHandler */
    void *handler_arg;          /* 0x620 */
} SifQueue;

/* The export table ("sifman") lies in .text after the code: retail's bytes in the linked
   check, not rebuilt from C. */
extern u32 D_00F20[];

/* Module identification block in .data (not used by the code). */
struct {
    char id[16];
    const char *name;
    u32 version;
} module_id = { "PsIIsifman  2800", "IOP_SIF_manager", 0x0203 };   /* @0x10e0 module_id */

s32 dma2_inited = 0;                                               /* @0x10f8 dma2_inited */
s32 sif_inited = 0;                                                /* @0x10fc sif_inited */
SifQueue sif;                                                      /* @0x1100 sif */
SifDmaTag one_tag;                                                 /* @0x1728 one_tag */

/* .rodata 0x1050-0x10db holds a table of 35 register addresses (0xbf801450, 0xbf801454,
   0xbd000000 ... 0xbd000070, the DMA 2 / 9 / 10 registers, 0xbf8010f0/4, 0xbf801570-7c,
   0xbf802070) that no code reads; the code uses the addresses directly. Not rebuilt. */

s32 sceSifSetSubAddr(u32 addr);
void sceSifSetDChain(void);
static void func_004C0(void);

/* 0x00000, export 0: module start. Needs a CPU revision of at least 0x10, bit 3 of
   0xbf801450 clear and an SBUS id of 0x1d000060 (or one whose top 20 bits are 0). */
s32 func_00000(void)
{
    s32 prid;

    /* The COP0 PRId register: C has no way to read it. */
    asm volatile("mfc0 %0, $15" : "=r"(prid));
    if (prid < 0x10)
        return 1;
    if (IOP_1450 & 8)
        return 1;
    if (SIF_ID != 0x1d000060 && (SIF_ID & 0xfffff000) != 0)
        return 1;
    return RegisterLibraryEntries(D_00F20) != 0;
}

/* 0x0008c: the main -> sub flags, read until two reads agree. (The return inside
   the loop is what matches: with a break the compiler copies the test above the loop.) */
static u32 func_0008C(void)
{
    u32 a, b;

    a = SIF_MSFLAG;
    for (;;) {
        b = SIF_MSFLAG;
        if (a == b)
            return a;
        a = b;
    }
}

/* 0x000c0: the sub -> main flags, read until two reads agree. (The return inside
   the loop is what matches: with a break the compiler copies the test above the loop.) */
static u32 func_000C0(void)
{
    u32 a, b;

    a = SIF_SMFLAG;
    for (;;) {
        b = SIF_SMFLAG;
        if (a == b)
            return a;
        a = b;
    }
}

/* 0x000f4, export 4: once only, stops channel 2 and enables it in DPCR. */
void sceSifDma2Init(void)
{
    volatile u32 dummy;   /* read-back kept in a stack slot, as retail */

    if (dma2_inited == 0) {
        DMA2_CHCR = 0;
        DMA_DPCR |= 0x800;
        dma2_inited = 1;
        dummy = DMA_DPCR;
    }
}

/* 0x00148, export 5: once only. Enables channels 9 and 10, sets up the queue and its
   interrupt, waits for the EE to set main -> sub flag 0x10000, sets up channel 10's
   chain, clears the IOP's address word and sets sub -> main flag 0x10000. */
void sceSifInit(void)
{
    volatile u32 dummy;   /* read-back kept in a stack slot, as retail */
    s32 state;
    u32 flags;

    if (sif_inited == 0) {
        DMA_DPCR2 |= 0x8800;
        DMA9_CHCR = 0;
        DMA10_CHCR = 0;
        sceSifDma2Init();
        if (IOP_1450 & 0x10)
            IOP_1450 |= 0x10;
        IOP_1450 |= 1;
        func_004C0();
        do {
            CpuSuspendIntr(&state);
            flags = func_0008C();
            CpuResumeIntr(state);
        } while ((flags & 0x10000) == 0);
        sceSifSetDChain();
        sceSifSetSubAddr(0);
        SIF_SMFLAG = 0x10000;
        dummy = SIF_SMFLAG;
        sif_inited = 1;
    }
}

/* 0x0024c, export 2: stops the queue's interrupt and channels 9 and 10. */
void func_0024C(void)
{
    s32 old;

    DisableIntr(42, &old);
    ReleaseIntrHandler(42);
    DMA9_CHCR = 0;
    DMA10_CHCR = 0;
    if (IOP_1450 & 0x10)
        IOP_1450 |= 0x10;
}

/* 0x002bc, export 29. */
s32 sceSifCheckInit(void)
{
    return sif_inited;
}

/* 0x002cc, export 6: starts channel 10 (EE -> IOP) in chain mode. */
void sceSifSetDChain(void)
{
    if ((SIF_CONTROL & 0x40) == 0)
        SIF_CONTROL = 0x40;
    DMA10_CHCR = 0;
    DMA10_BCR_BS = 32;
    DMA10_CHCR = 0x41000300;
}

/* 0x00320, export 30: one function called at every channel 9 interrupt. */
void sceSifSetDmaIntrHandler(void (*handler)(void *), void *arg)
{
    sif.handler = handler;
    sif.handler_arg = arg;
}

/* 0x00334, export 31. */
void sceSifResetDmaIntrHandler(void)
{
    sif.handler = 0;
    sif.handler_arg = 0;
}

/* 0x00348: channel 9 interrupt. Calls the handler and the call-backs of the transfer that
   ended, then sends the waiting tags if there are any. */
static s32 func_00348(SifQueue *q)
{
    volatile u32 dummy;   /* read-back kept in a stack slot, as retail */
    s32 i;

    if (q->handler != 0)
        q->handler(q->handler_arg);
    for (i = 0; i < q->sending->count; i++)
        q->sending->entry[i].func(q->sending->entry[i].arg);
    q->sending->count = 0;
    if ((DMA9_CHCR & CHCR_BUSY) == 0 && q->count > 0) {
        DMA9_CHCR = 0;
        DMA9_TADR = (u32)q->cur;
        DMA9_BCR_BS = 32;
        if ((SIF_CONTROL & 0x20) == 0)
            SIF_CONTROL = 0x20;
        q->id++;
        q->count = 0;
        if (q->cur == q->buf0) {
            q->cur = q->buf1;
            q->pending = &q->cb1;
            q->sending = &q->cb0;
        } else {
            q->cur = q->buf0;
            q->pending = &q->cb0;
            q->sending = &q->cb1;
        }
        DMA9_CHCR = 0x01000701;
        dummy = DMA9_CHCR;
    }
    return 1;
}

/* 0x004c0: empties the queue and registers the channel 9 interrupt (42). */
static void func_004C0(void)
{
    s32 state;

    sif.count = 0;
    sif.cur = sif.buf0;
    sif.pending = &sif.cb0;
    sif.cb0.count = 0;
    sif.cb1.count = 0;
    sif.sending = &sif.cb1;
    sif.handler = 0;
    sif.handler_arg = 0;
    CpuSuspendIntr(&state);
    RegisterIntrHandler(42, 1, (s32 (*)(void *))func_00348, &sif);
    EnableIntr(42);
    CpuResumeIntr(state);
}

/* 0x00544: one request -> one tag at the end of the buffer being filled.
   The quad-word count is stored in each branch of its test (the compiler merges the two
   stores afterwards, so retail has one); that is what makes retail read tag->qwc back for
   the "|= 0x80000000" and form sif.count's address afresh at the end, since nothing is
   known about memory after the merged branches. With one store after "qwc++" both stay in
   registers (29 words differ). `words` is declared before `src` (the other order exchanges
   their registers, 6 words). */
static void func_00544(SifDmaTransfer *t)
{
    SifDmaTag *tag;
    u32 words;
    u32 src;

    tag = &sif.cur[sif.count];
    src = (u32)t->src & 0xffffff;
    words = ((u32)t->size + 3) >> 2;
    tag->src = src;
    if (t->attr & 2)
        tag->src = src | 0x40000000;
    tag->words = words & 0xffffff;
    if (words & 3)
        tag->qwc = ((words >> 2) + 1) | 0x10000000;
    else
        tag->qwc = (words >> 2) | 0x10000000;
    if (t->attr & 4)
        tag->qwc |= 0x80000000;
    tag->dest = (u32)t->dest & 0x1fffffff;
    sif.count++;
}

/* 0x00610: sceSifSetDma / sceSifSetDmaIntr. 0 if the n tags do not fit; otherwise
   id << 16 | first tag << 8 | n. The call-back runs when this buffer's transfer ends. */
static u32 func_00610(SifDmaTransfer *t, s32 n, void (*func)(void *), void *arg)
{
    volatile u32 dummy;   /* read-back kept in a stack slot, as retail */
    s32 i;
    s32 start;
    u16 id;

    if (32 - sif.count < n)
        return 0;
    start = sif.count;
    id = sif.id;
    if (start != 0)
        sif.cur[sif.count - 1].src &= 0x7fffffff;
    for (i = 0; i < n; i++, t++)
        func_00544(t);
    sif.cur[sif.count - 1].src |= 0x80000000;
    if (func != 0) {
        sif.pending->entry[sif.pending->count].func = func;
        sif.pending->entry[sif.pending->count].arg = arg;
        sif.pending->count++;
    }
    if ((DMA9_CHCR & CHCR_BUSY) == 0) {
        DMA9_CHCR = 0;
        DMA9_TADR = (u32)sif.cur;
        if ((SIF_CONTROL & 0x20) == 0)
            SIF_CONTROL = 0x20;
        DMA9_BCR_BS = 32;
        sif.id++;
        sif.count = 0;
        if (sif.cur == sif.buf0) {
            sif.cur = sif.buf1;
            sif.pending = &sif.cb1;
            sif.sending = &sif.cb0;
        } else {
            sif.cur = sif.buf0;
            sif.pending = &sif.cb0;
            sif.sending = &sif.cb1;
        }
        DMA9_CHCR = 0x01000701;
        dummy = DMA9_CHCR;
    }
    return id << 16 | (start & 0xff) << 8 | (n & 0xff);
}

/* 0x00860, export 7. */
u32 sceSifSetDma(SifDmaTransfer *t, s32 n)
{
    return func_00610(t, n, 0, 0);
}

/* 0x00884, export 32. */
u32 sceSifSetDmaIntr(SifDmaTransfer *t, s32 n, void (*func)(void *), void *arg)
{
    return func_00610(t, n, func, arg);
}

/* 0x008a4, export 8: 1 still queued, 0 being sent, -1 done (or nothing in flight).
   Matched in the seventy-eighth pass. Retail reads sif.id from memory for each compare,
   through one address register: the first read is a volatile read (the id is moved on by
   the DMA code, sif.id++ above); the second, plain, is then not merged with it. With both
   reads volatile the function is 116 bytes; with none, 100 bytes (sif.id read once); a
   volatile field (earlier pass) breaks the queue functions. The early `return -1` decides
   the block order (retail's `return 1` after `return -1`); with the tests nested in the
   busy test the same instructions come out in the other order (10 words). Shape chosen
   because it matches: why only the first read is volatile cannot be told from the bytes. */
s32 sceSifDmaStat(u32 id)
{
    if (!(DMA9_CHCR & CHCR_BUSY) && DMA9_1560 == 0)
        return -1;
    if (*(volatile u16 *)&sif.id == id >> 16)
        return 1;
    if (sif.id == (u16)((id >> 16) + 1))
        return 0;
    return -1;
}

/* 0x00910, export 9: one transfer on channel 9 outside the queue, from its own tag.
   Written as func_00544: the tag through a pointer (retail keeps &one_tag in t0 and
   stores it to TADR), the quad-word count stored in each branch, and the word count's
   part-word test in its own variable as in sceSifDma0Transfer. */
void sceSifSetOneDma(void *src, void *dest, u32 size, s32 attr)
{
    volatile u32 dummy;   /* read-back kept in a stack slot, as retail */
    SifDmaTag *tag;
    u32 s;
    u32 words;
    u32 rest;

    tag = &one_tag;
    s = ((u32)src & 0xffffff) | 0x80000000;
    rest = (size & 3) != 0;
    words = (size >> 2) + rest;
    tag->src = s;
    tag->words = words & 0xffffff;
    if (attr & 2)
        tag->src = s | 0x40000000;
    if (words & 3)
        tag->qwc = ((words >> 2) + 1) | 0x10000000;
    else
        tag->qwc = (words >> 2) | 0x10000000;
    if (attr & 4)
        tag->qwc |= 0x80000000;
    tag->dest = (u32)dest & 0x0fffffff;
    if ((SIF_CONTROL & 0x20) == 0)
        SIF_CONTROL = 0x20;
    DMA9_CHCR = 0;
    DMA9_TADR = (u32)tag;
    DMA9_BCR_BS = 32;
    DMA9_CHCR = 0x01000701;
    dummy = DMA9_CHCR;
}

/* 0x00a0c, export 10. */
void sceSifSendSync(void)
{
    while (DMA9_CHCR & CHCR_BUSY)
        ;
}

/* 0x00a4c, export 11. */
u32 sceSifIsSending(void)
{
    return DMA9_CHCR & CHCR_BUSY;
}

/* 0x00a64, export 12: channel 9 in normal mode, blocks of 32 words.
   The word count's "part word" test is its own variable (rest, a reading's name): written
   inside the sum, the compiler gives the test mode's dead register a2 and moves it before
   the address load (4-5 words differ). The same holds in sceSifDma1Transfer and
   sceSifDma2Transfer. */
void sceSifDma0Transfer(void *addr, u32 size, s32 mode)
{
    volatile u32 dummy;   /* read-back kept in a stack slot, as retail */
    u32 words;
    u32 rest;

    rest = (size & 3) != 0;
    words = (size >> 2) + rest;
    if ((SIF_CONTROL & 0x20) == 0)
        SIF_CONTROL = 0x20;
    DMA9_CHCR = 0;
    DMA9_MADR = (u32)addr & 0xffffff;
    DMA9_BCR_BS = 32;
    if (words & 0x1f)
        DMA9_BCR_BA = (words >> 5) + 1;
    else
        DMA9_BCR_BA = words >> 5;
    DMA9_CHCR = 0x01000201;
    dummy = DMA9_CHCR;
}

/* 0x00b20, export 13. */
void sceSifDma0Sync(void)
{
    while (DMA9_CHCR & CHCR_BUSY)
        ;
}

/* 0x00b60, export 14. */
u32 sceSifDma0Sending(void)
{
    return DMA9_CHCR & CHCR_BUSY;
}

/* 0x00b78, export 15: channel 10 in normal mode; mode 0x10 sets CHCR bit 30.
   The word count as in sceSifDma0Transfer. The two CHCR stores with whole constants are
   what matches (the compiler merges their tails); a "?:" on the high half is 12 bytes
   shorter. */
void sceSifDma1Transfer(void *addr, u32 size, s32 mode)
{
    volatile u32 dummy;   /* read-back kept in a stack slot, as retail */
    u32 words;
    u32 rest;

    rest = (size & 3) != 0;
    words = (size >> 2) + rest;
    if ((SIF_CONTROL & 0x40) == 0)
        SIF_CONTROL = 0x40;
    DMA10_CHCR = 0;
    DMA10_MADR = (u32)addr & 0xffffff;
    DMA10_BCR_BS = 32;
    if (words & 0x1f)
        DMA10_BCR_BA = (words >> 5) + 1;
    else
        DMA10_BCR_BA = words >> 5;
    if (mode & 0x10)
        DMA10_CHCR = 0x41000200;
    else
        DMA10_CHCR = 0x01000200;
    dummy = DMA10_CHCR;
}

/* 0x00c50, export 16. */
void sceSifDma1Sync(void)
{
    while (DMA10_CHCR & CHCR_BUSY)
        ;
}

/* 0x00c90, export 17. */
u32 sceSifDma1Sending(void)
{
    return DMA10_CHCR & CHCR_BUSY;
}

/* 0x00ca8, export 18: channel 2; mode 1 to the device (CHCR 0x01000201), else from it,
   0x10 setting CHCR bit 30. Block size min(words, 32).
   The word count as in sceSifDma0Transfer; the block size is one conditional expression
   stored directly (retail forms the BS address before the test). Written "words > 32 ?
   32 : words" it is 3 words off, through a variable bs set by an if 51 words. */
void sceSifDma2Transfer(void *addr, u32 size, s32 mode)
{
    volatile u32 dummy;   /* read-back kept in a stack slot, as retail */
    u32 words;
    u32 rest;

    rest = (size & 3) != 0;
    words = (size >> 2) + rest;
    if ((SIF_CONTROL & 0x80) == 0)
        SIF_CONTROL = 0x80;
    DMA2_CHCR = 0;
    DMA2_MADR = (u32)addr & 0xffffff;
    DMA2_BCR_BS = (words < 33) ? words : 32;
    if (words & 0x1f)
        DMA2_BCR_BA = (words >> 5) + 1;
    else
        DMA2_BCR_BA = words >> 5;
    if (mode & 1)
        DMA2_CHCR = 0x01000201;
    else if (mode & 0x10)
        DMA2_CHCR = 0x41000200;
    else
        DMA2_CHCR = 0x01000200;
    dummy = DMA2_CHCR;
}

/* 0x00dac, export 19. */
void sceSifDma2Sync(void)
{
    while (DMA2_CHCR & CHCR_BUSY)
        ;
}

/* 0x00dec, export 20. */
u32 sceSifDma2Sending(void)
{
    return DMA2_CHCR & CHCR_BUSY;
}

/* 0x00e04, export 21. */
u32 sceSifGetMSFlag(void)
{
    return func_0008C();
}

/* 0x00e24, export 22: writes the main -> sub flag register and returns its new value. */
u32 sceSifSetMSFlag(u32 value)
{
    SIF_MSFLAG = value;
    return func_0008C();
}

/* 0x00e50, export 23. */
u32 sceSifGetSMFlag(void)
{
    return func_000C0();
}

/* 0x00e70, export 24: writes the sub -> main flag register and returns its new value. */
u32 sceSifSetSMFlag(u32 value)
{
    SIF_SMFLAG = value;
    return func_000C0();
}

/* 0x00e9c, export 25. */
u32 sceSifGetMainAddr(void)
{
    return SIF_MAINADDR;
}

/* 0x00eac, export 26. */
u32 sceSifGetSubAddr(void)
{
    return SIF_SUBADDR;
}

/* 0x00ec0, export 27. */
s32 sceSifSetSubAddr(u32 addr)
{
    SIF_SUBADDR = addr;
    return SIF_SUBADDR;
}

/* 0x00ed8, export 28: sets and clears bit 1 of 0xbf801450 (signals the EE). */
void sceSifIntrMain(void)
{
    volatile u32 dummy;   /* read-back kept in a stack slot, as retail */

    IOP_1450 |= 2;
    IOP_1450 &= ~2;
    dummy = IOP_1450;
}

/* 0x00fc8, exports 1, 3, 33, 34, 35: returns at once. */
void func_00FC8(void)
{
}
