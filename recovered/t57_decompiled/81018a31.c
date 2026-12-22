typedef struct st_81018a31_1 {
    char padding_0[12];
    struct st_81018a31_2 *field_c;
} st_81018a31_1;

typedef struct st_81018a31_0 {
    unsigned int field_0;
} st_81018a31_0;

typedef struct st_81018a31_2 {
    unsigned short field_0;
    unsigned short field_2;
    unsigned short field_4;
    unsigned short field_6;
} st_81018a31_2;

typedef struct st_81018a31_3 {
    char padding_0[108];
    struct st_81018a31_1 *field_6c;
    struct st_81018a31_2 *field_70;
    unsigned int field_74;
} st_81018a31_3;

extern unsigned int g_813eb9c8;
extern unsigned int g_813ec5cc;

st_81018a31_1 * sub_81018a31(st_81018a31_1 *a0, unsigned int a1, unsigned int a2, unsigned short *a3)
{
    unsigned int v7;  // r1
    unsigned short *v8;  // r12
    unsigned int v9;  // r1
    st_81018a31_3 *v10;  // r1
    unsigned int v11;  // lr
    unsigned short *v0;  // [bp-0x48]
    unsigned int v1;  // [bp-0x44]
    unsigned int v2;  // [bp-0x40]
    unsigned int v3;  // [bp-0x3c]
    unsigned int v4;  // [bp-0x38]
    unsigned int v5;  // [bp-0x34]
    unsigned int v6;  // [bp-0x30]

    (*(int *)0x813eb9c4)();
    if (!(a3 ? a0 : a3))
        return a0;
    v7 = (a1 != UnresolvableCallTarget ? 1 : a1 - UnresolvableCallTarget);
    if (((int)a2 <= CallReturn ? v7 | 1 : v7))
        return a0;
    v8 = &a0->field_c->field_0;
    if (a3 == v8)
        return a0;
    v9 = (0xff < (int)g_813eb9c8 ? ((int)g_813eb9c8 <= 0xff ? a0 >> sub_4 & 0xff : g_813eb9c8) : a0 >> sub_4 & 0xff);
    g_813eb9c8 = v9 + 1;
    v10 = 2168371552 + v9 * 12;
    v10->field_74 = a2 * 2;
    v10->field_6c = a0;
    v10->field_70 = a3;
    if (a2 != 276 && 11 < (int)g_813ec5cc)
        return a0;
    v0 = v8;
    g_813ec5cc = g_813ec5cc + 1;
    v1 = v11;
    v6 = a3[3];
    v5 = *(short *)(a3 + sub_4);
    v4 = a3[1];
    v3 = *a3;
    v2 = v11 - *(int *)0x810f2a00;
    return sub_81001559("[idxsrc] init d %p count %d src %p copy %p lr %p (game+%x) src first %u %u %u %u\n", a0, a2, a3);
}
