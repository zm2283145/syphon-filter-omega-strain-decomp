#include "types.h"
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
int cScriptBase_addClass(char *, char *, int, int);            
int __register_global_object(char *, char *, char *);          
int std_tree_pair_cSystemPtr_value_compare_ctor(char *, char *, char *);                     
extern char D_00543620;
extern char listOfStuff;
extern int cSystem_SOBJ_classId;
extern int D_00543648;
extern char *cSystemContainer_m_name;
extern char cSystem_SOBJ_init;
extern char cAssocArray_cSystemPtr_int_dtor;

void StaticInit_system(void) {
    int sp1C;
    int sp18;

    std_tree_pair_cSystemPtr_value_compare_ctor(&listOfStuff, &sp1C, &sp18);
    __register_global_object(&listOfStuff, &cAssocArray_cSystemPtr_int_dtor, &D_00543620);
    cSystem_SOBJ_classId = cScriptBase_addClass("cSystem", &cSystem_SOBJ_init, 0, 1);
    cSystemContainer_m_name = "GameSys Container";
    D_00543648 = cSystem_SOBJ_classId;
}
