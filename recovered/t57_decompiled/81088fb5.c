typedef struct ustruct_33 {
    unsigned int field_0;
    char *field_4;
    unsigned int field_8;
    unsigned int field_c;
    char padding_10[4];
    int field_14;
    unsigned int field_18;
    unsigned int field_1c;
    unsigned int field_20;
    char *field_24;
    unsigned long long field_28;
    unsigned int field_30;
    unsigned int field_34;
    unsigned int field_38;
    unsigned int field_3c;
    unsigned int field_40;
    unsigned int field_44;
    unsigned int field_48;
    char padding_4c[4];
    unsigned int field_50;
    unsigned int field_54;
    int field_58;
    unsigned int field_5c;
    unsigned int field_60;
    unsigned int field_64;
    unsigned int field_68;
    unsigned int field_6c;
    unsigned int field_70;
    char padding_74[4];
    unsigned int field_78;
    unsigned long long field_7c;
    unsigned int field_84;
    unsigned int field_88;
} ustruct_33;


unsigned int sub_81088fb5(int a0, int a1, unsigned int a2, ustruct_33 *a3)
{
    unsigned int v7;  // lr
    unsigned int v8;  // r8
    unsigned int v9;  // r7
    unsigned int v10;  // r6
    unsigned int v11;  // r5
    unsigned int v12;  // r4
    int v0;  // [bp-0x1c]
    unsigned int v1;  // [bp-0x18]
    unsigned int v2;  // [bp-0x14]
    unsigned int v3;  // [bp-0x10]
    unsigned int v4;  // [bp-0xc]
    unsigned int v5;  // [bp-0x8]
    unsigned int v6;  // [bp-0x4]

    if (!a3)
        return CallReturn;
    v6 = v7;
    v5 = v8;
    v4 = v9;
    v3 = v10;
    v2 = v11;
    v1 = v12;
    if (a3->field_c != 31153)
        return CallReturn;
    if (a3->field_54 && !a3->field_34)
        return CallReturn;
    sub_81088069(a3, CallReturn, CallReturn);
    if (!a1)
        return CallReturn;
    v0 = a1 * a2;
    if (sub_810ac2f9(v0) != a2)
    {
        sub_81088069(a3, 0xfffffffe, "request does not fit in a size_t");
        return CallReturn;
    }
    return (!v0 ? CallReturn : sub_810ac2f9(sub_81088e79(a3, a0), a1));
}
