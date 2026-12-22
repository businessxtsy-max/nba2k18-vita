typedef struct st_810a71e9_0 {
    struct st_810a71e9_0 *field_0;
    unsigned int field_4;
    int field_8;
    char padding_c[4];
    unsigned int field_10;
    int field_14;
    char field_15;
} st_810a71e9_0;

typedef struct st_810a71e9_2 {
    struct st_810a71e9_0 *field_0;
} st_810a71e9_2;

typedef struct st_810a71e9_1 {
    char padding_0[76];
    struct st_810a71e9_2 *field_4c;
} st_810a71e9_1;

extern int g_810c264c;

int * sub_810a71e9(st_810a71e9_1 *a0, st_810a71e9_0 *a1, unsigned int a2)
{
    int v0;  // r8
    int i;  // r3
    unsigned int v10;  // r10
    unsigned int *v11;  // r2
    unsigned int *v14;  // r0
    st_810a71e9_0 **v17;  // r3
    unsigned int idx;  // r2
    int v2;  // r6
    int v3;  // r4
    int *v4;  // r12
    unsigned int *v5;  // r0
    unsigned int *j;  // r3
    char v8;  // r8
    unsigned int *k;  // r3

    v0 = (int)(a2) >> 5;
    i = a1->field_8;
    v2 = *(int *)(a1 + UnresolvableCallTarget) + v0;
    v3 = v2 + 1;
    if (v3 > a1->field_8)
    {
        do
        {
            i *= 2;
        } while (i < v3);
    }
    v4 = sub_810a6c6d(a0);
    if (!v4)
        sub_810aa581("/__w/autobuilds/autobuilds/build/newlib-prefix/src/newlib/newlib/libc/stdlib/mprec.c", 473, CallReturn, &g_810c264c); /* do not return */
    v5 = v4 + UnresolvableJumpTarget;
    if (v0 > CallReturn)
    {
        j = v5;
        do
        {
            *j = CallReturn;
            j += sub_4;
        } while (j != &v4[5 + v0]);
        v5 = &v5[v0];
    }
    v8 = (char)a2 & 31;
    k = a1 + UnresolvableJumpTarget;
    a1 = &k[*(int *)(a1 + UnresolvableCallTarget)];
    if (a2 & 31)
    {
        v10 = CallReturn;
        v11 = v5;
        do
        {
            *v11 = *k << (v8 & 31) & (char)(v8 - 32) >> 31 | v10;
            v10 = *k >> ((char)(32 - v8) & 31) & (int)((32 - v8 & 0xff) - 32) >> 31;
            v11 += sub_4;
            k += sub_4;
        } while (k < a1);
        *(unsigned int *)(v5 + (a1 < (char *)&a1->field_14 + 1 ? CallReturn : a1 - a1 - 21 & 0xfffffffc) + 4) = v10;
        if (v10)
        {
            v17 = a0->field_4c;
            idx = *(int *)(a1 + sub_4);
            *(int *)(v4 + UnresolvableCallTarget) = v3;
            a1->field_0 = v17[idx];
            v17[idx] = a1;
            return v4;
        }
    }
    else
    {
        v14 = v5 - sub_4;
        do
        {
            *(unsigned int *)(v14 + sub_4) = *k;
            k += sub_4;
            v14 += sub_4;
        } while (k < a1);
    }
    v17 = a0->field_4c;
    idx = *(int *)(a1 + sub_4);
    *(int *)(v4 + UnresolvableCallTarget) = v2;
    a1->field_0 = v17[idx];
    v17[idx] = a1;
    return v4;
}
