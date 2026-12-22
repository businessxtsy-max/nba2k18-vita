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


unsigned int sub_81088bdd(ustruct_32 *a0)
{
    unsigned int v2;  // r5
    int v3;  // r0
    unsigned int v4;  // r0
    unsigned int v5;  // r0
    unsigned int v6;  // r3
    unsigned int v7;  // r2
    unsigned int v8;  // r3
    int v9;  // r0
    unsigned int v0;  // [bp-0x18]
    int v1;  // [bp-0x14]

    v2 = a0->field_1c;
    v3 = sub_81018025(v2 * 2);
    a0->field_20 = v3;
    if (v3)
    {
        if (a0->field_28)
        {
            *(unsigned int *)(a0 + UnresolvableCallTarget) = v2;
            return CallReturn;
        }
        v0 = CallReturn;
        v1 = v3;
        v4 = sub_81018025(v2);
        a0->field_24 = v4;
        if (v4)
        {
            *(double *)a0->padding_7c = 0.0;
            v5 = *(int *)&a0->padding_44[4];
            *(unsigned int *)((char *)&a0->field_80 + 4) = v0;
            if (!sub_810826ad(a0->padding_5c, *(int *)&a0->padding_44[0], 8, 31, 8, v5, "1.3.2", 56))
            {
                v6 = a0->field_28;
                v7 = a0->field_1c;
                *(void* *)a0->padding_5c = CallReturn;
                *(unsigned int *)(a0 + UnresolvableCallTarget) = v7;
                if (!v6)
                {
                    v8 = a0->field_24;
                    a0->field_68 = v8;
                    a0->field_6c = v7;
                    *(unsigned int *)(a0 + sub_4) = v8;
                    return CallReturn;
                }
                return CallReturn;
            }
            sub_81018151(a0->field_24);
            v9 = a0->field_20;
        }
        else
        {
            v9 = v1;
        }
        sub_81018151(v9);
        sub_81088069(a0, 0xfffffffc, "out of memory");
    }
    else
    {
        sub_81088069(a0, 0xfffffffc, "out of memory");
    }
    return 0xffffffff;
}
