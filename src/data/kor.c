/* Korean initialized data without corresponding US sections. */
#include "region.h"

#if REGION_KOR
#include "data/region_network.inc"

/* Terrain activation, MGCL callback slots and the empty message-box text. */
int D_kor_004966C8[2] = {0};
int D_kor_0049F508[2] = {0};
int D_kor_0049F514[3] __attribute__((aligned(4))) = {0};
char D_kor_004B8E90[8] = "";
char D_kor_004A4AF8[8] = {0};
int D_kor_004A4B00[2] = {0x2A2A, 0};
/* KM_GetSoftwareKeyPair's two 64-byte halves, then the zero run before the
 * carried US section. The key words are generated locally from the retail
 * executable by tools/region_match.py and are not part of the repository. */
#include "gamedata/SCKA_200.32/softkey.inc"
int D_kor_004A4B08[16] __attribute__((aligned(8))) = KOR_SOFTWARE_KEY_004A4B08;
int D_kor_004A4B48[16] __attribute__((aligned(8))) = KOR_SOFTWARE_KEY_004A4B48;
int D_kor_004A4B88[30] __attribute__((aligned(8))) = {0};

/* The second string in the existing RUSSIAN/KOREAN pool. */
extern char D_kor_004CE600[16];
struct { char *name; int id; int reserved[2]; } D_kor_004CE650 = {D_kor_004CE600 + 8, 8};

typedef struct {
    unsigned short usage, normal, shifted, latin, latinShifted, flags;
} KeyboardMapping;

#define KEY(id, lo, hi) {id, lo, hi, lo, hi, 0}
#define JAMO(ch, lo, hi) {4 + (ch - 'a'), lo, hi, ch, ch - 'a' + 'A', 3}
KeyboardMapping D_kor_0049EC00[] = {
    KEY(30, '1', '!'), KEY(31, '2', '@'), KEY(32, '3', '#'), KEY(33, '4', '$'),
    KEY(34, '5', '%'), KEY(35, '6', '^'), KEY(36, '7', '&'), KEY(37, '8', '*'),
    KEY(38, '9', '('), KEY(39, '0', ')'), KEY(45, '-', '_'), KEY(46, '=', '+'),
    JAMO('q', 0x1107, 0x1108), JAMO('w', 0x110C, 0x110D), JAMO('e', 0x1103, 0x1104),
    JAMO('r', 0x1100, 0x1101), JAMO('t', 0x1109, 0x110A), JAMO('y', 0x116D, 0xFFFF),
    JAMO('u', 0x1167, 0xFFFF), JAMO('i', 0x1163, 0xFFFF), JAMO('o', 0x1162, 0x1164),
    JAMO('p', 0x1166, 0x1168), KEY(47, '[', '{'), KEY(48, ']', '}'),
    JAMO('a', 0x1106, 0xFFFF), JAMO('s', 0x1102, 0xFFFF), JAMO('d', 0x110B, 0xFFFF),
    JAMO('f', 0x1105, 0xFFFF), JAMO('g', 0x1112, 0xFFFF), JAMO('h', 0x1169, 0xFFFF),
    JAMO('j', 0x1165, 0xFFFF), JAMO('k', 0x1161, 0xFFFF), JAMO('l', 0x1175, 0xFFFF),
    KEY(51, ';', ':'), KEY(52, '\'', '"'), KEY(53, '`', '~'), KEY(49, '\\', '|'),
    JAMO('z', 0x110F, 0xFFFF), JAMO('x', 0x1110, 0xFFFF), JAMO('c', 0x110E, 0xFFFF),
    JAMO('v', 0x1111, 0xFFFF), JAMO('b', 0x1172, 0xFFFF), JAMO('n', 0x116E, 0xFFFF),
    JAMO('m', 0x1173, 0xFFFF), KEY(54, ',', '<'), KEY(55, '.', '>'), KEY(56, '/', '?'),
    KEY(44, ' ', ' '), KEY(137, 0xFFFF, 0xFFFF), {0, 0, '~'}, {0, 0, '`'}
};

