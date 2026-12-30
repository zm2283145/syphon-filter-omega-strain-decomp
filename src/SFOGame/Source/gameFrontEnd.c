/*
 * SFOGame/Source/gameFrontEnd: 52 files, 002C84B0-002CB8C0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_002C84B0 */
#pragma push /* merge_units */
#include "region.h"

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
extern unsigned char cThreadMgr_m_bRunning;
extern unsigned char cDME_m_bInCallback;
extern void SleepThread(void);
extern void SuspendThread_2(int);
extern void ResumeThread(int);
#if 0 /* merge_units */
extern void cGameFrontEnd_LobbyCallback(int, int);
#endif /* merge_units */
void cGameFrontEnd_LobbyCallback(...); /* merge_units */
namespace mu_func_002C84B0 { extern "C" void cGameFrontEnd_LobbyCallback(int, int); } /* merge_units */
#define cGameFrontEnd_LobbyCallback mu_func_002C84B0::cGameFrontEnd_LobbyCallback /* merge_units */

#if 0 /* merge_units */
extern O2C84B0* cDME_GetLobby(void);
#endif /* merge_units */
unsigned char* cDME_GetLobby(void); /* merge_units */
namespace mu_func_002C84B0 { extern "C" O2C84B0* cDME_GetLobby(void); } /* merge_units */
#define cDME_GetLobby mu_func_002C84B0::cDME_GetLobby /* merge_units */


