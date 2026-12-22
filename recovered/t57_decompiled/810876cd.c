typedef struct st_810830cd_3 {
    void* field_0;
    void* field_4;
    unsigned int field_8;
    void* field_c;
    void* field_10;
    unsigned int field_14;
    unsigned int field_18;
    void* field_1c;
    unsigned int field_20;
    unsigned int field_24;
    char padding_28[4];
    unsigned int field_2c;
    void* field_30;
} st_810830cd_3;


void* sub_810876cd(char *a0, int *a1, unsigned int a2, unsigned int *a3)
{
    char *v8;  // r4
    unsigned int v9;  // r9
    int v10;  // r5
    void* v11;  // r0
    int v12;  // r3
    unsigned int v13;  // r4
    void* v14;  // r0
    int v15;  // r1
    void* v0;  // [bp-0x5c]
    st_810830cd_3 v1;  // [bp-0x58]
    char v7;  // [bp-0x24]

    if (!a3)
        return 0xfffffffe;
    v8 = a0;
    v9 = *a3;
    if (a2 && a1)
    {
        v10 = *a1;
        if (!*a1)
        {
            if (!v8)
                v8 = &v7;
        }
        else
        {
            if (!v8)
                return 0xfffffffe;
        }
        v1.field_0 = a2;
        *(uint64_t *)&v1.field_20 = 0;
        v1.field_4 = CallReturn;
        *(uint32_t *)v1.padding_28 = CallReturn;
        v11 = sub_81082f85(&v1, "1.3.2", 56, CallReturn);
        if (v11)
            return v11;
        v12 = CallReturn;
        v1.field_c = v8;
        v1.field_10 = CallReturn;
        while (1)
        {
            if (!v12)
            {
LABEL_81087733:
                v1.field_10 = v10;
                v10 = v12;
            }
            v13 = v1.field_4;
            if (!v13)
                break;
LABEL_8108775d:
            v14 = sub_810830cd(&v1, CallReturn);
            v12 = v1.field_10;
            if (v14)
                goto LABEL_8108776b;
        }
        while (1)
        {
            v1.field_4 = v9;
            v14 = sub_810830cd(&v1, v13);
            v12 = v1.field_10;
            if (v14)
                break;
            v9 = CallReturn;
            if (!v12)
                goto LABEL_81087733;
            v13 = v1.field_4;
            if (v13)
                goto LABEL_8108775d;
        }
        v9 = v13;
LABEL_8108776b:
        v0 = v14;
        *a3 = *a3 - (v9 + v1.field_4);
        v15 = *a1 - v12 - v10;
        *a1 = v15;
        sub_81084a09(&v1, v15);
        if (v0 == 1)
            return v11;
        if (v0 == 2)
            return 0xfffffffd;
        return (!(v9 + v1.field_4) ? 0xfffffffd : v0);
    }
    return 0xfffffffe;
}
