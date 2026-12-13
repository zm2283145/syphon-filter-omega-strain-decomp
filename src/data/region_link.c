/* Regional records whose boundaries differ from the US data sections. */
#include "region.h"

extern char D_004AA018[];

#if REGION_KOR
extern char D_004A9C60[], D_004A9C70[];
extern char D_004AA000[], D_004AA010[];
extern char D_004C28F8[];

int gui_defaults[8] = { -4, 0, 1 };
void *slot_labels[4] = { D_004A9C60, 0, D_004A9C70, 0 };
void *menu_labels[6] = { D_004AA000, 0, D_004AA010, 0, D_004AA018, 0 };
void *background_label[2] = { D_004C28F8, 0 };
#elif REGION_PAL
extern char D_004AA028[], D_004AA038[], D_004AA048[];

int gui_defaults[6] = { 1 };
void *menu_labels[6] = { D_004AA018, 0, D_004AA028, 0, D_004AA038, D_004AA048 };
void *empty_descriptors[12] = { 0 };
#endif
