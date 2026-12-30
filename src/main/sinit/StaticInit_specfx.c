#include "types.h"
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
int __construct_array(char *, char *, int, int, int);                
int __register_global_object(char *, char *, char *);          
int std_list_cSfxSchedulerPtr_ctor(char *);
extern char cSfxScheduler_allocItems;
extern char D_0055C098;
extern char nDynamicSfxList_sfxList;
extern char cLList_cSfxSchedulerPtr_dtor;
extern char cSfxScheduler_tItem_ctor;

void StaticInit_specfx(void) {
    __construct_array(&cSfxScheduler_allocItems, &cSfxScheduler_tItem_ctor, 0, 0x10, 384);
    std_list_cSfxSchedulerPtr_ctor(&nDynamicSfxList_sfxList);
    __register_global_object(&nDynamicSfxList_sfxList, &cLList_cSfxSchedulerPtr_dtor, &D_0055C098);
}
