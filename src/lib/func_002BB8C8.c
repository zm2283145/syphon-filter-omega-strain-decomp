typedef struct Sock { int used; int sock; int pad[5]; } Sock;
extern Sock D_00518A08[];
extern int _sceMcCoreCheckSocket(int);
extern int sceDbcDeleteSocket(int);
int _sceMcCoreDeleteSocket(int i)
{
    if (_sceMcCoreCheckSocket(i) == 0) return 0;
    sceDbcDeleteSocket(D_00518A08[i].sock);
    D_00518A08[i].used = 0;
    return 1;
}
