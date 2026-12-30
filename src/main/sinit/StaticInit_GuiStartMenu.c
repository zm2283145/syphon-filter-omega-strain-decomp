#include "types.h"
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
int AbstractWidgetClassRep_AddClassRep(char **);                              
extern char D_004C1AD8;
extern char D_004C1B00;
extern char D_004C1B68;
extern char D_004C1B90;
extern char D_004C1BB0;
extern char D_004E14F0;
extern char D_004E1500;
extern char D_004E1510;
extern char D_004E1520;
extern char D_004E1530;
extern char D_004E1540;
extern char *GuiStartMenuBackdrop_mClassRep;
extern char *D_00586018;
extern char *GuiStartMenu_mClassRep;
extern char *D_00586028;
extern char *GuiBriefingPane_mClassRep;
extern char *D_00586038;
extern char *GuiWeaponStats_mClassRep;
extern char *D_00586088;
extern char *GuiEquipmentPane_mClassRep;
extern char *D_00586098;
extern char *GuiRadioLog_mClassRep;
extern char *D_005860A8;

void StaticInit_GuiStartMenu(void) {
    D_00586018 = &D_004E1540;
    GuiStartMenuBackdrop_mClassRep = &D_004C1B00;
    AbstractWidgetClassRep_AddClassRep(&GuiStartMenuBackdrop_mClassRep);
    D_00586028 = &D_004E1530;
    GuiStartMenu_mClassRep = &D_004C1AD8;
    AbstractWidgetClassRep_AddClassRep(&GuiStartMenu_mClassRep);
    D_00586038 = &D_004E1520;
    GuiBriefingPane_mClassRep = &D_004C1B90;
    AbstractWidgetClassRep_AddClassRep(&GuiBriefingPane_mClassRep);
    D_00586088 = &D_004E1510;
    GuiWeaponStats_mClassRep = "GuiWeaponStats";
    AbstractWidgetClassRep_AddClassRep(&GuiWeaponStats_mClassRep);
    D_00586098 = &D_004E1500;
    GuiEquipmentPane_mClassRep = &D_004C1BB0;
    AbstractWidgetClassRep_AddClassRep(&GuiEquipmentPane_mClassRep);
    D_005860A8 = &D_004E14F0;
    GuiRadioLog_mClassRep = &D_004C1B68;
    AbstractWidgetClassRep_AddClassRep(&GuiRadioLog_mClassRep);
}
