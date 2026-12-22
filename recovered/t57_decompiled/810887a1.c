typedef struct ustruct_31 {
    unsigned int field_0;
    unsigned int field_4;
    char padding_8[12];
    int field_14;
    unsigned int field_18;
    unsigned int field_1c;
    unsigned int field_20;
    unsigned int field_24;
    unsigned long long field_28;
    unsigned int field_30;
    unsigned int field_34;
    unsigned int field_38;
    unsigned int field_3c;
    unsigned int field_40;
    char padding_44[16];
    unsigned int field_54;
    int field_58;
    char padding_5c[4];
    unsigned int field_60;
    unsigned int field_64;
    unsigned int field_68;
    unsigned int field_6c;
    unsigned int field_70;
    char padding_74[4];
    unsigned int field_78;
    char padding_7c[4];
    unsigned long long field_80;
    unsigned int field_88;
} ustruct_31;


unsigned int sub_810887a1(ustruct_31 *a0, int a1, int a2)
{
    unsigned int v4;  // r4
    unsigned int v5;  // r5
    unsigned int v6;  // r6
    unsigned int v7;  // lr
    unsigned int v8;  // r0
    unsigned int v9;  // r3
    unsigned int v0;  // [bp-0x10]
    unsigned int v1;  // [bp-0xc]
    unsigned int v2;  // [bp-0x8]
    unsigned int v3;  // [bp-0x4]

    if (!a0)
        return 0xffffffff;
    v0 = v4;
    v1 = v5;
    v2 = v6;
    v3 = v7;
    if (*(int *)&a0->padding_8[4] != 7247)
        return 0xffffffff;
    if (a0->field_54 && a0->field_54 == 0xfffffffb)
        goto LABEL_810887c1;
    if (!a0->field_34)
        return 0xffffffff;
LABEL_810887c1:
    sub_81088069(a0, CallReturn, CallReturn);
    if (a2 < CallReturn)
    {
        sub_81088069(a0, 0xfffffffe, "request does not fit in an int");
        return 0xffffffff;
    }
    v8 = sub_810886b9(a0, a1, a2);
    if (v8)
        return v8;
    v9 = a0->field_54;
    if (v9)
    {
        if (v9 != 0xfffffffb)
            return 0xffffffff;
    }
    else
    {
        if (v9 != 0xfffffffb)
            return 0xffffffff;
    }
    if (a0->field_34)
    {
        sub_81088069(a0, 0xffffffff, sub_81097b79(*(int *)sub_810906ed()));
        return 0xffffffff;
    }
    return v8;
}
