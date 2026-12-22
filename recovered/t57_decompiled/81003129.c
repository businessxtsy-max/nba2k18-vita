typedef struct st_81003129_1 {
    char padding_0[16];
    unsigned short field_10;
    char field_12;
} st_81003129_1;

typedef struct st_81003129_0 {
    int field_0;
    char padding_4[4];
    char field_8;
    char padding_9[15];
    unsigned short field_18;
    char field_1a;
} st_81003129_0;

extern int g_810afbb0;
extern int g_810afbb8;
extern unsigned int g_8114b26c;

st_81003129_1 * sub_81003129(st_81003129_0 *a0)
{
    st_81003129_1 *v6;  // r3
    unsigned int v7;  // r0
    unsigned int v9;  // r3
    st_81003129_1 *v0;  // [bp-0x364]
    st_81003129_1 *v1;  // [bp-0x364]
    char v2;  // [bp-0x360]
    unsigned int v3;  // [bp-0x35c]
    char v4;  // [bp-0x338]

    v6 = sub_810a49e9(a0->field_0);
    if (!v6)
        return v6;
    v0 = v6;
    sub_81094ff1(&a0->field_8, CallReturn, 280);
    v7 = &(&a0->field_1a)[1];
    v1 = &v0[4].padding_0[8];
    sub_81098c4d(v7, v1, 0xff, v0);
    *(unsigned short *)(a0 + UnresolvableCallTarget) = 280;
    sub_810965d1(&v4, 800, &g_810afbb0, &a0[10].field_8, v1);
    v9 = 8;
    if (!sub_8109f5bd(&v4, &v2))
        v9 = ((v3 & 0xf000) != 0x4000 ? 8 : sub_4);
    a0->field_1a = v9;
    if ((int)g_8114b26c > 79)
        return &a0->field_8;
    g_8114b26c = g_8114b26c + 1;
    sub_81001559(&g_810afbb8, &a0[10].field_8, v7, v9);
    return &a0->field_8;
}
