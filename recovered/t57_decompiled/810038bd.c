extern unsigned int g_8114b298;
extern int g_8114b2a0;
extern int g_8114b2a4;
extern int g_8114b2a8;
extern int g_8114b2ac;
extern unsigned int g_8114b2b0;
extern unsigned int g_8114b2b4;

int sub_810038bd(int *a0, int a1)
{
    int v1;  // r5
    int v2;  // r5
    int v11;  // r3
    int v12;  // r6
    unsigned int v13;  // r1
    int v14;  // r7
    unsigned int v15;  // 4190
    unsigned int v16;  // r0
    unsigned int v17;  // r0
    unsigned int i;  // r0
    unsigned int *v19;  // r2
    unsigned int v20;  // r3
    int v3;  // r9
    unsigned int v23;  // r2
    int v4;  // r2
    int v5;  // r3
    unsigned int v7;  // r6
    int v8;  // r11
    unsigned int v9;  // r0
    int v10;  // r2
    int v0;  // [bp-0x2c]

    g_8114b298 = g_8114b298 + 1;
    if (a0)
    {
        v1 = *(int *)(a0 + sub_4) / 1000;
        v2 = v1 + (unsigned int)(1000000 * *a0);
        v3 = (unsigned long long)(v1 + 1000000 * *a0) >> 32;
    }
    else
    {
        v2 = CallReturn;
        v3 = CallReturn;
    }
    v4 = g_8114b2a0;
    v5 = g_8114b2a4;
    g_8114b2a0 = v4 + v2;
    g_8114b2a4 = v3 + v5 + ((unsigned int)(v4 + v2) < (unsigned int)v4);
    v7 = sub_810af210(g_8114b2a0, g_8114b2a4, v4, v5);
    v8 = sub_81090675(a0, a1);
    v9 = sub_810af210(v8);
    v10 = g_8114b2a8;
    v11 = g_8114b2ac;
    v12 = v9 - v7;
    v14 = v13 - v13 - (v7 > v9);
    g_8114b2a8 = v10 + v12;
    g_8114b2ac = v14 + v11 + ((unsigned int)(v10 + v12) < (unsigned int)v10);
    if (sub_81002351(g_8114b2a8, g_8114b2ac, v10, v11) == 1)
        sub_810022c9(v0);
    v15 = _ccall(52, CallReturn, v14, (unsigned int)v12 <= 99999);
    if (v15 & 1)
    {
        v16 = sub_810ace95(v2, v3, 1000, CallReturn);
        v17 = sub_810ace95(v12, v14, 1000, CallReturn);
        sub_81001559("[sleep] nanosleep %u ms (asked %u) from game+0x%x\n", v17, v16, v0 - *(int *)0x810f2a00);
    }
    i = sub_810af230();
    if (*0x8114ac50 <= CallReturn)
        return v8;
    v19 = 0x8114ac58;
    v20 = CallReturn;
    while (*v19 != i)
    {
        v20 += 1;
        v19 += sub_4;
        if ((int)(v20 != 64 ? v20 : 64) >= (v20 != 64 ? *(int *)0x8114ac50 : v20))
            return v8;
    }
    switch (v23)
    {
    case 82:
        g_8114b2b0 = g_8114b2b0 + 1;
        return v8;
    case 86:
        if (*(char *)(2165615312 + v20 * UnresolvableCallTarget + 650) != 77)
            return v8;
        g_8114b2b4 = g_8114b2b4 + 1;
        return v8;
    default:
        return v8;
    }
}
