/*
 * lib/libmpeg: 2 files, 0010B690-0010B848
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0010B690 */
#define F_(b, o, T) (*(T *)((char *)(b) + (o)))

extern void func_0010BD58(void *, const char *, ...);
extern void scePrintf(const char *);
extern int _nextHeader(void *);
extern int _sceMpegFlush(void *);
extern int _decodeOrSkip(void *, int, int);
extern char D_004986E8[];
extern char D_00498728[];
extern char D_00498768[];

int _getpic(char *mp)
{
    char *p;
    int ret;
    int code;

    ret = 0;
    code = 1;
    p = F_(mp, 0x40, char *);
    F_(p, 0x0, int) = 0;
    if (F_(p, 0xF0, int) & 0x3F) {
        func_0010BD58(p, D_004986E8, F_(p, 0xF0, int));
        return -1;
    }
    if (F_(p, 0x10A0, int)) {
        scePrintf(D_00498728);
        return -1;
    }
    F_(p, 0x838, int) = 0;
    do {
        if (ret != -1) {
            do {
                code = _nextHeader(p);
                if (code < 0)
                    return -1;
                if (code == 0)
                    break;
                if (F_(p, 0x18C, int) == F_(p, 0xEC, int))
                    break;
            } while (F_(p, 0x860, int) != 0);
        }
        switch (code) {
        case 0:
            _sceMpegFlush(mp);
            F_(p, 0x0, int) = 1;
            break;
        case 1:
            F_(p, 0xC0, int) = 0;
            F_(p, 0xBC, int) = 0;
            F_(p, 0xB8, int) = 0;
            ret = _decodeOrSkip(mp, 0, F_(p, 0xAC, int));
            F_(p, 0xB8, int)++;
            break;
        case 2:
            ret = _decodeOrSkip(mp, F_(p, 0xBC, int), F_(p, 0xB0, int));
            F_(p, 0xBC, int)++;
            break;
        case 3:
        case 4:
            ret = _decodeOrSkip(mp, F_(p, 0xC0, int), F_(p, 0xB4, int));
            F_(p, 0xC0, int)++;
            break;
        }
        if (F_(p, 0x10A0, int)) {
            scePrintf(D_00498768);
            return -1;
        }
        if (F_(p, 0x838, int))
            return 1;
    } while (F_(p, 0x0, int) == 0);
    return 1;
}
/* merge_units: end func_0010B690 */

/* merge_units: begin func_0010B848 */
extern int _decPicture(void *);
extern void _outputFrame(void *, int, int);
extern int _updateRefImage(void *, int);
extern int _dispatchMpegCbNodata(void *);

static inline int dec(char *p)
{
    int t = _updateRefImage(p, 0);
    int r = 0;
    if (t)
        r = _decPicture(p) != 0;
    return r;
}

int _decodeOrSkipFrame(char *mp, int a, int b)
{
    char *p;
    int ret;
    int last;

    last = 0;
    p = F_(mp, 0x40, char *);
    if (b == -1 || a < b) {
        if (F_(p, 0x8, int) == 0) {
            F_(mp, 0x8, int) = 0;
            F_(p, 0x8, int) = 1;
        }
        ret = dec(p);
    } else {
        last = 1;
        ret = _updateRefImage(p, 0);
        _dispatchMpegCbNodata(mp);
    }
    if (F_(p, 0x10A0, int))
        return 0;
    _outputFrame(p, F_(p, 0x130, int), F_(p, 0x4, int));
    if (F_(p, 0x18C, int) != 3 && last == 0)
        F_(p, 0x138, int) = F_(p, 0x138, int) == 0;
    F_(mp, 0x8, int) = F_(p, 0x130, int) - F_(p, 0xC4, int);
    if (F_(p, 0x138, int) == 0) {
        F_(p, 0x130, int)++;
        F_(p, 0x4, int)++;
    }
    return ret;
}
/* merge_units: end func_0010B848 */
