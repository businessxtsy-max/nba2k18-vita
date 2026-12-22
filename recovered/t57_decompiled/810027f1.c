extern int g_810afb04;
extern unsigned int g_810afe84;

int sub_810027f1(unsigned int a0)
{
    unsigned int v1;  // r0
    unsigned int v2;  // r3
    unsigned int v0;  // [bp-0xc]

    v0 = (a0 ? a0 : &g_810afe84);
    v1 = sub_81097b79(*(int *)sub_810906ed());
    return sub_81001559(&g_810afb04, v0, v1, v2);
}
