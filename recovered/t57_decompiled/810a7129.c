typedef struct ustruct_38 {
    struct ustruct_39 *field_0;
    unsigned int field_4;
    char padding_8[8];
    unsigned int field_10;
} ustruct_38;

typedef struct st_810a7129_1 {
    struct st_810a7129_1 *field_0;
    char padding_4[12];
    unsigned int field_10;
    unsigned int field_14;
} st_810a7129_1;

typedef struct st_810a6cd5_0 {
    struct st_810a6cd5_0 *field_0;
    unsigned int field_4;
    unsigned int field_8;
    char field_c;
    char padding_d[3];
    unsigned int field_10;
    unsigned int field_14;
} st_810a6cd5_0;

typedef struct ustruct_36 {
    struct ustruct_37 *field_0;
    unsigned int field_4;
    unsigned int field_8;
    char field_c;
    char padding_d[3];
    unsigned int field_10;
    unsigned int field_14;
} ustruct_36;

typedef struct ustruct_37 {
    struct ustruct_37 *field_0;
    unsigned int field_4;
    unsigned int field_8;
    char field_c;
    char padding_d[3];
    unsigned int field_10;
    unsigned int field_14;
} ustruct_37;

typedef struct st_810a6cd5_2 {
    struct st_810a6cd5_0 *field_0;
} st_810a6cd5_2;

typedef struct st_810a6cd5_1 {
    char padding_0[76];
    struct st_810a6cd5_2 *field_4c;
} st_810a6cd5_1;

typedef struct st_810a7129_0 {
    struct st_810a7129_0 *field_0;
    unsigned int field_4;
} st_810a7129_0;

typedef struct ustruct_39 {
    struct ustruct_39 *field_0;
    unsigned int field_4;
} ustruct_39;

extern int g_810c264c;
extern unsigned int g_810e9354;

st_810a7129_0 * sub_810a7129(st_810a6cd5_1 *a0, ustruct_36 *a1, int a2, unsigned int a3)
{
    st_810a7129_0 *v1;  // r6
    ustruct_38 *v2;  // r6
    unsigned int idx;  // r1
    st_810a7129_1 *v12;  // r0
    int v3;  // r4
    st_810a7129_1 *v4;  // r5
    int v6;  // r4
    st_810a7129_1 *v7;  // r0
    int v8;  // r4
    st_810a7129_0 *v9;  // r0
    st_810a7129_0 **v10;  // r3
    unsigned int v0;  // [bp-0x18]

    v0 = a3;
    v2 = (!(a2 & 3) ? a1 : v1);
    if (a2 & 3)
        v2 = sub_810a6cd5(a0, a1, *(int *)((char *)&(&g_810e9354)[a2 & 3] - 4), CallReturn);
    v3 = a2 >> 2;
    if (!(a2 >> 2))
        return v2;
    v4 = *(int *)&a0->padding_0[72];
    if (!v4)
    {
        v4 = sub_810a6c6d(a0, 1);
        if (!v4)
            sub_810aa581("/__w/autobuilds/autobuilds/build/newlib-prefix/src/newlib/newlib/libc/stdlib/mprec.c", 320, CallReturn, &g_810c264c); /* do not return */
        *(unsigned int *)(v4 + UnresolvableCallTarget) = 1;
        *(unsigned int *)(v4 + UnresolvableJumpTarget) = 625;
        *(st_810a7129_1 **)&a0->padding_0[72] = v4;
        v4->field_0 = CallReturn;
    }
    v6 = v3 >> 1;
    if (v3 & 1)
        goto LABEL_810a715b;
    else
        goto LABEL_810a714b;
    while (1)
    {
        v6 = v8 >> 1;
        if (!(v8 & 1))
        {
LABEL_810a714b:
            v7 = v4->field_0;
            if (!v7)
                goto LABEL_810a717f;
            goto LABEL_810a714f;
        }
        else
        {
LABEL_810a715b:
            v9 = sub_810a6f89(a0, v2, v4);
            if (v2)
            {
                v10 = a0->field_4c;
                idx = *(int *)(v2 + sub_4);
                v2->field_0 = v10[idx];
                v10[idx] = v2;
            }
            if (!v6)
                break;
            v2 = v9;
            v7 = v4->field_0;
            if (v7)
            {
LABEL_810a714f:
                v4 = v7;
                v8 = v6;
            }
            else
            {
LABEL_810a717f:
                v8 = v6;
                v12 = sub_810a6f89(a0, v4, v4);
                v4->field_0 = v12;
                v4 = v12;
                v4->field_0 = CallReturn;
            }
        }
    }
    return v9;
}
