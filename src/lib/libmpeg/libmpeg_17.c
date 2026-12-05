/*
 * lib/libmpeg: 3 files, 0010BBA0-0010BC80
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0010BBA0 */
#define F(p,o) (*(int *)((char *)(p)+(o)))
extern void _Error(void *,char *,int);
extern void _dispRefImage(void *,int,int); extern void _dispRefImageField(void *,int,int,int);
void _lastFrame(void *p){
 int n=F(p,0x130);
 if(F(p,0x138))_Error(p,"the second field is missing",n);
 else if(F(p,0x18c)==3)_dispRefImage(p,F(p,0x1d4),n-1);
 else _dispRefImageField(p,F(p,0x1e4),F(p,0x1f4),n-1);
 F(p,0x138)=0;
}
/* merge_units: end func_0010BBA0 */

/* merge_units: begin func_0010BC20 */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
void _ipuSetMPEG1(int);                                 

static inline void init(int arg0, int base) {
    _ipuSetMPEG1(1);
    F_(arg0, 0x5A8, int) = base;
    F_(arg0, 0x5AC, int) = 0x70001800;
    F_(arg0, 0x6E8, int) = 0x70001B00;
    F_(arg0, 0x6EC, int) = 0x70003300;
    F_(arg0, 0x828, int) = 0;
}

void _clearOnce(int arg0) { init(arg0,0x70000000); }
/* merge_units: end func_0010BC20 */

/* merge_units: begin func_0010BC80 */
#define R(a) (*(volatile unsigned int*)(a))
typedef struct O_0010BC80 { char pad[0x1C8]; int x1C8; char pad2[0x830-0x1CC]; int x830; } O_0010BC80;
extern int DIntr(void);
extern void EIntr(void);
extern void sceIpuSync(int a, int b);
void _clearEach(O_0010BC80* o)
{
    int s;
    o->x830 = 1;
    o->x1C8 = 0;
    s = DIntr();
    R(0x1000F590) = R(0x1000F520) | 0x10000;
    R(0x1000B000) = 0;
    R(0x1000B400) = 0;
    R(0x1000D400) = 0;
    R(0x1000F590) = R(0x1000F520) & ~0x10000;
    if (s) EIntr();
    R(0x1000B020) = 0;
    R(0x1000B420) = 0;
    R(0x1000D420) = 0;
    R(0x10002010) = 0x40000000;
    sceIpuSync(0, 0);
}
/* merge_units: end func_0010BC80 */
