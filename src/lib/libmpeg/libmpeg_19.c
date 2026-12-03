/*
 * lib/libmpeg: 4 files, 0010C2D8-0010C5C8
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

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
extern void func_0010BD90(int *,char *);
void _sequenceExtension(int *p){
 unsigned first,second,x,y,z,code;
 p[0x860/4]=1;_ipuSetMPEG1(0);
 first=_nextBit(p,28);
 x=(first>>1)&0xfff;y=(first>>13)&3;z=(first>>15)&3;
 p[0x158/4]=(first>>17)&3;
 if(p[0x158/4]!=1)func_0010BD90(p,"_chroma_format needs to be 1: 420");
 p[0x154/4]=(first>>19)&1;
 code=first>>20;
 second=_nextBit(p,16)>>8;
 if(code!=0x48&&code!=0x58&&code!=0x44)func_0010BD90(p,"Unsupported profile/level");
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
