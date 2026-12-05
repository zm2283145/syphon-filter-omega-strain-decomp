typedef struct P310988 { char *ctx; int type; char pad8[0x208]; void *data; char pad214[0]; } P310988;
extern int rt_memory_allocate_init_zero(void **pp, unsigned long size);
extern int RtXml_CreateParser(char **out, int flags, unsigned int size);
extern int RtXml_SetUserData(char *ctx, int v);
extern int RtXml_SetStartElementHandler(char *ctx, int v);
extern int RtXml_SetEndElementHandler(char *ctx, int v);
extern int RtXml_SetCharacterDataHandler(char *ctx, unsigned char flag, int value);
extern int UPnP_DestroyXmlParser(P310988 *p);
extern void UPnP_DescStartElement(void);
extern void UPnP_DescEndElement(void);
extern void UPnP_DescCharacterData(void);
extern void UPnP_ScpdStartElement(void);
extern void UPnP_ScpdEndElement(void);
extern void UPnP_ScpdCharacterData(void);
extern void UPnP_QueryStartElement(void);
extern void UPnP_QueryEndElement(void);
extern void UPnP_QueryCharacterData(void);
extern void UPnP_SoapStartElement(void);
extern void UPnP_SoapEndElement(void);
extern void UPnP_SoapCharacterData(void);
int UPnP_CreateXmlParser(P310988 **out, int type, unsigned int size)
{
    P310988 *p = 0;
    int r = 0;
    int e;
    if (out)
        goto init;
    return 5;
body:
    p->type = type;
    RtXml_SetUserData(p->ctx, (int)p);
    switch (type) {
    case 0:
        if (rt_memory_allocate_init_zero(&p->data, 4868)) {
            r = 3;
            break;
        }
        RtXml_SetStartElementHandler(p->ctx, (int)UPnP_DescStartElement);
        RtXml_SetEndElementHandler(p->ctx, (int)UPnP_DescEndElement);
        RtXml_SetCharacterDataHandler(p->ctx, 0, (int)UPnP_DescCharacterData);
        break;
    case 8:
        if (rt_memory_allocate_init_zero(&p->data, 4)) {
            r = 3;
            break;
        }
        RtXml_SetStartElementHandler(p->ctx, (int)UPnP_ScpdStartElement);
        RtXml_SetEndElementHandler(p->ctx, (int)UPnP_ScpdEndElement);
        RtXml_SetCharacterDataHandler(p->ctx, 0, (int)UPnP_ScpdCharacterData);
        break;
    case 7:
        if (rt_memory_allocate_init_zero(&p->data, 4)) {
            r = 3;
            break;
        }
        RtXml_SetStartElementHandler(p->ctx, (int)UPnP_ScpdStartElement);
        RtXml_SetEndElementHandler(p->ctx, (int)UPnP_ScpdEndElement);
        RtXml_SetCharacterDataHandler(p->ctx, 0, (int)UPnP_ScpdCharacterData);
        break;
    case 10:
        if (rt_memory_allocate_init_zero(&p->data, 256)) {
            r = 3;
            break;
        }
        RtXml_SetStartElementHandler(p->ctx, (int)UPnP_QueryStartElement);
        RtXml_SetEndElementHandler(p->ctx, (int)UPnP_QueryEndElement);
        RtXml_SetCharacterDataHandler(p->ctx, 0, (int)UPnP_QueryCharacterData);
        break;
    case 11:
        if (rt_memory_allocate_init_zero(&p->data, 6148)) {
            r = 3;
            break;
        }
        RtXml_SetStartElementHandler(p->ctx, (int)UPnP_SoapStartElement);
        RtXml_SetEndElementHandler(p->ctx, (int)UPnP_SoapEndElement);
        RtXml_SetCharacterDataHandler(p->ctx, 0, (int)UPnP_SoapCharacterData);
        break;
    default:
        r = 6;
        break;
    }
    if (r)
        goto fail;
    *out = p;
    return 0;
init:
    if (!rt_memory_allocate_init_zero((void **)&p, 532)) {
        e = RtXml_CreateParser(&p->ctx, 0, size);
        if (!p->ctx) {
            r = 3;
            goto fail;
        }
        if (!e)
            goto body;
        r = 3;
        goto fail;
    }
    r = 3;
fail:
    UPnP_DestroyXmlParser(p);
    return r;
}
