#include "types.h"
extern char D_005435B0[];
extern char gQueueMessageList[];
extern char D_005435D0[];
extern char gDequeueMessageList[];
extern char D_005435F0[];
extern char gListofMsgLists[];
extern int cMessage_SOBJ_classId;
extern int D_00543618;
extern void std_list_deleter_tQueuedMessage_ctor(void*);
extern void std_tree_pair_int_value_compare_cAllocator_pair_ctor_valuecompareR_cAllocatorR(void*, int*, int*);
extern void cLList_tQueuedMessage_dtor(void*, int);
extern void cAssocArray_int_cLList_tQueuedMessage_dtor(void*, int);
extern int cMessage_SOBJ_init(void);
extern void __register_global_object(void*, void*, void*);
extern int cScriptBase_addClass(void*, void*, int, int);
void StaticInit_message(void)
{
    int a;
    int b;
    std_list_deleter_tQueuedMessage_ctor(gQueueMessageList);
    __register_global_object(gQueueMessageList, cLList_tQueuedMessage_dtor, D_005435B0);
    std_list_deleter_tQueuedMessage_ctor(gDequeueMessageList);
    __register_global_object(gDequeueMessageList, cLList_tQueuedMessage_dtor, D_005435D0);
    std_tree_pair_int_value_compare_cAllocator_pair_ctor_valuecompareR_cAllocatorR(gListofMsgLists, &a, &b);
    __register_global_object(gListofMsgLists, cAssocArray_int_cLList_tQueuedMessage_dtor, D_005435F0);
    cMessage_SOBJ_classId = cScriptBase_addClass("cMessage", cMessage_SOBJ_init, 1, 0);
    D_00543618 = cMessage_SOBJ_classId;
}