int D_kor_0049EE68[2] = {'^', 0};
int D_kor_0049EE74[2] __attribute__((aligned(4))) = {0xA8, 0};
int D_kor_0049EE80[2] = {0xB4, 0};
int D_kor_0049EE8C[8] __attribute__((aligned(4))) = {'`', 0, 0, '^'};
int D_kor_0049EEDC[2] __attribute__((aligned(4))) = {0, 0xA8};
extern char D_kor_004C59C0[];
char *D_kor_0049EEEC[2] __attribute__((aligned(4))) = {0, D_kor_004C59C0};
int D_kor_0049EF68[6] __attribute__((aligned(8))) = {1};

extern char D_kor_004B63B8[], D_kor_004B63C8[], D_kor_004B63D8[], D_kor_004B63E0[];
extern char D_kor_004B6E58[], D_kor_004B6E68[], D_kor_004B6E78[], D_kor_004B6E88[];
extern char D_kor_004B6E98[], D_kor_004B6EA8[], D_kor_004B6EB8[];
extern char D_kor_004B88F0[], D_kor_004B89C0[], D_kor_004C4CD0[], D_kor_004C4D70[];
extern char D_kor_004C9F10[];

int D_kor_004967D8[4] __attribute__((aligned(8))) = {-1, -1, -1, 0};
float D_kor_004968E0[2] = {2.0f};
int D_kor_00496958[2] = {1};
float D_kor_004978D0[2] = {0.7853981634f};
int D_kor_004978F8 = 1;
float D_kor_00497908 = 7.0f;
char *D_kor_00497A20[8] = {D_kor_004B63B8, 0, D_kor_004B63C8, 0, D_kor_004B63D8, 0, D_kor_004B63E0, 0};
char *D_kor_00497D10[8] = {D_kor_004B6E58, D_kor_004B6E68, D_kor_004B6E78, D_kor_004B6E88,
                           D_kor_004B6E98, D_kor_004B6EA8, D_kor_004B6EB8, 0};
char D_kor_004B7DF0[16] = "selectregional";
char *D_kor_00498100[4] = {D_kor_004B7DF0};
int D_kor_004983A8[2] = {-1};
char *D_kor_004983F0[2] = {D_kor_004B88F0};
char *D_kor_00498400 = D_kor_004B89C0;
char *D_kor_0049DAD0[2] = {D_kor_004C4CD0, D_kor_004C4D70};
char D_kor_0049DAD8[16] __attribute__((aligned(8))) = "PsIIlibmrpc 2800";
struct { int values[37]; int enabled; } D_kor_0049F580 = {{0}, 1};
char *D_kor_0049FC90[2] = {D_kor_004C9F10};
int D_kor_0049FC98[2] = {-1};
char D_kor_004CE4B0[8] = "SFO.CFG";
char *D_kor_004A1100[2] = {D_kor_004CE4B0};
int D_kor_004A1194[7] __attribute__((aligned(4))) = {0, -1, 0, 16, 0, 16, 0};
unsigned char D_kor_004A4A30[16] = {0};
int D_kor_004A4AE0[2] = {-1};

char D_kor_004A7590[16] = "LoadingScrText";
char D_kor_004A7688[8] = "SUB";
char D_kor_004A7690[24] = "ZMEDIA\\SUBTITLE.HOG";
char D_kor_004A9768[12] = "cEnvSettings";
char D_kor_004A9AB0[2][16] = {"HOST_ABORT_M", "HOST_ABORT_T"};
char D_kor_004AA970[16] = "BELARUS2";
char D_kor_004AA980[32] = "stone_slashed_with_knife";

