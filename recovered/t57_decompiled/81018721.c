extern unsigned int g_810f0e54;

int sub_81018721(unsigned int a0, unsigned int a1, unsigned int a2, unsigned int a3, unsigned int a4, unsigned int a5, unsigned int a6, unsigned int a7, unsigned int a8)
{
    float v2;  // s15
    unsigned int v0;  // [bp-0x2c]
    char *v1;  // [bp-0x8]

    v1 = &a4;
    v2 = __int_as_float(a2);
    if ((int)g_810f0e54 >= CallReturn && a3 == g_810f0e54)
    {
        if (v2 < 1.0f)
            v2 = (v2 < 1.0f ? 1.0f : v2);
        else
            v2 = 1.0f;
    }
    v0 = a3;
    sub_81001559("[shot] ball shot: chance %d (x1000) timing %u\n", (int)(v2 * 1000.0f), a3, a3);
    goto *((void *)(*(int *)0x813eb990));
}
