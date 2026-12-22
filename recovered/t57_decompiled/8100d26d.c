extern int g_810b2470;
extern unsigned int g_8115e2cc;

int sub_8100d26d(unsigned int a0, unsigned int a1)
{
    int v0;  // r4
    unsigned int v1;  // r3

    v0 = sub_8100f185();
    sub_81009499(a0, a1, v0);
    sub_8100d155(a0, a1, v0, v1);
    if (v0 >= CallReturn)
        return v0;
    if (0x77 < (int)g_8115e2cc)
        return v0;
    g_8115e2cc = g_8115e2cc + 1;
    sub_81001559(&g_810b2470, a0, a1, 2165693800);
    return v0;
}
