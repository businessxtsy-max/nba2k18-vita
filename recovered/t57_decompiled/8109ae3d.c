typedef struct st_8109ae3d_0 {
    unsigned int field_0;
    char padding_4[8];
    unsigned short field_c;
    char padding_e[2];
    unsigned int field_10;
    unsigned int field_14;
} st_8109ae3d_0;

typedef struct st_8109ae3d_14 {
    unsigned int field_0;
} st_8109ae3d_14;

typedef struct st_8109ae3d_9 {
    unsigned int field_0;
    char *field_4;
} st_8109ae3d_9;

typedef struct st_8109ae3d_5 {
    unsigned int field_0;
    int field_4;
    void* field_8;
} st_8109ae3d_5;

typedef struct st_8109ae3d_6 {
    void* field_0;
    unsigned int field_4;
    void* field_8;
} st_8109ae3d_6;

typedef struct st_8109ae3d_7 {
    char padding_0[1];
    char field_1;
    char field_2[4];
    unsigned int field_6;
} st_8109ae3d_7;

typedef struct st_8109ae3d_4 {
    char padding_0[1];
    char field_1;
    char field_2;
    char padding_3[3];
    unsigned int field_6;
} st_8109ae3d_4;

extern unsigned int g_810e5aa0;
extern unsigned int g_810e5ab0;

