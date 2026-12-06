#ifndef REGION_H
#define REGION_H

/*
 * Region selection (docs/region_pal_matching.md).
 *
 * The default build is the US release (SCUS_972.64). Compiling with -DSFO_PAL
 * selects the PAL release (SCES_520.33); tools/region_match.py does that per unit
 * and compares the functions with the PAL executable.
 *
 * Only macros live here, so including this header never changes US code.
 *
 *   REGION_SEL(us, pal)  the US or the PAL value of an expression (offset, line, size, ...)
 *   REGION_PAL           1 in the PAL build, 0 otherwise (for #if blocks)
 *   REGION_PAL_ARG(x)    ", x" in the PAL build, nothing otherwise: a PAL-only trailing
 *                        argument or parameter, e.g. f(a, b REGION_PAL_ARG(0))
 */

#define REGION_US_ID  0
#define REGION_PAL_ID 1

#ifdef SFO_PAL
#define REGION REGION_PAL_ID
#define REGION_PAL 1
#define REGION_SEL(us, pal) (pal)
#define REGION_PAL_ARG(x) , x
#else
#define REGION REGION_US_ID
#define REGION_PAL 0
#define REGION_SEL(us, pal) (us)
#define REGION_PAL_ARG(x)
#endif

/*
 * Korean/Asian release (SCKA_200.32, docs/region_kor_matching.md): -DSFO_KOR.
 * SFO_PAL is not defined then, so REGION_SEL gives the US value; a Korean value
 * wraps the expression it replaces, also where PAL differs:
 *
 *   REGION_KSEL(other, kor)  `kor` in the Korean build, `other` otherwise,
 *                            e.g. REGION_KSEL(REGION_SEL(us, pal), kor)
 *   REGION_KOR               1 in the Korean build, 0 otherwise (for #if blocks)
 *   REGION_KARG(x)           `, x` in the Korean build, nothing otherwise: an extra
 *                            trailing parameter or argument, e.g.
 *                            f(a, b REGION_KARG(0))
 */
#define REGION_KOR_ID 2

#ifdef SFO_KOR
#undef REGION
#define REGION REGION_KOR_ID
#define REGION_KOR 1
#define REGION_KSEL(other, kor) (kor)
#define REGION_KARG(x) , x
#include "region_kor_names.h" /* Korean names of PAL-addressed symbols */
#else
#define REGION_KOR 0
#define REGION_KSEL(other, kor) (other)
#define REGION_KARG(x)
#endif

#endif /* REGION_H */
