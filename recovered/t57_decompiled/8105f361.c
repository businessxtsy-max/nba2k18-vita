typedef struct st_8105f361_9 {
    unsigned int field_0;
    char padding_4[24];
    char field_1c;
    char padding_1d[119];
    struct st_8105f361_10 *field_94;
    unsigned int field_98;
} st_8105f361_9;

typedef struct st_8105f361_14 {
    struct st_8105f361_14 *field_0;
    char padding_4[8];
    unsigned int field_c;
} st_8105f361_14;

typedef struct st_8105da79_20 {
    struct st_8105da79_20 *field_0;
    char padding_4[4];
    int field_8;
    unsigned int field_c;
} st_8105da79_20;

typedef struct st_8105f361_2 {
    struct st_8105f361_2 *field_0;
    struct st_8105f361_1 *field_4;
    char padding_8[4];
    unsigned int field_c;
} st_8105f361_2;

typedef struct st_8105f361_4 {
    char padding_0[8];
    struct st_8105f361_2 *field_8;
    struct st_8105f361_3 *field_c;
    unsigned int field_10;
} st_8105f361_4;

typedef struct st_8105b409_0 {
    struct st_8105b409_0 *field_0;
    char padding_4[4];
    int field_8;
    struct st_8105b409_1 *field_c;
    struct st_8105b409_1 *field_10;
} st_8105b409_0;

typedef struct ustruct_10 {
    char padding_0[12];
    char *field_c;
    unsigned int field_10;
    char field_14;
} ustruct_10;

typedef struct st_8105f361_5 {
    char padding_0[8];
    unsigned long long field_8;
    unsigned int field_10;
} st_8105f361_5;

typedef struct st_8105f361_8 {
    char padding_0[8];
    unsigned int field_8;
    void* field_c;
    unsigned int field_10;
    unsigned int field_14;
} st_8105f361_8;

typedef struct st_8105f361_12 {
    struct st_8105f361_12 *field_0;
    char padding_4[4];
    unsigned int field_8;
    struct st_8105f361_6 *field_c;
    unsigned int field_10;
    char field_14;
} st_8105f361_12;

typedef struct ustruct_9 {
    char padding_0[8];
    struct ustruct_9 *field_8;
    struct ustruct_9 *field_c;
    int field_10;
    unsigned int field_14;
} ustruct_9;

typedef struct st_8105f361_10 {
    char field_0;
    char field_1;
    char field_2;
} st_8105f361_10;

typedef struct st_8105f361_13 {
    struct st_8105f361_13 *field_0;
    char padding_4[4];
    struct st_8105f361_12 *field_8;
    char padding_c[4];
    unsigned int field_10;
    struct st_8105f361_6 *field_14;
    unsigned int field_18;
    char field_1c;
} st_8105f361_13;

typedef struct st_8105f361_3 {
    struct st_8105f361_1 *field_0;
} st_8105f361_3;

typedef struct st_8105f361_0 {
    void* field_0;
    unsigned int field_4;
} st_8105f361_0;

typedef struct ustruct_8 {
    char field_0;
    char padding_1[3];
    char field_4;
    char padding_5[3];
    struct ustruct_9 *field_8;
    struct ustruct_9 *field_c;
    struct ustruct_9 *field_10;
    int field_14;
    unsigned int field_18;
    char padding_1c[52];
    struct ustruct_10 *field_50;
} ustruct_8;

typedef struct st_8105b409_1 {
    char field_0;
} st_8105b409_1;

typedef struct st_8105f361_6 {
    char field_0;
} st_8105f361_6;

typedef struct st_8105f361_1 {
    struct st_8105f361_2 *field_0;
    struct st_8105f361_3 *field_4;
    unsigned int field_8;
} st_8105f361_1;

extern unsigned int g_819ba518;
extern char g_819ba534;

