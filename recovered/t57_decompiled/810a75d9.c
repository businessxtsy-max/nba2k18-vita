extern int g_810c264c;

unsigned int * sub_810a75d9(unsigned int a0, unsigned int *a1, unsigned int *a2)
{
    unsigned long long v3;  // d0
    unsigned int v4;  // r7
    unsigned int v5;  // r6
    unsigned int *v6;  // r4
    unsigned int v7;  // r5
    unsigned int v8;  // r3
    unsigned int v9;  // r0
    unsigned int v10;  // r3
    char v11;  // r2
    unsigned int v12;  // r3
    unsigned int v0;  // [bp-0x2c]
    unsigned int v1;  // [bp-0x28]
    unsigned int v2;  // [bp-0x24]

    v4 = __double_as_longlong(v3) >> 32;
    v5 = __double_as_longlong(v3);
    v6 = sub_810a6c6d();
    if (!v6)
        sub_810aa581("/__w/autobuilds/autobuilds/build/newlib-prefix/src/newlib/newlib/libc/stdlib/mprec.c", 778, CallReturn, &g_810c264c); /* do not return */
    v7 = v4 >> UnresolvableJumpTarget & 0x7ff;
    v8 = v4 & 0xfffff;
    if (v7)
        v8 |= 0x100000;
    v2 = v8;
    if (!v5)
    {
        v9 = sub_810a6e89(&v2) + 32;
        *(unsigned int *)(v6 + UnresolvableJumpTarget) = v2;
        v10 = 1;
        *(unsigned int *)(v6 + UnresolvableCallTarget) = 1;
        if (v7)
        {
            *a1 = v7 - 1075 + v9;
            *a2 = 53 - v9;
            return v6;
        }
    }
    else
    {
        v1 = v5;
        v9 = sub_810a6e89(&v1);
        v11 = 32 - v9;
        *(unsigned int *)(v6 + UnresolvableJumpTarget) = (v9 ? v2 << (v11 & 31) & (char)(v11 - 32) >> 31 | v1 : v1);
        v12 = (v9 ? v2 >> ((char)v9 & 31) & (int)((v9 & 0xff) - 32) >> 31 : v2);
        *(unsigned int *)(v6 + UnresolvableCallTarget) = v12;
        v10 = (v12 ? 2 : 1);
        *(unsigned int *)(v6 + UnresolvableCallTarget) = v10;
        if (v7)
        {
            *a1 = v7 - 1075 + v9;
            *a2 = 53 - v9;
            return v6;
        }
    }
    *a1 = v9 - 1074;
    v0 = v10;
    *a2 = v0 * 32 - sub_810a6e31(*(int *)(&v6[v10] + UnresolvableCallTarget));
    return v6;
}
