typedef struct st_8105ae5d_1 {
    int field_0;
    unsigned int field_4;
    char field_8[4];
    unsigned short field_c;
    char field_e;
    char field_f;
} st_8105ae5d_1;

typedef struct st_8105b409_0 {
    struct st_8105b409_0 *field_0;
    char padding_4[4];
    int field_8;
    struct st_8105b409_1 *field_c;
    struct st_8105b409_1 *field_10;
} st_8105b409_0;

typedef struct st_8105b409_1 {
    char field_0;
} st_8105b409_1;

typedef struct st_8105ae5d_0 {
    unsigned int field_0;
    int field_4;
    int field_8;
} st_8105ae5d_0;

extern int g_810bcdcc;
extern int g_810bce68;

void sub_8105b409(st_8105b409_0 *i)
{
    st_8105b409_0 *v20;  // r4
    st_8105b409_0 *v21;  // r4
    st_8105b409_1 *v30;  // r1
    st_8105b409_1 *v31;  // r3
    st_8105b409_0 *v32;  // r4
    st_8105b409_0 *v33;  // r4
    st_8105b409_0 *v34;  // r4
    st_8105b409_0 *v35;  // r4
    char *v36;  // r3
    unsigned int v37;  // r2
    st_8105b409_1 **v38;  // r0
    st_8105b409_1 *v39;  // r1
    unsigned int v22;  // r2
    st_8105b409_1 *v40;  // r3
    void* v41;  // r0
    void* v42;  // r1
    char *v43;  // r1
    unsigned int v44;  // r2
    char *v45;  // r3
    int v46;  // r4
    int v47;  // r5
    st_8105b409_1 **v23;  // r0
    st_8105b409_1 *v24;  // r3
    st_8105b409_1 *v25;  // r1
    int v26;  // r3
    st_8105b409_1 **v27;  // r3
    unsigned int v28;  // r2
    st_8105b409_1 **v29;  // r0
    st_8105b409_1 **v0;  // [bp-0xb8], Other Possible Types: char *
    void* v1;  // [bp-0xb4]
    char *v2;  // [bp-0xac]
    int v3;  // [bp-0xa8]
    char v4;  // [bp-0xa4]
    st_8105ae5d_1 v5;  // [bp-0x94]
    char *v8;  // [bp-0x7c], Other Possible Types: st_8105ae5d_1
    st_8105ae5d_1 v12;  // [bp-0x60], Other Possible Types: st_8105b409_1 *, char *
    st_8105b409_1 *v16;  // [bp-0x44], Other Possible Types: st_8105ae5d_0
    st_8105b409_1 *v19;  // [bp-0x38]

    v20 = i->field_0;
    v2 = &v4;
    v3 = CallReturn;
    v4 = _INSERT(CONCAT(v4, CallReturn), CallReturn, CallReturn);
    if (i != v20)
    {
        if (v20->field_8 != 93)
        {
            v8.field_0 = -0x1;
            *(uint32_t *)v8.field_8 = CallReturn;
            *(uint8_t *)&v8.field_c = (uint8_t)CallReturn;
            v8.field_4 = &v8.field_c;
            do
            {
                v21 = v20;
                v12.field_0 = v21->field_8;
                v12.field_4 = &v12.field_c;
                v16 = *(int *)(v21 + UnresolvableCallTarget);
                if (15 >= v16)
                {
                    v22 = v16 + 1;
                    v23 = &v12.field_c;
                    if (v16)
                        goto LABEL_8105b4d9;
                }
                else
                {
                    v23 = sub_81070825(&v12.field_4, &v16, CallReturn);
                    v24 = v16;
                    v12.field_4 = v23;
                    v22 = v24 + 1;
                    *(uint32_t *)&v12.field_c = v24;
                    if (*(uint32_t *)&v12.field_c)
                    {
                        v25 = 0xffffffff;
                        if (!v22)
                            goto LABEL_8105b4e1;
LABEL_8105b4d9:
                        sub_81094c19(v23, v21->field_c, v22);
                        v25 = v16;
                        goto LABEL_8105b4e1;
                    }
                }
                *(char *)v23 = *(char *)v21->field_c;
                v25 = v16;
LABEL_8105b4e1:
                v26 = v12.field_0;
                *(uint32_t *)v12.field_8 = v25;
                if (0x33 < v26)
                {
                    if (0x33 < v8.field_0)
                    {
                        if (v3 != 0x7ffffffe)
                        {
                            sub_81071959(&v2, &g_810bcdcc, 1);
                            v26 = v12.field_0;
                            v25 = *(uint32_t *)v12.field_8;
                        }
                        else
                        {
                            sub_81000563("basic_string::append"); /* do not return */
                        }
                    }
                    v16.field_0 = v26;
                    v16.field_4 = &v19;
                    v27 = v12.field_4;
                    v5.field_0 = v25;
                    if (15 < v25)
                        goto LABEL_8105b4f7;
                    goto LABEL_8105b45f;
                }
                else
                {
                    v16.field_0 = v26;
                    v16.field_4 = &v19;
                    v27 = v12.field_4;
                    v5.field_0 = v25;
                    if (v25 <= 15)
                    {
LABEL_8105b45f:
                        v28 = v25 + 1;
                        v29 = &v19;
                        if (!v25)
                            goto LABEL_8105b51b;
                        goto LABEL_8105b469;
                    }
                    else
                    {
LABEL_8105b4f7:
                        v0 = v27;
                        v29 = sub_81070825(&v16.field_4, &v5, CallReturn);
                        v30 = v5.field_0;
                        v27 = v0;
                        v16.field_4 = v29;
                        v28 = v30 + 1;
                        v19 = v30;
                        if (v19)
                        {
                            if (!v28)
                            {
                                v31 = 0xffffffff;
                                continue;
                            }
LABEL_8105b469:
                            sub_81094c19(v29, v27, v28);
                            v31 = v5.field_0;
                            continue;
                        }
                        else
                        {
LABEL_8105b51b:
                            *(char *)v29 = *(char *)v27;
                            v31 = v5.field_0;
                        }
                    }
                }
                v16.field_8 = v31;
                sub_8105ae5d(&v5, &v16);
                if ((unsigned int)(0x7ffffffe - v3) < v5.field_4)
                    sub_81000563("basic_string::append"); /* do not return */
                sub_81071959(&v2);
                if (v5.field_0 != &v5.field_8[0])
                    sub_81017ef1(v5.field_0);
                if (v16.field_4 != &v19)
                    sub_81017ef1(v16.field_4);
                v8.field_0 = v12.field_0;
                sub_810709f1(&v8.field_4, &v12.field_4);
                if (v12.field_4 != &v12.field_c)
                    sub_81017ef1(v12.field_4);
                v20 = v21->field_0;
            } while (i != v21->field_0);
            if (v8.field_4 != &v8.field_c)
                sub_81017ef1(v8.field_4);
        }
        else
        {
            sub_81071959(&v2, &g_810bce68, 8);
            v32 = v20->field_0;
            v16.field_4 = &v19;
            v16.field_0 = v32->field_8;
            sub_810619cd(&v16.field_4, v32->field_c, *(int *)(v32 + UnresolvableCallTarget), v32->field_8);
            sub_8105ae5d(&v12, &v16);
            if ((unsigned int)(0x7ffffffe - v3) < v12.field_4)
                sub_81000563("basic_string::append"); /* do not return */
            sub_81071959(&v2);
            if (v12 != &v12.field_8[0])
                sub_81017ef1(v12);
            if (v16.field_4 != &v19)
                sub_81017ef1(v16.field_4);
            v33 = v32->field_0;
            v16.field_0 = v33->field_8;
            v16.field_4 = &v19;
            sub_810619cd(&v16.field_4, v33->field_c, *(int *)(v33 + UnresolvableCallTarget), v33->field_8);
            sub_8105ae5d(&v12, &v16);
            if ((unsigned int)(0x7ffffffe - v3) < v12.field_4)
                sub_81000563("basic_string::append"); /* do not return */
            sub_81071959(&v2);
            if (v12 != &v12.field_8[0])
                sub_81017ef1(v12);
            if (v16.field_4 != &v19)
                sub_81017ef1(v16.field_4);
            v34 = v33->field_0;
            if (i != v34)
            {
                do
                {
                    v35 = v34;
                    v16.field_0 = v35->field_8;
                    v16.field_4 = &v19;
                    v36 = v35->field_c;
                    v12 = *(int *)(v35 + UnresolvableCallTarget);
                    if (v12 <= 15)
                    {
                        v37 = v12 + 1;
                        v38 = &v19;
                        if (!v12)
                            goto LABEL_8105b76f;
                        goto LABEL_8105b6c1;
                    }
                    else
                    {
                        v0 = v36;
                        v38 = sub_81070825(&v16.field_4, &v12, CallReturn);
                        v39 = v12;
                        v36 = v0;
                        v16.field_4 = v38;
                        v37 = v39 + 1;
                        v19 = v39;
                        if (v19)
                        {
                            if (!v37)
                            {
                                v40 = 0xffffffff;
                                continue;
                            }
LABEL_8105b6c1:
                            sub_81094c19(v38, v36, v37);
                            v40 = v12;
                            continue;
                        }
                        else
                        {
LABEL_8105b76f:
                            *(char *)v38 = *v36;
                            v40 = v12;
                        }
                    }
                    v16.field_8 = v40;
                    sub_8105ae5d(&v8, &v16);
                    v41 = sub_810712d1(&v8, CallReturn, CallReturn, &g_810bcdcc, 1);
                    v42 = v41;
                    v12 = &v12.field_8[0];
                    v43 = v42 + 8;
                    if (*(int *)v42 != v43)
                    {
                        v12 = *(int *)v42;
                        *(uint32_t *)v12.field_8 = (int)v41[8];
                    }
                    else
                    {
                        v1 = v41;
                        v0 = v43;
                        sub_81094c19(v12.field_8);
                        v43 = v0;
                        v41 = v1;
                    }
                    v44 = *(int *)(v41 + sub_4);
                    *(void* *)(v41 + sub_4) = CallReturn;
                    *(char **)v41 = v43;
                    v12.field_4 = v44;
                    *(char *)&v41[8] = (char)CallReturn;
                    if ((unsigned int)(0x7ffffffe - v3) < v12.field_4)
                        sub_81000563("basic_string::append"); /* do not return */
                    sub_81071959(&v2);
                    if (v12 != v12.field_8)
                        sub_81017ef1(v12);
                    if (v8 != &v8.field_8[0])
                        sub_81017ef1(v8);
                    if (v16.field_4 != &v19)
                        sub_81017ef1(v16.field_4);
                    v34 = v35->field_0;
                } while (i != v35->field_0);
            }
        }
        v45 = v2;
        v46 = v3;
        v47 = v46 + 1;
        if ((v45 == &v4 ? 15 : v4) < (unsigned int)v47)
        {
            sub_81070a71(&v2, v46, CallReturn, CallReturn, 1);
            v45 = v2;
        }
    }
    else
    {
        v47 = 1;
        v46 = CallReturn;
        v45 = &v4;
    }
    v45[v46] = 10;
    v3 = v47;
    v2[v47] = (char)CallReturn;
    if (*(int *)0x819ba538)
    {
        sub_81090fad(v2);
    }
    else if ((unsigned int)(0x7ffffffe - *(int *)0x819ba558) >= (unsigned int)v3)
    {
        sub_81071959(-2120506028);
    }
    else
    {
        sub_81000563("basic_string::append"); /* do not return */
    }
    if (v2 != &v4)
        sub_81017ef1(v2);
    return;
}
