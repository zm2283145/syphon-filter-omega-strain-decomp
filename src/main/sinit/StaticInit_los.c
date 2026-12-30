#include "types.h"
extern char* cLosRequestMessage_mName;
extern char* cLosResultReadyMessage_mName;
void StaticInit_los(void) {
    cLosRequestMessage_mName = "LOS Request";
    cLosResultReadyMessage_mName = "LOS Result Ready";
}