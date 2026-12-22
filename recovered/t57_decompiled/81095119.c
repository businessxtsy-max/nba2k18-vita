typedef struct st_81095119_2 {
    char padding_0[6];
    unsigned short field_6;
} st_81095119_2;

typedef struct st_81095119_0 {
    int field_0;
    char field_4;
} st_81095119_0;

typedef struct st_81095119_1 {
    int field_0;
    short field_4;
    unsigned short field_6;
} st_81095119_1;


unsigned int sub_81095119(st_81095119_1 *a0, unsigned int a1, unsigned int a2)
{
    int *v5;  // r7
    st_81095119_1 *iter;  // r5
    unsigned int v15;  // r3
    unsigned int v16;  // r3
    unsigned int v17;  // r2
    unsigned short v18;  // r3
    int v19;  // r6
    unsigned int v20;  // r5
    unsigned int v21;  // r3
    st_81095119_2 *v22;  // r1
    st_81095119_2 *v23;  // r1
    st_81095119_2 *v24;  // r1
    st_81095119_0 **iter1;  // r8
    st_81095119_2 *v25;  // r3
    unsigned int *v26;  // r0
    int *v27;  // r7
    unsigned int *v28;  // r0
    unsigned int iter2;  // r6
    unsigned int *node;  // r4
    int v10;  // r0
    unsigned int v11;  // r3
    unsigned int v12;  // r2
    unsigned int v13;  // r3
    st_81095119_0 *v14;  // r0
    int v0;  // [bp-0x2434]
    unsigned int v1;  // [bp-0x2430]
    unsigned int v2;  // [bp-0x242c]
    int v3;  // [bp-0x2428]
    unsigned int v4;  // [bp-0x2028]

    if (0xff >= a1)
    {
        v2 = 1000 * a2;
        if (!a1)
        {
            sub_810aeea0(v2);
            return a1;
        }
        v0 = sub_810af330("poll", CallReturn);
        if (v0 >= CallReturn)
        {
            v5 = &v3;
            sub_81094ff1(&v3, CallReturn, 0x400);
            iter = a0;
            iter1 = &v3;
            iter2 = CallReturn;
            node = &v4;
            v1 = CallReturn;
            while (1)
            {
                sub_81094ff1(&v4, CallReturn, 32);
                v10 = iter->field_0;
                iter->field_6 = (unsigned short)CallReturn;
                if (v10 >= CallReturn)
                {
                    v11 = *(short *)(iter + sub_4);
                    (&v4)[6] = iter2;
                    v12 = v11 & sub_4;
                    if (v11 & 1)
                    {
                        v4 = 1;
                        v13 = 3;
                        if (!v12)
                            goto LABEL_8109519d;
                        goto LABEL_8109519b;
                    }
                    else if (v12)
                    {
                        v13 = 2;
LABEL_8109519b:
                        v4 = v13;
LABEL_8109519d:
                        v14 = sub_81092cbd();
                        if (v14)
                        {
                            v15 = *(char *)(v14 + sub_4);
                            switch (v15)
                            {
                            case 2:
                                *iter1 = v14;
                                iter2 += 1;
                                sub_810af320(v0, 1, v14->field_0, &v4);
                                iter += 1;
                                iter1 += sub_4;
                                if (iter2 == a1)
                                    goto LABEL_810951df;
                                else
                                    continue;
                            case 0:
                                v16 = *(short *)(iter + sub_4);
                                v17 = v16 & sub_4;
                                if (v16 & 1)
                                {
                                    v18 = iter->field_6 | 1;
                                    iter->field_6 = v18;
                                    if (v17)
                                    {
                                        iter->field_6 = v18 | sub_4;
                                        goto LABEL_810951c9;
                                    }
                                }
                                else if (v17)
                                {
                                    iter->field_6 = iter->field_6 | sub_4;
LABEL_810951c9:
                                    v1 += 1;
                                    goto LABEL_810951cf;
                                }
                            default:
LABEL_810951cf:
                                sub_81092d01();
                            }
                        }
                    }
                }
                iter2 += 1;
                iter += 1;
                iter1 += sub_4;
                if (iter2 == a1)
                    break;
            }
LABEL_810951df:
            sub_81094ff1(&v4, CallReturn, sub_2000);
            v19 = sub_810af350(v0, &v4, 0x100, v2);
            if (v19 >= CallReturn)
            {
                v20 = v1 + v19;
                if (v19)
                {
                    do
                    {
                        v21 = *node;
                        if (v21)
                        {
                            if (v21 & 1)
                            {
                                v22 = &a0[*(int *)(node + UnresolvableCallTarget)];
                                v22->field_6 = v22->field_6 | 1;
                            }
                            if ((int)(v21 * 0x40000000) < CallReturn)
                            {
                                v23 = &a0[*(int *)(node + UnresolvableCallTarget)];
                                v23->field_6 = v23->field_6 | sub_4;
                            }
                            if ((int)(v21 * 0x10000000) < CallReturn)
                            {
                                v24 = &a0[*(int *)(node + UnresolvableCallTarget)];
                                v24->field_6 = v24->field_6 | 8;
                            }
                            if ((int)(v21 * 0x8000000) < CallReturn)
                            {
                                v25 = &a0[*(int *)(node + UnresolvableCallTarget)];
                                v25->field_6 = v25->field_6 | UnresolvableCallTarget;
                            }
                        }
                        node += 8;
                    } while (node != &(&v4)[8 * v19]);
                }
            }
            else
            {
                v26 = sub_810906ed();
                v20 = 0xffffffff;
                *v26 = sub_810a5b99(v19);
            }
            sub_810af340(v0);
            do
            {
                v27 = v5 + sub_4;
                if (*v5)
                    sub_81092d01(*v5);
                v5 = v27;
            } while (&(&v3)[a1] != v5);
            return v20;
        }
        v28 = sub_810906ed();
        *v28 = sub_810a5b99(v0);
    }
    else
    {
        *(unsigned int *)sub_810906ed() = 22;
    }
    return 0xffffffff;
}
