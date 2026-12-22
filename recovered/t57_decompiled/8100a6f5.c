extern int g_810b1ac0;
extern int g_810b1ad8;

int sub_8100a6f5(void)
{
    int v4;  // r4
    unsigned int v5;  // r0
    int v6;  // r2
    char *v7;  // r2
    int v9;  // r0
    char v0;  // [bp-0xd8]
    int v1;  // [bp-0xd4]
    char v2;  // [bp-0xd0]

    v4 = sub_81098fa9();
    if (!v4)
        return v4;
    v5 = sub_81097269();
    v6 = v5 - v4;
    if (!v5)
        v6 = sub_81098a41(v4);
    v1 = (199 <= v6 ? 199 : v6);
    sub_81094c19(&v2, v4, v1);
    v7 = &(&v0)[v1];
    v7[8] = (char)CallReturn;
    if (!sub_81098fa9(&v2, &g_810b1ac0, v7, CallReturn))
    {
        v9 = sub_81098fa9(&v2, &g_810b1ad8);
        return (v9 ? 1 : v9);
    }
    return 1;
}
