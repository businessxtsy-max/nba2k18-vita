typedef struct st_81028515_0 {
    char padding_0[368];
    struct st_81028515_1 *field_170;
    char padding_174[4];
    unsigned int field_178;
} st_81028515_0;

typedef struct st_81028515_1 {
    unsigned int field_0;
} st_81028515_1;

typedef struct st_81028515_4 {
    char padding_0[4];
    struct st_81028515_3 *field_4;
} st_81028515_4;

typedef struct st_81028515_2 {
    int field_0;
    struct st_81028515_2 *field_4;
} st_81028515_2;

typedef struct st_81028515_3 {
    char padding_0[812];
    struct st_81028515_2 *field_32c;
} st_81028515_3;

extern int g_810b2aac;

unsigned int sub_81028515(unsigned int a0, unsigned int a1, int a2, int *a3, int *a4, unsigned int *a5, int a6)
{
    unsigned int idx;  // r8
    st_81028515_0 *v2;  // r3
    unsigned int v11;  // r0
    st_81028515_2 *iter;  // r3
    st_81028515_4 *v13;  // r9
    st_81028515_2 *node;  // r3
    int v15;  // r2
    int v20;  // r0
    unsigned int v3;  // r2
    unsigned int v21;  // r3
    int v22;  // r5
    int v23;  // r5
    unsigned int v24;  // r0
    int *v4;  // r4
    int *v5;  // r4
    int v6;  // r6
    unsigned int v7;  // r0
    unsigned int v8;  // r3
    unsigned int v9;  // r0
    unsigned int v10;  // r3
    unsigned int v0;  // [bp-0x24]

    idx = a0 - 1;
    v2 = 2168976416 + 412 * idx;
    v3 = v2->field_178;
    v4 = (v3 <= a1 ? &v2->field_170[4 * (v3 <= a1 ? a1 - v3 : v3)] : v2->field_170);
    v5 = (a1 < v3 ? &v4[4 * a1] : v4);
    v6 = sub_810ae860(*v5);
    if (sub_810ae820(*v5) != 2)
    {
        *a4 = sub_810ae810(*v5);
        v0 = sub_810ae880(*v5);
        v7 = sub_810ae830(*v5) & 0xff;
        if (v0 <= 2)
        {
            v10 = v7 - 2;
            v11 = (v10 <= 2 ? (v10 <= 2 ? v7 + 0x8b00 : v7) : v7 + 0x8b00);
            v7 = v11 + 78;
            if (v11 > 0xffffffb2)
                goto LABEL_8102866b;
LABEL_8102859d:
            *a5 = v7;
            if (2 >= v7 - 35664 && *a4 > 1)
            {
                iter = *(int *)(*(int *)(412 * idx + 2168976416) + 812);
                if (*(int *)(*(int *)(412 * idx + 2168976416) + 812))
                {
                    do
                    {
                        if (iter->field_0 == *v5)
                            goto LABEL_810285db;
                        iter = *(int *)(iter + sub_4);
                    } while (iter);
                }
                v13 = 2168976416 + 412 * idx;
                node = *(int *)(*(int *)(v13 + sub_4) + 812);
                if (*(int *)(*(int *)(v13 + sub_4) + 812))
                {
                    while (node->field_0 != *v5)
                    {
                        if (!*(int *)(node + sub_4))
                            goto LABEL_81028605;
                    }
LABEL_810285db:
                    if (v7 != 35665)
                    {
                        if (v7 != 35666)
                        {
                            *a5 = 35674;
                            *a4 = *a4 / 2;
                        }
                        else
                        {
                            *a5 = 35676;
                            v15 = *a4;
                            *a4 = (v15 >= CallReturn ? v15 : v15 + 3 & v15 >> 31) >> 2;
                        }
                    }
                    else
                    {
                        *a5 = 35675;
                        *a4 = *a4 / 3;
                    }
                }
            }
        }
        else if (1 >= (char)v0 - 3)
        {
            v8 = v7 - 2;
            v9 = (v8 <= 2 ? (v8 <= 2 ? v7 + 0x8b00 : v7) : v7 + 0x8b00);
            v7 = v9 + 81;
            if (v9 <= 0xffffffaf)
                goto LABEL_8102859d;
            *a5 = 5124;
        }
        else
        {
LABEL_8102866b:
            *a5 = 5126;
            if (!a2)
            {
LABEL_81028677:
                if (!a3)
                    return v7;
                *a3 = a2;
                return v7;
            }
LABEL_81028609:
            if (!sub_81097349(v6, "vgl_tex"))
            {
                v20 = 7;
                v6 = "texture";
            }
            else if (!sub_81097349(v6, "Vgl_tex"))
            {
                v20 = 7;
                v6 = &g_810b2aac;
            }
            else if (!sub_81097349(v6, "_matrix"))
            {
                v20 = 6;
                v6 = "matrix";
            }
            else if (!sub_81097349(v6, "_sampler"))
            {
                v20 = 7;
                v6 = "sampler";
            }
            else
            {
                v20 = sub_81098a41(v6);
            }
            v22 = a2 - 1;
            v23 = ((unsigned int)v20 < (unsigned int)v22 ? v20 : v22);
            if (a3)
                *a3 = ((unsigned int)v20 < (unsigned int)v22 ? v20 : (unsigned int)v22 <= (unsigned int)v20 ? v22 : v21);
            v24 = sub_81098c4d(a6, v6, v23);
            *(char *)(a6 + v23) = (char)CallReturn;
            return v24;
        }
    }
    else
    {
        v7 = sub_810ae890(*v5);
        *a5 = (v7 ? 35680 : 35678);
        *a4 = 1;
    }
LABEL_81028605:
    if (!a2)
        goto LABEL_81028677;
    goto LABEL_81028609;
}
