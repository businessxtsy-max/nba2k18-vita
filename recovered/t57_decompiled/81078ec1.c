typedef struct st_81078ec1_4 {
    char padding_0[16];
    unsigned int field_10;
} st_81078ec1_4;

typedef struct st_81078ec1_2 {
    char field_0;
    char padding_1[254];
    char field_ff;
    unsigned int field_100;
    char field_104;
    char padding_105[3];
    struct st_81078ec1_3 *field_108;
    unsigned int field_10c;
    char padding_110[4];
    unsigned int field_114;
    char padding_118[16];
    unsigned int field_128;
} st_81078ec1_2;

typedef struct st_81078ec1_3 {
    unsigned int field_0;
} st_81078ec1_3;

typedef struct st_81078ec1_1 {
    char field_0;
} st_81078ec1_1;

typedef struct st_81078ec1_0 {
    struct st_81078ec1_0 *field_0;
    struct st_81078ec1_1 *field_4;
    unsigned int field_8;
} st_81078ec1_0;

extern char g_810c1031;

void sub_81078ec1(st_81078ec1_2 *a0, unsigned int a1, st_81078ec1_4 *a2, st_81078ec1_0 *a3)
{
    st_81078ec1_0 *v1;  // r6
    unsigned int v2;  // r5
    unsigned int v11;  // r7
    unsigned int v12;  // r1
    unsigned int v13;  // r3
    unsigned int *v14;  // r3
    unsigned int v15;  // r1
    unsigned int v16;  // r2
    unsigned int *v17;  // r3
    unsigned int v18;  // r2
    char *iter;  // r9
    st_81078ec1_0 *v20;  // r11
    st_81078ec1_0 *v3;  // r2
    char *v21;  // r5
    char v22;  // r6
    char *v23;  // r5
    unsigned int v24;  // r3
    unsigned int v25;  // r3
    unsigned int v26;  // r1
    unsigned int *v27;  // r3
    unsigned int v28;  // r3
    unsigned int v4;  // r3
    unsigned int v5;  // r1
    unsigned int v6;  // r3
    unsigned int v7;  // r1
    unsigned int v8;  // r3
    unsigned int v9;  // r3
    unsigned int *v10;  // r3
    st_81078ec1_0 *v0;  // [bp-0x28]

    v0 = a3;
    v1 = a3;
    if (a3)
    {
        v2 = CallReturn;
    }
    else
    {
        v2 = CallReturn;
LABEL_81078f0d:
        v11 = a0->field_114;
        a0->field_114 = CallReturn;
        sub_81079125(a0, 0x11, v1, CallReturn);
        v13 = a0->field_100;
        if (v13 == 0xff)
            goto LABEL_81078fc9;
        goto LABEL_81078f29;
    }
    while (1)
    {
        v3 = a3;
        if (v3->field_8)
            goto LABEL_81078f0d;
        v4 = *(char *)*(int *)(v3 + sub_4) - 25;
        v5 = 1 << ((char)v4 & 31) & (int)((v4 & 0xff) - 32) >> 31;
        if (19 >= v4)
            break;
LABEL_81078f07:
        a3 = v3->field_0;
        if (!v3->field_0)
            goto LABEL_81078f0d;
    }
    if (v5 & 549383)
    {
        v6 = a0->field_104;
LABEL_81078f79:
        v7 = a0->field_100;
        if (v6 == 32)
        {
LABEL_81078f83:
            if (v7 == 0xff)
                goto LABEL_8107907d;
        }
        else if (v7 != 0xff)
        {
            v8 = v7 + 1;
            a0->field_100 = v8;
            (&a0->field_0)[v7] = 32;
            v7 = v8;
            a0->field_104 = 32;
            goto LABEL_81078f83;
        }
        else
        {
            a0->field_ff = (char)CallReturn;
            a0->field_108(a0);
            v7 = 1;
            a0->field_128 = a0->field_128 + 1;
            a0->field_0 = 32;
        }
LABEL_81078f87:
        v9 = v7 + 1;
        goto LABEL_81078f89;
    }
    if (!(v5 & 0x1c00))
    {
        v2 |= 1;
        goto LABEL_81078f07;
    }
    v6 = a0->field_104;
    if ((v6 & 253) != 40)
        goto LABEL_81078f79;
    v7 = a0->field_100;
    if (v7 != 0xff)
        goto LABEL_81078f87;
LABEL_8107907d:
    v10 = a0->field_108;
    a0->field_ff = (char)CallReturn;
    v10(a0);
    v7 = CallReturn;
    a0->field_128 = a0->field_128 + 1;
    v9 = 1;
LABEL_81078f89:
    a0->field_100 = v9;
    (&a0->field_0)[v7] = 40;
    v11 = a0->field_114;
    a0->field_104 = 40;
    a0->field_114 = CallReturn;
    sub_81079125(a0, 0x11, v1, CallReturn);
    v12 = a0->field_100;
    if (v12 != 0xff)
    {
        v13 = v12 + 1;
        a0->field_100 = v13;
        (&a0->field_0)[v12] = 41;
        a0->field_104 = 41;
        if (v13 != 0xff)
            goto LABEL_81078f29;
LABEL_81078fc9:
        v16 = a0->field_10c;
        v17 = a0->field_108;
        a0->field_ff = (char)CallReturn;
        v17(a0, v13, v16, v17);
        v18 = a0->field_128;
        v15 = 1;
        a0->field_100 = 1;
        a0->field_128 = v18 + 1;
        a0->field_0 = 40;
        a0->field_104 = 40;
        if (v2)
        {
LABEL_81078ffd:
            iter = "this ";
            v20 = v1;
            do
            {
                v21 = iter;
                v22 = *v21;
                v23 = v21 + 1;
                v24 = v15;
                if (v15 != 0xff)
                {
                    iter = v23;
                    continue;
                }
                else
                {
                    a0->field_ff = (char)CallReturn;
                    iter += 2;
                    a0->field_108(a0);
                    a0->field_100 = 1;
                    v25 = a0->field_128;
                    a0->field_0 = v22;
                    a0->field_104 = v22;
                    a0->field_128 = v25 + 1;
                    if (v23 != &g_810c1031)
                    {
                        v22 = *v23;
                        v24 = 1;
                    }
                    else
                    {
                        v1 = v20;
                        if (*(int *)(a2 + UnresolvableCallTarget))
                            goto LABEL_81078f41;
                        v26 = 1;
                        goto LABEL_81078f53;
                    }
                }
                v15 = v24 + 1;
                a0->field_100 = v15;
                (&a0->field_0)[v24] = v22;
                a0->field_104 = v22;
            } while (iter != &g_810c1031);
            v1 = v20;
        }
LABEL_81078f3b:
        if (*(int *)(a2 + UnresolvableCallTarget))
        {
LABEL_81078f41:
            sub_81078695(a0, 0x11);
        }
        v26 = a0->field_100;
        if (v26 != 0xff)
        {
LABEL_81078f53:
            v28 = v26 + 1;
        }
        else
        {
            v27 = a0->field_108;
            a0->field_ff = (char)CallReturn;
            v27(a0);
            v26 = CallReturn;
            a0->field_128 = a0->field_128 + 1;
            v28 = 1;
        }
    }
    else
    {
        v14 = a0->field_108;
        a0->field_ff = (char)CallReturn;
        v14(a0);
        a0->field_128 = a0->field_128 + 1;
        a0->field_0 = 41;
        v13 = 1;
LABEL_81078f29:
        v15 = v13 + 1;
        a0->field_100 = v15;
        (&a0->field_0)[v13] = 40;
        a0->field_104 = 40;
        if (v2)
            goto LABEL_81078ffd;
        goto LABEL_81078f3b;
    }
    a0->field_100 = v28;
    (&a0->field_0)[v26] = 41;
    a0->field_104 = 41;
    sub_81079125(a0, 0x11, v1, 1);
    a0->field_114 = v11;
    return;
}
