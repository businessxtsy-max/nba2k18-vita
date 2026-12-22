typedef struct st_810a6cd5_0 {
    struct st_810a6cd5_0 *field_0;
    unsigned int field_4;
    unsigned int field_8;
    char field_c;
    char padding_d[3];
    unsigned int field_10;
    unsigned int field_14;
} st_810a6cd5_0;

extern int g_810c264c;

st_810a6cd5_0 * sub_810a6d81(unsigned int a0, char *a1, unsigned int a2, unsigned int a3)
{
    unsigned int i;  // r3
    st_810a6cd5_0 *v4;  // r1
    unsigned int v5;  // r7
    char *v6;  // r4
    char *v7;  // r4
    char *k;  // r4
    char *v9;  // r4
    char *j;  // r4
    char *v11;  // r4
    unsigned int v0;  // [bp-0x20]
    char *v1;  // [bp+0x0]

    v0 = a3;
    if ((int)a3 > 9)
    {
        i = 1;
        do
        {
            i *= 2;
        } while ((int)i < (int)((a3 + 8) / 9));
    }
    v4 = sub_810a6c6d(a0);
    if (!v4)
        sub_810aa581("/__w/autobuilds/autobuilds/build/newlib-prefix/src/newlib/newlib/libc/stdlib/mprec.c", 206, CallReturn, &g_810c264c); /* do not return */
    *(char **)(v4 + UnresolvableJumpTarget) = v1;
    v5 = ((int)a2 <= 9 ? 9 : a2);
    v6 = ((int)a2 <= 9 ? a1 + 10 : v1);
    *(unsigned int *)(v4 + UnresolvableCallTarget) = 1;
    if (9 < (int)a2)
    {
        v7 = a1 + 9;
        k = v7;
        do
        {
            v9 = k + 1;
            v4 = sub_810a6cd5(a0, v4, 10, *k - 48);
            k = v9;
        } while (k != &a1[v5]);
        v6 = &v7[v5] - 8;
    }
    if ((int)a3 <= (int)v5)
        return v4;
    j = v6;
    do
    {
        v11 = j + 1;
        v4 = sub_810a6cd5(a0, v4, 10, *j - 48);
        j = v11;
    } while (j != &v6[a3 + -1 * v5]);
    return v4;
}
