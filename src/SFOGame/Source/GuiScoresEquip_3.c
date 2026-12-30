/*
 * SFOGame/Source/GuiScoresEquip: 19 files, 0035EE30-00360430
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin std_copy_backward_cSkaSliderValue_copy_backward_7 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "types.h"
#include "range_copy_backward_assign.h"

/* Copy a range of 60-byte elements backward by assignment. */
DEFINE_COPY_BACKWARD_ELEMENT(Elem60, 60)
DEFINE_RANGE_COPY_BACKWARD_ASSIGN(std_copy_backward_cSkaSliderValue_copy_backward_7, Elem60, cSplinedMotion_Scalar0To1_opAssign)
static inline void merge_flush_std_copy_backward_cSkaSliderValue_copy_backward_7(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_copy_backward_cSkaSliderValue_copy_backward_7 */

/* merge_units: begin func_0035EEA0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit: GuiScoresEquip.cc. Functions are named by address
 * until real names are known.
 */

#include "GuiScoresEquip_types.h"

extern AnimChannel* cSplinedMotion_float_ctor_cSplinedMotionR(AnimChannel* self, AnimChannel* src);
extern char cSplinedMotion_Scalar0To1_vtable[];   /* AnimChannel vtable */

/* AnimChannel copy constructor (inline copy emitted in this unit). */
AnimChannel* AnimChannel_CopyCtor_35EEA0(AnimChannel* self, AnimChannel* src) {
    cSplinedMotion_float_ctor_cSplinedMotionR(self, src);
    self->base.vtable = cSplinedMotion_Scalar0To1_vtable;
    self->wrap = src->wrap;
    return self;
}
static inline void merge_flush_func_0035EEA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0035EEA0 */

/* merge_units: begin func_0035EEF0 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#define VC_(p) ((int (*)())(p))
#pragma mpwc_relax on
extern int cSplinedMotion_float_vtable;

int AnimChannelBase_CopyCtor_35EEF0(int arg0, int arg1) {
    int temp_a2;
    int var_v1;

    temp_a2 = arg0 + 0x18;
    var_v1 = temp_a2;
    F_(arg0, 0x0, int) = (int)(&cSplinedMotion_float_vtable);
    F_(arg0, 0x4, float) = F_(arg1, 0x4, float);
    F_(arg0, 0x8, float) = F_(arg1, 0x8, float);
    F_(arg0, 0xC, float) = F_(arg1, 0xC, float);
    F_(arg0, 0x10, float) = F_(arg1, 0x10, float);
    F_(arg0, 0x14, float) = F_(arg1, 0x14, float);
    do {
        var_v1 += 8;
    } while (var_v1 != (temp_a2 + 0x10));
    F_(temp_a2, 0x0, float) = F_(arg1, 0x18, float);
    F_(temp_a2, 0x4, float) = F_(arg1, 0x1C, float);
    F_(temp_a2, 0x8, float) = F_(arg1, 0x20, float);
    F_(temp_a2, 0xC, float) = F_(arg1, 0x24, float);
    F_(temp_a2, 0x10, float) = F_(arg1, 0x28, float);
    F_(temp_a2, 0x14, float) = F_(arg1, 0x2C, float);
    F_(arg0, 0x30, int) = (int ) (arg0 + 0x18);
    F_(arg0, 0x34, int) = 0;
    return arg0;
}
static inline void merge_flush_func_0035EEF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0035EEF0 */

/* merge_units: begin std_vector_imp_cSkaSwitchValue_erase_6 */
#pragma push /* merge_units */
#include "pod8_vector_erase.h"

/* Erase a range from a vector of 8-byte elements. */
DEFINE_POD8_VECTOR_ERASE(std_vector_imp_cSkaSwitchValue_erase_6)
static inline void merge_flush_std_vector_imp_cSkaSwitchValue_erase_6(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_imp_cSkaSwitchValue_erase_6 */

/* merge_units: begin func_0035F0F0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_insert_fill8.h"

DEFINE_VECTOR_INSERT_FILL8(Vector_Insert_35F0F0, D_004BB680, D_0049ECE8, 0x5C, std_swap_vectordeleterR_vectordeleterR_10, std_vector_deleter_cSkaSwitchValue_dtor)
static inline void merge_flush_func_0035F0F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0035F0F0 */

/* merge_units: begin std_swap_vectordeleterR_vectordeleterR_66 */
#pragma push /* merge_units */
void std_swap_vectordeleterR_vectordeleterR_66(PtrVec* a, PtrVec* b) {
    if (a != b) {
        int t;
        int* p;
        t = a->unk0;
        a->unk0 = b->unk0;
        b->unk0 = t;
        p = a->data;
        a->data = b->data;
        b->data = p;
        t = a->count;
        a->count = b->count;
        b->count = t;
    }
}

void Vector_Clear_35F570(char* self) {
    *(int*)(self + 4) = 0;
}
static inline void merge_flush_std_swap_vectordeleterR_vectordeleterR_66(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_swap_vectordeleterR_vectordeleterR_66 */

/* merge_units: begin func_0035F580 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "string_compare_range.h"

/* String compare of a substring against a buffer. */
extern "C" { char D_004BB6A0[] = "string compare: pos > len"; }
DEFINE_STRING_COMPARE_RANGE(String_Compare_35F580, D_004BB6A0)
static inline void merge_flush_func_0035F580(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0035F580 */

/* merge_units: begin std_vector_deleter_cSkaSliderValue_dtor_7 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_release_dtor.h"

/* Destroy a vector through its allocator, optionally delete. */
DEFINE_VECTOR_RELEASE_DTOR(std_vector_deleter_cSkaSliderValue_dtor_7, std_vector_deleter_cSkaSliderValue_clear, opDelete_cSkaSliderValueP_int_bool_charP_etc, D_0049ECD8)
static inline void merge_flush_std_vector_deleter_cSkaSliderValue_dtor_7(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_deleter_cSkaSliderValue_dtor_7 */

/* merge_units: begin opDelete_cSkaSliderValueP_int_bool_charP_etc_7 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "guarded_destroy_release.h"

/* Destroy and free an allocation under the allocator guard. */
DEFINE_GUARDED_DESTROY_RELEASE(opDelete_cSkaSliderValueP_int_bool_charP_etc_7, cSplinedMotion_Scalar0To1_dtor)
static inline void merge_flush_opDelete_cSkaSliderValueP_int_bool_charP_etc_7(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end opDelete_cSkaSliderValueP_int_bool_charP_etc_7 */

/* merge_units: begin std_vector_deleter_cSkaSwitchValue_dtor_2 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_destroy_dtor.h"

/* Destroy a vector: destroy elements, free the buffer, optionally delete. */
DEFINE_VECTOR_DESTROY_DTOR(std_vector_deleter_cSkaSwitchValue_dtor_2, std_vector_deleter_cSkaSwitchValue_clear)
static inline void merge_flush_std_vector_deleter_cSkaSwitchValue_dtor_2(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_deleter_cSkaSwitchValue_dtor_2 */

/* merge_units: begin std_vector_deleter_cSkaSwitchValue_clear_6 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit: GuiScoresEquip.cc. Functions are named by address
 * until real names are known.
 */


void std_vector_deleter_cSkaSwitchValue_clear_6(char* self) {
    *(int*)(self + 4) = 0;
}
static inline void merge_flush_std_vector_deleter_cSkaSwitchValue_clear_6(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_deleter_cSkaSwitchValue_clear_6 */

/* merge_units: begin std_vector_deleter_cSkaSliderValue_clear_7 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "guarded_new.h"
#pragma pop

typedef struct G7E35 { char pad[0x3C]; } G7E35;
typedef struct G7V35 { int pad; int count; G7E35* data; } G7V35;
extern void cSkaSliderValue_dtor(void* p, int x);
void std_vector_deleter_cSkaSliderValue_clear_7(G7V35* v)
{
    G7E35* b = v->data;
    G7E35* e = b + v->count;
    while (b < e) {
        e--;
        cSkaSliderValue_dtor(e, -1);
    }
    v->count = 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0035F910(void) {}
#pragma pop /* merge_units */
/* merge_units: end std_vector_deleter_cSkaSliderValue_clear_7 */

/* merge_units: begin func_0035F990 */
#pragma push /* merge_units */
#pragma cplusplus on

extern "C" {
char D_004BB6F0[] = "guiWidget.hh";
}
DEFINE_GUARDED_NEW_CTOR(GuiScoresEquip_Create, 0x250, D_004BB6F0, GuiScoresEquip_ctor)
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0035F990(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0035F990 */

/* merge_units: begin func_0035FA40 */
#pragma push /* merge_units */
typedef struct Alloc { char unused; } Alloc; /* empty allocator object passed by value */
typedef struct String { int w0, w4, w8; } String;
extern int strlen(const char* s);
extern void std_basic_string_char_char_traits_char_reserve(String* str, int n);
extern void std_basic_string_char_char_traits_char_do_replace(String* str, int pos, int count, const char* first, const char* last, Alloc alloc);
/* Construct a string from a C string. */
String* String_CtorCStr_35FA40(String* str, const char* s)
{
    Alloc alloc;
    int n;
    str->w0 = 0;
    str->w4 = 0;
    str->w8 = 0;
    n = strlen(s);
    std_basic_string_char_char_traits_char_reserve(str, n);
    std_basic_string_char_char_traits_char_do_replace(str, 0, 0, s, s + n, alloc);
    return str;
}
static inline void merge_flush_func_0035FA40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0035FA40 */

/* merge_units: begin String_Replace_35FAC0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "string_replace_range.h"

extern "C" { char D_004BB700[] = "basic_string: out_of_range"; }
extern "C" { char D_004BB720[] = "basic_string: length_error"; }
DEFINE_STRING_REPLACE_RANGE(String_Replace_35FAC0, D_004BB700, D_004BB720, D_0049ADE0, 0x5C, D_0049AE90, 0x64, D_00492EB0, D_00492EB8, Libc_Memmove, std_basic_string_char_char_traits_char_assign_charP_charP_intP)
static inline void merge_flush_String_Replace_35FAC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end String_Replace_35FAC0 */

/* merge_units: begin func_0035FFB0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "string_reserve.h"

extern "C" { char D_004BB740[] = "basic_string::reserve length_error"; }
DEFINE_STRING_RESERVE(String_Reserve_35FFB0, D_004BB740, D_0049ADE0, 0x5C, D_0049AE90, 0x64)
static inline void merge_flush_func_0035FFB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0035FFB0 */

/* merge_units: begin func_003602F0 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "stream_string_dtor.h"

/* Destroy a string holder: free heap storage, optionally delete. */
DEFINE_STREAM_STRING_DTOR(String_Dtor_3602F0)
static inline void merge_flush_func_003602F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003602F0 */

/* merge_units: begin func_003603E0 */
#pragma push /* merge_units */
/* Short/long string header: bit 0 = long form, bits 1-7 = inline length. */
typedef struct StrHdr {
    unsigned isLong : 1;
    unsigned shortLen : 7;
    int longLen;
} StrHdr;

/* Empty allocator object passed by value (its byte is never initialized). */
typedef struct Alloc_003603E0 {
    char unused;
    char pad[3];
} Alloc_003603E0;

#if 0 /* merge_units */
extern void std_basic_string_char_char_traits_char_do_replace(StrHdr* str, int start, int len, int a, int b, char alloc);
#endif /* merge_units */


/* Forwards the whole string (start 0, current length) to std_basic_string_char_char_traits_char_do_replace. */
void std_basic_string_char_char_traits_char_assign_charP_charP_intP_21(StrHdr* str, int a, int b) { extern void std_basic_string_char_char_traits_char_do_replace(StrHdr* str, int start, int len, int a, int b, char alloc); /* merge_units */
    volatile Alloc_003603E0 alloc;
    int len;
    if (*(int*)str & 1) {
        len = str->longLen;
    } else {
        len = (unsigned char)str->shortLen;
    }
    std_basic_string_char_char_traits_char_do_replace(str, 0, len, a, b, alloc.unused);
}
static inline void merge_flush_func_003603E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003603E0 */

/* merge_units: begin func_00360430 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor: subobject at +0x88 with strings at +0xC4/+0xB8, base GuiLobbyScreen_dtor. */
extern "C" {
extern "C" void cGOBJ_ReceiveDamage();
extern "C" void cGOBJ_CriticalNextFrame();
extern "C" void cGOBJ_UpdateMotion();
extern "C" void cGOBJ_CriticalUpdateMotion();
extern "C" void cSplinedMotion_Scalar0To1_FixUpResultOfSplineEvaluation();
extern "C" void cSplinedMotion_Scalar0To1_ZeroVel();
extern "C" void cSplinedMotion_Scalar0To1_UpdateSplinePoints();
extern "C" void cSplinedMotion_Scalar0To1_UpdateVelocity();
extern "C" void cGOBJ_Die();
extern "C" void cSplinedMotion_float_UpdateSplinePoints();
extern "C" void cSplinedMotion_float_UpdateVelocity();
extern "C" void cSplinedMotion_float_FixUpResultOfSplineEvaluation();
extern "C" void GuiAgentInfo_GetClassName();
extern "C" void cGOBJ_Disable();
extern "C" void cGOBJ_IsEnabled();
extern "C" void cGOBJ_Enable();
extern "C" void cGOBJ_Activate();
extern "C" void cGOBJ_CreateXform();
extern "C" void cGOBJ_ScriptGetRealObj();
extern "C" void cGOBJ_getSOBJClassId();
extern "C" void cGOBJ_ScriptHandleMessage();
extern "C" void cSystem_ScriptGetObjectId();
extern "C" void cSystem_SendCreated();
extern "C" void cSystem_NetEnable();
extern "C" void cSystem_NetDisable();
extern "C" void cSystem_IsDeliverable();
extern "C" void cGOBJ_GetFloorPlane();
extern "C" void cGOBJ_GetBBox();
extern "C" void cGOBJ_GetMovementState_140E90();
extern "C" void cGOBJ_GetHealthState();
extern "C" void cGOBJ_IsGeneratorCreated();
extern "C" void cGOBJ_GetTargetPosition();
extern "C" void cGOBJ_GetLosPosition();
extern "C" void cGOBJ_HasHeadset();
extern "C" void cGOBJ_SetStatus();
extern "C" void cGOBJ_GetStatus();
extern "C" void cGOBJ_GetChildList_void();
extern "C" void cGOBJ_GetChildList_void_2();
extern "C" void cGOBJ_ScaleBBox();
extern "C" void cGOBJ_GetTargetPriority();
extern "C" void cGOBJ_GetMovementState();
extern "C" void cGOBJ_GetSubTargetAimAdjust();
extern "C" void cGOBJ_GetNumSubTargets();
extern "C" void cGOBJ_IsAimed();
extern "C" void cGOBJ_InitNetwork();
extern "C" void cGOBJ_IsNetworked();
extern "C" void cGOBJ_CheckBullet();
extern "C" void cSplinedMotion_float_dtor();
extern "C" void cCAMERA_GOBJ_dtor();
extern "C" void cSplinedMotion_float_TeleportByDelta();
extern "C" void cCAMERA_GOBJ_Init();
extern "C" void cCAMERA_GOBJ_Load();
extern "C" void cCAMERA_GOBJ_NextFrame();
#if 0 /* merge_units */
extern "C" void cSplinedMotion_Scalar0To1_dtor();
#endif /* merge_units */
namespace mu_func_00360430 { extern "C" void cSplinedMotion_Scalar0To1_dtor(); } /* merge_units */
#define cSplinedMotion_Scalar0To1_dtor mu_func_00360430::cSplinedMotion_Scalar0To1_dtor /* merge_units */

extern "C" void cSplinedMotion_Scalar0To1_TeleportByDelta();
extern "C" void cSplinedMotion_Scalar0To1_InitPos();
extern "C" void GuiSaveAgentWidget_SaveDone();
extern "C" void GuiLobbyScreen_StartLobbyScreen();
extern "C" void GuiLobbyScreen_ExitLobbyScreen();
extern "C" void GuiScreen_PollLobby();
extern "C" void GuiScreen_Sleep();
extern "C" void GuiScreen_Wake();
extern "C" void GuiAgentInfo_IsClass();
extern "C" void GuiAgentInfo_Update();
extern "C" void GuiAgentInfo_onMessage();
extern "C" void GuiAgentInfo_onInput();
extern "C" void GuiMissionLobbyScreen_onRemove();
extern "C" void GuiAgentInfo_onAdd();
extern "C" void cGOBJ_GetTransform_ForFloorTravel();
extern "C" void cGOBJ_GetCameraCollisionReferencePoint();
extern "C" void cGOBJ_GetTransform_ForCameraTracking();
extern "C" void cGOBJ_GetTransform_ForTeleporting();
extern "C" void cGOBJ_GetCenterOfMass();
extern "C" void cGOBJ_GetActivationPoint();
extern "C" void cGOBJ_v35();
extern "C" void cGOBJ_GetMatrix();
extern "C" void cGOBJ_SetTranslation_ResetPhysics();
extern "C" void cGOBJ_SetRotation_ResetPhysics();
extern "C" void cGOBJ_SetTransform_ResetPhysics();
extern "C" void cGOBJ_ApplyTranslation();
extern "C" void cGOBJ_ApplyLocalRotation();
extern "C" void cGOBJ_ApplyTransform();
extern "C" void cGOBJ_SetTranslation();
extern "C" void cGOBJ_SetRotation();
extern "C" void cGOBJ_SetTransform();
extern "C" void cGOBJ_Deactivate();
extern "C" void cGOBJ_NetDeactivate();
extern "C" void cGOBJ_NetActivate();
extern "C" void cGOBJ_Render();
extern "C" void cGOBJ_ProcessMessage();
extern "C" void cGOBJ_HandleMessage();
extern "C" void GuiWidget_FindPrevFocus();
extern "C" void GuiWidget_FindNextFocus();
extern "C" void GuiWidget_FindLastFocus();
extern "C" void GuiWidget_FindFirstFocus();
extern "C" void GuiWidget_onAction();
extern "C" void GuiWidget_onLoseFocus();
extern "C" void GuiWidget_onGainFocus();
extern "C" void GuiWidget_onRender();
extern "C" void GuiWidget_onDeactivate();
extern "C" void GuiWidget_onActivate();
extern "C" void GuiWidget_Load();
extern void * const GuiAgentInfo_vtable[];
void operator_delete(void* allocation);
void* String_Dtor(void* self, short deleteFlag);
void* GuiLobbyScreen_dtor(void* self, short deleteFlag);
}
struct O360430 { void* vtable; };
extern "C" O360430* GuiAgentInfo_dtor(O360430* self, short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)GuiAgentInfo_vtable);
        char* p = (char*)self + 0x88;
        if (p) {
            char* a = (char*)self + 0xC4;
            if (a)
                String_Dtor(a, 0);
            char* b = (char*)self + 0xB8;
            if (b)
                String_Dtor(b, 0);
        }
        GuiLobbyScreen_dtor(self, 0);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
void * const GuiAgentInfo_vtable[120] = { (void*)0x0, (void*)0x0, (void*)GuiAgentInfo_dtor, (void*)GuiAgentInfo_onAdd, (void*)GuiMissionLobbyScreen_onRemove, (void*)GuiWidget_onActivate, (void*)GuiWidget_onDeactivate, (void*)GuiScreen_Wake, (void*)GuiScreen_Sleep, (void*)GuiWidget_onGainFocus, (void*)GuiWidget_onLoseFocus, (void*)GuiAgentInfo_onInput, (void*)GuiWidget_onRender, (void*)GuiWidget_onAction, (void*)GuiAgentInfo_Update, (void*)GuiAgentInfo_onMessage, (void*)GuiWidget_Load, (void*)GuiWidget_FindFirstFocus, (void*)GuiWidget_FindLastFocus, (void*)GuiWidget_FindNextFocus, (void*)GuiWidget_FindPrevFocus, (void*)GuiAgentInfo_GetClassName, (void*)GuiAgentInfo_IsClass, (void*)GuiSaveAgentWidget_SaveDone, (void*)GuiScreen_PollLobby, (void*)GuiLobbyScreen_StartLobbyScreen, (void*)GuiLobbyScreen_ExitLobbyScreen, (void*)0x0, (void*)0x0, (void*)0x0, (void*)cCAMERA_GOBJ_dtor, (void*)cGOBJ_HandleMessage, (void*)cSystem_ScriptGetObjectId, (void*)cGOBJ_ScriptGetRealObj, (void*)cGOBJ_IsNetworked, (void*)cSystem_SendCreated, (void*)cGOBJ_NetActivate, (void*)cGOBJ_NetDeactivate, (void*)cSystem_NetEnable, (void*)cSystem_NetDisable, (void*)cSystem_IsDeliverable, (void*)cGOBJ_getSOBJClassId, (void*)cGOBJ_ScriptHandleMessage, (void*)cGOBJ_ProcessMessage, (void*)cCAMERA_GOBJ_Init, (void*)cCAMERA_GOBJ_Load, (void*)cCAMERA_GOBJ_NextFrame, (void*)cGOBJ_CriticalNextFrame, (void*)cGOBJ_UpdateMotion, (void*)cGOBJ_CriticalUpdateMotion, (void*)cGOBJ_Render, (void*)cGOBJ_Activate, (void*)cGOBJ_Deactivate, (void*)cGOBJ_Enable, (void*)cGOBJ_Disable, (void*)cGOBJ_IsEnabled, (void*)cGOBJ_HasHeadset, (void*)cGOBJ_SetStatus, (void*)cGOBJ_GetStatus, (void*)cGOBJ_IsGeneratorCreated, (void*)cGOBJ_GetChildList_void_2, (void*)cGOBJ_GetChildList_void, (void*)cGOBJ_GetBBox, (void*)cGOBJ_ScaleBBox, (void*)cGOBJ_CreateXform, (void*)cGOBJ_SetTransform, (void*)cGOBJ_SetRotation, (void*)cGOBJ_SetTranslation, (void*)cGOBJ_ApplyTransform, (void*)cGOBJ_ApplyLocalRotation, (void*)cGOBJ_ApplyTranslation, (void*)cGOBJ_SetTransform_ResetPhysics, (void*)cGOBJ_SetRotation_ResetPhysics, (void*)cGOBJ_SetTranslation_ResetPhysics, (void*)cGOBJ_GetTargetPriority, (void*)cGOBJ_GetLosPosition, (void*)cGOBJ_GetTargetPosition, (void*)cGOBJ_GetMovementState, (void*)cGOBJ_GetMovementState_140E90, (void*)cGOBJ_GetSubTargetAimAdjust, (void*)cGOBJ_GetNumSubTargets, (void*)cGOBJ_IsAimed, (void*)cGOBJ_GetMatrix, (void*)cGOBJ_v35, (void*)cGOBJ_GetActivationPoint, (void*)cGOBJ_GetCenterOfMass, (void*)cGOBJ_GetTransform_ForTeleporting, (void*)cGOBJ_GetTransform_ForCameraTracking, (void*)cGOBJ_GetCameraCollisionReferencePoint, (void*)cGOBJ_GetTransform_ForFloorTravel, (void*)cGOBJ_GetFloorPlane, (void*)cGOBJ_InitNetwork, (void*)cGOBJ_ReceiveDamage, (void*)cGOBJ_CheckBullet, (void*)cGOBJ_GetHealthState, (void*)cGOBJ_Die, (void*)0x0, (void*)0x0, (void*)cSplinedMotion_float_dtor, (void*)cSplinedMotion_float_TeleportByDelta, (void*)0x0, (void*)0x0, (void*)cSplinedMotion_float_UpdateSplinePoints, (void*)cSplinedMotion_float_FixUpResultOfSplineEvaluation, (void*)cSplinedMotion_float_UpdateVelocity, (void*)0x0, (void*)0x0, (void*)0x0, (void*)0x0, (void*)0x0, (void*)cSplinedMotion_Scalar0To1_dtor, (void*)cSplinedMotion_Scalar0To1_TeleportByDelta, (void*)cSplinedMotion_Scalar0To1_InitPos, (void*)cSplinedMotion_Scalar0To1_ZeroVel, (void*)cSplinedMotion_Scalar0To1_UpdateSplinePoints, (void*)cSplinedMotion_Scalar0To1_FixUpResultOfSplineEvaluation, (void*)cSplinedMotion_Scalar0To1_UpdateVelocity, (void*)0x0, (void*)0x0, (void*)0x0 };
#undef cSplinedMotion_Scalar0To1_dtor /* merge_units */
static inline void merge_flush_func_00360430(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00360430 */
