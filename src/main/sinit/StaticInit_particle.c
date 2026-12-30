#include "types.h"
typedef struct V4_4D54C0 { float x, y, z, w; } V4_4D54C0;
extern V4_4D54C0 D_004BC550;
extern V4_4D54C0 cParticle_bbox;
extern V4_4D54C0 D_0053B670;
extern struct { int n; float v[0x103]; } randomVector;
extern char D_0053B544[]; extern char gParticleSystem[]; extern char D_0053B528[];
extern char cParticleSystem_dtor[];
extern void std_list_deleter_voidPtr_ctor_void(void* p);
extern void __register_global_object(void* obj, void* dtor, void* link);
extern int Libc_Rand(void);
void StaticInit_particle(void)
{
    int i;
    std_list_deleter_voidPtr_ctor_void(D_0053B544);
    __register_global_object(gParticleSystem, cParticleSystem_dtor, D_0053B528);
    D_004BC550.x = 0.0f;
    D_004BC550.y = 0.0f;
    D_004BC550.z = 1.0f;
    D_004BC550.w = 1.0f;
    cParticle_bbox.x = 3.4028234663852886e38f;
    cParticle_bbox.y = 3.4028234663852886e38f;
    cParticle_bbox.z = 3.4028234663852886e38f;
    cParticle_bbox.w = 1.0f;
    D_0053B670.w = 1.0f;
    D_0053B670.x = -3.4028234663852886e38f;
    D_0053B670.y = -3.4028234663852886e38f;
    D_0053B670.z = -3.4028234663852886e38f;
    randomVector.n = 0;
    for (i = 0; i < 0x103; i++) {
        randomVector.v[i] = (float)Libc_Rand();
        randomVector.v[i] = randomVector.v[i] * 4.656612873077393e-10f;
    }
}