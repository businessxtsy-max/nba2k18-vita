extern unsigned int g_813cb0d0;
extern unsigned int g_813cb0d4;
extern unsigned int g_813cb158;

int sub_8100fb81(int a0, unsigned int a1, int a2, unsigned int a3)
{
    unsigned int v3;  // r7
    unsigned int v4;  // r2
    unsigned int v5;  // r1
    unsigned int v6;  // r1
    int v7;  // r2
    unsigned int v8;  // r1
    unsigned int v0;  // [bp-0x30]
    unsigned int v1;  // [bp-0x24]
    unsigned int v2;  // [bp+0x0]

    lr = g_813cb0d4;
    g_813cb0d0 = a3;
    if ((int)g_813cb0d4 <= CallReturn)
    {
        v3 = g_813cb0d4 * sub_4;
        if ((int)g_813cb0d4 > CallReturn)
            goto LABEL_8100fbb3;
    }
    else
    {
        v3 = g_813cb0d4 * sub_4;
        if ((int)g_813cb0d4 > CallReturn)
        {
LABEL_8100fbb3:
            v4 = 2168238296;
            v3 = g_813cb0d4 * sub_4;
            v5 = CallReturn;
            do
            {
                v4 += sub_4;
                v5 |= 1;
            } while (v3 - 2126729000 != v4);
            v6 = (g_813cb0d4 == 32 ? CallReturn : v5 ^ 1);
            if (!(lr != 32 ? v6 & 1 : v6))
                goto LABEL_8100fbe1;
        }
    }
    g_813cb0d4 = lr + 1;
    *(unsigned int *)(v3 + 2168238296) = a3;
    v1 = a3;
    sub_81001559("[fbo] first attach of tex %u (att 0x%x)\n", a3, a1, a3);
    a3 = v1;
LABEL_8100fbe1:
    v7 = g_813cb158;
    g_813cb158 = v7 + 1;
    if (v7 <= 59)
    {
        v8 = *(int *)0x813caf18;
        v0 = v2;
        v1 = a3;
        sub_81001559("[fbo] fb %u attach 0x%x tex %u level %d\n", v8, a1, a3);
    }
    return sub_81035b31(a0, a1, a2);
}
