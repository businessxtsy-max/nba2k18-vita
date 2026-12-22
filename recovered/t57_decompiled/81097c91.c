typedef struct st_81097c91_4 {
    char padding_0[1];
    char field_1;
} st_81097c91_4;

typedef struct st_81097c91_2 {
    unsigned int field_0;
    unsigned int field_4;
    int field_8;
    unsigned int field_c;
    unsigned int field_10;
    int field_14;
    unsigned int field_18;
    unsigned int field_1c;
    int field_20;
} st_81097c91_2;

typedef struct st_81097c91_1 {
    char padding_0[1];
    char *field_1;
} st_81097c91_1;

typedef struct ustruct_28 {
    char padding_0[12];
    unsigned int field_c;
    char padding_10[68];
    unsigned int field_54;
    struct ustruct_29 *field_58;
} ustruct_28;

typedef struct ustruct_29 {
    char padding_0[12];
    unsigned int field_c;
    char padding_10[68];
    unsigned int field_54;
    struct ustruct_29 *field_58;
} ustruct_29;

typedef struct st_81097c91_3 {
    char field_0;
} st_81097c91_3;

extern ustruct_28 *g_810afe84;
extern char *g_810c257c;
extern st_81097c91_3 *g_810e5b08;

unsigned int sub_81097c91(char *a0, unsigned int a1, char *a2, st_81097c91_2 *a3)
{
    unsigned int v11;  // r10
    unsigned int v12;  // r6
    char *v21;  // r4
    unsigned int v111;  // r2
    unsigned int v112;  // r3
    unsigned int v113;  // r3
    unsigned int v114;  // r3
    unsigned int v115;  // r1
    unsigned int v116;  // lr
    int v117;  // r3
    int v118;  // r0
    char *v22;  // r4
    unsigned int v23;  // r3
    unsigned int iter;  // r3
    char *v25;  // r4
    unsigned int v26;  // r2
    unsigned int v27;  // r0
    unsigned int v28;  // r5
    char *v29;  // r2
    st_81097c91_4 *v30;  // r0
    char *v13;  // r4
    unsigned int v31;  // r5
    unsigned int v32;  // r3
    unsigned int v33;  // r1
    unsigned int v35;  // r0
    char *v36;  // r3
    st_81097c91_4 *v37;  // r2
    unsigned int v38;  // r5
    unsigned int v14;  // r5
    unsigned int v41;  // r8
    char **v42;  // r8
    unsigned int v43;  // r2
    unsigned int v44;  // r0
    char *v45;  // r3
    st_81097c91_4 *v46;  // r2
    unsigned int v47;  // r8
    unsigned int v15;  // r11
    unsigned int v51;  // r0
    char *v52;  // r3
    st_81097c91_4 *v53;  // r2
    unsigned int v54;  // r5
    unsigned int v57;  // r3
    unsigned int v58;  // r3
    unsigned int v59;  // r1
    int v60;  // r3
    unsigned int v16;  // r12
    unsigned int v61;  // r0
    int v62;  // r0
    unsigned int v63;  // r0
    st_81097c91_2 *v64;  // r3
    char **v65;  // r2
    int v66;  // r2
    unsigned int v67;  // r1
    unsigned int v68;  // r2
    unsigned int v69;  // r1
    int v70;  // r0
    unsigned int i;  // r3
    unsigned int v71;  // r1
    int v72;  // r2
    unsigned int v73;  // r11
    unsigned int v74;  // r1
    unsigned int v75;  // r2
    unsigned int v76;  // r1
    unsigned int v77;  // r1
    int v78;  // r0
    unsigned int v79;  // r3
    unsigned int v80;  // r2
    unsigned int v18;  // r1
    int v81;  // r0
    int v82;  // r0
    int v83;  // r1
    char **v84;  // r1
    char *v85;  // r0
    int v86;  // r0
    int v87;  // r3
    unsigned int v88;  // r8
    int v89;  // r10
    int v90;  // r3
    unsigned int v19;  // r1
    int v91;  // r0
    unsigned int v92;  // r0
    char *v93;  // r3
    st_81097c91_4 *v94;  // r2
    unsigned int v95;  // r5
    unsigned int v98;  // r0
    char *v99;  // r3
    st_81097c91_4 *v100;  // r2
    unsigned int v20;  // r8
    unsigned int v101;  // r5
    int v104;  // r3
    int v105;  // r0
    int v106;  // r3
    int v107;  // r2
    unsigned int v108;  // r1
    unsigned int v109;  // r1
    unsigned int v110;  // r0
    unsigned int v0;  // [bp-0x68]
    unsigned int v1;  // [bp-0x64]
    int node;  // [bp-0x5c], Other Possible Types: unsigned int
    char *v3;  // [bp-0x58], Other Possible Types: unsigned long long, unsigned int
    int v4;  // [bp-0x54], Other Possible Types: unsigned int
    int v5;  // [bp-0x50], Other Possible Types: unsigned int
    unsigned int v6;  // [bp-0x4c]
    st_81097c91_1 v7;  // [bp-0x48]

    v11 = CallReturn;
    v12 = a1;
    v13 = a2;
    v14 = CallReturn;
    while (i)
    {
        while (1)
        {
            i = *v13;
            if (i == (i ? 37 : CallReturn))
                break;
            if (v12 - 1 <= v14)
                return CallReturn;
            a0[v14] = i;
            v13 += 1;
            v14 += 1;
        }
        v18 = v13[1];
        v19 = v13[2];
        v20 = (v18 != (v18 != 43 ? 48 : 43) ? CallReturn : v18);
        v21 = (v18 != (v18 != 43 ? 48 : 43) ? v13 + 1 : v13);
        v22 = (v18 == (v18 != 43 ? 48 : 43) ? v21 + 2 : v21);
        v23 = v19 - 49 & 0xff;
        iter = (8 < v23 ? CallReturn : v23);
        if (v23 <= 8)
        {
            v25 = *(uint32_t *)v7.padding_0;
            iter = sub_8109aafd(v22, &v7, 10);
            v19 = *v25;
            v22 = v25;
        }
        if (v19 == 69 || v19 == 79)
        {
            v19 = v22[1];
            v22 += 1;
        }
        v26 = v19 - 37;
        switch (v26)
        {
        case 0:
            if (v12 - 1 <= v14)
                return CallReturn;
            a0[v14] = 37;
            v28 = v14 + 1;
            goto LABEL_81097e91;
        case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 32: case 37: case 38: case 39: case 41: case 42: case 44: case 54: case 55: case 56: case 57: case 58: case 59: case 65: case 68: case 74: case 76: case 81:
            return CallReturn;
        case 28:
            v92 = sub_81098a41((&g_810e5b08)[31 + *(int *)(a3 + UnresolvableCallTarget)]);
            v28 = v14;
            if (v92)
            {
                v93 = (char *)(&g_810e5b08)[31 + *(int *)(a3 + UnresolvableCallTarget)] - 1;
                v94 = a0 + v14 - 1;
                v16 = v12 - 1;
                v95 = v14;
                do
                {
                    v28 = v95 + 1;
                    if (v95 >= v16)
                        return CallReturn;
                    v94->field_1 = v93[1];
                    v95 = v28;
                    v94 = &v94->field_1;
                    v93 += 1;
                } while (v95 != v92 + v14);
            }
            goto LABEL_81097e91;
        case 29:
            v98 = sub_81098a41((&g_810e5b08)[12 + *(int *)(a3 + UnresolvableCallTarget)]);
            v28 = v14;
            if (v98)
            {
                v99 = (char *)(&g_810e5b08)[12 + *(int *)(a3 + UnresolvableCallTarget)] - 1;
                v100 = a0 + v14 - 1;
                v16 = v12 - 1;
                v101 = v14;
                do
                {
                    v28 = v101 + 1;
                    if (v101 >= v16)
                        return CallReturn;
                    v100->field_1 = v99[1];
                    v101 = v28;
                    v100 = &v100->field_1;
                    v99 += 1;
                } while (v101 != v98 + v14);
            }
            goto LABEL_81097e91;
        case 30:
            v59 = (iter < 2 ? 2 : iter);
            v60 = *(int *)(a3 + UnresolvableJumpTarget);
            v15 = (v60 < -0x76c ? 1 : -0x76c <= v60 ? CallReturn : v15);
            node = v12 - v14;
            if (v60 >= CallReturn)
            {
                v61 = v60 / 100 + 19;
                v16 = (v20 ? (v20 != 43 ? &g_810afe84 : "+") : &g_810afe84);
            }
            else
            {
                v3 = v59;
                node = v60;
                v59 = v3;
                v61 = (int)sub_810a4b8d(v60 + 1900) / 100;
                v16 = (node < -0x76c ? "-" : !v20 ? &g_810afe84 : v20 != 43 ? &g_810afe84 : "+");
            }
            v0 = v59 - v15;
            v1 = v61;
            goto LABEL_8109814f;
        case 31:
            v78 = *(int *)(a3 + UnresolvableJumpTarget);
            v15 = &a0[v14];
            v79 = a3->field_c;
            if (v78 >= CallReturn)
            {
                v80 = v78 - 100 * v78 / 100;
            }
            else
            {
                node = v12 - v14;
                v3 = a3->field_c;
                v81 = sub_810a4b8d(v78 + 1900);
                v79 = v3;
                v80 = v81 - 100 * v81 / 100;
            }
            v16 = 100;
            v0 = v79;
            v1 = v80;
            v82 = sub_810a7a65(v15);
            if (CallReturn > v82)
                return CallReturn;
            goto LABEL_81097e8b;
        case 33:
            *(char *)v7.padding_0 = 37;
            if (v20)
            {
                *(char *)(v7.padding_0)[1] = v20;
                if (5 >= iter || iter == 6)
                    goto LABEL_81098191;
            }
            else
            {
                *(char *)(v7.padding_0)[1] = 43;
            }
            v62 = sub_810a7a65((v7.padding_0)[2], 30, "%lu");
            if (v62 > CallReturn)
            {
                v63 = &(v7.padding_0)[2 + v62];
LABEL_81098193:
                sub_81097621(v63, "Y-%m-%d");
                v64 = a3;
                v65 = &v7;
LABEL_81097fe3:
                v118 = sub_81097c91(&a0[v14], v12 - v14, v65, v64);
                if (v118 <= CallReturn)
                    return CallReturn;
                v28 = v14 + v118;
                goto LABEL_81097e91;
            }
LABEL_81098191:
            v63 = (v7.padding_0)[2];
            goto LABEL_81098193;
        case 34:
            v3 = iter;
            node = *(int *)(a3 + UnresolvableJumpTarget);
            v66 = node;
            v67 = sub_81097bb1(a3);
            iter = v3;
            if (v66 >= CallReturn)
            {
                v16 = v66 / 100;
                v68 = v66 - 100 * v16;
                if (v67 == 0xffffffff)
                {
                    v69 = v68 - 1;
                    if (!v68)
                    {
                        v15 = 100 * (v16 + 18) + 99;
                        goto LABEL_810981f1;
                    }
                }
                else
                {
                    v69 = v67 + v68;
                    if (v69 == 100)
                    {
                        v15 = 100 * (v16 + UnresolvableJumpTarget);
LABEL_810981f1:
                        if (v15 <= 9999)
                            goto LABEL_8109864d;
                        goto LABEL_8109820b;
                    }
                }
                v15 = v69 + 100 * (v16 + 19);
                goto LABEL_810981f1;
            }
            v5 = iter;
            v6 = v67;
            v4 = v66;
            v3 = (v66 < -0x76c ? 1 : -0x76c <= v66 ? CallReturn : iter);
            v70 = sub_810a4b8d(v66 + 1900);
            v16 = *(int *)(a3 + UnresolvableJumpTarget);
            v71 = v6;
            node = v70 / 100;
            v72 = v4;
            iter = v5;
            if (CallReturn > (int)v16)
            {
                v5 = v72;
                v6 = v71;
                v4 = iter;
                v16 = sub_810a4b8d(v16 + 1900);
                iter = v4;
                v72 = v5;
                v73 = v16 - 100 * (int)v16 / 100;
                if (v6 == 0xffffffff)
                {
                    v16 = 0xfffff895;
                    if (*(int *)(a3 + UnresolvableJumpTarget) >= -0x76b)
                    {
LABEL_81098991:
                        v77 = v73 - 1;
                        if (v73)
                            goto LABEL_81098883;
LABEL_8109887b:
                        node -= 1;
                        v77 = 99;
                        goto LABEL_81098883;
                    }
                    else
                    {
                        v75 = v73 + 1;
                        v15 = (v73 != 0xfffffffe ? (v75 != 100 ? v75 + 100 * node : v75 + node * v75) : 100 * (node - 1) + 99);
                    }
LABEL_8109828f:
                    iter = (iter ? iter - 1 : iter);
                    *(uint8_t *)v7.padding_0 = 45;
                    v84 = (v7.padding_0)[1];
                    goto LABEL_810982a1;
                }
                else if (!(v6 & v3))
                {
                    v74 = v6 + v73;
                    if (v74 == 0xffffffff)
                        goto LABEL_8109887b;
LABEL_810989cf:
                    v76 = (v74 == 100 ? node + 1 : node);
                    node = v76;
                    v77 = (v74 == 100 ? CallReturn : v76);
LABEL_81098883:
                    v16 = 100;
                    v15 = v77 + 100 * node;
                    if (-0x76c > v72)
                        goto LABEL_8109828f;
                    goto LABEL_810981f1;
                }
            }
            else
            {
                v73 = v16 - 100 * (int)v16 / 100;
                if (v71 == 0xffffffff)
                    goto LABEL_81098991;
                v74 = (!(v71 & v3) ? v71 + v73 : v71);
                if (!(v71 & v3))
                    goto LABEL_810989cf;
            }
            v15 = (!v73 ? 100 * (node - 1) + 99 : v73 - 1 + 100 * node);
            goto LABEL_8109828f;
        case 35: case 70:
            goto LABEL_81097e7d;
        case 36: case 71:
            goto LABEL_81097e7d;
        case 40:
            goto LABEL_81097e7d;
        case 43: case 75:
            v27 = sub_81098a41((&g_810e5b08)[41 + (11 < a3->field_8 ? 1 : a3->field_8 <= 11 ? CallReturn : v26)]);
            v28 = v14;
            if (v27)
            {
                v16 = v14 + v27;
                v29 = (char *)(&g_810e5b08)[41 + (11 < a3->field_8 ? 1 : a3->field_8 <= 11 ? CallReturn : v26)] - 1;
                v30 = a0 + v14 - 1;
                v15 = v12;
                do
                {
                    v31 = v14 + 1;
                    if (v14 >= v12 - 1)
                        return CallReturn;
                    v32 = v29[1];
                    v29 += 1;
                    if (*v22 == 80)
                    {
                        v33 = v32 & 0xff;
                        v32 = ((*(char *)(v33 + 2165186745) & 3) == 1 ? (char)v33 + 32 : v32);
                    }
                    v30->field_1 = v32;
                    v14 = v31;
                    v30 = &v30->field_1;
                } while (v14 != v16);
                v12 = v15;
                v28 = v31;
                goto LABEL_81097e91;
            }
            continue;
        case 45:
            v0 = *(int *)(a3 + sub_4);
LABEL_810982c5:
            v82 = sub_810a7a65(&a0[v14], v12 - v14);
            if (CallReturn > v82)
                return CallReturn;
            goto LABEL_81097e8b;
        case 46:
LABEL_81097e7d:
            v82 = sub_810a7a65(&a0[v14], v12 - v14);
            if (v82 < CallReturn)
                return CallReturn;
            goto LABEL_81097e8b;
        case 47:
            v1 = a3->field_0;
            v0 = *(int *)(a3 + sub_4);
LABEL_8109814f:
            v82 = sub_810a7a65(&a0[v14], v12 - v14);
            if (CallReturn > v82)
                return CallReturn;
            goto LABEL_81097e8b;
        case 48:
LABEL_81098477:
            goto LABEL_81098949;
        case 49:
            v57 = sub_81097bb1(a3);
            if (v57 == 1)
                goto LABEL_81098949;
            if (v57 != 0xffffffff)
            {
                goto LABEL_81098477;
            }
            else
            {
                v58 = *(int *)(a3 + UnresolvableJumpTarget) + (CallReturn <= *(int *)(a3 + UnresolvableJumpTarget) ? 0xffffff9b : 1899);
LABEL_81098949:
                goto LABEL_81097e7d;
            }
        case 50:
            goto LABEL_81098477;
        case 51:
            v42 = "%H:%M:%S";
            sub_81098a41("%H:%M:%S");
            goto LABEL_810985e1;
        case 52:
            v83 = *(int *)(a3 + UnresolvableJumpTarget);
            if (-0x76c > v83)
            {
                v15 = 0xfffff894 - v83;
                goto LABEL_8109828f;
            }
            else
            {
                v15 = v83 + 1900;
                if ((unsigned int)(v83 + 1900) <= 9999)
                {
LABEL_8109864d:
                    v84 = &v7;
LABEL_810982a1:
                    *(char *)v84 = 37;
                    v85 = (char *)v84 + 1;
                    if (!v20)
                        goto LABEL_810982ad;
LABEL_81098221:
                    v16 = 48;
                    v85 = (char *)v84 + 2;
                    *((char *)v84 + 1) = 48;
LABEL_810982ad:
                    node = iter;
                    v3 = &v7;
                    sub_81097621(v85, ".*u");
                    v0 = v15;
                    goto LABEL_810982c5;
                }
LABEL_8109820b:
                *(uint16_t *)v7.padding_0 = _INSERT(*(unsigned short *)&*(uint32_t *)v7.padding_0, CallReturn, 43);
                if (iter)
                    iter -= 1;
                v84 = (v7.padding_0)[1];
                *(uint8_t *)(v7.padding_0)[1] = 37;
                goto LABEL_81098221;
            }
        case 53:
            if (a3->field_20 >= CallReturn)
            {
                sub_8109fa71();
                if (!v11)
                    sub_8109fa79();
                v44 = sub_81098a41(*(int *)(4 * (CallReturn < a3->field_20 ? 1 : a3->field_20 <= CallReturn ? CallReturn : v43) + 2165252560));
                if (v44)
                {
                    v45 = *(int *)(4 * (CallReturn < a3->field_20 ? 1 : a3->field_20 <= CallReturn ? CallReturn : v43) + 2165252560) - 1;
                    v46 = a0 + v14 - 1;
                    v47 = v14 + v44;
                    do
                    {
                        if (v14 >= v12 - 1)
                        {
                            sub_8109fa75();
                            return CallReturn;
                        }
                        v46->field_1 = v45[1];
                        v14 += 1;
                        v46 = &v46->field_1;
                        v45 += 1;
                    } while (v14 != v47);
                }
                else
                {
                    v47 = v14;
                }
                v28 = v47;
                sub_8109fa75();
                goto LABEL_8109839f;
            }
            goto LABEL_81097e99;
        case 60:
            v51 = sub_81098a41((&g_810e5b08)[24 + *(int *)(a3 + UnresolvableCallTarget)]);
            v28 = v14;
            if (v51)
            {
                v52 = (char *)(&g_810e5b08)[24 + *(int *)(a3 + UnresolvableCallTarget)] - 1;
                v53 = a0 + v14 - 1;
                v16 = v12 - 1;
                v54 = v14;
                do
                {
                    v28 = v54 + 1;
                    if (v54 >= v16)
                        return CallReturn;
                    v53->field_1 = v52[1];
                    v54 = v28;
                    v53 = &v53->field_1;
                    v52 += 1;
                } while (v54 != v51 + v14);
            }
            goto LABEL_81097e91;
        case 61: case 67:
            v35 = sub_81098a41((&g_810e5b08)[*(int *)(a3 + UnresolvableCallTarget)]);
            v28 = v14;
            if (v35)
            {
                v36 = (char *)(&g_810e5b08)[*(int *)(a3 + UnresolvableCallTarget)] - 1;
                v37 = a0 + v14 - 1;
                v16 = v12 - 1;
                v38 = v14;
                do
                {
                    v28 = v38 + 1;
                    if (v38 >= v16)
                        return CallReturn;
                    v37->field_1 = v36[1];
                    v38 = v28;
                    v37 = &v37->field_1;
                    v36 += 1;
                } while (v38 != v35 + v14);
            }
            goto LABEL_81097e91;
        case 62:
            v42 = "%a %b %e %H:%M:%S %Y";
            sub_81098a41("%a %b %e %H:%M:%S %Y");
            goto LABEL_810985e1;
        case 63: case 64:
            goto LABEL_81097e7d;
        case 66:
            v41 = sub_81097bb1(a3);
            if (*(int *)(a3 + UnresolvableJumpTarget) < CallReturn)
            {
                sub_810a4b8d(*(int *)(a3 + UnresolvableJumpTarget) + 1900);
                if (v41 == 0xffffffff)
                {
                    if (-0x76b <= *(int *)(a3 + UnresolvableJumpTarget))
                        goto LABEL_8109873d;
                }
                else
                {
                    if (v41 != 1)
                        goto LABEL_8109873d;
                    if (-0x76c > *(int *)(a3 + UnresolvableJumpTarget))
                        goto LABEL_8109873d;
                }
            }
            else if (v41 == 0xffffffff)
            {
LABEL_8109873d:
                v16 = 100;
                goto LABEL_81098949;
            }
            else if (v41 != 1)
            {
                goto LABEL_8109873d;
            }
            goto LABEL_8109873d;
        case 69:
            goto LABEL_81097e7d;
        case 72:
            goto LABEL_81098949;
        case 73:
            if (v12 - 1 <= v14)
                return CallReturn;
            a0[v14] = 10;
            v28 = v14 + 1;
            goto LABEL_81097e91;
        case 77:
            v42 = &g_810c257c;
            sub_81098a41(&g_810c257c);
            goto LABEL_810985e1;
        case 78:
            v104 = a3->field_20;
            v16 = (v104 < CallReturn ? CallReturn : v16);
            node = v16;
            if (CallReturn <= v104)
            {
                sub_8109fa71();
                if (!v11)
                    sub_8109fa79();
                v105 = sub_810a69b9();
                v106 = a3->field_20;
                v11 = 1;
                sub_8109fa75(v105);
                v16 = -*(int *)(v105 + (CallReturn < v106 ? 1 : v106 <= CallReturn ? CallReturn : v106) * 28 + 32);
                node = (int)(v16) >> 31;
            }
            v107 = *(int *)(a3 + UnresolvableJumpTarget);
            v108 = v107 - 1;
            v15 = 1374389535 * v108;
            v109 = ((int)((v107 >> 31) - 1 + (69 <= (unsigned int)v107)) >> 31 & 3) + v107 - 69 >> 2 | ((v107 >> 31) - 1 + (69 <= (unsigned int)v107) + (((int)((v107 >> 31) - 1 + (69 <= (unsigned int)v107)) >> 31 & 3) + v107 - 69 < ((int)((v107 >> 31) - 1 + (69 <= (unsigned int)v107)) >> 31 & 3))) * 0x40000000;
            v110 = a3->field_0;
            v111 = ((v109 - (int)v108 / 100 + (v107 + 299) / 400 + 365 * (v107 - 70) + a3->field_1c) * UnresolvableCallTarget + a3->field_8) * 60 + *(int *)(a3 + sub_4);
            v112 = v111 * UnresolvableCallTarget;
            v113 = v112 - v111;
            v114 = v113 * sub_4;
            v115 = v114 + v110;
            v117 = (((v116 * UnresolvableCallTarget | v111 >> 28) - v116 - (v111 > v112)) * sub_4 | v113 >> 30) + ((int)(v110) >> 31) + (v114 + v110 < v114) - node - (v16 > v115);
            v82 = sub_810a7a65(&a0[v14], v12 - v14, "%lld", v117, v115 - v16, v117);
            if (CallReturn > v82)
                return CallReturn;
LABEL_81097e8b:
            v28 = v14 + v82;
            if (v12 <= v28)
                return CallReturn;
            goto LABEL_81097e91;
        case 79:
            if (v12 - 1 <= v14)
                return CallReturn;
            a0[v14] = 9;
            v28 = v14 + 1;
LABEL_81097e91:
            v14 = v28;
            i = *v22;
            if (!i)
            {
                if (!v12)
                    return v14;
                a0[v14] = i;
                return v14;
            }
            goto LABEL_81097e99;
        case 80:
            if (v12 - 1 <= v14)
                return CallReturn;
            a0[v14] = (*(int *)(a3 + UnresolvableCallTarget) ? (char)*(int *)(a3 + UnresolvableCallTarget) + 48 : 55);
            v28 = v14 + 1;
            goto LABEL_81097e91;
        case 82:
            if (v12 - 1 <= v14)
                return CallReturn;
            a0[v14] = (char)*(int *)(a3 + UnresolvableCallTarget) + 48;
            v28 = v14 + 1;
            goto LABEL_81097e91;
        case 83:
            v42 = "%m/%d/%y";
            sub_81098a41("%m/%d/%y");
LABEL_810985e1:
            v28 = v14;
            if (!*(char *)v42)
                goto LABEL_81097e91;
            v65 = v42;
            v64 = a3;
            goto LABEL_81097fe3;
        case 84:
            if (*(int *)(a3 + UnresolvableJumpTarget) < CallReturn)
                sub_810a4b8d(*(int *)(a3 + UnresolvableJumpTarget) + 1900);
            goto LABEL_81098949;
        case 85:
            if (a3->field_20 >= CallReturn)
            {
                sub_8109fa71();
                if (!v11)
                    sub_8109fa79();
                v86 = sub_810a69b9();
                v87 = a3->field_20;
                v88 = -*(int *)(v86 + (CallReturn < v87 ? 1 : v87 <= CallReturn ? CallReturn : v87) * 28 + 32);
                sub_8109fa75(v86);
                v89 = (int)(v88) >> 31;
                v3 = 2290649225;
                node = v12 - v14;
                v90 = sub_810a6a61(((int)((unsigned int)(2290649225 * v88 >> 32) + v88) >> 5) - v89, node, -2004318071, 2290649225 * v88);
                v16 = v90 >> 31;
                v91 = sub_810a7a65(&a0[v14], node, "%+03ld%.2ld", ((int)((unsigned int)(2443359173 * v88 >> 32) + v88) >> 11) - v89, v90 - (((int)((unsigned int)(v3 * v90 >> 32) + v90) >> 5) - v16) * 60);
                if (v91 < CallReturn)
                    return CallReturn;
                v28 = v14 + v91;
                if (v12 <= v28)
                    return CallReturn;
LABEL_8109839f:
                v11 = 1;
                goto LABEL_81097e91;
            }
LABEL_81097e99:
            v13 = v22 + 1;
            continue;
        default:
            return CallReturn;
        }
    }
    if (v12)
        a0[v14] = i;
    return v14;
}