#define STRING_ERRORS {"basic_string: out_of_range", "basic_string: length_error"}
#define RESERVE_ERROR "basic_string::reserve length_error"
#define ALLOCATORS {"allocator.hh", "allocator.hh"}
char D_kor_004B62A0[2][32] = STRING_ERRORS;
char D_kor_004B6300[40] = RESERVE_ERROR;
char D_kor_004B6348[2][16] __attribute__((aligned(8))) = ALLOCATORS;
char D_kor_004B6810[2][32] = STRING_ERRORS;
char D_kor_004B6850[48] = RESERVE_ERROR;
char D_kor_004B6930[2][16] = ALLOCATORS;
char D_kor_004B6AB0[2][16] = {"MC_ALERT", "MC_NOREMOVELOAD"};
char D_kor_004B6B60[2][32] = STRING_ERRORS;
char D_kor_004B6BA0[48] = RESERVE_ERROR;
char D_kor_004B6C30[2][16] = ALLOCATORS;
char D_kor_004B72E0[16] = "NET_ERROR";
char D_kor_004B7A38[8] = "\n";
char D_kor_004B7A40[16] = "MC_ALERT";
char D_kor_004B7A50[20] = "DNAS_RECONNECT";
char D_kor_004B7AF0[16] = "MC_NOREMOVECHK";
char D_kor_004B7B00[2][8] = {"%s/%s", "%d) "};
char D_kor_004B7B10[16] = "MC_EMPTY";
char D_kor_004B7B70[16] = "%s\n%s";
char D_kor_004B7BD0[16] = "MC_NOREMOVELOAD";
char D_kor_004B7CC0[28] = "vector::insert length error\n";
char D_kor_004B7E90[12] = "PlayOnline";
char D_kor_004B7EA0[3][16] = {"PlayOffline", "LocPrimary", "LocSecondary"};
char D_kor_004B7F40[3][16] = {"GuiButtonWidget", "GuiTextWidget", "GuiWidget"};
char D_kor_004B8328[16] __attribute__((aligned(8))) = "MAX_CHAT";
char D_kor_004B8338[24] __attribute__((aligned(8))) = "MUIS_SKIP";
char D_kor_004B83E0[2][16] = {"ALT_MAS_DNS", "ALT_MAS_PORT"};
char D_kor_004B8468[8] = "1000";
char D_kor_004B8470[16] = "%d";
char D_kor_004B8648[24] __attribute__((aligned(8))) = "MC_NETGUIMSG";
char D_kor_004B8660[16] = "MC_NOREMOVELOAD";
char D_kor_004B8708[16] __attribute__((aligned(8))) = "BOOT_VIDEOMODE";
char D_kor_004C5DD0[2][32] = STRING_ERRORS;
char D_kor_004C5E10[40] = RESERVE_ERROR;
char D_kor_004C5E68[2][16] __attribute__((aligned(8))) = ALLOCATORS;
char D_kor_004CA9D8[8] = "$$";

char D_kor_004CB560[16] = "HANGUL14.TDX";
char D_kor_004CB570[16] = "HANGUL17.TDX";
int D_kor_004A0048[4] __attribute__((aligned(8))) = {10, 0, -1, -1};
char *D_kor_004A0058[2] = {D_kor_004CB560, D_kor_004CB570};
int D_kor_004CB580[10] = {14, 16, 14, 16, 36, 32, 512, 512, 512, 512};
char D_kor_004CB5A8[24] __attribute__((aligned(8))) = "default.fnt";
#define FONT_PATH "gamedata\\frontend\\lang\\korean\\%s"
#define CHAR_MAP "gamedata\\frontend\\lang\\korean\\kor_char.map"
char D_kor_004CB5C0[2][48] = {FONT_PATH, CHAR_MAP};
char D_kor_004CDAA0[16] = "HOST_LOST";
char D_kor_004CDB90[8] = "KOREAN";
char D_kor_004CE5A8[16] __attribute__((aligned(8))) = "HANGUL17.TDX";
char *D_kor_004A11B0[4] = {D_kor_004CE5A8};
char D_kor_004CE6C0[2][48] = {FONT_PATH, CHAR_MAP};
char D_kor_004CE758[8] = "00:00:00";
char D_kor_004CF1D0[16] = "HOST_LOST";
char D_kor_004D0660[8] = "select";
char D_kor_004D0A18[2][16] __attribute__((aligned(8))) = {"GuiTextWidget", "GuiWidget"};
#endif
