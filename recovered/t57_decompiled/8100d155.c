typedef struct st_8100d155_0 {
    char padding_0[4];
    unsigned short field_4;
} st_8100d155_0;

extern int g_810b2444;
extern int g_810b244c;
extern int g_810b2454;
extern int g_810b245c;
extern int g_810b2464;
extern int g_810ba6a0;
extern unsigned int g_8115e2c8;

void sub_8100d155(unsigned short a0, int a1, int a2, unsigned int a3)
{
    int v1;  // cc_dep1
    unsigned int v2;  // r12
    unsigned short v3;  // r12
    int *v4;  // r12
    unsigned int v5;  // r3
    unsigned int v6;  // r3
    unsigned int v7;  // r3
    st_8100d155_0 *v8;  // r3
    unsigned int v9;  // r2
    unsigned long long *v10;  // r3
    unsigned int v0;  // [bp-0x18]

    v0 = a3;
    if ((unsigned int)Clz(a1) > 31 || a2 < CallReturn)
        return;
    if (!sub_81098fa9(a1, &g_810b2444) && !sub_81098fa9(a1, &g_810b244c) && !sub_81098fa9(a1, &g_810b2454) && !sub_81098fa9(a1, &g_810b245c) && !sub_81098fa9(a1, &g_810ba6a0) && !sub_81098fa9(a1, &g_810b2464))
        return;
    v1 = g_8115e2c8;
    if ((int)g_8115e2c8 <= CallReturn)
        v3 = (v1 <= CallReturn ? 58160 : v2);
    else
        v3 = 58160;
    v4 = v3 | 0x812d0000;
    if (v1 > CallReturn)
    {
        v4 = 0x812de330;
        v5 = CallReturn;
        do
        {
            v6 = v5 + 13;
            if (a2 == *(int *)(4 * v5 + 2167268144))
                return;
            v5 = v6;
        } while (v5 != g_8115e2c8 * 13);
        if (g_8115e2c8 == 0x800)
            return;
    }
    v7 = 52 * g_8115e2c8;
    *(int *)((char *)v4 + v7) = a2;
    v8 = v7 + (char *)v4;
    *(unsigned short *)(v8 + sub_4) = a0;
    sub_810af0a0(v7 + (char *)v4 + 6, a1, 27, v8);
    v9 = g_8115e2c8;
    g_8115e2c8 = v9 + 1;
    v10 = 2167268180 + 52 * v9;
    *v10 = 0xc479c000;
    v10[1] = 0xc479c000;
    return;
}
