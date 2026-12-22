typedef struct st_810629ed_1 {
    char field_0;
    char padding_1[15];
    struct st_810629ed_2 *field_10;
    unsigned int field_14;
} st_810629ed_1;

typedef struct st_8106261d_3 {
    char field_0;
    char padding_1[15];
    struct st_8106261d_4 *field_10;
    struct st_8106261d_2 *field_14;
} st_8106261d_3;

typedef struct st_810629ed_4 {
    char field_0;
    char padding_1[15];
    struct st_810629ed_3 *field_10;
    struct st_810629ed_2 *field_14;
} st_810629ed_4;

typedef struct st_810629ed_2 {
    unsigned int field_0;
    struct st_810629ed_1 *field_4;
    unsigned int field_8;
    char field_c;
    char padding_d[15];
    struct st_810629ed_2 *field_1c;
    unsigned int field_20;
} st_810629ed_2;

typedef struct st_8106261d_4 {
    unsigned int field_0;
    struct st_8106261d_3 *field_4;
    unsigned int field_8;
    char field_c;
    char padding_d[15];
    struct st_8106261d_4 *field_1c;
    struct st_8106261d_2 *field_20;
} st_8106261d_4;

typedef struct st_810629ed_3 {
    unsigned int field_0;
    struct st_810629ed_4 *field_4;
    unsigned int field_8;
    char field_c;
    char padding_d[15];
    struct st_810629ed_3 *field_1c;
    struct st_810629ed_2 *field_20;
} st_810629ed_3;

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

typedef struct st_810629ed_0 {
    struct st_810629ed_0 *field_0;
    char padding_4[4];
    unsigned int field_8;
} st_810629ed_0;

typedef struct ustruct_1 {
    void* field_0;
    unsigned int field_4;
    char field_8[4];
} ustruct_1;

extern int g_810db3e0;
extern st_810629ed_0 *g_819ba5c8;

st_810629ed_3 * sub_810629ed(unsigned int a0, unsigned int a1, unsigned int a2, unsigned int a3)
{
    st_810629ed_3 *v1;  // r0
    st_810629ed_0 *v2;  // r6
    st_8106261d_4 *v11;  // r0
    unsigned int v13;  // r3
    ustruct_1 *v14;  // r4
    st_810629ed_4 *v3;  // r1
    st_810629ed_0 *v4;  // r2
    st_810629ed_3 *v6;  // r0
    st_810629ed_0 *v7;  // r2
    st_810629ed_3 *v8;  // r4
    st_810629ed_1 *v9;  // r1
    unsigned int v10;  // r5
    st_810629ed_0 *v0;  // [bp-0x2c]

    v1 = sub_81062931(a0, a1, a2, a3);
    v2 = g_819ba5c8;
    if (g_819ba5c8 == *(int *)0x819ba5cc)
    {
        v14 = sub_8106f0c9(UnresolvableCallTarget);
        sub_810001ab(v14, "Unexpected end of line when processing IF or ELIF");
    }
    else if (g_819ba5c8->field_8 == 42)
    {
LABEL_81062a11:
        g_819ba5c8 = v2->field_0;
        v6 = sub_8106261d(v1, v3, v4, g_819ba5c8);
        v2 = g_819ba5c8;
        v7 = *(int *)0x819ba5cc;
        v8 = v6;
        if (g_819ba5c8 != *(int *)0x819ba5cc)
        {
            do
            {
                v10 = v2->field_8;
                if (v2->field_8 - 5 > 1)
                {
                    v0 = v7;
                    v1 = sub_81017e91(36);
                    v13 = v2->field_8;
                    v3 = &v1->field_c;
                    v1->field_0 = 88;
                    v1->field_1c = v1;
                    v1->field_20 = v8;
                    v4 = v0;
                    *(st_810629ed_4 **)(v1 + sub_4) = v3;
                    v1->field_8 = CallReturn;
                    v1->field_c = (char)CallReturn;
                    if (v13 != 42)
                    {
                        return v1;
                    }
                    else if (v2 != v4)
                    {
                        goto LABEL_81062a11;
                    }
                    else
                    {
                        v14 = sub_8106f0c9(UnresolvableCallTarget);
                        sub_810001ab(v14, "Unexpected end of line when processing IF or ELIF");
                        sub_8106fce9(v14, &g_810db3e0, sub_81070c31); /* do not return */
                    }
                }
                g_819ba5c8 = v2->field_0;
                v11 = sub_8106261d(v6, v9, v7, g_819ba5c8);
                v6 = sub_81017e91(36);
                v2 = g_819ba5c8;
                v7 = *(int *)0x819ba5cc;
                v9 = &v6->field_c;
                *(st_810629ed_1 **)(v6 + sub_4) = v9;
                v6->field_8 = CallReturn;
                v6->field_c = (char)CallReturn;
                v6->field_0 = v10 + 77;
                v6->field_1c = v8;
                v6->field_20 = v11;
                v8 = v6;
            } while (g_819ba5c8 != *(int *)0x819ba5cc);
            v14 = sub_8106f0c9(UnresolvableCallTarget);
            sub_810001ab(v14, "Unexpected end of line when processing IF or ELIF");
        }
        else
        {
            v14 = sub_8106f0c9(UnresolvableCallTarget);
            sub_810001ab(v14, "Unexpected end of line when processing IF or ELIF");
        }
    }
    else
    {
        return v1;
    }
    sub_8106fce9(v14, &g_810db3e0, sub_81070c31); /* do not return */
}
