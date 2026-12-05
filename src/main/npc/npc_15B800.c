/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"
#include "loose00_types.h"

int cAI_Team(Unk001827A0* self) {
    return self->unk54;
}

void cNPC_v24(Unk001827A0* self, char value) {
    self->unk5D = value;
}

void cGobjController_UpdateMotion(void) {
}

void cGobjController_CleanUpAfterTeleportationOfGobj(void) {
}

int cGobjController_GetCopyMsg(void) {
    return 0;
}

void cGobjController_NoticeEnvironmentalDanger(void) {
}
