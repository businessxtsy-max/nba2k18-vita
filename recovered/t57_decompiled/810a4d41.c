typedef struct st_810a4d41_4 {
    char padding_0[12];
    unsigned int field_c;
} st_810a4d41_4;

typedef struct st_810a4d41_2 {
    char padding_0[16];
    unsigned int field_10;
} st_810a4d41_2;

typedef struct st_810a4d41_3 {
    char padding_0[4];
    int field_4;
    char padding_8[4];
    char field_c;
    char padding_d[3];
    unsigned int field_10;
} st_810a4d41_3;

typedef struct st_810a4d41_1 {
    unsigned int field_0;
} st_810a4d41_1;

typedef struct st_810a4d41_0 {
    char padding_0[64];
    void* field_40;
    unsigned int field_44;
} st_810a4d41_0;

extern unsigned short g_810a4ed4;
extern char g_810b58e8;
extern char g_810b58e9;
extern char g_810c263c;
extern char g_810c2644;
extern char g_810c2648;
extern char g_810c264b;
extern int g_810c264c;
extern int g_810c2660;
extern double g_810e93b0;

char * sub_810a4d41(st_810a4d41_0 *a0, char *a1, unsigned int a2, unsigned int *a3, unsigned int *a4, char **a5)
{
    unsigned int *v17;  // r1
    st_810a4d41_0 *v18;  // r4
    double v27;  // d7
    int v28;  // r10
    unsigned int v29;  // r3
    unsigned int v30;  // r1
    unsigned int v31;  // r1
    unsigned int v32;  // r1
    unsigned int v33;  // r1
    unsigned int v34;  // r1
    unsigned int v35;  // r1
    unsigned int v36;  // r3
    double v19;  // d0
    double v37;  // d6
    unsigned int v38;  // r1
    double v40;  // d16
    unsigned int v41;  // s13
    unsigned int iter;  // r8
    unsigned int v43;  // r3
    unsigned int v44;  // r5
    unsigned int iter1;  // r5
    unsigned int v46;  // r3
    unsigned int v20;  // r6
    char *v47;  // r11
    double v49;  // d7
    char *v50;  // r6
    int v51;  // r9
    int v52;  // r3
    unsigned int node;  // r5
    st_810a4d41_3 *v54;  // r7
    unsigned int v55;  // r2
    unsigned int v56;  // r3
    unsigned int *v21;  // r3
    unsigned int v58;  // r3
    unsigned int v59;  // r3
    unsigned int v61;  // r3
    unsigned int v62;  // r3
    unsigned int v63;  // r3
    unsigned int v64;  // r3
    int v65;  // r3
    unsigned int v22;  // r2
    unsigned int v68;  // r5
    unsigned int v69;  // r5
    char *v70;  // r5
    int v71;  // r11
    int v72;  // r7
    st_810a4d41_0 *v73;  // r6
    char *v74;  // r3
    char *v75;  // r5
    char *v76;  // r9
    unsigned int v23;  // r8
    unsigned int v77;  // r5
    char *v78;  // r11
    char *v79;  // r11
    int v80;  // r0
    unsigned int v81;  // r3
    char *v82;  // r9
    st_810a4d41_3 *v83;  // r6
    char *v84;  // r8
    char *v85;  // r11
    int v86;  // r5
    unsigned int v24;  // r8
    st_810a4d41_4 *v87;  // r0
    char *v88;  // r5
    char *v89;  // r5
    st_810a4d41_3 *v90;  // r1
    st_810a4d41_0 *v91;  // r0
    char *v93;  // r3
    char *v94;  // r3
    char *v95;  // r11
    char *v97;  // r9
    char *v100;  // r3
    unsigned int v101;  // r3
    char *v102;  // r9
    double v103;  // d17
    char *v104;  // r3
    unsigned int v105;  // s13
    double v106;  // d7
    unsigned int v26;  // r2
    char *v107;  // r3
    char *iter2;  // r3
    double v109;  // d7
    unsigned int v111;  // r2
    char v112;  // r2
    char *v113;  // r6
    char *v114;  // r3
    double v0;  // [bp-0x70]
    unsigned int v1;  // [bp-0x70], Other Possible Types: unsigned long long
    unsigned int v2;  // [bp-0x6c]
    st_810a4d41_2 *v3;  // [bp-0x68], Other Possible Types: unsigned int
    double v4;  // [bp-0x68]
    char *v5;  // [bp-0x58], Other Possible Types: st_810a4d41_3 *, int, unsigned int
    double v6;  // [bp-0x58]
    char *v7;  // [bp-0x50], Other Possible Types: st_810a4d41_4 *, st_810a4d41_3 *, int, unsigned int
    char *v8;  // [bp-0x4c], Other Possible Types: unsigned int
    char *v9;  // [bp-0x48], Other Possible Types: unsigned int
    unsigned int v10;  // [bp-0x44]
    unsigned int v11;  // [bp-0x40]
    char *v12;  // [bp-0x38], Other Possible Types: int
    int v13;  // [bp-0x34]
    char v14;  // [bp-0x30]
    char v15;  // [bp-0x2c]
    st_810a4d41_1 **v16;  // [bp-0x8]

    v16 = &a4;
    v17 = a0->field_40;
    v18 = a0;
    v20 = __double_as_longlong(v19);
    v5 = a2;
    v0 = v19;
    v21 = a3;
    if (v17)
    {
        v22 = a0->field_44;
        *(unsigned int *)(v17 + sub_4) = v22;
        v17[2] = 1 << ((char)v22 & 31) & (int)((v22 & 0xff) - 32) >> 31;
        sub_810a6cc1();
        v21 = CallReturn;
        v18->field_40 = CallReturn;
    }
    v23 = __double_as_longlong(v19) >> 32;
    *a4 = (CallReturn <= (int)v23 ? CallReturn : (int)v23 < CallReturn ? 1 : v21);
    v24 = ((int)v23 < CallReturn ? v23 & 0x7fffffff : v23);
    v2 = v24;
    if (~(v24 >> UnresolvableJumpTarget & 0x7ff))
    {
        if (v0 == 0.0)
        {
            *a3 = 1;
            if (!a5)
                return &g_810b58e8;
            *a5 = &g_810b58e9;
            return &g_810b58e8;
        }
        v4 = v0;
        v26 = v14;
        v27 = v4;
        v28 = sub_810a75d9(v18, &v15, &v14);
        if (v24 <= 0xfffff)
        {
            v29 = v15 + v26;
            v30 = v29 + 1074;
            v31 = (32 < (int)v30 ? 64 - v30 : v30);
            v32 = ((int)v30 <= 32 ? 32 - v31 : v31);
            v33 = (32 < (int)v30 ? v29 + 1042 : v32);
            v34 = (32 < (int)v30 ? v20 >> ((char)v33 & 31) & (int)((v33 & 0xff) - 32) >> 31 : v33);
            v35 = ((int)v30 <= 32 ? v20 << ((char)v34 & 31) & (int)((v34 & 0xff) - 32) >> 31 : v34);
            v36 = v29 - 1;
            v3 = 1;
            v37 = (double)(32 < (int)v30 ? (32 < (int)v30 ? v24 << ((char)v32 & 31) & (int)((v32 & 0xff) - 32) >> 31 : v24) | v35 : v35);
            v38 = *(unsigned int *)&*(unsigned int *)((void*)&v37 + 4) - 0x1f00000;
        }
        else
        {
            v36 = (v24 >> UnresolvableJumpTarget) - 0x3ff;
            v37 = v27;
            v38 = *(unsigned int *)&*(unsigned int *)((void*)&v27 + 4) & 0xfffff | 0x3fc00000 | 0x300000;
            v3 = CallReturn;
        }
        v40 = 1.155311179e-314 + (_INSERT(v37, sub_4, __int_as_float(v38)) - 1.5) * 8.242181605e-315 + (double)(int)v36 * 6.682873876e-315;
        v41 = __float_as_int(__int_as_float((int)v40));
        iter = __float_as_int(v41);
        if (v40 < 0.0)
            iter = ((double)(int)__float_as_int(v41) != v40 ? iter - 1 : iter);
        v43 = v26 - v36;
        v44 = v43 - 1;
        if (22 < iter)
        {
            v10 = 1;
            goto LABEL_810a50d5;
        }
        if (v27 < (&g_810e93b0)[iter])
        {
            iter -= 1;
            v10 = CallReturn;
LABEL_810a50d5:
            v46 = (CallReturn <= (int)v44 ? CallReturn : (int)v44 < CallReturn ? 1 - v43 : v43);
            iter1 = ((int)v44 < CallReturn ? CallReturn : v44);
            v7 = v46;
            v7 = v46;
            if (CallReturn > (int)iter)
            {
                v7 -= iter;
                v8 = -iter;
                v9 = CallReturn;
            }
            else
            {
                iter1 += iter;
                v9 = iter;
LABEL_810a4eaf:
                v8 = CallReturn;
            }
        }
        else if ((int)v43 > CallReturn)
        {
            iter1 = v44 + iter;
            v9 = iter;
            v10 = CallReturn;
            v7 = CallReturn;
            goto LABEL_810a4eaf;
        }
        else
        {
            iter1 = iter;
            v7 = 1 - v43;
            v9 = iter;
            v10 = CallReturn;
            goto LABEL_810a4eaf;
        }
        if (9 >= a1)
        {
            v47 = (5 < a1 ? a1 - sub_4 : a1);
            if (3 >= v47 - 2)
                goto *((void *)(&(&g_810a4ed4)[*(short *)((char *)&g_810a4ed4 + 0x2 * v47 - 4)] | 1));
        }
        else
        {
            v47 = CallReturn;
        }
        v18->field_44 = CallReturn;
        v6 = v27;
        v49 = v6;
        v50 = sub_810a6c6d(v18, CallReturn);
        if (!v50)
            sub_810aa581(&g_810c2660, 426, CallReturn, &g_810c264c); /* do not return */
        v18->field_40 = v50;
        if (v15 < CallReturn)
        {
            v51 = -0x1;
            v5 = CallReturn;
            v12 = -0x1;
            v52 = v15 + 1075;
            if (!v3)
                v52 = 54 - v14;
            node = iter1 + v52;
            v11 = v7;
            v7 = v11 + v52;
            v3 = v8;
            v54 = sub_810a6f11(v18, 1);
            if (CallReturn >= (int)(v11 ? node : v11))
            {
                if (v8)
                    goto LABEL_810a589d;
                goto LABEL_810a4fd7;
            }
            else
            {
                v55 = v11;
                v56 = ((int)node <= (int)v55 ? node : v55);
                node -= v56;
                v7 -= v56;
                v11 = v55 - v56;
                if (!v8)
                    goto LABEL_810a4fd7;
LABEL_810a589d:
                if (v3)
                {
                    v54 = sub_810a7129(v18, v54, v3);
                    v13 = sub_810a6f89(v18, v54, v28);
                    sub_810a6cc1(v18, v28);
                    v28 = v13;
                    if (v8 != v3)
                        goto LABEL_810a59ab;
LABEL_810a4fd7:
                    v8 = 1;
                }
                else
                {
LABEL_810a59ab:
                    v28 = sub_810a7129(v18, v28);
                    v8 = 1;
                }
            }
            v3 = sub_810a6f11(v18, 1);
            if (v9)
            {
                v3 = sub_810a7129(v18, v3, v9);
                if (v47 > 1)
                {
                    v59 = CallReturn;
                    goto LABEL_810a5545;
                }
                else
                {
                    if (*(unsigned int *)&v0)
                    {
                        v59 = CallReturn;
LABEL_810a5545:
                        v9 = v59;
                    }
                    else
                    {
                        if (*(unsigned int *)((void*)&v0 + 4) & 0xfffff)
                        {
                            v9 = *(unsigned int *)&v0;
                        }
                        else
                        {
                            v59 = ((*(unsigned int *)((void*)&v0 + 4) & 0x7fffffff) >> UnresolvableJumpTarget) * 0x100000;
                            if (!v59)
                                goto LABEL_810a5545;
                            node += 1;
                            v7 += 1;
                            v9 = 1;
                        }
                    }
                }
                v58 = 32 - sub_810a6e31(*(int *)(&v3->padding_0[4 * *(int *)(v3 + UnresolvableCallTarget)] + UnresolvableCallTarget));
            }
            else if (v47 > 1)
            {
                v58 = 1;
            }
            else if (*(unsigned int *)&v0)
            {
                v58 = 1;
            }
            else if (*(unsigned int *)((void*)&v0 + 4) & 0xfffff)
            {
                v58 = 1;
            }
            else if (!(((*(unsigned int *)((void*)&v0 + 4) & 0x7fffffff) >> UnresolvableJumpTarget) * 0x100000))
            {
                v58 = 1;
            }
            else
            {
                node += 1;
                v7 += 1;
                v58 = 1;
                v9 = 1;
            }
            v61 = v58 + node;
            v62 = v61 & 31;
            if (v61 & 31)
            {
                v63 = ((int)v62 <= 27 ? 28 - v62 : v62);
                v64 = v63;
                if ((int)v62 > 27 && !(v64 = (v63 != 28 ? 60 - v63 : v63), v63 != 28))
                    goto LABEL_810a5019;
            }
            else
            {
                v64 = 28;
            }
            node += v64;
            v7 += v64;
            v11 += v64;
LABEL_810a5019:
            v65 = v7;
            if (v65 > CallReturn)
                v28 = sub_810a71e9(v18, v28, v65);
            if ((int)node > CallReturn)
                v3 = sub_810a71e9(v18, v3, node);
            v7 = (2 < v47 ? 1 : v47 <= 2 ? CallReturn : v65);
            if (!v10 || CallReturn <= (int)sub_810a72d5(v28, v3))
            {
                if (v8)
                    goto LABEL_810a56ed;
                v1 = iter + 1;
                goto LABEL_810a5217;
            }
            else
            {
                v10 = iter - 1;
                v28 = sub_810a6cd5(v18, v28, 10, CallReturn);
                v68 = (CallReturn < v12 ? CallReturn : v7);
                v69 = (v12 <= CallReturn ? v68 & 1 : v68);
                if (v8)
                {
                    iter = v10;
                    v54 = sub_810a6cd5(v18, v54, 10, CallReturn);
                    v51 = v12;
                    if (!v69)
                    {
LABEL_810a56ed:
                        if ((int)v11 > CallReturn)
                            v54 = sub_810a71e9(v18, v54, v11);
                        if (!v9)
                        {
                            v7 = v54;
                        }
                        else
                        {
                            v80 = sub_810a6c6d(v18, *(int *)(v54 + sub_4));
                            if (!v80)
                                sub_810aa581(&g_810c2660, 746, CallReturn, &g_810c264c); /* do not return */
                            v81 = *(int *)(v54 + UnresolvableCallTarget) + 2;
                            sub_81094c19(v80 + 12, &v54->field_c, v81 * sub_4, v81);
                            v7 = sub_810a71e9(v18, v80, 1);
                        }
                        v12 = v50;
                        v82 = v50;
                        v9 = v50 + v51 - 1;
                        v83 = v7;
                        v8 = v47;
                        v10 = *(unsigned int *)&v0 & 1;
                        v11 = iter;
                        while (1)
                        {
                            v84 = sub_810a4c05(v28, v3);
                            v85 = v84 + 48;
                            v86 = sub_810a72d5(v28, v54);
                            v87 = sub_810a7311(v18, v3, v83);
                            if (v87->field_c)
                            {
                                v5 = v85;
                                v7 = v83;
                                v85 = v8;
                                v50 = v12;
                                v8 = v84;
                                iter = v11;
                                sub_810a6cc1(v18);
                                v93 = v5;
                                if (v86 >= CallReturn && (v94 = v93, *(unsigned int *)&v0 & 1 || v86 || v85))
                                    goto LABEL_810a5847;
                                goto LABEL_810a57e5;
                            }
                            v7 = v87;
                            v5 = sub_810a72d5(v28);
                            sub_810a6cc1(v18, v7);
                            if (!v8 && !v5)
                            {
                                if (v10)
                                {
                                    if (v86 >= CallReturn)
                                        goto LABEL_810a5773;
                                    v7 = v83;
                                    v93 = v85;
                                    iter = v11;
                                    v50 = v12;
                                    goto LABEL_810a5809;
                                }
                                else
                                {
                                    v100 = v85;
                                    v7 = v83;
                                    iter = v11;
                                    v50 = v12;
                                    if (v100 == 57)
                                        goto LABEL_810a5851;
                                    v93 = (CallReturn < v86 ? v84 + 49 : v100);
                                    goto LABEL_810a5809;
                                }
                            }
                            else
                            {
                                if (v86 >= CallReturn && (v86 || v8 || v10))
                                {
                                    if (v5 <= CallReturn)
                                    {
LABEL_810a5773:
                                        v88 = v82;
                                        v89 = v88 + 1;
                                        *v88 = (char)v85;
                                        if (v9 != v82)
                                        {
                                            v28 = sub_810a6cd5(v18, v28, 10, CallReturn);
                                            v90 = v54;
                                            v91 = v18;
                                            if (v54 != v83)
                                            {
                                                v54 = sub_810a6cd5(v91, v90, 10, CallReturn);
                                                v82 = v89;
                                                v83 = sub_810a6cd5(v18, v83, 10, CallReturn);
                                            }
                                            else
                                            {
                                                v82 = v89;
                                                v54 = sub_810a6cd5(v91, v90, 10, CallReturn);
                                                v83 = v54;
                                            }
                                        }
                                        else
                                        {
                                            iter = v11;
                                            v5 = v54;
                                            v54 = v83;
                                            v50 = v12;
                                            v74 = v85;
                                            v76 = v89;
                                            v1 = iter + 1;
LABEL_810a526f:
                                            v7 = v74;
                                            v28 = sub_810a71e9(v18, v28, 1);
                                            if (CallReturn < (int)sub_810a72d5(v28, v3) || !sub_810a72d5(v28, v3) && v7 & 0x1)
                                                goto LABEL_810a528f;
                                            do
                                            {
                                                v97 = v76;
                                                v79 = v97;
                                                v76 = v97 - 1;
                                            } while (*(v97 - 1) == 48);
LABEL_810a52a3:
                                            sub_810a6cc1(v18, v3);
                                            if (v54)
                                            {
                                                if (v5 != (v5 ? v54 : CallReturn))
                                                    sub_810a6cc1(v18);
LABEL_810a50a1:
                                                sub_810a6cc1(v18, v54);
                                            }
                                        }
                                    }
                                    else
                                    {
                                        v7 = v83;
                                        v94 = v85;
                                        iter = v11;
                                        v50 = v12;
LABEL_810a5847:
                                        v95 = (v94 != 57 ? v82 : v85);
                                        v93 = (v94 != 57 ? v94 + 1 : v94);
                                        if (v94 != 57)
                                        {
LABEL_810a580b:
                                            v79 = v95 + 1;
                                            *v95 = (char)v93;
                                            v5 = v54;
                                            v1 = iter + 1;
                                            v54 = v7;
                                            goto LABEL_810a52a3;
                                        }
LABEL_810a5851:
                                        v5 = v54;
                                        v76 = v82 + 1;
                                        *v82 = 57;
                                        v54 = v7;
                                        v1 = iter + 1;
                                        do
                                        {
LABEL_810a528f:
                                            v79 = v76;
                                            v101 = *(v79 - 1);
                                            v102 = v79 - 1;
                                            if (v101 != 57)
                                            {
                                                *v102 = (char)v101 + 1;
                                                goto LABEL_810a52a3;
                                            }
                                            v76 = v102;
                                        } while (v76 != v50);
                                        v1 = iter + 2;
                                        *v50 = 49;
                                        goto LABEL_810a52a3;
                                    }
                                }
                                else
                                {
                                    v7 = v83;
                                    v8 = v84;
                                    v93 = v85;
                                    v50 = v12;
                                    iter = v11;
                                    if (CallReturn < v5)
                                    {
LABEL_810a57e5:
                                        v1 = _INSERT(v0, CallReturn, v93);
                                        v28 = sub_810a71e9(v18, v28, 1);
                                        v93 = (unsigned int)v1;
                                        if ((int)sub_810a72d5(v28, v3) > CallReturn || !sub_810a72d5(v28, v3) && v93 & 0x1)
                                        {
                                            if (v93 == 57)
                                                goto LABEL_810a5851;
                                            v93 = v8 + 49;
                                        }
                                    }
LABEL_810a5809:
                                    v95 = v82;
                                    goto LABEL_810a580b;
                                }
                            }
                        }
                        goto LABEL_810a50a9;
                    }
                }
                else if (!v69)
                {
                    v1 = iter;
                    v51 = v12;
                    iter = v10;
LABEL_810a5217:
                    v70 = v50;
                    v5 = v54;
                    v71 = 1;
                    v72 = v28;
                    v73 = v18;
                    while (1)
                    {
                        v74 = sub_810a4c05(v72, v3) + 48;
                        v75 = v70 + 1;
                        *v70 = (char)v74;
                        if (v71 >= v51)
                            break;
                        v71 += 1;
                        v72 = sub_810a6cd5(v73, v72, 10, CallReturn);
                        v70 = v75;
                    }
                    v18 = v73;
                    v76 = (v51 <= CallReturn ? CallReturn : v51 - 1) + v50 + 1;
                    v28 = v72;
                    v54 = v5;
                    v5 = CallReturn;
                    goto LABEL_810a526f;
                }
                else
                {
                    iter = v10;
                    v51 = v12;
                }
            }
            if (!v51 && !(v3 = sub_810a6cd5(v18, v3, 5, CallReturn), (int)sub_810a72d5(v28, v3) <= CallReturn))
            {
                v77 = iter + 1;
                v78 = v50;
                v79 = v78 + 1;
                *v78 = 49;
            }
            else
            {
                v79 = v50;
                v77 = ~v5;
            }
            sub_810a6cc1(v18, v3);
            v1 = v77 + 1;
            if (v54)
                goto LABEL_810a50a1;
            goto LABEL_810a50a9;
        }
        else
        {
            v103 = (&g_810e93b0)[iter];
            v104 = v50 + 1;
            v105 = __float_as_int(__int_as_float((int)(v49 / v103)));
            *v50 = (char)__float_as_int(v105) + 48;
            v106 = v49 + -((double)(int)__float_as_int(v105) * v103);
            v107 = v104;
            iter2 = v104;
            do
            {
                v109 = v106 * 10.0;
                if (v109 == 0.0)
                {
                    v79 = v107;
                    v1 = iter + 1;
                    goto LABEL_810a50a9;
                }
                v105 = __float_as_int(__int_as_float((int)(v109 / v103)));
                iter2 = v107 + 1;
                *v107 = (char)__float_as_int(v105) + 48;
                v106 = v109 + -((double)(int)__float_as_int(v105) * v103);
                v107 = iter2;
            } while (v107 + (char *)(-0x1 * v104 + 1) != 0xffffffff);
            v1 = iter + 1;
            if (v106 + v106 > v103 || v106 + v106 == v103 && __float_as_int(v105) & 1)
            {
                lr = iter;
                do
                {
                    v79 = iter2;
                    v111 = *(iter2 - 1);
                    iter2 -= 1;
                    if (v111 != 57)
                    {
                        v112 = (char)v111 + 1;
                        goto LABEL_810a546b;
                    }
                } while (iter2 != v50);
                lr = iter + 1;
                v112 = 49;
LABEL_810a546b:
                *iter2 = v112;
                v1 = lr + 1;
            }
            else
            {
                v79 = iter2;
            }
LABEL_810a50a9:
            sub_810a6cc1(v18, v28);
            *v79 = (char)CallReturn;
            *a3 = v1;
            if (!a5)
                return v50;
            *a5 = v79;
            return v50;
        }
    }
    else
    {
        *a3 = 9999;
        if (v24 & 0xfffff || v20)
        {
            v113 = &g_810c2648;
            if (!a5)
                return &g_810c2648;
            v114 = &g_810c264b;
        }
        else
        {
            v113 = &g_810c263c;
            if (!a5)
                return &g_810c263c;
            v114 = &g_810c2644;
        }
        *a5 = v114;
        return v113;
    }
}
