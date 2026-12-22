typedef struct st_8109bf51_2 {
    double field_0;
    void* field_8;
} st_8109bf51_2;

typedef struct st_8109bf51_8 {
    char padding_0[1];
    char field_1;
    char field_2;
    char field_3;
    char padding_4[5];
    unsigned long long field_9;
} st_8109bf51_8;

typedef struct st_8109bf51_12 {
    unsigned int field_0;
    char padding_4[8];
    unsigned short field_c;
    char padding_e[2];
    unsigned int field_10;
    unsigned int field_14;
} st_8109bf51_12;

typedef struct st_8109bf51_13 {
    unsigned int field_0;
} st_8109bf51_13;

typedef struct st_8109bf51_6 {
    void* field_0;
    unsigned int field_4;
    void* field_8;
} st_8109bf51_6;

typedef struct st_8109bf51_5 {
    unsigned int field_0;
    unsigned int field_4;
    void* field_8;
} st_8109bf51_5;

extern void g_810b58e8;
extern void g_810e5ac0;
extern void g_810e5ad0;

unsigned int sub_8109bf51(unsigned int *a0, st_8109bf51_12 *a1, void* a2, void* *a3)
{
    void* *v57;  // r0
    unsigned int v67;  // r7
    void* v157;  // r3
    void* *v158;  // r1
    unsigned int v159;  // r4
    void* v160;  // r2
    void* v161;  // r2
    void* v162;  // r3
    void* v163;  // r4
    void* v164;  // r4
    st_8109bf51_5 *v165;  // r1
    unsigned int v166;  // r1
    int v68;  // r1
    void* v167;  // r3
    void* v168;  // r0
    st_8109bf51_6 *v169;  // r1
    void* v170;  // r1
    unsigned int v171;  // r1
    void* v172;  // r0
    void* v173;  // r1
    void* v174;  // r5
    void* v175;  // r5
    unsigned int v176;  // r2
    void* iter;  // r2
    void* v177;  // r3
    void* v178;  // r3
    st_8109bf51_5 *v179;  // r2
    unsigned int v180;  // r3
    void* v181;  // r0
    unsigned int v182;  // r1
    void* v183;  // r1
    void* v184;  // r3
    void* node;  // r2
    void* v186;  // r8
    int v70;  // r3
    void* v187;  // r12
    unsigned int v188;  // 4171
    void* v189;  // r3
    void* v190;  // r7
    unsigned int v191;  // r3
    unsigned int v192;  // r1
    unsigned int v193;  // r4
    unsigned int v194;  // r1
    unsigned long long v195;  // r3
    unsigned int v196;  // r8
    unsigned int v71;  // r1
    unsigned int v197;  // r2
    void* v198;  // r7
    void* v200;  // r2
    void* *v201;  // r3
    st_8109bf51_6 *v202;  // r3
    void* v203;  // r1
    void* *v204;  // r3
    void* v205;  // r4
    void* v206;  // r3
    void* v72;  // r0
    void* v207;  // r2
    void* v208;  // r3
    void* iter1;  // r1
    void* v210;  // r4
    void* iter2;  // r4
    void* v212;  // r4
    void* v213;  // r0
    void* v214;  // r4
    int v215;  // r1
    int v216;  // r1
    void* v73;  // r0
    int v217;  // r1
    void* v218;  // r5
    void* v219;  // r5
    int v220;  // r1
    int v221;  // r3
    int v222;  // r3
    void* v223;  // r3
    int v224;  // r3
    void* v225;  // r4
    int v226;  // r3
    void* v74;  // r0
    void* v227;  // r1
    void* v228;  // r5
    int v229;  // r3
    void* v230;  // r4
    int v231;  // r3
    int v232;  // r3
    void* v233;  // r4
    void* v234;  // r3
    void* v235;  // r3
    int v236;  // r3
    unsigned int v75;  // r1
    void* v237;  // r4
    void* v238;  // r5
    void* v239;  // r5
    int v240;  // r3
    void* v241;  // r5
    int v242;  // r3
    int v243;  // r3
    void* v244;  // r3
    unsigned int v245;  // r2
    int v246;  // r3
    unsigned int v76;  // r1
    void* v247;  // r3
    void* v248;  // r4
    int v249;  // r3
    void* v250;  // r2
    void* *v251;  // r1
    int v252;  // r3
    void* v253;  // r0
    void* v254;  // r0
    int v255;  // r3
    void* v256;  // r4
    unsigned int v59;  // r0
    int v77;  // r2
    int v257;  // r3
    void* v258;  // r4
    void* v259;  // r4
    int v260;  // r3
    void* v261;  // r1
    void* v262;  // r0
    unsigned int v263;  // r3
    st_8109bf51_12 *v264;  // r4
    unsigned int v265;  // r3
    unsigned short v266;  // r3
    void* *v78;  // r3
    int v79;  // r3
    void* v80;  // r1
    void* v81;  // r3
    st_8109bf51_2 *v82;  // r3
    unsigned int v83;  // r4
    void* v84;  // r3
    int v85;  // r3
    int v86;  // r3
    st_8109bf51_12 *v60;  // r3
    double v87;  // d16
    void* v89;  // r3
    void* v90;  // r1
    void* v91;  // r0
    void* v92;  // r3
    unsigned int v93;  // r3
    void* v94;  // r2
    unsigned int v95;  // 4185
    void* v96;  // r2
    double v61;  // d8
    void* v97;  // r2
    void* v98;  // r3
    void* v99;  // r3
    void* v100;  // r4
    void* v101;  // r3
    void* v102;  // r0
    void* v103;  // r3
    void* v104;  // r3
    unsigned int v105;  // r2
    void* v106;  // r3
    void* *v62;  // r9
    unsigned long long v107;  // d17
    void* v108;  // r1
    char *v109;  // r2
    char *v110;  // r2
    void* v111;  // r3
    char *v112;  // r2
    void* v113;  // r2
    unsigned int v114;  // r3
    int v115;  // r3
    void* v116;  // r2
    void* v63;  // r5
    void* v117;  // r2
    int v118;  // r3
    void* v119;  // r2
    void* v120;  // r2
    void* *v121;  // r1
    unsigned int v122;  // r3
    unsigned int v123;  // r2
    unsigned int v124;  // r1
    void* v125;  // r3
    void* v126;  // r3
    unsigned int v64;  // r0
    void* v127;  // r0
    void* *v128;  // r1
    void* v129;  // r4
    void* v130;  // r4
    void* v131;  // r0
    void* *v132;  // r4
    void* *v133;  // r4
    void* v134;  // r3
    void* v135;  // r2
    void* v136;  // r1
    int v65;  // r0
    void* v137;  // r0
    void* v138;  // r2
    void* v139;  // r4
    void* v140;  // r8
    unsigned int v141;  // r0
    void* v142;  // r0
    void* v143;  // r3
    void* v144;  // r2
    void* v145;  // r1
    void* v146;  // r3
    int v66;  // r4
    void* *v147;  // r3
    unsigned int v148;  // r1
    void* *v149;  // r3
    void* v150;  // r2
    void* v151;  // r4
    char *v152;  // r0
    void* v153;  // r3
    void* v154;  // r3
    void* v155;  // r2
    unsigned int v156;  // r0
    char *v0;  // [bp-0x138]
    unsigned int v1;  // [bp-0x134]
    void* v2;  // [bp-0x12c], Other Possible Types: unsigned int
    double v3;  // [bp-0x128]
    void* *v4;  // [bp-0x128], Other Possible Types: void*
    void* v5;  // [bp-0x120], Other Possible Types: unsigned int
    void* v6;  // [bp-0x11c]
    unsigned int v7;  // [bp-0x118]
    void* v8;  // [bp-0x114]
    void* v9;  // [bp-0x10c]
    void* v10;  // [bp-0x108], Other Possible Types: unsigned int
    void* *v11;  // [bp-0x104]
    void* *v12;  // [bp-0x104]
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
    long double v24;  // [bp-0xd8]
    long double v25;  // [bp-0xd8]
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
    st_8109bf51_8 v53;  // [bp-0x72]

    v6 = a2;
    v11 = a3;
    v57 = sub_810a6a71();
    v18 = *v57;
    v17 = sub_81098a41(*v57);
    sub_81094ff1((char *)&(&v34)[1] + 8, CallReturn, 8);
    if ((int)(a1->field_c * 0x1000000) >= CallReturn || *(int *)(a1 + UnresolvableCallTarget))
    {
LABEL_8109bf8f:
        v61 = 0.0;
        *(struct st_8109bf51_8 **)((char *)&(&v34)[3] + 4) = &v53.field_2;
        v62 = &v53.field_2;
        *(void* *)((char *)&(&v34)[3] + 8) = CallReturn;
        *(void* *)((char *)&(&v34)[4] + 2) = CallReturn;
        v16 = CallReturn;
        v19 = &g_810e5ac0;
        v20 = CallReturn;
        v7 = CallReturn;
LABEL_8109bfb9:
        v63 = v6;
        while (1)
        {
            v64 = sub_81093c0d();
            v65 = (*(int *)0x810f1d14)(a0, &v28, v63, v64, (char *)&(&v34)[1] + 8);
            if (!v65)
            {
                v66 = CallReturn;
                v67 = v63 - v6;
                if (v63 == v6)
                    goto LABEL_8109c127;
LABEL_8109c0ff:
                *v62 = v6;
                *(unsigned int *)(v62 + sub_4) = v67;
                v68 = *(unsigned int *)((void*)&v34 + 38) + 1;
                v35 = (long double)_INSERT(v34, 38, v68);
                v62 = (v68 <= 7 ? v62 + 2 : v62);
                v42 = (long double)_INSERT(v35, 42, *(unsigned int *)((void*)&v34 + 42) + v67);
                if (7 < v68)
                {
                    if (sub_8109ad39(a0, a1, (char *)&(&v42)[3] + 4))
                    {
LABEL_8109c12f:
                        v265 = a1->field_c & 64;
                        goto LABEL_8109c137;
                    }
                    else
                    {
                        v62 = &v53.field_2;
                    }
                }
                v7 += v67;
                if (!v66)
                    goto LABEL_8109c127;
LABEL_8109bfef:
                iter = v63 + 1;
                v22 = (long double)CallReturn;
                v8 = CallReturn;
                v70 = (char)v63[1];
                v5 = 0xffffffff;
                v2 = CallReturn;
                break;
            }
            else if (v65 < CallReturn)
            {
                sub_81094ff1((char *)&(&v34)[1] + 8, CallReturn, 8);
                v63 += 1;
            }
            else if (v28 != 37)
            {
                v63 += v65;
            }
            else
            {
                v66 = v65;
                v67 = v63 - v6;
                if (v63 == v6)
                    goto LABEL_8109bfef;
                goto LABEL_8109c0ff;
            }
        }
    }
    else
    {
        v59 = sub_81093ef9(a0, 64);
        v60 = a1;
        v60->field_0 = v59;
        *(unsigned int *)(v60 + UnresolvableCallTarget) = v59;
        if (v59)
        {
            *(unsigned int *)(a1 + UnresolvableJumpTarget) = 64;
            goto LABEL_8109bf8f;
        }
        else
        {
            *a0 = 12;
        }
LABEL_8109da05:
        v7 = 0xffffffff;
        return v7;
    }
    while (1)
    {
LABEL_8109c007:
        iter += 1;
        while (1)
        {
            switch (v70)
            {
            case 32:
                v70 = *(char *)iter;
                if (!v22)
                {
                    v22 = (long double)32;
                    goto LABEL_8109c007;
                }
                break;
            case 35:
                v2 |= 1;
                v70 = *(char *)iter;
                goto LABEL_8109c007;
            case 43:
                v22 = (long double)43;
                v70 = *(char *)iter;
                goto LABEL_8109c007;
            case 46:
                v73 = iter;
                v70 = *(char *)v73;
                v74 = v73 + 1;
                if (v70 != 42)
                {
                    v75 = v70 - 48;
                    v76 = (9 < v75 ? CallReturn : v75);
                    iter = (9 < v75 ? v74 : iter);
                    v5 = v76;
                    if (9 >= v75)
                    {
                        v77 = CallReturn;
                        do
                        {
                            v70 = *(char *)v74;
                            v74 += 1;
                            v77 = v76 + v77 * 10;
                            v76 = v70 - 48;
                        } while (v76 <= 9);
                        v5 = v77 | v77 >> 31;
                        iter = v74;
                        break;
                    }
                }
                else
                {
                    v70 = (char)iter[1];
                    iter = v74;
                    v12 = v11 + sub_4;
                    v5 = *v11 | *v11 >> 31;
                    v11 = v12;
                    goto LABEL_8109c007;
                }
            case 48:
                v2 |= 128;
                v70 = *(char *)iter;
                goto LABEL_8109c007;
            case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 57:
                v71 = v70 - 48;
                v72 = CallReturn;
                do
                {
                    v70 = *(char *)iter;
                    iter += 1;
                    v72 = v71 + v72 * 10;
                    v71 = v70 - 48;
                } while (v71 <= 9);
                v8 = v72;
                continue;
            case 68:
                v15 = v70;
                v178 = v2;
                v6 = iter;
                v120 = v178 | UnresolvableCallTarget;
                if (v178 * 0x4000000 >= CallReturn)
                {
                    v121 = v11 + sub_4;
                    goto LABEL_8109caa5;
                }
LABEL_8109c42f:
                v2 = v120;
                v179 = (char *)&v11[1] + 3 & 0xfffffff8;
                v124 = *(int *)(v179 + sub_4);
                v122 = v179->field_0;
                v12 = &v179->field_8;
                v123 = v124;
                goto LABEL_8109c445;
            case 69: case 71: case 101: case 102: case 103:
                v15 = v70;
                v6 = iter;
                v82 = (char *)&v11[1] + 3 & 0xfffffff8;
                v61 = v82->field_0;
                v11 = &v82->field_8;
                if (fabs(v61) > 2.1219957905e-314)
                {
                    v2 &= 0xffffff7f;
                    if (v61 >= 0.0)
                    {
                        v13 = (71 < v15 ? "inf" : "INF");
                        if (!v22)
                        {
                            v81 = 3;
                            v9 = CallReturn;
                            v5 = CallReturn;
                            v4 = 3;
                            v10 = CallReturn;
                            goto LABEL_8109c17f;
                        }
                        else
                        {
                            v81 = 3;
                            v9 = CallReturn;
                            v5 = CallReturn;
                            v4 = sub_4;
                            v10 = CallReturn;
                            goto LABEL_8109c17f;
                        }
                    }
                    else
                    {
                        v22 = (long double)45;
                        v118 = v15;
                        v119 = (71 < v118 ? 9168 : iter);
                        v9 = CallReturn;
                        v117 = (71 < v118 ? v119 & 0xffff | 0x810c0000 : v119);
                        if (v118 <= 71)
                        {
                            v117 = "INF";
                            goto LABEL_8109d52f;
                        }
                    }
                    goto LABEL_8109d52f;
                }
                if (isnan(v61))
                {
                    v2 &= 0xffffff7f;
                    v114 = *(unsigned int *)&*(unsigned int *)((void*)&v61 + 4);
                    v10 = v114 & 0x80000000;
                    if (v114 & 0x80000000)
                    {
                        v22 = (long double)45;
                        v115 = v15;
                        v116 = (71 < v115 ? 9176 : iter);
                        v9 = CallReturn;
                        v117 = (71 < v115 ? v116 & 0xffff | 0x810c0000 : v116);
                        if (71 >= v115)
                            v117 = "NAN";
                    }
                    else
                    {
                        v81 = 3;
                        v13 = (71 < v15 ? "nan" : "NAN");
                        v5 = v10;
                        v9 = v5;
                        if (!v22)
                            goto LABEL_8109c17d;
                        v81 = 3;
LABEL_8109d537:
                        v4 = sub_4;
LABEL_8109c17f:
                        node = *(unsigned int *)((void*)&v42 + 42);
                        v186 = v2 & 132;
                        v187 = node;
                        if (!(v2 & 132))
                            goto LABEL_8109c495;
                        goto LABEL_8109c18d;
                    }
LABEL_8109d52f:
                    v5 = CallReturn;
                    v10 = CallReturn;
                    v13 = v117;
                    goto LABEL_8109d537;
                }
                v83 = v15 & 0xffffffdf;
                v84 = v5;
                v5 = (v84 == 0xffffffff ? 6 : (!v84 ? v83 : v84) == (!v84 ? 71 : CallReturn) ? 1 : v84);
                v21 = v2 | 0x100;
                v85 = *(unsigned int *)&*(unsigned int *)((void*)&v61 + 4);
                v86 = v15;
                v87 = (v85 < CallReturn ? -v61 : v61);
                if (v86 != 101)
                {
                    if (v86 <= 101)
                    {
                        if (v86 == 69)
                            goto LABEL_8109d66d;
                    }
                    else
                    {
                        if (v15 == 0x66)
                        {
                            v16 = v5;
LABEL_8109d675:
                            v63 = v16;
                            v1 = (char *)&(&v42)[2] + 6;
                            v0 = &v29;
                            v3 = v87;
                            v91 = sub_810a4d41(a0);
                            v90 = v91 + v63;
                            v13 = v91;
                            if (v15 != 0x66)
                            {
                                if (v3 != 0.0)
                                {
                                    v89 = *(unsigned int *)((void*)&v42 + 26);
                                    if (v89 >= v90)
                                    {
                                        v16 = v89 - v13;
                                        goto LABEL_8109d8bf;
                                    }
                                }
                                else
                                {
LABEL_8109d8bf:
                                    v10 = v27;
                                    if (v83 != 71)
                                        goto LABEL_8109c33d;
                                    goto LABEL_8109c327;
                                }
                                do
                                {
LABEL_8109d5e5:
                                    v44 = (long double)_INSERT(v42, 26, v89 + 1);
                                    *(char *)v89 = 48;
                                    v89 = *(unsigned int *)((void*)&v44 + 26);
                                } while (v89 < v90);
LABEL_8109d5f1:
                                v10 = v27;
                                v16 = v89 - v13;
                                if (v83 == 71)
                                    goto LABEL_8109c327;
                                if (v15 != 0x66)
                                    goto LABEL_8109c33d;
                                goto LABEL_8109d60b;
                            }
                            if (*(char *)v13 != 48)
                            {
                                v92 = v27;
                            }
                            else if (v3 == 0.0)
                            {
                                v10 = v27;
                                v16 = v90 + v27 - v13;
LABEL_8109d60b:
                                v93 = v2 & 1 | v5;
                                if (v10 > CallReturn)
                                {
                                    if (!v93)
                                    {
                                        v81 = v10;
                                        v15 = 0x66;
                                        v4 = v81;
                                        goto LABEL_8109c403;
                                    }
                                    else
                                    {
                                        v81 = v5 + v17 + v10;
                                        v15 = 0x66;
                                        v4 = v81 & ~(v81 >> 31);
                                        goto LABEL_8109c403;
                                    }
                                }
                                else
                                {
                                    if (!v93)
                                    {
                                        v81 = 1;
                                        v4 = 1;
                                        v15 = 0x66;
                                        goto LABEL_8109c403;
                                    }
                                    else
                                    {
                                        v81 = v17 + 1 + v5;
                                        v15 = 0x66;
                                        v4 = v81 & ~(v81 >> 31);
                                        goto LABEL_8109c403;
                                    }
                                }
                            }
                            else
                            {
                                v92 = 1 - v16;
                                v27 = v92;
                            }
                            v90 += v92;
                            if (v3 != 0.0)
                            {
                                v89 = *(unsigned int *)((void*)&v42 + 26);
                                if (v89 < v90)
                                {
                                    goto LABEL_8109d5e5;
                                }
                                else
                                {
                                    v16 = v89 - v13;
                                    v10 = v27;
                                    goto LABEL_8109d60b;
                                }
                            }
                            else
                            {
                                v16 = v90 - v13;
                                v10 = v27;
                                goto LABEL_8109d60b;
                            }
                        }
                    }
                    v3 = v87;
                    v13 = sub_810a4d41(a0, 2, v5, &v27, &v29, (char *)&(&v43)[2] + 6);
                    if (!(v2 & 0x1))
                    {
                        v16 = *(unsigned int *)((void*)&v42 + 26) - v13;
                        v10 = v27;
                        goto LABEL_8109c327;
                    }
                    if (v3 == 0.0)
                    {
                        v10 = v27;
                        v16 = v5;
LABEL_8109c327:
                        v94 = v10;
                        v95 = _ccall((v94 >= 0xfffffffd ? 2 : 1) | 160, (v94 >= 0xfffffffd ? v5 : v94), (v94 >= 0xfffffffd ? v94 : 3), CallReturn);
                        if (!(v95 & 1))
                        {
                            v15 -= 2;
LABEL_8109c33d:
                            v97 = v10;
                            v32 = (long double)(char)v15;
                            v98 = v97 - 1;
                            v27 = v98;
                            v99 = (v98 < CallReturn ? 1 - v97 : v98);
                            v33 = (v98 < CallReturn ? 45 : CallReturn <= v98 ? 43 : v97);
                            if (v99 <= 9)
                            {
                                v52 = (char)v99 + 48;
                                v45 = (long double)48;
                                v20 = sub_4;
                                goto LABEL_8109c3e9;
                            }
                            v67 = 3435973837;
                            v100 = (char *)&(&v42)[1] + 7;
                            do
                            {
                                v101 = v99;
                                v102 = v100;
                                v100 -= 1;
                                v63 = v101 / 10;
                                v103 = v63;
                                *((char *)v102 - 1) = (char)(v101 - v63 * 10) + 48;
                                v99 = v103;
                            } while (99 < v101);
                            *((char *)v100 - 1) = (char)v103 + 48;
                            v104 = v102 - 2;
                            if ((char *)&(&v42)[1] + 7 <= v104)
                            {
                                v20 = 2;
LABEL_8109c3e9:
                                v81 = v20 + v16;
                                if (v16 > 1 || (v113 = v2, v10 = v113 & 1, v113 & 0x1))
                                {
                                    v81 += v17;
                                    v10 = CallReturn;
                                    v4 = v81 & ~(v81 >> 31);
                                    goto LABEL_8109c403;
                                }
                                goto LABEL_8109d723;
                            }
                            if ((char *)&(&v42)[1] + 8 - v102 > 14)
                            {
                                v67 = (char *)&(&v42)[1] + 9 - v102;
                                v105 = v67 & 0xfffffff0;
                                v63 = &v42;
                                v106 = v104 + v105;
                                do
                                {
                                    v107 = (long long)v104[8];
                                    v108 = v104 + UnresolvableCallTarget;
                                    *(long long *)v63 = *(long long *)v104;
                                    *(unsigned long long *)&v63[8] = v107;
                                    v63 += UnresolvableCallTarget;
                                    v104 = v108;
                                } while (v106 != v104);
                                if (v105 == v67)
                                    goto LABEL_8109c3db;
                                v109 = v105 + (char *)&v42;
                                v104 = v106;
                            }
                            else
                            {
                                v109 = &v42;
                            }
                            v110 = v109 - 1;
                            do
                            {
                                v111 = v104 + 1;
                                v112 = v110 + 1;
                                v110[1] = *(char *)v104;
                                v110 = v112;
                                v104 = v111;
                            } while (v104 < (char *)&(&v42)[1] + 7);
LABEL_8109c3db:
                            v20 = -&v31 + &v42 + (char *)&(&v42)[1] + 7 - v102;
                            goto LABEL_8109c3e9;
                        }
                        if (v10 >= v16)
                        {
                            v81 = v10;
                            if (v2 & 0x1)
                            {
                                v96 = v17;
                                goto LABEL_8109d71d;
                            }
                        }
                        else
                        {
                            v81 = v16 + v17;
                            if (CallReturn >= v10)
                            {
                                v96 = 1 - v10;
LABEL_8109d71d:
                                v81 += v96;
                                v15 = 103;
LABEL_8109d723:
                                v4 = v81 & ~(v81 >> 31);
                                goto LABEL_8109c403;
                            }
                        }
                        v4 = v81 & ~(v81 >> 31);
                        v15 = 103;
LABEL_8109c403:
                        if (v85 < CallReturn)
                        {
                            v4 += 1;
                            v2 = v21;
                            v22 = (long double)45;
                            v9 = CallReturn;
                            v5 = CallReturn;
                            goto LABEL_8109c17f;
                        }
                        else
                        {
                            v9 = CallReturn;
                            if (v22)
                            {
                                v5 = CallReturn;
                                v4 += 1;
                                v2 = v21;
                                goto LABEL_8109c17f;
                            }
                            else
                            {
                                v5 = CallReturn;
                                v2 = v21;
                                goto LABEL_8109c17f;
                            }
                        }
                    }
                    v89 = *(unsigned int *)((void*)&v42 + 26);
                    v90 = v13 + v5;
                    if (v90 <= v89)
                        goto LABEL_8109d5f1;
                    goto LABEL_8109d5e5;
                }
                else
                {
LABEL_8109d66d:
                    v16 = v5 + 1;
                    goto LABEL_8109d675;
                }
            case 76:
                v2 |= 8;
                v70 = *(char *)iter;
                goto LABEL_8109c007;
            case 79:
                v15 = v70;
                v167 = v2;
                v6 = iter;
                v155 = v167 | UnresolvableCallTarget;
                if (v167 * 0x4000000 < CallReturn)
                    goto LABEL_8109ca25;
                v158 = v11 + sub_4;
LABEL_8109c9b1:
                v168 = v5;
                v159 = CallReturn;
                v22 = (long double)CallReturn;
                v157 = *v11;
                v11 = v158;
                if (CallReturn > v168)
                {
                    v156 = CallReturn;
                    v2 = v155;
                    v11 = v158;
LABEL_8109c9cd:
                    v174 = &v53.field_2;
                    do
                    {
                        v175 = v174;
                        v176 = (v157 & 7) + 48;
                        v157 = v157 >> 3 | v159 * 0x20000000;
                        v159 >>= 3;
                        v67 = v157 | v159;
                        v63 = v175 - 1;
                        *((char *)v175 - 1) = v176;
                        v174 = v63;
                    } while (v157 || v159);
                    v13 = v63;
                    v177 = (v176 == 48 ? CallReturn : v2);
                    if (!(v176 != 48 ? v177 & 1 : v177))
                    {
                        v81 = &v53.field_2 - v63;
                        v4 = (v5 < v81 ? v81 : v5);
                    }
                    else
                    {
                        v14 = v175 - 2;
                        *((char *)v13 - 1) = 48;
                        v81 = &v53.field_2 - v14;
                        v4 = (v5 < v81 ? v81 : v5);
                        v13 = v14;
                    }
                    if (v156)
                    {
                        v4 += 1;
                        v9 = CallReturn;
                        v10 = CallReturn;
                        goto LABEL_8109c17f;
                    }
                    else
                    {
                        v9 = CallReturn;
                        v10 = CallReturn;
                        goto LABEL_8109c17f;
                    }
                }
                goto LABEL_8109c84f;
            case 85:
                v15 = v70;
                v162 = v2;
                v6 = iter;
                v131 = v162 | UnresolvableCallTarget;
                if (v162 * 0x4000000 < CallReturn)
                    goto LABEL_8109c953;
                v128 = v11 + sub_4;
                goto LABEL_8109c921;
            case 88:
                v15 = v70;
                v152 = "0123456789ABCDEF";
                v6 = iter;
                goto LABEL_8109d0e3;
            case 99:
                v15 = v70;
                v6 = iter;
                if (v2 * 0x8000000 >= CallReturn)
                {
                    v46 = (long double)_INSERT(v42, 46, (char)*v11);
                    v81 = 1;
                    v4 = 1;
                }
                else
                {
                    sub_81094ff1((char *)&(&v42)[2] + 6, CallReturn, 8);
                    v81 = sub_810a3269(a0, (char *)&(&v42)[4] + 6, *v11, (char *)&(&v42)[2] + 6);
                    if (v81 != 0xffffffff)
                    {
                        v4 = v81 & ~(v81 >> 31);
                    }
                    else
                    {
                        a1->field_c = a1->field_c | 64;
                        goto LABEL_8109da05;
                    }
                }
                v11 += sub_4;
                v13 = (char *)&(&v46)[4] + 6;
                v22 = (long double)CallReturn;
                v9 = CallReturn;
                v5 = CallReturn;
                v10 = CallReturn;
                goto LABEL_8109c17f;
            case 100: case 105:
                v6 = iter;
                v120 = v2;
                v15 = v70;
                v67 = v120 * 0x4000000;
                if (v120 * 0x4000000 >= CallReturn)
                {
                    v120 = v2;
                    v63 = v120 * 0x8000000;
                    v121 = v11 + sub_4;
                    if (v120 * 0x8000000 < CallReturn)
                    {
LABEL_8109caa5:
                        v2 = v120;
                        v12 = v121;
                        v122 = *v11;
                        v123 = (int)(v122) >> 31;
                        v180 = v122;
                        if (CallReturn > (int)v123)
                        {
LABEL_8109cab7:
                            v11 = v12;
                            v122 = -v180;
                            v22 = (long double)45;
                            v123 = v123 - v123 * 2 - (v180 > CallReturn);
                            if (v5 >= CallReturn)
                            {
                                v2 &= 0xffffff7f;
                                v188 = _ccall(52, v123, CallReturn, 10 <= v122);
                                if (!(v188 & 1))
                                {
LABEL_8109cadd:
                                    v190 = &v53.field_2;
                                    v63 = 5;
                                    v4 = v62;
                                    do
                                    {
                                        v191 = v122;
                                        v192 = v191 + v123 + (v191 + v123 < v191);
                                        v193 = v123;
                                        v194 = v192 - (((unsigned int)(3435973837 * v192 >> 32) & 0xfffffffc) + v192 / 5);
                                        v195 = v191 - v194;
                                        v196 = v195 * 3435973837;
                                        v197 = 0xcccccccc * v195 + 3435973837 * (v123 - (v194 > v191)) + (unsigned int)(v195 * 3435973837 >> 32);
                                        v198 = v190 - 1;
                                        *((char *)v190 - 1) = (char)((v196 & 1) * 5) + (char)v194 + 48;
                                        v123 = v197 >> 1;
                                        v190 = v198;
                                        v122 = v196 >> 1 | v197 * 0x80000000;
                                    } while ((10 <= v191 ? CallReturn <= v193 : CallReturn < v193) & 1);
                                    v200 = v5;
                                    v81 = &v53.field_2 - v198;
                                    v62 = v4;
                                    v13 = v198;
                                    v67 = (int)v22;
                                    v4 = (v200 < v81 ? v81 : v200);
                                    v10 = CallReturn;
LABEL_8109c6f7:
                                    if (v67)
                                        v4 += 1;
                                    if (v10)
                                    {
                                        v4 += 2;
                                        v186 = v2 & 132;
                                        v63 = *(unsigned int *)((void*)&v42 + 38);
                                        node = *(unsigned int *)((void*)&v42 + 42);
                                        v187 = node;
                                        iter1 = v63;
                                        if (v2 & 132)
                                        {
                                            if (!v67)
                                            {
                                                v9 = CallReturn;
                                                v10 = CallReturn;
                                                goto LABEL_8109c1bd;
                                            }
                                            else
                                            {
                                                v210 = 2;
                                                v10 = CallReturn;
                                                v9 = CallReturn;
                                                goto LABEL_8109c197;
                                            }
                                        }
                                        v10 = v186;
                                        iter2 = v8 - v4;
                                        if (CallReturn < iter2)
                                        {
                                            v9 = v186;
                                            v186 = 2;
                                        }
                                        else if (!v67)
                                        {
                                            v9 = v186;
                                            goto LABEL_8109c1bd;
                                        }
                                        else
                                        {
                                            v210 = 2;
                                            v9 = v186;
                                            goto LABEL_8109c197;
                                        }
LABEL_8109ccfb:
                                        v213 = v187;
                                        if (iter2 <= UnresolvableCallTarget)
                                        {
LABEL_8109cd57:
                                            *v62 = &g_810e5ad0;
                                            v63 = iter1 + 1;
                                            node = iter2 + v213;
                                            *(void* *)(v62 + sub_4) = iter2;
                                            v35 = (long double)_INSERT(v42, 38, v63);
                                            v47 = (long double)_INSERT(v35, 42, node);
                                            if (7 >= v63)
                                            {
                                                v62 += 2;
                                                if (!v22)
                                                {
                                                    if (!v186)
                                                        goto LABEL_8109c1e9;
                                                    v186 = CallReturn;
                                                    goto LABEL_8109c1bd;
                                                }
                                                else
                                                {
                                                    v210 = v186;
                                                    v186 = CallReturn;
                                                }
                                            }
                                            else
                                            {
                                                v21 = v81;
                                                if (sub_8109ad39(a0, a1, (char *)&(&v47)[3] + 4))
                                                    goto LABEL_8109cc15;
                                                node = *(unsigned int *)((void*)&v47 + 42);
                                                v81 = v21;
                                                if (v22)
                                                {
                                                    v210 = v186;
                                                    v63 = *(unsigned int *)((void*)&v47 + 38);
                                                    v186 = CallReturn;
                                                    v62 = &v53.field_2;
                                                }
                                                else
                                                {
                                                    if (v186)
                                                    {
                                                        v63 = *(unsigned int *)((void*)&v47 + 38);
                                                        v186 = CallReturn;
                                                        v62 = &v53.field_2;
                                                    }
                                                    else
                                                    {
                                                        v62 = &v53.field_2;
LABEL_8109c1e9:
                                                        v212 = v5 - v81;
                                                        if (CallReturn >= v212)
                                                            goto LABEL_8109c1f3;
                                                        goto LABEL_8109c4b9;
                                                    }
LABEL_8109c1bd:
                                                    v63 += 1;
                                                    *v62 = &v25;
                                                    node += 2;
                                                    *(unsigned int *)(v62 + sub_4) = 2;
                                                    v62 = (v63 <= 7 ? v62 + 2 : v62);
                                                    v35 = (long double)_INSERT(v47, 38, v63);
                                                    v48 = (long double)_INSERT(v35, 42, node);
                                                    if (7 < v63)
                                                    {
                                                        v21 = v81;
                                                        if (sub_8109ad39(a0, a1, (char *)&(&v48)[3] + 4))
                                                            goto LABEL_8109cc15;
                                                        node = *(unsigned int *)((void*)&v48 + 42);
                                                        v62 = &v53.field_2;
                                                        v81 = v21;
                                                    }
LABEL_8109c1e1:
                                                    if (v186 != 128 || !(v214 = v8 - v4, v214 > CallReturn))
                                                        goto LABEL_8109c1e9;
                                                    v215 = *(unsigned int *)((void*)&v48 + 38);
                                                    v63 = &g_810e5ac0;
                                                    if (v214 <= UnresolvableCallTarget)
                                                    {
LABEL_8109cbcf:
                                                        v216 = v215 + 1;
                                                        node += v214;
                                                        *v62 = &g_810e5ac0;
                                                        *(void* *)(v62 + sub_4) = v214;
                                                        v62 = (v216 <= 7 ? v62 + 2 : v62);
                                                        v35 = (long double)_INSERT(v48, 38, v216);
                                                        *(void* *)((char *)&(&v35)[4] + 2) = node;
                                                        if (v216 > 7)
                                                        {
                                                            v21 = v81;
                                                            if (sub_8109ad39(a0, a1, (char *)&(&v35)[3] + 4))
                                                                goto LABEL_8109cc15;
                                                            node = *(unsigned int *)((void*)&v35 + 42);
                                                            v62 = &v53.field_2;
                                                            v81 = v21;
                                                            goto LABEL_8109c1e9;
                                                        }
                                                    }
                                                    v67 = UnresolvableCallTarget;
                                                    v21 = v81;
                                                    while (1)
                                                    {
                                                        v215 += 1;
                                                        node += UnresolvableCallTarget;
                                                        *v62 = &g_810e5ac0;
                                                        *(void* *)(v62 + sub_4) = UnresolvableCallTarget;
                                                        v35 = (long double)_INSERT(v48, 38, v215);
                                                        *(void* *)((char *)&(&v35)[4] + 2) = node;
                                                        v62 += 2;
                                                        if (v215 <= 7)
                                                        {
                                                            v214 -= UnresolvableCallTarget;
                                                            if (v214 > UnresolvableCallTarget)
                                                                continue;
                                                            goto LABEL_8109cbcd;
                                                        }
                                                        else
                                                        {
                                                            if (sub_8109ad39(a0, a1, (char *)&(&v35)[3] + 4))
                                                                goto LABEL_8109cc15;
                                                            v214 -= UnresolvableCallTarget;
                                                            v215 = *(unsigned int *)((void*)&v35 + 38);
                                                            node = *(unsigned int *)((void*)&v35 + 42);
                                                            v62 = &v53.field_2;
                                                            if (UnresolvableCallTarget >= v214)
                                                            {
LABEL_8109cbcd:
                                                                v81 = v21;
                                                                goto LABEL_8109cbcf;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
LABEL_8109c197:
                                            v63 += 1;
                                            *(unsigned int *)(v62 + sub_4) = 1;
                                            node += 1;
                                            *v62 = &v22;
                                            v62 = (v63 <= 7 ? v62 + 2 : v62);
                                            v35 = (long double)_INSERT(v47, 38, v63);
                                            *(void* *)((char *)&(&v35)[4] + 2) = node;
                                            if (7 < v63)
                                            {
                                                v21 = v81;
                                                if (sub_8109ad39(a0, a1, (char *)&(&v35)[3] + 4))
                                                    goto LABEL_8109cc15;
                                                node = *(unsigned int *)((void*)&v35 + 42);
                                                v62 = &v53.field_2;
                                                v81 = v21;
                                            }
                                            if (!v210)
                                                goto LABEL_8109c1e1;
                                            v63 = *(unsigned int *)((void*)&v35 + 38);
                                            goto LABEL_8109c1bd;
                                        }
                                        v21 = v186;
                                        v67 = UnresolvableCallTarget;
                                        while (1)
                                        {
                                            iter1 += 1;
                                            v213 += UnresolvableCallTarget;
                                            *v62 = &g_810e5ad0;
                                            *(void* *)(v62 + sub_4) = UnresolvableCallTarget;
                                            v35 = (long double)_INSERT(v42, 38, iter1);
                                            *(void* *)((char *)&(&v35)[4] + 2) = v213;
                                            v62 += 2;
                                            if (iter1 <= 7)
                                            {
                                                iter2 -= UnresolvableCallTarget;
                                                if (iter2 > UnresolvableCallTarget)
                                                    continue;
                                                goto LABEL_8109cd4f;
                                            }
                                            else
                                            {
                                                v62 = &v53.field_2;
                                                if (sub_8109ad39(a0, a1, (char *)&(&v35)[3] + 4))
                                                    goto LABEL_8109cc15;
                                                iter2 -= UnresolvableCallTarget;
                                                iter1 = *(unsigned int *)((void*)&v35 + 38);
                                                v213 = *(unsigned int *)((void*)&v35 + 42);
                                                if (UnresolvableCallTarget >= iter2)
                                                {
LABEL_8109cd4f:
                                                    v186 = v21;
                                                    goto LABEL_8109cd57;
                                                }
                                            }
                                        }
                                    }
                                    else
                                    {
                                        v9 = v10;
                                        goto LABEL_8109c17f;
                                    }
                                    goto LABEL_8109c17f;
                                }
LABEL_8109c6d7:
                                v67 = (int)v22;
                                *(uint80_t *)v53.padding_0 = _INSERT(*(uint80_t *)v53.padding_0, 1, (char)v122 + 48);
                                v189 = v5;
                                v13 = (v53.padding_0)[1];
                                v4 = (v189 < 1 ? 1 : v189);
                                v10 = CallReturn;
                                v81 = 1;
                                goto LABEL_8109c6f7;
                            }
                            goto LABEL_8109c6cd;
                        }
LABEL_8109c44b:
                        v11 = v12;
                        v181 = v5;
                        if (v181 >= CallReturn && (v2 &= 0xffffff7f, v182 = v122 | v123, v183 = (!(!v182 ? v181 : v182) ? CallReturn : 1), !(!v182 ? v181 : v182)))
                        {
                            v184 = (int)v22;
                            v9 = v183;
                            v5 = v183;
                            v10 = v183;
                            v81 = v183;
                            v4 = (v184 ? 1 : v184);
                            v13 = &v53.field_2;
                            node = *(unsigned int *)((void*)&v42 + 42);
                            v186 = v2 & 132;
                            v187 = node;
                            if (!(v2 & 132))
                            {
LABEL_8109c495:
                                iter2 = v8 - v4;
                                iter1 = *(unsigned int *)((void*)&v42 + 38);
                                if (CallReturn < iter2)
                                    goto LABEL_8109ccfb;
                                if (!v22)
                                {
                                    v212 = v5 - v81;
                                    if (v212 <= CallReturn)
                                        goto LABEL_8109c1f3;
LABEL_8109c4b9:
                                    v217 = *(unsigned int *)((void*)&v42 + 38);
                                    v218 = (v212 <= UnresolvableCallTarget ? 23232 : v63);
                                    v219 = (v212 <= UnresolvableCallTarget ? v218 & 0xffff | 0x810e0000 : v218);
                                    if (v212 <= UnresolvableCallTarget)
                                    {
LABEL_8109c51f:
                                        v220 = v217 + 1;
                                        node += v212;
                                        *v62 = v219;
                                        *(void* *)(v62 + sub_4) = v212;
                                        v62 = (v220 <= 7 ? v62 + 2 : v62);
                                        v35 = (long double)_INSERT(v42, 38, v220);
                                        v49 = (long double)_INSERT(v35, 42, node);
                                        if (v220 > 7)
                                        {
                                            v5 = v81;
                                            if (sub_8109ad39(a0, a1, (char *)&(&v49)[3] + 4))
                                                goto LABEL_8109cc15;
                                            v62 = &v53.field_2;
                                            node = *(unsigned int *)((void*)&v49 + 42);
                                            v81 = v5;
                                            if (v2 * 0x800000 < CallReturn)
                                            {
LABEL_8109c55d:
                                                if (v15 <= 101)
                                                {
                                                    v250 = node + 1;
                                                    v251 = v62 + 2;
                                                    v252 = *(unsigned int *)((void*)&v42 + 38) + 1;
                                                    if (v16 <= 1 && !(v2 & 0x1))
                                                    {
                                                        v35 = (long double)_INSERT(v42, 38, v252);
                                                        v39 = (long double)_INSERT(v35, 42, v250);
                                                        *v62 = v13;
                                                        *(unsigned int *)(v62 + sub_4) = 1;
                                                        if (v252 <= 7)
                                                            goto LABEL_8109ccbf;
LABEL_8109cf61:
                                                        if (!sub_8109ad39(a0, a1, (char *)&(&v39)[3] + 4))
                                                        {
                                                            v252 = *(unsigned int *)((void*)&v39 + 38);
                                                            v250 = *(unsigned int *)((void*)&v39 + 42);
                                                            v251 = &v53.field_2;
                                                            v39 = v40;
                                                            goto LABEL_8109ccbf;
                                                        }
                                                        goto LABEL_8109cc15;
                                                    }
                                                    v35 = (long double)_INSERT(v42, 38, v252);
                                                    *(void* *)((char *)&(&v35)[4] + 2) = v250;
                                                    *v62 = v13;
                                                    *(unsigned int *)(v62 + sub_4) = 1;
                                                    if (7 >= v252)
                                                    {
LABEL_8109cc79:
                                                        v253 = v17;
                                                        v252 += 1;
                                                        v250 += v253;
                                                        *v251 = v18;
                                                        *(void* *)(v251 + sub_4) = v253;
                                                        v251 = (v252 <= 7 ? v251 + 2 : v251);
                                                        *(int *)((char *)&(&v35)[3] + 8) = v252;
                                                        v39 = (long double)_INSERT(v35, 42, v250);
                                                        if (7 >= v252)
                                                        {
LABEL_8109cc93:
                                                            v67 = v16 - 1;
                                                            if (v61 != 0.0)
                                                            {
                                                                v252 += 1;
                                                                v250 += v67;
                                                                *(unsigned int *)(v251 + sub_4) = v67;
                                                                v35 = (long double)_INSERT(v39, 38, v252);
                                                                *(void* *)((char *)&(&v35)[4] + 2) = v250;
                                                                *v251 = v13 + 1;
                                                                if (7 < v252)
                                                                    goto LABEL_8109cf61;
                                                            }
                                                            else
                                                            {
                                                                v254 = v16;
                                                                if (v254 <= 1)
                                                                {
LABEL_8109ccbf:
                                                                    v255 = v252 + 1;
                                                                    v62 = (v255 <= 7 ? v251 + 2 : v62);
                                                                    node = v250 + v20;
                                                                    *(void* *)(v251 + sub_4) = v20;
                                                                    v35 = (long double)_INSERT(v39, 38, v255);
                                                                    v50 = (long double)_INSERT(v35, 42, node);
                                                                    *v251 = &v32;
                                                                    if (v255 <= 7)
                                                                        goto LABEL_8109c219;
LABEL_8109ccdb:
                                                                    if (sub_8109ad39(a0, a1, (char *)&(&v50)[3] + 4))
                                                                        goto LABEL_8109cc15;
                                                                    node = *(unsigned int *)((void*)&v50 + 42);
                                                                    v62 = &v53.field_2;
                                                                    goto LABEL_8109c219;
                                                                }
                                                                if (0x11 < v254)
                                                                {
                                                                    do
                                                                    {
                                                                        v252 += 1;
                                                                        v250 += UnresolvableCallTarget;
                                                                        *v251 = &g_810e5ac0;
                                                                        *(void* *)(v251 + sub_4) = (0x11 < v254 ? UnresolvableCallTarget : v18);
                                                                        v35 = (long double)_INSERT(v39, 38, v252);
                                                                        *(void* *)((char *)&(&v35)[4] + 2) = v250;
                                                                        v251 += 2;
                                                                        if (v252 <= 7)
                                                                            continue;
                                                                        if (sub_8109ad39(a0, a1, (char *)&(&v35)[3] + 4))
                                                                            goto LABEL_8109cc15;
                                                                        v252 = *(unsigned int *)((void*)&v35 + 38);
                                                                        v250 = *(unsigned int *)((void*)&v35 + 42);
                                                                        v251 = &v53.field_2;
                                                                    } while ((v67 -= UnresolvableCallTarget, (int)v67 > UnresolvableCallTarget));
                                                                }
                                                                v252 += 1;
                                                                v250 += v67;
                                                                *v251 = &g_810e5ac0;
                                                                *(unsigned int *)(v251 + sub_4) = v67;
                                                                v35 = (long double)_INSERT(v39, 38, v252);
                                                                v39 = (long double)_INSERT(v35, 42, v250);
                                                                if (v252 > 7)
                                                                    goto LABEL_8109cf61;
                                                            }
                                                            v251 += 2;
                                                            v39 = v40;
                                                            goto LABEL_8109ccbf;
                                                        }
                                                        else
                                                        {
                                                            if (!sub_8109ad39(a0, a1, (char *)&(&v39)[3] + 4))
                                                            {
                                                                v252 = *(unsigned int *)((void*)&v39 + 38);
                                                                v250 = *(unsigned int *)((void*)&v39 + 42);
                                                                v251 = &v53.field_2;
                                                                goto LABEL_8109cc93;
                                                            }
                                                        }
                                                        goto LABEL_8109cc15;
                                                    }
                                                    else if (!sub_8109ad39(a0, a1, (char *)&(&v35)[3] + 4))
                                                    {
                                                        v252 = *(unsigned int *)((void*)&v35 + 38);
                                                        v250 = *(unsigned int *)((void*)&v35 + 42);
                                                        v251 = &v53.field_2;
                                                        goto LABEL_8109cc79;
                                                    }
                                                }
                                                if (v61 == 0.0)
                                                {
                                                    node += 1;
                                                    *v62 = &g_810b58e8;
                                                    v222 = *(unsigned int *)((void*)&v42 + 38) + 1;
                                                    *(unsigned int *)(v62 + sub_4) = 1;
                                                    v35 = (long double)_INSERT(v42, 42, node);
                                                    v62 = (v222 <= 7 ? v62 + 2 : v62);
                                                    v50 = (long double)_INSERT(v35, 38, v222);
                                                    if (7 < v222)
                                                    {
                                                        if (sub_8109ad39(a0, a1, (char *)&(&v50)[3] + 4))
                                                            goto LABEL_8109cc15;
                                                        node = *(unsigned int *)((void*)&v50 + 42);
                                                        v62 = &v53.field_2;
                                                    }
                                                    if (v27 >= v16 && !(v2 & 0x1))
                                                        goto LABEL_8109c219;
                                                    v223 = v17;
                                                    node += v223;
                                                    *v62 = v18;
                                                    *(void* *)(v62 + sub_4) = v223;
                                                    v35 = (long double)_INSERT(v50, 42, node);
                                                    v224 = *(unsigned int *)((void*)&v50 + 38) + 1;
                                                    v50 = (long double)_INSERT(v35, 38, v224);
                                                    v62 = (v224 <= 7 ? v62 + 2 : v62);
                                                    if (7 < v224)
                                                    {
                                                        if (sub_8109ad39(a0, a1, (char *)&(&v50)[3] + 4))
                                                            goto LABEL_8109cc15;
                                                        node = *(unsigned int *)((void*)&v50 + 42);
                                                        v62 = &v53.field_2;
                                                    }
                                                    v225 = v16 - 1;
                                                    if (v225 <= CallReturn)
                                                        goto LABEL_8109c219;
                                                    v226 = *(unsigned int *)((void*)&v50 + 38);
                                                    v67 = (UnresolvableCallTarget < v225 ? UnresolvableCallTarget : v67);
                                                    v35 = v50;
                                                    if (UnresolvableCallTarget < v225)
                                                    {
                                                        do
                                                        {
                                                            v226 += 1;
                                                            node += UnresolvableCallTarget;
                                                            *v62 = &g_810e5ac0;
                                                            *(unsigned int *)(v62 + sub_4) = v67;
                                                            v35 = (long double)_INSERT(v50, 38, v226);
                                                            *(void* *)((char *)&(&v35)[4] + 2) = node;
                                                            v62 += 2;
                                                            if (v226 <= 7)
                                                                continue;
                                                            if (sub_8109ad39(a0, a1, (char *)&(&v35)[3] + 4))
                                                                goto LABEL_8109cc15;
                                                            v226 = *(unsigned int *)((void*)&v35 + 38);
                                                            node = *(unsigned int *)((void*)&v35 + 42);
                                                            v62 = &v53.field_2;
                                                        } while ((v225 -= UnresolvableCallTarget, v225 > UnresolvableCallTarget));
                                                    }
                                                    goto LABEL_8109d435;
                                                }
                                                v227 = v27;
                                                if (v227 <= CallReturn)
                                                {
                                                    node += 1;
                                                    *v62 = &g_810b58e8;
                                                    v243 = *(unsigned int *)((void*)&v42 + 38) + 1;
                                                    *(unsigned int *)(v62 + sub_4) = 1;
                                                    v35 = (long double)_INSERT(v42, 42, node);
                                                    v62 = (v243 <= 7 ? v62 + 2 : v62);
                                                    v50 = (long double)_INSERT(v35, 38, v243);
                                                    if (7 < v243)
                                                    {
                                                        if (sub_8109ad39(a0, a1, (char *)&(&v50)[3] + 4))
                                                            goto LABEL_8109cc15;
                                                        v227 = v27;
                                                        v62 = &v53.field_2;
                                                        node = *(unsigned int *)((void*)&v50 + 42);
                                                    }
                                                    if (v16 || v227)
                                                    {
                                                        v244 = v17;
                                                        v245 = node + v244;
                                                        *v62 = v18;
                                                        *(void* *)(v62 + sub_4) = v244;
                                                        v35 = (long double)_INSERT(v50, 42, v245);
                                                        v246 = *(unsigned int *)((void*)&v50 + 38) + 1;
                                                        v36 = (long double)_INSERT(v35, 38, v246);
                                                        v62 = (v246 <= 7 ? v62 + 2 : v62);
                                                        if (7 >= v246)
                                                            goto LABEL_8109d3bd;
                                                        goto LABEL_8109d6ed;
                                                    }
                                                    else
                                                    {
                                                        v67 = v2 * 0x80000000;
                                                        if (v2 & 0x1)
                                                        {
                                                            v247 = v17;
                                                            v245 = node + v247;
                                                            *v62 = v18;
                                                            *(void* *)(v62 + sub_4) = v247;
                                                            v35 = (long double)_INSERT(v50, 42, v245);
                                                            v246 = *(unsigned int *)((void*)&v50 + 38) + 1;
                                                            v37 = (long double)_INSERT(v35, 38, v246);
                                                            if (7 >= v246)
                                                                goto LABEL_8109d763;
LABEL_8109d6ed:
                                                            if (!sub_8109ad39(a0, a1, (char *)&(&v36)[3] + 4))
                                                            {
                                                                v227 = v27;
                                                                v62 = &v53.field_2;
                                                                v246 = *(unsigned int *)((void*)&v36 + 38);
                                                                v245 = *(unsigned int *)((void*)&v36 + 42);
LABEL_8109d3bd:
                                                                v35 = v36;
                                                                if (v227 >= CallReturn)
                                                                    goto LABEL_8109d3c3;
                                                                v248 = -v227;
                                                                v67 = (v227 < 0xfffffff0 ? UnresolvableCallTarget : v67);
                                                                if (v227 < 0xfffffff0)
                                                                {
                                                                    do
                                                                    {
                                                                        v246 += 1;
                                                                        v245 += UnresolvableCallTarget;
                                                                        *v62 = &g_810e5ac0;
                                                                        *(unsigned int *)(v62 + sub_4) = v67;
                                                                        v35 = (long double)_INSERT(v36, 38, v246);
                                                                        *(unsigned int *)((char *)&(&v35)[4] + 2) = v245;
                                                                        v62 += 2;
                                                                        if (v246 <= 7)
                                                                            continue;
                                                                        if (sub_8109ad39(a0, a1, (char *)&(&v35)[3] + 4))
                                                                            goto LABEL_8109cc15;
                                                                        v246 = *(unsigned int *)((void*)&v35 + 38);
                                                                        v245 = *(unsigned int *)((void*)&v35 + 42);
                                                                        v62 = &v53.field_2;
                                                                    } while ((v248 -= UnresolvableCallTarget, v248 > UnresolvableCallTarget));
                                                                }
                                                                v246 += 1;
                                                                v245 += v248;
                                                                *v62 = &g_810e5ac0;
                                                                *(void* *)(v62 + sub_4) = v248;
                                                                v35 = (long double)_INSERT(v36, 38, v246);
                                                                v38 = (long double)_INSERT(v35, 42, v245);
                                                                if (v246 <= 7)
                                                                {
LABEL_8109d763:
                                                                    v62 += 2;
                                                                    v35 = v38;
                                                                    goto LABEL_8109d3c3;
                                                                }
                                                                else if (!sub_8109ad39(a0, a1, (char *)&(&v38)[3] + 4))
                                                                {
                                                                    v246 = *(unsigned int *)((void*)&v38 + 38);
                                                                    v245 = *(unsigned int *)((void*)&v38 + 42);
                                                                    v62 = &v53.field_2;
                                                                    v35 = v38;
LABEL_8109d3c3:
                                                                    v249 = v246 + 1;
                                                                    *v62 = v13;
                                                                    node = v245 + v16;
                                                                    *(void* *)(v62 + sub_4) = v16;
                                                                    *(int *)((char *)&(&v35)[3] + 8) = v249;
                                                                    v50 = (long double)_INSERT(v35, 42, node);
                                                                    if (v249 > 7)
                                                                        goto LABEL_8109ccdb;
                                                                    goto LABEL_8109c215;
                                                                }
                                                                goto LABEL_8109cc15;
                                                            }
                                                        }
                                                    }
LABEL_8109c219:
                                                    if (v2 * 0x20000000 >= CallReturn || !(v256 = v8 - v4, CallReturn < v256))
                                                    {
LABEL_8109c22b:
                                                        v261 = v8;
                                                        v262 = v4;
                                                        v263 = (v262 <= v261 ? v7 + v261 : v7);
                                                        v7 = (v261 < v262 ? v263 + v262 : v263);
                                                        if (node && sub_8109ad39(a0, a1, (char *)&(&v50)[3] + 4))
                                                            goto LABEL_8109cc15;
                                                        v41 = (long double)_INSERT(v50, 38, CallReturn);
                                                        if (v9)
                                                            sub_810911e9(a0, v9);
                                                        v62 = &v53.field_2;
                                                        goto LABEL_8109bfb9;
                                                    }
                                                    v257 = *(unsigned int *)((void*)&v50 + 38);
                                                    v258 = v256;
                                                    v259 = v256;
                                                    if (UnresolvableCallTarget < v258)
                                                    {
                                                        while (1)
                                                        {
                                                            v257 += 1;
                                                            node += UnresolvableCallTarget;
                                                            *v62 = &g_810e5ad0;
                                                            *(void* *)(v62 + sub_4) = (UnresolvableCallTarget < v256 ? UnresolvableCallTarget : v67);
                                                            v35 = (long double)_INSERT(v50, 38, v257);
                                                            v50 = (long double)_INSERT(v35, 42, node);
                                                            v62 += 2;
                                                            if (v257 <= 7)
                                                            {
                                                                v258 -= UnresolvableCallTarget;
                                                                v259 = v258;
                                                                if (v259 <= UnresolvableCallTarget)
                                                                    break;
                                                            }
                                                            else
                                                            {
                                                                v62 = &v53.field_2;
                                                                if (sub_8109ad39(a0, a1, (char *)&(&v50)[3] + 4))
                                                                    goto LABEL_8109cc15;
                                                                v258 -= UnresolvableCallTarget;
                                                                v257 = *(unsigned int *)((void*)&v50 + 38);
                                                                node = *(unsigned int *)((void*)&v50 + 42);
                                                                v259 = v258;
                                                                if (UnresolvableCallTarget >= v259)
                                                                    break;
                                                            }
                                                        }
                                                    }
                                                    v260 = v257 + 1;
                                                    node += v259;
                                                    *v62 = &g_810e5ad0;
                                                    *(void* *)(v62 + sub_4) = v259;
                                                    v35 = (long double)_INSERT(v50, 38, v260);
                                                    v50 = (long double)_INSERT(v35, 42, node);
                                                    if (v260 <= 7)
                                                        goto LABEL_8109c22b;
                                                    if (!sub_8109ad39(a0, a1, (char *)&(&v50)[3] + 4))
                                                    {
                                                        node = *(unsigned int *)((void*)&v50 + 42);
                                                        goto LABEL_8109c22b;
                                                    }
                                                    goto LABEL_8109cc15;
                                                }
                                                v228 = (v16 <= v10 ? v16 : v10);
                                                if (v228 > CallReturn)
                                                {
                                                    node += v228;
                                                    v35 = (long double)_INSERT(v42, 42, node);
                                                    *v62 = v13;
                                                    *(void* *)(v62 + sub_4) = v228;
                                                    v229 = *(unsigned int *)((void*)&v35 + 38) + 1;
                                                    v51 = (long double)_INSERT(v35, 38, v229);
                                                    v62 = (v229 <= 7 ? v62 + 2 : v62);
                                                    if (7 < v229)
                                                    {
                                                        if (sub_8109ad39(a0, a1, (char *)&(&v51)[3] + 4))
                                                            goto LABEL_8109cc15;
                                                        node = *(unsigned int *)((void*)&v51 + 42);
                                                        v62 = &v53.field_2;
                                                    }
                                                }
                                                v230 = (CallReturn <= v228 ? v10 - v228 : v10);
                                                v50 = v51;
                                                if (CallReturn < v230)
                                                {
                                                    v231 = *(unsigned int *)((void*)&v51 + 38);
                                                    v67 = (UnresolvableCallTarget < v230 ? UnresolvableCallTarget : v67);
                                                    if (UnresolvableCallTarget < v230)
                                                    {
                                                        do
                                                        {
                                                            v231 += 1;
                                                            node += UnresolvableCallTarget;
                                                            *v62 = &g_810e5ac0;
                                                            *(unsigned int *)(v62 + sub_4) = v67;
                                                            v35 = (long double)_INSERT(v51, 38, v231);
                                                            *(void* *)((char *)&(&v35)[4] + 2) = node;
                                                            v62 += 2;
                                                            if (v231 <= 7)
                                                                continue;
                                                            if (sub_8109ad39(a0, a1, (char *)&(&v35)[3] + 4))
                                                                goto LABEL_8109cc15;
                                                            v231 = *(unsigned int *)((void*)&v35 + 38);
                                                            node = *(unsigned int *)((void*)&v35 + 42);
                                                            v62 = &v53.field_2;
                                                        } while ((v230 -= UnresolvableCallTarget, v230 > UnresolvableCallTarget));
                                                    }
                                                    v232 = v231 + 1;
                                                    node += v230;
                                                    *v62 = &g_810e5ac0;
                                                    *(void* *)(v62 + sub_4) = v230;
                                                    v62 = (v232 <= 7 ? v62 + 2 : v62);
                                                    v35 = (long double)_INSERT(v51, 38, v232);
                                                    v50 = (long double)_INSERT(v35, 42, node);
                                                    if (v232 > 7)
                                                    {
                                                        if (sub_8109ad39(a0, a1, (char *)&(&v50)[3] + 4))
                                                            goto LABEL_8109cc15;
                                                        node = *(unsigned int *)((void*)&v50 + 42);
                                                        v62 = &v53.field_2;
                                                    }
                                                }
                                                v233 = v27;
                                                v234 = v16;
                                                if (v234 > v233 || v2 & 0x1)
                                                {
                                                    v235 = v17;
                                                    node += v235;
                                                    *v62 = v18;
                                                    *(void* *)(v62 + sub_4) = v235;
                                                    v35 = (long double)_INSERT(v50, 42, node);
                                                    v236 = *(unsigned int *)((void*)&v50 + 38) + 1;
                                                    v50 = (long double)_INSERT(v35, 38, v236);
                                                    v62 = (v236 <= 7 ? v62 + 2 : v62);
                                                    if (7 < v236)
                                                    {
                                                        if (sub_8109ad39(a0, a1, (char *)&(&v50)[3] + 4))
                                                            goto LABEL_8109cc15;
                                                        v233 = v27;
                                                        v62 = &v53.field_2;
                                                        node = *(unsigned int *)((void*)&v50 + 42);
                                                    }
                                                    v237 = v16 - v233;
                                                    v238 = v16 - v10;
                                                    v239 = (v237 <= v238 ? v237 : v238);
                                                    if (v239 <= CallReturn)
                                                        goto LABEL_8109cec9;
                                                    node += v239;
                                                    *(void* *)(v62 + sub_4) = v239;
                                                    v35 = (long double)_INSERT(v50, 42, node);
                                                    *v62 = v13 + v10;
                                                    v240 = *(unsigned int *)((void*)&v35 + 38) + 1;
                                                    v50 = (long double)_INSERT(v35, 38, v240);
                                                    v62 = (v240 <= 7 ? v62 + 2 : v62);
                                                    if (7 >= v240)
                                                        goto LABEL_8109cec9;
                                                    if (!sub_8109ad39(a0, a1, (char *)&(&v50)[3] + 4))
                                                    {
                                                        v62 = &v53.field_2;
                                                        node = *(unsigned int *)((void*)&v50 + 42);
                                                        v237 = v16 - v27;
LABEL_8109cec9:
                                                        v225 = (CallReturn <= v239 ? v237 - v239 : v237);
                                                        if (v225 <= CallReturn)
                                                            goto LABEL_8109c219;
                                                        v226 = *(unsigned int *)((void*)&v50 + 38);
                                                        v67 = (UnresolvableCallTarget < v225 ? UnresolvableCallTarget : v67);
                                                        v35 = v50;
                                                        if (UnresolvableCallTarget < v225)
                                                        {
                                                            do
                                                            {
                                                                v226 += 1;
                                                                node += UnresolvableCallTarget;
                                                                *v62 = &g_810e5ac0;
                                                                *(unsigned int *)(v62 + sub_4) = v67;
                                                                v35 = (long double)_INSERT(v50, 38, v226);
                                                                v50 = (long double)_INSERT(v35, 42, node);
                                                                v62 += 2;
                                                                if (v226 <= 7)
                                                                    continue;
                                                                if (sub_8109ad39(a0, a1, (char *)&(&v50)[3] + 4))
                                                                    goto LABEL_8109cc15;
                                                                v226 = *(unsigned int *)((void*)&v50 + 38);
                                                                node = *(unsigned int *)((void*)&v50 + 42);
                                                                v62 = &v53.field_2;
                                                            } while ((v225 -= UnresolvableCallTarget, v35 = v50, v225 > UnresolvableCallTarget));
                                                        }
LABEL_8109d435:
                                                        v242 = v226 + 1;
                                                        node += v225;
                                                        *v62 = &g_810e5ac0;
                                                        *(void* *)(v62 + sub_4) = v225;
                                                        *(int *)((char *)&(&v35)[3] + 8) = v242;
                                                        v50 = (long double)_INSERT(v35, 42, node);
                                                        if (v242 > 7)
                                                            goto LABEL_8109ccdb;
LABEL_8109c215:
                                                        v62 += 2;
                                                        goto LABEL_8109c219;
                                                    }
                                                }
                                                else
                                                {
                                                    v237 = v234 - v233;
                                                    v241 = v234 - v10;
                                                    v239 = (v237 <= v241 ? v237 : v241);
                                                    goto LABEL_8109cec9;
                                                }
                                                goto LABEL_8109cc15;
                                            }
LABEL_8109c1fb:
                                            node += v81;
                                            *(void* *)(v62 + sub_4) = v81;
                                            v35 = (long double)_INSERT(v49, 42, node);
                                            v221 = *(unsigned int *)((void*)&v49 + 38) + 1;
                                            *v62 = v13;
                                            v50 = (long double)_INSERT(v35, 38, v221);
                                            if (7 < v221)
                                                goto LABEL_8109ccdb;
                                            goto LABEL_8109c215;
                                        }
LABEL_8109c1f3:
                                        if (v2 * 0x800000 < CallReturn)
                                            goto LABEL_8109c55d;
                                        goto LABEL_8109c1fb;
                                    }
                                    v67 = UnresolvableCallTarget;
                                    v5 = v81;
                                    while (1)
                                    {
                                        v217 += 1;
                                        node += UnresolvableCallTarget;
                                        *v62 = v19;
                                        *(void* *)(v62 + sub_4) = UnresolvableCallTarget;
                                        v35 = (long double)_INSERT(v42, 38, v217);
                                        *(void* *)((char *)&(&v35)[4] + 2) = node;
                                        v62 += 2;
                                        if (v217 <= 7)
                                        {
                                            v212 -= UnresolvableCallTarget;
                                            if (v212 > UnresolvableCallTarget)
                                                continue;
                                            goto LABEL_8109c519;
                                        }
                                        else
                                        {
                                            v62 = &v53.field_2;
                                            if (sub_8109ad39(a0, a1, (char *)&(&v35)[3] + 4))
                                                goto LABEL_8109cc15;
                                            v212 -= UnresolvableCallTarget;
                                            v217 = *(unsigned int *)((void*)&v35 + 38);
                                            node = *(unsigned int *)((void*)&v35 + 42);
                                            if (UnresolvableCallTarget >= v212)
                                            {
LABEL_8109c519:
                                                v81 = v5;
                                                v219 = v19;
                                                goto LABEL_8109c51f;
                                            }
                                        }
                                    }
                                }
LABEL_8109c193:
                                v63 = *(unsigned int *)((void*)&v42 + 38);
                                v210 = CallReturn;
                                goto LABEL_8109c197;
                            }
LABEL_8109c18d:
                            if (!v22)
                                goto LABEL_8109c1e1;
                            goto LABEL_8109c193;
                        }
                        goto LABEL_8109c6cd;
                    }
                    else
                    {
                        v12 = v121;
                        v122 = (v2 * 0x2000000 < CallReturn ? (short)*v11 : *v11);
                        v123 = (int)(v122) >> 31;
                        v124 = v123;
                    }
LABEL_8109c445:
                    v180 = v122;
                    if ((int)v124 < CallReturn)
                        goto LABEL_8109cab7;
                    goto LABEL_8109c44b;
                }
                goto LABEL_8109c42f;
            case 104:
                v2 |= 64;
                v70 = *(char *)iter;
                goto LABEL_8109c007;
            case 108:
                v79 = *(char *)iter;
                v80 = v2;
                v2 = (v79 == 108 ? v2 | 32 : v2);
                v2 = (v79 != 108 ? v80 | UnresolvableCallTarget : v80);
                v70 = (char)iter[1];
                iter = (v79 == 108 ? iter + 1 : iter);
                goto LABEL_8109c007;
            case 110:
                v6 = iter;
                if (v2 * 0x4000000 < CallReturn)
                {
                    v161 = *v11;
                    *(unsigned int *)v161 = v7;
                    *(unsigned int *)(v161 + sub_4) = (int)(v7) >> 31;
                }
                else if (v2 * 0x8000000 >= CallReturn && v2 * 0x2000000 < CallReturn)
                {
                    *(unsigned short *)*v11 = v7;
                }
                else
                {
                    *(unsigned int *)*v11 = v7;
                }
                v11 += sub_4;
                goto LABEL_8109bfb9;
            case 111:
                v15 = v70;
                v154 = v2;
                v6 = iter;
                if (v154 * 0x4000000 >= CallReturn)
                {
                    v155 = v2;
                    v156 = v155 & UnresolvableCallTarget;
                    v157 = *v11;
                    v158 = v11 + sub_4;
                    if (!(v155 & UnresolvableCallTarget))
                    {
                        v159 = v2 & 64;
                        if (v2 & 64)
                        {
                            v159 = CallReturn;
                            v157 &= 0xffff;
                            v22 = (long double)(char)v156;
                            v11 = v158;
                            if (v5 < CallReturn)
                                goto LABEL_8109c9cd;
                        }
                        else
                        {
                            v160 = v5;
                            v22 = (long double)(char)v159;
                            v11 = v158;
                            v156 = (v160 < CallReturn ? v159 : v156);
                            if (CallReturn > v160)
                                goto LABEL_8109c9cd;
                        }
                        v155 = v2;
                        goto LABEL_8109c84f;
                    }
                }
                else
                {
                    v155 = v154;
LABEL_8109ca25:
                    v156 = CallReturn;
                    v22 = (long double)CallReturn;
                    v169 = (char *)&v11[1] + 3 & 0xfffffff8;
                    v159 = *(int *)(v169 + sub_4);
                    v157 = v169->field_0;
                    v11 = &v169->field_8;
                    v170 = v5;
                    v2 = v155;
                    if (CallReturn > v170)
                        goto LABEL_8109c9cd;
LABEL_8109c84f:
                    v171 = v157 | v159;
                    v2 = v155 & 0xffffff7f;
                    v172 = v5;
                    v156 = (int)v22;
                    v173 = (!(!v171 ? v172 : v171) ? CallReturn : 1);
                    if (!(!v171 ? v172 : v171))
                    {
                        v81 = v155 & 1;
                        if (!(v155 & 0x1))
                        {
                            v5 = v81;
                            v9 = v81;
                            v10 = v81;
                            v4 = (v156 ? 1 : v156);
                            v13 = &v53.field_2;
                            goto LABEL_8109c17f;
                        }
                        else
                        {
                            v53.field_1 = 48;
                            if (v156)
                            {
                                v5 = v173;
                                v13 = &v53.field_1;
                                v9 = v173;
                                v10 = v173;
                                v4 = 2;
                                goto LABEL_8109c17f;
                            }
                            else
                            {
                                v5 = CallReturn;
                                v4 = v81;
                                v9 = CallReturn;
                                v10 = CallReturn;
                                v13 = &v53.field_1;
                                goto LABEL_8109c17f;
                            }
                        }
                    }
                    goto LABEL_8109c9cd;
                }
                goto LABEL_8109c9b1;
            case 112:
                v147 = v11;
                v148 = CallReturn;
                v6 = iter;
                v149 = v147 + sub_4;
                v24 = (long double)30768;
                v22 = (long double)CallReturn;
                v150 = *v147;
                if (v5 < CallReturn)
                {
                    v67 = CallReturn;
                    v11 = v149;
                    v10 = 2;
                    v15 = 120;
                    v2 |= 2;
                    v152 = "0123456789abcdef";
                    goto LABEL_8109c7e9;
                }
                v11 = v149;
                v2 = v2 & 0xffffff7f | 2;
                v151 = v5;
                if ((!v151 ? *v147 : v151))
                {
                    v15 = 120;
                    v152 = "0123456789abcdef";
                    v153 = 2;
                    goto LABEL_8109c7e3;
                }
                else
                {
                    v15 = 120;
                    v10 = 2;
LABEL_8109c98f:
                    v81 = CallReturn;
                    v67 = (int)v22;
                    v4 = CallReturn;
                    v5 = CallReturn;
                    v13 = &v53.field_2;
                    goto LABEL_8109c6f7;
                }
            case 113:
                v2 |= 32;
                v70 = *(char *)iter;
                goto LABEL_8109c007;
            case 115:
                v132 = v11;
                v63 = CallReturn;
                v15 = v70;
                v6 = iter;
                v133 = v132 + sub_4;
                v22 = (long double)CallReturn;
                v13 = *v132;
                if (!*v132)
                {
                    v145 = v13;
                    v146 = v5;
                    v11 = v133;
                    v5 = v145;
                    v9 = v145;
                    v81 = (6 <= v146 ? 6 : v146);
                    v4 = v81;
                    v13 = "(null)";
                    v10 = v145;
                    goto LABEL_8109c17f;
                }
                v134 = v2;
                v10 = v134 & UnresolvableCallTarget;
                if (v134 & UnresolvableCallTarget)
                {
                    v67 = (char *)&(&v42)[2] + 6;
                    v30 = v13;
                    sub_81094ff1((char *)&(&v42)[2] + 6, CallReturn, 8, v30);
                    v138 = v5;
                    if (v138 >= CallReturn)
                    {
                        v4 = v133;
                        v139 = v138;
                        v140 = v63;
                        while (1)
                        {
                            if (*(int *)(v30 + v63))
                            {
                                v141 = sub_810a3269(a0, (char *)&(&v42)[4] + 6);
                                v63 += sub_4;
                                v142 = v141 + v140;
                                if (v141 == 0xffffffff)
                                {
                                    v9 = CallReturn;
                                    v266 = a1->field_c | 64;
                                    goto LABEL_8109d965;
                                }
                                if (v139 < v142)
                                    goto LABEL_8109d243;
                                if (v142 != v139)
                                {
                                    v140 = v142;
                                }
                                else
                                {
                                    v133 = v4;
                                    v81 = v5;
                                    break;
                                }
                            }
                            else
                            {
LABEL_8109d243:
                                v133 = v4;
                                v81 = v140;
                                break;
                            }
                        }
                    }
                    else
                    {
                        v81 = sub_810a4195(a0, CallReturn, &v30, CallReturn, (char *)&(&v45)[2] + 6);
                        if (v81 != 0xffffffff)
                        {
                            v30 = v13;
                        }
                        else
                        {
                            v9 = CallReturn;
                            v266 = a1->field_c | 64;
LABEL_8109d965:
                            a1->field_c = v266;
LABEL_8109cc15:
                            if (!v9)
                                goto LABEL_8109c12f;
                            sub_810911e9(a0, v9);
                            v265 = a1->field_c & 64;
                            goto LABEL_8109c137;
                        }
                    }
                    if (v81)
                    {
                        if (v81 > 39)
                        {
                            v4 = v81;
                            v143 = v4;
                            v13 = sub_81093ef9(a0, v81 + 1);
                            if (v13)
                            {
                                v9 = v13;
                                v81 = v143;
                            }
                            else
                            {
                                v9 = CallReturn;
                                v266 = a1->field_c | 64;
                                goto LABEL_8109d965;
                            }
                        }
                        else
                        {
                            v9 = CallReturn;
                            v13 = (char *)&(&v42)[4] + 6;
                        }
                        v4 = v81;
                        sub_81094ff1((char *)&(&v42)[2] + 6, CallReturn, 8);
                        v81 = v4;
                        if (v81 == sub_810a4195(a0, v13, &v30, v4, (char *)&(&v45)[2] + 6))
                        {
                            v5 = CallReturn;
                            *(char *)(v13 + v81) = (char)CallReturn;
                            v4 = v81 & ~(v81 >> 31);
                            if (v22)
                                v4 += 1;
                            v10 = CallReturn;
                            v11 = v133;
                            goto LABEL_8109c17f;
                        }
                        else
                        {
                            v266 = a1->field_c | 64;
                            goto LABEL_8109d965;
                        }
                    }
                    else
                    {
                        v144 = (int)v22;
                        v11 = v133;
                        v5 = CallReturn;
                        v9 = CallReturn;
                        v10 = CallReturn;
                        v4 = (v144 ? 1 : v144 - CallReturn);
                        goto LABEL_8109c17f;
                    }
                }
                if (v5 >= CallReturn)
                {
                    v135 = (int)v22;
                    v9 = sub_81094ab1(v13, v10, v5);
                    if (v9)
                    {
                        v81 = v9 - v13;
                        v136 = v81 & ~(v81 >> 31);
                        v4 = v136;
                        if (!v135)
                            goto LABEL_8109d2e9;
                        goto LABEL_8109c77f;
                    }
                    else
                    {
                        v81 = v5;
                        v11 = v133;
                        if (v135)
                        {
                            v5 = CallReturn;
                            v4 = v81 + 1;
                            goto LABEL_8109c17f;
                        }
                        else
                        {
                            v4 = v81;
                            v5 = v9;
                            goto LABEL_8109c17f;
                        }
                    }
                }
                else
                {
                    v137 = sub_81098a41(v13);
                    v136 = v137 & ~(v137 >> 31);
                    v81 = v137;
                    v4 = v136;
                    if (!v22)
                    {
LABEL_8109d2e9:
                        v11 = v133;
                        v5 = v10;
                        v9 = v5;
                        goto LABEL_8109c17f;
                    }
LABEL_8109c77f:
                    v4 = v136 + 1;
                    v11 = v133;
                    v5 = v10;
                    v9 = v5;
                    goto LABEL_8109c17f;
                }
            case 117:
                v15 = v70;
                v125 = v2;
                v6 = iter;
                if (v125 * 0x4000000 < CallReturn)
                {
                    v131 = v125;
LABEL_8109c953:
                    v164 = v5;
                    v22 = (long double)CallReturn;
                    v165 = (char *)&v11[1] + 3 & 0xfffffff8;
                    v123 = *(int *)(v165 + sub_4);
                    v122 = v165->field_0;
                    v11 = &v165->field_8;
                    if (v164 >= CallReturn)
                    {
                        v2 = v131 & 0xffffff7f;
                        v166 = v122 | v123;
                        v10 = ((!v166 ? v164 : v166) ? 1 : CallReturn);
                        if (!(!v166 ? v164 : v166))
                            goto LABEL_8109c98f;
                        goto LABEL_8109c6cd;
                    }
LABEL_8109d0b1:
                    v2 = v131;
                    goto LABEL_8109c6cd;
                }
                v126 = v2;
                v127 = *v11;
                v128 = v11 + sub_4;
                if (v126 & UnresolvableCallTarget)
                {
                    v131 = v2;
LABEL_8109c921:
                    v123 = CallReturn;
                    v63 = v5;
                    v22 = (long double)CallReturn;
                    v122 = *v11;
                    if (v63 >= CallReturn)
                    {
                        v163 = (!(!v63 ? v122 : v63) ? CallReturn : 1);
                        v2 = v131 & 0xffffff7f;
                        v11 = v128;
                        if (!(!v63 ? v122 : v63))
                            goto LABEL_8109c94d;
                        goto LABEL_8109c6cd;
                    }
                    else
                    {
                        v11 = v128;
                        goto LABEL_8109d0b1;
                    }
                }
                v129 = v2;
                v10 = v129 & 64;
                if (v129 & 64)
                {
                    v63 = v5;
                    v123 = CallReturn;
                    v22 = (long double)((char)v126 & UnresolvableCallTarget);
                    v122 = v127 & 0xffff;
                    if (v63 >= CallReturn)
                    {
                        v2 = v129 & 0xffffff7f;
                        v10 = v122 | v63;
                        v11 = v128;
                        if (!v122 && !v63)
                            goto LABEL_8109c98f;
                        goto LABEL_8109c6cd;
                    }
                }
                else
                {
                    v130 = v5;
                    v122 = v127;
                    v123 = v10;
                    v22 = (long double)(char)v123;
                    if (CallReturn <= v130)
                    {
                        v11 = v128;
                        v2 &= 0xffffff7f;
                        if (!(v127 ? (!v130 ? CallReturn : 1) | 1 : !v130 ? CallReturn : 1))
                            goto LABEL_8109c98f;
LABEL_8109c6cd:
                        if ((10 <= v122 ? CallReturn <= v123 : CallReturn < v123) & 1)
                            goto LABEL_8109cadd;
                        goto LABEL_8109c6d7;
                    }
                }
                v11 = v128;
                goto LABEL_8109c6cd;
            case 120:
                v15 = v70;
                v152 = "0123456789abcdef";
                v6 = iter;
LABEL_8109d0e3:
                v201 = v11;
                if (v2 & 32)
                {
                    v202 = (char *)&v201[1] + 3 & 0xfffffff8;
                    v148 = *(int *)(v202 + sub_4);
                    v150 = v202->field_0;
                    v11 = &v202->field_8;
                }
                else
                {
                    v203 = v2;
                    v150 = *v201;
                    v204 = v201 + sub_4;
                    v63 = v203 * 0x8000000;
                    if (v203 * 0x8000000 >= CallReturn && v203 * 0x2000000 < CallReturn)
                    {
                        v150 &= 0xffff;
                        v148 = CallReturn;
                        v11 = v204;
                    }
                    else
                    {
                        v148 = CallReturn;
                        v11 = v204;
                    }
                }
                v205 = v2;
                v10 = v205 & 1;
                if (!(v205 & 0x1))
                {
                    v23 = (char)v10;
                    if (v5 < CallReturn)
                    {
                        v67 = v10;
                        goto LABEL_8109c7e9;
                    }
                    v2 &= 0xffffff7f;
                    if (!(v150 || v148 ? (!v5 ? CallReturn : 1) | 1 : !v5 ? CallReturn : 1))
                        goto LABEL_8109c98f;
LABEL_8109c7e5:
                    v67 = (int)v22;
                    goto LABEL_8109c7e9;
                }
                if (v150 || v148)
                {
                    v67 = CallReturn;
                    v22 = (long double)CallReturn;
                    v26 = v15;
                    v25 = (long double)48;
                    if (v5 >= CallReturn)
                    {
                        v2 = v2 & 0xffffff7f | 2;
                        v10 = 2;
                        goto LABEL_8109c7e5;
                    }
                    else
                    {
                        v2 = v205 | 2;
                        v10 = 2;
                        goto LABEL_8109c7e9;
                    }
                }
                v163 = v5;
                v153 = CallReturn;
                v22 = (long double)CallReturn;
                if (v163 < CallReturn)
                {
                    v67 = CallReturn;
                    v10 = CallReturn;
LABEL_8109c7e9:
                    v206 = &v53.field_2;
                    do
                    {
                        v207 = v150 >> sub_4 | v148 * 0x10000000;
                        v148 >>= sub_4;
                        v208 = v206 - 1;
                        *((char *)v206 - 1) = v152[v150 & 15];
                        v150 = v207;
                        v206 = v208;
                    } while (v150 || v148);
                    v13 = v208;
                    v81 = &v53.field_2 - v208;
                    v4 = (v5 < v81 ? v81 : v5);
                    goto LABEL_8109c6f7;
                }
                v63 = v2 & 0xffffff7f;
                v2 = v63;
                if (!v163)
                {
LABEL_8109c94d:
                    v10 = v163;
                    goto LABEL_8109c98f;
                }
LABEL_8109c7e3:
                v10 = v153;
                goto LABEL_8109c7e5;
            case 42:
                v78 = v11 + sub_4;
                v8 = *v11;
                if (CallReturn > *v11)
                {
                    v11 = v78;
                    v8 = -v8;
                    goto LABEL_8109c637;
                }
                else
                {
                    v11 = v78;
                    v70 = *(char *)iter;
                    goto LABEL_8109c007;
                }
            case 45:
LABEL_8109c637:
                v2 |= sub_4;
                v70 = *(char *)iter;
                goto LABEL_8109c007;
            default:
                v15 = v70;
                v6 = iter;
                if (v70)
                {
                    v43 = (long double)_INSERT(v42, 46, v70);
                    v22 = (long double)CallReturn;
                    v9 = CallReturn;
                    v81 = 1;
                    v5 = CallReturn;
                    v10 = CallReturn;
                    v13 = (char *)&(&v43)[4] + 6;
LABEL_8109c17d:
                    v4 = v81;
                    goto LABEL_8109c17f;
                }
LABEL_8109c127:
                if (!*(unsigned int *)((void*)&v42 + 42))
                    goto LABEL_8109c12f;
                v264 = a1;
                sub_8109ad39(a0, v264, (char *)&(&v42)[3] + 4);
                v265 = v264->field_c & 64;
LABEL_8109c137:
                if (!v265)
                    return v7;
                goto LABEL_8109da05;
            }
        }
    }
}
