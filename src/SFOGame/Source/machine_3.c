/*
 * SFOGame/Source/machine: 6 files, 00166190-00166690
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

#include "region.h"
/* merge_units: begin func_00166190 */
#pragma push /* merge_units */
#include "types.h"

/* library prototypes shared by the blocks below (C linkage) */
int cMemMan_Deallocate();
int sprintf(void *, const void *, ...);

#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
void Alloc_Lock(int);
void EnableIntc(int);
int cFileMan_EncodeFilename_charP_cHogFileR_bool(char *, int, char *, int);
int RemoveIntcHandler(int, int);
int DeleteThread(int);
int TerminateThread(int);
int ChangeThreadPriority(int, int);
int cHudLoading_Deactivate(int);
int cHudLoading_dtor(int, int);
int cHogFile_GetBlockName(char *, int);
int cFileMan_Open(char *);
void* cFileMan_dtor(void*, short);
int cFileMan_ctor_void(char *);
int cTexMan_RemoveTextureFromFile(int, char *);
int cHogList_Close(char *, char *);
extern int D_0048A030;
extern int D_0048A038;
extern int D_0048A048;
extern int D_0048A058;
extern char D_0049C390;
extern int D_004EE4E8;
extern int D_004EE500;
extern int D_004EE508;
extern char D_004FFB8C;
extern unsigned char g_ProfileLockEnabled;
extern int g_ProfileLockDepth;
extern int g_TextureMgr;

