typedef struct st_8105ae5d_1 {
    int field_0;
    unsigned int field_4;
    char field_8[4];
    unsigned short field_c;
    char field_e;
    char field_f;
} st_8105ae5d_1;

typedef struct st_8105ae5d_0 {
    unsigned int field_0;
    int field_4;
    int field_8;
} st_8105ae5d_0;

extern int g_810bce0c;
extern int g_810bce14;
extern int g_810bce64;

st_8105ae5d_1 * sub_8105ae5d(st_8105ae5d_1 *a0, st_8105ae5d_0 *a1)
{
    unsigned int v4;  // r3
    int v5;  // r2
    unsigned int v14;  // r1
    unsigned int v15;  // r2
    unsigned int v16;  // r3
    char *v17;  // r2
    char *v18;  // r6
    unsigned int v19;  // r3
    unsigned int v20;  // r5
    int v6;  // r7
    int *v7;  // r0
    int v8;  // r7
    int v9;  // r7
    int v10;  // r7
    unsigned int v11;  // r0
    int *v12;  // r1
    int v13;  // r3
    unsigned int v0;  // [bp-0x34]
    char *v1;  // [bp-0x30], Other Possible Types: unsigned int
    unsigned int v2;  // [bp-0x2c]
    char v3;  // [bp-0x28]

    switch (a1->field_0)
    {
    case 65:
        a0->field_0 = a0->field_8;
        *(unsigned int *)(a0 + sub_4) = 1;
        *(unsigned short *)&a0->field_8[0] = 35;
        return a0;
    case 66: case 67:
        v4 = a0->field_8;
        v5 = a1->field_8;
        a0->field_0 = v4;
        sub_810619cd(a0, *(int *)(a1 + sub_4), v5, v4);
        return a0;
    case 68:
        v1 = &v3;
        v8 = a1->field_8;
        v2 = CallReturn;
        v3 = (char)CallReturn;
        sub_81070d79(&v1, v8 + 1, v8, CallReturn);
        if (v2 == 0x7ffffffe)
            sub_81000563("basic_string::append"); /* do not return */
        sub_81071959(&v1, &g_810bce0c, 1);
        if (0x7ffffffe - v2 < (unsigned int)v8)
            sub_81000563("basic_string::append"); /* do not return */
        sub_81071959(&v1, *(int *)(a1 + sub_4), v8);
        v7 = sub_81071959(&v1, &g_810bce0c, 1);
        break;
    case 69:
        v1 = &v3;
        v6 = a1->field_8;
        v2 = CallReturn;
        v3 = (char)CallReturn;
        sub_81070d79(&v1, v6 + 1, v6, CallReturn);
        if (v2 == 0x7ffffffe)
            sub_81000563("basic_string::append"); /* do not return */
        sub_81071959(&v1, &g_810bce14, 1);
        if (0x7ffffffe - v2 < (unsigned int)v6)
            sub_81000563("basic_string::append"); /* do not return */
        sub_81071959(&v1, *(int *)(a1 + sub_4), v6);
        v7 = sub_81071959(&v1, &g_810bce14, 1);
    case 70:
        v1 = &v3;
        v10 = a1->field_8;
        v2 = CallReturn;
        v3 = (char)CallReturn;
        sub_81070d79(&v1, v10 + 2, v10, CallReturn);
        if (v2 - 0x7ffffffd <= 1)
            sub_81000563("basic_string::append"); /* do not return */
        sub_81071959(&v1, sub_810bce60, 2);
        if (0x7ffffffe - v2 < (unsigned int)v10)
            sub_81000563("basic_string::append"); /* do not return */
        sub_81071959(&v1, *(int *)(a1 + sub_4), v10);
        if (v2 == 0x7ffffffe)
            sub_81000563("basic_string::append"); /* do not return */
        v7 = sub_81071959(&v1, &g_810bce0c, 1);
        break;
    case 71:
        v1 = &v3;
        v9 = a1->field_8;
        v2 = CallReturn;
        v3 = (char)CallReturn;
        sub_81070d79(&v1, v9 + 2, v9, CallReturn);
        if (v2 - 0x7ffffffd <= 1)
            sub_81000563("basic_string::append"); /* do not return */
        sub_81071959(&v1, &g_810bce64, 2);
        if (0x7ffffffe - v2 < (unsigned int)v9)
            sub_81000563("basic_string::append"); /* do not return */
        sub_81071959(&v1, *(int *)(a1 + sub_4), v9);
        if (v2 == 0x7ffffffe)
            sub_81000563("basic_string::append"); /* do not return */
        v7 = sub_81071959(&v1, &g_810bce14, 1);
        break;
    case 93:
        a0->field_0 = a0->field_8;
        a0->field_c = 28265;
        *(unsigned int *)a0->field_8 = 1717920803;
        a0->field_e = 101;
        *(unsigned int *)(a0 + sub_4) = 7;
        a0->field_f = (char)CallReturn;
        return a0;
    default:
        v16 = a0->field_8;
        v17 = *(int *)(4 * a1->field_0 + 2165249352);
        a0->field_0 = v16;
        v18 = v17;
        if (!v18)
            sub_810004cd("basic_string: construction from null is not valid"); /* do not return */
        v0 = v16;
        v19 = v0;
        v20 = sub_81098a41(v18);
        v1 = v20;
        if (15 < v20)
        {
            v19 = sub_81070825(a0, &v1, CallReturn);
            a0->field_0 = v19;
            *(unsigned int *)a0->field_8 = v1;
LABEL_8105b187:
            sub_81094c19(v19, v18, v20);
            v20 = v1;
            v19 = a0->field_0;
        }
        else if (v20 == 1)
        {
            a0->field_8[0] = *v18;
        }
        else if (v20)
        {
            goto LABEL_8105b187;
        }
        *(unsigned int *)(a0 + sub_4) = v20;
        *(char *)(v19 + v20) = (char)CallReturn;
        return a0;
    }
    v11 = a0->field_8;
    v12 = v7;
    a0->field_0 = v11;
    v13 = *v12;
    v14 = v12 + 2;
    if (v13 != v14)
    {
        a0->field_0 = v13;
        *(int *)a0->field_8 = v12[2];
    }
    else
    {
        v0 = v14;
        sub_81094c19(v11, v14, *(int *)(v12 + sub_4) + 1, v13);
        v14 = v0;
    }
    v15 = *(int *)(v12 + sub_4);
    *v12 = v14;
    *(void* *)(v12 + sub_4) = CallReturn;
    *(unsigned int *)(a0 + sub_4) = v15;
    *(char *)&v12[2] = (char)CallReturn;
    if (v1 != &v3)
        sub_81017ef1(v1);
    return a0;
}
