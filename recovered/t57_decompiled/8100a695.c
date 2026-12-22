extern int g_810b1a88;
extern int g_810b1aa4;
extern unsigned int g_810f0088;

int sub_8100a695(void)
{
    unsigned int v3;  // lr
    int v4;  // r0
    unsigned int v0;  // [bp-0x64]
    char v1;  // [bp-0x60]
    unsigned int v2;  // [bp-0x4]

    if ((int)g_810f0088 < CallReturn)
    {
        v2 = v3;
        v0 = 2165244008;
        v4 = sub_810af100(&g_810b1a88, &v1);
        *(unsigned int *)(v0 + 32) = v3;
        sub_81001559(&g_810b1aa4, (v4 < CallReturn ? "off" : 2164988548 & ~(v4 >> 31)), "off", v0);
        return *(int *)(v0 + 32);
    }
    return g_810f0088;
}
