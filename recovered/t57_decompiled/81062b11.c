typedef struct st_8106261d_3 {
    char field_0;
    char padding_1[15];
    struct st_8106261d_4 *field_10;
    struct st_8106261d_2 *field_14;
} st_8106261d_3;

typedef struct st_81062b11_3 {
    unsigned int field_0;
    struct st_81062b11_3 *field_4;
    unsigned int field_8;
    char field_c;
    char padding_d[15];
    struct st_81062b11_3 *field_1c;
    struct st_8106261d_4 *field_20;
} st_81062b11_3;

typedef struct st_81062b11_1 {
    unsigned int field_0;
    unsigned int field_4;
    unsigned int field_8;
    char field_c;
    char padding_d[15];
    struct st_81062b11_1 *field_1c;
    struct st_81062b11_0 *field_20;
} st_81062b11_1;

typedef struct st_81062b11_0 {
    unsigned int field_0;
    struct st_81062b11_0 *field_4;
    unsigned int field_8;
    char field_c;
    char padding_d[15];
    struct st_81062b11_0 *field_1c;
    unsigned int field_20;
} st_81062b11_0;

typedef struct st_8106261d_4 {
    unsigned int field_0;
    struct st_8106261d_3 *field_4;
    unsigned int field_8;
    char field_c;
    char padding_d[15];
    struct st_8106261d_4 *field_1c;
    struct st_8106261d_2 *field_20;
} st_8106261d_4;

typedef struct st_8106261d_1 {
    unsigned int field_0;
    unsigned int field_4;
    unsigned int field_8;
    char field_c;
    char padding_d[15];
    struct st_8106261d_1 *field_1c;
    unsigned int field_20;
} st_8106261d_1;

typedef struct st_8106261d_2 {
    unsigned int field_0;
    unsigned int field_4;
    unsigned int field_8;
    char field_c;
    char padding_d[15];
    struct st_8106261d_2 *field_1c;
    struct st_8106261d_1 *field_20;
} st_8106261d_2;

typedef struct st_81062b11_2 {
    struct st_81062b11_2 *field_0;
    char padding_4[4];
    unsigned int field_8;
} st_81062b11_2;

typedef struct ustruct_1 {
    void* field_0;
    unsigned int field_4;
    char field_8[4];
} ustruct_1;

extern int g_810db3e0;
extern st_81062b11_2 *g_819ba5c8;

