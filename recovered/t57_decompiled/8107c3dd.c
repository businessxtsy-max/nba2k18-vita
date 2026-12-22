
unsigned int * sub_8107c3dd(unsigned int a0, unsigned int a1)
{
    unsigned int v1;  // r3
    unsigned int v2;  // r0
    unsigned int v3;  // r3
    unsigned int v4;  // r0
    unsigned int *v5;  // r0
    unsigned int v0;  // [bp-0xc]

    if (0x3ffffffc < a0)
        sub_81000563("basic_string::_S_create"); /* do not return */
    v1 = a0;
    if (a0 > a1)
    {
        v2 = a1 * 2;
        v1 = (v1 < v2 ? v2 : v1);
        if (v1 > a1)
        {
            v3 = v1 + 0x1000 - (v1 + 29 & 0xfff);
            v1 = (0x3ffffffc <= v3 ? 0x3ffffffc : v3);
        }
    }
    v4 = v1 + 13;
    v0 = v1;
    v5 = sub_81017e91(v4);
    *(unsigned int *)(v5 + sub_4) = v0;
    v5[2] = CallReturn;
    return v5;
}
