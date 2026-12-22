typedef struct st_81079125_2 {
    char field_0;
    char padding_1[11];
    struct st_81079125_2 *field_c;
    unsigned int field_10;
} st_81079125_2;

typedef struct st_810786fd_0 {
    char field_0;
    char field_1;
    char field_2;
    char padding_3[13];
    unsigned int field_10;
} st_810786fd_0;

typedef struct ustruct_26 {
    char field_0;
    char padding_1[11];
    struct ustruct_26 *field_c;
    unsigned int field_10;
} ustruct_26;

typedef struct ustruct_24 {
    char field_0;
    char field_1;
    char field_2;
    char padding_3[13];
    unsigned int field_10;
} ustruct_24;

typedef struct ustruct_25 {
    char field_0;
    char field_1;
    char field_2;
    char padding_3[9];
    unsigned int field_c;
    struct ustruct_26 *field_10;
} ustruct_25;

typedef struct ustruct_23 {
    char field_0;
    char padding_1[254];
    char field_ff;
    struct ustruct_24 *field_100;
    char field_104;
    char padding_105[3];
    unsigned int *field_108;
    unsigned int field_10c;
    unsigned int field_110;
    unsigned int field_114;
    unsigned int field_118;
    char padding_11c[12];
    unsigned int field_128;
} ustruct_23;

typedef struct st_81078ec1_1 {
    char field_0;
} st_81078ec1_1;

typedef struct st_81078ec1_0 {
    struct st_81078ec1_0 *field_0;
    struct st_81078ec1_1 *field_4;
    unsigned int field_8;
} st_81078ec1_0;

extern int g_810b2114;
extern char g_810bd88e;
extern char g_810c0d25;
extern char g_810c0d2b;

