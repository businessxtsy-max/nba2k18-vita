typedef struct st_810a6139_0 {
    char padding_0[4];
    unsigned int field_4;
    unsigned int field_8;
    char field_c;
    char padding_d[3];
    unsigned int field_10;
    unsigned int field_14;
    unsigned int field_18;
    unsigned int field_1c;
} st_810a6139_0;

typedef struct st_810a6139_1 {
    struct st_810a6139_0 *field_0;
} st_810a6139_1;

extern int g_810c1340;
extern int g_810c264c;
extern char g_810e9248;

unsigned int sub_810a6139(int a0, char **a1, unsigned int *a2, unsigned int *a3, st_810a6139_0 **a4, unsigned int a5)
{
    unsigned int v8;  // r2
    char *v9;  // r0
    unsigned int m;  // r1
    unsigned int k;  // r3
    unsigned int v20;  // r3
    char *v21;  // r7
    char *v22;  // r7
    char *node;  // r7
    unsigned int iter;  // r0
    unsigned int v25;  // r3
    unsigned int v26;  // r3
    unsigned int v27;  // r3
    unsigned int v10;  // r11
    char *v28;  // r7
    unsigned int v29;  // r1
    unsigned int v30;  // r3
    unsigned int v31;  // r0
    unsigned int v32;  // r3
    char *v33;  // r7
    unsigned int v34;  // r0
    char *v35;  // r7
    int j;  // r3
    st_810a6139_0 *v37;  // r0
    unsigned int i;  // r1
    unsigned int v38;  // r2
    st_810a6139_0 *v39;  // r9
    unsigned int *v40;  // r7
    unsigned int v41;  // r1
    unsigned int v42;  // r8
    unsigned int v43;  // r9
    unsigned int v44;  // r10
    char *v45;  // r3
    unsigned int v47;  // r9
    char *v12;  // r3
    int v50;  // r7
    unsigned int v51;  // r0
    unsigned int v52;  // r5
    unsigned int v53;  // r3
    unsigned int v54;  // r10
    unsigned int v55;  // r4
    int v56;  // r4
    unsigned int v57;  // r7
    char *iter1;  // r5
    unsigned int v58;  // r4
    unsigned int v59;  // r0
    unsigned int v60;  // r2
    unsigned int v61;  // r2
    unsigned int v64;  // r1
    unsigned int v65;  // r2
    unsigned int v66;  // r3
    st_810a6139_0 *v67;  // r0
    unsigned int v14;  // r9
    unsigned int v68;  // r4
    unsigned int v69;  // r3
    unsigned int v70;  // r6
    unsigned int v71;  // r7
    unsigned int *v72;  // r11
    unsigned int *v73;  // r3
    unsigned int v75;  // r0
    st_810a6139_0 *v77;  // r8
    char *v15;  // r4
    unsigned int v78;  // r3
    unsigned int v79;  // r2
    unsigned int *v80;  // r0
    unsigned int *l;  // r1
    unsigned int v82;  // r3
    unsigned int *v83;  // r4
    unsigned int *v86;  // r1
    unsigned int v87;  // r2
    char *v16;  // r5
    unsigned int *iter2;  // r2
    unsigned int v89;  // r3
    char v90;  // r5
    unsigned int v17;  // r3
    int v0;  // [bp-0x4c]
    unsigned int v1;  // [bp-0x48]
    unsigned int *v2;  // [bp-0x40], Other Possible Types: unsigned int
    char *v3;  // [bp-0x38]
    unsigned int v4;  // [bp-0x34]
    st_810a6139_0 *v5;  // [bp-0x30]
    unsigned int v6;  // [bp-0x2c]
    st_810a6139_1 **v7;  // [bp-0x8]

    v7 = &a4;
    v0 = &g_810c1340;
    v8 = sub_81098a41(&g_810c1340);
    v9 = *a1;
    v10 = *((char *)&g_810c1340 + v8 - 1);
    i = v9[2];
    if (i == 48)
    {
        v12 = v9 + 3;
        do
        {
            i = *v12;
            iter1 = v12;
            v12 += 1;
        } while (i == 48);
        v2 = iter1 - v9 - 2;
    }
    else
    {
        iter1 = v9 + 2;
        v2 = CallReturn;
    }
    if ((&g_810e9248)[i])
    {
        v14 = CallReturn;
        v15 = CallReturn;
        v16 = iter1;
        if (!(&g_810e9248)[*v16])
            goto LABEL_810a64a3;
        goto LABEL_810a619f;
    }
    v1 = v8;
    v14 = sub_81098bc9(iter1, v0);
    v8 = v1;
    if (!v14)
    {
        v17 = iter1[v8];
        v15 = &iter1[v8];
        m = (&g_810e9248)[v17];
        if (!m)
            goto LABEL_810a64ab;
        iter1 = v15;
        if (v17 != 48)
        {
            v2 = 1;
LABEL_810a619f:
            v21 = iter1;
            do
            {
                v22 = v21;
                v16 = v22 + 1;
                v21 = v16;
            } while ((&g_810e9248)[v22[1]]);
            goto LABEL_810a61ab;
        }
        do
        {
            k = iter1[1];
            iter1 += 1;
        } while (k == 48);
        v20 = (&g_810e9248)[k];
        v2 = 1;
        v14 = Clz(v20) >> 5;
        v16 = iter1;
        if (v20)
            goto LABEL_810a619f;
LABEL_810a64a3:
        iter1 = v16;
LABEL_810a61ab:
        node = v16;
        v1 = v8;
        iter = sub_81098bc9(node, v0);
        v8 = v1;
        if (iter)
        {
            v25 = *node;
            iter = v15;
            if (iter)
                goto LABEL_810a61c5;
            goto LABEL_810a61cb;
        }
        if (v15)
        {
            iter = (v15 - node) * sub_4;
            v15 = node;
            if ((*node & 223) != 80)
                goto LABEL_810a61d7;
        }
        else
        {
            v25 = node[v8];
            v15 = &node[v8];
            node = v15;
            m = (&g_810e9248)[v25];
            if (m)
            {
                do
                {
                    v25 = node[1];
                    node += 1;
                    m = (&g_810e9248)[v25];
                } while (m);
LABEL_810a61c5:
                iter = (v15 - node) * sub_4;
            }
LABEL_810a61cb:
            v15 = node;
            if ((v25 & 223) != 80)
                goto LABEL_810a61d7;
        }
    }
    else
    {
        v17 = *iter1;
        v15 = iter1;
LABEL_810a64ab:
        v26 = v17 & 223;
        *a1 = v15;
        if (v26 != 80)
            return (v2 ? CallReturn : 6);
        iter = CallReturn;
        v14 = 1;
    }
    v27 = v15[1];
    switch (v27)
    {
    case 43:
        v29 = CallReturn;
        break;
    case 45:
        v28 = (v27 != 45 ? v15 + 1 : node);
        v29 = (v27 != 45 ? CallReturn : m);
        v29 = 1;
        break;
    default:
        v28 = (v27 != 45 ? v15 + 1 : node);
        v29 = (v27 != 45 ? CallReturn : m);
        goto LABEL_810a6351;
    }
    v27 = v15[2];
    v28 = v15 + 2;
LABEL_810a6351:
    v30 = (&g_810e9248)[v27];
    v31 = v30 - 1;
    node = (UnresolvableCallTarget < v31 ? v15 : v28);
    if (UnresolvableCallTarget >= v31)
    {
        v32 = v30 - UnresolvableCallTarget;
        v33 = node + 1;
        v34 = (&g_810e9248)[node[1]];
        v35 = v33;
        if (UnresolvableCallTarget >= v34 - 1)
        {
            do
            {
                v32 = v34 + v32 * 10 - UnresolvableCallTarget;
                v35 = v33 + 1;
                v34 = (&g_810e9248)[v33[1]];
                v33 = v35;
            } while (v34 - 1 <= UnresolvableCallTarget);
        }
        if (v29)
            v32 = -v32;
        iter += v32;
        *a1 = v35;
        if (v14)
            return (v2 ? CallReturn : 6);
LABEL_810a61e3:
        j = v15 - iter1 - 1;
        if (j > 7)
        {
            do
            {
                j >>= 1;
            } while (7 < j);
        }
        v1 = v8;
        v37 = sub_810a6c6d(a0);
        v38 = v1;
        v39 = v37;
        if (!v37)
            sub_810aa581("/__w/autobuilds/autobuilds/build/newlib-prefix/src/newlib/newlib/libc/stdlib/gdtoa-gethex.c", 222, CallReturn, &g_810c264c); /* do not return */
        v40 = v37 + UnresolvableJumpTarget;
        v2 = v40;
        if (v15 > iter1)
        {
            v41 = 1 - v38;
            v42 = CallReturn;
            v43 = CallReturn;
            v1 = v41;
            v5 = v37;
            v6 = iter;
            while (1)
            {
                v44 = v15 - 1;
                if (*(v15 - 1) != v10 || !(v45 = v1 + v44, v45 >= iter1 && (v4 = v38, v3 = v45, v38 = v4, !sub_81098bc9(v3, v0))))
                {
                    v41 = (v43 != 32 ? v43 : v41);
                    v47 = (v43 != 32 ? v43 + sub_4 : v43);
                    if (v43 == 32)
                    {
                        v41 = CallReturn;
                        *v40 = v42;
                        v47 = sub_4;
                        v42 = CallReturn;
                        v40 += sub_4;
                    }
                    v42 |= ((&g_810e9248)[*(v15 - 1)] & 15) << ((char)v41 & 31) & (int)((v41 & 0xff) - 32) >> 31;
                    v43 = v47;
                    v15 = v44;
                    if (v15 <= iter1)
                        break;
                }
                else
                {
                    v15 = v3;
                    if (iter1 >= v15)
                        break;
                }
            }
            v39 = v5;
            iter = v6;
        }
        else
        {
            v40 = v2;
            v42 = CallReturn;
        }
        *v40 = v42;
        v50 = v40 - v2 + 4;
        *(int *)(v39 + UnresolvableCallTarget) = v50 >> 2;
        v51 = v50 * 8 - sub_810a6e31(v42);
        v52 = *a2;
        if ((int)v52 < (int)v51)
        {
            v58 = v51 - v52;
            v59 = sub_810a7795(v39, v58);
            if (v59)
            {
                v60 = v58 - 1;
                v59 = 1;
                if (1 << ((char)v60 & 31) & (int)((v60 & 31) - 32) >> 31 & v2[(int)(v60) >> 5])
                    v59 = (1 < (int)v60 ? (!sub_810a7795(v39, v58 - 2) ? 2 : 3) : 2);
            }
            sub_810a6081(v39, v58);
            iter += v58;
            if ((int)a2[2] < (int)iter)
            {
                sub_810a6cc1(a0, v39);
                *a4 = CallReturn;
                return 163;
            }
            v53 = *(int *)(a2 + sub_4);
            if ((int)v53 <= (int)iter)
            {
                v55 = 1;
                goto LABEL_810a65e3;
            }
            v54 = v53 - iter;
            if ((int)v54 >= (int)v52)
                goto LABEL_810a6449;
            v57 = v54 - 1;
            if (!v59)
            {
LABEL_810a62cf:
                v59 = v57;
                if (v57)
                {
                    v59 = sub_810a7795(v39, v57);
                    goto LABEL_810a62d7;
                }
            }
            v59 = 1;
LABEL_810a62d7:
            v52 -= v54;
            v64 = v54;
            v65 = v2[(int)(v57) >> 5];
            v66 = 1 << ((char)v57 & 31) & (char)(((char)v57 & 31) - 32) >> 31;
            v67 = v39;
            if (v66 & v65)
            {
                sub_810a6081(v67, v64, v65, v66);
                v68 = a2[3];
                iter = *(int *)(a2 + sub_4);
                v55 = v68;
                if (v55 == 2)
                    goto LABEL_810a65ff;
                if (v68 != 3)
                {
                    v55 = (v68 != 1 ? 18 : v68);
                    if (v68 == 1)
                    {
                        v59 |= 2;
                        v55 = 2;
                        goto LABEL_810a666d;
                    }
                }
                else
                {
                    v55 = 2;
LABEL_810a6607:
                    if (a5)
                        goto LABEL_810a660d;
LABEL_810a65f9:
                    v55 |= UnresolvableCallTarget;
                }
            }
            else
            {
                sub_810a6081(v67, v64, v65, v66);
                v55 = 2;
                iter = *(int *)(a2 + sub_4);
LABEL_810a65e3:
                if (v59)
                {
                    v69 = a2[3];
                    if (v69 != 2)
                    {
                        if (v69 == 3)
                            goto LABEL_810a6607;
                        if (v69 != 1 || (int)(v59 * 0x40000000) >= CallReturn)
                            goto LABEL_810a65f9;
LABEL_810a666d:
                        if (!(v59 & 1 | *v2 & 1))
                            goto LABEL_810a65f9;
LABEL_810a660d:
                        v70 = *(int *)(v39 + UnresolvableCallTarget);
                        v71 = v70 * sub_4;
                        v72 = v2;
                        v73 = v72;
                        do
                        {
                            if (*v73 != 0xffffffff)
                            {
                                *v73 = *v73 + 1;
                                if (v55 == 2)
                                    goto LABEL_810a66a5;
                                goto LABEL_810a663b;
                            }
                            *v73 = CallReturn;
                            v73 += sub_4;
                        } while ((char *)v72 + v71 > v73);
                        if ((int)v39->field_8 > (int)v70)
                        {
                            v75 = v70 + 1;
                            v72 = v2;
                            *(unsigned int *)(v39 + UnresolvableCallTarget) = v75;
                            *(unsigned int *)(&(v39->padding_0)[v70] + UnresolvableJumpTarget) = 1;
                            if (v55 == 2)
                                goto LABEL_810a66a5;
                            goto LABEL_810a6509;
                        }
                        else
                        {
                            v77 = sub_810a6c6d(a0, *(int *)(v39 + sub_4) + 1);
                            if (!v77)
                                sub_810aa581("/__w/autobuilds/autobuilds/build/newlib-prefix/src/newlib/newlib/libc/stdlib/gdtoa-gethex.c", 132, CallReturn, &g_810c264c); /* do not return */
                            v72 = v77 + UnresolvableJumpTarget;
                            v78 = *(int *)(v39 + UnresolvableCallTarget) + 2;
                            sub_81094c19(&v77->field_c, &v39->field_c, v78 * sub_4, v78);
                            sub_810a6cc1(a0, v39);
                            v79 = *(int *)(v77 + UnresolvableCallTarget);
                            v39 = v77;
                            v75 = *(int *)(v77 + UnresolvableCallTarget) + 1;
                            *(unsigned int *)(v77 + UnresolvableCallTarget) = v75;
                            *(unsigned int *)(&(v77->padding_0)[v79] + UnresolvableJumpTarget) = 1;
                            if (v55 == 2)
                            {
LABEL_810a66a5:
                                v89 = *a2 - 1;
                                v55 = (v89 != v52 ? 0x22 : v55);
                                if (v89 == v52)
                                {
                                    v90 = (char)v52 & 31;
                                    v55 = (!(1 << (v90 & 31) & (char)(v90 - 32) >> 31 & v72[(int)(v52) >> 5]) ? 0x22 : 33);
                                }
                            }
                            else
                            {
                                if ((int)v75 <= (int)v70)
                                {
LABEL_810a663b:
                                    if (!(v52 & 31))
                                    {
                                        *a4 = v39;
                                        *a3 = iter;
                                        return 33;
                                    }
                                    if ((int)(32 - (v52 & 31)) <= (int)sub_810a6e31(*(int *)(v71 + (char *)v72 - sub_4)))
                                    {
                                        *a4 = v39;
                                        *a3 = iter;
                                        return 33;
                                    }
                                    v75 = *(int *)(v39 + UnresolvableCallTarget);
                                }
LABEL_810a6509:
                                if ((int)v75 > CallReturn)
                                {
                                    v80 = &v72[v75];
                                    l = v39 + UnresolvableCallTarget;
                                    v82 = (unsigned int)(*(int *)(v39 + UnresolvableJumpTarget)) >> 1;
                                    if (v80 > l)
                                    {
                                        v83 = v72;
                                        do
                                        {
                                            *v83 = v82 | *l * 0x80000000;
                                            v82 = *l >> 1;
                                            v83 += sub_4;
                                            l += sub_4;
                                        } while (l < v80);
                                        v86 = v72 + sub_4;
                                        v87 = v80 - v39 - 25;
                                        iter2 = (v87 & 0xfffffffc) + (char *)v86;
                                        v86[v87 >> 2] = v82;
                                        if (!v82)
                                            goto LABEL_810a6557;
                                    }
                                    else
                                    {
                                        *v72 = v82;
                                        if (!v82)
                                            goto LABEL_810a6721;
                                        iter2 = v72;
                                    }
                                    iter2 += sub_4;
LABEL_810a6557:
                                    *(unsigned long *)(v39 + UnresolvableCallTarget) = (int)(iter2 - v72) >> 2;
                                    if (iter2 != v72)
                                        goto LABEL_810a6569;
                                }
                                else
                                {
LABEL_810a6721:
                                    *(void* *)(v39 + UnresolvableCallTarget) = CallReturn;
                                }
                                *(void* *)(v39 + UnresolvableJumpTarget) = CallReturn;
LABEL_810a6569:
                                iter += 1;
                                if ((int)iter <= (int)a2[2])
                                {
                                    *a4 = v39;
                                    *a3 = iter;
                                    return 33;
                                }
                                sub_810a6cc1(a0, v39);
                                *a4 = CallReturn;
                                return 163;
                            }
                        }
                    }
                    else
                    {
LABEL_810a65ff:
                        a5 = 1 - a5;
                        goto LABEL_810a6607;
                    }
                }
            }
        }
        else if ((int)v51 >= (int)v52)
        {
            if ((int)a2[2] < (int)iter)
            {
                sub_810a6cc1(a0, v39);
                *a4 = CallReturn;
                return 163;
            }
            v53 = *(int *)(a2 + sub_4);
            if ((int)v53 > (int)iter)
            {
                v54 = v53 - iter;
                if ((int)v52 > (int)v54)
                    goto LABEL_810a62cb;
                goto LABEL_810a6449;
            }
            else
            {
                v55 = 1;
            }
        }
        else
        {
            v56 = v52 - v51;
            iter -= v56;
            v39 = sub_810a71e9(a0, v39, v56);
            if ((int)a2[2] < (int)iter)
            {
                sub_810a6cc1(a0, v39);
                *a4 = CallReturn;
                return 163;
            }
            v53 = *(int *)(a2 + sub_4);
            if ((int)v53 <= (int)iter)
            {
                v55 = 1;
            }
            else
            {
                v54 = v53 - iter;
                v2 = v39 + UnresolvableJumpTarget;
                if ((int)v52 > (int)v54)
                {
LABEL_810a62cb:
                    v57 = v54 - 1;
                    goto LABEL_810a62cf;
                }
LABEL_810a6449:
                v61 = a2[3];
                if (v61 != 2)
                {
                    if (v61 != 3)
                    {
                        if (v61 != 1)
                        {
                            sub_810a6cc1(a0, v39);
                            *a4 = CallReturn;
                            return 80;
                        }
                        else if (v54 != v52)
                        {
                            sub_810a6cc1(a0, v39);
                            *a4 = CallReturn;
                            return 80;
                        }
                        else if (v54 != 1)
                        {
                            if (sub_810a7795(v39, v54 - 1))
                            {
                                v53 = *(int *)(a2 + sub_4);
                            }
                            else
                            {
                                sub_810a6cc1(a0, v39);
                                *a4 = CallReturn;
                                return 80;
                            }
                        }
                    }
                    else
                    {
                        if (!a5)
                        {
                            sub_810a6cc1(a0, v39);
                            *a4 = CallReturn;
                            return 80;
                        }
                    }
                }
                else
                {
                    if (a5)
                    {
                        sub_810a6cc1(a0, v39);
                        *a4 = CallReturn;
                        return 80;
                    }
                }
                *a3 = v53;
                *(unsigned int *)(v39 + UnresolvableCallTarget) = 1;
                *v2 = 1;
                *a4 = v39;
                return 98;
            }
        }
        *a4 = v39;
        *a3 = iter;
        return v55;
    }
LABEL_810a61d7:
    *a1 = node;
    if (v14)
        return (v2 ? CallReturn : 6);
    goto LABEL_810a61e3;
}
