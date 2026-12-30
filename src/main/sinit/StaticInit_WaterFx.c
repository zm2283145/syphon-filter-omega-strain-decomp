#include "types.h"
typedef struct V4_e8 { float x, y, z, w; } V4_e8;
extern V4_e8 nWakeTweaks_kNodeVert0;
extern V4_e8 nWakeTweaks_kNodeVert1;
extern V4_e8 nWakeTweaks_kNodeVert2;
extern V4_e8 nWakeTweaks_kNodeVert3;
void StaticInit_WaterFx(void)
{
    nWakeTweaks_kNodeVert0.x = -1.0f; nWakeTweaks_kNodeVert0.y = -1.0f; nWakeTweaks_kNodeVert0.z = 0.0f; nWakeTweaks_kNodeVert0.w = 0.0f;
    nWakeTweaks_kNodeVert1.x = -1.0f; nWakeTweaks_kNodeVert1.y = 1.0f; nWakeTweaks_kNodeVert1.z = 0.0f; nWakeTweaks_kNodeVert1.w = 0.0f;
    nWakeTweaks_kNodeVert2.x = 1.0f; nWakeTweaks_kNodeVert2.y = -1.0f; nWakeTweaks_kNodeVert2.z = 0.0f; nWakeTweaks_kNodeVert2.w = 0.0f;
    nWakeTweaks_kNodeVert3.x = 1.0f; nWakeTweaks_kNodeVert3.y = 1.0f; nWakeTweaks_kNodeVert3.z = 0.0f; nWakeTweaks_kNodeVert3.w = 0.0f;
}