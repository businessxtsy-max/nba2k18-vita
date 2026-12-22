typedef struct st_8106236d_0 {
    unsigned int field_0;
    unsigned int field_4;
    unsigned int field_8;
    char field_c;
    char padding_d[15];
    struct st_8106236d_0 *field_1c;
    void* field_20;
} st_8106236d_0;

typedef struct st_8106236d_1 {
    struct st_8106236d_1 *field_0;
    char padding_4[4];
    unsigned int field_8;
} st_8106236d_1;

typedef struct ustruct_1 {
    void* field_0;
    unsigned int field_4;
    char field_8[4];
} ustruct_1;

extern int g_810db3e0;
extern st_8106236d_1 *g_819ba5c8;

st_8106236d_0 * sub_8106236d(unsigned int a0, unsigned int a1, unsigned int a2, unsigned int a3)
{
    st_8106236d_0 *v1;  // r0
    st_8106236d_1 *v2;  // r3
    unsigned int v3;  // r9
    void* v4;  // r0
    st_8106236d_0 *v5;  // r0
    st_8106236d_0 *v6;  // r4
    ustruct_1 *v7;  // r0
    unsigned int v0;  // [bp-0x20]

    v0 = a3;
    v1 = sub_810621e1();
    v2 = g_819ba5c8;
    if (g_819ba5c8 != *(int *)0x819ba5cc)
    {
        v3 = g_819ba5c8->field_8;
        if (1 < v3 - 39)
            return v1;
        while (1)
        {
            g_819ba5c8 = v2->field_0;
            v4 = sub_810621e1();
            v5 = sub_81017e91(36);
            v2 = g_819ba5c8;
            v5->field_0 = v3 + 39;
            v6 = v5;
            *(st_8106236d_0 **)(v6 + sub_4) = &v6->field_c;
            v6->field_8 = CallReturn;
            v6->field_c = (char)CallReturn;
            v6->field_1c = v1;
            v5->field_20 = v4;
            if (g_819ba5c8 == *(int *)0x819ba5cc)
                break;
            v3 = g_819ba5c8->field_8;
            v1 = v6;
            if (g_819ba5c8->field_8 - 39 > 1)
                return v6;
        }
        v7 = sub_8106f0c9(UnresolvableCallTarget);
        sub_810001ab(v7, "Unexpected end of line when processing IF or ELIF");
    }
    else
    {
        v7 = sub_8106f0c9(UnresolvableCallTarget);
        sub_810001ab(v7, "Unexpected end of line when processing IF or ELIF");
    }
    sub_8106fce9(v7, &g_810db3e0, sub_81070c31); /* do not return */
}
