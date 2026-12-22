typedef struct ustruct_28 {
    char padding_0[12];
    unsigned int field_c;
    char padding_10[68];
    unsigned int field_54;
    struct ustruct_29 *field_58;
} ustruct_28;

typedef struct ustruct_29 {
    char padding_0[12];
    unsigned int field_c;
    char padding_10[68];
    unsigned int field_54;
    struct ustruct_29 *field_58;
} ustruct_29;

extern ustruct_28 *g_810afe84;

int sub_810aa581(unsigned int a0, unsigned int a1, unsigned int a2, unsigned int a3)
{
    unsigned int v5;  // r4
    unsigned int v6;  // r7
    unsigned int v7;  // lr
    unsigned int v8;  // r1
    unsigned int v0;  // [bp-0x18]
    unsigned int v1;  // [bp-0x14]
    unsigned int v2;  // [bp-0x10]
    unsigned int v3;  // [bp-0x8]
    unsigned int v4;  // [bp-0x4]

    v5 = a2;
    v3 = v6;
    v4 = v7;
    sub_8109f905();
    if (v5)
    {
        v8 = ", function: ";
    }
    else
    {
        v8 = &g_810afe84;
        v5 = &g_810afe84;
    }
    v1 = v8;
    v2 = v5;
    v0 = a1;
    sub_8108fc59(sub_810a5f55()); /* do not return */
}
