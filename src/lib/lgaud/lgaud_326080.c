/*
 * lib/lgaud: 3 files, 00326080-00326130
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00326080 */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
int sceOpen(int *, int);                          
int sceClose(int);                               
int sceRead(int, signed char *, int);                      
extern signed char gRomName;

signed char *GetRomName(void) {
    int temp_v0;

    if (gRomName == 0) {
        temp_v0 = sceOpen(((int*)"rom0:ROMVER"), 1);
        if (temp_v0 >= 0) {
            sceRead(temp_v0, &gRomName, 0xE);
            sceClose(temp_v0);
        }
    }
    return &gRomName;
}
/* merge_units: end func_00326080 */

/* merge_units: begin func_003260F0 */
#define NULL 0
#pragma mpwc_relax on
#if 0 /* merge_units */
int GetRomName();
#endif /* merge_units */
#define GetRomName() ((int)GetRomName()) /* merge_units */


int IsT10K(void) {
    if (F_(&gRomName, 0x0, signed char) == 0) {
        GetRomName();
    }
    return F_(&gRomName, 0x4, signed char) == 0x54;
}
#undef GetRomName /* merge_units */
/* merge_units: end func_003260F0 */

/* merge_units: begin func_00326130 */
extern void GetOsdConfigParam(void *);
extern int IsT10K(void);
extern unsigned char D_004914A4;
int sceScfGetLanguage(void)
{
    unsigned int c;
    int r;
    GetOsdConfigParam(&c);
    if (IsT10K()) {
        r = D_004914A4;
    } else {
        GetOsdConfigParam(&c);
        if (((c >> 13) & 7) == 0) r = (c >> 4) & 1;
        else r = (c >> 16) & 0x1F;
    }
    return r;
}
/* merge_units: end func_00326130 */
