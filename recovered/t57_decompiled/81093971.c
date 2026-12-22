extern int g_810c1b24;
extern int g_810e59a0;

char * sub_81093971(int a0, unsigned int a1, unsigned int a2, unsigned int a3)
{
    char *v1;  // r0
    char *v2;  // r0
    char *v3;  // r0
    unsigned int v0;  // [bp-0x10]

    v0 = a3;
    v1 = sub_810927d1();
    if (v1 && *v1)
    {
        if (!1)
            goto LABEL_810939c9;
        return v1;
    }
    v2 = sub_810927d1(a0, (&g_810e59a0)[a1]);
    if (v2 && *v2)
    {
        if (!1)
            goto LABEL_810939c9;
        return v2;
    }
    v3 = sub_810927d1(a0, &g_810c1b24);
    if (!v3)
    {
LABEL_810939c9:
        return 0x810f1da0;
    }
    if (!1)
        goto LABEL_810939c9;
    return (!*v3 ? 0x810f1da0 : v3);
}
