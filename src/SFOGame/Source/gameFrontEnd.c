/*
 * SFOGame/Source/gameFrontEnd: 19 files, 002C84B0-002C9020
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

#include "region.h"
/* merge_units: begin func_002C84B0 */
#pragma push /* merge_units */
#include "types.h"

#pragma cplusplus on
extern "C" {
typedef struct O2C84B0 { char p0[0x2409]; unsigned char busy; } O2C84B0;
extern volatile int g_TimerAccum;
extern long g_TickCounter64;
extern int g_ProfileLockDepth;
extern int D_0048C348;
extern unsigned char g_GuiSoundGate;
extern unsigned char D_0051EE90;
extern unsigned char D_00572528;
extern unsigned char D_005723C8;
extern void SleepThread(void);
extern void SuspendThread_2(int);
extern void ResumeThread(int);
extern void cGameFrontEnd_LobbyCallback(int, int);
#if 0 /* merge_units */
extern O2C84B0* cDME_GetLobby(void);
#endif /* merge_units */
unsigned char* cDME_GetLobby(void); /* merge_units */
#define cDME_GetLobby() ((O2C84B0 *)cDME_GetLobby()) /* merge_units */

extern void SFOLobby_Intel(O2C84B0* o);
}
#pragma define_section REENT_DTOR ".dtors_drop" far_absolute RX
struct Reent_84B0 { Reent_84B0(unsigned char b) { if (!b) D_005723C8 = 1; } __declspec(weak) __declspec(REENT_DTOR) ~Reent_84B0() { D_005723C8 = 0; } };

static inline int DivTime(void)
{
    int bit;
    long d;
    int q;
    int i;
    long n;
    int sh;
    int c = (int)((float)(unsigned int)(*(volatile int*)0x10000800 + g_TimerAccum) / 5.76f);
    n = g_TickCounter64;
    n += c;
    sh = 30;
    d = 100;
    bit = 1 << sh;
    d <<= sh;
    q = 0;
    sh++;
    #pragma opt_rotateloops off
    for (i = 0; i < sh; i++) {
        long r = n - d;
        if (r >= 0) {
            n = r;
            q += bit;
        }
        d >>= 1;
        bit >>= 1;
    }
    return q;
}

static inline void SpSave(void* dst)
{
    int n = 0x400;
    void* s = (void*)0x70000000;
    void* d = dst;
    asm {
        .set noreorder
    loop:
        lq $a0, 0(s)
        addiu d, d, 0x10
        addi n, n, -1
        addiu s, s, 0x10
        bgtz n, loop
        sq $a0, -0x10(d)
        .set reorder
    }
}

static inline void SpLoad(void* src)
{
    int n = 0x400;
    void* s = src;
    void* d = (void*)0x70000000;
    asm {
        .set noreorder
    loop:
        lq $a0, 0(s)
        addiu d, d, 0x10
        addi n, n, -1
        addiu s, s, 0x10
        bgtz n, loop
        sq $a0, -0x10(d)
        .set reorder
    }
}

