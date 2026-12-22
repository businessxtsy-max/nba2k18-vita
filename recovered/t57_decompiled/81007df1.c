extern unsigned int g_8115cd08;

unsigned int sub_81007df1(unsigned int idx)
{
    unsigned int v2;  // lr
    unsigned int v4;  // r3
    unsigned int v5;  // r12
    unsigned int v6;  // r2
    unsigned int v0;  // [bp-0x14]
    unsigned int v1;  // [bp-0x4]

    if (0x1ffe < idx - 1)
        return CallReturn;
    v1 = v2;
    if (*(int *)(4 * idx + 2167862064))
        return *(int *)(4 * idx + 2167862064);
    v4 = sub_810236c1(*(int *)(4 * idx + 2167894832));
    *(unsigned int *)(4 * idx + 2167862064) = v4;
    if (!v4)
    {
        sub_81001559("vitaGL ran out of shader slots (%u real shaders)\n", g_8115cd08, v6, 2165689456);
        return CallReturn;
    }
    v5 = *(int *)(4 * idx + 2167927600);
    g_8115cd08 = g_8115cd08 + 1;
    if (v5)
    {
        v0 = v5;
        sub_81023ac5();
        return *(int *)(4 * idx + 2167862064);
    }
    return v4;
}
