typedef struct {
    int first, last;
    char *message;
} NetRange;

extern NetRange D_pal_00499CC0[], D_pal_00499D30[], D_pal_00499DD0[];
extern NetRange *D_pal_00499E30, *D_pal_00499E34, *D_pal_00499E38;

void NetStatus_SetRanges(NetRange *first, NetRange *second, NetRange *third)
{
    D_pal_00499E30 = first ? first : D_pal_00499CC0;
    D_pal_00499E34 = second ? second : D_pal_00499D30;
    D_pal_00499E38 = third ? third : D_pal_00499DD0;
}
