typedef struct st_8105f86d_0 {
    struct st_8105f86d_0 *field_0;
    char padding_4[4];
    struct st_8105f86d_1 *field_8;
    unsigned int field_c;
} st_8105f86d_0;

typedef struct ustruct_12 {
    struct ustruct_13 *field_0;
    char padding_4[4];
    int field_8;
    unsigned int field_c;
} ustruct_12;

typedef struct ustruct_13 {
    struct ustruct_13 *field_0;
    char padding_4[4];
    int field_8;
    unsigned int field_c;
} ustruct_13;

typedef struct ustruct_14 {
    struct ustruct_15 *field_0;
    char padding_4[4];
    char *field_8;
    unsigned int field_c;
} ustruct_14;

typedef struct ustruct_15 {
    struct ustruct_15 *field_0;
    char padding_4[4];
    char *field_8;
    unsigned int field_c;
} ustruct_15;

typedef struct st_81060805_5 {
    char padding_0[8];
    void* field_8;
    unsigned int field_c;
    char field_10[4];
} st_81060805_5;

typedef struct st_81060805_4 {
    struct st_81060805_4 *field_0;
    char padding_4[4];
    struct st_81060805_2 *field_8;
    unsigned int field_c;
    char field_10;
} st_81060805_4;

typedef struct st_8105f86d_16 {
    struct st_8105f86d_16 *field_0;
    char padding_4[4];
    char *field_8;
    int field_c;
    char field_f;
    unsigned int field_10;
} st_8105f86d_16;

typedef struct st_81060805_0 {
    char padding_0[8];
    unsigned int field_8;
    unsigned int field_c;
    unsigned int field_10;
    unsigned int field_14;
    int field_18;
    int field_1c;
} st_81060805_0;

typedef struct st_81060805_1 {
    char padding_0[8];
    unsigned int field_8;
    unsigned int field_c;
    unsigned int field_10;
    unsigned int field_14;
    int field_18;
    unsigned short field_1c;
    char field_1e;
} st_81060805_1;

typedef struct st_81060805_8 {
    char padding_0[8];
    struct st_81060805_8 *field_8;
    int field_c;
    unsigned int field_10;
    char padding_14[4];
    char field_18;
    char padding_19[15];
    unsigned int field_28;
} st_81060805_8;

typedef struct st_8105f86d_17 {
    int field_0;
    unsigned int field_4;
} st_8105f86d_17;

typedef struct st_8105f86d_2 {
    struct st_8105f86d_1 *field_0;
    unsigned int field_4;
} st_8105f86d_2;

typedef struct st_8105f86d_1 {
    char field_0;
} st_8105f86d_1;

typedef struct st_81060805_2 {
    char field_0;
} st_81060805_2;

typedef struct st_81060805_7 {
    struct st_81060805_7 *field_0;
    char padding_4[4];
    unsigned int field_8;
} st_81060805_7;

extern st_81060805_2 *g_819ba53c;
extern unsigned int g_819ba540;
extern unsigned int g_819ba544;

