typedef struct st_81062fe9_0 {
    char field_0;
    char field_1;
} st_81062fe9_0;

typedef struct st_81062fe9_6 {
    struct st_81062fe9_0 *field_0;
    unsigned int field_4;
    char padding_8[16];
    struct st_81062fe9_5 *field_18;
    unsigned int field_1c;
} st_81062fe9_6;

typedef struct st_81062fe9_1 {
    int field_0;
    struct st_81062fe9_0 *field_4;
    int field_8;
    char padding_c[16];
    struct st_81062fe9_1 *field_1c;
    void* field_20;
} st_81062fe9_1;

typedef struct st_81062fe9_5 {
    unsigned int field_0;
    struct st_81062fe9_0 *field_4;
    unsigned int field_8;
    char padding_c[16];
    struct st_81062fe9_5 *field_1c;
    unsigned int field_20;
} st_81062fe9_5;

typedef struct ustruct_1 {
    void* field_0;
    unsigned int field_4;
    char field_8[4];
} ustruct_1;

extern int g_810bda54;
extern int g_810bda58;
extern int g_810bda5c;
extern int g_810bda60;
extern int g_810bda64;
extern int g_810bda68;
extern char g_810bda6c;
extern int g_810db3e0;
extern unsigned int g_819ba5f0;
extern unsigned int g_819ba5f4;
extern unsigned int *g_819ba610;
extern unsigned long long g_819ba618;
extern unsigned int g_819ba620;
extern unsigned int g_819ba624;

