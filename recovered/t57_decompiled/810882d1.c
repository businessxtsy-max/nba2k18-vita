typedef struct st_81088069_0 {
    unsigned int field_0;
    char padding_4[16];
    int field_14;
    char padding_18[28];
    unsigned int field_34;
    char padding_38[28];
    unsigned int field_54;
    int field_58;
} st_81088069_0;


unsigned int sub_810882d1(st_81088069_0 *a0)
{
    char *v1;  // r3
    int v2;  // r0
    unsigned int v3;  // r0
    char *v4;  // r5
    char *v5;  // r2
    char *v6;  // r1
    unsigned int v7;  // r0
    char *v8;  // r3
    unsigned int v9;  // r3
    int v0;  // [bp-0x1c]

    if (*(int *)(a0 + UnresolvableCallTarget))
    {
LABEL_810882dd:
        if (*(int *)&a0->padding_18[16] == 0xffffffff || !*(int *)&a0->padding_18[20])
        {
            sub_81082d11(a0 + 1);
            v9 = *(int *)&a0->padding_18[20];
            *(unsigned int *)&a0->padding_18[24] = 2;
            *(void* *)&a0->padding_18[16] = CallReturn;
            *(unsigned int *)&a0->padding_18[20] = (v9 != 0xffffffff ? 1 : v9 + 1);
            return CallReturn;
        }
        else if (sub_810881ad(a0) != 0xffffffff)
        {
            v5 = *(int *)&a0[1].padding_4[0];
            if (!v5)
                return CallReturn;
            if (a0->field_34)
            {
                if (v5 <= 3)
                    return CallReturn;
LABEL_81088321:
                v6 = a0[1].field_0;
                if (*v6 == 31 && v6[1] == 139 && v6[2] == 8 && 31 >= v6[3])
                {
                    sub_81082d11(a0 + 1);
                    *(unsigned int *)&a0->padding_18[24] = 2;
                    *(unsigned long long *)&a0->padding_18[16] = (unsigned long long)CallReturn;
                    return CallReturn;
                }
            }
            else if (3 < v5)
            {
                goto LABEL_81088321;
            }
            v7 = *(int *)&a0->padding_18[12];
            *(unsigned int *)(a0 + sub_4) = v7;
            sub_81094c19(v7);
            v8 = *(int *)&a0[1].padding_4[0];
            *(void* *)&a0[1].padding_4[0] = CallReturn;
            *(unsigned int *)&a0->padding_18[24] = 1;
            a0->field_0 = v8;
            return CallReturn;
        }
    }
    else
    {
        v1 = *(int *)&a0->padding_18[4];
        v2 = sub_81018025(v1);
        *(int *)&a0->padding_18[8] = v2;
        v0 = v2;
        v3 = sub_81018025(v1 * 2);
        *(unsigned int *)&a0->padding_18[12] = v3;
        v4 = ((v3 ? v0 : v3) ? CallReturn : 1);
        if ((v3 ? v0 : v3))
        {
            *(char **)(a0 + UnresolvableCallTarget) = v1;
            *(double *)&a0[1].padding_18[8] = 0.0;
            *(char **)&a0[1].padding_18[16] = v4;
            a0[1].field_0 = v4;
            *(char **)&a0[1].padding_4[0] = v4;
            if (!sub_81082ee9(a0 + 1, 31, "1.3.2", 56))
                goto LABEL_810882dd;
            sub_81018151(*(int *)&a0->padding_18[12]);
            sub_81018151(*(int *)&a0->padding_18[8]);
            *(char **)(a0 + UnresolvableCallTarget) = v4;
            sub_81088069(a0, 0xfffffffc, "out of memory");
        }
        else
        {
            sub_81018151();
            sub_81018151(v0);
            sub_81088069(a0, 0xfffffffc, "out of memory");
        }
    }
    return 0xffffffff;
}
