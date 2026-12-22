extern unsigned int g_813ec730;

unsigned int sub_81019d55(unsigned int a0, unsigned int a1)
{
    unsigned int v2;  // r2
    unsigned int v3;  // r4
    unsigned int v4;  // lr
    unsigned int v0;  // [bp-0x8]
    unsigned int v1;  // [bp-0x4]

    if ((a1 ? a0 : a1))
    {
        goto *((void *)(*(int *)0x813ec734));
    }
    else
    {
        v2 = g_813ec730;
        g_813ec730 = v2 + 1;
        if (v2 > 19)
            return CallReturn;
        v0 = v3;
        v1 = v4;
        sub_81001559("[guard] angle actor to actor: no actor\n", g_813ec730, v2, 2168371552);
        return CallReturn;
    }
}
