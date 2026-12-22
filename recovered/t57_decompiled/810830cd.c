typedef struct st_810830cd_6 {
    char padding_0[3016];
    unsigned int field_bc8;
} st_810830cd_6;

typedef struct st_810830cd_5 {
    char padding_0[3016];
    unsigned int field_bc8;
    void* field_bcc;
} st_810830cd_5;

typedef struct st_810830cd_2 {
    char field_0;
    char field_1;
    unsigned short field_2;
} st_810830cd_2;

typedef struct st_810830cd_4 {
    char padding_0[1];
    char field_1;
    unsigned short field_2;
} st_810830cd_4;

typedef struct st_810830cd_7 {
    char padding_0[512];
    unsigned short field_200;
} st_810830cd_7;

typedef struct st_810830cd_0 {
    unsigned int field_0;
    void* field_4;
    unsigned int field_8;
    unsigned int field_c;
    unsigned int field_10;
    void* field_14;
    void* field_18;
    struct st_810830cd_1 *field_1c;
    void* field_20;
    struct st_810830cd_1 *field_24;
    void* field_28;
    unsigned int field_2c;
    unsigned int field_30;
} st_810830cd_0;

typedef struct st_810830cd_3 {
    void* field_0;
    void* field_4;
    unsigned int field_8;
    void* field_c;
    void* field_10;
    unsigned int field_14;
    unsigned int field_18;
    void* field_1c;
    unsigned int field_20;
    unsigned int field_24;
    char padding_28[4];
    unsigned int field_2c;
    void* field_30;
} st_810830cd_3;

typedef struct st_810830cd_1 {
    char field_0;
} st_810830cd_1;

extern char g_810dd858;
extern unsigned short g_810dd87e;

