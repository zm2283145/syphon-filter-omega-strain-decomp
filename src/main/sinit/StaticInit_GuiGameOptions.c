#include "types.h"
extern int D_0048B8B0; extern int D_0048B8B8; extern int D_0048B8C0; extern int D_0048B8C8; extern int D_0048B8D8; extern int D_0048B8E0; extern int D_0048B8E8; extern int D_0048B8F0;
extern int D_00506420; extern int D_00506424; extern int D_00506428; extern int D_0050642C; extern int D_00506430; extern int D_00506434; extern int D_00506438; extern int D_0050643C;
extern char* D_00506440;
extern int D_00506450;
extern char* GuiGameOptions_mClassRep;
extern char* D_00506460;
extern char D_00506448[]; extern char D_004DD600[];
extern char cNetKickMsg_NetReceive[];
extern int cNetMsg_RegisterMsg(void* fn, void* a, void* b);
extern void AbstractWidgetClassRep_AddClassRep(void* p);
void StaticInit_GuiGameOptions(void)
{
    D_00506420 = D_0048B8B0;
    D_00506424 = D_0048B8B8;
    D_00506428 = D_0048B8C0;
    D_0050642C = D_0048B8C8;
    D_00506430 = D_0048B8D8;
    D_00506434 = D_0048B8E0;
    D_00506438 = D_0048B8E8;
    D_0050643C = D_0048B8F0;
    D_00506440 = "cNetKickMsg";
    D_00506450 = cNetMsg_RegisterMsg(cNetKickMsg_NetReceive, D_00506448, "cNetKickMsg");
    D_00506460 = D_004DD600;
    GuiGameOptions_mClassRep = "GuiGameOptions";
    AbstractWidgetClassRep_AddClassRep(&GuiGameOptions_mClassRep);
}