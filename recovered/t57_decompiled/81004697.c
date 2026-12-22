extern int g_8114b8cc;

unsigned int sub_81004697(unsigned int a0, unsigned int a1)
{
    unsigned int v1;  // lr
    unsigned int v2;  // r0
    unsigned int v0;  // [bp-0x4]

    v0 = v1;
    if (!a1)
    {
        sub_81049061();
        return CallReturn;
    }
    v2 = sub_81048f95();
    if (v2)
    {
        return v2;
    }
    else if (19 < g_8114b8cc)
    {
        return CallReturn;
    }
    else
    {
        g_8114b8cc = g_8114b8cc + 1;
        sub_81001559("%s(%u KB): C heap full, %s vitaGL memory\n", "realloc", a1 >> 10, "FAILED even with");
        return CallReturn;
    }
}
