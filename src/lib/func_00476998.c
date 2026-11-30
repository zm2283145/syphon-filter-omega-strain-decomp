/* The v0 allocation profile shares the address high part with the return GPR. */
extern int D_00497E50[2];

int KM_GetSoftwareID(void)
{
    return D_00497E50[0];
}