unsigned int sub_8109ae3d(unsigned int *a0, st_8109ae3d_0 *a1, char *a2, void* *a3)
{
    unsigned int v34;  // r0
    st_8109ae3d_0 *v35;  // r3
    char *iter;  // r2
    unsigned int v134;  // r2
    st_8109ae3d_6 *v135;  // r4
    unsigned int v136;  // r4
    unsigned int v137;  // r3
    void* v138;  // r7
    void* v139;  // r2
    unsigned int v140;  // r3
    unsigned int v141;  // r3
    unsigned int v142;  // r3
    char *v143;  // r10
    void* v45;  // r11
    st_8109ae3d_9 *v144;  // r2
    unsigned int v145;  // r3
    st_8109ae3d_9 *v146;  // r2
    int v147;  // r3
    st_8109ae3d_9 *v148;  // r2
    unsigned int v149;  // r3
    st_8109ae3d_9 *v150;  // r0
    int v151;  // r3
    st_8109ae3d_9 *v152;  // r2
    unsigned int v153;  // r1
    unsigned int v46;  // r3
    char *iter1;  // r10
    char *iter2;  // r10
    unsigned int v156;  // r4
    unsigned int v157;  // r4
    int v158;  // r5
    st_8109ae3d_9 *v159;  // r3
    char *v161;  // r7
    void* v162;  // r2
    unsigned int v163;  // r3
    unsigned int v47;  // r1
    st_8109ae3d_0 *v165;  // r4
    unsigned int v166;  // r3
    char *v48;  // r0
    char *v49;  // r0
    unsigned int v50;  // r1
    unsigned int v51;  // r1
    int v52;  // r2
    unsigned int v53;  // r3
    int v36;  // r5
    unsigned int v54;  // r1
    void* *v55;  // r3
    void* v56;  // r7
    unsigned int v57;  // r2
    void* *v58;  // r0
    unsigned int v59;  // r3
    int v60;  // r2
    int v61;  // r1
    unsigned int v62;  // r3
    unsigned int v63;  // r2
    unsigned int v37;  // r6
    void* *v64;  // r0
    unsigned int v65;  // r1
    unsigned int v66;  // r1
    void* *v67;  // r3
    unsigned int v68;  // r10
    unsigned int v69;  // r3
    unsigned int v70;  // r2
    unsigned int v71;  // r0
    unsigned int v72;  // r3
    unsigned int v73;  // r5
    char *v38;  // r10
    unsigned int v74;  // r10
    unsigned int v75;  // r0
    unsigned int v76;  // r3
    unsigned int v77;  // r3
    unsigned int v78;  // r2
    unsigned int v79;  // r3
    unsigned int v80;  // r3
    void* *v81;  // r3
    unsigned int v82;  // r1
    unsigned int v83;  // r0
    unsigned int v39;  // r4
    void* *v84;  // r3
    void* v85;  // r2
    unsigned int v86;  // r3
    char *v87;  // r0
    unsigned int v88;  // r3
    st_8109ae3d_5 *v89;  // r0
    unsigned int v90;  // r0
    unsigned int v91;  // r1
    unsigned int v92;  // r1
    unsigned int v93;  // r7
    unsigned int v40;  // r0
    unsigned int v94;  // r2
    unsigned int v95;  // r12
    void* v96;  // r3
    void* *v97;  // r0
    unsigned int v98;  // r1
    unsigned int v99;  // r2
    unsigned int v100;  // r2
    unsigned int v101;  // r2
    unsigned int v102;  // r12
    unsigned int v103;  // r3
    int v41;  // r0
    unsigned int v104;  // r3
    unsigned int v105;  // r3
    st_8109ae3d_6 *v106;  // r2
    unsigned int v107;  // r2
    unsigned int v108;  // r2
    unsigned int v109;  // r2
    unsigned int v110;  // r0
    unsigned int v111;  // r1
    unsigned int v112;  // r3
    void* v113;  // r7
    int v42;  // r7
    void* v114;  // r7
    unsigned int v115;  // r2
    unsigned int v116;  // r3
    unsigned int v117;  // r2
    unsigned int v118;  // r2
    void* v119;  // r2
    unsigned int v120;  // r3
    unsigned int v121;  // r3
    st_8109ae3d_5 *v122;  // r2
    unsigned int v123;  // r3
    char *v43;  // r11
    unsigned int v124;  // r3
    unsigned int v125;  // 4171
    void* v126;  // r7
    unsigned int v127;  // r5
    unsigned int v128;  // r1
    int v129;  // r4
    unsigned int v130;  // r1
    unsigned long long v131;  // r3
    unsigned int v132;  // r12
    unsigned int v133;  // r2
    unsigned int v0;  // [bp-0xf4]
    st_8109ae3d_9 *v1;  // [bp-0xf0]
    unsigned int v2;  // [bp-0xec], Other Possible Types: int
    unsigned int v3;  // [bp-0xe8]
    char *v4;  // [bp-0xe4]
    unsigned int v5;  // [bp-0xdc]
    unsigned int v6;  // [bp-0xd8]
    void* *node;  // [bp-0xd4]
    void* *v8;  // [bp-0xd4]
    unsigned int v9;  // [bp-0xd0]
    unsigned int v10;  // [bp-0xd0]
    unsigned int v11;  // [bp-0xcc]
    unsigned int v12;  // [bp-0xc8]
    unsigned int v13;  // [bp-0xc4]
    char v14;  // [bp-0xb9]
    char v16;  // [bp-0xb8]
    char v17;  // [bp-0xb7]
    char v18;  // [bp-0xb4]
    void* v19;  // [bp-0xb0]
    char v20;  // [bp-0xac]
    char v21;  // [bp-0xa4]
    unsigned int v22;  // [bp-0x9c]
    int v23;  // [bp-0x98]
    unsigned int v24;  // [bp-0x94]
    st_8109ae3d_7 v25;  // [bp-0x90]
    st_8109ae3d_4 v28;  // [bp-0x6a]
    st_8109ae3d_4 v29;  // [bp-0x6a]
    st_8109ae3d_4 v30;  // [bp-0x6a]
    st_8109ae3d_4 v31;  // [bp-0x6a]

    v4 = a2;
    node = a3;
    sub_81094ff1(&v20, CallReturn, 8);
    if ((int)(a1->field_c * 0x1000000) >= CallReturn || *(int *)(a1 + UnresolvableCallTarget))
    {
LABEL_8109ae65:
        v36 = CallReturn;
        v37 = CallReturn;
        v12 = &g_810e5aa0;
        v22 = &v30.field_2;
        v1 = &v30.field_2;
        v5 = CallReturn;
LABEL_8109ae8b:
        v38 = v4;
        while (1)
        {
            v39 = *(int *)0x810f1d14;
            v40 = sub_81093c0d();
            v41 = (*(int *)0x810f1d14)(a0, &v18, v38, v40, &v20);
            if (!v41)
            {
                v42 = CallReturn;
                v43 = v38 - v4;
                if (v38 == v4)
                    goto LABEL_8109b011;
LABEL_8109afef:
                v36 += 1;
                v37 = &v43[v37];
                *(char **)(v1 + sub_4) = v43;
                v1->field_0 = v4;
                if (7 >= v36)
                {
                    v1 += 1;
                }
                else
                {
                    v23 = v36;
                    v24 = v37;
                    if (sub_8109ad39(a0, a1, &v22))
                    {
LABEL_8109b017:
                        v166 = a1->field_c & 64;
                        goto LABEL_8109b01f;
                    }
                    else
                    {
                        v36 = v23;
                        v37 = v24;
                        v1 = &v30.field_2;
                    }
                }
                v5 = &v43[v5];
                if (!v42)
                    goto LABEL_8109b011;
LABEL_8109aec7:
                iter = v38 + 1;
                v45 = CallReturn;
                v14 = (char)CallReturn;
                v46 = v38[1];
                v3 = 0xffffffff;
                v0 = CallReturn;
                break;
            }
            else if (v41 < CallReturn)
            {
                sub_81094ff1(&v20, CallReturn, 8);
                v38 += 1;
            }
            else if (v18 != 37)
            {
                v38 = &v38[v41];
            }
            else
            {
                v42 = v41;
                v43 = v38 - v4;
                if (v38 == v4)
                    goto LABEL_8109aec7;
                goto LABEL_8109afef;
            }
        }
    }
    else
    {
        v34 = sub_81093ef9(a0, 64);
        v35 = a1;
        v35->field_0 = v34;
        *(unsigned int *)(v35 + UnresolvableCallTarget) = v34;
        if (v34)
        {
            *(unsigned int *)(a1 + UnresolvableJumpTarget) = 64;
            goto LABEL_8109ae65;
        }
        else
        {
            *a0 = 12;
        }
LABEL_8109bed5:
        v5 = 0xffffffff;
        return v5;
    }
    while (1)
    {
LABEL_8109aee1:
        iter += 1;
        while (1)
        {
            switch (v46)
            {
            case 32:
                v46 = *iter;
                if (!v14)
                {
                    v14 = 32;
                    goto LABEL_8109aee1;
                }
                break;
            case 35:
                v0 |= 1;
                v46 = *iter;
                goto LABEL_8109aee1;
            case 43:
                v14 = 43;
                v46 = *iter;
                goto LABEL_8109aee1;
            case 46:
                v48 = iter;
                v46 = *v48;
                v49 = v48 + 1;
                if (v46 != 42)
                {
                    v50 = v46 - 48;
                    v51 = (9 < v50 ? CallReturn : v50);
                    iter = (9 < v50 ? v49 : iter);
                    v3 = v51;
                    if (9 >= v50)
                    {
                        v52 = CallReturn;
                        do
                        {
                            v46 = *v49;
                            v49 += 1;
                            v52 = v51 + v52 * 10;
                            v51 = v46 - 48;
                        } while (v51 <= 9);
                        v3 = v52 | v52 >> 31;
                        iter = v49;
                        break;
                    }
                }
                else
                {
                    v46 = iter[1];
                    iter = v49;
                    v8 = node + sub_4;
                    v3 = *node | *node >> 31;
                    node = v8;
                    goto LABEL_8109aee1;
                }
            case 48:
                v0 |= 128;
                v46 = *iter;
                goto LABEL_8109aee1;
            case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 57:
                v47 = v46 - 48;
                v45 = CallReturn;
                do
                {
                    v46 = *iter;
                    iter += 1;
                    v45 = v47 + v45 * 10;
                    v47 = v46 - 48;
                } while (v47 <= 9);
            case 68:
                v120 = v0;
                v4 = iter;
                v39 = v120 * 0x4000000;
                v57 = v120 | UnresolvableCallTarget;
                if ((int)(v120 * 0x4000000) >= CallReturn)
                {
                    v58 = node + sub_4;
                }
                else
                {
                    v0 = v57;
LABEL_8109b119:
                    v122 = (char *)&node[1] + 3 & 0xfffffff8;
                    v61 = *(int *)(v122 + sub_4);
                    v59 = v122->field_0;
                    v8 = &v122->field_8;
                    v60 = v61;
                    goto LABEL_8109b12d;
                }
LABEL_8109b62d:
                v0 = v57;
                v8 = v58;
                v59 = *node;
                v60 = (int)(v59) >> 31;
                v121 = v59;
                if (CallReturn > v60)
                {
LABEL_8109b63f:
                    node = v8;
                    v59 = -v121;
                    v14 = 45;
                    v60 = v60 - v60 * 2 - (v121 > CallReturn);
                    if ((int)v3 >= CallReturn)
                    {
                        v0 &= 0xffffff7f;
                        v125 = _ccall(52, v60, CallReturn, 10 <= v59);
                        if (!(v125 & 1))
                        {
LABEL_8109b665:
                            v126 = &v30.field_2;
                            v2 = v36;
                            do
                            {
                                v127 = v59;
                                v128 = v59 + v60 + (v59 + v60 < v59);
                                v129 = v60;
                                v130 = v128 - (((unsigned int)(3435973837 * v128 >> 32) & 0xfffffffc) + v128 / 5);
                                v131 = v59 - v130;
                                v132 = v131 * 3435973837;
                                v133 = 0xcccccccc * v131 + 3435973837 * (v60 - (v130 > v59)) + (unsigned int)(v131 * 3435973837 >> 32);
                                v39 = v129 - (10 > v127);
                                v56 = v126 - 1;
                                *((char *)v126 - 1) = (char)((v132 & 1) * 5) + (char)v130 + 48;
                                v59 = v132 >> 1 | v133 * 0x80000000;
                                v60 = v133 >> 1;
                                v126 = v56;
                            } while ((10 <= v127 ? CallReturn <= (unsigned int)v129 : CallReturn < (unsigned int)v129) & 1);
                            v134 = v3;
                            v36 = v2;
                            v95 = v14;
                            v6 = &v30.field_2 - v56;
                            v2 = ((int)v134 < (int)v6 ? v6 : v134);
                            goto LABEL_8109b1f5;
                        }
LABEL_8109b1d9:
                        v95 = v14;
                        v30.field_1 = (char)v59 + 48;
                        v56 = &v30.field_1;
                        v2 = ((int)v3 < 1 ? 1 : v3);
                        v6 = 1;
                        goto LABEL_8109b1f5;
                    }
                    goto LABEL_8109b1cf;
                }
LABEL_8109b133:
                node = v8;
                if ((int)v3 < CallReturn || !(v0 &= 0xffffff7f, !(v59 || v60 ? (!v3 ? CallReturn : 1) | 1 : !v3 ? CallReturn : 1)))
                    goto LABEL_8109b1cf;
                if (v14)
                {
                    v56 = &v30.field_2;
                    v11 = CallReturn;
                    v6 = CallReturn;
                    v2 = 1;
                    goto LABEL_8109b169;
                }
                else
                {
                    v56 = &v30.field_2;
                    v11 = CallReturn;
                    v6 = CallReturn;
                    v2 = CallReturn;
                    goto LABEL_8109b063;
                }
            case 79:
                v105 = v0;
                v4 = iter;
                v93 = v105 | UnresolvableCallTarget;
                if ((int)(v105 * 0x4000000) >= CallReturn)
                {
                    v97 = node + sub_4;
LABEL_8109b9b5:
                    v108 = v3;
                    v98 = CallReturn;
                    v14 = (char)CallReturn;
                    v96 = *node;
                    node = v97;
                    if (CallReturn > (int)v108)
                    {
                        v95 = CallReturn;
                        v0 = v93;
                        node = v97;
LABEL_8109b82b:
                        v113 = &v30.field_2;
                        do
                        {
                            v114 = v113;
                            v115 = (v96 & 7) + 48;
                            v96 = v96 >> 3 | v98 * 0x20000000;
                            v98 >>= 3;
                            v39 = v96 | v98;
                            v56 = v114 - 1;
                            *((char *)v114 - 1) = v115;
                            v113 = v56;
                        } while (v96 || v98);
                        v116 = (v115 == 48 ? CallReturn : v0);
                        if (!(v115 != 48 ? v116 & 1 : v116))
                        {
                            v117 = v3;
                            v6 = &v29.field_2 - v56;
                            v2 = ((int)v117 < (int)v6 ? v6 : v117);
                        }
                        else
                        {
                            v118 = v3;
                            *((char *)v56 - 1) = 48;
                            v56 = v114 - 2;
                            v6 = &v29.field_2 - v56;
                            v2 = ((int)v118 < (int)v6 ? v6 : v118);
                        }
LABEL_8109b1f5:
                        if (!v95)
                            goto LABEL_8109b201;
                        goto LABEL_8109b1fb;
                    }
LABEL_8109b4f9:
                    v109 = v96 | v98;
                    v0 = v93 & 0xffffff7f;
                    v110 = v3;
                    if ((!v109 ? v110 : v109))
                    {
                        v95 = v14;
                        goto LABEL_8109b82b;
                    }
                    v111 = v93 & 1;
                    v112 = v14;
                    v2 = v111;
                    if (v93 & 1)
                    {
                        v29 = (st_8109ae3d_4)_INSERT(v30, 1, 48);
                        if (!v112)
                        {
                            v11 = CallReturn;
                            v56 = &v29.field_1;
                            v6 = v2;
                            goto LABEL_8109b063;
                        }
                        else
                        {
                            v56 = &v29.field_1;
                            v3 = (!(!v109 ? v110 : v109) ? CallReturn : 1);
                            v6 = v2;
                        }
                    }
                    else if (v112)
                    {
                        v56 = &v30.field_2;
                        v6 = v2;
                        v3 = v6;
                    }
                    else
                    {
                        v56 = &v30.field_2;
                        v6 = v111;
                        v11 = v111;
                        goto LABEL_8109b063;
                    }
LABEL_8109b1fb:
                    v86 = v2 + 1;
                    goto LABEL_8109b1ff;
                }
LABEL_8109b4d3:
                v95 = CallReturn;
                v14 = (char)CallReturn;
                v106 = (char *)&node[1] + 3 & 0xfffffff8;
                v98 = *(int *)(v106 + sub_4);
                v96 = v106->field_0;
                node = &v106->field_8;
                v107 = v3;
                v0 = v93;
                if ((int)v107 < CallReturn)
                    goto LABEL_8109b82b;
                goto LABEL_8109b4f9;
            case 85:
                v88 = v0;
                v4 = iter;
                v66 = v88 | UnresolvableCallTarget;
                if ((int)(v88 * 0x4000000) >= CallReturn)
                {
                    v64 = node + sub_4;
                    goto LABEL_8109b96f;
                }
                goto LABEL_8109b3f9;
            case 88:
                v4 = iter;
                v87 = "0123456789ABCDEF";
                goto LABEL_8109ba09;
            case 99:
                v4 = iter;
                if ((int)(v0 * 0x8000000) >= CallReturn)
                {
                    v56 = &v25;
                    *(uint8_t *)v25.padding_0 = (char)*node;
                    v2 = 1;
                    v6 = 1;
                }
                else
                {
                    v56 = &v25;
                    sub_81094ff1(&v21, CallReturn, 8);
                    v6 = sub_810a3269(a0, &v25, *node, &v21);
                    if (v6 == 0xffffffff)
                        goto LABEL_8109becb;
                    v2 = v6 & ~((int)(v6) >> 31);
                }
                node += sub_4;
                v14 = (char)CallReturn;
                v11 = CallReturn;
                goto LABEL_8109b063;
            case 100: case 105:
                v4 = iter;
                if ((int)(v0 * 0x4000000) < CallReturn)
                    goto LABEL_8109b119;
                v57 = v0;
                v58 = node + sub_4;
                if ((int)(v57 * 0x8000000) >= CallReturn)
                {
                    v8 = v58;
                    v59 = ((int)(v0 * 0x2000000) < CallReturn ? (short)*node : *node);
                    v60 = (int)(v59) >> 31;
                    v61 = v60;
LABEL_8109b12d:
                    v121 = v59;
                    if (v61 < CallReturn)
                        goto LABEL_8109b63f;
                    goto LABEL_8109b133;
                }
                goto LABEL_8109b62d;
            case 104:
                v0 |= 64;
                v46 = *iter;
                goto LABEL_8109aee1;
            case 108:
                v53 = *iter;
                v54 = v0;
                v0 = (v53 == 108 ? v0 | 32 : v0);
                v0 = (v53 != 108 ? v54 | UnresolvableCallTarget : v54);
                v46 = iter[1];
                iter = (v53 == 108 ? iter + 1 : iter);
                goto LABEL_8109aee1;
            case 110:
                v4 = iter;
                if ((int)(v0 * 0x4000000) < CallReturn)
                {
                    v119 = *node;
                    *(unsigned int *)v119 = v5;
                    *(unsigned int *)(v119 + sub_4) = (int)(v5) >> 31;
                }
                else if ((int)(v0 * 0x8000000) >= CallReturn && (int)(v0 * 0x2000000) < CallReturn)
                {
                    *(unsigned short *)*node = v5;
                }
                else
                {
                    *(unsigned int *)*node = v5;
                }
                node += sub_4;
                goto LABEL_8109ae8b;
            case 111:
                v93 = v0;
                v4 = iter;
                if ((int)(v93 * 0x4000000) >= CallReturn)
                {
                    v94 = v0;
                    v95 = v94 & UnresolvableCallTarget;
                    v96 = *node;
                    v97 = node + sub_4;
                    if (!(v94 & UnresolvableCallTarget))
                    {
                        v98 = v0 & 64;
                        if (v0 & 64)
                        {
                            v99 = v3;
                            v98 = CallReturn;
                            v96 &= 0xffff;
                            v14 = v95;
                            node = v97;
                            if ((int)v99 < CallReturn)
                                goto LABEL_8109b82b;
                        }
                        else
                        {
                            v100 = v3;
                            v14 = v98;
                            v95 = ((int)v100 < CallReturn ? v98 : v95);
                            node = v97;
                            if (CallReturn > (int)v100)
                                goto LABEL_8109b82b;
                        }
                        v101 = v96 | v98;
                        v102 = v0 & 0xffffff7f;
                        v39 = v3;
                        if (!(!v101 ? v39 : v101))
                        {
                            v103 = v0;
                            v2 = v103 & 1;
                            if (!(v103 & 1))
                            {
                                v56 = &v30.field_2;
                                v6 = v2;
                            }
                            else
                            {
                                v56 = &v30.field_1;
                                v28 = (st_8109ae3d_4)_INSERT(v30, 1, 48);
                                v6 = v2;
                            }
                            v104 = v0;
                            v9 = v104 & sub_4;
                            if (!(v104 & sub_4))
                            {
                                v0 = v102;
                                node = v97;
                                v11 = v9;
LABEL_8109b075:
                                v143 = v45 - v2;
                                if (CallReturn >= v143)
                                {
                                    if (v14)
                                    {
                                        v148 = v1;
                                        v36 += 1;
                                        v37 += 1;
                                        v148->field_0 = &v14;
                                        *(unsigned int *)(v148 + sub_4) = 1;
                                        if (7 >= v36)
                                        {
                                            v1 = v148 + 1;
                                            v3 = v9;
                                            goto LABEL_8109b0af;
                                        }
                                        else
                                        {
                                            v10 = CallReturn;
                                            v13 = CallReturn;
                                            v3 = v9;
                                            v147 = v36;
                                            v9 = v10;
                                            goto LABEL_8109bab7;
                                        }
                                    }
                                    goto LABEL_8109b8b1;
                                }
                                else
                                {
                                    v145 = CallReturn;
                                    v13 = CallReturn;
                                    goto LABEL_8109b8bd;
                                }
                            }
                            else if (v14)
                            {
                                v0 = v102;
                                node = v97;
                                v3 = CallReturn;
                                v9 = sub_4;
                                v11 = CallReturn;
                            }
                            else
                            {
                                v3 = CallReturn;
                                v0 = v102;
                                node = v97;
                                v11 = CallReturn;
LABEL_8109b0af:
                                iter2 = v3 - v6;
                                if (CallReturn >= iter2)
                                {
LABEL_8109b0bf:
                                    v158 = v36 + 1;
                                    v1->field_0 = v56;
                                    *(unsigned int *)(v1 + sub_4) = v6;
                                    v37 += v6;
                                    v159 = (v158 <= 7 ? v1 + 1 : v1);
                                    if (7 < v158)
                                    {
                                        v23 = v158;
                                        v24 = v37;
                                        if (sub_8109ad39(a0, a1, &v22))
                                            goto LABEL_8109b793;
                                        v158 = v23;
                                        v37 = v24;
                                        v159 = &v30.field_2;
                                    }
                                    if ((int)(v0 * 0x20000000) >= CallReturn || !(v161 = v45 - v2, CallReturn < v161))
                                    {
LABEL_8109b0e7:
                                        v162 = v2;
                                        v163 = (v162 <= v45 ? v5 + v45 : v5);
                                        v5 = (v45 < v162 ? v163 + v162 : v163);
                                        if (v37)
                                        {
                                            v23 = v158;
                                            v24 = v37;
                                            if (sub_8109ad39(a0, a1, &v22))
                                                goto LABEL_8109b793;
                                            v37 = v24;
                                        }
                                        if (v11)
                                            sub_810911e9(a0, v11);
                                        v36 = CallReturn;
                                        v1 = &v30.field_2;
                                        goto LABEL_8109ae8b;
                                    }
                                    v3 = &g_810e5ab0;
                                    if (v161 <= UnresolvableCallTarget)
                                    {
LABEL_8109b7ff:
                                        v158 += 1;
                                        v37 = &v161[v37];
                                        v159->field_0 = v3;
                                        *(char **)(v159 + sub_4) = v161;
                                        if (v158 <= 7)
                                            goto LABEL_8109b0e7;
                                        v23 = v158;
                                        v24 = v37;
                                        if (!sub_8109ad39(a0, a1, &v22))
                                        {
                                            v158 = v23;
                                            v37 = v24;
                                            goto LABEL_8109b0e7;
                                        }
                                        goto LABEL_8109b793;
                                    }
                                    while (1)
                                    {
                                        v158 += 1;
                                        v159->field_0 = &g_810e5ab0;
                                        *(void* *)(v159 + sub_4) = UnresolvableCallTarget;
                                        v37 += UnresolvableCallTarget;
                                        v159 += 1;
                                        if (v158 <= 7)
                                        {
                                            v161 -= UnresolvableCallTarget;
                                            if (v161 > UnresolvableCallTarget)
                                                continue;
                                            goto LABEL_8109b7fd;
                                        }
                                        else
                                        {
                                            v23 = v158;
                                            v24 = v37;
                                            v159 = &v30.field_2;
                                            if (sub_8109ad39(a0, a1, &v22))
                                                goto LABEL_8109b793;
                                            v161 -= UnresolvableCallTarget;
                                            v158 = v23;
                                            v37 = v24;
                                            if (UnresolvableCallTarget >= v161)
                                            {
LABEL_8109b7fd:
                                                goto LABEL_8109b7ff;
                                            }
                                        }
                                    }
                                }
                                v156 = (iter2 <= UnresolvableCallTarget ? 23200 : v39);
                                v157 = (iter2 <= UnresolvableCallTarget ? v156 & 0xffff | 0x810e0000 : v156);
                                if (iter2 <= UnresolvableCallTarget)
                                {
LABEL_8109b745:
                                    v36 += 1;
                                    v37 = &iter2[v37];
                                    v1->field_0 = v157;
                                    *(char **)(v1 + sub_4) = iter2;
                                    if (7 >= v36)
                                    {
                                        v1 += 1;
                                        goto LABEL_8109b0bf;
                                    }
                                    v23 = v36;
                                    v24 = v37;
                                    if (!sub_8109ad39(a0, a1, &v22))
                                    {
                                        v36 = v23;
                                        v37 = v24;
                                        v1 = &v30.field_2;
                                        goto LABEL_8109b0bf;
                                    }
                                    goto LABEL_8109b793;
                                }
                                v3 = v12;
                                while (1)
                                {
                                    v36 += 1;
                                    v1->field_0 = v12;
                                    *(void* *)(v1 + sub_4) = UnresolvableCallTarget;
                                    v37 += UnresolvableCallTarget;
                                    v1 += 1;
                                    if (v36 <= 7)
                                    {
                                        iter2 -= UnresolvableCallTarget;
                                        if (iter2 > UnresolvableCallTarget)
                                            continue;
                                        goto LABEL_8109b741;
                                    }
                                    else
                                    {
                                        v23 = v36;
                                        v24 = v37;
                                        v1 = &v30.field_2;
                                        if (sub_8109ad39(a0, a1, &v22))
                                            goto LABEL_8109b793;
                                        iter2 -= UnresolvableCallTarget;
                                        v36 = v23;
                                        v37 = v24;
                                        if (UnresolvableCallTarget >= iter2)
                                        {
LABEL_8109b741:
                                            v157 = v3;
                                            goto LABEL_8109b745;
                                        }
                                    }
                                }
                            }
LABEL_8109b21b:
                            v146 = v1;
                            v37 += 1;
                            v146->field_0 = &v14;
                            *(unsigned int *)(v146 + sub_4) = 1;
                            v147 = 1 + v36;
                            if (6 >= v36)
                            {
                                v36 = v147;
                                v1 = v146 + 1;
                                goto LABEL_8109b23b;
                            }
                            else
                            {
                                v13 = CallReturn;
                                goto LABEL_8109bab7;
                            }
                        }
                        else
                        {
                            v0 = v102;
                            v95 = CallReturn;
                            node = v97;
                            goto LABEL_8109b82b;
                        }
                    }
                    else
                    {
                        v93 = v94;
                    }
                    goto LABEL_8109b9b5;
                }
                goto LABEL_8109b4d3;
            case 112:
                v81 = node;
                v82 = CallReturn;
                v83 = v3;
                v4 = iter;
                v84 = v81 + sub_4;
                v16 = 30768;
                v14 = (char)CallReturn;
                v85 = *v81;
                if ((int)v83 >= CallReturn)
                {
                    v0 = v0 & 0xffffff7f | 2;
                    if (!(*v81 ? (!v83 ? CallReturn : 1) | 1 : !v83 ? CallReturn : 1))
                    {
                        node = v84;
                        v56 = &v30.field_2;
                        v86 = CallReturn;
                        v3 = CallReturn;
                        v6 = CallReturn;
LABEL_8109b37b:
                        v2 = v86 + 2;
                        v141 = v0;
                        v142 = v0 & 132;
                        v9 = v142;
                        v11 = (v141 & 132 ? CallReturn : v142);
                        if (v0 & 132)
                            goto LABEL_8109badb;
                        v143 = v45 - v2;
                        if (CallReturn >= v143)
                        {
                            v144 = v1;
                            v36 += 1;
                            v37 += 2;
                            v144->field_0 = &v16;
                            *(unsigned int *)(v144 + sub_4) = 2;
                            if (7 >= v36)
                            {
                                v1 = v144 + 1;
                                v11 = v9;
                                goto LABEL_8109b0af;
                            }
                            else
                            {
                                v39 = &v22;
                                v11 = v9;
                                goto LABEL_8109bbaf;
                            }
                        }
                        else
                        {
                            v9 = v3;
                            v11 = CallReturn;
                            v145 = 2;
                            v13 = 2;
                        }
LABEL_8109b8bd:
                        v149 = (v143 <= UnresolvableCallTarget ? 23216 : v145);
                        v3 = (v143 <= UnresolvableCallTarget ? v149 & 0xffff | 0x810e0000 : v149);
                        if (v143 > UnresolvableCallTarget)
                        {
                            v39 = &g_810e5ab0;
                            v3 = &g_810e5ab0;
                            do
                            {
                                v36 += 1;
                                v1->field_0 = &g_810e5ab0;
                                *(void* *)(v1 + sub_4) = UnresolvableCallTarget;
                                v37 += UnresolvableCallTarget;
                                v1 += 1;
                                if (v36 <= 7)
                                    continue;
                                v23 = v36;
                                v24 = v37;
                                v1 = &v30.field_2;
                                if (sub_8109ad39(a0, a1, &v22))
                                    goto LABEL_8109b793;
                                v36 = v23;
                                v37 = v24;
                            } while ((v143 -= UnresolvableCallTarget, v143 > UnresolvableCallTarget));
                            v36 = v36;
                            v1 = v1;
                        }
                        v37 = &v143[v37];
                        v150 = v1;
                        v150->field_0 = v3;
                        *(char **)(v150 + sub_4) = v143;
                        v151 = v36 + 1;
                        if (7 >= v151)
                        {
                            v152 = v150 + 1;
                            if (v14)
                                goto LABEL_8109b91f;
                            v39 = v13;
                            if (!v39)
                            {
                                v36 = v151;
                                v1 = v152;
                                v3 = v9;
                                goto LABEL_8109b0af;
                            }
                            v36 += 2;
                            v150[1].field_0 = &v16;
                            v37 += 2;
                            v150[1].field_4 = 2;
                            if (v36 != 8)
                            {
                                v1 = v150 + UnresolvableCallTarget;
                            }
                            else
                            {
                                v10 = CallReturn;
                                v3 = v9;
                                v9 = v10;
LABEL_8109bbad:
                                v39 = &v22;
                                goto LABEL_8109bbaf;
                            }
                        }
                        else
                        {
                            v39 = &v22;
                            v23 = v151;
                            v24 = v37;
                            if (sub_8109ad39(a0, a1, &v22))
                            {
LABEL_8109b793:
                                if (!v11)
                                    goto LABEL_8109b017;
                                sub_810911e9(a0, v11);
                                v166 = a1->field_c & 64;
                                goto LABEL_8109b01f;
                            }
                            v151 = v23;
                            v37 = v24;
                            if (v14)
                            {
                                v152 = &v30.field_2;
                            }
                            else
                            {
                                if (v13)
                                {
                                    v36 = v151 + 1;
                                    v28 = (st_8109ae3d_4)_INSERT(v30, 2, &v16);
                                    v37 += 2;
                                    v31 = (st_8109ae3d_4)_INSERT(v28, 6, 2);
                                    v3 = v9;
                                    if (6 >= v151)
                                    {
                                        v1 = (char *)&v31.field_6 + 2;
                                        goto LABEL_8109b0af;
                                    }
                                    else
                                    {
                                        v9 = CallReturn;
                                    }
                                }
                                else
                                {
                                    v36 = v151;
                                    v3 = v9;
                                    v1 = &v30.field_2;
                                    goto LABEL_8109b0af;
                                }
LABEL_8109bbaf:
                                v23 = v36;
                                v24 = v37;
                                if (!sub_8109ad39(a0, a1, &v22))
                                {
                                    v36 = v23;
                                    v37 = v24;
                                    v1 = &v30.field_2;
                                    goto LABEL_8109b23b;
                                }
                                goto LABEL_8109b793;
                            }
LABEL_8109b91f:
                            v152->field_0 = &v14;
                            v36 = v151 + 1;
                            *(unsigned int *)(v152 + sub_4) = 1;
                            v153 = 1 + v37;
                            if (7 >= v36)
                            {
                                v39 = v13;
                                v1 = v152 + 1;
                                if (!v39)
                                {
                                    v37 = v153;
                                    v3 = v9;
                                    goto LABEL_8109b0af;
                                }
                                v152[1].field_0 = &v16;
                                v37 += 3;
                                v36 = v151 + 2;
                                v152[1].field_4 = 2;
                                if (v151 != 6)
                                {
                                    v1 = v152 + UnresolvableCallTarget;
                                    v3 = v9;
                                    goto LABEL_8109b0af;
                                }
                                else
                                {
                                    v39 = &v22;
                                    v3 = v9;
                                    v9 = CallReturn;
                                    goto LABEL_8109bbaf;
                                }
                            }
                            else
                            {
                                v37 = v153;
                                v10 = CallReturn;
                                v3 = v9;
                                v147 = v36;
                                v9 = v10;
                            }
LABEL_8109bab7:
                            v23 = v147;
                            v24 = v37;
                            if (sub_8109ad39(a0, a1, &v22))
                                goto LABEL_8109b793;
                            v36 = v23;
                            v37 = v24;
                            if (v13)
                            {
                                v1 = &v30.field_2;
                            }
                            else
                            {
                                v1 = &v30.field_2;
                                goto LABEL_8109b23b;
                            }
LABEL_8109badb:
                            v36 += 1;
                            v37 += 2;
                            v1->field_0 = &v16;
                            *(unsigned int *)(v1 + sub_4) = 2;
                            if (7 >= v36)
                            {
                                v1 += 1;
                                goto LABEL_8109b23b;
                            }
                            goto LABEL_8109bbad;
                        }
LABEL_8109b8b1:
                        v3 = v9;
                        goto LABEL_8109b0af;
                    }
                }
                else
                {
                    v0 |= 2;
                }
                node = v84;
                v87 = "0123456789abcdef";
                v2 = 2;
                goto LABEL_8109ba5f;
            case 113:
                v0 |= 32;
                v46 = *iter;
                goto LABEL_8109aee1;
            case 115:
                v67 = node;
                v68 = CallReturn;
                v4 = iter;
                v14 = (char)CallReturn;
                v56 = *v67;
                node = v67 + sub_4;
                if (!v56)
                {
                    v80 = v3;
                    v11 = CallReturn;
                    v56 = "(null)";
                    v2 = (6 <= v80 ? 6 : v80);
                    v6 = v2;
                    goto LABEL_8109b063;
                }
                v39 = v0 & UnresolvableCallTarget;
                if (v0 & UnresolvableCallTarget)
                {
                    v19 = v56;
                    sub_81094ff1(&v21, CallReturn, 8);
                    v72 = v3;
                    if ((int)v72 >= CallReturn)
                    {
                        v2 = v36;
                        v73 = v72;
                        v74 = v68;
                        while (1)
                        {
                            if (*(int *)((char *)v19 + v74))
                            {
                                v75 = sub_810a3269(a0, &v25);
                                v74 += sub_4;
                                v76 = v68 + v75;
                                if (v75 == 0xffffffff)
                                    goto LABEL_8109becb;
                                if ((int)v73 < (int)v76)
                                    goto LABEL_8109bb61;
                                if (v76 != v73)
                                {
                                    v68 = v76;
                                }
                                else
                                {
                                    v36 = v2;
                                    v39 = v68;
                                    break;
                                }
                            }
                            else
                            {
LABEL_8109bb61:
                                v36 = v2;
                                v3 = v68;
                                v39 = v68;
                                break;
                            }
                        }
                    }
                    else
                    {
                        v3 = sub_810a4195(a0, CallReturn, &v19, CallReturn, &v21);
                        if (v3 != 0xffffffff)
                        {
                            v19 = v56;
                        }
                        else
                        {
LABEL_8109becb:
                            a1->field_c = a1->field_c | 64;
                            goto LABEL_8109bed5;
                        }
                    }
                    v77 = v3;
                    if (!v77)
                    {
                        v79 = v14;
                        v2 = (v79 ? 1 : v79);
                        v6 = v3;
LABEL_8109b201:
                        v9 = v0 & 132;
                        if (!(v0 & 132))
                            goto LABEL_8109bc1b;
                        goto LABEL_8109b20d;
                    }
                    if ((int)v77 > 39)
                    {
                        v56 = sub_81093ef9(a0, v77 + 1);
                        if (!v56)
                            goto LABEL_8109becb;
                        v11 = v56;
                    }
                    else
                    {
                        v56 = &v25;
                        v11 = CallReturn;
                    }
                    sub_81094ff1(&v21, CallReturn, 8);
                    v39 = v3;
                    if (v39 != sub_810a4195(a0, v56, &v19, v39, &v21))
                    {
                        a1->field_c = a1->field_c | 64;
                        goto LABEL_8109b793;
                    }
                    v78 = v3;
                    *((char *)v56 + v78) = (char)CallReturn;
                    v2 = v78 & ~((int)(v78) >> 31);
                    if (!v14)
                    {
                        v6 = v78;
                        goto LABEL_8109b063;
                    }
                    else
                    {
                        v2 += 1;
                        v6 = v3;
LABEL_8109b169:
                        v9 = v0 & 132;
                        if (!(v0 & 132))
                            goto LABEL_8109b075;
                        v3 = CallReturn;
                        goto LABEL_8109b21b;
                    }
                }
                if ((int)v3 >= CallReturn)
                {
                    v69 = v14;
                    v11 = sub_81094ab1(v56, v39, v3);
                    if (v11)
                    {
                        v6 = v11 - v56;
                        v70 = v6 & ~((int)(v6) >> 31);
                        v2 = v70;
                        if (!v69)
                            goto LABEL_8109bb89;
                        goto LABEL_8109b31b;
                    }
                    else if (v69)
                    {
                        v6 = v3;
                        v2 = v6 + 1;
                        goto LABEL_8109b169;
                    }
                    else
                    {
                        v6 = v3;
                        v2 = v6;
                        goto LABEL_8109b063;
                    }
                }
                else
                {
                    v71 = sub_81098a41(v56);
                    v69 = v14;
                    v70 = v71 & ~((int)(v71) >> 31);
                    v6 = v71;
                    v2 = v70;
                    if (!v69)
                    {
LABEL_8109bb89:
                        v11 = v69;
                        goto LABEL_8109b063;
                    }
LABEL_8109b31b:
                    v11 = v39;
                    v2 = v70 + 1;
                    goto LABEL_8109b169;
                }
            case 117:
                v62 = v0;
                v4 = iter;
                if ((int)(v62 * 0x4000000) < CallReturn)
                {
                    v66 = v62;
LABEL_8109b3f9:
                    v14 = (char)CallReturn;
                    v89 = (char *)&node[1] + 3 & 0xfffffff8;
                    v60 = *(int *)(v89 + sub_4);
                    v59 = v89->field_0;
                    node = &v89->field_8;
                    v8 = node;
                    if ((int)v3 < CallReturn)
                        goto LABEL_8109b983;
                    goto LABEL_8109b419;
                }
                v63 = v0;
                v59 = *node;
                v64 = node + sub_4;
                v2 = v63 & UnresolvableCallTarget;
                if (v63 & UnresolvableCallTarget)
                {
                    v66 = v0;
LABEL_8109b96f:
                    v39 = v3;
                    v60 = CallReturn;
                    v14 = (char)CallReturn;
                    v8 = v64;
                    v59 = *node;
                    node = v8;
                    if (CallReturn > (int)v39)
                    {
LABEL_8109b983:
                        node = v8;
                        v0 = v66;
LABEL_8109b1cf:
                        if ((10 <= v59 ? CallReturn <= (unsigned int)v60 : CallReturn < (unsigned int)v60) & 1)
                            goto LABEL_8109b665;
                        goto LABEL_8109b1d9;
                    }
LABEL_8109b419:
                    v90 = v3;
                    v0 = v66 & 0xffffff7f;
                    v91 = v59 | v60;
                    v92 = (!(!v91 ? v90 : v91) ? CallReturn : 1);
                    if ((!v91 ? v90 : v91))
                        goto LABEL_8109b1cf;
                    v56 = &v30.field_2;
                    v11 = v92;
                    v6 = v92;
                    v2 = v92;
                    goto LABEL_8109b063;
                }
                v60 = v0 & 64;
                if (v0 & 64)
                {
                    v59 &= 0xffff;
                    v14 = v2;
                    v60 = CallReturn;
                    if ((int)v3 < CallReturn)
                        goto LABEL_8109b1cd;
                }
                else
                {
                    v14 = v60;
                    if (CallReturn > (int)v3)
                        goto LABEL_8109b1cd;
                }
                v39 = v3;
                v0 &= 0xffffff7f;
                v65 = v59 | v60;
                if (!(!v65 ? v39 : v65))
                {
                    v56 = &v30.field_2;
                    v6 = (!(!v65 ? v39 : v65) ? CallReturn : 1);
                    node = v64;
                    v11 = v6;
LABEL_8109b063:
                    v123 = v0;
                    v124 = v0 & 132;
                    v9 = v124;
                    v3 = (v123 & 132 ? CallReturn : v124);
                    if (v0 & 132)
                        goto LABEL_8109b23b;
                    goto LABEL_8109b075;
                }
LABEL_8109b1cd:
                node = v64;
                goto LABEL_8109b1cf;
            case 120:
                v4 = iter;
                v87 = "0123456789abcdef";
LABEL_8109ba09:
                if ((int)(v0 * 0x4000000) < CallReturn)
                {
                    v135 = (char *)&node[1] + 3 & 0xfffffff8;
                    v82 = *(int *)(v135 + sub_4);
                    v85 = v135->field_0;
                    node = &v135->field_8;
                }
                else
                {
                    v85 = *node;
                    node += sub_4;
                    if ((int)(v0 * 0x8000000) >= CallReturn && (int)(v0 * 0x2000000) < CallReturn)
                    {
                        v85 &= 0xffff;
                        v82 = CallReturn;
                    }
                    else
                    {
                        v82 = CallReturn;
                    }
                }
                v39 = v0;
                v2 = v39 & 1;
                if (v39 & 1)
                {
                    if (v85 || v82)
                    {
                        v17 = v46;
                        v16 = 48;
                        v14 = (char)CallReturn;
                        if ((int)v3 >= CallReturn)
                        {
                            v0 = v0 & 0xffffff7f | 2;
                            v2 = 2;
                            goto LABEL_8109ba5f;
                        }
                        else
                        {
                            v0 = v39 | 2;
                            v2 = 2;
                            goto LABEL_8109ba5f;
                        }
                    }
                    v136 = v3;
                    v14 = (char)CallReturn;
                    v39 = v136;
                    if ((int)v39 >= CallReturn && !(v39 = v0 & 0xffffff7f, v0 = v39, v136))
                    {
                        v56 = &v30.field_2;
                        v6 = v3;
                        v2 = v6;
                        goto LABEL_8109b201;
                    }
                    else
                    {
                        v2 = CallReturn;
LABEL_8109ba5f:
                        v138 = &v30.field_2;
                        do
                        {
                            v139 = v85 >> sub_4 | v82 * 0x10000000;
                            v82 >>= sub_4;
                            v56 = v138 - 1;
                            *((char *)v138 - 1) = v87[v85 & 15];
                            v138 = v56;
                            v85 = v139;
                        } while (v85 || v82);
                        v140 = v3;
                        v6 = &v30.field_2 - v56;
                        v86 = ((int)v140 < (int)v6 ? v6 : v140);
                        if (v2)
                            goto LABEL_8109b37b;
LABEL_8109b1ff:
                        v2 = v86;
                        goto LABEL_8109b201;
                    }
                }
                else
                {
                    v137 = v3;
                    v39 = v2;
                    v14 = v39;
                    if ((int)v137 >= CallReturn && (v0 &= 0xffffff7f, !(v85 || v82 ? (!v137 ? CallReturn : 1) | 1 : !v137 ? CallReturn : 1)))
                    {
                        v56 = &v30.field_2;
                        v6 = v39;
                        v3 = v39;
                        v9 = v0 & 132;
                        if (!(v0 & 132))
                        {
LABEL_8109bc1b:
                            v9 = v3;
                            v11 = CallReturn;
                            goto LABEL_8109b075;
                        }
LABEL_8109b20d:
                        if (v14)
                        {
                            v11 = CallReturn;
                            goto LABEL_8109b21b;
                        }
                        else
                        {
                            v11 = CallReturn;
LABEL_8109b23b:
                            if (v9 != 128 || !(iter1 = v45 - v2, iter1 > CallReturn))
                                goto LABEL_8109b0af;
                            v39 = &g_810e5aa0;
                            if (iter1 <= UnresolvableCallTarget)
                            {
LABEL_8109b2b1:
                                v36 += 1;
                                v37 = &iter1[v37];
                                v1->field_0 = &g_810e5aa0;
                                *(char **)(v1 + sub_4) = iter1;
                                if (7 >= v36)
                                {
                                    v1 += 1;
                                    goto LABEL_8109b0af;
                                }
                                v23 = v36;
                                v24 = v37;
                                if (!sub_8109ad39(a0, a1, &v22))
                                {
                                    v36 = v23;
                                    v37 = v24;
                                    v1 = &v30.field_2;
                                    goto LABEL_8109b0af;
                                }
                                goto LABEL_8109b793;
                            }
                            while (1)
                            {
                                v36 += 1;
                                v1->field_0 = &g_810e5aa0;
                                *(void* *)(v1 + sub_4) = UnresolvableCallTarget;
                                v37 += UnresolvableCallTarget;
                                v1 += 1;
                                if (v36 <= 7)
                                {
                                    iter1 -= UnresolvableCallTarget;
                                    if (iter1 > UnresolvableCallTarget)
                                        continue;
                                    goto LABEL_8109b2ad;
                                }
                                else
                                {
                                    v23 = v36;
                                    v24 = v37;
                                    v1 = &v30.field_2;
                                    if (sub_8109ad39(a0, a1, &v22))
                                        goto LABEL_8109b793;
                                    iter1 -= UnresolvableCallTarget;
                                    v36 = v23;
                                    v37 = v24;
                                    if (UnresolvableCallTarget >= iter1)
                                    {
LABEL_8109b2ad:
                                        goto LABEL_8109b2b1;
                                    }
                                }
                            }
                        }
                    }
                    goto LABEL_8109ba5f;
                }
            case 42:
                v45 = *node;
                v55 = node + sub_4;
                if (v45 < CallReturn)
                {
                    v45 = -v45;
                    node = v55;
                    goto LABEL_8109afc7;
                }
                else
                {
                    node = v55;
                    v46 = *iter;
                    goto LABEL_8109aee1;
                }
            case 45:
LABEL_8109afc7:
                v0 |= sub_4;
                v46 = *iter;
                goto LABEL_8109aee1;
            default:
                v4 = iter;
                if (v46)
                {
                    *(char *)v25.padding_0 = v46;
                    v56 = &v25;
                    v14 = (char)CallReturn;
                    v11 = CallReturn;
                    v6 = 1;
                    v2 = 1;
                    goto LABEL_8109b063;
                }
LABEL_8109b011:
                if (!v37)
                    goto LABEL_8109b017;
                v165 = a1;
                v23 = v36;
                v24 = v37;
                sub_8109ad39(a0, v165, &v22);
                v166 = v165->field_c & 64;
LABEL_8109b01f:
                if (!v166)
                    return v5;
                goto LABEL_8109bed5;
            }
        }
    }
}
