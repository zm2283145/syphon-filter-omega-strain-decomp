#ifndef MOVIESUBTITLES_TYPES_H
#define MOVIESUBTITLES_TYPES_H
#include "region.h"

/* Four-float colour/vector. */
typedef struct SubVec4 {
    float x, y, z, w;
} SubVec4;

/* Subtitle text/layout block reset by cMovieSubtitles_ResetText (at least 0xB0 bytes). */
typedef struct SubtitleBlock {
    char pad00[0x50];
    char unk50[0x60 - 0x50];    /* 0x50 */
#if REGION_KOR
    /* KOR: four subtitle lines (text[4] at 0x60, len[4] at 0x70, cur[4] at 0xA0); later fields +0x14 */
    int base;
    int unk64;
    int unk68;
    int kText3;
    int unk6C;
    int unk70;
    int unk74;
    int kLen3;
    char pad80[0x90 - 0x80];
    SubVec4 color;
    int unk90;
    int unk94;
    int unk98;
    int kCur3;
#else
    int base;                   /* 0x60 text buffer base address */
    int unk64;                  /* 0x64 */
    int unk68;                  /* 0x68 current row */
#if REGION_PAL
    int palRowA3;               /* PAL blocks hold a fourth text row */
#endif
    int unk6C;                  /* 0x6C */
    int unk70;                  /* 0x70 */
    int unk74;                  /* 0x74 */
#if REGION_PAL
    int palRowB3;
#endif
    char pad78[0x80 - 0x78];
#if REGION_PAL
    char palPad88[8];
#endif
    SubVec4 color;              /* 0x80 initialised to white (1,1,1,1) */
    int unk90;                  /* 0x90 */
    int unk94;                  /* 0x94 */
    int unk98;                  /* 0x98 */
#if REGION_PAL
    int palRowC3;
#endif
#endif
    int unk9C;                  /* 0x9C initialised to 0x749DC5AE */
    float unkA0;                /* 0xA0 initialised to -1.0f */
    int unkA4;                  /* 0xA4 initialised to 3 */
    int unkA8;                  /* 0xA8 initialised to 1 */
    char unkAC;                 /* 0xAC */
} SubtitleBlock;

/* One 0x110-byte entry of the owner's array at +0x1F0. */
typedef struct SubtitleEntry {
    char pad000[0x90];
    char unk090[0x10];          /* 0x090 */
    char unk0A0[0x110 - 0xA0];  /* 0x0A0 */
} SubtitleEntry;

/* Owner object (partial). */
typedef struct SubtitleOwner {
    char pad000[0x1F0];
    SubtitleEntry entries[1];   /* 0x1F0, indexed by current */
    char pad300[0xA70 - 0x300];
    int current;                /* 0xA70 index into entries */
    char padA74[0xEC0 - 0xA74];
    char unkEC0[4];             /* 0xEC0 */
} SubtitleOwner;

typedef struct SubtitleTransformEntry {
    char pad00[0x134 + REGION_KSEL(REGION_SEL(0, 0x64), 0x64)]; /* PAL entries hold one more 100-byte text row */
    float unk134;
    char pad138[8];
} SubtitleTransformEntry;

typedef struct SubtitleTransformTable {
    char pad00[0x60];
    SubtitleTransformEntry* entries;
    char pad64[4];
    int current;
} SubtitleTransformTable;

#endif
