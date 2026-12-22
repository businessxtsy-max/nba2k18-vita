typedef struct st_8100996d_1 {
    char padding_0[1];
    char field_1;
} st_8100996d_1;

typedef struct st_8100996d_0 {
    char padding_0[168];
    unsigned int field_a8;
    char padding_ac[76];
    int field_f8;
    int field_fc;
    char padding_100[1948];
    unsigned int field_89c;
    unsigned int field_8a0;
    unsigned int field_8a4;
    unsigned int field_8a8;
    char padding_8ac[36];
    int field_8d0;
    char padding_8d4[12];
    int field_8e0;
    char padding_8e4[12];
    unsigned int field_8f0;
    char padding_8f4[4];
    unsigned int field_8f8;
    unsigned int field_8fc;
    unsigned int field_900;
    unsigned int field_904;
    char padding_908[8];
    int field_910;
    char padding_914[12];
    unsigned int field_920;
    char padding_924[4];
    unsigned int field_928;
    char padding_92c[516];
    unsigned int field_b30;
    unsigned int field_b34;
    char padding_b38[8];
    unsigned int field_b40;
} st_8100996d_0;

extern unsigned int g_810c1818;
extern float g_810f004c;
extern float g_810f0050;
extern unsigned int g_810f0080;
extern int g_8114b258;
extern int g_8114b25c;
extern unsigned int g_8114b260;
extern unsigned int g_8114b264;
extern int g_8114b270[2];
extern int g_8114b2a8;
extern int g_8114b2ac;
extern unsigned int g_8115cc70;
extern int g_8115d340[2];
extern unsigned int g_8115d34c;
extern unsigned int g_8115d520[2];
extern unsigned int g_8115d528;
extern unsigned int g_8115d52c;
extern unsigned int g_8115d530[2];
extern int g_8115d538[2];
extern unsigned int g_8115d558[2];
extern unsigned int g_8115d7b0;
extern unsigned int g_8115d7b4;

