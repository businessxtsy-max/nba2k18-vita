extern int g_8114b8cc;

unsigned int sub_810045a9(int a0, unsigned int a1, unsigned int a2, unsigned int a3)
{
    unsigned int v1;  // r4
    unsigned int v2;  // r4
    unsigned int v0;  // [bp-0x18]

    v0 = a3;
    v1 = sub_810180dd();
    if (!a0)
    {
        return v1;
    }
    else if (a1)
    {
        v2 = sub_81048f4d(a0, a1);
        if (19 >= g_8114b8cc)
        {
            g_8114b8cc = g_8114b8cc + 1;
            sub_81001559("%s(%u KB): C heap full, %s vitaGL memory\n", "calloc", a1 * a0 >> 10, (!v2 ? "FAILED even with" : "borrowed"));
            return v2;
        }
        return v2;
    }
    else
    {
        return CallReturn;
    }
}