st_81062b11_1 * sub_81062b11(unsigned int a0, unsigned int a1, unsigned int a2, unsigned int a3)
{
    st_81062b11_1 *v2;  // r0
    st_81062b11_2 *v3;  // r6
    st_81062b11_3 *v12;  // r0
    st_81062b11_2 *v13;  // r2
    st_81062b11_3 *v14;  // r4
    unsigned int v15;  // r3
    unsigned int v16;  // r1
    unsigned int v17;  // r5
    st_8106261d_4 *v18;  // r0
    st_81062b11_3 *v19;  // r0
    st_81062b11_3 *v20;  // r4
    ustruct_1 *v21;  // r4
    st_81062b11_1 *v4;  // r4
    unsigned int v5;  // r1
    st_81062b11_1 *v6;  // r3
    st_81062b11_1 *v7;  // r0
    st_81062b11_2 *v8;  // r2
    st_81062b11_1 *v9;  // r9
    unsigned int v10;  // r1
    unsigned int v11;  // r3
    st_81062b11_2 *v0;  // [bp-0x30]
    st_81062b11_1 *v1;  // [bp-0x2c]

    v2 = sub_810629ed(a0, a1, a2, a3);
    v3 = g_819ba5c8;
    v1 = v2;
    if (g_819ba5c8 == *(int *)0x819ba5cc)
    {
        v21 = sub_8106f0c9(UnresolvableCallTarget);
        sub_810001ab(v21, "Unexpected end of line when processing IF or ELIF");
        sub_8106fce9(v21, &g_810db3e0, sub_81070c31); /* do not return */
    }
    else if (g_819ba5c8->field_8 == 44)
    {
        while (1)
        {
            g_819ba5c8 = v3->field_0;
            v7 = sub_81062931(v2, v5, g_819ba5c8, v6);
            v3 = g_819ba5c8;
            v8 = *(int *)0x819ba5cc;
            v9 = v7;
            if (g_819ba5c8 == *(int *)0x819ba5cc)
            {
                v21 = sub_8106f0c9(UnresolvableCallTarget);
                sub_810001ab(v21, "Unexpected end of line when processing IF or ELIF");
                sub_8106fce9(v21, &g_810db3e0, sub_81070c31); /* do not return */
            }
            v10 = g_819ba5c8->field_8;
            v4 = (v10 != 42 ? v7 : v4);
            if (v10 == 42)
            {
                while (1)
                {
                    g_819ba5c8 = v3->field_0;
                    v12 = sub_8106261d(v7, v10, g_819ba5c8, v11);
                    v3 = g_819ba5c8;
                    v13 = *(int *)0x819ba5cc;
                    v14 = v12;
                    if (g_819ba5c8 == *(int *)0x819ba5cc)
                    {
                        v21 = sub_8106f0c9(UnresolvableCallTarget);
                        sub_810001ab(v21, "Unexpected end of line when processing IF or ELIF");
                        sub_8106fce9(v21, &g_810db3e0, sub_81070c31); /* do not return */
                    }
                    while (1)
                    {
                        v16 = v3->field_8 - 5;
                        if (v16 > 1)
                            break;
                        v17 = v3->field_8 + 77;
                        g_819ba5c8 = v3->field_0;
                        v18 = sub_8106261d(v12, v16, g_819ba5c8, v15);
                        v19 = sub_81017e91(36);
                        v3 = g_819ba5c8;
                        v13 = *(int *)0x819ba5cc;
                        v20 = v19;
                        v12 = &v20->field_c;
                        v20->field_c = (char)CallReturn;
                        *(st_81062b11_3 **)(v20 + sub_4) = v12;
                        v20->field_8 = CallReturn;
                        v20->field_0 = v17;
                        v20->field_1c = v14;
                        v20->field_20 = v18;
                        v14 = v20;
                        if (g_819ba5c8 == *(int *)0x819ba5cc)
                        {
                            v21 = sub_8106f0c9(UnresolvableCallTarget);
                            sub_810001ab(v21, "Unexpected end of line when processing IF or ELIF");
                            sub_8106fce9(v21, &g_810db3e0, sub_81070c31); /* do not return */
                        }
                    }
                    v0 = v13;
                    v7 = sub_81017e91(36);
                    v10 = v3->field_8;
                    v11 = 88;
                    v7->field_1c = v9;
                    v7->field_20 = v14;
                    v8 = v0;
                    v4 = v7;
                    *(st_81062b11_1 **)(v7 + sub_4) = &v7->field_c;
                    v7->field_8 = CallReturn;
                    v7->field_c = (char)CallReturn;
                    v7->field_0 = 88;
                    if (v10 != 42)
                        break;
                    if (v3 == v8)
                    {
                        v21 = sub_8106f0c9(UnresolvableCallTarget);
                        sub_810001ab(v21, "Unexpected end of line when processing IF or ELIF");
                        sub_8106fce9(v21, &g_810db3e0, sub_81070c31); /* do not return */
                    }
                    v9 = v7;
                }
            }
            v0 = v8;
            v6 = sub_81017e91(36);
            v5 = v3->field_8;
            *(st_81062b11_1 **)(v6 + sub_4) = &v6->field_c;
            v6->field_8 = CallReturn;
            v6->field_c = (char)CallReturn;
            v6->field_1c = v1;
            v6->field_20 = v4;
            v6->field_0 = 90;
            if (v5 != 44)
            {
                return v6;
            }
            else if (v0 != v3)
            {
                v1 = v6;
                v2 = v6;
            }
            else
            {
                v21 = sub_8106f0c9(UnresolvableCallTarget);
                sub_810001ab(v21, "Unexpected end of line when processing IF or ELIF");
                sub_8106fce9(v21, &g_810db3e0, sub_81070c31); /* do not return */
            }
        }
    }
    else
    {
        return v2;
    }
}
