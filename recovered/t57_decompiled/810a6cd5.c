typedef struct st_810a6cd5_0 {
    struct st_810a6cd5_0 *field_0;
    unsigned int field_4;
    unsigned int field_8;
    char field_c;
    char padding_d[3];
    unsigned int field_10;
    unsigned int field_14;
} st_810a6cd5_0;

typedef struct st_810a6cd5_2 {
    struct st_810a6cd5_0 *field_0;
} st_810a6cd5_2;

typedef struct st_810a6cd5_1 {
    char padding_0[76];
    struct st_810a6cd5_2 *field_4c;
} st_810a6cd5_1;

extern int g_810c264c;

st_810a6cd5_0 * sub_810a6cd5(st_810a6cd5_1 *a0, st_810a6cd5_0 *a1, unsigned int a2, unsigned int a3)
{
    int i;  // r5
    unsigned int *v1;  // r2
    unsigned int v2;  // r3
    unsigned int v3;  // r12
    unsigned int *v4;  // r2
    st_810a6cd5_0 *v5;  // r0
    st_810a6cd5_0 **v6;  // r3
    unsigned int idx;  // r2
    st_810a6cd5_0 *v8;  // r6

    i = *(int *)(a1 + UnresolvableCallTarget);
    v1 = a1 + UnresolvableJumpTarget;
    lr = CallReturn;
    do
    {
        lr = lr + 1;
        v2 = a3 + a2 * (*v1 & 0xffff);
        v3 = (v2 >> UnresolvableCallTarget) + a2 * (*v1 >> UnresolvableCallTarget);
        a3 = v3 >> UnresolvableCallTarget;
        v4 = v1 + sub_4;
        *v1 = (v2 & 0xffff) + v3 * 0x10000;
        v1 = v4;
    } while (lr < i);
    if (!a3)
    {
        return a1;
    }
    else if ((int)a1->field_8 > i)
    {
        *(unsigned int *)(&(&a1->field_0)[i] + UnresolvableJumpTarget) = a3;
        *(int *)(a1 + UnresolvableCallTarget) = i + 1;
        return a1;
    }
    else
    {
        v5 = sub_810a6c6d();
        if (!v5)
            sub_810aa581("/__w/autobuilds/autobuilds/build/newlib-prefix/src/newlib/newlib/libc/stdlib/mprec.c", 181, CallReturn, &g_810c264c); /* do not return */
        sub_81094c19(&v5->field_c, &a1->field_c, (*(int *)(a1 + UnresolvableCallTarget) + 2) * sub_4);
        v6 = a0->field_4c;
        idx = *(int *)(a1 + sub_4);
        a1->field_0 = v6[idx];
        v6[idx] = a1;
        v8 = v5;
        *(unsigned int *)(&(&v8->field_0)[i] + UnresolvableJumpTarget) = a3;
        *(int *)(v8 + UnresolvableCallTarget) = i + 1;
        return v8;
    }
}
