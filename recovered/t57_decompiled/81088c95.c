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


unsigned int sub_81088c95(ustruct_33 *a0, int a1, unsigned int a2)
{
    unsigned int v2;  // r2
    unsigned int v12;  // r3
    unsigned int v13;  // r3
    unsigned int v14;  // r0
    int v3;  // r0
    unsigned int v4;  // r3
    unsigned int v5;  // r3
    unsigned int v6;  // r7
    unsigned int *v7;  // r0
    unsigned int v8;  // r1
    unsigned int v9;  // r2
    int v10;  // r0
    unsigned int v0;  // [bp-0x24]

    if (!*(int *)(a0 + UnresolvableCallTarget) && sub_81088bdd(a0) == 0xffffffff)
        return 0xffffffff;
    if (a0->field_28)
    {
        if (!a0->field_60)
            return CallReturn;
        while (1)
        {
            *(void* *)sub_810906ed() = CallReturn;
            v2 = a0->field_60;
            a0->field_34 = CallReturn;
            v3 = sub_8109f5f1();
            if (CallReturn > v3)
                break;
            v4 = a0->field_60 - v3;
            a0->field_5c = a0->field_5c + v3;
            a0->field_60 = v4;
            if (!v4)
                return CallReturn;
        }
        goto LABEL_81088ce7;
    }
    else
    {
        if (a0->padding_4c)
        {
            if (a0->field_60 || a1)
            {
                v0 = CallReturn;
                sub_810808a5();
                *(unsigned int *)a0->padding_4c = v0;
            }
            else
            {
                return CallReturn;
            }
        }
        v5 = a0->field_6c;
    }
    while (1)
    {
        if (v5)
        {
            if (!a1 || (unsigned int)*(int *)(a0 + sub_4) >= a0->field_68)
            {
                v6 = v5;
                goto LABEL_81088d57;
            }
        }
        else
        {
            if ((unsigned int)*(int *)(a0 + sub_4) >= a0->field_68)
                goto LABEL_81088dcd;
        }
        do
        {
            v7 = sub_810906ed();
            v8 = *(int *)(a0 + sub_4);
            v9 = a0->field_68;
            *v7 = CallReturn;
            a0->field_34 = CallReturn;
            v10 = sub_8109f5f1();
            if (CallReturn > v10)
            {
LABEL_81088ce7:
                if (*(int *)sub_810906ed() == 11 || *(int *)sub_810906ed() == 11)
                    a0->field_34 = 1;
                sub_81088069(a0, 0xffffffff, sub_81097b79(*(int *)sub_810906ed()));
                return 0xffffffff;
            }
            v12 = *(int *)(a0 + sub_4) + v10;
            *(unsigned int *)(a0 + sub_4) = v12;
        } while (a0->field_68 > v12);
        v6 = a0->field_6c;
        if (v6)
            goto LABEL_81088d57;
LABEL_81088dcd:
        v13 = a0->field_24;
        v6 = *(int *)(a0 + UnresolvableCallTarget);
        a0->field_68 = v13;
        *(unsigned int *)(a0 + sub_4) = v13;
        a0->field_6c = v6;
LABEL_81088d57:
        v14 = sub_81080f91(&a0->field_5c, a1);
        if (v14 == 0xfffffffe)
        {
            sub_81088069(a0, v14, "internal error: deflate stream corrupt");
            return 0xffffffff;
        }
        v5 = a0->field_6c;
        if (v5 == v6)
        {
            *(unsigned int *)a0->padding_4c = (a1 == sub_4 ? 1 : v5);
            return CallReturn;
        }
    }
}
