typedef struct st_81062d61_1 {
    char field_0;
    char padding_1[15];
    struct st_81062d61_2 *field_10;
    unsigned int field_14;
} st_81062d61_1;

typedef struct st_81062d61_4 {
    char field_0;
    char padding_1[15];
    struct st_81062d61_3 *field_10;
    struct st_81062d61_2 *field_14;
} st_81062d61_4;

typedef struct st_81062d61_2 {
    unsigned int field_0;
    struct st_81062d61_1 *field_4;
    unsigned int field_8;
    char field_c;
    char padding_d[15];
    struct st_81062d61_2 *field_1c;
    unsigned int field_20;
} st_81062d61_2;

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

typedef struct st_81062d61_3 {
    unsigned int field_0;
    struct st_81062d61_4 *field_4;
    unsigned int field_8;
    char field_c;
    char padding_d[15];
    struct st_81062d61_3 *field_1c;
    struct st_81062d61_2 *field_20;
} st_81062d61_3;

typedef struct st_81062d61_0 {
    struct st_81062d61_0 *field_0;
    char padding_4[4];
    unsigned int field_8;
} st_81062d61_0;

typedef struct ustruct_1 {
    void* field_0;
    unsigned int field_4;
    char field_8[4];
} ustruct_1;

extern int g_810db3e0;
extern st_81062d61_0 *g_819ba5c8;

st_81062d61_3 * sub_81062d61(unsigned int a0, unsigned int a1, unsigned int a2, unsigned int a3)
{
    st_81062d61_3 *v1;  // r0
    st_81062d61_0 *v2;  // r5
    unsigned int v12;  // r3
    ustruct_1 *v13;  // r4
    st_81062d61_4 *v3;  // r1
    st_81062d61_3 *v4;  // r2
    st_81062d61_3 *v5;  // r0
    st_81062d61_0 *v6;  // r7
    st_81062d61_3 *v7;  // r4
    unsigned int v8;  // r1
    st_81062d61_1 *v9;  // r2
    st_81062b11_1 *v10;  // r0
    st_81062d61_3 *v0;  // [bp-0x2c]

    v1 = sub_81062cb1(a0, a1, a2, a3);
    v2 = g_819ba5c8;
    v0 = v1;
    if (g_819ba5c8 == *(int *)0x819ba5cc)
    {
        v13 = sub_8106f0c9(UnresolvableCallTarget);
        sub_810001ab(v13, "Unexpected end of line when processing IF or ELIF");
    }
    else if (g_819ba5c8->field_8 == 3)
    {
LABEL_81062d8b:
        g_819ba5c8 = v2->field_0;
        v5 = sub_81062b11(v1, v3, v4, g_819ba5c8);
        v2 = g_819ba5c8;
        v6 = *(int *)0x819ba5cc;
        v7 = v5;
        if (g_819ba5c8 != *(int *)0x819ba5cc)
        {
            do
            {
                if (v2->field_8 != 43)
                {
                    v1 = sub_81017e91(36);
                    v12 = v2->field_8;
                    v1->field_0 = 80;
                    v3 = &v1->field_c;
                    v4 = v0;
                    *(st_81062d61_4 **)(v1 + sub_4) = v3;
                    v1->field_8 = CallReturn;
                    v1->field_c = (char)CallReturn;
                    v1->field_1c = v4;
                    v1->field_20 = v7;
                    if (v12 != 3)
                    {
                        return v1;
                    }
                    else if (v6 != v2)
                    {
                        v0 = v1;
                        goto LABEL_81062d8b;
                    }
                    else
                    {
                        v13 = sub_8106f0c9(UnresolvableCallTarget);
                        sub_810001ab(v13, "Unexpected end of line when processing IF or ELIF");
                        sub_8106fce9(v13, &g_810db3e0, sub_81070c31); /* do not return */
                    }
                }
                g_819ba5c8 = v2->field_0;
                v10 = sub_81062b11(v5, v8, v9, g_819ba5c8);
                v5 = sub_81017e91(36);
                v2 = g_819ba5c8;
                v6 = *(int *)0x819ba5cc;
                v9 = &v5->field_c;
                *(st_81062d61_1 **)(v5 + sub_4) = v9;
                v5->field_8 = CallReturn;
                v5->field_c = (char)CallReturn;
                v5->field_0 = 89;
                v5->field_1c = v7;
                v5->field_20 = v10;
                v7 = v5;
            } while (g_819ba5c8 != *(int *)0x819ba5cc);
            v13 = sub_8106f0c9(UnresolvableCallTarget);
            sub_810001ab(v13, "Unexpected end of line when processing IF or ELIF");
        }
        else
        {
            v13 = sub_8106f0c9(UnresolvableCallTarget);
            sub_810001ab(v13, "Unexpected end of line when processing IF or ELIF");
        }
    }
    else
    {
        return v1;
    }
    sub_8106fce9(v13, &g_810db3e0, sub_81070c31); /* do not return */
}
