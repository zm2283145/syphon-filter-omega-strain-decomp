#pragma cplusplus on
#include "types.h"

/* cvt.w.s+mfc1: a C (int) cast compiles to trunc.w.s
   F2I is the accepted helper from human_19.c/backpack_3.c/game_31.c, verbatim; the
   game's FTOI conversion macro is modelled with it, so each use re-moves the converted
   word to a GPR (native: one cvt.w.s, three mfc1).
   Code-shape device: the effect intensity is read through the small inline accessor
   cVisionFxMan::Intensity() (the prototype's debug info names only this/igamma, so the
   original used no float locals); this fixes the FP register colouring of the alpha/colour
   expression. tIRGBA::Set binds its inline arguments right to left (a, b, g, r). */
static inline int F2I(float f) { int r; float t; asm { cvt.w.s t, f; mfc1 r, t } return r; }
struct tRGBA { float r, g, b, a; } __attribute__((aligned(16)));
struct tIRGBA { int r, g, b, a; void Set(int r_, int g_, int b_, int a_) { r = r_; g = g_; b = b_; a = a_; } };
struct cVector { float x, y, z, w;
    float GetLengthSquared()const;
    void Set(const tRGBA& c) { float a, b, d, e; e = c.a; d = c.b; b = c.g; a = c.r; x = a; y = b; z = d; w = e; }
} __attribute__((aligned(16)));
inline float cVector::GetLengthSquared()const {const cVector* p=this;__int128 reg;float result;asm {lqc2 vf1,0(p);vaddw.x vf3,vf0,vf0w;vmul.xyz vf2,vf1,vf1;vmulax.x ACC,vf3,vf2x;vmadday.x ACC,vf3,vf2y;vmaddz.x vf4,vf3,vf2z;qmfc2.ni reg,vf4;mtc1 reg,result}return result;}
#pragma push
#pragma enumsalwaysint off
enum eFxHandle {TracerFire=0,Particle=1,LightSource=2,kNumFxTypes=3};
enum eLightSrcTypes {LS_Ambient=1,LS_Parallel=2,LS_Point=4,LS_Spot=8,LS_Scene=16,LS_Projected=32,LS_DazzleOnly=64,LS_Any=-1};
#pragma pop
struct cSpecFx {eFxHandle sfxType;unsigned char expired;virtual ~cSpecFx();static void operator delete(void*);};
struct cLightSrc: cSpecFx {int id;float shadowIntsy;float attenStart,attenEnd,colLenSqr;unsigned char isActive,flags;eLightSrcTypes type;tRGBA col;cVector pos;};
struct cAmbientLight:cLightSrc {};
struct cPointLight:cLightSrc {virtual ~cPointLight();};
typedef char Spec8[sizeof(cSpecFx)==8?1:-1];typedef char Light64[sizeof(cLightSrc)==64?1:-1];typedef char Point64[sizeof(cPointLight)==64?1:-1];
struct tFxParms { char pad[0x30]; float intensity; char pad34[0xC]; };
struct cSyncBar { float ypos; void Render()const; };
struct cScreenTile { int tid; float tilew,tileh,alpha; int frame; float animTime,animRate; void Render()const; };
struct cVisionFxMan {
    void DeactivateFx();
    float Intensity() const { return effectParms[mode].intensity; }
    int mode;
    int reqMode;
    int flair;
    char flairTimer[0x18];
    float gamma;
    float overGamma;
    float ramp;
    char rampTimer[0x20];
    tFxParms effectParms[5];
    cAmbientLight* ambientSrc;
    cPointLight* pointSrc;
    cSyncBar syncBar;
    cScreenTile screenNoise;
    tRGBA saveAmbientCol;
    unsigned int saveContext;
};

struct XLib { char opaque[0x1120]; void ClearScreen(const tIRGBA&,bool,unsigned int); void ScreenBlur(); };
extern "C" {
extern XLib g_Video;
extern unsigned int g_DrawMode;
extern unsigned long long D_00538280;
extern unsigned long long D_00538288;
extern unsigned char D_005382C0;
extern unsigned int D_005382E8;
extern int D_00538314;
extern unsigned char D_00535D63;




}

static inline void UpdateFrame() { unsigned long long m = (unsigned long long)*(volatile unsigned int*)&D_005382E8 << 32; D_00538280 = (D_00538280 & 0xFFFFFFFF) | m; D_00538288 = (D_00538288 & 0xFFFFFFFF) | m; }

void cVisionFxMan::DeactivateFx()
{
    tIRGBA igamma;
    if (this->ambientSrc) {
        cAmbientLight* l = this->ambientSrc;
        tRGBA& c = this->saveAmbientCol;
        cVector d;
        l->col = c;
        d.Set(c);
        l->colLenSqr = 1.0f / d.GetLengthSquared();
        this->ambientSrc = 0;
    }
    if (this->pointSrc) {
        delete this->pointSrc;
        this->pointSrc = 0;
    }
    if (this->gamma + this->overGamma > 0.0f) {
        igamma.Set(F2I(255.0f * this->Intensity()), F2I(255.0f * this->Intensity()), F2I(255.0f * this->Intensity()), F2I(128.0f * (this->gamma + this->overGamma * (1.0f - this->gamma))));
        g_Video.ClearScreen(igamma,false,2);
    }
    g_DrawMode = this->saveContext;
    D_005382E8 = 0xFF000000;
    UpdateFrame();
    D_005382C0 = 1;
    D_00538314 = 1;
    switch (this->mode) {
    case 0: break;
    case 1: D_00535D63 = 1; this->screenNoise.Render(); this->syncBar.Render(); g_Video.ScreenBlur(); break;
    case 2: D_00535D63 = 1; this->screenNoise.Render(); this->syncBar.Render(); g_Video.ScreenBlur(); break;
    case 3: break;
    case 4: break;
    }
}
