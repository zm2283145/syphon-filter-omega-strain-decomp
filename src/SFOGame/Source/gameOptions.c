/*
 * SFOGame/Source/gameOptions: 9 files, 00459BA0-0045A7A0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

#include "region.h"
/* merge_units: begin func_00459BA0 */
#pragma push /* merge_units */
/*
 * Original translation unit: GuiSubTitleDisplay.cc. Functions are named by address
 * until real names are known.
 */

#include "types.h"

/* Returns the second member of the compressed pair. */
void* details_compressed_pair_imp_cAllocator_node_compressed_pair_number_second_void_11(char* self) {
    return self + 4;
}

/* Constructs an empty list. */
List* std_list_deleter_TextAtom_ctor(List* l) {
    l->count = 0;
    l->first = l->last = &l->first;
    return l;
}
static inline void merge_flush_func_00459BA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00459BA0 */

/* merge_units: begin GuiSubTitleDisplay_459BD0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "ptrvec_insert.h"

extern "C" { char D_004C1EF0[] = "vector::insert length error\n"; }
/* Pointer-vector insert helper. */
DEFINE_PTRVEC_INSERT(Vector_Insert_459BD0, 0x1800000, 0xC00000, D_004C1EF0, D_0049AE50, 0x5C, D_0049AF00, 0x64)
static inline void merge_flush_GuiSubTitleDisplay_459BD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiSubTitleDisplay_459BD0 */

/* merge_units: begin func_0045A0A0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "guarded_new.h"

/* Factory: allocate and construct. */
extern "C" { char D_004C1F28[] = "guiWidget.hh"; }
/* Widget factory for GuiSubTitleDisplay. */
DEFINE_GUARDED_NEW_CTOR(ConcreteWidgetClassRep_GuiSubTitleDisplay_Create, 0x7C, D_004C1F28, GuiSubTitleDisplay_ctor)
static inline void merge_flush_func_0045A0A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0045A0A0 */

/* merge_units: begin func_0045A150 */
#pragma push /* merge_units */
#pragma cplusplus on
struct Msg {
    int a;
    unsigned char b0, b1, b2, b3;
    float x, y, z;
    int d;
    unsigned char e0, e1;
    float f;
    int g;
    Msg() {}
};
struct Obj { char pad[REGION_KSEL(0x59D, 0x5A1)]; unsigned char ready; };
struct Net { Obj* obj; unsigned char busy; };
extern "C" {
extern Net nDevices_mMemCard;
extern int D_004979A0;
#if 0 /* merge_units */
extern Msg* cGameOptions_ctor(Msg*);
#endif /* merge_units */
struct Settings0045A7A0; /* merge_units */
Settings0045A7A0* cGameOptions_ctor(Settings0045A7A0* s); /* merge_units */
#define cGameOptions_ctor(a0) ((Msg *)cGameOptions_ctor((Settings0045A7A0 *)(a0))) /* merge_units */


extern int cMemCard_GetFileSize(Net*, int);
extern int cMemCard_LoadFile(Net*, int, void*, int);
#if 0 /* merge_units */
extern int cGameOptions_GetDifferenceMask(Msg*, Msg*);
#endif /* merge_units */
int cGameOptions_GetDifferenceMask(char* arg0, char* arg1); /* merge_units */
#define cGameOptions_GetDifferenceMask(a0, a1) (cGameOptions_GetDifferenceMask((char *)(a0), (char *)(a1))) /* merge_units */


#if 0 /* merge_units */
extern void cGameOptions_Apply(Msg*, int);
#endif /* merge_units */
struct LightCfg_h5; /* merge_units */
void cGameOptions_Apply(LightCfg_h5* cfg, unsigned int mask); /* merge_units */
#define cGameOptions_Apply(a0, a1) (cGameOptions_Apply((LightCfg_h5 *)(a0), (unsigned int)(a1))) /* merge_units */


int cGameOptions_Load(Msg* s);
}

