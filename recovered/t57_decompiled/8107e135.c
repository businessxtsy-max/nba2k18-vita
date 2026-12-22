typedef struct st_8107e135_1 {
    char padding_0[1];
    unsigned int field_1;
} st_8107e135_1;

typedef struct st_8107e135_0 {
    char padding_0[4];
    unsigned int field_4;
    int field_8;
} st_8107e135_0;


int sub_8107e135(st_8107e135_0 *a0)
{
    unsigned int v5;  // r4
    unsigned int v6;  // r5
    unsigned int v7;  // r6
    unsigned int v8;  // lr
    st_8107e135_1 *v9;  // r4
    st_8107e135_1 *v10;  // r5
    st_8107e135_1 *v11;  // r0
    st_8107e135_1 *v12;  // r4
    unsigned int *v13;  // r0
    int *v14;  // r0
    st_8107e135_1 v0;  // [bp-0x14]
    unsigned int v2;  // [bp-0xc]
    unsigned int v3;  // [bp-0x8]
    unsigned int v4;  // [bp-0x4]

    if (*(int *)(a0 + sub_4))
    {
        goto *((void *)(*(int *)(a0 + sub_4)));
    }
    else
    {
        v0.field_1 = v5;
        v2 = v6;
        v3 = v7;
        v4 = v8;
        v9 = sub_4;
        v10 = &v0;
        do
        {
            v11 = sub_8109f585(a0->field_8, v10, v9);
            v12 = v9;
            if (v11 > CallReturn)
            {
                do
                {
                    v12 = v9 - v11;
                    if (v9 == v11)
                        return *(uint32_t *)v0.padding_0;
                    v10 += v11;
                    v11 = sub_8109f585(a0->field_8, v10, v12);
                    v9 = v12;
                } while (CallReturn < v11);
            }
            v9 = v12;
            v13 = (v11->padding_0)[1];
            if (v11 != 0xffffffff)
                break;
            v13 = sub_810906ed(v13);
        } while (*v13 == sub_4);
        v14 = sub_810906ed(v13);
        sub_81000959(*v14, "random_device could not be read"); /* do not return */
    }
}
