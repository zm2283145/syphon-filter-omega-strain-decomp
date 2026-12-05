/*
 * lib/libmpeg: 5 files, 0010C030-0010C2D8
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0010C030 */
typedef struct Arena { unsigned int base; unsigned int size; unsigned int cur; unsigned int cur2; } Arena;
/* Released SDK2.5 Create/update graph:104B reference image, two real
 * 64-bit timestamp words at+0x18/+0x20. Names of other private fields are
 * deliberately unrecovered. This is a layout reconstruction, not a vendor
 * internal header transcription or a new API alignment precondition. */
typedef struct MpegImg {
    unsigned char prefix[0x18];
    long long timestamp0;
    long long timestamp1;
    unsigned char suffix[0x40];
} MpegImg;
typedef char MpegImgExtent[sizeof(MpegImg)==0x68?1:-1];
typedef char MpegImgWordAlignment[__alignof__(MpegImg)==8?1:-1];

typedef struct MpegC030 {
    char pad0[0x114];
    unsigned int x114;
    unsigned int x118;
    unsigned int x11C;
    Arena arena;
    char pad1[0x13C - 0x130];
    int x13C;
    int x140;
    int x144;
    int x148;
    char pad2[0x154 - 0x14C];
    int x154;
    int x158;
    int x15C;
    char pad3[0x18C - 0x160];
    int x18C;
    int x190;
    int x194;
    char pad4[0x1A0 - 0x198];
    int x1A0;
    char pad5[0x200 - 0x1A4];
    MpegImg img[9];
    char pad6[0x860 - 0x5A8];
    int x860;
} MpegC030;

/* Complete public sceMpeg owner from released2.5 libmpeg.h. Only its
 * width, height and sys fields are consumed here. */
typedef struct MpegDecC030 {
    int w;
    int h;
    int frameCount;
    long pts;
    long dts;
    unsigned long flags;
    long pts2nd;
    long dts2nd;
    unsigned long flags2nd;
    MpegC030 *m;
} MpegDecC030;
typedef char MpegSdkLongWidth[sizeof(long)==8?1:-1];
typedef char MpegDecoderExtent[sizeof(MpegDecC030)==0x48?1:-1];
typedef char MpegDecoderAlignment[__alignof__(MpegDecC030)==8?1:-1];

extern void _alalcFree(Arena *a);
extern unsigned int _alalcAlloc(void *ctx, Arena *a, unsigned int size, unsigned int align);
extern int _RefImageInit(MpegImg *p, int x, int y);
#if 0 /* merge_units */
extern void _initRefImages(MpegImg *, MpegImg *, MpegImg *, MpegImg *, MpegImg *, MpegImg *,
                          MpegImg *, MpegImg *, MpegImg *, unsigned int, unsigned int, unsigned int,
                          int, int);
#endif /* merge_units */
void _initRefImages(); /* merge_units */


/* _initSeq 0x10C030 (libmpeg, EE-GCC 2.9-ee-991111 -O2 -G0).
 *
 * Matching devices (none emits code or changes behaviour; no flags, no asm,
 * no volatile, no fixed register):
 *  1. `{ union { } e = { }; }` + `do { } while (0);` at the head of the
 *     "size changed" block. The empty-union constructor leaves a bare
 *     (clobber (mem)) insn and the empty loop leaves loop notes behind it,
 *     so the statement that follows (the img[8] address) becomes a
 *     scheduling barrier in both scheduler passes: it is issued first and
 *     alone, and delayed-branch filling then puts it into both compare
 *     delay slots, as retail has it.
 *  2. The img[8] address goes through the block-local temporary `last8` and
 *     is copied into `p8` after the _alalcFree call, so the stack store of
 *     p8 is ordered after the two size stores.
 *  3. `last8` is used a second time as the temporary of the 12th argument of
 *     _initRefImages; a temporary that dies twice is not tied to p8 by the
 *     local register allocator, which keeps img[0..2] in s3/s4/s5.
 *  4. The field height is written `h >> 1` at each call (no local), and the
 *     width is stored before the height.
 */
void _initSeq(MpegDecC030 *d)
{
    MpegC030 *m = d->m;
    int w;
    int h;
    unsigned int size;
    MpegImg *p3, *p4, *p5, *p6, *p7, *p8, *last8;
    int mbh;

    if (!m->x860) {
        m->x18C = 3; m->x154 = 1; m->x158 = 1;
        m->x1A0 = 1; m->x194 = 1; m->x15C = 5;
    }
    m->x144 = (m->x13C + 15) >> 4;
    if (m->x860 && !m->x154) mbh = ((m->x140 + 31) >> 5) * 2;
    else mbh = (m->x140 + 15) >> 4;
    m->x148 = mbh;
    h = mbh * 16;
    w = m->x144 * 16;
    if (w == d->w && h == d->h) return;

    { union { } e = { }; }      /* device 1 */
    do { } while (0);           /* device 1 */
    last8 = &m->img[8];         /* device 2 */
    d->w = w;
    d->h = h;
    { unsigned int lumaBytes = (unsigned int)h * 0x180u; size = ((unsigned int)w * lumaBytes) >> 8; }
    p3 = &m->img[3]; p4 = &m->img[4]; p5 = &m->img[5];
    p6 = &m->img[6]; p7 = &m->img[7];
    _alalcFree(&m->arena);
    p8 = last8;                 /* device 2 */
    m->x114 = _alalcAlloc(m, &m->arena, size, 64);
    m->x118 = _alalcAlloc(m, &m->arena, size, 64);
    m->x11C = _alalcAlloc(m, &m->arena, size, 64);
    _initRefImages(&m->img[0], &m->img[1], &m->img[2], p3, p4, p5, p6, p7, p8,
                   m->x114, m->x118,
                   (unsigned int)(last8 = (MpegImg *)m->x11C),      /* device 3 */
                   w, h);
    _RefImageInit(&m->img[0], w, h); _RefImageInit(&m->img[1], w, h); _RefImageInit(&m->img[2], w, h);
    _RefImageInit(p3, w, h >> 1); _RefImageInit(p4, w, h >> 1);
    _RefImageInit(p5, w, h >> 1); _RefImageInit(p6, w, h >> 1);
    _RefImageInit(p7, w, h >> 1); _RefImageInit(p8, w, h >> 1);
}
/* merge_units: end func_0010C030 */

