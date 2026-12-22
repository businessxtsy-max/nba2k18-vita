extern unsigned int g_8115cc70;

unsigned int sub_81007bb9(unsigned int a0, unsigned int a1)
{
    unsigned int v0;  // r0
    int *v1;  // r3
    unsigned int v2;  // r12
    int *v3;  // r3

    v0 = a0 | a1 * 0x80000000;
    if ((int)g_8115cc70 > CallReturn)
    {
        v1 = 0x8115cc80;
        v2 = CallReturn;
        do
        {
            v2 += 1;
            v3 = v1 + sub_4;
            if (*v1 == v0)
                return v0;
            v1 = v3;
        } while (v2 != g_8115cc70);
        if (g_8115cc70 == 32)
            return v0;
    }
    *(unsigned int *)(&(&g_8115cc70)[g_8115cc70] + UnresolvableCallTarget) = v0;
    g_8115cc70 = g_8115cc70 + 1;
    return sub_81001559("[state] gl%s(0x%x)\n", (a1 ? "Enable" : "Disable"), a0, g_8115cc70);
}
