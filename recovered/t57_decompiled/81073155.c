typedef struct st_81073155_3 {
    char padding_0[12];
    unsigned int field_c;
    unsigned int field_10;
} st_81073155_3;

typedef struct st_81073155_1 {
    char padding_0[4];
    unsigned int field_4;
    unsigned int field_8;
    struct st_81073155_0 *field_c;
    struct st_81073155_2 *field_10;
    int field_14;
    int field_18;
    char padding_1c[12];
    struct st_81073155_3 *field_28;
    unsigned int field_2c;
} st_81073155_1;

typedef struct st_81073155_0 {
    char field_0;
    char padding_1[7];
    char field_8;
    char field_9;
} st_81073155_0;

typedef struct st_81073155_2 {
    char field_0;
} st_81073155_2;


unsigned int * sub_81073155(st_81073155_1 *a0)
{
    unsigned int *v1;  // r3
    st_81073155_0 *v2;  // r4
    char *v11;  // r4
    unsigned int idx;  // r12
    unsigned int *v13;  // r0
    unsigned int v3;  // r1
    char *v4;  // r2
    unsigned int v5;  // r1
    unsigned int v6;  // r0
    unsigned int v7;  // r0
    unsigned int v8;  // r1
    int v9;  // r1
    int v10;  // r3
    unsigned int *v0;  // [bp-0x14]

    v1 = sub_81072ac1();
    if (v1 <= CallReturn)
        return (v1 <= CallReturn ? CallReturn : v1);
    v2 = a0->field_c;
    if (*(int *)(a0 + sub_4) - (char *)v2 >= v1)
    {
        v3 = a0->field_8;
        v4 = v2 + v1;
        a0->field_c = v4;
        if ((int)(v3 * 0x20000000) < CallReturn)
        {
            v5 = *(char *)(v2 + v1);
            a0->field_c = (v5 == 36 ? v4 + 1 : v4);
        }
        if (v1 <= 9 || (v0 = v1, v6 = sub_81094b99(v2, "_GLOBAL_", 8), v1 = v0, v6 || (v7 = v2->field_8, v8 = (v7 != (v7 != 95 ? 46 : 95) ? CallReturn : 1), !(v7 == 36 ? v8 | 1 : v8) || v2->field_9 != 78)))
        {
            v13 = sub_81072a71(a0, v2, v1);
        }
        else
        {
            v9 = *(int *)(a0 + UnresolvableJumpTarget);
            v10 = *(int *)(a0 + UnresolvableCallTarget);
            a0->field_2c = a0->field_2c - (char *)v1 + 22;
            if (v10 <= v9)
                goto LABEL_810731d3;
            v11 = *(int *)(a0 + UnresolvableCallTarget);
            idx = v9 * 5;
            *(int *)(a0 + UnresolvableJumpTarget) = v9 + 1;
            v13 = &v11[4 * idx];
            *(double *)(v13 + sub_4) = 0.0;
            v11[4 * idx] = v6;
            v13[3] = "(anonymous namespace)";
            *(unsigned int *)(v13 + UnresolvableCallTarget) = 21;
        }
    }
    else
    {
LABEL_810731d3:
        v13 = CallReturn;
    }
    a0->field_28 = v13;
    return v13;
}
