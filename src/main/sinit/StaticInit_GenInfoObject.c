#include "types.h"
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
int std_list_deleter_voidPtr_ctor_void(char *);                       
int __register_global_object(char *, char *, char *);          
int std_tree_pair_tGenInfoPtr_value_compare_ctor(char *, char *, char *);                     
extern char D_005838A8;
extern char cGenInfoObject_m_listPendingAdds;
extern char D_005838C8;
extern char cGenInfoObject_m_listPendingOwnership;
extern char D_005838E8;
extern char cGenInfoObject_m_listPendingActDeact;
extern char cAssocArray_tGenInfoPtr_bool_dtor;
extern char cLList_tGenInfoPtr_dtor;

void StaticInit_GenInfoObject(void) {
    int sp1C;
    int sp18;

    std_list_deleter_voidPtr_ctor_void(&cGenInfoObject_m_listPendingAdds);
    __register_global_object(&cGenInfoObject_m_listPendingAdds, &cLList_tGenInfoPtr_dtor, &D_005838A8);
    std_list_deleter_voidPtr_ctor_void(&cGenInfoObject_m_listPendingOwnership);
    __register_global_object(&cGenInfoObject_m_listPendingOwnership, &cLList_tGenInfoPtr_dtor, &D_005838C8);
    std_tree_pair_tGenInfoPtr_value_compare_ctor(&cGenInfoObject_m_listPendingActDeact, &sp1C, &sp18);
    __register_global_object(&cGenInfoObject_m_listPendingActDeact, &cAssocArray_tGenInfoPtr_bool_dtor, &D_005838E8);
}
