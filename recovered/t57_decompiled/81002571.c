extern int g_810af9cc;
extern char g_810afe84;

int sub_81002571(unsigned int a0, unsigned int a1, unsigned int a2, unsigned int a3)
{
    unsigned int v1;  // lr
    unsigned int v0;  // [bp-0x4]

    v0 = v1;
    return sub_81001559(&g_810af9cc, a0, (!a1 ? &g_810afe84 : a1), (!a2 ? &g_810afe84 : a2));
}
