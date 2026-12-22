extern char g_810afae4;
extern int g_810afaec;
extern char g_810b5e24;

unsigned int sub_810026ed(char *a0, unsigned int a1)
{
    unsigned int v1;  // r0
    unsigned int v2;  // r0
    char v0[512];  // [bp-0x210]

    v1 = sub_81002411(a0, v0, 0x200);
    v2 = sub_81090e91(v1, a1);
    sub_81001559(&g_810afaec, v1, a1, (!v2 ? &g_810afae4 : &g_810b5e24));
    return v2;
}
