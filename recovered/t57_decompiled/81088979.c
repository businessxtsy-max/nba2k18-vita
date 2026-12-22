typedef struct ustruct_32 {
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
    char padding_44[12];
    unsigned int field_50;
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
} ustruct_32;


unsigned int sub_81088979(unsigned int a0, ustruct_32 *a1, unsigned int a2, unsigned int a3)
{
    unsigned int v4;  // r4
    unsigned int v5;  // r5
    unsigned int v14;  // r2
    unsigned int v15;  // r3
    char *v16;  // r3
    unsigned int v17;  // r1
    unsigned int v6;  // lr
    unsigned int v7;  // r1
    unsigned int v8;  // r2
    unsigned int v9;  // r0
    unsigned int v10;  // r1
    char *iter;  // r3
    char *i;  // r2
    char *node;  // r1
    unsigned int v0;  // [bp-0x10]
    unsigned int v1;  // [bp-0xc]
    unsigned int v2;  // [bp-0x8]
    unsigned int v3;  // [bp-0x4]

    if (!a1)
        return 0xffffffff;
    v0 = a3;
    v1 = v4;
    v2 = v5;
    v3 = v6;
    if (a1->field_c != 7247)
        return 0xffffffff;
    if (!a1->field_30 && !a1->field_0)
        sub_810882d1(a1);
    if (a1->field_54 && a1->field_54 == 0xfffffffb)
        goto LABEL_810889a3;
    if (!a1->field_34)
        return 0xffffffff;
LABEL_810889a3:
    sub_81088069(a1, CallReturn, CallReturn);
    if (a1->field_50 && sub_810885f9(a1, v7, v8, a1->field_50) == 0xffffffff)
        return 0xffffffff;
    if ((int)a0 < CallReturn)
        return 0xffffffff;
    v9 = a1->field_0;
    v10 = *(int *)(a1 + UnresolvableCallTarget) * 2;
    if (!v9)
    {
        v16 = a1->field_24;
        v17 = v10 - 1;
        a1->field_0 = 1;
        *(char **)(a1 + sub_4) = &v16[v17];
        v16[v17] = a0;
        v15 = a1->field_8 - 1;
    }
    else if (v9 != v10)
    {
        iter = *(int *)(a1 + sub_4);
        if (iter == a1->field_24)
        {
            i = &iter[v9];
            iter = &iter[v10];
            if (i > a1->field_24)
            {
                node = iter - 1;
                do
                {
                    v14 = i - 1;
                    iter = node;
                    node -= 1;
                    node[1] = *(i - 1);
                    i = v14;
                } while (a1->field_24 < i);
                v9 = a1->field_0;
            }
        }
        a1->field_0 = v9 + 1;
        *(char **)(a1 + sub_4) = iter - 1;
        *(iter - 1) = a0;
        v15 = a1->field_8 - 1;
    }
    else
    {
        sub_81088069(a1, 0xfffffffd, "out of room to push characters");
        return 0xffffffff;
    }
    a1->field_8 = v15;
    a1->field_40 = CallReturn;
    return a0;
}