void sub_81079125(ustruct_23 *a0, unsigned int a1, st_81078ec1_0 *a2, unsigned int a3)
{
    unsigned int v9;  // lr
    unsigned int v10;  // r10
    unsigned int v19;  // r3
    unsigned int v20;  // r3
    unsigned int v21;  // r6
    unsigned int v22;  // r3
    unsigned int v23;  // r7
    unsigned int v24;  // r2
    unsigned int v25;  // r1
    char *node;  // r9
    st_81078ec1_0 *v27;  // r10
    char *v28;  // r7
    unsigned int v11;  // r9
    char v29;  // r4
    char *v30;  // r7
    unsigned int v31;  // r3
    unsigned int v32;  // r3
    st_81078ec1_0 *v33;  // r4
    st_81079125_2 *iter;  // r4
    unsigned int v35;  // r3
    st_81079125_2 *v36;  // r9
    char *iter1;  // r8
    char *v38;  // r7
    unsigned int v12;  // r8
    char v39;  // r4
    char *v40;  // r7
    unsigned int v41;  // r3
    unsigned int v42;  // r3
    unsigned int v43;  // r0
    unsigned int v44;  // r1
    char *iter2;  // r8
    unsigned int v46;  // r9
    st_81079125_2 *v47;  // r10
    char *j;  // r6
    unsigned int v13;  // r7
    char *v49;  // r7
    char v50;  // r4
    char *v51;  // r7
    unsigned int v52;  // r3
    unsigned int v53;  // r3
    char *k;  // r8
    char *v55;  // r7
    char v56;  // r4
    char *v57;  // r7
    unsigned int v58;  // r3
    unsigned int v14;  // r6
    unsigned int v59;  // r3
    unsigned int v15;  // r5
    unsigned int v16;  // r4
    st_81078ec1_0 *v17;  // r4
    ustruct_25 *v18;  // r2
    char v0;  // [bp-0x3c]
    unsigned int v1;  // [bp-0x20]
    unsigned int v2;  // [bp-0x1c]
    unsigned int v3;  // [bp-0x18]
    unsigned int v4;  // [bp-0x14]
    unsigned int v5;  // [bp-0x10]
    unsigned int v6;  // [bp-0xc]
    unsigned int v7;  // [bp-0x8]
    unsigned int v8;  // [bp-0x4]

    if (!a2)
        return;
    v8 = v9;
    v7 = v10;
    v6 = v11;
    v5 = v12;
    v4 = v13;
    v3 = v14;
    v2 = v15;
    v1 = v16;
    v17 = a2;
    while (1)
    {
        if (a0->field_118)
            return;
        if (!v17->field_8)
        {
            v18 = *(int *)(v17 + sub_4);
            if (!a3)
            {
                v19 = v18->field_0;
                if (v19 == 79)
                    goto LABEL_81079191;
                if (v19 <= 79)
                {
                    if (v19 - 28 <= 5)
                        goto LABEL_81079191;
                }
                else
                {
                    if (1 >= v19 - 82)
                        goto LABEL_81079191;
                }
            }
            v20 = v17[1].field_0;
            v17->field_8 = 1;
            v21 = a0->field_110;
            a0->field_110 = v20;
            v22 = v18->field_0;
            switch (v22)
            {
            case 42:
                sub_81078ec1(a0, 0x11, v18, v17->field_0);
                a0->field_110 = v21;
                return;
            case 43:
                sub_810793f5(a0, 0x11);
                a0->field_110 = v21;
                return;
            case 2:
                v23 = a0->field_114;
                v24 = v18->field_c;
                a0->field_114 = CallReturn;
                sub_81078695(a0, 0x11, v24, CallReturn);
                a0->field_114 = v23;
                v25 = a0->field_100;
                node = "::";
                v27 = v17;
                do
                {
                    v28 = node;
                    v29 = *v28;
                    v30 = v28 + 1;
                    v31 = v25;
                    if (v25 != 0xff)
                    {
                        node = v30;
                        continue;
                    }
                    else
                    {
                        a0->field_ff = (char)CallReturn;
                        node += 2;
                        a0->field_108(a0);
                        a0->field_100 = 1;
                        v32 = a0->field_128;
                        a0->field_0 = v29;
                        a0->field_104 = v29;
                        a0->field_128 = v32 + 1;
                        if (v30 != &g_810bd88e)
                        {
                            v29 = *v30;
                            v31 = 1;
                        }
                        else
                        {
                            v33 = v27;
                            v25 = 1;
                            break;
                        }
                    }
                    v25 = v31 + 1;
                    a0->field_100 = v25;
                    (&a0->field_0)[v31] = v29;
                    a0->field_104 = v29;
                } while (node != &g_810bd88e);
                v33 = v27;
                break;
            default:
                sub_810786fd(a0, 0x11, v18);
                v17 = v17->field_0;
                a0->field_110 = v21;
                if (!v17)
                    return;
                continue;
            }
            break;
        }
        else
        {
LABEL_81079191:
            v17 = v17->field_0;
            if (!v17)
                return;
        }
    }
    iter = *(int *)(*(int *)(v33 + sub_4) + 16);
    v35 = iter->field_0;
    if (v35 == 73)
    {
        v36 = iter;
        iter1 = "{default arg#";
        do
        {
            v38 = iter1;
            v39 = *v38;
            v40 = v38 + 1;
            v41 = v25;
            if (v25 != 0xff)
            {
                iter1 = v40;
                continue;
            }
            else
            {
                a0->field_ff = (char)CallReturn;
                iter1 += 2;
                a0->field_108(a0);
                a0->field_0 = v39;
                a0->field_100 = 1;
                v42 = a0->field_128;
                a0->field_104 = v39;
                a0->field_128 = v42 + 1;
                if (v40 == &g_810c0d25)
                    break;
                v39 = *v40;
                v41 = 1;
            }
            v25 = v41 + 1;
            a0->field_100 = v25;
            (&a0->field_0)[v41] = v39;
            a0->field_104 = v39;
        } while (iter1 != &g_810c0d25);
        iter = v36;
        sub_8109666d(&v0, &g_810b2114, *(int *)(v36 + UnresolvableCallTarget) + 1);
        v43 = sub_81098a41(&v0);
        v44 = a0->field_100;
        if (v43)
        {
            iter2 = &v0;
            v46 = v21;
            v47 = iter;
            j = &(&v0)[v43];
            do
            {
                v49 = iter2;
                v50 = *v49;
                v51 = v49 + 1;
                v52 = v44;
                if (v44 != 0xff)
                {
                    iter2 = v51;
                    continue;
                }
                else
                {
                    a0->field_ff = (char)CallReturn;
                    iter2 += 2;
                    a0->field_108(a0);
                    a0->field_100 = 1;
                    v53 = a0->field_128;
                    a0->field_0 = v50;
                    a0->field_104 = v50;
                    a0->field_128 = v53 + 1;
                    if (v51 != j)
                    {
                        v50 = *v51;
                        v52 = 1;
                    }
                    else
                    {
                        v21 = v46;
                        iter = v47;
                        v44 = 1;
                        goto LABEL_8107937b;
                    }
                }
                v44 = v52 + 1;
                a0->field_100 = v44;
                (&a0->field_0)[v52] = v50;
                a0->field_104 = v50;
            } while (j != iter2);
            v21 = v46;
            iter = v47;
        }
LABEL_8107937b:
        k = "}::";
        do
        {
            v55 = k;
            v56 = *v55;
            v57 = v55 + 1;
            v58 = v44;
            if (v44 != 0xff)
            {
                k = v57;
                continue;
            }
            else
            {
                a0->field_ff = (char)CallReturn;
                k += 2;
                a0->field_108(a0);
                a0->field_0 = v56;
                a0->field_100 = 1;
                v59 = a0->field_128;
                a0->field_104 = v56;
                a0->field_128 = v59 + 1;
                if (v57 == &g_810c0d2b)
                    break;
                v56 = *v57;
                v58 = 1;
            }
            v44 = v58 + 1;
            a0->field_100 = v44;
            (&a0->field_0)[v58] = v56;
            a0->field_104 = v56;
        } while (k != &g_810c0d2b);
        goto LABEL_8107927d;
    }
    while (1)
    {
        if (v35 != 79)
        {
            if (v35 <= 79)
            {
                if (v35 - 28 > 5)
                    break;
            }
            else
            {
                if (1 < v35 - 82)
                    break;
            }
        }
LABEL_8107927d:
        iter = iter->field_c;
        v35 = iter->field_0;
    }
    sub_81078695(a0, 0x11, iter);
    a0->field_110 = v21;
    return;
}