char * sub_81060805(char *a0, st_81060805_2 **a1, unsigned int a2, unsigned int a3, char a4, unsigned int a5, unsigned int a6, unsigned int a7, unsigned int a8, unsigned int a9, unsigned int a10, unsigned int a11, unsigned int a12, unsigned int a13, unsigned int a14)
{
    char *v40;  // r10
    st_81060805_0 *v41;  // r0
    st_81060805_4 *v50;  // r9
    st_81060805_4 *v51;  // r7
    char *v52;  // r11
    st_81060805_5 *v53;  // r4
    void* v54;  // r0
    unsigned int v55;  // r3
    unsigned int v56;  // r3
    st_81060805_4 *v57;  // r11
    st_81060805_4 *v58;  // r7
    char *v59;  // r11
    st_81060805_0 *v42;  // r4
    st_81060805_5 *v60;  // r4
    void* v61;  // r0
    unsigned int v62;  // r3
    unsigned int v63;  // r3
    st_81060805_4 *v64;  // r11
    ustruct_14 *v65;  // r7
    st_81060805_4 *v66;  // r7
    char *v67;  // r10
    st_81060805_5 *v68;  // r4
    void* v69;  // r0
    st_81060805_1 *v43;  // r4
    unsigned int v70;  // r3
    unsigned int v71;  // r3
    char *v72;  // r0
    unsigned int v73;  // r2
    st_81060805_8 *v74;  // r10
    st_81060805_7 *v75;  // r10
    st_81060805_7 *v76;  // r10
    st_81060805_7 *v77;  // r10
    st_81060805_7 *v78;  // r3
    st_81060805_7 *v79;  // r7
    unsigned int v44;  // r2
    st_81060805_7 *v80;  // r7
    st_81060805_7 *v81;  // r7
    st_81060805_7 *v82;  // r3
    st_81060805_7 *v83;  // r7
    st_81060805_7 *v84;  // r7
    st_81060805_7 *v85;  // r7
    st_81060805_7 *v86;  // r3
    st_81060805_4 *v87;  // r7
    st_81060805_4 *v88;  // r7
    st_81060805_4 *v89;  // r7
    unsigned int v45;  // r3
    st_81060805_4 *v90;  // r3
    st_81060805_4 *v91;  // r4
    st_81060805_4 *v92;  // r4
    st_81060805_4 *v93;  // r4
    st_81060805_4 *v94;  // r3
    unsigned int v46;  // r0
    char *v47;  // r3
    char *v48;  // r0
    st_81060805_2 **v49;  // r2
    char *v0;  // [bp-0x110], Other Possible Types: st_81060805_7 *
    char *v1;  // [bp-0x10c]
    ustruct_12 v2;  // [bp-0x108]
    unsigned long long v4;  // [bp-0xf8]
    unsigned int node;  // [bp-0xf0]
    st_8105f86d_0 v6;  // [bp-0xe8]
    st_8105f86d_16 v8;  // [bp-0xd8], Other Possible Types: unsigned int
    unsigned int v11;  // [bp-0xc0]
    char v12;  // [bp-0xb4]
    unsigned int v13;  // [bp-0xb0]
    char *v14;  // [bp-0xac]
    char *v15;  // [bp-0xa8]
    unsigned int v16;  // [bp-0xa4]
    unsigned int v17;  // [bp-0xa0]
    char v18;  // [bp-0x9c]
    st_81060805_8 *iter;  // [bp-0x98]
    char *v20;  // [bp-0x94]
    char *v21;  // [bp-0x90]
    unsigned int v22;  // [bp-0x8c]
    st_8105f86d_2 v23;  // [bp-0x88]
    char v25;  // [bp-0x80]
    st_8105f86d_2 v26;  // [bp-0x70]
    char *v28;  // [bp-0x68]
    st_8105f86d_17 v29;  // [bp-0x58]
    char v31;  // [bp-0x50]
    char *v32;  // [bp-0x40], Other Possible Types: unsigned int
    unsigned int v33;  // [bp-0x3c]
    char v34;  // [bp-0x38], Other Possible Types: unsigned int
    unsigned int v35;  // [bp-0x38]
    unsigned int v36;  // [bp-0x34]
    int v37;  // [bp-0x30]
    int v38;  // [bp-0x2c], Other Possible Types: unsigned int
    char *v39;  // [bp-0x8]

    v39 = &a4;
    v40 = &v34;
    v32 = &v34;
    strncpy(&v34, "#define GL_ES ", 14);
    *((char *)&v38 + 2) = 49;
    v2.field_8 = CallReturn;
    node = CallReturn;
    *(double *)&v2.field_0 = __longlong_as_double(Dup(&v2));
    v33 = 15;
    *(double *)&v4 = __longlong_as_double(Dup(&v4));
    *(void* *)((char *)&v38 + 3) = CallReturn;
    v41 = sub_81017e91(32);
    v41->field_8 = v41 + UnresolvableCallTarget;
    v42 = v41;
    v42->field_c = 15;
    v32 = &v34;
    v33 = CallReturn;
    v35 = _INSERT(v34, CallReturn, CallReturn);
    *(unsigned int *)(v42 + UnresolvableCallTarget) = v34;
    *(unsigned int *)(v42 + UnresolvableJumpTarget) = v36;
    v42->field_1c = v38;
    *(int *)(v42 + UnresolvableCallTarget) = v37;
    sub_810700ed(v42, &v4, v37, v38);
    node += 1;
    if (v32 != &v35)
        sub_81017ef1(v32);
    v32 = &v35;
    strncpy(&v35, "#define VITAGL", 14);
    v33 = 14;
    *(void* *)((char *)&v38 + 2) = CallReturn;
    v43 = sub_81017e91(32);
    v43->field_8 = v43 + UnresolvableCallTarget;
    v43->field_c = 14;
    *(int *)(v43 + UnresolvableCallTarget) = v37;
    v44 = (unsigned short)v38;
    v45 = *(char *)((void*)&v38 + 2);
    *(unsigned int *)(v43 + UnresolvableCallTarget) = v35;
    *(unsigned int *)(v43 + UnresolvableJumpTarget) = v36;
    v43->field_1e = v45;
    v43->field_1c = v44;
    v32 = &v35;
    v33 = CallReturn;
    v34 = _INSERT(v35, CallReturn, CallReturn);
    sub_810700ed(v43, &v4, v44, v45);
    node += 1;
    if (v32 != &v34)
        sub_81017ef1(v32);
    v14 = &v12;
    v15 = &v12;
    v12 = (char)CallReturn;
    v13 = CallReturn;
    v16 = CallReturn;
    v23.field_0 = &v25;
    if (!a0)
        sub_810004cd("basic_string: construction from null is not valid"); /* do not return */
    v46 = sub_81098a41(a0);
    v32 = v46;
    if (15 < v46)
    {
        v23.field_0 = sub_81070825(&v23, &v32, CallReturn);
        v25 = v32;
        goto LABEL_81060d1f;
    }
    else if (v46 == 1)
    {
        v25 = *a0;
LABEL_81060951:
        v47 = &v25;
    }
    else
    {
        if (!v46)
            goto LABEL_81060951;
LABEL_81060d1f:
        sub_81094c19();
        v46 = v32;
        v47 = v23.field_0;
    }
    v23.field_4 = v46;
    v47[v46] = (char)CallReturn;
    v26.field_0 = &v28;
    if (!a1)
        sub_810004cd("basic_string: construction from null is not valid"); /* do not return */
    v48 = sub_81098a41(a1);
    v32 = v48;
    if (15 < v48)
    {
        v26.field_0 = sub_81070825(&v26, &v32, CallReturn);
        v28 = v32;
        goto LABEL_81060d01;
    }
    else if (v48 != 1)
    {
        if (!v48)
            goto LABEL_81060983;
LABEL_81060d01:
        sub_81094c19();
        v48 = v32;
        v49 = v26.field_0;
    }
    else
    {
        v28 = (char *)*(char *)a1;
LABEL_81060983:
        v49 = &v28;
    }
    v26.field_4 = v48;
    *(char *)(v49 + v48) = (char)CallReturn;
    v50 = (unsigned int)v4;
    v29.field_4 = CallReturn;
    v31 = (char)CallReturn;
    v6.field_8 = CallReturn;
    *(double *)&v6.field_0 = __longlong_as_double(Dup(&v6));
    v29.field_0 = &v31;
    if (v50 != &v4)
    {
        v51 = v50;
        do
        {
            v52 = v51->field_8;
            v53 = sub_81017e91(32);
            v54 = v53 + UnresolvableCallTarget;
            v8 = v51->field_c;
            v53->field_8 = v54;
            if (v8 <= 15)
            {
                if (!v8)
                    goto LABEL_81060a1d;
                goto LABEL_810609b9;
            }
            else
            {
                v54 = sub_81070825(&v53->field_8, &v8, CallReturn);
                v55 = v8;
                v53->field_8 = v54;
                *(unsigned int *)(v53 + UnresolvableCallTarget) = v55;
                if (v55)
                {
                    v56 = 0xffffffff;
                    if (v55 == 0xffffffff)
                        continue;
LABEL_810609b9:
                    sub_81094c19();
                    v56 = v8;
                    continue;
                }
                else
                {
LABEL_81060a1d:
                    *(char *)v54 = *v52;
                    v56 = v8;
                }
            }
        } while ((v53->field_c = v56, sub_810700ed(v53, &v6), v51 = v51->field_0, v6.field_8 = v6.field_8 + 1, v51 != &v4));
    }
    v57 = *(unsigned int *)&v2.field_0;
    v8.field_8 = CallReturn;
    *(double *)&v8.field_0 = __longlong_as_double(Dup(&v8));
    if (v57 != &v2)
    {
        v58 = v57;
        v0 = &v34;
        do
        {
            v59 = v58->field_8;
            v60 = sub_81017e91(32);
            v61 = v60 + UnresolvableCallTarget;
            *(uint32_t *)&v8.field_f = v58->field_c;
            v60->field_8 = v61;
            if (*(uint32_t *)&v8.field_f <= 15)
            {
                if (!*(uint32_t *)&v8.field_f)
                    goto LABEL_81060ab3;
                goto LABEL_81060a53;
            }
            else
            {
                v61 = sub_81070825(&v60->field_8, &v8.field_f, CallReturn);
                v62 = *(uint32_t *)&v8.field_f;
                v60->field_8 = v61;
                *(unsigned int *)(v60 + UnresolvableCallTarget) = v62;
                if (v62)
                {
                    v63 = 0xffffffff;
                    if (v62 == 0xffffffff)
                        continue;
LABEL_81060a53:
                    sub_81094c19();
                    v63 = *(uint32_t *)&v8.field_f;
                    continue;
                }
                else
                {
LABEL_81060ab3:
                    *(char *)v61 = *v59;
                    v63 = *(uint32_t *)&v8.field_f;
                }
            }
        } while ((v60->field_c = v63, sub_810700ed(v60, &v8), v58 = v58->field_0, v8.field_8 = v8.field_8 + 1, v58 != &v2));
        v64 = *(unsigned int *)&v2.field_0;
        v65 = &v8.field_f;
        v40 = v0;
        v11 = CallReturn;
        *(double *)&*(uint64_t *)&v8.field_f = __longlong_as_double(Dup((uint32_t *)&v8.field_f));
        if (v64 != &v2)
        {
            v0 = &v8.field_f;
            v1 = v40;
            v66 = v64;
            do
            {
                v67 = v66->field_8;
                v68 = sub_81017e91(32);
                v69 = v68 + UnresolvableCallTarget;
                v17 = v66->field_c;
                v68->field_8 = v69;
                if (v17 <= 15)
                {
                    if (!v17)
                        goto LABEL_81060b45;
                    goto LABEL_81060ae9;
                }
                else
                {
                    v69 = sub_81070825(&v68->field_8, &v17, CallReturn);
                    v70 = v17;
                    v68->field_8 = v69;
                    *(unsigned int *)(v68 + UnresolvableCallTarget) = v70;
                    if (v70)
                    {
                        v71 = 0xffffffff;
                        if (v70 == 0xffffffff)
                            continue;
LABEL_81060ae9:
                        sub_81094c19();
                        v71 = v17;
                        continue;
                    }
                    else
                    {
LABEL_81060b45:
                        *(char *)v69 = *v67;
                        v71 = v17;
                    }
                }
            } while ((v68->field_c = v71, sub_810700ed(v68, v0), v66 = v66->field_0, v11 += 1, v66 != &v2));
            v65 = v0;
            v40 = v1;
        }
    }
    else
    {
        v65 = &v8.field_f;
        v11 = CallReturn;
        *(double *)&*(uint64_t *)&v8.field_f = __longlong_as_double(Dup(&v8.field_f));
    }
    v18 = (char)CallReturn;
    iter = CallReturn;
    v22 = CallReturn;
    v20 = &v18;
    v21 = &v18;
    sub_8105f86d(&v32, &v23, &v26, &v29, &v6, &v8, v65, &v2, &v17, CallReturn);
    v72 = g_819ba53c;
    if (g_819ba53c != &g_819ba544)
    {
        v73 = v33;
        if (v32 == v40)
            goto LABEL_81060d4b;
        g_819ba53c = v32;
        g_819ba540 = v73;
        g_819ba544 = v34;
        if (!g_819ba53c)
            goto LABEL_81060d3d;
        v32 = g_819ba53c;
    }
    else if (v32 != v40)
    {
        g_819ba53c = v32;
        g_819ba540 = v33;
        g_819ba544 = v34;
LABEL_81060d3d:
        v32 = v40;
        v40 = &v34;
        v72 = &v34;
    }
    else
    {
        v73 = v33;
LABEL_81060d4b:
        if (v73)
        {
            if (v73 != 1)
                sub_81094c19();
            else
                *(char *)g_819ba53c = v34;
            v73 = v33;
            v72 = g_819ba53c;
        }
        g_819ba540 = v73;
        v72[v73] = (char)CallReturn;
        v72 = v32;
    }
    *v72 = (char)CallReturn;
    if (v32 != v40)
        sub_81017ef1(v32);
    if (iter)
    {
        do
        {
            v74 = iter;
            sub_810582fd(iter->field_c);
            iter = iter->field_8;
            if (v74->field_28 != &v74[1].padding_0[4])
                sub_81017ef1(v74->field_28);
            if (*(int *)(v74 + UnresolvableCallTarget) != v74 + UnresolvableCallTarget)
                sub_81017ef1(*(int *)(v74 + UnresolvableCallTarget));
            sub_81017ef1(v74);
        } while (iter);
    }
    v75 = *(unsigned int *)&v8.field_f;
    if (v75 != v65)
    {
        do
        {
            v76 = v75;
            v77 = v76->field_0;
            v78 = v76;
            if (v78->field_8 != v78 + UnresolvableCallTarget)
                sub_81017ef1(v78->field_8);
            sub_81017ef1(v78);
            v75 = v77;
        } while (v76->field_0 != v65);
    }
    v79 = *(unsigned int *)&v8.field_0;
    if (*(unsigned int *)&v8.field_0 != &v8)
    {
        do
        {
            v80 = v79;
            v81 = v80->field_0;
            v82 = v80;
            if (v82->field_8 != v82 + UnresolvableCallTarget)
                sub_81017ef1(v82->field_8);
            sub_81017ef1(v82);
            v79 = v81;
        } while (v80->field_0 != &v8);
    }
    v83 = *(unsigned int *)&v6.field_0;
    if (*(unsigned int *)&v6.field_0 != &v6)
    {
        do
        {
            v84 = v83;
            v85 = v84->field_0;
            v86 = v84;
            if (v86->field_8 != v86 + UnresolvableCallTarget)
                sub_81017ef1(v86->field_8);
            sub_81017ef1(v86);
            v83 = v85;
        } while (v84->field_0 != &v6);
    }
    if (v29.field_0 != &v31)
        sub_81017ef1(v29.field_0);
    if (v26.field_0 != &v28)
        sub_81017ef1(v26.field_0);
    if (v23.field_0 != &v25)
        sub_81017ef1(v23.field_0);
    v87 = (unsigned int)v4;
    if (v87 != &v4)
    {
        do
        {
            v88 = v87;
            v89 = v88->field_0;
            v90 = v88;
            if (v90->field_8 != v90 + UnresolvableCallTarget)
                sub_81017ef1(v90->field_8);
            sub_81017ef1(v90);
            v87 = v89;
        } while (v88->field_0 != &v4);
    }
    v91 = *(unsigned int *)&v2.field_0;
    if (v91 == &v2)
        return g_819ba53c;
    do
    {
        v92 = v91;
        v93 = v92->field_0;
        v94 = v92;
        if (v94->field_8 != v94 + UnresolvableCallTarget)
            sub_81017ef1(v94->field_8);
        sub_81017ef1(v94);
        v91 = v93;
    } while (v92->field_0 != &v2);
    return g_819ba53c;
}
