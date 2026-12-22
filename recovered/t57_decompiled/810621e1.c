typedef struct st_810621e1_0 {
    struct st_810621e1_0 *field_0;
    char padding_4[4];
    unsigned int field_8;
} st_810621e1_0;

typedef struct ustruct_1 {
    void* field_0;
    unsigned int field_4;
    char field_8[4];
} ustruct_1;

extern int g_810db3e0;
extern st_810621e1_0 *g_819ba5c8;

void* sub_810621e1(void)
{
    void* v1;  // r3
    st_810621e1_0 *v2;  // r1
    void* v3;  // r0
    ustruct_1 *v6;  // r4
    st_810621e1_0 *v7;  // r2
    unsigned int v8;  // r1
    void* v9;  // r0
    void* v10;  // r0
    void* v0;  // [bp-0xc]

    v1 = sub_81017e91(36);
    *(void* *)(v1 + sub_4) = v1 + 12;
    *(void* *)&v1[8] = CallReturn;
    *(char *)&v1[12] = (char)CallReturn;
    v2 = g_819ba5c8;
    *(double *)&v1[28] = 0.0;
    if (v2 == *(int *)0x819ba5cc)
    {
        v6 = sub_8106f0c9(UnresolvableCallTarget);
        sub_810001ab(v6, "Unexpected end of line when processing IF or ELIF");
        sub_8106fce9(v6, &g_810db3e0, sub_81070c31); /* do not return */
    }
    switch (v2->field_8)
    {
    case 25:
        v7 = v2->field_0;
        v8 = 75;
        break;
    case 31:
        g_819ba5c8 = v2->field_0;
        v9 = sub_81062e89();
        if (g_819ba5c8 == *(int *)0x819ba5cc)
        {
            v6 = sub_8106f0c9(UnresolvableCallTarget);
            sub_810001ab(v6, "Unexpected end of line when processing IF or ELIF");
            sub_8106fce9(v6, &g_810db3e0, sub_81070c31); /* do not return */
        }
        else if (g_819ba5c8->field_8 == 32)
        {
            g_819ba5c8 = g_819ba5c8->field_0;
            return v9;
        }
        else
        {
            sub_81000243("Expected )"); /* do not return */
        }
    case 37:
        v7 = v2->field_0;
        v8 = 72;
        break;
    case 38:
        v7 = v2->field_0;
        v8 = 73;
        break;
    case 45:
        v7 = v2->field_0;
        v8 = 74;
        break;
    case 66:
        v10 = v1;
        *(unsigned int *)v10 = 66;
        v0 = v1;
        sub_810709f1(v10 + sub_4, v2 + 1, 66);
        *(void* *)&v0[28] = CallReturn;
        if (g_819ba5c8 == *(int *)0x819ba5cc)
        {
            v6 = sub_8106f0c9(UnresolvableCallTarget);
            sub_810001ab(v6, "Unexpected end of line when processing IF or ELIF");
            sub_8106fce9(v6, &g_810db3e0, sub_81070c31); /* do not return */
        }
        g_819ba5c8 = g_819ba5c8->field_0;
        return v0;
    case 69:
        v3 = v1;
        *(unsigned int *)v3 = 69;
        v0 = v1;
        sub_810709f1(v3 + sub_4, v2 + 1, 69);
        *(void* *)&v0[28] = CallReturn;
        if (g_819ba5c8 == *(int *)0x819ba5cc)
        {
            v6 = sub_8106f0c9(UnresolvableCallTarget);
            sub_810001ab(v6, "Unexpected end of line when processing IF or ELIF");
            sub_8106fce9(v6, &g_810db3e0, sub_81070c31); /* do not return */
        }
        g_819ba5c8 = g_819ba5c8->field_0;
        return v0;
    default:
        sub_81000243("Expected literal or unary operator"); /* do not return */
    }
    *(unsigned int *)v1 = v8;
    v0 = v1;
    g_819ba5c8 = v7;
    *(void* *)&v0[28] = sub_810621e1();
    return v0;
}
