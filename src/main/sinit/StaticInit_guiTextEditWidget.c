#include "types.h"
extern float kCursorColorStart; extern float D_004BF1A4; extern float D_004BF1A8; extern float D_004BF1AC; extern float kCursorColorEnd; extern float D_004BF1B4; extern float D_004BF1B8; extern float D_004BF1BC;
extern char* GuiTextEditWidget_mClassRep;
extern char* D_005720F8;
extern char D_004E0AA0[];
extern void AbstractWidgetClassRep_AddClassRep(void* p);
void StaticInit_guiTextEditWidget(void)
{
    kCursorColorStart = 96.0f / 255.0f;
    D_004BF1A4 = 126.0f / 255.0f;
    D_004BF1A8 = 132.0f / 255.0f;
    D_004BF1AC = 1.0f;
    kCursorColorEnd = 1.0f;
    D_004BF1B4 = 1.0f;
    D_004BF1B8 = 1.0f;
    D_004BF1BC = 1.0f;
    D_005720F8 = D_004E0AA0;
    GuiTextEditWidget_mClassRep = "GuiTextEditWidget";
    AbstractWidgetClassRep_AddClassRep(&GuiTextEditWidget_mClassRep);
}