#if 0 /* merge_units */
extern void SFOLobby_Intel(O2C84B0* o);
#endif /* merge_units */
void SFOLobby_Intel(void*); /* merge_units */
namespace mu_func_002C84B0 { extern "C" void SFOLobby_Intel(O2C84B0* o); } /* merge_units */
#define SFOLobby_Intel mu_func_002C84B0::SFOLobby_Intel /* merge_units */

}
#pragma define_section REENT_DTOR ".dtors_drop" far_absolute RX
struct Reent_84B0 { Reent_84B0(unsigned char b) { if (!b) cDME_m_bInCallback = 1; } __declspec(weak) __declspec(REENT_DTOR) ~Reent_84B0() { cDME_m_bInCallback = 0; } };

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
                if (fe->b2EE && !cThreadMgr_m_bRunning && !(b = cDME_m_bInCallback)) {
                    O2C84B0* o;
                    Reent_84B0 r(b);
#else
                if (!cThreadMgr_m_bRunning && !(b = cDME_m_bInCallback)) {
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
#undef cGameFrontEnd_LobbyCallback /* merge_units */
#undef cDME_GetLobby /* merge_units */
#undef SFOLobby_Intel /* merge_units */
static inline void merge_flush_func_002C84B0(void) {} /* merge_units */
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
extern char gXLib[];
extern long long D_005381F8;
extern int D_00538C60;
extern int D_00538C64;
extern char D_00538C68;
#if 0 /* merge_units */
extern V4_002C8840 D_00539170;
#endif /* merge_units */
extern char D_00539170 []; /* merge_units */
#define D_00539170 (*(V4_002C8840*)&D_00539170) /* merge_units */

extern long long XLib_alphaBlendModes;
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

#define RS_002C8840 ((Rs_002C8840*)gXLib)
#define SLOT_002C8840(i) ((Slot_002C8840*)(gXLib + (i) * 0x110))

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
    XLib_NextBatchVert(gXLib);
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
        XLib_NewStrip(gXLib);
        D_00539224 = 0;
        Emit_002C8840(V4c_002C8840(-hw, hh, 0.5f, 1.0f), V4c_002C8840(1.0f, 1.0f, 1.0f, 1.0f), V4c_002C8840(0.0f, 0.0f, 1.0f, 0.0f));
        Emit_002C8840(V4c_002C8840(hw, -hh, 0.5f, 1.0f), V4c_002C8840(1.0f, 1.0f, 1.0f, 1.0f), V4c_002C8840(umax, vmax, 1.0f, 0.0f));
        XLib_DrawSprites2(gXLib);
        XLib_NextFrame(gXLib);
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
#undef D_00539170 /* merge_units */
static inline void merge_flush_func_002C8840(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002C8840 */

/* merge_units: begin func_002C8E80 */
#pragma push /* merge_units */
/* Returns 2048.0f. */
float Const2048f_2C8E80(void) { return 2048.0f; }
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002C8E80(void) {} /* merge_units */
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
static inline void merge_flush_func_002C8EC0(void) {} /* merge_units */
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
static inline void merge_flush_func_002C8FD0(void) {} /* merge_units */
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
extern unsigned char cDME_m_bIsMultiplayer;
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
    if (o->enabled && !cDME_m_bIsMultiplayer) {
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
    if (o->enabled && !cDME_m_bIsMultiplayer) {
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
static inline void merge_flush_func_002C90F0(void) {} /* merge_units */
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
namespace mu_func_002C9170 { extern "C" void Hud_AppendCalloutName(int a, Obj9170* o, int key, int c); } /* merge_units */
#define Hud_AppendCalloutName mu_func_002C9170::Hud_AppendCalloutName /* merge_units */




}
extern "C" void Hud_FormatPlayerCalloutName(int a, int key, int c)
{
    int i;
    for (i = 0; i < 4; i++) {
        Obj9170* o = cNetObj_GetPlayer(i);
        int k;
        if (!o)
            continue;
        if (cDME_m_bIsMultiplayer) {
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
#undef Hud_AppendCalloutName /* merge_units */
static inline void merge_flush_func_002C9170(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002C9170 */

/* merge_units: begin func_002C9270 */
#pragma push /* merge_units */
#pragma opt_propagation off
extern void* cHuman_GetAgentData(int id);
extern char* cAgentData_GetUserName(void* p);
extern char* cGameSystem_GetClientPlayerName(void* tbl, int id);
extern char gGameSystem[];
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
    sprintf(tmp, D_004ACF28, (char)c, 0x11, cGameSystem_GetClientPlayerName(gGameSystem, nameId), 0x10);
    Append(buf, tmp);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002C9270(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002C9270 */

/* merge_units: begin func_002C9420 */
#pragma push /* merge_units */
typedef struct Menu9420 { char pad[0x39]; char names[8][32]; char pad2[0x13C - 0x139]; int count; } Menu9420;
extern char* D_0048C1A0;
#if 0 /* merge_units */
extern int sprintf(char* buf, const char* fmt, ...);
#endif /* merge_units */



#if 0 /* merge_units */
extern void Libc_Strcpy(char* dst, const char* src);
#endif /* merge_units */
char* Libc_Strcpy(char* dst, const char* src); /* merge_units */

extern void* cGameSystem_GetAgentData(char* name, int index);
extern int cAgentData_HasZeusItem(void* agent, int a, int b, int i);
void cGameFrontEnd_BuildFinalMovie(Menu9420* m)
{ extern int sprintf(char* buf, const char* fmt, ...); /* merge_units */
    char num[8];
    char buf[0x28];
    int n = 0;
    void* agent;
    int i;
    sprintf(buf, "%s_EOL", D_0048C1A0);
    n++;
    Libc_Strcpy(m->names[0], buf);
    agent = cGameSystem_GetAgentData(gGameSystem, -1);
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
extern char gInterfaceManager[];
extern char nDevices_mKeyboard[];
extern unsigned char D_0051EF68;
extern char g_LevelDirName[];
extern char cGameSound_mSystemName[];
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




void cUSBKeybd_SetKeyMode(void* p);
#if 0 /* merge_units */
G_002C9510* cDME_GetLobby(void);
#endif /* merge_units */




void cDME_StartUpdateThread(void);
int Gui_Canvas(void);
void GuiWidget_SendMessage(int a, int b, int c, int d, int e);
char* strncpy(char* d, const char* s, unsigned int n);
void* cSystemContainer_GetSystem(void* a, void* b);
void cMessage_ctor_cMessageNameR(void* m, void* type);
void QueueMessage_cMessageR_cSystemP_int(void* m, void* target, int immediate);
void* cMessage_dtor(void* m, short flags);



#if 0 /* merge_units */
void cGameFrontEnd_PlayMusic(Self_002C9510* self, int v);
#endif /* merge_units */
void cGameFrontEnd_PlayMusic(char* self, unsigned char kind); /* merge_units */

void cDME_StopUpdateThread(void);
#if 0 /* merge_units */
void cMachine_InitFonts(W_002C9510* w);
#endif /* merge_units */
void cMachine_InitFonts(char* g); /* merge_units */

void cGameFrontEnd_OpenZeusHog(Self_002C9510* self);
void cWeaponDB_OpenWeaponsHog(int a);
#if 0 /* merge_units */
void cGameFrontEnd_LobbySendShutdownMessage(int a, int b, int c);
#endif /* merge_units */
int cGameFrontEnd_LobbySendShutdownMessage(int, int, int); /* merge_units */

void XLib_NextFrame(void* p);

void cGameFrontEnd_Restore(Self_002C9510* self)
{ extern W_002C9510* GetMachine(void); extern G_002C9510* cDME_GetLobby(void); extern void cGameFrontEnd_PlayMusic(Self_002C9510* self, int v); extern void cMachine_InitFonts(W_002C9510* w); extern void cGameFrontEnd_LobbySendShutdownMessage(int a, int b, int c); /* merge_units */
    if (self->b37) {
        cInterfaceManager_Refresh(gInterfaceManager);
        GetMachine()->b278 = 0;
        cUSBKeybd_SetKeyMode(nDevices_mKeyboard);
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
            svc = cSystemContainer_GetSystem(gGameSystem, cGameSound_mSystemName);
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
        XLib_NextFrame(gXLib);
    }
}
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
#if 0 /* merge_units */
extern void cGameFrontEnd_CloseCharacter(void*, int);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct S2C9C80; /* merge_units */
#pragma pop /* merge_units */
void cGameFrontEnd_CloseCharacter(struct S2C9C80* s, int flag); /* merge_units */

#if 0 /* merge_units */
extern void cGameFrontEnd_CloseZeusHog(void*);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct S2C9E20; /* merge_units */
#pragma pop /* merge_units */
void cGameFrontEnd_CloseZeusHog(struct S2C9E20* s); /* merge_units */

extern void cUSBKeybd_SetAsciiMode(void*);
extern unsigned char* cDME_GetLobby(void);
extern char* strncpy(char*, const char*, unsigned int);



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
{ extern void cGameFrontEnd_CloseCharacter(void*, int); extern void cGameFrontEnd_CloseZeusHog(void*); /* merge_units */
    if (self->f37 == 0) {
        { char* q = GetMachine(); q[0x278] = 1; }
        cUSBKeybd_SetAsciiMode(nDevices_mKeyboard);
        switch (mode) {
        case 0: {
            void* svc;
            D_0051EF68 = 0;
            svc = cSystemContainer_GetSystem(gGameSystem, cGameSound_mSystemName);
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
extern char nMSGGAME_cPauseMusicMsg_vtable[];
extern void cPauseMusicMsg_ctor(FlagMsg* msg);
#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int(FlagMsg* msg, void* target, int flags);
#endif /* merge_units */




extern void* cMessage_dtor(void* msg, short flags);




/* Broadcasts a flagged message. */
void cGameFrontEnd_PauseMusic(void) { extern void QueueMessage_cMessageR_cSystemP_int(FlagMsg* msg, void* target, int flags); /* merge_units */
    FlagMsg msg;
    cPauseMusicMsg_ctor(&msg);
    msg.flag = 1;
    QueueMessage_cMessageR_cSystemP_int(&msg, gGameSystem, 1);
    msg.vtbl = nMSGGAME_cPauseMusicMsg_vtable;
    cMessage_dtor(&msg, 0);
}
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
DEFINE_VTABLE_BASE_DTOR(cPauseMusicMsg_dtor_2, nMSGGAME_cPauseMusicMsg_vtable, cMessage_dtor)
static inline void merge_flush_cPauseMusicMsg_dtor_2(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cPauseMusicMsg_dtor_2 */

/* merge_units: begin func_002C9AA0 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void* cSystemContainer_GetSystem(char* a, char* b);
#endif /* merge_units */




extern void SoundMgr_StopMusic(void* p);
typedef struct Obj9AA0 { char pad[0x30C]; int handle; } Obj9AA0;
void FrontEnd_StopMusic(Obj9AA0* o)
{ extern void* cSystemContainer_GetSystem(char* a, char* b); /* merge_units */
    void* s = cSystemContainer_GetSystem(gGameSystem, cGameSound_mSystemName);
    if (s)
        SoundMgr_StopMusic(s);
    o->handle = -1;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002C9AA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002C9AA0 */

/* merge_units: begin func_002C9AF0 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "message_two_member_dtor.h"
#pragma pop
#pragma push
#pragma cplusplus on
#include "alloc_guard.h"
#pragma pop

/* library prototypes shared by the blocks below (C linkage) */
int cMemMan_Deallocate();

typedef struct SoundRequest {
    char pad000[0x48];
    char partA[0x9C];
    char partB[0xAC];
} SoundRequest;
typedef struct EffectMsg {
    void* vtbl;
    char pad004[0x1C];
    unsigned char flag;
    char pad021[0x57];
    char partA[0x9C];
    char partB[0xAC];
} EffectMsg;
extern char D_004DAE30[];
extern char* D_0048C148[];
#if 0 /* merge_units */
extern int cSystemContainer_GetSystem(void*, void*);
#endif /* merge_units */

extern void cSndFx_ctor_int_charP_cGOBJP_int(SoundRequest* req, int kind, void* name, int a, int b);
extern void EffectMsg_WrapRequest(EffectMsg* msg, SoundRequest* req);
#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int(EffectMsg* msg, int target, int flags);
#endif /* merge_units */

extern void* cFileMan_dtor(void* part, short flags);



void cGameFrontEnd_PlayMusic(char* self, unsigned char kind) { extern int cSystemContainer_GetSystem(void*, void*); extern void QueueMessage_cMessageR_cSystemP_int(EffectMsg* msg, int target, int flags); /* merge_units */
    EffectMsg msg;
    SoundRequest req;
    int target;

    if (*(int*)(self + 0x30C) != kind) {
        target = cSystemContainer_GetSystem(gGameSystem, cGameSound_mSystemName);
        cSndFx_ctor_int_charP_cGOBJP_int(&req, 5, D_0048C148[kind], 0, 0);
        EffectMsg_WrapRequest(&msg, &req);
        cFileMan_dtor(req.partB, -1);
        cFileMan_dtor(req.partA, -1);
        msg.flag = 1;
        QueueMessage_cMessageR_cSystemP_int(&msg, target, 1);
        *(int*)(self + 0x30C) = kind;
        msg.vtbl = D_004DAE30;
        cFileMan_dtor(msg.partB, -1);
        cFileMan_dtor(msg.partA, -1);
        cMessage_dtor(&msg, 0);
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002C9AF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002C9AF0 */

/* merge_units: begin cPlaySoundMsg_dtor_void_4 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Message destructor: payload members, then cMessage base. */
DEFINE_MESSAGE_TWO_MEMBER_DTOR(cPlaySoundMsg_dtor_void_4, D_004DAE30)
static inline void merge_flush_cPlaySoundMsg_dtor_void_4(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cPlaySoundMsg_dtor_void_4 */

/* merge_units: begin func_002C9C80 */
#pragma push /* merge_units */
#pragma cplusplus on
struct V2C9C80 { virtual void v0(int f); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19(); virtual int v20(); virtual int v21(); virtual void v22(int f); };
struct S2C9C80 { char pad[0x260]; V2C9C80* p260; };
extern "C" {
extern char D_004ACF10[];
void cMotionManager_FlushUpdateList(void);
}
static inline void Del2C9C80(V2C9C80* o, int line)
{
    AllocGuard g;
    o->v0(-1);
    cMemMan_Deallocate(0, o, D_004ACF10, line);
}
extern "C" void cGameFrontEnd_CloseCharacter(S2C9C80* s, int flag)
{
    V2C9C80* p = s->p260;
    if (p) {
        if (flag) {
            Del2C9C80(p, REGION_KSEL(REGION_SEL(0x653, 0x6ff), 0x727));
            s->p260 = 0;
        } else {
            cMotionManager_FlushUpdateList();
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002C9C80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002C9C80 */

/* merge_units: begin func_002C9D50 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" {
void* cMemMan_Allocate(int pool, int size, char* file, int line);
void* cFrontendSystem_ctor(void* p);
void cFrontendSystem_Init(void* p);
}
struct Obj9D50 { char pad[0x260]; void* timer; };
extern "C" void FrontEnd_GetCharacterData(Obj9D50* o)
{
    if (!o->timer) {
        void* p;
        {
            AllocGuard guard;
            p = cMemMan_Allocate(0, 0x3C, D_004ACF10, REGION_KSEL(REGION_SEL(0x645, 0x6f1), 0x719));
        }
        if (p)
            p = cFrontendSystem_ctor(p);
        o->timer = p;
        cFrontendSystem_Init(o->timer);
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002C9D50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002C9D50 */

/* merge_units: begin func_002C9E20 */
#pragma push /* merge_units */
#pragma cplusplus on
struct S2C9E20 { char pad[0x25C]; void* p25C; };
extern "C" {
void cHogFile_CloseHog(void* p);
void* cHogFile_dtor(void* p, short f);
}
extern "C" void cGameFrontEnd_CloseZeusHog(S2C9E20* s)
{
    if (s->p25C) {
        cHogFile_CloseHog(s->p25C);
        {
            void* p = s->p25C;
            AllocGuard g;
            cHogFile_dtor(p, -1);
            cMemMan_Deallocate(0, p, D_004ACF10, REGION_KSEL(REGION_SEL(0x639, 0x6e5), 0x70d));
        }
        s->p25C = 0;
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002C9E20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002C9E20 */

/* merge_units: begin func_002C9EE0 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" {
extern char gDataPath[];
char* Loc_GetCurrentLanguageName_Thunk(void);
void* cHogFile_ctor(void* p);
void* cHogFile_dtor(void* p, short flags);


int cHogFile_OpenHog(void* hog, char* path, int mode, int flags);
}
struct Obj9EE0 { char pad[0x25C]; void* hog; };
namespace mu_func_002C9EE0 { extern "C" /* merge_units */
bool cGameFrontEnd_OpenZeusHog(Obj9EE0* o)
{
    if (!o->hog) {
        char path[0x100];
        void* p;
        sprintf(path, "%s\\FRONTEND\\LANG\\%s\\ZEUS.HOG", gDataPath, Loc_GetCurrentLanguageName_Thunk());
        {
            AllocGuard guard;
            p = cMemMan_Allocate(0, 0x16C, D_004ACF10, REGION_KSEL(REGION_SEL(0x628, 0x6d4), 0x6fc));
        }
        if (p)
            p = cHogFile_ctor(p);
        o->hog = p;
        if (cHogFile_OpenHog(o->hog, path, 2, 0)) {
            void* q = o->hog;
            {
                AllocGuard guard;
                cHogFile_dtor(q, -1);
                cMemMan_Deallocate(0, q, D_004ACF10, REGION_KSEL(REGION_SEL(0x62C, 0x6d8), 0x700));
            }
            o->hog = 0;
        }
    }
    return o->hog != 0;
}
} /* merge_units */
#define cGameFrontEnd_OpenZeusHog mu_func_002C9EE0::cGameFrontEnd_OpenZeusHog /* merge_units */

/* merge_units: generate this block's code under its own pragmas */
#undef cGameFrontEnd_OpenZeusHog /* merge_units */
static inline void merge_flush_func_002C9EE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002C9EE0 */

/* merge_units: begin func_002CA070 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" {
extern signed char D_0051EF60;
extern bool D_0051EF58;
char* cSFOini_GetKeyValue(char* s);
int String_CompareNoCase(const char* a, const char* b);
}
extern "C" bool FrontEnd_IsRegisterEnabled(void)
{
    if (!D_0051EF60) {
        bool eq = String_CompareNoCase(cSFOini_GetKeyValue("LOBBY_DISABLE_REGISTER"), "1") == 0;
        D_0051EF60 = 1;
        D_0051EF58 = !eq;
    }
    return D_0051EF58;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002CA070(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002CA070 */

/* merge_units: begin cGameFrontEnd_LobbyGetUniverseName_void */
#pragma push /* merge_units */
#if 0 /* merge_units */
char *strncpy(void *, const void *, int);
#endif /* merge_units */
extern char D_004AC9E0[];
static void * const dat_0048C138[2] = { (void*)D_004AC9E0, (void*)0x0 };
typedef struct NameObjA0E0 { char pad[0x2AC]; char name[0x40]; } NameObjA0E0;
char* cGameFrontEnd_LobbyGetUniverseName_void(NameObjA0E0* o)
{
    if (o->name[0])
        return o->name;
    return (*(char**)dat_0048C138);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_cGameFrontEnd_LobbyGetUniverseName_void(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cGameFrontEnd_LobbyGetUniverseName_void */

/* merge_units: begin cGameFrontEnd_SetName */
#pragma push /* merge_units */
typedef struct NameObjA100 { char pad[0x26C]; char name[0x40]; } NameObjA100;
void cGameFrontEnd_SetName(NameObjA100* o, const char* s)
{ extern char *strncpy(void *, const void *, int); /* merge_units */
    if (s == 0)
        o->name[0] = 0;
    else
        strncpy(o->name, s, 0x40);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_cGameFrontEnd_SetName(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cGameFrontEnd_SetName */

/* merge_units: begin func_002CA140 */
#pragma push /* merge_units */
extern char D_004ACA00[];
static void * const dat_0048C140[2] = { (void*)D_004ACA00, (void*)0x0 };
typedef struct NameObjA140 { char pad[0x26C]; char name[0x40]; } NameObjA140;
char* cGameFrontEnd_LobbyGetUniverseName_void_2(NameObjA140* o)
{
    if (o->name[0])
        return o->name;
    return (*(char**)dat_0048C140);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002CA140(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002CA140 */

/* merge_units: begin func_002CA160 */
#pragma push /* merge_units */
#pragma cplusplus on
struct S2CA160 { char pad[0x2EC]; unsigned char b2EC; char pad2ED[3]; void* p2F0; void* p2F4; void* p2F8; };
extern "C" {
#if 0 /* merge_units */
void* cDME_GetLobby(void);
#endif /* merge_units */
namespace mu_func_002CA160 { extern "C" void* cDME_GetLobby(void); } /* merge_units */
#define cDME_GetLobby mu_func_002CA160::cDME_GetLobby /* merge_units */

void SFOLobby_AccountScreenExit(void* p);
void* SFOLobbyList_dtor(void* p, short f);
}
static inline void Del2CA160(void* p, int line)
{
    AllocGuard g;
    SFOLobbyList_dtor(p, -1);
    cMemMan_Deallocate(0, p, D_004ACF10, line);
}
extern "C" int cGameFrontEnd_LobbyStopAccountScreen(S2CA160* s)
{
    if (!s->b2EC)
        return 0;
    if (cDME_GetLobby())
        SFOLobby_AccountScreenExit(cDME_GetLobby());
    Del2CA160(s->p2F0, REGION_KSEL(REGION_SEL(0x5F5, 0x6a1), 0x6ca));
    Del2CA160(s->p2F4, REGION_KSEL(REGION_SEL(0x5F6, 0x6a2), 0x6cb));
    Del2CA160(s->p2F8, REGION_KSEL(REGION_SEL(0x5F7, 0x6a3), 0x6cc));
    s->p2F0 = 0;
    s->p2F4 = 0;
    s->p2F8 = 0;
    s->b2EC = 0;
    return 1;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cDME_GetLobby /* merge_units */
static inline void merge_flush_func_002CA160(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002CA160 */

/* merge_units: begin func_002CA350 */
#pragma push /* merge_units */
#pragma cplusplus on

extern "C" {
extern void* cMemMan_Allocate(int pool, int size, char* file, int line);
#if 0 /* merge_units */
extern int cDME_GetLobby(void);
#endif /* merge_units */
namespace mu_func_002CA350 { extern "C" int cDME_GetLobby(void); } /* merge_units */
#define cDME_GetLobby mu_func_002CA350::cDME_GetLobby /* merge_units */



extern void* SFOLobbyList_ctor(void* p);
extern int SFOLobby_AccountScreenStart(int a, void* fn, void* b, void* c, void* d);
#if 0 /* merge_units */
extern void cGameFrontEnd_LobbyCallback(void);
#endif /* merge_units */
namespace mu_func_002CA350 { extern "C" void cGameFrontEnd_LobbyCallback(void); } /* merge_units */
#define cGameFrontEnd_LobbyCallback mu_func_002CA350::cGameFrontEnd_LobbyCallback /* merge_units */

}

struct ObjCA350 {
    char pad[0x2EC];
    unsigned char inited;
    char pad2[3];
    void* a;
    void* b;
    void* c;
};

extern "C" int cGameFrontEnd_LobbyStartAccountScreen(ObjCA350* self)
{
    void* p;

    if (self->inited || !cDME_GetLobby())
        return 0;
    {
        AllocGuard guard;
        p = cMemMan_Allocate(0, 0x1C, D_004ACF10, REGION_KSEL(REGION_SEL(0x5E1, 0x68d), 0x6b6));
    }
    if (p)
        p = SFOLobbyList_ctor(p);
    self->a = p;
    {
        AllocGuard guard;
        p = cMemMan_Allocate(0, 0x1C, D_004ACF10, REGION_KSEL(REGION_SEL(0x5E2, 0x68e), 0x6b7));
    }
    if (p)
        p = SFOLobbyList_ctor(p);
    self->b = p;
    {
        AllocGuard guard;
        p = cMemMan_Allocate(0, 0x1C, D_004ACF10, REGION_KSEL(REGION_SEL(0x5E3, 0x68f), 0x6b8));
    }
    if (p)
        p = SFOLobbyList_ctor(p);
    self->c = p;
    self->inited = 1;
    return SFOLobby_AccountScreenStart(cDME_GetLobby(), (void*)cGameFrontEnd_LobbyCallback, self->a, self->b, self->c);
}
/* merge_units: generate this block's code under its own pragmas */
#undef cDME_GetLobby /* merge_units */
#undef cGameFrontEnd_LobbyCallback /* merge_units */
static inline void merge_flush_func_002CA350(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002CA350 */

/* merge_units: begin func_002CA580 */
#pragma push /* merge_units */
typedef struct S2CA640 { char pad[0x264]; unsigned char b264; } S2CA640;
#if 0 /* merge_units */
int cGameFrontEnd_LobbyDestroy(S2CA640* s, int a); /* gsynth: defined below */
#endif /* merge_units */
int cGameFrontEnd_LobbyDestroy(); /* merge_units */


typedef struct L2CA580 { char p0[0x255C]; int state; } L2CA580;
extern unsigned char g_DebugTriangle;
extern unsigned char D_005723B8;
#if 0 /* merge_units */
extern L2CA580* cDME_GetLobby(void);
#endif /* merge_units */



#if 0 /* merge_units */
extern void SFOLobby_Intel(L2CA580* l);
#endif /* merge_units */

extern int SFOLobby_IsFatalError(L2CA580* l);
extern int Gui_Manager(void);
extern void GuiManager_NextFrame(int mgr, float t);
#if 0 /* merge_units */
extern void cGameFrontEnd_SendLobbyShutdown(void* s);
#endif /* merge_units */
int cGameFrontEnd_SendLobbyShutdown(); /* merge_units */


#if 0 /* merge_units */
extern int cGameFrontEnd_LobbyDestroy(void* s, int v);
#endif /* merge_units */
int cGameFrontEnd_LobbyDestroy(); /* merge_units */



#if 0 /* merge_units */
extern void SFOLobby_Reset(L2CA580* l, int v);
#endif /* merge_units */
void SFOLobby_Reset(int g, int a); /* merge_units */


/* Lobby tick: when the session is ready either flags the pending state or starts the game screen. */
void cGameFrontEnd_LobbyUpdate(void* s)
{ extern L2CA580* cDME_GetLobby(void); extern void SFOLobby_Intel(L2CA580* l); extern void SFOLobby_Reset(L2CA580* l, int v); /* merge_units */
    L2CA580* l;
    if (g_DebugTriangle) return;
    l = cDME_GetLobby();
    if (!l) return;
    SFOLobby_Intel(l);
    if (!SFOLobby_IsFatalError(l)) return;
    if (l->state == 10) {
        D_005723B8 = 1;
        return;
    }
    GuiManager_NextFrame(Gui_Manager(), 0.0f);
    cGameFrontEnd_SendLobbyShutdown(s);
    cGameFrontEnd_LobbyDestroy(s, 1);
    SFOLobby_Reset(l, 1);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002CA580(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002CA580 */

/* merge_units: begin func_002CA640 */
#pragma push /* merge_units */
typedef struct G2CA640 { char pad[0x255C]; int mode; } G2CA640;

#if 0 /* merge_units */
extern int cGameFrontEnd_LobbyStopAccountScreen(S2CA640* s);
#endif /* merge_units */



#if 0 /* merge_units */
extern G2CA640* cDME_GetLobby(void);
#endif /* merge_units */



extern void SFOLobby_AccountLogOut(G2CA640* g);
#if 0 /* merge_units */
extern void FrontEnd_FlushMessages(S2CA640* s);
#endif /* merge_units */
void FrontEnd_FlushMessages(void*); /* merge_units */

#if 0 /* merge_units */
extern void SFOLobby_Reset(G2CA640* g, int a);
#endif /* merge_units */



extern void cDME_ActivateLobby(int a);
int cGameFrontEnd_LobbyDestroy(S2CA640* s, int a)
{ extern int cGameFrontEnd_LobbyStopAccountScreen(S2CA640* s); extern G2CA640* cDME_GetLobby(void); extern void FrontEnd_FlushMessages(S2CA640* s); extern void SFOLobby_Reset(G2CA640* g, int a); /* merge_units */
    cGameFrontEnd_LobbyStopAccountScreen(s);
    if (cDME_GetLobby()) {
        if (s->b264 && cDME_GetLobby()->mode != 10)
            SFOLobby_AccountLogOut(cDME_GetLobby());
        s->b264 = 0;
        FrontEnd_FlushMessages(s);
        SFOLobby_Reset(cDME_GetLobby(), a);
        cDME_ActivateLobby(0);
        return 1;
    }
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002CA640(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002CA640 */

/* merge_units: begin cGameFrontEnd_SendLobbyShutdown */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


extern char D_00532FE8;
extern int cGameFrontEnd_LobbySendShutdownMessage(int, int, int);

int cGameFrontEnd_SendLobbyShutdown(void) {
    D_00532FE8 = 1;
    return cGameFrontEnd_LobbySendShutdownMessage(8192, 0, 0);
}
static inline void merge_flush_cGameFrontEnd_SendLobbyShutdown(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cGameFrontEnd_SendLobbyShutdown */

/* merge_units: begin func_002CA710 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern int cDME_GetLobby(void);
#endif /* merge_units */


extern int Iop_LoadNetModules(int a);
extern void sceSifMInitRpc(int a);
extern void NetRegisterMallocFreeCallbacks(void* a, void* b);
extern void cDME_CreateLobby(void);
#if 0 /* merge_units */
extern char* cSFOini_GetKeyValue(int id);
#endif /* merge_units */


#if 0 /* merge_units */
extern int sprintf(char* buf, const char* fmt, ...);
#endif /* merge_units */


extern char* Libc_Strcat(char* d, const char* s);
extern unsigned int strlen(const char* s);
#if 0 /* merge_units */
extern char* cGameSystem_GetAgentData(void* a, int idx);
#endif /* merge_units */

#if 0 /* merge_units */
extern void Libc_Strcpy(char* d, const char* s);
#endif /* merge_units */

extern void SFOLobby_Init(char* o, int a, void* info, char* text, int len, int flag);
extern void SFOLobby_AddMission(char* o, int v);
extern unsigned char Loc_GetLanguage(void);
extern void SFOLobby_SetStatsCallback(char* o, void* cb);
extern void cGameFrontEnd_FlushLobbyMessages(void* self);
#if 0 /* merge_units */
extern int Sfo_Malloc();
#endif /* merge_units */
void* Sfo_Malloc(void* p); /* merge_units */



#if 0 /* merge_units */
extern int sfo_free();
#endif /* merge_units */
int sfo_free(void* p); /* merge_units */



extern int cGameFrontEnd_LobbyStatsCallback();

typedef struct Ids {
    int v[REGION_KSEL(REGION_SEL(10, 8), 8)];
} Ids;

typedef struct Info {
    int f0;
    char name[0x80];
    char name2[0x40];
} Info;

extern unsigned char D_0048C250;
extern int D_0048C160[];
extern Ids D_0048C260;
extern char D_004ACFA0[];
extern char D_004ACFA8[];
extern int g_OnlineMissionTable[];
extern unsigned char D_0051EEA8;

#if REGION_PAL || REGION_KOR
typedef struct Ids2 { int v[2]; } Ids2;
typedef struct StrCA710 { int a[4]; } StrCA710;
typedef struct Self2ED { char pad[0x2ED]; unsigned char b2ED; } Self2ED;
extern Ids2 D_pal_00492A20;
extern Ids2 D_pal_00492A28;
extern unsigned char D_pal_004929F8;
extern Ids D_pal_00492A00;
extern unsigned char D_pal_0050E030;
extern void std_basic_string_char_char_traits_char_ctor_charP(StrCA710*, char*);
#if 0 /* merge_units */
extern char* std_basic_string_char_char_traits_char_c_str(StrCA710*);
#endif /* merge_units */
int std_basic_string_char_char_traits_char_c_str(void* p); /* merge_units */

#if 0 /* merge_units */
extern void String_Dtor(StrCA710*, int);
#endif /* merge_units */
void* String_Dtor(StrCA710*, int); /* merge_units */

extern void func_pal_0041ED90(StrCA710*);
extern void* memset(void*, int, unsigned int);

int cGameFrontEnd_LobbyCreate(Self2ED* self)
{ extern char *strncpy(void *, const void *, int); extern int cDME_GetLobby(void); extern char* cSFOini_GetKeyValue(int id); extern int sprintf(char* buf, const char* fmt, ...); extern char* cGameSystem_GetAgentData(void* a, int idx); extern int Sfo_Malloc(); extern int sfo_free(); extern char* std_basic_string_char_char_traits_char_c_str(StrCA710*); /* merge_units */
    Ids2 a;
    Ids2 b;
    StrCA710 t1;
    StrCA710 t2;
    Ids ids;
    char text[0x400];
    char line[0x80];
    char line2[0x80];
    Info info;
    char* o;
    unsigned int i;
    int* p;
    int* pa;
    unsigned int k;
    int* pb;
    int j;
    int len;
    char* ag;

    if (cDME_GetLobby()) {
        return 0;
    }
    if (D_pal_004929F8) {
        if (Iop_LoadNetModules(0)) {
            D_pal_0050E030 = 1;
            sceSifMInitRpc(0);
            D_pal_004929F8 = 0;
        } else {
            return 0;
        }
    }
    NetRegisterMallocFreeCallbacks(Sfo_Malloc, sfo_free);
    cDME_CreateLobby();
    o = (char*)cDME_GetLobby();
    p = ids.v;
    ids = D_pal_00492A00;
    text[0] = 0;
    for (i = 0; i < 8; i++, p++) {
        char* s = cSFOini_GetKeyValue(*p);
        if (s && *s) {
            sprintf(line, D_004ACFA0, *p, s);
            Libc_Strcat(text, line);
        }
    }
    p = a.v;
    a = D_pal_00492A20;
    pb = b.v;
    b = D_pal_00492A28;
    for (k = 0; k < 2; k++, pb++, p++) {
        char* s = cSFOini_GetKeyValue(self->b2ED ? *pb : *p);
        if (s && *s) {
            sprintf(line2, D_004ACFA0, *p, s);
            Libc_Strcat(text, line2);
        }
    }
    len = strlen(text);
    ag = cGameSystem_GetAgentData(gGameSystem, -1) + 0x8DC;
    __clear((char*)&info, 0xC4);

    {
        char* s = cSFOini_GetKeyValue((int)D_004ACFA8);
        if (s) {
            std_basic_string_char_char_traits_char_ctor_charP(&t1, s);
            func_pal_0041ED90(&t1);
            memset(info.name, 0, 0x80);
            strncpy(info.name, std_basic_string_char_char_traits_char_c_str(&t1), 0x7F);
            String_Dtor(&t1, 0);
        }
    }
    std_basic_string_char_char_traits_char_ctor_charP(&t2, ag + 0x80);
    func_pal_0041ED90(&t2);
    memset(info.name2, 0, 0x40);
    strncpy(info.name2, std_basic_string_char_char_traits_char_c_str(&t2), 0x3F);
    String_Dtor(&t2, 0);
    SFOLobby_Init(o, 0, &info, text, len, 1);
    {
        int* q = g_OnlineMissionTable;
        for (j = 0; j < 9; j++, q++) {
            SFOLobby_AddMission(o, D_0048C160[*q]);
        }
    }
    {
        int lang;
        switch (Loc_GetLanguage()) {
        case 0: lang = 1; break;
        case 1: lang = 2; break;
        case 2: lang = 8; break;
        case 3: lang = 5; break;
        case 4: lang = 7; break;
        case 5: lang = 6; break;
        case 6: lang = 3; break;
#if REGION_KOR
        case 7: lang = 4; break; /* Korean */
#endif
        default: lang = 1; break;
        }
        *(int*)(o + 0x26A4) = lang;
    }
    SFOLobby_SetStatsCallback(o, cGameFrontEnd_LobbyStatsCallback);
    cGameFrontEnd_FlushLobbyMessages(self);
    return 1;
}
#else
int cGameFrontEnd_LobbyCreate(void* self)
{ extern int cDME_GetLobby(void); extern char* cSFOini_GetKeyValue(int id); extern int sprintf(char* buf, const char* fmt, ...); extern char* cGameSystem_GetAgentData(void* a, int idx); extern void Libc_Strcpy(char* d, const char* s); extern int Sfo_Malloc(); extern int sfo_free(); /* merge_units */
    Ids ids;
    char text[0x400];
    char line[0x80];
    Info info;
    char* o;
    unsigned int i;
    int* p;
    int j;
    int len;
    char* ag;

    if (cDME_GetLobby()) {
        return 0;
    }
    if (D_0048C250) {
        if (Iop_LoadNetModules(0)) {
            D_0051EEA8 = 1;
            sceSifMInitRpc(0);
            D_0048C250 = 0;
        } else {
            return 0;
        }
    }
    NetRegisterMallocFreeCallbacks(Sfo_Malloc, sfo_free);
    cDME_CreateLobby();
    o = (char*)cDME_GetLobby();
    p = ids.v;
    ids = D_0048C260;
    text[0] = 0;
    for (i = 0; i < 10; i++, p++) {
        char* s = cSFOini_GetKeyValue(*p);
        if (s && *s) {
            sprintf(line, D_004ACFA0, *p, s);
            Libc_Strcat(text, line);
        }
    }
    len = strlen(text);
    ag = cGameSystem_GetAgentData(gGameSystem, -1) + 0x8DC;
    __clear((char*)&info, 0xC4);

    {
        char* s = cSFOini_GetKeyValue((int)D_004ACFA8);
        if (s) {
            Libc_Strcpy(info.name, s);
        }
    }
    Libc_Strcpy(info.name2, ag + 0x80);
    SFOLobby_Init(o, 0, &info, text, len, 1);
    {
        int* q = g_OnlineMissionTable;
        for (j = 0; j < 9; j++, q++) {
            SFOLobby_AddMission(o, D_0048C160[*q]);
        }
    }
    {
        int lang;
        switch (Loc_GetLanguage()) {
        case 0: lang = 1; break;
        case 1: lang = 2; break;
        case 2: lang = 8; break;
        case 3: lang = 5; break;
        case 4: lang = 7; break;
        case 5: lang = 6; break;
        case 6: lang = 3; break;
        default: lang = 1; break;
        }
        *(int*)(o + 0x26A4) = lang;
    }
    SFOLobby_SetStatsCallback(o, cGameFrontEnd_LobbyStatsCallback);
    cGameFrontEnd_FlushLobbyMessages(self);
    return 1;
}
#endif
static inline void merge_flush_func_002CA710(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002CA710 */

/* merge_units: begin func_002CA9B0 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" {
#if 0 /* merge_units */
void cMemMan_Deallocate(int pool, void* p, char* file, int line);
#endif /* merge_units */
namespace mu_func_002CA9B0 { extern "C" void cMemMan_Deallocate(int pool, void* p, char* file, int line); } /* merge_units */
#define cMemMan_Deallocate mu_func_002CA9B0::cMemMan_Deallocate /* merge_units */


}
extern "C" int sfo_free(void* p)
{
    AllocGuard g;
    char f[] = "sfo_malloc: should only be used in rtime lib";
    cMemMan_Deallocate(2, p, f, 0);
}
#undef cMemMan_Deallocate /* merge_units */
static inline void merge_flush_func_002CA9B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002CA9B0 */

/* merge_units: begin func_002CAA70 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#pragma pop

#pragma cplusplus on
extern "C" {
#if 0 /* merge_units */
void* cMemMan_Allocate(int pool, void* p, char* file, int line);
#endif /* merge_units */
namespace mu_func_002CAA70 { extern "C" void* cMemMan_Allocate(int pool, void* p, char* file, int line); } /* merge_units */
#define cMemMan_Allocate mu_func_002CAA70::cMemMan_Allocate /* merge_units */


}
extern "C" void* Sfo_Malloc(void* p)
{
    AllocGuard g;
    char f[] = "sfo_malloc: should only be used in rtime lib";
    return cMemMan_Allocate(2, p, f, 0);
}
/* merge_units: generate this block's code under its own pragmas */
#undef cMemMan_Allocate /* merge_units */
static inline void merge_flush_func_002CAA70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002CAA70 */

/* merge_units: begin func_002CAB40 */
#pragma push /* merge_units */
extern void GuiMessageBox_SetEditBufferSize(int, int);

void cGameFrontEnd_SetMessageBoxBufSize(int a0) {
    int a1;
    int cond;

    a0 = *(int*)((char*)a0 + 600);
    cond = a0 == 0;
    if (cond) goto L002CAB60;
    GuiMessageBox_SetEditBufferSize(a0, a1);
L002CAB60:;
    goto ret;
ret:;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002CAB40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002CAB40 */

/* merge_units: begin func_002CAB70 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "gameFrontEnd_types.h"

/* True when the screen has a widget with flag bit 3 set. */
int cGameFrontEnd_IsMessageBoxAwake_void_2(FeScreen* screen) {
    FeWidget* w = screen->widget;

    if (w != 0) {
        return 0u < (unsigned int)(w->flags & 8);
    }
    return 0;
}
static inline void merge_flush_func_002CAB70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002CAB70 */

/* merge_units: begin func_002CABA0 */
#pragma push /* merge_units */
typedef struct NodeABA0 { struct NodeABA0* prev; struct NodeABA0* next; int key; } NodeABA0;
typedef struct ObjABA0 { char pad[0x2FC]; char list[4]; char hdr[4]; } ObjABA0;
#if 0 /* merge_units */
extern NodeABA0* details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_13(void* p);
#endif /* merge_units */
void * details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_13(); /* merge_units */
#define details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_13(...) ((NodeABA0 *)details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_13(__VA_ARGS__)) /* merge_units */

#if 0 /* merge_units */
extern NodeABA0* std_list_deleter_MessageBoxEntry_tail(void* p);
#endif /* merge_units */
void * std_list_deleter_MessageBoxEntry_tail(); /* merge_units */
#define std_list_deleter_MessageBoxEntry_tail(...) ((NodeABA0 *)std_list_deleter_MessageBoxEntry_tail(__VA_ARGS__)) /* merge_units */

#if 0 /* merge_units */
extern void std_list_deleter_MessageBoxEntry_generic_iterator_ctor(NodeABA0** it, NodeABA0* n);
#endif /* merge_units */
int * std_list_deleter_MessageBoxEntry_generic_iterator_ctor(); /* merge_units */

int* cGameFrontEnd_FindMessageBox(ObjABA0* o, int key)
{
    NodeABA0* n = details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_13(o->hdr)->next;
    NodeABA0* e;
    std_list_deleter_MessageBoxEntry_generic_iterator_ctor(&e, std_list_deleter_MessageBoxEntry_tail(o->list));
    while (n != e) {
        if (key == n->key)
            return &n->key;
        n = n->next;
        std_list_deleter_MessageBoxEntry_generic_iterator_ctor(&e, std_list_deleter_MessageBoxEntry_tail(o->list));
    }
    return 0;
}
#undef details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_13 /* merge_units */
#undef std_list_deleter_MessageBoxEntry_tail /* merge_units */
static inline void merge_flush_func_002CABA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002CABA0 */

/* merge_units: begin std_list_deleter_MessageBoxEntry_generic_iterator_ctor */
#pragma push /* merge_units */
/* Single-word wrapper constructor. */
int* std_list_deleter_MessageBoxEntry_generic_iterator_ctor(int* self, int value) {
    *self = value;
    return self;
}

void* std_list_deleter_MessageBoxEntry_tail(char* self) {
    return self + 4;
}

void* details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_13(void* self) {
    return self;
}
static inline void merge_flush_std_list_deleter_MessageBoxEntry_generic_iterator_ctor(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_list_deleter_MessageBoxEntry_generic_iterator_ctor */

/* merge_units: begin func_002CAC80 */
#pragma push /* merge_units */
#pragma cplusplus on

class Mgr {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void Release(void* p);
};

struct Node_002CAC80 {
    int pad0;
    Node_002CAC80* next;
    int id;
};

struct Ent {
    int id;
    int a4;
    char s8[0xC];
    char s14[0xC];
    int a20;
    int a24;
};

struct Head {
    int pad[2];
    Ent e;
};

struct Obj258 {
    char pad[0x10];
    int id;
};

struct SelfCAC80 {
    char pad[0x258];
    Obj258* obj;
    char pad2[0x2FC - 0x25C];
    int list;
    int list300;
    Head* head;
};

extern "C" {
#if 0 /* merge_units */
Mgr* Gui_Canvas(void);
#endif /* merge_units */
namespace mu_func_002CAC80 { extern "C" Mgr* Gui_Canvas(void); } /* merge_units */
#define Gui_Canvas mu_func_002CAC80::Gui_Canvas /* merge_units */


#if 0 /* merge_units */
Node_002CAC80* details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_13(void* p);
#endif /* merge_units */
namespace mu_func_002CAC80 { extern "C" Node_002CAC80* details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_13(void* p); } /* merge_units */
#define details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_13 mu_func_002CAC80::details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_13 /* merge_units */



#if 0 /* merge_units */
Node_002CAC80* std_list_deleter_MessageBoxEntry_tail(void* p);
#endif /* merge_units */
namespace mu_func_002CAC80 { extern "C" Node_002CAC80* std_list_deleter_MessageBoxEntry_tail(void* p); } /* merge_units */
#define std_list_deleter_MessageBoxEntry_tail mu_func_002CAC80::std_list_deleter_MessageBoxEntry_tail /* merge_units */



#if 0 /* merge_units */
void std_list_deleter_MessageBoxEntry_generic_iterator_ctor(Node_002CAC80** it, Node_002CAC80* n);
#endif /* merge_units */
namespace mu_func_002CAC80 { extern "C" void std_list_deleter_MessageBoxEntry_generic_iterator_ctor(Node_002CAC80** it, Node_002CAC80* n); } /* merge_units */
#define std_list_deleter_MessageBoxEntry_generic_iterator_ctor mu_func_002CAC80::std_list_deleter_MessageBoxEntry_generic_iterator_ctor /* merge_units */



void std_list_deleter_MessageBoxEntry_erase_listdeleter(void* ret, void* list, Node_002CAC80** it);
int std_basic_string_char_char_traits_char_c_str(void* p);
#if 0 /* merge_units */
void GuiMessageBox_SetInfo(Obj258* o, int a, int b, int c, int d, int e);
#endif /* merge_units */
void GuiMessageBox_SetInfo(void* o, int a, int b, int c, int d, int e); /* merge_units */
namespace mu_func_002CAC80 { extern "C" void GuiMessageBox_SetInfo(Obj258* o, int a, int b, int c, int d, int e); } /* merge_units */
#define GuiMessageBox_SetInfo mu_func_002CAC80::GuiMessageBox_SetInfo /* merge_units */


}

extern "C" bool cGameFrontEnd_PopMessageBox(SelfCAC80* self, int id)
{
    Obj258* o = self->obj;
    if (!o)
        return 0;
    if (!self->list) {
        Gui_Canvas()->Release(o);
        return 0;
    }
    {
        bool first = 1;
        bool found = 0;
        Node_002CAC80* n = details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_13(&self->list300)->next;
        char ret[4];
        Node_002CAC80* tmp;
        Node_002CAC80* end;
        while (std_list_deleter_MessageBoxEntry_generic_iterator_ctor(&end, std_list_deleter_MessageBoxEntry_tail(&self->list)), n != end) {
            if (id == -1 || id == n->id) {
                tmp = n;
                std_list_deleter_MessageBoxEntry_erase_listdeleter(ret, &self->list, &tmp);
                found = 1;
                break;
            }
            n = n->next;
            first = 0;
        }
        if (self->list) {
            if (first) {
                Ent* e = &self->head->e;
                int c = std_basic_string_char_char_traits_char_c_str(e->s14);
                GuiMessageBox_SetInfo(self->obj, e->a4, std_basic_string_char_char_traits_char_c_str(e->s8), c, e->a20, e->a24);
                self->obj->id = e->id;
            }
        } else {
            self->obj->id = -1;
            Gui_Canvas()->Release(self->obj);
        }
        return found;
    }
}
#undef Gui_Canvas /* merge_units */
#undef details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_13 /* merge_units */
#undef std_list_deleter_MessageBoxEntry_tail /* merge_units */
#undef std_list_deleter_MessageBoxEntry_generic_iterator_ctor /* merge_units */
#undef GuiMessageBox_SetInfo /* merge_units */
static inline void merge_flush_func_002CAC80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002CAC80 */

/* merge_units: begin func_002CAE30 */
#pragma push /* merge_units */
#pragma exceptions off
#pragma cplusplus on

class Mgr_002CAE30 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22();
    virtual void Add(void* p, int t);
};

struct Str;
extern "C" {
#if 0 /* merge_units */
Mgr_002CAE30* Gui_Canvas(void);
#endif /* merge_units */
namespace mu_func_002CAE30 { extern "C" Mgr_002CAE30* Gui_Canvas(void); } /* merge_units */
#define Gui_Canvas mu_func_002CAE30::Gui_Canvas /* merge_units */


void* details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_13(void* p);

#if 0 /* merge_units */
void* std_list_deleter_MessageBoxEntry_tail(void* p);
#endif /* merge_units */
namespace mu_func_002CAE30 { extern "C" void* std_list_deleter_MessageBoxEntry_tail(void* p); } /* merge_units */
#define std_list_deleter_MessageBoxEntry_tail mu_func_002CAE30::std_list_deleter_MessageBoxEntry_tail /* merge_units */


#if 0 /* merge_units */
void std_list_deleter_MessageBoxEntry_generic_iterator_ctor(void** it, void* n);
#endif /* merge_units */
namespace mu_func_002CAE30 { extern "C" void std_list_deleter_MessageBoxEntry_generic_iterator_ctor(void** it, void* n); } /* merge_units */
#define std_list_deleter_MessageBoxEntry_generic_iterator_ctor mu_func_002CAE30::std_list_deleter_MessageBoxEntry_generic_iterator_ctor /* merge_units */


#if 0 /* merge_units */
int std_basic_string_char_char_traits_char_c_str(Str* p);
#endif /* merge_units */
namespace mu_func_002CAE30 { extern "C" int std_basic_string_char_char_traits_char_c_str(Str* p); } /* merge_units */
#define std_basic_string_char_char_traits_char_c_str mu_func_002CAE30::std_basic_string_char_char_traits_char_c_str /* merge_units */


void GuiMessageBox_SetInfo(void* o, int a, int b, int c, int d, int e);
void cString_ctor_void(Str* s);
#if 0 /* merge_units */
void std_basic_string_char_char_traits_char_ctor_charP(Str* s, const char* c);
#endif /* merge_units */
namespace mu_func_002CAE30 { extern "C" void std_basic_string_char_char_traits_char_ctor_charP(Str* s, const char* c); } /* merge_units */
#define std_basic_string_char_char_traits_char_ctor_charP mu_func_002CAE30::std_basic_string_char_char_traits_char_ctor_charP /* merge_units */

void std_basic_string_char_char_traits_char_assign_basicstringR(Str* d, Str* s);
#if 0 /* merge_units */
void* String_Dtor(void* s, short f);
#endif /* merge_units */
namespace mu_func_002CAE30 { extern "C" void* String_Dtor(void* s, short f); } /* merge_units */
#define String_Dtor mu_func_002CAE30::String_Dtor /* merge_units */


void std_list_deleter_MessageBoxEntry_insert(void* ret, void* list, void** it, void* ent);
#if 0 /* merge_units */
void GuiWidget_SendMessage(Mgr_002CAE30* a, Mgr_002CAE30* b, int c, int d, int e);
#endif /* merge_units */
namespace mu_func_002CAE30 { extern "C" void GuiWidget_SendMessage(Mgr_002CAE30* a, Mgr_002CAE30* b, int c, int d, int e); } /* merge_units */
#define GuiWidget_SendMessage mu_func_002CAE30::GuiWidget_SendMessage /* merge_units */


extern char D_004ACFE0[];
}

#pragma define_section DROPDTOR ".dtors_drop" far_absolute RX

struct Str {
    int w;
    int l;
    char* d;
    Str() { cString_ctor_void(this); }
    Str(const char* s) { Str* p = this; std_basic_string_char_char_traits_char_ctor_charP(p, s ? s : D_004ACFE0); }
    __declspec(weak) __declspec(DROPDTOR) ~Str() { String_Dtor(this, 0); }
    Str& operator=(const Str& o) { std_basic_string_char_char_traits_char_assign_basicstringR(this, (Str*)&o); return *this; }
};

struct Ent_002CAE30 {
    int id;
    int a4;
    Str s8;
    Str s14;
    int a20;
    int a24;
#if REGION_PAL || REGION_KOR
    bool a28;
#endif
    __declspec(weak) __declspec(DROPDTOR) ~Ent_002CAE30() {}
};

struct Node_002CAE30 {
    int pad0;
    Node_002CAE30* next;
    int pad8;
    int state;
};

struct Obj258_002CAE30 {
    char pad[0x10];
    int id;
    unsigned short flags;
};

struct SelfCAE30 {
    char pad[0x258];
    Obj258_002CAE30* obj;
    char pad2[0x2FC - 0x25C];
    int list;
    int list300;
    Node_002CAE30* head;
    int counter;
};

#if REGION_PAL || REGION_KOR
extern "C" int cGameFrontEnd_PushMessageBox(SelfCAE30* self, int a4, const char* n1, const char* n2, int a20, int a24, bool a28)
#else
extern "C" int cGameFrontEnd_PushMessageBox(SelfCAE30* self, int a4, const char* n1, const char* n2, int a20, int a24)
#endif
{
    if (!self->obj)
        return -1;
    {
        Ent_002CAE30 e;
        bool first;
        char ret[4];
        void* end;
        char ret2[4];
        void* tmp2;
        void* tmp;
        e.id = self->counter++;
        e.a4 = a4;
        e.s8 = Str(n1);
        e.s14 = Str(n2);
        e.a20 = a20;
        e.a24 = a24;
#if REGION_PAL || REGION_KOR
        e.a28 = a28;
#endif
        first = 1;
        if (self->list) {
            Node_002CAE30* n = (Node_002CAE30*)((Node_002CAE30*)details_compressed_pair_imp_cAllocator_node_node_base_1_second_void_13(&self->list300))->next;
            for (;;) {
                std_list_deleter_MessageBoxEntry_generic_iterator_ctor(&end, std_list_deleter_MessageBoxEntry_tail(&self->list));
                if (n == end || n->state != 1) {
                    tmp = n;
                    std_list_deleter_MessageBoxEntry_insert(ret, &self->list, &tmp, &e);
                    break;
                }
                n = n->next;
                first = 0;
            }
        } else {
            tmp2 = self->head;
            std_list_deleter_MessageBoxEntry_insert(ret2, &self->list, &tmp2, &e);
        }
        if (first) {
            int c = std_basic_string_char_char_traits_char_c_str(&e.s14);
            GuiMessageBox_SetInfo(self->obj, e.a4, std_basic_string_char_char_traits_char_c_str(&e.s8), c, e.a20, e.a24);
            self->obj->id = e.id;
            {
                Obj258_002CAE30* o = self->obj;
                if (!(o->flags & 8)) {
                    Gui_Canvas()->Add(o, 1000);
                    GuiWidget_SendMessage(Gui_Canvas(), Gui_Canvas(), 0x10, 2, 0);
                }
            }
        }
        return e.id;
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef Gui_Canvas /* merge_units */
#undef std_list_deleter_MessageBoxEntry_tail /* merge_units */
#undef std_list_deleter_MessageBoxEntry_generic_iterator_ctor /* merge_units */
#undef std_basic_string_char_char_traits_char_c_str /* merge_units */
#undef std_basic_string_char_char_traits_char_ctor_charP /* merge_units */
#undef String_Dtor /* merge_units */
#undef GuiWidget_SendMessage /* merge_units */
static inline void merge_flush_func_002CAE30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002CAE30 */

/* merge_units: begin func_002CB0E0 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" {
void operator_delete(void* p);
#if 0 /* merge_units */
void* String_Dtor(void* m, short flags);
#endif /* merge_units */
namespace mu_func_002CB0E0 { extern "C" void* String_Dtor(void* m, short flags); } /* merge_units */
#define String_Dtor mu_func_002CB0E0::String_Dtor /* merge_units */



}
extern "C" void* cGameFrontEnd_MessageBoxEntry_dtor(void* self, short deleteFlag)
{
    if (self) {
        void* m;
        m = (char*)self + 0x14;
        if (m) String_Dtor(m, 0);
        m = (char*)self + 0x8;
        if (m) String_Dtor(m, 0);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
#undef String_Dtor /* merge_units */
static inline void merge_flush_func_002CB0E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002CB0E0 */

/* merge_units: begin func_002CB160 */
#pragma push /* merge_units */
#pragma cplusplus on
struct PStr_002CB160 { unsigned char len; char s[0x80]; };
struct Obj_002CB160 { virtual void Destroy(int flags); };
struct Node_002CB160 { void* prev; Node_002CB160* next; };
struct Self_002CB160 {
    char pad0[0x28]; unsigned char b28; unsigned char b29; char pad2A[0xC]; unsigned char b36;
    char pad37[0x258 - 0x37]; void* p258; char pad25C[4]; Obj_002CB160* p260;
    char pad264[0x2FC - 0x264]; int list; Node_002CB160 head; char pad308[8]; unsigned char b310;
};
struct W_002CB160 { char pad[0x278]; unsigned char b278; };
extern "C" {
void Gui_Destroy(void);
void cInterfaceManager_Reset(void* p);
void FrontEnd_StopSplashThread(Self_002CB160* self);
#if 0 /* merge_units */
void cMemMan_Deallocate(int heap, void* p, char* file, int line);
#endif /* merge_units */
namespace mu_func_002CB160 { extern "C" void cMemMan_Deallocate(int heap, void* p, char* file, int line); } /* merge_units */
#define cMemMan_Deallocate mu_func_002CB160::cMemMan_Deallocate /* merge_units */

#if 0 /* merge_units */
W_002CB160* GetMachine(void);
#endif /* merge_units */
namespace mu_func_002CB160 { extern "C" W_002CB160* GetMachine(void); } /* merge_units */
#define GetMachine mu_func_002CB160::GetMachine /* merge_units */


void cUSBKeybd_SetAsciiMode(void* p);
#if 0 /* merge_units */
void cGameFrontEnd_CloseZeusHog(Self_002CB160* self);
#endif /* merge_units */
namespace mu_func_002CB160 { extern "C" void cGameFrontEnd_CloseZeusHog(Self_002CB160* self); } /* merge_units */
#define cGameFrontEnd_CloseZeusHog mu_func_002CB160::cGameFrontEnd_CloseZeusHog /* merge_units */

void cWeaponDB_CloseWeaponsHog(int a);
#if 0 /* merge_units */
void cGameFrontEnd_CloseCharacter(Self_002CB160* self, int a);
#endif /* merge_units */
namespace mu_func_002CB160 { extern "C" void cGameFrontEnd_CloseCharacter(Self_002CB160* self, int a); } /* merge_units */
#define cGameFrontEnd_CloseCharacter mu_func_002CB160::cGameFrontEnd_CloseCharacter /* merge_units */

void cGameSound_Unload(void* svc);
#if 0 /* merge_units */
void* cDME_GetLobby(void);
#endif /* merge_units */
namespace mu_func_002CB160 { extern "C" void* cDME_GetLobby(void); } /* merge_units */
#define cDME_GetLobby mu_func_002CB160::cDME_GetLobby /* merge_units */

void SFOLobby_FreeLists(void* g);
void Renderer_Teardown(void* p);
void std_list_deleter_MessageBoxEntry_erase_listdeleter_listdeleter(Node_002CB160** out, int* list, Node_002CB160** first, Node_002CB160** last);
}
extern "C" void cGameFrontEnd_DestroyGui(Self_002CB160* self)
{
#if REGION_PAL || REGION_KOR
    if (self->b29) {
#else
    if (self->b28) {
#endif
        Gui_Destroy();
        cInterfaceManager_Reset(gInterfaceManager);
        if (self->b310)
            FrontEnd_StopSplashThread(self);
#if REGION_PAL || REGION_KOR
        if (self->b28 && !self->b36) {
#else
        if (!self->b36) {
#endif
            int i;
            Obj_002CB160* p;
            void* svc;
            for (i = 0; i < 3; i++)
                XLib_NextFrame(gXLib);
            p = self->p260;
            if (p) {
                AllocGuard g;
                p->Destroy(-1);
                cMemMan_Deallocate(0, p, D_004ACF10, REGION_KSEL(REGION_SEL(0x465, 0x4F1), 0x4FC));
            }
            self->p260 = 0;
            { W_002CB160* w = GetMachine(); w->b278 = 1; }
            cUSBKeybd_SetAsciiMode(nDevices_mKeyboard);
            cGameFrontEnd_CloseZeusHog(self);
            cWeaponDB_CloseWeaponsHog(g_WeaponDatabase);
            cGameFrontEnd_CloseCharacter(self, 1);
            svc = cSystemContainer_GetSystem(gGameSystem, cGameSound_mSystemName);
            if (svc) {
                PStr_002CB160 buf;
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
                strncpy(g_LevelDirName, D_004ACF48, 0x80);
                cGameSound_Unload(svc);
                strncpy(g_LevelDirName, buf.s, 0x80);
            }
            if (cDME_GetLobby())
                SFOLobby_FreeLists(cDME_GetLobby());
            Renderer_Teardown(gXLib);
        }
        self->b29 = 0;
        self->b28 = 0;
        self->p258 = 0;
        {
            Node_002CB160* res;
            Node_002CB160* first;
            Node_002CB160* last;
            last = &self->head;
            first = self->head.next;
            std_list_deleter_MessageBoxEntry_erase_listdeleter_listdeleter(&res, &self->list, &first, &last);
        }
    }
}
#undef cMemMan_Deallocate /* merge_units */
#undef GetMachine /* merge_units */
#undef cGameFrontEnd_CloseZeusHog /* merge_units */
#undef cGameFrontEnd_CloseCharacter /* merge_units */
#undef cDME_GetLobby /* merge_units */
static inline void merge_flush_func_002CB160(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002CB160 */

/* merge_units: begin func_002CB3D0 */
#pragma push /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_002CB3D0 { extern "C" int std_basic_string_char_char_traits_char_c_str(Str* p); } /* merge_units */
#pragma pop /* merge_units */
#define std_basic_string_char_char_traits_char_c_str mu_func_002CB3D0::std_basic_string_char_char_traits_char_c_str /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_002CB3D0 { extern "C" void std_basic_string_char_char_traits_char_ctor_charP(Str* s, const char* c); } /* merge_units */
#pragma pop /* merge_units */
#define std_basic_string_char_char_traits_char_ctor_charP mu_func_002CB3D0::std_basic_string_char_char_traits_char_ctor_charP /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_002CB3D0 { extern "C" void* String_Dtor(void* m, short flags); } /* merge_units */
#pragma pop /* merge_units */
#define String_Dtor mu_func_002CB3D0::String_Dtor /* merge_units */
#pragma cplusplus on
#pragma opt_propagation off
struct Msg3D0 { void* vt; char pad4[0x2C]; };
struct PStr3D0 { unsigned char len; char s[0x80]; };
class Scr3D0 {
public:
    VPAD16(a) VPAD4(b) virtual int IsA(void* t);
};
class Stk3D0 {
public:
    VPAD16(a) VPAD4(b) VPAD2(c) VPAD1(d) virtual void Push(Scr3D0* s, int f);
    char p4[0x4D];
    unsigned char b51;
    char p52[0x16];
    int x68;
};
struct Slot3D0 {
    char pad[0x1F0];
    float v[4];
    char pad200[0x2F5 - 0x200];
    char f2F5;
    char f2F6;
};
struct Self3D0 {
    char p0[0x20];
    long long x20;
    unsigned char b28;
    char p29[3];
    unsigned char b2C;
    char p2D[3];
    unsigned char b30;
    char p31;
    unsigned char b32;
    char p33[2];
    unsigned char b35;
    unsigned char b36;
    unsigned char b37;
    char p38[0x258 - 0x38];
    Scr3D0* p258;
    char p25C[0x30C - 0x25C];
    int x30C;
};
struct W3D0 { char pad[0x278]; unsigned char b278; };
extern "C" {
extern char D_004ACFE8[];
extern char D_004ACFF8[];
extern char D_004AD1F8[];
extern char D_004AD000[];
extern char D_004AD010[];
extern char D_004AD020[];
extern char D_004AD038[];
#if 0 /* merge_units */
extern float D_00539170[4];
#endif /* merge_units */
#define D_00539170 ((float*)&D_00539170) /* merge_units */

#if 0 /* merge_units */
void cGameFrontEnd_Restore(Self3D0* self);
#endif /* merge_units */
namespace mu_func_002CB3D0 { extern "C" void cGameFrontEnd_Restore(Self3D0* self); } /* merge_units */
#define cGameFrontEnd_Restore mu_func_002CB3D0::cGameFrontEnd_Restore /* merge_units */

#if 0 /* merge_units */
void FrontEnd_CreateCanvas(Self3D0* self, unsigned char flag);
#endif /* merge_units */
struct SelfB8C0; /* merge_units */
void FrontEnd_CreateCanvas(SelfB8C0* self, int flag); /* merge_units */
namespace mu_func_002CB3D0 { extern "C" void FrontEnd_CreateCanvas(Self3D0* self, unsigned char flag); } /* merge_units */
#define FrontEnd_CreateCanvas mu_func_002CB3D0::FrontEnd_CreateCanvas /* merge_units */

#if 0 /* merge_units */
Stk3D0* Gui_Canvas(void);
#endif /* merge_units */
namespace mu_func_002CB3D0 { extern "C" Stk3D0* Gui_Canvas(void); } /* merge_units */
#define Gui_Canvas mu_func_002CB3D0::Gui_Canvas /* merge_units */



int Gui_Manager(void);
#if 0 /* merge_units */
void GuiCanvas_Activate(Stk3D0* s, int x);
#endif /* merge_units */
void GuiCanvas_Activate(char* p, int x); /* merge_units */
namespace mu_func_002CB3D0 { extern "C" void GuiCanvas_Activate(Stk3D0* s, int x); } /* merge_units */
#define GuiCanvas_Activate mu_func_002CB3D0::GuiCanvas_Activate /* merge_units */

Scr3D0* GuiManager_ConstructGui(int l, char* a, char* b);
Scr3D0* GuiManager_OpenGui(int l, char* a, char* b);
#if 0 /* merge_units */
int cDME_GetLobby(void);
#endif /* merge_units */
namespace mu_func_002CB3D0 { extern "C" int cDME_GetLobby(void); } /* merge_units */
#define cDME_GetLobby mu_func_002CB3D0::cDME_GetLobby /* merge_units */



void SFOLobby_InitLists(int g);
long long cTimer_GetMillisecondTime(void);
void FrontEnd_SetLoadingScreen(Self3D0* self, int a, int b, int c);
#if 0 /* merge_units */
void GuiWidget_SendMessage(Stk3D0* a, Stk3D0* b, int c, int d, int e);
#endif /* merge_units */
namespace mu_func_002CB3D0 { extern "C" void GuiWidget_SendMessage(Stk3D0* a, Stk3D0* b, int c, int d, int e); } /* merge_units */
#define GuiWidget_SendMessage mu_func_002CB3D0::GuiWidget_SendMessage /* merge_units */



#if 0 /* merge_units */
void FrontEnd_GetCharacterData(Self3D0* self);
#endif /* merge_units */
namespace mu_func_002CB3D0 { extern "C" void FrontEnd_GetCharacterData(Self3D0* self); } /* merge_units */
#define FrontEnd_GetCharacterData mu_func_002CB3D0::FrontEnd_GetCharacterData /* merge_units */

#if 0 /* merge_units */
void cGameFrontEnd_OpenZeusHog(Self3D0* self);
#endif /* merge_units */
namespace mu_func_002CB3D0 { extern "C" void cGameFrontEnd_OpenZeusHog(Self3D0* self); } /* merge_units */
#define cGameFrontEnd_OpenZeusHog mu_func_002CB3D0::cGameFrontEnd_OpenZeusHog /* merge_units */

#if 0 /* merge_units */
void cGameFrontEnd_SendLobbyShutdown(Self3D0* self);
#endif /* merge_units */
namespace mu_func_002CB3D0 { extern "C" void cGameFrontEnd_SendLobbyShutdown(Self3D0* self); } /* merge_units */
#define cGameFrontEnd_SendLobbyShutdown mu_func_002CB3D0::cGameFrontEnd_SendLobbyShutdown /* merge_units */

void cDME_ActivateLobby(int a);
#if 0 /* merge_units */
void FrontEnd_FlushMessages(Self3D0* self);
#endif /* merge_units */
namespace mu_func_002CB3D0 { extern "C" void FrontEnd_FlushMessages(Self3D0* self); } /* merge_units */
#define FrontEnd_FlushMessages mu_func_002CB3D0::FrontEnd_FlushMessages /* merge_units */

void SFOLobby_Reset(int g, int a);
#if 0 /* merge_units */
W3D0* GetMachine(void);
#endif /* merge_units */
namespace mu_func_002CB3D0 { extern "C" W3D0* GetMachine(void); } /* merge_units */
#define GetMachine mu_func_002CB3D0::GetMachine /* merge_units */

}
#if REGION_PAL || REGION_KOR
struct PStrIG { int w; int l; char* d; };
extern "C" {
extern unsigned char D_pal_004929F0;
extern unsigned char D_pal_0050E018;
extern unsigned char D_pal_00590748;
extern char D_pal_00565970[];
extern int D_pal_004F1DA4;
extern char D_pal_004B2A10[];
extern char D_pal_004B2A20[];
extern char D_pal_004B2A30[];
#if 0 /* merge_units */
const char* nGlobalization_GetString_charP(const char* key);
#endif /* merge_units */
namespace mu_func_002CB3D0 { extern "C" const char* nGlobalization_GetString_charP(const char* key); } /* merge_units */
#define nGlobalization_GetString_charP mu_func_002CB3D0::nGlobalization_GetString_charP /* merge_units */

int DelayThread(int usec);
void cMemCard_FullCheck(void* mc);
int func_pal_0042F490(void* mc);
void cGameOptions_Load(int o);
}
#endif
extern "C" void cGameFrontEnd_InitGui(Self3D0* self, unsigned char flag)
{
    Scr3D0* scr;
    if (self->b28) return;
    if (self->b37) {
        cGameFrontEnd_Restore(self);
        return;
    }
    FrontEnd_CreateCanvas(self, flag);
    { Stk3D0* st = Gui_Canvas(); st->b51 = !flag; }
    GuiCanvas_Activate(Gui_Canvas(), 0);
    GuiCanvas_Activate(Gui_Canvas(), 1);
    Gui_Canvas()->x68 = 0;
    if (!flag) Gui_Canvas()->x68 |= 0xF000;
    scr = GuiManager_ConstructGui(Gui_Manager(), D_004ACFE8, D_004ACFF8);
    scr = (scr && scr->IsA(D_004AD1F8)) ? scr : 0;
    self->p258 = scr;
    if (!flag) {
        unsigned char had;
        unsigned char go;
        Scr3D0* next;
        void* svc;
        PStr3D0 buf;
        Msg3D0 m1;
        Msg3D0 m2;
#if REGION_PAL || REGION_KOR
        if (D_pal_004929F0) {
            PStrIG t1;
            PStrIG t2;
            int box;
            const char* msg;
            std_basic_string_char_char_traits_char_ctor_charP((Str*)&t1, nGlobalization_GetString_charP(D_pal_004B2A10));
            std_basic_string_char_char_traits_char_ctor_charP((Str*)&t2, nGlobalization_GetString_charP(D_pal_004B2A20));
            D_pal_0050E018 = 1;
            D_pal_00590748 = 1;
            msg = (const char*)std_basic_string_char_char_traits_char_c_str((Str*)&t2);
            box = cGameFrontEnd_PushMessageBox((SelfCAE30*)self, 0, (const char*)std_basic_string_char_char_traits_char_c_str((Str*)&t1), msg, 0, 0, 0);
            DelayThread(5000000);
            cGameFrontEnd_PopMessageBox((SelfCAC80*)self, box);
            D_pal_00590748 = 0;
            D_pal_0050E018 = 0;
            String_Dtor(&t2, 0);
            String_Dtor(&t1, 0);
            cMemCard_FullCheck(D_pal_00565970);
            if (func_pal_0042F490(D_pal_00565970)) {
                PStrIG t3;
                PStrIG t4;
                std_basic_string_char_char_traits_char_ctor_charP((Str*)&t3, nGlobalization_GetString_charP(D_pal_004B2A10));
                std_basic_string_char_char_traits_char_ctor_charP((Str*)&t4, nGlobalization_GetString_charP(D_pal_004B2A30));
                D_pal_0050E018 = 1;
                D_pal_00590748 = 1;
                msg = (const char*)std_basic_string_char_char_traits_char_c_str((Str*)&t4);
            box = cGameFrontEnd_PushMessageBox((SelfCAE30*)self, 0, (const char*)std_basic_string_char_char_traits_char_c_str((Str*)&t3), msg, 0, 0, 0);
                DelayThread(750000);
                cGameOptions_Load(D_pal_004F1DA4);
                cGameFrontEnd_PopMessageBox((SelfCAC80*)self, box);
                D_pal_00590748 = 0;
                D_pal_0050E018 = 0;
                String_Dtor(&t4, 0);
                String_Dtor(&t3, 0);
            }
            D_pal_004929F0 = 0;
        }
#endif
        {
            Slot3D0* s = (Slot3D0*)(gXLib + D_00538C60 * 0x110);
            float* v = D_00539170;
            s->v[0] = v[0];
            s->v[1] = v[1];
            s->v[2] = v[2];
            s->v[3] = v[3];
            s->f2F5 = 1;
            s->f2F6 = 1;
        }
        had = 0;
        if (cDME_GetLobby()) {
            SFOLobby_InitLists(cDME_GetLobby());
            cDME_StartUpdateThread();
            had = 1;
        }
        self->x20 = cTimer_GetMillisecondTime();
        go = 0;
        FrontEnd_SetLoadingScreen(self, 1, 0, 0);
        self->x30C = -1;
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
        strncpy(g_LevelDirName, D_004ACF48, 0x80);
        svc = cSystemContainer_GetSystem(gGameSystem, cGameSound_mSystemName);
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
            Stk3D0* a = Gui_Canvas();
            GuiWidget_SendMessage(a, Gui_Canvas(), 0x10, 5, 0);
        }
        if (self->b2C) {
            GuiManager_OpenGui(Gui_Manager(), D_004AD000, D_004AD010);
            GuiManager_OpenGui(Gui_Manager(), D_004AD020, D_004AD038);
            FrontEnd_GetCharacterData(self);
        }
        if (self->b35) {
            self->b35 = 0;
            next = GuiManager_OpenGui(Gui_Manager(), D_004AD020, D_004AD038);
            if (self->b30 && !self->b32) go = 1;
        } else {
            next = GuiManager_OpenGui(Gui_Manager(), D_004AD000, D_004AD010);
        }
        cGameFrontEnd_OpenZeusHog(self);
        cWeaponDB_OpenWeaponsHog(g_WeaponDatabase);
        FrontEnd_SetLoadingScreen(self, 0, 0, 0);
        if (had) cDME_StopUpdateThread();
        Gui_Canvas()->Push(next, 0);
        if (go && !cDME_GetLobby()) {
#if REGION_KOR
            /* Korean: the front end is marked initialised before the lobby shutdown is sent */
            self->b28 = 1;
            self->b36 = flag;
#endif
            cGameFrontEnd_SendLobbyShutdown(self);
            cDME_ActivateLobby(1);
            if (cDME_GetLobby()) {
                FrontEnd_FlushMessages(self);
                SFOLobby_Reset(cDME_GetLobby(), 1);
                cDME_ActivateLobby(0);
            }
        }
    }
    GetMachine()->b278 = flag;
    if (!flag) cUSBKeybd_SetKeyMode(nDevices_mKeyboard);
    self->b28 = 1;
    self->b36 = flag;
}
#undef std_basic_string_char_char_traits_char_c_str /* merge_units */
#undef std_basic_string_char_char_traits_char_ctor_charP /* merge_units */
#undef String_Dtor /* merge_units */
#undef D_00539170 /* merge_units */
#undef cGameFrontEnd_Restore /* merge_units */
#undef FrontEnd_CreateCanvas /* merge_units */
#undef Gui_Canvas /* merge_units */
#undef GuiCanvas_Activate /* merge_units */
#undef cDME_GetLobby /* merge_units */
#undef GuiWidget_SendMessage /* merge_units */
#undef FrontEnd_GetCharacterData /* merge_units */
#undef cGameFrontEnd_OpenZeusHog /* merge_units */
#undef cGameFrontEnd_SendLobbyShutdown /* merge_units */
#undef FrontEnd_FlushMessages /* merge_units */
#undef GetMachine /* merge_units */
#undef nGlobalization_GetString_charP /* merge_units */
static inline void merge_flush_func_002CB3D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002CB3D0 */

/* merge_units: begin func_002CB8C0 */
#pragma push /* merge_units */
#pragma opt_propagation off

extern void cMachine_InitFonts(char* g);
extern void SetFontColors(int x);
extern void cInterfaceManager_RemoveHogPath(char* a, char* b);
extern void cInterfaceManager_AddHogPath(char* a, char* b);
extern void cInterfaceManager_SetHogList(char* a, char* b);
extern void cInterfaceManager_OpenHogOfHog(char* a, char* b);
extern void cInterfaceManager_Init(char* a);
#if 0 /* merge_units */
extern char* Gui_Canvas(void);
#endif /* merge_units */

extern void Gui_Init(char* s);
extern void GuiCanvas_Activate(char* p, int x);
extern void GuiManager_AddFont(int a, char* b, int c, int d);
#if 0 /* merge_units */
extern int sprintf(char* buf, const char* fmt, ...);
#endif /* merge_units */

extern char D_004AD048[];
extern char D_004AD060[];
extern char D_004AD078[];
extern char D_004AD080[];
extern char D_004AD088[];
extern char D_004AD098[];
extern char D_004AD0A8[];
extern char D_004FFB8C[];
#if 0 /* merge_units */
extern float D_00539170[4];
#endif /* merge_units */
#define D_00539170 ((float*)&D_00539170) /* merge_units */


typedef struct SelfB8C0 {
    unsigned char pad[0x29];
    unsigned char done;
} SelfB8C0;

typedef struct SlotB8C0 {
    char pad[0x1F0];
    float v[4];
    char pad200[0x2F5 - 0x200];
    char f2F5;
    char f2F6;
} SlotB8C0;

#if REGION_PAL || REGION_KOR
extern char* cSFOini_GetKeyValue(char* key);
extern int String_CompareNoCase(const char* a, const char* b);
extern char D_pal_004B2AD8[]; /* "BOOT_VIDEOMODE" */
extern char D_pal_004B2AE8[]; /* "PAL" */
extern char D_pal_004B2AF0[]; /* "NTSC" */
#endif
void FrontEnd_CreateCanvas(SelfB8C0* self, int flag)
{ extern char* Gui_Canvas(void); extern int sprintf(char* buf, const char* fmt, ...); /* merge_units */
    char buf[0x80];
#if REGION_PAL || REGION_KOR
    char* hog;
#endif

    if (self->done) {
        return;
    }
    cMachine_InitFonts(GetMachine());
    Gui_Init(flag ? D_004AD048 : D_004AD060);
    {
        char* g = GetMachine();
        GuiManager_AddFont(Gui_Manager(), D_004AD078, *(int*)(g + 0x280), 0);
    }
    {
        char* g = GetMachine();
        GuiManager_AddFont(Gui_Manager(), D_004AD080, *(int*)(g + 0x284), 0);
    }
    {
        char* g = GetMachine();
        GuiManager_AddFont(Gui_Manager(), D_004AD088, *(int*)(g + 0x288), 0);
    }
    SetFontColors(*(int*)(GetMachine() + 0x280));
    SetFontColors(*(int*)(GetMachine() + 0x284));
    SetFontColors(*(int*)(GetMachine() + 0x288));
    Gui_Canvas()[0x51] = 0;
    GuiCanvas_Activate(Gui_Canvas(), 1);
    cInterfaceManager_Init(gInterfaceManager);
    cInterfaceManager_SetHogList(gInterfaceManager, D_004FFB8C);
#if REGION_PAL || REGION_KOR
#if REGION_KOR
    /* Korean: the key is still compared, but there is only one interface hog */
    String_CompareNoCase(cSFOini_GetKeyValue(D_pal_004B2AD8), D_pal_004B2AE8);
    hog = D_pal_004B2AE8;
#else
    {
        int pal = String_CompareNoCase(cSFOini_GetKeyValue(D_pal_004B2AD8), D_pal_004B2AE8) == 0;
        hog = pal ? D_pal_004B2AE8 : D_pal_004B2AF0;
    }
#endif
#endif
    sprintf(buf, D_004AD098, gDataPath);
    cInterfaceManager_AddHogPath(gInterfaceManager, buf);
    cInterfaceManager_OpenHogOfHog(gInterfaceManager, REGION_KSEL(REGION_SEL(D_004AD0A8, hog), hog));
    cInterfaceManager_RemoveHogPath(gInterfaceManager, buf);
    if (!flag) {
        SlotB8C0* s = (SlotB8C0*)(gXLib + D_00538C60 * 0x110);
        float* v = D_00539170;
        s->v[0] = v[0];
        s->v[1] = v[1];
        s->v[2] = v[2];
        s->v[3] = v[3];
        s->f2F5 = 1;
        s->f2F6 = 1;
    }
    self->done = 1;
}
#undef D_00539170 /* merge_units */
static inline void merge_flush_func_002CB8C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002CB8C0 */

/* merge_units: begin func_002CBAC0 */
#pragma push /* merge_units */
int cGameFrontEnd_HandleMessage(void) {
    return 0;
}
static inline void merge_flush_func_002CBAC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002CBAC0 */

/* merge_units: begin func_002CBAD0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vslot_classes.h"
extern "C" {
#if 0 /* merge_units */
VSlots67* Gui_Canvas(void);
#endif /* merge_units */
namespace mu_func_002CBAD0 { extern "C" VSlots67* Gui_Canvas(void); } /* merge_units */
#define Gui_Canvas mu_func_002CBAD0::Gui_Canvas /* merge_units */

}
struct ObjBAD0 { char pad[0x28]; unsigned char a; char pad2[4]; unsigned char b; };
extern "C" void cGameFrontEnd_Render(ObjBAD0* o)
{
    if (o->a || o->b) {
        Gui_Canvas()->slot21();
        XLib_NextFrame(gXLib);
    }
}
#undef Gui_Canvas /* merge_units */
static inline void merge_flush_func_002CBAD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002CBAD0 */

/* merge_units: begin func_002CBB30 */
#pragma push /* merge_units */
#pragma cplusplus on

class Mgr_002CBB30 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21();
    virtual void Update(float dt);
};

typedef struct Msg { void* vtable; char pad[0x2C]; } Msg;

extern "C" {
#if 0 /* merge_units */
unsigned long long cTimer_GetMillisecondTime(void);
#endif /* merge_units */
namespace mu_func_002CBB30 { extern "C" unsigned long long cTimer_GetMillisecondTime(void); } /* merge_units */
#define cTimer_GetMillisecondTime mu_func_002CBB30::cTimer_GetMillisecondTime /* merge_units */

float _f_ulltof(unsigned long long);
void cMemCard_NextFrame(void* p);
#if 0 /* merge_units */
Mgr_002CBB30* Gui_Canvas(void);
#endif /* merge_units */
namespace mu_func_002CBB30 { extern "C" Mgr_002CBB30* Gui_Canvas(void); } /* merge_units */
#define Gui_Canvas mu_func_002CBB30::Gui_Canvas /* merge_units */

void GuiCanvas_AdvanceAnimations(Mgr_002CBB30* m, float dt);
void GuiManager_NextFrame(int a, float dt);
void GuiCanvas_ProcessInput_void(Mgr_002CBB30* m);
#if 0 /* merge_units */
int cSystemContainer_GetSystem(void* a, void* b);
#endif /* merge_units */
namespace mu_func_002CBB30 { extern "C" int cSystemContainer_GetSystem(void* a, void* b); } /* merge_units */
#define cSystemContainer_GetSystem mu_func_002CBB30::cSystemContainer_GetSystem /* merge_units */

#if 0 /* merge_units */
void cMessage_ctor_cMessageNameR(Msg* m, void* type);
#endif /* merge_units */
namespace mu_func_002CBB30 { extern "C" void cMessage_ctor_cMessageNameR(Msg* m, void* type); } /* merge_units */
#define cMessage_ctor_cMessageNameR mu_func_002CBB30::cMessage_ctor_cMessageNameR /* merge_units */

#if 0 /* merge_units */
void QueueMessage_cMessageR_cSystemP_int(Msg* m, int target, int immediate);
#endif /* merge_units */
namespace mu_func_002CBB30 { extern "C" void QueueMessage_cMessageR_cSystemP_int(Msg* m, int target, int immediate); } /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int mu_func_002CBB30::QueueMessage_cMessageR_cSystemP_int /* merge_units */


extern char nDevices_mMemCard[];
extern char nMSGLIB_cNextFrameMsg_mName[];
extern char nMSGLIB_cNextFrameMsg_vtable[];
}

struct ObjCBB30 {
    char pad[0x20];
    unsigned long long last;
    unsigned char b28;
    unsigned char b29;
    unsigned char b2A;
    unsigned char b2B;
    unsigned char b2C;
    unsigned char b2D;
#if REGION_PAL || REGION_KOR
    char pad2E[0x258 - 0x2E];
    int f258;
    char pad25C[0x2FC - 0x25C];
    int f2FC;
    struct PalS300BB30 { int a; struct PalSubBB30* p; } s300;
#endif
};
#if REGION_PAL || REGION_KOR
struct PalStrBB30 { int a[3]; };
struct PalYBB30 { char pad[8]; PalStrBB30 title; PalStrBB30 text; };
struct PalSubBB30 { char pad[8]; PalYBB30 y; char pad2[0x30 - 0x28]; unsigned char b30; };
extern "C" {
unsigned long long Libgcc_Umoddi3(unsigned long long, unsigned long long);
void* memset(void*, int, unsigned int);
char* Libc_Strcpy(char*, const char*);
char* Libc_Strcat(char*, const char*);
#if 0 /* merge_units */
char* std_basic_string_char_char_traits_char_c_str(PalStrBB30*);
#endif /* merge_units */
namespace mu_func_002CBB30 { extern "C" char* std_basic_string_char_char_traits_char_c_str(PalStrBB30*); } /* merge_units */
#define std_basic_string_char_char_traits_char_c_str mu_func_002CBB30::std_basic_string_char_char_traits_char_c_str /* merge_units */

void GuiMessageBox_SetMessageText(int, char*, char*);
}
static inline void PalLoadingDotsBB30(int box, ObjCBB30::PalS300BB30* s)
{
    if (s->p->b30) {
        char text[256];
        char dots[4];
        PalYBB30* y;
        int n = (int)(cTimer_GetMillisecondTime() % 1000) / 250;
        if (n == 4) n = 0;
        y = &s->p->y;
        memset(dots, '.', 3);
        dots[n] = 0;
        Libc_Strcpy(text, std_basic_string_char_char_traits_char_c_str(&y->text));
        Libc_Strcat(text, dots);
        GuiMessageBox_SetMessageText(box, std_basic_string_char_char_traits_char_c_str(&y->title), text);
    }
}
#endif

#if REGION_PAL || REGION_KOR
/* PAL/Korean device (ladder step 2, optimisation pragma): retail forms the address of the list tail in two
 * steps (`addiu v1,s3,0x300; addiu s0,v1,4`). With `#pragma opt_propagation off` the pointer local `l` below
 * is not folded into `&l->p`; the pragma changes no other instruction of this function. s300 reads as an MSL
 * std::list (size, tail node) whose back() is used twice. The US build is compiled without the pragma. */
#pragma opt_propagation off
#endif
extern "C" void cGameFrontEnd_NextFrame(ObjCBB30* o)
{
    if (o->b28 || o->b2D) {
        unsigned long long now = cTimer_GetMillisecondTime();
        float dt;
#if REGION_PAL || REGION_KOR
        int n;
        PalSubBB30** pp;
#endif
        if (!o->last)
            o->last = 0;
        if (now - o->last > 100)
            o->last = now - 100;
        dt = _f_ulltof(now - o->last) / 1000.0f;
        if (o->b2A && o->b28)
            cMemCard_NextFrame(nDevices_mMemCard);
        if (g_DebugTriangle) {
            GuiCanvas_AdvanceAnimations(Gui_Canvas(), dt);
#if REGION_PAL || REGION_KOR
            if (o->f258 && o->f2FC) {
                PalSubBB30* h = o->s300.p;
                ObjCBB30::PalS300BB30* l = &o->s300;
                pp = &l->p;
                if (h->b30) {
                    char text[256];
                    char dots[4];
                    PalYBB30* y;
                    n = (int)(cTimer_GetMillisecondTime() % 1000) / 250;
                    if (n == 4) n = 0;
                    y = &(*pp)->y;
                    memset(dots, '.', 3);
                    dots[n] = 0;
                    Libc_Strcpy(text, std_basic_string_char_char_traits_char_c_str(&y->text));
                    Libc_Strcat(text, dots);
                    GuiMessageBox_SetMessageText(o->f258, std_basic_string_char_char_traits_char_c_str(&y->title), text);
                }
            }
#endif
        } else {
            GuiManager_NextFrame(Gui_Manager(), dt);
            GuiCanvas_ProcessInput_void(Gui_Canvas());
            Gui_Canvas()->Update(dt);
        }
        o->last = now;
        if (!D_0051EE90) {
            int target = cSystemContainer_GetSystem(gGameSystem, cGameSound_mSystemName);
            Msg msg;
            cMessage_ctor_cMessageNameR(&msg, nMSGLIB_cNextFrameMsg_mName);
            msg.vtable = nMSGLIB_cNextFrameMsg_vtable;
            QueueMessage_cMessageR_cSystemP_int(&msg, target, 1);
            msg.vtable = nMSGLIB_cNextFrameMsg_vtable;
            cMessage_dtor(&msg, 0);
        }
    }
}
#undef cTimer_GetMillisecondTime /* merge_units */
#undef Gui_Canvas /* merge_units */
#undef cSystemContainer_GetSystem /* merge_units */
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#undef std_basic_string_char_char_traits_char_c_str /* merge_units */
static inline void merge_flush_func_002CBB30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002CBB30 */

/* merge_units: begin cNextFrameMsg_dtor_2 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Message destructor: restore vtable, run cMessage base, optionally delete. */
DEFINE_VTABLE_BASE_DTOR(cNextFrameMsg_dtor_2, nMSGLIB_cNextFrameMsg_vtable, cMessage_dtor)
static inline void merge_flush_cNextFrameMsg_dtor_2(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cNextFrameMsg_dtor_2 */

/* merge_units: begin func_002CBD40 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma opt_rotateloops off
/* cGameFrontEnd_LobbySetAgentStats: fills the network agent-info block (version 11) of the
 * selected agent: team, accuracy/headshot percentages, stats, rating and
 * award bits, appearance block. Stat use as in GuiAgentInfo_DisplayLocalAgent
 * (GuiAgentInfo_360610.c). */
typedef struct Item_BD40 { char pad[8]; unsigned char on; char pad2[0xB]; } Item_BD40;
struct Rel_BD40 { int a0; int count; Item_BD40* data; unsigned char own; char pad[3]; int Size() { return count; } Item_BD40& operator[](unsigned int i) { return data[i]; } };
struct App_BD40 { char d[0xC0]; };
struct Agent_BD40 { char pad0[0x9A8]; App_BD40 app; char pad1[0xB50 - 0x9A8 - 0xC0]; int* team; };
struct Info_BD40 {
    unsigned char ver; unsigned char team; unsigned char accuracy; unsigned char headshots;
    short kills; short s6; short s8; short sA; short sC; char pE[2];
    int shots; int hits; int w18; int w1C; int w20; int bits;
    App_BD40 app;
};
extern "C" {
void* memset(void* d, int c, unsigned int n);
void* memcpy(void* d, const void* s, unsigned int n);
#if 0 /* merge_units */
Agent_BD40* cGameSystem_GetAgentData(void* list, int idx);
#endif /* merge_units */
namespace mu_func_002CBD40 { extern "C" Agent_BD40* cGameSystem_GetAgentData(void* list, int idx); } /* merge_units */
#define cGameSystem_GetAgentData mu_func_002CBD40::cGameSystem_GetAgentData /* merge_units */

int cAgentData_GetStat(Agent_BD40* a, int id);
void std_vector_tAchievementInfo_ctor_void(Rel_BD40* r);
void* std_vector_deleter_tAchievementInfo_dtor(void* r, short f);
void cAgentData_GetRatings(Agent_BD40* a, Rel_BD40* r);
void cAgentData_GetAchievements(Agent_BD40* a, int k, Rel_BD40* r);
void cGameFrontEnd_LobbySetAgentStats(void* self, Info_BD40* info);
}
static inline void CopyApp(App_BD40* d, App_BD40* s) { if (s) memcpy(d, s, sizeof(App_BD40)); }

extern "C" void cGameFrontEnd_LobbySetAgentStats(void* self, Info_BD40* info)
{
    Agent_BD40* a;
    int bits;
    if (info->ver != 11) {
        memset(info, 0, 0xFC);
        info->ver = 11;
    }
    a = cGameSystem_GetAgentData(gGameSystem, -1);
    info->team = a->team ? a->team[1] : 0;
    info->accuracy = (cAgentData_GetStat(a, 0xC) && cAgentData_GetStat(a, 0xC)) ? (int)(100.0f * ((float)cAgentData_GetStat(a, 0xC) / (float)cAgentData_GetStat(a, 0xB))) : 0;
    info->headshots = (cAgentData_GetStat(a, 0xA) && cAgentData_GetStat(a, 0xA)) ? (int)(100.0f * ((float)cAgentData_GetStat(a, 0xA) / (float)cAgentData_GetStat(a, 9))) : 0;
    info->kills = cAgentData_GetStat(a, 0xD);
    info->s6 = cAgentData_GetStat(a, 1);
    info->s8 = cAgentData_GetStat(a, 4);
    info->sA = cAgentData_GetStat(a, 6);
    info->sC = cAgentData_GetStat(a, 7);
    info->shots = cAgentData_GetStat(a, 9);
    info->hits = cAgentData_GetStat(a, 0xA);
    info->w18 = cAgentData_GetStat(a, 2);
    info->w1C = cAgentData_GetStat(a, 0);
    info->w20 = cAgentData_GetStat(a, 8);
    bits = 0;
    {
        Rel_BD40 r;
        int i;
        std_vector_tAchievementInfo_ctor_void(&r);
        r.own = 1;
        cAgentData_GetRatings(a, &r);
        for (i = 0; i < r.Size() && i < 24; i++) {
            if (r[i].on)
                bits |= 1 << i;
        }
        std_vector_deleter_tAchievementInfo_dtor(&r, 0);
    }
    {
        Rel_BD40 r;
        int i;
        std_vector_tAchievementInfo_ctor_void(&r);
        r.own = 1;
        cAgentData_GetAchievements(a, 0, &r);
        for (i = 0; i < r.Size() && i < 8; i++) {
            if (r[i].on)
                bits |= 1 << (i + 24);
        }
        std_vector_deleter_tAchievementInfo_dtor(&r, 0);
    }
    info->bits = bits;
    memset(&info->app, 0, sizeof(App_BD40));
    CopyApp(&info->app, &a->app);
}
#undef cGameSystem_GetAgentData /* merge_units */
static inline void merge_flush_func_002CBD40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002CBD40 */
#if REGION_PAL || REGION_KOR

/* PAL-only (0x002A8630): set the front end's status line text. */
#pragma push
typedef struct StrPal8630 { int a[4]; } StrPal8630;
typedef struct SubPal8630 { char pad[0x1C]; StrPal8630 s; char pad2[0x30 - 0x2C]; unsigned char b30; } SubPal8630;
typedef struct ObjPal8630 {
    char pad[0x258]; int f258; char pad2[0x2FC - 0x25C]; int f2FC; char pad3[0x304 - 0x300]; SubPal8630* f304;
} ObjPal8630;
void func_pal_002A8630(ObjPal8630* o, char* s)
{
    if (s && o->f258 && o->f2FC) {
        SubPal8630* x = o->f304;
        if (x->b30) {
            StrPal8630 t;
            std_basic_string_char_char_traits_char_ctor_charP((StrCA710*)&t, s);
            std_basic_string_char_char_traits_char_assign_basicstringR((void*)&x->s, (void*)&t);
            String_Dtor((StrCA710*)&t, 0);
        }
    }
}
#pragma pop
#endif
