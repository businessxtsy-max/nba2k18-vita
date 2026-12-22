
void sub_810dea4d(unsigned int a0, unsigned int a1)
{
    unsigned int idx;  // r1
    unsigned short v1;  // r0

    idx = a1 * 0x1000000;
    v1 = (unsigned short)a1 * CallReturn;
    *(unsigned short *)(idx + 8) = (unsigned short)idx * 0x1000 + v1;
    *(unsigned short *)(idx + 8) = (unsigned short)idx * UnresolvableCallTarget + v1;
}
