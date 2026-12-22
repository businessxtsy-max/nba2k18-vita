typedef struct st_81079b61_1 {
    char padding_0[12];
    struct st_81079b61_2 *field_c;
} st_81079b61_1;

typedef struct st_81079b61_3 {
    char padding_0[12];
    int field_c;
} st_81079b61_3;

typedef struct st_81079b61_4 {
    char padding_0[12];
    int field_c;
    struct st_81079b61_3 *field_10;
} st_81079b61_4;

typedef struct st_81079b61_5 {
    char padding_0[12];
    struct st_81079b61_1 *field_c;
    struct st_81079b61_4 *field_10;
} st_81079b61_5;

typedef struct st_81079b61_0 {
    char field_0;
    char field_1;
} st_81079b61_0;

typedef struct st_81079b61_6 {
    char field_0;
    char padding_1[254];
    char field_ff;
    unsigned int field_100;
    char field_104;
    char padding_105[3];
    struct st_81079b61_7 *field_108;
    char padding_10c[24];
    unsigned int field_124;
    unsigned int field_128;
} st_81079b61_6;

typedef struct st_81079b61_2 {
    struct st_81079b61_0 *field_0;
} st_81079b61_2;

typedef struct st_81079b61_7 {
    unsigned int field_0;
} st_81079b61_7;

extern char g_810bd85b;
extern char g_810c1038;
extern char g_810c1040;

