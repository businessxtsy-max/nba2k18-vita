extern int g_810afb48;
extern int g_810b1064;

unsigned int sub_810029a9(char *a0, char *a1)
{
    unsigned int v17;  // r0
    unsigned int v9;  // r3
    char *iter;  // r0
    char *v11;  // r1
    char *v12;  // r2
    unsigned int i;  // r3
    char *node;  // r1
    char *v15;  // r0
    char *v16;  // r2
    unsigned int v0;  // [bp-0x814]
    char v1[512];  // [bp-0x810]
    char v2[511];  // [bp-0x610]
    char v3;  // [bp-0x411]
    char v5;  // [bp-0x211]

    sub_810965d1(&v3 + 1, 0x200, &g_810b1064, sub_81002411(a0, v1, 0x200));
    sub_810965d1(&v5 + 1, 0x200, &g_810b1064, sub_81002411(a1, v2, 0x200));
    v9 = (char)(v3 >> 8);
    if (v9)
    {
        iter = &v3 + 1;
        v11 = &v3 + 1;
        do
        {
            v12 = v11;
            *v12 = v9;
            v11 = v12 + 1;
            v9 = iter[1];
            iter += 1;
        } while (v9);
    }
    else
    {
        v11 = &v3 + 1;
    }
    i = (char)(v5 >> 8);
    *v11 = (char)CallReturn;
    if (i)
    {
        node = &v5 + 1;
        v15 = &v5 + 1;
        do
        {
            v16 = v15;
            *v16 = i;
            v15 = v16 + 1;
            i = node[1];
            node += 1;
        } while (i);
    }
    else
    {
        v15 = &v5 + 1;
    }
    *v15 = (char)CallReturn;
    v17 = sub_81095f55(&v3 + 1, &v5 + 1);
    if ((int)v17 < CallReturn)
    {
        sub_810af160(&v5 + 1);
        v17 = sub_81095f55(&v3 + 1, &v5 + 1);
    }
    v0 = v17;
    sub_81001559(&g_810afb48, &v3 + 1, &v5 + 1, v17);
    return v0;
}
