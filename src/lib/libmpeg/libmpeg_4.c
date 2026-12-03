/*
 * lib/libmpeg: 3 files, 001089E0-00108B40
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_001089E0 */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#define VC_(p) ((int (*)())(p))
#pragma mpwc_relax on
int _pictureData0(char *);                             
int func_0010BD90();                          

int _decPicture(char *arg0) {
    int temp_v0;
    char * var_s1;

    if ((F_(arg0, 0x18C, int) == 3) && (F_(arg0, 0x138, int) != 0)) {
        func_0010BD90(arg0, "odd number of field pictures");
        F_(arg0, 0x138, int) = 0;
    }
    switch (F_(arg0, 0x18C, int)) {                         
    case 3:
        var_s1 = (char *)(F_(arg0, 0x1D8, int));
        break;
    case 1:
        var_s1 = (char *)(F_(arg0, 0x1E8, int));
        break;
    case 2:
        var_s1 = (char *)(F_(arg0, 0x1F8, int));
        break;
    default:
        var_s1 = (char *)(F_(arg0, 0x1D8, int));
        func_0010BD90(arg0, "unknown picture sutructure");
        break;
    }
    temp_v0 = _pictureData0(arg0);
    if (temp_v0 != 0) {
        F_(var_s1, 0x28, int) = 1;
    }
    return temp_v0;
}
/* merge_units: end func_001089E0 */

/* merge_units: begin func_00108AB0 */
typedef struct { char pad[0x110]; int x110; char p1[0x54]; int x168; char p2[0x20]; int x18C; char p3[0x40]; int x1D0; int x1D4; int x1D8; int x1DC; int x1E0; int x1E4; int x1E8; int x1EC; int x1F0; int x1F4; int x1F8; int x1FC; } Mpeg8AB0;
extern void _dispRefImage(Mpeg8AB0 *, int, int);
extern void _dispRefImageField(Mpeg8AB0 *, int, int, int);

void _outputFrame(Mpeg8AB0 *m, int n, int flag)
{
    if (flag) {
        if (m->x18C == 3) {
            _dispRefImage(m, m->x168 == 3 ? m->x1DC : m->x1D0, n - 1);
        } else {
            int a, b;
            if (m->x168 == 3) { a = m->x1EC; b = m->x1FC; }
            else { a = m->x1E0; b = m->x1F0; }
            _dispRefImageField(m, a, b, n - 1);
        }
    }
    if (m->x110 == 1) m->x110 = 2;
}
/* merge_units: end func_00108AB0 */

/* merge_units: begin func_00108B40 */
typedef struct {
    char pad0[0x18];
    long x18;
    long x20;
    int x28;
    int x2C;
    int x30;
    int x34;
    int x38;
    int x3C;
    int x40;
    int x44;
    int x48;
    int x4C;
    int x50;
    int x54;
    int x58;
    int x5C;
    int x60;
} MpegPic;

typedef struct {
    char pad0[0xB8];
    int xB8;
    int xBC;
    char pad1[0x100 - 0xC0];
    int x100;
    char pad2[0x154 - 0x104];
    int x154;
    char pad3[0x160 - 0x158];
    int x160;
    int x164;
    int x168;
    char pad4[0x18C - 0x16C];
    int x18C;
    int x190;
    char pad5[0x19C - 0x194];
    int x19C;
    int x1A0;
    int x1A4;
    int x1A8;
    int x1AC;
    int x1B0;
    int x1B4;
    int x1B8;
    int x1BC;
    int x1C0;
    char pad6[0x1D0 - 0x1C4];
    MpegPic *x1D0;
    MpegPic *x1D4;
    MpegPic *x1D8;
    MpegPic *x1DC;
    MpegPic *x1E0;
    MpegPic *x1E4;
    MpegPic *x1E8;
    MpegPic *x1EC;
    MpegPic *x1F0;
    MpegPic *x1F4;
    MpegPic *x1F8;
    MpegPic *x1FC;
    char pad7[0x840 - 0x200];
    long x840;
    long x848;
} MpegCtx;

int _updateRefImage(MpegCtx *m, int second)
{
    MpegPic *tmp;
    register MpegPic *pic asm("$8");
    int n;
    int ret;

    pic = 0;
    ret = 0;
    n = m->x18C == 3 ? 2 : 4;
    if (m->x168 == 3) {
        m->x1D8 = m->x1DC;
        m->x1E8 = m->x1EC;
        m->x1F8 = m->x1FC;
        if (m->xB8 + m->xBC >= n) {
            m->x100 = 0;
            m->x1C0 = 0;
            m->x1BC = 0;
        }
        if ((m->x100 || m->x1C0) && !m->x1BC) {
            m->x1D0->x28 = 0;
            m->x1E0->x28 = 0;
            m->x1F0->x28 = 0;
        }
        m->x100 = 0;
        m->x1C0 = 0;
        if (m->x18C == 3) {
            if ((m->x1D0->x28 == 1 || m->x1BC) && m->x1D4->x28 == 1)
                ret = 1;
        } else {
            if ((m->x1E0->x28 == 1 && m->x1F0->x28 == 1) || m->x1BC) {
                if (m->x1E4->x28 == 1 && m->x1F4->x28 == 1)
                    ret = 1;
            }
        }
    } else {
        if (!second) {
            tmp = m->x1D0; m->x1D0 = m->x1D4; m->x1D4 = tmp;
            tmp = m->x1E0; m->x1E0 = m->x1E4; m->x1E4 = tmp;
            tmp = m->x1F0; m->x1F0 = m->x1F4; m->x1F4 = tmp;
        }
        m->x1D8 = m->x1D4;
        m->x1E8 = m->x1E4;
        m->x1F8 = m->x1F4;
        if (m->x18C == 3) {
            if (m->x168 != 2 || m->x1D0->x28 == 1)
                ret = 1;
        } else {
            MpegPic *o = m->x18C == 1 ? m->x1F4 : m->x1E4;
            if (m->x168 != 2 || (second && o->x28 == 1)
                || (m->x1E0->x28 == 1 && m->x1F0->x28 == 1))
                ret = 1;
        }
    }
    switch (m->x18C) {
    case 1:
        pic = m->x1E8;
        break;
    case 2:
        pic = m->x1F8;
        break;
    case 3:
        pic = m->x1D8;
        break;
    }
    pic->x28 = 0;
    pic->x18 = m->x840;
    pic->x20 = m->x848;
    pic->x2C = m->x168;
    pic->x30 = m->x18C;
    pic->x34 = m->x154;
    pic->x38 = m->x1A0;
    pic->x3C = m->x190;
    pic->x40 = m->x19C;
    pic->x44 = m->x1A4;
    pic->x48 = m->x1A8;
    pic->x4C = m->x1AC;
    pic->x50 = m->x1B0;
    pic->x54 = m->x1B4;
    pic->x58 = m->x1B8;
    pic->x5C = m->x160;
    pic->x60 = m->x164;
    return ret;
}
/* merge_units: end func_00108B40 */
