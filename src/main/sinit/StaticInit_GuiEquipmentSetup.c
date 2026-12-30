#include "types.h"
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
int AbstractWidgetClassRep_AddClassRep(char **);                              
int std_basic_string_char_char_traits_char_ctor_charP(char *, char *);                 
int __register_global_object(char *, char *, char *);          
extern char femaleSkas;
extern char maleSkas;
extern char D_004DD9B0;
extern char *GuiEquipmentSetup_mClassRep;
extern char *D_00506548;
extern char D_00506558;
extern char D_00506568;
extern char String_Dtor_138350;

void StaticInit_GuiEquipmentSetup(void) {
    D_00506548 = &D_004DD9B0;
    GuiEquipmentSetup_mClassRep = "GuiEquipmentSetup";
    AbstractWidgetClassRep_AddClassRep(&GuiEquipmentSetup_mClassRep);
    std_basic_string_char_char_traits_char_ctor_charP(&femaleSkas, "FEMALE.SKAS");
    __register_global_object(&femaleSkas, &String_Dtor_138350, &D_00506558);
    std_basic_string_char_char_traits_char_ctor_charP(&maleSkas, "MALE.SKAS");
    __register_global_object(&maleSkas, &String_Dtor_138350, &D_00506568);
}
