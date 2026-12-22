extern int g_810af9cc;
extern char g_810afe84;

int sub_8100259d(unsigned int a0, unsigned int a1, int a2, unsigned int a3)
{
    char *v0;  // [bp-0x31c]
    char v1;  // [bp-0x318]
    unsigned int v2;  // [bp-0x4]

    v2 = a3;
    v0 = &v2;
    sub_810a310d(&v1, 0x300, a2, &v2);
    return sub_81001559(&g_810af9cc, a0, (a1 ? a1 : &g_810afe84), &v1);
}
