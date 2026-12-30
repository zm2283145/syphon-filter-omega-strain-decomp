#include "types.h"
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
int cScriptBase_addClass(char *, char *, int, int);            
int __register_global_object(char **, char *, char *);         
int cScriptBase_registerFunc_int_intPintPint_intP_charP_etc(int, char *, char *, char *, int, char *, char *);              
int cScriptBase_registerEnum(char *, char *, int);                     
extern char D_00489F80;
extern char bool_SOBJ_classId;
extern char D_004EA760;
extern char *cNode_mSubclassId;
extern int cNode_SOBJ_classId;
extern int cNode_SOBJClassId;
extern int cNode_TYPES_SOBJ_classId;
extern int D_004EA790;
extern char cNode_SOBJ_init;
extern char Script_cNode_IsType;
extern char cSubclassId_dtor;

void StaticInit_Node(void) {
    cNode_mSubclassId = "NODE";
    __register_global_object(&cNode_mSubclassId, &cSubclassId_dtor, &D_004EA760);
    cNode_SOBJ_classId = cScriptBase_addClass("cNode", &cNode_SOBJ_init, 0, 1);
    cNode_SOBJClassId = cNode_SOBJ_classId;
    cNode_TYPES_SOBJ_classId = cScriptBase_registerEnum("cNode::TYPES", &D_00489F80, 0xA);
    D_004EA790 = cScriptBase_registerFunc_int_intPintPint_intP_charP_etc(cNode_SOBJ_classId, &Script_cNode_IsType, &bool_SOBJ_classId, "IsType", 2, &cNode_SOBJ_classId, &cNode_TYPES_SOBJ_classId);
}
