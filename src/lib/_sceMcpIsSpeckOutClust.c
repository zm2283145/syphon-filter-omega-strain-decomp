/* Scale x by the num/den ratio of record i, then forward to _sceMcpIsSpeckOutBlock. */
typedef struct Rec2BB358 {
    int pad[10];
    unsigned short pad2;
    unsigned short num;
    unsigned short den;
    unsigned short pad3;
    int rest[(0x184 - 0x30) / 4];
} Rec2BB358;

extern Rec2BB358 D_0048BD90[];
extern int _sceMcpIsSpeckOutBlock(int, int);

int _sceMcpIsSpeckOutClust(int i, int x)
{
    Rec2BB358* r = &D_0048BD90[i];
    return _sceMcpIsSpeckOutBlock(i, x * r->num / r->den);
}
