extern int g_810b0048;
extern int g_810b1068;
extern unsigned int g_810b1a84;
extern int g_810b1a88;
extern int g_810b1aa4;
extern int g_810b2114;
extern int g_810b2118;
extern int g_810b2164;
extern int g_810f0088;
extern unsigned int g_8115cc70;
extern unsigned int g_8115cd00;
extern int g_8115dd0c;

void sub_8100b3a9(void)
{
    char *iter;  // r8
    unsigned int v57;  // r2
    unsigned int v147;  // r2
    unsigned int *v148;  // r3
    unsigned int v149;  // r0
    int v151;  // r0
    int v153;  // r11
    int v154;  // r7
    unsigned int v155;  // r4
    int v156;  // r0
    int v58;  // r0
    int v157;  // r4
    int v159;  // r3
    int v160;  // r0
    unsigned int v161;  // r0
    int v59;  // r5
    unsigned int v60;  // r3
    void* v61;  // r7
    char *v62;  // r3
    int i;  // r4
    unsigned int *v64;  // r2
    void* v65;  // r0
    int v49;  // r4
    unsigned int v67;  // r11
    unsigned int v68;  // r3
    unsigned int v69;  // r10
    unsigned int v70;  // r1
    unsigned int v71;  // r12
    int v72;  // r3
    int v73;  // r0
    unsigned int v74;  // r2
    int v75;  // r0
    int v50;  // r0
    int v77;  // r10
    unsigned int v79;  // r1
    int v80;  // r4
    int v81;  // r4
    int v82;  // r3
    int v83;  // r0
    unsigned int v84;  // r0
    int v86;  // r0
    unsigned int v51;  // r0
    int v87;  // r3
    int v88;  // r4
    unsigned int v89;  // r5
    int v90;  // r0
    unsigned int v91;  // r2
    unsigned int *v92;  // r3
    unsigned int v93;  // r1
    unsigned int *v94;  // r3
    int v95;  // r7
    int v96;  // r11
    int v52;  // r0
    char *v97;  // r5
    char v98;  // r2
    int v99;  // r7
    int v100;  // r0
    unsigned int v101;  // r2
    unsigned int v102;  // r1
    unsigned int v103;  // r1
    unsigned int v104;  // 4173
    unsigned int *v105;  // r3
    unsigned int *v106;  // r3
    unsigned int v53;  // r0
    unsigned int *v107;  // r3
    unsigned int v108;  // r2
    unsigned int *v109;  // r3
    int v110;  // r0
    char *v111;  // r2
    unsigned int *v112;  // r3
    unsigned int v113;  // r2
    unsigned int *v114;  // r3
    int v115;  // r0
    unsigned int v116;  // r12
    unsigned int v117;  // r2
    unsigned int j;  // r3
    char *v119;  // r7
    unsigned long long v120;  // r12
    unsigned int v121;  // r7
    unsigned int k;  // r3
    unsigned long long v123;  // r7
    unsigned long long v124;  // r3
    unsigned long long v125;  // r3
    unsigned int v126;  // r1
    int v55;  // r4
    unsigned long long v127;  // r3
    unsigned long long v128;  // r3
    unsigned int v129;  // r1
    char *v130;  // r0
    unsigned int l;  // r3
    unsigned int v132;  // r5
    unsigned int v133;  // r4
    unsigned long long v134;  // r5
    char *v136;  // r0
    unsigned int v56;  // r3
    unsigned int v137;  // r3
    char *v138;  // r1
    unsigned int v139;  // r0
    unsigned long long v140;  // r7
    unsigned long long v141;  // r3
    unsigned long long v142;  // r3
    unsigned long long v143;  // r3
    unsigned long long v144;  // r4
    unsigned int v145;  // r1
    unsigned int *v146;  // r3
    unsigned int v0;  // [bp-0x664]
    unsigned int v1;  // [bp-0x660]
    char *v2;  // [bp-0x65c], Other Possible Types: int
    char *v3;  // [bp-0x658], Other Possible Types: unsigned int
    char *v4;  // [bp-0x654], Other Possible Types: int, unsigned int
    unsigned int node;  // [bp-0x650]
    unsigned int v6;  // [bp-0x64c]
    unsigned int v7;  // [bp-0x648]
    unsigned int v8;  // [bp-0x644]
    unsigned int v9;  // [bp-0x640]
    unsigned int v10;  // [bp-0x63c]
    unsigned int v11;  // [bp-0x638]
    unsigned int v12;  // [bp-0x634]
    unsigned int v13;  // [bp-0x630]
    int v14;  // [bp-0x62c]
    char *v15;  // [bp-0x628], Other Possible Types: unsigned int
    int v16;  // [bp-0x624], Other Possible Types: unsigned int
    unsigned int v17;  // [bp-0x620]
    unsigned int v18;  // [bp-0x61c]
    int v19;  // [bp-0x618]
    unsigned int v20;  // [bp-0x614]
    unsigned int v21;  // [bp-0x610]
    char *v22;  // [bp-0x60c]
    char *v23;  // [bp-0x608]
    unsigned int v24;  // [bp-0x604]
    unsigned int v25;  // [bp-0x600]
    unsigned int v26;  // [bp-0x5fc]
    unsigned int v27;  // [bp-0x5f8]
    unsigned int v28;  // [bp-0x5f4]
    unsigned int v29;  // [bp-0x5f0]
    unsigned int v30;  // [bp-0x5ec]
    int v31;  // [bp-0x5e8]
    char v32;  // [bp-0x5e4]
    char v33;  // [bp-0x5e0], Other Possible Types: int
    unsigned int v34;  // [bp-0x5a0]
    char v35;  // [bp-0x548]
    char v36;  // [bp-0x4e8]
    char v37;  // [bp-0x488]
    char v38;  // [bp-0x430]
    unsigned int v39;  // [bp-0x42c]
    unsigned int v40;  // [bp-0x428]
    int v41;  // [bp-0x424]
    char v42;  // [bp-0x328], Other Possible Types: unsigned int
    unsigned int v43;  // [bp-0x324]
    unsigned int v44;  // [bp-0x320]
    unsigned int v45;  // [bp-0x31c]
    char v46;  // [bp-0x2d0]

    iter = &v42;
    v49 = sub_810af0e0("ux0:data/nba2k18/progsrc");
    v0 = CallReturn;
    if (CallReturn <= v49)
    {
        while (1)
        {
            v50 = v49;
            if (!1)
                goto LABEL_8100b3e3;
            sub_810af0f0(v50, &v42);
LABEL_8100b3e3:
            if (CallReturn >= v50)
                break;
            v51 = sub_81098a41(&v46);
            v0 = (v51 == UnresolvableJumpTarget ? v0 + 1 : v0);
        }
        sub_810aed70(v50);
    }
    sub_81094ff1(&v42, CallReturn, 64);
    v52 = sub_810af140("ux0:data/nba2k18/precompile_current.txt", 1, CallReturn);
    if (CallReturn <= v52)
    {
        v53 = sub_810aed90();
        sub_810aed60(v52);
        if (v53 == UnresolvableJumpTarget)
        {
            v55 = sub_810af140("ux0:data/nba2k18/precompile_skip.txt", 770, 0x1ff);
            if (CallReturn <= v55)
            {
                sub_810aedb0();
                sub_810aedb0(v55, &g_810b0048, 1);
                sub_810aed60(v55);
            }
            sub_81001559("[precompile] %s hung or crashed last boot: skipping it from now on\n", &v42, v57, v56);
        }
        sub_810af160("ux0:data/nba2k18/precompile_current.txt");
    }
    v58 = sub_810af140("ux0:data/nba2k18/precompile_skip.txt", 1, CallReturn);
    if (CallReturn <= v58)
    {
        v59 = sub_810aed90();
        sub_810aed60(v58);
        *(char *)&((v59 < CallReturn ? &g_8115cc70 : CallReturn <= v59 ? (unsigned int *)((char *)&g_8115cc70 + v59) : v60))[726] = (char)CallReturn;
        v61 = 0x8115d7c8;
        v62 = *0x8115d7c8;
        i = g_8115dd0c;
        if (*0x8115d7c8)
        {
            while (63 >= i)
            {
                v65 = sub_81097269(v61, 10);
                if (v65)
                {
LABEL_8100b7f7:
                    if (v65 - v61 != UnresolvableJumpTarget)
                        goto LABEL_8100b7fd;
LABEL_8100b837:
                    v67 = *(int *)(v61 + sub_4);
                    v68 = i * 21;
                    v69 = (int)v61[8];
                    lr = (int)v61[12];
                    i += 1;
                    *(int *)(v68 + 2165693712) = *(int *)v61;
                    v64 = 2165693712 + v68;
                    v70 = *(int *)(v61 + UnresolvableCallTarget);
                    v62 = v68 + 2165693800;
                    v71 = *(char *)v65;
                    *(unsigned int *)(v64 + sub_4) = v67;
                    v64[2] = v69;
                    v64[3] = lr;
                    *(unsigned int *)(v64 + UnresolvableCallTarget) = v70;
                    g_8115dd0c = i;
                    *(v62 - 0x44) = (char)CallReturn;
                    if (!v71 || !(v62 = (char)v65[1], v61 = v65 + 1, v62))
                        break;
                }
                else
                {
LABEL_8100b829:
                    v65 = sub_81098a41(v61) + v61;
                    if (v65 - v61 == UnresolvableJumpTarget)
                        goto LABEL_8100b837;
LABEL_8100b7fd:
                    v62 = *(char *)v65;
                    v61 = v65 + 1;
                    if (!v62 || !(v62 = (char)v65[1], v62))
                        break;
                    v65 = sub_81097269(v61, 10);
                    if (v65)
                        goto LABEL_8100b7f7;
                    goto LABEL_8100b829;
                }
            }
        }
        sub_81001559("[precompile] %d sources on the skip list\n", i, v64, v62);
    }
    v72 = g_810f0088;
    if (g_810f0088 < CallReturn)
    {
        v73 = sub_810af100(&g_810b1a88, &v42);
        g_810f0088 = (unsigned int)(~v73) >> 31;
        sub_81001559(&g_810b1aa4, (v73 < CallReturn ? "off" : 2164988548 & ~(v73 >> 31)), v74, "off");
        v72 = g_810f0088;
    }
    if (v72)
    {
        v75 = sub_810af140("ux0:data/nba2k18/zfix3h_scan.txt", 1, CallReturn);
        if (CallReturn <= v75)
        {
            v42 = CallReturn;
            v43 = CallReturn;
            v44 = CallReturn;
            v45 = CallReturn;
            sub_810aed90();
            sub_810aed60(v75);
            if (sub_81090405(&v42) == v0)
            {
                sub_81001559("[precompile] zfix: all %d sources already checked, skipping\n", v0, v74, v0);
                return;
            }
        }
    }
    v77 = sub_810af0e0("ux0:data/nba2k18/progsrc");
    if (v77 < CallReturn)
        return;
    v10 = sub_810af210();
    v11 = v79;
    v7 = 3264175145;
    v12 = CallReturn;
    v8 = 85899344;
    v13 = CallReturn;
    v9 = 42949672;
    node = CallReturn;
    v6 = CallReturn;
    v1 = CallReturn;
    while ((int)sub_810af0f0(v77, &v37) > CallReturn)
    {
        while (1)
        {
            if (sub_81098a41(&v38) != UnresolvableJumpTarget)
                continue;
            if (g_8115dd0c > CallReturn)
            {
                v80 = -2129273584;
                do
                {
                    v81 = v80 + 21;
                    v80 = v81;
                } while (g_8115dd0c * 21 - 2129273584 != v80);
            }
            v82 = g_810f0088;
            if (v82 < CallReturn)
            {
                v83 = sub_810af100(&g_810b1a88, iter);
                g_810f0088 = (unsigned int)(~v83) >> 31;
                sub_81001559(&g_810b1aa4, (v83 < CallReturn ? "off" : 2164988548 & ~(v83 >> 31)), v74, "off");
                v82 = g_810f0088;
            }
            if (v82)
            {
                v1 += 1;
                if (__ROR__(v8 + v7 * v1, 2) <= v9)
                {
                    v84 = sub_810af210();
                    sub_81001559("[precompile] zfix: checked %d of %d sources (%u s)\n", v1, v0, sub_810ace95(v84 - v10, v79 - v11 - (v10 > v84), 1000000, CallReturn));
                }
            }
            sub_810af080(&v36, 96, "ux0:data/nba2k18/progsrc/%s", &v38);
            sub_810af080(&v35, 96, "ux0:data/nba2k18/progcache/%.16s.bin", &v38);
            v32 = (char)CallReturn;
            v28 = v38;
            v29 = v39;
            v30 = v40;
            v31 = v41;
            v86 = sub_8109acd9(&v28, CallReturn, UnresolvableCallTarget, v31);
            v87 = g_810f0088;
            v88 = v86;
            v89 = v79;
            if (v87 < CallReturn)
            {
                v90 = sub_810af100(&g_810b1a88, iter);
                g_810f0088 = (unsigned int)(~v90) >> 31;
                sub_81001559(&g_810b1aa4, (v90 < CallReturn ? "off" : 2164988548 & ~(v90 >> 31)), v74, "off");
                v87 = g_810f0088;
            }
            if (!v87)
            {
                v91 = g_8115cd00 - 1;
                if ((int)(g_8115cd00 - 1) >= CallReturn)
                {
                    v92 = 2167706416 + g_8115cd00 * UnresolvableCallTarget;
                    do
                    {
                        v93 = *(int *)((char *)v92 - 12);
                        v91 -= 1;
                        v94 = v92 - UnresolvableCallTarget;
                        v92 = v94;
                    } while (v91 != 0xffffffff);
                }
            }
            v95 = sub_81090e91(&v36, &g_810b1068);
            if (!v95)
                continue;
            v96 = CallReturn;
            v19 = CallReturn;
            if (sub_81091dfd() != 1)
            {
LABEL_8100b579:
                sub_81090781(v95);
                goto LABEL_8100b57f;
            }
            if (v19 > CallReturn)
            {
                v2 = v88;
                v4 = iter;
                v3 = v89;
                v97 = &v33;
                do
                {
                    if (sub_81091dfd(v95, "%u %47s\n", v97, iter) != 2)
                    {
                        v88 = v2;
                        v89 = v3;
                        iter = v4;
                        v19 = v96;
                        goto LABEL_8100b69d;
                    }
                    v96 += 1;
                    v97 += sub_4;
                    iter += 48;
                } while (v96 < (v96 != UnresolvableCallTarget ? v19 : UnresolvableCallTarget));
                v88 = v2;
                v89 = v3;
                iter = v4;
            }
LABEL_8100b69d:
            v20 = CallReturn;
            v21 = CallReturn;
            if (sub_81091dfd(v95, "%u %u", &v20, &v21) != 2)
                goto LABEL_8100b579;
            sub_81090a91(v95);
            v2 = sub_81004355(v20 + 1);
            v3 = sub_81004355(v21 + 1);
            v4 = ((v3 ? v2 : v3) ? CallReturn : 1);
            if ((v3 ? v2 : v3) && sub_8109111d(v2, 1, v20, v95) == v20 && sub_8109111d(v3, 1, v21, v95) == v21)
                break;
            sub_810046f5(v2);
            sub_810046f5(v3);
            sub_81090781(v95);
LABEL_8100b57f:
            if (CallReturn >= (int)sub_810af0f0(v77, &v37))
                goto LABEL_8100b58b;
        }
        sub_81090781(v95);
        v98 = v4;
        v2[v20] = v98;
        v3[v21] = v98;
        v99 = g_810f0088;
        if (v99 < CallReturn)
        {
            v100 = sub_810af100(&g_810b1a88, &v34);
            g_810f0088 = (unsigned int)(~v100) >> 31;
            sub_81001559(&g_810b1aa4, (v100 >= CallReturn ? &g_810b1a84 : 2164982548 & v100 >> 31), v74, &g_810b1a84);
            v99 = g_810f0088;
        }
        if (v99)
        {
            if (sub_81098fa9(v2, "vgl_main0"))
            {
                v103 = g_8115cd00 - 1;
                v104 = (int)(g_8115cd00 - 1) >= CallReturn;
                v105 = (v104 ? 0x9330 : &g_8115cc70);
                v106 = (v104 ? v105 & 0xffff | 0x81340000 : v105);
                v107 = (v104 ? &v106[4 * g_8115cd00] : v106);
                if (v104 & 1)
                {
                    do
                    {
                        v108 = *(int *)((char *)v107 - 12);
                        v103 -= 1;
                        v109 = v107 - UnresolvableCallTarget;
                        if ((v89 == v108 ? v88 : v89) == (v89 == v108 ? *(int *)(v107 - UnresolvableCallTarget) : v108))
                        {
LABEL_8100bc7d:
                            sub_810046f5(v2);
                            sub_810046f5(v3);
                        }
                        v107 = v109;
                    } while (v103 != 0xffffffff);
                    if (CallReturn <= v99)
                        goto LABEL_8100bb2d;
                }
                else
                {
                    if (v99 >= CallReturn)
                        goto LABEL_8100bc99;
                }
            }
            else if (CallReturn <= v99)
            {
                if (sub_8100a6f5() || !(v101 = g_8115cd00, v102 = g_8115cd00 - 1, (int)(g_8115cd00 - 1) >= CallReturn))
                    goto LABEL_8100bc99;
LABEL_8100bdeb:
                v112 = 2167706416 + v101 * UnresolvableCallTarget;
                do
                {
                    v113 = *(int *)((char *)v112 - 12);
                    v102 -= 1;
                    v114 = v112 - UnresolvableCallTarget;
                    if ((v89 == v113 ? v88 : v89) == (v89 == v113 ? *(int *)(v112 - UnresolvableCallTarget) : v113))
                        goto LABEL_8100bc7d;
                    v112 = v114;
                } while (v102 != 0xffffffff);
LABEL_8100bdd1:
                if (CallReturn <= v99)
                {
LABEL_8100bc99:
                    if (!sub_81098fa9(v2, "vgl_main0") && !(v14 = sub_8100a6f5(), !v14))
                    {
                        v116 = 1939703986;
                        v117 = 342167472;
                        j = *v2;
                        if (j)
                        {
                            v119 = v2;
                            do
                            {
                                v120 = j & 0xff ^ v116;
                                j = v119[1];
                                v119 += 1;
                                v116 = v120 * 435;
                                v117 = (unsigned int)(v120 * 435 >> 32) + v120 * 0x100 + 435 * v117;
                            } while (j);
                        }
                        v121 = 1939703987;
                        k = *v3;
                        if (k)
                        {
                            v4 = 342167472;
                            v15 = v117;
                            do
                            {
                                v123 = v121 ^ k & 0xff;
                                k = *(char *)(lr + 1);
                                lr = lr + 1;
                                v121 = v123 * 435;
                                v4 = v123 * 0x100 + 435 * v4 + (unsigned int)(v123 * 435 >> 32);
                            } while (k);
                            v117 = v15;
                        }
                        else
                        {
                            v4 = 342167472;
                        }
                        v15 = 1939669891;
                        v124 = v116 ^ 1939669891;
                        v16 = 342167472;
                        v17 = v124 * 0x100;
                        v18 = v124 * 435 >> 32;
                        v125 = (unsigned int)(v124 * 435) ^ v121;
                        v126 = v125 * 0x100 + 435 * (v17 + 435 * (342167472 ^ v117) + v18 ^ v4) + (unsigned int)(v125 * 435 >> 32);
                        if ((v89 == v126 ? v88 : v89) != (v89 == v126 ? (unsigned int)(v125 * 435) : v126))
                        {
                            v127 = v15 ^ v121;
                            v128 = (unsigned int)(v127 * 435) ^ v116;
                            v129 = v128 * 0x100 + 435 * (v117 ^ v127 * 0x100 + 435 * (v4 ^ v16) + (unsigned int)(v127 * 435 >> 32)) + (unsigned int)(v128 * 435 >> 32);
                            if ((v89 == v129 ? v88 : v89) != (v89 == v129 ? (unsigned int)(v128 * 435) : v129))
                            {
                                v13 += 1;
                                sub_810046f5(v2);
                                sub_810046f5(v3);
                                continue;
                            }
                            else
                            {
                                v14 = 2;
                            }
                        }
                        v130 = sub_8100a815(v2);
                        l = *v130;
                        v132 = 1939703986;
                        v133 = 342167472;
                        v2 = v130;
                        if (l)
                        {
                            do
                            {
                                v134 = v132 ^ l & 0xff;
                                l = v130[1];
                                v130 += 1;
                                v132 = v134 * 435;
                                v133 = (unsigned int)(v134 * 435 >> 32) + v134 * 0x100 + 435 * v133;
                            } while (l);
                        }
                        if (sub_8100a6f5())
                        {
                            v136 = sub_8100a765(v3, v79, v74, v60);
                            v121 = 1939703987;
                            v137 = 342167472;
                            v138 = v136 - 1;
                            v3 = v136;
                            while (1)
                            {
                                v139 = v138[1];
                                v138 += 1;
                                if (!v139)
                                    break;
                                v140 = v139 & 0xff ^ v121;
                                v121 = v140 * 435;
                                v137 = (unsigned int)(v140 * 435 >> 32) + v140 * 0x100 + 435 * v137;
                            }
                            v4 = v137;
                        }
                        if (v14 != 1)
                        {
                            v141 = 1939669891 ^ v121;
                            v142 = (unsigned int)(v141 * 435) ^ v132;
                            v88 = v142 * 435;
                            v89 = (unsigned int)(v142 * 435 >> 32) + v142 * 0x100 + 435 * (v141 * 0x100 + 435 * (342167472 ^ v4) + (unsigned int)(v141 * 435 >> 32) ^ v133);
                        }
                        else
                        {
                            v143 = 1939669891 ^ v132;
                            v144 = (unsigned int)(v143 * 435) ^ v121;
                            v88 = v144 * 435;
                            v89 = (unsigned int)(v144 * 435 >> 32) + v144 * 0x100 + 435 * ((unsigned int)(v143 * 435 >> 32) + v143 * 0x100 + 435 * (342167472 ^ v133) ^ v4);
                        }
                        v145 = g_8115cd00 - 1;
                        if ((int)(g_8115cd00 - 1) >= CallReturn)
                        {
                            v146 = 2167706416 + g_8115cd00 * UnresolvableCallTarget;
                            do
                            {
                                v147 = *(int *)((char *)v146 - 12);
                                v145 -= 1;
                                v148 = v146 - UnresolvableCallTarget;
                                if ((v89 == v147 ? v88 : v89) == (v89 == v147 ? *(int *)(v146 - UnresolvableCallTarget) : v147))
                                    goto LABEL_8100bc7d;
                                v146 = v148;
                            } while (v145 != 0xffffffff);
                        }
                        v12 += 1;
                        sub_810ac805(v12, 25);
                        if (!v79)
                        {
                            v149 = sub_810af210();
                            sub_81001559("[precompile] zfix: %d programs rebuilt so far (%u s)\n", v12, sub_810ace95(v149 - v10, v79 - v11 - (v10 > v149), 1000000, CallReturn), v60);
                            goto LABEL_8100bb2d;
                        }
                    }
                }
                else
                {
                    v111 = &v34;
                }
LABEL_8100bae9:
                v115 = sub_810af100(&g_810b1a88, v111);
                g_810f0088 = (unsigned int)(~v115) >> 31;
                sub_81001559(&g_810b1aa4, (v115 >= CallReturn ? &g_810b1a84 : 2164982548 & v115 >> 31), v74, &g_810b1a84);
                if (!g_810f0088)
                    goto LABEL_8100bb2d;
                goto LABEL_8100bc99;
            }
            v4 = &v34;
            v110 = sub_810af100(&g_810b1a88, &v34, &v34);
            g_810f0088 = (unsigned int)(~v110) >> 31;
            sub_81001559(&g_810b1aa4, (v110 >= CallReturn ? &g_810b1a84 : 2164982548 & v110 >> 31), v74, &g_810b1a84);
            v99 = g_810f0088;
            if (!v99)
                goto LABEL_8100bb2d;
            v111 = v4;
            if (sub_81098fa9(v2, "vgl_main0"))
            {
                if (CallReturn <= v99)
                    goto LABEL_8100bb2d;
                goto LABEL_8100bae9;
            }
            if (sub_8100a6f5() || (v101 = g_8115cd00, v102 = g_8115cd00 - 1, (int)(g_8115cd00 - 1) < CallReturn))
                goto LABEL_8100bdd1;
            goto LABEL_8100bdeb;
        }
        else
        {
LABEL_8100bb2d:
            sub_81001559("[precompile] %.16s (vertex %u, fragment %u bytes)\n", &v38, v20, v21);
            v151 = sub_810af140("ux0:data/nba2k18/precompile_current.txt", 1538, 0x1ff);
            if (v151 >= CallReturn)
            {
                sub_810aedb0();
                sub_810aed60(v151);
            }
            v4 = sub_810236c1(35633);
            v153 = sub_810236c1(35632);
            sub_81028895(CallReturn);
            v22 = v2;
            v23 = v3;
            sub_81023ac5(v4, 1, &v22, CallReturn);
            sub_81023ac5(v153, 1, &v23, CallReturn);
            sub_81023bc9(v4);
            v14 = v153;
            sub_81023bc9(v153);
            v24 = CallReturn;
            v25 = CallReturn;
            sub_81023981(v4, 35713, &v24, CallReturn);
            sub_81023981(v14, 35713, &v25);
            if (!v24 || !v25)
            {
                node += 1;
            }
            else
            {
                v154 = sub_810242a1();
                sub_81023e29(v154, v4);
                sub_81023e29(v154, v14);
                if (v19 > CallReturn)
                {
                    v15 = iter;
                    v155 = CallReturn;
                    do
                    {
                        v16 = v154;
                        v155 += 1;
                        sub_81026c5d(v154, v33, iter);
                        iter += 48;
                        v154 = v16;
                    } while ((int)(v155 != UnresolvableCallTarget ? v155 : UnresolvableCallTarget) < (v155 != UnresolvableCallTarget ? v19 : v155));
                    iter = v15;
                }
                sub_81026eb9(v154);
                v26 = CallReturn;
                sub_81024835(v154, 35714, &v26, CallReturn);
                if (!v26)
                {
                    node += 1;
                }
                else
                {
                    v27 = CallReturn;
                    v34 = CallReturn;
                    sub_810245c9(v154, 0x80000, &v27, &v34, -2128747728);
                    if ((int)v27 > CallReturn)
                        v6 += sub_81007d15(v88, v89, -2128747728);
                }
                sub_8102463d(v154);
            }
            sub_81023d51(v4);
            sub_81023d51(v14);
            sub_810046f5(v2);
            sub_810046f5(v3);
            sub_810af160("ux0:data/nba2k18/precompile_current.txt");
        }
    }
LABEL_8100b58b:
    sub_810aed70(v77);
    if (g_810f0088 < CallReturn)
    {
        v156 = sub_810af100(&g_810b1a88, iter);
        g_810f0088 = (unsigned int)(~v156) >> 31;
        sub_81001559(&g_810b1aa4, (v156 < CallReturn ? "off" : 2164988548 & ~(v156 >> 31)), v74, "off");
        if (g_810f0088)
        {
LABEL_8100b8d7:
            v157 = sub_810af140("ux0:data/nba2k18/zfix3h_scan.txt", 1538, 0x1ff);
            if (v157 >= CallReturn)
            {
                sub_810aedb0(v157, iter, sub_810af080(iter, UnresolvableCallTarget, &g_810b2114, v0));
                sub_810aed60(v157);
            }
            v159 = g_810f0088;
            if (CallReturn > v159)
            {
                v160 = sub_810af100(&g_810b1a88, iter);
                g_810f0088 = (unsigned int)(~v160) >> 31;
                sub_81001559(&g_810b1aa4, (v160 < CallReturn ? "off" : 2164988548 & ~(v160 >> 31)), v74, "off");
                v159 = g_810f0088;
            }
            if (v159)
            {
                sub_81001559(&g_810b2118, v12, v13, v159);
                if (!v6 && !node)
                    return;
LABEL_8100b977:
                v161 = sub_810af210();
                sub_81001559(&g_810b2164, v6, node, sub_810ace95(v161 - v10, v79 - v11 - (v10 > v161), 1000000, CallReturn));
                return;
            }
        }
    }
    else if (g_810f0088)
    {
        goto LABEL_8100b8d7;
    }
    if (!v6 && !node)
        return;
    goto LABEL_8100b977;
}
