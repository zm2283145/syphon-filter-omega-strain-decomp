#include "types.h"
extern char D_0055C5C0[];
extern char cMoviePlayer_mFontHog[];
extern void __register_global_object();
extern void* cHogFile_dtor(void* self, short deleteFlag);
extern void cHogFile_ctor();
#pragma opt_common_subs off
void StaticInit_MoviePlayer(void)
{
    cHogFile_ctor((int)cMoviePlayer_mFontHog);
    __register_global_object((int)cMoviePlayer_mFontHog, (int)cHogFile_dtor, (int)D_0055C5C0);
}
