extern int g_810c1a44;
extern int g_810c1a48;
extern int g_810c1a50;

int sub_810931f1(unsigned int a0, int a1, unsigned int a2, unsigned int a3)
{
    int v1;  // r4
    unsigned int v0;  // [bp-0x10]

    v0 = a3;
    v1 = a1 + 298;
    if (!a1)
        v1 = -2129715878;
    if (!sub_81097349(v1, &g_810c1a44))
        return a0;
    if (!sub_81097349(v1, &g_810c1a48))
        return a0;
    sub_81097349(v1, &g_810c1a50);
    return a0;
}
