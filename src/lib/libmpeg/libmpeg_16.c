/*
 * lib/libmpeg: 2 files, 0010B9B0-0010BB28
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0010B9B0 */
#define F_(b, o, T) (*(T *)((char *)(b) + (o)))

extern int _decPicture(void *);
extern void _outputFrame(void *, int, int);
extern int _updateRefImage(void *, int);
extern int _nextHeader(void *);
extern int _dispatchMpegCbNodata(void *);
#if 0 /* merge_units */
extern int _sceMpegFlush(void *);
#endif /* merge_units */
int _sceMpegFlush(); /* merge_units */


int _decodeOrSkipField(char *mp, int a, int b)
{
    char *p;
    int ret;
    int more;
    int ok;
    int x;

    more = 0;
    p = F_(mp, 0x40, char *);
    F_(p, 0x138, int) = 0;
    if (b == -1 || a < b)
        more = 1;
    if (F_(p, 0x8, int) == 0) {
        F_(mp, 0x8, int) = 0;
        F_(p, 0x8, int) = 1;
    }
    if (_updateRefImage(p, 0) && more)
        _decPicture(p);
    if (F_(p, 0x10A0, int))
        return 0;
    F_(p, 0x138, int) = 1;
    if (_nextHeader(p) == 0) {
        _sceMpegFlush(mp);
        F_(p, 0x0, int) = 1;
        return 0;
    }
    x = 2;
    if (F_(p, 0xEC, int) != 1)
        x = 1;
    if (F_(p, 0x18C, int) != x)
        return -1;
    ok = 0;
    if (_updateRefImage(p, 1))
        ok = 1;
    ret = 0;
    if (ok && more)
        {
        if (_decPicture(p))
            ret = 1;
    }
    if (F_(p, 0x10A0, int))
        return 0;
    _outputFrame(p, F_(p, 0x130, int), F_(p, 0x4, int));
    F_(p, 0x138, int) = 0;
    F_(mp, 0x8, int) = F_(p, 0x130, int) - F_(p, 0xC4, int);
    F_(p, 0x130, int)++;
    F_(p, 0x4, int)++;
    if (!more)
        _dispatchMpegCbNodata(mp);
    return ret;
}
/* merge_units: end func_0010B9B0 */

/* merge_units: begin func_0010BB28 */
typedef struct SBB28 { char p0[4]; int x4; int x8; char p1[0xC4 - 0xC]; int xC4; char p2[0x130 - 0xC8]; int x130; } SBB28;
typedef struct ABB28 { char p0[8]; int x8; char p1[0x40 - 0xC]; SBB28 *x40; } ABB28;
extern void _lastFrame(SBB28 *);
int _sceMpegFlush(ABB28 *a)
{
    SBB28 *s = a->x40;
    int r = 0;
    if (s->x4 != 0 && s->x8 != 0) {
        _lastFrame(s);
        r = 1;
        a->x8 = s->x130 - s->xC4;
        s->x4 = 0;
    }
    return r;
}
/* merge_units: end func_0010BB28 */
