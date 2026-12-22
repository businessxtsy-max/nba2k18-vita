typedef struct st_810a6f11_0 {
    unsigned int field_0;
    unsigned long long field_4;
    unsigned long long field_c;
    unsigned int field_14;
} st_810a6f11_0;

typedef struct st_810a6f11_2 {
    char padding_0[76];
    struct st_810a6f11_1 *field_4c;
} st_810a6f11_2;

typedef struct st_810a6f11_1 {
    char padding_0[4];
    struct st_810a6f11_0 *field_4;
} st_810a6f11_1;

extern int g_810c264c;

st_810a6f11_0 * sub_810a6f11(st_810a6f11_2 *a0, unsigned int a1, unsigned int a2, unsigned int a3)
{
    st_810a6f11_1 *v1;  // r3
    st_810a6f11_0 *v2;  // r0
    unsigned int v0;  // [bp-0x10]

    v0 = a3;
    v1 = a0->field_4c;
    if (!v1)
    {
        v1 = sub_81090491();
        a0->field_4c = v1;
        if (!v1)
            sub_810aa581("/__w/autobuilds/autobuilds/build/newlib-prefix/src/newlib/newlib/libc/stdlib/mprec.c", 320, CallReturn, &g_810c264c); /* do not return */
    }
    v2 = *(int *)(v1 + sub_4);
    if (v2)
    {
        *(unsigned int *)(v1 + sub_4) = v2->field_0;
    }
    else
    {
        v2 = sub_81090491(a0, 1, 28);
        if (!v2)
            sub_810aa581("/__w/autobuilds/autobuilds/build/newlib-prefix/src/newlib/newlib/libc/stdlib/mprec.c", 320, CallReturn, &g_810c264c); /* do not return */
        *(unsigned long long *)(v2 + sub_4) = 1;
    }
    *(unsigned int *)(v2 + UnresolvableJumpTarget) = a1;
    *(unsigned long long *)((char *)&v2->field_4 + 4) = (unsigned long long)CallReturn;
    return v2;
}