/* Loads game options from the memory card, then stores and applies them, applying only the groups that changed. */
int cGameOptions_Load(Msg* s)
{
    Net* n = &nDevices_mMemCard;
    Msg m;
    cGameOptions_ctor(&m);
    if (((n->busy != 0) ^ 1) && n->obj->ready) {
        if (cMemCard_GetFileSize(n, D_004979A0) != sizeof(Msg)) {
            return 0;
        }
        if (cMemCard_LoadFile(n, D_004979A0, &m, sizeof(Msg))) {
            int r;
            if (m.a != 1) {
                return 0;
            }
            r = cGameOptions_GetDifferenceMask(s, &m);
            *s = m;
            cGameOptions_Apply(s, r);
            return 1;
        }
    }
    return 0;
}
#undef cGameOptions_ctor /* merge_units */
#undef cGameOptions_GetDifferenceMask /* merge_units */
#undef cGameOptions_Apply /* merge_units */
static inline void merge_flush_func_0045A150(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0045A150 */

/* merge_units: begin func_0045A2A0 */
#pragma push /* merge_units */
#pragma cplusplus on

extern "C" {
extern int cMemCard_SaveFile(Net*, int, void*, int, int);
int cGameOptions_Save(Msg* src);
#if REGION_PAL || REGION_KOR
Msg* func_pal_00378880(Msg* src);
#endif
}
/* Saves game options to the memory card. */
int cGameOptions_Save(Msg* src)
{
    Net* n = &nDevices_mMemCard;
    if (((n->busy != 0) ^ 1) && n->obj->ready) {
#if REGION_PAL || REGION_KOR
        return cMemCard_SaveFile(n, D_004979A0, func_pal_00378880(src), sizeof(Msg), 1) != 0;
#else
        Msg m(*src);
        int saved = m.g;
        int r;
        m.g = 0;
        r = cMemCard_SaveFile(n, D_004979A0, &m, sizeof(Msg), 1);
        m.g = saved;
        return r != 0;
#endif
    }
    return 0;
}
static inline void merge_flush_func_0045A2A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0045A2A0 */

/* merge_units: begin func_0045A3A0 */
#pragma push /* merge_units */
typedef struct LightCfg_h5 {
    int unk0;
    unsigned char b4;
    unsigned char b5;
    unsigned char b6;
    unsigned char b7;
    float vol0;
    float vol2;
    float vol1;
    int mode14;
    int unk18;
    float level;
    int alt;
} LightCfg_h5;
typedef struct LightState_h5 {
    char pad[0x174];
    unsigned char c174;
    unsigned char c175;
    unsigned char c176;
} LightState_h5;
extern LightState_h5* g_LocalPlayer;
extern char gGameSystem[];
extern char cGameSound_mSystemName[];
extern int D_005383C0;
extern void nRumbleManager_SetEnabled(int v);
extern void* cSystemContainer_GetSystem(char* a, char* b);
extern void cGameSound_SetMasterVolume(void* svc, int ch, int v);
extern void cGameSound_SetPlaybackMode(void* svc, int v);
extern char* cSFOini_GetKeyValue(char* key);
extern int String_CompareNoCase(const char* a, const char* b);
extern void* GetMachine(void);
extern void cMachine_SetVideoMode(void* a, int mode);
/* Applies the selected option groups: rumble, sound volume and mode, and video mode. */
void cGameOptions_Apply(LightCfg_h5* cfg, unsigned int mask)
{
    void* svc;
    if (mask & 1) {
        if (g_LocalPlayer) {
            g_LocalPlayer->c174 = cfg->b4;
        }
    }
    if (mask & 2) {
        nRumbleManager_SetEnabled(cfg->b5);
    }
    if (mask & 4) {
        if (g_LocalPlayer) {
            g_LocalPlayer->c175 = cfg->b6;
        }
    }
    if (mask & 8) {
        if (g_LocalPlayer) {
            g_LocalPlayer->c176 = cfg->b7;
        }
    }
    if (mask & 0x10) {
        svc = cSystemContainer_GetSystem(gGameSystem, cGameSound_mSystemName);
        if (svc) {
            cGameSound_SetMasterVolume(svc, 0, (int)(1024.0f * cfg->vol0));
        }
    }
    if (mask & 0x20) {
        svc = cSystemContainer_GetSystem(gGameSystem, cGameSound_mSystemName);
        if (svc) {
            cGameSound_SetMasterVolume(svc, 2, (int)(1024.0f * cfg->vol2));
        }
    }
    if (mask & 0x40) {
        svc = cSystemContainer_GetSystem(gGameSystem, cGameSound_mSystemName);
        if (svc) {
            cGameSound_SetMasterVolume(svc, 1, (int)(1024.0f * cfg->vol1));
        }
    }
    if (mask & 0x80) {
        svc = cSystemContainer_GetSystem(gGameSystem, cGameSound_mSystemName);
        if (svc) {
            cGameSound_SetPlaybackMode(svc, cfg->mode14);
        }
    }
    if (mask & 0x400) {
        D_005383C0 = (unsigned char)(int)(191.25f * cfg->level);
    }
    if (mask & 0x800) {
        int same = String_CompareNoCase(cSFOini_GetKeyValue("BOOT_VIDEOMODE"), "PAL") == 0;
        int mode;
        mode = cfg->alt == 0 ? (same ? 2 : 0) : 4;
        cMachine_SetVideoMode(GetMachine(), mode);
    }
}
static inline void merge_flush_func_0045A3A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0045A3A0 */

/* merge_units: begin func_0045A600 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
/* Returns a bitmask of the option groups that differ between two option sets. */
int cGameOptions_GetDifferenceMask(char * arg0, char * arg1) {
    int var_v0;

    var_v0 = 0;
    if (F_(arg1, 0x4, unsigned char) != F_(arg0, 0x4, unsigned char)) {
        var_v0 |= 1;
    }
    if (F_(arg1, 0x5, unsigned char) != F_(arg0, 0x5, unsigned char)) {
        var_v0 |= 2;
    }
    if (F_(arg1, 0x6, unsigned char) != F_(arg0, 0x6, unsigned char)) {
        var_v0 |= 4;
    }
    if (F_(arg1, 0x7, unsigned char) != F_(arg0, 0x7, unsigned char)) {
        var_v0 |= 8;
    }
    if (F_(arg1, 0x8, float) != F_(arg0, 0x8, float)) {
        var_v0 |= 0x10;
    }
    if (F_(arg1, 0xC, float) != F_(arg0, 0xC, float)) {
        var_v0 |= 0x20;
    }
    if (F_(arg1, 0x10, float) != F_(arg0, 0x10, float)) {
        var_v0 |= 0x40;
    }
    if (F_(arg1, 0x14, int) != F_(arg0, 0x14, int)) {
        var_v0 |= 0x80;
    }
    if (F_(arg1, 0x1C, float) != F_(arg0, 0x1C, float)) {
        var_v0 |= 0x400;
    }
    if (F_(arg1, 0x20, int) != F_(arg0, 0x20, int)) {
        var_v0 |= 0x800;
    }
    return var_v0;
}
static inline void merge_flush_func_0045A600(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0045A600 */

/* merge_units: begin func_0045A700 */
#pragma push /* merge_units */
typedef struct Settings0045A700 {
    int unk0;
    unsigned char b4, b5, b6, b7;
    float unk8;
    float unkC;
    float unk10;
    int unk14;
    unsigned char b18, b19;
    char pad1A[2];
    float unk1C;
    int unk20;
} Settings0045A700;
#if 0 /* merge_units */
extern Settings0045A700* cGameOptions_ctor(Settings0045A700* s);
#endif /* merge_units */
#define cGameOptions_ctor(a0) ((Settings0045A700 *)cGameOptions_ctor((void *)(a0))) /* merge_units */


/* Initialise with defaults, then override three fields. */
void cGameOptions_LoadDefaults(Settings0045A700* s)
{
    Settings0045A700 def;
    cGameOptions_ctor(&def);
    s->unk0 = def.unk0;
    s->b4 = def.b4;
    s->b5 = def.b5;
    s->b6 = def.b6;
    s->b7 = def.b7;
    s->unk8 = def.unk8;
    s->unkC = def.unkC;
    s->unk10 = def.unk10;
    s->unk14 = def.unk14;
    s->b18 = def.b18;
    s->b19 = def.b19;
    s->unk1C = def.unk1C;
    s->unk20 = def.unk20;
    s->b5 = 1;
    s->b4 = 0;
    s->unk20 = 0;
}
#undef cGameOptions_ctor /* merge_units */
static inline void merge_flush_func_0045A700(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0045A700 */

/* merge_units: begin GuiSubTitleDisplay_45A7A0 */
#pragma push /* merge_units */
typedef struct Settings0045A7A0 {
    int unk0;
    unsigned char b4, b5, b6, b7;
    float unk8;
    float unkC;
    float unk10;
    int unk14;
    unsigned char b18, b19;
    char pad1A[2];
    int unk1C;
    int unk20;
} Settings0045A7A0;
/* Initialise settings with defaults. */
Settings0045A7A0* cGameOptions_ctor(Settings0045A7A0* s)
{
    s->unk0 = 1;
    s->b4 = 0;
    s->b5 = 1;
    s->b6 = REGION_KSEL(1, 0);
    s->b7 = REGION_KSEL(0, 1);
    s->unk8 = 0.8f;
    s->unkC = 1.0f;
    s->unk10 = 0.8f;
    s->unk14 = 0;
    s->b18 = 1;
    s->b19 = 1;
#if REGION_KOR
    *(float*)&s->unk1C = 0.15f;
#else
    s->unk1C = 0;
#endif
    s->unk20 = 0;
    return s;
}
static inline void merge_flush_GuiSubTitleDisplay_45A7A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiSubTitleDisplay_45A7A0 */