typedef struct M270_00166190 { char p0[0x148]; int *f148; unsigned char f14C; } M270_00166190;
typedef struct PS0_00166190 { char p0[624]; M270_00166190 *f270; int f274; } PS0_00166190;
void cMachine_UnloadLoadingScreen(PS0_00166190 *arg0) {
    int sp50[44];
    int n;
    int i;
    int h;

    if (arg0->f274 != 0) {
        if (D_0048A038 != -1) {
            Alloc_Lock(2);
            RemoveIntcHandler(2, D_0048A038);
            D_0048A038 = -1;
        }
        if (D_0048A030 != -1) {
            TerminateThread(D_0048A030);
            DeleteThread(D_0048A030);
            D_0048A030 = -1;
        }
        D_004EE500 = 0;
        D_004EE508 = 0;
        D_0048A058 = -1;
        h = D_004EE4E8;
        if (g_ProfileLockEnabled != 0) {
            Alloc_Lock(9);
        }
        g_ProfileLockDepth += 1;
        cMemMan_Deallocate(0, h, &D_0049C390, REGION_KSEL(REGION_SEL(0x7F3, 0x82d), 0x848));
        if (g_ProfileLockEnabled != 0) {
            EnableIntc(9);
        }
        D_004EE4E8 = 0;
        g_ProfileLockDepth -= 1;
        ChangeThreadPriority(D_0048A048, 5);
        if (arg0->f274 != 0) {
            cHudLoading_Deactivate(arg0->f274);
            h = arg0->f274;
            if (g_ProfileLockEnabled != 0) {
                Alloc_Lock(9);
            }
            g_ProfileLockDepth += 1;
            cHudLoading_dtor(h, -1);
            cMemMan_Deallocate(0, h, &D_0049C390, REGION_KSEL(REGION_SEL(0x7FD, 0x837), 0x852));
            if (g_ProfileLockEnabled != 0) {
                EnableIntc(9);
            }
            g_ProfileLockDepth -= 1;
            arg0->f274 = 0;
        }
        if (arg0->f270->f14C != 0) {
            cFileMan_ctor_void((char *)sp50);
            n = arg0->f270->f148[1];
            for (i = 0; i < n; i++) {
                M270_00166190 *m = arg0->f270;
                cFileMan_EncodeFilename_charP_cHogFileR_bool((char *)sp50, cHogFile_GetBlockName((char *)m, i), (char *)m, 0);
                cFileMan_Open((char *)sp50);
                cTexMan_RemoveTextureFromFile(g_TextureMgr, (char *)sp50);
            }
            cHogList_Close(&D_004FFB8C, (char *)arg0->f270);
            cFileMan_dtor((char *)sp50, -1);
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00166190(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_00166190 */

/* merge_units: begin func_00166430 */
#pragma push /* merge_units */
#pragma mpwc_relax on
                                  
int cHogList_Open(char *, int, int, int);                     
int nGlobalization_GetString_charP(char *);                            
int cMemMan_Allocate(int, int, char *, int);                        
int atoi(const char*);                            
void RegisterVBLANKHandler(void);

#if 0 /* merge_units */
void RegisterVBLANKThread(void*);
#endif /* merge_units */
void RegisterVBLANKThread(); /* merge_units */

void cHudLoading_SetProgress(void*, float);
int cHudLoading_Activate(int);                               
int cHudLoading_ctor(int, int, char *);                            
int cFileMan_ctor_charP_cFileIOP_bool(char *, int, int, int);                    
signed char *cSFOini_GetKeyValue(char *);                             
int cHogList_Get(char *, int);
extern int D_004EE4C8;
extern int D_004EE4D0;
extern signed char D_004EE4D8;
extern int D_004EE510;
extern int D_004EE518;
extern char g_LevelDirName;
extern void loadingThread(void);

typedef struct PS0_00166430 { char p0[624]; int f270; int f274; char p278[8]; int f280; } PS0_00166430;
void cMachine_SetLoadingScreen(PS0_00166430 *arg0, int d1, int arg2) {
    int spC0[40];
    int sp40[32];
    int var_s2;
    signed char *temp_v0;

    if (arg2 != 0) {
        cFileMan_ctor_charP_cFileIOP_bool(spC0, arg2, 0, 0);
        if (!(cFileMan_Open(spC0) & 0xFF)) {
            cHogList_Open(&D_004FFB8C, arg2, 0, 1);
            arg0->f270 = cHogList_Get(&D_004FFB8C, arg2);
            if (g_ProfileLockEnabled != 0) {
                Alloc_Lock(9);
            }
            g_ProfileLockDepth += 1;
            var_s2 = cMemMan_Allocate(0, 0x3C, &D_0049C390, REGION_KSEL(REGION_SEL(0x7A9, 0x7e3), 0x7FE));
            if (g_ProfileLockEnabled != 0) {
                EnableIntc(9);
            }
            g_ProfileLockDepth -= 1;
            if (var_s2 != 0) {
                var_s2 = cHudLoading_ctor(var_s2, arg0->f270, "loading_screen");
            }
            arg0->f274 = var_s2;
            cHudLoading_Activate(arg0->f274);
            cHudLoading_SetProgress((void*)arg0->f274, 0.0f);
        }
        cFileMan_dtor(spC0, -1);
    }
    if (arg2 != 0) {
        D_004EE500 = arg0->f274;
        D_004EE508 = arg0->f280;
        D_004EE518 = nGlobalization_GetString_charP("LoadingText");
        D_004EE510 = nGlobalization_GetString_charP("Continue");
        RegisterVBLANKThread((void*)loadingThread);
    }
    RegisterVBLANKHandler();
    sprintf(sp40, "%s_LOADINGFRAMES", &g_LevelDirName);
    temp_v0 = cSFOini_GetKeyValue(sp40);
    if ((temp_v0 == NULL) || (*temp_v0 == 0)) {
        D_004EE4D8 = 0;
        D_004EE4D0 = 0x4B0;
    } else {
        D_004EE4D0 = atoi(temp_v0);
        D_004EE4D8 = 1;
    }
    D_004EE4C8 = 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00166430(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_00166430 */

/* merge_units: begin func_00166650 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern int VBLANKInterruptHandler(int);
#endif /* merge_units */
int VBLANKInterruptHandler(); /* merge_units */

extern int AddIntcHandler(int id, int (*fn)(int), int arg);
#if 0 /* merge_units */
extern void EnableIntc(int id);
#endif /* merge_units */
#define EnableIntc(a0) (EnableIntc((a0))) /* merge_units */


/* Register handler 2 and start it. */
void RegisterVBLANKHandler(void)
{
    D_0048A038 = AddIntcHandler(2, VBLANKInterruptHandler, 0);
    EnableIntc(2);
}
#undef EnableIntc /* merge_units */
static inline void merge_flush_func_00166650(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00166650 */

/* merge_units: begin func_00166690 */
#pragma push /* merge_units */
#pragma mpwc_relax on

int CreateThread(void *);
int StartThread(int, int);
int GetThreadId(void);
extern int D_0048A040;
extern char D_004E9B70;

typedef struct TP_00166690 {
    int status;
    void *func;
    void *stack;
    int stackSize;
    void *gpReg;
    int initPriority;
    int currentPriority;
    unsigned int attr;
    unsigned int option;
    int waitType;
    int waitId;
    int wakeupCount;
    int pad30[4];
} TP_00166690;

void RegisterVBLANKThread(void *fn) {
    TP_00166690 tp;
    int size;
    int mem;

    size = D_0048A040 + 0x10;
    if (g_ProfileLockEnabled != 0) {
        Alloc_Lock(9);
    }
    g_ProfileLockDepth += 1;
    mem = cMemMan_Allocate(0, size, &D_0049C390, REGION_KSEL(REGION_SEL(0x770, 0x7aa), 0x7c5));
    if (g_ProfileLockEnabled != 0) {
        EnableIntc(9);
    }
    D_004EE4E8 = mem;
    g_ProfileLockDepth -= 1;
    tp.status = 0x10;
    tp.func = fn;
    tp.stack = (void *)(mem & ~0xF);
    tp.stackSize = D_0048A040;
    tp.gpReg = &D_004E9B70;
    tp.initPriority = 5;
    tp.waitType = 0;
    tp.wakeupCount = 0;
    D_0048A048 = GetThreadId();
    ChangeThreadPriority(D_0048A048, 0xA);
    D_0048A030 = CreateThread(&tp);
    StartThread(D_0048A030, 0);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00166690(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_00166690 */

/* merge_units: begin func_001667C0 */
#pragma push /* merge_units */
extern int D_004EE4F8;
int iWakeupThread(int);

int VBLANKInterruptHandler(int cause) {
    D_004EE4C8 += 1;
    if (D_0048A030 != -1) {
        if (D_004EE4F8 == 0) {
            iWakeupThread(D_0048A030);
        } else {
            D_004EE4F8 -= 1;
        }
    }
    /* ExitHandler(): sync + ei cannot be expressed in C */
    asm { sync }
    asm { ei }
    return -1;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001667C0(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_001667C0 */

/* merge_units: begin func_00166840 */
#pragma push /* merge_units */
typedef unsigned long u64x;
typedef struct Col_66840 { float x, y, z, w; } Col_66840;
typedef struct { u64x a, b; } __attribute__((aligned(16))) Q_66840;
typedef struct Mtx_66840 { Q_66840 r[4]; } Mtx_66840;
typedef struct Slot_66840 {
    float vp[4];
    char p10[0xF0 - 0x10];
    float fF0;
    float fF4;
    float fF8;
    char pFC[0x104 - 0xFC];
    unsigned char b104;
    unsigned char b105;
    unsigned char b106;
    char p107[0x110 - 0x107];
} Slot_66840;
typedef struct Gs_66840 {
    char p0[0x1F0];
    Slot_66840 slot[8];
    char pad[0xA80 - 0x1F0 - 8 * 0x110];
    Mtx_66840 mtx[1];
} Gs_66840;
typedef struct Fx_66840 { char p0[0x24]; int f24; int f28; } Fx_66840;

extern Gs_66840 g_Video;
extern int D_00538C60;
extern int D_00538C64;
extern char D_00538C68;
extern Col_66840 D_00539170;
extern int g_DrawMode;
extern long D_005392D8;
extern long D_004BC1B0;
extern int D_0048A050;
extern unsigned char D_004EE4E0;
extern unsigned char D_004EE4F0;
#if 0 /* merge_units */
extern Fx_66840* D_004EE500;
#endif /* merge_units */
#define D_004EE500 (*(Fx_66840 **)&D_004EE500) /* merge_units */

extern u64x D_004EE520;
extern char D_004EE528;
extern int g_TimerAccum;
extern u64x g_TickCounter64;
extern float _f_ulltof(u64x);
extern void SleepThread(void);
extern void SuspendThread_2(int);
extern void ResumeThread(int);
extern void cHudLoading_SetProgress(void*, float);
extern void cHudLoading_NextFrame(float, Fx_66840*);
extern void cHudLoading_Render(Fx_66840*);
extern void cHudLoading_ActivatePressX(Fx_66840*, unsigned char);
extern void cHudLoading_ActivateHost(Fx_66840*, unsigned char);
extern void cFont_Display_charP_tRGBAR_int_int_etc(float, int, int, Col_66840*, int, int);
extern void XLib_NextFrame(Gs_66840*);
extern void cTextSystem_Render(int);
extern int GetTextSystem(void);

static inline u64x Now_66840(void) {
    return g_TickCounter64 + (unsigned int)(int)((float)(unsigned int)(*(volatile int*)0x10000800 + g_TimerAccum) / 5.76f);
}

static inline void SetVp_66840(Slot_66840* s, Col_66840* r) {
    float hh = 0.5f * r->w;
    float hw = 0.5f * r->z;
    s->vp[0] = r->x;
    s->vp[1] = r->y;
    s->vp[2] = r->z;
    s->vp[3] = r->w;
    s->b105 = 1;
    s->b106 = 1;
}
static inline void Push_66840(void) {
    Mtx_66840* dst;
    Mtx_66840* src;
    src = &g_Video.mtx[D_00538C64];
    dst = &g_Video.mtx[D_00538C64 + 1];
    { __int128 qa, qb; __asm__ volatile("lq %0, 0x0(%2); lq %1, 0x10(%2); sq %0, 0x0(%3); lq %0, 0x20(%2); sq %1, 0x10(%3); lq %1, 0x30(%2); sq %0, 0x20(%3); sq %1, 0x30(%3)" : "=&r"(qa), "=&r"(qb) : "r"(src), "r"(dst) : "memory"); }
    D_00538C64++;
}
static inline void UnitMtx_66840(void* m) {
    int t; __asm__ volatile("sqc2 $vf0, 0x30(%1); qmfc2.ni %0, $vf0; pcpyud %0, %0, $zero; sq %0, 0x10(%1); pexcw %0, %0; sq %0, 0x20(%1); pcpyud %0, %0, $zero; sq %0, 0x0(%1)" : "=&r"(t) : "r"(m) : "memory");
}

static inline void Depth_66840(Slot_66840* s, float n, float f) {
    s->fF0 = n;
    s->fF8 = f;
    s->b106 = 1;
    s->b104 = 1;
}
static inline void ZOff_66840(Slot_66840* s) {
    s->b106 = 1;
    s->b104 = 0;
}
static inline void Dirty_66840(void) { D_00538C68 = 1; }
/* Built in the same compiler invocation as Node_4.c (config/same_invocation.json; docs/MATCHING_TECHNIQUES.md,
 * "Compiler state between source files"): retail compiled machine.cc after Node.cc, whose implicit double compare
 * leaves a1 marked in mwccps2's helper-call argument masks, so the values live across the implicit
 * (float)(unsigned long) conversions below avoid a1. Compiled alone, loadingThread differs in 7 words from 0x30C. */
void loadingThread(void) {
    Q_66840 spr[1032];
    Col_66840 base;
    Col_66840 col;
    int i;
    for (;;) {
        if (!D_004EE528) {
            D_004EE520 = Now_66840();
            D_004EE528 = 1;
        }
        SuspendThread_2(D_0048A048);
        while (*(volatile int*)0x1000D000 & 0x100)
            ;
        while (*(volatile int*)0x1000D400 & 0x100)
            ;
        *(volatile int*)0x1000D020 = 0x400;
        *(volatile int*)0x1000D080 = 0x70000000;
        *(volatile int*)0x1000D010 = (unsigned int)&spr[4] & 0x0FFFFFFF;
        *(volatile int*)0x1000D000 = 0x100;
        __asm__ volatile ("sync");
        {
            Col_66840* fullScreen = &D_00539170;
            float halfWidth = 0.5f * fullScreen->z;
            float halfHeight = 0.5f * fullScreen->w;
            Slot_66840* s = &g_Video.slot[D_00538C60];
            s->vp[0] = fullScreen->x;
            s->vp[1] = fullScreen->y;
            s->vp[2] = fullScreen->z;
            s->vp[3] = fullScreen->w;
            s->b105 = 1;
            s->b106 = 1;
        }
        Depth_66840(&g_Video.slot[D_00538C60], 0.0f, 1.0f);
        Push_66840();
        UnitMtx_66840(&g_Video.mtx[D_00538C64]);
        D_00538C68 = 1;
        D_005392D8 = D_004BC1B0;
        while (*(volatile int*)0x1000D400 & 0x100)
            ;
        for (i = 0; i < 1; i++) {
            unsigned char show;
            short on;
            int h;
            D_004EE4F8 = D_0048A050 + 1;
            XLib_NextFrame(&g_Video);
            g_DrawMode = 0;
            base.x = 1.0f;
            base.y = 1.0f;
            base.z = 1.0f;
            base.w = 1.0f;
            show = 1;
            if (D_004EE4F0 && D_004EE500) {
                if (D_004EE4E0) {
                    if (D_004EE500->f28) {
                        cHudLoading_ActivateHost(D_004EE500, 1);
                        show = 0;
                    }
                } else if (D_004EE500->f24) {
                    cHudLoading_ActivatePressX(D_004EE500, 1);
                    show = 0;
                }
            }
            if (show) {
                h = D_004EE4F0 ? D_004EE518 : D_004EE518;
                if (h) {
                    float t = (float)(u64x)((int)Now_66840() % 100000) / 100000.0f;
                    col.x = base.x;
                    col.y = base.y;
                    col.z = base.z;
                    col.w = base.w;
                    if (!D_004EE4F0)
                        col.w = (t > 0.5f) ? 2.0f * (1.0f - t) : 2.0f * t;
                    cFont_Display_charP_tRGBAR_int_int_etc(0.001f, D_004EE508, h, &col, -0x10E, -0xBE);
                }
            }
            if (D_004EE500) {
                u64x now = Now_66840();
                cHudLoading_NextFrame((float)(now - D_004EE520) / 100000.0f, D_004EE500);
                D_004EE520 = now;
                cHudLoading_SetProgress(D_004EE500, (float)D_004EE4C8 / (float)D_004EE4D0);
                cHudLoading_Render(D_004EE500);
                cTextSystem_Render(GetTextSystem());
            }
        }
        D_00538C68 = 1;
        D_00538C64--;
        {
            ZOff_66840(&g_Video.slot[D_00538C60]);
            *(volatile int*)0x1000D420 = 0x400;
            *(volatile int*)0x1000D480 = 0x70000000;
            *(volatile int*)0x1000D410 = (int)&spr[4];
            *(volatile int*)0x1000D400 = 0x100;
            __asm__ volatile ("sync");
            while (*(volatile int*)0x1000D400 & 0x100)
                ;
            ResumeThread(D_0048A048);
        }
        SleepThread();
    }
}
#undef D_004EE500 /* merge_units */
static inline void merge_flush_func_00166840(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00166840 */
