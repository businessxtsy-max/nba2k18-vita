typedef struct st_810a7311_0 {
    char padding_0[12];
    int field_c;
    unsigned int field_10;
    unsigned int field_14;
} st_810a7311_0;

extern int g_810c264c;

st_810a7311_0 * sub_810a7311(unsigned int a0, void* a1, void* a2)
{
    void* v1;  // r4
    void* v2;  // r7
    st_810a7311_0 *v11;  // r0
    st_810a7311_0 *v12;  // r0
    unsigned int v13;  // r2
    void* v14;  // r8
    void* v15;  // r1
    unsigned int *v16;  // r7
    void* i;  // r0
    unsigned int *v18;  // r3
    void* v19;  // r6
    void* v20;  // r10
    int v3;  // r6
    unsigned int *v21;  // r9
    void* v22;  // r0
    void* v23;  // r2
    int v24;  // r8
    int v25;  // r1
    unsigned int v26;  // r4
    unsigned int *v27;  // r9
    unsigned int v28;  // r9
    unsigned int v29;  // r2
    unsigned int v30;  // r1
    unsigned int v4;  // r3
    unsigned int *v31;  // r4
    void* v32;  // r5
    unsigned int *v33;  // r3
    void* j;  // r0
    unsigned int v35;  // r1
    void* v36;  // r0
    int v37;  // r1
    unsigned int v38;  // r6
    unsigned int *v39;  // r3
    void* v5;  // r12
    unsigned int *v6;  // r5
    void* v7;  // r3
    unsigned int v8;  // r3
    unsigned int *v9;  // r5
    void* v10;  // r4
    void* v0;  // [bp-0x2c]

    v1 = a1;
    v2 = a2;
    v3 = *(int *)(a1 + UnresolvableCallTarget) - *(int *)(a2 + UnresolvableCallTarget);
    if (!v3)
    {
        v4 = *(int *)(a2 + UnresolvableCallTarget) * sub_4;
        v5 = a1 + UnresolvableJumpTarget;
        v6 = a2 + UnresolvableJumpTarget + v4;
        v7 = v4 + v5;
        while (1)
        {
            v8 = v7 - sub_4;
            v9 = v6 - sub_4;
            if (*(int *)(v7 - sub_4) != *(int *)(v6 - sub_4))
                break;
            v6 = v9;
            v7 = v8;
            if (v7 <= v5)
            {
                v11 = sub_810a6c6d();
                if (!v11)
                    sub_810aa581("/__w/autobuilds/autobuilds/build/newlib-prefix/src/newlib/newlib/libc/stdlib/mprec.c", 562, CallReturn, &g_810c264c); /* do not return */
                *(unsigned int *)(v11 + UnresolvableCallTarget) = 1;
                *(void* *)(v11 + UnresolvableJumpTarget) = CallReturn;
                return v11;
            }
        }
        if ((unsigned int)*(int *)(v7 - sub_4) >= (unsigned int)*(int *)(v6 - sub_4))
        {
            a1 = v1;
            v10 = v2;
            goto LABEL_810a7357;
        }
LABEL_810a734b:
        v3 = 1;
        a1 = v2;
        v10 = v1;
    }
    else
    {
        if (v3 < CallReturn)
            goto LABEL_810a734b;
        v3 = CallReturn;
        v10 = a2;
    }
LABEL_810a7357:
    v12 = sub_810a6c6d();
    if (!v12)
        sub_810aa581("/__w/autobuilds/autobuilds/build/newlib-prefix/src/newlib/newlib/libc/stdlib/mprec.c", 576, CallReturn, &g_810c264c); /* do not return */
    v13 = *(int *)(a1 + UnresolvableCallTarget);
    v14 = a1 + UnresolvableJumpTarget;
    v12->field_c = v3;
    v15 = a1 + UnresolvableCallTarget;
    v16 = v12 + UnresolvableJumpTarget;
    i = v10 + UnresolvableJumpTarget;
    a1 = v14 + v13 * sub_4;
    v18 = CallReturn;
    v0 = v10;
    v19 = i + *(int *)(v10 + UnresolvableCallTarget) * sub_4;
    v20 = v14;
    v21 = v16;
    do
    {
        v22 = i + sub_4;
        v23 = v15 + sub_4;
        v24 = (*(int *)(v15 + sub_4) & 0xffff) - (*(int *)i & 0xffff) + (char *)v18;
        v25 = ((unsigned int)(*(int *)(v15 + sub_4)) >> UnresolvableCallTarget) - ((unsigned int)(*(int *)i) >> UnresolvableCallTarget) + (v24 >> UnresolvableCallTarget);
        v26 = v24 & 0xffff | v25 * 0x10000;
        v18 = v25 >> UnresolvableCallTarget;
        v27 = v21 + sub_4;
        *v21 = v26;
        v21 = v27;
        v15 = v23;
        i = v22;
    } while (i < v19);
    v28 = v26;
    v29 = v13;
    v30 = (v19 < v0 + 21 ? CallReturn : v19 - v0 - 21 & 0xfffffffc);
    v31 = v30 + (char *)v16;
    v32 = v20 + v30 + sub_4;
    v33 = (a1 <= v32 ? v31 : v18);
    if (a1 > v32)
    {
        j = v32;
        do
        {
            v35 = *(int *)j;
            v36 = j + sub_4;
            v37 = (v35 >> UnresolvableCallTarget) + ((char *)v33 + (v35 & 0xffff) >> UnresolvableCallTarget);
            v38 = v35 + (char *)v33 & 0xffff | v37 * 0x10000;
            v33 = v37 >> UnresolvableCallTarget;
            *(unsigned int *)(j + v16 - (char *)v20) = v38;
            j = v36;
        } while (j < a1);
        v28 = v38;
        v33 = (a1 - 1 - v32 & 0xfffffffc) + v31 + sub_4;
    }
    if (!v28)
    {
        do
        {
            v39 = v33;
            v29 -= 1;
            v33 = v39 - sub_4;
        } while (!*(int *)(v39 - sub_4));
    }
    *(unsigned int *)(v12 + UnresolvableCallTarget) = v29;
    return v12;
}
