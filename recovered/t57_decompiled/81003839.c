extern int g_810afbf4;
extern unsigned int g_8114b294;

int sub_81003839(unsigned int a0, unsigned int a1, unsigned int a2, unsigned int a3)
{
    int v1;  // lr
    int v2;  // r0
    unsigned int v0;  // [bp-0x18]

    v0 = a3;
    g_8114b294 = g_8114b294 + 1;
    if (99999 < a0)
        sub_81001559(&g_810afbf4, a0 / 1000, v1 - *(int *)0x810f2a00, 2165254644);
    if (sub_81002351() == 1)
    {
        sub_810af210();
        v2 = sub_810a0065();
        sub_810af210(v2);
        sub_810022c9(v1);
        return v2;
    }
    return sub_810a0065(a0);
}
