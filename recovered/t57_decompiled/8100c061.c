typedef struct st_8100c061_1 {
    struct st_8100c061_2 *field_0;
    char padding_4[4];
    unsigned int field_8;
    unsigned int field_c;
} st_8100c061_1;

typedef struct st_8100c061_0 {
    char padding_0[156];
    unsigned int field_9c;
    unsigned int field_a0;
    char padding_a4[2700];
    unsigned int field_b30;
    char padding_b34[32];
    int field_b54;
} st_8100c061_0;

typedef struct st_8100c061_3 {
    char padding_0[4];
    unsigned int field_4;
} st_8100c061_3;

typedef struct st_8100c061_2 {
    unsigned int field_0;
    unsigned int field_4;
} st_8100c061_2;

extern int g_810b05fc;
extern int g_810b0960;
extern int g_810b21a4;
extern int g_810b21cc;
extern int g_810b21dc;
extern int g_810b2208;
extern int g_810b2230;
extern int g_810b2238;
extern int g_810b2274;
extern int g_810f0068;
extern unsigned int g_8115cc70;
extern unsigned int g_8115cd00;
extern unsigned int g_8115d7a8;
extern unsigned int g_8115d7ac;
extern int g_8115d7c4;
extern unsigned int g_8115e250;
extern unsigned int g_8115e254;
extern unsigned int g_8115e258;