#pragma opt_loop_invariants off
#pragma opt_common_subs off
#pragma opt_propagation off
#pragma opt_rotateloops off
#if REGION_PAL || REGION_KOR
struct FE_2C84B0 { char pad[0x2EE]; unsigned char b2EE; };
extern "C" unsigned char D_pal_0050E018;
extern "C" void FrontEnd_SplashThreadMain(FE_2C84B0* arg)
#else
extern "C" void FrontEnd_SplashThreadMain(int arg)
#endif
{
#if REGION_PAL || REGION_KOR
    FE_2C84B0* fe;
#endif
    char buf[0x4000];
    int last;
#if !REGION_PAL && !REGION_KOR
    void (*fp)(int, int);
#endif
    if (arg) {
#if REGION_PAL || REGION_KOR
        fe = arg;
#endif
        last = 0;
        for (;;) {
            g_TickCounter64 += (int)((float)(unsigned int)(*(volatile int*)0x10000800 + g_TimerAccum) / 5.76f);
            *(volatile int*)0x10000800 = 0;
            *(volatile int*)0x10000810 = 0x82;
            g_TimerAccum = 0;
            if (DivTime() - last >= 10 && !g_ProfileLockDepth) {
                SuspendThread_2(D_0048C348);
                SpSave(buf);
#if REGION_PAL || REGION_KOR
                if (!D_pal_0050E018)
                    g_GuiSoundGate = 1;
                D_0051EE90 = 1;
                cGameFrontEnd_LobbyCallback(0, 0x3039);
#else
                fp = cGameFrontEnd_LobbyCallback;
                D_0051EE90 = g_GuiSoundGate = 1;
                fp(0, 0x3039);
#endif
                unsigned char b;
#if REGION_PAL || REGION_KOR
                if (fe->b2EE && !D_00572528 && !(b = D_005723C8)) {
                    O2C84B0* o;
                    Reent_84B0 r(b);
#else
                if (!D_00572528 && !(b = D_005723C8)) {
                    O2C84B0* o;
                    { Reent_84B0 r(b); }
#endif
                    o = cDME_GetLobby();
                    if (o) {
                        if (!o->busy) {
                            o->busy = 1;
                            SFOLobby_Intel(o);
                            o->busy = 0;
                        } else {
                            SFOLobby_Intel(o);
                        }
                    }
                }
#if REGION_PAL || REGION_KOR
                if (!D_pal_0050E018)
#endif
                g_GuiSoundGate = 0;
                D_0051EE90 = 0;
                SpLoad(buf);
                ResumeThread(D_0048C348);
                last = DivTime();
            }
            SleepThread();
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002C84B0(void) {}
#undef cDME_GetLobby /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002C84B0 */

/* merge_units: begin func_002C8840 */
#pragma push /* merge_units */
/* cGameFrontEnd_DisplayAndFlushImage: full-screen textured quad (3 passes). Same tricks as 0025EC20: struct global for D_00539210..D8, GCC-style __asm__ volatile quad copy / identity matrix, umax/vmax defaults assigned after the texture-size reads. */
#pragma cplusplus on
#pragma opt_loop_invariants off
#pragma opt_strength_reduction off
#pragma opt_rotateloops off
#pragma opt_rebuildconditionals off

typedef struct V4_002C8840 { float x, y, z, w; } V4_002C8840;
typedef struct Mtx_002C8840 { __int128 q[4]; } Mtx_002C8840;
typedef struct Ent_002C8840 {
    char pad[0x28];
    V4_002C8840* pos;
    V4_002C8840* c2C;
    V4_002C8840* c30;
    V4_002C8840* c34;
} Ent_002C8840;
typedef struct Slot_002C8840 {
    char pad[0x1F0];
    float r[4];
    char pad200[0x2E0 - 0x200];
    int f2E0;
    int pad2E4;
    float f2E8;
    char pad2EC[0x2F4 - 0x2EC];
    char f2F4;
    char f2F5;
    char f2F6;
} Slot_002C8840;
typedef struct Rs_002C8840 {
    char pad[0xA80];
    Mtx_002C8840 mtx[1];
    char padAC0[0xFB0 - 0xAC0];
    Ent_002C8840 ents[1];
} Rs_002C8840;
typedef struct Tex_002C8840 { int pad[1]; unsigned short w, h; } Tex_002C8840;
typedef struct Obj_002C8840 { char pad[0x44]; Tex_002C8840* tex; } Obj_002C8840;
typedef struct Mgr_002C8840 { int pad[2]; Obj_002C8840** objs; } Mgr_002C8840;
typedef struct Str_002C8840 { char buf[0xA0]; } Str_002C8840;

extern "C" {
typedef struct G_002C8840 {
    int f10; int pad14[4]; int f24; int f28; int pad2C[3]; int f38; int f3C; int pad40[2]; void* f48; int pad4C[33]; int fD0; int padD4; long long fD8;
} G_002C8840;
extern G_002C8840 D_00539210;
extern char g_Video[];
extern long long D_005381F8;
extern int D_00538C60;
extern int D_00538C64;
extern char D_00538C68;
extern V4_002C8840 D_00539170;
extern long long D_004BC1B0;
void cTexMan_SetActive(void* m, int idx);
void XLib_NewStrip(void* s);
void XLib_NextBatchVert(void* s);
void cVector_opAssign(V4_002C8840* d, V4_002C8840* s);
void tIRGBA_opAssign_tRGBAR(V4_002C8840* d, V4_002C8840* s);
float tVifFloatToInt_short_4_Bias(void);
V4_002C8840* cVector_ctor_float_float_float_float(V4_002C8840* o, float x, float y, float z, float w);
void XLib_DrawSprites2(void* s);
void XLib_NextFrame(void* s);
void cFileMan_ctor_charP_cFileIOP_bool(void* s, char* name, int a, int b);
void* cFileMan_dtor(void* s, short a);
int cTexMan_AddTextureFromFile_cFileManR(void* m, void* s);
void cTexMan_RemoveTexture(void* m, int idx, int a, int b);
}
#define D_00539224 (D_00539210.f24)
#define D_00539228 (D_00539210.f28)
#define D_00539238 (D_00539210.f38)
#define D_0053923C (D_00539210.f3C)
#define g_TextureMgr (D_00539210.f48)
#define g_DrawMode (D_00539210.fD0)
#define D_005392D8 (D_00539210.fD8)

#define RS_002C8840 ((Rs_002C8840*)g_Video)
#define SLOT_002C8840(i) ((Slot_002C8840*)(g_Video + (i) * 0x110))

static inline void UM_002C8840(void* m) { int t; __asm__ volatile("sqc2 vf0, 0x30(%1); qmfc2.ni %0, vf0; pcpyud %0, %0, zero; sq %0, 0x10(%1); pexcw %0, %0; sq %0, 0x20(%1); pcpyud %0, %0, zero; sq %0, 0(%1)" : "=&r"(t) : "r"(m) : "memory"); }
static inline void QR_002C8840(void* d, void* s) { __int128 qa, qb; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); }

struct V4c_002C8840 {
    float x, y, z, w;
    V4c_002C8840(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
};
static inline void Emit_002C8840(const V4c_002C8840& pos, const V4c_002C8840& col, const V4c_002C8840& uv)
{
    V4_002C8840 tmp;
    Ent_002C8840* e;
    float u;
    XLib_NextBatchVert(g_Video);
    e = &RS_002C8840->ents[D_00539210.f10];
    cVector_opAssign(&e->pos[D_00539224 - 1], (V4_002C8840*)&pos);
    tIRGBA_opAssign_tRGBAR(&e->c30[D_00539224 - 1], (V4_002C8840*)&col);
    u = uv.x + tVifFloatToInt_short_4_Bias();
    cVector_opAssign(&e->c34[D_00539224 - 1], cVector_ctor_float_float_float_float(&tmp, u, uv.y + tVifFloatToInt_short_4_Bias(), uv.z, uv.w));
    D_005381F8 = 6LL << 32;
}
static inline unsigned char Prim_002C8840(void) { if (g_DrawMode & 1) return 3; return 2; }
static inline int Mode_002C8840(void) { if (g_DrawMode & 1) return 0x41; return 0x62; }


extern "C" void cGameFrontEnd_DisplayAndFlushImage(char* name)
{
    Str_002C8840 str;
    int idx;
    int saved;
    int i;
    float hw, hh, umax, vmax;
    Ent_002C8840* e;
    int vp;
    if (name == 0 || *name == 0) return;
    cFileMan_ctor_charP_cFileIOP_bool(&str, name, 0, 0);
    idx = cTexMan_AddTextureFromFile_cFileManR(g_TextureMgr, &str);
    if (idx == -1) {
        cFileMan_dtor(&str, -1);
        return;
    }
    saved = g_DrawMode;
    QR_002C8840(&RS_002C8840->mtx[D_00538C64 + 1], &RS_002C8840->mtx[D_00538C64]);
    D_00538C64++;
    UM_002C8840(&RS_002C8840->mtx[D_00538C64]);
    D_00538C68 = 1;
    g_DrawMode = 1;
    cTexMan_SetActive(g_TextureMgr, idx);
    vp = (int)&D_00539170;
    {
        Slot_002C8840* s = SLOT_002C8840(D_00538C60);
        s->f2E0 = 0;
        s->f2E8 = 1000.0f;
        s->f2F6 = 1;
        s->f2F4 = 1;
        s->r[0] = ((V4_002C8840*)vp)->x;
        s->r[1] = ((V4_002C8840*)vp)->y;
        s->r[2] = ((V4_002C8840*)vp)->z;
        s->r[3] = ((V4_002C8840*)vp)->w;
        s->f2F5 = 1;
        s->f2F6 = 1;
    }
    hw = 0.5f * ((V4_002C8840*)vp)->z;
    hh = 0.5f * ((V4_002C8840*)vp)->w;
    {
        Tex_002C8840* t = ((Mgr_002C8840*)g_TextureMgr)->objs[idx]->tex;
        float w = (int)t->w;
        float h = (int)t->h;
        umax = 1.0f;
        vmax = 1.0f;
        if (w == 1024.0f && h == 512.0f) {
            umax = 0.625f;
            vmax = 0.9375f;
        }
    }
    for (i = 0; i < 3; i++) {
        D_00539238 = Prim_002C8840();
        D_0053923C = Mode_002C8840();
        D_00539228 = 0;
        D_0053923C &= ~1;
        e = &RS_002C8840->ents[D_00539210.f10];
        e->pos += D_00539224;
        e->c2C += D_00539224;
        e->c30 += D_00539224;
        e->c34 += D_00539224;
        XLib_NewStrip(g_Video);
        D_00539224 = 0;
        Emit_002C8840(V4c_002C8840(-hw, hh, 0.5f, 1.0f), V4c_002C8840(1.0f, 1.0f, 1.0f, 1.0f), V4c_002C8840(0.0f, 0.0f, 1.0f, 0.0f));
        Emit_002C8840(V4c_002C8840(hw, -hh, 0.5f, 1.0f), V4c_002C8840(1.0f, 1.0f, 1.0f, 1.0f), V4c_002C8840(umax, vmax, 1.0f, 0.0f));
        XLib_DrawSprites2(g_Video);
        XLib_NextFrame(g_Video);
    }
    D_00538C64--;
    D_00538C68 = 1;
    {
        Slot_002C8840* s = SLOT_002C8840(D_00538C60);
        s->f2F6 = 1;
        s->f2F4 = 0;
    }
    g_DrawMode = saved;
    cTexMan_RemoveTexture(g_TextureMgr, idx, 0, 1);
    cFileMan_dtor(&str, -1);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002C8840(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_002C8840 */

/* merge_units: begin func_002C8E80 */
#pragma push /* merge_units */
/* Returns 2048.0f. */
float func_002C8E80(void) { return 2048.0f; }
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002C8E80(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_002C8E80 */

/* merge_units: begin Quad_opAssign_2C8E90 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


Quad* Quad_opAssign_2C8E90(Quad* d, Quad* s) {
    d->a = s->a;
    d->b = s->b;
    d->c = s->c;
    d->d = s->d;
    return d;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002C8E90(void) {}
#pragma pop /* merge_units */
/* merge_units: end Quad_opAssign_2C8E90 */

/* merge_units: begin func_002C8EC0 */
#pragma push /* merge_units */
/* library prototypes shared by the blocks below (C linkage) */
int sprintf(void *, const void *, ...);

typedef struct RomanDigit {
    int value;
    char* text;
    int subValue;
    char* subText;
} RomanDigit;

extern unsigned char D_0048C2C8;
extern RomanDigit D_0048C2D0[];
extern char D_004ACF20[];

char* cGameFrontEnd_ConvertIntToRomanNumeral(int n, char* buf, int size) {
    int len = 0;
    int i = 0;
    if (n > 3999) return 0;
    do {
        while (n >= D_0048C2D0[i].value) {
            len += sprintf(buf + len, D_004ACF20, D_0048C2D0[i].text);
            n -= D_0048C2D0[i].value;
            if (len >= size) return 0;
        }
        if (D_0048C2C8 && n >= D_0048C2D0[i].subValue) {
            len += sprintf(buf + len, D_004ACF20, D_0048C2D0[i].subText);
            n -= D_0048C2D0[i].subValue;
            if (len >= size) return 0;
        }
        i++;
    } while (n > 0);
    return buf;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002C8EC0(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_002C8EC0 */

/* merge_units: begin func_002C8FD0 */
#pragma push /* merge_units */
static const unsigned int dat_0048C2B0[6] = { 0xA, 0x14, 0x23, 0x32, 0x3C, 0x0 };
int cGameFrontEnd_GetConvertedWeaponDamage(int x)
{
 int i;
 for (i = 0; i < 5; i++) { if (x <= ((int*)dat_0048C2B0)[i]) return i + 1; } return 5;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002C8FD0(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_002C8FD0 */

/* merge_units: begin func_002C9020 */
#pragma push /* merge_units */
static const unsigned int dat_0048C290[8] = { 0x1, 0x3, 0x5, 0x8, 0xB, 0x0, 0x0, 0x0 };
int cGameFrontEnd_GetConvertedWeaponFireRate(int x)
{
    int i;
    for (i = 0; i < 5; i++) {
        if (x > ((int*)dat_0048C290)[i]) continue;
        return i + 1;
    }
    return 5;
}
static inline void merge_flush_func_002C9020(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002C9020 */

/* merge_units: begin func_002C9070 */
#pragma push /* merge_units */
typedef struct Ctx9070 { char pad[0x24C]; int textIndex; } Ctx9070;
typedef struct Obj9070 { char pad[0x35]; unsigned char enabled; } Obj9070;
extern unsigned char g_IsMultiplayer;
extern Ctx9070* D_004FFC04;
extern char D_004ACC28[];
extern char D_004ACC38[];
extern char D_004ACC48[];
extern char D_004ACC58[];
static void * const dat_0048C200[18] = { (void*)0x0, (void*)0x0, (void*)0x0, (void*)D_004ACC28, (void*)0x0, (void*)0x0, (void*)D_004ACC38, (void*)0x0, (void*)0x0, (void*)0x0, (void*)D_004ACC48, (void*)0x0, (void*)0x0, (void*)0x0, (void*)0x0, (void*)D_004ACC58, (void*)0x0, (void*)0x0 };
extern char* nGlobalization_GetString_charP(char* key);
char* App_GetAgentRankGate(Obj9070* o)
{
    int i;
    char* key;
    if (o->enabled && !g_IsMultiplayer) {
        i = D_004FFC04->textIndex;
        if (i != -1) {
            key = ((char**)dat_0048C200)[i];
            if (key)
                return nGlobalization_GetString_charP(key);
        }
    }
    return 0;
}
static inline void merge_flush_func_002C9070(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002C9070 */

/* merge_units: begin func_002C90F0 */
#pragma push /* merge_units */
#include "vslot_pad.h"

extern char D_004ACBE8[];
extern char D_004ACBF8[];
extern char D_004ACC08[];
extern char D_004ACC18[];
static void * const dat_0048C1B0[20] = { (void*)0x0, (void*)0x0, (void*)0x0, (void*)D_004ACBE8, (void*)0x0, (void*)0x0, (void*)D_004ACBF8, (void*)0x0, (void*)0x0, (void*)0x0, (void*)D_004ACC08, (void*)0x0, (void*)0x0, (void*)0x0, (void*)0x0, (void*)D_004ACC18, (void*)0x0, (void*)0x0, (void*)0x0, (void*)0x0 };
char* cGameFrontEnd_GetPlayerLevelName(Obj9070* o)
{
    int i;
    char* key;
    if (o->enabled && !g_IsMultiplayer) {
        i = D_004FFC04->textIndex;
        if (i != -1) {
            key = ((char**)dat_0048C1B0)[i];
            if (key)
                return nGlobalization_GetString_charP(key);
        }
    }
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002C90F0(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_002C90F0 */

/* merge_units: begin func_002C9170 */
#pragma push /* merge_units */
void Hud_AppendCalloutName(char* buf, int id, int nameId, int newline); /* gsynth: defined below */
#pragma cplusplus on
class Ctl9170 {
public:
    VPAD16(p) VPAD2(q) VPAD1(r)
    virtual int isTeamed();      /* slot 19 */
};
struct Obj9170 { char pad[0xC]; unsigned int flags; char pad2[0x48]; Ctl9170* ctl; };
extern "C" {
Obj9170* cNetObj_GetPlayer(int i);
#if 0 /* merge_units */
void Hud_AppendCalloutName(int a, Obj9170* o, int key, int c);
#endif /* merge_units */
void Hud_AppendCalloutName(char* buf, int id, int nameId, int newline); /* merge_units */
#define Hud_AppendCalloutName(a0, a1, a2, a3) (Hud_AppendCalloutName((char *)(a0), (int)(a1), (a2), (a3))) /* merge_units */



}
extern "C" void Hud_FormatPlayerCalloutName(int a, int key, int c)
{
    int i;
    for (i = 0; i < 4; i++) {
        Obj9170* o = cNetObj_GetPlayer(i);
        int k;
        if (!o)
            continue;
        if (g_IsMultiplayer) {
            unsigned char has = 0;
            if (o->ctl && o->ctl->isTeamed())
                has = 1;
            if (has)
                k = ((o->flags & 0x7F000000) >> 24) - 1;
            else
                k = -1;
        } else {
            k = 0;
        }
        if (key == k) {
            Hud_AppendCalloutName(a, o, key, c);
            return;
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002C9170(void) {}
#undef Hud_AppendCalloutName /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002C9170 */

/* merge_units: begin func_002C9270 */
#pragma push /* merge_units */
#pragma opt_propagation off
extern void* cHuman_GetAgentData(int id);
extern char* cAgentData_GetUserName(void* p);
extern char* cGameSystem_GetClientPlayerName(void* tbl, int id);
extern char g_Game[];
extern char D_004ACF28[];

typedef struct Ent9270 {
    char pad[0xB70];
    unsigned char active;
} Ent9270;

static inline void Append(char* buf, const char* s)
{
    char* d;
    const char* p;
    int n;
    n = buf[0];
    d = buf + n + 1;
    p = s;
    if (n < 0x7E) {
        while ((*d++ = *p++) != 0) {
            if (++n >= 0x7E) {
                n++;
                d[0] = '\n';
                d[1] = 0;
                break;
            }
        }
    }
    buf[0] = n;
}


void Hud_AppendCalloutName(char* buf, int id, int nameId, int newline)
{
    char tmp[0x70];
    char c;
    if (cHuman_GetAgentData(id) && ((Ent9270*)cHuman_GetAgentData(id))->active) {
        Append(buf, cAgentData_GetUserName(cHuman_GetAgentData(id)));
    }
    c = newline ? '\n' : ' ';
    sprintf(tmp, D_004ACF28, (char)c, 0x11, cGameSystem_GetClientPlayerName(g_Game, nameId), 0x10);
    Append(buf, tmp);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002C9270(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_002C9270 */

/* merge_units: begin func_002C9420 */
#pragma push /* merge_units */
typedef struct Menu9420 { char pad[0x39]; char names[8][32]; char pad2[0x13C - 0x139]; int count; } Menu9420;
extern char* D_0048C1A0;
#if 0 /* merge_units */
extern int sprintf(char* buf, const char* fmt, ...);
#endif /* merge_units */


extern void Libc_Strcpy(char* dst, const char* src);
extern void* cGameSystem_GetAgentData(char* name, int index);
extern int cAgentData_HasZeusItem(void* agent, int a, int b, int i);
void cGameFrontEnd_BuildFinalMovie(Menu9420* m)
{
    char num[8];
    char buf[0x28];
    int n = 0;
    void* agent;
    int i;
    sprintf(buf, "%s_EOL", D_0048C1A0);
    n++;
    Libc_Strcpy(m->names[0], buf);
    agent = cGameSystem_GetAgentData(g_Game, -1);
    for (i = 0; i < 10 && n < 8; i++) {
        if (cAgentData_HasZeusItem(agent, 0, 0x63, i)) {
            sprintf(num, "%d_%d", 0x11, i + 1);
            Libc_Strcpy(m->names[n++], num);
        }
    }
    m->count = n;
}
static inline void merge_flush_func_002C9420(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002C9420 */

/* merge_units: begin func_002C9510 */
#pragma push /* merge_units */
typedef struct Msg_002C9510 { void* vt; char pad4[0x2C]; } Msg_002C9510;
typedef struct PStr_002C9510 { unsigned char len; char s[0x80]; } PStr_002C9510;
typedef struct Self_002C9510 {
    char pad0[0x28]; unsigned char b28; char pad29[0xE]; unsigned char b37; unsigned char b38;
    char pad39[0x30C - 0x39]; int f30C;
} Self_002C9510;
typedef struct G_002C9510 { char pad[0x2409]; unsigned char b2409; } G_002C9510;
typedef struct W_002C9510 { char pad[0x278]; unsigned char b278; } W_002C9510;
extern char D_00571DC0[];
extern char D_0055A700[];
extern unsigned char D_0051EF68;
extern char g_LevelDirName[];
extern char D_004F2CC0[];
extern char D_004F5370[];
extern char D_004F5378[];
extern char D_004DE220[];
extern char D_004DE200[];
extern int g_WeaponDatabase;
void cInterfaceManager_Refresh(void* p);
#if 0 /* merge_units */
W_002C9510* GetMachine(void);
#endif /* merge_units */
char* GetMachine(void); /* merge_units */
#define GetMachine() ((W_002C9510 *)GetMachine()) /* merge_units */



void cUSBKeybd_SetKeyMode(void* p);
#if 0 /* merge_units */
G_002C9510* cDME_GetLobby(void);
#endif /* merge_units */
#define cDME_GetLobby() ((G_002C9510 *)cDME_GetLobby()) /* merge_units */



void cDME_StartUpdateThread(void);
int Gui_Canvas(void);
void GuiWidget_SendMessage(int a, int b, int c, int d, int e);
char* strncpy(char* d, const char* s, unsigned int n);
void* cSystemContainer_GetSystem(void* a, void* b);
void cMessage_ctor_cMessageNameR(void* m, void* type);
void QueueMessage_cMessageR_cSystemP_int(void* m, void* target, int immediate);
#if 0 /* merge_units */
void* cMessage_dtor(void* m, short flags);
#endif /* merge_units */
void* cMessage_dtor(void* self, short deleteFlag); /* merge_units */
#define cMessage_dtor(a0, a1) ((void)cMessage_dtor((a0), (short)(a1))) /* merge_units */



void cGameFrontEnd_PlayMusic(Self_002C9510* self, int v);
void cDME_StopUpdateThread(void);
void cMachine_InitFonts(W_002C9510* w);
void cGameFrontEnd_OpenZeusHog(Self_002C9510* self);
void cWeaponDB_OpenWeaponsHog(int a);
void cGameFrontEnd_LobbySendShutdownMessage(int a, int b, int c);
#if 0 /* merge_units */
void XLib_NextFrame(void* p);
#endif /* merge_units */
#define XLib_NextFrame(a0) (XLib_NextFrame((a0))) /* merge_units */

void cGameFrontEnd_Restore(Self_002C9510* self)
{
    if (self->b37) {
        cInterfaceManager_Refresh(D_00571DC0);
        GetMachine()->b278 = 0;
        cUSBKeybd_SetKeyMode(D_0055A700);
        switch (self->b38) {
        case 0: {
            unsigned char had = 0;
            G_002C9510* g = cDME_GetLobby();
            void* svc;
            int a;
            PStr_002C9510 buf;
            Msg_002C9510 m1;
            Msg_002C9510 m2;
            if (g) {
                had = 1;
                cDME_StartUpdateThread();
                if (D_0051EF68)
                    g->b2409 = 0;
            }
            D_0051EF68 = 0;
            a = Gui_Canvas();
            GuiWidget_SendMessage(a, Gui_Canvas(), 0x10, 5, 0);
            {
                char* d = buf.s;
                const char* s = g_LevelDirName;
                int n = 0;
                while ((*d++ = *s++) != 0) {
                    if (++n >= 0x7E) {
                        n++;
                        *d = '\n';
                        d[1] = 0;
                        break;
                    }
                }
                buf.len = n;
            }
            strncpy(g_LevelDirName, "FRONTEND", 0x80);
            svc = cSystemContainer_GetSystem(g_Game, D_004F2CC0);
            cMessage_ctor_cMessageNameR(&m1, D_004F5370);
            m1.vt = D_004DE220;
            QueueMessage_cMessageR_cSystemP_int(&m1, svc, 1);
            m1.vt = D_004DE220;
            cMessage_dtor(&m1, 0);
            cMessage_ctor_cMessageNameR(&m2, D_004F5378);
            m2.vt = D_004DE200;
            QueueMessage_cMessageR_cSystemP_int(&m2, svc, 1);
            m2.vt = D_004DE200;
            cMessage_dtor(&m2, 0);
            strncpy(g_LevelDirName, buf.s, 0x80);
            {
                unsigned char o = *(unsigned char*)&self->f30C;
                self->f30C = 0xFF;
                cGameFrontEnd_PlayMusic(self, o);
            }
            if (had)
                cDME_StopUpdateThread();
            break;
        }
        case 1:
            cMachine_InitFonts(GetMachine());
            break;
        }
        cGameFrontEnd_OpenZeusHog(self);
        cWeaponDB_OpenWeaponsHog(g_WeaponDatabase);
        cGameFrontEnd_LobbySendShutdownMessage(REGION_KSEL(REGION_SEL(0x2003, 0x2006), 0x2006), 0, 0);
        self->b37 = 0;
        self->b28 = 1;
        XLib_NextFrame(g_Video);
    }
}
#undef GetMachine /* merge_units */
#undef cDME_GetLobby /* merge_units */
#undef cMessage_dtor /* merge_units */
#undef XLib_NextFrame /* merge_units */
static inline void merge_flush_func_002C9510(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002C9510 */

/* merge_units: begin func_002C97A0 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "vtable_base_dtor.h"
#pragma pop

#pragma cplusplus on

DEFINE_VTABLE_BASE_DTOR(cLoadMsg_dtor, D_004DE200, cMessage_dtor)
static inline void merge_flush_func_002C97A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002C97A0 */

/* merge_units: begin func_002C9800 */
#pragma push /* merge_units */
#pragma cplusplus on

DEFINE_VTABLE_BASE_DTOR(cInitMsg_dtor, D_004DE220, cMessage_dtor)
static inline void merge_flush_func_002C9800(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002C9800 */

/* merge_units: begin func_002C9860 */
#pragma push /* merge_units */
extern void* cSystemContainer_GetSystem(void* a, void* b);
extern void cWeaponDB_CloseWeaponsHog(int);
extern char* GetMachine(void);
extern void cGameSound_Unload(void*);
extern void cGameFrontEnd_CloseCharacter(void*, int);
extern void cGameFrontEnd_CloseZeusHog(void*);
extern void cUSBKeybd_SetAsciiMode(void*);
extern unsigned char* cDME_GetLobby(void);
#if 0 /* merge_units */
extern char* strncpy(char*, const char*, unsigned int);
#endif /* merge_units */
#define strncpy(a0, a1, a2) (strncpy((a0), (a1), (a2))) /* merge_units */



extern char D_004ACF48[];

typedef struct Obj9860 {
    char pad0[0x28];
    unsigned char f28;
    char pad29[0xE];
    unsigned char f37;
    unsigned char f38;
} Obj9860;

typedef struct PStr {
    signed char len;
    char text[0x80];
} PStr;

static inline void Copy(PStr* buf, const char* s)
{
    char* d;
    const char* p;
    int n;
    n = 0;
    d = buf->text;
    p = s;
    while ((*d++ = *p++) != 0) {
        if (++n >= 0x7E) {
            n++;
            d[0] = '\n';
            d[1] = 0;
            break;
        }
    }
    buf->len = n;
}

void cGameFrontEnd_Suspend(Obj9860* self, unsigned char mode)
{
    if (self->f37 == 0) {
        { char* q = GetMachine(); q[0x278] = 1; }
        cUSBKeybd_SetAsciiMode(D_0055A700);
        switch (mode) {
        case 0: {
            void* svc;
            D_0051EF68 = 0;
            svc = cSystemContainer_GetSystem(g_Game, D_004F2CC0);
            if (svc) {
                PStr save;
                unsigned char* g;
                Copy(&save, g_LevelDirName);
                strncpy(g_LevelDirName, D_004ACF48, 0x80);
                cGameSound_Unload(svc);
                strncpy(g_LevelDirName, save.text, 0x80);
                g = cDME_GetLobby();
                if (g && g[0x2409] == 0) {
                    D_0051EF68 = 1;
                    g[0x2409] = 1;
                }
            }
            break;
        }
        case 1:
            break;
        }

        cGameFrontEnd_CloseZeusHog(self);
        cWeaponDB_CloseWeaponsHog(g_WeaponDatabase);
        cGameFrontEnd_CloseCharacter(self, 1);
        self->f37 = 1;
        self->f28 = 0;
        self->f38 = mode;
    }
}
#undef strncpy /* merge_units */
static inline void merge_flush_func_002C9860(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002C9860 */

/* merge_units: begin func_002C99F0 */
#pragma push /* merge_units */
typedef struct FlagMsg {
    void* vtbl;
    char pad04[0x1C];
    unsigned char flag;  /* 0x20 */
    char pad21[0xF];
} FlagMsg;
extern char D_004D97F0[];
extern void cPauseMusicMsg_ctor(FlagMsg* msg);
#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int(FlagMsg* msg, void* target, int flags);
#endif /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int(a0, a1, a2) (QueueMessage_cMessageR_cSystemP_int((void *)(a0), (a1), (a2))) /* merge_units */



#if 0 /* merge_units */
extern void* cMessage_dtor(void* msg, short flags);
#endif /* merge_units */
#define cMessage_dtor(a0, a1) ((void)cMessage_dtor((void *)(a0), (short)(a1))) /* merge_units */




/* Broadcasts a flagged message. */
void cGameFrontEnd_PauseMusic(void) {
    FlagMsg msg;
    cPauseMusicMsg_ctor(&msg);
    msg.flag = 1;
    QueueMessage_cMessageR_cSystemP_int(&msg, g_Game, 1);
    msg.vtbl = D_004D97F0;
    cMessage_dtor(&msg, 0);
}
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#undef cMessage_dtor /* merge_units */
static inline void merge_flush_func_002C99F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002C99F0 */

/* merge_units: begin cPauseMusicMsg_dtor_2 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#pragma pop

#pragma cplusplus on

/* Message destructor: restore vtable, run cMessage base, optionally delete. */
DEFINE_VTABLE_BASE_DTOR(cPauseMusicMsg_dtor_2, D_004D97F0, cMessage_dtor)
static inline void merge_flush_func_002C9A40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cPauseMusicMsg_dtor_2 */

/* merge_units: begin func_002C9AA0 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void* cSystemContainer_GetSystem(char* a, char* b);
#endif /* merge_units */
#define cSystemContainer_GetSystem(a0, a1) (cSystemContainer_GetSystem((void *)(a0), (void *)(a1))) /* merge_units */



extern void SoundMgr_StopMusic(void* p);
typedef struct Obj9AA0 { char pad[0x30C]; int handle; } Obj9AA0;
void FrontEnd_StopMusic(Obj9AA0* o)
{
    void* s = cSystemContainer_GetSystem(g_Game, D_004F2CC0);
    if (s)
        SoundMgr_StopMusic(s);
    o->handle = -1;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002C9AA0(void) {}
#undef cSystemContainer_GetSystem /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002C9AA0 */
