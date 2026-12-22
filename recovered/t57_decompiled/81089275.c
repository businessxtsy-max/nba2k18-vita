typedef struct ustruct_34 {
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
    unsigned int field_4c;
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
} ustruct_34;


int sub_81089275(ustruct_34 *a0, int a1, unsigned int a2, unsigned int a3)
{
    int v4;  // r5
    int v5;  // r2
    unsigned int v6;  // r0
    int v7;  // r3
    int v8;  // r5
    int v9;  // r3
    int v10;  // r2
    int v11;  // r0
    int v12;  // r0
    unsigned int v13;  // r5
    int v0;  // [bp-0x2c]
    char *v1;  // [bp-0x24]
    unsigned int v2;  // [bp-0x8]
    unsigned int v3;  // [bp-0x4]

    v2 = a2;
    v3 = a3;
    v1 = &v2;
    if (a0 && a0->field_c == 31153 && (!a0->field_54 || a0->field_34))
    {
        sub_81088069(a0, CallReturn, CallReturn);
        if (!*(int *)(a0 + UnresolvableCallTarget) && sub_81088bdd(a0) == 0xffffffff)
            return a0->field_54;
        if (a0->field_50 && sub_81088df5(a0) == 0xffffffff)
            return a0->field_54;
        v4 = a0->field_60;
        v5 = *(int *)(a0 + UnresolvableCallTarget);
        if (a0->field_20 + v5 >= a0->field_5c + v4)
        {
            if (a0->field_54)
                goto LABEL_810892d7;
            goto LABEL_810892e1;
        }
        sub_81088c95(a0, CallReturn, v5);
        v6 = a0->field_20;
        if (!a0->field_60)
        {
            v7 = a0->field_54;
            a0->field_5c = v6;
            if (v7 && !a0->field_34)
                return v7;
            v5 = *(int *)(a0 + UnresolvableCallTarget);
            goto LABEL_81089303;
        }
        else
        {
            sub_81094fed(v6, a0->field_5c, a0->field_60);
            v4 = a0->field_60;
            v5 = *(int *)(a0 + UnresolvableCallTarget);
            a0->field_5c = a0->field_20;
            if (a0->field_54)
            {
                if ((unsigned int)v4 > (unsigned int)v5)
                {
                    if (!a0->field_34)
                        return a0->field_54;
                    sub_81088069(a0, 0xfffffffb, "stalled write on gzprintf");
                }
LABEL_810892d7:
                if (!a0->field_34)
                    return a0->field_54;
                v4 = a0->field_60;
                v5 = *(int *)(a0 + UnresolvableCallTarget);
            }
LABEL_810892e1:
            if (v4)
            {
                v6 = a0->field_5c;
            }
            else
            {
                v6 = a0->field_20;
LABEL_81089303:
                v4 = CallReturn;
                a0->field_5c = v6;
            }
            v8 = v4 + v6;
            *(char *)(v8 + v5 - 1) = (char)CallReturn;
            v9 = sub_810a310d(v8, *(int *)(a0 + UnresolvableCallTarget), a1, &v2);
            if (!v9)
                return v9;
            v10 = *(int *)(a0 + UnresolvableCallTarget);
            if ((unsigned int)v10 <= (unsigned int)v9 || *(char *)(v8 + v10 - 1))
                return CallReturn;
            v11 = a0->field_60;
            a0->field_8 = a0->field_8 + v9;
            v12 = v11 + v9;
            v13 = a0->field_5c;
            a0->field_60 = v12;
            if (v13 + v12 > a0->field_20 + v10)
            {
                v0 = v9;
                sub_81088c95(a0, CallReturn, v10);
                v9 = v0;
                if (!a0->field_60)
                {
                    a0->field_5c = a0->field_20;
                }
                else
                {
                    v0 = v9;
                    sub_81094fed(a0->field_20, a0->field_5c, a0->field_60, v9);
                    v9 = v0;
                    a0->field_5c = a0->field_20;
                }
            }
            return (!a0->field_34 ? a0->field_54 : v9);
            return CallReturn;
        }
    }
    return -0x2;
}
