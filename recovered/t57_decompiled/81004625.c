extern int g_8114b8cc;

unsigned int sub_81004625(int a0, unsigned int a1)
{
    unsigned int v0;  // r0
    unsigned int v1;  // r4

    v0 = sub_8101809d();
    if (!a1)
        return v0;
    v1 = sub_81048f05(a0, a1);
    if (19 < g_8114b8cc)
        return v1;
    g_8114b8cc = g_8114b8cc + 1;
    sub_81001559("%s(%u KB): C heap full, %s vitaGL memory\n", "memalign", a1 >> 10, (!v1 ? "FAILED even with" : "borrowed"));
    return v1;
}
