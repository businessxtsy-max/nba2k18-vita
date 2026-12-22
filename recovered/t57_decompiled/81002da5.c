extern int g_810afb18;
extern unsigned int g_8114b258;
extern unsigned int g_8114b25c;
extern unsigned int g_8114b264;

unsigned int sub_81002da5(int a0, char *a1, unsigned int a2, unsigned int a3)
{
    unsigned int v1;  // r5
    unsigned int idx;  // r4
    unsigned int v11;  // r0
    unsigned int v12;  // r8
    unsigned int v13;  // r0
    unsigned int v14;  // r1
    char *v3;  // r2
    unsigned int v4;  // r3
    unsigned int v5;  // r3
    char *v6;  // r2
    unsigned int v7;  // r4
    unsigned int v9;  // r4
    unsigned int v10;  // r6
    unsigned int v0;  // [bp-0x20]

    v0 = a3;
    if (31 >= (unsigned int)(a0 - 0x40000000))
    {
        v1 = (a0 >> 1) - 0x20000000;
        idx = 2165618896 + 4116 * v1;
        sub_810af270(*(int *)(idx + 4108), 1, CallReturn);
        if (a2)
        {
            v3 = a1 - 1;
            v4 = *(int *)(idx + 4100);
            do
            {
                v5 = v4;
                v6 = v3 + 1;
                v4 = -(-(v5 + 1) & 0xfff);
                *(char *)(idx + v5 + 4) = v3[1];
                *(unsigned int *)(4100 + idx) = v4;
                v3 = v6;
            } while (&a1[a2] - 1 != v3);
        }
        v7 = 2165618896 + 4116 * v1;
        sub_810aef70(*(int *)(v7 + 4108), 1);
        sub_810aef60(*(int *)(v7 + 0x1010), a2);
        if (CallReturn > *0x810f0034)
            return a2;
        sub_810aef60(*0x810f0034, 1);
        return a2;
    }
    else if ((unsigned int)(a0 - 1) > 1)
    {
        v9 = sub_810af210();
        v10 = sub_8109f5f1(a0, a1, a2);
        v11 = sub_810af210(v10);
        v12 = g_8114b258;
        v13 = v11 + v12;
        g_8114b258 = v13 - v9;
        g_8114b25c = v14 + g_8114b25c + (v11 + v12 < v11) - v14 - (v9 > v13);
        if ((int)v10 > CallReturn)
        {
            g_8114b264 = g_8114b264 + ((int)(v10) >> 10);
            return v10;
        }
        return v10;
    }
    else
    {
        sub_81001559(&g_810afb18, a2, a1, a3);
        return a2;
    }
}
