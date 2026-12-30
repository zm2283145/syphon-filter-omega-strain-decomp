typedef struct ScfBytes8 { unsigned char b[8]; } ScfBytes8;
extern ScfBytes8 gConfig;
void sceScfSetT10kConfig(ScfBytes8 *p)
{
    gConfig = *p;
}