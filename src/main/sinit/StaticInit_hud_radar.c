#include "types.h"
int cScriptBase_registerGlobalVar();
extern char hud_radar_dangerLastFrame;
extern char hud_radar_dangerDimFrame;
extern char D_0048B0C0;
extern char hud_radar_RadarMaxDist;
extern char D_0048B0D0;
extern char int_SOBJ_classId;
extern char float_SOBJ_classId;
extern char hud_radar_dangerFirstFrame;
extern int D_004F8268;
extern int D_004F8270;
extern int D_004F8278;
extern int D_004F8280;
extern int D_004F8288;
extern int D_004F8290;
extern int cRADAR_GOBJ_mRelative;
void StaticInit_hud_radar(void) {
    D_004F8268 = cScriptBase_registerGlobalVar("dangerFirstFrame", (int)&hud_radar_dangerFirstFrame, &int_SOBJ_classId);
    D_004F8270 = cScriptBase_registerGlobalVar("dangerLastFrame", (int)&hud_radar_dangerLastFrame, &int_SOBJ_classId);
    D_004F8278 = cScriptBase_registerGlobalVar("dangerDimFrame", (int)&hud_radar_dangerDimFrame, &int_SOBJ_classId);
    D_004F8280 = cScriptBase_registerGlobalVar("RadarPixWid", (int)&D_0048B0C0, &int_SOBJ_classId);
    D_004F8288 = cScriptBase_registerGlobalVar("RadarMaxDist", (int)&hud_radar_RadarMaxDist, &float_SOBJ_classId);
    D_004F8290 = cScriptBase_registerGlobalVar("RadarMaxScale", (int)&D_0048B0D0, &float_SOBJ_classId);
    cRADAR_GOBJ_mRelative = -1;
}