void sub_81062fe9(st_81062fe9_1 *iter)
{
    unsigned int *v36;  // r3
    unsigned int *v37;  // r0
    unsigned int v46;  // r1
    unsigned int v136;  // r1
    unsigned int v137;  // r2
    unsigned int v138;  // r3
    unsigned int *v139;  // r2
    unsigned int *v140;  // r3
    unsigned int *v141;  // r0
    unsigned int v142;  // r2
    unsigned int v143;  // r3
    unsigned int v144;  // r3
    unsigned int *v145;  // r2
    unsigned int v47;  // r3
    unsigned int v146;  // r1
    unsigned int *v147;  // r3
    unsigned int *v148;  // r0
    unsigned int v149;  // r3
    unsigned int v150;  // r3
    unsigned int *v151;  // r2
    unsigned int v153;  // r1
    unsigned int *v154;  // r3
    unsigned int *v155;  // r1
    unsigned int v48;  // r3
    unsigned int v156;  // r2
    unsigned int v157;  // r3
    unsigned int v158;  // r3
    unsigned int *v159;  // r2
    unsigned int v160;  // r1
    unsigned int v161;  // r3
    st_81062fe9_0 *v162;  // r4
    unsigned int v163;  // r3
    st_81062fe9_6 *v164;  // r4
    unsigned int *v49;  // r2
    unsigned int v169;  // r1
    int v170;  // r4
    char *v171;  // r4
    unsigned int v172;  // r0
    unsigned int v173;  // r0
    unsigned int *v174;  // r0
    unsigned int v51;  // r3
    unsigned int *v52;  // r3
    unsigned int *v53;  // r0
    unsigned int v54;  // r5
    unsigned int v55;  // r1
    unsigned int v38;  // r2
    unsigned int v56;  // r3
    unsigned int *v57;  // r2
    unsigned int *v58;  // r3
    unsigned int *v59;  // r0
    unsigned int v60;  // r5
    unsigned int v61;  // r1
    unsigned int v62;  // r3
    unsigned int *v63;  // r3
    unsigned int *v64;  // r3
    unsigned int *v65;  // r0
    unsigned int v39;  // r3
    unsigned int v66;  // r5
    unsigned int v67;  // r1
    unsigned int v68;  // r3
    unsigned int *v69;  // r2
    unsigned int *v70;  // r3
    unsigned int *v71;  // r0
    unsigned int v72;  // r2
    unsigned int v73;  // r3
    unsigned int v74;  // r3
    unsigned int *v75;  // r2
    unsigned int v40;  // r3
    unsigned int v76;  // r1
    unsigned int v77;  // 4280
    unsigned int v78;  // 4282
    unsigned int *v79;  // r3
    unsigned int *v80;  // r0
    unsigned int v81;  // r1
    unsigned int v82;  // r2
    unsigned int v83;  // r3
    unsigned int *v84;  // r2
    unsigned int v85;  // r3
    unsigned int v41;  // r2
    unsigned int v86;  // 4280
    unsigned int v87;  // 4282
    unsigned int *v88;  // r3
    unsigned int *v89;  // r0
    unsigned int v90;  // r1
    unsigned int v91;  // r2
    unsigned int v92;  // r3
    unsigned int *v93;  // r2
    unsigned int v94;  // r3
    unsigned int v95;  // 4280
    unsigned int v42;  // r3
    unsigned int v96;  // 4282
    unsigned int *v97;  // r3
    unsigned int *v98;  // r0
    unsigned int v99;  // r2
    unsigned int v100;  // r3
    unsigned int v101;  // r3
    unsigned int *v102;  // r2
    unsigned int v103;  // r1
    unsigned int v104;  // 4280
    unsigned int v105;  // 4282
    unsigned int v43;  // r0
    unsigned int *v106;  // r3
    unsigned int *v107;  // r0
    unsigned int v108;  // r1
    unsigned int v109;  // r5
    unsigned int v110;  // r3
    unsigned int *v111;  // r2
    unsigned int v112;  // r3
    unsigned int *v113;  // r3
    unsigned int *v114;  // r0
    unsigned int v115;  // r1
    unsigned int *v44;  // r3
    unsigned int v116;  // r2
    unsigned int v117;  // r3
    unsigned int *v118;  // r2
    unsigned int v119;  // r2
    unsigned int *v120;  // r3
    unsigned int *v121;  // r0
    unsigned int v122;  // r3
    unsigned int v123;  // r2
    unsigned int v124;  // r3
    unsigned int *v125;  // r2
    unsigned int *v45;  // r0
    unsigned int v126;  // r3
    unsigned int v127;  // r2
    unsigned int *v128;  // r3
    unsigned int *v129;  // r0
    unsigned int v130;  // r3
    unsigned int v131;  // r3
    unsigned int *v132;  // r2
    unsigned int v133;  // r2
    unsigned int *v134;  // r3
    unsigned int *v135;  // r0
    unsigned long long v0;  // [bp-0x150]
    unsigned long long v1;  // [bp-0x148]
    unsigned long long v2;  // [bp-0x140]
    unsigned long long v3;  // [bp-0x138]
    unsigned long long v4;  // [bp-0x130]
    unsigned long long v5;  // [bp-0x128]
    unsigned long long v6;  // [bp-0x120]
    unsigned long long v7;  // [bp-0x118]
    unsigned long long v8;  // [bp-0x110]
    unsigned long long v9;  // [bp-0x108]
    unsigned long long v10;  // [bp-0x100]
    unsigned long long v11;  // [bp-0xf8]
    unsigned long long v12;  // [bp-0xf0]
    unsigned long long v13;  // [bp-0xe8]
    unsigned long long v14;  // [bp-0xe0]
    unsigned long long v15;  // [bp-0xd8]
    unsigned long long v16;  // [bp-0xd0]
    unsigned long long v17;  // [bp-0xc8]
    unsigned long long v18;  // [bp-0xc0]
    unsigned long long v19;  // [bp-0xb8]
    unsigned long long v20;  // [bp-0xb0]
    unsigned long long v21;  // [bp-0xa8]
    unsigned long long v22;  // [bp-0xa0]
    unsigned long long v23;  // [bp-0x98]
    unsigned long long v24;  // [bp-0x90]
    unsigned long long v25;  // [bp-0x88]
    unsigned long long v26;  // [bp-0x80]
    unsigned long long v27;  // [bp-0x78]
    unsigned long long v28;  // [bp-0x70]
    unsigned long long v29;  // [bp-0x68]
    unsigned long long v30;  // [bp-0x60]
    unsigned long long v31;  // [bp-0x58]
    unsigned long long v32;  // [bp-0x50]
    unsigned long long v33;  // [bp-0x48]
    ustruct_1 v34;  // [bp-0x40]
    char *v35;  // [bp-0x28]

    while (1)
    {
        switch (iter->field_0)
        {
        case 66:
            v35 = CallReturn;
            *(void* *)sub_810906ed() = CallReturn;
            g_819ba5f0 = sub_8109a965(*(int *)(iter + sub_4), &v35, CallReturn);
            g_819ba5f4 = v169;
            if (*(int *)sub_810906ed(g_819ba5f0) == 0x22)
            {
                if (g_819ba5f4 == 0xffffffff)
                {
                    if (g_819ba5f0 == 0x80000000)
                        goto LABEL_81063dd5;
                }
                else
                {
                    if (g_819ba5f0 == 0x80000000)
                    {
LABEL_81063dd5:
                        v170 = sub_8106f0c9(UnresolvableCallTarget);
                        sub_8100015f(v170, "Number invalid (underflow occurred): ", *(int *)(iter + sub_4), iter->field_8);
                        break;
                    }
                }
            }
            if (*(int *)sub_810906ed() != 0x22 || g_819ba5f0 != 0x7fffffff || g_819ba5f4)
            {
                if (!*(int *)sub_810906ed())
                {
                    v171 = v35;
                    v172 = *v171;
                    if (v172)
                    {
                        do
                        {
                            v173 = sub_8109fa4d(v172);
                            if (v173 != (v173 != 0x55 ? 76 : 0x55))
                                goto LABEL_81063715;
                            v171 += 1;
                            v35 = v171;
                            v172 = *v171;
                        } while (v172);
                    }
                }
                v174 = sub_810906ed();
                if (!*v174 && !*v35)
                    return;
LABEL_81063715:
                v170 = sub_8106f0c9(UnresolvableCallTarget);
                sub_8100015f(v170, "Error: failed to make sense of number. Integers must be used in IF or ELIF statements: ", *(int *)(iter + sub_4), iter->field_8);
                break;
            }
            else
            {
                v170 = sub_8106f0c9(UnresolvableCallTarget);
                sub_8100015f(v170, "Number invalid (overflow occurred): ", *(int *)(iter + sub_4), iter->field_8);
                break;
            }
        case 69:
            if (iter->field_8 == 2)
            {
                v162 = *(int *)(iter + sub_4);
                if (v162->field_0 != 92)
                {
LABEL_81063739:
                    if (!sub_81094b99(v162, &g_810bda54, 2))
                    {
                        g_819ba5f0 = 8;
                        g_819ba5f4 = CallReturn;
                        return;
                    }
                    else if (!sub_81094b99(v162, &g_810bda58, 2))
                    {
                        g_819ba5f0 = 12;
                        g_819ba5f4 = CallReturn;
                        return;
                    }
                }
                else
                {
                    switch (v163)
                    {
                    case 48:
                        *(double *)&g_819ba5f0 = 0.0;
                        return;
                    case 110:
                        g_819ba5f0 = 10;
                        g_819ba5f4 = CallReturn;
                        return;
                    case 114:
                        g_819ba5f0 = 13;
                        g_819ba5f4 = CallReturn;
                        return;
                    case 97:
                        g_819ba5f0 = 7;
                        g_819ba5f4 = CallReturn;
                        return;
                    default:
                        goto LABEL_81063739;
                    }
                }
            }
            v164 = iter + sub_4;
            if (sub_81061535(v164, &g_810bda5c))
            {
                g_819ba5f0 = 9;
                g_819ba5f4 = CallReturn;
                return;
            }
            else if (sub_81061535(v164, &g_810bda60))
            {
                g_819ba5f0 = 11;
                g_819ba5f4 = CallReturn;
                return;
            }
            else if (sub_81061535(v164, &g_810bda64))
            {
                g_819ba5f0 = 39;
                g_819ba5f4 = CallReturn;
                return;
            }
            else if (sub_81061535(v164, &g_810bda68))
            {
                g_819ba5f0 = 92;
                g_819ba5f4 = CallReturn;
                return;
            }
            else
            {
                g_819ba5f0 = *(char *)*(int *)(iter + sub_4);
                g_819ba5f4 = (int)(g_819ba5f0) >> 31;
                return;
            }
        case 72:
            iter = iter->field_1c;
            continue;
        case 73:
            sub_81062fe9(iter->field_1c);
            v133 = g_819ba5f0;
            g_819ba5f0 = -v133;
            g_819ba5f4 = g_819ba5f4 - g_819ba5f4 * 2 - (v133 > CallReturn);
            return;
        case 74:
            sub_81062fe9(iter->field_1c);
            g_819ba5f0 = ~g_819ba5f0;
            g_819ba5f4 = ~g_819ba5f4;
            return;
        case 75:
            sub_81062fe9(iter->field_1c);
            v146 = g_819ba5f4;
            g_819ba5f4 = CallReturn;
            g_819ba5f0 = (g_819ba5f0 || v146 ? CallReturn : !g_819ba5f0 && !v146 ? 1 : g_819ba5f0 | v146);
            return;
        case 76:
            sub_81062fe9(iter->field_20);
            v113 = g_819ba610;
            if (v113 != (int)g_819ba618 - 8)
            {
                *v113 = g_819ba5f0;
                *(unsigned int *)(v113 + sub_4) = g_819ba5f4;
                g_819ba610 = v113 + 2;
            }
            else
            {
                sub_810643f5(-2120505864, &g_819ba5f0);
            }
            sub_81062fe9(iter->field_1c);
            v114 = g_819ba610;
            if (v114 != *(int *)0x819ba614)
            {
                v115 = *(int *)((char *)v114 - 8);
                v116 = *(int *)(v114 - sub_4);
                g_819ba610 = (char *)v114 - 8;
                g_819ba620 = v115;
                g_819ba624 = v116;
            }
            else
            {
                v117 = *(int *)(*(int *)(*(int *)((char *)&g_819ba618 + 4) - 4) + 508);
                g_819ba620 = *(int *)(*(int *)(*(int *)((char *)&g_819ba618 + 4) - 4) + 504);
                g_819ba624 = v117;
                sub_81017ef1(v114);
                v118 = *(int *)(*(int *)((char *)&g_819ba618 + 4) - 4);
                v32 = CONCAT(v118, v118 + 126);
                v33 = CONCAT(*(int *)((char *)&g_819ba618 + 4) - sub_4, v118 + 128);
                v115 = g_819ba620;
                v116 = g_819ba624;
                *(unsigned long long *)&g_819ba610 = v32;
                g_819ba618 = v33;
            }
            v119 = v116 + g_819ba5f4 + (g_819ba5f0 + v115 < g_819ba5f0);
            g_819ba5f0 = g_819ba5f0 + v115;
            g_819ba5f4 = v119;
            return;
        case 77:
            sub_81062fe9(iter->field_20);
            v106 = g_819ba610;
            if (v106 != (int)g_819ba618 - 8)
            {
                *v106 = g_819ba5f0;
                *(unsigned int *)(v106 + sub_4) = g_819ba5f4;
                g_819ba610 = v106 + 2;
            }
            else
            {
                sub_810643f5(-2120505864, &g_819ba5f0);
            }
            sub_81062fe9(iter->field_1c);
            v107 = g_819ba610;
            if (v107 != *(int *)0x819ba614)
            {
                v108 = *(int *)((char *)v107 - 8);
                v109 = *(int *)(v107 - sub_4);
                g_819ba610 = (char *)v107 - 8;
                g_819ba620 = v108;
                g_819ba624 = v109;
            }
            else
            {
                v110 = *(int *)(*(int *)(*(int *)((char *)&g_819ba618 + 4) - 4) + 508);
                g_819ba620 = *(int *)(*(int *)(*(int *)((char *)&g_819ba618 + 4) - 4) + 504);
                g_819ba624 = v110;
                sub_81017ef1(v107);
                v111 = *(int *)(*(int *)((char *)&g_819ba618 + 4) - 4);
                v30 = CONCAT(v111, v111 + 126);
                v31 = CONCAT(*(int *)((char *)&g_819ba618 + 4) - sub_4, v111 + 128);
                v108 = g_819ba620;
                v109 = g_819ba624;
                *(unsigned long long *)&g_819ba610 = v30;
                g_819ba618 = v31;
            }
            v112 = g_819ba5f0;
            g_819ba5f0 = v112 - v108;
            g_819ba5f4 = g_819ba5f4 - v109 - (v108 > v112);
            return;
        case 78:
            sub_81062fe9(iter->field_20);
            v154 = g_819ba610;
            if (v154 != (int)g_819ba618 - 8)
            {
                *v154 = g_819ba5f0;
                *(unsigned int *)(v154 + sub_4) = g_819ba5f4;
                g_819ba610 = v154 + 2;
            }
            else
            {
                sub_810643f5(-2120505864, &g_819ba5f0);
            }
            sub_81062fe9(iter->field_1c);
            v155 = g_819ba610;
            if (*(int *)0x819ba614 != v155)
            {
                v156 = *(int *)((char *)v155 - 8);
                v157 = *(int *)(v155 - sub_4);
                g_819ba610 = (char *)v155 - 8;
                g_819ba620 = v156;
                g_819ba624 = v157;
            }
            else
            {
                v158 = *(int *)(*(int *)(*(int *)((char *)&g_819ba618 + 4) - 4) + 508);
                g_819ba620 = *(int *)(*(int *)(*(int *)((char *)&g_819ba618 + 4) - 4) + 504);
                g_819ba624 = v158;
                sub_81017ef1(*0x819ba614, v155, g_819ba620, g_819ba624);
                v159 = *(int *)(*(int *)((char *)&g_819ba618 + 4) - 4);
                v28 = CONCAT(v159, v159 + 126);
                v29 = CONCAT(*(int *)((char *)&g_819ba618 + 4) - sub_4, v159 + 128);
                v156 = g_819ba620;
                v157 = g_819ba624;
                *(unsigned long long *)&g_819ba610 = v28;
                g_819ba618 = v29;
            }
            v160 = g_819ba5f0;
            v161 = g_819ba5f0 * v157 + v156 * g_819ba5f4;
            g_819ba5f0 = g_819ba5f0 * v156;
            g_819ba5f4 = v161 + (v160 * v156 >> 32);
            return;
        case 79:
            sub_81062fe9(iter->field_20);
            v147 = g_819ba610;
            if (v147 != (int)g_819ba618 - 8)
            {
                *v147 = g_819ba5f0;
                *(unsigned int *)(v147 + sub_4) = g_819ba5f4;
                g_819ba610 = v147 + 2;
            }
            else
            {
                sub_810643f5(-2120505864, &g_819ba5f0);
            }
            sub_81062fe9(iter->field_1c);
            v148 = g_819ba610;
            if (v148 != *(int *)0x819ba614)
            {
                v149 = *(int *)(v148 - sub_4);
                g_819ba620 = *(int *)((char *)v148 - 8);
                g_819ba624 = v149;
                g_819ba610 = (char *)v148 - 8;
            }
            else
            {
                v150 = *(int *)(*(int *)(*(int *)((char *)&g_819ba618 + 4) - 4) + 508);
                g_819ba620 = *(int *)(*(int *)(*(int *)((char *)&g_819ba618 + 4) - 4) + 504);
                g_819ba624 = v150;
                sub_81017ef1(v148);
                v151 = *(int *)(*(int *)((char *)&g_819ba618 + 4) - 4);
                v26 = CONCAT(v151, v151 + 126);
                v27 = CONCAT(*(int *)((char *)&g_819ba618 + 4) - sub_4, v151 + 128);
                *(unsigned long long *)&g_819ba610 = v26;
                g_819ba618 = v27;
            }
            g_819ba5f0 = sub_810acdf5(g_819ba5f0, g_819ba5f4);
            g_819ba5f4 = v153;
            return;
        case 80:
            sub_81062fe9(iter->field_20);
            v128 = g_819ba610;
            if (v128 != (int)g_819ba618 - 8)
            {
                *v128 = g_819ba5f0;
                *(unsigned int *)(v128 + sub_4) = g_819ba5f4;
                g_819ba610 = v128 + 2;
            }
            else
            {
                sub_810643f5(-2120505864, &g_819ba5f0);
            }
            sub_81062fe9(iter->field_1c);
            v129 = g_819ba610;
            if (v129 != *(int *)0x819ba614)
            {
                v130 = *(int *)(v129 - sub_4);
                g_819ba620 = *(int *)((char *)v129 - 8);
                g_819ba624 = v130;
                g_819ba610 = (char *)v129 - 8;
            }
            else
            {
                v131 = *(int *)(*(int *)(*(int *)((char *)&g_819ba618 + 4) - 4) + 508);
                g_819ba620 = *(int *)(*(int *)(*(int *)((char *)&g_819ba618 + 4) - 4) + 504);
                g_819ba624 = v131;
                sub_81017ef1(v129);
                v132 = *(int *)(*(int *)((char *)&g_819ba618 + 4) - 4);
                v12 = CONCAT(v132, v132 + 126);
                v13 = CONCAT(*(int *)((char *)&g_819ba618 + 4) - sub_4, v132 + 128);
                *(unsigned long long *)&g_819ba610 = v12;
                g_819ba618 = v13;
            }
            v51 = g_819ba5f4;
            if (g_819ba5f0 || g_819ba5f4)
            {
                g_819ba5f0 = (!g_819ba620 && !g_819ba624 ? CallReturn : g_819ba620 || g_819ba624 ? 1 : g_819ba620 | g_819ba624);
                g_819ba5f4 = CallReturn;
                return;
            }
            g_819ba5f0 = g_819ba5f0;
            g_819ba5f4 = v51;
            return;
        case 81:
            sub_81062fe9(iter->field_20);
            v120 = g_819ba610;
            if (v120 != (int)g_819ba618 - 8)
            {
                *v120 = g_819ba5f0;
                *(unsigned int *)(v120 + sub_4) = g_819ba5f4;
                g_819ba610 = v120 + 2;
            }
            else
            {
                sub_810643f5(-2120505864, &g_819ba5f0);
            }
            sub_81062fe9(iter->field_1c);
            v121 = g_819ba610;
            if (v121 != *(int *)0x819ba614)
            {
                v122 = *(int *)((char *)v121 - 8);
                v123 = *(int *)(v121 - sub_4);
                g_819ba610 = (char *)v121 - 8;
                g_819ba620 = v122;
                g_819ba624 = v123;
            }
            else
            {
                v124 = *(int *)(*(int *)(*(int *)((char *)&g_819ba618 + 4) - 4) + 508);
                g_819ba620 = *(int *)(*(int *)(*(int *)((char *)&g_819ba618 + 4) - 4) + 504);
                g_819ba624 = v124;
                sub_81017ef1(v121);
                v125 = *(int *)(*(int *)((char *)&g_819ba618 + 4) - 4);
                v10 = CONCAT(v125, v125 + 126);
                v11 = CONCAT(*(int *)((char *)&g_819ba618 + 4) - sub_4, v125 + 128);
                v122 = g_819ba620;
                v123 = g_819ba624;
                *(unsigned long long *)&g_819ba610 = v10;
                g_819ba618 = v11;
            }
            v126 = v122 | g_819ba5f0;
            v127 = v123 | g_819ba5f4;
            g_819ba5f0 = (!v126 && !v127 ? CallReturn : v126 || v127 ? 1 : v126 | v127);
            g_819ba5f4 = CallReturn;
            return;
        case 82:
            sub_81062fe9(iter->field_20);
            v140 = g_819ba610;
            if (v140 != (int)g_819ba618 - 8)
            {
                *v140 = g_819ba5f0;
                *(unsigned int *)(v140 + sub_4) = g_819ba5f4;
                g_819ba610 = v140 + 2;
            }
            else
            {
                sub_810643f5(-2120505864, &g_819ba5f0);
            }
            sub_81062fe9(iter->field_1c);
            v141 = g_819ba610;
            if (v141 != *(int *)0x819ba614)
            {
                v142 = *(int *)((char *)v141 - 8);
                v143 = *(int *)(v141 - sub_4);
                g_819ba610 = (char *)v141 - 8;
                g_819ba620 = v142;
                g_819ba624 = v143;
            }
            else
            {
                v144 = *(int *)(*(int *)(*(int *)((char *)&g_819ba618 + 4) - 4) + 508);
                g_819ba620 = *(int *)(*(int *)(*(int *)((char *)&g_819ba618 + 4) - 4) + 504);
                g_819ba624 = v144;
                sub_81017ef1(v141);
                v145 = *(int *)(*(int *)((char *)&g_819ba618 + 4) - 4);
                v24 = CONCAT(v145, v145 + 126);
                v25 = CONCAT(*(int *)((char *)&g_819ba618 + 4) - sub_4, v145 + 128);
                v142 = g_819ba620;
                v143 = g_819ba624;
                *(unsigned long long *)&g_819ba610 = v24;
                g_819ba618 = v25;
            }
            g_819ba5f0 = ((g_819ba5f4 == v143 ? g_819ba5f0 : g_819ba5f4) != (g_819ba5f4 == v143 ? v142 : v143) ? CallReturn : 1);
            g_819ba5f4 = CallReturn;
            return;
        case 83:
            sub_81062fe9(iter->field_20);
            v134 = g_819ba610;
            if (v134 != (int)g_819ba618 - 8)
            {
                *v134 = g_819ba5f0;
                *(unsigned int *)(v134 + sub_4) = g_819ba5f4;
                g_819ba610 = v134 + 2;
            }
            else
            {
                sub_810643f5(-2120505864, &g_819ba5f0);
            }
            sub_81062fe9(iter->field_1c);
            v135 = g_819ba610;
            if (v135 != *(int *)0x819ba614)
            {
                v136 = *(int *)((char *)v135 - 8);
                v137 = *(int *)(v135 - sub_4);
                g_819ba610 = (char *)v135 - 8;
                g_819ba620 = v136;
                g_819ba624 = v137;
            }
            else
            {
                v138 = *(int *)(*(int *)(*(int *)((char *)&g_819ba618 + 4) - 4) + 508);
                g_819ba620 = *(int *)(*(int *)(*(int *)((char *)&g_819ba618 + 4) - 4) + 504);
                g_819ba624 = v138;
                sub_81017ef1(v135);
                v139 = *(int *)(*(int *)((char *)&g_819ba618 + 4) - 4);
                v22 = CONCAT(v139, v139 + 126);
                v23 = CONCAT(*(int *)((char *)&g_819ba618 + 4) - sub_4, v139 + 128);
                v136 = g_819ba620;
                v137 = g_819ba624;
                *(unsigned long long *)&g_819ba610 = v22;
                g_819ba618 = v23;
            }
            g_819ba5f0 = ((g_819ba5f4 == v137 ? g_819ba5f0 : g_819ba5f4) == (g_819ba5f4 == v137 ? v136 : v137) ? CallReturn : 1);
            g_819ba5f4 = CallReturn;
            return;
        case 84:
            sub_81062fe9(iter->field_20);
            v97 = g_819ba610;
            if (v97 != (int)g_819ba618 - 8)
            {
                *v97 = g_819ba5f0;
                *(unsigned int *)(v97 + sub_4) = g_819ba5f4;
                g_819ba610 = v97 + 2;
            }
            else
            {
                sub_810643f5(-2120505864, &g_819ba5f0);
            }
            sub_81062fe9(iter->field_1c);
            v98 = g_819ba610;
            if (v98 != *(int *)0x819ba614)
            {
                v99 = *(int *)((char *)v98 - 8);
                v100 = *(int *)(v98 - sub_4);
                g_819ba610 = (char *)v98 - 8;
                g_819ba620 = v99;
                g_819ba624 = v100;
            }
            else
            {
                v101 = *(int *)(*(int *)(*(int *)((char *)&g_819ba618 + 4) - 4) + 508);
                g_819ba620 = *(int *)(*(int *)(*(int *)((char *)&g_819ba618 + 4) - 4) + 504);
                g_819ba624 = v101;
                sub_81017ef1(v98);
                v102 = *(int *)(*(int *)((char *)&g_819ba618 + 4) - 4);
                v14 = CONCAT(v102, v102 + 126);
                v15 = CONCAT(*(int *)((char *)&g_819ba618 + 4) - sub_4, v102 + 128);
                v99 = g_819ba620;
                v100 = g_819ba624;
                *(unsigned long long *)&g_819ba610 = v14;
                g_819ba618 = v15;
            }
            v103 = g_819ba5f4;
            g_819ba5f4 = CallReturn;
            v104 = _ccall(164, v100, v103, g_819ba5f0 <= v99);
            v105 = _ccall(180, v100, v103, g_819ba5f0 <= v99);
            g_819ba5f0 = (v105 ? CallReturn : v104 ? 1 : v100 - v103 - (g_819ba5f0 > v99));
            return;
        case 85:
            sub_81062fe9(iter->field_20);
            v88 = g_819ba610;
            if (v88 != (int)g_819ba618 - 8)
            {
                *v88 = g_819ba5f0;
                *(unsigned int *)(v88 + sub_4) = g_819ba5f4;
                g_819ba610 = v88 + 2;
            }
            else
            {
                sub_810643f5(-2120505864, &g_819ba5f0);
            }
            sub_81062fe9(iter->field_1c);
            v89 = g_819ba610;
            if (v89 != *(int *)0x819ba614)
            {
                v90 = *(int *)((char *)v89 - 8);
                v91 = *(int *)(v89 - sub_4);
                g_819ba610 = (char *)v89 - 8;
                g_819ba620 = v90;
                g_819ba624 = v91;
            }
            else
            {
                v92 = *(int *)(*(int *)(*(int *)((char *)&g_819ba618 + 4) - 4) + 508);
                g_819ba620 = *(int *)(*(int *)(*(int *)((char *)&g_819ba618 + 4) - 4) + 504);
                g_819ba624 = v92;
                sub_81017ef1(v89);
                v93 = *(int *)(*(int *)((char *)&g_819ba618 + 4) - 4);
                v18 = CONCAT(v93, v93 + 126);
                v19 = CONCAT(*(int *)((char *)&g_819ba618 + 4) - sub_4, v93 + 128);
                v90 = g_819ba620;
                v91 = g_819ba624;
                *(unsigned long long *)&g_819ba610 = v18;
                g_819ba618 = v19;
            }
            v94 = g_819ba5f4;
            g_819ba5f4 = CallReturn;
            v95 = _ccall(180, v94, v91, v90 <= g_819ba5f0);
            v96 = _ccall(164, v94, v91, v90 <= g_819ba5f0);
            g_819ba5f0 = (v96 ? CallReturn : v95 ? 1 : v94 - v91 - (v90 > g_819ba5f0));
            return;
        case 86:
            sub_81062fe9(iter->field_20);
            v79 = g_819ba610;
            if (v79 != (int)g_819ba618 - 8)
            {
                *v79 = g_819ba5f0;
                *(unsigned int *)(v79 + sub_4) = g_819ba5f4;
                g_819ba610 = v79 + 2;
            }
            else
            {
                sub_810643f5(-2120505864, &g_819ba5f0);
            }
            sub_81062fe9(iter->field_1c);
            v80 = g_819ba610;
            if (v80 != *(int *)0x819ba614)
            {
                v81 = *(int *)((char *)v80 - 8);
                v82 = *(int *)(v80 - sub_4);
                g_819ba610 = (char *)v80 - 8;
                g_819ba620 = v81;
                g_819ba624 = v82;
            }
            else
            {
                v83 = *(int *)(*(int *)(*(int *)((char *)&g_819ba618 + 4) - 4) + 508);
                g_819ba620 = *(int *)(*(int *)(*(int *)((char *)&g_819ba618 + 4) - 4) + 504);
                g_819ba624 = v83;
                sub_81017ef1(v80);
                v84 = *(int *)(*(int *)((char *)&g_819ba618 + 4) - 4);
                v16 = CONCAT(v84, v84 + 126);
                v17 = CONCAT(*(int *)((char *)&g_819ba618 + 4) - sub_4, v84 + 128);
                v81 = g_819ba620;
                v82 = g_819ba624;
                *(unsigned long long *)&g_819ba610 = v16;
                g_819ba618 = v17;
            }
            v85 = g_819ba5f4;
            g_819ba5f4 = CallReturn;
            v86 = _ccall(164, v85, v82, v81 <= g_819ba5f0);
            v87 = _ccall(180, v85, v82, v81 <= g_819ba5f0);
            g_819ba5f0 = (v87 ? CallReturn : v86 ? 1 : v85 - v82 - (v81 > g_819ba5f0));
            return;
        case 87:
            sub_81062fe9(iter->field_20);
            v70 = g_819ba610;
            if (v70 != (int)g_819ba618 - 8)
            {
                *v70 = g_819ba5f0;
                *(unsigned int *)(v70 + sub_4) = g_819ba5f4;
                g_819ba610 = v70 + 2;
            }
            else
            {
                sub_810643f5(-2120505864, &g_819ba5f0);
            }
            sub_81062fe9(iter->field_1c);
            v71 = g_819ba610;
            if (v71 != *(int *)0x819ba614)
            {
                v72 = *(int *)((char *)v71 - 8);
                v73 = *(int *)(v71 - sub_4);
                g_819ba610 = (char *)v71 - 8;
                g_819ba620 = v72;
                g_819ba624 = v73;
            }
            else
            {
                v74 = *(int *)(*(int *)(*(int *)((char *)&g_819ba618 + 4) - 4) + 508);
                g_819ba620 = *(int *)(*(int *)(*(int *)((char *)&g_819ba618 + 4) - 4) + 504);
                g_819ba624 = v74;
                sub_81017ef1(v71);
                v75 = *(int *)(*(int *)((char *)&g_819ba618 + 4) - 4);
                v20 = CONCAT(v75, v75 + 126);
                v21 = CONCAT(*(int *)((char *)&g_819ba618 + 4) - sub_4, v75 + 128);
                v72 = g_819ba620;
                v73 = g_819ba624;
                *(unsigned long long *)&g_819ba610 = v20;
                g_819ba618 = v21;
            }
            v76 = g_819ba5f4;
            g_819ba5f4 = CallReturn;
            v77 = _ccall(180, v73, v76, g_819ba5f0 <= v72);
            v78 = _ccall(164, v73, v76, g_819ba5f0 <= v72);
            g_819ba5f0 = (v78 ? CallReturn : v77 ? 1 : v73 - v76 - (g_819ba5f0 > v72));
            return;
        case 88:
            sub_81062fe9(iter->field_20);
            v64 = g_819ba610;
            if (v64 != (int)g_819ba618 - 8)
            {
                *v64 = g_819ba5f0;
                *(unsigned int *)(v64 + sub_4) = g_819ba5f4;
                g_819ba610 = v64 + 2;
            }
            else
            {
                sub_810643f5(-2120505864, &g_819ba5f0);
            }
            sub_81062fe9(iter->field_1c);
            v65 = g_819ba610;
            if (v65 != *(int *)0x819ba614)
            {
                v66 = *(int *)((char *)v65 - 8);
                v67 = *(int *)(v65 - sub_4);
                g_819ba610 = (char *)v65 - 8;
                g_819ba620 = v66;
                g_819ba624 = v67;
            }
            else
            {
                v68 = *(int *)(*(int *)(*(int *)((char *)&g_819ba618 + 4) - 4) + 508);
                g_819ba620 = *(int *)(*(int *)(*(int *)((char *)&g_819ba618 + 4) - 4) + 504);
                g_819ba624 = v68;
                sub_81017ef1(v65);
                v69 = *(int *)(*(int *)((char *)&g_819ba618 + 4) - 4);
                v6 = CONCAT(v69, v69 + 126);
                v7 = CONCAT(*(int *)((char *)&g_819ba618 + 4) - sub_4, v69 + 128);
                v66 = g_819ba620;
                v67 = g_819ba624;
                *(unsigned long long *)&g_819ba610 = v6;
                g_819ba618 = v7;
            }
            g_819ba5f0 = g_819ba5f0 & v66;
            g_819ba5f4 = g_819ba5f4 & v67;
            return;
        case 89:
            sub_81062fe9(iter->field_20);
            v58 = g_819ba610;
            if (v58 != (int)g_819ba618 - 8)
            {
                *v58 = g_819ba5f0;
                *(unsigned int *)(v58 + sub_4) = g_819ba5f4;
                g_819ba610 = v58 + 2;
            }
            else
            {
                sub_810643f5(-2120505864, &g_819ba5f0);
            }
            sub_81062fe9(iter->field_1c);
            v59 = g_819ba610;
            if (v59 != *(int *)0x819ba614)
            {
                v60 = *(int *)((char *)v59 - 8);
                v61 = *(int *)(v59 - sub_4);
                g_819ba610 = (char *)v59 - 8;
                g_819ba620 = v60;
                g_819ba624 = v61;
            }
            else
            {
                v62 = *(int *)(*(int *)(*(int *)((char *)&g_819ba618 + 4) - 4) + 508);
                g_819ba620 = *(int *)(*(int *)(*(int *)((char *)&g_819ba618 + 4) - 4) + 504);
                g_819ba624 = v62;
                sub_81017ef1(v59);
                v63 = *(int *)(*(int *)((char *)&g_819ba618 + 4) - 4);
                v9 = CONCAT(*(int *)((char *)&g_819ba618 + 4) - sub_4, v63 + 128);
                v8 = CONCAT(v63, v63 + 126);
                v60 = g_819ba620;
                v61 = g_819ba624;
                *(unsigned long long *)&g_819ba610 = v8;
                g_819ba618 = v9;
            }
            g_819ba5f0 = g_819ba5f0 | v60;
            g_819ba5f4 = g_819ba5f4 | v61;
            return;
        case 90:
            sub_81062fe9(iter->field_20);
            v52 = g_819ba610;
            if (v52 != (int)g_819ba618 - 8)
            {
                *v52 = g_819ba5f0;
                *(unsigned int *)(v52 + sub_4) = g_819ba5f4;
                g_819ba610 = v52 + 2;
            }
            else
            {
                sub_810643f5(-2120505864, &g_819ba5f0);
            }
            sub_81062fe9(iter->field_1c);
            v53 = g_819ba610;
            if (v53 != *(int *)0x819ba614)
            {
                v54 = *(int *)((char *)v53 - 8);
                v55 = *(int *)(v53 - sub_4);
                g_819ba610 = (char *)v53 - 8;
                g_819ba620 = v54;
                g_819ba624 = v55;
            }
            else
            {
                v56 = *(int *)(*(int *)(*(int *)((char *)&g_819ba618 + 4) - 4) + 508);
                g_819ba620 = *(int *)(*(int *)(*(int *)((char *)&g_819ba618 + 4) - 4) + 504);
                g_819ba624 = v56;
                sub_81017ef1(v53);
                v57 = *(int *)(*(int *)((char *)&g_819ba618 + 4) - 4);
                v4 = CONCAT(v57, v57 + 126);
                v5 = CONCAT(*(int *)((char *)&g_819ba618 + 4) - sub_4, v57 + 128);
                v54 = g_819ba620;
                v55 = g_819ba624;
                *(unsigned long long *)&g_819ba610 = v4;
                g_819ba618 = v5;
            }
            g_819ba5f0 = g_819ba5f0 ^ v54;
            g_819ba5f4 = g_819ba5f4 ^ v55;
            return;
        case 91:
            sub_81062fe9(iter->field_20);
            v44 = g_819ba610;
            if (v44 != (int)g_819ba618 - 8)
            {
                *v44 = g_819ba5f0;
                *(unsigned int *)(v44 + sub_4) = g_819ba5f4;
                g_819ba610 = v44 + 2;
            }
            else
            {
                sub_810643f5(-2120505864, &g_819ba5f0);
            }
            sub_81062fe9(iter->field_1c);
            v45 = g_819ba610;
            if (v45 != *(int *)0x819ba614)
            {
                v46 = *(int *)((char *)v45 - 8);
                v47 = *(int *)(v45 - sub_4);
                g_819ba610 = (char *)v45 - 8;
                g_819ba620 = v46;
                g_819ba624 = v47;
            }
            else
            {
                v48 = *(int *)(*(int *)(*(int *)((char *)&g_819ba618 + 4) - 4) + 508);
                g_819ba620 = *(int *)(*(int *)(*(int *)((char *)&g_819ba618 + 4) - 4) + 504);
                g_819ba624 = v48;
                sub_81017ef1(v45);
                v49 = *(int *)(*(int *)((char *)&g_819ba618 + 4) - 4);
                v2 = CONCAT(v49, v49 + 126);
                v3 = CONCAT(*(int *)((char *)&g_819ba618 + 4) - sub_4, v49 + 128);
                v46 = g_819ba620;
                *(unsigned long long *)&g_819ba610 = v2;
                g_819ba618 = v3;
            }
            v51 = g_819ba5f4 << ((char)v46 & 31) & (int)((v46 & 0xff) - 32) >> 31 | g_819ba5f0 << ((char)(v46 - 32) & 31) & (int)((v46 - 32 & 0xff) - 32) >> 31 | g_819ba5f0 >> ((char)(32 - v46) & 31) & (int)((32 - v46 & 0xff) - 32) >> 31;
            g_819ba5f0 = g_819ba5f0 << ((char)v46 & 31) & (int)((v46 & 0xff) - 32) >> 31;
            g_819ba5f4 = v51;
            return;
        case 92:
            sub_81062fe9(iter->field_20);
            v36 = g_819ba610;
            if (v36 != (int)g_819ba618 - 8)
            {
                *v36 = g_819ba5f0;
                *(unsigned int *)(v36 + sub_4) = g_819ba5f4;
                g_819ba610 = v36 + 2;
            }
            else
            {
                sub_810643f5(-2120505864, &g_819ba5f0);
            }
            sub_81062fe9(iter->field_1c);
            v37 = g_819ba610;
            if (v37 != *(int *)0x819ba614)
            {
                v38 = *(int *)((char *)v37 - 8);
                v39 = *(int *)(v37 - sub_4);
                g_819ba610 = (char *)v37 - 8;
                g_819ba620 = v38;
                g_819ba624 = v39;
            }
            else
            {
                v40 = *(int *)(*(int *)(*(int *)((char *)&g_819ba618 + 4) - 4) + 508);
                g_819ba620 = *(int *)(*(int *)(*(int *)((char *)&g_819ba618 + 4) - 4) + 504);
                g_819ba624 = v40;
                sub_81017ef1(v37);
                v41 = *(int *)(*(int *)((char *)&g_819ba618 + 4) - 4);
                v0 = CONCAT(v41, v41 + 504);
                v1 = CONCAT(*(int *)((char *)&g_819ba618 + 4) - sub_4, v41 + 0x200);
                v38 = g_819ba620;
                *(unsigned long long *)&g_819ba610 = v0;
                g_819ba618 = v1;
            }
            v42 = g_819ba5f0 >> ((char)v38 & 31) & (int)((v38 & 0xff) - 32) >> 31 | g_819ba5f4 << ((char)(32 - v38) & 31) & (int)((32 - v38 & 0xff) - 32) >> 31;
            v43 = v38 - 32;
            g_819ba5f0 = ((int)(v38 - 32) >= CallReturn ? v42 | ((int)(v38 - 32) >= CallReturn ? (int)(g_819ba5f4) >> (char)((v43 & 0xff) < 32 ? v43 & 0xff : 31) : v43) : v42);
            g_819ba5f4 = (int)(g_819ba5f4) >> (char)((v38 & 0xff) < 32 ? v38 & 0xff : 31);
            return;
        default:
            v170 = sub_8106f0c9(UnresolvableCallTarget);
            sub_810001ab(&v34, &g_810bda6c);
            sub_81061455(&v35, iter->field_0);
            sub_8106430d(v170, &v34, &v35);
            sub_8107086d(&v35);
            sub_8107086d(&v34);
            break;
        }
        break;
    }
    sub_8106fce9(v170, &g_810db3e0, sub_81070c31); /* do not return */
}
