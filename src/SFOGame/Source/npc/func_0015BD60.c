#pragma cplusplus on

#include "types.h"
#include "nested_null_dtor.h"

/* Deleting destructor around an out-of-line base destructor. */
DEFINE_NESTED_NULL_DTOR2(cNPC_cActiveSlot_dtor, std_list_cLookAtListItem_dtor)
