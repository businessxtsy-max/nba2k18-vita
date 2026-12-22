extern int g_810b2420;
extern unsigned int g_8115e27c;

unsigned int sub_8100d039(void)
{
    unsigned int v1;  // r3
    unsigned int v2;  // r1
    unsigned int v0;  // [bp-0xc]

    v1 = sub_810242a1();
    if (v1)
        return v1;
    v2 = g_8115e27c;
    g_8115e27c = v2 + 1;
    if ((int)v2 <= sub_4)
    {
        v0 = v1;
        sub_81001559(&g_810b2420, v2, 2165693800, v1);
        return v0;
    }
    return v1;
}
