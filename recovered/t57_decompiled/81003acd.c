typedef struct st_81003acd_0 {
    char padding_0[2079];
    char field_81f;
    unsigned int field_820;
} st_81003acd_0;

extern int g_810c13d4;
extern unsigned int g_810f0038;
extern unsigned int g_8114b2dc;

int sub_81003acd(int a0, unsigned int a1)
{
    unsigned int v4;  // r4
    int v5;  // r0
    int v14;  // r5
    unsigned int v15;  // r7
    unsigned int v17;  // r3
    int v7;  // r7
    st_81003acd_0 *v8;  // r3
    unsigned int v9;  // r3
    unsigned int v10;  // r9
    unsigned int v11;  // r1
    unsigned int v12;  // r2
    unsigned int v13;  // r3
    unsigned int v0;  // [bp-0x74]
    char v1;  // [bp-0x6c], Other Possible Types: unsigned int
    char v2;  // [bp-0x68]
    unsigned int v3;  // [bp-0x64]

    v4 = a1;
    v5 = a0;
    if ((int)g_810f0038 < CallReturn)
    {
        g_810f0038 = CallReturn;
        v7 = sub_81090e91("ux0:data/nba2k18/affinity.txt", &g_810c13d4);
        if (v7)
        {
            while (sub_81091dfd(v7, "%63s %x", &v2, &v1) == 2)
            {
                if (v2 == 1634100580 && v3 == 7629941)
                {
                    g_8114b2dc = v1;
                }
                else if (23 >= (int)g_810f0038)
                {
                    v0 = g_810f0038 * UnresolvableJumpTarget;
                    sub_81098c4d(2165617376 + v0, &v2, 15, v0);
                    g_810f0038 = g_810f0038 + 1;
                    v8 = v0 + 2165615312;
                    v8->field_820 = v1;
                    v8->field_81f = (char)CallReturn;
                }
            }
            sub_81090781(v7);
            v5 = sub_81001559("[affinity] loaded %d rules, default %x\n", g_810f0038, g_8114b2dc, v9);
            v10 = g_8114b2dc;
            if (!v4)
            {
LABEL_81003c19:
                if (v10)
                {
                    v17 = sub_810aee80(a0, v10);
                    return sub_81001559("[affinity] %s -> %x (%x)\n", "(unnamed)", v10, v17);
                }
                return v5;
            }
LABEL_81003af7:
            if ((int)g_810f0038 > CallReturn)
            {
                v14 = -2129349920;
                v15 = CallReturn;
                do
                {
                    v5 = sub_81098bc9(v4, v14, sub_81098a41(v14));
                    if (!v5)
                    {
                        if (!*(int *)(2165615312 + v15 * UnresolvableJumpTarget + 2080))
                            return v5;
                        v17 = sub_810aee80(a0, *(int *)(2165615312 + v15 * UnresolvableJumpTarget + 2080));
                        return sub_81001559("[affinity] %s -> %x (%x)\n", v4, *(int *)(2165615312 + v15 * UnresolvableJumpTarget + 2080), v17);
                    }
                    v15 += 1;
                    v14 += UnresolvableJumpTarget;
                } while (g_810f0038 != v15);
            }
            if (v10)
            {
                v17 = sub_810aee80(a0, v10);
                return sub_81001559("[affinity] %s -> %x (%x)\n", v4, v10, v17);
            }
            return v5;
        }
        v5 = sub_81001559("[affinity] no affinity.txt, scheduler default\n", v11, v12, v13);
    }
    v10 = g_8114b2dc;
    if (!v4)
        goto LABEL_81003c19;
    goto LABEL_81003af7;
}
