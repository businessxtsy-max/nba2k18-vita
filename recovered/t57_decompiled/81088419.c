typedef struct ustruct_30 {
    unsigned int field_0;
    char padding_4[16];
    int field_14;
    char padding_18[28];
    unsigned int field_34;
    char padding_38[28];
    unsigned int field_54;
    int field_58;
} ustruct_30;


unsigned int sub_81088419(ustruct_30 *a0)
{
    void* v1;  // r3
    unsigned int v2;  // r5
    unsigned int v11;  // r1
    unsigned int v12;  // r2
    void* v3;  // r0
    unsigned int v4;  // r1
    unsigned int v5;  // r2
    unsigned int v6;  // r1
    unsigned int v7;  // r2
    unsigned int v8;  // r3
    unsigned int v9;  // r2
    unsigned int v10;  // r3
    void* v0;  // [bp-0x14], Other Possible Types: unsigned int

    v1 = CallReturn;
    v2 = *(int *)&a0[1].padding_4[12];
    while (1)
    {
        if (!*(int *)&a0[1].padding_4[0])
        {
            v0 = v1;
            if (sub_810881ad(a0) == 0xffffffff)
            {
                v1 = a0->field_54;
                v4 = *(int *)&a0[1].padding_4[12];
LABEL_81088541:
                v12 = *(int *)&a0[1].padding_4[8];
                a0->field_0 = v2 - v4;
                *(unsigned int *)(a0 + sub_4) = v12 + v4 - v2;
                if (v1 != 1)
                    return -(v1 ? 1 : v1);
                *(double *)&a0->padding_18[20] = 0.0;
                return CallReturn;
            }
            else if (!*(int *)&a0[1].padding_4[0])
            {
                v10 = -(v0 ? 1 : v0);
                if (a0->field_34)
                {
                    v11 = *(int *)&a0[1].padding_4[8] + *(int *)&a0[1].padding_4[12] - v2;
                    a0->field_0 = v2 - *(int *)&a0[1].padding_4[12];
                }
                else
                {
                    v0 = v10;
                    sub_81088069(a0, 0xfffffffb, "unexpected end of file");
                    v10 = v0;
                    v11 = *(int *)&a0[1].padding_4[8] + *(int *)&a0[1].padding_4[12] - v2;
                    a0->field_0 = v2 - *(int *)&a0[1].padding_4[12];
                }
                *(unsigned int *)(a0 + sub_4) = v11;
                break;
            }
        }
        v3 = sub_810830cd(a0 + 1, CallReturn);
        v4 = *(int *)&a0[1].padding_4[12];
        v1 = v3;
        *(void* *)&a0->padding_18[20] = CallReturn;
        switch (v1)
        {
        case -4:
            sub_81088069(a0, 0xfffffffc, "out of memory");
            v8 = *(int *)&a0[1].padding_4[8] + *(int *)&a0[1].padding_4[12] - v2;
            a0->field_0 = v2 - *(int *)&a0[1].padding_4[12];
            *(unsigned int *)(a0 + sub_4) = v8;
            return 0xffffffff;
        case -3:
            if (*(int *)&a0->padding_18[20] != 1)
            {
                sub_81088069(a0, 0xfffffffd, (*(int *)&a0[1].padding_18[0] ? *(int *)&a0[1].padding_18[0] : "compressed data error"));
                v8 = *(int *)&a0[1].padding_4[8] + *(int *)&a0[1].padding_4[12] - v2;
                a0->field_0 = v2 - *(int *)&a0[1].padding_4[12];
                *(unsigned int *)(a0 + sub_4) = v8;
                return 0xffffffff;
            }
            *(unsigned int *)&a0->padding_38[4] = 1;
            v9 = *(int *)&a0[1].padding_4[8];
            a0->field_0 = v2 - v4;
            *(void* *)&a0[1].padding_4[0] = CallReturn;
            *(void* *)&a0->padding_18[24] = CallReturn;
            *(unsigned int *)(a0 + sub_4) = v9 + v4 - v2;
            return CallReturn;
        case -2: case 2:
            sub_81088069(a0, 0xfffffffe, "internal error: inflate stream corrupt");
            v5 = *(int *)&a0[1].padding_4[8];
            v6 = *(int *)&a0[1].padding_4[12] - v2;
            a0->field_0 = v2 - *(int *)&a0[1].padding_4[12];
            *(unsigned int *)(a0 + sub_4) = v5 + v6;
            return 0xffffffff;
        default:
            if (!v4)
                goto LABEL_81088541;
            if (v1 == 1)
            {
                v7 = *(int *)&a0[1].padding_4[8];
                a0->field_0 = v2 - v4;
                *(unsigned int *)(a0 + sub_4) = v7 + v4 - v2;
                *(double *)&a0->padding_18[20] = 0.0;
                return CallReturn;
            }
            continue;
        }
    }
    return v10;
}