unsigned int sub_8100996d(void)
{
    st_8100996d_0 *v36;  // r4
    int *v37;  // r6
    unsigned int iter;  // r5
    st_8100996d_1 *v47;  // r9
    float v48;  // s0
    float v49;  // s16
    unsigned int v50;  // r3
    float v51;  // s0
    float v52;  // s15
    int v53;  // r7
    unsigned int v54;  // r7
    unsigned int j;  // r9
    st_8100996d_0 *v38;  // r4
    unsigned int v56;  // r2
    unsigned int v57;  // r5
    st_8100996d_1 *v58;  // r3
    unsigned int v59;  // r4
    st_8100996d_1 *v60;  // r3
    int v64;  // r7
    unsigned int v65;  // r1
    unsigned int v39;  // r8
    unsigned int v66;  // r2
    int v67;  // r0
    unsigned int v68;  // r1
    unsigned int v69;  // r1
    int v70;  // r12
    char *v71;  // r6
    unsigned int v72;  // r1
    unsigned int *v73;  // r7
    unsigned int *v74;  // r10
    unsigned int *v75;  // r6
    st_8100996d_1 *v40;  // r6
    char *v76;  // r6
    unsigned int *v77;  // r7
    int i;  // r9
    int *v79;  // r5
    char *v80;  // r10
    int v81;  // r8
    int *v82;  // r5
    int v83;  // r0
    int v84;  // lr
    int l;  // r4
    unsigned int v87;  // r0
    int v88;  // r3
    unsigned int v89;  // 4185
    unsigned int v90;  // 4205
    unsigned int v91;  // r9
    int v92;  // r3
    unsigned int v93;  // 4201
    unsigned int v94;  // r11
    unsigned int v95;  // r3
    int v42;  // r11
    unsigned int v96;  // 4585
    unsigned int v97;  // r0
    unsigned int v98;  // r3
    unsigned int v99;  // r3
    unsigned int v100;  // 4328
    unsigned int v102;  // r2
    unsigned int v104;  // r3
    unsigned int v105;  // 4243
    unsigned int v43;  // r8
    unsigned int v106;  // r11
    int v107;  // r3
    unsigned int v108;  // 4201
    unsigned int v109;  // 4190
    unsigned int v110;  // r5
    unsigned int v111;  // r3
    unsigned int v112;  // 4214
    unsigned int v113;  // r0
    int v114;  // r5
    unsigned long long *node;  // r4
    int iter1;  // r7
    int *v116;  // r6
    int *v117;  // r6
    int v118;  // r0
    unsigned int v119;  // r3
    unsigned int v120;  // r3
    unsigned int v121;  // r3
    unsigned int v122;  // r3
    int v123;  // r3
    unsigned int v124;  // r3
    unsigned int v125;  // r2
    st_8100996d_1 *v45;  // r9
    char *v126;  // r3
    unsigned int v127;  // r2
    unsigned int v128;  // r2
    unsigned int v129;  // r3
    unsigned int v0;  // [bp-0x308]
    unsigned int v1;  // [bp-0x304]
    unsigned int v2;  // [bp-0x300]
    unsigned int v3;  // [bp-0x2fc]
    unsigned int v4;  // [bp-0x2f8]
    unsigned int v5;  // [bp-0x2f4]
    unsigned int v6;  // [bp-0x2f0]
    char *v7;  // [bp-0x2ec]
    unsigned int *v8;  // [bp-0x2e4], Other Possible Types: int, unsigned int
    int k;  // [bp-0x2e0], Other Possible Types: unsigned int
    unsigned int *v10;  // [bp-0x2e0]
    unsigned int *v11;  // [bp-0x2dc], Other Possible Types: int, unsigned int
    unsigned int *v12;  // [bp-0x2d8], Other Possible Types: int *, unsigned int
    int *v13;  // [bp-0x2d4], Other Possible Types: st_8100996d_0 *, int
    unsigned int *v14;  // [bp-0x2d0], Other Possible Types: unsigned int
    unsigned int v15;  // [bp-0x2cc]
    int *v16;  // [bp-0x2c8], Other Possible Types: char *, unsigned int
    int *v17;  // [bp-0x2c4], Other Possible Types: st_8100996d_0 *, unsigned int
    char *v18;  // [bp-0x2c0]
    int v19;  // [bp-0x2bc]
    unsigned int *v20;  // [bp-0x2b8], Other Possible Types: unsigned int
    unsigned int v21;  // [bp-0x2b4]
    unsigned int v22;  // [bp-0x2b0]
    unsigned int *v23;  // [bp-0x2ac], Other Possible Types: unsigned int
    st_8100996d_0 *v24;  // [bp-0x2a8], Other Possible Types: unsigned int
    unsigned int v25;  // [bp-0x2a4]
    unsigned int v26;  // [bp-0x2a0]
    char v27;  // [bp-0x29c]
    char v28;  // [bp-0x29b]
    char v29;  // [bp-0x29a]
    char v30;  // [bp-0x299]
    uint128_t v31;  // [bp-0x298], Other Possible Types: char
    unsigned int v32;  // [bp-0x238]
    unsigned int v33;  // [bp-0x234]
    char v34;  // [bp-0x1d0], Other Possible Types: unsigned int
    unsigned long long v35;  // [bp-0x170]

    if (!*(int *)0x8115bf70)
    {
        v36 = &g_8115cc70;
    }
    else
    {
        v37 = &v31;
        v26 = CallReturn;
        v11 = sub_81038d81(3089);
        sub_81038245(36006, &v26);
        sub_81038245(3088, &v31);
        v16 = &v34;
        sub_81037c0d(3106, &v34);
        sub_81037a7d(3107, &v27);
        if (v26)
            sub_81035989(36160, CallReturn);
        sub_8103d99d(3089);
        v38 = &g_8115cc70;
        v39 = (char *)&g_8115d34c + 3;
        sub_8101ee7d(1, 1, 1, 1);
        *(float *)&v8 = __int_as_float((int)(double)(g_810f004c * 960.0f / 960.0f));
        if (!g_8115d34c)
        {
            v12 = &v31;
            v40 = (char *)&g_8115d34c + 3;
            v13 = &g_8115cc70;
            l = -0xa;
            k = (char *)&g_8115d34c + 3;
            do
            {
                v42 = l * l;
                v43 = (unsigned int)(Clz(l)) >> 5;
                iter1 = l - 10;
                v45 = v40;
                iter = 0xfffffff6;
                while (1)
                {
                    v47 = v45;
                    v48 = (float)(int)(v42 + iter * iter);
                    if (v48 >= 0.0f)
                    {
                        v49 = sqrtf(v48);
                        if (v49 > 10.300000190734863f)
                        {
                            v50 = CallReturn;
                        }
                        else
                        {
                            v51 = (float)(int)(v42 + ((iter ^ (int)(iter) >> 31) - ((int)(iter) >> 31) - 14) * ((iter ^ (int)(iter) >> 31) - ((int)(iter) >> 31) - 14));
                            if (v51 >= 0.0f)
                            {
                                v52 = sqrtf(v51);
                            }
                            else
                            {
                                sub_8108c74d();
                                v52 = v51;
                            }
                            if (v49 <= 8.699999809265137f && !(!iter ? v43 | 1 : v43) && fabsf(v52 - 10.5f) >= 0.75f)
                            {
                                v50 = (iter1 < -0x7 ? 3 : CallReturn);
                                if (iter1 >= -0x7)
                                {
                                    iter += 1;
                                    v53 = iter1 + 1;
                                    v45 = &v47->field_1;
                                    v47->field_1 = (char)(9 <= iter1 ? sub_4 : iter1 < 9 ? 2 : v50);
                                    iter1 = v53;
                                    if (iter == 11)
                                        break;
                                    else
                                        continue;
                                }
                            }
                            else
                            {
                                iter += 1;
                                iter1 += 1;
                                v45 = &v47->field_1;
                                v47->field_1 = 1;
                                if (iter == 11)
                                    break;
                                else
                                    continue;
                            }
                        }
                    }
                    else
                    {
                        sub_8108c74d();
                        v50 = CallReturn;
                    }
                    iter += 1;
                    iter1 += 1;
                    v45 = &v47->field_1;
                    v47->field_1 = v50;
                    if (iter == 11)
                        break;
                }
                l += 1;
                v40 = &v40[10].field_1;
            } while (l != 11);
            v37 = v12;
            v38 = v13;
            v39 = k;
            *(unsigned int *)&v38->padding_100[1500] = 1;
        }
        v54 = CallReturn;
        j = CallReturn;
        v12 = v37;
        v36 = v38;
        do
        {
            v56 = CallReturn;
LABEL_8100a149:
            v57 = v36->padding_100[1504 + 21 * j + v56];
            v58 = v39 + v54 + v56;
            v59 = v56;
            do
            {
                v60 = &v58->field_1;
                if (v58->field_1 != v57 && !v57)
                {
                    v56 = v59;
                    goto LABEL_8100a149;
                }
                v59 += 1;
                v58 = v60;
            } while (v59 != 21);
            if (v57)
            {
                sub_8103e729(sub_81040da5(v8 - 10 + v56, 552 - (int)(g_810f0050 * 544.0f / 544.0f) + 1 - j, v59 - v56, 1));
                sub_8103e469(0x4000);
                if (v59 != 21)
                {
                    v56 = v59;
                    goto LABEL_8100a149;
                }
            }
            j += 1;
            v54 += 21;
        } while (j != 21);
        sub_8103e729(sub_8101ee7d(v27, v28, v29, v30));
        sub_81040da5(*v12, *(int *)(v12 + sub_4), v12[2], v12[3]);
        if (!v11)
            sub_8103de61(3089);
        if (v26)
            sub_81035989(36160);
    }
    if (v36->field_89c)
    {
        v36->field_89c = CallReturn;
        sub_81007c2d();
        sub_810af080(&v34, 96, "ux0:data/nba2k18/shot_game_%05d.raw", v36->field_a8);
        sub_810af160(&v34);
        sub_810af170("ux0:data/nba2k18/shot.raw", &v34);
    }
    if (v36->field_a8 == 600 || v36->field_a8 == 1200)
    {
        sub_81007c2d();
        sub_810af080(&v34, 96, "ux0:data/nba2k18/shot_%05d.raw", v36->field_a8);
        sub_810af160(&v34);
        sub_810af170("ux0:data/nba2k18/shot.raw", &v34);
    }
    v64 = sub_810af210();
    g_810f0080 = sub_810af230(v64);
    sub_810090c9();
    sub_8103a085(CallReturn);
    sub_810af2e0(-2129277624, 1);
    if (v36->field_8a0)
    {
        v65 = v36->field_8a4;
        v36->field_8a0 = CallReturn;
        sub_81001559("[draw] end of dump (%d draws)\n", v65, v66, CallReturn);
    }
    if (v36->field_8a8)
    {
        v36->field_8a8 = CallReturn;
        v36->field_8a0 = 1;
    }
    v36->field_8a4 = CallReturn;
    v67 = sub_810af210();
    v19 = v67;
    v11 = v67 - v64;
    v8 = v68 - v68 - ((unsigned int)v64 > (unsigned int)v67);
    v22 = v68;
    v69 = v8 + g_8115d520[1] + (v11 + g_8115d520[0] < (unsigned int)v11);
    g_8115d520[0] = v11 + g_8115d520[0];
    g_8115d520[1] = v69;
    v18 = &g_8115d530[0];
    if (!g_8115d528 && !g_8115d52c)
    {
        if (63 < *0x8114ac50)
            goto LABEL_8100a00b;
        k = *0x8114ac50;
LABEL_81009a45:
        if (v36->field_a8 * 0x40000000)
        {
LABEL_81009a4f:
            v73 = 0x8115d540;
            v12 = &g_8114b264;
            v14 = &g_8114b270[0];
            v11 = &g_8115d340[0];
            v13 = 0x8115d550;
            v8 = 0x8115d560;
            v74 = &g_8114b260;
            v75 = 0x813eb908;
            v16 = 0x8115d580;
            v17 = 0x8115d590;
            goto LABEL_81009aa3;
        }
        else
        {
            v12 = &g_8114b264;
            v14 = &g_8114b270[0];
            v11 = &g_8115d340[0];
            v13 = 0x8115d550;
            v8 = 0x8115d560;
            v16 = 0x8115d580;
            v17 = 0x8115d590;
        }
    }
    else
    {
        v70 = v19 - g_8115d528;
        v22 = v22 - g_8115d52c - (g_8115d528 > (unsigned int)v19);
        v71 = v18;
        v72 = v22 + *(int *)(v18 + sub_4) + ((unsigned int)(v70 + *(int *)v18) < (unsigned int)v70);
        *(int *)v71 = v70 + *(int *)v18;
        *(unsigned int *)(v71 + sub_4) = v72;
        if (*0x8114ac50 <= 63)
        {
            k = *0x8114ac50;
            if (((unsigned int)v70 <= 150000 ? v22 <= CallReturn : v22 < CallReturn) & 1)
                goto LABEL_81009a45;
            if ((int)v36->field_a8 > 600)
            {
                v76 = (*0x8114ac50 <= CallReturn ? &v31 : v71);
                v16 = (*0x8114ac50 <= CallReturn ? &v34 : &g_8115d520[0]);
                if (*0x8114ac50 <= CallReturn)
                    goto LABEL_81009cef;
                goto LABEL_81009c43;
            }
            else
            {
                v12 = &g_8114b264;
                v14 = &g_8114b270[0];
                v11 = &g_8115d340[0];
                v13 = 0x8115d550;
                v8 = 0x8115d560;
                v16 = 0x8115d580;
                v17 = 0x8115d590;
            }
        }
        else if (((unsigned int)v70 <= 150000 ? v22 <= CallReturn : v22 < CallReturn) & 1)
        {
LABEL_8100a00b:
            if (v36->field_a8 * 0x40000000)
                goto LABEL_81009a4f;
LABEL_81009baf:
            k = 64;
            v12 = &g_8114b264;
            v14 = &g_8114b270[0];
            v11 = &g_8115d340[0];
            v13 = 0x8115d550;
            v8 = 0x8115d560;
            v16 = 0x8115d580;
            v17 = 0x8115d590;
            goto LABEL_8100a2af;
        }
        else if (600 >= (int)v36->field_a8)
        {
            goto LABEL_81009baf;
        }
        else
        {
            k = 64;
LABEL_81009c43:
            v77 = 0x8115d5a0;
            i = CallReturn;
            v79 = 0x8114ac58;
            v80 = 0x8114ad58;
            v81 = CallReturn;
            v76 = &v31;
            v12 = &g_810c1818;
            v16 = &v34;
            v13 = v70;
            v14 = v22;
            v17 = v36;
            do
            {
                v82 = v79 + sub_4;
                *(unsigned int *)&v31 = 128;
                if ((int)sub_810af240(*v79, &v31) >= CallReturn)
                {
                    v83 = sub_810ace95(v32 - *v77, v33 - *(int *)(v77 + sub_4) - (*v77 > v32));
                    if (360 > v81)
                        v81 += sub_810af080(&v16[v81], 400 - v81, " %s=%u", (!*v80 ? v12 : v80), v83);
                }
                i += 1;
                v77 += 2;
                v80 += UnresolvableCallTarget;
                v79 = v82;
            } while (i != k);
            v70 = v13;
            v36 = v17;
LABEL_81009cef:
            v23 = sub_810ace95(v70, v84, 1000, CallReturn);
            v24 = sub_810ace95(v19, v22, 1000000, CallReturn);
            v87 = sub_810ace95(v11, v8, 1000, CallReturn);
            v88 = v36->field_8d0;
            v25 = v87;
            v89 = _ccall(52, g_8115d538[1], *(int *)0x8115d544, (unsigned int)v88 <= (unsigned int)g_8115d538[0]);
            v20 = (v89 & 1 ? sub_810ace95(g_8115d538[0], g_8115d538[1], 1000, CallReturn) : sub_810ace95(g_8115d538[0] - v88, g_8115d538[1] - *(int *)0x8115d544 - ((unsigned int)v88 > (unsigned int)g_8115d538[0]), 1000, CallReturn));
            v11 = &g_8115d340[0];
            v13 = 0x8115d550;
            v90 = _ccall(52, g_8115d340[1], *(int *)0x8115d54c, (unsigned int)*0x8115d548 <= (unsigned int)g_8115d340[0]);
            v91 = (v90 & 1 ? sub_810ace95(*v11, *(int *)(v11 + sub_4), 1000, CallReturn) : sub_810ace95(g_8115d340[0] - *(int *)0x8115d548, g_8115d340[1] - *(int *)0x8115d54c - ((unsigned int)*0x8115d548 > (unsigned int)g_8115d340[0]), 1000, CallReturn));
            v92 = v36->field_8e0;
            v93 = _ccall(52, g_8114b25c, *(int *)(v13 + sub_4), (unsigned int)v92 <= (unsigned int)g_8114b258);
            v94 = (v93 & 1 ? sub_810ace95(g_8114b258, g_8114b25c, 1000, CallReturn) : sub_810ace95(g_8114b258 - v92, g_8114b25c - *(int *)(v13 + sub_4) - ((unsigned int)v92 > (unsigned int)g_8114b258), 1000, CallReturn));
            v12 = &g_8114b264;
            v8 = 0x8115d560;
            v17 = *(v36->field_8f8 <= g_8114b264 ? (unsigned int *)(g_8114b264 - (char *)v12) : v12);
            v95 = v36->field_8f0;
            v96 = _ccall(52, g_8115d558[1], *(int *)0x8115d564, v95 <= g_8115d558[0]);
            if (!(v96 & 1))
            {
                v14 = g_8115d558[0];
                v15 = g_8115d558[1];
                v97 = sub_810ace95(v14 - v95, v15 - *(int *)0x8115d564 - (v95 > v14), 1000, CallReturn);
            }
            else
            {
                v97 = sub_810ace95(*(int *)((char *)v8 - 8), *(int *)(v8 - sub_4), 1000, CallReturn);
            }
            v4 = (v36->field_8fc <= g_8114b260 ? g_8114b260 - g_8114b260 : g_8114b260);
            v5 = v97;
            v1 = v91;
            v6 = (v36->field_904 <= v36->field_900 ? v36->field_900 - v36->field_904 : v36->field_900);
            v7 = v16;
            v2 = v94;
            v3 = v17;
            v0 = v20;
            sub_81001559("[hitch] %u ms frame at %us: swap %u draw %u upload %u io %u ms (%u KB, %u opens) transcode %u ms, draws %u; thread ms:%s\n", v23, v24, v25);
            sub_81094ff1(v76, CallReturn, 200);
            sub_81003721(v76, 200);
            v98 = *v76;
            sub_81001559("[hitch]   render thread yield/sleep by caller:%s\n", (v98 ? v76 : " (none over 1 ms)"), v66, v98);
            v99 = v36->field_b40;
            v100 = _ccall(52, *(int *)0x8115d7ac, g_8115d7b4, v99 <= (unsigned int)*(int *)0x8115d7a8);
            if (!(v100 & 1))
                v102 = sub_810ace95(*(int *)0x8115d7a8 - v99, *(int *)0x8115d7ac - g_8115d7b4 - (v99 > (unsigned int)*(int *)0x8115d7a8), 1000, CallReturn);
            else
                v102 = sub_810ace95(*0x8115d7a8, *0x8115d7ac, 1000, CallReturn);
            sub_81001559("[hitch]   shader programs linked/restored: %u (%u ms)\n", (v36->field_b34 <= v36->field_b30 ? v36->field_b30 - v36->field_b30 : v36->field_b30), v102, v104);
            v14 = &g_8114b270[0];
            g_8115d7b0 = *(int *)0x8115d7a8;
            g_8115d7b4 = *(int *)0x8115d7ac;
            v16 = 0x8115d580;
            v36->field_b34 = v36->field_b30;
            v105 = _ccall(52, g_8114b270[1], *(int *)0x8115d57c, (unsigned int)*0x8115d578 <= (unsigned int)g_8114b270[0]);
            v106 = (v105 & 1 ? sub_810ace95(*v14, *(int *)(v14 + sub_4), 1000, CallReturn) : sub_810ace95(g_8114b270[0] - *(int *)0x8115d578, g_8114b270[1] - *(int *)0x8115d57c - ((unsigned int)*0x8115d578 > (unsigned int)g_8114b270[0]), 1000, CallReturn));
            v107 = v36->field_910;
            v108 = _ccall(52, g_8114b2ac, *(int *)(v16 + sub_4), (unsigned int)v107 <= (unsigned int)g_8114b2a8);
            v23 = (v108 & 1 ? sub_810ace95(g_8114b2a8, g_8114b2ac, 1000, CallReturn) : sub_810ace95(g_8114b2a8 - v107, g_8114b2ac - *(int *)(v16 + sub_4) - ((unsigned int)v107 > (unsigned int)g_8114b2a8), 1000, CallReturn));
            v17 = 0x8115d590;
            v109 = _ccall(52, v36->field_fc, *(int *)0x8115d58c, (unsigned int)*0x8115d588 <= (unsigned int)v36->field_f8);
            v110 = (v109 & 1 ? sub_810ace95(v36->field_f8, v36->field_fc, 1000, CallReturn) : sub_810ace95(v36->field_f8 - *(int *)0x8115d588, v36->field_fc - *(int *)0x8115d58c - ((unsigned int)*0x8115d588 > (unsigned int)v36->field_f8), 1000, CallReturn));
            v111 = v36->field_920;
            v112 = _ccall(52, *(int *)0x813eb90c, *(int *)(v17 + sub_4), v111 <= (unsigned int)*(int *)0x813eb908);
            if (!(v112 & 1))
            {
                v20 = *(int *)0x813eb908;
                v21 = *(int *)0x813eb90c;
                v113 = sub_810ace95(v20 - v111, v21 - *(int *)(v17 + sub_4) - (v111 > v20), 1000, CallReturn);
            }
            else
            {
                v113 = sub_810ace95(*0x813eb908, *0x813eb90c, 1000, CallReturn);
            }
            v0 = v113;
            sub_81001559("[hitch]   render thread waited: cond %u ms, sleep (all threads) %u ms, gl lock %u ms, heap lock (all) %u ms\n", v106, v23, v110);
        }
    }
    v74 = &g_8114b260;
    v73 = 0x8115d540;
    v75 = 0x813eb908;
    if (k > CallReturn)
    {
LABEL_8100a2af:
        v24 = v36;
        v114 = CallReturn;
        node = 0x8115d5a0;
        v23 = 0x813eb908;
        v20 = &g_8114b260;
        v116 = 0x8114ac58;
        v10 = 0x8115d540;
        do
        {
            v117 = v116 + sub_4;
            v34 = 128;
            v114 += 1;
            v118 = sub_810af240(*v116, &v34);
            node += 1;
            if (CallReturn > v118)
                goto LABEL_0x8100a2eb;
            if (CallReturn > v118)
                goto LABEL_8100a2ef;
            else
                goto LABEL_8100a2ef;
            *(unsigned long long *)((char *)node - 8) = v35;
LABEL_8100a2ef:
            v116 = v117;
        } while (k != v114);
        v74 = v20;
        v73 = v10;
        v75 = v23;
        v36 = v24;
    }
LABEL_81009aa3:
    v119 = *(int *)(v73 - sub_4);
    *v73 = *(int *)((char *)v73 - 8);
    *(unsigned int *)(v73 + sub_4) = v119;
    v120 = *(int *)(v11 + sub_4);
    *(unsigned int *)((char *)v13 - 8) = *v11;
    *(unsigned int *)(v13 - sub_4) = v120;
    *v13 = g_8114b258;
    *(int *)(v13 + sub_4) = g_8114b25c;
    v121 = *(int *)(v8 - sub_4);
    *v8 = *(int *)((char *)v8 - 8);
    *(unsigned int *)(v8 + sub_4) = v121;
    v36->field_8f8 = *v12;
    v36->field_8fc = *v74;
    v36->field_904 = v36->field_900;
    v122 = *(int *)(v14 + sub_4);
    *(unsigned int *)((char *)v16 - 8) = *v14;
    *(unsigned int *)(v16 - sub_4) = v122;
    *v16 = g_8114b2a8;
    *(int *)(v16 + sub_4) = g_8114b2ac;
    v123 = v36->field_fc;
    *(int *)((char *)v17 - 8) = v36->field_f8;
    *(int *)(v17 - sub_4) = v123;
    v124 = *(int *)(v75 + sub_4);
    *v17 = *v75;
    *(unsigned int *)(v17 + sub_4) = v124;
    sub_81003709();
    v125 = v36->field_928;
    v126 = v18;
    *(int *)(v126 - 8) = v19;
    v36->field_928 = v125 + 1;
    v127 = v36->field_a8;
    *(unsigned int *)(v126 - sub_4) = v22;
    v128 = v127 + 1;
    v129 = 143165576 + 4008636143 * v128;
    v36->field_a8 = v128;
    if (__ROR__(v129, 3) <= 35791394)
        sub_81001559("frame %d\n", v36->field_a8, v128, v129);
    return 1;
}
