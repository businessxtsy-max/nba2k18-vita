typedef struct st_81079df9_1 {
    char padding_0[12];
    struct st_81079df9_2 *field_c;
} st_81079df9_1;

typedef struct st_81079df9_3 {
    char field_0;
    char padding_1[11];
    struct st_81079df9_1 *field_c;
    struct st_81079df9_3 *field_10;
} st_81079df9_3;

typedef struct st_81079df9_4 {
    char padding_0[1];
    char field_1;
    char padding_2[10];
    int field_c;
    struct st_81079df9_3 *field_10;
} st_81079df9_4;

typedef struct st_81079df9_0 {
    char field_0;
    char field_1;
} st_81079df9_0;

typedef struct st_81079df9_5 {
    char field_0;
    char padding_1[254];
    char field_ff;
    struct st_81079df9_4 *field_100;
    char field_104;
    char padding_105[3];
    struct st_81079df9_6 *field_108;
    char padding_10c[28];
    unsigned int field_128;
} st_81079df9_5;

typedef struct st_81079df9_6 {
    unsigned int field_0;
} st_81079df9_6;

typedef struct st_81079df9_2 {
    struct st_81079df9_0 *field_0;
} st_81079df9_2;

extern char g_810c1049;

st_81079df9_5 * sub_81079df9(st_81079df9_5 *a0, unsigned int a1, st_81079df9_3 *a2, unsigned int a3)
{
    st_81079df9_0 *v1;  // r8
    unsigned int v2;  // r12
    unsigned int *v11;  // r7
    char v12;  // r3
    st_81079df9_4 *v13;  // r3
    unsigned int *v14;  // r7
    unsigned int v15;  // r3
    st_81079df9_3 *v16;  // r9
    st_81079df9_4 *v17;  // r1
    char *iter;  // r6
    char *v19;  // r7
    char v20;  // r5
    unsigned int v3;  // r3
    char *v21;  // r7
    st_81079df9_4 *v22;  // r3
    unsigned int v23;  // r3
    st_81079df9_4 *v24;  // r2
    st_81079df9_4 *v25;  // r1
    unsigned int *v26;  // r3
    unsigned int v27;  // r3
    st_81079df9_4 *v28;  // r1
    st_81079df9_4 *v29;  // r2
    unsigned int *v30;  // r3
    st_81079df9_5 *v4;  // r0
    st_81079df9_4 *v5;  // r3
    st_81079df9_4 *v6;  // r1
    st_81079df9_5 *v7;  // r4
    int v8;  // r5
    st_81079df9_3 *v9;  // r6
    st_81079df9_4 *v10;  // r3
    unsigned int v0;  // [bp-0x20]

    v0 = a3;
    if ((a2->field_0 & 253) != 57)
        return CallReturn;
    v1 = *(int *)a2->field_c->field_c;
    if (v1->field_0 != 100)
        return CallReturn;
    v2 = v1->field_1;
    v3 = v2 & 223;
    v4 = ((v2 != 105 ? v3 : v2) != (v2 != 105 ? 88 : 105) ? ((v2 != 105 ? v3 : v2) == (v2 != 105 ? 88 : 105) ? 1 : CallReturn) : a0);
    if ((v2 != 105 ? v3 : v2) != (v2 != 105 ? 88 : 105))
        return v4;
    v5 = *(int *)(a2 + UnresolvableCallTarget);
    v6 = v4->field_100;
    v7 = v4;
    v8 = v5->field_c;
    v9 = *(int *)(v5 + UnresolvableCallTarget);
    if (v2 != 105)
    {
        v10 = (v6 != 0xff ? (struct st_81079df9_4 *)&v6->field_1 : v5);
        if (v6 == 0xff)
        {
            v11 = v4->field_108;
            v4->field_ff = (char)CallReturn;
            v11();
            v6 = CallReturn;
            v7->field_128 = v7->field_128 + 1;
            v10 = 1;
        }
        v7->field_100 = v10;
        v12 = 91;
        *(char *)(v7 + v6) = 91;
    }
    else
    {
        v13 = (v6 != 0xff ? (struct st_81079df9_4 *)&v6->field_1 : v5);
        if (v6 == 0xff)
        {
            v14 = v4->field_108;
            v4->field_ff = (char)CallReturn;
            v14();
            v6 = CallReturn;
            v7->field_128 = v7->field_128 + 1;
            v13 = 1;
        }
        v7->field_100 = v13;
        v12 = 46;
        *(char *)(v7 + v6) = 46;
    }
    v7->field_104 = v12;
    sub_81078695(v7, 0x11, v8);
    v15 = v1->field_1;
    if (v15 == 88)
    {
        v16 = v9;
        v17 = v7->field_100;
        iter = " ... ";
        do
        {
            v19 = iter;
            v20 = *v19;
            v21 = v19 + 1;
            v22 = v17;
            if (v17 != 0xff)
            {
                iter = v21;
                continue;
            }
            else
            {
                v7->field_ff = (char)CallReturn;
                iter += 2;
                v7->field_108(v7);
                v7->field_0 = v20;
                v7->field_100 = 1;
                v23 = v7->field_128;
                v7->field_104 = v20;
                v7->field_128 = v23 + 1;
                if (v21 == &g_810c1049)
                    break;
                v20 = *v21;
                v22 = 1;
            }
            v17 = &v22->field_1;
            v7->field_100 = v17;
            *(char *)(v7 + v22) = v20;
            v7->field_104 = v20;
        } while (iter != &g_810c1049);
        sub_81078695(v7, 0x11, v16->field_c);
        v9 = *(int *)(v16 + UnresolvableCallTarget);
        v15 = v1->field_1;
    }
    if (v15 != 105)
    {
        v25 = v7->field_100;
        v24 = (v25 != 0xff ? (struct st_81079df9_4 *)&v25->field_1 : v24);
        if (v25 == 0xff)
        {
            v26 = v7->field_108;
            v7->field_ff = (char)CallReturn;
            v26(v7);
            v24 = 1;
            v25 = CallReturn;
            v7->field_128 = v7->field_128 + 1;
        }
        v7->field_100 = v24;
        *(char *)(v7 + v25) = 93;
        v7->field_104 = 93;
    }
    if ((v9->field_0 & 253) == 57)
    {
        v24 = *(char *)*(int *)v9->field_c->field_c;
        if (v24 == 100)
        {
            v27 = *(char *)(*(int *)v9->field_c->field_c + 1);
            v24 = v27 & 223;
            if ((v27 != 105 ? v24 : v27) == (v27 != 105 ? 88 : 105))
            {
                sub_81078695(v7, 0x11, v9);
                return 1;
            }
        }
    }
    v28 = v7->field_100;
    v29 = (v28 != 0xff ? (struct st_81079df9_4 *)&v28->field_1 : v24);
    if (v28 == 0xff)
    {
        v30 = v7->field_108;
        v7->field_ff = (char)CallReturn;
        v30(v7);
        v29 = 1;
        v28 = CallReturn;
        v7->field_128 = v7->field_128 + 1;
    }
    v7->field_100 = v29;
    *(char *)(v7 + v28) = 61;
    v7->field_104 = 61;
    sub_81079a31(v7, 0x11, v9, 61);
    return 1;
}
