typedef struct st_81089a01_3 {
    char field_0;
    char field_1;
} st_81089a01_3;

typedef struct st_81089a01_4 {
    char *field_0;
    unsigned int field_4;
    char padding_8[4];
    void* field_c;
    unsigned int field_10;
    char padding_14[4];
    unsigned int field_18;
    struct st_81089a01_1 *field_1c;
} st_81089a01_4;

typedef struct st_81089a01_0 {
    char padding_0[1];
    char field_1;
    unsigned short field_2;
} st_81089a01_0;

typedef struct st_81089a01_1 {
    char padding_0[4];
    unsigned short field_4;
    char padding_6[38];
    unsigned int field_2c;
    void* field_30;
    void* field_34;
    void* field_38;
    unsigned int field_3c;
    unsigned int field_40;
    char padding_44[12];
    struct st_81089a01_2 *field_50;
    struct st_81089a01_3 *field_54;
    unsigned int field_58;
    unsigned int field_5c;
} st_81089a01_1;

typedef struct st_81089a01_2 {
    char field_0;
} st_81089a01_2;


st_81089a01_4 * sub_81089a01(st_81089a01_4 *a0, unsigned int a1)
{
    unsigned int v25;  // lr
    unsigned int v26;  // r10
    void* iter;  // r5
    __m128i v125;  // d22
    __m128i v126;  // d16
    void* iter1;  // r6
    __m128i v128;  // d18
    __m128i v129;  // d20
    __m128i v130;  // d16
    unsigned long long v131;  // d29
    unsigned long long v132;  // d26
    unsigned long long v133;  // d27
    char *v36;  // r12
    unsigned long long v135;  // d24
    unsigned long long v136;  // d25
    unsigned int v139;  // r8
    unsigned int v140;  // r11
    unsigned int v141;  // r6
    void* v142;  // r0
    void* iter2;  // r7
    void* v144;  // r6
    char v37;  // r3
    __m128i v145;  // d16
    unsigned long long *v146;  // r5
    unsigned long long v147;  // d16
    unsigned long long v148;  // d17
    unsigned int v149;  // r11
    void* v150;  // r0
    void* v151;  // r7
    void* m;  // r6
    void* v153;  // r7
    void* v154;  // r7
    char *v38;  // r1
    void* v156;  // r0
    void* v157;  // r5
    void* v158;  // r0
    void* v159;  // r7
    unsigned int v160;  // r7
    unsigned int v161;  // r0
    __m128i v162;  // d22
    __m128i v163;  // d20
    __m128i v164;  // d18
    char *v39;  // r9
    __m128i v165;  // d16
    __m128i v166;  // d22
    void* v167;  // r7
    void* k;  // r6
    __m128i v169;  // d18
    __m128i v170;  // d16
    void* v171;  // r10
    __m128i v172;  // d30
    unsigned long long v173;  // d29
    void* v174;  // r10
    unsigned int v40;  // r3
    unsigned long long v175;  // d26
    unsigned long long v176;  // d27
    unsigned long long *v177;  // r10
    unsigned long long v178;  // d24
    unsigned long long v179;  // d25
    void* v180;  // r10
    void* v182;  // r10
    unsigned long long *v184;  // r10
    unsigned int v41;  // r2
    unsigned int v185;  // r0
    unsigned int v186;  // r7
    unsigned int v187;  // r8
    unsigned int v188;  // r6
    void* node;  // r6
    __m128i v190;  // d18
    void* v191;  // r0
    char *v192;  // r7
    void* v193;  // r11
    unsigned int v194;  // r0
    unsigned long long *v195;  // r0
    unsigned long long *v196;  // r5
    unsigned long long v197;  // d17
    unsigned long long v198;  // d16
    unsigned int v199;  // r0
    void* v200;  // r7
    unsigned long long v204;  // d16
    void* n;  // r6
    char v207;  // r0
    st_81089a01_1 *v208;  // r8
    st_81089a01_4 *v209;  // r0
    int v210;  // cc_dep1
    char *v211;  // r1
    unsigned int v212;  // r2
    unsigned int v213;  // cc_dep1
    unsigned int v214;  // cc_dep2
    unsigned int v44;  // r0
    char *v215;  // r1
    void* v217;  // r1
    void* v218;  // r5
    void* v219;  // r5
    void* v220;  // r5
    void* v221;  // r5
    unsigned int v27;  // r9
    st_81089a01_0 *v45;  // r6
    unsigned int v46;  // r7
    unsigned int v47;  // r0
    unsigned int v49;  // r7
    unsigned int v50;  // r6
    unsigned int v52;  // r3
    unsigned int v28;  // r8
    unsigned int v55;  // r6
    unsigned int v56;  // r6
    unsigned int v57;  // r7
    unsigned int v58;  // r6
    unsigned int v59;  // r7
    unsigned int v60;  // r6
    unsigned int v61;  // r3
    unsigned int v62;  // r3
    unsigned int v63;  // cc_dep1
    unsigned int v64;  // cc_dep2
    unsigned int v29;  // r7
    unsigned int v65;  // r8
    char *v66;  // r10
    unsigned int v67;  // r2
    unsigned int v68;  // r11
    unsigned int v69;  // r6
    void* v70;  // r8
    void* v71;  // r7
    unsigned int l;  // r6
    unsigned int v73;  // r7
    void* v74;  // r7
    unsigned int v30;  // r6
    void* v75;  // r6
    void* v76;  // r0
    unsigned long long v77;  // d17
    void* v79;  // r7
    void* v81;  // r8
    void* v82;  // r7
    void* v83;  // r7
    void* j;  // r6
    unsigned int v31;  // r5
    unsigned long long v85;  // d17
    void* v86;  // r6
    void* v87;  // r0
    void* v88;  // r7
    void* v89;  // r0
    void* v90;  // r0
    unsigned int v91;  // r6
    void* v92;  // r7
    void* v94;  // r0
    unsigned int v32;  // r4
    void* v95;  // r6
    void* v96;  // r5
    void* v97;  // r8
    void* i1;  // r0
    void* v99;  // r6
    void* v100;  // r7
    unsigned long long *v101;  // r6
    unsigned long long v102;  // d17
    unsigned long long *v103;  // r6
    void* v104;  // r8
    st_81089a01_1 *v33;  // r8
    unsigned int v105;  // r7
    void* v106;  // r5
    void* i2;  // r5
    unsigned int v109;  // r7
    void* v110;  // r6
    unsigned long long v111;  // d17
    void* v113;  // r0
    void* v114;  // r0
    char *v34;  // r10
    unsigned int v115;  // r6
    void* v116;  // r7
    void* v118;  // r0
    void* v119;  // r6
    unsigned int v120;  // r8
    unsigned int v121;  // r11
    __m128i v122;  // d22
    __m128i v123;  // d20
    __m128i v124;  // d18
    void* v0;  // [bp-0x68]
    void* v1;  // [bp-0x64]
    unsigned int v2;  // [bp-0x60]
    st_81089a01_1 *v3;  // [bp-0x5c]
    unsigned int v4;  // [bp-0x54]
    void* v5;  // [bp-0x50]
    void* i0;  // [bp-0x4c], Other Possible Types: unsigned int
    void* v7;  // [bp-0x4c]
    void* v8;  // [bp-0x48]
    unsigned int v9;  // [bp-0x44]
    void* v10;  // [bp-0x40]
    unsigned int v11;  // [bp-0x3c]
    void* v12;  // [bp-0x38], Other Possible Types: unsigned int
    char *v13;  // [bp-0x38], Other Possible Types: unsigned int
    char *v14;  // [bp-0x34], Other Possible Types: void*, unsigned int
    void* v15;  // [bp-0x30]
    void* v16;  // [bp-0x2c]
    unsigned int v17;  // [bp-0x24]
    unsigned int v18;  // [bp-0x20]
    unsigned int v19;  // [bp-0x1c]
    unsigned int v20;  // [bp-0x18]
    unsigned int v21;  // [bp-0x14]
    unsigned int v22;  // [bp-0x10]
    unsigned int v23;  // [bp-0xc]
    unsigned int v24;  // [bp-0x4]

    v24 = v25;
    v23 = v26;
    v22 = v27;
    v21 = v28;
    v20 = v29;
    v19 = v30;
    v18 = v31;
    v17 = v32;
    v33 = a0->field_1c;
    v34 = a0->field_0;
    iter = a0->field_c;
    v36 = v34 + *(int *)(a0 + sub_4) - 5;
    v37 = v33->field_58;
    v9 = iter + *(int *)(a0 + UnresolvableCallTarget) - a1;
    v1 = iter + *(int *)(a0 + UnresolvableCallTarget) + 0xfffffeff;
    v38 = v33->field_50;
    v39 = &v33->field_54->field_0;
    v2 = 0xffffffff << (v37 & 31) & (char)(v37 - 32) >> 31;
    v3 = v33;
    v11 = v33->field_2c;
    v4 = v33->field_5c;
    v10 = v33->field_30;
    v5 = v33->field_34;
    v8 = v33->field_38;
    v40 = v33->field_3c;
    v41 = v33->field_40;
    while (1)
    {
        if (14 >= v41)
        {
            v40 += (v34[1] << ((char)v41 + 8 & 31) & (int)((v41 + 8 & 0xff) - 32) >> 31) + (*v34 << ((char)v41 & 31) & (int)((v41 & 0xff) - 32) >> 31);
            v34 += 2;
            v41 += UnresolvableCallTarget;
        }
        v44 = v40 & ~v2;
        while (1)
        {
            v45 = &v38[4 * v44];
            v46 = v38[4 * v44];
            v47 = v45->field_1;
            v41 -= v47;
            v40 = v40 >> ((char)v47 & 31) & (int)((v47 & 0xff) - 32) >> 31;
            if (!v46)
            {
                *(char *)iter = v45->field_2;
                iter += 1;
                goto LABEL_81089ab9;
            }
            if (v46 & UnresolvableCallTarget)
            {
                v49 = v46 & 15;
                v0 = v45->field_2;
                if (v46 & 15)
                {
                    v50 = *v34;
                    v34 = (v41 < v49 ? v34 + 1 : v34);
                    v52 = (v41 < v49 ? v40 + (v41 < v49 ? v50 << ((char)v41 & 31) & (int)((v41 & 0xff) - 32) >> 31 : v50) : v40);
                    v40 = v52 >> ((char)v49 & 31) & (int)((v49 & 0xff) - 32) >> 31;
                    v0 += v52 & ~(0xffffffff << ((char)v49 & 31) & (int)((v49 & 0xff) - 32) >> 31);
                    v41 = (v41 < v49 ? v41 + 8 : v41) - v49;
                }
                if (v41 <= 14)
                {
                    v40 += (v34[1] << ((char)v41 + 8 & 31) & (int)((v41 + 8 & 0xff) - 32) >> 31) + (*v34 << ((char)v41 & 31) & (int)((v41 & 0xff) - 32) >> 31);
                    v34 += 2;
                    v41 += UnresolvableCallTarget;
                }
                v55 = v40 & ~(0xffffffff << ((char)v4 & 31) & (int)((v4 & 0xff) - 32) >> 31);
                lr = &v39[4 * v55];
                v56 = v39[4 * v55];
                v57 = *(char *)(v55 + 1);
                v41 -= v57;
                v40 = v40 >> ((char)v57 & 31) & (int)((v57 & 0xff) - 32) >> 31;
                if ((int)(v56 * 0x8000000) >= CallReturn)
                {
                    do
                    {
                        if (v56 & 64)
                        {
                            v209 = a0;
                            v208 = v3;
                            *(char **)(v209 + UnresolvableCallTarget) = "invalid distance code";
                            *(unsigned short *)(v208 + sub_4) = 16209;
                            goto LABEL_81089b93;
                        }
                        v58 = (v40 & ~(0xffffffff << ((char)v56 & 31) & (int)((v56 & 0xff) - 32) >> 31)) + *(short *)(lr + 2);
                        lr = &v39[4 * v58];
                        v56 = v39[4 * v58];
                        v59 = *(char *)(v58 + 1);
                        v41 -= v59;
                        v40 = v40 >> ((char)v59 & 31) & (int)((v59 & 0xff) - 32) >> 31;
                    } while ((int)(v56 * 0x8000000) >= CallReturn);
                }
                v60 = v56 & 15;
                v61 = v40;
                if (v41 < v60)
                {
                    v62 = v40 + (*v34 << ((char)v41 & 31) & (int)((v41 & 0xff) - 32) >> 31);
                    v41 += 8;
                    v63 = v60;
                    v64 = v41;
                    v65 = v34[1];
                    v66 = (v60 <= v41 ? (v63 <= v64 ? v34 + 1 : v34) : v34 + 1);
                    v67 = (v63 > v64 ? v41 : v41);
                    v41 = v67 + UnresolvableCallTarget;
                    v34 = (v67 > 0xfffffff0 ? v66 + 2 : v66);
                    v61 = (v67 > 0xfffffff0 ? v62 + (v67 > 0xfffffff0 ? v65 << ((char)v41 & 31) & (int)((v41 & 0xff) - 32) >> 31 : v65) : v62);
                }
                v41 -= v60;
                v40 = v61 >> ((char)v60 & 31) & (int)((v60 & 0xff) - 32) >> 31;
                v68 = (v61 & ~(0xffffffff << ((char)v60 & 31) & (int)((v60 & 0xff) - 32) >> 31)) + *(short *)(lr + 2);
                v69 = iter - v9;
                if (v68 <= v69)
                {
                    lr = iter - v68;
                    v158 = v0 - 3;
                    v12 = v158;
                    if (v158 > UnresolvableJumpTarget && !(v159 = iter + 48, v160 = (v159 <= iter ? 1 : iter < v159 ? CallReturn : v159), !((int)(48 - v68) <= CallReturn ? v160 | 1 : v160)))
                    {
                        v161 = v158 / 3;
                        v12 = v161;
                        if (v158 > 44)
                        {
                            i0 = v161 + 1;
                            v162 = _mm_set_epi64x(6, 0);
                            v163 = _mm_add_epi32(Dup(iter), v162);
                            v164 = _mm_add_epi32(Dup(iter), v162);
                            v165 = _mm_add_epi32(CONCAT(Dup(v0), Dup(v0)), _mm_set_epi32(0, -6, 0, 0));
                            v166 = _mm_set1_epi32(48);
                            v14 = v34;
                            v167 = iter;
                            k = iter;
                            do
                            {
                                v169 = v164;
                                v170 = v165;
                                v171 = k;
                                v172 = v163;
                                v173 = (long long)v171[8];
                                v174 = v171 + UnresolvableCallTarget;
                                v175 = *(long long *)v174;
                                v176 = (long long)v174[8];
                                v177 = k + 32;
                                k += 48;
                                v163 = _mm_add_epi32(v163, v166);
                                v178 = *v177;
                                v179 = v177[1];
                                v180 = v167;
                                *(long long *)v180 = *(long long *)v171;
                                *(unsigned long long *)&v180[8] = v173;
                                v182 = v180 + UnresolvableCallTarget;
                                *(unsigned long long *)v182 = v175;
                                *(unsigned long long *)&v182[8] = v176;
                                v184 = v167 + 32;
                                v167 += 48;
                                *v184 = v178;
                                v184[1] = v179;
                                v165 = _mm_add_epi32(v170, ~(CONCAT(201863462959, 201863462959)));
                                v164 = _mm_add_epi32(v169, v166);
                            } while (iter + (i0 >> sub_4) * 48 != k);
                            v34 = v14;
                            if (i0 * 0x10000000)
                            {
                                v185 = i0 & 0xfffffff0;
                                v186 = v185;
                                v187 = v12 - v185;
                                v13 = v185 * 2;
                                v188 = v13 + v185;
                                lr = iter + v188;
                                node = v188 + iter;
                                i0 = v0 - v188;
                                if (v187 <= 6)
                                    goto LABEL_8108a121;
                                v14 = v187 + 1;
                                goto LABEL_8108a0db;
                            }
                            else
                            {
                                v190 = _mm_set1_epi32(36);
                                v0 = (void*)(GetElemV(_mm_extract_epi64(_mm_add_epi32(v170, ~(CONCAT(163208757286, 163208757286))), 1), 1));
                                v191 = v0;
                                v192 = (char *)(GetElemV(_mm_extract_epi64(_mm_add_epi32(v169, v190), 1), 1));
                                iter = (void*)(GetElemV(_mm_extract_epi64(_mm_add_epi32(v172, _mm_set1_epi32(39)), 1), 1));
                                v193 = (void*)(GetElemV(_mm_extract_epi64(_mm_add_epi32(v172, v190), 1), 1));
                            }
                        }
                        else
                        {
                            node = iter;
                            v14 = v161 + 1;
                            i0 = v0;
                            v186 = CallReturn;
                            v13 = CallReturn;
LABEL_8108a0db:
                            v194 = v13 + v186;
                            v195 = v194 + iter;
                            v196 = iter + v194 - v68;
                            v197 = v196[1];
                            v198 = *(long long *)(v196 + UnresolvableCallTarget);
                            *v195 = *v196;
                            v195[1] = v197;
                            *(unsigned long long *)(v195 + UnresolvableCallTarget) = v198;
                            if (v14 * 0x20000000)
                            {
                                v199 = (v14 & 0xfffffff8) * 3;
                                lr = lr + v199;
                                node += v199;
                                i0 -= v199;
LABEL_8108a121:
                                iter = node + 3;
                                v200 = i0;
                                *(char *)node = *(char *)lr;
                                *(char *)&node[1] = *(char *)(lr + 1);
                                *(char *)&node[2] = *(char *)(lr + 2);
                                v191 = v200 - 3;
                                v0 = v191;
                                if (v191 > 2)
                                {
                                    v193 = node + 6;
                                    *(char *)&node[3] = *(char *)(lr + 3);
                                    *(char *)(node + sub_4) = *(char *)(lr + 4);
                                    *(char *)&node[5] = *(char *)(lr + 5);
                                    v191 = v200 - 6;
                                    v0 = v191;
                                    if (v191 > 2)
                                    {
                                        iter = node + 9;
                                        *(char *)&node[6] = *(char *)(lr + 6);
                                        *(char *)&node[7] = *(char *)(lr + 7);
                                        *(char *)&node[8] = *(char *)(lr + 8);
                                        v191 = i0 - 9;
                                        v0 = v191;
                                        if (v191 <= 2)
                                        {
                                            v192 = lr + 6;
                                            if (v191 > 2)
                                                goto LABEL_8108a187;
                                        }
                                        else
                                        {
                                            v192 = lr + 6;
                                            if (v191 > 2)
                                            {
LABEL_8108a187:
                                                v193 = node + 12;
                                                *(char *)&node[9] = *(char *)(lr + 9);
                                                *(char *)&node[10] = *(char *)(lr + 10);
                                                *(char *)&node[11] = *(char *)(lr + 11);
                                                v191 = i0 - 12;
                                                v0 = v191;
                                                if (v191 > 2)
                                                {
                                                    iter = node + 15;
                                                    *(char *)&node[12] = *(char *)(lr + 12);
                                                    *(char *)&node[13] = *(char *)(lr + 13);
                                                    *(char *)&node[14] = *(char *)(lr + 14);
                                                    v191 = i0 - 15;
                                                    v0 = v191;
                                                    if (v191 <= 2)
                                                    {
                                                        v192 = lr + 12;
                                                        if (v191 > 2)
                                                            goto LABEL_8108a1cf;
                                                    }
                                                    else
                                                    {
                                                        v192 = lr + 12;
                                                        if (v191 > 2)
                                                        {
LABEL_8108a1cf:
                                                            v193 = node + 18;
                                                            *(char *)&node[15] = *(char *)(lr + 15);
                                                            *(char *)(node + UnresolvableCallTarget) = *(char *)(lr + 16);
                                                            *(char *)&node[0x11] = *(char *)(lr + 0x11);
                                                            v191 = i0 - 18;
                                                            v0 = v191;
                                                            if (v191 > 2)
                                                            {
                                                                v192 = lr + 18;
                                                                *(char *)&node[18] = *(char *)(lr + 18);
                                                                v191 = i0 - 21;
                                                                v0 = v191;
                                                                *(char *)&node[19] = *(char *)(lr + 19);
                                                                *(char *)(node + UnresolvableJumpTarget) = *(char *)(lr + 20);
                                                                iter = node + 21;
                                                            }
                                                            else
                                                            {
                                                                v192 = lr + 15;
                                                                iter = v193;
                                                            }
                                                        }
                                                    }
                                                }
                                                else
                                                {
                                                    v192 = lr + 9;
                                                    iter = v193;
                                                }
                                            }
                                        }
                                    }
                                    else
                                    {
                                        v192 = lr + 3;
                                        iter = v193;
                                    }
                                }
                                else
                                {
                                    v192 = lr;
                                    v193 = node;
                                }
                            }
                            else
                            {
                                v204 = __double_as_longlong(__longlong_as_double(Dup(node)));
                                v0 = GetElemV(AddV(Dup(i0), __double_as_longlong(0xffffffeb)), 1);
                                v191 = v0;
                                iter = (void*)(GetElemV(AddV(__double_as_longlong(v204), __double_as_longlong(21)), 1));
                                v192 = (char *)(GetElemV(AddV(Dup(lr), __double_as_longlong(18)), 1));
                                v193 = (void*)(GetElemV(AddV(__double_as_longlong(v204), __double_as_longlong(18)), 1));
                            }
                        }
                    }
                    else
                    {
                        do
                        {
                            n = v158;
                            v192 = lr;
                            lr = lr + 3;
                            v193 = iter;
                            iter += 3;
                            *((char *)iter - 3) = *(char *)lr;
                            *((char *)iter - 2) = *(char *)(lr - 2);
                            v191 = n;
                            *((char *)iter - 1) = *(char *)(lr - 1);
                            lr = lr;
                            v158 = n - 3;
                        } while (2 < n);
                        v0 = v191;
                    }
                    switch (v191)
                    {
                    default:
                        *(char *)&v193[3] = v192[3];
                        if (v191 != 2)
                        {
                            v207 = *(char *)(v192 + sub_4);
                            if (CallReturn)
                                goto LABEL_8108a229;
                            goto LABEL_8108a228;
                        }
                        else
                        {
                            v207 = *(char *)(v192 + sub_4);
                            if (1)
                            {
LABEL_8108a228:
                                iter = v193 + 5;
                                goto LABEL_8108a22b;
                            }
                            else
                            {
LABEL_8108a229:
                                iter = v193 + 5;
LABEL_8108a22b:
                                *(char *)(v193 + sub_4) = v207;
                                if (!1)
                                    goto LABEL_8108a231;
                                else
                                    goto LABEL_81089ab9;
                            }
                        }
                    }
                    goto LABEL_81089ab9;
                }
                v70 = v68 - v69;
                if (v70 > v10 && *(int *)&v3[74].field_4)
                {
                    v208 = v3;
                    v209 = a0;
                    *(char **)(v209 + UnresolvableCallTarget) = "invalid distance too far back";
                    *(unsigned short *)(v208 + sub_4) = 16209;
LABEL_81089b93:
                    v211 = &v34[-1 * (v41 >> 3)];
                    v212 = v41 & 7;
                    v209->field_c = iter;
                    v213 = v36;
                    v214 = v211;
                    v209->field_0 = v211;
                    if (v211 < v36)
                    {
                        v215 = (v213 <= v214 ? v36 - v211 : v211);
                        if (CallReturn)
                        {
                            *(unsigned long *)(v209 + sub_4) = 5 - (v215 - v36 + 5);
                            v217 = v1;
                            v218 = (v217 <= iter ? iter - v217 : iter);
                            v219 = (iter < v217 ? v217 - v218 : v218);
                            v220 = (v217 <= iter ? 0x100 - v219 : v219);
                            v221 = (iter < v217 ? v220 + 0x101 : v220);
                            *(void* *)(v209 + UnresolvableCallTarget) = (v217 <= iter ? v221 + 1 : v221);
                            v208->field_3c = v40 & ~(0xffffffff << ((char)v212 & 31) & (int)((v212 & 0xff) - 32) >> 31);
                            v208->field_40 = v212;
                            return v209;
                        }
                    }
                    else
                    {
                        v215 = v36 - v211;
                        if (CallReturn)
                        {
                            *(unsigned long *)(v209 + sub_4) = 5 - (v215 - v36 + 5);
                            v217 = v1;
                            v218 = (v217 <= iter ? iter - v217 : iter);
                            v219 = (iter < v217 ? v217 - v218 : v218);
                            v220 = (v217 <= iter ? 0x100 - v219 : v219);
                            v221 = (iter < v217 ? v220 + 0x101 : v220);
                            *(void* *)(v209 + UnresolvableCallTarget) = (v217 <= iter ? v221 + 1 : v221);
                            v208->field_3c = v40 & ~(0xffffffff << ((char)v212 & 31) & (int)((v212 & 0xff) - 32) >> 31);
                            v208->field_40 = v212;
                            return v209;
                        }
                    }
                    *(unsigned long *)(v209 + sub_4) = 5 - ((v213 <= v214 ? v215 - v36 : v215) + 5);
                    v217 = v1;
                    v218 = (v217 <= iter ? iter - v217 : iter);
                    v219 = (iter < v217 ? v217 - v218 : v218);
                    v220 = (v217 <= iter ? 0x100 - v219 : v219);
                    v221 = (iter < v217 ? v220 + 0x101 : v220);
                    *(void* *)(v209 + UnresolvableCallTarget) = (v217 <= iter ? v221 + 1 : v221);
                    v208->field_3c = v40 & ~(0xffffffff << ((char)v212 & 31) & (int)((v212 & 0xff) - 32) >> 31);
                    v208->field_40 = v212;
                    return v209;
                }
                v71 = v5;
                l = v69 - v68;
                if (!v71)
                {
                    v73 = v11 + l;
                    v12 = v8 + v73;
                    i0 = v12;
                    if (v70 < v0)
                    {
                        v70 -= 1;
                        v0 += l;
                        if (v70 > 6 && !(v74 = iter, iter - (v73 + v8 + 1) <= 14))
                        {
                            if (v70 > 14)
                            {
                                v75 = v12;
                                v14 = v70 & 0xfffffff0;
                                lr = v14 + v75;
                                v76 = v0;
                                do
                                {
                                    v77 = (long long)v75[8];
                                    *(long long *)v74 = *(long long *)v75;
                                    *(unsigned long long *)&v74[8] = v77;
                                    v74 += UnresolvableCallTarget;
                                    v75 += UnresolvableCallTarget;
                                } while (l != v75);
LABEL_8108a285:
                                v0 = v76;
                                v113 = v14;
                                if (v70 != v113)
                                {
                                    i0 = lr;
                                    lr = v70 - v113;
                                    v74 = iter + v113;
                                    v16 = v74;
                                    v114 = i0;
                                    v15 = v70;
                                    if (v70 - 1 <= 6)
                                        goto LABEL_8108a2cf;
                                    goto LABEL_8108a2a9;
                                }
                            }
                            else
                            {
                                lr = v70;
                                v15 = v70;
                                v16 = iter;
                                v14 = v5;
LABEL_8108a2a9:
                                *(long long *)v16 = *(long long *)(v12 + v14);
                                if (v15 * 0x20000000)
                                {
                                    v115 = v15 & 0xfffffff8;
                                    lr = lr - v115;
                                    v74 += v115;
                                    v114 = i0 + v115;
                                    i0 = v114;
LABEL_8108a2cf:
                                    *(char *)v74 = *(char *)v114;
                                    if (lr != 1)
                                    {
                                        *(char *)&v74[1] = (char)v114[1];
                                        if (lr != 2)
                                        {
                                            *(char *)&v74[2] = (char)v114[2];
                                            if (lr != 3)
                                            {
                                                *(char *)&v74[3] = (char)v114[3];
                                                if (lr != sub_4)
                                                {
                                                    *(char *)(v74 + sub_4) = *(char *)(v114 + sub_4);
                                                    if (lr != 5)
                                                    {
                                                        *(char *)&v74[5] = (char)v114[5];
                                                        if (lr != 6)
                                                            *(char *)&v74[6] = (char)v114[6];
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
                            v79 = iter - 1;
                            v13 = v34;
                            do
                            {
                                *(char *)&v79[1] = *(char *)lr;
                                i0 = lr + 1;
                                v79 += 1;
                            } while (i0 != v12 + v70);
                            v34 = v13;
                        }
LABEL_8108a30f:
                        iter += v70;
                        i0 = iter - v68;
                    }
                }
                else
                {
                    if (v70 > v71)
                    {
                        v81 = v70 - v71;
                        v12 = v11 + v71 + l;
                        v14 = v8 + v12;
                        i0 = v14;
                        if (v0 > v81)
                        {
                            v81 -= 1;
                            v0 = v0 + v5 + l;
                            if (v81 > 6 && !(v15 = iter, iter - (v12 + v8 + 1) <= 14))
                            {
                                if (v81 > 14)
                                {
                                    v82 = v14;
                                    v12 = v81 & 0xfffffff0;
                                    v83 = iter;
                                    j = v82;
                                    do
                                    {
                                        v85 = (long long)j[8];
                                        v86 = j + UnresolvableCallTarget;
                                        *(long long *)v83 = *(long long *)j;
                                        *(unsigned long long *)&v83[8] = v85;
                                        v83 += UnresolvableCallTarget;
                                        j = v86;
                                    } while (j != v82 + v12);
                                    v87 = v12;
                                    if (v81 != v87)
                                    {
                                        lr = v81 - v87;
                                        v88 = iter + v87;
                                        v89 = v81 - 1;
                                        i0 = v86;
                                        v16 = v88;
                                        v90 = (v89 <= 6 ? v86 : v89);
                                        v15 = v81;
                                        if (v89 <= 6)
                                            goto LABEL_81089f77;
                                        goto LABEL_81089f51;
                                    }
                                }
                                else
                                {
                                    lr = v81;
                                    v88 = iter;
                                    v15 = v81;
                                    v12 = CallReturn;
                                    v16 = iter;
LABEL_81089f51:
                                    *(long long *)v16 = *(long long *)(v14 + v12);
                                    if (v15 * 0x20000000)
                                    {
                                        v91 = v15 & 0xfffffff8;
                                        lr = lr - v91;
                                        v88 += v91;
                                        v90 = i0 + v91;
                                        i0 = v90;
LABEL_81089f77:
                                        *(char *)v88 = *(char *)v90;
                                        if (lr != 1)
                                        {
                                            *(char *)&v88[1] = (char)v90[1];
                                            if (lr != 2)
                                            {
                                                *(char *)&v88[2] = (char)v90[2];
                                                if (lr != 3)
                                                {
                                                    *(char *)&v88[3] = (char)v90[3];
                                                    if (lr != sub_4)
                                                    {
                                                        *(char *)(v88 + sub_4) = *(char *)(v90 + sub_4);
                                                        if (lr != 5)
                                                        {
                                                            *(char *)&v88[5] = (char)v90[5];
                                                            if (lr != 6)
                                                                *(char *)&v88[6] = (char)v90[6];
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
                                v92 = iter - 1;
                                v12 = v40;
                                do
                                {
                                    v7 = i0 + 1;
                                    *(char *)&v92[1] = *(char *)i0;
                                    i0 = v7;
                                    v92 += 1;
                                } while (i0 != v14 + v81);
                                v40 = v12;
                            }
                            v94 = v5;
                            iter += v81;
                            v12 = iter;
                            if (v94 >= v0)
                            {
                                i0 = v8;
                            }
                            else
                            {
                                v0 -= v94;
                                v95 = v94 - 1;
                                v96 = v8;
                                v97 = (v95 <= 6 ? (v95 <= 6 ? iter : v94) - v96 : v81);
                                if (v95 > 6 && !(i1 = v8, v97 = v96 - i1, v97 - 1 <= 14))
                                {
                                    v99 = v5;
                                    if (v95 > 14)
                                    {
                                        v100 = v99 & 0xfffffff0;
                                        i0 = i1 + v100;
                                        do
                                        {
                                            v101 = lr;
                                            lr = lr + UnresolvableCallTarget;
                                            v102 = v101[1];
                                            v103 = v101 + v97;
                                            *v103 = *v101;
                                            v103[1] = v102;
                                        } while (i1 != i0);
                                        v0 = v0;
                                        if (v5 != v100)
                                        {
                                            v104 = i0;
                                            v99 = v5 - v100;
                                            v96 += v100;
                                            lr = v99;
                                            if (v99 - 1 <= 6)
                                                goto LABEL_8108a63b;
                                            goto LABEL_8108a61d;
                                        }
                                    }
                                    else
                                    {
                                        lr = v99;
                                        v100 = CallReturn;
                                        v104 = v8;
                                        i0 = v8;
LABEL_8108a61d:
                                        *(long long *)(v100 + v12) = *(long long *)i0;
                                        if (lr & 7)
                                        {
                                            v105 = lr & 0xfffffff8;
                                            v104 += v105;
                                            v99 -= v105;
                                            v96 += v105;
LABEL_8108a63b:
                                            *(char *)v96 = *(char *)v104;
                                            if (v99 != 1)
                                            {
                                                *(char *)&v96[1] = (char)v104[1];
                                                if (v99 != 2)
                                                {
                                                    *(char *)&v96[2] = (char)v104[2];
                                                    if (v99 != 3)
                                                    {
                                                        *(char *)&v96[3] = (char)v104[3];
                                                        if (v99 != sub_4)
                                                        {
                                                            *(char *)(v96 + sub_4) = *(char *)(v104 + sub_4);
                                                            if (v99 != 5)
                                                            {
                                                                *(char *)&v96[5] = (char)v104[5];
                                                                if (v99 != 6)
                                                                    *(char *)&v96[6] = (char)v104[6];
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
                                    v106 = v8;
                                    i2 = v106;
                                    do
                                    {
                                        *(char *)(i2 + v97) = *(char *)i2;
                                        i2 += 1;
                                    } while (i2 != v106 + v5);
                                }
                                iter = v12 + v5;
                                i0 = iter - v68;
                                if (2 >= v0)
                                    goto LABEL_81089e53;
LABEL_81089c6d:
                                v118 = v0;
                                v12 = v118 - 3;
                                if (v12 > UnresolvableJumpTarget && !(v119 = i0, iter + 47 - v119 <= 94))
                                {
                                    v120 = 2863311531 * v118 >> 32;
                                    v121 = v120 >> 1;
                                    if (v12 > 44)
                                    {
                                        v122 = _mm_set_epi64x(6, 0);
                                        v123 = _mm_add_epi32(Dup(v119), v122);
                                        v124 = _mm_add_epi32(Dup(iter), v122);
                                        v125 = _mm_set1_epi32(48);
                                        v126 = _mm_add_epi32(Dup(v118), _mm_set_epi32(0, -6, 0, 0));
                                        iter1 = iter;
                                        do
                                        {
                                            v128 = v124;
                                            v129 = v123;
                                            v130 = v126;
                                            v131 = (long long)v119[8];
                                            v119 += UnresolvableCallTarget;
                                            v132 = *(long long *)v119;
                                            v133 = (long long)v119[8];
                                            v119 += 32;
                                            v119 += 48;
                                            v135 = *(long long *)v119;
                                            v136 = (long long)v119[8];
                                            *(long long *)iter1 = *(long long *)v119;
                                            *(unsigned long long *)&iter1[8] = v131;
                                            iter1 += UnresolvableCallTarget;
                                            *(unsigned long long *)iter1 = v132;
                                            *(unsigned long long *)&iter1[8] = v133;
                                            iter1 += 32;
                                            iter1 += 48;
                                            *(unsigned long long *)iter1 = v135;
                                            *(unsigned long long *)&iter1[8] = v136;
                                            v126 = _mm_add_epi32(v130, ~(CONCAT(201863462959, 201863462959)));
                                            v123 = _mm_add_epi32(v129, v125);
                                            v124 = _mm_add_epi32(v128, v125);
                                        } while (iter1 != iter + (v120 >> 5) * 48);
                                        v0 = v118;
                                        if (v121 & 15)
                                        {
                                            v139 = v121 & 0xfffffff0;
                                            lr = v139 * 2;
                                            v140 = v121 - 1 - v139;
                                            v141 = v139 + v139;
                                            v0 = v118 - v141;
                                            v142 = i0;
                                            iter2 = v142 + v141;
                                            v144 = v141 + iter;
                                            if (v140 <= 6)
                                                goto LABEL_81089d9f;
                                            v121 = v140 + 1;
                                            goto LABEL_81089d59;
                                        }
                                        else
                                        {
                                            v145 = _mm_set1_epi32(39);
                                            iter = (void*)(GetElemV(_mm_extract_epi64(_mm_add_epi32(v128, v145), 1), 1));
                                            v0 = (void*)(GetElemV(_mm_extract_epi64(_mm_add_epi32(v130, ~(CONCAT(163208757286, 163208757286))), 1), 1));
                                            i0 = (void*)(GetElemV(_mm_extract_epi64(_mm_add_epi32(v129, v145), 1), 1));
                                        }
                                    }
                                    else
                                    {
                                        iter2 = v119;
                                        v139 = CallReturn;
                                        v144 = iter;
                                        lr = CallReturn;
                                        v142 = iter2;
LABEL_81089d59:
                                        v139 += lr;
                                        iter += v139;
                                        v146 = v142 + v139;
                                        v147 = *(long long *)(v146 + UnresolvableCallTarget);
                                        v148 = v146[1];
                                        *(unsigned long long *)iter = *v146;
                                        *(unsigned long long *)&iter[8] = v148;
                                        *(unsigned long long *)(iter + UnresolvableCallTarget) = v147;
                                        if (v121 & 7)
                                        {
                                            v149 = (v121 & 0xfffffff8) * 3;
                                            iter2 += v149;
                                            v144 += v149;
                                            v0 -= v149;
LABEL_81089d9f:
                                            v150 = v0;
                                            *(char *)v144 = *(char *)iter2;
                                            v150 -= 3;
                                            *(char *)&v144[1] = (char)iter2[1];
                                            *(char *)&v144[2] = (char)iter2[2];
                                            if (v150 > 2)
                                            {
                                                v150 -= 6;
                                                *(char *)&v144[3] = (char)iter2[3];
                                                *(char *)(v144 + sub_4) = *(char *)(iter2 + sub_4);
                                                *(char *)&v144[5] = (char)iter2[5];
                                                if (v150 > 2)
                                                {
                                                    v150 -= 9;
                                                    *(char *)&v144[6] = (char)iter2[6];
                                                    *(char *)&v144[7] = (char)iter2[7];
                                                    *(char *)&v144[8] = (char)iter2[8];
                                                    if (v150 > 2)
                                                    {
                                                        v150 -= 12;
                                                        *(char *)&v144[9] = (char)iter2[9];
                                                        *(char *)&v144[10] = (char)iter2[10];
                                                        *(char *)&v144[11] = (char)iter2[11];
                                                        if (v150 > 2)
                                                        {
                                                            v150 -= 15;
                                                            *(char *)&v144[12] = (char)iter2[12];
                                                            *(char *)&v144[13] = (char)iter2[13];
                                                            *(char *)&v144[14] = (char)iter2[14];
                                                            if (v150 > 2)
                                                            {
                                                                v150 -= 18;
                                                                *(char *)&v144[15] = (char)iter2[15];
                                                                *(char *)(v144 + UnresolvableCallTarget) = *(char *)(iter2 + UnresolvableCallTarget);
                                                                *(char *)&v144[0x11] = (char)iter2[0x11];
                                                                if (v150 > 2)
                                                                {
                                                                    v0 = v150 - 21;
                                                                    i0 = iter2 + 21;
                                                                    *(char *)&v144[18] = (char)iter2[18];
                                                                    *(char *)&v144[19] = (char)iter2[19];
                                                                    *(char *)(v144 + UnresolvableJumpTarget) = *(char *)(iter2 + UnresolvableJumpTarget);
                                                                    iter = v144 + 21;
                                                                }
                                                                else
                                                                {
                                                                    iter = v144 + 18;
                                                                    i0 = iter2 + 18;
                                                                    v0 = v150;
                                                                }
                                                            }
                                                            else
                                                            {
                                                                iter = v144 + 15;
                                                                i0 = iter2 + 15;
                                                                v0 = v150;
                                                            }
                                                        }
                                                        else
                                                        {
                                                            iter = v144 + 12;
                                                            i0 = iter2 + 12;
                                                            v0 = v150;
                                                        }
                                                    }
                                                    else
                                                    {
                                                        iter = v144 + 9;
                                                        i0 = iter2 + 9;
                                                        v0 = v150;
                                                    }
                                                }
                                                else
                                                {
                                                    iter = v144 + 6;
                                                    i0 = iter2 + 6;
                                                    v0 = v150;
                                                }
                                            }
                                            else
                                            {
                                                iter = v144 + 3;
                                                i0 = iter2 + 3;
                                                v0 = v150;
                                            }
                                        }
                                        else
                                        {
                                            iter = GetElemV(AddV(Dup(v144), __double_as_longlong(21)), 1);
                                            v0 = GetElemV(AddV(Dup(v0), __double_as_longlong(0xffffffeb)), 1);
                                            i0 = GetElemV(AddV(Dup(iter2), __double_as_longlong(21)), 1);
                                        }
                                    }
                                }
                                else
                                {
                                    lr = iter + 3;
                                    v151 = i0 + 3;
                                    do
                                    {
                                        m = v12;
                                        v153 = v151;
                                        iter = lr;
                                        v154 = v153 + 3;
                                        lr = lr + 3;
                                        *(char *)(lr - 6) = *((char *)v153 - 3);
                                        *(char *)(lr - 5) = *((char *)v154 - 5);
                                        *(char *)(lr - 4) = *(char *)(v154 - sub_4);
                                        v151 = v154;
                                        v12 = m - 3;
                                    } while (2 < m);
                                    v0 = m;
                                    i0 = v153;
                                }
LABEL_81089e4b:
                                if (v0)
                                {
LABEL_81089e53:
                                    v156 = v0;
                                    *(char *)iter = *(char *)i0;
                                    v157 = (v156 != 2 ? iter + 1 : iter);
                                    *(char *)&v157[1] = (char)i0[1];
                                    iter = (v156 == 2 ? v157 + 2 : v157);
                                }
LABEL_81089ab9:
                                if ((v34 < v36 ? iter : v34) < (v34 < v36 ? v1 : v36))
                                    break;
                                v208 = v3;
                                v209 = a0;
                                goto LABEL_81089b93;
                            }
                        }
                    }
                    else
                    {
LABEL_8108a231:
                        v109 = v71 + l;
                        v12 = v8 + v109;
                        i0 = v12;
                        if (v0 > v70)
                        {
                            v70 -= 1;
                            v0 += l;
                            if (v70 > 6 && !(v74 = iter, iter - (v109 + v8 + 1) <= 14))
                            {
                                if (v70 > 14)
                                {
                                    v110 = v12;
                                    v14 = v70 & 0xfffffff0;
                                    lr = v110 + v14;
                                    v76 = v0;
                                    do
                                    {
                                        v111 = (long long)v110[8];
                                        *(long long *)v74 = *(long long *)v110;
                                        *(unsigned long long *)&v74[8] = v111;
                                        v74 += UnresolvableCallTarget;
                                        v110 += UnresolvableCallTarget;
                                    } while (l != v110);
                                    goto LABEL_8108a285;
                                }
                                else
                                {
                                    lr = v70;
                                    v15 = v70;
                                    v14 = CallReturn;
                                    v16 = iter;
                                    goto LABEL_8108a2a9;
                                }
                            }
                            else
                            {
                                v116 = iter - 1;
                                v13 = v40;
                                do
                                {
                                    v7 = i0 + 1;
                                    *(char *)&v116[1] = *(char *)i0;
                                    i0 = v7;
                                    v116 += 1;
                                } while (i0 != v12 + v70);
                                v40 = v13;
                                goto LABEL_8108a30f;
                            }
                        }
                    }
                }
                if (v0 <= 2)
                    goto LABEL_81089e4b;
                goto LABEL_81089c6d;
            }
            else if (!(v46 & 64))
            {
                v44 = (v40 & ~(0xffffffff << ((char)v46 & 31) & (int)((v46 & 0xff) - 32) >> 31)) + v45->field_2;
            }
            else
            {
                v210 = v46 * 0x4000000;
                v209 = a0;
                if ((int)(v46 * 0x4000000) >= CallReturn)
                {
                    v208 = v3;
                    if (v210 < CallReturn)
                        goto LABEL_81089b7f;
                    goto LABEL_81089b7e;
                }
                else
                {
                    v208 = v3;
                    if (v210 >= CallReturn)
                    {
LABEL_81089b7e:
                        goto LABEL_81089b81;
                    }
                    else
                    {
LABEL_81089b7f:
LABEL_81089b81:
                        *(char **)(v209 + UnresolvableCallTarget) = "invalid literal/length code";
                        if (v210 < CallReturn)
                        {
                            goto LABEL_81089b8d;
                            goto LABEL_81089b8c;
                        }
                        else if (CallReturn)
                        {
LABEL_81089b8c:
                            *(unsigned short *)(v208 + sub_4) = 16209;
                            goto LABEL_81089b93;
                        }
                        else
                        {
LABEL_81089b8d:
                            *(unsigned short *)(v208 + sub_4) = 16209;
                            goto LABEL_81089b93;
                        }
                    }
                }
            }
        }
    }
}
