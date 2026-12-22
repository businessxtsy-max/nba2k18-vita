typedef struct st_81001f39_0 {
    unsigned int field_0;
    unsigned int field_4;
    char padding_8[6];
    unsigned short field_e;
} st_81001f39_0;

typedef struct st_81001f39_2 {
    unsigned int field_0;
} st_81001f39_2;

typedef struct st_81001f39_1 {
    char padding_0[12];
    struct st_81001f39_2 *field_c;
    char padding_10[28];
    unsigned int field_2c;
    char padding_30[4];
    struct st_81001f39_0 *field_34;
    char padding_38[16];
    int field_48;
    unsigned int field_4c;
} st_81001f39_1;

extern int g_810af954;

unsigned int sub_81001f39(st_81001f39_1 *a0, unsigned int a1, unsigned int a2)
{
    int v1;  // r6
    int iter;  // r4
    unsigned int *v3;  // r7
    st_81001f39_0 *v4;  // r3
    st_81001f39_0 *v5;  // r3
    unsigned int v6;  // r2
    unsigned int v7;  // r1
    st_81001f39_0 *v8;  // r3
    unsigned int v9;  // r3
    unsigned int v0;  // [bp-0x1c]

    v1 = a0->field_48;
    lr = a0->field_4c;
    if ((int)(a0->field_48 + a0->field_4c) <= CallReturn)
        return CallReturn;
    iter = CallReturn;
    while (1)
    {
        v3 = a0->field_c;
        v4 = (iter < v1 ? (struct st_81001f39_0 *)&(&a0->field_34->field_0)[2 * iter] : a0->field_34);
        v5 = (v1 <= iter ? (struct st_81001f39_0 *)&(&v4->field_0)[2 * (v1 <= iter ? iter - v1 : a2)] : v4);
        v6 = *(int *)(v5 + sub_4);
        v7 = v6 & 0xff;
        if (v7 > 22)
        {
            v8 = v5;
            if (v7 != 23)
                break;
            v9 = *(int *)((char *)v3 + v5->field_0);
            goto LABEL_81001f9d;
        }
        v6 >>= 8;
        v8 = a0->field_2c + v6 * UnresolvableCallTarget;
        if (UnresolvableJumpTarget >= v7)
        {
            if (v7 != 2)
                break;
            a2 = v8->field_e;
            if (a2)
            {
                v0 = *(int *)((char *)v3 + v5->field_0) + (char *)v3 + *(int *)(v8 + sub_4);
                sub_810ae590();
                v1 = a0->field_48;
                lr = a0->field_4c;
                goto LABEL_81001f65;
            }
        }
        else
        {
            a2 = v8->field_e;
            if (!a2)
            {
LABEL_81001f65:
                iter += 1;
                if (v1 + lr <= iter)
                    return CallReturn;
            }
            else
            {
                v9 = *(int *)(v8 + sub_4);
LABEL_81001f9d:
                v0 = v9 + (char *)v3;
                sub_810ae590();
                v1 = a0->field_48;
                lr = a0->field_4c;
                iter += 1;
                if (iter >= (int)(a0->field_48 + a0->field_4c))
                    return CallReturn;
            }
        }
    }
    sub_81001851(&g_810af954, v7, v6, v8); /* do not return */
}
