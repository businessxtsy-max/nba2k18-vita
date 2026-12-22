typedef struct st_81002f0d_0 {
    char padding_0[16];
    unsigned int field_10;
    unsigned int field_14;
    char padding_18[24];
    int field_30;
    int field_34;
    unsigned int field_38;
    char padding_3c[4];
    int field_40;
    int field_44;
    unsigned int field_48;
    char padding_4c[4];
    unsigned int field_50;
    char padding_54[4];
    unsigned int field_58;
} st_81002f0d_0;

extern int g_810afb80;
extern int g_810afb8c;
extern int g_810b63f4;
extern unsigned int g_8114b268;

unsigned int sub_81002f0d(char *a0, st_81002f0d_0 *a1)
{
    unsigned int v9;  // r7
    unsigned int v10;  // r6
    int v11;  // r2
    int v12;  // r12
    int v13;  // r3
    unsigned int v0;  // [bp-0x248]
    unsigned int v1;  // [bp-0x244]
    char v2;  // [bp-0x240]
    unsigned int v3;  // [bp-0x23c]
    int v4;  // [bp-0x230]
    unsigned int v5;  // [bp-0x22c]
    unsigned int v6;  // [bp-0x228]
    unsigned int v7;  // [bp-0x224]
    char v8[516];  // [bp-0x218]

    v9 = sub_81002411(a0, v8, 0x200);
    v10 = sub_8109f5bd(v9, &v2);
    if (59 >= (int)g_8114b268)
    {
        v0 = g_8114b268;
        v1 = 2165615312;
        if (!sub_81098fa9(v9, &g_810afb80) && !sub_81098fa9(v9, &g_810b63f4))
        {
            *(unsigned int *)(v1 + 1944) = v0 + 1;
            sub_81001559(&g_810afb8c, v9, v10, v1);
        }
    }
    if (!v10)
    {
        sub_81094ff1(a1, CallReturn, 104);
        v11 = v4;
        v12 = v11 + 0x1ff;
        a1->field_30 = v11;
        v13 = (CallReturn <= v12 ? v12 : v11 + 0x3fe);
        a1->field_34 = v11 >> 31;
        a1->field_48 = v5;
        a1->field_50 = v6;
        a1->field_58 = v7;
        a1->field_40 = v13 >> 9;
        a1->field_44 = v13 >> 31;
        *(unsigned int *)(a1 + UnresolvableCallTarget) = ((v3 & 0xf000) != 0x4000 ? 33206 : 0x41ff);
        *(unsigned int *)(a1 + UnresolvableJumpTarget) = 1;
        a1->field_38 = 0x1000;
        return CallReturn;
    }
    return v10;
}
