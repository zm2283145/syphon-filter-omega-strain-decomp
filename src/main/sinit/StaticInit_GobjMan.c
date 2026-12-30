#include "types.h"
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
int __register_global_object(char *, char *, char *);          
int std_tree_pair_cObjectId_value_compare_ctor(char *, char *, char *);                     
extern int nGobjManager_mPlayerPtr;
extern int D_00571774;
extern char D_00571C00;
extern char cBaseObjList_sObjMap;
extern char cAssocArray_cObjectId_cSystemPtr_dtor;

void StaticInit_GobjMan(void) {
    int sp1C;
    int sp18;

    nGobjManager_mPlayerPtr = 0;
    D_00571774 = -2;
    std_tree_pair_cObjectId_value_compare_ctor(&cBaseObjList_sObjMap, &sp1C, &sp18);
    __register_global_object(&cBaseObjList_sObjMap, &cAssocArray_cObjectId_cSystemPtr_dtor, &D_00571C00);
}
