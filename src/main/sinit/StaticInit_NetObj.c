#include "types.h"
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
int __construct_array(char *, char *, int, int, int);                
int __register_global_object(char *, char *, char *);          
int std_tree_pair_int_value_compare_cAllocator_pair_ctor_valuecompareR_cAllocatorR_3(char *, char *, char *);                     
int std_tree_pair_int_value_compare_ctor_valuecompareR_cAllocatorR_2(char *, char *, char *);                     
extern char D_0055C758;
extern char cNetObj_aPlayers;
extern char D_0055C788;
extern char cNetObj_m_MapOfNetObjs;
extern char D_0055C7C0;
extern char cNetObj_tPingInfo_ctor;
extern char cAssocArray_int_netSystemField_dtor;
extern char cAssocArray_int_cSafePtr_cGOBJ_dtor;

void StaticInit_NetObj(void) {
    int sp1C;
    int sp18;
    int sp14;
    int sp10;

    std_tree_pair_int_value_compare_cAllocator_pair_ctor_valuecompareR_cAllocatorR_3(&cNetObj_aPlayers, &sp1C, &sp18);
    __register_global_object(&cNetObj_aPlayers, &cAssocArray_int_cSafePtr_cGOBJ_dtor, &D_0055C758);
    std_tree_pair_int_value_compare_ctor_valuecompareR_cAllocatorR_2(&cNetObj_m_MapOfNetObjs, &sp14, &sp10);
    __register_global_object(&cNetObj_m_MapOfNetObjs, &cAssocArray_int_netSystemField_dtor, &D_0055C788);
    __construct_array(&D_0055C7C0, &cNetObj_tPingInfo_ctor, 0, 0x98, 3);
}
