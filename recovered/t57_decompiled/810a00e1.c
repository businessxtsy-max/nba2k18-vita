typedef struct st_810a00e1_2 {
    double field_0;
    void* field_8;
} st_810a00e1_2;

typedef struct st_810a00e1_8 {
    char padding_0[1];
    char field_1;
    char field_2;
    char field_3;
    char padding_4[5];
    unsigned long long field_9;
} st_810a00e1_8;

typedef struct st_810a00e1_13 {
    unsigned int field_0;
} st_810a00e1_13;

typedef struct st_810a00e1_12 {
    char padding_0[56];
    unsigned int field_38;
} st_810a00e1_12;

typedef struct st_810a00e1_14 {
    char padding_0[12];
    unsigned short field_c;
    short field_e;
    unsigned int field_10;
    char padding_14[80];
    unsigned int field_64;
} st_810a00e1_14;

typedef struct st_810a00e1_5 {
    unsigned int field_0;
    int field_4;
    void* field_8;
} st_810a00e1_5;

typedef struct st_810a00e1_6 {
    void* field_0;
    unsigned int field_4;
    void* field_8;
} st_810a00e1_6;

extern void g_810b58e8;
extern void g_810e5c18;

unsigned int sub_810a00e1(st_810a00e1_12 *a0, st_810a00e1_14 *a1, void* a2, void* *a3, char a4, unsigned int a5, unsigned int a6, unsigned int a7, unsigned int a8, unsigned int a9, unsigned int a10, unsigned int a11, unsigned int a12, unsigned int a13, unsigned int a14, unsigned int a15, unsigned int a16, unsigned int a17, unsigned int a18)
{
    void* *v58;  // r0
    int v68;  // r4
    void* v158;  // r3
    void* *v159;  // r1
    unsigned int v160;  // r4
    void* v161;  // r2
    void* v162;  // r2
    void* v163;  // r0
    void* v164;  // r3
    void* v165;  // r4
    st_810a00e1_5 *v166;  // r1
    unsigned int v167;  // r1
    unsigned int v69;  // r7
    void* v168;  // r4
    void* v169;  // r3
    void* v170;  // r0
    st_810a00e1_6 *v171;  // r1
    void* v172;  // r1
    unsigned int v173;  // r1
    void* v174;  // r0
    void* v175;  // r1
    void* v176;  // r0
    void* v177;  // r5
    int v70;  // r1
    void* v178;  // r5
    unsigned int v179;  // r2
    void* v180;  // r3
    void* v181;  // r3
    st_810a00e1_5 *v182;  // r2
    unsigned int v183;  // r3
    void* v184;  // r0
    unsigned int v185;  // r1
    void* v186;  // r1
    void* v187;  // r3
    void* iter;  // r2
    void* node;  // r2
    void* v189;  // r8
    void* v190;  // r12
    unsigned int v191;  // 4171
    void* v192;  // r3
    void* v193;  // r7
    unsigned int v194;  // r3
    unsigned int v195;  // r1
    int v196;  // r4
    unsigned int v197;  // r1
    int v72;  // r3
    unsigned long long v198;  // r3
    unsigned int v199;  // r8
    unsigned int v200;  // r2
    void* v201;  // r7
    void* v203;  // r2
    void* *v204;  // r3
    st_810a00e1_6 *v205;  // r3
    void* v206;  // r1
    void* *v207;  // r3
    unsigned int v73;  // r1
    void* v208;  // r4
    void* v209;  // r3
    void* v210;  // r3
    void* v211;  // r2
    void* v212;  // r3
    void* iter1;  // r1
    void* v214;  // r4
    void* iter2;  // r4
    void* v216;  // r4
    void* v217;  // r0
    void* v74;  // r0
    void* v218;  // r4
    int v219;  // r1
    int v220;  // r1
    int v221;  // r1
    void* v222;  // r5
    void* v223;  // r5
    int v224;  // r1
    int v225;  // r3
    int v226;  // r3
    void* v227;  // r3
    void* v75;  // r0
    int v228;  // r3
    void* v229;  // r4
    int v230;  // r3
    void* v231;  // r1
    void* v232;  // r5
    int v233;  // r3
    void* v235;  // r4
    int v236;  // r3
    int v237;  // r3
    void* v76;  // r0
    void* v238;  // r4
    void* v239;  // r3
    void* v240;  // r4
    void* v241;  // r5
    void* v242;  // r5
    void* v243;  // r3
    int v244;  // r3
    void* v245;  // r5
    int v246;  // r3
    int v247;  // r3
    unsigned int v77;  // r1
    int v248;  // r3
    void* v249;  // r3
    unsigned int v250;  // r2
    int v251;  // r3
    void* v252;  // r3
    void* v253;  // r4
    int v254;  // r3
    void* v255;  // r2
    void* *v256;  // r1
    int v257;  // r3
    st_810a00e1_14 *v60;  // r1
    unsigned int v78;  // r1
    void* v258;  // r0
    void* v259;  // r0
    int v260;  // r3
    void* v261;  // r4
    int v262;  // r3
    void* v263;  // r4
    void* v264;  // r4
    int v265;  // r3
    void* v266;  // r1
    void* v267;  // r0
    int v79;  // r2
    unsigned int v268;  // r3
    st_810a00e1_14 *v269;  // r4
    unsigned int v270;  // r3
    unsigned short v271;  // r3
    void* *v80;  // r3
    int v81;  // r3
    void* v82;  // r1
    void* v83;  // r3
    st_810a00e1_2 *v84;  // r3
    unsigned int v85;  // r4
    void* v86;  // r3
    int v87;  // r3
    unsigned int v61;  // r3
    int v88;  // r3
    double v89;  // d16
    void* v91;  // r3
    void* v92;  // r1
    void* v93;  // r0
    void* v94;  // r3
    unsigned int v95;  // r3
    void* v96;  // r2
    unsigned int v97;  // 4185
    unsigned int v62;  // r2
    void* v98;  // r2
    void* v99;  // r2
    void* v100;  // r3
    void* v101;  // r3
    void* v102;  // r4
    void* v103;  // r3
    void* v104;  // r0
    void* v105;  // r3
    void* v106;  // r3
    unsigned int v107;  // r2
    double v63;  // d8
    void* v108;  // r3
    unsigned long long v109;  // d17
    void* v110;  // r1
    char *v111;  // r2
    char *v112;  // r2
    void* v113;  // r3
    char *v114;  // r2
    void* v115;  // r2
    unsigned int v116;  // r3
    int v117;  // r3
    void* *v64;  // r9
    void* v118;  // r2
    void* v119;  // r2
    int v120;  // r3
    void* v121;  // r2
    void* v122;  // r2
    void* *v123;  // r1
    unsigned int v124;  // r3
    int v125;  // r2
    int v126;  // r1
    void* v127;  // r3
    void* v65;  // r5
    void* v128;  // r0
    void* v129;  // r3
    void* v130;  // r0
    void* *v131;  // r1
    void* v132;  // r4
    void* v133;  // r4
    void* *v134;  // r4
    void* *v135;  // r4
    void* v136;  // r3
    void* v137;  // r2
    unsigned int v66;  // r0
    void* v138;  // r1
    void* v139;  // r0
    void* v140;  // r2
    void* v141;  // r4
    void* v142;  // r8
    unsigned int v143;  // r0
    void* v144;  // r0
    void* v145;  // r3
    void* v146;  // r2
    void* v147;  // r1
    int v67;  // r0
    void* v148;  // r3
    void* *v149;  // r3
    unsigned int v150;  // r1
    void* v151;  // r4
    void* *v152;  // r3
    void* v153;  // r2
    char *v154;  // r0
    void* v155;  // r3
    void* v156;  // r2
    unsigned int v157;  // r0
    char *v0;  // [bp-0x138]
    unsigned int v1;  // [bp-0x134]
    void* v2;  // [bp-0x12c], Other Possible Types: unsigned int
    double v3;  // [bp-0x128]
    void* *v4;  // [bp-0x128], Other Possible Types: void*
    void* v5;  // [bp-0x120], Other Possible Types: unsigned int
    void* v6;  // [bp-0x11c]
    unsigned int v7;  // [bp-0x114]
    void* v8;  // [bp-0x110]
    void* v9;  // [bp-0x10c]
    void* *v10;  // [bp-0x108]
    void* *v11;  // [bp-0x108]
    void* v12;  // [bp-0x104], Other Possible Types: unsigned int
    void* v13;  // [bp-0x100]
    void* v14;  // [bp-0x100]
    int v15;  // [bp-0xfc]
    void* v16;  // [bp-0xf8]
    void* v17;  // [bp-0xf4]
    void* v18;  // [bp-0xf0]
    void* v19;  // [bp-0xec]
    void* v20;  // [bp-0xe8]
    void* v21;  // [bp-0xe4]
    long double v22;  // [bp-0xd9]
    char v23;  // [bp-0xd9]
    char v25;  // [bp-0xd8]
    char v26;  // [bp-0xd7]
    void* v27;  // [bp-0xd4]
    char v28;  // [bp-0xd0]
    char v29;  // [bp-0xcc]
    void* v30;  // [bp-0xcc]
    char v31;  // [bp-0xca]
    long double v32;  // [bp-0xc8]
    char v33;  // [bp-0xc7]
    long double v34;  // [bp-0xc6]
    long double v35;  // [bp-0xc6]
    long double v36;  // [bp-0xc6]
    long double v37;  // [bp-0xc6]
    long double v38;  // [bp-0xc6]
    long double v39;  // [bp-0xc6]
    long double v40;  // [bp-0xc6]
    long double v41;  // [bp-0xc6]
    long double v42;  // [bp-0xc6]
    long double v43;  // [bp-0xc6]
    long double v44;  // [bp-0xc6]
    long double v45;  // [bp-0xc6]
    long double v46;  // [bp-0xc6]
    long double v47;  // [bp-0xc6]
    long double v48;  // [bp-0xc6]
    long double v49;  // [bp-0xc6]
    long double v50;  // [bp-0xc6]
    long double v51;  // [bp-0xc6]
    char v52;  // [bp-0xc5]
    st_810a00e1_8 v53;  // [bp-0x72]
    char *v57;  // [bp-0x8]

    v57 = &a4;
    v6 = a2;
    v10 = a3;
    v58 = sub_810a6a71();
    v18 = *v58;
    v17 = sub_81098a41(*v58);
    sub_81094ff1((char *)&(&v34)[1] + 8, CallReturn, 8);
    if (a0 && !a0->field_38)
        sub_81090cfd(a0);
    v60 = a1;
    v61 = v60->field_c;
    if ((int)(v61 * 0x40000) >= CallReturn)
    {
        v62 = v60->field_64;
        v61 |= sub_2000;
        v60->field_c = v61;
        v60->field_64 = v62 & 0xffffdfff;
    }
    if ((int)(v61 * 0x10000000) >= CallReturn || !*(int *)(a1 + UnresolvableCallTarget))
    {
        if (sub_810a47e5(a0, a1))
        {
LABEL_810a19a5:
            v7 = 0xffffffff;
            return v7;
        }
        if ((a1->field_c & 26) == 10)
        {
LABEL_810a02c9:
            if (a1->field_e >= CallReturn)
            {
                v7 = sub_810a1c41(a0, a1, v6, a3);
                return v7;
            }
        }
    }
    else if ((v61 & 26) == 10)
    {
        goto LABEL_810a02c9;
    }
    v63 = 0.0;
    *(struct st_810a00e1_8 **)((char *)&(&v34)[3] + 4) = &v53.field_2;
    v64 = &v53.field_2;
    *(void* *)((char *)&(&v34)[3] + 8) = CallReturn;
    v36 = (long double)_INSERT(v34, 42, CallReturn);
    v16 = CallReturn;
    v19 = "0000000000000000                \n";
    v20 = CallReturn;
    v7 = CallReturn;
LABEL_810a017d:
    v65 = v6;
    while (1)
    {
        v66 = sub_81093c0d();
        v67 = (*(int *)0x810f1d14)(a0, &v28, v65, v66, (char *)&(&v36)[1] + 8);
        if (!v67)
        {
            v68 = CallReturn;
            v69 = v65 - v6;
            if (v65 == v6)
                goto LABEL_810a0325;
LABEL_810a02fd:
            *v64 = v6;
            *(unsigned int *)(v64 + sub_4) = v69;
            v70 = *(unsigned int *)((void*)&v36 + 38) + 1;
            v34 = (long double)_INSERT(v36, 38, v70);
            v64 = (v70 <= 7 ? v64 + 2 : v64);
            v42 = (long double)_INSERT(v34, 42, *(unsigned int *)((void*)&v36 + 42) + v69);
            if (7 < v70)
            {
                if (sub_810a9205(a0, a1, (char *)&(&v42)[3] + 4))
                {
LABEL_810a032d:
                    v270 = a1->field_c & 64;
                    goto LABEL_810a0335;
                }
                else
                {
                    v64 = &v53.field_2;
                }
            }
            v7 += v69;
            if (!v68)
                goto LABEL_810a0325;
LABEL_810a01b3:
            iter = v65 + 1;
            v22 = (long double)CallReturn;
            v8 = CallReturn;
            v72 = (char)v65[1];
            v5 = 0xffffffff;
            v2 = CallReturn;
            break;
        }
        else if (v67 < CallReturn)
        {
            sub_81094ff1((char *)&(&v36)[1] + 8, CallReturn, 8);
            v65 += 1;
        }
        else if (v28 != 37)
        {
            v65 += v67;
        }
        else
        {
            v68 = v67;
            v69 = v65 - v6;
            if (v65 == v6)
                goto LABEL_810a01b3;
            goto LABEL_810a02fd;
        }
    }
    while (1)
    {
LABEL_810a01cb:
        iter += 1;
        while (1)
        {
            switch (v72)
            {
            case 32:
                v72 = *(char *)iter;
                if (!v22)
                {
                    v22 = (long double)32;
                    goto LABEL_810a01cb;
                }
                break;
            case 35:
                v2 |= 1;
                v72 = *(char *)iter;
                goto LABEL_810a01cb;
            case 43:
                v22 = (long double)43;
                v72 = *(char *)iter;
                goto LABEL_810a01cb;
            case 46:
                v75 = iter;
                v72 = *(char *)v75;
                v76 = v75 + 1;
                if (v72 != 42)
                {
                    v77 = v72 - 48;
                    v78 = (9 < v77 ? CallReturn : v77);
                    iter = (9 < v77 ? v76 : iter);
                    v5 = v78;
                    if (9 >= v77)
                    {
                        v79 = CallReturn;
                        do
                        {
                            v72 = *(char *)v76;
                            v76 += 1;
                            v79 = v78 + v79 * 10;
                            v78 = v72 - 48;
                        } while (v78 <= 9);
                        v5 = v79 | v79 >> 31;
                        iter = v76;
                        break;
                    }
                }
                else
                {
                    v72 = (char)iter[1];
                    iter = v76;
                    v11 = v10 + sub_4;
                    v5 = *v10 | *v10 >> 31;
                    v10 = v11;
                    goto LABEL_810a01cb;
                }
            case 48:
                v2 |= 128;
                v72 = *(char *)iter;
                goto LABEL_810a01cb;
            case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 57:
                v73 = v72 - 48;
                v74 = CallReturn;
                do
                {
                    v72 = *(char *)iter;
                    iter += 1;
                    v74 = v73 + v74 * 10;
                    v73 = v72 - 48;
                } while (v73 <= 9);
                v8 = v74;
                continue;
            case 68:
                v15 = v72;
                v181 = v2;
                v6 = iter;
                v65 = v181 * 0x4000000;
                v122 = v181 | UnresolvableCallTarget;
                if (v181 * 0x4000000 >= CallReturn)
                {
                    v123 = v10 + sub_4;
                    goto LABEL_810a0c21;
                }
LABEL_810a0635:
                v2 = v122;
                v182 = (char *)&v10[1] + 3 & 0xfffffff8;
                v126 = *(int *)(v182 + sub_4);
                v124 = v182->field_0;
                v11 = &v182->field_8;
                v125 = v126;
                goto LABEL_810a064b;
            case 69: case 71: case 101: case 102: case 103:
                v15 = v72;
                v6 = iter;
                v84 = (char *)&v10[1] + 3 & 0xfffffff8;
                v63 = v84->field_0;
                v10 = &v84->field_8;
                if (fabs(v63) > 2.1219957905e-314)
                {
                    v2 &= 0xffffff7f;
                    if (v63 >= 0.0)
                    {
                        v13 = (71 < v15 ? "inf" : "INF");
                        if (!v22)
                        {
                            v83 = 3;
                            v9 = CallReturn;
                            v5 = CallReturn;
                            v4 = 3;
                            v12 = CallReturn;
                            goto LABEL_810a037d;
                        }
                        else
                        {
                            v83 = 3;
                            v9 = CallReturn;
                            v5 = CallReturn;
                            v4 = sub_4;
                            v12 = CallReturn;
                            goto LABEL_810a037d;
                        }
                    }
                    else
                    {
                        v22 = (long double)45;
                        v120 = v15;
                        v121 = (71 < v120 ? 9168 : iter);
                        v9 = CallReturn;
                        v119 = (71 < v120 ? v121 & 0xffff | 0x810c0000 : v121);
                        if (v120 <= 71)
                        {
                            v119 = "INF";
                            goto LABEL_810a1717;
                        }
                    }
                    goto LABEL_810a1717;
                }
                if (isnan(v63))
                {
                    v2 &= 0xffffff7f;
                    v116 = *(unsigned int *)&*(unsigned int *)((void*)&v63 + 4);
                    v12 = v116 & 0x80000000;
                    if (v116 & 0x80000000)
                    {
                        v22 = (long double)45;
                        v117 = v15;
                        v118 = (71 < v117 ? 9176 : iter);
                        v9 = CallReturn;
                        v119 = (71 < v117 ? v118 & 0xffff | 0x810c0000 : v118);
                        if (71 >= v117)
                            v119 = "NAN";
                    }
                    else
                    {
                        v83 = 3;
                        v13 = (71 < v15 ? "nan" : "NAN");
                        v5 = v12;
                        v9 = v5;
                        if (!v22)
                            goto LABEL_810a037b;
                        v83 = 3;
LABEL_810a171f:
                        v4 = sub_4;
LABEL_810a037d:
                        node = *(unsigned int *)((void*)&v42 + 42);
                        v189 = v2 & 132;
                        v190 = node;
                        if (!(v2 & 132))
                            goto LABEL_810a069b;
                        goto LABEL_810a038b;
                    }
LABEL_810a1717:
                    v5 = CallReturn;
                    v12 = CallReturn;
                    v13 = v119;
                    goto LABEL_810a171f;
                }
                v85 = v15 & 0xffffffdf;
                v86 = v5;
                v69 = v86 + 1;
                v5 = (v86 == 0xffffffff ? 6 : (!v86 ? v85 : v86) == (!v86 ? 71 : CallReturn) ? 1 : v86);
                v21 = v2 | 0x100;
                v87 = *(unsigned int *)&*(unsigned int *)((void*)&v63 + 4);
                v88 = v15;
                v89 = (v87 < CallReturn ? -v63 : v63);
                if (v88 != 101)
                {
                    if (v88 <= 101)
                    {
                        if (v88 == 69)
                            goto LABEL_810a1825;
                    }
                    else
                    {
                        if (v15 == 0x66)
                        {
                            v16 = v5;
LABEL_810a182d:
                            v65 = v16;
                            v1 = (char *)&(&v42)[2] + 6;
                            v0 = &v29;
                            v3 = v89;
                            v93 = sub_810a4d41(a0);
                            v92 = v93 + v65;
                            v13 = v93;
                            if (v15 != 0x66)
                            {
                                if (v3 != 0.0)
                                {
                                    v91 = *(unsigned int *)((void*)&v42 + 26);
                                    if (v91 >= v92)
                                    {
                                        v16 = v91 - v13;
                                        goto LABEL_810a1ab1;
                                    }
                                }
                                else
                                {
LABEL_810a1ab1:
                                    v12 = v27;
                                    if (v85 != 71)
                                        goto LABEL_810a053b;
                                    goto LABEL_810a0525;
                                }
                                do
                                {
LABEL_810a17d9:
                                    v44 = (long double)_INSERT(v42, 26, v91 + 1);
                                    *(char *)v91 = 48;
                                    v91 = *(unsigned int *)((void*)&v44 + 26);
                                } while (v91 < v92);
LABEL_810a17e5:
                                v12 = v27;
                                v16 = v91 - v13;
                                if (v85 == 71)
                                    goto LABEL_810a0525;
                                if (v15 != 0x66)
                                    goto LABEL_810a053b;
                                goto LABEL_810a17ff;
                            }
                            if (*(char *)v13 != 48)
                            {
                                v94 = v27;
                            }
                            else if (v3 == 0.0)
                            {
                                v12 = v27;
                                v16 = v92 + v27 - v13;
LABEL_810a17ff:
                                v95 = v2 & 1 | v5;
                                if (v12 > CallReturn)
                                {
                                    if (!v95)
                                    {
                                        v83 = v12;
                                        v15 = 0x66;
                                        v4 = v83;
                                        goto LABEL_810a0601;
                                    }
                                    else
                                    {
                                        v83 = v5 + v17 + v12;
                                        v15 = 0x66;
                                        v4 = v83 & ~(v83 >> 31);
                                        goto LABEL_810a0601;
                                    }
                                }
                                else
                                {
                                    if (!v95)
                                    {
                                        v83 = 1;
                                        v4 = 1;
                                        v15 = 0x66;
                                        goto LABEL_810a0601;
                                    }
                                    else
                                    {
                                        v83 = v17 + 1 + v5;
                                        v15 = 0x66;
                                        v4 = v83 & ~(v83 >> 31);
                                        goto LABEL_810a0601;
                                    }
                                }
                            }
                            else
                            {
                                v94 = 1 - v16;
                                v27 = v94;
                            }
                            v92 += v94;
                            if (v3 != 0.0)
                            {
                                v91 = *(unsigned int *)((void*)&v42 + 26);
                                if (v91 < v92)
                                {
                                    goto LABEL_810a17d9;
                                }
                                else
                                {
                                    v16 = v91 - v13;
                                    v12 = v27;
                                    goto LABEL_810a17ff;
                                }
                            }
                            else
                            {
                                v16 = v92 - v13;
                                v12 = v27;
                                goto LABEL_810a17ff;
                            }
                        }
                    }
                    v3 = v89;
                    v13 = sub_810a4d41(a0, 2, v5, &v27, &v29, (char *)&(&v43)[2] + 6);
                    if (!(v2 & 0x1))
                    {
                        v16 = *(unsigned int *)((void*)&v42 + 26) - v13;
                        v12 = v27;
                        goto LABEL_810a0525;
                    }
                    if (v3 == 0.0)
                    {
                        v12 = v27;
                        v16 = v5;
LABEL_810a0525:
                        v96 = v12;
                        v97 = _ccall((v96 >= 0xfffffffd ? 2 : 1) | 160, (v96 >= 0xfffffffd ? v5 : v96), (v96 >= 0xfffffffd ? v96 : 3), CallReturn);
                        if (!(v97 & 1))
                        {
                            v15 -= 2;
LABEL_810a053b:
                            v99 = v12;
                            v32 = (long double)(char)v15;
                            v100 = v99 - 1;
                            v27 = v100;
                            v101 = (v100 < CallReturn ? 1 - v99 : v100);
                            v33 = (v100 < CallReturn ? 45 : CallReturn <= v100 ? 43 : v99);
                            if (v101 <= 9)
                            {
                                v52 = (char)v101 + 48;
                                v45 = (long double)48;
                                v20 = sub_4;
                                goto LABEL_810a05e7;
                            }
                            v69 = 3435973837;
                            v102 = (char *)&(&v42)[1] + 7;
                            do
                            {
                                v103 = v101;
                                v104 = v102;
                                v102 -= 1;
                                v65 = v103 / 10;
                                v105 = v65;
                                *((char *)v104 - 1) = (char)(v103 - v65 * 10) + 48;
                                v101 = v105;
                            } while (99 < v103);
                            *((char *)v102 - 1) = (char)v105 + 48;
                            v106 = v104 - 2;
                            if ((char *)&(&v42)[1] + 7 <= v106)
                            {
                                v20 = 2;
LABEL_810a05e7:
                                v83 = v20 + v16;
                                if (v16 > 1 || (v115 = v2, v12 = v115 & 1, v115 & 0x1))
                                {
                                    v83 += v17;
                                    v12 = CallReturn;
                                    v4 = v83 & ~(v83 >> 31);
                                    goto LABEL_810a0601;
                                }
                                goto LABEL_810a18f5;
                            }
                            if ((char *)&(&v42)[1] + 8 - v104 > 14)
                            {
                                v69 = (char *)&(&v42)[1] + 9 - v104;
                                v107 = v69 & 0xfffffff0;
                                v65 = &v42;
                                v108 = v106 + v107;
                                do
                                {
                                    v109 = (long long)v106[8];
                                    v110 = v106 + UnresolvableCallTarget;
                                    *(long long *)v65 = *(long long *)v106;
                                    *(unsigned long long *)&v65[8] = v109;
                                    v65 += UnresolvableCallTarget;
                                    v106 = v110;
                                } while (v108 != v106);
                                if (v107 == v69)
                                    goto LABEL_810a05d9;
                                v111 = v107 + (char *)&v42;
                                v106 = v108;
                            }
                            else
                            {
                                v111 = &v42;
                            }
                            v112 = v111 - 1;
                            do
                            {
                                v113 = v106 + 1;
                                v114 = v112 + 1;
                                v112[1] = *(char *)v106;
                                v106 = v113;
                                v112 = v114;
                            } while (v106 < (char *)&(&v42)[1] + 7);
LABEL_810a05d9:
                            v20 = -&v31 + &v42 + (char *)&(&v42)[1] + 7 - v104;
                            goto LABEL_810a05e7;
                        }
                        if (v12 >= v16)
                        {
                            v83 = v12;
                            if (v2 & 0x1)
                            {
                                v98 = v17;
                                goto LABEL_810a18ef;
                            }
                        }
                        else
                        {
                            v83 = v16 + v17;
                            if (CallReturn >= v12)
                            {
                                v98 = 1 - v12;
LABEL_810a18ef:
                                v83 += v98;
                                v15 = 103;
LABEL_810a18f5:
                                v4 = v83 & ~(v83 >> 31);
                                goto LABEL_810a0601;
                            }
                        }
                        v4 = v83 & ~(v83 >> 31);
                        v15 = 103;
LABEL_810a0601:
                        if (v87 < CallReturn)
                        {
                            v4 += 1;
                            v2 = v21;
                            v22 = (long double)45;
                            v9 = CallReturn;
                            v5 = CallReturn;
                            goto LABEL_810a037d;
                        }
                        else
                        {
                            v9 = CallReturn;
                            if (v22)
                            {
                                v5 = CallReturn;
                                v4 += 1;
                                v2 = v21;
                                goto LABEL_810a037d;
                            }
                            else
                            {
                                v5 = CallReturn;
                                v2 = v21;
                                goto LABEL_810a037d;
                            }
                        }
                    }
                    v91 = *(unsigned int *)((void*)&v42 + 26);
                    v92 = v13 + v5;
                    if (v92 <= v91)
                        goto LABEL_810a17e5;
                    goto LABEL_810a17d9;
                }
                else
                {
LABEL_810a1825:
                    v16 = v5 + 1;
                    goto LABEL_810a182d;
                }
            case 76:
                v2 |= 8;
                v72 = *(char *)iter;
                goto LABEL_810a01cb;
            case 79:
                v15 = v72;
                v169 = v2;
                v6 = iter;
                v156 = v169 | UnresolvableCallTarget;
                if (v169 * 0x4000000 < CallReturn)
                    goto LABEL_810a0ba1;
                v159 = v10 + sub_4;
LABEL_810a0b2d:
                v170 = v5;
                v160 = CallReturn;
                v22 = (long double)CallReturn;
                v158 = *v10;
                v10 = v159;
                if (CallReturn > v170)
                {
                    v157 = CallReturn;
                    v2 = v156;
                    v10 = v159;
LABEL_810a0b49:
                    v177 = &v53.field_2;
                    do
                    {
                        v178 = v177;
                        v179 = (v158 & 7) + 48;
                        v158 = v158 >> 3 | v160 * 0x20000000;
                        v160 >>= 3;
                        v69 = v158 | v160;
                        v65 = v178 - 1;
                        *((char *)v178 - 1) = v179;
                        v177 = v65;
                    } while (v158 || v160);
                    v13 = v65;
                    v180 = (v179 == 48 ? CallReturn : v2);
                    if (!(v179 != 48 ? v180 & 1 : v180))
                    {
                        v83 = &v53.field_2 - v65;
                        v4 = (v5 < v83 ? v83 : v5);
                    }
                    else
                    {
                        v14 = v178 - 2;
                        *((char *)v13 - 1) = 48;
                        v83 = &v53.field_2 - v14;
                        v4 = (v5 < v83 ? v83 : v5);
                        v13 = v14;
                    }
                    if (v157)
                    {
                        v4 += 1;
                        v9 = CallReturn;
                        v12 = CallReturn;
                        goto LABEL_810a037d;
                    }
                    else
                    {
                        v9 = CallReturn;
                        v12 = CallReturn;
                        goto LABEL_810a037d;
                    }
                }
                goto LABEL_810a0a17;
            case 85:
                v15 = v72;
                v164 = v2;
                v6 = iter;
                v128 = v164 | UnresolvableCallTarget;
                if (v164 * 0x4000000 >= CallReturn)
                {
                    v131 = v10 + sub_4;
                    goto LABEL_810a0aeb;
                }
LABEL_810a0831:
                v165 = v5;
                v22 = (long double)CallReturn;
                v166 = (char *)&v10[1] + 3 & 0xfffffff8;
                v125 = *(int *)(v166 + sub_4);
                v124 = v166->field_0;
                v10 = &v166->field_8;
                if (CallReturn > v165)
                    goto LABEL_810a0851;
                v2 = v128 & 0xffffff7f;
                v167 = v124 | v125;
                v12 = ((!v167 ? v165 : v167) ? 1 : CallReturn);
                if (!(!v167 ? v165 : v167))
                    goto LABEL_810a118b;
                goto LABEL_810a0853;
            case 88:
                v15 = v72;
                v154 = "0123456789ABCDEF";
                v6 = iter;
                goto LABEL_810a1285;
            case 99:
                v15 = v72;
                v6 = iter;
                if (v2 * 0x8000000 >= CallReturn)
                {
                    v46 = (long double)_INSERT(v42, 46, (char)*v10);
                    v83 = 1;
                    v4 = 1;
                }
                else
                {
                    sub_81094ff1((char *)&(&v42)[2] + 6, CallReturn, 8);
                    v163 = sub_810a3269(a0, (char *)&(&v42)[4] + 6, *v10, (char *)&(&v42)[2] + 6);
                    v69 = v163 + 1;
                    v83 = v163;
                    if (v163 != 0xffffffff)
                    {
                        v4 = v163 & ~(v163 >> 31);
                    }
                    else
                    {
                        a1->field_c = a1->field_c | 64;
                        goto LABEL_810a19a5;
                    }
                }
                v13 = (char *)&(&v46)[4] + 6;
                v10 += sub_4;
                v22 = (long double)CallReturn;
                v9 = CallReturn;
                v5 = CallReturn;
                v12 = CallReturn;
                goto LABEL_810a037d;
            case 100: case 105:
                v6 = iter;
                v122 = v2;
                v15 = v72;
                if (v122 * 0x4000000 >= CallReturn)
                {
                    v122 = v2;
                    v123 = v10 + sub_4;
                    if (v122 * 0x8000000 < CallReturn)
                    {
LABEL_810a0c21:
                        v2 = v122;
                        v11 = v123;
                        v124 = *v10;
                        v125 = (int)(v124) >> 31;
                        v183 = v124;
                        if (CallReturn > v125)
                        {
LABEL_810a0c33:
                            v10 = v11;
                            v124 = -v183;
                            v22 = (long double)45;
                            v125 = v125 - v125 * 2 - (v183 > CallReturn);
                            if (v5 >= CallReturn)
                            {
                                v2 &= 0xffffff7f;
                                v191 = _ccall(52, v125, CallReturn, 10 <= v124);
                                if (!(v191 & 1))
                                {
LABEL_810a0c59:
                                    v193 = &v53.field_2;
                                    v65 = 5;
                                    v4 = v64;
                                    do
                                    {
                                        v194 = v124;
                                        v195 = v194 + v125 + (v194 + v125 < v194);
                                        v196 = v125;
                                        v197 = v195 - (((unsigned int)(3435973837 * v195 >> 32) & 0xfffffffc) + v195 / 5);
                                        v198 = v194 - v197;
                                        v199 = v198 * 3435973837;
                                        v200 = 0xcccccccc * v198 + 3435973837 * (v125 - (v197 > v194)) + (unsigned int)(v198 * 3435973837 >> 32);
                                        v201 = v193 - 1;
                                        *((char *)v193 - 1) = (char)((v199 & 1) * 5) + (char)v197 + 48;
                                        v125 = v200 >> 1;
                                        v193 = v201;
                                        v124 = v199 >> 1 | v200 * 0x80000000;
                                    } while ((10 <= v194 ? CallReturn <= (unsigned int)v196 : CallReturn < (unsigned int)v196) & 1);
                                    v203 = v5;
                                    v83 = &v53.field_2 - v201;
                                    v64 = v4;
                                    v13 = v201;
                                    v69 = (int)v22;
                                    v4 = (v203 < v83 ? v83 : v203);
                                    v12 = CallReturn;
                                    goto LABEL_810a087d;
                                }
LABEL_810a085d:
                                v69 = (int)v22;
                                *(uint80_t *)v53.padding_0 = _INSERT(*(uint80_t *)v53.padding_0, 1, (char)v124 + 48);
                                v192 = v5;
                                v13 = (v53.padding_0)[1];
                                v4 = (v192 < 1 ? 1 : v192);
                                v12 = CallReturn;
                                v83 = 1;
                                goto LABEL_810a087d;
                            }
                            goto LABEL_810a0853;
                        }
LABEL_810a0651:
                        v10 = v11;
                        v184 = v5;
                        if (v184 >= CallReturn && (v2 &= 0xffffff7f, v185 = v124 | v125, v186 = (!(!v185 ? v184 : v185) ? CallReturn : 1), !(!v185 ? v184 : v185)))
                        {
                            v187 = (int)v22;
                            v9 = v186;
                            v5 = v186;
                            v12 = v186;
                            v83 = v186;
                            v4 = (v187 ? 1 : v187);
                            v13 = &v53.field_2;
                            node = *(unsigned int *)((void*)&v42 + 42);
                            v189 = v2 & 132;
                            v190 = node;
                            if (!(v2 & 132))
                            {
LABEL_810a069b:
                                iter2 = v8 - v4;
                                iter1 = *(unsigned int *)((void*)&v42 + 38);
                                if (CallReturn < iter2)
                                    goto LABEL_810a0e77;
                                if (!v22)
                                {
                                    v216 = v5 - v83;
                                    if (v216 <= CallReturn)
                                        goto LABEL_810a03f1;
LABEL_810a06bf:
                                    v221 = *(unsigned int *)((void*)&v42 + 38);
                                    v222 = (v216 <= UnresolvableCallTarget ? 23560 : v65);
                                    v223 = (v216 <= UnresolvableCallTarget ? v222 & 0xffff | 0x810e0000 : v222);
                                    if (v216 <= UnresolvableCallTarget)
                                    {
LABEL_810a0727:
                                        v224 = v221 + 1;
                                        node += v216;
                                        *v64 = v223;
                                        *(void* *)(v64 + sub_4) = v216;
                                        v64 = (v224 <= 7 ? v64 + 2 : v64);
                                        v34 = (long double)_INSERT(v42, 38, v224);
                                        v49 = (long double)_INSERT(v34, 42, node);
                                        if (v224 > 7)
                                        {
                                            v5 = v83;
                                            if (sub_810a9205(a0, a1, (char *)&(&v49)[3] + 4))
                                                goto LABEL_810a0d91;
                                            v64 = &v53.field_2;
                                            node = *(unsigned int *)((void*)&v49 + 42);
                                            v83 = v5;
                                            if (v2 * 0x800000 < CallReturn)
                                            {
LABEL_810a0765:
                                                if (v15 <= 101)
                                                {
                                                    v255 = node + 1;
                                                    v256 = v64 + 2;
                                                    v257 = *(unsigned int *)((void*)&v42 + 38) + 1;
                                                    if (v16 <= 1 && !(v2 & 0x1))
                                                    {
                                                        v34 = (long double)_INSERT(v42, 38, v257);
                                                        v39 = (long double)_INSERT(v34, 42, v255);
                                                        *v64 = v13;
                                                        *(unsigned int *)(v64 + sub_4) = 1;
                                                        if (v257 <= 7)
                                                            goto LABEL_810a0e3b;
LABEL_810a10e3:
                                                        if (!sub_810a9205(a0, a1, (char *)&(&v39)[3] + 4))
                                                        {
                                                            v257 = *(unsigned int *)((void*)&v39 + 38);
                                                            v255 = *(unsigned int *)((void*)&v39 + 42);
                                                            v256 = &v53.field_2;
                                                            v39 = v40;
                                                            goto LABEL_810a0e3b;
                                                        }
                                                        goto LABEL_810a0d91;
                                                    }
                                                    v34 = (long double)_INSERT(v42, 38, v257);
                                                    *(void* *)((char *)&(&v34)[4] + 2) = v255;
                                                    *v64 = v13;
                                                    *(unsigned int *)(v64 + sub_4) = 1;
                                                    if (7 >= v257)
                                                    {
LABEL_810a0df5:
                                                        v258 = v17;
                                                        v257 += 1;
                                                        v255 += v258;
                                                        *v256 = v18;
                                                        *(void* *)(v256 + sub_4) = v258;
                                                        v256 = (v257 <= 7 ? v256 + 2 : v256);
                                                        *(int *)((char *)&(&v34)[3] + 8) = v257;
                                                        v39 = (long double)_INSERT(v34, 42, v255);
                                                        if (7 >= v257)
                                                        {
LABEL_810a0e0f:
                                                            v69 = v16 - 1;
                                                            if (v63 != 0.0)
                                                            {
                                                                v257 += 1;
                                                                v255 += v69;
                                                                *(unsigned int *)(v256 + sub_4) = v69;
                                                                v34 = (long double)_INSERT(v39, 38, v257);
                                                                *(void* *)((char *)&(&v34)[4] + 2) = v255;
                                                                *v256 = v13 + 1;
                                                                if (7 < v257)
                                                                    goto LABEL_810a10e3;
                                                            }
                                                            else
                                                            {
                                                                v259 = v16;
                                                                if (v259 <= 1)
                                                                {
LABEL_810a0e3b:
                                                                    v260 = v257 + 1;
                                                                    v64 = (v260 <= 7 ? v256 + 2 : v64);
                                                                    node = v255 + v20;
                                                                    *(void* *)(v256 + sub_4) = v20;
                                                                    v34 = (long double)_INSERT(v39, 38, v260);
                                                                    v50 = (long double)_INSERT(v34, 42, node);
                                                                    *v256 = &v32;
                                                                    if (v260 <= 7)
                                                                        goto LABEL_810a0417;
LABEL_810a0e57:
                                                                    if (sub_810a9205(a0, a1, (char *)&(&v50)[3] + 4))
                                                                        goto LABEL_810a0d91;
                                                                    node = *(unsigned int *)((void*)&v50 + 42);
                                                                    v64 = &v53.field_2;
                                                                    goto LABEL_810a0417;
                                                                }
                                                                if (0x11 < v259)
                                                                {
                                                                    do
                                                                    {
                                                                        v257 += 1;
                                                                        v255 += UnresolvableCallTarget;
                                                                        *v256 = "0000000000000000                \n";
                                                                        *(void* *)(v256 + sub_4) = (0x11 < v259 ? UnresolvableCallTarget : v18);
                                                                        v34 = (long double)_INSERT(v39, 38, v257);
                                                                        *(void* *)((char *)&(&v34)[4] + 2) = v255;
                                                                        v256 += 2;
                                                                        if (v257 <= 7)
                                                                            continue;
                                                                        if (sub_810a9205(a0, a1, (char *)&(&v34)[3] + 4))
                                                                            goto LABEL_810a0d91;
                                                                        v257 = *(unsigned int *)((void*)&v34 + 38);
                                                                        v255 = *(unsigned int *)((void*)&v34 + 42);
                                                                        v256 = &v53.field_2;
                                                                    } while ((v69 -= UnresolvableCallTarget, (int)v69 > UnresolvableCallTarget));
                                                                }
                                                                v257 += 1;
                                                                v255 += v69;
                                                                *v256 = "0000000000000000                \n";
                                                                *(unsigned int *)(v256 + sub_4) = v69;
                                                                v34 = (long double)_INSERT(v39, 38, v257);
                                                                v39 = (long double)_INSERT(v34, 42, v255);
                                                                if (v257 > 7)
                                                                    goto LABEL_810a10e3;
                                                            }
                                                            v256 += 2;
                                                            v39 = v40;
                                                            goto LABEL_810a0e3b;
                                                        }
                                                        else
                                                        {
                                                            if (!sub_810a9205(a0, a1, (char *)&(&v39)[3] + 4))
                                                            {
                                                                v257 = *(unsigned int *)((void*)&v39 + 38);
                                                                v255 = *(unsigned int *)((void*)&v39 + 42);
                                                                v256 = &v53.field_2;
                                                                goto LABEL_810a0e0f;
                                                            }
                                                        }
                                                        goto LABEL_810a0d91;
                                                    }
                                                    else if (!sub_810a9205(a0, a1, (char *)&(&v34)[3] + 4))
                                                    {
                                                        v257 = *(unsigned int *)((void*)&v34 + 38);
                                                        v255 = *(unsigned int *)((void*)&v34 + 42);
                                                        v256 = &v53.field_2;
                                                        goto LABEL_810a0df5;
                                                    }
                                                }
                                                if (v63 == 0.0)
                                                {
                                                    node += 1;
                                                    *v64 = &g_810b58e8;
                                                    v226 = *(unsigned int *)((void*)&v42 + 38) + 1;
                                                    *(unsigned int *)(v64 + sub_4) = 1;
                                                    v34 = (long double)_INSERT(v42, 42, node);
                                                    v64 = (v226 <= 7 ? v64 + 2 : v64);
                                                    v50 = (long double)_INSERT(v34, 38, v226);
                                                    if (7 < v226)
                                                    {
                                                        if (sub_810a9205(a0, a1, (char *)&(&v50)[3] + 4))
                                                            goto LABEL_810a0d91;
                                                        node = *(unsigned int *)((void*)&v50 + 42);
                                                        v64 = &v53.field_2;
                                                    }
                                                    if (v16 <= v27 && !(v2 & 0x1))
                                                        goto LABEL_810a0417;
                                                    v227 = v17;
                                                    node += v227;
                                                    *v64 = v18;
                                                    *(void* *)(v64 + sub_4) = v227;
                                                    v34 = (long double)_INSERT(v50, 42, node);
                                                    v228 = *(unsigned int *)((void*)&v50 + 38) + 1;
                                                    v50 = (long double)_INSERT(v34, 38, v228);
                                                    v64 = (v228 <= 7 ? v64 + 2 : v64);
                                                    if (7 < v228)
                                                    {
                                                        if (sub_810a9205(a0, a1, (char *)&(&v50)[3] + 4))
                                                            goto LABEL_810a0d91;
                                                        node = *(unsigned int *)((void*)&v50 + 42);
                                                        v64 = &v53.field_2;
                                                    }
                                                    v229 = v16 - 1;
                                                    if (v229 <= CallReturn)
                                                        goto LABEL_810a0417;
                                                    v230 = *(unsigned int *)((void*)&v50 + 38);
                                                    v69 = (UnresolvableCallTarget < v229 ? UnresolvableCallTarget : v69);
                                                    v34 = v50;
                                                    if (UnresolvableCallTarget < v229)
                                                    {
                                                        do
                                                        {
                                                            v230 += 1;
                                                            node += UnresolvableCallTarget;
                                                            *v64 = "0000000000000000                \n";
                                                            *(unsigned int *)(v64 + sub_4) = v69;
                                                            v34 = (long double)_INSERT(v50, 38, v230);
                                                            *(void* *)((char *)&(&v34)[4] + 2) = node;
                                                            v64 += 2;
                                                            if (v230 <= 7)
                                                                continue;
                                                            if (sub_810a9205(a0, a1, (char *)&(&v34)[3] + 4))
                                                                goto LABEL_810a0d91;
                                                            v230 = *(unsigned int *)((void*)&v34 + 38);
                                                            node = *(unsigned int *)((void*)&v34 + 42);
                                                            v64 = &v53.field_2;
                                                        } while ((v229 -= UnresolvableCallTarget, v229 > UnresolvableCallTarget));
                                                    }
                                                    goto LABEL_810a158b;
                                                }
                                                v231 = v27;
                                                if (v231 <= CallReturn)
                                                {
                                                    node += 1;
                                                    *v64 = &g_810b58e8;
                                                    v248 = *(unsigned int *)((void*)&v42 + 38) + 1;
                                                    *(unsigned int *)(v64 + sub_4) = 1;
                                                    v34 = (long double)_INSERT(v42, 42, node);
                                                    v64 = (v248 <= 7 ? v64 + 2 : v64);
                                                    v50 = (long double)_INSERT(v34, 38, v248);
                                                    if (7 < v248)
                                                    {
                                                        if (sub_810a9205(a0, a1, (char *)&(&v50)[3] + 4))
                                                            goto LABEL_810a0d91;
                                                        v231 = v27;
                                                        v64 = &v53.field_2;
                                                        node = *(unsigned int *)((void*)&v50 + 42);
                                                    }
                                                    if (v16 || v231)
                                                    {
                                                        v249 = v17;
                                                        v250 = node + v249;
                                                        *v64 = v18;
                                                        *(void* *)(v64 + sub_4) = v249;
                                                        v34 = (long double)_INSERT(v50, 42, v250);
                                                        v251 = *(unsigned int *)((void*)&v50 + 38) + 1;
                                                        v35 = (long double)_INSERT(v34, 38, v251);
                                                        v64 = (v251 <= 7 ? v64 + 2 : v64);
                                                        if (7 >= v251)
                                                            goto LABEL_810a152d;
                                                        goto LABEL_810a18ff;
                                                    }
                                                    else
                                                    {
                                                        v69 = v2 * 0x80000000;
                                                        if (v2 & 0x1)
                                                        {
                                                            v252 = v17;
                                                            v250 = node + v252;
                                                            *v64 = v18;
                                                            *(void* *)(v64 + sub_4) = v252;
                                                            v34 = (long double)_INSERT(v50, 42, v250);
                                                            v251 = *(unsigned int *)((void*)&v50 + 38) + 1;
                                                            v37 = (long double)_INSERT(v34, 38, v251);
                                                            if (7 >= v251)
                                                                goto LABEL_810a1951;
LABEL_810a18ff:
                                                            if (!sub_810a9205(a0, a1, (char *)&(&v35)[3] + 4))
                                                            {
                                                                v231 = v27;
                                                                v64 = &v53.field_2;
                                                                v251 = *(unsigned int *)((void*)&v35 + 38);
                                                                v250 = *(unsigned int *)((void*)&v35 + 42);
LABEL_810a152d:
                                                                v34 = v35;
                                                                if (v231 >= CallReturn)
                                                                    goto LABEL_810a1533;
                                                                v253 = -v231;
                                                                v69 = (v231 < 0xfffffff0 ? UnresolvableCallTarget : v69);
                                                                if (v231 < 0xfffffff0)
                                                                {
                                                                    do
                                                                    {
                                                                        v251 += 1;
                                                                        v250 += UnresolvableCallTarget;
                                                                        *v64 = "0000000000000000                \n";
                                                                        *(unsigned int *)(v64 + sub_4) = v69;
                                                                        v34 = (long double)_INSERT(v35, 38, v251);
                                                                        *(unsigned int *)((char *)&(&v34)[4] + 2) = v250;
                                                                        v64 += 2;
                                                                        if (v251 <= 7)
                                                                            continue;
                                                                        if (sub_810a9205(a0, a1, (char *)&(&v34)[3] + 4))
                                                                            goto LABEL_810a0d91;
                                                                        v251 = *(unsigned int *)((void*)&v34 + 38);
                                                                        v250 = *(unsigned int *)((void*)&v34 + 42);
                                                                        v64 = &v53.field_2;
                                                                    } while ((v253 -= UnresolvableCallTarget, v253 > UnresolvableCallTarget));
                                                                }
                                                                v251 += 1;
                                                                v250 += v253;
                                                                *v64 = "0000000000000000                \n";
                                                                *(void* *)(v64 + sub_4) = v253;
                                                                v34 = (long double)_INSERT(v35, 38, v251);
                                                                v38 = (long double)_INSERT(v34, 42, v250);
                                                                if (v251 <= 7)
                                                                {
LABEL_810a1951:
                                                                    v64 += 2;
                                                                    v34 = v38;
                                                                    goto LABEL_810a1533;
                                                                }
                                                                else if (!sub_810a9205(a0, a1, (char *)&(&v38)[3] + 4))
                                                                {
                                                                    v251 = *(unsigned int *)((void*)&v38 + 38);
                                                                    v250 = *(unsigned int *)((void*)&v38 + 42);
                                                                    v64 = &v53.field_2;
                                                                    v34 = v38;
LABEL_810a1533:
                                                                    v254 = v251 + 1;
                                                                    *v64 = v13;
                                                                    node = v250 + v16;
                                                                    *(void* *)(v64 + sub_4) = v16;
                                                                    *(int *)((char *)&(&v34)[3] + 8) = v254;
                                                                    v50 = (long double)_INSERT(v34, 42, node);
                                                                    if (v254 > 7)
                                                                        goto LABEL_810a0e57;
                                                                    goto LABEL_810a0413;
                                                                }
                                                                goto LABEL_810a0d91;
                                                            }
                                                        }
                                                    }
LABEL_810a0417:
                                                    if (v2 * 0x20000000 >= CallReturn || !(v261 = v8 - v4, CallReturn < v261))
                                                    {
LABEL_810a0429:
                                                        v266 = v8;
                                                        v267 = v4;
                                                        v268 = (v267 <= v266 ? v7 + v266 : v7);
                                                        v7 = (v266 < v267 ? v268 + v267 : v268);
                                                        if (node && sub_810a9205(a0, a1, (char *)&(&v50)[3] + 4))
                                                            goto LABEL_810a0d91;
                                                        v41 = (long double)_INSERT(v50, 38, CallReturn);
                                                        if (v9)
                                                            sub_810911e9(a0, v9);
                                                        v64 = &v53.field_2;
                                                        goto LABEL_810a017d;
                                                    }
                                                    v262 = *(unsigned int *)((void*)&v50 + 38);
                                                    v263 = v261;
                                                    v264 = v261;
                                                    if (UnresolvableCallTarget < v263)
                                                    {
                                                        while (1)
                                                        {
                                                            v262 += 1;
                                                            node += UnresolvableCallTarget;
                                                            *v64 = &g_810e5c18;
                                                            *(void* *)(v64 + sub_4) = (UnresolvableCallTarget < v261 ? UnresolvableCallTarget : v69);
                                                            v34 = (long double)_INSERT(v50, 38, v262);
                                                            v50 = (long double)_INSERT(v34, 42, node);
                                                            v64 += 2;
                                                            if (v262 <= 7)
                                                            {
                                                                v263 -= UnresolvableCallTarget;
                                                                v264 = v263;
                                                                if (v264 <= UnresolvableCallTarget)
                                                                    break;
                                                            }
                                                            else
                                                            {
                                                                v64 = &v53.field_2;
                                                                if (sub_810a9205(a0, a1, (char *)&(&v50)[3] + 4))
                                                                    goto LABEL_810a0d91;
                                                                v263 -= UnresolvableCallTarget;
                                                                v262 = *(unsigned int *)((void*)&v50 + 38);
                                                                node = *(unsigned int *)((void*)&v50 + 42);
                                                                v264 = v263;
                                                                if (UnresolvableCallTarget >= v264)
                                                                    break;
                                                            }
                                                        }
                                                    }
                                                    v265 = v262 + 1;
                                                    node += v264;
                                                    *v64 = &g_810e5c18;
                                                    *(void* *)(v64 + sub_4) = v264;
                                                    v34 = (long double)_INSERT(v50, 38, v265);
                                                    v50 = (long double)_INSERT(v34, 42, node);
                                                    if (v265 <= 7)
                                                        goto LABEL_810a0429;
                                                    if (!sub_810a9205(a0, a1, (char *)&(&v50)[3] + 4))
                                                    {
                                                        node = *(unsigned int *)((void*)&v50 + 42);
                                                        goto LABEL_810a0429;
                                                    }
                                                    goto LABEL_810a0d91;
                                                }
                                                v232 = (v16 <= v12 ? v16 : v12);
                                                if (v232 > CallReturn)
                                                {
                                                    node += v232;
                                                    v34 = (long double)_INSERT(v42, 42, node);
                                                    *v64 = v13;
                                                    *(void* *)(v64 + sub_4) = v232;
                                                    v233 = *(unsigned int *)((void*)&v34 + 38) + 1;
                                                    v51 = (long double)_INSERT(v34, 38, v233);
                                                    v64 = (v233 <= 7 ? v64 + 2 : v64);
                                                    if (7 < v233)
                                                    {
                                                        if (sub_810a9205(a0, a1, (char *)&(&v51)[3] + 4))
                                                            goto LABEL_810a0d91;
                                                        node = *(unsigned int *)((void*)&v51 + 42);
                                                        v64 = &v53.field_2;
                                                    }
                                                }
                                                v235 = (CallReturn <= v232 ? v12 - v232 : v12);
                                                v50 = v51;
                                                if (CallReturn < v235)
                                                {
                                                    v236 = *(unsigned int *)((void*)&v51 + 38);
                                                    v69 = (v235 > UnresolvableCallTarget ? UnresolvableCallTarget : v69);
                                                    if (v235 > UnresolvableCallTarget)
                                                    {
                                                        do
                                                        {
                                                            v236 += 1;
                                                            node += UnresolvableCallTarget;
                                                            *v64 = "0000000000000000                \n";
                                                            *(unsigned int *)(v64 + sub_4) = v69;
                                                            v34 = (long double)_INSERT(v51, 38, v236);
                                                            *(void* *)((char *)&(&v34)[4] + 2) = node;
                                                            v64 += 2;
                                                            if (v236 <= 7)
                                                                continue;
                                                            if (sub_810a9205(a0, a1, (char *)&(&v34)[3] + 4))
                                                                goto LABEL_810a0d91;
                                                            v236 = *(unsigned int *)((void*)&v34 + 38);
                                                            node = *(unsigned int *)((void*)&v34 + 42);
                                                            v64 = &v53.field_2;
                                                        } while ((v235 -= UnresolvableCallTarget, v235 > UnresolvableCallTarget));
                                                    }
                                                    v237 = v236 + 1;
                                                    node += v235;
                                                    *v64 = "0000000000000000                \n";
                                                    *(void* *)(v64 + sub_4) = v235;
                                                    v64 = (v237 <= 7 ? v64 + 2 : v64);
                                                    v34 = (long double)_INSERT(v51, 38, v237);
                                                    v50 = (long double)_INSERT(v34, 42, node);
                                                    if (v237 > 7)
                                                    {
                                                        if (sub_810a9205(a0, a1, (char *)&(&v50)[3] + 4))
                                                            goto LABEL_810a0d91;
                                                        node = *(unsigned int *)((void*)&v50 + 42);
                                                        v64 = &v53.field_2;
                                                    }
                                                }
                                                v238 = v27;
                                                v239 = v16;
                                                if (v238 < v239 || v2 & 0x1)
                                                {
                                                    v243 = v17;
                                                    node += v243;
                                                    *v64 = v18;
                                                    *(void* *)(v64 + sub_4) = v243;
                                                    v34 = (long double)_INSERT(v50, 42, node);
                                                    v244 = *(unsigned int *)((void*)&v50 + 38) + 1;
                                                    v50 = (long double)_INSERT(v34, 38, v244);
                                                    v64 = (v244 <= 7 ? v64 + 2 : v64);
                                                    if (7 < v244)
                                                    {
                                                        if (sub_810a9205(a0, a1, (char *)&(&v50)[3] + 4))
                                                            goto LABEL_810a0d91;
                                                        v238 = v27;
                                                        v64 = &v53.field_2;
                                                        node = *(unsigned int *)((void*)&v50 + 42);
                                                    }
                                                    v240 = v16 - v238;
                                                    v245 = v16 - v12;
                                                    v242 = (v240 <= v245 ? v240 : v245);
                                                    if (v242 <= CallReturn)
                                                        goto LABEL_810a104b;
                                                    node += v242;
                                                    *(void* *)(v64 + sub_4) = v242;
                                                    v34 = (long double)_INSERT(v50, 42, node);
                                                    *v64 = v13 + v12;
                                                    v246 = *(unsigned int *)((void*)&v34 + 38) + 1;
                                                    v50 = (long double)_INSERT(v34, 38, v246);
                                                    v64 = (v246 <= 7 ? v64 + 2 : v64);
                                                    if (7 >= v246)
                                                        goto LABEL_810a104b;
                                                    if (!sub_810a9205(a0, a1, (char *)&(&v50)[3] + 4))
                                                    {
                                                        v64 = &v53.field_2;
                                                        node = *(unsigned int *)((void*)&v50 + 42);
                                                        v240 = v16 - v27;
LABEL_810a104b:
                                                        v229 = (CallReturn <= v242 ? v240 - v242 : v240);
                                                        if (v229 <= CallReturn)
                                                            goto LABEL_810a0417;
                                                        v230 = *(unsigned int *)((void*)&v50 + 38);
                                                        v69 = (UnresolvableCallTarget < v229 ? UnresolvableCallTarget : v69);
                                                        v34 = v50;
                                                        if (UnresolvableCallTarget < v229)
                                                        {
                                                            do
                                                            {
                                                                v230 += 1;
                                                                node += UnresolvableCallTarget;
                                                                *v64 = "0000000000000000                \n";
                                                                *(unsigned int *)(v64 + sub_4) = v69;
                                                                v34 = (long double)_INSERT(v50, 38, v230);
                                                                v50 = (long double)_INSERT(v34, 42, node);
                                                                v64 += 2;
                                                                if (v230 <= 7)
                                                                    continue;
                                                                if (sub_810a9205(a0, a1, (char *)&(&v50)[3] + 4))
                                                                    goto LABEL_810a0d91;
                                                                v230 = *(unsigned int *)((void*)&v50 + 38);
                                                                node = *(unsigned int *)((void*)&v50 + 42);
                                                                v64 = &v53.field_2;
                                                            } while ((v229 -= UnresolvableCallTarget, v34 = v50, v229 > UnresolvableCallTarget));
                                                        }
LABEL_810a158b:
                                                        v247 = v230 + 1;
                                                        node += v229;
                                                        *v64 = "0000000000000000                \n";
                                                        *(void* *)(v64 + sub_4) = v229;
                                                        *(int *)((char *)&(&v34)[3] + 8) = v247;
                                                        v50 = (long double)_INSERT(v34, 42, node);
                                                        if (v247 > 7)
                                                            goto LABEL_810a0e57;
LABEL_810a0413:
                                                        v64 += 2;
                                                        goto LABEL_810a0417;
                                                    }
                                                }
                                                else
                                                {
                                                    v240 = v239 - v238;
                                                    v241 = v239 - v12;
                                                    v242 = (v240 <= v241 ? v240 : v241);
                                                    goto LABEL_810a104b;
                                                }
                                                goto LABEL_810a0d91;
                                            }
LABEL_810a03f9:
                                            node += v83;
                                            *(void* *)(v64 + sub_4) = v83;
                                            v34 = (long double)_INSERT(v49, 42, node);
                                            v225 = *(unsigned int *)((void*)&v49 + 38) + 1;
                                            *v64 = v13;
                                            v50 = (long double)_INSERT(v34, 38, v225);
                                            if (7 < v225)
                                                goto LABEL_810a0e57;
                                            goto LABEL_810a0413;
                                        }
LABEL_810a03f1:
                                        if (v2 * 0x800000 < CallReturn)
                                            goto LABEL_810a0765;
                                        goto LABEL_810a03f9;
                                    }
                                    v69 = UnresolvableCallTarget;
                                    v5 = v83;
                                    while (1)
                                    {
                                        v221 += 1;
                                        node += UnresolvableCallTarget;
                                        *v64 = v19;
                                        *(void* *)(v64 + sub_4) = UnresolvableCallTarget;
                                        v34 = (long double)_INSERT(v42, 38, v221);
                                        *(void* *)((char *)&(&v34)[4] + 2) = node;
                                        v64 += 2;
                                        if (v221 <= 7)
                                        {
                                            v216 -= UnresolvableCallTarget;
                                            if (v216 > UnresolvableCallTarget)
                                                continue;
                                            goto LABEL_810a0721;
                                        }
                                        else
                                        {
                                            v64 = &v53.field_2;
                                            if (sub_810a9205(a0, a1, (char *)&(&v34)[3] + 4))
                                                goto LABEL_810a0d91;
                                            v216 -= UnresolvableCallTarget;
                                            v221 = *(unsigned int *)((void*)&v34 + 38);
                                            node = *(unsigned int *)((void*)&v34 + 42);
                                            if (UnresolvableCallTarget >= v216)
                                            {
LABEL_810a0721:
                                                v83 = v5;
                                                v223 = v19;
                                                goto LABEL_810a0727;
                                            }
                                        }
                                    }
                                }
LABEL_810a0391:
                                v65 = *(unsigned int *)((void*)&v42 + 38);
                                v214 = CallReturn;
                                goto LABEL_810a0395;
                            }
LABEL_810a038b:
                            if (!v22)
                                goto LABEL_810a03df;
                            goto LABEL_810a0391;
                        }
                        goto LABEL_810a0853;
                    }
                    else
                    {
                        v11 = v123;
                        v124 = (v2 * 0x2000000 < CallReturn ? (short)*v10 : *v10);
                        v125 = (int)(v124) >> 31;
                        v126 = v125;
                    }
LABEL_810a064b:
                    v183 = v124;
                    if (v126 < CallReturn)
                        goto LABEL_810a0c33;
                    goto LABEL_810a0651;
                }
                goto LABEL_810a0635;
            case 104:
                v2 |= 64;
                v72 = *(char *)iter;
                goto LABEL_810a01cb;
            case 108:
                v81 = *(char *)iter;
                v82 = v2;
                v2 = (v81 == 108 ? v2 | 32 : v2);
                v2 = (v81 != 108 ? v82 | UnresolvableCallTarget : v82);
                v72 = (char)iter[1];
                iter = (v81 == 108 ? iter + 1 : iter);
                goto LABEL_810a01cb;
            case 110:
                v6 = iter;
                if (v2 * 0x4000000 < CallReturn)
                {
                    v162 = *v10;
                    *(unsigned int *)v162 = v7;
                    *(unsigned int *)(v162 + sub_4) = (int)(v7) >> 31;
                }
                else if (v2 * 0x8000000 >= CallReturn && v2 * 0x2000000 < CallReturn)
                {
                    *(unsigned short *)*v10 = v7;
                }
                else
                {
                    *(unsigned int *)*v10 = v7;
                }
                v10 += sub_4;
                goto LABEL_810a017d;
            case 111:
                v15 = v72;
                v155 = v2;
                v6 = iter;
                if (v155 * 0x4000000 >= CallReturn)
                {
                    v156 = v2;
                    v157 = v156 & UnresolvableCallTarget;
                    v158 = *v10;
                    v159 = v10 + sub_4;
                    if (!(v156 & UnresolvableCallTarget))
                    {
                        v160 = v2 & 64;
                        if (v2 & 64)
                        {
                            v160 = CallReturn;
                            v158 &= 0xffff;
                            v22 = (long double)(char)v157;
                            v10 = v159;
                            if (v5 < CallReturn)
                                goto LABEL_810a0b49;
                        }
                        else
                        {
                            v161 = v5;
                            v22 = (long double)(char)v160;
                            v10 = v159;
                            v157 = (v161 < CallReturn ? v160 : v157);
                            if (CallReturn > v161)
                                goto LABEL_810a0b49;
                        }
                        v156 = v2;
                        goto LABEL_810a0a17;
                    }
                }
                else
                {
                    v156 = v155;
LABEL_810a0ba1:
                    v157 = CallReturn;
                    v22 = (long double)CallReturn;
                    v171 = (char *)&v10[1] + 3 & 0xfffffff8;
                    v160 = *(int *)(v171 + sub_4);
                    v158 = v171->field_0;
                    v10 = &v171->field_8;
                    v172 = v5;
                    v2 = v156;
                    if (CallReturn > v172)
                        goto LABEL_810a0b49;
LABEL_810a0a17:
                    v173 = v158 | v160;
                    v2 = v156 & 0xffffff7f;
                    v174 = v5;
                    v175 = (!(!v173 ? v174 : v173) ? CallReturn : 1);
                    if (!(!v173 ? v174 : v173))
                    {
                        v83 = v156 & 1;
                        v176 = (int)v22;
                        if (!(v156 & 0x1))
                        {
                            v5 = v83;
                            v12 = v83;
                            v4 = (v176 ? 1 : v176);
                            v9 = v83;
                            v13 = &v53.field_2;
                            goto LABEL_810a037d;
                        }
                        else
                        {
                            v53.field_1 = 48;
                            if (v176)
                            {
                                v5 = v175;
                                v13 = &v53.field_1;
                                v9 = v175;
                                v12 = v175;
                                v4 = 2;
                                goto LABEL_810a037d;
                            }
                            else
                            {
                                v5 = CallReturn;
                                v4 = v83;
                                v9 = CallReturn;
                                v12 = CallReturn;
                                v13 = &v53.field_1;
                                goto LABEL_810a037d;
                            }
                        }
                    }
                    else
                    {
                        v157 = (int)v22;
                        goto LABEL_810a0b49;
                    }
                }
                goto LABEL_810a0b2d;
            case 112:
                v149 = v10;
                v150 = CallReturn;
                v151 = v5;
                v6 = iter;
                v152 = v149 + sub_4;
                v25 = 30768;
                v22 = (long double)CallReturn;
                v153 = *v149;
                if (v151 < CallReturn)
                {
                    v69 = CallReturn;
                    v10 = v152;
                    v12 = 2;
                    v15 = 120;
                    v2 |= 2;
                    v154 = "0123456789abcdef";
                    goto LABEL_810a12fd;
                }
                v10 = v152;
                v2 = v2 & 0xffffff7f | 2;
                if ((*v149 ? (!v151 ? CallReturn : 1) | 1 : !v151 ? CallReturn : 1))
                {
                    v154 = "0123456789abcdef";
                    v12 = 2;
                    v15 = 120;
                    goto LABEL_810a09d5;
                }
                else
                {
                    v15 = 120;
                    v12 = 2;
                    goto LABEL_810a118b;
                }
            case 113:
                v2 |= 32;
                v72 = *(char *)iter;
                goto LABEL_810a01cb;
            case 115:
                v134 = v10;
                v65 = CallReturn;
                v15 = v72;
                v6 = iter;
                v135 = v134 + sub_4;
                v22 = (long double)CallReturn;
                v13 = *v134;
                if (!*v134)
                {
                    v147 = v13;
                    v148 = v5;
                    v10 = v135;
                    v5 = v147;
                    v9 = v147;
                    v83 = (6 <= v148 ? 6 : v148);
                    v4 = v83;
                    v12 = v147;
                    v13 = "(null)";
                    goto LABEL_810a037d;
                }
                v136 = v2;
                v12 = v136 & UnresolvableCallTarget;
                if (v136 & UnresolvableCallTarget)
                {
                    v69 = (char *)&(&v42)[2] + 6;
                    v30 = v13;
                    sub_81094ff1((char *)&(&v42)[2] + 6, CallReturn, 8, v30);
                    v140 = v5;
                    if (v140 >= CallReturn)
                    {
                        v4 = v135;
                        v141 = v140;
                        v142 = v65;
                        while (1)
                        {
                            if (*(int *)(v30 + v65))
                            {
                                v143 = sub_810a3269(a0, (char *)&(&v42)[4] + 6);
                                v65 += sub_4;
                                v144 = v143 + v142;
                                if (v143 == 0xffffffff)
                                {
                                    v9 = CallReturn;
                                    v271 = a1->field_c | 64;
                                    goto LABEL_810a1b9b;
                                }
                                if (v141 < v144)
                                    goto LABEL_810a1659;
                                if (v144 != v141)
                                {
                                    v142 = v144;
                                }
                                else
                                {
                                    v135 = v4;
                                    v83 = v5;
                                    break;
                                }
                            }
                            else
                            {
LABEL_810a1659:
                                v135 = v4;
                                v83 = v142;
                                break;
                            }
                        }
                    }
                    else
                    {
                        v83 = sub_810a4195(a0, CallReturn, &v30, CallReturn, (char *)&(&v45)[2] + 6);
                        if (v83 != 0xffffffff)
                        {
                            v30 = v13;
                        }
                        else
                        {
                            v9 = CallReturn;
                            v271 = a1->field_c | 64;
LABEL_810a1b9b:
                            a1->field_c = v271;
LABEL_810a0d91:
                            if (!v9)
                                goto LABEL_810a032d;
                            sub_810911e9(a0, v9);
                            v270 = a1->field_c & 64;
                            goto LABEL_810a0335;
                        }
                    }
                    if (v83)
                    {
                        if (v83 > 39)
                        {
                            v4 = v83;
                            v145 = v4;
                            v13 = sub_81093ef9(a0, v83 + 1);
                            if (v13)
                            {
                                v9 = v13;
                                v83 = v145;
                            }
                            else
                            {
                                v9 = CallReturn;
                                v271 = a1->field_c | 64;
                                goto LABEL_810a1b9b;
                            }
                        }
                        else
                        {
                            v9 = CallReturn;
                            v13 = (char *)&(&v42)[4] + 6;
                        }
                        v4 = v83;
                        sub_81094ff1((char *)&(&v42)[2] + 6, CallReturn, 8);
                        v83 = v4;
                        if (v83 == sub_810a4195(a0, v13, &v30, v4, (char *)&(&v45)[2] + 6))
                        {
                            v5 = CallReturn;
                            *(char *)(v13 + v83) = (char)CallReturn;
                            v4 = v83 & ~(v83 >> 31);
                            if (v22)
                                v4 += 1;
                            v10 = v135;
                            v12 = CallReturn;
                            goto LABEL_810a037d;
                        }
                        else
                        {
                            v271 = a1->field_c | 64;
                            goto LABEL_810a1b9b;
                        }
                    }
                    else
                    {
                        v146 = (int)v22;
                        v10 = v135;
                        v5 = CallReturn;
                        v12 = CallReturn;
                        v9 = CallReturn;
                        v4 = (v146 ? 1 : v146 - CallReturn);
                        goto LABEL_810a037d;
                    }
                }
                if (v5 >= CallReturn)
                {
                    v137 = (int)v22;
                    v9 = sub_81094ab1(v13, v12, v5);
                    if (v9)
                    {
                        v83 = v9 - v13;
                        v138 = v83 & ~(v83 >> 31);
                        v4 = v138;
                        if (!v137)
                            goto LABEL_810a142b;
                        goto LABEL_810a0967;
                    }
                    else
                    {
                        v83 = v5;
                        v10 = v135;
                        if (v137)
                        {
                            v5 = CallReturn;
                            v4 = v83 + 1;
                            goto LABEL_810a037d;
                        }
                        else
                        {
                            v4 = v83;
                            v5 = v9;
                            goto LABEL_810a037d;
                        }
                    }
                }
                else
                {
                    v139 = sub_81098a41(v13);
                    v138 = v139 & ~(v139 >> 31);
                    v83 = v139;
                    v4 = v138;
                    if (!v22)
                    {
LABEL_810a142b:
                        v10 = v135;
                        v5 = v12;
                        v9 = v5;
                        goto LABEL_810a037d;
                    }
LABEL_810a0967:
                    v4 = v138 + 1;
                    v10 = v135;
                    v5 = v12;
                    v9 = v5;
                    goto LABEL_810a037d;
                }
            case 117:
                v15 = v72;
                v127 = v2;
                v6 = iter;
                if (v127 * 0x4000000 < CallReturn)
                {
                    v128 = v127;
                    goto LABEL_810a0831;
                }
                v129 = v2;
                v130 = *v10;
                v131 = v10 + sub_4;
                if (v129 & UnresolvableCallTarget)
                {
                    v128 = v2;
LABEL_810a0aeb:
                    v125 = CallReturn;
                    v65 = v5;
                    v22 = (long double)CallReturn;
                    v124 = *v10;
                    if (v65 >= CallReturn)
                    {
                        v168 = (!(!v65 ? v124 : v65) ? CallReturn : 1);
                        v2 = v128 & 0xffffff7f;
                        v10 = v131;
                        if (!(!v65 ? v124 : v65))
                            goto LABEL_810a0b17;
                        goto LABEL_810a0853;
                    }
                    else
                    {
                        v10 = v131;
                    }
LABEL_810a0851:
                    v2 = v128;
                    goto LABEL_810a0853;
                }
                v132 = v2;
                v12 = v132 & 64;
                if (v132 & 64)
                {
                    v65 = v5;
                    v125 = CallReturn;
                    v22 = (long double)((char)v129 & UnresolvableCallTarget);
                    v124 = v130 & 0xffff;
                    if (v65 >= CallReturn)
                    {
                        v2 = v132 & 0xffffff7f;
                        v10 = v131;
                        v12 = v124 | v65;
                        if (!v124 && !v65)
                            goto LABEL_810a118b;
                        goto LABEL_810a0853;
                    }
                }
                else
                {
                    v133 = v5;
                    v124 = v130;
                    v125 = v12;
                    v22 = (long double)(char)v125;
                    if (CallReturn <= v133)
                    {
                        v10 = v131;
                        v65 = v2 & 0xffffff7f;
                        v2 = v65;
                        if (!(!v133 ? v130 : v133))
                            goto LABEL_810a118b;
LABEL_810a0853:
                        if ((10 <= v124 ? CallReturn <= (unsigned int)v125 : CallReturn < (unsigned int)v125) & 1)
                            goto LABEL_810a0c59;
                        goto LABEL_810a085d;
                    }
                }
                v10 = v131;
                goto LABEL_810a0853;
            case 120:
                v15 = v72;
                v154 = "0123456789abcdef";
                v6 = iter;
LABEL_810a1285:
                v204 = v10;
                if (v2 & 32)
                {
                    v205 = (char *)&v204[1] + 3 & 0xfffffff8;
                    v150 = *(int *)(v205 + sub_4);
                    v153 = v205->field_0;
                    v10 = &v205->field_8;
                }
                else
                {
                    v206 = v2;
                    v153 = *v204;
                    v207 = v204 + sub_4;
                    if (v206 * 0x8000000 >= CallReturn && !(v65 = v206 * 0x2000000, v206 * 0x2000000 >= CallReturn))
                    {
                        v153 &= 0xffff;
                        v150 = CallReturn;
                        v10 = v207;
                    }
                    else
                    {
                        v150 = CallReturn;
                        v10 = v207;
                    }
                }
                v208 = v2;
                v12 = v208 & 1;
                if (!(v208 & 0x1))
                {
                    v23 = (char)v12;
                    if (v5 < CallReturn)
                    {
                        v69 = v12;
                        goto LABEL_810a12fd;
                    }
                    v2 &= 0xffffff7f;
                    if (!(v153 || v150 ? (!v5 ? CallReturn : 1) | 1 : !v5 ? CallReturn : 1))
                        goto LABEL_810a118b;
LABEL_810a09d5:
                    v69 = (int)v22;
                    goto LABEL_810a12fd;
                }
                if (v153 || v150)
                {
                    v69 = CallReturn;
                    v22 = (long double)CallReturn;
                    v26 = v15;
                    v25 = 48;
                    if (v5 >= CallReturn)
                    {
                        v2 = v2 & 0xffffff7f | 2;
                        v209 = 2;
                    }
                    else
                    {
                        v2 = v208 | 2;
                        v12 = 2;
                        goto LABEL_810a12fd;
                    }
LABEL_810a12db:
                    v12 = v209;
                    goto LABEL_810a09d5;
                }
                else
                {
                    v168 = v5;
                    v209 = CallReturn;
                    v22 = (long double)CallReturn;
                    if (v168 < CallReturn)
                    {
                        v69 = CallReturn;
                        v12 = CallReturn;
LABEL_810a12fd:
                        v210 = &v53.field_2;
                        do
                        {
                            v211 = v153 >> sub_4 | v150 * 0x10000000;
                            v150 >>= sub_4;
                            v212 = v210 - 1;
                            *((char *)v210 - 1) = v154[v153 & 15];
                            v210 = v212;
                            v153 = v211;
                        } while (v153 || v150);
                        v13 = v212;
                        v83 = &v53.field_2 - v212;
                        v4 = (v5 < v83 ? v83 : v5);
LABEL_810a087d:
                        if (v69)
                            v4 += 1;
                        if (v12)
                        {
                            v4 += 2;
                            v189 = v2 & 132;
                            v65 = *(unsigned int *)((void*)&v42 + 38);
                            node = *(unsigned int *)((void*)&v42 + 42);
                            v190 = node;
                            iter1 = v65;
                            if (v2 & 132)
                            {
                                if (!v69)
                                {
                                    v12 = CallReturn;
                                    v9 = CallReturn;
                                    goto LABEL_810a03bb;
                                }
                                else
                                {
                                    v214 = 2;
                                    v12 = CallReturn;
                                    v9 = CallReturn;
                                    goto LABEL_810a0395;
                                }
                            }
                            v12 = v189;
                            iter2 = v8 - v4;
                            if (CallReturn < iter2)
                            {
                                v9 = v189;
                                v189 = 2;
                            }
                            else if (!v69)
                            {
                                v9 = v189;
                                goto LABEL_810a03bb;
                            }
                            else
                            {
                                v214 = 2;
                                v9 = v189;
                                goto LABEL_810a0395;
                            }
LABEL_810a0e77:
                            v217 = v190;
                            if (iter2 <= UnresolvableCallTarget)
                            {
LABEL_810a0ed3:
                                *v64 = &g_810e5c18;
                                v65 = iter1 + 1;
                                node = iter2 + v217;
                                *(void* *)(v64 + sub_4) = iter2;
                                v34 = (long double)_INSERT(v42, 38, v65);
                                v47 = (long double)_INSERT(v34, 42, node);
                                if (7 >= v65)
                                {
                                    v64 += 2;
                                    if (!v22)
                                    {
                                        if (!v189)
                                            goto LABEL_810a03e7;
                                        v189 = CallReturn;
                                        goto LABEL_810a03bb;
                                    }
                                    else
                                    {
                                        v214 = v189;
                                        v189 = CallReturn;
                                    }
                                }
                                else
                                {
                                    v21 = v83;
                                    if (sub_810a9205(a0, a1, (char *)&(&v47)[3] + 4))
                                        goto LABEL_810a0d91;
                                    node = *(unsigned int *)((void*)&v47 + 42);
                                    v83 = v21;
                                    if (v22)
                                    {
                                        v214 = v189;
                                        v65 = *(unsigned int *)((void*)&v47 + 38);
                                        v189 = CallReturn;
                                        v64 = &v53.field_2;
                                    }
                                    else
                                    {
                                        if (v189)
                                        {
                                            v65 = *(unsigned int *)((void*)&v47 + 38);
                                            v189 = CallReturn;
                                            v64 = &v53.field_2;
                                        }
                                        else
                                        {
                                            v64 = &v53.field_2;
LABEL_810a03e7:
                                            v216 = v5 - v83;
                                            if (CallReturn >= v216)
                                                goto LABEL_810a03f1;
                                            goto LABEL_810a06bf;
                                        }
LABEL_810a03bb:
                                        v65 += 1;
                                        *v64 = &v25;
                                        node += 2;
                                        *(unsigned int *)(v64 + sub_4) = 2;
                                        v64 = (v65 <= 7 ? v64 + 2 : v64);
                                        v34 = (long double)_INSERT(v47, 38, v65);
                                        v48 = (long double)_INSERT(v34, 42, node);
                                        if (7 < v65)
                                        {
                                            v21 = v83;
                                            if (sub_810a9205(a0, a1, (char *)&(&v48)[3] + 4))
                                                goto LABEL_810a0d91;
                                            node = *(unsigned int *)((void*)&v48 + 42);
                                            v64 = &v53.field_2;
                                            v83 = v21;
                                        }
LABEL_810a03df:
                                        if (v189 != 128 || !(v218 = v8 - v4, v218 > CallReturn))
                                            goto LABEL_810a03e7;
                                        v219 = *(unsigned int *)((void*)&v48 + 38);
                                        v65 = "0000000000000000                \n";
                                        if (v218 <= UnresolvableCallTarget)
                                        {
LABEL_810a0d4b:
                                            v220 = v219 + 1;
                                            node += v218;
                                            *v64 = "0000000000000000                \n";
                                            *(void* *)(v64 + sub_4) = v218;
                                            v64 = (v220 <= 7 ? v64 + 2 : v64);
                                            v34 = (long double)_INSERT(v48, 38, v220);
                                            *(void* *)((char *)&(&v34)[4] + 2) = node;
                                            if (v220 > 7)
                                            {
                                                v21 = v83;
                                                if (sub_810a9205(a0, a1, (char *)&(&v34)[3] + 4))
                                                    goto LABEL_810a0d91;
                                                node = *(unsigned int *)((void*)&v34 + 42);
                                                v64 = &v53.field_2;
                                                v83 = v21;
                                                goto LABEL_810a03e7;
                                            }
                                        }
                                        v69 = UnresolvableCallTarget;
                                        v21 = v83;
                                        while (1)
                                        {
                                            v219 += 1;
                                            node += UnresolvableCallTarget;
                                            *v64 = "0000000000000000                \n";
                                            *(void* *)(v64 + sub_4) = UnresolvableCallTarget;
                                            v34 = (long double)_INSERT(v48, 38, v219);
                                            *(void* *)((char *)&(&v34)[4] + 2) = node;
                                            v64 += 2;
                                            if (v219 <= 7)
                                            {
                                                v218 -= UnresolvableCallTarget;
                                                if (v218 > UnresolvableCallTarget)
                                                    continue;
                                                goto LABEL_810a0d49;
                                            }
                                            else
                                            {
                                                if (sub_810a9205(a0, a1, (char *)&(&v34)[3] + 4))
                                                    goto LABEL_810a0d91;
                                                v218 -= UnresolvableCallTarget;
                                                v219 = *(unsigned int *)((void*)&v34 + 38);
                                                node = *(unsigned int *)((void*)&v34 + 42);
                                                v64 = &v53.field_2;
                                                if (UnresolvableCallTarget >= v218)
                                                {
LABEL_810a0d49:
                                                    v83 = v21;
                                                    goto LABEL_810a0d4b;
                                                }
                                            }
                                        }
                                    }
                                }
LABEL_810a0395:
                                v65 += 1;
                                *(unsigned int *)(v64 + sub_4) = 1;
                                node += 1;
                                *v64 = &v22;
                                v64 = (v65 <= 7 ? v64 + 2 : v64);
                                v34 = (long double)_INSERT(v47, 38, v65);
                                *(void* *)((char *)&(&v34)[4] + 2) = node;
                                if (7 < v65)
                                {
                                    v21 = v83;
                                    if (sub_810a9205(a0, a1, (char *)&(&v34)[3] + 4))
                                        goto LABEL_810a0d91;
                                    node = *(unsigned int *)((void*)&v34 + 42);
                                    v64 = &v53.field_2;
                                    v83 = v21;
                                }
                                if (!v214)
                                    goto LABEL_810a03df;
                                v65 = *(unsigned int *)((void*)&v34 + 38);
                                goto LABEL_810a03bb;
                            }
                            v21 = v189;
                            v69 = UnresolvableCallTarget;
                            while (1)
                            {
                                iter1 += 1;
                                v217 += UnresolvableCallTarget;
                                *v64 = &g_810e5c18;
                                *(void* *)(v64 + sub_4) = UnresolvableCallTarget;
                                v34 = (long double)_INSERT(v42, 38, iter1);
                                *(void* *)((char *)&(&v34)[4] + 2) = v217;
                                v64 += 2;
                                if (iter1 <= 7)
                                {
                                    iter2 -= UnresolvableCallTarget;
                                    if (iter2 > UnresolvableCallTarget)
                                        continue;
                                    goto LABEL_810a0ecb;
                                }
                                else
                                {
                                    v64 = &v53.field_2;
                                    if (sub_810a9205(a0, a1, (char *)&(&v34)[3] + 4))
                                        goto LABEL_810a0d91;
                                    iter2 -= UnresolvableCallTarget;
                                    iter1 = *(unsigned int *)((void*)&v34 + 38);
                                    v217 = *(unsigned int *)((void*)&v34 + 42);
                                    if (UnresolvableCallTarget >= iter2)
                                    {
LABEL_810a0ecb:
                                        v189 = v21;
                                        goto LABEL_810a0ed3;
                                    }
                                }
                            }
                        }
                        else
                        {
                            v9 = v12;
                            goto LABEL_810a037d;
                        }
                        goto LABEL_810a037d;
                    }
                    v65 = v2 & 0xffffff7f;
                    v2 = v65;
                    if (v168)
                        goto LABEL_810a12db;
                }
LABEL_810a0b17:
                v12 = v168;
LABEL_810a118b:
                v83 = CallReturn;
                v69 = (int)v22;
                v4 = CallReturn;
                v5 = CallReturn;
                v13 = &v53.field_2;
                goto LABEL_810a087d;
            case 42:
                v80 = v10 + sub_4;
                v8 = *v10;
                if (CallReturn > *v10)
                {
                    v10 = v80;
                    v8 = -v8;
                    goto LABEL_810a08c7;
                }
                else
                {
                    v10 = v80;
                    v72 = *(char *)iter;
                    goto LABEL_810a01cb;
                }
            case 45:
LABEL_810a08c7:
                v2 |= sub_4;
                v72 = *(char *)iter;
                goto LABEL_810a01cb;
            default:
                v15 = v72;
                v6 = iter;
                if (v72)
                {
                    v43 = (long double)_INSERT(v42, 46, v72);
                    v22 = (long double)CallReturn;
                    v9 = CallReturn;
                    v83 = 1;
                    v5 = CallReturn;
                    v12 = CallReturn;
                    v13 = (char *)&(&v43)[4] + 6;
LABEL_810a037b:
                    v4 = v83;
                    goto LABEL_810a037d;
                }
LABEL_810a0325:
                if (!*(unsigned int *)((void*)&v42 + 42))
                    goto LABEL_810a032d;
                v269 = a1;
                sub_810a9205(a0, v269, (char *)&(&v42)[3] + 4);
                v270 = v269->field_c & 64;
LABEL_810a0335:
                if (!v270)
                    return v7;
                goto LABEL_810a19a5;
            }
        }
    }
}