/* merge_units: begin func_0010C2D8 */
#define UNCACHED(p) (((unsigned int)(p) & 0x0fffffff) | 0x20000000)

void _initRefImages(int *p0, int *p1, int *p2, int *p3, int *p4, int *p5,
                    int *p6, int *p7, int *p8, char *y, char *cb, char *cr,
                    int w, int h)
{
    int n;
    int a, b, c;
    *p0 = UNCACHED(y);
    *p1 = UNCACHED(cb);
    *p2 = UNCACHED(cr);
    *p3 = UNCACHED(y);
    *p4 = UNCACHED(cb);
    *p5 = UNCACHED(cr);
    n = w * h / 512;
    a = n * 384; a += (int)y;
    b = n * 384; b += (int)cb;
    c = n * 384; c += (int)cr;
    *p6 = UNCACHED(a);
    *p7 = UNCACHED(b);
    *p8 = UNCACHED(c);
}
/* merge_units: end func_0010C2D8 */

/* merge_units: begin func_0010C3B8 */
extern void _sendIpuCommand(int,int);
extern void _waitIpuIdle(int);
extern void _dispatchMpegCallback(int,int*);
extern int DIntr(void);
extern void EIntr(void);
void _setDefaultQM(int object,int value,int dma) {
 int command[5]; int enabled; int target=*(int*)(object+0x870);
 command[0]=2;
 _dispatchMpegCallback(target,command);
 _waitIpuIdle(object);
 {unsigned base=0x10000000;int arg=object; /* Materialize the IPU base and context before the command store. */ __asm__ volatile("" : "+r"(base), "+r"(arg)); *(int *)(base|0x2000)=0;_waitIpuIdle(arg);}
 enabled=DIntr();
 *(volatile int*)0x1000B410=dma&0x0FFFFFFF;
 *(volatile int*)0x1000B420=4;
 *(volatile int*)0x1000B400=0x101;
 if(enabled)EIntr();
 _sendIpuCommand(object,value);
 _waitIpuIdle(object);
 target=*(int*)(object+0x870);command[0]=3;
 _dispatchMpegCallback(target,command);
}
/* merge_units: end func_0010C3B8 */

/* merge_units: begin func_0010C498 */
extern void _ipuSetMPEG1(int);
extern unsigned _nextBit(int *,int);
extern void _Error(int *,char *);
void _sequenceExtension(int *p){
 unsigned first,second,x,y,z,code;
 p[0x860/4]=1;_ipuSetMPEG1(0);
 first=_nextBit(p,28);
 x=(first>>1)&0xfff;y=(first>>13)&3;z=(first>>15)&3;
 p[0x158/4]=(first>>17)&3;
 if(p[0x158/4]!=1)_Error(p,"_chroma_format needs to be 1: 420");
 p[0x154/4]=(first>>19)&1;
 code=first>>20;
 second=_nextBit(p,16)>>8;
 if(code!=0x48&&code!=0x58&&code!=0x44)_Error(p,"Unsupported profile/level");
 {int a=(z<<12)|(p[0x13c/4]&0xfff),b=(y<<12)|(p[0x140/4]&0xfff),c=p[0x14c/4]+(x<<18),d=p[0x150/4]+(second<<10);
p[0x13c/4]=a;p[0x140/4]=b;p[0x14c/4]=c;p[0x150/4]=d;}
}
/* merge_units: end func_0010C498 */

/* merge_units: begin func_0010C5C8 */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#define VC_(p) ((int (*)())(p))
#pragma mpwc_relax on
#if 0 /* merge_units */
int _nextBit();
#endif /* merge_units */

                       

void _sequenceDisplayExtension(char * arg0) {
    _nextBit(arg0, 3);
    if (_nextBit(arg0, 1) != 0) {
        _nextBit(arg0, 8);
        _nextBit(arg0, 8);
        F_(arg0, 0x15C, int) = _nextBit(arg0, 8);
    }
    F_(arg0, 0x160, int) = _nextBit(arg0, 0xE);
    _nextBit(arg0, 1);
    F_(arg0, 0x164, int) = _nextBit(arg0, 0xE);
}
/* merge_units: end func_0010C5C8 */
