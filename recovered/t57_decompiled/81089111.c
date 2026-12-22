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


int sub_81089111(ustruct_34 *a0, int a1, int a2)
{
    unsigned int v6;  // r4
    unsigned int v7;  // r5
    unsigned int v16;  // r0
    int v17;  // r3
    int v18;  // r5
    int v19;  // r3
    int v20;  // r2
    int v21;  // r0
    int v22;  // r0
    unsigned int v23;  // r5
    unsigned int v8;  // r6
    unsigned int v9;  // r7
    unsigned int v10;  // lr
    unsigned int v12;  // r2
    int v14;  // r5
    int v15;  // r1
    int v0;  // [bp-0x1c]
    unsigned int v1;  // [bp-0x14]
    unsigned int v2;  // [bp-0x10]
    unsigned int v3;  // [bp-0xc]
    unsigned int v4;  // [bp-0x8]
    unsigned int v5;  // [bp-0x4]

    if (!a0)
        return -0x2;
    v1 = v6;
    v2 = v7;
    v3 = v8;
    v4 = v9;
    v5 = v10;
    if (a0->field_c == 31153 && (!a0->field_54 || a0->field_34))
    {
        sub_81088069(a0, CallReturn, CallReturn);
        if (!*(int *)(a0 + UnresolvableCallTarget) && sub_81088bdd(a0) == 0xffffffff)
            return a0->field_54;
        if (a0->field_50 && sub_81088df5(a0) == 0xffffffff)
            return a0->field_54;
        v14 = a0->field_60;
        v15 = *(int *)(a0 + UnresolvableCallTarget);
        if (a0->field_20 + v15 >= a0->field_5c + v14)
        {
            if (a0->field_54)
                goto LABEL_81089169;
            goto LABEL_81089173;
        }
        sub_81088c95(a0, CallReturn, v12);
        v16 = a0->field_20;
        if (!a0->field_60)
        {
            v17 = a0->field_54;
            a0->field_5c = v16;
            if (v17 && !a0->field_34)
                return v17;
            v15 = *(int *)(a0 + UnresolvableCallTarget);
            goto LABEL_81089195;
        }
        else
        {
            sub_81094fed(v16, a0->field_5c, a0->field_60);
            v14 = a0->field_60;
            v15 = *(int *)(a0 + UnresolvableCallTarget);
            a0->field_5c = a0->field_20;
            if (a0->field_54)
            {
                if ((unsigned int)v14 > (unsigned int)v15)
                {
                    if (!a0->field_34)
                        return a0->field_54;
                    sub_81088069(a0, 0xfffffffb, "stalled write on gzprintf");
                }
LABEL_81089169:
                if (!a0->field_34)
                    return a0->field_54;
                v14 = a0->field_60;
                v15 = *(int *)(a0 + UnresolvableCallTarget);
            }
LABEL_81089173:
            if (v14)
            {
                v16 = a0->field_5c;
            }
            else
            {
                v16 = a0->field_20;
LABEL_81089195:
                v14 = CallReturn;
                a0->field_5c = v16;
            }
            v18 = v14 + v16;
            *(char *)(v18 + v15 - 1) = (char)CallReturn;
            v19 = sub_810a310d(v18, *(int *)(a0 + UnresolvableCallTarget), a1, a2);
            if (!v19)
                return v19;
            v20 = *(int *)(a0 + UnresolvableCallTarget);
            if ((unsigned int)v20 <= (unsigned int)v19)
            {
                return CallReturn;
            }
            else if (*(char *)(v18 + v20 - 1))
            {
                return CallReturn;
            }
            else
            {
                v21 = a0->field_60;
                a0->field_8 = a0->field_8 + v19;
                v22 = v21 + v19;
                v23 = a0->field_5c;
                a0->field_60 = v22;
                if (v23 + v22 > a0->field_20 + v20)
                {
                    v0 = v19;
                    sub_81088c95(a0, CallReturn, v20);
                    v19 = v0;
                    if (!a0->field_60)
                    {
                        a0->field_5c = a0->field_20;
                    }
                    else
                    {
                        v0 = v19;
                        sub_81094fed(a0->field_20, a0->field_5c, a0->field_60, v19);
                        v19 = v0;
                        a0->field_5c = a0->field_20;
                    }
                }
                return (!a0->field_34 ? a0->field_54 : v19);
            }
        }
    }
    return -0x2;
}