st_81079b61_6 * sub_81079b61(st_81079b61_6 *a0, unsigned int a1, st_81079b61_5 *a2, unsigned int a3)
{
    char *v1;  // r3
    unsigned int v2;  // r1
    unsigned int *v11;  // r3
    char *iter;  // r4
    unsigned int v13;  // r1
    char *v14;  // r6
    char v15;  // r5
    char *v16;  // r6
    unsigned int v17;  // r3
    unsigned int v18;  // r3
    unsigned int v19;  // r1
    unsigned int v20;  // r3
    st_81079b61_6 *v3;  // r0
    unsigned int *v21;  // r3
    char *node;  // r5
    unsigned int v23;  // r1
    char *v24;  // r4
    char v25;  // r6
    char *v26;  // r4
    unsigned int v27;  // r3
    unsigned int v28;  // r3
    unsigned int v29;  // r1
    char *iter1;  // r8
    st_81079b61_6 *v4;  // r7
    char *v31;  // r4
    char v32;  // r5
    char *v33;  // r4
    unsigned int v34;  // r3
    unsigned int v35;  // r3
    unsigned int v36;  // r1
    unsigned int v37;  // r2
    unsigned int v38;  // r2
    unsigned int *v39;  // r3
    unsigned int v5;  // r10
    int v6;  // r9
    int v7;  // r5
    unsigned int v8;  // r3
    unsigned int v9;  // r1
    unsigned int v10;  // r3
    unsigned int v0;  // [bp-0x28]

    v0 = a3;
    v1 = *(int *)a2->field_c->field_c;
    v2 = *v1;
    v3 = (v2 != 0x66 ? CallReturn : a0);
    if (v2 != 0x66)
        return v3;
    v4 = v3;
    v5 = v3->field_124;
    v6 = *(int *)(*(int *)(a2 + UnresolvableCallTarget) + 12);
    v7 = *(int *)(*(int *)(*(int *)(a2 + UnresolvableCallTarget) + 16) + 12);
    v3->field_124 = 0xffffffff;
    v8 = v1[1];
    switch (v8)
    {
    case 108:
        v29 = v3->field_100;
        iter1 = "(...";
        do
        {
            v31 = iter1;
            v32 = *v31;
            v33 = v31 + 1;
            v34 = v29;
            if (v29 != 0xff)
            {
                iter1 = v33;
                continue;
            }
            else
            {
                v4->field_ff = (char)CallReturn;
                iter1 += 2;
                v4->field_108(v4);
                v4->field_100 = 1;
                v35 = v4->field_128;
                v4->field_0 = v32;
                v4->field_104 = v32;
                v4->field_128 = v35 + 1;
                if (v33 == &g_810c1038)
                    break;
                v32 = *v33;
                v34 = 1;
            }
            v29 = v34 + 1;
            v4->field_100 = v29;
            (&v4->field_0)[v34] = v32;
            v4->field_104 = v32;
        } while (iter1 != &g_810c1038);
        sub_810795c9(v4, 0x11, v6);
LABEL_81079c55:
        sub_81079a31(v4, 0x11);
        v36 = v4->field_100;
        v38 = (v36 != 0xff ? v36 + 1 : v37);
        if (v36 == 0xff)
        {
            v39 = v4->field_108;
            v4->field_ff = (char)CallReturn;
            v39(v4);
            v38 = 1;
            v36 = CallReturn;
            v4->field_128 = v4->field_128 + 1;
        }
        v4->field_100 = v38;
        (&v4->field_0)[v36] = 41;
        v4->field_104 = 41;
        break;
    case 114:
        v19 = v3->field_100;
        v20 = (v19 != 0xff ? v19 + 1 : 114);
        if (v19 == 0xff)
        {
            v21 = v3->field_108;
            v3->field_ff = (char)CallReturn;
            v21();
            v19 = CallReturn;
            v4->field_128 = v4->field_128 + 1;
            v20 = 1;
        }
        v4->field_100 = v20;
        (&v4->field_0)[v19] = 40;
        v4->field_104 = 40;
        sub_81079a31(v4, 0x11, v7, 40);
        node = "...)";
        sub_810795c9(v4, 0x11, v6);
        v23 = v4->field_100;
        do
        {
            v24 = node;
            v25 = *v24;
            v26 = v24 + 1;
            v27 = v23;
            if (v23 != 0xff)
            {
                node = v26;
                continue;
            }
            else
            {
                v4->field_ff = (char)CallReturn;
                node += 2;
                v4->field_108(v4);
                v4->field_0 = v25;
                v4->field_100 = 1;
                v28 = v4->field_128;
                v4->field_104 = v25;
                v4->field_128 = v28 + 1;
                if (v26 == &g_810c1040)
                    break;
                v25 = *v26;
                v27 = 1;
            }
            v23 = v27 + 1;
            v4->field_100 = v23;
            (&v4->field_0)[v27] = v25;
            v4->field_104 = v25;
        } while (node != &g_810c1040);
        break;
    case 76: case 82:
        v9 = v4->field_100;
        v10 = (v9 != 0xff ? v9 + 1 : v8);
        if (v9 == 0xff)
        {
            v11 = v4->field_108;
            v4->field_ff = (char)CallReturn;
            v11(v4);
            v9 = CallReturn;
            v4->field_128 = v4->field_128 + 1;
            v10 = 1;
        }
        v4->field_100 = v10;
        (&v4->field_0)[v9] = 40;
        v4->field_104 = 40;
        sub_81079a31(v4, 0x11, v7, 40);
        sub_810795c9(v4, 0x11, v6);
        iter = "...";
        v13 = v4->field_100;
        do
        {
            v14 = iter;
            v15 = *v14;
            v16 = v14 + 1;
            v17 = v13;
            if (v13 != 0xff)
            {
                iter = v16;
                continue;
            }
            else
            {
                v4->field_ff = (char)CallReturn;
                iter += 2;
                v4->field_108(v4);
                v4->field_0 = v15;
                v4->field_100 = 1;
                v18 = v4->field_128;
                v4->field_104 = v15;
                v4->field_128 = v18 + 1;
                if (v16 == &g_810bd85b)
                    break;
                v15 = *v16;
                v17 = 1;
            }
            v13 = v17 + 1;
            v4->field_100 = v13;
            (&v4->field_0)[v17] = v15;
            v4->field_104 = v15;
        } while (iter != &g_810bd85b);
        sub_810795c9(v4, 0x11, v6);
        goto LABEL_81079c55;
    default:
        goto LABEL_81079c77;
    }
LABEL_81079c77:
    v4->field_124 = v5;
    return 1;
}