unsigned int sub_8100c061(unsigned int *a0, unsigned int a1, unsigned int a2, unsigned int a3, char a4, unsigned int a5, unsigned int a6, unsigned int a7)
{
    st_8100c061_0 *v15;  // r9
    unsigned int *v16;  // r5
    unsigned int *iter;  // r8
    unsigned int *v26;  // r10
    unsigned int *v28;  // r10
    unsigned int index;  // r3
    unsigned int v31;  // r2
    unsigned int v32;  // r6
    unsigned int iter1;  // r3
    unsigned int v34;  // r11
    unsigned int v35;  // r5
    unsigned int idx;  // r1
    st_8100c061_3 *v37;  // r7
    unsigned long long v38;  // r12
    unsigned int v39;  // r8
    unsigned int v40;  // r7
    unsigned int v41;  // r1
    unsigned int v42;  // r2
    unsigned int v43;  // r2
    unsigned int *v44;  // r3
    unsigned int v18;  // r1
    unsigned int v45;  // r2
    unsigned int v46;  // r1
    st_8100c061_1 *v48;  // r11
    unsigned int v49;  // r0
    unsigned int v51;  // r10
    int v52;  // r6
    unsigned int v53;  // r7
    st_8100c061_1 *v54;  // r11
    unsigned int *v19;  // r0
    st_8100c061_1 *v55;  // r11
    unsigned int v56;  // r3
    int idx1;  // r3
    unsigned int *v58;  // r2
    unsigned int v59;  // r3
    unsigned int v60;  // cc_dep1
    unsigned int v61;  // cc_dep2
    unsigned int *v62;  // r2
    unsigned int *v63;  // r1
    unsigned int v64;  // r1
    int v20;  // r1
    unsigned int *v65;  // r7
    unsigned int iter2;  // r6
    unsigned int *v67;  // r7
    unsigned int v68;  // r3
    int v69;  // r8
    unsigned int *v70;  // r0
    int v71;  // r10
    unsigned int v72;  // r1
    unsigned int idx2;  // r3
    unsigned int v74;  // r2
    unsigned int v21;  // r4
    unsigned int l;  // r7
    void* v77;  // r7
    int v78;  // r11
    int v80;  // r0
    int v82;  // r0
    unsigned int *i;  // r3
    unsigned int *v85;  // r1
    unsigned int *v86;  // r3
    unsigned int v87;  // r2
    unsigned int v88;  // r5
    unsigned int *node;  // r7
    unsigned int v90;  // r6
    unsigned int v91;  // r0
    int v92;  // r7
    unsigned int v93;  // r8
    unsigned int v94;  // r0
    unsigned int v23;  // r2
    unsigned int *v95;  // r8
    int v96;  // r3
    unsigned int *v97;  // r2
    unsigned int v98;  // r1
    unsigned int *v99;  // r7
    unsigned int k;  // r3
    unsigned int *v101;  // r1
    unsigned int v102;  // r2
    unsigned int v103;  // r5
    unsigned int v104;  // r0
    unsigned int *v24;  // r6
    unsigned int *v105;  // r6
    unsigned int v106;  // r5
    unsigned int v108;  // r0
    int v109;  // r7
    unsigned int v110;  // r4
    unsigned int v0;  // [bp-0x1e8]
    unsigned int *v1;  // [bp-0x1e0], Other Possible Types: unsigned int
    unsigned int *v2;  // [bp-0x1e0]
    unsigned int v3;  // [bp-0x1dc]
    int v4;  // [bp-0x1d8]
    unsigned int v5;  // [bp-0x1d4]
    unsigned int v6;  // [bp-0x1d0]
    int v7;  // [bp-0x1cc], Other Possible Types: unsigned int
    st_8100c061_0 *v8;  // [bp-0x1c8], Other Possible Types: int
    unsigned int v9[2];  // [bp-0x1c4]
    char v10;  // [bp-0x1a0], Other Possible Types: unsigned int
    char v11;  // [bp-0x148]
    char v12;  // [bp-0xe8], Other Possible Types: unsigned int
    char v13;  // [bp-0x88], Other Possible Types: unsigned int
    char *v14;  // [bp-0x8]

    v14 = &a4;
    v15 = &g_8115cc70;
    v16 = a0;
    v4 = sub_810af210();
    v5 = v18;
    v19 = sub_8100ff01(v4);
    v20 = g_8115d7c4;
    if (v20 <= CallReturn)
    {
        if (0x1000 > v16)
        {
            *(char *)&v16[541962444] = (char)CallReturn;
            *(char *)&v16[541961420] = (char)CallReturn;
            *(char *)&v16[541845708] = (char)CallReturn;
            goto LABEL_8100c7e5;
        }
        else
        {
LABEL_8100c7ff:
            sub_810af080(&v11, 96, &g_810b21a4, 342167472, 1939669891);
            v32 = 342167472;
            sub_81028895(CallReturn);
            v6 = 1939669891;
            v3 = CallReturn;
            goto LABEL_8100c83d;
        }
    }
    v21 = CallReturn;
    i = 0x81341330;
    do
    {
        v23 = *i;
        i += 2;
        v19 = (((int)v21 <= 7 ? v23 : v21) == ((int)v21 <= 7 ? v16 : 7) ? v9 + sub_4 : v19);
        v19[v21] = *(int *)(i - sub_4);
        v21 = (((int)v21 <= 7 ? v23 : v21) == ((int)v21 <= 7 ? v16 : 7) ? v21 + 1 : v21);
    } while (i != v20 * 8 - 2127293648);
    if (0x1000 > v16)
    {
        *(char *)&v16[541962444] = (char)CallReturn;
        *(char *)&v16[541961420] = (char)CallReturn;
        if (v21)
        {
            v24 = &v9[v21];
            v3 = v21;
            iter = &v9[0];
            v26 = &v9[0];
            v1 = &v9[0];
            do
            {
                if (sub_2000 > (unsigned int)*(int *)(v26 + sub_4) && *(int *)(4 * *(int *)(v26 + sub_4) + 2167927600) && sub_81098fa9(*(int *)(4 * *(int *)(v26 + sub_4) + 2167927600), "vgl_main0"))
                    *(char *)&v16[541962444] = 1;
                v26 += sub_4;
            } while (v26 != v24);
            v28 = v1;
            *(char *)&v16[541845708] = (char)CallReturn;
            do
            {
                if (sub_2000 > (unsigned int)*(int *)(v28 + sub_4) && *(int *)(4 * *(int *)(v28 + sub_4) + 2167927600) && sub_81098fa9(*(int *)(4 * *(int *)(v28 + sub_4) + 2167927600), &g_810b21cc))
                    *(char *)&v16[541845708] = 1;
                v28 += sub_4;
            } while (v28 != v24);
            v21 = v3;
            do
            {
                index = *(int *)(iter + sub_4);
                iter += sub_4;
                if (sub_2000 <= index || (v31 = *(int *)(4 * index + 2167894832), *(unsigned short *)(0x2 * v16 + 2167427888) = index, v31 != 35633))
                    *(unsigned short *)(0x2 * v16 + 2167419696) = index;
            } while (iter != v24);
LABEL_8100c1a3:
            v32 = 342167472;
            v2 = v16;
            iter1 = CallReturn;
            v34 = 1939669891;
            v35 = 1;
            while (1)
            {
                idx = *(int *)(v1 + sub_4);
                v1 += sub_4;
                v37 = 2167771952 + idx * 8;
                if (idx < sub_2000 && (v38 = *(int *)(8 * idx + 2167771952) ^ v34, *(int *)(v37 + sub_4) || *(int *)(8 * idx + 2167771952)))
                {
                    v34 = v38 * 435;
                    iter1 += 1;
                    v32 = (unsigned int)(v38 * 435 >> 32) + v38 * 0x100 + 435 * (*(int *)(v37 + sub_4) ^ v32);
                    if ((int)v21 <= (int)iter1)
                        break;
                }
                else
                {
                    iter1 += 1;
                    v35 = CallReturn;
                    if ((int)iter1 >= (int)v21)
                        break;
                }
            }
            v3 = v35;
            v16 = v2;
            v39 = v34;
            v40 = v32;
            v6 = v34;
            if (0x1000 <= v16)
                goto LABEL_8100c23f;
            if (!v35)
                goto LABEL_8100c227;
            v41 = v6;
            v42 = v32;
        }
        else
        {
            *(char *)&v16[541845708] = (char)CallReturn;
LABEL_8100c7e5:
            v39 = 1939669891;
            v40 = 342167472;
            v32 = 342167472;
            v21 = CallReturn;
            v6 = 1939669891;
LABEL_8100c227:
            v42 = CallReturn;
            v41 = CallReturn;
            v3 = CallReturn;
        }
        *(unsigned int *)(0x8 * v16 + 2167386928) = v41;
        *(unsigned int *)(0x8 * v16 + 2167386932) = v42;
LABEL_8100c23f:
        sub_810af080(&v11, 96, &g_810b21a4, v40, v39);
        if (!v3)
        {
LABEL_8100c25b:
            if (!v21)
                goto LABEL_8100c8c3;
            v1 = &v9[0];
            goto LABEL_8100c265;
        }
        else
        {
            v43 = g_8115cd00 - 1;
            if ((int)(g_8115cd00 - 1) >= CallReturn)
            {
                v44 = 2167706416 + g_8115cd00 * UnresolvableCallTarget;
                while (1)
                {
                    v45 = v43;
                    v46 = *(int *)((char *)v44 - 12);
                    if ((v46 == v32 ? *(int *)(v44 - UnresolvableCallTarget) : v46) == (v46 == v32 ? v6 : v32))
                        break;
                    v43 = v45 - 1;
                    v44 -= UnresolvableCallTarget;
                    if (v45 < 1)
                        goto LABEL_8100c673;
                }
                if (g_810f0068 >= CallReturn && (v48 = 2167706416 + v45 * UnresolvableCallTarget, v1 = sub_81004355(v48->field_c), v1))
                {
                    v0 = CallReturn;
                    v49 = sub_810af120(g_810f0068);
                    if ((!v18 ? v49 : v18) == (!v18 ? v48->field_8 : CallReturn) && !(v51 = v48->field_c, sub_810aed90(g_810f0068, v1, v48->field_c) != v51))
                    {
                        v52 = g_8115d7c4;
                        v53 = (CallReturn < g_8115d7c4 ? CallReturn : v40);
                        v54 = (CallReturn < g_8115d7c4 ? 4912 : v48);
                        v55 = (CallReturn < g_8115d7c4 ? v54 & 0xffff | 0x81340000 : v54);
                        idx1 = (CallReturn < g_8115d7c4 ? v53 : v56);
                        if (g_8115d7c4 > CallReturn)
                        {
                            while (1)
                            {
                                v58 = &(&v55->field_0)[2 * idx1]->field_0;
                                v59 = idx1;
                                v60 = v58;
                                v61 = v16;
                                if (v58 == v16)
                                    v52 = (v60 == v61 ? v52 - 1 : v52);
                                else
                                    v52 -= 1;
                                v62 = (v60 != v61 ? (struct st_8100c061_1 *)&(&v55->field_0)[2 * v59] : v58);
                                v63 = &(&v55->field_0)[2 * v52];
                                idx1 = v59 + 1;
                                v53 = (v59 == 0xffffffff ? 1 : v53);
                                v64 = *(int *)(v63 + sub_4);
                                *v62 = *v63;
                                *(unsigned int *)(v62 + sub_4) = v64;
                                if (idx1 >= v52)
                                    break;
                            }
                            if (v53)
                                g_8115d7c4 = v52;
                        }
                        sub_810081ed(v16, 1);
                        v65 = &v9[0];
                        sub_81027aad(v16, CallReturn, v1, v51);
                        iter2 = CallReturn;
                        sub_810046f5(v1);
                        if (v21)
                        {
                            while (1)
                            {
                                v67 = v65 + sub_4;
                                if (sub_2000 <= (unsigned int)*(int *)(v65 + sub_4) || !*(char *)(*(int *)(v65 + sub_4) + 2167665456))
                                {
                                    iter2 += 1;
                                    v65 = v67;
                                    if (iter2 == v21)
                                        break;
                                }
                                else
                                {
                                    iter2 += 1;
                                    sub_8100b241();
                                    v65 = v67;
                                    if (iter2 == v21)
                                        break;
                                }
                            }
                        }
                        v68 = 2165693800;
                        g_8115e250 = g_8115e250 + 1;
                        if ((int)g_8115e250 <= 3 || !(v68 = 85899344 + 3264175145 * g_8115e250, 85899344 < __ROR__(v68, 1)))
                        {
                            sub_81001559(&g_810b21dc, v16, g_8115e250, v68);
                            v108 = sub_810af210();
                            v109 = g_8115d7a8;
                            v110 = g_8115d7a8 - v4;
                            g_8115d7a8 = v110 + v108;
                            g_8115d7ac = g_8115d7ac - v5 - ((unsigned int)v4 > (unsigned int)v109) + v18 + (v110 + v108 < v110);
                            *(int *)2165692320 = *(int *)2165692320 + 1;
                            return v108;
                        }
                        goto LABEL_8100c487;
                    }
                    else
                    {
                        sub_810046f5(v1);
                    }
                }
            }
LABEL_8100c673:
            sub_810af080(&v12, 96, &g_810b2208, v40, v39);
            if (CallReturn <= (int)sub_810af100(&v12, &v10))
                goto LABEL_8100c25b;
            if (v21)
            {
                v69 = CallReturn;
                v70 = &v9[0];
                v71 = CallReturn;
                v72 = CallReturn;
                v1 = &v9[0];
                while (1)
                {
                    idx2 = *(int *)(v70 + sub_4);
                    v70 += sub_4;
                    v72 += 1;
                    if (sub_2000 <= idx2 || !(v74 = *(int *)(4 * idx2 + 2167927600), v74))
                        break;
                    v71 = (*(int *)(4 * idx2 + 2167894832) == 35633 ? v74 : v71);
                    v69 = (*(int *)(4 * idx2 + 2167894832) != 35633 ? v74 : v69);
                    if (v72 == v21)
                    {
                        l = (v71 ? CallReturn : 1);
                        if (v71)
                        {
                            sub_810af130("ux0:data/nba2k18/progsrc", 0x1ff);
                            v7 = sub_810af140(&v12, 1538, 0x1ff);
                            if (v7 >= CallReturn)
                            {
                                if (*0x8115cd14 > CallReturn)
                                {
                                    do
                                    {
                                        l += 14;
                                    } while (*(int *)0x8115cd14 * 14 != l);
                                }
                                sub_810aedb0(v7, &v13, sub_810af080(&v13, 96, &g_810b05fc));
                                if (*0x8115cd14 > CallReturn)
                                {
                                    v77 = 0x81307338;
                                    v78 = CallReturn;
                                    v8 = &g_810b2230;
                                    do
                                    {
                                        if (v16 == *(int *)((char *)v77 - 8))
                                            sub_810aedb0(v7, &v13, sub_810af080(&v13, 96, v8, *(int *)(v77 - sub_4), v77));
                                        v78 += 1;
                                        v77 += 56;
                                    } while (*0x8115cd14 > v78);
                                }
                                v80 = sub_81098a41(v71);
                                v82 = sub_810af080(&v13, 96, &g_810b0960, v80, sub_81098a41(v69));
                                sub_810aedb0(v7, &v13, v82);
                                sub_810aedb0(v7, v71, sub_81098a41(v71));
                                sub_810aedb0(v7, v69, sub_81098a41(v69));
                                sub_810aed60(v7);
                                break;
                            }
                        }
                    }
                }
LABEL_8100c265:
                v85 = &v1[v21];
                v86 = v1;
                while (1)
                {
                    v87 = *(int *)(v86 + sub_4);
                    v86 += sub_4;
                    if (sub_2000 <= v87 || *(int *)(4 * v87 + 2167894832) != 35633 || *(char *)(v87 + 2167837488))
                    {
                        if (v85 == v86)
                            break;
                    }
                    else
                    {
                        if (v85 == v86)
                            break;
                    }
                }
                sub_81028895();
                v7 = v32;
                v8 = &g_8115cc70;
                *v9 = v16;
                v88 = CallReturn;
                while (1)
                {
                    node = v1;
                    v90 = CallReturn;
                    do
                    {
                        v91 = *(int *)(node + sub_4);
                        node += sub_4;
                        if (sub_2000 > v91 && (*(char *)(v91 + 2167837488) || !*(int *)(4 * v91 + 2167862064)) && Clz(*(int *)(4 * v91 + 2167894832) - 35633) >> 5 == (v88 ^ 1))
                        {
                            *(char *)(2167837488 + v91) = (char)CallReturn;
                            sub_81007e89(v91);
                        }
                        v90 += 1;
                    } while (v90 != v21);
                    if (v88)
                        break;
                    v88 = 1;
                }
                v32 = v7;
                v15 = v8;
                v16 = *&v9[0];
                if (v15->field_b54 > CallReturn)
                    goto LABEL_8100c4c5;
                sub_810081ed(v16, CallReturn);
LABEL_8100c51f:
                v99 = v1;
                k = CallReturn;
                v101 = v99;
                do
                {
                    v102 = *(int *)(v101 + sub_4);
                    v101 += sub_4;
                    k += 1;
                    if (sub_2000 > v102 && *(char *)(v102 + 2167960368))
                    {
                        v103 = CallReturn;
                        sub_81001559(&g_810b2238, v16, v102, k);
                        do
                        {
                            v104 = *(int *)(v99 + sub_4);
                            v99 += sub_4;
                            if (sub_2000 > v104 && *(char *)(v104 + 2167665456))
                                v104 = sub_8100b241();
                            v103 += 1;
                        } while (v103 != v21);
                        return v104;
                    }
                } while (k != v21);
                goto LABEL_8100c545;
            }
            else
            {
LABEL_8100c8c3:
                sub_81028895(v21);
LABEL_8100c83d:
                v21 = (CallReturn < g_8115d7c4 ? CallReturn : v21);
                if (CallReturn < g_8115d7c4)
                {
LABEL_8100c4c5:
                    v92 = CallReturn;
                    while (1)
                    {
                        if (*(int *)(8 * v92 + 2167673648) != v16)
                        {
                            v92 += 1;
                            if (v15->field_b54 <= v92)
                                break;
                        }
                        else
                        {
                            v93 = v92 * 8;
                            v94 = sub_81007df1(*(int *)(v93 + 2167673652));
                            if (v94)
                                sub_81023e29(v16, v94);
                            v95 = v93 + 2167673648;
                            v96 = v15->field_b54 - 1;
                            v97 = 2167673648 + v96 * 8;
                            v15->field_b54 = v96;
                            v98 = *(int *)(v97 + sub_4);
                            *v95 = *v97;
                            *(unsigned int *)(v95 + sub_4) = v98;
                            if (v92 >= v96)
                                break;
                        }
                    }
                    sub_810081ed(v16, CallReturn);
                    if (v21)
                    {
                        v1 = &v9[0];
                        goto LABEL_8100c51f;
                    }
                }
                else
                {
                    v21 = CallReturn;
                    sub_810081ed(v16, CallReturn);
                }
LABEL_8100c545:
                sub_81026eb9(v16);
                v10 = CallReturn;
                sub_81024835(v16, 35714, &v10);
                if (v3 && v10 && !(v12 = CallReturn, v13 = CallReturn, sub_810245c9(v16, 0x80000, &v12, &v13, -2129272016), 0x80000 <= v12 - 1) && sub_81007d15(v6, v32, -2129272016))
                    g_8115e254 = g_8115e254 + 1;
                g_8115e258 = g_8115e258 + 1;
                if ((int)g_8115e258 <= 5 || __ROR__(85899344 + 3264175145 * g_8115e258, 1) <= 85899344)
                {
                    v0 = v15->field_9c;
                    sub_81001559(&g_810b2274, v16, g_8115e258, v15->field_a0);
                }
                v105 = &v9[0];
                v106 = CallReturn;
                if (v21)
                {
                    do
                    {
                        if (sub_2000 > (unsigned int)*(int *)(v105 + sub_4) && *(char *)(*(int *)(v105 + sub_4) + 2167665456))
                            sub_8100b241();
                        v106 += 1;
                        v105 += sub_4;
                    } while (v106 != v21);
                }
            }
        }
    }
    else
    {
        if (!v21)
            goto LABEL_8100c7ff;
        v1 = &v9[0];
        goto LABEL_8100c1a3;
    }
LABEL_8100c487:
    v108 = sub_810af210();
    v109 = g_8115d7a8;
    v110 = g_8115d7a8 - v4;
    g_8115d7a8 = v110 + v108;
    g_8115d7ac = g_8115d7ac - v5 - ((unsigned int)v4 > (unsigned int)v109) + v18 + (v110 + v108 < v110);
    v15->field_b30 = v15->field_b30 + 1;
    return v108;
}
