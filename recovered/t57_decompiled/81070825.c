
unsigned int sub_81070825(unsigned int a0, unsigned int *a1, unsigned int a2, unsigned int a3)
{
    unsigned int v1;  // r3
    unsigned int v2;  // r2
    unsigned int v3;  // cc_dep1
    unsigned int v4;  // r3
    unsigned int v5;  // 4175
    unsigned int v6;  // 4225
    unsigned int v0;  // [bp-0x8]

    v0 = a3;
    v1 = *a1;
    if (0x7fffffff <= v1)
        sub_81000563("basic_string::_M_create"); /* do not return */
    if (v1 <= a2)
        return sub_81017e91(v1 + 1);
    v2 = a2 * 2;
    if (v1 < v2)
    {
        v3 = v2;
        v4 = (0x7fffffff <= v2 ? (v3 < 0x7fffffff ? 0xfffe : v1) : 0xfffe);
        v5 = _ccall((CallReturn & v3 >= 0x7fffffff ? 1 : 2) | 48, (CallReturn & v3 >= 0x7fffffff ? v2 : v3), (CallReturn & v3 >= 0x7fffffff ? 1 : 0x7fffffff), CallReturn);
        *a1 = v2;
        v6 = _ccall((CallReturn & v3 >= 0x7fffffff ? 1 : 2) | 32, (CallReturn & v3 >= 0x7fffffff ? v2 : v3), (CallReturn & v3 >= 0x7fffffff ? 1 : 0x7fffffff), CallReturn);
        *a1 = (v5 ? v4 & 0xffff | 0x7fff0000 : v4);
        return sub_81017e91((v3 >= 0x7fffffff ? v2 + 1 : 0x7fffffff));
    }
    return sub_81017e91(v1 + 1);
}
