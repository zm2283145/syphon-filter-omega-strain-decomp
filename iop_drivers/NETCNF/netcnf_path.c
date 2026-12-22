/* NETCNF, object file 8 of retail's link (0x8940-0x8ae4, .text gaps at 0x8934 and 0x8ae4): the
 * path of a file named in a configuration file, made from the directory of the file that names
 * it. Hand-written source, being matched against the game's NETCNF.IRX; see
 * iop_drivers/NETWORK_STATUS.md. Toolchain and conventions: netcnf.c. Names are readings.
 * Functions without a NOT MATCHED line are byte-identical to retail in the linked check.
 */
#include "netcnf.h"

/* @0x08940 make_pathname: name itself when it has a device ("mc0:...") or there is no dir; a name
 * starting with '/' or '\' goes under dir's device only, any other under dir's directory part
 * (up to its last ':', '/' or '\'); the result is buf, or NULL for an empty name */
char *make_pathname(char *dir, char *name, char *buf)
{
    char *p, *e, *q;

    if (name == 0 || *name == 0)
        return 0;
    for (p = name; *p != 0; p++)
        if (*p == ':')
            return name;
    e = dir;
    if (e == 0 || *e == 0)
        return name;
    for (; e[1] != 0; e++)
        ;
    if (*name == '/' || *name == '\\') {
        while (dir < e && *e != ':')
            e--;
    } else {
        while (dir < e && *e != ':' && *e != '/' && *e != '\\')
            e--;
    }
    if (*e == ':' || *e == '/' || *e == '\\')
        e++;
    q = buf;
    for (p = dir; p < e;)
        *q++ = *p++;
    for (p = name; *p != 0;)
        *q++ = *p++;
    *q = 0;
    return buf;
}
