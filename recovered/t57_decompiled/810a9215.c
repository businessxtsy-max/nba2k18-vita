typedef struct st_810a9215_9 {
    unsigned int field_0;
} st_810a9215_9;

typedef struct st_810a9215_0 {
    char padding_0[56];
    unsigned int field_38;
} st_810a9215_0;

typedef struct st_810a9215_4 {
    void* field_0;
    unsigned int field_4;
    void* field_8;
} st_810a9215_4;

typedef struct st_810a9215_2 {
    unsigned int field_0;
    unsigned int field_4;
    void* field_8;
} st_810a9215_2;

extern void g_810e94a0;
extern void g_810e94b0;

unsigned int sub_810a9215(st_810a9215_0 *a0, void* a1, void* a2, void* *a3, char a4, unsigned int a5, unsigned int a6, unsigned int a7, unsigned int a8, unsigned int a9, unsigned int a10, unsigned int a11, unsigned int a12, unsigned int a13, unsigned int a14, unsigned int a15, unsigned int a16, unsigned int a17, unsigned int a18)
{
    void* v36;  // r1
    unsigned int v37;  // r3
    void* iter;  // r2
    unsigned long long v136;  // r3
    unsigned int v137;  // r2
    unsigned int v138;  // r3
    void* v140;  // r2
    st_810a9215_4 *v141;  // r4
    unsigned int v142;  // r5
    void* v144;  // r3
    void* v145;  // r5
    unsigned int v47;  // r3
    void* v146;  // r4
    unsigned int v147;  // r3
    void* v148;  // r4
    void* v149;  // r2
    void* v150;  // r3
    void* v151;  // r5
    int iter1;  // r2
    void* iter2;  // r12
    int v154;  // r1
    int v155;  // r2
    unsigned int v48;  // r1
    void* v156;  // r5
    int v157;  // r0
    void* v158;  // r5
    int v159;  // r1
    int v160;  // r12
    int v161;  // r0
    void* v162;  // r5
    void* v163;  // r8
    int v164;  // r1
    int v165;  // r0
    void* v49;  // r0
    void* *v166;  // r9
    void* v167;  // r0
    void* *v168;  // r9
    void* v169;  // r4
    int v170;  // r3
    int v171;  // r1
    void* v172;  // r2
    void* v173;  // r1
    unsigned int v174;  // r3
    void* v175;  // r2
    void* v50;  // r0
    void* v176;  // r1
    unsigned int v177;  // r3
    void* v178;  // r4
    unsigned int v179;  // r3
    void* v51;  // r0
    unsigned int v52;  // r1
    unsigned int v53;  // r1
    int v54;  // r2
    void* *v55;  // r3
    unsigned int v38;  // r2
    unsigned int v56;  // r3
    unsigned int v57;  // r1
    void* v58;  // r4
    unsigned int v59;  // r2
    void* *v60;  // r0
    unsigned int v61;  // r3
    unsigned int v62;  // r2
    unsigned int v63;  // r1
    unsigned int v64;  // r1
    unsigned int v65;  // r2
    void* *v39;  // r9
    void* *v66;  // r0
    unsigned int v67;  // r3
    st_810a9215_2 *v68;  // r0
    void* v69;  // r4
    unsigned int v70;  // r1
    void* v71;  // r1
    void* *v72;  // r6
    unsigned int v73;  // r5
    void* *v74;  // r6
    void* v75;  // r3
    void* v40;  // r8
    void* v76;  // r2
    void* v77;  // r0
    void* v78;  // r3
    void* v79;  // r9
    void* v80;  // r4
    unsigned int v81;  // r0
    void* v82;  // r3
    void* v83;  // r3
    void* v84;  // r5
    void* v41;  // r5
    void* v86;  // r1
    void* v87;  // r3
    void* v88;  // r3
    void* *v89;  // r0
    unsigned int v90;  // r1
    void* *v91;  // r0
    void* v92;  // r2
    void* v93;  // r4
    void* v94;  // r3
    char *v95;  // r0
    unsigned int v42;  // r0
    unsigned int v96;  // r4
    unsigned int v97;  // r2
    unsigned int v98;  // r5
    void* v99;  // r3
    void* *v100;  // r0
    unsigned int v101;  // r1
    void* v102;  // r2
    void* v103;  // r2
    unsigned int v104;  // r2
    unsigned int v105;  // r5
    int v43;  // r0
    unsigned int v106;  // r3
    unsigned int v107;  // r3
    st_810a9215_4 *v108;  // r2
    void* v109;  // r2
    void* v110;  // r2
    unsigned int v111;  // r2
    void* v112;  // r0
    void* v113;  // r1
    void* v114;  // r3
    void* v115;  // r4
    int v44;  // r4
    void* v116;  // r4
    unsigned int v117;  // r2
    unsigned int v118;  // r3
    void* v119;  // r2
    void* v120;  // r2
    void* v121;  // r2
    unsigned int v122;  // r3
    unsigned int v123;  // r3
    st_810a9215_2 *v124;  // r2
    void* v125;  // r0
    void* v45;  // r6
    unsigned int v126;  // r1
    void* v127;  // r1
    void* v128;  // r3
    void* v129;  // r3
    unsigned int v130;  // 4171
    void* v131;  // r4
    unsigned int v132;  // r3
    unsigned int v133;  // r12
    unsigned int v134;  // r1
    unsigned int v135;  // r12
    unsigned int v0;  // [bp-0xf4]
    void* v1;  // [bp-0xf0], Other Possible Types: void* *
    void* v2;  // [bp-0xec], Other Possible Types: unsigned int
    void* v3;  // [bp-0xec]
    void* v4;  // [bp-0xe8]
    unsigned int v5;  // [bp-0xe4]
    void* v6;  // [bp-0xe0]
    void* v7;  // [bp-0xdc]
    void* v8;  // [bp-0xd8]
    void* v9;  // [bp-0xd4], Other Possible Types: void* *
    void* *node;  // [bp-0xd4]
    void* v11;  // [bp-0xd0]
    void* v12;  // [bp-0xcc]
    void* v13;  // [bp-0xc8]
    void* v14;  // [bp-0xc4]
    char v15;  // [bp-0xb9]
    unsigned short v16;  // [bp-0xb8]
    char v17;  // [bp-0xb8]
    char v18;  // [bp-0xb7]
    char v19;  // [bp-0xb4]
    void* v20;  // [bp-0xb0]
    char v21;  // [bp-0xac]
    char v22;  // [bp-0xa4]
    unsigned int v23;  // [bp-0x9c]
    int v24;  // [bp-0x98]
    void* v25;  // [bp-0x94]
    char v26;  // [bp-0x90]
    uint304_t v28;  // [bp-0x6a], Other Possible Types: uint240_t
    uint240_t v29;  // [bp-0x6a]
    uint240_t v30;  // [bp-0x6a]
    uint240_t v31;  // [bp-0x6a]
    uint304_t v32;  // [bp-0x6a]
    char *v35;  // [bp-0x8]

    v35 = &a4;
    v7 = a1;
    v4 = a2;
    node = a3;
    sub_81094ff1(&v21, CallReturn, 8);
    if (a0 && !a0->field_38)
        sub_81090cfd(a0);
    v36 = v7;
    v37 = (short)v36[12];
    if ((int)(v37 * 0x40000) >= CallReturn)
    {
        v38 = (int)v36[100];
        v37 |= sub_2000;
        *(unsigned short *)&v36[12] = v37;
        *(unsigned int *)&v36[100] = v38 & 0xffffdfff;
    }
    if ((int)(v37 * 0x10000000) >= CallReturn || !*(int *)(v7 + UnresolvableCallTarget))
    {
        if (sub_810a47e5(a0, v7))
        {
LABEL_810aa2b1:
            v5 = 0xffffffff;
            return v5;
        }
        if (((short)v7[12] & 26) == 10)
        {
LABEL_810a93e1:
            if ((short)v7[14] >= CallReturn)
            {
                v5 = sub_810aa349(a0, v7, v4, a3);
                return v5;
            }
        }
    }
    else if ((v37 & 26) == 10)
    {
        goto LABEL_810a93e1;
    }
    v24 = CallReturn;
    v25 = CallReturn;
    v5 = CallReturn;
    v23 = (char *)&v29 + 2;
    v39 = (char *)&v29 + 2;
    v12 = &g_810e94a0;
LABEL_810a9295:
    v41 = v4;
    while (1)
    {
        v42 = sub_81093c0d();
        v43 = (*(int *)0x810f1d14)(a0, &v19, v41, v42, &v21);
        if (!v43)
        {
            v44 = CallReturn;
            v45 = v41 - v4;
            if (v41 == v4)
                goto LABEL_810a9453;
LABEL_810a9415:
            *v39 = v4;
            *(void* *)(v39 + sub_4) = v45;
            v25 += v45;
            v24 += 1;
            v39 = (v24 <= 7 ? v39 + 2 : v39);
            if (v24 > 7)
            {
                if (v25)
                {
                    if (sub_810a9191(a0, v7, &v23))
                        goto LABEL_810a945b;
                }
                else
                {
                    v24 = CallReturn;
                }
                v39 = (char *)&v29 + 2;
            }
            v5 += v45;
            if (!v44)
                goto LABEL_810a9453;
LABEL_810a92cb:
            iter = v41 + 1;
            v15 = (char)CallReturn;
            v6 = CallReturn;
            v47 = (char)v41[1];
            v2 = 0xffffffff;
            v0 = CallReturn;
            break;
        }
        else if (v43 < CallReturn)
        {
            sub_81094ff1(&v21, CallReturn, 8);
            v41 += 1;
        }
        else if (v19 != 37)
        {
            v41 += v43;
        }
        else
        {
            v44 = v43;
            v45 = v41 - v4;
            if (v41 == v4)
                goto LABEL_810a92cb;
            goto LABEL_810a9415;
        }
    }
    while (1)
    {
LABEL_810a92e3:
        iter += 1;
        while (1)
        {
            switch (v47)
            {
            case 32:
                v47 = *(char *)iter;
                if (!v15)
                {
                    v15 = 32;
                    goto LABEL_810a92e3;
                }
                break;
            case 35:
                v0 |= 1;
                v47 = *(char *)iter;
                goto LABEL_810a92e3;
            case 43:
                v15 = 43;
                v47 = *(char *)iter;
                goto LABEL_810a92e3;
            case 46:
                v50 = iter;
                v47 = *(char *)v50;
                v51 = v50 + 1;
                if (v47 != 42)
                {
                    v52 = v47 - 48;
                    v53 = (9 < v52 ? CallReturn : v52);
                    iter = (9 < v52 ? v51 : iter);
                    v2 = v53;
                    if (9 >= v52)
                    {
                        v54 = CallReturn;
                        do
                        {
                            v47 = *(char *)v51;
                            v51 += 1;
                            v54 = v53 + v54 * 10;
                            v53 = v47 - 48;
                        } while (v53 <= 9);
                        v2 = v54 | v54 >> 31;
                        iter = v51;
                        break;
                    }
                }
                else
                {
                    v47 = (char)iter[1];
                    iter = v51;
                    v9 = node + sub_4;
                    v2 = *node | *node >> 31;
                    node = v9;
                    goto LABEL_810a92e3;
                }
            case 48:
                v0 |= 128;
                v47 = *(char *)iter;
                goto LABEL_810a92e3;
            case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 57:
                v48 = v47 - 48;
                v49 = CallReturn;
                do
                {
                    v47 = *(char *)iter;
                    iter += 1;
                    v49 = v48 + v49 * 10;
                    v48 = v47 - 48;
                } while (v48 <= 9);
                v6 = v49;
                continue;
            case 68:
                v122 = v0;
                v4 = iter;
                v59 = v122 | UnresolvableCallTarget;
                if ((int)(v122 * 0x4000000) >= CallReturn)
                {
                    v60 = node + sub_4;
                }
                else
                {
                    v0 = v59;
LABEL_810a9583:
                    v124 = (char *)&node[1] + 3 & 0xfffffff8;
                    v63 = *(int *)(v124 + sub_4);
                    v61 = v124->field_0;
                    v9 = &v124->field_8;
                    v62 = v63;
                    goto LABEL_810a9597;
                }
LABEL_810a99bd:
                v0 = v59;
                v9 = v60;
                v61 = *node;
                v62 = (int)(v61) >> 31;
                v123 = v61;
                if (CallReturn > (int)v62)
                {
LABEL_810a99cf:
                    node = v9;
                    v61 = -v123;
                    v15 = 45;
                    v62 = v62 - v62 * 2 - (v123 > CallReturn);
                    if (v2 >= CallReturn)
                    {
                        v0 &= 0xffffff7f;
                        v130 = _ccall(52, v62, CallReturn, 10 <= v61);
                        if (!(v130 & 1))
                        {
LABEL_810a99f5:
                            v131 = (char *)&v29 + 2;
                            do
                            {
                                v132 = v61;
                                v133 = v132 + v62 + (v132 + v62 < v132);
                                v134 = v62;
                                v135 = v133 - (((unsigned int)(3435973837 * v133 >> 32) & 0xfffffffc) + v133 / 5);
                                v136 = v132 - v135;
                                lr = v136 * 3435973837;
                                v137 = 0xcccccccc * v136 + 3435973837 * (v62 - (v135 > v132)) + (unsigned int)(v136 * 3435973837 >> 32);
                                v138 = lr & 1;
                                v40 = v138 * 5 >> 32;
                                v58 = v131 - 1;
                                *((char *)v131 - 1) = (char)(v138 * 5) + (char)v135 + 48;
                                v62 = v137 >> 1;
                                v131 = v58;
                                v61 = (unsigned int)(lr) >> 1 | v137 * 0x80000000;
                            } while ((10 <= v132 ? CallReturn <= v134 : CallReturn < v134) & 1);
                            v140 = v2;
                            v98 = v15;
                            v8 = (char *)&v30 + 2 - v58;
                            v1 = (v140 < v8 ? v8 : v140);
                            goto LABEL_810a9723;
                        }
LABEL_810a9707:
                        v98 = v15;
                        v30 = _INSERT(v29, 1, (char)v61 + 48);
                        v58 = (char *)&v30 + 1;
                        v1 = (v2 < 1 ? 1 : v2);
                        v8 = 1;
                        goto LABEL_810a9723;
                    }
                    goto LABEL_810a96fd;
                }
LABEL_810a959d:
                node = v9;
                v125 = v2;
                if (v125 >= CallReturn && (v0 &= 0xffffff7f, v126 = v61 | v62, v127 = (!(!v126 ? v125 : v126) ? CallReturn : 1), !(!v126 ? v125 : v126)))
                {
                    v128 = v15;
                    v58 = (char *)&v29 + 2;
                    v11 = v127;
                    v8 = v127;
                    v2 = v127;
                    v1 = (v128 ? 1 : v128);
                    v129 = v0 & 132;
                    if (v0 & 132)
                        goto LABEL_810a9497;
                    goto LABEL_810a95df;
                }
                goto LABEL_810a96fd;
            case 79:
                v107 = v0;
                v4 = iter;
                v96 = v107 | UnresolvableCallTarget;
                if ((int)(v107 * 0x4000000) >= CallReturn)
                {
                    v100 = node + sub_4;
LABEL_810a9ecd:
                    v110 = v2;
                    v101 = CallReturn;
                    v15 = (char)CallReturn;
                    v99 = *node;
                    v9 = v100;
                    if (CallReturn > v110)
                    {
                        v98 = CallReturn;
                        v0 = v96;
                        node = v100;
LABEL_810a98db:
                        v115 = (char *)&v29 + 2;
                        do
                        {
                            v116 = v115;
                            v117 = (v99 & 7) + 48;
                            v99 = v99 >> 3 | v101 * 0x20000000;
                            v101 >>= 3;
                            v58 = v116 - 1;
                            *((char *)v116 - 1) = v117;
                            v115 = v58;
                        } while (v99 || v101);
                        v118 = (v117 == 48 ? CallReturn : v0);
                        if (!(v117 != 48 ? v118 & 1 : v118))
                        {
                            v119 = v2;
                            v8 = (char *)&v29 + 2 - v58;
                            v1 = (v119 < v8 ? v8 : v119);
                            if (!v98)
                            {
LABEL_810a9921:
                                v11 = v98;
                                goto LABEL_810a948d;
                            }
                        }
                        else
                        {
                            v120 = v2;
                            *((char *)v58 - 1) = 48;
                            v58 = v116 - 2;
                            v8 = (char *)&v29 + 2 - v58;
                            v1 = (v120 < v8 ? v8 : v120);
LABEL_810a9723:
                            if (!v98)
                                goto LABEL_810a9921;
                            goto LABEL_810a9729;
                        }
                        goto LABEL_810a9729;
                    }
LABEL_810a9895:
                    v111 = v99 | v101;
                    v0 = v96 & 0xffffff7f;
                    v112 = v2;
                    if ((!v111 ? v112 : v111))
                    {
                        v98 = v15;
                        goto LABEL_810a98db;
                    }
                    v113 = v96 & 1;
                    v114 = v15;
                    v1 = v113;
                    if (v96 & 1)
                    {
                        *((char *)&v29 + 1) = 48;
                        if (!v114)
                        {
                            v58 = (char *)&v29 + 1;
                            v2 = CallReturn;
                            v11 = CallReturn;
                            v8 = v1;
                            goto LABEL_810a948d;
                        }
                        else
                        {
                            v58 = (char *)&v29 + 1;
                            v2 = (!(!v111 ? v112 : v111) ? CallReturn : 1);
                            v8 = v1;
                            goto LABEL_810a9729;
                        }
                    }
                    if (v114)
                    {
                        v58 = (char *)&v29 + 2;
                        v8 = v1;
                        v2 = v8;
                        goto LABEL_810a9729;
                    }
                    else
                    {
                        v58 = (char *)&v29 + 2;
                        v2 = v113;
                        v8 = v113;
                        v11 = v113;
                        goto LABEL_810a948d;
                    }
                }
LABEL_810a9873:
                v98 = CallReturn;
                v15 = (char)CallReturn;
                v108 = (char *)&node[1] + 3 & 0xfffffff8;
                v101 = *(int *)(v108 + sub_4);
                v99 = v108->field_0;
                node = &v108->field_8;
                v109 = v2;
                v0 = v96;
                if (v109 < CallReturn)
                    goto LABEL_810a98db;
                goto LABEL_810a9895;
            case 85:
                v67 = v0;
                v4 = iter;
                v64 = v67 | UnresolvableCallTarget;
                if ((int)(v67 * 0x4000000) >= CallReturn)
                {
                    v66 = node + sub_4;
LABEL_810a9e7b:
                    v62 = CallReturn;
                    v15 = (char)CallReturn;
                    v61 = *node;
                    if (v2 < CallReturn)
                    {
                        node = v66;
                    }
                    else
                    {
LABEL_810a9e8d:
                        v69 = v2;
                        v0 = v64 & 0xffffff7f;
                        v70 = v61 | v62;
                        v71 = (!(!v70 ? v69 : v70) ? CallReturn : 1);
                        if (!(!v70 ? v69 : v70))
                        {
                            if (!v15)
                            {
                                v58 = (char *)&v29 + 2;
                                node = v66;
                                v11 = CallReturn;
                                v2 = CallReturn;
                                v8 = CallReturn;
                                v1 = CallReturn;
                                goto LABEL_810a948d;
                            }
                            else
                            {
                                v58 = (char *)&v29 + 2;
                                v1 = v71;
                                v8 = v71;
                                node = v66;
                                v2 = v71;
                            }
LABEL_810a9729:
                            v1 += 1;
                            v11 = CallReturn;
                            goto LABEL_810a948d;
                        }
LABEL_810aa051:
                        node = v66;
LABEL_810a96fd:
                        if ((10 <= v61 ? CallReturn <= v62 : CallReturn < v62) & 1)
                            goto LABEL_810a99f5;
                        goto LABEL_810a9707;
                    }
LABEL_810a96fb:
                    v0 = v64;
                    goto LABEL_810a96fd;
                }
LABEL_810a96b7:
                v15 = (char)CallReturn;
                v68 = (char *)&node[1] + 3 & 0xfffffff8;
                v62 = *(int *)(v68 + sub_4);
                v61 = v68->field_0;
                node = &v68->field_8;
                if (v2 >= CallReturn)
                {
                    v0 = v64 & 0xffffff7f;
                    if (!(v61 || v62 ? (!v2 ? CallReturn : 1) | 1 : !v2 ? CallReturn : 1))
                    {
                        v58 = (char *)&v29 + 2;
                        v11 = CallReturn;
                        v2 = CallReturn;
                        v8 = CallReturn;
                        v1 = CallReturn;
                        goto LABEL_810a948d;
                    }
                    goto LABEL_810a96fd;
                }
                goto LABEL_810a96fb;
            case 88:
                v4 = iter;
                v95 = "0123456789ABCDEF";
                goto LABEL_810a9f73;
            case 99:
                v4 = iter;
                if ((int)(v0 * 0x8000000) >= CallReturn)
                {
                    v58 = &v26;
                    v26 = (char)*node;
                    v1 = 1;
                    v8 = 1;
                }
                else
                {
                    v58 = &v26;
                    sub_81094ff1(&v22, CallReturn, 8);
                    v8 = sub_810a3269(a0, &v26, *node, &v22);
                    if (v8 == 0xffffffff)
                        goto LABEL_810aa2a7;
                    v1 = v8 & ~(v8 >> 31);
                }
                node += sub_4;
                v15 = (char)CallReturn;
                v11 = CallReturn;
                v2 = CallReturn;
                goto LABEL_810a948d;
            case 100: case 105:
                v4 = iter;
                if ((int)(v0 * 0x4000000) < CallReturn)
                    goto LABEL_810a9583;
                v59 = v0;
                v60 = node + sub_4;
                if ((int)(v59 * 0x8000000) >= CallReturn)
                {
                    v9 = v60;
                    v61 = ((int)(v0 * 0x2000000) < CallReturn ? (short)*node : *node);
                    v62 = (int)(v61) >> 31;
                    v63 = v62;
LABEL_810a9597:
                    v123 = v61;
                    if ((int)v63 < CallReturn)
                        goto LABEL_810a99cf;
                    goto LABEL_810a959d;
                }
                goto LABEL_810a99bd;
            case 104:
                v0 |= 64;
                v47 = *(char *)iter;
                goto LABEL_810a92e3;
            case 108:
                v56 = *(char *)iter;
                v57 = v0;
                v0 = (v56 == 108 ? v0 | 32 : v0);
                v0 = (v56 != 108 ? v57 | UnresolvableCallTarget : v57);
                v47 = (char)iter[1];
                iter = (v56 == 108 ? iter + 1 : iter);
                goto LABEL_810a92e3;
            case 110:
                v4 = iter;
                if ((int)(v0 * 0x4000000) < CallReturn)
                {
                    v121 = *node;
                    *(unsigned int *)v121 = v5;
                    *(unsigned int *)(v121 + sub_4) = (int)(v5) >> 31;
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
                goto LABEL_810a9295;
            case 111:
                v96 = v0;
                v4 = iter;
                if ((int)(v96 * 0x4000000) >= CallReturn)
                {
                    v97 = v0;
                    v98 = v97 & UnresolvableCallTarget;
                    v99 = *node;
                    v100 = node + sub_4;
                    if (!(v97 & UnresolvableCallTarget))
                    {
                        v101 = v0 & 64;
                        if (v0 & 64)
                        {
                            v102 = v2;
                            v101 = CallReturn;
                            v99 &= 0xffff;
                            v15 = v98;
                            v9 = v100;
                            if (v102 < CallReturn)
                                goto LABEL_810a98db;
                        }
                        else
                        {
                            v103 = v2;
                            v15 = v101;
                            v98 = (v103 < CallReturn ? v101 : v98);
                            v9 = v100;
                            if (CallReturn > v103)
                                goto LABEL_810a98db;
                        }
                        v104 = v99 | v101;
                        v105 = v0 & 0xffffff7f;
                        if (!(!v104 ? v2 : v104))
                        {
                            v106 = v0;
                            v1 = v106 & 1;
                            if (!(v106 & 1))
                            {
                                v58 = (char *)&v29 + 2;
                                v8 = v1;
                            }
                            else
                            {
                                v58 = (char *)&v29 + 1;
                                v28 = _INSERT(v29, 1, 48);
                                v8 = v1;
                            }
                            node = v100;
                            v0 = v105;
                            v2 = CallReturn;
                            v11 = CallReturn;
                            goto LABEL_810a948d;
                        }
                        else
                        {
                            v0 = v105;
                            v98 = CallReturn;
                            node = v100;
                            goto LABEL_810a98db;
                        }
                    }
                    else
                    {
                        v96 = v97;
                    }
                    goto LABEL_810a9ecd;
                }
                goto LABEL_810a9873;
            case 112:
                v89 = node;
                v90 = CallReturn;
                v4 = iter;
                v91 = v89 + sub_4;
                v16 = 30768;
                v15 = (char)CallReturn;
                v92 = *v89;
                if (v2 >= CallReturn)
                {
                    v0 = v0 & 0xffffff7f | 2;
                    v93 = v2;
                    v94 = (!(!v93 ? v92 : v93) ? CallReturn : 1);
                    if (!(!v93 ? v92 : v93))
                    {
                        v58 = (char *)&v29 + 2;
                        v2 = v94;
                        v8 = v94;
                        node = v91;
                        goto LABEL_810a97e3;
                    }
                }
                else
                {
                    v0 |= 2;
                }
                node = v91;
                v95 = "0123456789abcdef";
                v1 = 2;
                goto LABEL_810a9f31;
            case 113:
                v0 |= 32;
                v47 = *(char *)iter;
                goto LABEL_810a92e3;
            case 115:
                v72 = node;
                v73 = CallReturn;
                v4 = iter;
                v15 = (char)CallReturn;
                v58 = *v72;
                v74 = v72 + sub_4;
                if (!v58)
                {
                    v88 = v2;
                    node = v74;
                    v11 = CallReturn;
                    v2 = CallReturn;
                    v58 = "(null)";
                    v1 = (6 <= v88 ? 6 : v88);
                    v8 = v1;
                    goto LABEL_810a948d;
                }
                v40 = v0 & UnresolvableCallTarget;
                if (v0 & UnresolvableCallTarget)
                {
                    v40 = &v22;
                    v20 = v58;
                    sub_81094ff1(&v22, CallReturn, 8);
                    v78 = v2;
                    if (v78 >= CallReturn)
                    {
                        v1 = v39;
                        v79 = CallReturn;
                        v9 = v58;
                        v80 = v78;
                        while (1)
                        {
                            if (*(int *)((char *)v20 + v73))
                            {
                                v81 = sub_810a3269(a0, &v26);
                                v82 = v79 + v81;
                                v73 += sub_4;
                                if (v81 == 0xffffffff)
                                    goto LABEL_810aa2a7;
                                if (v80 < v82)
                                    goto LABEL_810aa02f;
                                if (v82 != v80)
                                {
                                    v79 = v82;
                                }
                                else
                                {
                                    v39 = v1;
                                    v58 = v9;
                                    v8 = v2;
                                    break;
                                }
                            }
                            else
                            {
LABEL_810aa02f:
                                v8 = v79;
                                v58 = v9;
                                v39 = v1;
                                break;
                            }
                        }
                    }
                    else
                    {
                        v8 = sub_810a4195(a0, CallReturn, &v20, CallReturn, &v22);
                        if (v8 != 0xffffffff)
                        {
                            v20 = v58;
                        }
                        else
                        {
LABEL_810aa2a7:
                            *(unsigned short *)&v7[12] = (short)v7[12] | 64;
                            goto LABEL_810aa2b1;
                        }
                    }
                    v83 = v8;
                    if (v83)
                    {
                        if (v83 > 39)
                        {
                            v58 = sub_81093ef9(a0, v83 + 1);
                            if (!v58)
                                goto LABEL_810aa2a7;
                            v11 = v58;
                        }
                        else
                        {
                            v58 = &v26;
                            v11 = CallReturn;
                        }
                        sub_81094ff1(&v22, CallReturn, 8);
                        v84 = v8;
                        if (v84 == sub_810a4195(a0, v58, &v20, v84, &v22))
                        {
                            v86 = v8;
                            *(char *)(v58 + v86) = (char)CallReturn;
                            v1 = v86 & ~(v86 >> 31);
                            if (!v15)
                            {
                                node = v74;
                                v2 = CallReturn;
                                goto LABEL_810a948d;
                            }
                            else
                            {
                                node = v74;
                                v2 = CallReturn;
                                v1 += 1;
                                goto LABEL_810a948d;
                            }
                        }
                        else
                        {
                            *(unsigned short *)&v7[12] = (short)v7[12] | 64;
LABEL_810a9c4b:
                            if (!v11)
                                goto LABEL_810a945b;
                            sub_810911e9(a0, v11);
                            v179 = (short)v7[12] & 64;
                            goto LABEL_810a9463;
                        }
                    }
                    else
                    {
                        v87 = v15;
                        node = v74;
                        v1 = (v87 ? 1 : v87);
                        v2 = v8;
                        v11 = v2;
                        goto LABEL_810a948d;
                    }
                }
                if (v2 >= CallReturn)
                {
                    v75 = v15;
                    v11 = sub_81094ab1(v58, v40);
                    if (!v11)
                    {
                        node = v74;
                        if (v75)
                        {
                            v3 = CallReturn;
                            v8 = v2;
                            v1 = v8 + 1;
                            v2 = v3;
                        }
                        else
                        {
                            v8 = v2;
                            v1 = v8;
                            v2 = v11;
                        }
LABEL_810a948d:
                        v129 = v0 & 132;
                        if (!(v0 & 132))
                            goto LABEL_810a95df;
LABEL_810a9497:
                        v151 = v129;
                        iter1 = v24;
                        iter2 = v25;
                        v154 = iter1 + 1;
                        v155 = iter1;
                        if (!v15)
                            goto LABEL_810a950d;
                        v129 = CallReturn;
                        goto LABEL_810a94a7;
                    }
                    v8 = v11 - v58;
                    v76 = v8 & ~(v8 >> 31);
                    v1 = v76;
                    if (!v75)
                        goto LABEL_810aa06f;
                }
                else
                {
                    v77 = sub_81098a41(v58);
                    v75 = v15;
                    v76 = v77 & ~(v77 >> 31);
                    v8 = v77;
                    v1 = v76;
                    if (!v75)
                    {
LABEL_810aa06f:
                        v2 = v75;
                        node = v74;
                        v11 = v75;
                        goto LABEL_810a948d;
                    }
                }
                v2 = v40;
                v1 = v76 + 1;
                node = v74;
                v11 = v40;
                goto LABEL_810a948d;
            case 117:
                v64 = v0;
                v4 = iter;
                if ((int)(v64 * 0x4000000) >= CallReturn)
                {
                    v65 = v0;
                    v61 = *node;
                    v66 = node + sub_4;
                    if (!(v65 & UnresolvableCallTarget))
                    {
                        v62 = v0 & 64;
                        if (v0 & 64)
                        {
                            v15 = (char)v65 & UnresolvableCallTarget;
                            v62 = CallReturn;
                            v61 &= 0xffff;
                            if (v2 < CallReturn)
                                goto LABEL_810aa051;
                        }
                        else
                        {
                            v15 = v62;
                            if (CallReturn > v2)
                                goto LABEL_810aa051;
                        }
                        v64 = v0;
                        goto LABEL_810a9e8d;
                    }
                    else
                    {
                        v64 = v65;
                        goto LABEL_810a9e7b;
                    }
                }
                goto LABEL_810a96b7;
            case 120:
                v4 = iter;
                v95 = "0123456789abcdef";
LABEL_810a9f73:
                if ((int)(v0 * 0x4000000) < CallReturn)
                {
                    v141 = (char *)&node[1] + 3 & 0xfffffff8;
                    v90 = *(int *)(v141 + sub_4);
                    v92 = v141->field_0;
                    node = &v141->field_8;
                }
                else
                {
                    v92 = *node;
                    node += sub_4;
                    if ((int)(v0 * 0x8000000) >= CallReturn && (int)(v0 * 0x2000000) < CallReturn)
                    {
                        v92 &= 0xffff;
                        v90 = CallReturn;
                    }
                    else
                    {
                        v90 = CallReturn;
                    }
                }
                v142 = v0;
                v1 = v142 & 1;
                if (v142 & 1)
                {
                    if (v92 || v90)
                    {
                        v18 = v47;
                        v17 = 48;
                        v15 = (char)CallReturn;
                        if (v2 >= CallReturn)
                        {
                            v0 = v0 & 0xffffff7f | 2;
                            v1 = 2;
                            goto LABEL_810a9f31;
                        }
                        else
                        {
                            v0 = v142 | 2;
                            v1 = 2;
                            goto LABEL_810a9f31;
                        }
                    }
                    v15 = (char)CallReturn;
                    if (v2 >= CallReturn && !(v0 &= 0xffffff7f, v2))
                    {
                        v144 = v2;
                        v58 = (char *)&v29 + 2;
                        v8 = v144;
                        v1 = v144;
                        v11 = v144;
                        goto LABEL_810a948d;
                    }
                    else
                    {
                        v1 = CallReturn;
LABEL_810a9f31:
                        v148 = (char *)&v29 + 2;
                        do
                        {
                            v149 = v92 >> sub_4 | v90 * 0x10000000;
                            v90 >>= sub_4;
                            v58 = v148 - 1;
                            *((char *)v148 - 1) = v95[v92 & 15];
                            v148 = v58;
                            v92 = v149;
                        } while (v92 || v90);
                        v150 = v2;
                        v8 = (char *)&v30 + 2 - v58;
                        v94 = (v150 < v8 ? v8 : v150);
                        if (!v1)
                        {
                            v1 = v94;
                            v11 = CallReturn;
                            goto LABEL_810a948d;
                        }
LABEL_810a97e3:
                        v1 = v94 + 2;
                        v151 = v0 & 132;
                        if (v0 & 132)
                        {
                            iter1 = v24;
                            iter2 = v25;
                            v11 = CallReturn;
                            v154 = iter1 + 1;
LABEL_810a94cf:
                            iter2 += 2;
                            *v39 = &v17;
                            v24 = v154;
                            v25 = iter2;
                            *(unsigned int *)(v39 + sub_4) = 2;
                            if (v154 > 7)
                            {
                                if (iter2)
                                {
                                    if (sub_810a9191(a0, v7, &v23))
                                        goto LABEL_810a9c4b;
                                    v155 = v24;
                                    iter2 = v25;
                                    v39 = (char *)&v29 + 2;
                                    v154 = v155 + 1;
                                    goto LABEL_810a950d;
                                }
                                else
                                {
                                    v154 = 1;
                                    v155 = CallReturn;
                                    v39 = (char *)&v29 + 2;
                                    goto LABEL_810a950d;
                                }
                            }
                            goto LABEL_810a9c85;
                        }
                        else
                        {
                            v129 = 2;
                            v11 = v151;
                        }
LABEL_810a95df:
                        iter1 = v24;
                        iter2 = v25;
                        v156 = v6 - v1;
                        v157 = iter1 + 1;
                        v154 = v157;
                        if (CallReturn >= v156)
                        {
LABEL_810a95f7:
                            v151 = v15;
                            if (!v151)
                            {
                                if (!v129)
                                    goto LABEL_810a9513;
                                goto LABEL_810a94cf;
                            }
                            else
                            {
                                v151 = CallReturn;
LABEL_810a94a7:
                                iter2 += 1;
                                *(unsigned int *)(v39 + sub_4) = 1;
                                v24 = v154;
                                v25 = iter2;
                                *v39 = &v15;
                                if (7 >= v154)
                                {
                                    v39 += 2;
                                    v155 = v154;
                                    v154 = iter1 + 2;
                                }
                                else if (!iter2)
                                {
                                    v155 = CallReturn;
                                    v154 = 1;
                                    v39 = (char *)&v29 + 2;
                                    if (!v129)
                                        goto LABEL_810a950d;
                                    v154 = 1;
                                    v39 = (char *)&v29 + 2;
                                    iter2 = 2;
                                    v28 = _INSERT(v29, 6, 2);
                                    v31 = _INSERT(v28, 2, &v17);
                                    iter1 = v155;
LABEL_810a9c85:
                                    v39 += 2;
                                    v155 = v154;
                                    v154 = iter1 + 2;
LABEL_810a950d:
                                    iter1 = v155;
                                    if (v151 != 128 || !(v158 = v6 - v1, iter1 = v155, v158 > CallReturn))
                                    {
LABEL_810a9513:
                                        v162 = v2 - v8;
                                        if (CallReturn >= v162)
                                            goto LABEL_810a951f;
                                        goto LABEL_810a9b87;
                                    }
                                    if (v158 > UnresolvableCallTarget)
                                    {
                                        v13 = v58;
                                        while (1)
                                        {
                                            v159 = v155 + 1;
                                            iter2 += UnresolvableCallTarget;
                                            v160 = v155 + 2;
                                            *v39 = &g_810e94a0;
                                            *(void* *)(v39 + sub_4) = UnresolvableCallTarget;
                                            v39 += 2;
                                            v24 = v159;
                                            v25 = iter2;
                                            if (v159 <= 7)
                                            {
LABEL_810a9b03:
                                                v158 -= UnresolvableCallTarget;
                                                v155 = v159;
                                                if (v158 > UnresolvableCallTarget)
                                                    continue;
                                                goto LABEL_810a9b3b;
                                            }
                                            else if (iter2)
                                            {
                                                if (sub_810a9191(a0))
                                                    goto LABEL_810a9c4b;
                                                v159 = v24;
                                                iter2 = v25;
                                                v39 = (char *)&v29 + 2;
                                                v160 = v159 + 1;
                                                goto LABEL_810a9b03;
                                            }
                                            else
                                            {
                                                v158 -= UnresolvableCallTarget;
                                                v160 = 1;
                                                v155 = CallReturn;
                                                v39 = (char *)&v29 + 2;
                                                v159 = CallReturn;
                                                if (UnresolvableCallTarget >= v158)
                                                {
LABEL_810a9b3b:
                                                    v58 = v13;
                                                    v161 = v160;
                                                    v155 = v159;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                    else
                                    {
                                        v161 = v154;
                                    }
                                    v40 = &g_810e94a0;
                                    iter2 += v158;
                                    *v39 = &g_810e94a0;
                                    *(void* *)(v39 + sub_4) = v158;
                                    v24 = v161;
                                    v25 = iter2;
                                    if (v161 <= 7)
                                    {
                                        v154 = v155 + 2;
                                        v39 += 2;
                                        iter1 = v161;
                                        goto LABEL_810a9513;
                                    }
                                    else if (iter2)
                                    {
                                        if (sub_810a9191(a0, v7, &v23))
                                            goto LABEL_810a9c4b;
                                        v39 = (char *)&v29 + 2;
                                        iter1 = v24;
                                        iter2 = v25;
                                        v162 = v2 - v8;
                                        v154 = iter1 + 1;
                                        if (v162 <= CallReturn)
                                            goto LABEL_810a951f;
LABEL_810a9b87:
                                        v163 = (v162 <= UnresolvableCallTarget ? 0x94a0 : v40);
                                        v40 = (v162 <= UnresolvableCallTarget ? v163 & 0xffff | 0x810e0000 : v163);
                                        v164 = v154;
                                        if (v162 <= UnresolvableCallTarget)
                                        {
LABEL_810a9bfb:
                                            iter2 += v162;
                                            *v166 = v40;
                                            *(void* *)(v166 + sub_4) = v162;
                                            v166 = (v164 <= 7 ? v166 + 2 : v166);
                                            v24 = v164;
                                            v25 = iter2;
                                            v154 = (v164 <= 7 ? iter1 + 2 : v164);
                                            if (v164 > 7)
                                            {
                                                if (iter2)
                                                {
                                                    if (sub_810a9191(a0, v7, &v23))
                                                        goto LABEL_810a9c4b;
                                                    v166 = (char *)&v29 + 2;
                                                    iter2 = v25;
                                                    v154 = v24 + 1;
                                                }
                                                else
                                                {
                                                    v167 = v8;
                                                    v166 = (char *)&v29 + 2;
                                                    v28 = _INSERT(CONCAT(v29, CallReturn), 2, v58);
                                                    v24 = 1;
                                                    v32 = _INSERT(v28, 6, v167);
                                                    v25 = v167;
LABEL_810a9537:
                                                    v168 = v166 + 2;
                                                    goto LABEL_810a953b;
                                                }
                                            }
LABEL_810a951f:
                                            *v166 = v58;
                                            v167 = v8 + iter2;
                                            *(void* *)(v166 + sub_4) = v8;
                                            v24 = v154;
                                            v25 = v167;
                                            if (7 < v154)
                                            {
                                                if (v167)
                                                {
                                                    if (sub_810a9191(a0, v7, &v23))
                                                        goto LABEL_810a9c4b;
                                                    v167 = v25;
                                                    v168 = (char *)&v29 + 2;
                                                }
                                                else
                                                {
                                                    v24 = CallReturn;
                                                    if ((int)(v0 * 0x20000000) >= CallReturn || (v169 = v6 - v1, v169 <= CallReturn))
                                                        goto LABEL_810a9df7;
                                                    v168 = (char *)&v29 + 2;
LABEL_810a9d6b:
                                                    if (v169 > UnresolvableCallTarget)
                                                    {
                                                        while (1)
                                                        {
                                                            v170 = v24 + 1;
                                                            v167 += UnresolvableCallTarget;
                                                            v171 = v24 + 2;
                                                            *v168 = &g_810e94b0;
                                                            *(void* *)(v168 + sub_4) = UnresolvableCallTarget;
                                                            v168 += 2;
                                                            v24 = v170;
                                                            v25 = v167;
                                                            if (v170 <= 7)
                                                            {
LABEL_810a9d99:
                                                                v169 -= UnresolvableCallTarget;
                                                                v24 = v170;
                                                                v40 = v7;
                                                                if (v169 <= UnresolvableCallTarget)
                                                                    break;
                                                            }
                                                            else if (v167)
                                                            {
                                                                v168 = (char *)&v29 + 2;
                                                                if (sub_810a9191(a0))
                                                                    goto LABEL_810a9c4b;
                                                                v170 = v24;
                                                                v167 = v25;
                                                                v171 = v170 + 1;
                                                                goto LABEL_810a9d99;
                                                            }
                                                            else
                                                            {
                                                                v169 -= UnresolvableCallTarget;
                                                                v171 = 1;
                                                                v24 = CallReturn;
                                                                v168 = (char *)&v29 + 2;
                                                                v40 = v7;
                                                                if (UnresolvableCallTarget >= v169)
                                                                    break;
                                                            }
                                                        }
                                                    }
                                                    else
                                                    {
                                                        v171 = v24 + 1;
                                                    }
                                                    v167 += v169;
                                                    *v168 = &g_810e94b0;
                                                    *(void* *)(v168 + sub_4) = v169;
                                                    v24 = v171;
                                                    v25 = v167;
                                                    if (v171 <= 7)
                                                    {
LABEL_810a954d:
                                                        v175 = v6;
                                                        v176 = v1;
                                                        v177 = (v176 <= v175 ? v5 + v175 : v5);
                                                        v5 = (v175 < v176 ? v177 + v176 : v177);
                                                        if (!v167 || !sub_810a9191(a0, v7, &v23))
                                                            goto LABEL_810a9563;
                                                        goto LABEL_810a9c4b;
                                                    }
                                                    else
                                                    {
                                                        if (!v167)
                                                        {
LABEL_810a9df7:
                                                            v172 = v6;
                                                            v173 = v1;
                                                            v174 = (v173 <= v172 ? v5 + v172 : v5);
                                                            v5 = (v172 < v173 ? v174 + v173 : v174);
LABEL_810a9563:
                                                            v24 = CallReturn;
                                                            if (v11)
                                                                sub_810911e9(a0, v11);
                                                            v166 = (char *)&v29 + 2;
                                                            goto LABEL_810a9295;
                                                        }
                                                        if (!sub_810a9191(a0, v7, &v23))
                                                        {
                                                            v167 = v25;
                                                            goto LABEL_810a954d;
                                                        }
                                                    }
                                                }
LABEL_810a953b:
                                                if ((int)(v0 * 0x20000000) >= CallReturn || !(v169 = v6 - v1, CallReturn < v169))
                                                    goto LABEL_810a954d;
                                                goto LABEL_810a9d6b;
                                            }
                                            goto LABEL_810a9537;
                                        }
                                        v2 = v58;
                                        while (1)
                                        {
                                            v165 = iter1 + 1;
                                            iter2 += UnresolvableCallTarget;
                                            v164 = iter1 + 2;
                                            *v39 = v12;
                                            *(void* *)(v39 + sub_4) = UnresolvableCallTarget;
                                            v39 += 2;
                                            v24 = v165;
                                            v25 = iter2;
                                            if (v165 <= 7)
                                            {
LABEL_810a9bbb:
                                                v162 -= UnresolvableCallTarget;
                                                iter1 = v165;
                                                if (v162 > UnresolvableCallTarget)
                                                    continue;
                                                goto LABEL_810a9bf3;
                                            }
                                            else if (iter2)
                                            {
                                                v39 = (char *)&v29 + 2;
                                                if (sub_810a9191(a0, v7, &v23))
                                                    goto LABEL_810a9c4b;
                                                v165 = v24;
                                                iter2 = v25;
                                                v164 = v165 + 1;
                                                goto LABEL_810a9bbb;
                                            }
                                            else
                                            {
                                                v162 -= UnresolvableCallTarget;
                                                v164 = 1;
                                                iter1 = CallReturn;
                                                v39 = (char *)&v29 + 2;
                                                v165 = CallReturn;
                                                if (UnresolvableCallTarget >= v162)
                                                {
LABEL_810a9bf3:
                                                    v58 = v2;
                                                    v40 = v12;
                                                    iter1 = v165;
                                                    goto LABEL_810a9bfb;
                                                }
                                            }
                                        }
                                    }
                                    else
                                    {
                                        v154 = 1;
                                        iter1 = CallReturn;
                                        v39 = (char *)&v29 + 2;
                                        goto LABEL_810a9513;
                                    }
                                    goto LABEL_810a9513;
                                }
                                else
                                {
                                    v13 = v129;
                                    if (sub_810a9191(a0, v7, &v23))
                                        goto LABEL_810a9c4b;
                                    v155 = v24;
                                    iter2 = v25;
                                    v39 = (char *)&v29 + 2;
                                    v129 = v13;
                                    v154 = v155 + 1;
                                }
                                iter1 = v155;
                                if (!v129)
                                    goto LABEL_810a950d;
                                goto LABEL_810a94cf;
                            }
                        }
                        if (v156 > UnresolvableCallTarget)
                        {
                            v13 = v58;
                            v14 = v129;
                            v40 = UnresolvableCallTarget;
                            while (1)
                            {
                                iter2 += UnresolvableCallTarget;
                                lr = iter1 + 2;
                                *v39 = &g_810e94b0;
                                *(void* *)(v39 + sub_4) = UnresolvableCallTarget;
                                iter1 = (v157 <= 7 ? v157 : iter1);
                                v39 += 2;
                                v24 = v157;
                                v25 = iter2;
                                if (v157 <= 7)
                                {
LABEL_810a9ced:
                                    v156 -= UnresolvableCallTarget;
                                    v157 = iter1 + 1;
                                    if (v156 > UnresolvableCallTarget)
                                        continue;
                                    goto LABEL_810a9d2d;
                                }
                                else if (iter2)
                                {
                                    v39 = (char *)&v29 + 2;
                                    if (sub_810a9191(a0, v7, &v23))
                                        goto LABEL_810a9c4b;
                                    iter1 = v24;
                                    iter2 = v25;
                                    lr = iter1 + 1;
                                    goto LABEL_810a9ced;
                                }
                                else
                                {
                                    v156 -= UnresolvableCallTarget;
                                    iter1 = CallReturn;
                                    lr = 1;
                                    v39 = (char *)&v29 + 2;
                                    v157 = 1;
                                    if (UnresolvableCallTarget >= v156)
                                    {
LABEL_810a9d2d:
                                        v129 = v14;
                                        v58 = v13;
                                        break;
                                    }
                                }
                            }
                        }
                        else
                        {
                            lr = v157;
                        }
                        iter2 += v156;
                        *v39 = &g_810e94b0;
                        *(void* *)(v39 + sub_4) = v156;
                        v24 = lr;
                        v25 = iter2;
                        if (7 >= lr)
                        {
                            v154 = iter1 + 2;
                            v39 += 2;
                            iter1 = lr;
                            goto LABEL_810a95f7;
                        }
                        if (iter2)
                        {
                            v13 = v129;
                            if (!sub_810a9191(a0, v7, &v23))
                            {
                                iter1 = v24;
                                iter2 = v25;
                                v39 = (char *)&v29 + 2;
                                v129 = v13;
                                v154 = iter1 + 1;
                                goto LABEL_810a95f7;
                            }
                        }
                        else
                        {
                            v154 = 1;
                            iter1 = CallReturn;
                            v39 = (char *)&v29 + 2;
                            goto LABEL_810a95f7;
                        }
                        goto LABEL_810a9c4b;
                    }
                }
                else
                {
                    v145 = v2;
                    v146 = v1;
                    v15 = (char)v146;
                    if (v145 >= CallReturn && (v0 &= 0xffffff7f, v147 = v92 | v90, !(!v147 ? v145 : v147)))
                    {
                        v2 = v146;
                        v8 = v146;
                        v11 = v146;
                        v58 = (char *)&v29 + 2;
                        goto LABEL_810a948d;
                    }
                    goto LABEL_810a9f31;
                }
            case 42:
                v55 = node + sub_4;
                v6 = *node;
                if (CallReturn > *node)
                {
                    node = v55;
                    v6 = -v6;
                    goto LABEL_810a9627;
                }
                else
                {
                    node = v55;
                    v47 = *(char *)iter;
                    goto LABEL_810a92e3;
                }
            case 45:
LABEL_810a9627:
                v0 |= sub_4;
                v47 = *(char *)iter;
                goto LABEL_810a92e3;
            default:
                v4 = iter;
                if (v47)
                {
                    v58 = &v26;
                    v26 = v47;
                    v15 = (char)CallReturn;
                    v11 = CallReturn;
                    v8 = 1;
                    v2 = CallReturn;
                    v1 = 1;
                    goto LABEL_810a948d;
                }
LABEL_810a9453:
                if (!v25)
                {
LABEL_810a945b:
                    v179 = (short)v7[12] & 64;
                    goto LABEL_810a9463;
                }
                else
                {
                    v178 = v7;
                    sub_810a9191(a0, v178, &v23);
                    v179 = (short)v178[12] & 64;
LABEL_810a9463:
                    if (!v179)
                        return v5;
                    goto LABEL_810aa2b1;
                }
            }
        }
    }
}
