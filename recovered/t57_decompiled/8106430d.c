
int * sub_8106430d(int *a0, unsigned int *a1, unsigned int *a2)
{
    unsigned int v1;  // r5
    unsigned int v2;  // r0
    unsigned int v11;  // r0
    void* v12;  // r6
    unsigned int v13;  // r6
    unsigned int v14;  // r0
    unsigned int v15;  // r0
    void* v3;  // r5
    unsigned int v4;  // r0
    void* v5;  // r6
    int v6;  // r3
    unsigned int v7;  // r6
    unsigned int v8;  // r2
    unsigned int v9;  // r2
    void* v10;  // r5
    unsigned int v0;  // [bp-0x18]

    v1 = *(int *)(a1 + sub_4);
    v2 = *(int *)(a2 + sub_4) + v1;
    if (*a1 != a1 + 2)
    {
        if (v2 <= a1[2] || *a2 == a2 + 2)
            goto LABEL_81064347;
LABEL_8106433f:
        if (v2 <= a2[2])
        {
            v0 = v1;
            v3 = sub_810712d1(a2, CallReturn, CallReturn);
            v4 = a0 + 2;
            v5 = v3;
            *a0 = v4;
            v6 = *(int *)v5;
            v7 = v5 + 8;
            if (v6 != v7)
            {
                v8 = (int)v3[8];
                *a0 = v6;
                a0[2] = v8;
            }
            else
            {
                sub_81094c19(v4, v7, *(int *)(v3 + sub_4) + 1, v6);
            }
            v9 = *(int *)(v3 + sub_4);
            *(unsigned int *)v3 = v7;
            *(void* *)(v3 + sub_4) = CallReturn;
            *(unsigned int *)(a0 + sub_4) = v9;
            *(char *)&v3[8] = (char)CallReturn;
            return a0;
        }
LABEL_81064347:
        if (0x7ffffffe - v1 < (unsigned int)*(int *)(a2 + sub_4))
            sub_81000563("basic_string::append"); /* do not return */
    }
    else if (v2 > 15 && *a2 != a2 + 2)
    {
        goto LABEL_8106433f;
    }
    v10 = sub_81071959(a1);
    v11 = a0 + 2;
    v12 = v10;
    *a0 = v11;
    v13 = v12 + 8;
    if (*(int *)v12 != v13)
    {
        v14 = (int)v10[8];
        *a0 = *(int *)v12;
        a0[2] = v14;
    }
    else
    {
        sub_81094c19(v11, v13, *(int *)(v10 + sub_4) + 1);
    }
    v15 = *(int *)(v10 + sub_4);
    *(unsigned int *)v10 = v13;
    *(void* *)(v10 + sub_4) = CallReturn;
    *(unsigned int *)(a0 + sub_4) = v15;
    *(char *)&v10[8] = (char)CallReturn;
    return a0;
}
