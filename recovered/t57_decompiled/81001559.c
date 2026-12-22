extern int g_810f0024;
extern unsigned int g_810f29e4;
extern unsigned int g_810f29ec;
extern unsigned int g_810f29f0;

int sub_81001559(int a0, unsigned int a1, unsigned int a2, unsigned int a3)
{
    int v6;  // r3
    int v7;  // r5
    int v8;  // r0
    int v9;  // r0
    char *v10;  // r0
    int i;  // r1
    char *v12;  // r0
    int v13;  // r1
    int v0;  // [bp-0x42c]
    char *v1;  // [bp-0x424]
    char v2;  // [bp-0x420]
    unsigned int v3;  // [bp-0xc]
    unsigned int v4;  // [bp-0x8]
    unsigned int v5;  // [bp-0x4]

    v3 = a1;
    v4 = a2;
    v5 = a3;
    v1 = &v3;
    v6 = sub_810a310d(&v2, 0x400, a0, &v3);
    if (v6 < CallReturn)
        return v6;
    v7 = (v6 <= 0x3ff ? v6 : 0x3ff);
    g_810f29f0 = g_810f29f0 + 1;
    if (!*(int *)0x810f29e0)
    {
        if (g_810f0024 >= CallReturn)
            sub_810af270();
        v8 = sub_810af140("ux0:data/nba2k18/log.txt", 770, 0x1ff);
        if (v8 >= CallReturn)
        {
            sub_810aedb0();
            sub_810aed60(v8);
        }
        v9 = g_810f0024;
        if (CallReturn > g_810f0024)
            return v7;
    }
    else
    {
        v0 = v6;
        sub_810af270(g_810f0024, 1, CallReturn);
        if (g_810f29e4 - *(int *)0x810f29e8 + v7 > 0x40000)
        {
            g_810f29ec = g_810f29ec + 1;
        }
        else
        {
            v10 = &v2;
            i = CallReturn;
            if (v0)
            {
                do
                {
                    v12 = v10 + 1;
                    v13 = i + 1;
                    *(char *)((g_810f29e4 + i & 0x3ffff) + 2165353160) = *v10;
                    v10 = v12;
                    i = v13;
                } while (i < v7);
            }
            g_810f29e4 = g_810f29e4 + v7;
        }
        v9 = g_810f0024;
    }
    sub_810aef70(v9, 1);
    return v7;
}
