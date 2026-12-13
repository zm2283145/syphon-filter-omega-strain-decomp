/* PAL-only objects, named by their linked address. */
#include "region.h"

#if REGION_PAL
#include "data/region_network.inc"

/* Front-end controls and configuration keys. */
extern char D_pal_004B0868[], D_pal_004B0878[], D_pal_004B0880[];
extern char D_pal_004B1298[], D_pal_004B12A8[], D_pal_004B12B8[], D_pal_004B12C8[];
extern char D_pal_004B2208[], D_pal_004B2210[], D_pal_004B2218[];
extern char D_pal_004B2728[], D_pal_004B2738[], D_pal_004B2758[], D_pal_004B2770[];
extern char D_pal_004B2790[], D_pal_004B27B0[], D_pal_004B27D0[], D_pal_004B27E8[], D_pal_004B27F0[];
extern char D_pal_004B0368[], D_pal_004BF0B0[], D_pal_004BF150[];

typedef struct {
    char *name;
    void *widget;
} Control;

Control D_pal_004921A0[] = {{D_pal_004B0868, 0}, {D_pal_004B0878, 0}, {D_pal_004B0880, 0}};
char *D_pal_00492478[] __attribute__((aligned(8))) = {D_pal_004B1298, D_pal_004B12A8, D_pal_004B12B8, D_pal_004B12C8};
char D_pal_004B2220[16] = "selectregional";
Control D_pal_00492848[] __attribute__((aligned(8))) = {
    {D_pal_004B2208, 0}, {D_pal_004B2210, 0}, {D_pal_004B2218, 0}, {D_pal_004B2220, 0}, {0}
};
char D_pal_004B2748[16] __attribute__((aligned(8))) = "MAX_CHAT";
char D_pal_004B2800[16] = "ALT_MAS_DNS";
char D_pal_004B2810[16] = "ALT_MAS_PORT";
int D_pal_004929F0[4] = {1, 0, 1, 0};
char *D_pal_00492A00[] = {
    D_pal_004B2728, D_pal_004B2738, D_pal_004B2748, D_pal_004B2758,
    D_pal_004B2770, D_pal_004B2790, D_pal_004B27B0, D_pal_004B27D0,
    D_pal_004B27E8, D_pal_004B27F0, D_pal_004B2800, D_pal_004B2810
};

int D_pal_00490F58[4] __attribute__((aligned(8))) = {-1, -1, -1, 0};
float D_pal_00492050[2] = {0.7853981634f, 0};
float D_pal_00492070 = 0.5f;
char *D_pal_004920C8 = D_pal_004B0368;
char D_pal_004920D0[16] = "PsIInetcnfif....";
float D_pal_00492108 = 5.0f;
char *D_pal_00498220[] = {D_pal_004BF0B0, D_pal_004BF150};
char D_pal_00498228[16] __attribute__((aligned(8))) = "PsIIlibmrpc 2800";
struct { int values[25]; int enabled; } D_pal_00499AB0 = {{0}, 1};
char D_pal_004C87A0[8] = "SFO.CFG";
char *D_pal_0049B5F0[2] = {D_pal_004C87A0, 0};
int D_pal_0049EFA0[2] = {0x28ae, 0};
/* KM_GetSoftwareKeyPair's two 64-byte halves. The values are generated locally from
 * the retail executable by tools/region_match.py and are not part of the repository. */
#include "gamedata/SCES_520.33/softkey.inc"
int D_pal_0049EFA8[16] __attribute__((aligned(8))) = PAL_SOFTWARE_KEY_0049EFA8;
int D_pal_0049EFE8[16] __attribute__((aligned(8))) = PAL_SOFTWARE_KEY_0049EFE8;
int D_pal_0049F038[2] = {-1, 0};

char D_pal_004A1A10[16] = "LoadingScrText";
char D_pal_004A3BC8[12] = "cEnvSettings";
char D_pal_004A3F10[2][16] = {"HOST_ABORT_M", "HOST_ABORT_T"};
char D_pal_004A4DD0[16] = "BELARUS2";
char D_pal_004A4DE0[32] = "stone_slashed_with_knife";
char D_pal_004A6670[8] = "3_3_3";
char D_pal_004B0700[16] = "MC_ISAUTOSAVE";
char D_pal_004B0740[2][32] = {"basic_string: out_of_range", "basic_string: length_error"};
char D_pal_004B07A0[40] = "basic_string::reserve length_error";
char D_pal_004B07E8[2][16] __attribute__((aligned(8))) = {"allocator.hh", "allocator.hh"};
char D_pal_004B0EC8[24] __attribute__((aligned(8))) = "MC_ALERT";
char D_pal_004B0EE0[16] = "MC_NOREMOVELOAD";
char D_pal_004B0F80[2][32] = {"basic_string: out_of_range", "basic_string: length_error"};
char D_pal_004B0FC0[48] = "basic_string::reserve length_error";
char D_pal_004B1050[2][16] = {"allocator.hh", "allocator.hh"};
char D_pal_004B1710[16] = "NET_ERROR";
char D_pal_004B1EC8[2][16] __attribute__((aligned(8))) = {"MC_ALERT", "MC_NOREMOVECHK"};
char D_pal_004B1EE8[2][8] __attribute__((aligned(8))) = {"%s/%s", "%d) "};
char D_pal_004B1EF8[16] __attribute__((aligned(8))) = "MC_EMPTY";
char D_pal_004B1F60[16] = "%s\n%s";
char D_pal_004B1FC0[16] = "MC_NOREMOVELOAD";
char D_pal_004B2118[12] = "allocator.hh";
char D_pal_004B22A8[3][16] __attribute__((aligned(8))) = {"PlayOnline", "PlayOffline", "LocPrimary"};
char D_pal_004B22D8[24] __attribute__((aligned(8))) = "LocSecondary";
char D_pal_004B2360[3][16] = {"GuiButtonWidget", "GuiTextWidget", "GuiWidget"};
char D_pal_004B2A10[3][16] = {"MC_ALERT", "MC_NETGUIMSG", "MC_NOREMOVELOAD"};
char D_pal_004B2AD8[16] __attribute__((aligned(8))) = "BOOT_VIDEOMODE";
char D_pal_004B2AE8[8] = "PAL";
char D_pal_004C01B0[2][32] = {"basic_string: out_of_range", "basic_string: length_error"};
char D_pal_004C01F0[40] = "basic_string::reserve length_error";
char D_pal_004C0248[2][16] __attribute__((aligned(8))) = {"allocator.hh", "allocator.hh"};
char D_pal_004C5E80[8] = "man.cc";
char D_pal_004C7DA0[16] = "HOST_LOST";
char D_pal_004C9430[16] = "HOST_LOST";

/* Initialized storage accessed by cMachine_NextFrame, agent construction,
 * String_Replace, cAiTargetTransfer_Get and the two GUI reset paths. */
unsigned char D_pal_00491C28[8] = {0};
char D_pal_00499480[8] = {0};
char D_pal_00499488[8] = {0};
/* Same 16-byte zero span in Korea between the quip entry and spline globals. */
unsigned char D_pal_0049EF00[16] = {0};
char D_pal_0049F050[48] = {0};
int D_pal_004A3668[2] = {0};
char D_pal_004B3270[8] = {0};
char D_pal_004CA7D8[8] = {0};
#endif
