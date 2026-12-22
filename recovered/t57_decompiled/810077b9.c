typedef struct st_810077b9_0 {
    struct st_810077b9_0 *field_0;
    int field_4;
} st_810077b9_0;

extern unsigned int g_810afae4;
extern int g_810b1068;
extern int g_810b106c;
extern unsigned int g_810b5e24;

st_810077b9_0 * sub_810077b9(unsigned int a0, unsigned int a1)
{
    st_810077b9_0 *v2;  // r4
    unsigned int v3;  // r3
    unsigned int v4;  // r2
    st_810077b9_0 *v5;  // r0
    int v7;  // r3
    char v0;  // [bp-0x210]

    sub_810965d1(&v0, 0x200, "ux0:data/nba2k18/assets/%s", a1);
    v2 = sub_81090e91(&v0, &g_810b1068);
    if (!v2)
    {
        sub_81001559(&g_810b106c, a1, &g_810afae4, v3);
        return v2;
    }
    sub_81001559(&g_810b106c, a1, &g_810b5e24, v3);
    v5 = sub_810045a9(1, 520, v4, v3);
    v5->field_0 = v2;
    sub_81098c4d(v5 + 1, &v0, 0x1ff);
    sub_81091e49(v2, CallReturn, 2);
    v7 = sub_8109216d(v2);
    *(int *)(v5 + sub_4) = v7;
    sub_81091e49(v2, CallReturn, CallReturn, v7);
    return v5;
}
