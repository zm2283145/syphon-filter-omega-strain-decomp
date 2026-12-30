#include "types.h"
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
int cScriptBase_addClass(char *, char *, int, int);            
extern char *D_004F5370;
extern char *D_004F5378;
extern char *D_004F5380;
extern int nMSGGAME_cStartLevelMsg_SOBJ_classId;
extern int D_004F5390;
extern char *nMSGGAME_cEndLevelMsg_mName;
extern int nMSGGAME_cEndLevelMsg_SOBJ_classId;
extern int D_004F53B0;
extern char cEndLevelMsg_SOBJ_init;
extern char cStartLevelMsg_SOBJ_init;

void StaticInit_game_msg(void) {
    D_004F5370 = "MSGGAME_INIT";
    D_004F5378 = "MSGGAME_LOAD";
    D_004F5380 = "MSGGAME_STARTLEVEL";
    nMSGGAME_cStartLevelMsg_SOBJ_classId = cScriptBase_addClass("cStartLevelMsg", &cStartLevelMsg_SOBJ_init, 1, 0);
    nMSGGAME_cEndLevelMsg_mName = "MSGGAME_ENDLEVEL";
    D_004F5390 = nMSGGAME_cStartLevelMsg_SOBJ_classId;
    nMSGGAME_cEndLevelMsg_SOBJ_classId = cScriptBase_addClass("cEndLevelMsg", &cEndLevelMsg_SOBJ_init, 1, 0);
    D_004F53B0 = nMSGGAME_cEndLevelMsg_SOBJ_classId;
}