void* sub_810830cd(st_810830cd_3 *a0, unsigned int a1)
{
    unsigned int v17;  // lr
    unsigned int v18;  // r10
    void* v27;  // r3
    unsigned short *v117;  // r2
    unsigned short *v118;  // r2
    st_810830cd_2 *v119;  // r3
    void* v120;  // r2
    void* v121;  // r3
    st_810830cd_2 *v122;  // r11
    unsigned int v123;  // r10
    st_810830cd_4 *v124;  // r1
    void* iter;  // r0
    void* v126;  // r8
    void* iter1;  // r10
    void* v127;  // r4
    unsigned int v128;  // r1
    void* v129;  // r3
    void* v130;  // r8
    void* v131;  // r4
    unsigned int v132;  // r7
    unsigned int v133;  // r3
    unsigned long long *iter2;  // r1
    unsigned int v135;  // r0
    void* v136;  // r3
    void* v29;  // r8
    unsigned long long *v137;  // r1
    void* v138;  // r8
    void* v139;  // r4
    unsigned int v140;  // r7
    unsigned int v141;  // r0
    unsigned long long *v142;  // r3
    unsigned int v143;  // r3
    unsigned short *v144;  // r3
    unsigned short v145;  // r1
    void* v146;  // r4
    void* v30;  // r5
    unsigned int v147;  // r0
    st_810830cd_2 *v148;  // r3
    void* v149;  // r2
    st_810830cd_2 *v150;  // r2
    unsigned int v151;  // r1
    st_810830cd_4 *v152;  // r0
    void* v153;  // r3
    void* v154;  // r8
    void* v155;  // r4
    unsigned int v156;  // r1
    void* node;  // r7
    void* v157;  // r11
    st_810830cd_4 *v158;  // r1
    void* v159;  // r0
    st_810830cd_4 *v160;  // r1
    void* v161;  // r2
    void* v162;  // r3
    st_810830cd_5 *v163;  // r12
    void* v164;  // r8
    void* v165;  // r4
    void* v166;  // r7
    void* v32;  // r4
    st_810830cd_2 *v167;  // r1
    unsigned int v168;  // r0
    st_810830cd_4 *v169;  // r12
    void* v170;  // r3
    void* v171;  // r3
    void* v172;  // r8
    void* v173;  // r4
    unsigned int v174;  // r0
    unsigned int v175;  // r11
    st_810830cd_6 *v176;  // r12
    void* v33;  // r11
    unsigned int v177;  // r3
    unsigned int v178;  // r0
    unsigned int v179;  // r0
    st_810830cd_4 *v180;  // r12
    void* v181;  // r8
    void* v182;  // r4
    void* v183;  // r7
    void* v184;  // r1
    void* v185;  // r0
    unsigned int v186;  // r3
    void* v34;  // r3
    unsigned int v187;  // r3
    void* v188;  // r1
    unsigned int v189;  // r12
    void* v190;  // r2
    void* v191;  // r1
    void* v192;  // r2
    void* v193;  // r3
    void* v194;  // r3
    void* v195;  // r2
    void* v196;  // r3
    void* v35;  // r2
    void* v197;  // r1
    void* v198;  // r0
    void* v199;  // r1
    void* v200;  // r2
    void* v201;  // r0
    unsigned int v202;  // r2
    void* v203;  // r12
    unsigned long long v204;  // d17
    void* v205;  // r0
    unsigned int v206;  // r3
    void* v36;  // r12
    void* v207;  // r3
    void* v208;  // r3
    void* v209;  // r2
    void* v210;  // r1
    void* v211;  // r10
    void* v212;  // r8
    void* v213;  // r10
    void* v214;  // r11
    void* v215;  // r4
    unsigned int v216;  // r1
    unsigned int v19;  // r9
    void* v37;  // r3
    void* v217;  // r3
    void* v218;  // r3
    unsigned int v219;  // r2
    void* v220;  // r3
    void* v221;  // r0
    void* v222;  // r2
    void* v223;  // r2
    void* v224;  // r0
    void* v225;  // r2
    unsigned int v226;  // r2
    void* v38;  // r4
    unsigned int v227;  // r0
    int v228;  // r12
    void* v229;  // r0
    void* v230;  // r2
    void* v231;  // r3
    void* v232;  // r2
    void* v233;  // r5
    void* v234;  // r2
    void* v235;  // r1
    unsigned int v236;  // r0
    void* v39;  // r2
    unsigned int v237;  // r7
    unsigned int v238;  // r0
    int v239;  // r1
    void* v240;  // r2
    void* v241;  // r0
    void* v242;  // r2
    unsigned int v243;  // r1
    unsigned int v244;  // r1
    unsigned int v245;  // r7
    void* v40;  // r0
    void* v41;  // r1
    unsigned int v42;  // r3
    void* v43;  // r10
    void* v44;  // r1
    void* v45;  // r0
    unsigned int v46;  // r2
    unsigned int v20;  // r8
    unsigned int v47;  // r3
    unsigned int v48;  // r3
    void* v49;  // r0
    void* v50;  // r7
    void* v51;  // r2
    void* v52;  // r0
    void* v53;  // r1
    void* v54;  // r0
    void* v55;  // r3
    void* v56;  // r7
    unsigned int v21;  // r7
    void* v57;  // r0
    void* v58;  // r0
    void* v59;  // r1
    void* v60;  // r1
    unsigned int v61;  // r1
    void* v62;  // r3
    void* v63;  // r2
    void* v64;  // r1
    void* v65;  // r10
    void* v66;  // r3
    unsigned int v22;  // r6
    void* v67;  // r10
    void* v68;  // r1
    void* v69;  // r2
    void* v71;  // r8
    void* v72;  // r4
    void* v73;  // r0
    void* v74;  // r0
    void* v75;  // r8
    void* v76;  // r4
    unsigned int v23;  // r5
    st_810830cd_0 *v77;  // r3
    void* v78;  // r0
    void* v79;  // r8
    void* v80;  // r4
    st_810830cd_0 *v81;  // r3
    void* v82;  // r0
    void* v83;  // r1
    st_810830cd_0 *v84;  // r3
    void* v85;  // r3
    void* v86;  // r12
    unsigned int v24;  // r4
    void* v87;  // r3
    st_810830cd_0 *v88;  // r3
    void* v89;  // r1
    unsigned int v90;  // r11
    char *v91;  // r2
    void* v92;  // r0
    void* v93;  // r1
    st_810830cd_0 *v95;  // r3
    void* v96;  // r1
    void* v25;  // r6
    unsigned int v97;  // r11
    char *v98;  // r2
    void* v99;  // r0
    void* v100;  // r1
    void* v101;  // r1
    void* v102;  // r1
    void* v103;  // r0
    st_810830cd_0 *v104;  // r3
    void* v105;  // r0
    void* v106;  // r8
    void* v26;  // r4
    void* v107;  // r4
    void* v108;  // r2
    void* v109;  // r3
    void* v110;  // r0
    void* v111;  // r3
    unsigned short *v112;  // r0
    void* v113;  // r7
    unsigned int v114;  // r3
    void* v115;  // r10
    void* v116;  // r4
    unsigned int *v0;  // [bp-0x58]
    void* v1;  // [bp-0x54]
    void* v2;  // [bp-0x4c]
    void* v3;  // [bp-0x48]
    void* v4;  // [bp-0x44]
    void* v5;  // [bp-0x40]
    st_810830cd_7 *v6;  // [bp-0x38], Other Possible Types: void*, unsigned int
    void* v7;  // [bp-0x34], Other Possible Types: unsigned int
    unsigned int v8;  // [bp-0x2c], Other Possible Types: unsigned short
    unsigned int v9;  // [bp-0x24]
    unsigned int v10;  // [bp-0x20]
    unsigned int v11;  // [bp-0x1c]
    unsigned int v12;  // [bp-0x18]
    unsigned int v13;  // [bp-0x14]
    unsigned int v14;  // [bp-0x10]
    unsigned int v15;  // [bp-0xc]
    unsigned int v16;  // [bp-0x4]

    if (!a0)
    {
        return 0xfffffffe;
    }
    else if (!a0->field_20)
    {
        return 0xfffffffe;
    }
    else if (a0->field_24)
    {
        v16 = v17;
        v15 = v18;
        v14 = v19;
        v13 = v20;
        v12 = v21;
        v11 = v22;
        v10 = v23;
        v9 = v24;
        v25 = a0->field_1c;
        if (!v25)
        {
            return 0xfffffffe;
        }
        else if (a0 == *(int *)v25)
        {
            v26 = *(short *)(v25 + sub_4);
            v27 = v26 - 0x3f00;
            if ((unsigned short)v27 - 52 > 31)
                return 0xfffffffe;
            iter1 = a0->field_c;
            if (!iter1)
                return 0xfffffffe;
            v29 = a0->field_0;
            v2 = *(int *)(a0 + sub_4);
            if (v29 || !*(int *)(a0 + sub_4))
            {
                v30 = v2;
                node = (int)v25[60];
                v32 = (int)v25[64];
                v33 = *(int *)(a0 + UnresolvableCallTarget);
                v34 = (v26 == 0x3f3f ? 64 : v27);
                v35 = (v26 == 0x3f3f ? 16192 : 0x3f3f);
                *(unsigned short *)(v25 + sub_4) = (unsigned short)v35;
                v3 = iter1;
                v4 = v33;
                v5 = v4;
                while (1)
                {
                    v37 = v34 - 52;
                    switch (v37)
                    {
                    case 1:
                        iter1 = (15 < v32 ? v29 : iter1);
                        if (15 < v32)
                            goto LABEL_81083b0d;
                        goto LABEL_81083ad7;
                    case 2:
LABEL_810831cb:
                        if (v32 > 31)
                        {
                            if ((int)v25[36])
                                *(void* *)(v25[36] + 4) = node;
                            if (*(int *)(v25 + UnresolvableJumpTarget) * 0x400000 < CallReturn && (int)v25[12] * 0x20000000 < CallReturn)
                            {
                                v73 = (int)v25[28];
                                v8 = node;
                                v74 = sub_8107ed71(v73, &v8, sub_4);
                                *(void* *)&v25[28] = v74;
                            }
                            node = CallReturn;
                            v32 = CallReturn;
                            *(unsigned short *)(v25 + sub_4) = 16183;
                            do
                            {
                                if (!v30)
                                    goto LABEL_81083297;
                                v75 = v29 + 1;
                                v30 -= 1;
                                v76 = v32 + 8;
                                node += *(char *)v29 << ((char)v32 & 31) & (int)((v32 & 0xff) - 32) >> 31;
                                v29 = v75;
                                v32 = v76;
LABEL_810831fd:
                            } while (v32 <= 15);
                            v77 = (int)v25[36];
                            if (v77)
                            {
                                v77->field_8 = node & 0xff;
                                v77->field_c = node >> 8;
                            }
                            v60 = *(int *)(v25 + UnresolvableJumpTarget);
                            v59 = v60;
                            if (v59 * 0x400000 < CallReturn)
                            {
                                v59 = v60;
                                if ((int)v25[12] * 0x20000000 < CallReturn)
                                {
                                    v8 = (unsigned short)node;
                                    v78 = sub_8107ed71((int)v25[28], &v8, 2);
                                    v60 = *(int *)(v25 + UnresolvableJumpTarget);
                                    *(void* *)&v25[28] = v78;
                                    v59 = v60;
                                }
                            }
                            *(unsigned short *)(v25 + sub_4) = 16184;
                            if (!(v60 & 0x400))
                            {
                                if ((int)v25[36])
                                    *(unsigned long *)(v25[36] + 16) = v60 & 0x400;
                                v32 = CallReturn;
                                node = CallReturn;
                                goto LABEL_81083235;
                            }
                            else
                            {
                                v32 = CallReturn;
                                node = CallReturn;
                                while (v30)
                                {
                                    v79 = v29 + 1;
                                    v30 -= 1;
                                    v80 = v32 + 8;
                                    node += *(char *)v29 << ((char)v32 & 31) & (int)((v32 & 0xff) - 32) >> 31;
                                    v29 = v79;
                                    v32 = v80;
LABEL_81083e51:
                                    if (v32 > 15)
                                    {
                                        v81 = (int)v25[36];
                                        *(void* *)&v25[0x44] = node;
                                        if (v81)
                                        {
                                            *(void* *)(v81 + UnresolvableJumpTarget) = node;
                                            v60 = *(int *)(v25 + UnresolvableJumpTarget);
                                        }
                                        v59 = v60;
                                        if (v60 * 0x400000 >= CallReturn || (int)v25[12] * 0x20000000 >= CallReturn)
                                        {
                                            v61 = v60 & 0x400;
                                        }
                                        else
                                        {
                                            v8 = (unsigned short)node;
                                            v82 = sub_8107ed71((int)v25[28], &v8, 2);
                                            v59 = *(int *)(v25 + UnresolvableJumpTarget);
                                            *(void* *)&v25[28] = v82;
                                            v61 = v59 & 0x400;
                                        }
                                        v32 = CallReturn;
                                        node = CallReturn;
                                        *(unsigned short *)(v25 + sub_4) = 16185;
                                        goto LABEL_81083891;
                                    }
                                }
                                goto LABEL_81083297;
                            }
                        }
                        goto LABEL_810831bb;
                    case 3:
                        goto LABEL_810831fd;
                    case 4:
                        v59 = *(int *)(v25 + UnresolvableJumpTarget);
                        v60 = v59;
                        if (v60 & 0x400)
                            goto LABEL_81083e51;
                        if ((int)v25[36])
                        {
                            *(unsigned long *)(v25[36] + 16) = v59 & 0x400;
                            goto LABEL_81083235;
                        }
                        break;
                    case 5:
                        v59 = *(int *)(v25 + UnresolvableJumpTarget);
                        v61 = v59 & 0x400;
LABEL_81083891:
                        if (v61)
                        {
                            v83 = (int)v25[0x44];
                            iter1 = (v83 <= v30 ? v83 : v30);
                            if (iter1)
                            {
                                v84 = (int)v25[36];
                                if (v84 && *(int *)(v84 + UnresolvableCallTarget))
                                {
                                    v85 = *(int *)(v84 + UnresolvableCallTarget);
                                    v36 = *(int *)(v84 + UnresolvableJumpTarget) - v83;
                                    if (v85 > v36)
                                    {
                                        v86 = v36 + iter1;
                                        v87 = (v85 < v86 ? v85 + v83 : v85);
                                        sub_81094c19(*(int *)(v84 + UnresolvableCallTarget) + v36, v29, (v85 < v86 ? v87 - *(int *)(v84 + UnresolvableJumpTarget) : v86 <= v85 ? iter1 : v59), v87);
                                        v59 = *(int *)(v25 + UnresolvableJumpTarget);
                                        v36 = v86;
                                    }
                                }
                                if (v59 * 0x400000 < CallReturn && (int)v25[12] * 0x20000000 < CallReturn)
                                    *(unsigned int *)&v25[28] = sub_8107ed71((int)v25[28], v29, iter1);
                                v30 -= iter1;
                                v29 += iter1;
                                v83 = (int)v25[0x44] - iter1;
                                *(void* *)&v25[0x44] = v83;
                            }
                            if (v83)
                                goto LABEL_81083e2d;
                            v59 = *(int *)(v25 + UnresolvableJumpTarget);
                        }
LABEL_81083235:
                        *(void* *)&v25[0x44] = CallReturn;
                        *(unsigned short *)(v25 + sub_4) = 16186;
                        goto LABEL_8108323f;
                    case 6:
                        v59 = *(int *)(v25 + UnresolvableJumpTarget);
LABEL_8108323f:
                        if (!(v59 & 0x800))
                        {
                            if ((int)v25[36])
                            {
                                *(unsigned long *)((int)v25[36] + 28) = v59 & 0x800;
                                goto LABEL_8108324d;
                            }
                        }
                        else
                        {
                            if (v30)
                            {
                                v88 = (int)v25[36];
                                v36 = v29 - 1;
                                v89 = CallReturn;
                                while (1)
                                {
                                    v90 = (char)v36[1];
                                    v36 += 1;
                                    iter1 = v89 + 1;
                                    if (!v88)
                                    {
                                        v93 = ((v90 ? iter1 : CallReturn) < (v90 ? v30 : v90) ? v89 + v29 : v89);
                                        if ((v90 ? v30 : v90) > (v90 ? iter1 : CallReturn))
                                        {
                                            do
                                            {
                                                v90 = (char)v93[1];
                                                v93 += 1;
                                                iter1 += 1;
                                            } while ((v90 ? iter1 : CallReturn) < (v90 ? v30 : v90));
                                        }
                                    }
                                    v91 = v88->field_1c;
                                    if (v91)
                                    {
                                        v92 = (int)v25[0x44];
                                        if (v92 >= v88->field_20)
                                        {
                                            v89 = iter1;
                                            if ((v90 ? v89 : CallReturn) < (v90 ? v30 : v90))
                                                continue;
                                        }
                                        else
                                        {
                                            *(void* *)&v25[0x44] = v92 + 1;
                                            *(char *)(v91 + v92) = v90;
                                            if ((v90 ? v30 : v90) > (v90 ? iter1 : CallReturn))
                                            {
                                                v88 = (int)v25[36];
                                                v89 = iter1;
                                                continue;
                                            }
                                        }
                                        goto LABEL_81083fbf;
                                    }
                                    else
                                    {
                                        v89 = iter1;
                                        if ((v90 ? v89 : CallReturn) >= (v90 ? v30 : v90))
                                        {
LABEL_81083fbf:
                                            break;
                                        }
                                    }
                                }
                                if (*(int *)(v25 + UnresolvableJumpTarget) * 0x400000 < CallReturn && (int)v25[12] * 0x20000000 < CallReturn)
                                    *(unsigned int *)&v25[28] = sub_8107ed71((int)v25[28], v29, iter1);
                                v30 -= iter1;
                                v29 += iter1;
                                if (v90)
                                {
LABEL_81083e2d:
                                    v213 = v3;
                                    v55 = CallReturn;
                                    v214 = v5;
                                    goto LABEL_810832a1;
                                }
                                else
                                {
                                    v59 = *(int *)(v25 + UnresolvableJumpTarget);
                                }
LABEL_8108324d:
                                *(void* *)&v25[0x44] = CallReturn;
                                *(unsigned short *)(v25 + sub_4) = 16187;
                                goto LABEL_81083257;
                            }
                        }
                        goto LABEL_81083297;
                    case 7:
                        v59 = *(int *)(v25 + UnresolvableJumpTarget);
LABEL_81083257:
                        if (!(v59 & 0x1000) && (int)v25[36])
                        {
                            *(unsigned long *)((int)v25[36] + 36) = v59 & 0x1000;
                            goto LABEL_81083265;
                        }
                        if (v30)
                        {
                            v95 = (int)v25[36];
                            v36 = v29 - 1;
                            v96 = CallReturn;
                            while (1)
                            {
                                v97 = (char)v36[1];
                                v36 += 1;
                                iter1 = v96 + 1;
                                if (!v95)
                                {
                                    v100 = ((v97 ? iter1 : CallReturn) < (v97 ? v30 : v97) ? v96 + v29 : v96);
                                    if ((v97 ? v30 : v97) > (v97 ? iter1 : CallReturn))
                                    {
                                        do
                                        {
                                            v97 = (char)v100[1];
                                            v100 += 1;
                                            iter1 += 1;
                                        } while ((v97 ? iter1 : CallReturn) < (v97 ? v30 : v97));
                                    }
                                }
                                v98 = v95->field_24;
                                if (v98)
                                {
                                    v99 = (int)v25[0x44];
                                    if (v99 >= v95->field_28)
                                    {
                                        v96 = iter1;
                                        if ((v97 ? v96 : CallReturn) < (v97 ? v30 : v97))
                                            continue;
                                    }
                                    else
                                    {
                                        *(void* *)&v25[0x44] = v99 + 1;
                                        *(char *)(v98 + v99) = v97;
                                        if ((v97 ? v30 : v97) > (v97 ? iter1 : CallReturn))
                                        {
                                            v95 = (int)v25[36];
                                            v96 = iter1;
                                            continue;
                                        }
                                    }
                                    goto LABEL_81083f25;
                                }
                                else
                                {
                                    v96 = iter1;
                                    if ((v97 ? v96 : CallReturn) >= (v97 ? v30 : v97))
                                    {
LABEL_81083f25:
                                        break;
                                    }
                                }
                            }
                            if (*(int *)(v25 + UnresolvableJumpTarget) * 0x400000 < CallReturn && (int)v25[12] * 0x20000000 < CallReturn)
                                *(unsigned int *)&v25[28] = sub_8107ed71((int)v25[28], v29, iter1);
                            v30 -= iter1;
                            v29 += iter1;
                            if (!v97)
                            {
                                v59 = *(int *)(v25 + UnresolvableJumpTarget);
LABEL_81083265:
                                *(unsigned short *)(v25 + sub_4) = 16188;
                                goto LABEL_8108326b;
                            }
                            goto LABEL_81083e2d;
                        }
                        goto LABEL_81083297;
                    case 8:
                        v59 = *(int *)(v25 + UnresolvableJumpTarget);
LABEL_8108326b:
                        if (v59 * 0x400000 >= CallReturn)
                        {
LABEL_81083271:
                            v104 = (int)v25[36];
                            if (v104)
                            {
                                v104->field_2c = v59 >> 9 & 1;
                                v104->field_30 = 1;
                            }
                            v105 = sub_8107ed71(CallReturn, CallReturn, CallReturn);
                            *(void* *)&v25[28] = v105;
                            a0->field_30 = v105;
                            *(unsigned short *)(v25 + sub_4) = 0x3f3f;
                            goto LABEL_8108343f;
                        }
                        if (15 < v32)
                        {
                            v102 = v29;
LABEL_81083ebd:
                            if ((int)v25[12] & sub_4)
                            {
                                if ((short)v25[28] != node)
                                {
                                    v213 = v3;
                                    v214 = v5;
                                    *(char **)(a0 + UnresolvableCallTarget) = "header crc mismatch";
                                    *(unsigned short *)(v25 + sub_4) = 16209;
                                    v29 = v102;
                                    v55 = 0xfffffffd;
                                    goto LABEL_810832a1;
                                }
                                else
                                {
                                    v32 = CallReturn;
                                    v29 = v102;
                                    node = CallReturn;
                                }
                            }
                            else
                            {
                                v32 = (int)v25[12] & sub_4;
                                v29 = v102;
                                node = v32;
                                goto LABEL_81083271;
                            }
                            goto LABEL_81083271;
                        }
                        else if (v30)
                        {
                            v101 = v29;
                            v36 = v32 + 8;
                            v102 = v101 + 1;
                            node += *(char *)v101 << ((char)v32 & 31) & (int)((v32 & 0xff) - 32) >> 31;
                            v103 = v30 - 1;
                            if (15 < v36)
                            {
                                v32 = v36;
                                v30 = v103;
                                goto LABEL_81083ebd;
                            }
                            else if (v103)
                            {
                                v30 -= 2;
                                v32 += UnresolvableCallTarget;
                                v102 = v29 + 2;
                                node += (char)v29[1] << ((char)v36 & 31) & (int)((v36 & 0xff) - 32) >> 31;
                                goto LABEL_81083ebd;
                            }
                            else
                            {
                                v213 = v3;
                                v30 = CallReturn;
                                v214 = v5;
                                v32 = v36;
                                v29 = v102;
                                v55 = CallReturn;
                                goto LABEL_810832a1;
                            }
                        }
                        goto LABEL_81083297;
                    case 9:
                        v39 = (31 < v32 ? v29 : v35);
                        if (31 < v32)
                            goto LABEL_8108340d;
                        goto LABEL_8108339b;
                    case 10:
LABEL_81083421:
                        if (!*(int *)(v25 + UnresolvableCallTarget))
                        {
                            a0->field_0 = v29;
                            *(void* *)(a0 + sub_4) = v30;
                            *(void* *)(a0 + UnresolvableCallTarget) = v4;
                            a0->field_c = v3;
                            *(void* *)&v25[60] = node;
                            *(void* *)&v25[64] = v32;
                            return 2;
                        }
                        v57 = sub_810898a9(CallReturn, CallReturn, CallReturn);
                        *(void* *)&v25[28] = v57;
                        a0->field_30 = v57;
                        goto LABEL_81083439;
                    case 13:
LABEL_81083c1b:
                        v32 = v38 & 0xfffffff8;
                        node = node >> ((char)v38 & 7 & 31) & (int)((v38 & 7 & 0xff) - 32) >> 31;
                        if (31 < v32)
                        {
                            v39 = v29;
                            goto LABEL_81083ca5;
                        }
                        if (!v30)
                            goto LABEL_81083297;
                        v209 = v29;
                        v52 = v32 + 8;
                        v39 = v209 + 1;
                        node += *(char *)v209 << ((char)v32 & 31) & (int)((v32 & 0xff) - 32) >> 31;
                        v53 = v30 - 1;
                        if (31 >= v52)
                        {
                            if (v53)
                            {
                                v210 = v32 + UnresolvableCallTarget;
                                v39 = v29 + 2;
                                node += (char)v29[1] << ((char)v52 & 31) & (int)((v52 & 0xff) - 32) >> 31;
                                v55 = v30 - 2;
                                if (31 >= v210)
                                {
                                    if (!v55)
                                    {
                                        v213 = v3;
                                        v30 = CallReturn;
                                        v214 = v5;
                                        v32 = v210;
                                        v29 = v39;
                                        goto LABEL_810832a1;
                                    }
                                    v39 = v29 + 3;
                                    node += (char)v29[2] << ((char)v210 & 31) & (int)((v210 & 0xff) - 32) >> 31;
                                    v55 = v30 - 3;
                                    if (31 >= v32 + UnresolvableCallTarget)
                                    {
                                        if (v55)
                                        {
                                            v30 -= sub_4;
                                            v39 = v29 + sub_4;
                                            v32 = 32;
                                            node += (char)v29[3] * 0x1000000;
                                            goto LABEL_81083ca5;
                                        }
                                        else
                                        {
                                            v213 = v3;
                                            v30 = CallReturn;
                                            v214 = v5;
                                            v29 = v39;
                                            v32 = UnresolvableCallTarget;
                                            goto LABEL_810832a1;
                                        }
                                    }
                                }
                                v30 = v55;
                                v32 = 32;
                                goto LABEL_81083ca5;
                            }
LABEL_81084367:
                            v213 = v3;
                            v30 = v53;
                            v214 = v5;
                            v32 = v52;
                            v29 = v39;
                            v55 = v53;
                            goto LABEL_810832a1;
                        }
                        else
                        {
                            v30 = v53;
                            v32 = 32;
LABEL_81083ca5:
                            v62 = node & 0xffff;
                            if (v62 != (node >> UnresolvableCallTarget ^ 0xffff))
                            {
                                v213 = v3;
                                v214 = v5;
                                *(char **)(a0 + UnresolvableCallTarget) = "invalid stored block lengths";
                                *(unsigned short *)(v25 + sub_4) = 16209;
                                v29 = v39;
                                v55 = 0xfffffffd;
                                goto LABEL_810832a1;
                            }
                            *(void* *)&v25[0x44] = v62;
                            *(unsigned short *)(v25 + sub_4) = 16194;
                            if (a1 != 6)
                            {
                                v32 = CallReturn;
                                v29 = v39;
                                node = CallReturn;
                            }
                            else
                            {
                                v32 = CallReturn;
                                v213 = v3;
                                v214 = v5;
                                v29 = v39;
                                v55 = CallReturn;
                                node = CallReturn;
LABEL_810832a1:
                                a0->field_0 = v29;
                                *(void* *)(a0 + sub_4) = v30;
                                a0->field_c = v213;
                                *(void* *)(a0 + UnresolvableCallTarget) = v4;
                                v233 = (int)v25[44];
                                *(void* *)&v25[60] = node;
                                *(void* *)&v25[64] = v32;
                                v234 = *(int *)(a0 + UnresolvableCallTarget);
                                if (!v233)
                                {
                                    if (v214 == v234)
                                    {
                                        v237 = v2 - *(int *)(a0 + sub_4);
                                        a0->field_8 = a0->field_8 + v237;
LABEL_8108330b:
                                        v242 = *(short *)(v25 + sub_4);
                                        v243 = v32 + ((int)v25[8] ? 1 : (int)v25[8]) * 64;
                                        v244 = (v242 == 0x3f3f ? v243 + 128 : v243);
                                        if (v242 != 0x3f3f)
                                            v244 += (v242 != (v242 != 16194 ? 16199 : 16194) ? CallReturn : 1) * 0x100;
                                        v245 = v237 | v233;
                                        a0->field_2c = v244;
                                        if ((v245 ? a1 : v245) == (v245 ? sub_4 : CallReturn))
                                            return (!v55 ? 0xfffffffb : v55);
                                        return v55;
                                    }
                                    v235 = *(short *)(v25 + sub_4);
                                    if (v235 > 16208 || (v236 = (a1 != sub_4 ? 1 : a1 - sub_4), !(v235 <= 16205 ? v236 | 1 : v236)))
                                        goto LABEL_810832cd;
                                }
                                v3 = v55;
                                if (!sub_81082bd9(a0, v213, v214 - v234))
                                {
                                    v234 = *(int *)(a0 + UnresolvableCallTarget);
                                    v55 = v3;
                                }
                                else
                                {
                                    *(unsigned short *)(v25 + sub_4) = 16210;
                                    goto LABEL_81083ac7;
                                }
LABEL_810832cd:
                                v233 = v214 - v234;
                                v237 = v2 - *(int *)(a0 + sub_4);
                                v238 = (!v233 ? CallReturn : (char)((char)v25[12]) >> 2 & 1);
                                a0->field_8 = a0->field_8 + v237;
                                *(void* *)(a0 + UnresolvableJumpTarget) = *(int *)(a0 + UnresolvableJumpTarget) + v233;
                                *(void* *)&v25[32] = (int)v25[32] + v233;
                                if ((v233 ? v238 & 1 : v238))
                                {
                                    v2 = v55;
                                    v239 = a0->field_c + v234 - v214;
                                    v240 = v233;
                                    if (*(int *)(v25 + UnresolvableJumpTarget))
                                    {
                                        v241 = sub_8107ed71((int)v25[28], v239, v240);
                                        v55 = v2;
                                    }
                                    else
                                    {
                                        v241 = sub_810898a9((int)v25[28], v239, v240);
                                        v55 = v2;
                                    }
                                    *(void* *)&v25[28] = v241;
                                    a0->field_30 = v241;
                                }
                                v32 = (int)v25[64];
                                goto LABEL_8108330b;
                            }
LABEL_81083aab:
                            *(unsigned short *)(v25 + sub_4) = 16195;
LABEL_810838f9:
                            if (v62)
                            {
                                v211 = (v30 <= v62 ? v30 : v62);
                                iter1 = (v4 <= v211 ? v4 : v211);
                                if (iter1)
                                {
                                    v30 -= iter1;
                                    v212 = v29 + iter1;
                                    sub_81094c19(v3, v29, iter1);
                                    v35 = v4 - iter1;
                                    v3 += iter1;
                                    v4 = v35;
                                    *(void* *)&v25[0x44] = (int)v25[0x44] - iter1;
                                    v208 = *(short *)(v25 + sub_4);
                                    v29 = v212;
                                    goto LABEL_810835c9;
                                }
                                else
                                {
                                    v55 = CallReturn;
                                    v214 = v5;
                                    v213 = v3;
                                    goto LABEL_810832a1;
                                }
                            }
LABEL_81083439:
                            *(unsigned short *)(v25 + sub_4) = 0x3f3f;
                            goto LABEL_8108343f;
                        }
                    case 14:
                        v62 = (int)v25[0x44];
                        goto LABEL_81083aab;
                    case 15:
                        v62 = (int)v25[0x44];
                        goto LABEL_810838f9;
                    case 16:
LABEL_81083b47:
                        v39 = (13 < v32 ? v29 : v35);
                        if (13 >= v32)
                        {
                            if (!v30)
                                goto LABEL_81083297;
                            v108 = v29;
                            v52 = v32 + 8;
                            v39 = v108 + 1;
                            node += *(char *)v108 << ((char)v32 & 31) & (int)((v32 & 0xff) - 32) >> 31;
                            v53 = v30 - 1;
                            if (13 >= v52)
                            {
                                if (!v53)
                                    goto LABEL_81084367;
                                v30 -= 2;
                                v32 += UnresolvableCallTarget;
                                v39 = v29 + 2;
                                node += (char)v29[1] << ((char)v52 & 31) & (int)((v52 & 0xff) - 32) >> 31;
                            }
                            else
                            {
                                v32 = v52;
                                v30 = v53;
                            }
                        }
                        v109 = (node & 31) + 0x101;
                        v110 = (node >> 5 & 31) + 1;
                        v64 = (node >> 10 & 15) + sub_4;
                        *(void* *)&v25[100] = v109;
                        node >>= 14;
                        v32 -= 14;
                        *(void* *)&v25[104] = v110;
                        v111 = ((v110 <= 30 ? v109 : v110) <= (v110 <= 30 ? 286 : 30) ? CallReturn : (v110 <= 30 ? 286 : 30) < (v110 <= 30 ? v109 : v110) ? 1 : v109);
                        *(void* *)&v25[96] = v64;
                        if ((v110 <= 30 ? v109 : v110) > (v110 <= 30 ? 286 : 30))
                        {
                            v213 = v3;
                            v214 = v5;
                            *(char **)(a0 + UnresolvableCallTarget) = "too many length or distance symbols";
                            *(unsigned short *)(v25 + sub_4) = 16209;
                            v29 = v39;
                            v55 = 0xfffffffd;
                            goto LABEL_810832a1;
                        }
                        else
                        {
                            v29 = v39;
                            *(void* *)&v25[108] = v111;
                            v63 = v111;
                            *(unsigned short *)(v25 + sub_4) = 16197;
                        }
LABEL_8108394f:
                        v65 = v29;
                        v112 = &g_810dd858 + 0x2 * v63;
                        v63 += 1;
                        v113 = node;
                        if (2 < v32)
                            goto LABEL_81083977;
                        while (v30)
                        {
                            v115 = v65 + 1;
                            v30 -= 1;
                            v116 = v32 + 8;
                            v113 = node + (*(char *)v65 << ((char)v32 & 31) & (int)((v32 & 0xff) - 32) >> 31);
                            v65 = v115;
                            v32 = v116;
                            do
                            {
LABEL_81083977:
                                v114 = *v112;
                                v112 += 1;
                                *(void* *)&v25[108] = v63;
                                node = v113 >> 3;
                                v32 -= 3;
                                v29 = v65;
                                *(unsigned short *)((char *)v25 + 2 * v114 + 116) = (unsigned short)v113 & 7;
                                if (v63 == v64)
                                    goto LABEL_81084475;
                                v63 += 1;
                                v65 = v29;
                                v113 = node;
                            } while (v32 > 2);
                        }
                        goto LABEL_81083297;
                    case 17:
                        v63 = (int)v25[108];
                        v64 = (int)v25[96];
                        if (v64 > v63)
                            goto LABEL_8108394f;
                        v65 = v29;
LABEL_81084475:
                        if (18 >= v63)
                        {
                            v117 = &g_810dd858 + 0x2 * v63;
                            do
                            {
                                v118 = v117 + 1;
                                *(unsigned short *)((char *)v25 + 2 * *v117 + 116) = (unsigned short)CallReturn;
                                v117 = v118;
                            } while (v117 != &g_810dd87e);
                            *(unsigned int *)&v25[108] = 19;
                        }
                        v119 = v25 + 1332;
                        *(st_810830cd_2 **)&v25[112] = v119;
                        *(double *)&v25[80] = __longlong_as_double(Dup(v119));
                        *(unsigned int *)&v25[88] = 7;
                        if (sub_81085099(CallReturn, v25 + 116, 19, v25 + 112, v25 + 88, v25 + 756))
                        {
                            v29 = v65;
                            v214 = v5;
                            *(char **)(a0 + UnresolvableCallTarget) = "invalid code lengths set";
                            *(unsigned short *)(v25 + sub_4) = 16209;
                            v55 = 0xfffffffd;
                            v213 = v3;
                            goto LABEL_810832a1;
                        }
                        v120 = (int)v25[100];
                        v121 = (int)v25[104];
                        v29 = v65;
                        *(void* *)&v25[108] = CallReturn;
                        *(unsigned short *)(v25 + sub_4) = 16198;
                        v36 = v120 + v121;
                        v66 = (v120 != -v121 ? CallReturn : v121);
                        if (v120 == -v121)
                            goto LABEL_81083a45;
                        goto LABEL_810839ed;
                    case 18:
                        v36 = (int)v25[100] + (int)v25[104];
                        v66 = (int)v25[108];
                        if (v36 <= v66)
                            goto LABEL_81083a39;
LABEL_810839ed:
                        v122 = (int)v25[80];
                        v123 = 0xffffffff << ((char)(int)v25[88] & 31) & (int)(((int)v25[88] & 0xff) - 32) >> 31;
                        while (1)
                        {
                            while (1)
                            {
                                v124 = &v122[node & ~v123];
                                iter = v124->field_1;
                                if (v32 >= iter)
                                    break;
                                if (!v30)
                                    goto LABEL_81083297;
                                v126 = v29 + 1;
                                v30 -= 1;
                                v127 = v32 + 8;
                                node += *(char *)v29 << ((char)v32 & 31) & (int)((v32 & 0xff) - 32) >> 31;
                                v29 = v126;
                                v32 = v127;
                            }
                            v128 = v124->field_2;
                            if (15 >= v128)
                            {
                                node = node >> ((char)iter & 31) & (int)((iter & 0xff) - 32) >> 31;
                                v32 -= iter;
                                v129 = v66 + 1;
                                *(void* *)&v25[108] = v129;
                                *(unsigned short *)((char *)v25 + 0x2 * v66 + 116) = v128;
                                v66 = v129;
                                goto LABEL_81083a35;
                            }
                            if (v128 == UnresolvableCallTarget)
                            {
                                iter += 2;
                                v130 = v29;
                                v146 = v32;
                                if (iter > v146)
                                {
                                    do
                                    {
                                        if (!v30)
                                            goto LABEL_81083297;
                                        v130 = v29 + 1;
                                        v30 -= 1;
                                        v146 = v32 + 8;
                                        node += *(char *)v29 << ((char)v32 & 31) & (int)((v32 & 0xff) - 32) >> 31;
                                        v29 = v130;
                                        v32 = v146;
                                    } while (v32 < iter);
                                }
                                node = node >> ((char)iter & 31) & (int)((iter & 0xff) - 32) >> 31;
                                v32 = v146 - iter;
                                if (v66 && !(v147 = node & 3, v32 -= 2, node >>= 2, v7 = v147 + 3, v36 < v7 + v66))
                                {
                                    v135 = v147 + 2;
                                    v145 = *(short *)((char *)v25 + 0x2 * v66 + 114);
                                    v6 = (int)v25[108];
                                    goto LABEL_81084601;
                                }
                                else
                                {
LABEL_81084957:
                                    v29 = v130;
                                    v213 = v3;
                                    v214 = v5;
                                    *(char **)(a0 + UnresolvableCallTarget) = "invalid bit length repeat";
                                    *(unsigned short *)(v25 + sub_4) = 16209;
                                    v55 = 0xfffffffd;
                                    goto LABEL_810832a1;
                                }
                            }
                            if (v128 != 0x11)
                            {
                                iter += 7;
                                v130 = v29;
                                v131 = v32;
                                if (iter > v131)
                                {
                                    do
                                    {
                                        if (!v30)
                                            goto LABEL_81083297;
                                        v130 = v29 + 1;
                                        v30 -= 1;
                                        v131 = v32 + 8;
                                        node += *(char *)v29 << ((char)v32 & 31) & (int)((v32 & 0xff) - 32) >> 31;
                                        v29 = v130;
                                        v32 = v131;
                                    } while (v32 < iter);
                                }
                                v132 = node >> ((char)iter & 31) & (int)((iter & 0xff) - 32) >> 31;
                                v32 = v131 - iter - 7;
                                lr = v132 & 127;
                                node = v132 >> 7;
                                v7 = lr + 11;
                                if (v36 < v66 + v7)
                                    goto LABEL_81084957;
                                v133 = v7 >> 3;
                                v6 = (int)v25[108];
                                iter2 = v25 + ((int)v25[108] + 58) * 2;
                                v135 = (v133 == 1 ? lr + 2 : lr + 10);
                                v136 = (v133 == 1 ? v6 + 8 : v6);
                                *iter2 = (unsigned long long)CallReturn;
                                iter2[1] = CallReturn >> 64;
                                if (v133 == 1)
                                    goto LABEL_81084189;
                                iter2 += UnresolvableCallTarget;
                                *iter2 = (unsigned long long)CallReturn;
                                iter2[1] = CallReturn >> 64;
                                if (v136 != 2)
                                {
                                    iter2 += 4;
                                    *iter2 = (unsigned long long)CallReturn;
                                    iter2[1] = CallReturn >> 64;
                                    if (v136 != 3)
                                    {
                                        iter2 += 6;
                                        *iter2 = (unsigned long long)CallReturn;
                                        iter2[1] = CallReturn >> 64;
                                        if (v136 != sub_4)
                                        {
                                            iter2 += 8;
                                            *iter2 = (unsigned long long)CallReturn;
                                            iter2[1] = CallReturn >> 64;
                                            if (v136 != 5)
                                            {
                                                iter2 += 10;
                                                *iter2 = (unsigned long long)CallReturn;
                                                iter2[1] = CallReturn >> 64;
                                                if (v136 != 6)
                                                {
                                                    iter2 += 12;
                                                    *iter2 = (unsigned long long)CallReturn;
                                                    iter2[1] = CallReturn >> 64;
                                                    if (v136 != 7)
                                                    {
                                                        iter2 += 14;
                                                        *iter2 = (unsigned long long)CallReturn;
                                                        iter2[1] = CallReturn >> 64;
                                                        if (v136 != 8)
                                                        {
                                                            iter2 += 16;
                                                            *iter2 = (unsigned long long)CallReturn;
                                                            iter2[1] = CallReturn >> 64;
                                                            if (v136 != 9)
                                                            {
                                                                iter2 += 18;
                                                                *iter2 = (unsigned long long)CallReturn;
                                                                iter2[1] = CallReturn >> 64;
                                                                if (v136 != 10)
                                                                {
                                                                    iter2 += 20;
                                                                    *iter2 = (unsigned long long)CallReturn;
                                                                    iter2[1] = CallReturn >> 64;
                                                                    if (v136 != 11)
                                                                    {
                                                                        iter2 += 22;
                                                                        *iter2 = (unsigned long long)CallReturn;
                                                                        iter2[1] = CallReturn >> 64;
                                                                        if (v136 != 12)
                                                                        {
                                                                            iter2 += 24;
                                                                            *iter2 = (unsigned long long)CallReturn;
                                                                            iter2[1] = CallReturn >> 64;
                                                                            if (v136 != 13)
                                                                            {
                                                                                iter2 += 26;
                                                                                *iter2 = (unsigned long long)CallReturn;
                                                                                iter2[1] = CallReturn >> 64;
                                                                                if (v136 != 14)
                                                                                {
                                                                                    iter2 += 28;
                                                                                    *iter2 = (unsigned long long)CallReturn;
                                                                                    iter2[1] = CallReturn >> 64;
                                                                                    if (v136 != 15)
                                                                                    {
                                                                                        iter2 += 30;
                                                                                        *iter2 = (unsigned long long)CallReturn;
                                                                                        iter2[1] = CallReturn >> 64;
                                                                                        if (v136 == 0x11)
                                                                                        {
                                                                                            v137 = iter2 + 32;
                                                                                            *v137 = (unsigned long long)CallReturn;
                                                                                            v137[1] = CallReturn >> 64;
                                                                                            goto LABEL_8108417b;
                                                                                        }
                                                                                        else
                                                                                        {
                                                                                            v136 = UnresolvableCallTarget;
                                                                                            goto LABEL_8108417b;
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            else
                            {
                                iter += 3;
                                v138 = v29;
                                v139 = v32;
                                if (iter > v139)
                                {
                                    do
                                    {
                                        if (!v30)
                                            goto LABEL_81083297;
                                        v138 = v29 + 1;
                                        v30 -= 1;
                                        v139 = v32 + 8;
                                        node += *(char *)v29 << ((char)v32 & 31) & (int)((v32 & 0xff) - 32) >> 31;
                                        v29 = v138;
                                        v32 = v139;
                                    } while (v32 < iter);
                                }
                                v130 = v138;
                                v140 = node >> ((char)iter & 31) & (int)((iter & 0xff) - 32) >> 31;
                                v32 = v139 - iter - 3;
                                v141 = v140 & 7;
                                node = v140 >> 3;
                                v7 = v141 + 3;
                                if (v36 < v66 + v7)
                                    goto LABEL_81084957;
                                v135 = v141 + 2;
                                v6 = (int)v25[108];
                                if (v135 > 6)
                                {
                                    v142 = v25 + (v6 + 58) * 2;
                                    *v142 = (unsigned long long)CallReturn;
                                    v142[1] = CallReturn >> 64;
                                    v136 = 1;
LABEL_8108417b:
                                    v143 = v136 * 8;
                                    if (v143 == v7)
                                        goto LABEL_810841c7;
                                    v135 -= v143;
                                    v136 = v143 + v6;
LABEL_81084189:
                                    v144 = v25 + v136 * 2;
                                    v145 = (unsigned short)CallReturn;
                                    v144[58] = (unsigned short)CallReturn;
                                    if (!v135 || (v144[59] = (unsigned short)CallReturn, v135 == 1))
                                        goto LABEL_810841c7;
                                    lr = v135 - 2;
                                    goto LABEL_810841a1;
                                }
                                else
                                {
                                    v145 = (unsigned short)CallReturn;
LABEL_81084601:
                                    lr = v135 - 2;
                                    v144 = v25 + v6 * 2;
                                    v144[58] = v145;
                                    v144[59] = v145;
LABEL_810841a1:
                                    v144[60] = v145;
                                    if (lr)
                                    {
                                        v144[61] = v145;
                                        if (v135 != 3)
                                        {
                                            v144[62] = v145;
                                            if (v135 != sub_4)
                                            {
                                                v144[63] = v145;
                                                v144[64] = v145;
                                            }
                                        }
                                    }
LABEL_810841c7:
                                    v29 = v130;
                                    v66 = v7 + v6;
                                    *(void* *)&v25[108] = v66;
LABEL_81083a35:
                                    if (v66 >= v36)
                                        break;
                                }
                            }
                        }
LABEL_81083a39:
                        if (*(short *)(v25 + sub_4) == 16209)
                            goto LABEL_810848fb;
LABEL_81083a45:
                        if (!(short)v25[628])
                        {
                            v213 = v3;
                            v214 = v5;
                            *(char **)(a0 + UnresolvableCallTarget) = "invalid code -- missing end-of-block";
                            *(unsigned short *)(v25 + sub_4) = 16209;
                            goto LABEL_81083a69;
                        }
                        v148 = v25 + 1332;
                        iter1 = v25 + 756;
                        *(st_810830cd_2 **)&v25[112] = v148;
                        *(st_810830cd_2 **)&v25[80] = v148;
                        *(unsigned int *)&v25[88] = 9;
                        v0 = v25 + 88;
                        v1 = iter1;
                        v6 = v25 + 116;
                        if (sub_81085099(1, v6))
                        {
                            v213 = v3;
                            v214 = v5;
                            *(char **)(a0 + UnresolvableCallTarget) = "invalid literal/lengths set";
                            *(unsigned short *)(v25 + sub_4) = 16209;
                            goto LABEL_81083a69;
                        }
                        else
                        {
                            v149 = (int)v25[100];
                            *(int *)&v25[84] = (int)v25[112];
                            *(unsigned int *)&v25[92] = 6;
                            v55 = sub_81085099(2, (char *)v6 + 0x2 * v149, (int)v25[104], v25 + 112, v25 + 92, iter1);
                            if (v55)
                            {
                                v213 = v3;
                                v214 = v5;
                                *(char **)(a0 + UnresolvableCallTarget) = "invalid distances set";
                                *(unsigned short *)(v25 + sub_4) = 16209;
LABEL_81083a69:
                                v55 = 0xfffffffd;
                                goto LABEL_810832a1;
                            }
                        }
                        *(unsigned short *)(v25 + sub_4) = 16199;
                        if (a1 == 6)
                        {
LABEL_8108403f:
                            v213 = v3;
                            v214 = v5;
                            goto LABEL_810832a1;
                        }
                        goto LABEL_81083569;
                    case 21:
                        v41 = (int)v25[76];
                        goto LABEL_8108362b;
                    case 22:
LABEL_81083641:
                        v167 = (int)v25[84];
                        v168 = 0xffffffff << ((char)(int)v25[92] & 31) & (int)(((int)v25[92] & 0xff) - 32) >> 31;
                        lr = node & ~v168;
                        v169 = &v167[lr];
                        v170 = v169->field_1;
                        v171 = v170;
                        v172 = v29;
                        v173 = v32;
                        if (v171 > v173)
                        {
                            do
                            {
                                if (!v30)
                                    goto LABEL_81083297;
                                v172 = v29 + 1;
                                v30 -= 1;
                                v173 = v32 + 8;
                                node += *(char *)v29 << ((char)v32 & 31) & (int)((v32 & 0xff) - 32) >> 31;
                                lr = node & ~v168;
                                v169 = &v167[lr];
                                v171 = v169->field_1;
                                v170 = v171;
                                v29 = v172;
                                v32 = v173;
                            } while (v32 < v171);
                        }
                        v174 = v167[lr].field_0;
                        v175 = v169->field_2;
                        if (v174 > 15)
                        {
                            v176 = v25 + 0x1000;
                            v177 = v176->field_bc8;
                            goto LABEL_81083699;
                        }
                        else
                        {
                            iter1 = 0xffffffff << ((char)v174 + (char)v171 & 31) & (int)((v174 + v171 & 0xff) - 32) >> 31;
                            v178 = ((node & ~iter1) >> ((char)v171 & 31) & (int)((v171 & 0xff) - 32) >> 31) + v175;
                            v167 = &v167[v178];
                            v170 = v167->field_1;
                            if (v170 + v171 > v173)
                            {
                                while (1)
                                {
                                    v32 = v173;
                                    v29 = v172;
                                    if (!v30)
                                        break;
                                    v172 = v29 + 1;
                                    v30 -= 1;
                                    v173 = v32 + 8;
                                    node += *(char *)v29 << ((char)v32 & 31) & (int)((v32 & 0xff) - 32) >> 31;
                                    v179 = ((node & ~iter1) >> ((char)v171 & 31) & (int)((v171 & 0xff) - 32) >> 31) + v175;
                                    v180 = &v167[v179];
                                    v170 = v180->field_1;
                                    if (v173 >= v170 + v171)
                                    {
                                        v174 = v167[v179].field_0;
                                        v175 = v180->field_2;
                                        goto LABEL_81084311;
                                    }
                                }
                            }
                            else
                            {
                                v174 = v167[v178].field_0;
                                v175 = v167->field_2;
LABEL_81084311:
                                v176 = v25 + 0x1000;
                                node = node >> ((char)v171 & 31) & (int)((v171 & 0xff) - 32) >> 31;
                                v173 -= v171;
                                v177 = v171 + v176->field_bc8;
LABEL_81083699:
                                v29 = v172;
                                node = node >> ((char)v171 & 31) & (int)((v171 & 0xff) - 32) >> 31;
                                v32 = v173 - v170;
                                v176->field_bc8 = v177 + v171;
                                if ((int)(v174 * 0x2000000) < CallReturn)
                                {
                                    v213 = v3;
                                    v214 = v5;
                                    *(char **)(a0 + UnresolvableCallTarget) = "invalid distance code";
                                    *(unsigned short *)(v25 + sub_4) = 16209;
                                    v55 = 0xfffffffd;
                                    goto LABEL_810832a1;
                                }
                                else
                                {
                                    v40 = v174 & 15;
                                    *(unsigned int *)&v25[72] = v175;
                                    *(void* *)&v25[76] = v40;
                                    *(unsigned short *)(v25 + sub_4) = 16203;
                                }
LABEL_810835d1:
                                if (v40)
                                {
                                    for (; v32 < v40; v32 = v182)
                                    {
                                        if (!v30)
                                            goto LABEL_81083297;
                                        v181 = v29 + 1;
                                        v30 -= 1;
                                        v182 = v32 + 8;
                                        node += *(char *)v29 << ((char)v32 & 31) & (int)((v32 & 0xff) - 32) >> 31;
                                        v29 = v181;
                                    }
                                    v32 -= v40;
                                    v183 = node >> ((char)v40 & 31) & (int)((v40 & 0xff) - 32) >> 31;
                                    *(unsigned long *)&v25[72] = (int)v25[72] + (node & ~(0xffffffff << ((char)v40 & 31) & (int)((v40 & 0xff) - 32) >> 31));
                                    *(void* *)&v25[7112] = (int)v25[7112] + v40;
                                    node = v183;
                                }
                                *(unsigned short *)(v25 + sub_4) = 16204;
                                goto LABEL_810835dd;
                            }
                        }
                        goto LABEL_81083297;
                    case 23:
                        v40 = (int)v25[76];
                        goto LABEL_810835d1;
                    case 24:
LABEL_810835dd:
                        v184 = v4;
                        if (!v184)
                        {
                            v213 = v3;
                            v55 = CallReturn;
                            v214 = v5;
                            goto LABEL_810832a1;
                        }
                        v185 = v5;
                        v186 = (int)v25[72];
                        if (v186 > v185 - v184)
                        {
                            v187 = v186 + v184;
                            v188 = v187 - v185;
                            if (v188 > (unsigned int)(int)v25[48] && (int)v25[7108])
                            {
                                v213 = v3;
                                v214 = v185;
                                *(char **)(a0 + UnresolvableCallTarget) = "invalid distance too far back";
                                *(unsigned short *)(v25 + sub_4) = 16209;
                                v55 = 0xfffffffd;
                                goto LABEL_810832a1;
                            }
                            else
                            {
                                v189 = v5 - v187;
                                v190 = (int)v25[52];
                                v191 = (v190 < v188 ? v188 - v190 : v188);
                                v192 = (v188 <= v190 ? v190 + v189 : v190);
                                v193 = (v188 <= v190 ? (int)v25[56] + v192 : (int)v25[44]);
                                v194 = (v190 < v188 ? v189 + (v190 < v188 ? v192 + v193 : v192) : v193);
                                v195 = (int)v25[0x44];
                                v196 = (v190 < v188 ? v194 + (int)v25[56] : v194);
                                v197 = (v195 <= v191 ? v195 : v191);
                            }
                        }
                        else
                        {
                            v197 = (int)v25[0x44];
                            v196 = v3 - v186;
                            v195 = v197;
                        }
                        v198 = v4;
                        v199 = (v198 <= v197 ? v198 : v197);
                        v199 -= 1;
                        *(unsigned long *)&v25[0x44] = v195 - v199;
                        v4 = v198 - v199;
                        v200 = (v199 <= 6 ? v3 - 1 : v3);
                        if (v199 > 6)
                        {
                            v201 = v3;
                            v200 = v201 - 1;
                            iter1 = v200 - v196;
                            if (iter1 <= 14)
                            {
                                v36 = v196 + v199;
                                goto LABEL_810842af;
                            }
                            if (v199 > 14)
                            {
                                lr = CallReturn;
                                v202 = (v199 - UnresolvableCallTarget >> sub_4) + 1;
                                v203 = v196;
                                do
                                {
                                    lr = lr + 1;
                                    v204 = (long long)v203[8];
                                    v36 = v203 + UnresolvableCallTarget;
                                    *(long long *)v201 = *(long long *)v203;
                                    *(unsigned long long *)&v201[8] = v204;
                                    v201 += UnresolvableCallTarget;
                                    v203 = v36;
                                } while ((unsigned int)lr < v202);
                                v35 = v202 * UnresolvableCallTarget;
                                if (v199 == v35)
                                    goto LABEL_81083dfd;
                                iter1 = v196 + v35;
                                v205 = v199 - v35;
                                lr = v205;
                                v35 += v3;
                                v196 = iter1;
                                v36 = v35;
                                if (v205 - 1 <= 6)
                                    goto LABEL_81083dbb;
                            }
                            else
                            {
                                v35 = v201;
                                v36 = v201;
                                lr = v199;
                                v205 = v199;
                                iter1 = v196;
                            }
                            *(long long *)v35 = *(long long *)iter1;
                            if (!(lr & 7))
                                goto LABEL_81083dfd;
                            lr = lr & 0xfffffff8;
                            v196 += lr;
                            v205 -= lr;
                            v36 += lr;
LABEL_81083dbb:
                            v35 = *(char *)v196;
                            *(char *)v36 = (char)v35;
                            if (v205 != 1)
                            {
                                v35 = (char)v196[1];
                                *(char *)&v36[1] = (char)v35;
                                if (v205 != 2)
                                {
                                    v35 = (char)v196[2];
                                    *(char *)&v36[2] = (char)v35;
                                    if (v205 != 3)
                                    {
                                        v35 = (char)v196[3];
                                        *(char *)&v36[3] = (char)v35;
                                        if (v205 != sub_4)
                                        {
                                            v35 = *(char *)(v196 + sub_4);
                                            *(char *)(v36 + sub_4) = (char)v35;
                                            if (v205 != 5)
                                            {
                                                v35 = (char)v196[5];
                                                *(char *)&v36[5] = (char)v35;
                                                if (v205 != 6)
                                                {
                                                    *(char *)&v36[6] = (char)v196[6];
                                                    goto LABEL_81083dfd;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        v36 = v196 + v199;
                        do
                        {
LABEL_810842af:
                            v206 = v196 + 1;
                            v35 = v200 + 1;
                            *(char *)&v200[1] = *(char *)v196;
                            v196 = v206;
                            v200 = v35;
                        } while (v36 != v196);
LABEL_81083dfd:
                        v3 += v199;
                        if (!(int)v25[0x44])
                            goto LABEL_81083569;
                        v208 = *(short *)(v25 + sub_4);
LABEL_810835c9:
                        v34 = v208 - 0x3f00;
                        continue;
                    case 25:
LABEL_81083839:
                        if (!v4)
                            goto LABEL_81083e2d;
                        v4 -= 1;
                        *(char *)v3 = (int)v25[0x44];
                        v3 += 1;
                        v37 = 16200;
                        *(unsigned short *)(v25 + sub_4) = 16200;
                        goto LABEL_8108356f;
                    case 26:
                        v213 = v3;
                        v214 = v5;
LABEL_81083469:
                        v216 = (int)v25[12];
                        if (!v216)
                            goto LABEL_81083cef;
                        if (31 >= v32)
                        {
                            if (!v30)
                                goto LABEL_81083e27;
                            v220 = v29;
                            v221 = v32 + 8;
                            v217 = v220 + 1;
                            node += *(char *)v220 << ((char)v32 & 31) & (int)((v32 & 0xff) - 32) >> 31;
                            v222 = v30 - 1;
                            if (31 >= v221)
                            {
                                if (!v222)
                                    goto LABEL_81083e21;
                                v223 = v32 + UnresolvableCallTarget;
                                v224 = v30 - 2;
                                node += (char)v29[1] << ((char)v221 & 31) & (int)((v221 & 0xff) - 32) >> 31;
                                v217 = v29 + 2;
                                if (31 >= v223)
                                {
                                    if (!v224)
                                        goto LABEL_810843b3;
                                    v224 = v30 - 3;
                                    v225 = v32 + UnresolvableCallTarget;
                                    node += (char)v29[2] << ((char)v223 & 31) & (int)((v223 & 0xff) - 32) >> 31;
                                    v217 = v29 + 3;
                                    v223 = v225;
                                    if (31 >= v223)
                                    {
                                        v223 = v225;
                                        if (!v224)
                                            goto LABEL_810843b3;
                                        v30 -= sub_4;
                                        v32 += 32;
                                        node += (char)v29[3] << ((char)v225 & 31) & (int)((v225 & 0xff) - 32) >> 31;
                                        v217 = v29 + sub_4;
                                        goto LABEL_810834ed;
                                    }
                                }
                                v32 = v223;
                                v30 = v224;
                            }
                            else
                            {
                                v32 = v221;
                                v30 = v222;
                            }
                        }
                        else
                        {
                            v217 = v29;
                        }
LABEL_810834ed:
                        v226 = v214 - v4;
                        *(unsigned int *)(a0 + UnresolvableJumpTarget) = *(int *)(a0 + UnresolvableJumpTarget) + v226;
                        *(unsigned int *)&v25[32] = (int)v25[32] + v226;
                        v227 = (!v226 ? CallReturn : v216 >> 2 & 1);
                        if ((v226 ? v227 & 1 : v227))
                        {
                            v3 = v217;
                            v228 = v4 - v214 + v213;
                            if (*(int *)(v25 + UnresolvableJumpTarget))
                            {
                                v229 = sub_8107ed71((int)v25[28], v228);
                                v217 = v3;
                            }
                            else
                            {
                                v229 = sub_810898a9((int)v25[28], v228);
                                v217 = v3;
                            }
                            v216 = (int)v25[12];
                            *(void* *)&v25[28] = v229;
                            a0->field_30 = v229;
                            if ((int)(v216 * 0x20000000) >= CallReturn)
                            {
                                *(unsigned short *)(v25 + sub_4) = 16207;
                                if (!v216)
                                    goto LABEL_81083ce5;
                                goto LABEL_8108464d;
                            }
                        }
                        else if (!(v216 & sub_4))
                        {
                            *(unsigned short *)(v25 + sub_4) = 16207;
LABEL_8108464d:
                            if (*(int *)(v25 + UnresolvableJumpTarget))
                            {
                                v32 = CallReturn;
                                v214 = v4;
                                v29 = v217;
                                node = CallReturn;
                                goto LABEL_810836eb;
                            }
LABEL_81083ce5:
                            v214 = v4;
                            v32 = CallReturn;
                            v29 = v217;
                            node = CallReturn;
LABEL_81083cef:
                            *(unsigned short *)(v25 + sub_4) = 16208;
                            v55 = 1;
                            goto LABEL_810832a1;
                        }
                        if (!*(int *)(v25 + UnresolvableJumpTarget))
                        {
                            v230 = __builtin_bswap32(node);
                            if ((int)v25[28] == v230)
                                goto LABEL_81083ce5;
                        }
                        else if ((int)v25[28] == node)
                        {
                            v29 = v217;
                            v32 = CallReturn;
                            v214 = v4;
                            node = CallReturn;
                            *(unsigned short *)(v25 + sub_4) = 16207;
LABEL_810836eb:
                            if (!v30)
                                goto LABEL_81083e27;
                            v231 = v29;
                            v221 = v32 + 8;
                            v217 = v231 + 1;
                            node += *(char *)v231 << ((char)v32 & 31) & (int)((v32 & 0xff) - 32) >> 31;
                            v222 = v30 - 1;
                            if (31 < v221)
                            {
                                v32 = v221;
                                v30 = v222;
LABEL_81083761:
                                if (v216 & sub_4)
                                {
                                    v29 = v217;
                                    if ((int)v25[32] != node)
                                    {
                                        *(char **)(a0 + UnresolvableCallTarget) = "incorrect length check";
                                        *(unsigned short *)(v25 + sub_4) = 16209;
                                        v55 = 0xfffffffd;
                                        goto LABEL_810832a1;
                                    }
                                    else
                                    {
                                        v32 = CallReturn;
                                        node = CallReturn;
                                    }
                                }
                                else
                                {
                                    v32 = v216 & sub_4;
                                    v29 = v217;
                                    node = v32;
                                }
                                goto LABEL_81083cef;
                            }
                            if (!v222)
                            {
LABEL_81083e21:
                                v30 = v222;
                                v32 = v221;
                                v29 = v217;
LABEL_81083e27:
                                v55 = v30;
                                goto LABEL_810832a1;
                            }
                            v223 = v32 + UnresolvableCallTarget;
                            v224 = v30 - 2;
                            node += (char)v29[1] << ((char)v221 & 31) & (int)((v221 & 0xff) - 32) >> 31;
                            v217 = v29 + 2;
                            if (31 < v223)
                            {
LABEL_810843ef:
                                v32 = v223;
                                v30 = v224;
                                goto LABEL_81083761;
                            }
                            else if (v224)
                            {
                                v224 = v30 - 3;
                                v232 = v32 + UnresolvableCallTarget;
                                node += (char)v29[2] << ((char)v223 & 31) & (int)((v223 & 0xff) - 32) >> 31;
                                v217 = v29 + 3;
                                v223 = v232;
                                if (31 < v223)
                                    goto LABEL_810843ef;
                                v223 = v232;
                                if (v224)
                                {
                                    v30 -= sub_4;
                                    v32 += 32;
                                    node += (char)v29[3] << ((char)v232 & 31) & (int)((v232 & 0xff) - 32) >> 31;
                                    v217 = v29 + sub_4;
                                    goto LABEL_81083761;
                                }
                            }
LABEL_810843b3:
                            v29 = v217;
                            v30 = v224;
                            v32 = v223;
                            v55 = v224;
                            goto LABEL_810832a1;
                        }
                        v29 = v217;
                        v214 = v4;
                        *(char **)(a0 + UnresolvableCallTarget) = "incorrect data check";
                        *(unsigned short *)(v25 + sub_4) = 16209;
                        goto LABEL_81083a69;
                    case 27:
                        v216 = (int)v25[12];
                        v213 = v3;
                        v214 = v5;
                        if (!v216 || !*(int *)(v25 + UnresolvableJumpTarget))
                            goto LABEL_81083cef;
                        if (31 < v32)
                        {
                            v217 = v29;
                            goto LABEL_81083761;
                        }
                        goto LABEL_810836eb;
                    case 28:
                        v213 = v3;
                        v55 = 1;
                        v214 = v5;
                        goto LABEL_810832a1;
                    case 29:
LABEL_810848fb:
                        v213 = v3;
                        v55 = 0xfffffffd;
                        v214 = v5;
                        goto LABEL_810832a1;
                    case 30:
LABEL_81083ac7:
                        return 0xfffffffc;
                    case 0:
                        v42 = (int)v25[12];
                        if (!v42)
                        {
                            *(unsigned short *)(v25 + sub_4) = 16192;
                            goto LABEL_81083449;
                        }
                        else
                        {
                            iter1 = (15 < v32 ? v29 : iter1);
                            if (15 >= v32)
                            {
                                if (!v30)
                                {
LABEL_81083297:
                                    v213 = v3;
                                    v55 = v30;
                                    v214 = v5;
                                    goto LABEL_810832a1;
                                }
                                else
                                {
                                    v43 = v29;
                                    v44 = v32 + 8;
                                    iter1 = v43 + 1;
                                    v45 = v30 - 1;
                                    node += *(char *)v43 << ((char)v32 & 31) & (int)((v32 & 0xff) - 32) >> 31;
                                    if (15 < v44)
                                    {
                                        v32 = v44;
                                        v30 = v45;
                                    }
                                    else if (v45)
                                    {
                                        v30 -= 2;
                                        v32 += UnresolvableCallTarget;
                                        iter1 = v29 + 2;
                                        node += (char)v29[1] << ((char)v44 & 31) & (int)((v44 & 0xff) - 32) >> 31;
                                    }
                                    else
                                    {
                                        v29 = iter1;
                                        v214 = v5;
                                        v213 = v3;
                                        v30 = CallReturn;
                                        v32 = v44;
                                        v55 = CallReturn;
                                        goto LABEL_810832a1;
                                    }
                                }
                            }
                            v46 = (node != 0x8b1f ? CallReturn : v42 >> 1 & 1);
                            if ((node == 0x8b1f ? v46 & 1 : v46))
                            {
                                if (!(int)v25[40])
                                    *(unsigned int *)&v25[40] = 15;
                                v32 = CallReturn;
                                v58 = sub_8107ed71(CallReturn, CallReturn, CallReturn);
                                *(void* *)&v25[28] = v58;
                                v8 = 35615;
                                v29 = iter1;
                                node = CallReturn;
                                *(unsigned int *)&v25[28] = sub_8107ed71(v58, &v8, 2, 35615);
                                *(unsigned short *)(v25 + sub_4) = 16181;
LABEL_81083ad7:
                                if (!v30)
                                    goto LABEL_81083297;
                                v67 = v29;
                                v68 = v32 + 8;
                                iter1 = v67 + 1;
                                node += *(char *)v67 << ((char)v32 & 31) & (int)((v32 & 0xff) - 32) >> 31;
                                v69 = v30 - 1;
                                if (15 < v68)
                                {
                                    v32 = v68;
                                    v30 = v69;
                                }
                                else if (v69)
                                {
                                    v30 -= 2;
                                    v32 += UnresolvableCallTarget;
                                    iter1 = v29 + 2;
                                    node += (char)v29[1] << ((char)v68 & 31) & (int)((v68 & 0xff) - 32) >> 31;
                                }
                                else
                                {
                                    v29 = iter1;
                                    v214 = v5;
                                    v213 = v3;
                                    v30 = CallReturn;
                                    v32 = v68;
                                    v55 = CallReturn;
                                    goto LABEL_810832a1;
                                }
LABEL_81083b0d:
                                *(void* *)(v25 + UnresolvableJumpTarget) = node;
                                if ((char)node != 8)
                                {
                                    v218 = iter1;
                                    v214 = v5;
                                    v213 = v3;
                                    v219 = "unknown compression method";
                                    goto LABEL_81083b29;
                                }
                                else if (!(node & 0xe000))
                                {
                                    if ((int)v25[36])
                                        *(unsigned int *)(int)v25[36] = node >> 8 & 1;
                                    if (*(int *)(v25 + UnresolvableJumpTarget) * 0x400000 < CallReturn && (int)v25[12] * 0x20000000 < CallReturn)
                                    {
                                        v8 = (unsigned short)node;
                                        *(unsigned int *)&v25[28] = sub_8107ed71((int)v25[28], &v8, 2);
                                    }
                                    node = CallReturn;
                                    v29 = iter1;
                                    v32 = CallReturn;
                                    *(unsigned short *)(v25 + sub_4) = 16182;
                                }
                                else
                                {
                                    v218 = iter1;
                                    v214 = v5;
                                    v219 = "unknown header flags set";
                                    v213 = v3;
LABEL_81083b29:
                                    v29 = v218;
                                    *(unsigned int *)(a0 + UnresolvableCallTarget) = v219;
                                    *(unsigned short *)(v25 + sub_4) = 16209;
                                    v55 = 0xfffffffd;
                                    goto LABEL_810832a1;
                                }
LABEL_810831bb:
                                if (!v30)
                                    goto LABEL_81083297;
                                v71 = v29 + 1;
                                v30 -= 1;
                                v72 = v32 + 8;
                                node += *(char *)v29 << ((char)v32 & 31) & (int)((v32 & 0xff) - 32) >> 31;
                                v29 = v71;
                                v32 = v72;
                                goto LABEL_810831cb;
                            }
                            if ((int)v25[36])
                            {
                                *(unsigned int *)((int)v25[36] + 48) = 0xffffffff;
                                v42 = (int)v25[12];
                            }
                            if (!(v42 & 1) || (node * 0x100 & 0xffff) + (node >> 8) != ((node * 0x100 & 0xffff) + (node >> 8)) / 31 * 31)
                            {
                                v29 = iter1;
                                v214 = v5;
                                *(char **)(a0 + UnresolvableCallTarget) = "incorrect header check";
                                *(unsigned short *)(v25 + sub_4) = 16209;
                                v55 = 0xfffffffd;
                                v213 = v3;
                                goto LABEL_810832a1;
                            }
                            if ((node & 0xf) != 8)
                            {
                                v29 = iter1;
                                v214 = v5;
                                *(char **)(a0 + UnresolvableCallTarget) = "unknown compression method";
                                *(unsigned short *)(v25 + sub_4) = 16209;
                                v55 = 0xfffffffd;
                                v213 = v3;
                                goto LABEL_810832a1;
                            }
                            node >>= sub_4;
                            v47 = (node & 15) + 8;
                            if (!(int)v25[40])
                            {
                                *(unsigned int *)&v25[40] = v47;
                                if (v47 <= 15)
                                    goto LABEL_81084913;
                            }
                            else if (15 >= v47 && (unsigned int)(int)v25[40] >= v47)
                            {
LABEL_81084913:
                                v32 = CallReturn;
                                v48 = 1 << ((char)v47 & 31) & (int)((v47 & 0xff) - 32) >> 31;
                                *(void* *)(v25 + UnresolvableJumpTarget) = CallReturn;
                                *(unsigned int *)(v25 + UnresolvableCallTarget) = v48;
                                v49 = sub_810898a9(CallReturn, CallReturn, CallReturn, v48);
                                v50 = node & 0x200;
                                *(void* *)&v25[28] = v49;
                                a0->field_30 = v49;
                                if (!(node & 0x200))
                                {
                                    v29 = iter1;
                                    v32 = v50;
                                    *(unsigned short *)(v25 + sub_4) = 0x3f3f;
                                    node = v50;
                                    goto LABEL_8108343f;
                                }
                                else
                                {
                                    node = CallReturn;
                                    v29 = iter1;
                                    *(unsigned short *)(v25 + sub_4) = 16189;
LABEL_8108339b:
                                    if (!v30)
                                        goto LABEL_81083297;
                                    v51 = v29;
                                    v52 = v32 + 8;
                                    v39 = v51 + 1;
                                    node += *(char *)v51 << ((char)v32 & 31) & (int)((v32 & 0xff) - 32) >> 31;
                                    v53 = v30 - 1;
                                    if (31 >= v52)
                                    {
                                        if (!v53)
                                            goto LABEL_81084367;
                                        v53 = v30 - 2;
                                        v39 = v29 + 2;
                                        v54 = v32 + UnresolvableCallTarget;
                                        node += (char)v29[1] << ((char)v52 & 31) & (int)((v52 & 0xff) - 32) >> 31;
                                        if (31 >= v54)
                                        {
                                            v52 = v54;
                                            if (!v53)
                                                goto LABEL_81084367;
                                            v32 += UnresolvableCallTarget;
                                            v39 = v29 + 3;
                                            node += (char)v29[2] << ((char)v54 & 31) & (int)((v54 & 0xff) - 32) >> 31;
                                            v55 = v30 - 3;
                                            if (31 < v32)
                                            {
                                                v30 = v55;
                                                goto LABEL_8108340d;
                                            }
                                            else if (v55)
                                            {
                                                v30 -= sub_4;
                                                v39 = v29 + sub_4;
                                                node += (char)v29[3] << ((char)v32 & 31) & (int)((v32 & 0xff) - 32) >> 31;
                                                goto LABEL_8108340d;
                                            }
                                            else
                                            {
                                                v213 = v3;
                                                v30 = CallReturn;
                                                v214 = v5;
                                                v29 = v39;
                                                goto LABEL_810832a1;
                                            }
                                        }
                                    }
                                    v30 = v53;
LABEL_8108340d:
                                    v56 = __builtin_bswap32(node);
                                    v29 = v39;
                                    *(void* *)&v25[28] = v56;
                                    a0->field_30 = v56;
                                    node = CallReturn;
                                    v32 = CallReturn;
                                    *(unsigned short *)(v25 + sub_4) = 16190;
                                    goto LABEL_81083421;
                                }
                            }
                            v29 = iter1;
                            v214 = v5;
                            *(char **)(a0 + UnresolvableCallTarget) = "invalid window size";
                            *(unsigned short *)(v25 + sub_4) = 16209;
                            v32 -= sub_4;
                            v213 = v3;
                            v55 = 0xfffffffd;
                            goto LABEL_810832a1;
                        }
                    case 12:
LABEL_81083449:
                        v55 = (int)v25[8];
                        if (v55)
                        {
                            v213 = v3;
                            v214 = v5;
                            v215 = v32 & 0xfffffff8;
                            node = node >> ((char)v32 & 7 & 31) & (int)((v32 & 7 & 0xff) - 32) >> 31;
                            *(unsigned short *)(v25 + sub_4) = 16206;
                            v32 = v215;
                            goto LABEL_81083469;
                        }
                        if (2 >= v32)
                        {
                            if (!v30)
                                goto LABEL_8108403f;
                            v106 = v29 + 1;
                            v30 -= 1;
                            v107 = v32 + 8;
                            node += *(char *)v29 << ((char)v32 & 31) & (int)((v32 & 0xff) - 32) >> 31;
                            v29 = v106;
                            v32 = v107;
                        }
                        *(unsigned long *)&v25[8] = node & 1;
                        v35 = node >> 1 & 3;
                        if (v35 == 1)
                        {
                            v6 = CallReturn;
                            sub_8108592d(v25);
                            *(unsigned short *)(v25 + sub_4) = 16199;
                            v55 = v6;
                            if (a1 != 6)
                            {
                                node >>= 3;
                                v32 -= 3;
                                goto LABEL_81083569;
                            }
                            else
                            {
                                v213 = v3;
                                node >>= 3;
                                v214 = v5;
                                v32 -= 3;
                                goto LABEL_810832a1;
                            }
                        }
                        else if (v35 == 2)
                        {
                            node >>= 3;
                            v32 -= 3;
                            *(unsigned short *)(v25 + sub_4) = 16196;
                            goto LABEL_81083b47;
                        }
                        else if (!v35)
                        {
                            node >>= 3;
                            v38 = v32 - 3;
                            *(unsigned short *)(v25 + sub_4) = 16193;
                            goto LABEL_81083c1b;
                        }
                        else
                        {
                            v213 = v3;
                            v214 = v5;
                            *(char **)(a0 + UnresolvableCallTarget) = "invalid block type";
                            *(unsigned short *)(v25 + sub_4) = 16209;
                            node >>= 3;
                            v32 -= 3;
                            v55 = 0xfffffffd;
                            goto LABEL_810832a1;
                        }
                    case 19:
LABEL_81083569:
                        v37 = 16200;
                        *(unsigned short *)(v25 + sub_4) = 16200;
                    case 20:
LABEL_8108356f:
                        if ((258 <= v4 ? v30 : v4) > (258 <= v4 ? 5 : 258))
                        {
                            a0->field_0 = v29;
                            *(void* *)(a0 + sub_4) = v30;
                            a0->field_c = v3;
                            *(void* *)(a0 + UnresolvableCallTarget) = v4;
                            *(void* *)&v25[60] = node;
                            *(void* *)&v25[64] = v32;
                            sub_81089a01(a0, v5);
                            v35 = 0x3f3f;
                            v207 = *(short *)(v25 + sub_4);
                            v29 = a0->field_0;
                            v30 = *(int *)(a0 + sub_4);
                            v3 = a0->field_c;
                            v36 = (v207 == 0x3f3f ? v25 + 0x1000 : v36);
                            v208 = (v207 == 0x3f3f ? 0xffffffff : v207);
                            node = (int)v25[60];
                            v32 = (int)v25[64];
                            v4 = *(int *)(a0 + UnresolvableCallTarget);
                            *(void* *)&v36[3016] = v208;
                            if (v207 != 0x3f3f)
                                goto LABEL_810835c9;
                            goto LABEL_8108343f;
                        }
                        else
                        {
                            v36 = v25 + 0x1000;
                            v150 = (int)v25[80];
                            *(void* *)&v36[3016] = ((258 <= v4 ? v30 : v4) <= (258 <= v4 ? 5 : 258) ? CallReturn : (258 <= v4 ? 5 : 258) < (258 <= v4 ? v30 : v4) ? 1 : v37);
                            v151 = 0xffffffff << ((char)(int)v25[88] & 31) & (int)(((int)v25[88] & 0xff) - 32) >> 31;
                            lr = node & ~v151;
                            v152 = &v150[lr];
                            v153 = v152->field_1;
                            v154 = v29;
                            v155 = v32;
                            if (v153 > v155)
                            {
                                do
                                {
                                    if (!v30)
                                        goto LABEL_81083297;
                                    v154 = v29 + 1;
                                    v30 -= 1;
                                    v155 = v32 + 8;
                                    node += *(char *)v29 << ((char)v32 & 31) & (int)((v32 & 0xff) - 32) >> 31;
                                    lr = node & ~v151;
                                    v152 = &v150[lr];
                                    v153 = v152->field_1;
                                    v29 = v154;
                                    v32 = v155;
                                } while (v32 < v153);
                            }
                            v156 = v150[lr].field_0;
                            v157 = v152->field_2;
                            if (!v156)
                            {
                                node = node >> ((char)v153 & 31) & (int)((v153 & 0xff) - 32) >> 31;
                                v32 = v155 - v153;
                                *(void* *)&v36[3016] = v153;
                                *(void* *)&v25[0x44] = v157;
                                goto LABEL_81083833;
                            }
                            else if (v156 > 15)
                            {
                                node = node >> ((char)v153 & 31) & (int)((v153 & 0xff) - 32) >> 31;
                                v32 = v155 - v153;
                                *(void* *)&v36[3016] = v153;
                                *(void* *)&v25[0x44] = v157;
LABEL_81084341:
                                v29 = v154;
                                if ((int)(v156 * 0x4000000) < CallReturn)
                                {
                                    *(void* *)&v36[3016] = 0xffffffff;
                                    *(unsigned short *)(v25 + sub_4) = 0x3f3f;
                                    goto LABEL_8108343f;
                                }
                                else
                                {
                                    if ((int)(v156 * 0x2000000) < CallReturn)
                                    {
                                        v213 = v3;
                                        v214 = v5;
                                        *(char **)(a0 + UnresolvableCallTarget) = "invalid literal/length code";
                                        *(unsigned short *)(v25 + sub_4) = 16209;
                                        v55 = 0xfffffffd;
                                        goto LABEL_810832a1;
                                    }
                                    else
                                    {
                                        v41 = v156 & 15;
                                        *(void* *)&v25[76] = v41;
                                        *(unsigned short *)(v25 + sub_4) = 16201;
                                    }
LABEL_8108362b:
                                    if (!v41)
                                    {
                                        v162 = (int)v25[0x44];
                                        v163 = v25 + 0x1000;
                                    }
                                    else
                                    {
                                        for (; v32 < v41; v32 = v165)
                                        {
                                            if (!v30)
                                                goto LABEL_81083297;
                                            v164 = v29 + 1;
                                            v30 -= 1;
                                            v165 = v32 + 8;
                                            node += *(char *)v29 << ((char)v32 & 31) & (int)((v32 & 0xff) - 32) >> 31;
                                            v29 = v164;
                                        }
                                        v163 = v25 + 0x1000;
                                        v32 -= v41;
                                        v166 = node >> ((char)v41 & 31) & (int)((v41 & 0xff) - 32) >> 31;
                                        v162 = (node & ~(0xffffffff << ((char)v41 & 31) & (int)((v41 & 0xff) - 32) >> 31)) + (int)v25[0x44];
                                        *(void* *)&v25[0x44] = v162;
                                        v163->field_bc8 = v163->field_bc8 + v41;
                                        node = v166;
                                    }
                                    v163->field_bcc = v162;
                                    *(unsigned short *)(v25 + sub_4) = 16202;
                                    goto LABEL_81083641;
                                }
                            }
                            else
                            {
                                v6 = 0xffffffff << ((char)v156 + (char)v153 & 31) & (int)((v156 + v153 & 0xff) - 32) >> 31;
                                v158 = ((node & ~v6) >> ((char)v153 & 31) & (int)((v153 & 0xff) - 32) >> 31) + v157;
                                v158 = (char *)v150 + 0x4 * v158;
                                iter1 = v158->field_1;
                                v159 = iter1 + v153;
                                if (v159 > v155)
                                {
                                    v7 = v25;
                                    do
                                    {
                                        v32 = v155;
                                        v29 = v154;
                                        if (!v30)
                                        {
                                            v213 = v3;
                                            v55 = CallReturn;
                                            v214 = v5;
                                            v25 = v7;
                                            goto LABEL_810832a1;
                                        }
                                        v154 = v29 + 1;
                                        v30 -= 1;
                                        v155 = v32 + 8;
                                        node += *(char *)v29 << ((char)v32 & 31) & (int)((v32 & 0xff) - 32) >> 31;
                                        v160 = ((node & ~v6) >> ((char)v153 & 31) & (int)((v153 & 0xff) - 32) >> 31) + v157;
                                        v160 = (char *)v150 + 0x4 * v160;
                                        iter1 = v160->field_1;
                                        v159 = iter1 + v153;
                                    } while (v155 < v159);
                                    v156 = *(&v150->field_0 + 0x4 * v160);
                                    v25 = v7;
                                    v161 = v160->field_2;
                                }
                                else
                                {
                                    v156 = *(&v150->field_0 + 0x4 * v158);
                                    v161 = v158->field_2;
                                }
                                *(void* *)&v36[3016] = v159;
                                v32 = v155 - v153 - iter1;
                                node = (node >> ((char)v153 & 31) & (int)((v153 & 0xff) - 32) >> 31) >> ((char)iter1 & 31) & (int)((iter1 & 0xff) - 32) >> 31;
                                *(void* *)&v25[0x44] = v161;
                                if (v156)
                                    goto LABEL_81084341;
LABEL_81083833:
                                *(unsigned short *)(v25 + sub_4) = 16205;
                                v29 = v154;
                                goto LABEL_81083839;
                            }
                        }
                    case 11:
LABEL_8108343f:
                        if (a1 - 5 <= 1)
                            goto LABEL_81083e2d;
                        goto LABEL_81083449;
                    }
                    break;
                }
            }
            return 0xfffffffe;
        }
        else
        {
            return 0xfffffffe;
        }
    }
    else
    {
        return 0xfffffffe;
    }
}
