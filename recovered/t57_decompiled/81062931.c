typedef struct st_81062931_3 {
    char field_0;
    char padding_1[15];
    struct st_81062931_4 *field_10;
    unsigned int field_14;
} st_81062931_3;

typedef struct st_81062931_2 {
    char field_0;
    char padding_1[15];
    struct st_81062931_1 *field_10;
    unsigned int field_14;
} st_81062931_2;

typedef struct st_8106261d_3 {
    char field_0;
    char padding_1[15];
    struct st_8106261d_4 *field_10;
    struct st_8106261d_2 *field_14;
} st_8106261d_3;

typedef struct st_81062931_1 {
    unsigned int field_0;
    struct st_81062931_2 *field_4;
    unsigned int field_8;
    char field_c;
    char padding_d[15];
    struct st_81062931_1 *field_1c;
    unsigned int field_20;
} st_81062931_1;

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

typedef struct st_81062931_4 {
    unsigned int field_0;
    struct st_81062931_3 *field_4;
    unsigned int field_8;
    char field_c;
    char padding_d[15];
    struct st_81062931_4 *field_1c;
    struct st_8106261d_4 *field_20;
} st_81062931_4;

typedef struct st_81062931_0 {
    struct st_81062931_0 *field_0;
    char padding_4[4];
    unsigned int field_8;
} st_81062931_0;

typedef struct ustruct_1 {
    void* field_0;
    unsigned int field_4;
    char field_8[4];
} ustruct_1;

extern int g_810db3e0;
extern st_81062931_0 *g_819ba5c8;

st_81062931_4 * sub_81062931(unsigned int a0, unsigned int a1, unsigned int a2, unsigned int a3)
{
    st_81062931_4 *v1;  // r0
    st_81062931_0 *v2;  // r3
    unsigned int v3;  // r9
    unsigned int v4;  // r2
    st_81062931_2 *v5;  // r1
    st_81062931_4 *v6;  // r4
    st_8106261d_4 *v7;  // r0
    ustruct_1 *v8;  // r0
    unsigned int v0;  // [bp-0x20]

    v0 = a3;
    v1 = sub_8106261d(a0, a1, a2, a3);
    v2 = g_819ba5c8;
    if (g_819ba5c8 != *(int *)0x819ba5cc)
    {
        v3 = g_819ba5c8->field_8;
        v4 = v3 - 5;
        if (1 < v4)
            return v1;
        while (1)
        {
            v6 = v1;
            g_819ba5c8 = v2->field_0;
            v7 = sub_8106261d(v1, v5, v4, g_819ba5c8);
            v1 = sub_81017e91(36);
            v2 = g_819ba5c8;
            v1->field_0 = v3 + 77;
            v5 = &v1->field_c;
            *(st_81062931_2 **)(v1 + sub_4) = v5;
            v1->field_8 = CallReturn;
            v1->field_c = (char)CallReturn;
            v1->field_1c = v6;
            v1->field_20 = v7;
            if (g_819ba5c8 == *(int *)0x819ba5cc)
                break;
            v3 = g_819ba5c8->field_8;
            v4 = g_819ba5c8->field_8 - 5;
            if (v4 > 1)
                return v1;
        }
        v8 = sub_8106f0c9(UnresolvableCallTarget);
        sub_810001ab(v8, "Unexpected end of line when processing IF or ELIF");
    }
    else
    {
        v8 = sub_8106f0c9(UnresolvableCallTarget);
        sub_810001ab(v8, "Unexpected end of line when processing IF or ELIF");
    }
    sub_8106fce9(v8, &g_810db3e0, sub_81070c31); /* do not return */
}
