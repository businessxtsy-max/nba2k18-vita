typedef struct st_8106261d_3 {
    char field_0;
    char padding_1[15];
    struct st_8106261d_4 *field_10;
    struct st_8106261d_2 *field_14;
} st_8106261d_3;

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

typedef struct st_8106261d_0 {
    struct st_8106261d_0 *field_0;
    char padding_4[4];
    unsigned int field_8;
} st_8106261d_0;

typedef struct ustruct_1 {
    void* field_0;
    unsigned int field_4;
    char field_8[4];
} ustruct_1;

extern int g_810db3e0;
extern st_8106261d_0 *g_819ba5c8;

st_8106261d_4 * sub_8106261d(unsigned int a0, unsigned int a1, unsigned int a2, unsigned int a3)
{
    st_8106261d_4 *v6;  // r0
    st_8106261d_0 *v7;  // r4
    st_8106261d_2 *v16;  // r5
    unsigned int v17;  // r7
    st_8106261d_2 *v19;  // r0
    st_8106261d_2 *v20;  // r5
    st_8106261d_2 *v21;  // r0
    st_8106261d_2 *v22;  // r10
    unsigned int v23;  // r3
    unsigned int v24;  // r0
    void* v25;  // r0
    st_8106261d_2 *v8;  // r9
    st_8106261d_2 *v26;  // r0
    st_8106261d_2 *v27;  // r0
    unsigned int v28;  // r7
    st_8106261d_2 *v29;  // r3
    st_8106261d_2 *v30;  // r0
    unsigned int v31;  // r3
    unsigned int v32;  // r3
    unsigned int v33;  // r3
    ustruct_1 *v34;  // r4
    st_8106261d_2 *v9;  // r7
    st_8106261d_3 *v10;  // r1
    unsigned int v11;  // r2
    st_8106261d_2 *v12;  // r0
    st_8106261d_0 *v13;  // r11
    unsigned int v14;  // r3
    st_8106261d_2 *v15;  // r0
    st_8106261d_2 *v0;  // [bp-0x3c], Other Possible Types: unsigned int
    st_8106261d_2 *v1;  // [bp-0x38]
    unsigned int v2;  // [bp-0x34]
    unsigned int v3;  // [bp-0x34]
    st_8106261d_4 *v4;  // [bp-0x30]
    unsigned int v5;  // [bp-0x2c]

    v6 = sub_81062561(a0, a1, a2, a3);
    v7 = g_819ba5c8;
    v4 = v6;
    if (g_819ba5c8 != *(int *)0x819ba5cc)
    {
        v5 = g_819ba5c8->field_8;
        if (1 < (g_819ba5c8->field_8 & 0xffffffef) - 7)
            return v6;
        while (1)
        {
            g_819ba5c8 = v7->field_0;
            v12 = sub_81062429(v6, v10, v11, g_819ba5c8);
            v7 = g_819ba5c8;
            v13 = *(int *)0x819ba5cc;
            v1 = v12;
            if (g_819ba5c8 == *(int *)0x819ba5cc)
                break;
            v2 = g_819ba5c8->field_8;
            v14 = g_819ba5c8->field_8 - 9;
            v9 = (1 < v14 ? v1 : v9);
            if (1 >= v14)
            {
                while (1)
                {
                    g_819ba5c8 = v7->field_0;
                    v15 = sub_810621e1();
                    v7 = g_819ba5c8;
                    v13 = *(int *)0x819ba5cc;
                    v16 = v15;
                    if (g_819ba5c8 == *(int *)0x819ba5cc)
                    {
                        v34 = sub_8106f0c9(UnresolvableCallTarget);
                        sub_810001ab(v34, "Unexpected end of line when processing IF or ELIF");
                        break;
                    }
                    while (1)
                    {
                        v17 = v7->field_8;
                        if (v17 - 39 > 1)
                            break;
                        g_819ba5c8 = v7->field_0;
                        v8 = sub_810621e1();
                        v19 = sub_81017e91(36);
                        v7 = g_819ba5c8;
                        v13 = *(int *)0x819ba5cc;
                        v20 = v19;
                        *(st_8106261d_2 **)(v20 + sub_4) = &v20->field_c;
                        v20->field_8 = CallReturn;
                        v20->field_c = (char)CallReturn;
                        v20->field_0 = v17 + 39;
                        v20->field_1c = v16;
                        v20->field_20 = v8;
                        v16 = v20;
                        if (g_819ba5c8 == *(int *)0x819ba5cc)
                        {
                            v34 = sub_8106f0c9(UnresolvableCallTarget);
                            sub_810001ab(v34, "Unexpected end of line when processing IF or ELIF");
                            sub_8106fce9(v34, &g_810db3e0, sub_81070c31); /* do not return */
                        }
                    }
                    if (1 >= v17 - 37)
                    {
                        while (1)
                        {
                            if (v7 == v13)
                            {
                                v34 = sub_8106f0c9(UnresolvableCallTarget);
                                sub_810001ab(v34, "Unexpected end of line when processing IF or ELIF");
                                sub_8106fce9(v34, &g_810db3e0, sub_81070c31); /* do not return */
                            }
                            g_819ba5c8 = v7->field_0;
                            v21 = sub_810621e1();
                            v7 = g_819ba5c8;
                            v13 = *(int *)0x819ba5cc;
                            v22 = v21;
                            if (g_819ba5c8 == *(int *)0x819ba5cc)
                            {
                                v34 = sub_8106f0c9(UnresolvableCallTarget);
                                sub_810001ab(v34, "Unexpected end of line when processing IF or ELIF");
                                sub_8106fce9(v34, &g_810db3e0, sub_81070c31); /* do not return */
                            }
                            v23 = g_819ba5c8->field_8;
                            v24 = v23 - 39;
                            v8 = (1 < v24 ? v22 : v8);
                            if (v24 <= 1)
                            {
                                while (1)
                                {
                                    v0 = v23;
                                    g_819ba5c8 = v7->field_0;
                                    v25 = sub_810621e1();
                                    v26 = sub_81017e91(36);
                                    v7 = g_819ba5c8;
                                    v13 = *(int *)0x819ba5cc;
                                    v26->field_20 = v25;
                                    v8 = v26;
                                    v8->field_1c = v22;
                                    v8->field_8 = CallReturn;
                                    v8->field_0 = v0 + 39;
                                    v8->field_c = (char)CallReturn;
                                    *(st_8106261d_2 **)(v8 + sub_4) = &v8->field_c;
                                    if (g_819ba5c8 == *(int *)0x819ba5cc)
                                    {
                                        v34 = sub_8106f0c9(UnresolvableCallTarget);
                                        sub_810001ab(v34, "Unexpected end of line when processing IF or ELIF");
                                        sub_8106fce9(v34, &g_810db3e0, sub_81070c31); /* do not return */
                                    }
                                    v23 = g_819ba5c8->field_8;
                                    if (v23 - 39 > 1)
                                        break;
                                    v22 = v8;
                                }
                            }
                            v27 = sub_81017e91(36);
                            v28 = v7->field_8;
                            v29 = v27;
                            v29->field_0 = v17 + 39;
                            *(st_8106261d_2 **)(v29 + sub_4) = &v29->field_c;
                            v29->field_8 = CallReturn;
                            v29->field_c = (char)CallReturn;
                            v29->field_1c = v16;
                            v29->field_20 = v8;
                            if (1 < v28 - 37)
                                break;
                            v16 = v29;
                            v17 = v28;
                        }
                        v0 = v29;
                        v30 = sub_81017e91(36);
                        v31 = v7->field_8;
                        v9 = v30;
                        v9->field_8 = CallReturn;
                        v3 = v31;
                        *(st_8106261d_2 **)(v9 + sub_4) = &v9->field_c;
                        v9->field_c = (char)CallReturn;
                        v9->field_1c = v1;
                        v9->field_0 = v2 + 82;
                        v9->field_20 = v0;
                        if (1 < v3 - 9)
                            goto LABEL_810627d5;
                        v2 = v3;
                        if (v13 == v7)
                        {
                            v34 = sub_8106f0c9(UnresolvableCallTarget);
                            sub_810001ab(v34, "Unexpected end of line when processing IF or ELIF");
                            break;
                        }
                    }
                    else
                    {
                        v9 = sub_81017e91(36);
                        *(st_8106261d_2 **)(v9 + sub_4) = &v9->field_c;
                        v9->field_8 = CallReturn;
                        v9->field_c = (char)CallReturn;
                        v9->field_0 = v2 + 82;
                        v9->field_1c = v1;
                        v9->field_20 = v16;
                        if (v13 == v7)
                        {
                            v34 = sub_8106f0c9(UnresolvableCallTarget);
                            sub_810001ab(v34, "Unexpected end of line when processing IF or ELIF");
                            break;
                        }
                        v2 = v7->field_8;
                        if (v7->field_8 - 9 > 1)
                            goto LABEL_810627d5;
                    }
                    v1 = v9;
                }
            }
            else
            {
LABEL_810627d5:
                v6 = sub_81017e91(36);
                v10 = &v6->field_c;
                v32 = (v5 == UnresolvableCallTarget ? 87 : v5);
                v33 = v32;
                if (v5 != UnresolvableCallTarget)
                {
                    v33 = (v32 == 23 ? 0x55 : v32);
                    if (v32 != 23)
                        v33 = (v33 != 8 ? 84 : 86);
                }
                v6->field_0 = v33;
                *(st_8106261d_3 **)(v6 + sub_4) = v10;
                v6->field_8 = CallReturn;
                v6->field_c = (char)CallReturn;
                v6->field_1c = v4;
                v6->field_20 = v9;
                if (v7 == v13)
                {
                    v34 = sub_8106f0c9(UnresolvableCallTarget);
                    sub_810001ab(v34, "Unexpected end of line when processing IF or ELIF");
                    sub_8106fce9(v34, &g_810db3e0, sub_81070c31); /* do not return */
                }
                v4 = v6;
                v5 = v7->field_8;
                if ((v7->field_8 & 0xffffffef) - 7 > 1)
                    return v6;
            }
        }
        v34 = sub_8106f0c9(UnresolvableCallTarget);
        sub_810001ab(v34, "Unexpected end of line when processing IF or ELIF");
    }
    else
    {
        v34 = sub_8106f0c9(UnresolvableCallTarget);
        sub_810001ab(v34, "Unexpected end of line when processing IF or ELIF");
    }
    sub_8106fce9(v34, &g_810db3e0, sub_81070c31); /* do not return */
}
