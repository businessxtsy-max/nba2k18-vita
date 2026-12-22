typedef struct st_8109f759_1 {
    char padding_0[28];
    unsigned int field_1c;
    char padding_20[152];
    unsigned long long field_b8;
    unsigned long long field_c0;
    char padding_c8[4];
    unsigned short field_cc;
} st_8109f759_1;

typedef struct st_8109f759_0 {
    char padding_0[4];
    unsigned int field_4;
} st_8109f759_0;


unsigned int sub_8109f759(unsigned int a0)
{
    unsigned int v3;  // r8
    st_8109f759_1 *v13;  // r8
    void* iter;  // r4
    unsigned int v15;  // r3
    unsigned int *v5;  // r7
    unsigned int v6;  // r6
    unsigned int v7;  // r4
    unsigned int v8;  // r3
    unsigned int v9;  // r9
    st_8109f759_0 *v10;  // r3
    unsigned int idx;  // r4
    st_8109f759_0 *v0;  // [bp-0xb0]
    unsigned int v1;  // [bp-0xac]
    unsigned int v2;  // [bp-0xa8]

    v3 = a0;
    if (!a0)
    {
        v5 = sub_810af220(137);
        v6 = *v5;
        if (v6)
            return v6;
    }
    else
    {
        v5 = sub_810aef30();
        v6 = *v5;
        if (v6)
            return v6;
    }
    sub_810af270(*0x819bcf48, 1, v6, -2120495288);
    v7 = v6;
    v8 = v6;
    while (*(int *)(4 * v8 + 2174472016))
    {
        v8 += 270;
        if (v7 == 0xff)
        {
            iter = 0x819bcf50;
            do
            {
                v2 = 128;
                if (CallReturn > (int)sub_810af240(*(int *)iter, &v2))
                    *(unsigned long long *)iter = (unsigned long long)CallReturn;
                iter += 1080;
            } while (iter != 0x81a00750);
            v15 = CallReturn;
            while (*(int *)(4 * v15 + 2174472016))
            {
                v15 += 270;
                if (v15 == 0x10e00)
                    sub_810af070();
            }
            *v5 = v6;
            sub_810aef70(*0x819bcf48, 1);
            return v6;
        }
    }
    v9 = 1080 * v7;
    v10 = 2174472016 + v9;
    v6 = v9 + 2174472032;
    if (*(int *)(v10 + sub_4))
    {
        v0 = v10;
        v1 = CallReturn;
        sub_810a782d(v6);
        v10 = v0;
        *(unsigned int *)(v10 + sub_4) = v1;
    }
    sub_81094ff1(v10, CallReturn, 1080);
    if (!v3)
        v3 = sub_810af230();
    idx = 1080 * v7;
    *(unsigned int *)(idx + 2174472016) = v3;
    v13 = 2174472016 + idx;
    sub_81094ff1(v6, CallReturn, 1064, 1080);
    *(double *)(idx + 2174472036) = __longlong_as_double(AddV(AddV(Dup(2174472016), __double_as_longlong(764)), Dup(v9)));
    v13->field_1c = v9 + 2174472988;
    v13->field_b8 = 1;
    v13->field_c0 = 2882351886;
    *(unsigned int *)(2174472020 + idx + 196) = 384748;
    v13->field_cc = 11;
    *v5 = v6;
    sub_810aef70(*0x819bcf48, 1);
    return v6;
}
