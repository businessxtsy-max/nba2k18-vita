typedef struct st_81062429_1 {
    unsigned int field_0;
    unsigned int field_4;
    unsigned int field_8;
    char field_c;
    char padding_d[15];
    struct st_81062429_1 *field_1c;
    unsigned int field_20;
} st_81062429_1;

typedef struct st_81062429_2 {
    unsigned int field_0;
    unsigned int field_4;
    unsigned int field_8;
    char field_c;
    char padding_d[15];
    struct st_81062429_2 *field_1c;
    struct st_81062429_1 *field_20;
} st_81062429_2;

typedef struct st_81062429_0 {
    struct st_81062429_0 *field_0;
    char padding_4[4];
    unsigned int field_8;
} st_81062429_0;

typedef struct ustruct_1 {
    void* field_0;
    unsigned int field_4;
    char field_8[4];
} ustruct_1;

extern int g_810db3e0;
extern st_81062429_0 *g_819ba5c8;

st_81062429_2 * sub_81062429(unsigned int a0, unsigned int a1, unsigned int a2, unsigned int a3)
{
    st_81062429_2 *v2;  // r0
    st_81062429_0 *v3;  // r6
    st_81062429_2 *v12;  // r0
    unsigned int v13;  // r9
    st_81062429_2 *v14;  // r8
    ustruct_1 *v15;  // r4
    unsigned int v4;  // r9
    st_81062429_2 *v5;  // r0
    st_81062429_0 *v6;  // r2
    st_81062429_2 *v7;  // r4
    unsigned int v8;  // r5
    void* v9;  // r0
    st_81062429_2 *v10;  // r0
    st_81062429_2 *v11;  // r4
    st_81062429_2 *v0;  // [bp-0x30]
    st_81062429_0 *v1;  // [bp-0x2c]

    v2 = sub_8106236d(a0, a1, a2, a3);
    v3 = g_819ba5c8;
    v0 = v2;
    if (g_819ba5c8 != *(int *)0x819ba5cc)
    {
        v4 = g_819ba5c8->field_8;
        if (1 < v4 - 37)
            return v0;
LABEL_81062453:
        g_819ba5c8 = v3->field_0;
        v5 = sub_810621e1();
        v3 = g_819ba5c8;
        v6 = *(int *)0x819ba5cc;
        v7 = v5;
        if (g_819ba5c8 != *(int *)0x819ba5cc)
        {
            do
            {
                v8 = v3->field_8;
                if (v3->field_8 - 39 > 1)
                {
                    v1 = v6;
                    v12 = sub_81017e91(36);
                    v13 = v3->field_8;
                    *(st_81062429_2 **)(v12 + sub_4) = &v12->field_c;
                    v12->field_8 = CallReturn;
                    v14 = v12;
                    v14->field_c = (char)CallReturn;
                    v14->field_1c = v0;
                    v14->field_20 = v7;
                    v14->field_0 = v4 + 39;
                    if (1 < v13 - 37)
                    {
                        return v14;
                    }
                    else if (v1 != v3)
                    {
                        v0 = v14;
                        v4 = v13;
                        goto LABEL_81062453;
                    }
                    else
                    {
                        v15 = sub_8106f0c9(UnresolvableCallTarget);
                        sub_810001ab(v15, "Unexpected end of line when processing IF or ELIF");
                        sub_8106fce9(v15, &g_810db3e0, sub_81070c31); /* do not return */
                    }
                }
                g_819ba5c8 = v3->field_0;
                v9 = sub_810621e1();
                v10 = sub_81017e91(36);
                v3 = g_819ba5c8;
                v6 = *(int *)0x819ba5cc;
                v11 = v10;
                *(st_81062429_2 **)(v11 + sub_4) = &v11->field_c;
                v11->field_8 = CallReturn;
                v11->field_c = (char)CallReturn;
                v11->field_0 = v8 + 39;
                v11->field_1c = v7;
                v10->field_20 = v9;
                v7 = v11;
            } while (g_819ba5c8 != *(int *)0x819ba5cc);
            v15 = sub_8106f0c9(UnresolvableCallTarget);
            sub_810001ab(v15, "Unexpected end of line when processing IF or ELIF");
        }
        else
        {
            v15 = sub_8106f0c9(UnresolvableCallTarget);
            sub_810001ab(v15, "Unexpected end of line when processing IF or ELIF");
        }
    }
    else
    {
        v15 = sub_8106f0c9(UnresolvableCallTarget);
        sub_810001ab(v15, "Unexpected end of line when processing IF or ELIF");
    }
    sub_8106fce9(v15, &g_810db3e0, sub_81070c31); /* do not return */
}
