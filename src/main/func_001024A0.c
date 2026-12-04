#pragma cplusplus on
extern "C" unsigned char* __DecodeUnsignedNumber(unsigned char* p, unsigned int* out);
extern "C" void __SkipUnwindInfo(signed char* p)
{
    unsigned int v;
    int f = p[0] & 0x40;
    unsigned char* q = __DecodeUnsignedNumber((unsigned char*)p + 1, &v);
    q = __DecodeUnsignedNumber(q, &v);
    if (f) __DecodeUnsignedNumber(q, &v);
}