extern int g_810afb60;

int sub_81002b29(unsigned int *a0)
{
    unsigned int v1;  // r3
    unsigned int v2;  // r4
    unsigned int v3;  // r3
    unsigned int index;  // r3
    unsigned int v6;  // r4
    unsigned int idx;  // r5
    int v0;  // [bp-0x14]

    v1 = CallReturn;
    v2 = CallReturn;
    while (1)
    {
        v3 = v1 + 1029;
        if (!*(int *)(4 * v1 + 2165618896))
        {
            index = v2 * 4116;
            v0 = CallReturn;
            v6 = (v2 + 0x20000000) * 2;
            *(unsigned int *)(2165618896 + index) = 1;
            idx = 2165618896 + index;
            *(double *)(2165622996 + index) = 0.0;
            *(unsigned int *)(idx + 4108) = sub_810af1b0(&g_810afb60, CallReturn);
            *(unsigned int *)(idx + 0x1010) = sub_810af1c0(&g_810afb60, v0, v0, 0x1000, v0);
            *a0 = v6;
            *(unsigned int *)(a0 + sub_4) = v6 + 1;
            return v0;
        }
        v2 += 1;
        v1 = v3;
        if (v2 == UnresolvableCallTarget)
        {
            *(void* *)sub_810906ed() = UnresolvableCallTarget;
            return -0x1;
        }
    }
}