void sub_8105f361(st_8105f361_0 *a0, ustruct_8 *a1, unsigned int a2, st_8105da79_20 *a3)
{
    st_8105f361_9 *v15;  // r6
    void* v16;  // r4
    void* v25;  // r11
    st_8105f361_4 *v26;  // r12
    st_8105f361_1 *v27;  // r3
    st_8105f361_2 *v28;  // r4
    st_8105f361_2 *v29;  // r4
    st_8105f361_2 *v30;  // r6
    st_8105f361_2 *v31;  // r4
    int v32;  // r4
    st_8105f361_5 *v33;  // r0
    st_8105f361_13 *v34;  // r9
    unsigned int v17;  // r3
    char *v35;  // r3
    unsigned int v36;  // r2
    char *v37;  // r0
    unsigned int v38;  // r3
    unsigned int v39;  // r1
    st_8105f361_13 *v40;  // r7
    st_8105f361_13 *v41;  // r7
    st_8105f361_13 *v42;  // r7
    st_8105f361_13 *v43;  // r6
    st_8105f361_12 *v44;  // r4
    int v18;  // r10
    st_8105f361_12 *v45;  // r6
    st_8105f361_12 *v46;  // r4
    st_8105f361_12 *v47;  // r5
    st_8105f361_12 *v48;  // r4
    st_8105f361_13 *v49;  // r10
    st_8105f361_12 *v50;  // r6
    st_8105f361_12 *v51;  // r10
    st_8105f361_8 *v52;  // r0
    unsigned int v53;  // r3
    st_8105f361_8 *v54;  // r4
    void* v19;  // r0
    void* v55;  // r0
    char *v56;  // r11
    unsigned int v57;  // r3
    unsigned int v58;  // r3
    st_8105f361_12 *v59;  // r6
    st_8105f361_8 *v60;  // r0
    unsigned int v61;  // r3
    st_8105f361_8 *v62;  // r4
    void* v63;  // r0
    char *v64;  // r10
    void* iter;  // r11
    unsigned int v65;  // r3
    unsigned int v66;  // r3
    st_8105f361_14 *v67;  // r4
    st_8105f361_14 *v68;  // r4
    st_8105f361_14 *v69;  // r6
    st_8105f361_14 *v70;  // r4
    st_8105f361_12 *v71;  // r4
    st_8105f361_12 *v72;  // r4
    st_8105f361_12 *v73;  // r6
    st_8105f361_12 *v74;  // r4
    int node;  // r7
    st_8105f361_13 *v75;  // r7
    st_8105f361_13 *v76;  // r7
    st_8105f361_13 *v77;  // r7
    st_8105f361_13 *v78;  // r6
    st_8105f361_12 *v79;  // r4
    st_8105f361_12 *v80;  // r6
    st_8105f361_12 *v81;  // r4
    st_8105f361_12 *v82;  // r5
    st_8105f361_12 *v83;  // r4
    void* v22;  // r1
    unsigned int v23;  // r2
    void* v24;  // r1
    unsigned int v0;  // [bp-0x9c]
    st_8105f361_9 *v1;  // [bp-0x98]
    unsigned int v2;  // [bp-0x94]
    unsigned int v3;  // [bp-0x7c]
    st_8105f361_13 *v4;  // [bp-0x78]
    unsigned int v5;  // [bp-0x74]
    unsigned long long v6;  // [bp-0x70]
    unsigned int iter1;  // [bp-0x68]
    unsigned long long v8;  // [bp-0x60], Other Possible Types: unsigned int
    unsigned int v9;  // [bp-0x58]
    st_8105b409_0 v11;  // [bp-0x50]

    v15 = &g_819ba518;
    v16 = a0->field_0;
    g_819ba518 = 1;
    *(double *)&v6 = __longlong_as_double(Dup(&v6));
    g_819ba534 = (char)CallReturn;
    iter1 = CallReturn;
    sub_810709f1(-2120506084, a0, 1, CallReturn);
    while (1)
    {
LABEL_8105f3a3:
        v17 = *(char *)v16;
        v18 = (v17 == (v17 != 10 ? 13 : 10) ? CallReturn : 1);
        if (v17 != (v17 != 10 ? 13 : 10))
        {
            v19 = v16 + 1;
            iter = v16;
            node = CallReturn;
        }
        else
        {
            v23 = v17;
            node = v18;
            iter = v16;
LABEL_8105f507:
            v18 = (v23 != 13 ? CallReturn : v18);
            v2 = (v23 != 13 ? 1 : v17);
            if (v23 != 13)
                goto LABEL_8105f411;
LABEL_8105f3ff:
            v18 = CallReturn;
            v2 = ((char)iter[1] == 10 ? 2 : v2);
            goto LABEL_8105f411;
        }
        while (1)
        {
            switch (v17)
            {
            case 0:
LABEL_8105f411:
                *(char *)iter = (char)CallReturn;
                sub_8105c2c5(&v11, v16);
                v26 = sub_81017e91(UnresolvableJumpTarget);
                v27 = &v26->field_8;
                v27->field_0 = *(unsigned int *)&v11.field_0;
                *(unsigned int *)(v27 + sub_4) = *(unsigned int *)((void*)&v11.field_0 + 4);
                *(int *)(v26 + UnresolvableCallTarget) = v11.field_8;
                if (*(unsigned int *)&v11.field_0 != &v11)
                {
                    *(st_8105f361_1 **)v26->field_c = v27;
                    *(st_8105f361_1 **)(v26->field_8 + sub_4) = v27;
                    *(double *)&*(uint64_t *)&v11.field_0 = __longlong_as_double(Dup(&v11));
                    v11.field_8 = CallReturn;
                }
                else
                {
                    *(double *)&v27->field_0 = __longlong_as_double(Dup(v27));
                }
                sub_810700ed(v26, &v6);
                v28 = *(unsigned int *)&v11.field_0;
                v1 = v15;
                iter1 += 1;
                if (v28 != &v11)
                {
                    do
                    {
                        v29 = v28;
                        v30 = v29;
                        v31 = v29->field_0;
                        if (v30->field_c != v30 + UnresolvableJumpTarget)
                            sub_81017ef1(v30->field_c);
                        sub_81017ef1(v30);
                        v28 = v31;
                    } while (v29->field_0 != &v11);
                    v15 = v1;
                }
                v32 = CallReturn;
                v15->field_0 = v15->field_0 + 1;
                if (node > CallReturn)
                {
                    do
                    {
                        *(double *)&*(uint64_t *)&v11.field_0 = __longlong_as_double(Dup(&v11));
                        v11.field_8 = CallReturn;
                        v33 = sub_81017e91(UnresolvableJumpTarget);
                        v32 += 1;
                        *(int *)(v33 + UnresolvableCallTarget) = v11.field_8;
                        *(double *)&v33->field_8 = __longlong_as_double(Dup(v33 + 8));
                        sub_810700ed(v33, &v6);
                        iter1 += 1;
                        v15->field_0 = v15->field_0 + 1;
                    } while (v32 != node);
                }
                if (!v18)
                {
                    v16 = iter + v2;
                    goto LABEL_8105f3a3;
                }
                else if (!v15->field_1c)
                {
                    v34 = (unsigned int)v6;
                    if (v15->field_98 == 3)
                    {
                        v35 = &v15->field_94->field_0;
                        if (*v35 == 108 && v35[1] == 101 && v35[2] == 120)
                        {
                            if (v34 != &v6)
                            {
                                do
                                {
                                    v49 = v34;
                                    *(double *)&v8 = __longlong_as_double(Dup(&v8));
                                    v50 = v49->field_8;
                                    v51 = &v49->field_8;
                                    v9 = CallReturn;
                                    if (v50 != v51)
                                    {
                                        do
                                        {
                                            v52 = sub_81017e91(36);
                                            v53 = v50->field_8;
                                            v54 = v52;
                                            v55 = v54 + UnresolvableJumpTarget;
                                            v54->field_c = v55;
                                            v56 = v50->field_c;
                                            v54->field_8 = v53;
                                            v11.field_0 = *(int *)(v50 + UnresolvableCallTarget);
                                            if (v11.field_0 <= 15)
                                            {
                                                if (!v11.field_0)
                                                    goto LABEL_8105f7a7;
                                                goto LABEL_8105f611;
                                            }
                                            else
                                            {
                                                v55 = sub_81070825(&v54->field_c, &v11.field_0, CallReturn);
                                                v57 = v11.field_0;
                                                v54->field_c = v55;
                                                *(unsigned int *)(v54 + UnresolvableJumpTarget) = v57;
                                                if (v57)
                                                {
                                                    v58 = 0xffffffff;
                                                    if (v57 == 0xffffffff)
                                                        continue;
LABEL_8105f611:
                                                    sub_81094c19();
                                                    v58 = v11.field_0;
                                                    continue;
                                                }
                                                else
                                                {
LABEL_8105f7a7:
                                                    *(char *)v55 = *v56;
                                                    v58 = v11.field_0;
                                                }
                                            }
                                        } while ((*(unsigned int *)(v54 + UnresolvableCallTarget) = v58, sub_810700ed(v54, &v8), v50 = v50->field_0, v9 += 1, v51 != v50));
                                        v59 = (unsigned int)v8;
                                        *(double *)&v11.field_0 = __longlong_as_double(Dup(&v11.field_0));
                                        v11.field_8 = CallReturn;
                                        if (v59 != &v8)
                                        {
                                            do
                                            {
                                                v60 = sub_81017e91(36);
                                                v61 = v59->field_8;
                                                v62 = v60;
                                                v63 = v62 + UnresolvableJumpTarget;
                                                v62->field_c = v63;
                                                v64 = v59->field_c;
                                                v62->field_8 = v61;
                                                v5 = *(int *)(v59 + UnresolvableCallTarget);
                                                if (v5 <= 15)
                                                {
                                                    if (!v5)
                                                        goto LABEL_8105f823;
                                                    goto LABEL_8105f7c5;
                                                }
                                                else
                                                {
                                                    v63 = sub_81070825(&v62->field_c, &v5, CallReturn);
                                                    v65 = v5;
                                                    v62->field_c = v63;
                                                    *(unsigned int *)(v62 + UnresolvableJumpTarget) = v65;
                                                    if (v65)
                                                    {
                                                        v66 = 0xffffffff;
                                                        if (v65 == 0xffffffff)
                                                            continue;
LABEL_8105f7c5:
                                                        sub_81094c19();
                                                        v66 = v5;
                                                        continue;
                                                    }
                                                    else
                                                    {
LABEL_8105f823:
                                                        *(char *)v63 = *v64;
                                                        v66 = v5;
                                                    }
                                                }
                                            } while ((*(unsigned int *)(v62 + UnresolvableCallTarget) = v66, sub_810700ed(v62, &v11), v59 = v59->field_0, v11.field_8 = v11.field_8 + 1, v59 != &v8));
                                        }
                                    }
                                    else
                                    {
                                        v11.field_8 = CallReturn;
                                        *(double *)&v11.field_0 = __longlong_as_double(Dup(&v11));
                                    }
                                    sub_8105b409(&v11);
                                    v67 = *(unsigned int *)&v11.field_0;
                                    if (*(unsigned int *)&v11.field_0 != &v11)
                                    {
                                        do
                                        {
                                            v68 = v67;
                                            v69 = v68;
                                            v70 = v68->field_0;
                                            if (v69->field_c != v69 + UnresolvableJumpTarget)
                                                sub_81017ef1(v69->field_c);
                                            sub_81017ef1(v69);
                                            v67 = v70;
                                        } while (v68->field_0 != &v11);
                                    }
                                    v71 = (unsigned int)v8;
                                    if (v71 != &v8)
                                    {
                                        do
                                        {
                                            v72 = v71;
                                            v73 = v72;
                                            v74 = v72->field_0;
                                            if (v73->field_c != v73 + UnresolvableJumpTarget)
                                                sub_81017ef1(v73->field_c);
                                            sub_81017ef1(v73);
                                            v71 = v74;
                                        } while (v72->field_0 != &v8);
                                    }
                                    v34 = v34->field_0;
                                } while (v34 != &v6);
                                v75 = (unsigned int)v6;
                                if (v75 == &v6)
                                    return;
                                do
                                {
                                    v76 = v75;
                                    v77 = v76->field_0;
                                    v78 = v76;
                                    v79 = v78->field_8;
                                    v80 = &v78->field_8;
                                    if (v80 != v78->field_8)
                                    {
                                        do
                                        {
                                            v81 = v79;
                                            v82 = v81;
                                            v83 = v81->field_0;
                                            if (v82->field_c != v82 + UnresolvableJumpTarget)
                                                sub_81017ef1(v82->field_c);
                                            sub_81017ef1(v82);
                                            v79 = v83;
                                        } while (v80 != v81->field_0);
                                    }
                                    sub_81017ef1(v78);
                                    v75 = v77;
                                } while (v76->field_0 != &v6);
                                return;
                            }
                            else
                            {
                                return;
                            }
                        }
                    }
                    v4 = v34;
                    v3 = 1;
                    if (v34 == &v6)
                        return;
                    do
                    {
                        v11.field_0 = &v11.field_8;
                        v8 = *(int *)(a0 + sub_4);
                        if (v8 <= 15)
                        {
                            v36 = v8 + 1;
                            v37 = &v11.field_8;
                            if (!v8)
                                goto LABEL_8105f673;
                            goto LABEL_8105f567;
                        }
                        else
                        {
                            v37 = sub_81070825(&v11, &v8, CallReturn);
                            v38 = v8;
                            v11.field_0 = v37;
                            v36 = v38 + 1;
                            v11.field_8 = v38;
                            if (v11.field_8)
                            {
                                v39 = 0xffffffff;
                                if (!v36)
                                    continue;
LABEL_8105f567:
                                sub_81094c19(v37, a0->field_0, v36);
                                v39 = v8;
                                continue;
                            }
                            else
                            {
LABEL_8105f673:
                                *v37 = *(char *)a0->field_0;
                                v39 = v8;
                            }
                        }
                        *(uint32_t *)v11.padding_4 = v39;
                        sub_8105da79(&v4, a1, a2, a3, &v11, &v3, 1, v0, v1);
                        if (v11.field_0 != &v11.field_8)
                            sub_81017ef1(v11.field_0);
                    } while (v4 != &v6);
                    v40 = (unsigned int)v6;
                    if (v40 == &v6)
                        return;
                    do
                    {
                        v41 = v40;
                        v42 = v41->field_0;
                        v43 = v41;
                        v44 = v43->field_8;
                        v45 = &v43->field_8;
                        if (v43->field_8 != v45)
                        {
                            do
                            {
                                v46 = v44;
                                v47 = v46;
                                v48 = v46->field_0;
                                if (v47->field_c != v47 + UnresolvableJumpTarget)
                                    sub_81017ef1(v47->field_c);
                                sub_81017ef1(v47);
                                v44 = v48;
                            } while (v46->field_0 != v45);
                        }
                        sub_81017ef1(v43);
                        v40 = v42;
                    } while (v41->field_0 != &v6);
                    return;
                }
                else
                {
                    v11.field_0 = &v11.field_8;
                    v8 = 25;
                    v11.field_0 = sub_81070825(&v11.field_0, &v8, CallReturn, 25);
                    v11.field_8 = v8;
                    v11.field_0->field_0 = 1634628978;
                    *(unsigned int *)(v11.field_0 + sub_4) = 544825719;
                    v11.field_0->field_c = 1852402793;
                    v11.field_0->field_8 = 1953265005;
                    *(unsigned int *)(v11.field_0 + UnresolvableCallTarget) = 1868767333;
                    *(unsigned int *)(v11.field_0 + UnresolvableJumpTarget) = 1852140909;
                    *(char *)(v11.field_0 + UnresolvableCallTarget) = 116;
                    *(uint32_t *)v11.padding_4 = v8;
                    *((char *)v11.field_0 + v8) = (char)CallReturn;
                    sub_81000075(&v11.field_0); /* do not return */
                }
            case 92:
                v22 = v19;
                v23 = *(char *)v22;
                v24 = v22 + 1;
                switch (v23)
                {
                case 10:
                    v17 = 0x2020;
                    node += 1;
                    *(unsigned short *)iter = 0x2020;
                    iter += 2;
                    v23 = *(char *)v24;
                    v24 = v19 + 2;
                    if (v23 == (v23 != 10 ? 13 : 10))
                        goto LABEL_8105f507;
LABEL_8105f3db:
                    v19 = v24;
                    v17 = v23;
                    break;
                case 13:
                    iter += 1;
                    if (v23 != 13)
                        goto LABEL_8105f3db;
LABEL_8105f3f1:
                    v25 = iter;
                    if (*(char *)v24 != 10)
                    {
                        iter = v25 + 1;
                        goto LABEL_8105f3ff;
                    }
                    else
                    {
                        v17 = 0x2020;
                        v23 = 32;
                        iter = v25 + 1;
                        *(unsigned short *)v25 = 0x2020;
                        node += 1;
                        *(char *)v24 = 32;
                        v24 = v19 + 2;
                    }
LABEL_8105f3cd:
                    iter += 1;
                    if (v23 == (v23 != 10 ? 13 : 10))
                        goto LABEL_8105f507;
                    goto LABEL_8105f3db;
                default:
                    iter += 1;
                    if (v23 != 13)
                        goto LABEL_8105f3db;
                    goto LABEL_8105f3f1;
                }
                break;
            default:
                v22 = v19;
                v23 = *(char *)v22;
                v24 = v22 + 1;
                goto LABEL_8105f3cd;
            }
        }
    }
}
