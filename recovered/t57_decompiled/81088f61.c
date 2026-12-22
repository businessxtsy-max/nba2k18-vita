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


unsigned int sub_81088f61(ustruct_33 *a0, int a1, int a2)
{
    unsigned int v2;  // r4
    unsigned int v3;  // lr
    unsigned int v0;  // [bp-0x8]
    unsigned int v1;  // [bp-0x4]

    if (!a0)
        return CallReturn;
    v0 = v2;
    v1 = v3;
    if (a0->field_c != 31153)
        return CallReturn;
    if (a0->field_54 && !a0->field_34)
        return CallReturn;
    sub_81088069(a0, CallReturn, CallReturn);
    if (a2 < CallReturn)
    {
        sub_81088069(a0, 0xfffffffd, "requested length does not fit in int");
        return CallReturn;
    }
    return sub_81088e79(a0, a1, a2, a2);
}
