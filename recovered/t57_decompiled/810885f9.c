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


unsigned int sub_810885f9(ustruct_31 *a0, unsigned int a1, unsigned int a2, unsigned int a3)
{
    unsigned int v1;  // r3
    unsigned int v2;  // r3
    unsigned int v3;  // r3
    unsigned int v4;  // r0
    unsigned int v5;  // r1
    unsigned int v6;  // r2
    unsigned int v7;  // r3
    unsigned int v8;  // r5
    unsigned int v9;  // r0
    unsigned int v10;  // r1
    unsigned int v0;  // [bp-0x10]

    v0 = a3;
    while (1)
    {
LABEL_810885fd:
        if (!a0->field_0)
        {
            if (a0->field_3c && !a0->field_60)
                return CallReturn;
            while (1)
            {
                v1 = a0->field_30;
                if (v1 == 1)
                    break;
                if (v1 != 2)
                {
                    if (v1)
                    {
                        sub_81088069(a0, 0xfffffffe, "state corrupt");
                        return 0xffffffff;
                    }
                    if (sub_810882d1(a0) == 0xffffffff)
                        return 0xffffffff;
                    if (!a0->field_30)
                        goto LABEL_81088633;
                }
                else
                {
                    v2 = *(int *)(a0 + UnresolvableCallTarget);
                    a0->field_68 = a0->field_24;
                    a0->field_6c = v2 * 2;
                    if (sub_81088419(a0) == 0xffffffff)
                        return 0xffffffff;
                }
                if (a0->field_0 || a0->field_3c && !a0->field_60)
                {
LABEL_81088633:
                    if (!*(int *)&a0->padding_44[12])
                        return CallReturn;
                    goto LABEL_810885fd;
                }
            }
            if (sub_81088119(a0, a0->field_24, *(int *)(a0 + UnresolvableCallTarget) * 2, a0) == 0xffffffff)
                return 0xffffffff;
            v3 = *(int *)&a0->padding_44[12];
            *(unsigned int *)(a0 + sub_4) = a0->field_24;
            if (!v3)
                return CallReturn;
        }
        else
        {
            v4 = sub_8108810d();
            v5 = a0->field_0;
            v6 = *(int *)&a0->padding_44[12];
            if (v4 >= a0->field_0 && (int)v6 >= (int)v5)
            {
                v7 = v6 - v5;
                v8 = CallReturn;
                v6 = v5;
            }
            else
            {
                v8 = v5 - v6;
                v7 = CallReturn;
            }
            v9 = *(int *)(a0 + sub_4);
            v10 = *(int *)&a0->padding_8[0];
            a0->field_0 = v8;
            *(unsigned int *)&a0->padding_44[12] = v7;
            *(unsigned int *)(a0 + sub_4) = v9 + v6;
            *(unsigned int *)&a0->padding_8[0] = v10 + v6;
            if (!v7)
                return CallReturn;
        }
    }
}
