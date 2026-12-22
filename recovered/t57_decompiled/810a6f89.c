typedef struct st_810a6f89_0 {
    char padding_0[16];
    int field_10;
} st_810a6f89_0;

typedef struct st_810a6f89_1 {
    char padding_0[16];
    struct st_810a6f89_1 *field_10;
    struct st_810a6f89_1 *field_14;
    struct st_810a6f89_1 *field_18;
} st_810a6f89_1;

extern int g_810c264c;

int sub_810a6f89(unsigned int a0, void* a1, st_810a6f89_0 *a2)
{
    int v4;  // r7
    int v5;  // r3
    void* v14;  // r12
    void* v15;  // r3
    void* v16;  // r3
    st_810a6f89_1 *v17;  // r0
    unsigned int v18;  // r3
    unsigned int v19;  // r6
    unsigned int *iter;  // r6
    unsigned int *v21;  // r2
    void* v22;  // r7
    void* v23;  // r3
    unsigned int v6;  // r8
    void* v24;  // r5
    unsigned int *v25;  // r9
    unsigned int v26;  // r10
    unsigned int v27;  // r4
    unsigned int v28;  // r0
    unsigned int v29;  // r2
    unsigned int v30;  // r0
    unsigned int v31;  // r3
    void* i;  // r8
    void* v33;  // r8
    void* v7;  // r8
    unsigned int v34;  // r1
    unsigned int v35;  // r0
    void* node;  // r1
    st_810a6f89_1 *v37;  // r3
    unsigned int v38;  // r2
    void* v39;  // r8
    st_810a6f89_1 *v40;  // r3
    void* j;  // r12
    unsigned int v42;  // r9
    void* v43;  // r8
    unsigned int v8;  // r5
    void* v44;  // r12
    int v45;  // r4
    unsigned int v46;  // r12
    int v9;  // r5
    int v10;  // r7
    int v11;  // r4
    st_810a6f89_1 *v12;  // r0
    void* v13;  // r1
    unsigned int *v0;  // [bp-0x38]
    void* v1;  // [bp-0x34]
    void* v2;  // [bp-0x30]
    int v3;  // [bp-0x2c]

    v4 = *(int *)(a1 + UnresolvableCallTarget);
    v5 = *(int *)(a2 + UnresolvableCallTarget);
    v7 = (v5 <= v4 ? a1 : v4 < v5 ? a2 : v6);
    v9 = (v5 <= v4 ? v4 : v4 < v5 ? v5 : v8);
    v10 = (v5 <= v4 ? v5 : v4);
    v11 = v9 + v10;
    v12 = sub_810a6c6d();
    if (!v12)
        sub_810aa581("/__w/autobuilds/autobuilds/build/newlib-prefix/src/newlib/newlib/libc/stdlib/mprec.c", 349, CallReturn, &g_810c264c); /* do not return */
    v13 = v12 + UnresolvableJumpTarget;
    v14 = v13 + v11 * sub_4;
    v16 = (v13 < v14 ? v13 : v15);
    v17 = (v13 < v14 ? CallReturn : v12);
    if (v14 > v13)
    {
        while (1)
        {
            v18 = v16 + sub_4;
            *(st_810a6f89_1 **)v16 = v17;
            v16 = v18;
            if (v16 >= v14)
                break;
        }
    }
    iter = (v5 <= v4 ? a2 : v4 < v5 ? a1 : v19) + UnresolvableJumpTarget;
    v21 = &iter[v10];
    if (v21 > iter)
    {
        v22 = v7 + UnresolvableJumpTarget;
        v23 = v7 + 21;
        v24 = v22 + v9 * sub_4;
        v2 = v14;
        v3 = v11;
        v25 = v21;
        v26 = v24 - v7 - 21 >> 2;
        v27 = (v23 <= v24 ? 1 : v24 < v23 ? CallReturn : v11);
        while (1)
        {
            v28 = *iter;
            iter += sub_4;
            v29 = v28 & 0xffff;
            if (!v29)
            {
                v30 = v28 >> UnresolvableCallTarget;
                if (v28 > 0xffff)
                    goto LABEL_810a708d;
                goto LABEL_810a7021;
            }
            else
            {
                v31 = CallReturn;
                v0 = v25;
                v1 = v13;
                i = v22;
                do
                {
                    v33 = i + sub_4;
                    v34 = (*(int *)node & 0xffff) + v29 * (*(int *)i & 0xffff) + v31;
                    v35 = ((unsigned int)(*(int *)node) >> UnresolvableCallTarget) + v29 * ((unsigned int)(*(int *)i) >> UnresolvableCallTarget) + (v34 >> UnresolvableCallTarget);
                    v31 = v35 >> UnresolvableCallTarget;
                    lr = node + sub_4;
                    *(unsigned int *)node = v34 & 0xffff | v35 * 0x10000;
                    v13 = lr;
                    i = v33;
                } while (i < v24);
                v25 = v0;
                node = v1;
                *(unsigned int *)((!v27 ? CallReturn : v26 * sub_4) + node + 4) = v31;
                v30 = (unsigned int)(*(int *)(iter - sub_4)) >> UnresolvableCallTarget;
                if ((unsigned int)*(int *)(iter - sub_4) <= 0xffff)
                {
LABEL_810a7021:
                    node += sub_4;
                    if (v25 <= iter)
                        break;
                }
                else
                {
LABEL_810a708d:
                    v37 = *(int *)node;
                    v38 = CallReturn;
                    v0 = v25;
                    v39 = node;
                    v40 = v37;
                    j = v22;
                    do
                    {
                        v42 = v38 + v30 * *(short *)j + (v37 >> UnresolvableCallTarget);
                        v43 = v39 + sub_4;
                        *(unsigned int *)v39 = v40 & 0xffff | v42 * 0x10000;
                        v44 = j + sub_4;
                        v37 = *(int *)v43;
                        v40 = (*(int *)v43 & 0xffff) + v30 * ((unsigned int)(*(int *)j) >> UnresolvableCallTarget) + (v42 >> UnresolvableCallTarget);
                        v38 = v40 >> UnresolvableCallTarget;
                        v39 = v43;
                        j = v44;
                    } while (j < v24);
                    v25 = v0;
                    *(st_810a6f89_1 **)((!v27 ? CallReturn : v26 * sub_4) + node + 4) = v40;
                    node += sub_4;
                    if (iter >= v25)
                        break;
                }
            }
        }
        v14 = v2;
        v11 = v3;
    }
    if (CallReturn < v11)
    {
        do
        {
            v45 = v11;
            v46 = v14 - sub_4;
            if (*(int *)(v14 - sub_4))
                break;
            v11 = v45 - 1;
            v14 = v46;
        } while (v45 != 1);
    }
    *(int *)(lr + 16) = v11;
    return lr;
}
