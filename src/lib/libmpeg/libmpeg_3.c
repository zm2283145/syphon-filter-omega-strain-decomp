/*
 * lib/libmpeg: 4 files, 001086F0-00108950
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_001086F0 */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#define VC_(p) ((int (*)())(p))
#pragma mpwc_relax on
int _nextBit();                       
int _extensionAndUserData(char * );                            

void _groupOfPicturesHeader(char * arg0) {
    F_(arg0, 0x100, int) = 0;
    F_(arg0, 0x86C, int) = 1;
    F_(arg0, 0x864, int) = (int) (F_(arg0, 0x868, int) + 1);
    _nextBit(arg0, 1);
    _nextBit(arg0, 5);
    _nextBit(arg0, 6);
    _nextBit(arg0, 1);
    _nextBit(arg0, 6);
    _nextBit(arg0, 6);
    F_(arg0, 0x1BC, int) = _nextBit(arg0, 1);
    F_(arg0, 0x1C0, int) = _nextBit(arg0, 1);
    _extensionAndUserData(arg0);
}
/* merge_units: end func_001086F0 */

/* merge_units: begin func_00108790 */
#pragma mpwc_relax on
int _sendIpuCommand(char * , int);                         
int _waitIpuIdle(char * );                       
int func_0010BD90(char * , char *);                       

void _quantMatrixExtension(char * arg0) {
    int temp_v0;
    int temp_v0_2;

    temp_v0 = _nextBit(arg0, 1);
    F_(arg0, 0x858, int) = temp_v0;
    if (temp_v0 != 0) {
        _waitIpuIdle(arg0);
        _sendIpuCommand(arg0, 0x50000000);
        _waitIpuIdle(arg0);
    }
    temp_v0_2 = _nextBit(arg0, 1);
    F_(arg0, 0x85C, int) = temp_v0_2;
    if (temp_v0_2 != 0) {
        _waitIpuIdle(arg0);
        _sendIpuCommand(arg0, 0x58000000);
        _waitIpuIdle(arg0);
    }
    if (_nextBit(arg0, 1) != 0) {
        func_0010BD90(arg0, "load_chroma_intra_quantizer_matrix == 1");
    }
    if (_nextBit(arg0, 1) != 0) {
        func_0010BD90(arg0, "load_chroma_non_intra_quantizer_matrix == 1");
    }
}
/* merge_units: end func_00108790 */

/* merge_units: begin func_00108858 */
typedef struct { char pad[0x154]; int x154; char pad2[0x34]; int x18C; int x190; int x194; int x198; int x19C; int x1A0; int a[3]; int b[3]; } Mpeg8858;
extern int _nextBit(Mpeg8858 *, int);

void _pictureDisplayExtension(Mpeg8858 *m)
{
    int n, i;
    if (m->x154) {
        if (m->x19C) n = m->x190 ? 3 : 2;
        else n = 1;
    } else {
        if (m->x18C != 3) n = 1;
        else n = m->x19C ? 3 : 2;
    }
    for (i = 0; i < n; i++) {
        m->a[i] = _nextBit(m, 16);
        _nextBit(m, 1);
        m->b[i] = _nextBit(m, 16);
        _nextBit(m, 1);
    }
}
/* merge_units: end func_00108858 */

/* merge_units: begin func_00108950 */
#pragma mpwc_relax on
                            

void _copyrightExtension(int arg0) {
    _nextBit(arg0, 1);
    _nextBit(arg0, 8);
    _nextBit(arg0, 1);
    _nextBit(arg0, 7);
    _nextBit(arg0, 1);
    _nextBit(arg0, 0x14);
    _nextBit(arg0, 1);
    _nextBit(arg0, 0x16);
    _nextBit(arg0, 1);
    _nextBit(arg0, 0x16);
}
/* merge_units: end func_00108950 */
