#ifndef REGION_KOR_NAMES_H
#define REGION_KOR_NAMES_H

/*
 * Korean (SCKA_200.32) counterparts of code and data that PAL region source names by its PAL
 * address (func_pal_XXXXXXXX / D_pal_XXXXXXXX, docs/region_pal_matching.md). Where the Korean
 * release has the same PAL-lineage logic, the shared `#if REGION_PAL || REGION_KOR` source refers
 * to the Korean object through these names; the addresses are in
 * config/SCKA_200.32/region_symbols.txt. Each pair was read from Korean code that is otherwise
 * byte-identical to the PAL form compiled for Korea (docs/region_kor_matching.md, round 8).
 * Included by region.h in the Korean build only: macros, no code.
 */
#define D_pal_004923E8 KOR_00497C88
#define D_pal_004923F0 KOR_00497C90
#define D_pal_00492410 KOR_00497CB0
#define D_pal_00492418 KOR_00497CB8
#define D_pal_00492420 KOR_00497CC0
#define D_pal_00492428 KOR_00497CC8
#define D_pal_00492430 KOR_00497CD0
#define D_pal_00492488 KOR_00497D28
#define D_pal_00492498 KOR_00497D38
#define D_pal_00492720 KOR_00497FC0
#define D_pal_004927B0 KOR_00498050
#define D_pal_00492848 KOR_004980E8
#define D_pal_00492850 KOR_004980F0
#define D_pal_00492858 KOR_004980F8
#define D_pal_00492860 KOR_00498100
#define D_pal_004929F0 KOR_00498290
#define D_pal_004929F8 KOR_00498298
#define D_pal_00492A00 KOR_004982A0
#define D_pal_00492A20 KOR_004982C0
#define D_pal_00492A28 KOR_004982C8
#define D_pal_00492DB0 KOR_00498660
#define D_pal_00492DC0 KOR_00498670
#define D_pal_0049B5F0 KOR_004A1100
#define D_pal_0049B5F8 KOR_004A1108
#define D_pal_0049F038 KOR_004A4AE0
#define D_pal_004A3EC8 KOR_004A9A68
#define D_pal_004A3ED8 KOR_004A9A78
#define D_pal_004A3EF0 KOR_004A9A90
#define D_pal_004A3F10 KOR_004A9AB0
#define D_pal_004A3F20 KOR_004A9AC0
#define D_pal_004A41B0 KOR_004A9D50
#define D_pal_004A4A90 KOR_004AA630
#define D_pal_004A4DD0 KOR_004AA970
#define D_pal_004A4DE0 KOR_004AA980
#define D_pal_004AB7E0 KOR_004B1350
#define D_pal_004AF3D0 KOR_004B4F40
#define D_pal_004B0EC8 KOR_004B6AB0
#define D_pal_004B0EE0 KOR_004B6AC0
#define D_pal_004B1710 KOR_004B72E0
#define D_pal_004B1EC8 KOR_004B7A40
#define D_pal_004B1ED8 KOR_004B7AF0
#define D_pal_004B1EE8 KOR_004B7B00
#define D_pal_004B1EF0 KOR_004B7B08
#define D_pal_004B1EF8 KOR_004B7B10
#define D_pal_004B1F60 KOR_004B7B70
#define D_pal_004B1FC0 KOR_004B7BD0
#define D_pal_004B2288 KOR_004B7E58
#define D_pal_004B2298 KOR_004B7E68
#define D_pal_004B22A8 KOR_004B7E90
#define D_pal_004B22B8 KOR_004B7EA0
#define D_pal_004B22C8 KOR_004B7EB0
#define D_pal_004B22D8 KOR_004B7EC0
#define D_pal_004B2A10 KOR_004B84E8
#define D_pal_004B2A20 KOR_004B8648
#define D_pal_004B2A30 KOR_004B8660
#define D_pal_004B2AD8 KOR_004B8708
#define D_pal_004B2AE8 KOR_004B8718
#define D_pal_004C7DA0 KOR_004CDAA0
#define D_pal_004C7DB0 KOR_004CDAB0
#define D_pal_004C9420 KOR_004CF1C0
#define D_pal_004C9430 KOR_004CF1D0
#define D_pal_004C9460 KOR_004CF200
#define D_pal_004F1BFC KOR_004F79FC
#define D_pal_004F1C30 KOR_004F7A30
#define D_pal_004F1C34 KOR_004F7A34
#define D_pal_004F1C7C KOR_004F7A7C
#define D_pal_004F1DA4 KOR_004F7BA4
#define D_pal_004F6380 KOR_004FC180
#define D_pal_0050D800 KOR_00513640
#define D_pal_0050E018 KOR_00513E58
#define D_pal_0050E030 KOR_00513E70
#define D_pal_0053B2C8 KOR_00541158
#define D_pal_0053B640 KOR_00541500
#define D_pal_0053B7C0 KOR_00541680
#define D_pal_0053B7E8 KOR_005416A8
#define D_pal_0053B7EC KOR_005416AC
#define D_pal_0053B7F0 KOR_005416B0
#define D_pal_0053BA00 KOR_005418C0
#define D_pal_0053BB80 KOR_00541A40
#define D_pal_0053BBA8 KOR_00541A68
#define D_pal_0053BBAC KOR_00541A6C
#define D_pal_0053E990 KOR_00544850
#define D_pal_00544440 KOR_00550F60
#define D_pal_00565630 KOR_00572170
#define D_pal_00565970 KOR_005724B0
#define D_pal_00567888 KOR_005743C8
#define D_pal_0057D440 KOR_0058F900
#define D_pal_0057D450 KOR_0058F910
#define D_pal_0057D460 KOR_0058F920
#define D_pal_0057D638 KOR_0058FAF8
#define D_pal_0057D660 KOR_0058FB20
#define D_pal_00590748 KOR_005A2C08
#define D_pal_00590770 KOR_005A2C30
#define D_pal_005908A0 KOR_005A2D60
#define D_pal_005908A4 KOR_005A2D64
#define D_pal_005908A8 KOR_005A2D68
#define D_pal_005908AC KOR_005A2D6C
#define func_pal_00129630 KOR_00129630
#define func_pal_0012EF90 KOR_0012EF90
#define func_pal_002A2DC0 KOR_002A4100
#define func_pal_002A4650 KOR_002A62C0
#define func_pal_002A4770 KOR_002A63E0
#define func_pal_002A8630 KOR_002AA330
#define func_pal_002B2360 KOR_002B4100
#define func_pal_002B82C0 KOR_002BA100
#define func_pal_00332A50 KOR_00334C00
#define func_pal_003625E0 KOR_003647F0
#define func_pal_003628A8 KOR_00364AB8
#define func_pal_00371590 KOR_003737A0
#define func_pal_00378880 KOR_0037B210
#define func_pal_0041ED90 KOR_004229E0
#define func_pal_0041F3A0 KOR_00422FF0
#define func_pal_0041F810 KOR_00423440
#define func_pal_00420160 KOR_00423AA0
#define func_pal_0042F490 KOR_00432DD0
#define func_pal_0042F6F0 KOR_00433030

#endif /* REGION_KOR_NAMES_H */
