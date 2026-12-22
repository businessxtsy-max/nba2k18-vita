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


unsigned int sub_81088581(ustruct_31 *a0)
{
    unsigned int v0;  // r3
    unsigned int v1;  // r3

    while (1)
    {
        v0 = a0->field_30;
        if (v0 == 1)
            break;
        if (v0 == 2)
        {
            v1 = *(int *)(a0 + UnresolvableCallTarget);
            a0->field_68 = a0->field_24;
            a0->field_6c = v1 * 2;
            if (sub_81088419(a0) == 0xffffffff)
                return 0xffffffff;
        }
        else if (v0)
        {
            sub_81088069(a0, 0xfffffffe, "state corrupt");
            return 0xffffffff;
        }
        else if (sub_810882d1(a0) == 0xffffffff)
        {
            return 0xffffffff;
        }
        else if (!a0->field_30)
        {
            return CallReturn;
        }
        if (a0->field_0)
        {
            return CallReturn;
        }
        else if (a0->field_3c && !a0->field_60)
        {
            return CallReturn;
        }
    }
    if (sub_81088119(a0, a0->field_24, *(int *)(a0 + UnresolvableCallTarget) * 2, a0) != 0xffffffff)
    {
        *(unsigned int *)(a0 + sub_4) = a0->field_24;
        return CallReturn;
    }
    return 0xffffffff;
}
